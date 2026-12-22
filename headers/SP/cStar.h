#pragma once
#include "SP/eTechLevel.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/eStarType.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSolarSystem; }
namespace SP { class cSpeciesProfile; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "SP/cGameData.h"
#include "EA/AutoRefCount_SP__cSolarSystem_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x25a01, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStarRecord;
}
namespace SP {
    enum eStarType;
}

namespace SP {
    class cStar : public SP::cGameData
    {
    public:
        cStar(const SP::cStar *);
        cStar();
        virtual ~cStar();
        virtual int AddRef();
        virtual int Release();
        virtual void Shutdown();
        void Init(SP::cStarRecord *);
        void CreateSolarSystem();
        static SP::cDataSerializerGeneric smDataSerializerListStar_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        void PostLoad();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        const cSPVector3 * GetPosition();
        bool8 IsBinary(SP::eStarType);
        bool8 IsBinary();
        static void GetBinaryTypes(SP::eStarType, SP::eStarType *, SP::eStarType *);
        bool8 CanHavePlanets(SP::eStarType);
        bool8 CanHavePlanets();
        void ActivatePlanetRecordsForSolarVisit();
        SP::cStarRecord * GetStarRecord();
        const SP::cSolarSystem * GetSolarSystem() const;
        SP::cSolarSystem * GetSolarSystem();
        const eastl::basic_string_wchar_t_eastl__allocator_ * GetName();
        unsigned int GetStarterWorldID();
        void UpdateTechLevel();
        void SetTechLevelOnly(SP::eTechLevel);
        void SetTechLevelToSpace(unsigned int);
        bool8 IsPlayerSaveGame();
        SP::eTechLevel GetTechLevel();
        unsigned int GetEmpireID();
        void SetEmpireHomeSpecies(const SP::cSpeciesProfile *);
        SP::eStarType GetType();
        SP::eStarType mPrimaryType;  // 0x2c
        SP::eStarType mSecondaryType;  // 0x30
        bool8 mActivatedPlanets;  // 0x34
        EA::AutoRefCount_SP__cSolarSystem_ mSolarSystem;  // 0x38
        bool8 mPlayerCanCapture;  // 0x3c
    private:
        SP::cStarRecord * mStarRecord;  // 0x40
        unsigned int mKey;  // 0x44
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cStar) == 0x48, "SP::cStar size mismatch vs pre-release PDB");
}
