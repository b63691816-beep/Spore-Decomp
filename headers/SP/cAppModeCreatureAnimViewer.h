#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
#include "SP/cRenderTargetRectID.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cRenderStats; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IWinProc.h"
#include "SP/cIAppMode.h"
#include "SP/cILayer.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/AutoRefCount_SP__cIModelWorld_.h"
#include "EA/AutoRefCount_SP__cITerrainSphereWrapper_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x59bed, size=0x58
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace SP {
    class cIApp;
}
namespace SP {
    class cRenderTargetRectID;
}
namespace SP {
    class cViewer;
}

namespace SP {
    class cAppModeCreatureAnimViewer : public SP::cIAppMode, public SP::cILayer, public EA::UTFWin::IWinProc, public EA::Messaging::IHandlerRC, public EA::RefCountVTemplate_int_
    {
    public:
        cAppModeCreatureAnimViewer(const SP::cAppModeCreatureAnimViewer *);
        cAppModeCreatureAnimViewer();
        virtual ~cAppModeCreatureAnimViewer();
        virtual bool8 PreInit();
        virtual bool8 Init(SP::cIApp *);
        virtual bool8 Shutdown();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 Activate();
        virtual void Deactivate();
        virtual void OnFocusChange(bool8);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 OnKeyUp(unsigned int, unsigned int);
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 OnMouseWheel(int, float, float, unsigned int);
        bool8 HandleKeyDownUp(bool8, unsigned int, unsigned int);
        bool8 LoadUnloadPlanet(bool8);
        void UpdateCamera(bool8, bool8);
        virtual bool8 HandleMessage(unsigned int, void *);
        EA::Messaging::AutoHandler mAutoMessages;  // 0x18
        virtual void HandleSimulationUpdate(float, float);
        virtual void DrawLayer(unsigned int, unsigned int, const SP::cViewer * *, SP::cRenderStats *);
        SP::cIApp * mApp;  // 0x2c
        EA::AutoRefCount_SP__cIModelWorld_ mModelWorld;  // 0x30
        EA::AutoRefCount_SP__cITerrainSphereWrapper_ mPlanetWrapper;  // 0x34
        EA::AutoRefCount_EA__COM__IUnknown32_ mPlanet;  // 0x38
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0x3c
        SP::cViewer * mSpecialViewer;  // 0x40
        SP::cRenderTargetRectID mLargeRect;  // 0x44
        SP::cRenderTargetRectID mSmallRect;  // 0x4c
        bool8 mFollowCam;  // 0x54
        bool8 mOrientCam;  // 0x55
        virtual int GetPriority();
        virtual unsigned int GetEventMask();
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
    private:
        void DrawUI(float, float);
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAppModeCreatureAnimViewer) == 0x58, "SP::cAppModeCreatureAnimViewer size mismatch vs pre-release PDB");
}
