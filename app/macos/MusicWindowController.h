#pragma once
#import <AppKit/AppKit.h>
#include "MusicDocument.h"
#include "Localization.h"
#include "UndoHistory.h"
#include "NoteEntry.h"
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

// Score interaction. Menus, buttons and score keys dispatch these responder
// actions; each musical action builds an existing NoteEntry command against the
// latest snapshot and publishes through this window's UndoHistory.
- (void)insertNote:(id)sender;
- (void)insertRest:(id)sender;
- (void)addChordNote:(id)sender;
- (void)applyPitch:(id)sender;
- (void)applyDuration:(id)sender;
- (void)deleteNote:(id)sender;
- (void)deleteEntry:(id)sender;
- (void)selectEntry:(id)sender;
- (void)nextEntry:(id)sender;
- (void)previousEntry:(id)sender;
- (void)nextStaff:(id)sender;
- (void)previousStaff:(id)sender;
- (void)clearSelection:(id)sender;
- (void)editTuplet:(id)sender;
- (void)editPartWidth:(id)sender;
// Read-only state and value entry points shared by the sheets and attended tests.
- (const finalerev::editing::SelectionValue&)selectionValue;
- (std::optional<finalerev::editing::InsertionPoint>)insertionPoint;
- (BOOL)placeCaret:(finalerev::MusicalContext)context before:(std::optional<finalerev::EntryHandle>)before;
- (void)setDraftPitch:(finalerev::WrittenPitch)pitch duration:(finalerev::WrittenDuration)duration;
- (BOOL)setActiveLayer:(unsigned)layer;
- (NSString *)editStatus;
- (NSString *)contextDescription;
- (finalerev::Result<finalerev::ChangeOutcome>)applyTuplet:(const finalerev::TupletView&)tuplet revision:(std::uint64_t)revision
    durations:(const std::vector<finalerev::WrittenDuration>&)durations ratio:(finalerev::editing::TupletRatio)ratio;
- (finalerev::Result<finalerev::ChangeOutcome>)applyPartWidth:(std::int32_t)width measure:(std::int16_t)measure revision:(std::uint64_t)revision;
@end
