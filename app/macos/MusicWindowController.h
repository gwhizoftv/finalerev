#pragma once
#import <AppKit/AppKit.h>
#include "MusicDocument.h"
#include "Localization.h"
#include "UndoHistory.h"
#include "DisplayList.h"
#include <initializer_list>
#include <memory>
#include <string_view>

@class MusView;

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
// Viewing only: none of these change the music or its saved state.
- (void)zoomIn:(id)sender;
- (void)zoomOut:(id)sender;
- (void)zoomToActualSize:(id)sender;
- (void)fitPage:(id)sender;
- (void)fitWidth:(id)sender;
- (void)selectPart:(id)sender;
- (void)showDiagnostics:(id)sender;
- (BOOL)displayPart:(std::uint16_t)part;
@property(readonly) MusView *scoreView;
@property(readonly) std::uint16_t displayedPart;
// The published layout, or null while none answers the current request.
@property(readonly) std::shared_ptr<const finalerev::layout::DisplayList> displayedLayout;
@property(readonly, getter=isLayoutPending) BOOL layoutPending;
@property(readonly) NSString *diagnosticsText;
@end
