#!/usr/bin/env python3
"""Build the verified ICU sources offline; never write into the source receipt."""
import argparse
import json
import os
from pathlib import Path
import platform
import shutil
import subprocess


def build(source, build_dir, prefix, configuration, msbuild=None):
    source, build_dir, prefix = (Path(p).resolve() for p in (source, build_dir, prefix))
    if source == build_dir or source in build_dir.parents or source == prefix or source in prefix.parents:
        raise ValueError('ICU build and install directories must be outside verified sources')
    build_dir.mkdir(parents=True, exist_ok=True)
    prefix.mkdir(parents=True, exist_ok=True)
    identity = {'source': str(source), 'configuration': configuration,
                'system': platform.system(), 'machine': platform.machine()}
    receipt = build_dir / 'build-inputs.json'
    if receipt.exists() and json.loads(receipt.read_text()) != identity:
        raise ValueError('ICU build inputs changed; use a fresh build directory')
    receipt.write_text(json.dumps(identity, indent=2) + '\n')

    def run(*args, cwd=build_dir):
        subprocess.run([str(a) for a in args], cwd=cwd, check=True)

    if os.name == 'nt':
        # Upstream MSBuild generates files within its tree; build a private copy.
        if not msbuild:
            raise ValueError('The MSVC build requires an explicit MSBuild executable')
        if platform.machine().lower() not in ('amd64', 'x86_64'):
            raise ValueError('This build adapter currently supports Windows x64')
        copied = build_dir / 'source-copy'
        if not copied.exists():
            shutil.copytree(source, copied)
        run(msbuild, copied / 'source/allinone/allinone.sln', '/m:2',
            '/t:makedata', '/p:Platform=x64',
            '/p:Configuration=' + configuration, '/p:SkipUWP=true')
        for src, dest in [('bin64', 'bin'), ('lib64', 'lib')]:
            shutil.copytree(copied / src, prefix / dest, dirs_exist_ok=True)
        shutil.copytree(copied / 'include', prefix / 'include', dirs_exist_ok=True)
    else:
        system = 'MacOSX' if platform.system() == 'Darwin' else 'Linux'
        if not (build_dir / 'Makefile').exists():
            run('sh', source / 'source/runConfigureICU', system,
                '--prefix=' + str(prefix), '--enable-static', '--disable-shared',
                '--with-data-packaging=static', '--disable-tests', '--disable-samples')
        run('make', '-j2')
        run('make', 'install')
    shutil.copyfile(source / 'LICENSE', prefix / 'ICU-LICENSE.txt')
    (prefix / 'built.stamp').write_text(json.dumps(identity, sort_keys=True) + '\n')


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--source', required=True, type=Path)
    parser.add_argument('--build', required=True, type=Path)
    parser.add_argument('--prefix', required=True, type=Path)
    parser.add_argument('--configuration', choices=['Debug', 'Release', 'RelWithDebInfo', 'MinSizeRel'], required=True)
    parser.add_argument('--msbuild')
    args = parser.parse_args()
    build(args.source, args.build, args.prefix,
          'Debug' if args.configuration == 'Debug' else 'Release', args.msbuild)
