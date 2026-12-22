#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
namespace SP { class cIModelWorld; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cNounConstructionData; }
namespace SP { class cNounDefinition; }
namespace SP { class cSPCreatureAnimal; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "SP/cInteractableObject.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xec30, size=0xd0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cRock : public SP::cInteractableObject
    {
    public:
        enum __unnamed {
            kRequire_Herbivore = 1,
            kRequire_Carnivore = 2,
        };
        cRock(const SP::cRock *);
        cRock();
        virtual ~cRock();
        virtual bool8 InitFromDefinition(SP::cNounDefinition *, SP::cNounConstructionData *, const cSPVector3 *);
        virtual void Init();
        virtual void Shutdown();
        virtual bool8 LoadModel(SP::cIModelWorld *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual EA::COM::InterfaceId GetIID();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual bool8 GetIsPlayerOwned();
        virtual void AddedToInventory(SP::cSPCreatureAnimal *);
        virtual void RemovedFromInventory(SP::cSPCreatureAnimal *);
        virtual void AddDebugInfo(eastl::basic_string_char_eastl__allocator_ *);
        cSPVector3 mOriginalPosition;  // 0xbc
        unsigned int mEffectSourceId;  // 0xc8
        int mSampleIdx;  // 0xcc
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cRock) == 0xd0, "SP::cRock size mismatch vs pre-release PDB");
}
