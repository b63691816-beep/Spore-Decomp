#pragma once
#include "SP/cHerd.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/cGonzagoTimer.h"
#include "SP/eInteractableObjectType.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cInteractiveOrnament; }
namespace SP { class cSPCreatureAnimal; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cGameData.h"
#include "EA/AutoRefCount_SP__cInteractableObject_.h"
#include "EA/AutoRefCount_SP__cSPCreatureAnimal_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cInteractableObject__eastl__sp_vector_allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x265d7, size=0x108
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGonzagoTimer;
}
namespace SP {
    enum eInteractableObjectType;
}
class cSPVector3;

namespace SP {
    class cCreaturePersonalityData : public SP::cGameData
    {
    public:
        cCreaturePersonalityData(const SP::cCreaturePersonalityData *);
        cCreaturePersonalityData();
        virtual ~cCreaturePersonalityData();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        static SP::cDataSerializerGeneric smDataSerializerListCreaturePersonalityData_ReadWrite[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual EA::COM::InterfaceId GetIID();
        void Init(SP::cHerd::eCreaturePersonality, const cSPVector3 *);
        virtual void Shutdown();
        void Update();
        void SetupDecoratorJobs(eastl::vector_EA__AutoRefCount_SP__cSPCreatureAnimal__eastl__sp_vector_allocator_ *);
        void NewAnimalInHerd(SP::cSPCreatureAnimal *);
        void OnSetEnabled(bool8, const cSPVector3 *);
        SP::eInteractableObjectType mPreferredOrnamentType;  // 0x2c
        spstl::sp_fixed_vector<EA::AutoRefCount_SP__cSpatialObject_,32> mDecorativeObjects;  // 0x30
        SP::cGonzagoTimer mCheckDecorativeObjectsTimer;  // 0xc8
        bool8 LikesObjectType(SP::cInteractiveOrnament *, const cSPVector3 *);
        eastl::vector_EA__AutoRefCount_SP__cInteractableObject__eastl__sp_vector_allocator_ mAmmoReserve;  // 0xe8
        SP::cHerd::eCreaturePersonality mPersonality;  // 0xf8
        cSPVector3 mPosition;  // 0xfc
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCreaturePersonalityData) == 0x108, "SP::cCreaturePersonalityData size mismatch vs pre-release PDB");
}
