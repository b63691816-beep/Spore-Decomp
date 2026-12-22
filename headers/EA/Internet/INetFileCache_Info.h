#pragma once
namespace EA { namespace IO { class MemoryStream; }}
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Extracted from EA::Internet::INetFileCache::Info (nested class) to break circular include.
// EA/Internet/INetFileCache.h includes an eastl container of this type before INetFileCache is fully parsed.
// The `using Info = EA::Internet::INetFileCache_Info;` alias in EA/Internet/INetFileCache.h preserves the original nested-name spelling.
namespace EA { namespace Internet {
    class INetFileCache_Info
        {
        public:
            eastl::basic_string_char_eastl__allocator_ msMIMEContentType;  // 0x0
            eastl::basic_string_wchar_t_eastl__allocator_ msCachedFileName;  // 0x10
            EA::IO::MemoryStream * mpMemoryStream;  // 0x20
            unsigned int mnDataSize;  // 0x24
            unsigned int mnLocation;  // 0x28
            unsigned int mnTimeoutSeconds;  // 0x2c
            unsigned int mnTimeCreated;  // 0x30
            unsigned int mnTimeLastUsed;  // 0x34
            unsigned int mnTimeTimeout;  // 0x38
            INetFileCache_Info(const EA::Internet::INetFileCache_Info *);
            INetFileCache_Info();
            ~INetFileCache_Info();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
} }
