#include "CoreTextFontMetrics.h"
#import <Foundation/Foundation.h>
#include <CommonCrypto/CommonDigest.h>
#include <fstream>
#include <iomanip>
#include <map>
#include <sstream>

namespace finalerev::layout {
namespace {
std::string string(CFStringRef value) {
    if(!value)return {};
    auto length=CFStringGetMaximumSizeForEncoding(CFStringGetLength(value),kCFStringEncodingUTF8)+1;
    std::string out(length,'\0');if(!CFStringGetCString(value,out.data(),length,kCFStringEncodingUTF8))return {};
    out.resize(std::char_traits<char>::length(out.c_str()));return out;
}
std::string digest(const std::string& path) {
    std::ifstream file(path,std::ios::binary);if(!file)return {};
    CC_SHA256_CTX context;CC_SHA256_Init(&context);char bytes[65536];
    while(file){file.read(bytes,sizeof bytes);CC_SHA256_Update(&context,bytes,CC_LONG(file.gcount()));}
    unsigned char result[CC_SHA256_DIGEST_LENGTH];CC_SHA256_Final(result,&context);
    std::ostringstream out;out<<std::hex<<std::setfill('0');for(auto c:result)out<<std::setw(2)<<unsigned(c);return out.str();
}
Rect ink(CGRect rect) {return {rect.origin.x,-rect.origin.y-rect.size.height,rect.size.width,rect.size.height};}
}
struct CoreTextFontMetrics::Impl {
    struct Face {FontId id;CTFontRef font;};
    std::map<std::string,Face> faces;
    std::map<std::string,std::string> hashes;
    ~Impl(){for(auto& [key,face]:faces)CFRelease(face.font);}
    FontId retain(CTFontRef font) {
        auto name=CTFontCopyPostScriptName(font);auto version=CTFontCopyName(font,kCTFontVersionNameKey);
        FontId id{string(name),string(version),{}};if(name)CFRelease(name);if(version)CFRelease(version);
        auto url=static_cast<CFURLRef>(CTFontCopyAttribute(font,kCTFontURLAttribute));
        if(url) {
            auto path=CFURLCopyFileSystemPath(url,kCFURLPOSIXPathStyle);auto file=string(path);
            if(!hashes.contains(file))hashes[file]=digest(file);
            id.fingerprint=hashes[file];if(path)CFRelease(path);CFRelease(url);
        }
        if(id.fingerprint.empty())id.fingerprint=id.postScript+":"+id.version;
        std::string key=id.postScript+":"+id.fingerprint;
        if(!faces.contains(key))faces.emplace(key,Face{id,CTFontCreateCopyWithAttributes(font,96,nullptr,nullptr)});
        return id;
    }
};
CoreTextFontMetrics::CoreTextFontMetrics():impl_(std::make_unique<Impl>()){}
CoreTextFontMetrics::~CoreTextFontMetrics()=default;
std::optional<FontId> CoreTextFontMetrics::resolve(const std::string& name) {
    NSString* value=[[NSString alloc] initWithBytes:name.data() length:name.size() encoding:NSUTF8StringEncoding];
    if(!value)return std::nullopt;
    CTFontRef font=CTFontCreateWithName((__bridge CFStringRef)value,96,nullptr);if(!font)return std::nullopt;
    auto actual=CTFontCopyPostScriptName(font);bool exact=string(actual)==name;if(actual)CFRelease(actual);
    if(!exact){CFRelease(font);return std::nullopt;}
    auto id=impl_->retain(font);CFRelease(font);return id;
}
CTFontRef CoreTextFontMetrics::copyFont(const FontId& id,double size) const {
    auto it=impl_->faces.find(id.postScript+":"+id.fingerprint);
    return it==impl_->faces.end()?nullptr:CTFontCreateCopyWithAttributes(it->second.font,size,nullptr,nullptr);
}
std::optional<GlyphMetric> CoreTextFontMetrics::glyph(const FontId& id,char32_t cp,double size) {
    auto font=copyFont(id,size);if(!font)return std::nullopt;
    UniChar chars[2];CGGlyph glyphs[2]{};CFIndex count=1;
    if(cp<=0xffff)chars[0]=UniChar(cp);
    else {cp-=0x10000;chars[0]=0xd800+(cp>>10);chars[1]=0xdc00+(cp&0x3ff);count=2;}
    bool found=CTFontGetGlyphsForCharacters(font,chars,glyphs,count) && glyphs[0]!=0;
    if(!found){CFRelease(font);return std::nullopt;}
    auto rect=CTFontGetBoundingRectsForGlyphs(font,kCTFontOrientationHorizontal,glyphs,nullptr,1);
    CGSize advance{};CTFontGetAdvancesForGlyphs(font,kCTFontOrientationHorizontal,glyphs,&advance,1);CFRelease(font);
    return GlyphMetric{glyphs[0],advance.width,ink(rect)};
}
std::optional<ShapedText> CoreTextFontMetrics::shape(const std::string& text,double size) {
    auto fontId=resolve("Helvetica");if(!fontId)return std::nullopt;auto font=copyFont(*fontId,size);
    NSString* value=[[NSString alloc] initWithBytes:text.data() length:text.size() encoding:NSUTF8StringEncoding];
    if(!value){CFRelease(font);return std::nullopt;}
    ShapedText out;bool hasInk=false;double baseline=0;
    for(NSString* line in [value componentsSeparatedByString:@"\n"]) {
        NSAttributedString* attributed=[[NSAttributedString alloc] initWithString:line attributes:@{(__bridge NSString*)kCTFontAttributeName:(__bridge id)font}];
        CTLineRef shaped=CTLineCreateWithAttributedString((__bridge CFAttributedStringRef)attributed);
        out.advance=std::max(out.advance,CTLineGetTypographicBounds(shaped,nullptr,nullptr,nullptr));
        CFArrayRef runs=CTLineGetGlyphRuns(shaped);
        for(CFIndex i=0;i<CFArrayGetCount(runs);++i) {
            auto run=static_cast<CTRunRef>(CFArrayGetValueAtIndex(runs,i));auto attrs=CTRunGetAttributes(run);
            auto face=static_cast<CTFontRef>(CFDictionaryGetValue(attrs,kCTFontAttributeName));
            TextRun output;output.font=impl_->retain(face);auto count=CTRunGetGlyphCount(run);
            std::vector<CGGlyph> glyphs(count);std::vector<CGPoint> positions(count);
            CTRunGetGlyphs(run,CFRangeMake(0,0),glyphs.data());CTRunGetPositions(run,CFRangeMake(0,0),positions.data());
            for(CFIndex j=0;j<count;++j) {
                auto box=ink(CTFontGetBoundingRectsForGlyphs(face,kCTFontOrientationHorizontal,&glyphs[j],nullptr,1));
                Point point{positions[j].x,baseline-positions[j].y};box=box.moved(point);
                output.glyphs.push_back({glyphs[j],point,box});out.ink=hasInk?united(out.ink,box):box;hasInk=true;
            }
            out.runs.push_back(std::move(output));
        }
        CFRelease(shaped);baseline+=size*1.2;
    }
    CFRelease(font);return out;
}
std::string CoreTextFontMetrics::fingerprint() const {
    std::string result="CoreText-1";for(const auto& [key,face]:impl_->faces)result+='|'+key+':'+face.id.version;return result;
}
}
