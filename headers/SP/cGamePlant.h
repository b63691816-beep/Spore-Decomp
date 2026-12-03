#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cAnimatingCreature; }
namespace SP { class cCombatant; }
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cNounConstructionData; }
namespace SP { class cNounDefinition; }
namespace SP { class cSpatialObject; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cInteraction_const___eastl__sp_vector_allocator_; }
#include "SP/cCombatant.h"
#include "SP/cGameData.h"
#include "SP/cInteractionAgent.h"
#include "SP/cInteractionTarget.h"
#include "SP/cLocomotiveObject.h"
#include "EA/AutoRefCount_SP__cAnimatingCreature_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cInteraction_const___eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x14a09, size=0x550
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
    class cGamePlant : public SP::cGameData, public SP::cLocomotiveObject, public SP::cInteractionTarget, public SP::cCombatant, public SP::cInteractionAgent
    {
    private:
        EA::ResourceMan::Key mSpecies;  // 0x520
        EA::ResourceMan::Key mPlantSpeciesInfoID;  // 0x52c
        const SP::cSpeciesProfile * mProfile;  // 0x538
        float mPlantScale;  // 0x53c
        EA::AutoRefCount_SP__cAnimatingCreature_ mAnimatingCreaturePlant;  // 0x540
        float mRadiusOverride;  // 0x544
    public:
        float mAlpha;  // 0x548
        cGamePlant(const SP::cGamePlant *);
        cGamePlant();
        virtual ~cGamePlant();
        virtual bool8 InitFromDefinition(SP::cNounDefinition *, SP::cNounConstructionData *, const cSPVector3 *);
        void SetSpecies(const EA::ResourceMan::Key *);
        const EA::ResourceMan::Key * GetSpecies();
        const SP::cSpeciesProfile * GetSpeciesProfile();
        void SetPlantSpeciesInfoID(const EA::ResourceMan::Key *);
        EA::ResourceMan::Key GetPlantSpeciesInfoID();
        SP::cAnimatingCreature * GetAnimatingCreature();
        void SetAnimatingCreature(SP::cAnimatingCreature *);
        void SetPlantScale(float);
        float GetPlantScale();
        void SetRadiusOverride(float);
        virtual const eastl::vector_SP__cInteraction_const___eastl__sp_vector_allocator_ * GetInteractionVector();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual const cSPVector3 * GetLocation();
        virtual void TakeHit(float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *);
        virtual SP::cSpatialObject * AsSpatialObject();
        virtual SP::cGameData * AsGameData();
        virtual unsigned int GetOwner();
        virtual float GetRadius();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::COM::InterfaceId GetIID();
        virtual int AddRef();
        virtual int Release();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGamePlant) == 0x550, "SP::cGamePlant size mismatch vs pre-release PDB");
}
