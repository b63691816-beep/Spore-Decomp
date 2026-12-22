#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
namespace SP { class cIModelWorld; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cInteractableObject; }
namespace SP { class cSpeciesProfile; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cGameData.h"
#include "SP/cInteractionTarget.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_SP__cHerd_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x141bb, size=0xf8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}

namespace SP {
    class cNest : public SP::cGameData, public SP::cSpatialObject, public SP::cInteractionTarget
    {
    public:
        enum __unnamed {
            kFlag_DiscoveredByAvatar = 1,
        };
        cNest(const SP::cNest *);
        cNest();
        virtual ~cNest();
        void Init();
        virtual void Shutdown();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIIDSameSpecies;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        static SP::cDataSerializerGeneric smDataSerializerListNest_ReadWrite[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual EA::COM::InterfaceId GetIID();
        virtual bool8 GetIsPlayerOwned();
        virtual bool8 LoadModel(SP::cIModelWorld *);
        virtual void AddDebugInfo(eastl::basic_string_char_eastl__allocator_ *);
        void Update(int);
        bool8 AvatarCanHealHere();
        void MoveNest(const cSPVector3 *);
        void AddFootprint();
        const SP::cSpeciesProfile * GetOwnerSpecies();
        void ItemAddedToNest(SP::cInteractableObject *);
        void SetUpgradeLevel(int);
        bool8 mbShowPlacement;  // 0xc4
        bool8 mbResetNestEffects;  // 0xc5
        bool8 mbAddedFootprint;  // 0xc6
        unsigned int mFlags;  // 0xc8
        SP::cGonzagoTimer mNestUpgradeTimer;  // 0xd0
        EA::AutoRefCount_SP__cHerd_ mpHerd;  // 0xf0
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cNest) == 0xf8, "SP::cNest size mismatch vs pre-release PDB");
}
