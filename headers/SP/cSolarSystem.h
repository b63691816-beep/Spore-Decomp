#pragma once
#include "SP/eStarType.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cCelestialBody; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanet; }
namespace SP { class cStarRecord; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cPlanet__eastl__sp_vector_allocator_; }
#include "SP/cISerializableObject.h"
#include "EA/AutoRefCount_SP__cCelestialBody_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_SP__cPlanet_.h"
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cCelestialBody__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cPlanet__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x22e28, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStar;
}

namespace SP {
    class cSolarSystem : public EA::RefCountVTemplate_int_, public SP::cISerializableObject
    {
    public:
        enum eOrbitalZone {
            kZoneRed = 0,
            kZoneGreen = 1,
            kZoneBlue = 2,
        };
        static void InitTuning();
        static float GetStarRadius(SP::eStarType);
        static float GetStarMass(SP::eStarType);
        static float GetStarRotationRate(SP::eStarType);
        static float GetStarTemperature(SP::eStarType);
        static float GetApproximateZoneBoundary(SP::cStarRecord *, SP::cSolarSystem::eOrbitalZone);
        cSolarSystem(const SP::cSolarSystem *);
        cSolarSystem();
        virtual ~cSolarSystem();
        virtual int AddRef();
        virtual int Release();
        void Init(SP::cStar *);
        void Shutdown();
        void Rename(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        void AddPlanet(SP::cPlanet *);
        void ActivateGraphics(bool8);
        void Update(float);
        const SP::cCelestialBody * GetStarBody(bool8);
        const eastl::vector_EA__AutoRefCount_SP__cPlanet__eastl__sp_vector_allocator_ * GetPlanets();
        float GetZoneBoundary(SP::cSolarSystem::eOrbitalZone);
        static float GetZoneBoundaryRelativeToSun(SP::eStarType, SP::cSolarSystem::eOrbitalZone);
        static SP::cDataSerializerGeneric smDataSerializerListSolarSystem_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual bool8 WriteSerializableObjectCheck();
        void PostLoad(SP::cStar *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
    protected:
        void InitBinarySystem();
        void InitComets();
        void ActivateEffects(bool8, float);
        void ActivateHitSpheres(bool8);
        void ActivatePtolemaicHitSpheres(bool8);
        void UpdatePlanets(float);
        void UpdatePlanet(SP::cPlanet *, float);
        void UpdatePlanetEffects(SP::cPlanet *);
        const wchar_t * GetBinarySuffix(bool8, bool8);
    private:
        static eastl::vector_EA__AutoRefCount_SP__cPropertyList__eastl__sp_vector_allocator_ sProperties;  // static const/member (value not captured)
        static EA::AutoRefCount_SP__cPropertyList_ sGalacticConstants;  // static const/member (value not captured)
        SP::cStar * mStar;  // 0xc
        eastl::vector_EA__AutoRefCount_SP__cPlanet__eastl__sp_vector_allocator_ mPlanets;  // 0x10
        eastl::vector_EA__AutoRefCount_SP__cCelestialBody__eastl__sp_vector_allocator_ mCelestialBodies;  // 0x20
        EA::AutoRefCount_SP__cCelestialBody_ mStar1;  // 0x30
        EA::AutoRefCount_SP__cCelestialBody_ mStar2;  // 0x34
        eastl::vector_EA__AutoRefCount_SP__cMWModel__eastl__sp_vector_allocator_ mPtolemaicHitSpheres;  // 0x38
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSolarSystem) == 0x48, "SP::cSolarSystem size mismatch vs pre-release PDB");
}
