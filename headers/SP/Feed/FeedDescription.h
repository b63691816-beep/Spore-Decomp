#pragma once
#include "SP/Feed/eFeedType.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x402f6, size=0x70
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Feed {
        enum eFeedType;
    }
}

namespace SP {
    namespace Feed {
        class FeedDescription
        {
        public:
            FeedDescription(const SP::Feed::FeedDescription *);
            FeedDescription();
            eastl::basic_string_wchar_t_eastl__allocator_ mAuthor;  // 0x0
            uint64 mnAuthorID;  // 0x10
            eastl::basic_string_wchar_t_eastl__allocator_ mTitle;  // 0x18
            eastl::basic_string_wchar_t_eastl__allocator_ mSubtitle;  // 0x28
            int64 mUpdated;  // 0x38
            unsigned int mnSubCount;  // 0x40
            eastl::basic_string_char_eastl__allocator_ mLinkURL;  // 0x44
            eastl::basic_string_char_eastl__allocator_ mID;  // 0x54
            unsigned int mnIDHash;  // 0x64
            SP::Feed::eFeedType mFeedType;  // 0x68
            unsigned int GetHash();
            ~FeedDescription();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(FeedDescription) == 0x70, "SP::Feed::FeedDescription size mismatch vs pre-release PDB");
    }
}
