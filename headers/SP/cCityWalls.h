#pragma once
#include "cSPQuaternion.h"
#include "SP/eVehiclePurpose.h"
#include "SP/tGateIndexValues.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "SP/eWallSize.h"
namespace SP { class cCity; }
namespace SP { class cIModelWorld; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class basic_string_char_eastl__allocator_; }
namespace eastl { class vector_cSPVector3_eastl__sp_vector_allocator_; }
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cCity_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_cSPVector3_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x283eb, size=0x27c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    enum eWallSize;
}
class cSPVector3;

namespace SP {
    class cCityWalls : public SP::cGameData, public SP::cSpatialObject
    {
    public:
        cCityWalls(const SP::cCityWalls *);
        cCityWalls();
        virtual ~cCityWalls();
        virtual void Init(SP::cCity *);
        virtual void Shutdown();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        static const unsigned int kMaxBuildingPads;  // static const/member (value not captured)
        static const unsigned int kWallStyleGroupID;  // static const/member (value not captured)
        static const int kWallPreloadSetId;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual void SetPosition(const cSPVector3 *);
        virtual void SetOrientation(const cSPQuaternion *);
        virtual bool8 LoadModel(SP::cIModelWorld *);
        virtual void NoteTerrainChange();
        virtual float GetRadius();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual EA::COM::InterfaceId GetIID();
        virtual void OnActivate();
        virtual void OnDeactivate();
        virtual void GetDebugToolTip(eastl::basic_string_char_eastl__allocator_ *);
        bool8 GetIsWallBuilt();
        virtual void SetWallStyle(unsigned int);
        virtual unsigned int GetWallStyle();
        virtual void SetWallLevel(unsigned int);
        virtual unsigned int GetWallLevel();
        EA::ResourceMan::Key GetWallModelKey();
        bool8 PointInsideWall(const cSPVector3 *);
        bool8 PointInsideInnerWall(const cSPVector3 *);
        cSPVector3 GetGatePosition(SP::tGateIndexValues);
        cSPVector3 GetInnerGatePosition(SP::tGateIndexValues);
        cSPVector3 GetOuterGatePosition(SP::tGateIndexValues);
        virtual cSPVector3 GetGateFacing();
        cSPVector3 GetRayImpactPoint(const cSPVector3 *, const cSPVector3 *);
        float GetOuterRadius();
        float GetInnerRadius();
        float GetOuterRadiusForLevel(SP::eWallSize);
        void GetGatePositions(eastl::vector_cSPVector3_eastl__sp_vector_allocator_ *);
        SP::cCity * GetCity();
        static const unsigned int GetWallStyleFromVehiclePurpose(SP::eVehiclePurpose, int);
        static void PreloadWallsFromAppearanceInfo();
        cSPVector3 GetCenter();
        cSPColorRGB GetColor();
        int GetProfile();
        const EA::ResourceMan::Key * GetTurretModelKey();
        const EA::ResourceMan::Key * GetTurretThumbnailKey();
        const EA::ResourceMan::Key * GetDestroyedTurretModelKey();
        bool8 isBuildingLink(int, int);
        void SetStampApplied();
        bool8 HasDome();
        void UpdateDome(bool8);
        int GetWallOffset();
        void SetWallOffset(int);
        bool8 mbMakeInvisibleInitially;  // 0xb0
    private:
        cSPVector3 OffsetToWorldSpace(const cSPVector3 *);
        void UpdateOffsetPositions();
        void UpdateTurretPositions();
        void UpdateLotPositions();
        void UpdateGatePositions();
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mWallModelKeys;  // 0xb4
        EA::ResourceMan::Key mTurretModelKey;  // 0xc4
        EA::ResourceMan::Key mTurretThumbnailKey;  // 0xd0
        EA::ResourceMan::Key mDestroyedTurretModelKey;  // 0xdc
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mTurretOffsets;  // 0xe8
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mTurretPositions;  // 0xf8
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mGateOffsets;  // 0x108
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mGatePositions;  // 0x118
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mLotOffsets;  // 0x128
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mLotPositions;  // 0x138
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mCivicObjectOffsets;  // 0x148
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mCivicObjectPositions;  // 0x158
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mPlazaOffsets;  // 0x168
        eastl::vector_cSPVector3_eastl__sp_vector_allocator_ mPlazaPositions;  // 0x178
        SP::eWallSize mWallSize;  // 0x188
        float mInnerRadius;  // 0x18c
        float mOuterRadius;  // 0x190
        EA::AutoRefCount_SP__cCity_ mpCity;  // 0x194
        bool8 mbBuildingLinks[196];  // 0x198  (was [14][196] in PDB dump: 2nd dim was bytes; real size 0xc4)
        cSPVector3 mCenterAxis;  // 0x25c
        unsigned int mStyle;  // 0x268
        unsigned int mLevel;  // 0x26c
        int mWallOffset;  // 0x270
        bool8 mAppliedStamp;  // 0x274
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mDomeEffect;  // 0x278
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCityWalls) == 0x27c, "SP::cCityWalls size mismatch vs pre-release PDB");
}
