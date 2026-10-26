"""Hermetic regressions for attribution boundaries, imports and generated labels."""
import json
from pathlib import Path
import unittest
from unittest.mock import patch

import source_origins as origins
from source_files import committed, PAGE_HEADER, COLD_HEADER
from source_classes import committed_class_files


class AttributionTests(unittest.TestCase):
    def test_defining_scope_not_arguments_or_name_substrings(self):
        cases = {
            'void boost::throw_exception<std::runtime_error>(std::runtime_error const&)': 'boost',
            'FinaleThing::read(juce::String const&, TiXmlNode*)': 'finale',
            'std::__1::vector<boost::shared_ptr<Thing>>::~vector()': 'finale',
            'FinVector<juce::File>::resize(unsigned long)': 'finale',
            'non-virtual thunk to TiXmlElement::~TiXmlElement()': 'tinyxml',
            'FinaleSaveTest::run(TestResult&)': 'finale',
            'TestRunOptions::TestRunOptions()': 'finale',
            'TestResult::addFailure(Failure const&)': 'cppunitlite',
            'PlogueEngineGoverness::Start()': 'finale',
            'UsageTracking::EventManager::publish()': 'finale',
        }
        for name, expected in cases.items():
            with self.subTest(name=name):
                self.assertEqual(origins.named_component(name), expected)

    def test_folding_shared_templates_and_fragment_boundary(self):
        model = origins.Origins.__new__(origins.Origins)
        model.debug = {}
        model.range_of = {1: {'number': 72}, 0x10013a760: {'number': 72}}
        folded = {'address': 1, 'names': ['AUTO_ATTACH_DATA::~AUTO_ATTACH_DATA()', 'TiXmlBase::~TiXmlBase()']}
        self.assertEqual(model.assign(folded)['origins'], ['finale', 'tinyxml'])
        self.assertIn('folded/shared-origins', model.assign(folded)['evidence'])
        shared = {'address': 1, 'names': ['std::__1::vector<juce::File>::~vector()']}
        self.assertEqual(model.assign(shared)['origins'], ['finale'])
        self.assertEqual(model.assign(shared)['shared'], origins.SHARED)
        self.assertEqual(model.alias_origin('_u_strlen', 0x100137f7c), 'icu')
        self.assertEqual(model.alias_origin('errorValue(int, signed char)', 0x10013a6fc), 'icu')
        self.assertEqual(model.alias_origin('XPCEvent::XPCEvent()', 0x10013a760), 'finale')
        self.assertEqual(model.alias_origin('std::__1::vector<int>::~vector()', 0x100137f7c), 'finale')

    def test_component_corroboration_is_required(self):
        model = origins.Origins.__new__(origins.Origins)
        class Image:
            bytes = b'boost::some_name'
        with self.assertRaisesRegex(ValueError, 'Missing component corroboration'):
            model.validate_evidence(Image(), '')

    def test_cold_clone_inherits_all_folded_parent_origins(self):
        parent = {'address': 1, 'names': ['FinaleThing::drop()', 'juce::File::drop()'], 'cold': False}
        cold = {'address': 2, 'names': ['anonymous_cold_helper'], 'cold': True, 'parent': 1}
        ranges = [{'number': 1, 'functions': [parent], 'cold': [cold]}]
        with patch.object(origins.Origins, 'validate_evidence'):
            model = origins.Origins([parent, cold], ranges, [], '', None, '')
        self.assertEqual(model.records[2]['origins'], ['finale', 'juce'])
        self.assertIn('cold-parent:0x1', model.records[2]['evidence'])


class ImportTests(unittest.TestCase):
    libraries = [{'path': '/usr/lib/libSystem.B.dylib'}, {'path': '/System/Library/Frameworks/AppKit.framework/Versions/C/AppKit'}]
    undefined = '''                 (undefined) external _malloc (from libSystem)
                 (undefined) external _NSAppearanceNameDarkAqua (from AppKit)
                 (undefined) external _OBJC_CLASS_$_NSView (from AppKit)
'''
    bind = '''__DATA_CONST __got 0x1000 pointer 0 AppKit _NSAppearanceNameDarkAqua (weak_import)
__DATA __objc_classrefs 0x1008 pointer 0 AppKit _OBJC_CLASS_$_NSView
__DATA __objc_data 0x1010 pointer 0 AppKit _OBJC_CLASS_$_NSView
'''
    lazy = '__DATA __la_symbol_ptr 0x1020 libSystem _malloc\n'
    weak = '__DATA __const 0x1030 pointer 0 _localDefinition\n'
    indirect = 'Indirect symbols for (__TEXT,__stubs) 1 entries\naddress index name\n0x2000 4 _malloc\n'

    def run_tool(self, *args):
        if args[0] == 'nm':
            return self.undefined
        return {'--bind': self.bind, '--lazy-bind': self.lazy, '--weak-bind': self.weak,
                '--indirect-symbols': self.indirect}[args[3]]

    def test_every_import_kind_and_weak_flag_survive(self):
        with patch.object(origins, 'run', side_effect=self.run_tool):
            rows, symbols = origins.import_table('fake', self.libraries, expected_stubs=1)
        self.assertEqual(len(symbols), 3)
        self.assertEqual(len(rows), 5)
        self.assertEqual({r[1] for r in rows}, {'stub', 'GOT entry', 'data pointer', 'Objective-C class'})
        self.assertEqual(sum(r[2] == '_OBJC_CLASS_$_NSView' for r in rows), 2)
        self.assertTrue(any(r[5] == 'bind:weak-import' for r in rows))

    def test_missing_import_and_wrong_library_fail(self):
        with patch.object(origins, 'run', side_effect=self.run_tool):
            with patch.object(self, 'bind', self.bind.splitlines()[0] + '\n'):
                with self.assertRaisesRegex(ValueError, 'Imports without references'):
                    origins.import_table('fake', self.libraries, expected_stubs=1)
            with patch.object(self, 'lazy', self.lazy.replace('libSystem', 'AppKit')):
                with self.assertRaisesRegex(ValueError, 'Binding library mismatch'):
                    origins.import_table('fake', self.libraries, expected_stubs=1)

    def test_load_command_kind_version_and_identity(self):
        output = '''Load command 0
          cmd LC_ID_DYLIB
         name @rpath/Test.dylib (offset 24)
      current version 2.0.1
compatibility version 1.0.0
Load command 1
          cmd LC_LOAD_WEAK_DYLIB
         name /usr/lib/libSystem.B.dylib (offset 24)
      current version 1311.0.0
compatibility version 1.0.0
'''
        with patch.object(origins, 'run', return_value=output):
            libs, identity = origins.load_commands(Path('fake'), 'arm64')
        self.assertEqual(libs[0]['command'], 'LC_LOAD_WEAK_DYLIB')
        self.assertEqual(identity['current_version'], '2.0.1')


class ArtifactTests(unittest.TestCase):
    @classmethod
    def setUpClass(cls):
        cls.files = origins.committed()
        cls.index, cls.pages = committed()
        cls.classes = committed_class_files()

    def verify(self, **changes):
        origins.check(changes.get('files', self.files), changes.get('index', self.index),
                      changes.get('pages', self.pages), changes.get('class_files', self.classes))

    def test_committed_artifacts(self):
        self.verify()

    def test_missing_cold_row_and_wrong_function_origin_fail(self):
        name = next(n for n, p in self.pages.items() if COLD_HEADER in p)
        pages = dict(self.pages)
        head, table = pages[name].split(COLD_HEADER, 1)
        lines = table.splitlines()
        pages[name] = head + COLD_HEADER + '\n'.join(lines[:2] + lines[3:])
        with self.assertRaisesRegex(ValueError, 'coverage'):
            self.verify(pages=pages)
        name = next(n for n, p in self.pages.items() if PAGE_HEADER in p)
        pages = dict(self.pages)
        pages[name] = pages[name].replace('range-inference:', 'fabricated:', 1)
        with self.assertRaisesRegex(ValueError, 'Function origin differs'):
            self.verify(pages=pages)

    def test_tampered_sidecar_and_missing_navigation_fail(self):
        files = dict(self.files)
        files[origins.SIDECAR] += '\n'
        with self.assertRaisesRegex(ValueError, 'hash mismatch'):
            self.verify(files=files)
        name = next(iter(self.pages))
        pages = dict(self.pages)
        pages[name] = pages[name].replace('[Component origins](../THIRD-PARTY.md)', '')
        with self.assertRaisesRegex(ValueError, 'Missing component link'):
            self.verify(pages=pages)

    def test_inventory_count_and_class_origin_fail(self):
        files = dict(self.files)
        inventory = json.loads(files[origins.MANIFEST])
        inventory['components']['icu']['functions'] += 1
        files[origins.MANIFEST] = origins.js(inventory)
        with self.assertRaisesRegex(ValueError, 'Component count mismatch'):
            self.verify(files=files)
        classes = dict(self.classes)
        name = next(n for n, t in classes.items() if '| Origin |' in t)
        classes[name] = classes[name].replace('| Origin |', '| Removed origin |', 1)
        with self.assertRaisesRegex(ValueError, 'Missing class origin'):
            self.verify(class_files=classes)

    def test_wrong_range_and_class_labels_fail(self):
        index = self.index.replace('THIRD-PARTY.md#finale', 'THIRD-PARTY.md#juce', 1)
        with self.assertRaisesRegex(ValueError, 'Range origin count mismatch'):
            self.verify(index=index)
        classes = dict(self.classes)
        name = next(n for n, t in classes.items() if '\n| Origin | [Finale]' in t)
        classes[name] = classes[name].replace('\n| Origin | [Finale]', '\n| Origin | [JUCE]', 1)
        with self.assertRaisesRegex(ValueError, 'Class origin mismatch'):
            self.verify(class_files=classes)


if __name__ == '__main__':
    unittest.main()
