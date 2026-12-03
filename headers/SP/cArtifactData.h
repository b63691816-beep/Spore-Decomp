#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "SP/eInventoryItemType.h"
#include "cSPVector3.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0x29bb0, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    enum eInventoryItemType;
}
class cSPVector3;

namespace SP {
    class cArtifactData
    {
    public:
        SP::eInventoryItemType mItemType;  // 0x0
        EA::ResourceMan::Key mItemID;  // 0x4
        int mNumCharges;  // 0x10
        bool8 mHasMoved;  // 0x14
        cSPVector3 mPosition;  // 0x18
        static SP::cDataSerializerGeneric smDataSerializerListcArtifactData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        cArtifactData(const SP::cArtifactData *);
        cArtifactData();
    };

    static_assert(sizeof(cArtifactData) == 0x24, "SP::cArtifactData size mismatch vs pre-release PDB");
}
