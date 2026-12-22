#pragma once
// RETAIL layout (SporeApp.exe, FUN_0062f340 / FUN_0062f480). sizeof is not asserted.
#include <stddef.h>
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/AutoRefCount_SP__cSPPlayModeBGInfo_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPPlayModeBGInfo__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1ec43, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cILightingWorld;
}
namespace SP {
    class cSPPlayModeUI;
}

namespace SP {
    class cSPPlayModeBGMgr
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cSPPlayModeBGMgr(const SP::cSPPlayModeBGMgr *);
        cSPPlayModeBGMgr();
        virtual ~cSPPlayModeBGMgr();
        void Init(SP::cSPPlayModeUI *, unsigned int, unsigned int, SP::cILightingWorld *);
        void Shutdown();
        void Update();
        void LoadAllBGInfoFromGroup();
        void LoadBackground(const EA::ResourceMan::Key *);
        void InitiateChangeEnviroment();
        void ChangeEnvironment();
        void ChangeBkgThumbnail(int);
        bool8 HandleButton(unsigned int);
    private:
        void UpdateBGCountText();
        void ShowBGThumbnails();
        void SetBGHilite(unsigned int);
        void UpdateBGHilite();
        eastl::vector_EA__AutoRefCount_SP__cSPPlayModeBGInfo__eastl__sp_vector_allocator_ mBackGroundInfo;  // 0x4
        unsigned int mCurrBkgNum;  // 0x14
        unsigned int mUnknown_018;  // 0x18, extra retail field (exact position at or before 0x18 not verified)
        unsigned int mCurrThumbnailNum;  // 0x1c
        unsigned int mCurrBkgEffectID;  // 0x20
        unsigned int mLastBkgEffectID;  // 0x24
        unsigned int mCrossFadeEffectID;  // 0x28
        unsigned int mEntryEffectID;  // 0x2c
        bool8 mChangingEnvironment;  // 0x30
        SP::cSPPlayModeUI * mUI;  // 0x34
        unsigned int mCurrentPage;  // 0x38
        unsigned int mPageCount;  // 0x3c
        SP::cILightingWorld * mLightingWorld;  // 0x40
        bool8 mbChangeInitiated;  // 0x44
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    public:
        static void CheckRetailLayout() {
            static_assert(offsetof(cSPPlayModeBGMgr, mCurrThumbnailNum) == 0x1c, "retail offset");
            static_assert(offsetof(cSPPlayModeBGMgr, mUI) == 0x34, "retail offset");
            static_assert(offsetof(cSPPlayModeBGMgr, mCurrentPage) == 0x38, "retail offset");
        }
    };

}
