#pragma once
#import <AppKit/AppKit.h>
#include "MusicDocument.h"
#include "Localization.h"
#include "NoteEntry.h"
#include "UndoHistory.h"
#import "MusView.h"
#import "ScorePrinting.h"
#include <initializer_list>
#include <string_view>

NSString *FCStringWithUTF8(const std::string& value);
// Catalog text in the current language, with {N} placeholders filled from args.
NSString *FCText(finalerev::localization::TextId id, std::initializer_list<finalerev::localization::Argument> args = {});

NSURL *FCRecoveryDirectory(void);

@interface MusicWindowController : NSWindowController <NSWindowDelegate, NSMenuItemValidation, FCScoreInput>
- (instancetype)initWithDocument:(std::shared_ptr<finalerev::MusicDocument>)document;
- (instancetype)initWithDocument:(std::shared_ptr<finalerev::MusicDocument>)document recoveryDirectory:(NSURL *)directory;
- (finalerev::Result<finalerev::ChangeOutcome>)executeCommand:(std::unique_ptr<finalerev::editing::EditCommand>)command;
// Score editing routes exposed for menus, buttons, keyboard handling and tests.
- (void)insertNote:(id)sender;
- (void)insertRest:(id)sender;
- (void)addChordNote:(id)sender;
- (void)deleteMusic:(id)sender;
- (void)deleteEntry:(id)sender;
- (void)applyPitch:(id)sender;
- (void)applyDuration:(id)sender;
- (void)tupletRatio:(id)sender;
- (void)partMeasureWidth:(id)sender;
- (void)selectEntry:(id)sender;
- (void)clearSelection:(id)sender;
- (void)selectAll:(id)sender;
// Current edit-status text for tests and accessibility auditing.
- (NSString*)editStatus;
// Applies a tuplet member-duration and ratio edit gathered by the sheet.
- (BOOL)applyTupletEdit:(finalerev::editing::TupletHandle)handle ratio:(finalerev::editing::TupletRatio)ratio
    changeRatio:(BOOL)changeRatio members:(const std::vector<std::pair<finalerev::EntryHandle,finalerev::WrittenDuration>>&)members
    changeMembers:(const std::vector<BOOL>&)changeMembers;
// Applies a linked-part measure width gathered by the sheet.
- (BOOL)applyPartWidth:(std::int32_t)width;
- (BOOL)saveToURL:(NSURL *)url overwrite:(BOOL)overwrite;
- (BOOL)flushAutoSave;
- (BOOL)canCloseDocument;
- (void)undo:(id)sender;
- (void)redo:(id)sender;
- (void)saveDocument:(id)sender;
- (void)saveDocumentAs:(id)sender;
- (MusView*)scoreView;
- (void)selectPart:(std::uint16_t)part;
- (void)zoomIn:(id)sender;
- (void)zoomOut:(id)sender;
- (void)actualSize:(id)sender;
- (void)fitPage:(id)sender;
- (void)fitWidth:(id)sender;
- (void)showDiagnostics:(id)sender;
- (void)printDocument:(id)sender;
- (void)pageSetup:(id)sender;
- (void)preparePrintJob:(void (^)(std::shared_ptr<const FCPrintJob>,NSString*))completion;
@end
