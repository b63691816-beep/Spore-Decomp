#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIModelWorld; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cNounConstructionData; }
namespace SP { class cNounDefinition; }
namespace SP { class cSPCreatureAnimal; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cInteractableObject.h"
#include "SP/cInteractionTarget.h"
#include "EA/AutoRefCount_SP__cFruitPart_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/bitset_2_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1a342, size=0xdc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFruit : public SP::cInteractableObject, public SP::cInteractionTarget
    {
    public:
        enum tFruitFlags {
            kFlagManuallyCreated = 0,
            kFlagInteractingWithCreature = 1,
            kMaxFruitFlags = 2,
        };
        cFruit(const SP::cFruit *);
        cFruit();
        virtual ~cFruit();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        static SP::cDataSerializerGeneric smDataSerializerListFruit_ReadWrite[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual bool8 LoadModel(SP::cIModelWorld *);
        virtual EA::COM::InterfaceId GetIID();
        virtual bool8 InitFromDefinition(SP::cNounDefinition *, SP::cNounConstructionData *, const cSPVector3 *);
        virtual void Init();
        virtual void Shutdown();
        virtual void AddedToInventory(SP::cSPCreatureAnimal *);
        virtual void RemovedFromInventory(SP::cSPCreatureAnimal *);
        virtual void AddDebugInfo(eastl::basic_string_char_eastl__allocator_ *);
        eastl::bitset_2_ mFlags;  // 0xd0
        unsigned int mFruitId;  // 0xd4
        EA::AutoRefCount_SP__cFruitPart_ mFruitPart;  // 0xd8
        static unsigned int sFruitCount;  // static const/member (value not captured)
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cFruit) == 0xdc, "SP::cFruit size mismatch vs pre-release PDB");
}
