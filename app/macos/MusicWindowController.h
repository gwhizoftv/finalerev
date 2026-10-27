#pragma once
#import <AppKit/AppKit.h>
#include "MusicDocument.h"
#include <memory>
#include <string>

NSString *FCStringWithUTF8(const std::string& value);

@interface MusicWindowController : NSWindowController <NSWindowDelegate>
- (instancetype)initWithDocument:(std::shared_ptr<const finalerev::MusicDocument>)document;
@end
