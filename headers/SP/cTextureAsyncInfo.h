#pragma once
namespace SP { class cJob; }
namespace SP { class cTextureAsyncQueueEntry; }
namespace SP { class cTextureInstanceInternal; }
#include "EA/AutoRefCount_EA__ResourceMan__IAsyncRequest_.h"
#include "EA/AutoRefCount_EA__ResourceMan__Resource_.h"
#include "EA/AutoRefCount_SP__cTextureInstanceInternal_.h"
#include "SP/cFuture_rw__graphics__Raster_.h"
// Generated from App1.pdb TPI stream - type_index=0x1ca42, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTextureAsyncInfo
    {
    public:
        EA::AutoRefCount_SP__cTextureInstanceInternal_ mTexture;  // 0x0
        SP::cFuture_rw__graphics__Raster_ mLoad;  // 0x4
        EA::AutoRefCount_EA__ResourceMan__Resource_ mResource;  // 0x8
        EA::AutoRefCount_EA__ResourceMan__IAsyncRequest_ mRequest;  // 0xc
        void Reset();
        bool8 JobLoadComplete(SP::cJob *);
        bool8 Setup(const SP::cTextureAsyncQueueEntry *);
        bool8 Active();
        bool8 Complete();
        void Shutdown();
        SP::cTextureInstanceInternal * GetKey();
        bool8 Matches(SP::cTextureInstanceInternal *);
        cTextureAsyncInfo(const SP::cTextureAsyncInfo *);
        cTextureAsyncInfo();
        ~cTextureAsyncInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTextureAsyncInfo) == 0x10, "SP::cTextureAsyncInfo size mismatch vs pre-release PDB");
}
