#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cGameData.h"
// Generated from App1.pdb TPI stream - type_index=0x712f, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameDataDeprecatedForLoadSave : public SP::cGameData
    {
    public:
        virtual EA::COM::InterfaceId GetIID();
        virtual EA::COM::ClassId GetClassId();
        cGameDataDeprecatedForLoadSave(const SP::cGameDataDeprecatedForLoadSave *);
        cGameDataDeprecatedForLoadSave();
        virtual ~cGameDataDeprecatedForLoadSave();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameDataDeprecatedForLoadSave) == 0x2c, "SP::cGameDataDeprecatedForLoadSave size mismatch vs pre-release PDB");
}
