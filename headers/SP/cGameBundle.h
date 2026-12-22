#pragma once
#include "SP/eBundleSize.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/eBundleDisplayType.h"
#include "SP/eBundleType.h"
namespace SP { class cGameBundleContainer; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "SP/cGameData.h"
#include "SP/cInteractionTarget.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_SP__cGameBundleContainer_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0xd158, size=0xd8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eBundleDisplayType;
}
namespace SP {
    enum eBundleType;
}

namespace SP {
    class cGameBundle : public SP::cGameData, public SP::cSpatialObject, public SP::cInteractionTarget
    {
    public:
        cGameBundle(const SP::cGameBundle *);
        cGameBundle();
        virtual ~cGameBundle();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        virtual void * AsInterface(EA::COM::InterfaceId);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 GetIsPlayerOwned();
        void Init(SP::eBundleType, float);
        virtual void Shutdown();
        float GetAmount();
        void SetAmount(float);
        SP::eBundleType GetBundleType();
        void SetBundleType(SP::eBundleType);
        SP::eBundleDisplayType GetBundleDisplayType();
        SP::eBundleSize GetBundleSize();
        bool8 IsHerbivoreFood();
        bool8 IsCarnivoreFood();
        SP::cGameBundleContainer * GetContainer();
        void SetContainer(SP::cGameBundleContainer *);
        bool8 GetIsHighlighting();
        void SetIsHighlighting(bool8);
        bool8 IsHidden();
        void SetIsHidden(bool8);
    private:
        EA::AutoRefCount_SP__cGameBundleContainer_ mpContainer;  // 0xc4
        SP::eBundleType mType;  // 0xc8
        SP::eBundleDisplayType mDisplayType;  // 0xcc
        float mAmountInBundle;  // 0xd0
        bool8 mIsHighlighting;  // 0xd4
        bool8 mIsHidden;  // 0xd5
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameBundle) == 0xd8, "SP::cGameBundle size mismatch vs pre-release PDB");
}
