#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cEllipticalOrbit.h"
#include "SP/ePlanetType.h"
#include "SP/eTechLevel.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cStarRecord; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "SP/cResourceBase.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cCivData___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cCommodityNodeData___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cToolObjectData_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cTribeData___eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x298fc, size=0x14c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cEllipticalOrbit;
}
namespace SP {
    enum ePlanetType;
}
namespace SP {
    enum eTechLevel;
}
class cSPVector3;

namespace SP {
    class cPlanetRecord : public SP::cResourceBase
    {
    public:
        eastl::basic_string_wchar_t_eastl__allocator_ name;  // 0x18
        SP::ePlanetType type;  // 0x28
        unsigned int flags;  // 0x2c
        SP::cEllipticalOrbit orbit;  // 0x30
        bool8 rotationIsNull;  // 0x98
        cSPVector3 rotationAxis;  // 0x9c
        float rotationPeriod;  // 0xa8
        char ringType;  // 0xac
        char gasGiantType;  // 0xad
        float atmosphereScore;  // 0xb0
        float temperatureScore;  // 0xb4
        float waterScore;  // 0xb8
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ plantSpecies;  // 0xbc
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ animalSpecies;  // 0xcc
        eastl::vector_SP__cCivData___eastl__sp_vector_allocator_ civs;  // 0xdc
        eastl::vector_SP__cTribeData___eastl__sp_vector_allocator_ tribes;  // 0xec
        eastl::vector_SP__cCommodityNodeData___eastl__sp_vector_allocator_ commodityNodes;  // 0xfc
        int numDefenderUFOs;  // 0x10c
        float timeLastBuiltUFOs;  // 0x110
        float timeCalledReinforcements;  // 0x114
        bool8 homeWorld;  // 0x118
        eastl::vector_SP__cToolObjectData_eastl__sp_vector_allocator_ toolObjects;  // 0x11c
        bool8 HasToolObject(unsigned int);
        void RemoveToolObject(unsigned int);
        bool8 HasRare();
        const EA::ResourceMan::Key * GetDominantSpeciesKey();
        const eastl::basic_string_wchar_t_eastl__allocator_ * GetName();
        void SetName(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        void Rename(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        SP::cStarRecord * GetStarRecord();
        void SetScenarioDirty(bool8);
        bool8 ScenarioIsDirty();
        bool8 GetPlanetInstantiated();
        void SetPlanetInstantiated();
        void SetIsBlownUp(bool8);
        bool8 IsBlownUp();
        void SetUnhappy(bool8);
        bool8 IsUnHappy();
        unsigned int GetKey();
        unsigned int GetParentKey();
        void SetKey(unsigned int);
        unsigned int GetStarKey();
        bool8 CTMGActive();
        void SetCTMGActive(bool8);
        cPlanetRecord(const SP::cPlanetRecord *);
        cPlanetRecord();
        virtual ~cPlanetRecord();
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListPlanetRecord[0];  // static const/member (value not captured)
        virtual int AddRef();
        virtual int Release();
        virtual bool8 WriteSerializableObjectCheck();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        SP::eTechLevel GetTechLevel();
        bool8 IsMoon();
        void UpdateSETI();
        const EA::ResourceMan::Key * GetSpiceGenerated();
        void SetSpiceGenerated(const EA::ResourceMan::Key *);
        const EA::ResourceMan::Key * GetGeneratedTerrainKey();
        void SetGeneratedTerrainKey(const EA::ResourceMan::Key *, bool8);
        EA::ResourceMan::Key GetPlanetTerrainScriptSource();
    private:
        unsigned int mKey;  // 0x12c
        SP::eTechLevel techLevel;  // 0x130
        EA::ResourceMan::Key mSpiceGen;  // 0x134
        EA::ResourceMan::Key mGeneratedTerrainKey;  // 0x140
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPlanetRecord) == 0x14c, "SP::cPlanetRecord size mismatch vs pre-release PDB");
}
