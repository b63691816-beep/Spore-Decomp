#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cEllipticalOrbit.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cGameData.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cSolarHitSphere_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x22e00, size=0xc4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cEllipticalOrbit;
}
class cSPVector3;

namespace SP {
    class cCelestialBody : public SP::cGameData
    {
    public:
        enum eType {
            kUnknownCelestialBody = -1,
            kStar = 0,
            kAsteroidBelt = 1,
            kComet = 2,
            kNumCelestialObjectTypes = 3,
        };
        cCelestialBody(const SP::cCelestialBody *);
        cCelestialBody(SP::cCelestialBody::eType);
        virtual ~cCelestialBody();
        virtual void Shutdown();
        void InitPositionRandomly();
        void UpdatePosition(float);
        static SP::cDataSerializerGeneric smDataSerializerListCelestialBody_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        SP::cCelestialBody::eType mType;  // 0x2c
        SP::cEllipticalOrbit mOrbit;  // 0x30
        cSPVector3 mPosition;  // 0x98
        float mRotationRate;  // 0xa4
        eastl::basic_string_wchar_t_eastl__allocator_ mName;  // 0xa8
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mEffect;  // 0xb8
        EA::AutoRefCount_SP__cSolarHitSphere_ mHitSphere;  // 0xbc
        float mHitSphereSize;  // 0xc0
        void __dflt_ctor_closure();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCelestialBody) == 0xc4, "SP::cCelestialBody size mismatch vs pre-release PDB");
}
