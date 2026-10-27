"""Offline unit regressions; no corpus, network, current libraries or GUI required."""
import copy
import importlib.util
import io
import json
from pathlib import Path
import tempfile
import unittest
from unittest.mock import patch
import zipfile

spec = importlib.util.spec_from_file_location('evaluation', Path(__file__).with_name('openmusx-evaluation.py'))
e = importlib.util.module_from_spec(spec)
spec.loader.exec_module(e)


class PreservationTests(unittest.TestCase):
    xml = b'<finale xmlns="http://www.makemusic.com/2012/finale"><others><library untouched="yes">opaque</library><measSpec cmper="1"><width>136</width></measSpec><measSpec cmper="1" part="1" shared="true" unknown="retain"><width>116</width></measSpec><measSpec cmper="1" part="2"><width>168</width></measSpec></others></finale>'
    selector = [(e.NS + 'finale', {}), (e.NS + 'others', {}),
                (e.NS + 'measSpec', {'cmper': '1', 'part': '1', 'shared': 'true'}), (e.NS + 'width', {})]

    def test_scalar_inverse_and_part_controls(self):
        edited, change = e.lexical_edit(self.xml, self.selector, b'116', b'132')
        self.assertEqual(edited, self.xml.replace(b'>116<', b'>132<'))
        restored, _ = e.lexical_edit(edited, self.selector, b'132', b'116')
        self.assertEqual(restored, self.xml)
        self.assertEqual(change['inverse'], {'before': '132', 'after': '116'})
        for broken in (self.xml.replace(b'116', b'117'), self.xml.replace(b'</others>',
                b'<measSpec cmper="1" part="1" shared="true"><width>116</width></measSpec></others>')):
            with self.assertRaises(ValueError):
                e.lexical_edit(broken, self.selector, b'116', b'132')
        with self.assertRaises(ValueError):
            e.lexical_edit(self.xml.replace(b'116', b'<x>116</x>'), self.selector, b'116', b'132')

    def test_archive_opaque_metadata_and_unsupported_layout(self):
        stream = io.BytesIO()
        with zipfile.ZipFile(stream, 'w') as z:
            z.comment = b'archive-comment'
            for name, content in [('mimetype', b'foo'), ('score.dat', b'original'), ('opaque.bin', bytes(range(256)))]:
                info = zipfile.ZipInfo(name, (2020, 1, 2, 3, 4, 6))
                info.compress_type = zipfile.ZIP_DEFLATED
                info.comment = b'entry-comment'
                info.extra = b'\xfe\xca\x02\x00xx'
                z.writestr(info, content)
        original = stream.getvalue()
        output = e.replace_score(original, b'replacement with a different length')
        with zipfile.ZipFile(io.BytesIO(original)) as a, zipfile.ZipFile(io.BytesIO(output)) as b:
            self.assertEqual(a.namelist(), b.namelist())
            self.assertEqual(a.comment, b.comment)
            for x, y in zip(a.infolist(), b.infolist()):
                for attr in ('date_time', 'extra', 'comment', 'external_attr', 'compress_type', 'flag_bits'):
                    self.assertEqual(getattr(x, attr), getattr(y, attr))
                if x.filename != 'score.dat':
                    self.assertEqual(a.read(x), b.read(y))
        with self.assertRaises(ValueError):
            e.replace_score(b'prefix' + original, b'bad')
        with self.assertRaises(ValueError):
            e.replace_score(original[:-1], b'bad')
        large = io.BytesIO()
        with zipfile.ZipFile(large, 'w') as z:
            with z.open('score.dat', 'w', force_zip64=True) as stream:
                stream.write(b'small data using a ZIP64 header')
        with self.assertRaises(ValueError):
            e.replace_score(large.getvalue(), b'bad')

    def test_full_comparison_detects_loss_and_noop_pitch(self):
        self.assertEqual(e.full_comparison(self.xml, self.xml)['differences'], [])
        for changed in (self.xml.replace(b'untouched="yes"', b'untouched="no"'),
                        self.xml.replace(b'<library untouched="yes">opaque</library>', b''),
                        self.xml.replace(b'>116<', b'>132<').replace(b'>136<', b'>132<')):
            self.assertTrue(e.full_comparison(self.xml, changed)['differences'])
        intended = self.xml.replace(b'>116<', b'>132<')
        self.assertTrue(e.full_comparison(intended, self.xml)['differences'])


class AccountingTests(unittest.TestCase):
    def test_no_lost_duplicate_or_failure_rows(self):
        stages = {k: {'status': 'not-run'} for k in ('extract', 'xml', 'load', 'mss', 'musicxml', 'cli')}
        rows = [{'id': f'row-{i:04d}', 'integrity': 'failed', 'sha256': 'same', 'stages': copy.deepcopy(stages)} for i in range(1, 642)]
        e.validate_rows(rows)
        for broken in (rows[:-1], rows[:-1] + [rows[0]]):
            with self.assertRaises(ValueError):
                e.validate_rows(broken)
        rows[0]['stages']['extract']['status'] = 'passed'
        with self.assertRaises(ValueError):
            e.validate_rows(rows)

    def test_commands_retain_failure_timeout_and_refuse_overwrite(self):
        with tempfile.TemporaryDirectory() as tmp:
            failed = e.command([e.sys.executable, '-c', 'import sys; print("diagnostic",file=sys.stderr); sys.exit(9)'], tmp, 'failed')
            self.assertEqual(failed['exitStatus'], 9)
            self.assertIn('diagnostic', Path(failed['stderr']).read_text())
            timed = e.command([e.sys.executable, '-c', 'import time; time.sleep(2)'], tmp, 'timeout', timeout=.02)
            self.assertEqual(timed['status'], 'timeout')
            with self.assertRaises(ValueError):
                e.command([e.sys.executable, '-c', 'pass'], tmp, 'failed')

    def test_lock_is_full_pin_and_no_implicit_provision(self):
        data = e.lock_data()
        with tempfile.TemporaryDirectory() as tmp:
            lock = Path(tmp) / 'lock.json'
            data['sources'][0]['commit'] = 'main'
            lock.write_text(json.dumps(data))
            with self.assertRaises(ValueError):
                e.lock_data(lock)
            with patch.object(e, 'provision') as provision:
                with self.assertRaises((ValueError, OSError)):
                    e.verify_sources(Path(tmp))
                provision.assert_not_called()

    def test_oracle_missing_observations_stays_blocked(self):
        with tempfile.TemporaryDirectory() as tmp:
            run = Path(tmp)
            e.write_json(run / 'mutation-result.json', {'cases': {}})
            result = e.verify_oracle(run)
            self.assertEqual(len(result), 5)
            self.assertTrue(all(x['status'] == 'blocked' for x in result.values()))

    def test_oracle_container_changes_cannot_pass_equal_xml(self):
        for change in ('none', 'payload', 'removed', 'order', 'metadata', 'comment', 'compressed'):
            with self.subTest(change=change), tempfile.TemporaryDirectory() as tmp:
                run = Path(tmp)
                directory = run / 'mutations/noop'
                directory.mkdir(parents=True)
                xml = PreservationTests.xml
                (directory / 'expected.xml').write_bytes(xml)
                original, saved = directory / 'input.musx', directory / 'native.musx'
                for target in (original, saved):
                    entries = [('score.dat', b'score'), ('opaque.bin', b'abcde' * 10000)]
                    if target == saved:
                        if change == 'payload': entries[1] = ('opaque.bin', b'corrupted')
                        if change == 'removed': entries.pop()
                        if change == 'order': entries.reverse()
                    with zipfile.ZipFile(target, 'w') as archive:
                        if target == saved and change == 'comment': archive.comment = b'changed'
                        for name, payload in entries:
                            info = zipfile.ZipInfo(name)
                            info.compress_type = zipfile.ZIP_DEFLATED
                            if target == saved and change == 'metadata': info.comment = b'changed'
                            archive.writestr(info, payload, compresslevel=1 if target == saved and change == 'compressed' else 9)
                observation = directory / 'observation.txt'
                observation.write_text('synthetic observation placeholder')
                e.write_json(run / 'mutation-result.json', {'cases': {'noop': {'path': str(original)}}})
                e.write_json(run / 'oracle-observations.json', {'noop': {'saveAs': str(saved),
                    'screenshots': [str(observation)], 'axStates': [str(observation)], 'controlsPassed': True}})
                def extract(run, mode, source, target, directory, name):
                    target.write_bytes(xml)
                    return {'status': 'passed'}
                def reference(argv, directory, name):
                    Path(argv[-1]).write_bytes(xml)
                    return {'status': 'passed'}
                with patch.object(e, 'probe', extract), patch.object(e, 'command', reference):
                    result = e.verify_oracle(run)['noop']
                self.assertEqual(result['status'], 'passed' if change == 'none' else 'not-proven')
                self.assertEqual(result['rawDifferenceCount'], 0)
                self.assertEqual(result['containerDifferenceCount'] == 0, change == 'none')

    def test_evidence_requires_all_stages_states_counts_and_private_path_guard(self):
        rows = [{'id': f'row-{i:04d}', 'stages': {stage: 'passed' for stage in e.STAGES}} for i in range(1, 642)]
        valid = {'lockSha256': e.sha(e.LOCK), 'corpusManifestSha256': e.CORPUS_HASH, 'rows': rows,
                 'counts': {stage: {state: 641 if state == 'passed' else 0 for state in e.STATES} for stage in e.STAGES},
                 'historicalRegressions': list(range(8)), 'harnessFiles': e.harness_files()}
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / 'index.json'
            path.write_text(json.dumps(valid))
            e.check_evidence(path)
            for defect in ('stage', 'row', 'unknown', 'state', 'count', 'negative', 'users', 'volumes'):
                with self.subTest(defect=defect):
                    broken = copy.deepcopy(valid)
                    if defect == 'stage':
                        del broken['counts']['musicxml']
                        for row in broken['rows']: del row['stages']['musicxml']
                    elif defect == 'row': del broken['rows'][0]['stages']['musicxml']
                    elif defect == 'unknown': broken['rows'][0]['stages']['musicxml'] = 'invented'
                    elif defect == 'state': del broken['counts']['musicxml']['failed']
                    elif defect == 'count': broken['counts']['musicxml'].update(passed=640, failed=1)
                    elif defect == 'negative': broken['counts']['musicxml'].update(passed=642, failed=-1)
                    else: broken['unconstrained'] = '/Users/private/score' if defect == 'users' else '/Volumes/private/score'
                    path.write_text(json.dumps(broken))
                    with self.assertRaises(ValueError): e.check_evidence(path)

    def test_source_guard_rejects_missing_modified_revision_and_archive(self):
        for failure in ('missing', 'modified', 'revision', 'archive'):
            with self.subTest(failure=failure), tempfile.TemporaryDirectory() as tmp:
                tools = Path(tmp)
                source = tools / 'src/sample'
                source.mkdir(parents=True)
                (source / 'CMakeLists.txt').write_text('original')
                downloads = tools / 'downloads'
                downloads.mkdir()
                (downloads / 'sample.tar').write_bytes(b'archive')
                item = {'id':'sample', 'kind':'archive' if failure == 'archive' else 'git',
                        'url':'https://example.test/source', 'commit':'a'*40,
                        'sha256':e.sha(downloads/'sample.tar'), 'license':'MIT', 'patches':[]}
                lock = tools / 'lock.json'
                e.write_json(lock, {'sources':[item]})
                e.write_json(tools / 'provision.json', {'lockSha256':e.sha(lock),
                    'sources':[{**item,'path':str(source),'files':e.tree_files(source)}]})
                if failure == 'missing':
                    (source/'CMakeLists.txt').unlink(); source.rmdir()
                elif failure == 'modified':
                    (source/'CMakeLists.txt').write_text('changed')
                elif failure == 'archive':
                    (downloads/'sample.tar').write_bytes(b'wrong archive')
                def git_read(path, *args):
                    return ('b' if failure == 'revision' else 'a')*40 if args[0] == 'rev-parse' else item['url']
                with patch.object(e, 'git_read', git_read), self.assertRaises(ValueError):
                    e.verify_sources(tools, lock)


if __name__ == '__main__':
    unittest.main()
