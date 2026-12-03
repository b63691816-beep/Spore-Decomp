#pragma once
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "EA/AutoRefCount_SP__cHerd_.h"
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cHerd__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1fbe7, size=0x64
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class tAnimalStage
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        tAnimalStage(const SP::tAnimalStage *);
        tAnimalStage();
        virtual ~tAnimalStage();
        cSPVector3 center;  // 0x4
        float radius;  // 0x10
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_ animals;  // 0x14
        eastl::vector_EA__AutoRefCount_SP__cHerd__eastl__sp_vector_allocator_ herds;  // 0x24
        eastl::vector_EA__AutoRefCount_SP__cHerd__eastl__sp_vector_allocator_ addedHerds;  // 0x34
        eastl::vector_EA__AutoRefCount_SP__cHerd__eastl__sp_vector_allocator_ persistantHerds;  // 0x44
        eastl::vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_ inUseAnimals;  // 0x54
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(tAnimalStage) == 0x64, "SP::tAnimalStage size mismatch vs pre-release PDB");
}
