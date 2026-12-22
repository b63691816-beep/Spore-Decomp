#pragma once
#include "cSPQuaternion.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSpatialObject; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_; }
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x71b7, size=0x114
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPQuaternion;
class cSPVector3;

namespace SP {
    class cGameTerrainCursor : public SP::cGameData, public SP::cSpatialObject
    {
    public:
        class tObjectSelectionFilter
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual bool8 IsSelectable(SP::cSpatialObject *);
            tObjectSelectionFilter(const SP::cGameTerrainCursor::tObjectSelectionFilter *);
            tObjectSelectionFilter();
        };
        enum eSelectionMode {
            kReplace = 0,
            kAdditive = 1,
            kToggle = 2,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::COM::InterfaceId GetIID();
        virtual int AddRef();
        virtual int Release();
        virtual SP::cSpatialObject * AsSpatialObject();
        virtual void SetSelectableObjectVector(eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *);
        virtual void FillSelectedObjectVector(eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *);
        virtual void FillSelectedObjectVector(eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *, EA::COM::InterfaceId);
        virtual void DeselectAll();
        virtual int GetSelectedObjectCount(EA::COM::InterfaceId);
        virtual int GetSelectedObjectCount();
        virtual int UpdateSelectedObjectCount();
        virtual int SelectObjectsNearCursor();
        virtual int SelectObjectsInRectangle(bool8, bool8);
        virtual void SetSelectedObjects(const eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *, bool8);
        void SelectObjectsInView(SP::cGameTerrainCursor::tObjectSelectionFilter *);
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void SetPosition(const cSPVector3 *);
        virtual const cSPVector3 * GetPosition();
        virtual void SetAnchorPosition(const cSPVector3 *);
        virtual const cSPVector3 * GetAnchorPosition();
        virtual void SetDiagonalPosition1(const cSPVector3 *);
        virtual const cSPVector3 * GetDiagonalPosition1();
        virtual void SetDiagonalPosition2(const cSPVector3 *);
        virtual const cSPVector3 * GetDiagonalPosition2();
        virtual void UpdateSelection(bool8, SP::cSpatialObject *);
        virtual void StartSelection(bool8, SP::cSpatialObject *);
        virtual void EndSelection();
        virtual bool8 GetIsSelecting();
        virtual void SetOrientation(const cSPQuaternion *);
        virtual const cSPQuaternion * GetOrientation();
        virtual void SetRadius(float);
        virtual float GetRadius();
        virtual void SetAlpha(float);
        virtual float GetAlpha();
        virtual void SetIsVisible(bool8);
        virtual bool8 GetIsVisible();
        virtual void SetAnchorValid(bool8);
        virtual bool8 GetAnchorValid();
        virtual void UpdateSelectionCursor();
        virtual void SetIsFactoryObject(bool8);
        virtual void SetAttachedObject(SP::cSpatialObject *);
        virtual SP::cSpatialObject * GetAttachedObject();
        virtual void SetRectangleSelect(bool8);
        virtual bool8 GetRectangleSelect();
        void SetSelectionMode(SP::cGameTerrainCursor::eSelectionMode);
        SP::cGameTerrainCursor::eSelectionMode GetSelectionMode();
        virtual void SetAutoDeselect(bool8);
        virtual bool8 GetAutoDeselect();
        cGameTerrainCursor(const SP::cGameTerrainCursor *);
        cGameTerrainCursor();
        virtual ~cGameTerrainCursor();
    private:
        cSPVector3 mPosition;  // 0xb0
        cSPVector3 mAnchorPosition;  // 0xbc
        cSPVector3 mDiagonalPosition1;  // 0xc8
        cSPVector3 mDiagonalPosition2;  // 0xd4
        cSPQuaternion mOrientation;  // 0xe0
        float mRadius;  // 0xf0
        float mAlpha;  // 0xf4
        bool8 mRectangleSelect;  // 0xf8
        SP::cGameTerrainCursor::eSelectionMode mSelectionMode;  // 0xfc
        bool8 mAutoDeselect;  // 0x100
        bool8 mIsVisible;  // 0x101
        bool8 mIsFactoryObject;  // 0x102
        int mSelectedObjectCount;  // 0x104
        bool8 mAnchorValid;  // 0x108
        eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ * mpSelectableObjectVector;  // 0x10c
        EA::AutoRefCount_SP__cSpatialObject_ mpAttachedObject;  // 0x110
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameTerrainCursor) == 0x114, "SP::cGameTerrainCursor size mismatch vs pre-release PDB");
}
