#pragma once
#include "EA/AutoRefCount_SP__cILayer_.h"
#include "SP/cRenderer_cRenderJob.h"
#include "SP/cRenderJobInfo.h"
#include "SP/tViewerType.h"
#include "EA/Stopwatch.h"
#include "EA/Thread/Mutex.h"
#include "SP/cRenderStats.h"
#include "SP/cScreenInfo.h"
#include "SP/cShaderDataAppFlags.h"
#include "SP/cShaderDataDebugPSInfo.h"
namespace SP { class cILayer; }
namespace SP { class cLayerInfo; }
namespace SP { class cRenderJobInfo; }
#include "SP/cIRenderer.h"
#include "EA/RefCountTemplate_int_.h"
#include "SP/cPropertyInfo_float_.h"
#include "eastl/fixed_string_wchar_t_128_1_.h"
#include "eastl/fixed_vector_SP__cLayerInfoExtra_32_1_.h"
// Generated from App1.pdb TPI stream - type_index=0x49be2, size=0x648
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class Server;
    }
}
namespace EA {
    class Stopwatch;
}
namespace EA {
    namespace Thread {
        class Mutex;
    }
}
namespace SP {
    class cRenderStats;
}
namespace SP {
    class cScreenInfo;
}
namespace SP {
    class cShaderDataAppFlags;
}
namespace SP {
    class cShaderDataDebugPSInfo;
}
namespace SP {
    class cViewer;
}

    #include "eastl/list_SP__cRenderer__cRenderJob_eastl__allocator_.h"
namespace SP {
class cRenderer : public SP::cIRenderer, public EA::RefCountTemplate_int_
    {
    public:
        typedef SP::cRenderer_cRenderJob cRenderJob;
        cRenderer();
        virtual ~cRenderer();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Start(int, int, bool8, int);
        virtual void Flip(bool8, int, int, int);
        virtual const SP::cScreenInfo * GetScreenInfo();
        virtual int GetNumDisplays();
        virtual int GetDisplay();
        virtual const char * GetDisplayName(int);
        virtual void SetViewer(SP::tViewerType, SP::cViewer *);
        virtual SP::cViewer * GetViewer(SP::tViewerType);
        virtual void Update(unsigned int);
        virtual void Render(unsigned char);
        virtual void SubRender(unsigned int, SP::cRenderStats *, int, int, const SP::cViewer * *, bool8);
        virtual void Flush(bool8);
        virtual const wchar_t * GetRenderStats();
        virtual void GetRenderStats(SP::cRenderStats *);
        virtual void SetLayer(SP::cILayer *, unsigned int, unsigned int);
        virtual bool8 ClearLayer(unsigned int);
        virtual void ClearAllLayers();
        virtual SP::cILayer * Layer(unsigned int);
        virtual unsigned int SetInfoFlags(unsigned int, unsigned int);
        virtual unsigned int ClearInfoFlags(unsigned int, unsigned int);
        virtual unsigned int GetInfoFlags(unsigned int);
        virtual int NumLayers();
        virtual SP::cILayer * LayerAtIndex(int);
        virtual const SP::cLayerInfo * LayerInfoAtIndex(int);
        virtual unsigned int AddPostRenderJob(SP::cILayer *, int, const SP::cRenderJobInfo *);
        virtual unsigned int AddPreRenderJob(SP::cILayer *, int, const SP::cRenderJobInfo *);
        virtual bool8 RemovePreRenderJob(unsigned int);
        virtual bool8 RemovePostRenderJob(unsigned int);
        virtual void BoostRenderJobBudget(int);
        void SetGamma(float);
        void DumpShaderData();
    protected:
        bool8 BeginScene();
        void EndScene();
        void Present();
        void RenderJob(const SP::cRenderer::cRenderJob *, SP::cRenderStats *);
        bool8 InitArenaSystem();
        void ShutdownArenaSystem();
        bool8 InitGraphics();
        void ShutdownGraphics();
        bool8 InitShaders();
        void ShutdownShaders();
        unsigned int GenerateJobId();
        bool8 IsPerfHUDActive();
        bool8 mInitialized;  // 0xc
        bool8 mDeviceStarted;  // 0xd
        int mRenderJobBudget;  // 0x10
        int mDefaultRenderJobBudget;  // 0x14
        bool8 mDumpShaderData;  // 0x18
        bool8 mDisableFill;  // 0x19
        bool8 mFlushGPUPipeline;  // 0x1a
        void * mArenaMem;  // 0x1c
        EA::Thread::Mutex mMutex;  // 0x20
        EA::Messaging::Server * mMessageServer;  // 0x50
        SP::cScreenInfo mScreenInfo;  // 0x54
        SP::cViewer * mViewers[4];  // 0x6c  (was [16] in PDB dump: dim was bytes, sizeof(SP::cViewer *)=4)
        eastl::fixed_vector_SP__cLayerInfoExtra_32_1_ mLayers;  // 0x7c
        eastl::list_SP__cRenderer__cRenderJob_eastl__allocator_ mPostRenderJobs;  // 0x310
        eastl::list_SP__cRenderer__cRenderJob_eastl__allocator_ mPreRenderJobs;  // 0x31c
        SP::cViewer * mFrameViewers[4];  // 0x328  (was [16] in PDB dump: dim was bytes, sizeof(SP::cViewer *)=4)
        eastl::fixed_vector_SP__cLayerInfoExtra_32_1_ mFrameLayers;  // 0x338
        EA::Stopwatch mTimer;  // 0x5d0
        float mLastFrameMS;  // 0x5e8
        float mSmoothedLastFrameMS;  // 0x5ec
        SP::cRenderStats mRenderStats;  // 0x5f0
        bool8 mFPSStatsAdded;  // 0x61c
        bool8 mShowRenderStats;  // 0x61d
        bool8 mIsPerfHUDActive;  // 0x61e
        SP::cPropertyInfo_float_ mGamma;  // 0x620
        SP::cShaderDataAppFlags mShaderDataAppFlags;  // 0x630
        SP::cShaderDataDebugPSInfo mShaderDataDebugPS;  // 0x634
        static eastl::fixed_string_wchar_t_128_1_ mPerfStatsString;  // static const/member (value not captured)
        static eastl::fixed_string_wchar_t_128_1_ mRenderStatsString;  // static const/member (value not captured)
        static const wchar_t * GetPerfStats();
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cRenderer) == 0x648, "SP::cRenderer size mismatch vs pre-release PDB");
}
