#pragma once
#import <AppKit/AppKit.h>
#include "MusicDocument.h"
#include "Localization.h"
#include "UndoHistory.h"
#import "MusView.h"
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
- (void)printDocument:(id)sender;
- (void)runPageLayout:(id)sender;
// Narrow production print-job preparation used by native acceptance:
// builds the current score/part job and publishes a verified PDF.
- (BOOL)exportPDFToURL:(NSURL *)url firstPage:(NSUInteger)firstPage lastPage:(NSUInteger)lastPage error:(NSString **)error;
- (MusView*)scoreView;
- (void)selectPart:(std::uint16_t)part;
- (void)zoomIn:(id)sender;
- (void)zoomOut:(id)sender;
- (void)actualSize:(id)sender;
- (void)fitPage:(id)sender;
- (void)fitWidth:(id)sender;
- (void)showDiagnostics:(id)sender;
@end
