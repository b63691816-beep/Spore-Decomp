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
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cInteractableObject.h"
#include "eastl/bitset_3_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xec84, size=0xdc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cInteractiveOrnament : public SP::cInteractableObject
    {
    public:
        enum tOrnamentFlags {
            kFlagInteractedWithCreature = 0,
            kFlagHasLifetime = 1,
            kFlagManualRemove = 2,
            kMaxOrnamentFlags = 3,
        };
        cInteractiveOrnament(const SP::cInteractiveOrnament *);
        cInteractiveOrnament();
        virtual ~cInteractiveOrnament();
        virtual bool8 InitFromDefinition(SP::cNounDefinition *, SP::cNounConstructionData *, const cSPVector3 *);
        void InitFromCopy(SP::cInteractiveOrnament *);
        virtual void Init();
        virtual void Shutdown();
        static SP::cDataSerializerGeneric smDataSerializerListInteractiveOrnament_ReadWrite[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual EA::COM::InterfaceId GetIID();
        virtual bool8 LoadModel(SP::cIModelWorld *);
        virtual void AddedToInventory(SP::cSPCreatureAnimal *);
        virtual void RemovedFromInventory(SP::cSPCreatureAnimal *);
        bool8 SetNextDestructedState();
        void SetLifetime(float, bool8);
        int GetLifetime();
        void Update(unsigned int);
        eastl::bitset_3_ mFlags;  // 0xbc
    private:
        int mLifetime;  // 0xc0
        int mFadeTimer;  // 0xc4
        int mCurrentState;  // 0xc8
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mDestructedStateModels;  // 0xcc
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cInteractiveOrnament) == 0xdc, "SP::cInteractiveOrnament size mismatch vs pre-release PDB");
}
