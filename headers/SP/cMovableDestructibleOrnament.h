#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cGameData; }
namespace SP { class cSpatialObject; }
namespace eastl { class vector_SP__cInteraction_const___eastl__sp_vector_allocator_; }
#include "SP/cCombatant.h"
#include "SP/cGameData.h"
#include "SP/cInteractionAgent.h"
#include "SP/cLocomotiveObject.h"
#include "eastl/vector_SP__cInteraction_const___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xec44, size=0x510
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cMovableDestructibleOrnament : public SP::cGameData, public SP::cLocomotiveObject, public SP::cCombatant, public SP::cInteractionAgent
    {
    public:
        cMovableDestructibleOrnament(const SP::cMovableDestructibleOrnament *);
        cMovableDestructibleOrnament();
        virtual ~cMovableDestructibleOrnament();
        void Init();
        virtual void Shutdown();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual EA::COM::InterfaceId GetIID();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual SP::cSpatialObject * AsSpatialObject();
        virtual SP::cGameData * AsGameData();
        virtual unsigned int GetOwner();
        virtual const eastl::vector_SP__cInteraction_const___eastl__sp_vector_allocator_ * GetInteractionVector();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cMovableDestructibleOrnament) == 0x510, "SP::cMovableDestructibleOrnament size mismatch vs pre-release PDB");
}
