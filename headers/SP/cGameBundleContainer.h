#pragma once
#include "EA/COM/ClassId.h"
#include "SP/eBundleType.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cGameBundle; }
namespace SP { class cGameData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPCreatureBase; }
namespace SP { class cSpatialObject; }
namespace eastl { class vector_EA__AutoRefCount_SP__cGameBundle__eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_SP__cGameBundle_.h"
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cGameBundle__eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xd17e, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameBundleContainer
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cGameBundleContainer(const SP::cGameBundleContainer *);
        cGameBundleContainer();
        virtual ~cGameBundleContainer();
        virtual cSPVector3 GetBundlePosition(SP::cGameBundle *) = 0;
        virtual void OnAddItem(SP::cGameBundle *) = 0;
        virtual void OnRemoveItem() = 0;
        virtual float GetRank(SP::cSPCreatureBase *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        virtual EA::COM::ClassId GetClassId() = 0;
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        void Init(SP::cGameData *, int, float, float, SP::eBundleType);
        virtual void Shutdown();
        void AddItem(SP::cGameBundle *);
        void RemoveItem(SP::cGameBundle *);
        void SetContainerOwner(SP::cGameData *);
        const eastl::vector_EA__AutoRefCount_SP__cGameBundle__eastl__sp_vector_allocator_ * GetBundleList();
        virtual void SetBundlePlacement(SP::cGameBundle *);
        SP::cGameBundle * GetBundle();
        SP::cGameBundle * GetRandomBundle();
        int GetItemCount();
        float GetTotalAmount();
        SP::cGameData * GetContainerOwner();
        SP::cGameBundle * GetClosestBundle(const cSPVector3 *);
        virtual SP::cSpatialObject * AsISpatialObject();
        void SetBundleHighlighing(bool8);
        bool8 CanHoldMoreBundles();
        virtual float GetBundleCapacity(unsigned int);
        virtual float GetBundleCapacity();
    private:
        eastl::vector_EA__AutoRefCount_SP__cGameBundle__eastl__sp_vector_allocator_ mBundleList;  // 0x4
        EA::AutoRefCount_SP__cGameData_ mpOwner;  // 0x14
        int mContainerCapacity;  // 0x18
        float mBundleCapacity;  // 0x1c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameBundleContainer) == 0x20, "SP::cGameBundleContainer size mismatch vs pre-release PDB");
}
