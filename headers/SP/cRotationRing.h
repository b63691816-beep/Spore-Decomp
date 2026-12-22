#pragma once
#include "cSPBoundingBox.h"
#include "cSPQuaternion.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSpatialObject; }
namespace eastl { class basic_string_char_eastl__allocator_; }
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x12df0, size=0xdc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    class cCommunity;
}

namespace SP {
    class cRotationRing : public SP::cGameData, public SP::cSpatialObject
    {
    private:
        EA::AutoRefCount_SP__cSpatialObject_ mpSpatialObject;  // 0xb0
        int mID;  // 0xb4
        eastl::basic_string_char_eastl__allocator_ mToolTip;  // 0xb8
        EA::ResourceMan::Key mModelKey;  // 0xc8
        float mRadius;  // 0xd4
        SP::cCommunity * mCommunity;  // 0xd8
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::COM::InterfaceId GetIID();
        virtual int AddRef();
        virtual int Release();
        cRotationRing(const SP::cRotationRing *);
        cRotationRing();
        virtual ~cRotationRing();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void SetSpatialObject(SP::cSpatialObject *, SP::cCommunity *);
        virtual SP::cSpatialObject * GetSpatialObject();
        virtual const SP::cSpatialObject * GetSpatialObject() const;
        virtual void SetID(int);
        virtual int GetID();
        virtual void SetRingRadius(float);
        virtual float GetRingRadius();
        virtual void SetRingCommunity(SP::cCommunity *);
        virtual SP::cCommunity * GetRingCommunity();
        virtual EA::ResourceMan::Key * GetModelKey();
        virtual void SetModelKey(const EA::ResourceMan::Key *);
        virtual void SetPosition(const cSPVector3 *);
        virtual const cSPVector3 * GetPosition();
        virtual void SetOrientation(const cSPQuaternion *);
        virtual const cSPQuaternion * GetOrientation();
        virtual cSPVector3 GetFacing();
        virtual bool8 GetIsSelected();
        virtual void SetIsSelected(bool8);
        virtual bool8 GetIsPickable();
        virtual void SetIsPickable(bool8);
        virtual bool8 GetIsPlayerOwned();
        virtual void SetLocalExtents(const cSPBoundingBox *);
        virtual const cSPBoundingBox * GetLocalExtents();
        virtual cSPBoundingBox GetWorldExtents();
        virtual float GetRadius();
        static void SetHighlightedManipulatorStatic(SP::cRotationRing *);
        virtual bool8 GetIsHighlightedManipulator();
        virtual void SetIsBeingEditted(bool8);
        virtual bool8 IsBeingEditted();
        virtual void GetDebugToolTip(eastl::basic_string_char_eastl__allocator_ *);
        virtual void SetToolTip(const char *);
        virtual void AddDebugInfo(eastl::basic_string_char_eastl__allocator_ *);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cRotationRing) == 0xdc, "SP::cRotationRing size mismatch vs pre-release PDB");
}
