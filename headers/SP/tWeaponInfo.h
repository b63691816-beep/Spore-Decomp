#pragma once
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "EA/AutoRefCount_SP__cSPSpaceToolData_.h"
// Generated from App1.pdb TPI stream - type_index=0x12895, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tWeaponInfo
    {
    public:
        EA::AutoRefCount_SP__cSPSpaceToolData_ mTool;  // 0x0
        int mToolIndex;  // 0x4
        int mAnimationGroup;  // 0x8
        bool8 mbIsAnimating;  // 0xc
        static SP::cDataSerializerGeneric smDataSerializerListtWeaponInfo_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        tWeaponInfo(const SP::tWeaponInfo *);
        tWeaponInfo();
        ~tWeaponInfo();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(tWeaponInfo) == 0x10, "SP::tWeaponInfo size mismatch vs pre-release PDB");
}
