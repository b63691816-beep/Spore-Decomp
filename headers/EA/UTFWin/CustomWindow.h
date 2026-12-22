#pragma once
#include "EA/UTFWin/WinSizeQuery.h"
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace EA { namespace UTFWin { class Transform; }}
#include "EA/UTFWin/Window.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x1ea7, size=0x1f8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class CustomWindow : public EA::UTFWin::Window
        {
        public:
            virtual bool8 DoMessage(const EA::UTFWin::Message *);
        protected:
            virtual bool8 OnPreKeyDown(int, unsigned int, unsigned int);
            virtual bool8 OnPreKeyUp(int, unsigned int, unsigned int);
            virtual bool8 OnKeyDown(int, unsigned int, unsigned int);
            virtual bool8 OnKeyUp(int, unsigned int, unsigned int);
            virtual bool8 OnChar(int, wchar_t);
            virtual bool8 OnMouseDown(float, float, unsigned int, unsigned int);
            virtual bool8 OnMouseUp(float, float, unsigned int, unsigned int);
            virtual bool8 OnMouseMove(float, float, unsigned int);
            virtual bool8 OnMouseWheel(float, float, unsigned int, int);
            virtual bool8 OnFocusChange(int, EA::UTFWin::IWindow *);
            virtual bool8 OnAutoSize(EA::UTFWin::WinSizeQuery, EA::Point2DT_float_ *);
            virtual bool8 OnCaptureChange(int, EA::UTFWin::IWindow *);
            virtual bool8 OnTick();
            virtual void OnAttach();
            virtual void OnDetach();
            virtual bool8 OnHitTest(float, float, bool8 *);
            virtual void OnAreaChanged(EA::RectT_float_ *);
            virtual void OnUpdateTransform(EA::UTFWin::Transform *);
            virtual bool8 OnCtrlActivated(EA::UTFWin::IWindow *, unsigned int);
            virtual bool8 OnCtrlValueChanged(EA::UTFWin::IWindow *, unsigned int, const EA::UTFWin::Message *);
            virtual bool8 OnTriggerDown(int, unsigned int);
            virtual bool8 OnTriggerUp(int, unsigned int);
            virtual bool8 OnFocusAcquired(int, EA::UTFWin::IWindow *);
            virtual bool8 OnFocusLost(int, EA::UTFWin::IWindow *);
        public:
            CustomWindow(const EA::UTFWin::CustomWindow *);
            CustomWindow();
            virtual ~CustomWindow();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(CustomWindow) == 0x1f8, "EA::UTFWin::CustomWindow size mismatch vs pre-release PDB");
    }
}
