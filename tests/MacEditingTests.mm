// AppKit editing adapter acceptance (opt-in: FINALEREV_APPKIT_EDITING_TESTS).
// Uses the real menus, window controllers and production editing library.
#import <AppKit/AppKit.h>
#import "ApplicationMenus.h"
#import "FCMacDocumentController.h"
#import "MusicWindowController.h"
#include "NoteEntry.h"
#include "UndoHistory.h"
#include <cstdlib>
#include <iostream>

static void require(bool ok, const char* message) {
    if (ok) return;
    std::cerr << "FAIL: " << message << '\n';
    std::exit(1);
}

static NSMenuItem *itemFor(NSMenu *menu, SEL action) {
    for (NSMenuItem *top in menu.itemArray)
        for (NSMenuItem *item in top.submenu.itemArray)
            if (item.action == action) return item;
    return nil;
}

static void insertRest(MusicWindowController *window, const std::shared_ptr<finalerev::MusicDocument>& document) {
    auto command = finalerev::NoteEntry::insertRest(*document,
        {document->token(), {0, 1, 1, 1, 1}, {0, 1}, std::nullopt}, {1024, 0});
    require(command.has_value() && window.history->execute(std::move(*command)).has_value(), "Edit through the window history");
}

int main() {
    @autoreleasepool {
        [NSApplication sharedApplication];
        finalerev::localization::setLanguage(finalerev::localization::Language::English);
        FCMacDocumentController *documents = [[FCMacDocumentController alloc] init];
        NSMenu *menu = [ApplicationMenus mainMenuWithDocumentController:documents];
        NSMenuItem *undo = itemFor(menu, @selector(undo:)), *redo = itemFor(menu, @selector(redo:));
        require(undo && !undo.target && [undo.keyEquivalent isEqualToString:@"z"] &&
            undo.keyEquivalentModifierMask == NSEventModifierFlagCommand, "Undo menu item and Command-Z");
        require(redo && !redo.target && [redo.keyEquivalent isEqualToString:@"z"] &&
            redo.keyEquivalentModifierMask == (NSEventModifierFlagCommand | NSEventModifierFlagShift), "Redo menu item and Shift-Command-Z");
        require(itemFor(menu, @selector(saveDocument:)) && itemFor(menu, @selector(saveDocumentAs:)), "Save menu items");

        auto first = finalerev::MusicDocument::create("First");
        auto second = finalerev::MusicDocument::create("Second");
        MusicWindowController *a = [[MusicWindowController alloc] initWithDocument:first];
        MusicWindowController *b = [[MusicWindowController alloc] initWithDocument:second];
        NSUndoManager *scoreA = a.window.undoManager, *scoreB = b.window.undoManager;
        require(scoreA && scoreB && scoreA != scoreB && !scoreA.canUndo && !scoreB.canUndo, "Per-window score undo managers");

        insertRest(a, first);
        require(scoreA.canUndo && !scoreB.canUndo && [scoreA.undoMenuItemTitle isEqualToString:@"Undo Insert Rest"],
            "Undo availability and label follow the window's document");
        require(a.window.documentEdited && !b.window.documentEdited, "Edited indicator");
        // The menu/keyboard action and the manager reach the same history operation.
        require([a.window tryToPerform:@selector(undo:) with:nil] && !a.history->canUndo() && a.history->canRedo(),
            "undo: action did not reach the score history");
        require([scoreA.redoMenuItemTitle isEqualToString:@"Redo Insert Rest"] && !a.window.documentEdited, "Redo label");
        require([a.window tryToPerform:@selector(redo:) with:nil] && a.history->canUndo() && !b.history->canUndo(),
            "redo: action or window isolation");

        // An editable text control keeps ordinary text undo.
        NSTextField *field = [[NSTextField alloc] initWithFrame:NSMakeRect(10, 10, 120, 24)];
        [a.window.contentView addSubview:field];
        require([a.window makeFirstResponder:field] && a.window.undoManager != scoreA, "Text editing used the score history");
        [a.window makeFirstResponder:nil];
        require(a.window.undoManager == scoreA, "Score history not restored after text editing");

        // Closing one window releases its history; the other keeps working.
        [b close];
        require(b.history == nullptr && !scoreB.canUndo, "Closed window still dispatches");
        require(a.history->canUndo() && a.history->undo().has_value(), "Closing one window affected another");
        std::cout << "PASS: AppKit undo/redo routing, labels, text focus, window isolation and close\n";
    }
    return 0;
}
