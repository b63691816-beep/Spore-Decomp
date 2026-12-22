#pragma once
#include "SP/cCommodityNode.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cCommodityNode; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0x13069, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCommodityNodeData
    {
    public:
        cCommodityNodeData(SP::cCommodityNode *);
        cCommodityNodeData();
        static SP::cDataSerializerGeneric smDataSerializerListcCommodityNodeData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        unsigned int GetOwner();
        SP::cCommodityNode::tMineState GetMineState();
        void SetOwner(unsigned int);
        void SetMineState(SP::cCommodityNode::tMineState);
    private:
        unsigned int mOwner;  // 0x0
        SP::cCommodityNode::tMineState mMineState;  // 0x4
    };

    static_assert(sizeof(cCommodityNodeData) == 0x8, "SP::cCommodityNodeData size mismatch vs pre-release PDB");
}
