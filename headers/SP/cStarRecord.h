#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "SP/eStarType.h"
#include "SP/eTechLevel.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanetRecord; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_; }
#include "SP/cISerializableObject.h"
#include "EA/AutoRefCount_SP__cPlanetRecord_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2963e, size=0xa4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cSpeciesProfile;
}
namespace SP {
    enum eStarType;
}
namespace SP {
    enum eTechLevel;
}
class cSPVector3;
class tm;

namespace SP {
    class cStarRecord : public SP::cISerializableObject, public EA::RefCountVTemplate_int_
    {
    public:
        cSPVector3 position;  // 0xc
        SP::eStarType type;  // 0x18
        SP::eTechLevel techLevel;  // 0x1c
        void SetKey(unsigned int);
        unsigned int GetKey();
        const cSPVector3 * GetPosition();
        const eastl::basic_string_wchar_t_eastl__allocator_ * GetName();
        void SetName(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        void Rename(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        unsigned int flags;  // 0x20
        void EmpireID(unsigned int);
        unsigned int EmpireID();
        unsigned int lastObservedTime;  // 0x24
        unsigned int savedGameVersionMajor;  // 0x28
        unsigned int savedGameVersionMinor;  // 0x2c
        tm savedGameTimeStamp;  // 0x30
        const eastl::vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_ * GetPlanetRecords();
        bool8 CheckHomeWorldTerrainConsistency(bool8);
        virtual ~cStarRecord();
        cStarRecord(const SP::cStarRecord *);
        cStarRecord();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListStarRecord[0];  // static const/member (value not captured)
        virtual int AddRef();
        virtual int Release();
        virtual bool8 WriteSerializableObjectCheck();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void SetHasBlownUpPlanets(bool8);
        bool8 HasBlownUpPlanets();
        int GetStarSystemPurchaseValue();
        void SetVisited(bool8);
        bool8 Visited();
        void SetKnown(bool8);
        bool8 Known();
        void SetEvolutionSimDisabled(bool8);
        bool8 EvolutionSimDisabled();
        const EA::ResourceMan::Key * GetCitizenSpeciesKey();
        void SetCitizenSpeciesKey(const EA::ResourceMan::Key *);
        const SP::cSpeciesProfile * GetCitizenSpecies();
        SP::cPlanetRecord * GetPlanetRecord(int);
        bool8 HasPlanets();
        bool8 HasRare();
        void UpdateSETI();
        unsigned int GetStarterWorldID();
        void SetStarterWorldID(unsigned int, bool8);
    private:
        void CachePlanetRecords();
        unsigned int empireID;  // 0x54
        unsigned int mStarterWorldID;  // 0x58
        eastl::basic_string_wchar_t_eastl__allocator_ name;  // 0x5c
        unsigned int mKey;  // 0x6c
        EA::ResourceMan::Key citizenSpeciesKey;  // 0x70
        const SP::cSpeciesProfile * citizenSpecies;  // 0x7c
        eastl::vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_ cachedPlanetRecords;  // 0x80
        eastl::vector_EA__AutoRefCount_SP__cPlanetRecord__eastl__sp_vector_allocator_ limitedPlanetRecords;  // 0x90
        unsigned char planetCount;  // 0xa0
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cStarRecord) == 0xa4, "SP::cStarRecord size mismatch vs pre-release PDB");
}
