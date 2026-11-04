#import "ScorePrinting.h"
#import "MusicWindowController.h"
#include "ScoreDrawing.h"
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>
#include <cerrno>
#include <cstring>

using namespace finalerev;
using namespace finalerev::layout;
using localization::TextId;
namespace fs=std::filesystem;
namespace {
NSString* const actualKey=@"FCPrintActual";
NSArray<NSString*>* marginKeys(){return @[@"FCPrintTop",@"FCPrintRight",@"FCPrintBottom",@"FCPrintLeft"];}
NSString* errorText(const PrintError& e){return FCText(e.code);}
void normalize(NSPrintInfo* info) {
    info.scalingFactor=1;info.leftMargin=info.rightMargin=info.topMargin=info.bottomMargin=0;
    info.horizontalPagination=NSPrintingPaginationModeClip;info.verticalPagination=NSPrintingPaginationModeClip;
    info.horizontallyCentered=NO;info.verticallyCentered=NO;
    info.dictionary[NSPrintHeaderAndFooter]=@NO;
}
BOOL facesAvailable(const FCPrintJob& job) {
    for(const auto& f:job.display->fonts){auto font=job.fonts->copyFont(f,36);if(!font)return NO;CFRelease(font);}
    return YES;
}
// A receipt belongs to this operation; only native panel acceptance can authorize
// replacing a file. Programmatic output always uses create-only publication.
struct PDFDestination {
    fs::path destination,temporary;
    bool replace{};
    std::vector<fs::path> protectedPaths;
    bool protectedPath(const fs::path& path) const {
        for(const auto& score:protectedPaths)if(!score.empty()) {
            if(fs::weakly_canonical(path)==fs::weakly_canonical(score))return true;
            std::error_code ec;if(fs::equivalent(path,score,ec)&&!ec)return true;
        }
        return false;
    }
    bool prepare(NSURL* url,bool panelAccepted,NSString** error) {
        try {
            if(!url.isFileURL)throw std::runtime_error("destination");
            fs::path requested(url.fileSystemRepresentation);
            if(requested==temporary&&!temporary.empty())return true;
            if(!temporary.empty()||protectedPath(requested))throw std::runtime_error("protected destination");
            // Reject symlink destinations even when their target does not exist.
            auto type=fs::symlink_status(requested).type();
            bool exists=type!=fs::file_type::not_found;
            if((exists&&type!=fs::file_type::regular)||(exists&&!panelAccepted))throw std::runtime_error("destination exists");
            destination=requested;replace=exists&&panelAccepted;
            std::string pattern=(destination.parent_path()/".fluidic-print-XXXXXX").string();
            std::vector<char> name(pattern.begin(),pattern.end());name.push_back(0);
            int fd=mkstemp(name.data());if(fd<0)throw std::runtime_error("temporary creation");
            temporary=name.data();if(close(fd))throw std::runtime_error("temporary close");
            return true;
        } catch(...) {*error=FCText(TextId::PrintPath);return false;}
    }
    NSString* cleanup() {
        if(temporary.empty())return nil;
        std::error_code ec;fs::remove(temporary,ec);
        if(ec)return FCText(TextId::PrintCleanup,{temporary.string()});
        temporary.clear();return nil;
    }
    bool publish(const PrintPlan& plan,NSString** error) {
        CGPDFDocumentRef pdf=nullptr;
        try {
            if(temporary.empty()||protectedPath(destination))throw std::runtime_error("destination");
            auto url=[NSURL fileURLWithPath:FCStringWithUTF8(temporary.string())];
            pdf=CGPDFDocumentCreateWithURL((__bridge CFURLRef)url);
            if(!pdf||CGPDFDocumentGetNumberOfPages(pdf)!=plan.pages.size())throw std::runtime_error("PDF pages");
            for(std::size_t i=0;i<plan.pages.size();++i) {
                auto box=CGPDFPageGetBoxRect(CGPDFDocumentGetPage(pdf,i+1),kCGPDFMediaBox);
                const auto& sheet=plan.pages[i].sheet;
                if(!std::isfinite(box.size.width+box.size.height)||std::abs(box.size.width-sheet.width)>.1||std::abs(box.size.height-sheet.height)>.1)
                    throw std::runtime_error("PDF page dimensions");
            }
            CGPDFDocumentRelease(pdf);pdf=nullptr;
            int fd=open(temporary.c_str(),O_RDONLY|O_NOFOLLOW);if(fd<0)throw std::runtime_error("PDF open");
            int synced=fsync(fd),closed=close(fd);if(synced||closed)throw std::runtime_error("PDF flush");
            if(protectedPath(destination))throw std::runtime_error("protected destination");
            if(replace) {if(rename(temporary.c_str(),destination.c_str()))throw std::runtime_error("PDF replacement");temporary.clear();}
            else {if(link(temporary.c_str(),destination.c_str()))throw std::runtime_error("PDF destination exists or is unwritable");}
            return true;
        }catch(const std::exception& e){if(pdf)CGPDFDocumentRelease(pdf);*error=FCText(TextId::PrintFailure,{e.what()});return false;}
    }
};
}
FCPrintJobResult FCPreparePrintJob(std::shared_ptr<const ScoreView> projection,std::string title,
    std::vector<fs::path> protectedPaths,const LayoutOptions& options) {
    try {
    if(!projection)return std::unexpected(PrintError{TextId::PrintUnsupported,{}});
    auto job=std::make_shared<FCPrintJob>();job->projection=std::move(projection);job->title=std::move(title);
    job->protectedPaths=std::move(protectedPaths);job->fonts=std::make_shared<CoreTextFontMetrics>();
    job->display=PageLayout::build(*job->projection,*job->fonts,options);
    auto plan=planPrint(*job->display,{});
    if(!plan)return std::unexpected(plan.error());
    if(!facesAvailable(*job))return std::unexpected(PrintError{TextId::PrintUnsupported,{}});
    return job;
    } catch(const std::exception& error) {return std::unexpected(PrintError{TextId::PrintUnsupported,error.what()});}
}
PrintSettings FCPrintSettings(NSPrintInfo* info,bool selectedRange) {
    PrintSettings s;s.width=info.paperSize.width;s.height=info.paperSize.height;
    auto area=info.imageablePageBounds;s.imageable={area.origin.x,s.height-NSMaxY(area),area.size.width,area.size.height};
    auto d=info.dictionary;auto keys=marginKeys();s.margins={[d[keys[0]] doubleValue],[d[keys[1]] doubleValue],[d[keys[2]] doubleValue],[d[keys[3]] doubleValue]};
    s.scale=[d[actualKey] boolValue]?PrintScale::Actual:PrintScale::Fit;
    if(selectedRange&&d[NSPrintAllPages]&&![d[NSPrintAllPages] boolValue]) {
        auto first=[d[NSPrintFirstPage] integerValue],last=[d[NSPrintLastPage] integerValue];
        s.range={{first>0?std::size_t(first):0,last>0?std::size_t(last):0}};
    }
    return s;
}
NSPrintInfo* FCPrintInfoForJob(const FCPrintJob& job,NSPrintInfo* preferences) {
    const auto& p=job.display->pages.front().bounds;
    return FCPrintInfoForPaper(NSMakeSize(p.width/4,p.height/4),preferences);
}
NSPrintInfo* FCPrintInfoForPaper(NSSize paper,NSPrintInfo* preferences) {
    NSPrintInfo* info=[preferences?:NSPrintInfo.sharedPrintInfo copy];
    if(!preferences){info.orientation=paper.width>paper.height?NSPaperOrientationLandscape:NSPaperOrientationPortrait;info.paperSize=paper;}
    normalize(info);info.jobDisposition=NSPrintSpoolJob;
    [info.dictionary removeObjectForKey:NSPrintJobSavingURL];
    [info.dictionary removeObjectForKey:NSPrintJobSavingFileNameExtensionHidden];
    info.dictionary[NSPrintSelectionOnly]=@NO;
    info.dictionary[NSPrintPagesAcross]=@1;info.dictionary[NSPrintPagesDown]=@1;
    info.dictionary[NSPrintAllPages]=@YES;[info.dictionary removeObjectForKey:NSPrintFirstPage];[info.dictionary removeObjectForKey:NSPrintLastPage];
    for(NSString* key in marginKeys())if(!info.dictionary[key])info.dictionary[key]=@0;
    if(!info.dictionary[actualKey])info.dictionary[actualKey]=@0;
    return info;
}

@interface FCPrintView : NSView
- (instancetype)initWithJob:(std::shared_ptr<const FCPrintJob>)job;
- (NSString*)outputError;
@end
@implementation FCPrintView {
    std::shared_ptr<const FCPrintJob> _job;
    NSString* _outputError;
    NSPrintJobDispositionValue _blockedDisposition;
}
- (instancetype)initWithJob:(std::shared_ptr<const FCPrintJob>)job {if((self=[super initWithFrame:NSMakeRect(0,0,612,792)]))_job=std::move(job);return self;}
- (BOOL)isFlipped{return YES;}
- (NSString*)outputError{return _outputError;}
- (PrintResult)currentPlan {
    auto info=NSPrintOperation.currentOperation.printInfo;
    auto plan=planPrint(*_job->display,FCPrintSettings(info,true));
    if(!plan) {
        _outputError=errorText(plan.error());
        if(![info.jobDisposition isEqual:NSPrintCancelJob])_blockedDisposition=info.jobDisposition;
        info.jobDisposition=NSPrintCancelJob;
    } else {
        _outputError=nil;
        if(_blockedDisposition&&[info.jobDisposition isEqual:NSPrintCancelJob])info.jobDisposition=_blockedDisposition;
        _blockedDisposition=nil;
    }
    return plan;
}
- (BOOL)knowsPageRange:(NSRangePointer)range {
    // Keep explicit pagination even when cancelling; an empty range triggers
    // AppKit's modal "nothing to print" alert before it honors cancellation.
    *range=NSMakeRange(1,_job->display->pages.size());
    if(![self currentPlan])return YES;
    auto s=FCPrintSettings(NSPrintOperation.currentOperation.printInfo);
    [self setFrameSize:NSMakeSize(s.width,s.height*_job->display->pages.size())];
    *range=NSMakeRange(1,_job->display->pages.size());return YES;
}
- (NSRect)rectForPage:(NSInteger)page {
    if(page<1||std::size_t(page)>_job->display->pages.size())return NSZeroRect;
    auto s=FCPrintSettings(NSPrintOperation.currentOperation.printInfo);
    return NSMakeRect(0,(page-1)*s.height,s.width,s.height);
}
- (NSPoint)locationOfPrintRect:(NSRect)rect {(void)rect;return NSZeroPoint;}
- (void)drawRect:(NSRect)dirty {
    (void)dirty;
    auto op=NSPrintOperation.currentOperation;auto s=FCPrintSettings(op.printInfo);
    auto plan=[self currentPlan];if(!plan)return;
    NSInteger page=op.currentPage-1;
    if(page<0)return;
    auto placement=std::find_if(plan->pages.begin(),plan->pages.end(),[page](const auto& p){return p.sourcePage==std::size_t(page);});
    if(placement==plan->pages.end())return;
    auto p=*placement;CGContextRef c=NSGraphicsContext.currentContext.CGContext;
    CGContextSaveGState(c);CGContextTranslateCTM(c,0,page*s.height);
    CGContextClipToRect(c,CGRectMake(p.clip.x,p.clip.y,p.clip.width,p.clip.height));
    CGContextTranslateCTM(c,p.translation.x,p.translation.y);CGContextScaleCTM(c,p.pointsPerEvpu,p.pointsPerEvpu);
    drawScorePage(c,*_job->display,p.sourcePage,*_job->fonts);CGContextRestoreGState(c);
}
@end

@interface FCPrintAccessory : NSViewController <NSPrintPanelAccessorizing>
@property(copy) NSString* target;
- (instancetype)initWithJob:(std::shared_ptr<const FCPrintJob>)job;
@end
@implementation FCPrintAccessory { std::shared_ptr<const FCPrintJob> _job; }
- (instancetype)initWithJob:(std::shared_ptr<const FCPrintJob>)job {
    if((self=[super initWithNibName:nil bundle:nil])){_job=std::move(job);self.target=FCStringWithUTF8(_job->title);}return self;
}
+ (NSSet*)keyPathsForValuesAffectingLocalizedSummaryItems {
    NSMutableSet* paths=[NSMutableSet setWithArray:@[@"representedObject.paperSize",@"representedObject.orientation",@"representedObject.dictionary.FCPrintActual"]];
    for(NSString* key in @[NSPrintAllPages,NSPrintFirstPage,NSPrintLastPage])[paths addObject:[@"representedObject.dictionary." stringByAppendingString:key]];
    for(NSString* key in marginKeys())[paths addObject:[@"representedObject.dictionary." stringByAppendingString:key]];return paths;
}
- (void)loadView {
    NSStackView* stack=[NSStackView stackViewWithViews:@[]];stack.orientation=NSUserInterfaceLayoutOrientationVertical;stack.alignment=NSLayoutAttributeLeading;stack.spacing=10;
    [stack addArrangedSubview:[NSTextField wrappingLabelWithString:FCText(TextId::PrintTarget,{self.target.UTF8String})]];
    NSPopUpButton* mode=[[NSPopUpButton alloc] initWithFrame:NSZeroRect pullsDown:NO];
    [mode addItemsWithTitles:@[FCText(TextId::PrintFit),FCText(TextId::PrintActual)]];
    [mode bind:NSSelectedIndexBinding toObject:self withKeyPath:@"representedObject.dictionary.FCPrintActual" options:nil];[stack addArrangedSubview:mode];
    std::array<TextId,4> labels{TextId::PrintTop,TextId::PrintRight,TextId::PrintBottom,TextId::PrintLeft};
    for(NSUInteger i=0;i<4;++i) {
        NSTextField* field=[[NSTextField alloc] initWithFrame:NSZeroRect];field.accessibilityLabel=FCText(labels[i]);
        NSNumberFormatter* formatter=[NSNumberFormatter new];formatter.numberStyle=NSNumberFormatterDecimalStyle;formatter.minimum=@0;formatter.maximum=@2880;field.formatter=formatter;
        [field.widthAnchor constraintEqualToConstant:90].active=YES;
        [field bind:NSValueBinding toObject:self withKeyPath:[@"representedObject.dictionary." stringByAppendingString:marginKeys()[i]] options:@{NSContinuouslyUpdatesValueBindingOption:@YES}];
        [stack addArrangedSubview:[NSStackView stackViewWithViews:@[[NSTextField labelWithString:FCText(labels[i])],field]]];
    }
    NSTextField* hint=[NSTextField wrappingLabelWithString:FCText(TextId::PrintHint)];[hint.widthAnchor constraintLessThanOrEqualToConstant:390].active=YES;[stack addArrangedSubview:hint];
    self.view=stack;self.title=FCText(TextId::PrintSettings);
}
- (NSArray*)localizedSummaryItems {
    NSString* summary=self.target;
    if(self.representedObject) {
        auto plan=planPrint(*_job->display,FCPrintSettings(self.representedObject,true));
        NSString* scale=plan?FCText(TextId::PrintPercent,{plan->pages.front().pointsPerEvpu*400}):errorText(plan.error());
        summary=[summary stringByAppendingFormat:@" — %@",scale];
    }
    return @[@{NSPrintPanelAccessorySummaryItemNameKey:FCText(TextId::PrintSettings),NSPrintPanelAccessorySummaryItemDescriptionKey:summary}];
}
- (NSSet*)keyPathsForValuesAffectingPreview {
    return [FCPrintAccessory keyPathsForValuesAffectingLocalizedSummaryItems];
}
@end

// These intercept public panel completion APIs, before forwarding acceptance to
// NSPrintOperation; the native operation still owns its live preview.
@interface FCGuardPrintPanel : NSPrintPanel
@property(copy) BOOL (^accept)(NSPrintInfo*);
@property(copy) void (^cancelled)(void);
@end
@implementation FCGuardPrintPanel
- (NSInteger)checked:(NSInteger)code info:(NSPrintInfo*)info {
    if(code!=NSModalResponseOK){if(self.cancelled)self.cancelled();return code;}
    return self.accept(info)?code:NSModalResponseCancel;
}
- (NSInteger)runModalWithPrintInfo:(NSPrintInfo*)info {return [self checked:[super runModalWithPrintInfo:info] info:info];}
- (void)beginSheetUsingPrintInfo:(NSPrintInfo*)info onWindow:(NSWindow*)window completionHandler:(void (^)(NSPrintPanelResult))handler {
    [super beginSheetUsingPrintInfo:info onWindow:window completionHandler:^(NSPrintPanelResult code){if(handler)handler((NSPrintPanelResult)[self checked:code info:info]);}];
}
- (void)beginSheetWithPrintInfo:(NSPrintInfo*)info modalForWindow:(NSWindow*)window delegate:(id)delegate didEndSelector:(SEL)selector contextInfo:(void*)context {
    [self beginSheetUsingPrintInfo:info onWindow:window completionHandler:^(NSPrintPanelResult result){
        if(delegate&&selector){using Callback=void(*)(id,SEL,id,NSInteger,void*);((Callback)[delegate methodForSelector:selector])(delegate,selector,self,result,context);}
    }];
}
@end
@interface FCGuardPDFPanel : NSPDFPanel
@property(copy) BOOL (^accept)(NSPDFInfo*);
@property(copy) void (^cancelled)(void);
@end
@implementation FCGuardPDFPanel
- (void)beginSheetWithPDFInfo:(NSPDFInfo*)info modalForWindow:(NSWindow*)window completionHandler:(void (^)(NSInteger))handler {
    [super beginSheetWithPDFInfo:info modalForWindow:window completionHandler:^(NSInteger code){
        if(code==NSModalResponseOK){if(!self.accept(info))code=NSModalResponseCancel;}
        else if(self.cancelled)self.cancelled();
        handler(code);
    }];
}
@end

@implementation FCScorePrintSession {
    std::shared_ptr<const FCPrintJob> _job;
    NSPrintOperation* _operation;
    NSPrintInfo* _preferences;
    PDFDestination _pdf;
    NSString* _error;
    BOOL _cancelled;
    void (^_completion)(BOOL,NSPrintInfo*,NSString*);
    FCScorePrintSession* _keepAlive;
}
- (instancetype)initWithJob:(std::shared_ptr<const FCPrintJob>)job preferences:(NSPrintInfo*)preferences {
    if((self=[super init])){_job=std::move(job);_preferences=FCPrintInfoForJob(*_job,preferences);_pdf.protectedPaths=_job->protectedPaths;}return self;
}
- (BOOL)acceptInfo:(NSPrintInfo*)info {
    // This consumer promises one logical page per sheet. Do not silently
    // accept driver imposition that would apply another scale after preflight.
    if([info.dictionary[NSPrintPagesAcross] integerValue]>1||[info.dictionary[NSPrintPagesDown] integerValue]>1||info.selectionOnly) {
        _error=FCText(TextId::PrintInvalidSettings);return NO;
    }
    normalize(info);auto plan=planPrint(*_job->display,FCPrintSettings(info,true));
    if(!plan){_error=errorText(plan.error());return NO;}
    if([info.jobDisposition isEqual:NSPrintSaveJob]&&info.dictionary[NSPrintJobSavingURL]) {
        NSString* failure=nil;if(!_pdf.prepare(info.dictionary[NSPrintJobSavingURL],true,&failure)){_error=failure;return NO;}
        info.dictionary[NSPrintJobSavingURL]=[NSURL fileURLWithPath:FCStringWithUTF8(_pdf.temporary.string())];
    }
    return YES;
}
- (void)runForWindow:(NSWindow*)window completion:(void (^)(BOOL,NSPrintInfo*,NSString*))completion {
    _completion=[completion copy];_keepAlive=self;
    if(NSPrintOperation.currentOperation){_error=FCText(TextId::EditBusy);[self finish:NO];return;}
    // Notices concern the captured music; the panel can repair invalid saved geometry.
    auto preliminary=planPrint(*_job->display,{});
    if(!preliminary){_error=errorText(preliminary.error());[self finish:NO];return;}
    if(!preliminary->warnings.empty()) {
        NSAlert* warning=[NSAlert new];warning.messageText=FCText(TextId::PrintWarning);std::string details;
        for(const auto& d:preliminary->warnings)details+=d.message()+"\n";warning.informativeText=FCStringWithUTF8(details);
        [warning addButtonWithTitle:FCText(TextId::PrintContinue)];[warning addButtonWithTitle:FCText(TextId::ButtonCancel)];
        if([warning runModal]!=NSAlertFirstButtonReturn){_cancelled=YES;[self finish:NO];return;}
    }
    @try {
        _operation=[NSPrintOperation printOperationWithView:[[FCPrintView alloc] initWithJob:_job] printInfo:_preferences];
        _operation.jobTitle=FCStringWithUTF8(_job->title);_operation.canSpawnSeparateThread=NO;
        FCGuardPrintPanel* panel=[FCGuardPrintPanel new];
        panel.options=NSPrintPanelShowsCopies|NSPrintPanelShowsPageRange|NSPrintPanelShowsPaperSize|NSPrintPanelShowsOrientation|NSPrintPanelShowsPreview;
        panel.jobStyleHint=NSPrintNoPresetsJobStyleHint;
        __weak FCScorePrintSession* weak=self;
        panel.accept=^BOOL(NSPrintInfo* info){return [weak acceptInfo:info];};
        panel.cancelled=^{FCScorePrintSession* owner=weak;if(owner)owner->_cancelled=YES;};
        FCPrintAccessory* accessory=[[FCPrintAccessory alloc] initWithJob:_job];[panel addAccessoryController:accessory];
        _operation.printPanel=panel;
        FCGuardPDFPanel* pdfPanel=[FCGuardPDFPanel new];pdfPanel.defaultFileName=FCStringWithUTF8(_job->title);
        pdfPanel.accept=^BOOL(NSPDFInfo* info){
            FCScorePrintSession* owner=weak;if(!owner)return NO;
            NSString* failure=nil;if(!owner->_pdf.prepare(info.URL,true,&failure)){owner->_error=failure;return NO;}
            info.URL=[NSURL fileURLWithPath:FCStringWithUTF8(owner->_pdf.temporary.string())];return YES;
        };
        pdfPanel.cancelled=panel.cancelled;_operation.PDFPanel=pdfPanel;
        [_operation runOperationModalForWindow:window delegate:self didRunSelector:@selector(operation:success:context:) contextInfo:nullptr];
    }@catch(NSException* exception){_error=exception.reason;[self finish:NO];}
}
- (void)operation:(NSPrintOperation*)operation success:(BOOL)success context:(void*)context {
    (void)context;
    NSString* drawingError=[(FCPrintView*)operation.view outputError];
    if(drawingError){_error=drawingError;success=NO;}
    if(success&&[operation.printInfo.jobDisposition isEqual:NSPrintSaveJob]) {
        auto plan=planPrint(*_job->display,FCPrintSettings(operation.printInfo,true));
        NSString* failure=nil;success=plan&&_pdf.publish(*plan,&failure);if(failure)_error=failure;
        if(!success&&!_error)_error=FCText(TextId::PrintPath);
    }
    if(!success&&!_cancelled&&!_error)_error=FCText(TextId::PrintFailure,{"AppKit"});
    [self finish:success];
}
- (void)finish:(BOOL)success {
    NSString* cleanup=_pdf.cleanup();if(cleanup){_error=cleanup;success=NO;}
    auto completion=_completion;_completion=nil;
    NSPrintInfo* settings=_operation?_operation.printInfo:_preferences;
    if(completion)completion(success,success?FCPrintInfoForJob(*_job,settings):nil,_error);
    _operation=nil;_keepAlive=nil;
}
@end

BOOL FCWriteScorePDF(std::shared_ptr<const FCPrintJob> job,NSPrintInfo* info,NSURL* destination,NSString** error) {
    NSString* __autoreleasing local=nil;if(!error)error=&local;*error=nil;
    if(!NSThread.isMainThread||NSPrintOperation.currentOperation){*error=FCText(TextId::EditBusy);return NO;}
    auto plan=planPrint(*job->display,FCPrintSettings(info,true));if(!plan){*error=errorText(plan.error());return NO;}
    if(!facesAvailable(*job)){*error=FCText(TextId::PrintUnsupported);return NO;}
    PDFDestination pdf;pdf.protectedPaths=job->protectedPaths;BOOL success=NO;
    if(pdf.prepare(destination,false,error)) {
        @try {
            NSPrintInfo* settings=[info copy];normalize(settings);settings.jobDisposition=NSPrintSaveJob;
            settings.dictionary[NSPrintJobSavingURL]=[NSURL fileURLWithPath:FCStringWithUTF8(pdf.temporary.string())];
            auto operation=[NSPrintOperation printOperationWithView:[[FCPrintView alloc] initWithJob:job] printInfo:settings];
            operation.showsPrintPanel=NO;operation.showsProgressPanel=NO;operation.canSpawnSeparateThread=NO;
            success=[operation runOperation];
            NSString* drawingError=[(FCPrintView*)operation.view outputError];
            if(drawingError){*error=drawingError;success=NO;}
            else if(success)success=pdf.publish(*plan,error);
            else *error=FCText(TextId::PrintFailure,{"AppKit"});
        }@catch(NSException* exception){*error=exception.reason;}
    }
    NSString* cleanup=pdf.cleanup();if(cleanup){*error=cleanup;success=NO;}return success;
}
