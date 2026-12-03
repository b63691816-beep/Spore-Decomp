#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cCreatureAbility; }
namespace SP { class cSpeciesProfile; }
#include "SP/cSPEditorVerbIconData.h"
#include "EA/AutoRefCount_SP__cCreatureAbility_.h"
// Generated from App1.pdb TPI stream - type_index=0x27b27, size=0x94
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPCreatureVerbIconData : public SP::cSPEditorVerbIconData
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPCreatureVerbIconData(const SP::cSPCreatureVerbIconData *);
        cSPCreatureVerbIconData();
        virtual ~cSPCreatureVerbIconData();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual void Shutdown();
        void Init(SP::cSpeciesProfile *, SP::cCreatureAbility *, int);
        EA::AutoRefCount_SP__cCreatureAbility_ mCreatureAbility;  // 0x88
        int mAbilityIndex;  // 0x8c
        float mChargeRefreshTime;  // 0x90
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPCreatureVerbIconData) == 0x94, "SP::cSPCreatureVerbIconData size mismatch vs pre-release PDB");
}
