#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cIApp; }
namespace SP { class cRenderStats; }
namespace SP { class cViewer; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "SP/cIAppMode.h"
#include "SP/cILayer.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cILightingWorld_.h"
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x6da6, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGameCinematicsAppMode : public SP::cIAppMode, public EA::UTFWin::IWinProc, public SP::cILayer, public EA::Messaging::IHandlerRC, public EA::RefCountVTemplate_int_
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cGameCinematicsAppMode(const SP::cGameCinematicsAppMode *);
        cGameCinematicsAppMode();
        virtual ~cGameCinematicsAppMode();
        virtual bool8 PreInit();
        virtual bool8 Init(SP::cIApp *);
        virtual bool8 Shutdown();
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        virtual bool8 Activate();
        virtual void Deactivate();
        virtual void OnFocusChange(bool8);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 OnKeyUp(unsigned int, unsigned int);
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 OnMouseWheel(int, float, float, unsigned int);
        virtual void HandleSimulationUpdate(float, float);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
    private:
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mBlackScreenEffect;  // 0x18
        EA::AutoRefCount_SP__cIModelWorld_ mModelWorld;  // 0x1c
        EA::AutoRefCount_SP__cILightingWorld_ mLightingWorld;  // 0x20
        float mTargetTemp;  // 0x24
        float mCurrentTemp;  // 0x28
        float mTotalDelta;  // 0x2c
        float mLerpStep;  // 0x30
        float mTargetWater;  // 0x34
        float mCurrentWater;  // 0x38
        float mTotalWaterDelta;  // 0x3c
        float mWaterLerpStep;  // 0x40
        float mFrustumPadding;  // 0x44
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameCinematicsAppMode) == 0x48, "SP::cGameCinematicsAppMode size mismatch vs pre-release PDB");
}
