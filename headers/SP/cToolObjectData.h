#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "cSPVector3.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0xdd4a, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
class cSPVector3;

namespace SP {
    class cToolObjectData
    {
    public:
        enum eToolObjectFlags {
            kPlanetaryTool = 0,
            kHasMoved = 1,
            kEpic = 2,
            kArtifact = 3,
            kRare = 4,
            kAbductable = 5,
            kZooMarker = 6,
        };
        cToolObjectData(const SP::cToolObjectData *);
        cToolObjectData();
        cToolObjectData(SP::cToolObjectData::eToolObjectFlags, const EA::ResourceMan::Key *, const cSPVector3 *);
        cToolObjectData(SP::cToolObjectData::eToolObjectFlags, const unsigned int, const unsigned char, unsigned int, const bool8, const cSPVector3 *, bool8);
        unsigned int mObjectType;  // 0x0
        cSPVector3 mObjectPosition;  // 0x4
        unsigned short mAmmo;  // 0x10
        unsigned char mArtifactType;  // 0x12
        float mHealth;  // 0x14
        unsigned int mLootDropTimeS;  // 0x18
        EA::ResourceMan::Key mKey;  // 0x1c
        static SP::cDataSerializerGeneric smDataSerializerListcToolObjectData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        bool8 IsPlanetaryTool();
        bool8 IsEpic();
        bool8 IsZooMarker();
        bool8 IsArtifact();
        bool8 IsRare();
        bool8 HasMoved();
        bool8 CanAbduct();
    private:
        unsigned char mFlags;  // 0x28
    };

    static_assert(sizeof(cToolObjectData) == 0x2c, "SP::cToolObjectData size mismatch vs pre-release PDB");
}
