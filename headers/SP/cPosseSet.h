#pragma once
class cSPUIPosseItem;
namespace SP { class cSPCreatureCitizen; }
#include "EA/AutoRefCount_cSPUIPosse_.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x28cde, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPosseSet : public EA::RefCountTemplate_int_
    {
    public:
        int AddRef();
        int Release();
        void Init();
        void Shutdown();
        void Update(float);
        void UpdatePosition();
        void AddItem(SP::cSPCreatureCitizen *);
        void RemoveItem(SP::cSPCreatureCitizen *);
        cSPUIPosseItem * FindItem(SP::cSPCreatureCitizen *);
        void SetVisibility(bool8);
        EA::AutoRefCount_cSPUIPosse_ mpPosseAdults;  // 0x8
        EA::AutoRefCount_cSPUIPosse_ mpPosseBabies;  // 0xc
        cPosseSet(const SP::cPosseSet *);
        cPosseSet();
        virtual ~cPosseSet();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPosseSet) == 0x10, "SP::cPosseSet size mismatch vs pre-release PDB");
}
