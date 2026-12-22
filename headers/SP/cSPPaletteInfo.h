#pragma once
#include "SP/eModelType.h"
#include "EA/AutoRefCount_SP__cCollectableItems_.h"
#include "EA/AutoRefCount_SP__cSPEditorEconomy_.h"
#include "EA/AutoRefCount_SP__cSPEditorPaintTheme_.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3bc8b, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eModelType;
}

namespace SP {
    class cSPPaletteInfo : public EA::RefCountTemplate_int_
    {
    public:
        cSPPaletteInfo(const SP::cSPPaletteInfo *);
        cSPPaletteInfo();
        virtual ~cSPPaletteInfo();
        virtual int AddRef();
        virtual int Release();
        EA::AutoRefCount_SP__cSPEditorEconomy_ mEconomy;  // 0x8
        EA::AutoRefCount_SP__cSPEditorPaintTheme_ mTheme;  // 0xc
        EA::AutoRefCount_SP__cCollectableItems_ mCollectableItems;  // 0x10
        wchar_t mCurrencyChar;  // 0x14
        unsigned int mPaletteCamera;  // 0x18
        unsigned int mPaletteId;  // 0x1c
        float mScaleX;  // 0x20
        float mScaleY;  // 0x24
        SP::eModelType mModelType;  // 0x28
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPaletteInfo) == 0x2c, "SP::cSPPaletteInfo size mismatch vs pre-release PDB");
}
