#import <AppKit/AppKit.h>
#import "MusicWindowController.h"
#import "ApplicationMenus.h"
#import "FinaleAppDelegate.h"
#include "NoteEntry.h"
#include "PageLayout.h"
#include "ScoreDrawing.h"
#include <nlohmann/json.hpp>
#include <chrono>
#include <fstream>
#include <sys/resource.h>
#include <filesystem>
#include <iostream>
#include <stdexcept>

using namespace finalerev;
namespace fs = std::filesystem;
static void require(bool condition, const char *message) { if (!condition) throw std::runtime_error(message); }
template<class T> static T take(Result<T> value) { if (!value) throw std::runtime_error(value.error().message()); return std::move(*value); }
static NSURL *url(const fs::path& path) { return [NSURL fileURLWithPath:FCStringWithUTF8(path.string())]; }
static void pumpEvents(NSTimeInterval seconds) {
    NSDate *end = [NSDate dateWithTimeIntervalSinceNow:seconds];
    while (end.timeIntervalSinceNow > 0) {
        NSEvent *event = [NSApp nextEventMatchingMask:NSEventMaskAny untilDate:end inMode:NSDefaultRunLoopMode dequeue:YES];
        if (event) [NSApp sendEvent:event];
        [NSApp updateWindows];
    }
}

static void waitLayout(MusicWindowController* owner,const std::shared_ptr<MusicDocument>& document,std::uint16_t part=0) {
    NSDate* deadline=[NSDate dateWithTimeIntervalSinceNow:8];
    while(deadline.timeIntervalSinceNow>0) {
        auto list=[owner.scoreView displayList];
        if(list && list->key.document==document->token() && list->key.revision==document->snapshot().revision() && list->key.part==part)return;
        pumpEvents(0.01);
    }
    throw std::runtime_error("Native layout did not publish the current revision");
}
static int nativeLayoutEvidence(const fs::path& input,const fs::path& output,std::uint16_t part=0) {
    auto doc=MusicDocument::open(input);fs::create_directories(output);
    NSWindow* window=[[NSWindow alloc] initWithContentRect:NSMakeRect(0,0,900,760) styleMask:NSWindowStyleMaskTitled|NSWindowStyleMaskResizable backing:NSBackingStoreBuffered defer:NO];
    window.releasedWhenClosed=NO;
    NSScrollView* scroll=[[NSScrollView alloc] initWithFrame:window.contentView.bounds];scroll.hasVerticalScroller=YES;
    MusView* view=[[MusView alloc] initWithFrame:scroll.bounds];scroll.documentView=view;[window.contentView addSubview:scroll];
    [window makeKeyAndOrderFront:nil];pumpEvents(.05);
    nlohmann::json report={{"input",input.string()},{"metrics","production CoreText"},{"runs",20},{"note","projection, geometry and native bitmap redraw; separate production-window publication includes owner-thread extraction, serial queue and main-thread completion, excluding file decoding"}};
    std::vector<double> projections,layouts,redraws,totals;
    auto ms=[](auto start,auto end){return std::chrono::duration<double,std::milli>(end-start).count();};
    for(int i=0;i<21;++i) {
        auto start=std::chrono::steady_clock::now();auto score=take(doc->snapshot().scoreView(part));auto projected=std::chrono::steady_clock::now();
        auto fonts=std::make_shared<layout::CoreTextFontMetrics>();auto list=layout::PageLayout::build(*score,*fonts);auto built=std::chrono::steady_clock::now();
        [view display:list fonts:fonts];[view fitWidth];
        NSRect visible=view.visibleRect;NSBitmapImageRep* bitmap=[view bitmapImageRepForCachingDisplayInRect:visible];
        [view cacheDisplayInRect:visible toBitmapImageRep:bitmap];auto drawn=std::chrono::steady_clock::now();
        if(i==0) {
            report["cold"]={{"projectionMs",ms(start,projected)},{"layoutMs",ms(projected,built)},{"drawMs",ms(built,drawn)},{"totalMs",ms(start,drawn)}};
            NSData* png=[bitmap representationUsingType:NSBitmapImageFileTypePNG properties:@{}];require([png writeToURL:url(output/"view.png") atomically:YES],"Cannot save native evidence screenshot");
            report["fonts"]=nlohmann::json::array();for(const auto& f:list->fonts)report["fonts"].push_back({{"postScript",f.postScript},{"version",f.version},{"sha256",f.fingerprint}});
            report["pages"]=list->pages.size();report["primitives"]=list->primitives.size();report["outcome"]=int(list->outcome);
            report["diagnostics"]=nlohmann::json::array();for(const auto& d:list->diagnostics)report["diagnostics"].push_back(d.message());
            report["backingScale"]=window.backingScaleFactor;report["zoom"]=view.zoom;
            report["part"]=part;report["glyphs"]=nlohmann::json::array();report["regions"]=nlohmann::json::array();
            for(const auto& p:list->primitives)if(auto g=std::get_if<layout::MusicGlyph>(&p.drawing))
                report["glyphs"].push_back({{"name",g->semantic},{"page",p.page},{"staff",p.source.context.staff},{"measure",p.source.context.measure},{"entry",p.source.entry},{"note",p.source.note},{"origin",{g->origin.x,g->origin.y}},{"ink",{p.ink.x,p.ink.y,p.ink.width,p.ink.height}},{"size",g->size}});
            for(const auto& r:list->regions)report["regions"].push_back({{"kind",int(r.source.kind)},{"page",r.page},{"staff",r.source.context.staff},{"measure",r.source.context.measure},{"bounds",{r.bounds.x,r.bounds.y,r.bounds.width,r.bounds.height}}});
        } else {projections.push_back(ms(start,projected));layouts.push_back(ms(projected,built));redraws.push_back(ms(built,drawn));totals.push_back(ms(start,drawn));}
    }
    auto summary=[](std::vector<double> v){std::sort(v.begin(),v.end());return nlohmann::json{{"samples",v},{"p50",v[9]},{"p95",v[18]},{"max",v.back()}};};
    report["projectionMs"]=summary(projections);report["layoutMs"]=summary(layouts);report["redrawMs"]=summary(redraws);report["totalMs"]=summary(totals);
    std::vector<double> publications;
    for(int i=0;i<21;++i) {
        @autoreleasepool {
            auto current=MusicDocument::open(input);
            auto start=std::chrono::steady_clock::now();
            MusicWindowController* owner=[[MusicWindowController alloc] initWithDocument:current recoveryDirectory:url(output/"recovery")];
            if(part)[owner selectPart:part];
            [owner showWindow:nil];waitLayout(owner,current,part);
            auto end=std::chrono::steady_clock::now();
            auto published=[owner.scoreView displayList];
            require(published->outcome!=layout::Outcome::Cancelled,"Evidence published a cancelled layout");
            if(i==0){report["coldWindowPublicationMs"]=ms(start,end);report["windowOutcome"]=int(published->outcome);}
            else publications.push_back(ms(start,end));
            [owner.window close];
        }
    }
    report["windowPublicationMs"]=summary(publications);
    rusage usage{};getrusage(RUSAGE_SELF,&usage);report["peakRssBytes"]=usage.ru_maxrss;
    std::ofstream(output/"native-layout.json")<<report.dump(2)<<'\n';[window close];return 0;
}
@interface MusicWindowController (Testing)
- (NSString *)musicUndoTitle;
@end
static std::string read(const fs::path& path){std::ifstream f(path,std::ios::binary);return std::string(std::istreambuf_iterator<char>(f),{});}
// Stage 5C: prepare a job through the production controller path.
static std::shared_ptr<const FCPrintJob> preparePrint(MusicWindowController* owner) {
    __block std::shared_ptr<const FCPrintJob> result;__block NSString* failure=nil;__block bool done=false;
    [owner preparePrintJob:^(std::shared_ptr<const FCPrintJob> job,NSString* error){result=job;failure=error;done=true;}];
    NSDate* deadline=[NSDate dateWithTimeIntervalSinceNow:8];
    while(!done && deadline.timeIntervalSinceNow>0)pumpEvents(.01);
    if(!result)throw std::runtime_error(failure?failure.UTF8String:"Print job preparation timed out");
    return result;
}
static std::size_t pdfPages(const fs::path& path,NSSize* media=nullptr) {
    CGPDFDocumentRef document=CGPDFDocumentCreateWithURL((__bridge CFURLRef)url(path));
    if(!document)return 0;
    std::size_t pages=CGPDFDocumentGetNumberOfPages(document);
    if(media&&pages){auto box=CGPDFPageGetBoxRect(CGPDFDocumentGetPage(document,1),kCGPDFMediaBox);*media=box.size;}
    CGPDFDocumentRelease(document);return pages;
}
// Gray raster of one sheet at twice point resolution, either from a PDF page or
// from the shared painter under the planned placement.
static std::vector<std::uint8_t> raster(NSSize sheet,const std::function<void(CGContextRef)>& draw) {
    std::size_t w=std::size_t(sheet.width*2),h=std::size_t(sheet.height*2);std::vector<std::uint8_t> pixels(w*h,255);
    CGColorSpaceRef gray=CGColorSpaceCreateDeviceGray();
    CGContextRef context=CGBitmapContextCreate(pixels.data(),w,h,8,w,gray,kCGImageAlphaNone);CGColorSpaceRelease(gray);
    CGContextScaleCTM(context,2,2);draw(context);CGContextRelease(context);return pixels;
}
static std::vector<std::uint8_t> rasterPdf(const fs::path& path,std::size_t page,NSSize sheet) {
    CGPDFDocumentRef document=CGPDFDocumentCreateWithURL((__bridge CFURLRef)url(path));
    require(document,"PDF cannot be reopened");
    auto pixels=raster(sheet,[&](CGContextRef context){CGContextDrawPDFPage(context,CGPDFDocumentGetPage(document,page));});
    CGPDFDocumentRelease(document);return pixels;
}
static std::vector<std::uint8_t> rasterJob(const FCPrintJob& job,const layout::PrintPlacement& placement,NSSize sheet) {
    return raster(sheet,[&](CGContextRef context){
        CGContextTranslateCTM(context,0,sheet.height);CGContextScaleCTM(context,1,-1);
        CGContextTranslateCTM(context,placement.origin.x,placement.origin.y);CGContextScaleCTM(context,placement.pointsPerEvpu,placement.pointsPerEvpu);
        FCDrawScorePage(context,*job.list,placement.page,*job.fonts);});
}
static double difference(const std::vector<std::uint8_t>& a,const std::vector<std::uint8_t>& b) {
    std::size_t differ=0;for(std::size_t i=0;i<a.size();++i)if(std::abs(int(a[i])-int(b[i]))>96)++differ;
    return double(differ)/double(a.size());
}
static bool stagedFiles(const fs::path& directory) {
    for(const auto& item:fs::directory_iterator(directory))if(item.path().filename().string().find(".fluidic-pdf-")!=std::string::npos)return true;
    return false;
}
static int printEvidence(const fs::path& input,const fs::path& output,std::uint16_t part) {
    auto original=read(input);auto doc=MusicDocument::open(input);fs::create_directories(output);
    MusicWindowController* owner=[[MusicWindowController alloc] initWithDocument:doc recoveryDirectory:url(output/"recovery")];
    if(part)[owner selectPart:part];
    nlohmann::json report={{"input",input.string()},{"part",part},{"metrics","production CoreText"},{"route","FCWritePDF create-only; same job/view/staging as the print panel"}};
    try {
        auto job=preparePrint(owner);
        NSPrintInfo* settings=FCNewPrintInfo(*job->list);auto sheet=FCPrintSheet(settings);
        auto plan=layout::planPrint(*job->list,sheet);require(bool(plan),"Evidence plan rejected");
        auto pdf=output/(part?"part-"+std::to_string(part)+".pdf":std::string("score.pdf"));fs::remove(pdf);
        auto result=FCWritePDF(job,settings,{},url(pdf));
        require(result.status==FCOutputStatus::Succeeded,result.message?result.message.UTF8String:"PDF output failed");
        NSSize media{};report["title"]=job->title;report["pdf"]=pdf.string();report["pdfPages"]=pdfPages(pdf,&media);
        report["mediaBox"]={media.width,media.height};report["sheet"]={sheet.width,sheet.height};
        report["imageable"]={sheet.imageable.x,sheet.imageable.y,sheet.imageable.width,sheet.imageable.height};
        report["layoutPages"]=job->list->pages.size();report["outcome"]=int(job->list->outcome);
        report["placements"]=nlohmann::json::array();
        for(std::size_t i=0;i<plan->pages.size();++i) {
            const auto& p=plan->pages[i];
            double diff=difference(rasterPdf(pdf,i+1,media),rasterJob(*job,p,media));
            report["placements"].push_back({{"page",p.page+1},{"pointsPerEvpu",p.pointsPerEvpu},{"origin",{p.origin.x,p.origin.y}},{"pdfVsPainterPixelDifference",diff}});
        }
        report["fonts"]=nlohmann::json::array();
        for(const auto& f:job->list->fonts)report["fonts"].push_back({{"postScript",f.postScript},{"version",f.version},{"sha256",f.fingerprint}});
        report["notices"]=nlohmann::json::array();for(const auto& n:job->notices)report["notices"].push_back(n.message());
    } catch(const std::exception& error) {report["rejected"]=error.what();}
    require(read(input)==original,"Evidence source changed");
    [owner.window close];
    std::ofstream(output/(part?"print-part-"+std::to_string(part)+".json":std::string("print.json")))<<report.dump(2)<<'\n';
    std::cout<<"Wrote native print evidence\n";return 0;
}
int main(int argc,char** argv) {
    @autoreleasepool {
        [NSApplication sharedApplication];
        [NSApp setActivationPolicy:NSApplicationActivationPolicyRegular];
        [NSApp finishLaunching];
        if((argc==4||argc==5) && std::string_view(argv[1])=="--layout-evidence") {
            try{return nativeLayoutEvidence(argv[2],argv[3],argc==5?std::stoi(argv[4]):0);}
            catch(const std::exception& error){std::cerr<<"FAIL: "<<error.what()<<'\n';return 1;}
        }
        if((argc==4||argc==5) && std::string_view(argv[1])=="--print-evidence") {
            try{return printEvidence(argv[2],argv[3],argc==5?std::uint16_t(std::stoi(argv[4])):0);}
            catch(const std::exception& error){std::cerr<<"FAIL: "<<error.what()<<'\n';return 1;}
        }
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
            waitLayout(a,first);waitLayout(b,second);
            auto displayed=[b.scoreView displayList];
            require(!displayed->primitives.empty() && displayed->fonts.front().postScript=="Bravura","Native measured face missing");
            auto originalXml=second->snapshot().currentXml();bool dirty=second->isDirty(),needsSave=second->needsSave();
            for(double zoom:{.25,1.0,4.0}) {
                b.scoreView.zoom=zoom;
                layout::Point point{301,427};NSPoint screen=[b.scoreView viewPoint:point page:0];auto back=[b.scoreView pagePoint:screen page:0];
                require(std::abs(back.x-point.x)<1e-8 && std::abs(back.y-point.y)<1e-8,"View transform inversion");
            }
            [b fitPage:nil];require(b.scoreView.zoom>=.25 && b.scoreView.zoom<=4,"Fit page zoom range");
            [b fitWidth:nil];[b.window setContentSize:NSMakeSize(880,640)];[b.scoreView resizeViewport];
            require([b.scoreView displayList].get()==displayed.get() && originalXml==second->snapshot().currentXml() && second->isDirty()==dirty && second->needsSave()==needsSave,"Navigation changed music or rebuilt geometry");
            auto undoKey=[NSEvent keyEventWithType:NSEventTypeKeyDown location:NSZeroPoint modifierFlags:NSEventModifierFlagCommand
                timestamp:0 windowNumber:b.window.windowNumber context:nil characters:@"z" charactersIgnoringModifiers:@"z" isARepeat:NO keyCode:6];
            require([NSApp.mainMenu performKeyEquivalent:undoKey],"Command-Z did not route through the menu/responder chain");
            require(take(second->entries(context)).empty() && take(first->entries(context)).size()==1,"Undo affected the wrong window");
            waitLayout(b,second);require([b.scoreView displayList]->key.revision!=displayed->key.revision,"Undo left stale score");
            pumpEvents(0.05);
            for (NSMenuItem *item in NSApp.mainMenu.itemArray) [item.submenu update];
            auto redoKey=[NSEvent keyEventWithType:NSEventTypeKeyDown location:NSZeroPoint modifierFlags:(NSEventModifierFlagCommand|NSEventModifierFlagShift)
                timestamp:0 windowNumber:b.window.windowNumber context:nil characters:@"Z" charactersIgnoringModifiers:@"Z" isARepeat:NO keyCode:6];
            const BOOL routed=[NSApp.mainMenu performKeyEquivalent:redoKey];
            if (!routed) for (NSMenuItem *rootItem in NSApp.mainMenu.itemArray) for (NSMenuItem *item in rootItem.submenu.itemArray)
                if (item.action==@selector(redo:)) std::cerr<<"Redo shortcut="<<item.keyEquivalent.UTF8String<<" user="<<item.userKeyEquivalent.UTF8String<<" modifiers="<<item.keyEquivalentModifierMask<<" enabled="<<item.enabled<<" manager="<<b.window.undoManager.canRedo<<'\n';
            require(routed,"Shift-Command-Z did not route through the menu/responder chain");
            require(take(second->entries(context)).size()==1,"Keyboard Redo did not restore the entry");
            waitLayout(b,second);
            [b selectPart:99];[b selectPart:0];
            waitLayout(b,second);require([b.scoreView displayList]->key.part==0,"Obsolete part request replaced current score");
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
            require(![b.scoreView displayList],"Stale music remains visible while rebuilding");
            waitLayout(b,second);
            require(b.window.documentEdited,"Window did not observe musical dirty state");
            require(![b saveToURL:url(root / "missing" / "b.fluidic") overwrite:NO],"Save to absent directory succeeded");
            require(second->needsSave(),"Save failure marked document clean");
            require([b flushAutoSave],"Named auto-save failed");
            auto saved=MusicDocument::open(root / "b.fluidic");
            require(take(saved->entries(context)).front().notes.front().pitch==WrittenPitch{2,0},"Named auto-save wrote stale music");
            require(!b.window.documentEdited,"Auto-save did not refresh edited indicator");
            // Stage 5C: current-revision PDF output through the production job, view and staging.
            {
                fs::create_directory(root / "print");
                auto xml=second->snapshot().currentXml();bool dirty=second->isDirty(),needs=second->needsSave();auto native=second->nativePath();
                NSString* undoTitle=[b musicUndoTitle];BOOL edited=b.window.documentEdited;
                auto edit=preparePrint(b);
                [b undo:nil];waitLayout(b,second);auto undone=preparePrint(b);
                [b redo:nil];waitLayout(b,second);auto redone=preparePrint(b);
                require(edit->list->key.revision!=undone->list->key.revision && redone->list->key.revision==second->snapshot().revision(),"Print jobs did not capture their revisions");
                NSPrintInfo* settings=FCNewPrintInfo(*edit->list);auto sheet=FCPrintSheet(settings);NSSize paper=NSMakeSize(sheet.width,sheet.height);
                std::vector<std::vector<std::uint8_t>> pages;
                for(auto [job,name]:{std::pair{edit,"edit.pdf"},std::pair{undone,"undo.pdf"},std::pair{redone,"redo.pdf"}}) {
                    auto result=FCWritePDF(job,settings,{},url(root/"print"/name));
                    require(result.status==FCOutputStatus::Succeeded,result.message?result.message.UTF8String:"PDF output failed");
                    NSSize media{};require(pdfPages(root/"print"/name,&media)==1 && std::abs(media.width-paper.width)<1 && std::abs(media.height-paper.height)<1,"PDF page count or media box");
                    auto plan=layout::planPrint(*job->list,sheet);
                    pages.push_back(rasterPdf(root/"print"/name,1,paper));
                    require(difference(pages.back(),rasterJob(*job,plan->pages[0],paper))<0.002,"PDF differs from the shared painter");
                }
                require(difference(pages[0],pages[1])>0 && difference(pages[0],pages[2])==0,"Edit/undo/redo output does not follow the current music");
                // A multi-page projection: page ranges select exact pages.
                auto three=*take(second->snapshot().scoreView());
                for(int id:{2,3}){auto m=three.measures[0];m.id=id;m.pageBreak=true;three.measures.push_back(m);}
                auto multi=FCPreparePrintJob(std::make_shared<const ScoreView>(three),"multi",{});require(bool(multi) && (*multi)->list->pages.size()==3,"Multi-page job");
                require(FCWritePDF(*multi,settings,{2,3},url(root/"print"/"range.pdf")).status==FCOutputStatus::Succeeded && pdfPages(root/"print"/"range.pdf")==2,"Page range output");
                auto badRange=FCWritePDF(*multi,settings,{4,4},url(root/"print"/"bad.pdf"));
                require(badRange.status==FCOutputStatus::Failed && !fs::exists(root/"print"/"bad.pdf"),"Out-of-range output produced a file");
                // Landscape, margins and actual size through the same native path.
                NSPrintInfo* custom=[settings copy];custom.orientation=NSPaperOrientationLandscape;
                custom.dictionary[@"FCPrintMarginLeft"]=@72;custom.dictionary[@"FCPrintMarginTop"]=@36;
                require(FCWritePDF(edit,custom,{},url(root/"print"/"landscape.pdf")).status==FCOutputStatus::Succeeded,"Landscape output");
                NSSize wide{};pdfPages(root/"print"/"landscape.pdf",&wide);require(std::max(wide.width,wide.height)>=sheet.height-1 && std::abs(std::min(wide.width,wide.height)-sheet.width)<1,"Landscape media box");
                custom.dictionary[@"FCPrintScaling"]=@1;
                require(FCWritePDF(edit,custom,{},url(root/"print"/"actual.pdf")).status==FCOutputStatus::Failed && !fs::exists(root/"print"/"actual.pdf"),"Clipped actual-size output produced a file");
                // Destinations: protected native score (also via aliases), create-only collisions, absent parents.
                auto scoreBytes=read(root/"b.fluidic");
                fs::create_symlink(root/"b.fluidic",root/"print"/"symlink.pdf");fs::create_hard_link(root/"b.fluidic",root/"print"/"hardlink.pdf");
                for(auto target:{root/"b.fluidic",root/"print"/"symlink.pdf",root/"print"/"hardlink.pdf"}) {
                    auto result=FCWritePDF(edit,settings,{},url(target));
                    require(result.status==FCOutputStatus::Failed && [result.message isEqualToString:FCText(localization::TextId::PdfProtectedDestination)],"PDF may replace the score file");
                }
                std::ofstream(root/"print"/"exists.pdf")<<"sentinel";
                auto collision=FCWritePDF(edit,settings,{},url(root/"print"/"exists.pdf"));
                require(collision.status==FCOutputStatus::Failed && read(root/"print"/"exists.pdf")=="sentinel","Create-only output replaced an existing file");
                require(FCWritePDF(edit,settings,{},url(root/"print"/"missing"/"x.pdf")).status==FCOutputStatus::Failed,"Output to an absent directory succeeded");
                require(read(root/"b.fluidic")==scoreBytes && !stagedFiles(root) && !stagedFiles(root/"print"),"Output left staged files or changed the score");
                require(xml==second->snapshot().currentXml() && dirty==second->isDirty() && needs==second->needsSave() && native==second->nativePath() &&
                    [undoTitle isEqualToString:[b musicUndoTitle]] && edited==b.window.documentEdited,"Output changed music, history or save state");
                // Cmd-P and Page Setup resolve to the key document, even from an editing field.
                [b.window makeKeyAndOrderFront:nil];pumpEvents(.05);
                NSTextField* field=[NSTextField textFieldWithString:@""];[b.window.contentView addSubview:field];[b.window makeFirstResponder:field];
                require([NSApp targetForAction:@selector(printDocument:) to:nil from:nil]==b && [NSApp targetForAction:@selector(runPageLayout:) to:nil from:nil]==b,"Print actions do not reach the key document");
                [b.window makeFirstResponder:b.window];[field removeFromSuperview];
                NSMenuItem* print=nil;for(NSMenuItem* item in NSApp.mainMenu.itemArray)for(NSMenuItem* sub in item.submenu.itemArray)if(sub.action==@selector(printDocument:))print=sub;
                require(print && [print.keyEquivalent isEqualToString:@"p"] && [print.title isEqualToString:FCText(localization::TextId::MenuPrint)] && [b validateMenuItem:print],"Print menu item");
            }
            FinaleAppDelegate *delegate = [[FinaleAppDelegate alloc] init];
            require([delegate applicationShouldTerminate:NSApp]==NSTerminateNow,"Clean application termination was rejected");
            require(!second->entry(note.parent),"Termination left document handles live");
            require(![a validateMenuItem:undo],"Closed controller retained history actions");
            pumpEvents(.1);require(![a.scoreView displayList] && ![b.scoreView displayList],"Closed window republished layout");
            fs::remove_all(root);
            std::cout << "PASS: AppKit per-window history, localized responder actions, text/field-editor undo, close/Save Cancel, recovery timer, named auto-save, failure state, current-revision PDF output and termination\n";
            return 0;
        } catch (const std::exception& error) {
            [a.window close]; [b.window close];
            std::cerr << "FAIL: " << error.what() << " (artifacts: " << root << ")\n";
            return 1;
        }
    }
}
