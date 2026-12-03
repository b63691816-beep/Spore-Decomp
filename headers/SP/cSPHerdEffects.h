#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPCreatureAnimal; }
#include "SP/cGonzagoSimulator.h"
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "eastl/less_SP__cSPCreatureAnimal___.h"
#include "eastl/map_SP__cSPCreatureAnimal___cSPVector4_eastl__less_SP__cSPCreatureAnimal____eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector4_eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x26f67, size=0x60
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPHerdEffects : public SP::cGonzagoSimulator
    {
    public:
        enum foot_type {
            kNoFeet = 0,
            kBarefoot = 1,
            kPaw = 2,
            kHoof = 3,
            kBird = 4,
            kSpike = 5,
            kWeb = 6,
        };
        cSPHerdEffects(const SP::cSPHerdEffects *);
        cSPHerdEffects();
        virtual ~cSPHerdEffects();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual void OnTick(uint64);
        SP::cSPCreatureAnimal * FindSet(SP::cSPCreatureAnimal *);
        void Link(SP::cSPCreatureAnimal *, SP::cSPCreatureAnimal *);
        virtual void Init();
        virtual void Shutdown();
        virtual const wchar_t * GetStatString(SP::cGonzagoSimulator::eStatStringType);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static SP::cSPHerdEffects * Instance();
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mHerdSoundIDs;  // 0x10
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_ mGroups;  // 0x20
        eastl::vector_cSPVector4_eastl__sp_vector_allocator_ mColors;  // 0x30
        eastl::map_SP__cSPCreatureAnimal___cSPVector4_eastl__less_SP__cSPCreatureAnimal____eastl__allocator_ mDebugColorMap;  // 0x40
        void SetDebugState(bool8);
    private:
        static SP::cSPHerdEffects * sInstance;  // static const/member (value not captured)
        bool8 mDebugOn;  // 0x5c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPHerdEffects) == 0x60, "SP::cSPHerdEffects size mismatch vs pre-release PDB");
}
