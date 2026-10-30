#pragma once
#import <AppKit/AppKit.h>
#include "MusicDocument.h"
#include "Localization.h"
#include <initializer_list>
#include <string_view>

namespace finalerev { class UndoHistory; }

NSString *FCStringWithUTF8(const std::string& value);
// Catalog text in the current language, with {N} placeholders filled from args.
NSString *FCText(finalerev::localization::TextId id, std::initializer_list<finalerev::localization::Argument> args = {});

// One document window: owns that document's UndoHistory and Selection.
// Undo/Redo reach it through the window's undo manager (menu and keyboard
// alike); an editable text control keeps its own text undo.
@interface MusicWindowController : NSWindowController <NSWindowDelegate>
- (instancetype)initWithDocument:(std::shared_ptr<finalerev::MusicDocument>)document;
// nullptr after the window closes.
@property(readonly) finalerev::UndoHistory *history;
- (void)saveDocument:(id)sender;
- (void)saveDocumentAs:(id)sender;
@end
