#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/UTFWin/WindowIterator.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/UTFWin/Transform.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace Text { class Typesetter; }}
namespace EA { namespace UTFWin { class IDrawable; }}
namespace EA { namespace UTFWin { class IRenderer; }}
namespace EA { namespace UTFWin { class ISerializer; }}
namespace EA { namespace UTFWin { class IShader; }}
namespace EA { namespace UTFWin { class IWinProc; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace EA { namespace UTFWin { class RenderContext; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWin { class WindowMgr; }}
namespace eastl { class intrusive_list_node; }
#include "EA/UTFWin/ISerializable.h"
#include "EA/UTFWin/IWindow.h"
#include "EA/UTFWin/MultiHeapObject.h"
#include "EA/UTFWin/WindowNode.h"
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/AutoRefCount_EA__UTFWin__IDrawable_.h"
#include "EA/AutoRefCount_EA__UTFWin__IRenderer_.h"
#include "EA/AutoRefCount_EA__UTFWin__IShader_.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
#include "EA/Thread/AtomicInt_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_EA__AutoRefCount_EA__COM__IUnknown32__eastl__hash_unsigned_int__east_d2f05645.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/intrusive_list_eastl__intrusive_list_node_.h"
#include "eastl/list_eastl__pair_EA__UTFWin__IWinProc___unsigned_int__eastl__allocator_.h"
#include "eastl/pair_EA__UTFWin__IWinProc___unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x2039, size=0x1f8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWin {
        class DisplayListEntry;
    }
}
namespace EA {
    namespace UTFWin {
        class IWindowMgr;
    }
}
namespace EA {
    namespace UTFWin {
        class Transform;
    }
}
namespace EA {
    namespace UTFWin {
        class Window;
    }
}

namespace EA {
    namespace UTFWin {
        class Window : public EA::UTFWin::WindowNode, public EA::UTFWin::ISerializable, public EA::UTFWin::IWindow, public EA::UTFWin::MultiHeapObject
        {
        public:
            Window(const EA::UTFWin::Window *);
            Window();
            virtual ~Window();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int AddRef();
            virtual int Release();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual EA::UTFWin::IWindow * GetParent();
            virtual EA::UTFWin::IWindowMgr * GetManager();
            virtual unsigned int GetInstanceId();
            virtual unsigned int GetId();
            virtual unsigned int GetCommandId();
            virtual unsigned int GetCursor();
            virtual unsigned int GetFlags();
            virtual int GetState();
            virtual unsigned int GetShadeColor();
            virtual const EA::RectT_float_ * GetArea();
            virtual const EA::RectT_float_ * GetPhysicalArea();
            virtual const wchar_t * GetText();
            virtual unsigned int GetTextStyle();
            virtual const wchar_t * GetComment();
            virtual EA::UTFWin::IRenderer * GetRenderer();
            virtual EA::UTFWin::IShader * GetShader();
            virtual void SetId(unsigned int);
            virtual void SetCommandId(unsigned int);
            virtual void SetState(int);
            virtual void SetShadeColor(unsigned int);
            virtual void SetShader(EA::UTFWin::IShader *);
            virtual void SetArea(const EA::RectT_float_ *);
            virtual void SetPosition(float, float);
            virtual void SetSize(float, float);
            virtual void SetPhysicalArea(const EA::RectT_float_ *);
            virtual void SetPhysicalPosition(float, float);
            virtual void SetPhysicalSize(float, float);
            virtual void SetCursor(unsigned int);
            virtual void SetFlag(const unsigned int, bool8);
            virtual void SetText(const wchar_t *);
            virtual void SetTextStyle(unsigned int);
            virtual void SetRenderer(EA::UTFWin::IRenderer *);
            virtual void Invalidate();
            virtual void InvalidateLayout();
            virtual void InvalidateTransform();
            virtual void BeginFading();
            virtual void EndFading();
            virtual unsigned int GetFillColor();
            virtual EA::UTFWin::IDrawable * GetFill();
            virtual void SetFillColor(unsigned int);
            virtual void SetFill(EA::UTFWin::IDrawable *);
            virtual EA::COM::IUnknown32 * GetUserData(unsigned int);
            virtual void SetUserData(unsigned int, EA::COM::IUnknown32 *);
            virtual bool8 IsPointInWindow(EA::Point2DT_float_);
            virtual EA::Point2DT_float_ WindowToScreen(EA::Point2DT_float_);
            virtual EA::Point2DT_float_ ScreenToWindow(EA::Point2DT_float_);
            virtual bool8 ScreenToWindow(EA::Point2DT_float_, EA::Point2DT_float_ *);
            virtual EA::UTFWin::WindowIterator ChildBegin();
            virtual EA::UTFWin::WindowIterator ChildEnd();
            virtual EA::UTFWin::WindowIterator ChildLocate(EA::UTFWin::IWindow *);
            virtual bool8 ChildAdd(EA::UTFWin::IWindow *);
            virtual void ChildRemove(EA::UTFWin::IWindow *);
            virtual void ChildDelete(EA::UTFWin::IWindow *);
            virtual void ChildDeleteAll();
            virtual void ChildToFront(EA::UTFWin::IWindow *);
            virtual void ChildToBack(EA::UTFWin::IWindow *);
            virtual EA::UTFWin::IWindow * GetChild(unsigned int, bool8);
            virtual void * GetChildAs(unsigned int, EA::COM::InterfaceId, bool8);
            virtual bool8 IsChild(EA::UTFWin::IWindow *);
            virtual bool8 HasFocus(int);
            virtual bool8 HasCapture(int);
            virtual void AddProc(EA::UTFWin::IWinProc *);
            virtual void RemoveProc(EA::UTFWin::IWinProc *);
            virtual EA::UTFWin::IWinProc * NextProc(EA::UTFWin::IWinProc *);
            void RemoveAllProcs();
            virtual bool8 Resend(const EA::UTFWin::Message *);
            virtual bool8 Notify(const EA::UTFWin::Message *);
            virtual const char * DebugGetClassName();
            static void ResetChildWindowCache();
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual unsigned int GetClassId();
            bool8 SerRead(EA::UTFWin::ISerializer *);
            bool8 SerWrite(EA::UTFWin::ISerializer *);
            void SerUpdate();
        protected:
            bool8 SendTo(const EA::UTFWin::Message *);
            virtual bool8 DoMessage(const EA::UTFWin::Message *);
            EA::UTFWin::WindowMgr * GetDirectWinMgr();
            EA::Text::Typesetter * GetTypesetter();
            void RemoveProcInternal(EA::UTFWin::IWinProc *);
            void ValidateCachedTransforms();
            bool8 AllAncestorsFocusable(bool8);
            EA::UTFWin::Window * GetFocusableAncestor(bool8);
            void RemoveChildFocus();
            void CheckWinProcsForTick();
            void InvalidateRecursive();
            virtual bool8 OnRebuild(EA::UTFWin::RenderContext *);
            void UpdateDrawableHitTestStatus();
            static EA::UTFWin::Window * FromChildNode(eastl::intrusive_list_node *);
            static EA::UTFWin::Window * FromTickNode(eastl::intrusive_list_node *);
            static EA::UTFWin::Window * FromInvalidationNode(eastl::intrusive_list_node *);
            static EA::UTFWin::Window * FromRenderStateUpdateNode(eastl::intrusive_list_node *);
            void UpdateChildClipFlags();
            bool8 GetClipArea(EA::RectT_float_ *);
            EA::Thread::AtomicInt_int_ mRefCount;  // 0x28
            EA::UTFWin::Window * mpWinParent;  // 0x2c
            EA::UTFWin::IWindowMgr * mpWinMgr;  // 0x30
            unsigned int mInstanceId;  // 0x34
            unsigned int mId;  // 0x38
            unsigned int mCommandId;  // 0x3c
            EA::RectT_float_ mPhysicalArea;  // 0x40
            EA::RectT_float_ mArea;  // 0x50
            unsigned int mFlags;  // 0x60
            unsigned int mCursor;  // 0x64
            int mState;  // 0x68
            eastl::basic_string_wchar_t_eastl__allocator_ mText;  // 0x6c
            unsigned int mTextStyle;  // 0x7c
            eastl::basic_string_wchar_t_eastl__allocator_ mComment;  // 0x80
            EA::UTFWin::Transform mLocalXform;  // 0x90
            EA::UTFWin::Transform mInvLocalXform;  // 0xd4
            EA::UTFWin::Transform mRenderXform;  // 0x118
            EA::UTFWin::Transform mInvGlobalXform;  // 0x15c
            unsigned int mGlobalShadeColor;  // 0x1a0
            EA::UTFWin::DisplayListEntry * mpDLEnt;  // 0x1a4
            bool8 mbWinProcsRequireTick : 1;  // 0x1a8
            bool8 mbInvalidated : 1;  // 0x1a8
            bool8 mbInvalidXform : 1;  // 0x1a8
            bool8 mbInvalidShade : 1;  // 0x1a8
            bool8 mbInvalidRStateInChild : 1;  // 0x1a8
            bool8 mbFading : 1;  // 0x1a8
            bool8 mbContainsFadingDescendants : 1;  // 0x1a8
            bool8 mbWinProcsRequireLayout : 1;  // 0x1a8
            bool8 mbWinProcsRequireHitTest : 1;  // 0x1a9
            bool8 mbDrawableRequiresHitTest : 1;  // 0x1a9
            bool8 mbParentClip : 1;  // 0x1a9
            unsigned int mShadeColor;  // 0x1ac
            unsigned int mFillColor;  // 0x1b0
            EA::AutoRefCount_EA__UTFWin__IDrawable_ mpFillDrawable;  // 0x1b4
            EA::AutoRefCount_EA__UTFWin__IShader_ mpShader;  // 0x1b8
            EA::AutoRefCount_EA__UTFWin__IRenderer_ mpRenderer;  // 0x1bc
            int mInvalidationSpinCount;  // 0x1c0
            eastl::intrusive_list_eastl__intrusive_list_node_ mChildList;  // 0x1c4
            eastl::list_eastl__pair_EA__UTFWin__IWinProc___unsigned_int__eastl__allocator_ mWinProcList;  // 0x1cc
            eastl::hash_map_unsigned_int_EA__AutoRefCount_EA__COM__IUnknown32__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mUserData;  // 0x1d8
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(Window) == 0x1f8, "EA::UTFWin::Window size mismatch vs pre-release PDB");
    }
}
