#pragma once
#include "EA/UTFWin/WindowIterator.h"
#include "EA/COM/InterfaceId.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class IDrawable; }}
namespace EA { namespace UTFWin { class IRenderer; }}
namespace EA { namespace UTFWin { class IShader; }}
namespace EA { namespace UTFWin { class IWinProc; }}
namespace EA { namespace UTFWin { class IWindowMgr; }}
namespace EA { namespace UTFWin { class Message; }}
#include "EA/COM/IUnknown32.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x2085, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class IWindow : public EA::COM::IUnknown32
        {
        public:
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWindow * GetParent() = 0;
            virtual EA::UTFWin::IWindowMgr * GetManager() = 0;
            virtual unsigned int GetInstanceId() = 0;
            virtual unsigned int GetId() = 0;
            virtual unsigned int GetCommandId() = 0;
            virtual unsigned int GetCursor() = 0;
            virtual unsigned int GetFlags() = 0;
            virtual int GetState() = 0;
            virtual unsigned int GetShadeColor() = 0;
            virtual const EA::RectT_float_ * GetArea() = 0;
            virtual const EA::RectT_float_ * GetPhysicalArea() = 0;
            virtual const wchar_t * GetText() = 0;
            virtual unsigned int GetTextStyle() = 0;
            virtual const wchar_t * GetComment() = 0;
            virtual EA::UTFWin::IRenderer * GetRenderer() = 0;
            virtual EA::UTFWin::IShader * GetShader() = 0;
            virtual void SetId(unsigned int) = 0;
            virtual void SetCommandId(unsigned int) = 0;
            virtual void SetState(int) = 0;
            virtual void SetShadeColor(unsigned int) = 0;
            virtual void SetArea(const EA::RectT_float_ *) = 0;
            virtual void SetPosition(float, float) = 0;
            virtual void SetSize(float, float) = 0;
            virtual void SetPhysicalArea(const EA::RectT_float_ *) = 0;
            virtual void SetPhysicalPosition(float, float) = 0;
            virtual void SetPhysicalSize(float, float) = 0;
            virtual void SetCursor(unsigned int) = 0;
            virtual void SetFlag(const unsigned int, bool8) = 0;
            virtual void SetText(const wchar_t *) = 0;
            virtual void SetTextStyle(unsigned int) = 0;
            virtual void SetRenderer(EA::UTFWin::IRenderer *) = 0;
            virtual void SetShader(EA::UTFWin::IShader *) = 0;
            virtual void Invalidate() = 0;
            virtual void InvalidateLayout() = 0;
            virtual void InvalidateTransform() = 0;
            virtual void BeginFading() = 0;
            virtual void EndFading() = 0;
            virtual unsigned int GetFillColor() = 0;
            virtual EA::UTFWin::IDrawable * GetFill() = 0;
            virtual void SetFillColor(unsigned int) = 0;
            virtual void SetFill(EA::UTFWin::IDrawable *) = 0;
            virtual EA::COM::IUnknown32 * GetUserData(unsigned int) = 0;
            virtual void SetUserData(unsigned int, EA::COM::IUnknown32 *) = 0;
            virtual bool8 IsPointInWindow(EA::Point2DT_float_) = 0;
            virtual EA::Point2DT_float_ WindowToScreen(EA::Point2DT_float_) = 0;
            virtual EA::Point2DT_float_ ScreenToWindow(EA::Point2DT_float_) = 0;
            virtual bool8 ScreenToWindow(EA::Point2DT_float_, EA::Point2DT_float_ *) = 0;
            virtual EA::UTFWin::WindowIterator ChildBegin() = 0;
            virtual EA::UTFWin::WindowIterator ChildEnd() = 0;
            virtual EA::UTFWin::WindowIterator ChildLocate(EA::UTFWin::IWindow *) = 0;
            virtual bool8 ChildAdd(EA::UTFWin::IWindow *) = 0;
            virtual void ChildRemove(EA::UTFWin::IWindow *) = 0;
            virtual void ChildDelete(EA::UTFWin::IWindow *) = 0;
            virtual void ChildDeleteAll() = 0;
            virtual void ChildToFront(EA::UTFWin::IWindow *) = 0;
            virtual void ChildToBack(EA::UTFWin::IWindow *) = 0;
            virtual EA::UTFWin::IWindow * GetChild(unsigned int, bool8) = 0;
            virtual void * GetChildAs(unsigned int, EA::COM::InterfaceId, bool8) = 0;
            virtual bool8 IsChild(EA::UTFWin::IWindow *) = 0;
            virtual bool8 HasFocus(int) = 0;
            virtual bool8 HasCapture(int) = 0;
            virtual void AddProc(EA::UTFWin::IWinProc *) = 0;
            virtual void RemoveProc(EA::UTFWin::IWinProc *) = 0;
            virtual EA::UTFWin::IWinProc * NextProc(EA::UTFWin::IWinProc *) = 0;
            virtual bool8 Resend(const EA::UTFWin::Message *) = 0;
            virtual bool8 Notify(const EA::UTFWin::Message *) = 0;
            virtual const char * DebugGetClassName() = 0;
            IWindow(const EA::UTFWin::IWindow *);
            IWindow();
            virtual ~IWindow();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IWindow) == 0x4, "EA::UTFWin::IWindow size mismatch vs pre-release PDB");
    }
}
