#import "ApplicationMenus.h"
#import "FCMacDocumentController.h"
#import "MusicWindowController.h"

using finalerev::localization::TextId;

@implementation ApplicationMenus
+ (NSMenu *)mainMenuWithDocumentController:(FCMacDocumentController *)controller {
    NSMenu *menu = [[NSMenu alloc] init];
    NSMenuItem *appItem = [[NSMenuItem alloc] init];
    [menu addItem:appItem];
    NSMenu *appMenu = [[NSMenu alloc] initWithTitle:@"Fluidic"];
    [appMenu addItemWithTitle:FCText(TextId::MenuQuitApp, {"Fluidic"}) action:@selector(terminate:) keyEquivalent:@"q"];
    appItem.submenu = appMenu;
    NSMenuItem *fileItem = [[NSMenuItem alloc] init];
    [menu addItem:fileItem];
    NSMenu *file = [[NSMenu alloc] initWithTitle:FCText(TextId::MenuFile)];
    NSMenuItem *newItem = [file addItemWithTitle:FCText(TextId::MenuNew) action:@selector(newDocument:) keyEquivalent:@"n"];
    newItem.target = controller;
    NSMenuItem *openItem = [file addItemWithTitle:FCText(TextId::MenuOpen) action:@selector(openDocument:) keyEquivalent:@"o"];
    openItem.target = controller;
    [file addItem:[NSMenuItem separatorItem]];
    [file addItemWithTitle:FCText(TextId::MenuClose) action:@selector(performClose:) keyEquivalent:@"w"];
    // Untargeted: the key document window's controller saves its own document.
    [file addItemWithTitle:FCText(TextId::MenuSave) action:@selector(saveDocument:) keyEquivalent:@"s"];
    NSMenuItem *saveAs = [file addItemWithTitle:FCText(TextId::MenuSaveAs) action:@selector(saveDocumentAs:) keyEquivalent:@"s"];
    saveAs.keyEquivalentModifierMask = NSEventModifierFlagCommand | NSEventModifierFlagShift;
    fileItem.submenu = file;
    NSMenuItem *editItem = [[NSMenuItem alloc] init];
    [menu addItem:editItem];
    NSMenu *edit = [[NSMenu alloc] initWithTitle:FCText(TextId::MenuEdit)];
    // Untargeted undo:/redo: reach the key window's undo manager, which is the
    // score history or, while a text control is editing, ordinary text undo.
    [edit addItemWithTitle:FCText(TextId::MenuUndo) action:@selector(undo:) keyEquivalent:@"z"];
    NSMenuItem *redo = [edit addItemWithTitle:FCText(TextId::MenuRedo) action:@selector(redo:) keyEquivalent:@"z"];
    redo.keyEquivalentModifierMask = NSEventModifierFlagCommand | NSEventModifierFlagShift;
    [edit addItem:[NSMenuItem separatorItem]];
    [edit addItemWithTitle:FCText(TextId::MenuCut) action:@selector(cut:) keyEquivalent:@"x"];
    [edit addItemWithTitle:FCText(TextId::MenuCopy) action:@selector(copy:) keyEquivalent:@"c"];
    [edit addItemWithTitle:FCText(TextId::MenuPaste) action:@selector(paste:) keyEquivalent:@"v"];
    [edit addItemWithTitle:FCText(TextId::MenuSelectAll) action:@selector(selectAll:) keyEquivalent:@"a"];
    editItem.submenu = edit;
    return menu;
}
@end
