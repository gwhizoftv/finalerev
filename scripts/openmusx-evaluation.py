#!/usr/bin/env python3
"""Opt-in issue-46 evaluation; only provision may access the network.

The source bytes, a bounded change set, and the interpreted model are distinct.
Neither retained-source saves nor successful parsing imply a musxdom writer.
"""
import argparse
import concurrent.futures
import copy
import csv
import gzip
from fractions import Fraction
import hashlib
import importlib.util
import io
import json
import os
from pathlib import Path
import re
import shutil
import shlex
import socket
import struct
import subprocess
import sys
import tarfile
import tempfile
import time
import xml.etree.ElementTree as ET
import xml.parsers.expat
import zipfile
import zlib

REPO = Path(__file__).resolve().parent.parent
AREA = REPO / 'tools/openmusx-evaluation'
LOCK = AREA / 'dependencies.json'
spec = importlib.util.spec_from_file_location('finale_fixtures', REPO / 'scripts/finale-fixtures.py')
fixtures = importlib.util.module_from_spec(spec)
spec.loader.exec_module(fixtures)
sha, write_json, external = fixtures.sha, fixtures.write_json, fixtures.external
NS = fixtures.NS
CORPUS_HASH = '4ca2b2a6f7cbf4d8bf22ab2b50c87f7a20da71f95f304b77a78a36054093efe4'
STAGES = {'extract', 'xml', 'load', 'mss', 'musicxml', 'cli'}
STATES = {'passed', 'failed', 'timeout', 'not-run'}
FIXTURE_HASHES = {
    'I12-tutorial-baseline.musx': '6414cb4aaf02fcd76e690db4828f08f60990a7c3bb807f3778cdab5f5df48e3b',
    'I12-pitch-edited.musx': 'f79b2e7e35a720aab95931a2cf351a9b0bb782ebdd14f64bd3f8f920ab7a2e9f',
    'I12-tuplet-edited.musx': 'b97e60a585ffbb7f1e649d482dbbb0ba676aad65b0d2ec9ef9c9c96984aff5e7',
}


def require(ok, message):
    if not ok:
        raise ValueError(message)


def read_json(path):
    return json.loads(Path(path).read_text())


def harness_files():
    return {str(p.relative_to(REPO)): sha(p) for p in [Path(__file__),
        REPO / 'scripts/test_openmusx_evaluation.py', AREA / 'CMakeLists.txt', AREA / 'probe.cpp', AREA / 'offline.sb']}


def lock_data(path=LOCK):
    data = read_json(path)
    seen = set()
    for item in data['sources']:
        require(item['id'] not in seen, 'Duplicate source ID')
        seen.add(item['id'])
        require(item['url'].startswith('https://'), 'Source URL must use HTTPS')
        require(item['license'] and item['patches'] == [], 'Baseline must have notices and no patches')
        key, size = ('commit', 40) if item['kind'] == 'git' else ('sha256', 64)
        require(re.fullmatch('[0-9a-f]{%d}' % size, item[key]), f"Invalid {key}: {item['id']}")
    return data


def command(argv, directory, name, timeout=120, cwd=None):
    """Retain both streams, status, timeout, argv and times, even on failure."""
    directory = Path(directory)
    directory.mkdir(parents=True, exist_ok=True)
    stem = directory / name
    require(not Path(str(stem) + '.command.json').exists(), f'Command evidence exists: {stem}')
    started = time.time()
    row = {'argv': list(map(str, argv)), 'cwd': str(cwd or REPO), 'started': started}
    with Path(str(stem) + '.stdout').open('xb') as out, Path(str(stem) + '.stderr').open('xb') as err:
        try:
            child = subprocess.run(row['argv'], cwd=cwd or REPO, stdout=out, stderr=err, timeout=timeout)
            row.update(exitStatus=child.returncode, status='passed' if child.returncode == 0 else 'failed')
        except subprocess.TimeoutExpired:
            row.update(exitStatus=None, status='timeout')
        except OSError as error:
            row.update(exitStatus=None, status='failed', error=str(error))
    row.update(elapsedSeconds=time.time() - started,
               stdout=str(stem) + '.stdout', stderr=str(stem) + '.stderr')
    write_json(str(stem) + '.command.json', row)
    return row


def checked(argv, directory, name, timeout=300, cwd=None):
    row = command(argv, directory, name, timeout, cwd)
    require(row['status'] == 'passed', f"Command failed: {name}; see {row['stderr']}")
    return row


def git_read(source, *args):
    return subprocess.check_output(['git', '-C', str(source), *args], text=True).strip()


def tree_files(source):
    """Hash actual input bytes, not just HEAD or cache-variable values."""
    result = {}
    for p in sorted(Path(source).rglob('*')):
        rel = p.relative_to(source)
        if '.git' in rel.parts or p.is_dir():
            continue
        if p.is_symlink():
            result[str(rel)] = 'symlink:' + os.readlink(p)
        else:
            result[str(rel)] = sha(p)
    return result


def provision(tools, lock, network):
    require(network, 'Provision requires explicit --network')
    tools = external(tools)
    require(not tools.exists(), 'Use a new provisioning directory; refusing overwrite')
    tools.mkdir(parents=True)
    data = lock_data(lock)
    shutil.copyfile(lock, tools / 'dependencies.json')

    def one(item):
        source = tools / 'src' / item['id']
        source.parent.mkdir(parents=True, exist_ok=True)
        logs = tools / 'logs' / item['id']
        if item['kind'] == 'git':
            checked(['git', 'init', str(source)], logs, 'init')
            checked(['git', '-C', str(source), 'remote', 'add', 'origin', item['url']], logs, 'origin')
            checked(['git', '-C', str(source), 'fetch', '--depth', '1', 'origin', item['commit']], logs, 'fetch', 900)
            checked(['git', '-C', str(source), 'checkout', '--detach', item['commit']], logs, 'checkout')
            require(git_read(source, 'rev-parse', 'HEAD') == item['commit'], f"Wrong pin: {item['id']}")
            if (source / '.gitmodules').exists():
                checked(['git', '-C', str(source), 'submodule', 'update', '--init', '--recursive'], logs, 'submodules', 900)
        else:
            archive = tools / 'downloads' / (item['id'] + '.tar')
            archive.parent.mkdir(parents=True, exist_ok=True)
            checked(['curl', '--fail', '--location', '--retry', '2', '--output', str(archive), item['url']], logs, 'download', 900)
            require(sha(archive) == item['sha256'], f"Archive checksum mismatch: {item['id']}")
            unpack = tools / 'unpack' / item['id']
            unpack.mkdir(parents=True)
            with tarfile.open(archive) as tar:
                tar.extractall(unpack, filter='data')
            roots = list(unpack.iterdir())
            require(len(roots) == 1 and roots[0].is_dir(), f"Unexpected archive root: {item['id']}")
            roots[0].rename(source)
        contents = tree_files(source)
        licenses = {p: h for p, h in contents.items() if Path(p).name.lower() in
                    ('license', 'license.txt', 'license.md', 'copying', 'notice', 'ftl.txt', 'copyright')}
        return {**item, 'path': str(source), 'files': contents, 'notices': licenses,
                'submodules': git_read(source, 'submodule', 'status', '--recursive') if item['kind'] == 'git' else ''}

    with concurrent.futures.ThreadPoolExecutor(max_workers=4) as pool:
        records = list(pool.map(one, data['sources']))
    legacy = data['legacyFixture']
    require(sha(tools / 'src' / legacy['source'] / legacy['path']) == legacy['sha256'], 'Legacy fixture hash mismatch')
    write_json(tools / 'provision.json', {'lockSha256': sha(lock), 'sources': records, 'legacyFixture': legacy})
    print(tools)


def verify_sources(tools, lock=LOCK):
    tools = external(tools)
    data = lock_data(lock)
    receipt = read_json(tools / 'provision.json')
    require(receipt['lockSha256'] == sha(lock), 'Provision receipt does not match source lock')
    known = {x['id']: x for x in receipt['sources']}
    for item in data['sources']:
        saved = known[item['id']]
        source = Path(saved['path'])
        require(source == tools / 'src' / item['id'], 'Receipt source does not match the actual CMake override')
        require(source.is_dir(), f"Missing provisioned source: {item['id']} at {source}")
        if item['kind'] == 'git':
            require(git_read(source, 'rev-parse', 'HEAD') == item['commit'], f"Commit mismatch: {item['id']}")
            require(git_read(source, 'remote', 'get-url', 'origin') == item['url'], f"Origin mismatch: {item['id']}")
        else:
            require(sha(tools / 'downloads' / (item['id'] + '.tar')) == item['sha256'], f"Archive mismatch: {item['id']}")
        actual = tree_files(source)
        if item['id'] == 'zlib' and 'zconf.h' not in actual:
            require(actual.get('zconf.h.included') == saved['files'].get('zconf.h'), 'zlib configure rename differs from original bytes')
            actual['zconf.h'] = actual.pop('zconf.h.included')
        # Upstream mx explicitly generates this test path header during configure.
        allowed = {'src/private/mxtest/file/PathRoot.h'} if item['id'] == 'mx' else set()
        changed = sorted(k for k in actual.keys() | saved['files'].keys()
                         if actual.get(k) != saved['files'].get(k) and k not in allowed)
        require(not changed, f"Source content mismatch: {item['id']}: {changed[:5]}")
    return receipt


def prepare(work, tools, corpus, fixture_dir):
    tools = external(tools)
    verify_sources(tools)
    require(sha(corpus) == CORPUS_HASH, 'Historical corpus manifest changed')
    parent = external(work) / 'issue-46'
    parent.mkdir(parents=True, exist_ok=True)
    run = Path(tempfile.mkdtemp(prefix='codex-run-', dir=parent))
    (run / 'fixtures').mkdir()
    for name, digest in FIXTURE_HASHES.items():
        source = Path(fixture_dir) / name
        require(sha(source) == digest, f'Fixture hash mismatch: {source}')
        shutil.copyfile(source, run / 'fixtures' / name)
    source = read_json(tools / 'provision.json')['legacyFixture']
    legacy_path = tools / 'src' / source['source'] / source['path']
    write_json(run / 'run.json', {'schemaVersion': 1, 'tools': str(tools), 'run': str(run),
               'corpus': str(Path(corpus).resolve()), 'fixtureSource': str(Path(fixture_dir).resolve()),
               'legacy': str(legacy_path), 'lockSha256': sha(LOCK),
               'harnessRevision': git_read(REPO, 'rev-parse', 'HEAD'),
               'fixtureHashes': FIXTURE_HASHES})
    preload = [f'set(OPENMUSX_TOOLS [==[{tools}]==] CACHE PATH "")',
               f'set(OPENMUSX_RUN [==[{run}]==] CACHE PATH "")']
    (run / 'provisioned.cmake').write_text('\n'.join(preload) + '\n')
    print(run)


def offline_build(run, negatives):
    run = external(run)
    config = read_json(run / 'run.json')
    verify_sources(config['tools'])
    build = run / 'build'
    require(not build.exists(), 'Offline build requires a fresh build directory')
    write_json(run / 'build-harness.json', harness_files())
    logs = run / 'build-logs'
    sandbox = ['/usr/bin/sandbox-exec', '-f', str(AREA / 'offline.sb')]
    # A denied direct-IP connect distinguishes enforcement from DNS/offline failure.
    connect = 'import socket; socket.create_connection(("1.1.1.1",443),5).close()'
    positive = command([sys.executable, '-c', connect], logs, 'network-positive')
    negative = command(sandbox + [sys.executable, '-c', connect], logs, 'network-denied')
    child = command(sandbox + [sys.executable, '-c',
        'import subprocess,sys; sys.exit(subprocess.call([sys.executable,"-c",' + repr(connect) + ']))'],
        logs, 'network-child-denied')
    denied = lambda row: row['status'] == 'failed' and 'Operation not permitted' in Path(row['stderr']).read_text()
    proof = {'profileSha256': sha(AREA / 'offline.sb'), 'positive': positive,
             'direct': negative, 'child': child}
    write_json(run / 'network-proof.json', proof)
    require(positive['status'] == 'passed' and denied(negative) and denied(child), 'Network enforcement gate failed')
    for name, argv in [('cmake', ['cmake', '--version']), ('compiler', ['clang++', '--version']),
                       ('sdk', ['xcrun', '--show-sdk-path']), ('os', ['sw_vers']), ('arch', ['uname', '-m'])]:
        checked(argv, logs, name)
    query = build / '.cmake/api/v1/query'
    query.mkdir(parents=True)
    (query / 'codemodel-v2').touch()
    base = ['cmake', '-S', str(AREA), '-G', 'Ninja', '-C', str(run / 'provisioned.cmake'),
            '-DCMAKE_BUILD_TYPE=Debug', '-DCMAKE_EXPORT_COMPILE_COMMANDS=ON']
    configure = command(sandbox + base + ['-B', str(build), '--trace-expand', '--trace-format=json-v1',
        '--trace-redirect=' + str(run / 'cmake-trace.jsonl')], logs, 'configure', 600)
    require(configure['status'] == 'passed', 'Offline configure failed: ' + configure['stderr'])
    built = command(sandbox + ['cmake', '--build', str(build), '--target', 'openmusx-evaluation-probe',
                              'denigma', '--parallel', '2'], logs, 'build', 3600)
    require(built['status'] == 'passed', 'Offline build failed: ' + built['stdout'])
    tests = command(sandbox + ['ctest', '--test-dir', str(build), '--output-on-failure', '--no-tests=error'],
                    logs, 'ctest', 600)
    # Fresh configurations with private source-root copies; never damage the real inputs.
    results = []
    if negatives:
        for case in ('missing', 'modified', 'codec-missing'):
            target = run / ('negative-' + case)
            source_tools = Path(config['tools'])
            shutil.copytree(source_tools, target, symlinks=True)
            receipt = read_json(target / 'provision.json')
            for item in receipt['sources']:
                item['path'] = str(target / 'src' / item['id'])
            (target / 'provision.json').write_text(json.dumps(receipt))
            victim = target / 'src/musx'
            if case == 'codec-missing':
                codec = target / 'src/denigma/src/score_encoder/score_encoder.h'
                codec.rename(codec.with_suffix('.moved'))
            elif case == 'missing':
                shutil.rmtree(victim)
            else:
                with (victim / 'CMakeLists.txt').open('a') as stream:
                    stream.write('\n# deliberately modified negative input\n')
            row = command(sandbox + base + ['-DOPENMUSX_TOOLS=' + str(target), '-B', str(run / ('build-' + case))],
                          logs, 'negative-' + case, 300)
            error = Path(row['stderr']).read_text()
            expected = 'score_encoder/score_encoder.h' if case == 'codec-missing' else 'musx'
            require(row['status'] == 'failed' and expected in error and 'Provisioned source verification failed' in error,
                    'Source negative did not fail at the intended guard')
            results.append(row)
    record_build(run)
    require(tests['status'] == 'passed', 'Consumer CTest failed')


def record_build(run):
    """Record existing immutable command receipts after checking post-configure sources."""
    config = read_json(run / 'run.json')
    harness = read_json(run / 'build-harness.json')
    require(harness == harness_files(), 'Harness changed during the offline build; use a fresh run')
    logs = run / 'build-logs'
    configure, built, tests = [read_json(logs / (name + '.command.json')) for name in ('configure', 'build', 'ctest')]
    require(configure['status'] == built['status'] == 'passed', 'Cannot record a failed build as successful')
    results = [read_json(p) for p in sorted(logs.glob('negative-*.command.json'))]
    receipt = verify_sources(config['tools'])
    generated = Path(config['tools']) / 'src/mx/src/private/mxtest/file/PathRoot.h'
    write_json(run / 'build-result.json', {'status': 'passed' if tests['status'] == 'passed' else 'failed',
               'configure': configure, 'build': built, 'ctest': tests, 'negativeSources': results,
               'harnessFiles': harness,
               'generatedMxHeaderSha256': sha(generated),
               'zlibConfigureRename': {'from': 'zconf.h', 'to': 'zconf.h.included',
                   'sha256': sha(Path(config['tools']) / 'src/zlib/zconf.h.included')},
               'lockSha256': receipt['lockSha256']})


def lexical_edit(data, selectors, before, after):
    """One literal scalar, selected by full QName ancestry and stable record keys."""
    require(re.fullmatch(rb'-?\d+', before) and re.fullmatch(rb'-?\d+', after), 'Only integer scalar edits are supported')
    parser = xml.parsers.expat.ParserCreate(namespace_separator='}')
    stack, found = [], []

    def start(name, attrs):
        offset, quote = parser.CurrentByteIndex, None
        while offset < len(data):
            char = data[offset]
            if quote:
                if char == quote:
                    quote = None
            elif char in (34, 39):
                quote = char
            elif char == 62:
                break
            offset += 1
        stack.append((name, attrs, offset + 1))

    def end(name):
        if len(stack) == len(selectors) and all(
            item[0] == tag.lstrip('{') and all(item[1].get(k) == v for k, v in attrs.items())
            for item, (tag, attrs) in zip(stack, selectors)
        ):
            left, right = stack[-1][2], parser.CurrentByteIndex
            require(data[left:right] == before, 'Unexpected scalar bytes or nested content')
            found.append((left, right))
        stack.pop()

    parser.StartElementHandler, parser.EndElementHandler = start, end
    parser.StartDoctypeDeclHandler = lambda *args: require(False, 'DTD not supported')
    parser.Parse(data, True)
    require(len(found) == 1, f'Expected one stable identity, found {len(found)}')
    left, right = found[0]
    output = data[:left] + after + data[right:]
    ET.fromstring(output)
    return output, {'sourceSha256': hashlib.sha256(data).hexdigest(), 'selectors': selectors,
                    'offset': left, 'before': before.decode(), 'after': after.decode(),
                    'inverse': {'before': after.decode(), 'after': before.decode()}}


def replace_score(archive, score):
    """Bounded ZIP32 rewrite. Preserve raw local records and central metadata."""
    end = archive.rfind(b'PK\x05\x06')
    require(end >= 0 and len(archive) >= end + 22, 'Missing ZIP end')
    disk, cd_disk, n_disk, count, cd_size, cd_start, comment = struct.unpack_from('<4H2IH', archive, end + 4)
    require(not disk and not cd_disk and n_disk == count and count != 65535 and
            cd_start + cd_size == end and end + 22 + comment == len(archive), 'Unsupported ZIP64/multidisk/layout')
    rows, cursor = [], cd_start
    with zipfile.ZipFile(io.BytesIO(archive)) as z:
        require(z.testzip() is None and len(z.namelist()) == len(set(z.namelist())), 'Invalid or duplicate ZIP records')
        infos = z.infolist()
        require(len(infos) == count and sum(i.filename == 'score.dat' for i in infos) == 1, 'Missing/duplicate score.dat')
        for info in infos:
            require(archive[cursor:cursor + 4] == b'PK\x01\x02', 'Bad central record')
            namelen, extra, note = struct.unpack_from('<3H', archive, cursor + 28)
            length = 46 + namelen + extra + note
            central = bytearray(archive[cursor:cursor + length])
            require(info.flag_bits & (1 | 8 | 64) == 0 and info.compress_type in (0, 8) and
                    info.extract_version < 45 and info.file_size < 0xffffffff and
                    info.compress_size < 0xffffffff, 'Unsupported encrypted/descriptor/ZIP64 entry')
            extra_offset = 0
            while extra_offset < len(info.extra):
                require(extra_offset + 4 <= len(info.extra), 'Truncated ZIP extra field')
                kind, size = struct.unpack_from('<2H', info.extra, extra_offset)
                require(kind != 1 and extra_offset + 4 + size <= len(info.extra), 'ZIP64 or truncated ZIP extra field')
                extra_offset += 4 + size
            local = info.header_offset
            require(archive[local:local + 4] == b'PK\x03\x04', 'Bad local header')
            localname, localextra = struct.unpack_from('<2H', archive, local + 26)
            stop = local + 30 + localname + localextra + info.compress_size
            rows.append((info, bytearray(archive[local:stop]), central))
            cursor += length
        require(cursor == end, 'Unexpected central directory trailer')
        offsets = [r[0].header_offset for r in rows] + [cd_start]
        require(offsets[0] == 0 and all(a[0].header_offset + len(a[1]) == b for a, b in zip(rows, offsets[1:])),
                'Unsupported reordered entries, gaps or descriptors')
        local_output, central_output = bytearray(), bytearray()
        for info, local, central in rows:
            struct.pack_into('<I', central, 42, len(local_output))
            if info.filename == 'score.dat':
                compressor = zlib.compressobj(level=9, wbits=-15)
                compressed = score if info.compress_type == 0 else compressor.compress(score) + compressor.flush()
                crc = zlib.crc32(score)
                headlen = len(local) - info.compress_size
                local = local[:headlen] + compressed
                struct.pack_into('<3I', local, 14, crc, len(compressed), len(score))
                struct.pack_into('<3I', central, 16, crc, len(compressed), len(score))
            local_output.extend(local)
            central_output.extend(central)
        ending = bytearray(archive[end:])
        struct.pack_into('<2I', ending, 12, len(central_output), len(local_output))
        output = bytes(local_output + central_output + ending)
        with zipfile.ZipFile(io.BytesIO(output)) as new:
            require(new.testzip() is None and new.namelist() == z.namelist() and new.comment == z.comment, 'ZIP cross-check failed')
            for info in infos:
                require(new.read(info.filename) == (score if info.filename == 'score.dat' else z.read(info)), 'Payload changed')
    return output


def probe(run, mode, source=None, destination=None, directory=None, name=None):
    argv = [str(run / 'build/bin/openmusx-evaluation-probe'), mode]
    if source is not None:
        argv.append(str(source))
    if destination is not None:
        argv.append(str(destination))
    row = command(argv, directory or run / 'mutation-logs', name or mode)
    lines = Path(row['stdout']).read_text(errors='replace').splitlines()
    results = [line[len('OPENMUSX_JSON '):] for line in lines if line.startswith('OPENMUSX_JSON ')]
    if results:
        try:
            row['result'] = json.loads(results[-1])
        except json.JSONDecodeError as error:
            row.update(status='failed', protocolError=str(error))
    elif row['status'] == 'passed':
        row.update(status='failed', protocolError='Probe did not return its structured result')
    return row


def corpus(run, workers=2):
    run = external(run)
    config = read_json(run / 'run.json')
    manifest = Path(config['corpus'])
    require(sha(manifest) == CORPUS_HASH, 'Corpus manifest changed')
    with manifest.open() as stream:
        inputs = list(csv.DictReader(stream, delimiter='\t'))
    require(len(inputs) == 641, 'Wrong corpus denominator')
    history = read_json(manifest.parent.parent / 'decode-results.json')
    historical = {x['copy']: x for x in history}
    cli = list((run / 'build').rglob('denigma'))
    cli = [p for p in cli if p.is_file() and os.access(p, os.X_OK)]
    require(len(cli) == 1, 'Missing/ambiguous built Denigma CLI')
    checked([str(cli[0]), '--help'], run / 'corpus-logs', 'cli-help')
    checked([str(cli[0]), 'export', '--help'], run / 'corpus-logs', 'cli-export-help')

    def one(index_item):
        index, item = index_item
        identity = f'row-{index:04d}'
        directory = run / 'corpus' / identity
        directory.mkdir(parents=True)
        source = Path(item['copy'])
        row = {'id': identity, 'sha256': item['sha256'], 'input': item, 'stages': {}}
        old = historical.get(str(source))
        row['historical'] = old
        before = {key: sha(item[key]) if Path(item[key]).is_file() else None for key in ('source', 'copy')}
        row['beforeHashes'] = before
        good = all(x == item['sha256'] for x in before.values())
        row['integrity'] = 'passed' if good else 'failed'
        if good:
            xml = directory / 'score.xml'
            row['stages']['extract'] = probe(run, 'extract', source, xml, directory, 'extract')
            try:
                parsed = ET.parse(xml).getroot()
                require(parsed.tag == NS + 'finale', 'Unexpected document root')
                row['stages']['xml'] = {'status': 'passed', 'sha256': sha(xml)}
            except (OSError, ET.ParseError, ValueError) as error:
                row['stages']['xml'] = {'status': 'failed', 'error': str(error)}
            if row['stages']['xml']['status'] == 'passed':
                for stage in ('load', 'mss', 'musicxml'):
                    row['stages'][stage] = probe(run, stage, xml, directory / stage if stage != 'load' else None,
                                                 directory, stage)
                    if stage != 'load' and row['stages'][stage]['status'] == 'passed':
                        try:
                            row['stages'][stage]['outputIdentities'] = validate_exports(stage, row['stages'][stage]['result']['outputs'])
                        except (ValueError, OSError, ET.ParseError) as error:
                            row['stages'][stage].update(status='failed', artifactError=str(error))
            # Historical equivalent, including all eight failed rows. Separate process from libraries.
            row['stages']['cli'] = command([str(cli[0]), 'export', str(source), '--enigmaxml',
                str(directory / 'cli.enigmaxml'), '--mss', str(directory / 'cli.mss')], directory, 'cli')
            cli_outputs = list(directory.glob('cli*.mss'))
            if row['stages']['cli']['status'] == 'passed':
                try:
                    require((directory / 'cli.enigmaxml').is_file() and cli_outputs, 'Missing CLI artifacts')
                    ET.parse(directory / 'cli.enigmaxml')
                    for output in cli_outputs:
                        require(ET.parse(output).getroot().tag == 'museScore', 'Unexpected MSS document identity')
                except (ValueError, OSError, ET.ParseError) as error:
                    row['stages']['cli'].update(status='failed', artifactError=str(error))
        for stage in ('extract', 'xml', 'load', 'mss', 'musicxml', 'cli'):
            row['stages'].setdefault(stage, {'status': 'not-run', 'reason': 'Input integrity or XML prerequisite failed'})
        row['afterHashes'] = {key: sha(item[key]) if Path(item[key]).is_file() else None for key in ('source', 'copy')}
        require(before == row['afterHashes'], 'Input changed during evaluation')
        row['artifacts'] = {str(p.relative_to(directory)): sha(p) for p in directory.rglob('*') if p.is_file()}
        write_json(directory / 'result.json', row)
        return row

    with concurrent.futures.ThreadPoolExecutor(max_workers=workers) as pool:
        rows = list(pool.map(one, enumerate(inputs, 1)))
    validate_rows(rows)
    require(sha(manifest) == CORPUS_HASH, 'Corpus manifest changed during run')
    write_json(run / 'corpus-result.json', rows)


def validate_rows(rows):
    require(len(rows) == 641 and {r['id'] for r in rows} == {f'row-{i:04d}' for i in range(1, 642)}, 'Lost/duplicate corpus rows')
    for row in rows:
        require(set(row['stages']) == STAGES, 'Missing stage')
        require(all(s['status'] in STATES for s in row['stages'].values()), 'Unknown stage status')
        if row.get('integrity') != 'passed':
            require(all(s['status'] == 'not-run' for s in row['stages'].values()), 'Invalid input claimed as processed')


def full_comparison(expected, actual):
    return {'byteEqual': expected == actual,
            'differences': fixtures.differences(ET.fromstring(expected), ET.fromstring(actual))}


def validate_exports(mode, outputs):
    require(len(outputs) == 1, 'Default score-only converter produced unexpected output count')
    identities = []
    for output in outputs:
        root = ET.parse(output['path']).getroot()
        require(root.tag == ('museScore' if mode == 'mss' else 'score-partwise'), 'Unexpected exporter document identity')
        if mode == 'mss':
            require(root.find('Style') is not None, 'Missing MSS Style')
            identities.append({'root':root.tag, 'kind':'score style'})
        else:
            declared = [x.attrib['id'] for x in root.findall('part-list/score-part')]
            actual = [x.attrib['id'] for x in root.findall('part')]
            require(declared and declared == actual and len(actual) == len(set(actual)), 'Missing/duplicate/unbound MusicXML part identities')
            identities.append({'root':root.tag, 'parts':actual})
    return identities


def compare_containers(before, after):
    """Retain complete ZIP inventories; only score.dat payload/size/CRC may change implicitly."""
    snapshots = []
    for path in (before, after):
        raw = Path(path).read_bytes()
        with zipfile.ZipFile(io.BytesIO(raw)) as archive:
            require(len(archive.namelist()) == len(set(archive.namelist())), 'Duplicate ZIP entry identity')
            entries = {}
            for info in archive.infolist():
                name_size, extra_size = struct.unpack_from('<2H', raw, info.header_offset + 26)
                start = info.header_offset + 30 + name_size + extra_size
                entries[info.filename] = {
                    **{key: getattr(info, key) for key in ('compress_type', 'flag_bits', 'date_time',
                        'create_system', 'create_version', 'extract_version', 'internal_attr', 'external_attr',
                        'CRC', 'file_size', 'compress_size')},
                    'extra': info.extra.hex(), 'comment': info.comment.hex(),
                    'localExtra': raw[start - extra_size:start].hex(),
                    'payloadSha256': hashlib.sha256(archive.read(info)).hexdigest(),
                    'compressedSha256': hashlib.sha256(raw[start:start + info.compress_size]).hexdigest()}
            snapshots.append({'names': archive.namelist(), 'comment': archive.comment.hex(), 'entries': entries})
    a, b = snapshots
    differences = []
    def compare(path, x, y):
        if x != y:
            differences.append({'path': path, 'before': x, 'after': y})
    for key in ('names', 'comment'):
        compare(key, a[key], b[key])
    for name in sorted(a['entries'].keys() | b['entries'].keys()):
        x, y = a['entries'].get(name), b['entries'].get(name)
        if x is None or y is None:
            compare(name, x, y)
            continue
        for key in x:
            if name == 'score.dat' and key in ('payloadSha256', 'compressedSha256', 'CRC', 'file_size', 'compress_size'):
                continue  # Complete decoded score comparison owns these intentional rewrite bytes.
            compare(name + '/' + key, x[key], y[key])
    return {'before': a, 'after': b, 'differences': differences}


def verify_oracle(run):
    run = external(run)
    path = run / 'oracle-observations.json'
    observations = read_json(path) if path.is_file() else {}
    generated = read_json(run / 'mutation-result.json')['cases']
    results = {}
    for case in ('noop', 'reencoded', 'pitch', 'undo', 'part'):
        entry = observations.get(case)
        if not entry or not entry.get('saveAs') or not entry.get('screenshots') or not entry.get('axStates'):
            results[case] = {'status': 'blocked', 'reason': 'Missing attended open/visible/control/save evidence', 'observation': entry}
            continue
        directory = run / 'oracle-verification' / case
        directory.mkdir(parents=True)
        saved = external(entry['saveAs'])
        require(saved.is_file() and saved != Path(generated[case]['path']), 'Missing/overwritten native Save As output')
        for evidence in entry['screenshots'] + entry['axStates']:
            require(external(evidence).is_file(), 'Missing oracle observation artifact')
        extracted = probe(run, 'extract', saved, directory / 'native.xml', directory, 'extract')
        reference = command([str(run / 'mutations/fixture-decode'), str(saved), str(directory / 'reference.xml')], directory, 'reference')
        require(extracted['status'] == reference['status'] == 'passed', 'Native output cannot be decoded')
        actual = (directory / 'native.xml').read_bytes()
        require(actual == (directory / 'reference.xml').read_bytes(), 'Native output decoders disagree')
        expected = (run / 'mutations' / case / 'expected.xml').read_bytes()
        comparison = full_comparison(expected, actual)
        write_json(directory / 'complete-differences.json', comparison)
        containers = compare_containers(generated[case]['path'], saved)
        write_json(directory / 'container-differences.json', containers)
        # Retain every native rewrite. No automatic layout allowlist is inferred from other issues.
        results[case] = {'status': 'passed' if not comparison['differences'] and not containers['differences']
                        and entry.get('controlsPassed') is True else 'not-proven',
            'inputSha256': sha(generated[case]['path']),
            'nativeSaveSha256': sha(saved), 'rawDifferenceCount': len(comparison['differences']),
            'containerDifferenceCount': len(containers['differences']),
            'differenceArtifact': str(directory / 'complete-differences.json'),
            'containerArtifact': str(directory / 'container-differences.json'),
            'observation': entry, 'reason': 'Full raw native-save differences retained; unexplained changes are not waived'}
    write_json(run / 'oracle-result.json', results)
    return results


def index_evidence(run, output):
    run = external(run)
    rows = read_json(run / 'corpus-result.json')
    validate_rows(rows)
    compact = []
    regressions = []
    for row in rows:
        directory = run / 'corpus' / row['id']
        for name, digest in row['artifacts'].items():
            require(sha(directory / name) == digest, 'Corpus artifact changed: ' + row['id'])
        identities = {stage: validate_exports(stage, row['stages'][stage]['result']['outputs'])
                      for stage in ('mss','musicxml') if row['stages'][stage]['status'] == 'passed'}
        record = {'id': row['id'], 'sha256': row['sha256'], 'integrity': row['integrity'],
                  'stages': {k: v['status'] for k, v in row['stages'].items()},
                  'outputIdentities':identities,
                  'diagnostics': {k: len(v.get('result', {}).get('diagnostics', [])) for k, v in row['stages'].items()},
                  'resultPath': str((directory / 'result.json').relative_to(run)), 'resultSha256': sha(directory / 'result.json')}
        compact.append(record)
        old = row['historical']
        if old and old['denigma_exit'] != 0:
            regressions.append({'id': row['id'], 'sha256': row['sha256'],
                                'denigma310': {k: old[k] for k in ('denigma_exit', 'xml_exit', 'model_export_exists')},
                                'current': record['stages']})
    require(len(regressions) == 8, 'Historical eight-row comparison incomplete')
    counts = {stage: {state: sum(r['stages'][stage] == state for r in compact)
                     for state in sorted(STATES)} for stage in sorted(STAGES)}
    sources = lock_data()
    artifacts = {str(p.relative_to(run)): sha(p) for p in run.rglob('*.command.json')}
    ledger = run / 'command-receipts.json'
    write_json(ledger, artifacts)
    receipt_count = len(artifacts)
    artifacts = {'command-receipts.json': sha(ledger)}
    for name in ('cmake-trace.jsonl','build/compile_commands.json','build/resolved-targets.txt','oracle-observations.json',
                 'oracle/noop-viewed/part-comparison.json','build-audit.json',
                 'reused-evidence.json','reused-command-receipts.json','build-harness.json'):
        if (run/name).is_file(): artifacts[name] = sha(run/name)
    for name in ('build-result.json', 'network-proof.json', 'mutation-result.json', 'semantics-result.json', 'oracle-result.json'):
        artifacts[name] = sha(run / name)
    reviewed = read_json(run/'oracle-reviewed.json') if (run/'oracle-reviewed.json').exists() else None
    if reviewed:
        require(reviewed['dateControlSha256'] == sha(run/'oracle-verification/noop/complete-differences.json') and
                reviewed['matchedControlSha256'] == sha(run/'oracle/noop-viewed/native.xml') and
                reviewed['matchedComparisonSha256'] == sha(run/'oracle/noop-viewed/part-comparison.json'), 'Reviewed oracle evidence changed')
        artifacts['oracle-reviewed.json'] = sha(run/'oracle-reviewed.json')
        for case, review in reviewed['review'].items():
            result = read_json(run / 'oracle-result.json')[case]
            bindings = {'inputSha256': result['inputSha256'], 'nativeSaveSha256': result['nativeSaveSha256'],
                        'xmlDifferencesSha256': sha(result['differenceArtifact']),
                        'containerDifferencesSha256': sha(result['containerArtifact']),
                        'observationsSha256': sha(run / 'oracle-observations.json')}
            require(review.get('bindings') == bindings and review.get('containerReason'), 'Unbound native-save review: ' + case)
    result = {'schemaVersion': 1, 'issue': 46, 'runId': run.name,
              'externalRoot': '$FINALEREV_WORK/issue-46/' + run.name,
              'lockSha256': sha(LOCK), 'sources': [{k: i[k] for k in ('id', 'url', 'commit', 'sha256') if k in i} for i in sources['sources']],
              'corpusManifestSha256': CORPUS_HASH, 'rows': compact, 'counts': counts, 'historicalRegressions': regressions,
              'build': read_json(run / 'build-result.json')['status'],
              'mutationCases': {k: {f: v[f] for f in ('status', 'sourceSha256', 'archiveSha256', 'xmlSha256', 'byteIdenticalArchive', 'semanticDifferenceCount')}
                                for k, v in read_json(run / 'mutation-result.json')['cases'].items()},
              'oracle': {k: {f: v[f] for f in ('status', 'reason', 'inputSha256', 'nativeSaveSha256', 'rawDifferenceCount', 'containerDifferenceCount') if f in v}
                         for k, v in read_json(run / 'oracle-result.json').items()},
              'reviewedNativeSaves': {k:{f:v[f] for f in ('status','reason','containerReason','bindings')} for k,v in reviewed['review'].items()} if reviewed else {},
              'artifacts': artifacts, 'commandReceiptCount': receipt_count,
              'reusedEvidence': read_json(run/'reused-evidence.json') if (run/'reused-evidence.json').exists() else None,
              'harnessFiles': harness_files()}
    output.parent.mkdir(parents=True, exist_ok=True)
    write_json(output, result)
    check_evidence(output)


def check_evidence(path):
    data = read_json(path)
    require(all(prefix not in json.dumps(data) for prefix in ('/Users/', '/Volumes/')), 'Private host path in evidence')
    require(data['lockSha256'] == sha(LOCK) and data['corpusManifestSha256'] == CORPUS_HASH, 'Evidence pins changed')
    rows = data['rows']
    require(len(rows) == 641 and {r['id'] for r in rows} == {f'row-{i:04d}' for i in range(1, 642)}, 'Evidence lost corpus rows')
    require(set(data['counts']) == STAGES, 'Missing aggregate stage')
    for row in rows:
        require(set(row['stages']) == STAGES and set(row['stages'].values()) <= STATES, 'Missing/unknown row stage status')
    for stage, counts in data['counts'].items():
        require(set(counts) == STATES and all(type(n) is int and n >= 0 for n in counts.values()), 'Missing/invalid aggregate state')
        require(sum(counts.values()) == 641 and all(count == sum(r['stages'][stage] == state for r in rows)
                for state, count in counts.items()), 'False aggregate status')
    require(len(data['historicalRegressions']) == 8, 'Missing historical regression')
    for filename, digest in data['harnessFiles'].items():
        require(sha(REPO / filename) == digest, 'Evidence harness changed: ' + filename)


def gzip_replace(original, xml):
    require(original[:3] == b'\x1f\x8b\x08' and len(original) >= 18, 'Not gzip/deflate')
    flags, offset = original[3], 10
    require(flags & 0xe2 == 0, 'Unsupported gzip flags/header CRC')
    if flags & 4:
        offset += 2 + struct.unpack_from('<H', original, offset)[0]
    for flag in (8, 16):
        if flags & flag:
            offset = original.index(0, offset) + 1
    gzip.decompress(original)  # Validate the original stream and CRC first.
    compressor = zlib.compressobj(9, zlib.DEFLATED, -15)
    result = original[:offset] + compressor.compress(xml) + compressor.flush()
    result += struct.pack('<2I', zlib.crc32(xml), len(xml) & 0xffffffff)
    require(gzip.decompress(result) == xml, 'gzip cross-check failed')
    return result


def mutations(run):
    run = external(run)
    root = run / 'mutations'
    root.mkdir()
    decoder = root / 'fixture-decode'
    checked(['swiftc', '-module-cache-path', str(root / 'swift-cache'), '-O', '-o', str(decoder),
             *map(str, sorted((REPO / 'archive/swift/Sources/MusxKit').glob('*.swift'))),
             str(REPO / 'archive/swift/tools/fixture-decode.swift')], root, 'compile-reference', 180)
    sources = {}
    for name in FIXTURE_HASHES:
        original = run / 'fixtures' / name
        xml = root / (name + '.xml')
        row = probe(run, 'extract', original, xml, root, 'extract-' + name)
        require(row['status'] == 'passed', 'Controlled extraction failed')
        model = probe(run, 'inspect', xml, directory=root, name='inspect-' + name)
        require(model['status'] == 'passed', 'Controlled model inspection failed')
        write_json(root / (name + '.model.json'), model)
        sources[name] = (original, xml, model)
    baseline, baseline_xml, baseline_model = sources['I12-tutorial-baseline.musx']
    timing, timing_xml, timing_model = sources['I12-tuplet-edited.musx']
    prefix = [(NS + 'finale', {})]
    pitch = prefix + [(NS + 'entries', {}), (NS + 'entry', {'entnum': '129'}),
                      (NS + 'note', {'id': '1'}), (NS + 'harmLev', {})]
    part = prefix + [(NS + 'others', {}), (NS + 'measSpec', {'cmper': '1', 'part': '1', 'shared': 'true'}), (NS + 'width', {})]
    tuplet = prefix + [(NS + 'details', {}), (NS + 'tupletDef', {'entnum': '352', 'inci': '0', 'part': None}), (NS + 'refNum', {})]
    edits = {}
    edits['pitch'], pitch_change = lexical_edit(baseline_xml.read_bytes(), pitch, b'-3', b'-2')
    edits['part'], part_change = lexical_edit(baseline_xml.read_bytes(), part, b'116', b'132')
    edits['timing'], timing_change = lexical_edit(timing_xml.read_bytes(), tuplet, b'2', b'3')
    edits['undo'], inverse = lexical_edit(edits['pitch'], pitch, b'-2', b'-3')
    require(edits['undo'] == baseline_xml.read_bytes(), 'Undo did not restore complete XML')
    edits['noop'] = edits['reencoded'] = baseline_xml.read_bytes()
    cases = {}
    for case, data in edits.items():
        directory = root / case
        directory.mkdir()
        original, original_xml, original_model = sources['I12-tuplet-edited.musx'] if case == 'timing' else sources['I12-tutorial-baseline.musx']
        xml = directory / 'expected.xml'
        xml.write_bytes(data)
        output = directory / ('I46-' + case + '.musx')
        if case in ('noop', 'undo'):
            shutil.copyfile(original, output)
        else:
            with zipfile.ZipFile(original) as z:
                (directory / 'original-score.dat').write_bytes(z.read('score.dat'))
            row = probe(run, 'recode', directory / 'original-score.dat', directory / 'original.gz', directory, 'decode-gzip')
            require(row['status'] == 'passed', 'Score codec failed')
            require(gzip.decompress((directory / 'original.gz').read_bytes()) == original_xml.read_bytes(), 'Original gzip/XML disagree')
            (directory / 'edited.gz').write_bytes(gzip_replace((directory / 'original.gz').read_bytes(), data))
            row = probe(run, 'recode', directory / 'edited.gz', directory / 'edited-score.dat', directory, 'encode-gzip')
            require(row['status'] == 'passed', 'Score codec failed')
            output.write_bytes(replace_score(original.read_bytes(), (directory / 'edited-score.dat').read_bytes()))
        direct = probe(run, 'extract', output, directory / 'roundtrip.xml', directory, 'extract')
        reference = command([str(decoder), str(output), str(directory / 'reference.xml')], directory, 'reference')
        require(direct['status'] == reference['status'] == 'passed' and
                (directory / 'roundtrip.xml').read_bytes() == (directory / 'reference.xml').read_bytes() == data,
                'Independent decoder disagrees')
        model = probe(run, 'inspect', xml, directory=directory, name='model')
        require(model['status'] == 'passed', 'Reconstructed model failed')
        if case == 'part':
            require(model['result']['resolvedMeasureOne'] == [{'part': 0, 'width': 136}, {'part': 1, 'width': 132}, {'part': 2, 'width': 168}], 'Score/other-part controls changed')
        if case in ('timing', 'part', 'pitch'):
            require(data != original_xml.read_bytes(), 'Edit is a no-op')
        changes = fixtures.differences(ET.fromstring(original_xml.read_bytes()), ET.fromstring(data))
        write_json(directory / 'raw-differences.json', changes)
        write_json(directory / 'model.json', model)
        cases[case] = {'status': 'passed', 'sourceSha256': sha(original), 'archiveSha256': sha(output),
                       'xmlSha256': sha(xml), 'byteIdenticalArchive': sha(original) == sha(output),
                       'semanticDifferenceCount': len(changes), 'path': str(output),
                       'model': str(directory / 'model.json'), 'independentDecode': reference}
    mutation = probe(run, 'pitch-probe', baseline_xml, directory=root, name='public-pitch-api')
    require(mutation['status'] == 'passed', 'Public pitch probe failed')
    write_json(root / 'public-pitch-api.json', mutation)
    # Same real compile command; read-only source already compiled and linked by offline-build.
    commands = read_json(run / 'build/compile_commands.json')
    compile_row = next(x for x in commands if x['file'] == str(AREA / 'probe.cpp'))
    argv = shlex.split(compile_row['command'])
    index = argv.index('-o')
    del argv[index:index + 2]
    argv.remove('-c')
    argv += ['-fsyntax-only', '-DOPENMUSX_NEGATIVE_TUPLET']
    negative = command(argv, root, 'const-tuplet', 180, compile_row['directory'])
    error = Path(negative['stderr']).read_text()
    require(negative['status'] == 'failed' and 'referenceNumber' in error and ('const' in error or 'read-only' in error), 'Const probe failed for the wrong reason')
    write_json(run / 'mutation-result.json', {'cases': cases, 'changeSets': {'pitch': pitch_change, 'part': part_change,
               'timing': timing_change, 'inverse': inverse}, 'publicPitch': mutation, 'constTuplet': negative,
               'timingMethod': 'Reconstruct from patched source; existing public tuplet handle is const; no in-place invalidation established'})


def semantics(run):
    run = external(run)
    root = run / 'semantics'
    root.mkdir()
    original_xml = (run / 'mutations/I12-tutorial-baseline.musx.xml').read_bytes()
    original = read_json(run / 'mutations/I12-tutorial-baseline.musx.model.json')['result']
    source = ET.fromstring(original_xml)
    entries = source.find(NS + 'entries')
    model_entries = {str(x['id']): x for x in original['entries']}
    require(len(model_entries) == len(entries), 'Source/model entry count differs')
    for entry in entries:
        model = model_entries[entry.attrib['entnum']]
        require([model['previous'], model['next'], model['duration']] ==
                [int(entry.attrib['prev']), int(entry.attrib['next']), int(entry.findtext(NS + 'dura'))], 'Entry identity/order/duration mismatch')
        require(model['notes'] == [{'id': int(n.attrib['id']), 'harmLev': int(n.findtext(NS + 'harmLev')),
                'harmAlt': int(n.findtext(NS + 'harmAlt'))} for n in entry.findall(NS + 'note')], 'Note identity/pitch mismatch')
    generated_pitch = read_json(run / 'mutations/pitch/model.json')['result']
    accepted_pitch = read_json(run / 'mutations/I12-pitch-edited.musx.model.json')['result']
    require(generated_pitch['entries'] == accepted_pitch['entries'], 'Generated pitch differs from accepted issue-12 model')
    before = read_json(run / 'mutations/I12-tuplet-edited.musx.model.json')['result']
    after = read_json(run / 'mutations/timing/model.json')['result']
    require(before['entries'] == after['entries'], 'Timing edit changed raw entry/note data')
    before_hold = next(h for h in before['holds'] if any(t['entry'] == 352 for t in h['timings']))
    after_hold = next(h for h in after['holds'] if (h['part'], h['staff'], h['measure']) ==
                      (before_hold['part'], before_hold['staff'], before_hold['measure']))
    require([t['entry'] for t in before_hold['timings']] == [t['entry'] for t in after_hold['timings']], 'Frame membership changed')
    expected_offset = Fraction(0)
    for a, b in zip(before_hold['timings'], after_hold['timings']):
        require(Fraction(*b['elapsed']) - Fraction(*a['elapsed']) == expected_offset, 'Subsequent frame offset mismatch')
        if a['entry'] in (352, 353, 354):
            require(a['actual'] == [1, 12] and b['actual'] == [1, 8] and a['ratio'] == [2, 3] and b['ratio'] == [1, 1], 'Tuplet rational duration mismatch')
            expected_offset += Fraction(1, 24)
        else:
            require(a['actual'] == b['actual'], 'Untargeted duration changed')
    selector = [(NS+'finale', {}), (NS+'details', {}), (NS+'tupletDef', {'entnum':'352','inci':'0','part':None}), (NS+'refNum', {})]
    undone, _ = lexical_edit((run/'mutations/timing/expected.xml').read_bytes(), selector, b'3', b'2')
    require(undone == (run/'mutations/I12-tuplet-edited.musx.xml').read_bytes(), 'Timing inverse differs')
    (root / 'timing-undo.xml').write_bytes(undone)
    undo_model = probe(run, 'inspect', root/'timing-undo.xml', directory=root, name='timing-undo')
    require(undo_model['status'] == 'passed' and undo_model['result'] == before, 'Timing reconstruction undo differs')
    synthetic = {
        'unknown-record': original_xml.replace(b'<others>', b'<others><evaluationUnknown cmper="65000"><opaque>keep</opaque></evaluationUnknown>', 1),
        'unknown-attribute': original_xml.replace(b'<entry entnum="129"', b'<entry evaluationUnknown="keep" entnum="129"', 1),
        'known-source-mapping': original_xml.replace(b'minInclusive="17.0"', b'minInclusive="17.1"', 1)}
    synthetic_results = {}
    for name, xml in synthetic.items():
        require(xml != original_xml, 'Synthetic input missing target')
        path = root/(name+'.xml'); path.write_bytes(xml)
        result = probe(run, 'inspect', path, directory=root, name=name)
        require(result['status'] == 'passed', 'Synthetic variant failed to load')
        interpreted = {k:v for k,v in result['result'].items() if k not in ('diagnostics','status')}
        baseline = {k:v for k,v in original.items() if k not in ('diagnostics','status')}
        synthetic_results[name] = {'status': result['status'], 'measuredModelFieldsEqual': interpreted == baseline,
            'diagnostics': result['result']['diagnostics'], 'sourceSha256': sha(path),
            'retention': 'retained in source bytes; model probes do not expose a general unknown-data accessor or writer'}
        changed, _ = lexical_edit(xml, [(NS+'finale',{}),(NS+'entries',{}),(NS+'entry',{'entnum':'129'}),
            (NS+'note',{'id':'1'}),(NS+'harmLev',{})], b'-3', b'-2')
        require(len(fixtures.differences(ET.fromstring(xml), ET.fromstring(changed))) == 1,
                'Synthetic preservation differs')
    # A real opaque preset and a synthetic opaque member exercise raw archive retention.
    config = read_json(run/'run.json')
    with Path(config['corpus']).open() as stream:
        inputs = sorted(csv.DictReader(stream, delimiter='\t'), key=lambda x:x['sha256'])
    opaque = None
    for item in inputs:
        with zipfile.ZipFile(item['copy']) as z:
            names = [n for n in z.namelist() if n not in ('score.dat','mimetype','META-INF/container.xml','NotationMetadata.xml')]
            if names:
                rebuilt = replace_score(Path(item['copy']).read_bytes(),z.read('score.dat'))
                (root/'opaque-preserved.musx').write_bytes(rebuilt)
                opaque = {'sourceSha256': item['sha256'], 'names': names,
                          'payloads': {n:hashlib.sha256(z.read(n)).hexdigest() for n in names}}
                break
    require(opaque is not None, 'No actual opaque fixture was tested')
    write_json(run/'semantics-result.json', {'entryAndNoteIdentities':len(entries), 'pitchMatchesAcceptedFixture': True,
               'timing': {'before':before_hold, 'after':after_hold, 'undo':'exact source and reconstructed model equality',
                          'cache':'No public mutable TupletDef handle; existing-frame mutation unavailable; fresh reconstruction required'},
               'synthetic':synthetic_results, 'opaquePreset':opaque,
               'sourceRecords':{tag:len(source.findall('.//'+NS+tag)) for tag in ('measSpec','layerAtts','gfhold','frameSpec','shapeData','articDef')},
               'graphicsCoverage':'No real graphics fixture in the selected corpus; synthetic opaque bytes covered in unit tests'})


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    subs = parser.add_subparsers(dest='command', required=True)
    p = subs.add_parser('provision')
    p.add_argument('--network', action='store_true')
    p.add_argument('--lock', type=Path, default=LOCK)
    p.add_argument('--tools', type=Path, required=True)
    v = subs.add_parser('verify-sources')
    v.add_argument('--tools', type=Path, required=True)
    p = subs.add_parser('prepare')
    p.add_argument('--work', type=Path, required=True)
    p.add_argument('--tools', type=Path, required=True)
    p.add_argument('--corpus', type=Path, required=True)
    p.add_argument('--fixtures', type=Path, required=True)
    p = subs.add_parser('offline-build')
    p.add_argument('--run', type=Path, required=True)
    p.add_argument('--negative-sources', action='store_true')
    p = subs.add_parser('corpus')
    p.add_argument('--run', type=Path, required=True)
    p.add_argument('--workers', type=int, default=2)
    p = subs.add_parser('mutations')
    p.add_argument('--run', type=Path, required=True)
    p = subs.add_parser('semantics')
    p.add_argument('--run', type=Path, required=True)
    p = subs.add_parser('verify-oracle')
    p.add_argument('--run', type=Path, required=True)
    p = subs.add_parser('index')
    p.add_argument('--run', type=Path, required=True)
    p.add_argument('--output', type=Path, required=True)
    p = subs.add_parser('check-evidence')
    p.add_argument('path', type=Path)
    args = parser.parse_args()
    if args.command == 'provision':
        provision(args.tools, args.lock, args.network)
    elif args.command == 'verify-sources':
        verify_sources(args.tools)
    elif args.command == 'prepare':
        prepare(args.work, args.tools, args.corpus, args.fixtures)
    elif args.command == 'offline-build':
        offline_build(args.run, args.negative_sources)
    elif args.command == 'corpus':
        corpus(args.run, args.workers)
    elif args.command == 'mutations':
        mutations(args.run)
    elif args.command == 'semantics':
        semantics(args.run)
    elif args.command == 'verify-oracle':
        verify_oracle(args.run)
    elif args.command == 'index':
        index_evidence(args.run, args.output)
    elif args.command == 'check-evidence':
        check_evidence(args.path)


if __name__ == '__main__':
    try:
        main()
    except (ValueError, OSError, subprocess.SubprocessError) as error:
        print(f'openmusx-evaluation: {error}', file=sys.stderr)
        sys.exit(1)
