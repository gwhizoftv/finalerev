#import <AppKit/AppKit.h>
#import "MusicWindowController.h"
#import "ApplicationMenus.h"
#import "FinaleAppDelegate.h"
#import "MusView.h"
#import "CoreTextFontMetrics.h"
#include "ScoreView.h"
#include <nlohmann/json.hpp>
#include <chrono>
#include <fstream>
#include "NoteEntry.h"
#include "PageLayout.h"
#include <cmath>
#include <cstdlib>
#include <filesystem>
#include <iostream>
#include <stdexcept>

using namespace finalerev;
namespace fs = std::filesystem;
static void require(bool condition, const char *message) { if (!condition) throw std::runtime_error(message); }
template<class T> static T take(Result<T> value) { if (!value) throw std::runtime_error(value.error().message()); return std::move(*value); }
static NSURL *url(const fs::path& path) { return [NSURL fileURLWithPath:FCStringWithUTF8(path.string())]; }
static std::string self_describe(const layout::DisplayList& list) {
    std::string text;
    for (const auto& d : list.diagnostics) text += layout::describe(d) + "; ";
    return text;
}
static void pumpEvents(NSTimeInterval seconds) {
    NSDate *end = [NSDate dateWithTimeIntervalSinceNow:seconds];
    while (end.timeIntervalSinceNow > 0) {
        NSEvent *event = [NSApp nextEventMatchingMask:NSEventMaskAny untilDate:end inMode:NSDefaultRunLoopMode dequeue:YES];
        if (event) [NSApp sendEvent:event];
        [NSApp updateWindows];
    }
}

// Attended native measurement: FINALEREV_LAYOUT_TIMING_INPUTS lists score paths
// separated by ':' and FINALEREV_LAYOUT_TIMING names a new JSON file. Each score
// is projected, laid out with Core Text metrics and redrawn 20 times (warm),
// after one cold run; samples are milliseconds.
static void nativeTiming() {
    const char* inputs=std::getenv("FINALEREV_LAYOUT_TIMING_INPUTS");
    const char* output=std::getenv("FINALEREV_LAYOUT_TIMING");
    if (!inputs || !output) return;
    using clock=std::chrono::steady_clock;
    auto ms=[](auto a,auto b){return std::chrono::duration<double,std::milli>(b-a).count();};
    nlohmann::json results=nlohmann::json::array();
    std::string list(inputs);
    for (std::size_t start=0;start<=list.size();) {
        const auto end=list.find(':',start);
        const std::string path=list.substr(start,end==std::string::npos?std::string::npos:end-start);
        start=end==std::string::npos?list.size()+1:end+1;
        if (path.empty()) continue;
        auto document=MusicDocument::open(path);
        auto metrics=std::make_shared<const CoreTextFontMetrics>();
        MusView *view=[[MusView alloc] initWithMetrics:metrics];
        nlohmann::json projection=nlohmann::json::array(), geometry=nlohmann::json::array(), redraw=nlohmann::json::array();
        std::size_t pages=0,primitives=0; int status=0;
        nlohmann::json fonts=nlohmann::json::array();
        for (int run=0;run<21;++run) {
            auto t0=clock::now();
            auto score=take(document->snapshot().scoreView(0));
            auto t1=clock::now();
            auto laid=take(layout::build(*score,*metrics));
            auto t2=clock::now();
            view.displayList=laid;
            NSBitmapImageRep *bitmap=[view bitmapImageRepForCachingDisplayInRect:view.bounds];
            auto t3=clock::now();
            [view cacheDisplayInRect:view.bounds toBitmapImageRep:bitmap];
            auto t4=clock::now();
            projection.push_back(ms(t0,t1)); geometry.push_back(ms(t1,t2)); redraw.push_back(ms(t3,t4));
            pages=laid->pages.size(); primitives=laid->primitives; status=static_cast<int>(laid->status);
            fonts=nlohmann::json::array();
            for (const auto& font : laid->fonts) fonts.push_back({{"family",font.family},{"postScriptName",font.postScriptName},{"version",font.version}});
        }
        const auto name=fs::path(path).filename().string();
        results.push_back({{"input",name},{"pages",pages},{"primitives",primitives},{"status",status},{"fonts",fonts},
            {"projectionMs",projection},{"layoutMs",geometry},{"redrawAllPagesMs",redraw},{"note","sample 0 is cold; 1-20 warm"}});
    }
    require(!fs::exists(output),"Timing output exists");
    std::ofstream out(output); out<<results.dump(2)<<'\n';
    require(bool(out),"Timing output failed");
}

int main() {
    @autoreleasepool {
        [NSApplication sharedApplication];
        [NSApp setActivationPolicy:NSApplicationActivationPolicyRegular];
        [NSApp finishLaunching];
        const fs::path root = fs::temp_directory_path() / ("fluidic-appkit-" + std::string(NSUUID.UUID.UUIDString.UTF8String));
        fs::create_directory(root);
        MusicWindowController *a = nil, *b = nil;
        try {
            auto first = MusicDocument::create("Editing A");
            auto second = MusicDocument::create("Editing B");
            a = [[MusicWindowController alloc] initWithDocument:first recoveryDirectory:url(root / "recovery")];
            b = [[MusicWindowController alloc] initWithDocument:second recoveryDirectory:url(root / "recovery")];
            NSApp.mainMenu = [ApplicationMenus mainMenuWithDocumentController:nil];
            const MusicalContext context{0,1,1,1,1};
            auto insert = [&](MusicWindowController *owner, const auto& document) {
                take([owner executeCommand:take(editing::NoteEntry::insertNote(*document,{context,{0,1},{}},{0,0},{1024,0}))]);
            };
            insert(a,first); insert(b,second);
            [a.window makeKeyAndOrderFront:nil];
            [b.window makeKeyAndOrderFront:nil];
            [NSApp activateIgnoringOtherApps:YES];
            // App activation is asynchronous, particularly when another app
            // had keyboard focus as this standalone test launched.
            NSDate *activationDeadline = [NSDate dateWithTimeIntervalSinceNow:3.0];
            while ((!NSApp.active || NSApp.keyWindow != b.window) && activationDeadline.timeIntervalSinceNow > 0) {
                [b.window makeKeyWindow];
                pumpEvents(0.05);
            }
            if (NSApp.keyWindow != b.window) std::cerr << "AppKit activation: active=" << NSApp.active
                << " policy=" << NSApp.activationPolicy << " visible=" << b.window.visible
                << " canBecomeKey=" << b.window.canBecomeKeyWindow << " keyWindow=" << NSApp.keyWindow << '\n';
            require(NSApp.keyWindow == b.window,"Second document did not become key");
            auto undoKey=[NSEvent keyEventWithType:NSEventTypeKeyDown location:NSZeroPoint modifierFlags:NSEventModifierFlagCommand
                timestamp:0 windowNumber:b.window.windowNumber context:nil characters:@"z" charactersIgnoringModifiers:@"z" isARepeat:NO keyCode:6];
            require([NSApp.mainMenu performKeyEquivalent:undoKey],"Command-Z did not route through the menu/responder chain");
            require(take(second->entries(context)).empty() && take(first->entries(context)).size()==1,"Undo affected the wrong window");
            pumpEvents(0.05);
            for (NSMenuItem *item in NSApp.mainMenu.itemArray) [item.submenu update];
            auto redoKey=[NSEvent keyEventWithType:NSEventTypeKeyDown location:NSZeroPoint modifierFlags:(NSEventModifierFlagCommand|NSEventModifierFlagShift)
                timestamp:0 windowNumber:b.window.windowNumber context:nil characters:@"Z" charactersIgnoringModifiers:@"Z" isARepeat:NO keyCode:6];
            const BOOL routed=[NSApp.mainMenu performKeyEquivalent:redoKey];
            if (!routed) for (NSMenuItem *rootItem in NSApp.mainMenu.itemArray) for (NSMenuItem *item in rootItem.submenu.itemArray)
                if (item.action==@selector(redo:)) std::cerr<<"Redo shortcut="<<item.keyEquivalent.UTF8String<<" user="<<item.userKeyEquivalent.UTF8String<<" modifiers="<<item.keyEquivalentModifierMask<<" enabled="<<item.enabled<<" manager="<<b.window.undoManager.canRedo<<'\n';
            require(routed,"Shift-Command-Z did not route through the menu/responder chain");
            require(take(second->entries(context)).size()==1,"Keyboard Redo did not restore the entry");
            auto note = take(second->entries(context)).front().notes.front().handle;
            NSMenuItem *undo = [[NSMenuItem alloc] initWithTitle:@"" action:@selector(undo:) keyEquivalent:@"z"];
            for (auto language : localization::languages()) {
                localization::setLanguage(language);
                require([b validateMenuItem:undo],"Undo should be enabled");
                require([undo.title isEqualToString:FCText(localization::TextId::MenuUndoAction,{localization::text(localization::TextId::EditNotes)})],"Undo label is not localized");
            }
            localization::setLanguage(localization::Language::English);
            NSTextView *text = [[NSTextView alloc] initWithFrame:NSMakeRect(20,20,180,40)];
            text.allowsUndo = YES;
            [b.window.contentView addSubview:text];
            [b.window makeFirstResponder:text];
            [text insertText:@"text" replacementRange:NSMakeRange(NSNotFound,0)];
            [text breakUndoCoalescing];
            require(text.undoManager.canUndo,"Text undo was not recorded");
            require([NSApp sendAction:@selector(undo:) to:nil from:nil],"Text undo did not route");
            require(text.string.length==0 && take(second->entries(context)).size()==1,"Music intercepted text undo");
            [NSApp sendAction:@selector(redo:) to:nil from:nil];
            require([text.string isEqualToString:@"text"],"Text redo failed");
            [b.window makeFirstResponder:b.window];
            [text removeFromSuperview];
            NSTextField *field = [[NSTextField alloc] initWithFrame:NSMakeRect(20,20,180,24)];
            [b.window.contentView addSubview:field];
            [b.window makeFirstResponder:field];
            NSTextView *editor = (NSTextView *)b.window.firstResponder;
            require([editor isKindOfClass:NSTextView.class] && editor.isFieldEditor,"Text field did not acquire its ordinary field editor");
            editor.allowsUndo = YES;
            [editor insertText:@"field" replacementRange:NSMakeRange(NSNotFound,0)];
            [editor breakUndoCoalescing];
            require([NSApp sendAction:@selector(undo:) to:nil from:nil] && editor.string.length==0 &&
                take(second->entries(context)).size()==1,"Music intercepted field-editor undo");
            [b.window makeFirstResponder:b.window];[field removeFromSuperview];
            dispatch_async(dispatch_get_main_queue(), ^{ [NSApp stopModalWithCode:NSAlertSecondButtonReturn]; });
            require(![b canCloseDocument] && bool(second->entry(note.parent)),"Close Cancel discarded the document");
            dispatch_async(dispatch_get_main_queue(), ^{ [NSApp stopModalWithCode:NSModalResponseCancel]; });
            for (NSMenuItem *item in NSApp.mainMenu.itemArray) [item.submenu update];
            auto saveAsKey=[NSEvent keyEventWithType:NSEventTypeKeyDown location:NSZeroPoint modifierFlags:(NSEventModifierFlagCommand|NSEventModifierFlagShift)
                timestamp:0 windowNumber:b.window.windowNumber context:nil characters:@"S" charactersIgnoringModifiers:@"S" isARepeat:NO keyCode:1];
            require([NSApp.mainMenu performKeyEquivalent:saveAsKey],"Shift-Command-S did not route to Save As");
            require(second->nativePath().empty() && second->needsSave(),"Save panel Cancel changed the native destination or saved state");
            // Run the actual debounce timer, then reopen its native recovery file.
            pumpEvents(2.2);
            std::size_t recoveryCount=0;
            for (const auto& item : fs::directory_iterator(root / "recovery")) {
                auto recovered = MusicDocument::open(item.path());
                require(recovered->isRecovery() && recovered->needsSave() && recovered->nativePath().empty(),"Recovery was mistaken for the chosen destination");
                require(take(recovered->entries(context)).size()==1,"Recovery lost music");
                ++recoveryCount;
            }
            require(recoveryCount==2,"Debounced recovery did not save both windows");
            require(first->needsSave() && second->needsSave(),"Recovery marked an untitled document saved");
            require([a saveToURL:url(root / "a.fluidic") overwrite:NO],"First Save failed");
            require([b saveToURL:url(root / "b.fluidic") overwrite:NO],"Second Save failed");
            require(fs::is_empty(root / "recovery"),"Save retained stale recovery copies");
            take([b executeCommand:take(editing::NoteEntry::changePitch(*second,note,{2,0}))]);
            require(b.window.documentEdited,"Window did not observe musical dirty state");
            require(![b saveToURL:url(root / "missing" / "b.fluidic") overwrite:NO],"Save to absent directory succeeded");
            require(second->needsSave(),"Save failure marked document clean");
            require([b flushAutoSave],"Named auto-save failed");
            auto saved=MusicDocument::open(root / "b.fluidic");
            require(take(saved->entries(context)).front().notes.front().pitch==WrittenPitch{2,0},"Named auto-save wrote stale music");
            require(!b.window.documentEdited,"Auto-save did not refresh edited indicator");
            // Score view: published layout follows production edits, undo/redo and
            // part changes; navigation is per window and never changes saved state.
            auto published=[&](MusicWindowController *owner) {
                NSDate *deadline=[NSDate dateWithTimeIntervalSinceNow:15.0];
                while (owner.layoutPending && deadline.timeIntervalSinceNow>0) pumpEvents(0.02);
                require(!owner.layoutPending && owner.displayedLayout,"Score layout was not published");
                return owner.displayedLayout;
            };
            auto shownB=published(b);
            require(shownB->key.token==second->token() && shownB->key.revision==second->snapshot().revision(),"Window shows another document or revision");
            if (shownB->status==layout::LayoutStatus::Failed)
                std::cerr<<"Score view failed (font prerequisite?): "<<self_describe(*shownB)<<'\n';
            for (const auto& font : shownB->fonts) require(!font.postScriptName.empty() && !font.version.empty(),"Displayed font identity was not recorded");
            const auto beforeEdit=shownB->pages;
            take([b executeCommand:take(editing::NoteEntry::changePitch(*second,note,{4,0}))]);
            require(published(b)->key.revision==second->snapshot().revision(),"Edit did not refresh the score view");
            [b undo:nil];
            require(published(b)->pages==beforeEdit,"Undo did not restore the drawn music");
            [b redo:nil];
            require(published(b)->key.revision==second->snapshot().revision(),"Redo did not refresh the score view");
            take([b executeCommand:take(editing::NoteEntry::changePitch(*second,note,{5,0}))]);
            take([b executeCommand:take(editing::NoteEntry::changePitch(*second,note,{6,0}))]);
            require(published(b)->key.revision==second->snapshot().revision(),"A late layout replaced the newest revision");
            const bool savedStateA=first->needsSave(), savedStateB=second->needsSave();
            const CGFloat zoomB=b.scoreView.zoom;
            [a zoomIn:nil];
            require(a.scoreView.zoom>1 && b.scoreView.zoom==zoomB,"Zoom crossed windows");
            [a fitWidth:nil];
            const CGFloat fitted=a.scoreView.zoom;
            [a.window setContentSize:NSMakeSize(1300,800)];
            pumpEvents(0.2);
            require(a.scoreView.zoom>fitted,"Fit Width did not follow a resize");
            [a fitPage:nil];
            [a zoomOut:nil];
            [a zoomToActualSize:nil];
            require(a.scoreView.zoom==1,"Actual size");
            const layout::Point location{144,288};
            NSUInteger page=99; layout::Point back;
            require([a.scoreView pageLocationForViewPoint:[a.scoreView viewPointForPage:0 location:location] page:&page location:&back] &&
                page==0 && std::abs(back.x-location.x)<1e-9 && std::abs(back.y-location.y)<1e-9,"View/page coordinate inversion");
            require(first->needsSave()==savedStateA && second->needsSave()==savedStateB,"Viewing changed saved state");
            auto fixture=MusicDocument::open(FINALEREV_LAYOUT_FIXTURE);
            MusicWindowController *c=[[MusicWindowController alloc] initWithDocument:fixture recoveryDirectory:url(root / "recovery")];
            [c.window makeKeyAndOrderFront:nil];
            published(c);
            require([c displayPart:1] && published(c)->key.part==1 && c.displayedPart==1,"Linked part was not displayed");
            require(!fixture->isDirty() && !fixture->needsSave(),"Displaying a part dirtied the music");
            // Attended evidence: FINALEREV_SCORE_SNAPSHOT names a new PNG of the drawn part (view pixels only).
            if (const char* snapshot=std::getenv("FINALEREV_SCORE_SNAPSHOT")) {
                MusView *view=c.scoreView;
                NSBitmapImageRep *bitmap=[view bitmapImageRepForCachingDisplayInRect:view.bounds];
                [view cacheDisplayInRect:view.bounds toBitmapImageRep:bitmap];
                NSData *png=[bitmap representationUsingType:NSBitmapImageFileTypePNG properties:@{}];
                require(png && [png writeToFile:@(snapshot) options:NSDataWritingWithoutOverwriting error:nil],"Score snapshot was not written");
            }
            [c showDiagnostics:nil];
            pumpEvents(0.2);
            require(c.window.attachedSheet!=nil && c.diagnosticsText.length>0,"Diagnostics panel did not open");
            [c showDiagnostics:nil];
            pumpEvents(0.3);
            require(c.window.attachedSheet==nil,"Diagnostics panel did not close");
            require([c displayPart:0],"Score could not be redisplayed");
            [c.window close];
            pumpEvents(0.5);
            require(!c.displayedLayout,"A closed window published late layout work");
            FinaleAppDelegate *delegate = [[FinaleAppDelegate alloc] init];
            require([delegate applicationShouldTerminate:NSApp]==NSTerminateNow,"Clean application termination was rejected");
            require(!second->entry(note.parent),"Termination left document handles live");
            require(![a validateMenuItem:undo],"Closed controller retained history actions");
            nativeTiming();
            fs::remove_all(root);
            std::cout << "PASS: AppKit score view refresh, per-window zoom/fit, coordinate inversion, linked part, diagnostics and close; per-window history, localized responder actions, text/field-editor undo, close/Save Cancel, recovery timer, named auto-save, failure state and termination\n";
            return 0;
        } catch (const std::exception& error) {
            [a.window close]; [b.window close];
            std::cerr << "FAIL: " << error.what() << " (artifacts: " << root << ")\n";
            return 1;
        }
    }
}
