#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cCommodityNode; }
#include "SP/cSPUIMeter.h"
#include "EA/AutoRefCount_SP__cCommodityNode_.h"
// Generated from App1.pdb TPI stream - type_index=0x1ab03, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPUIMineralBar : public SP::cSPUIMeter
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        void SetNode(SP::cCommodityNode *);
    private:
        virtual void UpdateMeter();
        EA::AutoRefCount_SP__cCommodityNode_ mNode;  // 0x20
    public:
        cSPUIMineralBar(const SP::cSPUIMineralBar *);
        cSPUIMineralBar();
        virtual ~cSPUIMineralBar();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUIMineralBar) == 0x24, "SP::cSPUIMineralBar size mismatch vs pre-release PDB");
}
