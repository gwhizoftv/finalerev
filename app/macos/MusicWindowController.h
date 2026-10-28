#pragma once
#import <AppKit/AppKit.h>
#include "MusicDocument.h"
#include "Localization.h"

NSString *FCStringWithUTF8(const std::string& value);
NSString *FCText(finalerev::localization::TextId id,
                 std::initializer_list<std::string_view> args = {});

@interface MusicWindowController : NSWindowController <NSWindowDelegate>
- (instancetype)initWithDocument:(std::shared_ptr<const finalerev::MusicDocument>)document;
@end
