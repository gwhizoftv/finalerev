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
    [file addItemWithTitle:FCText(TextId::MenuPageSetup) action:@selector(pageSetup:) keyEquivalent:@"P"];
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
    // Score editing and navigation dispatch through the responder chain to the
    // key score window. Their bare-key shortcuts are handled only while the score
    // view has focus (see docs/INTERACTION.md), so text fields keep ordinary typing.
    NSMenuItem *notesItem = [[NSMenuItem alloc] init];
    [menu addItem:notesItem];
    NSMenu *notes = [[NSMenu alloc] initWithTitle:FCText(TextId::MenuNotes)];
    auto add = [&](TextId title, SEL action) { [notes addItemWithTitle:FCText(title) action:action keyEquivalent:@""]; };
    add(TextId::MenuInsertNote, @selector(insertNote:));
    add(TextId::MenuInsertRest, @selector(insertRest:));
    add(TextId::MenuAddChordNote, @selector(addChordNote:));
    add(TextId::MenuApplyPitch, @selector(applyPitch:));
    add(TextId::MenuApplyDuration, @selector(applyDuration:));
    [notes addItem:[NSMenuItem separatorItem]];
    add(TextId::MenuDeleteNote, @selector(deleteNote:));
    add(TextId::MenuDeleteEntry, @selector(deleteEntry:));
    [notes addItem:[NSMenuItem separatorItem]];
    add(TextId::MenuSelectEntry, @selector(selectEntry:));
    add(TextId::MenuPreviousEntry, @selector(previousEntry:));
    add(TextId::MenuNextEntry, @selector(nextEntry:));
    add(TextId::MenuPreviousStaff, @selector(previousStaff:));
    add(TextId::MenuNextStaff, @selector(nextStaff:));
    add(TextId::MenuClearSelection, @selector(clearSelection:));
    [notes addItem:[NSMenuItem separatorItem]];
    add(TextId::MenuEditTuplet, @selector(editTuplet:));
    add(TextId::MenuPartWidth, @selector(editPartWidth:));
    notesItem.submenu = notes;
    return menu;
}
@end
