#pragma once
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace Text { class Typesetter; }}
namespace EA { namespace UTFWin { class ICanvasCallback; }}
namespace EA { namespace UTFWin { class IModalWindowCallback; }}
namespace EA { namespace UTFWin { class IMsgDebugHook; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f92, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IWindowMgr
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum __unnamed {
                kDebugShowInvalidationSpinners = 1,
                kDebugNoWindowTicks = 2,
                kDebugNoWindowRebuilds = 4,
            };
        enum InputContextID {
                kICKeyboard = 0,
                kICMouse = 1,
                kICController0 = 2,
                kICController1 = 3,
                kICController2 = 4,
                kICController3 = 5,
                kICController4 = 6,
                kICController5 = 7,
                kICController6 = 8,
                kICController7 = 9,
                kICCount = 10,
            };
        enum InputContextFlags {
                kICFlagKeyboard = 1,
                kICFlagMouse = 2,
                kICFlagController0 = 4,
                kICFlagController1 = 8,
                kICFlagController2 = 16,
                kICFlagController3 = 32,
                kICFlagController4 = 64,
                kICFlagController5 = 128,
                kICFlagController6 = 256,
                kICFlagController7 = 512,
            };
            virtual void Shutdown() = 0;
            virtual EA::UTFWin::IWindow * GetMainWindow() = 0;
            virtual bool8 SetMainWindow(EA::UTFWin::IWindow *, bool8) = 0;
            virtual void SetViewportSize(float, float) = 0;
            virtual bool8 SendMsg(EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, const EA::UTFWin::Message *, bool8) = 0;
            virtual bool8 SendModifiedMsg(EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, const EA::UTFWin::Message *) = 0;
            virtual void PostMsg(EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, const EA::UTFWin::Message *) = 0;
            virtual void PostAPC(void (__near_c *)(EA::COM::IUnknown32 *, EA::UTFWin::IWindowMgr *), EA::COM::IUnknown32 *) = 0;
            virtual void SetMsgDebugHook(EA::UTFWin::IMsgDebugHook *) = 0;
            virtual void ProcessMessages() = 0;
            virtual void UpdateVisuals() = 0;
            virtual void Plot(const EA::RectT_float_ *) = 0;
            virtual void PlotBarrier() = 0;
            virtual void ProcessInputMessage(const EA::UTFWin::Message *) = 0;
            virtual void SetCanvasCallback(EA::UTFWin::ICanvasCallback *) = 0;
            virtual EA::Point2DT_float_ GetCursorLocation() = 0;
            virtual void SetCursorLocation(const EA::Point2DT_float_ *) = 0;
            virtual EA::UTFWin::IWindow * GetWindowFromPoint(const EA::Point2DT_float_ *) = 0;
            virtual EA::UTFWin::IWindow * GetFocus(int) = 0;
            virtual bool8 SetFocus(int, EA::UTFWin::IWindow *) = 0;
            virtual unsigned int GetFocusFlags(EA::UTFWin::IWindow *) = 0;
            virtual EA::UTFWin::IWindow * GetCaptureTarget(int) = 0;
            virtual void SetCaptureTarget(int, EA::UTFWin::IWindow *) = 0;
            virtual void ReleaseCapture(int, EA::UTFWin::IWindow *) = 0;
            virtual void SetDebugFlag(unsigned int, bool8) = 0;
            virtual bool8 GetDebugFlag(unsigned int) = 0;
            virtual void DebugDumpAllWindows() = 0;
            virtual void DebugDumpDisplayList() = 0;
            virtual void DebugForceDisplayListRebuild() = 0;
            virtual bool8 BeginModal(EA::UTFWin::IWindow *, EA::UTFWin::IModalWindowCallback *) = 0;
            virtual bool8 EndModal(EA::UTFWin::IWindow *, unsigned int) = 0;
            virtual bool8 DoModal(EA::UTFWin::IWindow *, EA::UTFWin::IModalWindowCallback *) = 0;
            virtual bool8 IsModal(EA::UTFWin::IWindow *) = 0;
            virtual EA::UTFWin::IWindow * GetModalWindow() = 0;
            virtual EA::Text::Typesetter * GetTypesetter() = 0;
            virtual bool8 ColorLocalized() = 0;
            virtual void SetColorLocalized(bool8) = 0;
        protected:
            IWindowMgr(const EA::UTFWin::IWindowMgr *);
            IWindowMgr();
            virtual ~IWindowMgr();
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        protected:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IWindowMgr) == 0x4, "EA::UTFWin::IWindowMgr size mismatch vs pre-release PDB");
    }
}
