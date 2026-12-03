#pragma once
namespace SP { class cGameData; }
#include "eastl/intrusive_list_node.h"
// Generated from App1.pdb TPI stream - type_index=0x1114a, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameDataView : public eastl::intrusive_list_node
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual ~cGameDataView();
        virtual void HandleSimulationUpdate(unsigned int, unsigned int) = 0;
        virtual SP::cGameDataView * MakeView(SP::cGameData *) = 0;
        virtual SP::cGameData * GetData() = 0;
        virtual void SetIsVisible(bool8) = 0;
        virtual bool8 GetIsVisible() = 0;
        virtual void SetIsInWorld(bool8) = 0;
        virtual bool8 GetIsInWorld() = 0;
        cGameDataView(const SP::cGameDataView *);
        cGameDataView();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameDataView) == 0xc, "SP::cGameDataView size mismatch vs pre-release PDB");
}
