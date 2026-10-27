#!/usr/bin/env python3
"""Explicit network setup; configure only verifies local sources. No credentials stored."""
import argparse
import importlib.util
import json
import os
from pathlib import Path
import shutil
import subprocess
import sys
import tempfile

sys.dont_write_bytecode = True
spec = importlib.util.spec_from_file_location('evaluation', Path(__file__).with_name('openmusx-evaluation.py'))
e = importlib.util.module_from_spec(spec)
spec.loader.exec_module(e)
LOCK = e.REPO / 'cmake/dependencies.json'
# The historical evaluator uses native path separators. Application receipts
# use portable relative paths, including on Windows.
_tree_files = e.tree_files
e.tree_files = lambda source: {Path(k).as_posix(): v for k, v in _tree_files(source).items()}


def run(*argv):
    return subprocess.check_output(list(map(str, argv)), text=True).strip()


def repositories(area):
    """Independent history copies, never force pushes or recurring mirrors."""
    area = e.external(area)
    area.mkdir(parents=True, exist_ok=True)
    inventory = []
    for item in e.lock_data(LOCK)['sources']:
        if 'upstream' not in item:
            continue
        name = item['url'].removeprefix('https://github.com/').removesuffix('.git')
        description = 'Private application dependency; upstream: ' + item['upstream']
        result = subprocess.run(['gh', 'api', 'repos/' + name], capture_output=True, text=True)
        created = False
        if result.returncode:
            e.require('HTTP 404' in result.stderr, result.stderr)
            run('gh', 'repo', 'create', name, '--private', '--description', description)
            created = True
        meta = json.loads(run('gh', 'api', 'repos/' + name))
        e.require(meta['private'] and not meta['fork'], f'Refusing non-private or network fork: {name}')
        # An empty repo is a safe retry after interrupted creation. Existing data
        # must already contain the exact evaluated history before any push.
        has_refs = bool(run('git', 'ls-remote', '--refs', item['url']))
        if not created and has_refs:
            run('gh', 'api', f"repos/{name}/commits/{item['commit']}", '--jq', '.sha')
        elif not created:
            e.require(meta.get('description') == description, 'Refusing unrelated empty destination: ' + name)
        # Imported upstream release/docs workflows must not run on our copies.
        # A rerun must not disable CI deliberately installed on a developed copy.
        if created or not has_refs:
            run('gh', 'api', '--method', 'PUT', f'repos/{name}/actions/permissions', '-F', 'enabled=false')
        clone = area / item['id']
        if not clone.exists():
            run('git', 'clone', '--bare', item['upstream'], clone)
            run('git', '-C', clone, 'remote', 'rename', 'origin', 'upstream')
            run('git', '-C', clone, 'remote', 'add', 'origin', item['url'])
        e.require(run('git', '-C', clone, 'remote', 'get-url', 'origin') == item['url'], 'Wrong copy origin')
        e.require(run('git', '-C', clone, 'remote', 'get-url', 'upstream') == item['upstream'], 'Wrong upstream')
        run('git', '-C', clone, 'cat-file', '-e', item['commit'] + '^{commit}')
        # LFS transfer is necessary only when historical attributes name LFS.
        attrs = run('git', '-C', clone, 'log', '--all', '-p', '--', '**/.gitattributes', '.gitattributes')
        lfs = 'filter=lfs' in attrs and bool(run('git', '-C', clone, 'lfs', 'ls-files', '--all'))
        if lfs:
            run('git', '-C', clone, 'lfs', 'fetch', '--all', 'upstream')
            run('git', '-C', clone, 'lfs', 'push', '--all', 'origin')
        # Never reset a developed destination branch. Preserve a diverged
        # upstream branch under upstream/<branch> and verify both histories.
        remote_refs = {line.split()[1]: line.split()[0] for line in
                       run('git', '-C', clone, 'ls-remote', '--refs', 'origin').splitlines()}
        preserved = {}
        for line in run('git', '-C', clone, 'show-ref').splitlines():
            sha, ref = line.split()
            if not ref.startswith(('refs/heads/', 'refs/tags/')):
                continue
            destination = ref
            if ref in remote_refs and remote_refs[ref] != sha:
                e.require(ref.startswith('refs/heads/'), 'Conflicting existing tag: ' + ref)
                run('git', '-C', clone, 'fetch', 'origin', ref)
                ancestor = subprocess.run(['git', '-C', str(clone), 'merge-base', '--is-ancestor', sha, 'FETCH_HEAD'])
                if ancestor.returncode == 0:
                    preserved[ref] = remote_refs[ref]
                    continue
                destination = 'refs/heads/upstream/' + ref.removeprefix('refs/heads/')
            run('git', '-C', clone, 'push', 'origin', ref + ':' + destination)
            preserved[destination] = sha
        branch = item['developmentBranch']
        existing = run('git', '-C', clone, 'ls-remote', 'origin', 'refs/heads/' + branch)
        if not existing:
            run('git', '-C', clone, 'push', 'origin', item['commit'] + ':refs/heads/' + branch)
        if created or not has_refs:
            run('gh', 'repo', 'edit', name, '--default-branch', branch)
        verified = json.loads(run('gh', 'api', 'repos/' + name))
        e.require(verified['private'] and not verified['fork'], 'Destination verification failed')
        pin = run('gh', 'api', f"repos/{name}/commits/{item['commit']}", '--jq', '.sha')
        e.require(pin == item['commit'], 'Destination pin verification failed')
        remote_refs = {line.split()[1]: line.split()[0] for line in
                       run('git', '-C', clone, 'ls-remote', '--refs', 'origin').splitlines()}
        for ref, sha in preserved.items():
            e.require(remote_refs.get(ref) == sha, 'History ref mismatch: ' + ref)
        inventory.append(dict(url=verified['html_url'], private=True, fork=False,
                              upstream=item['upstream'], commit=pin,
                              defaultBranch=verified['default_branch'], developmentBranch=branch,
                              refs=preserved, lfs=lfs))
        print(name + ': private history and pin verified', flush=True)
    (area / 'repositories.json').write_text(json.dumps(inventory, indent=2) + '\n')


def provision(area, public_baseline=False):
    area = e.external(area)
    if area.exists():
        e.verify_sources(area, LOCK)
    elif not public_baseline:
        e.provision(area, LOCK, True)
    else:
        # CI without cross-repository credentials may reproduce only the exact
        # public evaluated baseline. Private changes always require private auth.
        data = e.lock_data(LOCK)
        origins = {}
        for item in data['sources']:
            if 'upstream' in item:
                e.require(item['commit'] == item['evaluatedCommit'], 'Private revision requires authenticated provisioning')
                origins[item['id']] = item['url']
                item['url'] = item['upstream']
        with tempfile.TemporaryDirectory() as tmp:
            lock = Path(tmp) / 'public-baseline.json'
            lock.write_text(json.dumps(data))
            e.provision(area, lock, True)
        receipt = e.read_json(area / 'provision.json')
        receipt['provisionedFrom'] = {item['id']: item['url'] for item in data['sources']}
        for item in receipt['sources']:
            if item['id'] in origins:
                item['url'] = origins[item['id']]
                run('git', '-C', area / 'src' / item['id'], 'remote', 'set-url', 'origin', item['url'])
        receipt['lockSha256'] = e.sha(LOCK)
        (area / 'provision.json').write_text(json.dumps(receipt, indent=2) + '\n')
        (area / 'dependencies.json').write_bytes(LOCK.read_bytes())
    for item in e.lock_data(LOCK)['sources']:
        if 'upstream' in item:
            source = area / 'src' / item['id']
            remotes = run('git', '-C', source, 'remote').splitlines()
            if 'upstream' not in remotes:
                run('git', '-C', source, 'remote', 'add', 'upstream', item['upstream'])
            e.require(run('git', '-C', source, 'remote', 'get-url', 'upstream') == item['upstream'], 'Wrong upstream')
    e.verify_sources(area, LOCK)


def offline_build(tools, build, fixture=None):
    """Reproduce the evaluator's direct/child network-denial proof and fresh build."""
    tools, build = e.external(tools), e.external(build)
    e.require(not build.exists(), 'Offline validation requires a fresh build directory')
    e.verify_sources(tools, LOCK)
    logs = build / 'evidence'
    sandbox = ['/usr/bin/sandbox-exec', '-f', str(e.AREA / 'offline.sb')]
    connect = 'import socket; socket.create_connection(("1.1.1.1",443),5).close()'
    e.checked([sys.executable, '-c', connect], logs, 'network-positive')
    for name, argv in [('direct', [sys.executable, '-c', connect]),
                       ('child', [sys.executable, '-c', 'import subprocess,sys; sys.exit(subprocess.call([sys.executable,"-c",' + repr(connect) + ']))'])]:
        row = e.command(sandbox + argv, logs, 'network-denied-' + name)
        e.require(row['status'] == 'failed' and 'Operation not permitted' in Path(row['stderr']).read_text(), 'Network denial not demonstrated')
    base = ['cmake', '-S', str(e.REPO), '-G', 'Ninja', '-DCMAKE_BUILD_TYPE=Debug',
            '-DFINALEREV_DEPENDENCIES=' + str(tools)]
    if fixture:
        base += ['-DFINALEREV_MUSX_FIXTURE=' + str(Path(fixture).resolve())]
    e.checked(sandbox + base + ['-B', str(build)], logs, 'configure', 600)
    e.checked(sandbox + ['cmake', '--build', str(build), '--parallel', '2'], logs, 'build', 3600)
    e.checked(sandbox + ['ctest', '--test-dir', str(build), '--output-on-failure', '--no-tests=error'], logs, 'test', 600)
    e.verify_sources(tools, LOCK)
    # Independent copies; never rename or edit the real application/evaluation sources.
    for case in ('missing', 'modified'):
        target = build / ('sources-' + case)
        shutil.copytree(tools, target, symlinks=True)
        receipt = e.read_json(target / 'provision.json')
        for item in receipt['sources']:
            item['path'] = str(target / 'src' / item['id'])
        (target / 'provision.json').write_text(json.dumps(receipt))
        victim = target / 'src/musx'
        if case == 'missing':
            shutil.rmtree(victim)
        else:
            with (victim / 'CMakeLists.txt').open('a') as stream:
                stream.write('\n# intentional source verification negative\n')
        row = e.command(sandbox + base + ['-DFINALEREV_DEPENDENCIES=' + str(target),
                        '-B', str(build / ('negative-' + case))], logs, case, 600)
        message = Path(row['stderr']).read_text()
        e.require(row['status'] == 'failed' and 'musx' in message and
                  'Application source verification failed' in message, 'Source negative missed the verification guard')
    print('Fresh offline configure/build/tests and source negatives passed: ' + str(logs))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('command', choices=['repositories', 'provision', 'verify', 'offline-build'])
    parser.add_argument('--tools', type=Path, default=Path(os.environ.get('FINALEREV_TOOLS',
                       str(Path.home() / '.local/share/finalerev/tools'))) / 'app-dependencies')
    parser.add_argument('--network', action='store_true')
    parser.add_argument('--public-baseline', action='store_true', help='CI only: exact evaluated public commits; refuses private revisions')
    parser.add_argument('--build', type=Path, help='New external directory for macOS offline validation')
    parser.add_argument('--fixture', type=Path, help='Optional existing controlled issue-12 MUSX fixture')
    args = parser.parse_args()
    if args.command == 'verify':
        e.verify_sources(args.tools, LOCK)
    elif args.command == 'offline-build':
        e.require(args.build, 'offline-build requires --build NEW_EXTERNAL_DIRECTORY')
        offline_build(args.tools, args.build, args.fixture)
    else:
        e.require(args.network, 'Network setup requires explicit --network')
        if args.command == 'repositories':
            repositories(args.tools.with_name(args.tools.name + '-histories'))
        else:
            provision(args.tools, args.public_baseline)


if __name__ == '__main__':
    try:
        main()
    except (ValueError, OSError, subprocess.CalledProcessError) as error:
        sys.exit('app-dependencies: ' + str(error))
