#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/eInteractableObjectType.h"
namespace SP { class cIModelWorld; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cNounConstructionData; }
namespace SP { class cNounDefinition; }
namespace SP { class cSPCreatureAnimal; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_SP__cSPCreatureBase_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x263b8, size=0xbc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eInteractableObjectType;
}

namespace SP {
    class cInteractableObject : public SP::cGameData, public SP::cSpatialObject
    {
    public:
        cInteractableObject(const SP::cInteractableObject *);
        cInteractableObject();
        virtual ~cInteractableObject();
        static SP::cDataSerializerGeneric smDataSerializerListInteractableObject_ReadWrite[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        void InitType(SP::eInteractableObjectType);
        SP::eInteractableObjectType GetType();
        virtual void AddedToInventory(SP::cSPCreatureAnimal *);
        virtual void RemovedFromInventory(SP::cSPCreatureAnimal *);
        virtual bool8 LoadModel(SP::cIModelWorld *);
        virtual bool8 InitFromDefinition(SP::cNounDefinition *, SP::cNounConstructionData *, const cSPVector3 *);
        virtual void Init();
        virtual void Shutdown();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        void DisplayAttractorEffects(bool8, bool8);
        EA::AutoRefCount_SP__cSPCreatureBase_ mpWhoIsInteractingWithMe;  // 0xb0
    protected:
        SP::eInteractableObjectType mType;  // 0xb4
        bool8 mbHasAttractorEffects;  // 0xb8
        bool8 mbDisplayAttractorEffect;  // 0xb9
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cInteractableObject) == 0xbc, "SP::cInteractableObject size mismatch vs pre-release PDB");
}
