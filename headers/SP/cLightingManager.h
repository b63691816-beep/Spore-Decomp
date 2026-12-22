#pragma once
#include "SP/cShaderDataExtendedFogging.h"
namespace SP { class cILightingWorld; }
namespace SP { class cLightingConfig; }
namespace SP { class cPropertyList; }
namespace rw { namespace math { namespace vpu { class Vector4; }}}
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cILightingManager.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cILightingWorld_.h"
#include "EA/AutoRefCount_SP__cLightingWorld_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/less_unsigned_int_.h"
#include "eastl/map_unsigned_int_EA__AutoRefCount_SP__cLightingWorld__eastl__less_unsigned_int__eastl__allocator_.h"
#include "eastl/vector_SP__cLightingConfig_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
#include "cSPVector4.h"
// Generated from App1.pdb TPI stream - type_index=0x3fbb6, size=0x1e0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cShaderDataExtendedFogging;
}
class cSPVector3;
class cSPVector4;

namespace SP {
    class cLightingManager : public SP::cILightingManager, public EA::Messaging::IHandlerRC, public EA::RefCountVTemplate_int_
    {
    public:
        cLightingManager(const SP::cLightingManager *);
        cLightingManager();
        virtual ~cLightingManager();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int AddRef();
        virtual int Release();
        virtual void Update(unsigned int);
        virtual SP::cILightingWorld * CreateLightingWorld(unsigned int, const char *, unsigned int);
        virtual SP::cILightingWorld * GetLightingWorld(unsigned int);
        virtual void RemoveLightingWorld(unsigned int);
        virtual SP::cILightingWorld * GetDefaultWorld();
        virtual void SetDefaultWorld(SP::cILightingWorld *);
        virtual void GetSunDir(cSPVector3 *);
        virtual void SetAtmosphereModel(const cSPVector3 *, int, const cSPVector4 *);
        virtual void SetExtendedFogging(const SP::cShaderDataExtendedFogging *);
        SP::cLightingConfig * LightingState(unsigned int);
        void LoadLightingStates();
        void FillLightingStateFromConfig(const SP::cPropertyList *, SP::cLightingConfig *);
    protected:
        void AddSHCoeffs(SP::cLightingConfig *, rw::math::vpu::Vector4 *, int, const SP::cPropertyList *, unsigned int);
        int mNumSHBands;  // 0x10
        int mNumSHCoeffs;  // 0x14
        EA::AutoRefCount_SP__cILightingWorld_ mDefaultWorld;  // 0x18
        eastl::vector_SP__cLightingConfig_eastl__sp_vector_allocator_ mLightingStates;  // 0x1c
        eastl::map_unsigned_int_EA__AutoRefCount_SP__cLightingWorld__eastl__less_unsigned_int__eastl__allocator_ mIDToWorldMap;  // 0x2c
    public:
        cSPVector3 mAtmSunDir;  // 0x48
        int mAtmNumPhases;  // 0x54
        cSPVector4 mAtmColourPhases[10];  // 0x58  (was [160] in PDB dump: dim was bytes, sizeof(cSPVector4)=16)
        SP::cShaderDataExtendedFogging mFoggingShaderData;  // 0xf8
        void SpinLights(unsigned int);
        void ShowLights();
        void ShowLightsToggle(float);
        void SpinLightsToggle(float, float, float);
    protected:
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mDebugArrowEffect[8];  // 0x190  (was [32] in PDB dump: dim was bytes, sizeof(EA::AutoRefCount_EA__Swarm__cIVisualEffect_)=4)
        int mPhiSign[8];  // 0x1b0  (was [32] in PDB dump: dim was bytes, sizeof(int)=4)
        float mSpinAmtPhi;  // 0x1d0
        float mSpinAmtTheta;  // 0x1d4
        float mLightRho;  // 0x1d8
        bool8 mSpinLights;  // 0x1dc
        bool8 mShowLights;  // 0x1dd
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cLightingManager) == 0x1e0, "SP::cLightingManager size mismatch vs pre-release PDB");
}
