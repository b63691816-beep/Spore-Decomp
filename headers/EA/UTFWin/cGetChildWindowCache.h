#pragma once
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
namespace EA { namespace UTFWin { class IWindow; }}
#include "eastl/equal_to_unsigned___int64_.h"
#include "eastl/hash_unsigned___int64_.h"
#include "EA/UTFWin/cGetChildWindowCache_cChildInfo.h"
#include "eastl/hash_map_unsigned___int64_EA__UTFWin__cGetChildWindowCache__cChildInfo_eastl__hash_unsigne_e0ec7436.h"
// Generated from App1.pdb TPI stream - type_index=0x55c06, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
namespace UTFWin {
class cGetChildWindowCache
        {
        public:
        typedef EA::UTFWin::cGetChildWindowCache_cChildInfo cChildInfo;
            eastl::hash_map_unsigned___int64_EA__UTFWin__cGetChildWindowCache__cChildInfo_eastl__hash_unsigned___int64__eastl__equal_to_unsigned___int64__eastl__allocator_0_ mCache;  // 0x0
            cGetChildWindowCache(const EA::UTFWin::cGetChildWindowCache *);
            cGetChildWindowCache();
            EA::UTFWin::IWindow * GetWindowChild(EA::UTFWin::IWindow *, unsigned int, bool8);
            void Reset();
            void Remove(EA::UTFWin::IWindow *);
            EA::UTFWin::IWindow * GetChild(EA::UTFWin::IWindow *, unsigned int, bool8);
            ~cGetChildWindowCache();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(cGetChildWindowCache) == 0x20, "EA::UTFWin::cGetChildWindowCache size mismatch vs pre-release PDB");
    }
}
