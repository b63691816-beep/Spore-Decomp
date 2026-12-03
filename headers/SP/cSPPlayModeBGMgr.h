#pragma once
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
        unsigned int mCurrThumbnailNum;  // 0x18
        unsigned int mCurrBkgEffectID;  // 0x1c
        unsigned int mLastBkgEffectID;  // 0x20
        unsigned int mCrossFadeEffectID;  // 0x24
        unsigned int mEntryEffectID;  // 0x28
        bool8 mChangingEnvironment;  // 0x2c
        SP::cSPPlayModeUI * mUI;  // 0x30
        unsigned int mCurrentPage;  // 0x34
        unsigned int mPageCount;  // 0x38
        SP::cILightingWorld * mLightingWorld;  // 0x3c
        bool8 mbChangeInitiated;  // 0x40
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlayModeBGMgr) == 0x44, "SP::cSPPlayModeBGMgr size mismatch vs pre-release PDB");
}
