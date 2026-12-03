#pragma once
#include "cSPBoundingBox.h"
#include "cSPVector2.h"
#include "cSPQuaternion.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cIModelWorld; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cMWModel; }
namespace SP { class cViewer; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_SP__cField_eastl__sp_vector_allocator_; }
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_SP__cField_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
// Generated from App1.pdb TPI stream - type_index=0x7164, size=0x84
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
class cSPBoundingBox;
class cSPQuaternion;
class cSPVector3;

namespace SP {
    class cSpatialObject
    {
        // vtable pointer at offset 0x0 (implicit)
    protected:
        cSPVector3 mPosition;  // 0x4
        cSPQuaternion mOrientation;  // 0x10
        cSPBoundingBox mLocalExtents;  // 0x20
        unsigned int mFlags;  // 0x38
        unsigned int mMaterialType;  // 0x3c
        float mBoundingRadius;  // 0x40
        float mFootprintRadius;  // 0x44
        float mScale;  // 0x48
        float mDistanceFromCamera;  // 0x4c
        bool8 mIsSelected;  // 0x50
        bool8 mIsRolledOver;  // 0x51
        bool8 mIsInvalid;  // 0x52
        bool8 mbPickable;  // 0x53
        bool8 mbIsTangible;  // 0x54
        bool8 mbFixed;  // 0x55
        bool8 mbIsBeingEdited;  // 0x56
        bool8 mModelChanged;  // 0x57
        bool8 mbTransformDirty;  // 0x58
        bool8 mbEnabled;  // 0x59
        bool8 mbInView;  // 0x5a
        bool8 mbSupported;  // 0x5b
        bool8 mbKeepPinnedToPlanet;  // 0x5c
        float mDesiredScale;  // 0x60
        float mScaleSpringForce;  // 0x64
        float mScaleDampingForce;  // 0x68
        float mScaleVelocity;  // 0x6c
        EA::ResourceMan::Key mModelKey;  // 0x70
        EA::AutoRefCount_SP__cMWModel_ mpModel;  // 0x7c
        EA::AutoRefCount_SP__cIModelWorld_ mpModelWorld;  // 0x80
    public:
        cSpatialObject(const SP::cSpatialObject *);
        cSpatialObject();
        virtual ~cSpatialObject();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        int GetFieldValues(eastl::vector_SP__cField_eastl__sp_vector_allocator_ *);
        bool8 CheckAndClearDirtyTransform();
        bool8 CheckDirtyTransform();
        bool8 GetIsInvalid();
        void SetIsInvalid(bool8);
        bool8 GetIsPickable();
        void SetIsPickable(bool8);
        bool8 GetIsFixed();
        void SetIsFixed(bool8);
        bool8 GetIsEnabled();
        void SetIsEnabled(bool8);
        bool8 GetIsSupported();
        void SetIsSupported(bool8);
        unsigned int GetMaterialType();
        void SetMaterialType(unsigned int);
        bool8 GetIsTangible();
        void SetIsTangible(bool8);
        void SetIsBeingEditted(bool8);
        bool8 IsBeingEditted();
        unsigned int GetFlags();
        void SetFlags(unsigned int);
        void SetFlag(unsigned int, bool8);
        void SetFlag(unsigned int);
        void ClearFlag(unsigned int);
        bool8 CheckFlag(unsigned int);
        bool8 IsCameraNearby(const SP::cViewer *);
        bool8 IsCameraNearby();
        bool8 GetIsRolledOver();
        void SetIsRolledOver(bool8);
        float GetDistanceFromCamera();
        void SetDistanceFromCamera(float);
        float GetFootprintRadius();
        virtual void SetPosition(const cSPVector3 *);
        virtual const cSPVector3 * GetPosition();
        virtual void SetScale(const float);
        virtual float GetScale();
        virtual void SetOrientation(const cSPQuaternion *);
        virtual const cSPQuaternion * GetOrientation();
        virtual bool8 GetIsInView();
        virtual void SetIsInView(bool8);
        virtual bool8 GetIsSelected();
        virtual void SetIsSelected(bool8);
        virtual bool8 GetIsPlayerOwned();
        virtual cSPVector3 GetFacing();
        virtual cSPVector3 GetUpDirection();
        virtual void SetLocalExtents(const cSPBoundingBox *);
        virtual const cSPBoundingBox * GetLocalExtents();
        virtual cSPBoundingBox GetWorldExtents();
        virtual float GetRadius();
        void LocalToWorldTransform(cSPTransform *);
        bool8 GetRolloverScreenPosition(bool8, cSPVector2 *);
        virtual void NoteTerrainChange();
        virtual void SnapToGround();
        void SetDesiredScale(float);
        float GetDesiredScale();
        void SetScaleForces(float, float);
        void UpdateScaleAnimation(float);
        virtual bool8 ModelChanged();
        virtual void SetChanged(bool8);
        virtual bool8 HasValidModelKey();
        virtual void SetModelKey(const EA::ResourceMan::Key *);
        virtual EA::ResourceMan::Key * GetModelKey();
        virtual bool8 LoadModel(SP::cIModelWorld *);
        virtual void UnloadModel();
        virtual SP::cMWModel * GetModel();
        virtual void SetModel(SP::cMWModel *, SP::cIModelWorld *);
        virtual SP::cIModelWorld * GetModelWorld();
        virtual void GetDebugToolTip(eastl::basic_string_char_eastl__allocator_ *);
        virtual void AddDebugInfo(eastl::basic_string_char_eastl__allocator_ *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef() = 0;
        virtual int Release() = 0;
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSpatialObject) == 0x84, "SP::cSpatialObject size mismatch vs pre-release PDB");
}
