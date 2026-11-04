#pragma once
#import <AppKit/AppKit.h>
#include "MusicDocument.h"
#include "Localization.h"
#include "UndoHistory.h"
#import "MusView.h"
#import "ScorePrinting.h"
#include <initializer_list>
#include <string_view>

NSString *FCStringWithUTF8(const std::string& value);
// Catalog text in the current language, with {N} placeholders filled from args.
NSString *FCText(finalerev::localization::TextId id, std::initializer_list<finalerev::localization::Argument> args = {});

NSURL *FCRecoveryDirectory(void);

@interface MusicWindowController : NSWindowController <NSWindowDelegate, NSMenuItemValidation>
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
// Document-specific output. Print shows the native panel for the window's
// selected score or part; Page Setup edits this window's ephemeral settings.
- (void)printDocument:(id)sender;
- (void)runPageLayout:(id)sender;
// Captures the current revision and selected part, then prepares an immutable
// output job off the main thread. `completion` runs on the main thread with a
// job or a localized error; it is not called if the window closes first.
- (void)preparePrintJob:(void (^)(std::shared_ptr<const FCPrintJob> job, NSString *error))completion;
- (NSPrintInfo *)printSettings;
@end
