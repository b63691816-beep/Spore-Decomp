#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSpatialObject; }
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
// Generated from App1.pdb TPI stream - type_index=0x15681, size=0xb8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCityTerritory : public SP::cGameData, public SP::cSpatialObject
    {
    public:
        cCityTerritory(const SP::cCityTerritory *);
        cCityTerritory();
        virtual ~cCityTerritory();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual EA::COM::InterfaceId GetIID();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void Init(SP::cSpatialObject *);
        virtual bool8 IsAtValidPosition();
        virtual void SetIsAtValidPosition(bool8);
        virtual void SetRadius(float);
        virtual float GetRadius();
        virtual bool8 Overlaps(SP::cCityTerritory *);
        virtual void UpdateRadius();
    protected:
        bool8 mbAtValidPosition;  // 0xb0
        float mRadius;  // 0xb4
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCityTerritory) == 0xb8, "SP::cCityTerritory size mismatch vs pre-release PDB");
}
