#!/usr/bin/env python3
"""Issue-51 legacy .mus import sample, read with the issue-46 pinned builds.

  select ROOT... --run DIR   hash every .mus under ROOTs; pick a sample per saving version
  run DIR                    read each sample with the probe (musxdom model) and denigma (MusicXML)
  evidence DIR OUTPUT        write a committed summary with no host paths or titles
  check-evidence OUTPUT      re-check that summary's counts

Scores, paths and outputs stay outside Git. Source files are only read; the
tools read private read-only copies.
"""
import argparse
import collections
import concurrent.futures
import importlib.util
import json
import os
from pathlib import Path
import re
import shutil
import stat
import subprocess
import time
import xml.etree.ElementTree as ET

REPO = Path(__file__).resolve().parent.parent
spec = importlib.util.spec_from_file_location('finale_fixtures', REPO / 'scripts/finale-fixtures.py')
fixtures = importlib.util.module_from_spec(spec)
spec.loader.exec_module(fixtures)
sha, write_json, external = fixtures.sha, fixtures.write_json, fixtures.external
WORK = Path(os.environ.get('FINALEREV_WORK', Path.home() / '.local/share/finalerev/work'))
ISSUE46_BUILD = WORK / 'issue-46/codex-run-g0cnz2zv/build'
# Files under the installed MakeMusic folder; everything else is an archived copy,
# which on this host includes older Finale installs' own sample folders.
INSTALLED_ROOT = '/Library/Application Support/MakeMusic/'
# Pins from tools/openmusx-evaluation/dependencies.json (issue 46).
READER_COMMIT = 'f4b1a33c668ca76cb9b3bd58cbbf9f5ff3eba167'
DENIGMA_COMMIT = 'd76250e70c67a70a356182837f7e22b81b4f8deb'
BANNER = re.compile(rb'Finale(?:\(R\)|\(TM\))? ?([0-9][0-9A-Za-z.]*)')
STAGES = ('model', 'musicxml')
STATES = {'passed', 'failed', 'timeout'}
# musx::util::Logger::LogLevel order.
LEVELS = ('info', 'warning', 'error', 'verbose')


def require(ok, message):
    if not ok:
        raise ValueError(message)


def read_json(path):
    return json.loads(Path(path).read_text())


def saving_version(head):
    """The product banner in the 0x200-byte header names the release that last saved the file."""
    match = BANNER.search(head[:0x200])
    return 'Finale ' + match.group(1).decode('ascii') if match else 'unknown'


def quantiles(items, count):
    """Evenly spaced picks from items sorted by size, always including both ends."""
    if len(items) <= count:
        return list(items)
    picks = sorted({round(i * (len(items) - 1) / (count - 1)) for i in range(count)})
    return [items[i] for i in picks]


def select(roots, run, per_version):
    run = external(run)
    run.mkdir(parents=True)
    files = sorted(p for root in roots for p in Path(root).rglob('*')
                   if p.suffix.lower() == '.mus' and p.is_file() and not p.is_symlink())
    unique, empty = {}, 0
    for path in files:
        # Online-only cloud placeholders read as zero bytes; they hold no local score.
        if path.stat().st_size == 0:
            empty += 1
            continue
        digest = sha(path)
        with path.open('rb') as stream:
            head = stream.read(0x200)
        row = unique.setdefault(digest, {'sha256': digest, 'size': path.stat().st_size,
                                         'version': saving_version(head), 'paths': []})
        row['paths'].append(str(path))
    groups = collections.defaultdict(list)
    for row in unique.values():
        row['origin'] = 'installed' if all(p.startswith(INSTALLED_ROOT) for p in row['paths']) else 'archived'
        groups[row['version']].append(row)
    sample = []
    for version in sorted(groups):
        rows = sorted(groups[version], key=lambda r: (r['size'], r['sha256']))
        sample += quantiles(rows, per_version)
    write_json(run / 'inventory.json', {'roots': list(map(str, roots)), 'files': len(files), 'emptySkipped': empty,
                                        'unique': sorted(unique.values(), key=lambda r: r['sha256'])})
    write_json(run / 'sample.json', {'perVersion': per_version, 'rows': sample})
    print(f'{len(files)} files, {empty} empty skipped, {len(unique)} unique, {len(groups)} saving versions, {len(sample)} sampled: {run}')


def command(argv, directory, name, timeout):
    started = time.time()
    row = {'argv': list(map(str, argv))}
    with (directory / f'{name}.stdout').open('xb') as out, (directory / f'{name}.stderr').open('xb') as err:
        try:
            child = subprocess.run(row['argv'], cwd=directory, stdout=out, stderr=err, timeout=timeout)
            row.update(exitStatus=child.returncode, status='passed' if child.returncode == 0 else 'failed')
        except subprocess.TimeoutExpired:
            row.update(exitStatus=None, status='timeout')
    row['elapsedSeconds'] = round(time.time() - started, 3)
    return row


def model_stage(probe, copy, directory, timeout):
    row = command([probe, 'mus', copy], directory, 'model', timeout)
    lines = (directory / 'model.stdout').read_text(errors='replace').splitlines()
    results = [line[len('OPENMUSX_JSON '):] for line in lines if line.startswith('OPENMUSX_JSON ')]
    if not results:
        row.setdefault('error', 'Probe did not return its structured result')
        if row['status'] == 'passed':
            row['status'] = 'failed'
        return row
    result = json.loads(results[-1])
    if result['status'] != 'passed':
        row.update(status='failed', error=result.get('error'))
    levels = collections.Counter(LEVELS[d['severity']] for d in result['diagnostics'])
    row['diagnostics'] = {level: levels[level] for level in LEVELS}
    row['messages'] = sorted({d['message'] for d in result['diagnostics'] if d['severity'] in (1, 2)})[:20]
    if row['status'] == 'passed':
        row['counts'] = {'entries': result['entryCount'], 'measures': result['measureRecordCount'],
                         'frameHolds': len(result['holds']), 'tuplets': len(result['tuplets'])}
    return row


def musicxml_stage(denigma, copy, directory, timeout):
    output = directory / 'score.musicxml'
    row = command([denigma, 'export', copy, '--musicxml', output], directory, 'musicxml', timeout)
    if row['status'] != 'passed':
        return row
    try:
        root = ET.parse(output).getroot()
        require(root.tag == 'score-partwise', 'Unexpected MusicXML root: ' + root.tag)
        parts = root.findall('part')
        row['counts'] = {'parts': len(parts), 'measures': len(parts[0].findall('measure')) if parts else 0,
                         'notes': len(root.findall('part/measure/note'))}
        row['sha256'] = sha(output)
    except (OSError, ET.ParseError, ValueError) as error:
        row.update(status='failed', error=str(error))
    return row


def run_sample(run, probe, denigma, workers, timeout):
    run = external(run)
    sample = read_json(run / 'sample.json')['rows']
    tools = {'probe': {'path': str(probe), 'sha256': sha(probe)},
             'denigma': {'path': str(denigma), 'sha256': sha(denigma),
                         'version': subprocess.run([denigma, '--version'], capture_output=True, text=True).stdout.strip()}}

    def one(item):
        directory = run / 'rows' / item['sha256']
        directory.mkdir(parents=True)
        source = Path(item['paths'][0])
        require(sha(source) == item['sha256'], 'Source changed since selection: ' + item['sha256'])
        copy = directory / 'input.mus'
        shutil.copyfile(source, copy)
        copy.chmod(stat.S_IRUSR | stat.S_IRGRP)
        row = {'sha256': item['sha256'], 'stages': {
            'model': model_stage(probe, copy, directory, timeout),
            'musicxml': musicxml_stage(denigma, copy, directory, timeout)}}
        require(sha(copy) == sha(source) == item['sha256'], 'Input changed during run: ' + item['sha256'])
        write_json(directory / 'result.json', row)
        return row

    started = time.time()
    with concurrent.futures.ThreadPoolExecutor(max_workers=workers) as pool:
        rows = list(pool.map(one, sample))
    write_json(run / 'run.json', {'tools': tools, 'workers': workers, 'timeoutSeconds': timeout,
                                  'elapsedSeconds': round(time.time() - started, 1), 'rows': rows})
    print(json.dumps(summary_counts(rows), indent=2))


def summary_counts(rows):
    return {stage: {state: sum(r['stages'][stage]['status'] == state for r in rows) for state in sorted(STATES)}
            for stage in STAGES}


def evidence(run, output):
    run = external(run)
    inventory, sample, result = (read_json(run / name) for name in ('inventory.json', 'sample.json', 'run.json'))
    results = {r['sha256']: r for r in result['rows']}
    versions = collections.Counter(r['version'] for r in inventory['unique'])
    rows = []
    for item in sample['rows']:
        stages = {}
        for stage, value in results[item['sha256']]['stages'].items():
            stages[stage] = {key: value[key] for key in ('status', 'elapsedSeconds', 'diagnostics', 'messages',
                                                          'counts', 'error') if key in value}
            if stage == 'musicxml' and value['status'] != 'passed':
                stderr = (run / 'rows' / item['sha256'] / 'musicxml.stderr').read_text(errors='replace')
                # Keep the exporter's own messages; banners and file headers carry host paths.
                lines = [line for line in stderr.splitlines()
                         if line.strip(' =') and not line.startswith(('Processing File:', 'Output:'))]
                stages[stage]['stderrTail'] = lines[-3:]
        rows.append({'sha256': item['sha256'], 'size': item['size'], 'version': item['version'],
                     'origin': item['origin'], 'stages': stages})
    data = {'issue': 51, 'readerCommit': READER_COMMIT, 'denigmaCommit': DENIGMA_COMMIT,
            'tools': {name: {k: v for k, v in tool.items() if k != 'path'} for name, tool in result['tools'].items()},
            'inventory': {'files': inventory['files'], 'emptySkipped': inventory['emptySkipped'],
                          'unique': len(inventory['unique']),
                          'uniqueByVersion': dict(sorted(versions.items())),
                          'uniqueByOrigin': dict(collections.Counter(r['origin'] for r in inventory['unique']))},
            'perVersion': sample['perVersion'], 'counts': summary_counts(rows), 'rows': rows}
    Path(output).write_text(json.dumps(data, indent=2, sort_keys=True) + '\n')
    check_evidence(output)


def check_evidence(path):
    data = read_json(path)
    text = json.dumps(data)
    require(all(prefix not in text for prefix in ('/Users/', '/Volumes/', '/Library/', '/private/')),
            'Host path in evidence')
    rows = data['rows']
    require(len({r['sha256'] for r in rows}) == len(rows), 'Duplicate sample row')
    for version, count in data['inventory']['uniqueByVersion'].items():
        sampled = sum(r['version'] == version for r in rows)
        require(sampled == min(count, data['perVersion']), 'Wrong sample size for ' + version)
    for row in rows:
        require(set(row['stages']) == set(STAGES) and all(s['status'] in STATES for s in row['stages'].values()),
                'Missing/unknown stage status')
    require(data['counts'] == summary_counts(rows), 'False aggregate status')


def main():
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    subs = parser.add_subparsers(dest='command', required=True)
    p = subs.add_parser('select')
    p.add_argument('roots', nargs='+', type=Path)
    p.add_argument('--run', type=Path, required=True)
    p.add_argument('--per-version', type=int, default=5)
    p = subs.add_parser('run')
    p.add_argument('run', type=Path)
    p.add_argument('--probe', type=Path, default=ISSUE46_BUILD / 'bin/openmusx-evaluation-probe')
    p.add_argument('--denigma', type=Path, default=ISSUE46_BUILD / 'denigma/build/Debug/denigma')
    p.add_argument('--workers', type=int, default=4)
    p.add_argument('--timeout', type=int, default=300)
    p = subs.add_parser('evidence')
    p.add_argument('run', type=Path)
    p.add_argument('output', type=Path)
    p = subs.add_parser('check-evidence')
    p.add_argument('output', type=Path)
    args = parser.parse_args()
    if args.command == 'select':
        select(args.roots, args.run, args.per_version)
    elif args.command == 'run':
        run_sample(args.run, args.probe, args.denigma, args.workers, args.timeout)
    elif args.command == 'evidence':
        evidence(args.run, args.output)
    else:
        check_evidence(args.output)


if __name__ == '__main__':
    main()
