#pragma once
#include "rw/math/vpu/VecFloatRef_2_.h"
#include "rw/math/vpu/VecFloatRef_1_.h"
#include "rw/math/vpu/VecFloatRef_0_.h"
#include "SP/cLightingInfo.h"
#include "SP/cLocalLightInfo.h"
#include "SP/cLocalLightingCacheEntry.h"
#include "SP/cLocalLightCell.h"
#include "SP/cLocalLightList.h"
#include "SP/cShaderDataLightingInfo.h"
namespace EA { namespace Swarm { class cIDecalManager; }}
namespace SP { class cEnvLightingCacheEntry; }
namespace SP { class cLightingInfoInternal; }
namespace SP { class cPropertyList; }
namespace SP { class cViewer; }
#include "SP/cILightingWorld.h"
#include "EA/AutoRefCount_EA__Swarm__cIDecalManager_.h"
#include "EA/AutoRefCount_EA__Swarm__cIMap_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/deque_SP__cLightingInfoInternal_eastl__allocator_4_.h"
#include "eastl/fixed_vector_SP__cLightingInfoInternal___64_1_.h"
#include "eastl/intrusive_list_SP__cLightingInfoInternal_.h"
#include "eastl/vector_int_eastl__sp_vector_allocator_.h"
#include "eastl/vector_rw__graphics__Light___eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x3fb6a, size=0x5e0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cLightingConfig;
}
namespace SP {
    class cLightingInfo;
}
namespace SP {
    class cLightingManager;
}
namespace SP {
    class cLocalLightList;
}
namespace SP {
    class cShaderDataLightingInfo;
}
class cSPColorRGB;
class cSPTransform;
class cSPVector3;
namespace rw {
    namespace graphics {
        class Light;
    }
}
namespace rw {
    namespace math {
        namespace vpu {
            class Vector4;
        }
    }
}

namespace SP {
    class cLightingWorld : public SP::cILightingWorld, public EA::RefCountVTemplate_int_
    {
    public:
        cLightingWorld(const SP::cLightingWorld *);
        cLightingWorld(SP::cLightingManager *);
        bool8 Init();
        bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual unsigned int AddLight(const cSPVector3 *, const cSPColorRGB *, float, float);
        virtual void UpdateLightPosition(unsigned int, const cSPVector3 *);
        virtual void RemoveLight(unsigned int);
        virtual void ApplyGlobalState(const SP::cViewer *);
        virtual SP::cLightingInfo * CreateLightingInfo(float, const cSPVector3 *);
        virtual void UpdateLightingInfo(float, const cSPVector3 *, SP::cLightingInfo *);
        virtual void DestroyLightingInfo(SP::cLightingInfo *);
        virtual void SetTransform(const cSPTransform *);
        virtual void GetTransform(cSPTransform *);
        virtual void SetLightingState(unsigned int);
        virtual unsigned int GetLightingState();
        virtual SP::cPropertyList * GetLightingStateConfig();
        virtual void SetLightDecalManager(EA::Swarm::cIDecalManager *);
        virtual const char * DebugName();
        void UpdateFromLightingState();
        void ClearLights();
        void Update(unsigned int);
        void AddLightToList(int, int, SP::cLocalLightList *);
        void RemoveLightFromList(int, int, SP::cLocalLightList *);
        void CreateLocalLightSample(SP::cLightingInfoInternal *);
        void UpdateLocalLightSample(SP::cLightingInfoInternal *);
        void CreateEnvLightSample(SP::cEnvLightingCacheEntry *, const cSPVector3 *);
        void UpdateEnvLightSample(SP::cEnvLightingCacheEntry *);
    protected:
        eastl::basic_string_char_eastl__allocator_ mDebugName;  // 0xc
        SP::cLightingManager * mManager;  // 0x1c
        SP::cLightingConfig * mLightingState;  // 0x20
        unsigned int mLightingStateID;  // 0x24
        int mNumSHBands;  // 0x28
        int mNumSHCoeffs;  // 0x2c
        cSPColorRGB mAmbientColor;  // 0x30
        eastl::vector_rw__graphics__Light___eastl__sp_vector_allocator_ mRWDirLights;  // 0x3c
        rw::graphics::Light * mRWPointLight;  // 0x4c
        cSPTransform mTransform;  // 0x50
        cSPVector3 mViewerWorldPosition;  // 0x88
        bool8 mAtmosphereModelChanged;  // 0x94
        rw::math::vpu::Vector4 mAtmZHCoeffs[21];  // 0xa0  (was [112][336] in PDB dump: 2nd dim was bytes; real size 0x150)
        cSPVector3 mSunDir;  // 0x1f0
        EA::AutoRefCount_EA__Swarm__cIMap_ mGroundMap;  // 0x1fc
        SP::cShaderDataLightingInfo mGlobalShaderDataLightingInfo;  // 0x200
        SP::cLightingInfo mGlobalLightingInfo;  // 0x3c0
        bool8 mAtmosphereLightingEnabled;  // 0x3c4
        spstl::slot_deque<SP::cLocalLightInfo,eastl::allocator,128> mLocalLights;  // 0x3c8
        EA::AutoRefCount_EA__Swarm__cIDecalManager_ mDecalManager;  // 0x3e4
        eastl::deque_SP__cLightingInfoInternal_eastl__allocator_4_ mLightingInfoEntries;  // 0x3e8
        eastl::fixed_vector_SP__cLightingInfoInternal___64_1_ mFreeLightingInfoEntries;  // 0x414
        bool8 mLightingCacheEnabled;  // 0x528
        spstl::slot_deque<SP::cEnvLightingCacheEntry,eastl::allocator,128> mEnvLightingCache;  // 0x52c
        eastl::vector_int_eastl__sp_vector_allocator_ mEnvGridMap;  // 0x548
        int mLastUpdatedEnvSample;  // 0x558
        bool8 mEnvLightingUpdateNeeded;  // 0x55c
        int mNumLocalLights;  // 0x560
        SP::cLocalLightList mGlobalLights;  // 0x564
        eastl::intrusive_list_SP__cLightingInfoInternal_ mGlobalSamples;  // 0x588
        spstl::slot_deque<SP::cLocalLightingCacheEntry,eastl::allocator,128> mLocalLightingCache;  // 0x590
        eastl::vector_int_eastl__sp_vector_allocator_ mLocalLightGrid;  // 0x5ac
        spstl::slot_deque<SP::cLocalLightCell,eastl::allocator,128> mLocalLightCells;  // 0x5bc
        int mLastUpdatedLocalSample;  // 0x5d8
        bool8 mLocalLightingUpdateNeeded;  // 0x5dc
    public:
        virtual ~cLightingWorld();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLightingWorld) == 0x5e0, "SP::cLightingWorld size mismatch vs pre-release PDB");
}
