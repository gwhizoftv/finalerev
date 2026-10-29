"""Focused safety checks; no GitHub operations or network access."""
import importlib.util
import json
from pathlib import Path
import subprocess
import tempfile
import unittest
from unittest.mock import patch

spec = importlib.util.spec_from_file_location('dependencies', Path(__file__).with_name('app-dependencies.py'))
d = importlib.util.module_from_spec(spec)
spec.loader.exec_module(d)

icu_spec = importlib.util.spec_from_file_location('build_icu', Path(__file__).with_name('build_icu.py'))
icu_build = importlib.util.module_from_spec(icu_spec)
icu_spec.loader.exec_module(icu_build)


class DependencyTests(unittest.TestCase):
    def test_complete_evaluated_closure_and_only_six_private_copies(self):
        historical = d.e.lock_data(d.e.LOCK)
        app = d.e.lock_data(d.LOCK)
        self.assertEqual(len(app['sources']), len(historical['sources']) + 1)
        icu = app['sources'][-1]
        self.assertEqual(icu['id'], 'icu')
        self.assertEqual(icu['sha256'], '06fa63ecb521048f8082f12ad988f6b678d90cbd88aafce24cbc94902b191d99')
        self.assertEqual(icu['kind'], 'archive')
        for before, after in zip(historical['sources'], app['sources']):
            self.assertEqual(before['id'], after['id'])
            self.assertEqual(before.get('commit'), after.get('commit'))
            self.assertEqual(before.get('sha256'), after.get('sha256'))
            self.assertEqual(before['patches'], after['patches'])
        self.assertEqual(sum('upstream' in s for s in app['sources']), 6)
        self.assertEqual(app['legacyFixture'], historical['legacyFixture'])

    def test_icu_build_refuses_writing_into_verified_sources(self):
        with tempfile.TemporaryDirectory() as temporary, patch.object(icu_build.subprocess, 'run') as run:
            source = Path(temporary) / 'verified'
            source.mkdir()
            for build_dir, install in [(source / 'build', Path(temporary) / 'install'),
                                       (Path(temporary) / 'build', source / 'install')]:
                with self.assertRaisesRegex(ValueError, 'outside verified sources'):
                    icu_build.build(source, build_dir, install, 'Debug')
            run.assert_not_called()
            self.assertEqual(list(source.iterdir()), [])

    def test_existing_public_destination_refused_before_mutation(self):
        result = subprocess.CompletedProcess([], 0, '{}', '')
        with tempfile.TemporaryDirectory() as tmp, patch.object(d.subprocess, 'run', return_value=result), \
                patch.object(d, 'run', return_value=json.dumps({'private': False, 'fork': False})) as run:
            with self.assertRaisesRegex(ValueError, 'Refusing non-private'):
                d.repositories(Path(tmp))
            self.assertEqual(run.call_count, 1)
            self.assertEqual(run.call_args.args[:3], ('gh', 'api', 'repos/gwhizoftv/finalerev-denigma'))

    def test_public_ci_refuses_private_pin(self):
        lock = d.e.lock_data(d.LOCK)
        lock['sources'][0]['commit'] = '1' * 40
        with tempfile.TemporaryDirectory() as tmp, patch.object(d.e, 'lock_data', return_value=lock), \
                patch.object(d.e, 'provision') as provision:
            with self.assertRaisesRegex(ValueError, 'Private revision requires authenticated'):
                d.provision(Path(tmp) / 'new', public_baseline=True)
            provision.assert_not_called()

    def test_unrelated_empty_private_destination_refused_before_mutation(self):
        result = subprocess.CompletedProcess([], 0, '{}', '')
        with tempfile.TemporaryDirectory() as tmp, patch.object(d.subprocess, 'run', return_value=result), \
                patch.object(d, 'run', side_effect=[json.dumps({'private': True, 'fork': False, 'description': 'unrelated'}), '']) as run:
            with self.assertRaisesRegex(ValueError, 'unrelated empty destination'):
                d.repositories(Path(tmp))
            self.assertEqual(run.call_count, 2)
            self.assertEqual(run.call_args.args[:3], ('git', 'ls-remote', '--refs'))

    def test_existing_bad_sources_refused_without_reprovisioning(self):
        with tempfile.TemporaryDirectory() as tmp, patch.object(d.e, 'verify_sources', side_effect=ValueError('changed')), \
                patch.object(d.e, 'provision') as provision:
            with self.assertRaisesRegex(ValueError, 'changed'):
                d.provision(Path(tmp))
            provision.assert_not_called()


if __name__ == '__main__':
    unittest.main()
