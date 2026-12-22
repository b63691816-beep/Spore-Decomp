#pragma once
#include "SP/cTextRenderer.h"
namespace SP { class cRenderStats; }
namespace SP { class cViewer; }
#include "SP/cIAppMode.h"
#include "SP/cILayer.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4c37b, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIApp;
}
namespace SP {
    class cTextRenderer;
}

namespace SP {
    class cAppModeLaunch : public SP::cIAppMode, public SP::cILayer, public EA::RefCountVTemplate_int_
    {
    public:
        cAppModeLaunch(const SP::cAppModeLaunch *);
        cAppModeLaunch();
        virtual ~cAppModeLaunch();
        virtual bool8 PreInit();
        virtual bool8 Init(SP::cIApp *);
        virtual bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        virtual bool8 Activate();
        virtual void Deactivate();
        virtual void OnFocusChange(bool8);
        virtual bool8 OnKeyUp(unsigned int, unsigned int);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 OnMouseWheel(int, float, float, unsigned int);
        virtual void HandleSimulationUpdate(float, float);
    protected:
        SP::cIApp * mApp;  // 0x10
        SP::cTextRenderer mTextRenderer;  // 0x14
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mLauncherEffect;  // 0x28
        int mSplashScreenIndex;  // 0x2c
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mSplashScreenList;  // 0x30
        unsigned int mnSelectedItem;  // 0x40
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAppModeLaunch) == 0x44, "SP::cAppModeLaunch size mismatch vs pre-release PDB");
}
