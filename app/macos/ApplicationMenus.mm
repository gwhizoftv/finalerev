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
    [file addItemWithTitle:FCText(TextId::MenuSave) action:@selector(saveDocument:) keyEquivalent:@"s"];
    [file addItemWithTitle:FCText(TextId::MenuSaveAs) action:@selector(saveDocumentAs:) keyEquivalent:@"S"];
    [file addItem:[NSMenuItem separatorItem]];
    // Document actions, not NSView print:, so an editing field cannot take score output.
    [file addItemWithTitle:FCText(TextId::MenuPageSetup) action:@selector(runPageLayout:) keyEquivalent:@"P"];
    [file addItemWithTitle:FCText(TextId::MenuPrint) action:@selector(printDocument:) keyEquivalent:@"p"];
    [file addItem:[NSMenuItem separatorItem]];
    [file addItemWithTitle:FCText(TextId::MenuClose) action:@selector(performClose:) keyEquivalent:@"w"];
    fileItem.submenu = file;
    NSMenuItem *editItem = [[NSMenuItem alloc] init];
    [menu addItem:editItem];
    NSMenu *edit = [[NSMenu alloc] initWithTitle:FCText(TextId::MenuEdit)];
    [edit addItemWithTitle:FCText(TextId::MenuUndo) action:@selector(undo:) keyEquivalent:@"z"];
    // AppKit encodes Shift in an uppercase letter key equivalent.
    [edit addItemWithTitle:FCText(TextId::MenuRedo) action:@selector(redo:) keyEquivalent:@"Z"];
    [edit addItem:[NSMenuItem separatorItem]];
    [edit addItemWithTitle:FCText(TextId::MenuCut) action:@selector(cut:) keyEquivalent:@"x"];
    [edit addItemWithTitle:FCText(TextId::MenuCopy) action:@selector(copy:) keyEquivalent:@"c"];
    [edit addItemWithTitle:FCText(TextId::MenuPaste) action:@selector(paste:) keyEquivalent:@"v"];
    [edit addItemWithTitle:FCText(TextId::MenuSelectAll) action:@selector(selectAll:) keyEquivalent:@"a"];
    editItem.submenu = edit;
    return menu;
}
@end
