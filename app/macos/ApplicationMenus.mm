#import "ApplicationMenus.h"
#import "FCMacDocumentController.h"
#import "MusicWindowController.h"

@implementation ApplicationMenus
+ (NSMenu *)mainMenuWithDocumentController:(FCMacDocumentController *)controller {
    NSMenu *menu = [[NSMenu alloc] init];
    NSMenuItem *appItem = [[NSMenuItem alloc] init];
    [menu addItem:appItem];
    NSMenu *appMenu = [[NSMenu alloc] initWithTitle:@"Fluidic"];
    [appMenu addItemWithTitle:FCText(finalerev::localization::TextId::MenuQuitApp, {"Fluidic"}) action:@selector(terminate:) keyEquivalent:@"q"];
    appItem.submenu = appMenu;
    NSMenuItem *fileItem = [[NSMenuItem alloc] init];
    [menu addItem:fileItem];
    NSMenu *file = [[NSMenu alloc] initWithTitle:FCText(finalerev::localization::TextId::MenuFile)];
    NSMenuItem *newItem = [file addItemWithTitle:FCText(finalerev::localization::TextId::MenuNew) action:@selector(newDocument:) keyEquivalent:@"n"];
    newItem.target = controller;
    NSMenuItem *openItem = [file addItemWithTitle:FCText(finalerev::localization::TextId::MenuOpen) action:@selector(openDocument:) keyEquivalent:@"o"];
    openItem.target = controller;
    [file addItem:[NSMenuItem separatorItem]];
    [file addItemWithTitle:FCText(finalerev::localization::TextId::MenuClose) action:@selector(performClose:) keyEquivalent:@"w"];
    fileItem.submenu = file;
    NSMenuItem *editItem = [[NSMenuItem alloc] init];
    [menu addItem:editItem];
    NSMenu *edit = [[NSMenu alloc] initWithTitle:FCText(finalerev::localization::TextId::MenuEdit)];
    [edit addItemWithTitle:FCText(finalerev::localization::TextId::MenuCut) action:@selector(cut:) keyEquivalent:@"x"];
    [edit addItemWithTitle:FCText(finalerev::localization::TextId::MenuCopy) action:@selector(copy:) keyEquivalent:@"c"];
    [edit addItemWithTitle:FCText(finalerev::localization::TextId::MenuPaste) action:@selector(paste:) keyEquivalent:@"v"];
    [edit addItemWithTitle:FCText(finalerev::localization::TextId::MenuSelectAll) action:@selector(selectAll:) keyEquivalent:@"a"];
    editItem.submenu = edit;
    return menu;
}
@end
