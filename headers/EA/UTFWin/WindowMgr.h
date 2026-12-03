#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "EA/UTFWin/Message.h"
#include "EA/Text/GlyphMetrics.h"
#include "EA/Text/Typesetter.h"
#include "EA/Thread/Mutex.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { class Point2DT_float_; }
namespace EA { class Point3DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class ICanvasCallback; }}
namespace EA { namespace UTFWin { class IModalWindowCallback; }}
namespace EA { namespace UTFWin { class IMsgDebugHook; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class IWindowMgr; }}
namespace EA { namespace UTFWin { class Message; }}
namespace EA { namespace UTFWin { class RenderContext; }}
namespace EA { namespace UTFWin { class RenderContextImpl; }}
namespace EA { namespace UTFWin { class Transform; }}
namespace EA { namespace UTFWin { class Window; }}
namespace eastl { class intrusive_list_EA__UTFWin__DisplayListEntry_; }
#include "EA/AutoRefCount_EA__UTFWin__ICanvasCallback_.h"
#include "EA/AutoRefCount_EA__UTFWin__IMsgDebugHook_.h"
#include "EA/AutoRefCount_EA__UTFWin__Window_.h"
#include "EA/Point2DT_float_.h"
#include "EA/Point3DT_float_.h"
#include "EA/RectT_float_.h"
#include "eastl/intrusive_list_EA__UTFWin__DisplayListEntry_.h"
#include "eastl/intrusive_list_eastl__intrusive_list_node_.h"
#include "eastl/intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__int_601d1802.h"
#include "eastl/list_EA__UTFWin__Message_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x4df10, size=0x840
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Text {
        class Typesetter;
    }
}
namespace EA {
    namespace Thread {
        class Mutex;
    }
}

#include "EA/UTFWin/WindowMgr_ModalWindow.h"
#include "eastl/list_EA__UTFWin__WindowMgr__ModalWindow_eastl__allocator_.h"
#include "EA/UTFWin/IWindowMgr.h"
namespace EA {
    namespace UTFWin {
class WindowMgr : public EA::UTFWin::IWindowMgr
        {
        public:
        class SendEvent
            {
            public:
                EA::UTFWin::WindowMgr::SendEvent * mpNext;  // 0x0
                EA::UTFWin::WindowMgr::SendEvent * mpPrev;  // 0x4
                EA::UTFWin::Window * mpWindow;  // 0x8
                eastl::ListIterator_eastl__pair_EA__UTFWin__IWinProc___unsigned_int__eastl__pair_EA__UTFWin__IWinProc___unsigned_int__const___eastl__pair_EA__UTFWin__IWinProc___unsigned_int__const___ mNextProc;  // 0xc
                bool8 mbOutbound;  // 0x10
                SendEvent();
            };
        class RebuildInfo
            {
            public:
                int mDepth;  // 0x0
                int mLowestDepth;  // 0x4
                RebuildInfo();
            };
        typedef EA::UTFWin::WindowMgr_ModalWindow ModalWindow;
        class InputContext
            {
            public:
                EA::UTFWin::Window * mpFocus;  // 0x0
                EA::UTFWin::Window * mpHiddenFocus;  // 0x4
                EA::UTFWin::Window * mpCaptureTarget;  // 0x8
                EA::UTFWin::Message mPendingMsg;  // 0xc
                InputContext();
            };
            WindowMgr(const EA::UTFWin::WindowMgr *);
            WindowMgr();
            virtual ~WindowMgr();
            virtual void Shutdown();
            virtual EA::UTFWin::IWindow * GetMainWindow();
            virtual bool8 SetMainWindow(EA::UTFWin::IWindow *, bool8);
            virtual void SetViewportSize(float, float);
            virtual bool8 SendMsg(EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, const EA::UTFWin::Message *, bool8, bool8);
            virtual bool8 SendMsg(EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, const EA::UTFWin::Message *, bool8);
            virtual bool8 SendModifiedMsg(EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
            virtual void PostMsg(EA::UTFWin::IWindow *, EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
            virtual void PostAPC(void (__near_c *)(EA::COM::IUnknown32 *, EA::UTFWin::IWindowMgr *), EA::COM::IUnknown32 *);
            virtual void SetMsgDebugHook(EA::UTFWin::IMsgDebugHook *);
            virtual void ProcessMessages();
            virtual void UpdateVisuals();
            virtual void Plot(const EA::RectT_float_ *);
            virtual void PlotBarrier();
            virtual void ProcessInputMessage(const EA::UTFWin::Message *);
            virtual void SetCanvasCallback(EA::UTFWin::ICanvasCallback *);
            virtual EA::Point2DT_float_ GetCursorLocation();
            virtual void SetCursorLocation(const EA::Point2DT_float_ *);
            virtual EA::UTFWin::IWindow * GetWindowFromPoint(const EA::Point2DT_float_ *);
            virtual EA::UTFWin::IWindow * GetFocus(int);
            virtual bool8 SetFocus(int, EA::UTFWin::IWindow *);
            virtual unsigned int GetFocusFlags(EA::UTFWin::IWindow *);
            virtual EA::UTFWin::IWindow * GetCaptureTarget(int);
            virtual void SetCaptureTarget(int, EA::UTFWin::IWindow *);
            virtual void ReleaseCapture(int, EA::UTFWin::IWindow *);
            virtual void SetDebugFlag(unsigned int, bool8);
            virtual bool8 GetDebugFlag(unsigned int);
            void DebugDumpWindowRecursive(EA::UTFWin::Window *);
            virtual void DebugDumpAllWindows();
            virtual void DebugDumpDisplayList();
            virtual void DebugForceDisplayListRebuild();
            virtual bool8 BeginModal(EA::UTFWin::IWindow *, EA::UTFWin::IModalWindowCallback *);
            virtual bool8 EndModal(EA::UTFWin::IWindow *, unsigned int);
            virtual bool8 DoModal(EA::UTFWin::IWindow *, EA::UTFWin::IModalWindowCallback *);
            virtual bool8 IsModal(EA::UTFWin::IWindow *);
            virtual EA::UTFWin::IWindow * GetModalWindow();
            virtual EA::Text::Typesetter * GetTypesetter();
            void AttachWindow(EA::UTFWin::Window *);
            void DetachWindow(EA::UTFWin::Window *);
            void UpdateWindowTickState(EA::UTFWin::Window *);
            void UpdateWindowCachedTransforms(EA::UTFWin::Window *);
            void RemoveTickableWindow(EA::UTFWin::Window *);
            void InvalidateWindowCursor(EA::UTFWin::Window *);
            void InvalidateWindowLayout(EA::UTFWin::Window *);
            void InvalidateWindowVisual(EA::UTFWin::Window *);
            void InvalidateWindowVisualRecursive(EA::UTFWin::Window *);
            void InvalidateWindowCachedShade(EA::UTFWin::Window *);
            void InvalidateWindowCachedTransforms(EA::UTFWin::Window *);
            void InvalidateWindowCachedRenderState(EA::UTFWin::Window *);
            void InvalidateDisplayListOrdering();
            bool8 SendNotifyMsg(EA::UTFWin::Window *, const EA::UTFWin::Message *);
            bool8 DispatchMsgToWindows(const EA::UTFWin::Message *, bool8);
            bool8 DispatchMsgToWindowsReversed(EA::UTFWin::Window *, const EA::UTFWin::Message *, bool8);
            bool8 DispatchMsgToWindow(EA::UTFWin::Window *, const EA::UTFWin::Message *, bool8);
            virtual bool8 ColorLocalized();
            virtual void SetColorLocalized(bool8);
        protected:
            void FlushMessageQueue();
            void UpdateCursor();
            bool8 ProcessSystemMsg(const EA::UTFWin::Message *, bool8);
            static void PatchDisplayList(eastl::intrusive_list_EA__UTFWin__DisplayListEntry_ *, eastl::intrusive_list_EA__UTFWin__DisplayListEntry_ *, eastl::intrusive_list_EA__UTFWin__DisplayListEntry_ *);
            void UpdateDisplayList();
            EA::UTFWin::Window * GetChildWindowFromRay(EA::UTFWin::Window *, const EA::Point3DT_float_ *, const EA::Point3DT_float_ *, EA::Point2DT_float_ *);
            void UpdateRenderState(EA::UTFWin::Window *, bool8, bool8);
            void RebuildVisual(EA::UTFWin::Window *, EA::UTFWin::RenderContextImpl *);
            void RebuildDisplayList(eastl::intrusive_list_EA__UTFWin__DisplayListEntry_ *, EA::UTFWin::Window *, EA::UTFWin::WindowMgr::RebuildInfo *, bool8);
            void RebuildDisplayList(eastl::intrusive_list_EA__UTFWin__DisplayListEntry_ *, EA::UTFWin::Window *);
            void DestroyDisplayList(eastl::intrusive_list_EA__UTFWin__DisplayListEntry_ *);
            void CalcRenderTransform(EA::UTFWin::Transform *, const EA::UTFWin::Window *);
            void CalcRenderClipRect(EA::RectT_float_ *, const EA::UTFWin::Window *);
            static void DrawInvalidationSpinner(EA::UTFWin::Window *, EA::UTFWin::RenderContext *);
            EA::AutoRefCount_EA__UTFWin__Window_ mpMainWindow;  // 0x4
            eastl::intrusive_list_eastl__intrusive_list_node_ mInvalidatedWindows;  // 0x8
            eastl::intrusive_list_eastl__intrusive_list_node_ mTickableWindows;  // 0x10
            eastl::intrusive_list_eastl__intrusive_list_node_ mRenderStateUpdateWindows;  // 0x18
            eastl::intrusive_list_iterator_eastl__intrusive_list_node_eastl__intrusive_list_node___eastl__intrusive_list_node___ mTickIter;  // 0x20
            bool8 mTickWindowRemoved;  // 0x24
            bool8 mbDisplayListOrderInvalidated;  // 0x25
            EA::Thread::Mutex mDisplayUpdateLock;  // 0x28
            const bool8 mbDisplayListPending;  // 0x58
            const bool8 mbDisplayListPendingUpdate;  // 0x59
            eastl::intrusive_list_EA__UTFWin__DisplayListEntry_ mPendingDisplayList;  // 0x5c
            eastl::intrusive_list_EA__UTFWin__DisplayListEntry_ mCondemnedDisplayList;  // 0x64
            EA::Thread::Mutex mDisplayLock;  // 0x70
            eastl::intrusive_list_EA__UTFWin__DisplayListEntry_ mDisplayList;  // 0xa0
            float mHalfViewportW;  // 0xa8
            float mHalfViewportH;  // 0xac
            float mInvHalfViewportW;  // 0xb0
            float mInvHalfViewportH;  // 0xb4
            EA::AutoRefCount_EA__UTFWin__ICanvasCallback_ mpCanvasCallback;  // 0xb8
            EA::Point2DT_float_ mLastCursorPos;  // 0xbc
            unsigned int mCurrentCursor;  // 0xc4
            EA::AutoRefCount_EA__UTFWin__IMsgDebugHook_ mpMessageHook;  // 0xc8
            unsigned int mNextInstanceId;  // 0xcc
            unsigned int mDebugFlags;  // 0xd0
            eastl::list_EA__UTFWin__Message_eastl__allocator_ mMessageQueue;  // 0xd4
            eastl::list_EA__UTFWin__Message_eastl__allocator_ mMessageQueueActive;  // 0xe0
            eastl::list_EA__UTFWin__Message_eastl__allocator_ mMessageQueueProcessing;  // 0xec
            eastl::list_EA__UTFWin__Message_eastl__allocator_ mMessageQueueFinished;  // 0xf8
            eastl::list_EA__UTFWin__Message_eastl__allocator_ mMessageQueueFree;  // 0x104
            unsigned int mMessageFreeCount;  // 0x110
            EA::Text::Typesetter mTypesetter;  // 0x114
            EA::Thread::Mutex mMessageQueueLock;  // 0x660
            EA::UTFWin::WindowMgr::SendEvent * mpSendChain;  // 0x690
            EA::UTFWin::WindowMgr::InputContext mContexts[400];  // 0x694
            eastl::list_EA__UTFWin__WindowMgr__ModalWindow_eastl__allocator_ mModalWindowQueue;  // 0x824
            EA::UTFWin::WindowMgr::ModalWindow mModalWindow;  // 0x830
            bool8 mColorLocalized;  // 0x838
            bool8 call_target_with_message(EA::UTFWin::Window *, const EA::UTFWin::Message *, EA::UTFWin::WindowMgr::SendEvent *, bool8, unsigned int);
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(WindowMgr) == 0x840, "EA::UTFWin::WindowMgr size mismatch vs pre-release PDB");
    }
}
