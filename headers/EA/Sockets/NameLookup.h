#pragma once
#include "EA/Thread/Mutex.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/less_eastl__basic_string_char_eastl__allocator___.h"
// Generated from App1.pdb TPI stream - type_index=0x10370, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}

#include "EA/Sockets/NameLookup_CacheEntry.h"
#include "eastl/map_eastl__basic_string_char_eastl__allocator__EA__Sockets__NameLookup__CacheEntry_eastl___75aa4cb5.h"

namespace EA {
namespace Sockets {
class NameLookup
        {
        public:
        enum Defaults {
                kDefaultTimeout = 10000,
                kDefaultCacheEntryExpiration = 1800000,
            };
        typedef EA::Sockets::NameLookup_CacheEntry CacheEntry;
            NameLookup(const EA::Sockets::NameLookup *);
            NameLookup();
            ~NameLookup();
            unsigned int AddRef();
            unsigned int Release();
            unsigned int Lookup(const wchar_t *);
            unsigned int Lookup(const char *);
            void SetTimeout(unsigned int);
            void SetCacheEntryExpiration(unsigned int);
            bool8 AddNameToCache(const char *, unsigned int, unsigned int);
            EA::Sockets::NameLookup::CacheEntry * GetNameFromCache(const char *);
            unsigned int UpdateCache();
        protected:
            unsigned int mnRefCount;  // 0x0
            unsigned int mnTimeoutTime;  // 0x4
            unsigned int mnCacheEntryExpirationTime;  // 0x8
            eastl::map_eastl__basic_string_char_eastl__allocator__EA__Sockets__NameLookup__CacheEntry_eastl__less_eastl__basic_string_char_eastl__allocator____eastl__allocator_ mCacheEntryMap;  // 0xc
            EA::Thread::Mutex mMutex;  // 0x28
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(NameLookup) == 0x58, "EA::Sockets::NameLookup size mismatch vs pre-release PDB");
    }
}
