#pragma once
namespace EA { namespace App { class CanvasEvent; }}
#include "EA/Point2DT_int_.h"
#include "EA/RectT_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3df12, size=0x94
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Input {
        class InputMan;
    }
}
namespace EA {
    namespace Messaging {
        class Server;
    }
}
class HBRUSH__;
class HICON__;
class HWND__;

namespace EA {
    namespace App {
        class Canvas
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
        enum StyleFlags {
                kStyleFlagNone = 0,
                kStyleFlagSizingBorder = 1,
                kStyleFlagMinButton = 2,
                kStyleFlagMaxButton = 4,
                kStyleFlagCaptionBar = 8,
                kStyleFlagsDefault = 15,
                kStyleFlagCurrent = -1,
            };
        enum OptionFlags {
                kOptionFlagNone = 0,
                kOptionFlagLockAspectRatio = 1,
                kOptionFlagAllowIdleDetection = 2,
                kOptionFlagThrottleOnNonActive = 4,
                kOptionFlagAutoCanvasUpdate = 8,
                kOptionFlagBackgroundTick = 16,
                kOptionFlagProcessMessages = 32,
                kOptionFlagsDefault = 42,
            };
            Canvas(const EA::App::Canvas *);
            Canvas();
            virtual ~Canvas();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual bool8 IsUpdateEnabled();
            virtual void LockUpdate(bool8);
            virtual void Update();
            virtual void Clear();
            virtual unsigned int GetStyle();
            virtual void SetStyle(unsigned int);
            virtual unsigned int GetOptions();
            virtual void SetOptions(unsigned int);
            virtual const wchar_t * GetCaption();
            virtual void SetCaption(const wchar_t *);
            virtual EA::Point2DT_int_ GetMinClientArea();
            virtual void SetMinClientArea(int, int);
            virtual EA::RectT_int_ GetClientArea();
            virtual void SetClientArea(int, int, int, int, int);
            virtual bool8 IsActive();
            virtual void SetActive(bool8);
            virtual bool8 GetVisible();
            virtual void SetVisible(bool8);
            virtual bool8 IsFullscreen();
            virtual void SetFullscreen(bool8, int, int);
            virtual bool8 IsMinimized();
            virtual bool8 IsMaximized();
            virtual EA::Messaging::Server * GetMessageServer();
            virtual void SetMessageServer(EA::Messaging::Server *);
            virtual void SetInputMan(EA::Input::InputMan *);
            virtual void SetCanvasEventCallback(void (__near_c *)(EA::App::CanvasEvent *, void *), void *);
            virtual bool8 HasSystemCursor();
            virtual void SetSystemCursorVisible(bool8);
            virtual void SetSystemCursorPosition(int, int);
            virtual void SetSystemCursorShape(HICON__ *);
            virtual bool8 Tick();
            virtual unsigned int FlushInput();
            virtual void SetHWNDParent(HWND__ *);
            virtual HWND__ * GetHWNDParent();
            virtual HWND__ * GetHWND();
            virtual unsigned short GetClassATOM();
            virtual HMONITOR__ * GetActiveMonitor();
        protected:
            void Show();
            void OnPaint(HWND__ *);
            int OnEraseBackground(HWND__ *, HDC__ *);
            void SetClientRect();
            void TrackClientRect();
            void OnKeyDown(HWND__ *, unsigned int, int, int, unsigned int);
            void OnKeyUp(HWND__ *, unsigned int, int, int, unsigned int);
            void OnWChar(HWND__ *, wchar_t, int);
            void OnMouseMove(HWND__ *, int, int, unsigned int);
            void OnMouseEnter(HWND__ *);
            void OnMouseLeave(HWND__ *);
            void OnMouseWheel(HWND__ *, unsigned int, long);
            void OnLButtonDown(HWND__ *, int, int, int, unsigned int);
            void OnMButtonDown(HWND__ *, int, int, int, unsigned int);
            void OnRButtonDown(HWND__ *, int, int, int, unsigned int);
            void OnLButtonUp(HWND__ *, int, int, unsigned int);
            void OnMButtonUp(HWND__ *, int, int, unsigned int);
            void OnRButtonUp(HWND__ *, int, int, unsigned int);
            void OnMouseButtonChange(unsigned int, bool8, int, int, int, unsigned int);
            void OnTimer(HWND__ *, unsigned int);
            void OnClose(HWND__ *);
            void OnGetMinMaxInfo(HWND__ *, tagMINMAXINFO *);
            void OnMove(HWND__ *, int, int);
            void OnSize(HWND__ *, unsigned int, int, int);
            void OnSizing(HWND__ *, unsigned int, long);
            void OnEnterSizeMove(HWND__ *);
            void OnExitSizeMove(HWND__ *);
            void OnActivate(HWND__ *, unsigned int, HWND__ *, int);
            void OnActivateApp(HWND__ *, int, unsigned long);
            void OnDisplayChange(HWND__ *, unsigned int, unsigned int, unsigned int);
            void OnSettingChange(HWND__ *, unsigned int, const char *);
            void OnInputLanguageChange(long);
            void OnCaptureChanged(HWND__ *, HWND__ *);
            bool8 IsInitialized();
            void SendCanvasEvent(EA::App::CanvasEvent *);
            static EA::App::Canvas * GetCanvas(HWND__ *);
            static long WindowProc(HWND__ *, unsigned int, unsigned int, long);
            static int ClearNonActiveMonitorRects(HMONITOR__ *, HDC__ *, tagRECT *, long);
            static unsigned int ConvertModifierFlags(unsigned int);
            static unsigned int GetModifierFlags(bool8);
            unsigned int mnStyleFlags;  // 0x4
            unsigned int mnOptionFlags;  // 0x8
            bool8 mbFullscreen;  // 0xc
            bool8 mbBlockInput;  // 0xd
            bool8 mbInMovingSizingLoop;  // 0xe
            bool8 mbInSizingLoop;  // 0xf
            bool8 mbInMovingLoop;  // 0x10
            bool8 mbMouseInClientArea;  // 0x11
            int mnLastMouseX;  // 0x14
            int mnLastMouseY;  // 0x18
            bool8 mbEnablePaint;  // 0x1c
            unsigned int mnUpdateLockCount;  // 0x20
            eastl::basic_string_wchar_t_eastl__allocator_ msCaption;  // 0x24
            unsigned int mnMinWidth;  // 0x34
            unsigned int mnMinHeight;  // 0x38
            EA::RectT_int_ mRectDesiredClient;  // 0x3c
            bool8 mbCursorVisible;  // 0x4c
            bool8 mbCursorShadowSupported;  // 0x4d
            bool8 mbMouseTrailsSupported;  // 0x4e
            bool8 mbMouseSonarSupported;  // 0x4f
            unsigned int mnIdleTimerIntervalMs;  // 0x50
            unsigned int mnSystemLCID;  // 0x54
            unsigned int mnSystemCodePage;  // 0x58
            EA::Messaging::Server * mpMessageServer;  // 0x5c
            EA::Input::InputMan * mpInputMan;  // 0x60
            void (__near_c *mpCanvasEventCallback)(EA::App::CanvasEvent *, void *);  // 0x64
            void * mpCanvasEventCallbackContext;  // 0x68
            unsigned short mClassAtom;  // 0x6c
            HWND__ * mhWnd;  // 0x70
            HWND__ * mhWndParent;  // 0x74
            HICON__ * mhCursor;  // 0x78
            HBRUSH__ * mhBackgroundBrush;  // 0x7c
            unsigned long mWin32Style;  // 0x80
            unsigned long mWin32StyleEx;  // 0x84
            unsigned int mCursorShadow;  // 0x88
            unsigned int mMouseTrails;  // 0x8c
            unsigned int mMouseSonar;  // 0x90
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Canvas) == 0x94, "EA::App::Canvas size mismatch vs pre-release PDB");
    }
}
