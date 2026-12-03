#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/eGameMode.h"
namespace EA { class AutoRefCount_SP__cGameData_; }
namespace EA { namespace COM { class IUnknown32; }}
namespace SP { class cCombatant; }
namespace SP { class cGameData; }
namespace SP { class cGameDataView; }
namespace SP { class cIModelWorld; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cISPCreatureAnimWorld; }
namespace SP { class cIViewObjectPool; }
namespace SP { class cMWModel; }
namespace SP { class cRenderStats; }
namespace SP { class cSpatialObject; }
namespace eastl { class map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_; }
namespace eastl { class vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_; }
namespace eastl { class vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cILayer.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/AutoRefCount_SP__cGameData_.h"
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/AutoRefCount_SP__cISPCreatureAnimWorld_.h"
#include "EA/AutoRefCount_SP__cIViewObjectPool_.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/fixed_vector_SP__cMWModel___16_1_.h"
#include "eastl/hash_map_unsigned_int_unsigned___int64_eastl__hash_unsigned_int__eastl__equal_to_unsigned__d0086803.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/intrusive_list_SP__cGameDataView_.h"
#include "eastl/less_SP__cGameDataView___.h"
#include "eastl/less_enum_EA__COM__InterfaceId_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_SP__cGameDataView___bool_eastl__less_SP__cGameDataView____eastl__allocator_.h"
#include "eastl/map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/set_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_.h"
#include "eastl/vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x1119f, size=0x120
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cViewer;
}
namespace SP {
    enum eGameMode;
}
namespace rw {
    namespace graphics {
        class Raster;
    }
}

namespace SP {
    class cGameViewManager : public SP::cILayer, public EA::Messaging::IHandlerRC, public SP::cGonzagoSubsystem
    {
    public:
        enum eMouseOptions {
            kSkyPickReturnsZero = 0,
            kSkyPickReturnsPointOnHorizon = 1,
        };
        cGameViewManager(const SP::cGameViewManager *);
        cGameViewManager();
        virtual ~cGameViewManager();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual void PreUpdateTick(unsigned int, unsigned int);
        virtual void PostUpdateTick(unsigned int, unsigned int);
        virtual bool8 HandleMessage(unsigned int, void *);
        void SetupStandardViews();
        void RecreateAllViews();
        virtual void HandleSpaceSimulationUpdate(unsigned int, unsigned int);
        virtual void Activate();
        virtual void Deactivate();
        virtual void ShowViews(EA::COM::InterfaceId, bool8);
        virtual bool8 GetViewIsOn(EA::COM::InterfaceId);
        virtual void SetUpdateViews(bool8);
        virtual void FillObjectCountMaps(eastl::map_unsigned_int_int_eastl__less_unsigned_int__eastl__allocator_ *);
        virtual void SetPickPriorities(const eastl::vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_ *);
        virtual EA::COM::IUnknown32 * GetCachedObjectUnderMouse();
        virtual EA::COM::IUnknown32 * GetObjectUnderMouse();
        virtual cSPVector3 GetMouseTerrainPosition(SP::cGameViewManager::eMouseOptions, cSPVector3);
        virtual cSPVector3 GetMouseTerrainOrWaterPosition(SP::cGameViewManager::eMouseOptions);
        virtual cSPVector3 GetMouseTerrainWaterOrCombatantPosition(SP::cGameViewManager::eMouseOptions, SP::cCombatant *);
        virtual cSPVector3 GetCameraTerrainPosition(SP::cGameViewManager::eMouseOptions);
        virtual bool8 FindObjectsInSphere(const cSPVector3 *, float, eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *);
        bool8 FindNearestObjectInSphere(const cSPVector3 *, float, EA::AutoRefCount_SP__cGameData_ *);
        virtual bool8 FindObjectsAlongSegment(const cSPVector3 *, const cSPVector3 *, eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ *);
        virtual bool8 FindFirstFilteredObjectOnSegment(const cSPVector3 *, const cSPVector3 *, bool8 (__near_c *)(SP::cMWModel *), EA::AutoRefCount_SP__cGameData_ *, cSPVector3 *);
        bool8 SegmentObjectIntersection(SP::cSpatialObject *, const cSPVector3 *, const cSPVector3 *, cSPVector3 *);
        virtual void NotifyDataCreated(SP::cGameData *);
        virtual void NotifyDataDestroyed(SP::cGameData *);
        virtual void HandleSimulationEvent(unsigned int, const cSPVector3 *, const cSPVector3 *, int);
        virtual void HandleSimulationEvent(unsigned int, const cSPVector3 *, const cSPVector3 *);
        virtual void HandleSimulationEvent(unsigned int);
        virtual void HandleSimulationEventTarget(unsigned int, const cSPVector3 *, const cSPVector3 *);
        virtual void HandleSimulationEventTerrainAligned(unsigned int, const cSPVector3 *);
        virtual SP::cIModelWorld * GetSolarWorld();
        virtual SP::cISPCreatureAnimWorld * GetCreatureFXAnimWorld();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        virtual void DumpViews();
        SP::cGameDataView * GetViewForGameData(SP::cGameData *);
        bool8 CheckViewExists(SP::cGameDataView *);
        void SetObjectRolledOverCallback(void (__near_c *)(SP::cSpatialObject *, bool8));
        void SetFilterPickedObjectCallback(bool8 (__near_c *)(SP::cMWModel *, float, const cSPVector3 *, const cSPVector3 *));
        void PreLoad();
        void InitForGameMode(SP::eGameMode);
        void ShutdownForGameMode();
        void DEBUG_HideAllObjectsOfType(EA::COM::InterfaceId);
        void DEBUG_RestoreAllObjectsOfType(EA::COM::InterfaceId);
    private:
        eastl::intrusive_list_SP__cGameDataView_ mViews;  // 0x24
        eastl::fixed_vector_SP__cMWModel___16_1_ mModelQueryList;  // 0x2c
        SP::eGameMode mModeInitialized;  // 0x80
        EA::AutoRefCount_EA__COM__IUnknown32_ mCachedObjectUnderMouse;  // 0x84
        eastl::hash_map_unsigned_int_unsigned___int64_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mSimEventEffectTriggerMap;  // 0x88
        eastl::vector_enum_EA__COM__InterfaceId_eastl__sp_vector_allocator_ mPickPriorities;  // 0xa8
        bool8 mIsInitialized;  // 0xb8
        bool8 mViewsOnByDefault;  // 0xb9
        bool8 mUpdateViews;  // 0xba
        cSPColorRGB GetPlayerColor(int);
        EA::AutoRefCount_SP__cIViewObjectPool_ mpCreatureViewPool;  // 0xbc
        SP::cIViewObjectPool * GetViewObjectPoolFromIID(unsigned int);
        eastl::set_enum_EA__COM__InterfaceId_eastl__less_enum_EA__COM__InterfaceId__eastl__allocator_ mHiddenViewSet;  // 0xc0
        EA::AutoRefCount_SP__cIModelWorld_ mSolarWorld;  // 0xdc
        EA::AutoRefCount_SP__cIModelWorld_ mCreatureFXModelWorld;  // 0xe0
        SP::cViewer * mCreatureFXViewer;  // 0xe4
        SP::cViewer * mEffectsMaskViewer;  // 0xe8
        rw::graphics::Raster * mEffectsMaskRaster;  // 0xec
        rw::graphics::Raster * mEffectsMaskZRaster;  // 0xf0
        void (__near_c *mpObjectRolledOverCallback)(SP::cSpatialObject *, bool8);  // 0xf4
        bool8 (__near_c *mpFilterPickedObjectCallback)(SP::cMWModel *, float, const cSPVector3 *, const cSPVector3 *);  // 0xf8
        unsigned int mPropModCount;  // 0xfc
        SP::cGameDataView * GetView(SP::cGameData *);
        void SetView(SP::cGameData *, SP::cGameDataView *);
        EA::AutoRefCount_SP__cISPCreatureAnimWorld_ mCreatureFXAnimWorld;  // 0x100
        eastl::map_SP__cGameDataView___bool_eastl__less_SP__cGameDataView____eastl__allocator_ mVisibilityHistoryMap;  // 0x104
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameViewManager) == 0x120, "SP::cGameViewManager size mismatch vs pre-release PDB");
}
