#import "ApplicationMenus.h"
#import "FCMacDocumentController.h"

@implementation ApplicationMenus
+ (NSMenu *)mainMenuWithDocumentController:(FCMacDocumentController *)controller {
    NSMenu *menu = [[NSMenu alloc] init];
    NSMenuItem *appItem = [[NSMenuItem alloc] init];
    [menu addItem:appItem];
    NSMenu *appMenu = [[NSMenu alloc] initWithTitle:@"Fluidic"];
    [appMenu addItemWithTitle:@"Quit Fluidic" action:@selector(terminate:) keyEquivalent:@"q"];
    appItem.submenu = appMenu;
    NSMenuItem *fileItem = [[NSMenuItem alloc] init];
    [menu addItem:fileItem];
    NSMenu *file = [[NSMenu alloc] initWithTitle:@"File"];
    NSMenuItem *newItem = [file addItemWithTitle:@"New…" action:@selector(newDocument:) keyEquivalent:@"n"];
    newItem.target = controller;
    NSMenuItem *openItem = [file addItemWithTitle:@"Open…" action:@selector(openDocument:) keyEquivalent:@"o"];
    openItem.target = controller;
    [file addItem:[NSMenuItem separatorItem]];
    [file addItemWithTitle:@"Close" action:@selector(performClose:) keyEquivalent:@"w"];
    fileItem.submenu = file;
    NSMenuItem *editItem = [[NSMenuItem alloc] init];
    [menu addItem:editItem];
    NSMenu *edit = [[NSMenu alloc] initWithTitle:@"Edit"];
    [edit addItemWithTitle:@"Cut" action:@selector(cut:) keyEquivalent:@"x"];
    [edit addItemWithTitle:@"Copy" action:@selector(copy:) keyEquivalent:@"c"];
    [edit addItemWithTitle:@"Paste" action:@selector(paste:) keyEquivalent:@"v"];
    [edit addItemWithTitle:@"Select All" action:@selector(selectAll:) keyEquivalent:@"a"];
    editItem.submenu = edit;
    return menu;
}
@end
