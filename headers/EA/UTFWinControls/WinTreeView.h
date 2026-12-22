#pragma once
#include "EA/AutoRefCount_EA__UTFWinControls__IWinScrollbar_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_.h"
#include "EA/COM/InterfaceId.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/Stopwatch.h"
#include "EA/UTFWinControls/TreeNode.h"
#include "EA/UTFWinControls/IWinTreeView.h"
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class IDrawable; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace EA { namespace UTFWin { class RenderContext; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWinControls { class IScrollbarDrawable; }}
#include "EA/UTFWin/CustomWindow.h"
#include "EA/AutoRefCount_EA__UTFWin__IDrawable_.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
#include "eastl/vector_EA__UTFWinControls__TreeNode___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x56b5f, size=0x350
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}
namespace EA {
    namespace UTFWinControls {
        class TreeNode;
    }
}

namespace EA {
    namespace UTFWinControls {
class WinTreeView : public EA::UTFWin::CustomWindow, public EA::UTFWinControls::IWinTreeView
        {
        public:
        class ScrollbarState
            {
            public:
                EA::AutoRefCount_EA__UTFWinControls__IWinScrollbar_ mScrollbar;  // 0x0
                EA::AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_ mDrawable;  // 0x4
                EA::UTFWinControls::IWinTreeView::ScrollbarEnabled mEnabled;  // 0x8
                EA::Point2DT_float_ mPreferredSize;  // 0xc
                ScrollbarState(const EA::UTFWinControls::WinTreeView::ScrollbarState *);
                ScrollbarState();
                ~ScrollbarState();
                // __vecDelDtor: compiler-generated in MSVC, not declared
            };
        enum PickType {
                PickNone = 0,
                PickExpander = 1,
                PickCaption = 2,
            };
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            WinTreeView(const EA::UTFWinControls::WinTreeView *);
            WinTreeView();
            virtual ~WinTreeView();
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            void SerUpdate();
            virtual void InvalidateLayout();
            virtual bool8 OnMouseDown(float, float, unsigned int, unsigned int);
            virtual bool8 OnMouseUp(float, float, unsigned int, unsigned int);
            virtual bool8 OnMouseMove(float, float, unsigned int);
            virtual bool8 OnMouseWheel(float, float, unsigned int, int);
            virtual bool8 OnFocusChange(int, EA::UTFWin::IWindow *);
            virtual bool8 OnKeyDown(int, unsigned int, unsigned int);
            virtual bool8 OnRebuild(EA::UTFWin::RenderContext *);
            virtual bool8 OnTick();
            virtual bool8 DoMessage(const EA::UTFWin::Message *);
            virtual EA::UTFWin::IWindow * AsIWindow();
            virtual unsigned int GetColor(EA::UTFWinControls::IWinTreeView::ColorIndex);
            virtual void SetColor(EA::UTFWinControls::IWinTreeView::ColorIndex, unsigned int);
            virtual const EA::RectT_float_ * GetBorders();
            virtual void SetBorders(const EA::RectT_float_ *);
            virtual void SetTreeViewFlag(EA::UTFWinControls::IWinTreeView::TreeViewFlag, bool8);
            virtual bool8 GetTreeViewFlag(EA::UTFWinControls::IWinTreeView::TreeViewFlag);
            virtual void SetItemHeight(unsigned int);
            virtual unsigned int GetItemHeight();
            virtual void SetLayoutVar(EA::UTFWinControls::IWinTreeView::LayoutVar, unsigned int);
            virtual unsigned int GetLayoutVar(EA::UTFWinControls::IWinTreeView::LayoutVar);
            virtual void SetDefaultIconDrawable(EA::UTFWin::IDrawable *);
            virtual EA::UTFWin::IDrawable * GetDefaultIconDrawable();
            virtual void SetExpanderDrawable(EA::UTFWin::IDrawable *);
            virtual EA::UTFWin::IDrawable * GetExpanderDrawable();
            virtual EA::UTFWinControls::TreeNode * Nodes();
            virtual EA::UTFWinControls::TreeNode * PickNode(const EA::Point2DT_float_ *);
            virtual void ClearSelection();
            virtual unsigned int GetSelection(EA::UTFWinControls::TreeNode * *, unsigned int);
            virtual void SetFocusNode(EA::UTFWinControls::TreeNode *);
            virtual EA::UTFWinControls::TreeNode * GetFocusNode();
            virtual const EA::Point2DT_float_ * GetScrollPosition();
            virtual void SetScrollPosition(const EA::Point2DT_float_ *);
            virtual EA::Point2DT_float_ GetVirtualSize();
            virtual EA::UTFWinControls::IScrollbarDrawable * GetScrollbarDrawable(EA::UTFWinControls::IWinTreeView::ScrollbarIndex);
            virtual void SetScrollbarDrawable(EA::UTFWinControls::IWinTreeView::ScrollbarIndex, EA::UTFWinControls::IScrollbarDrawable *);
            virtual EA::UTFWinControls::IWinTreeView::ScrollbarEnabled GetScrollbarEnabled(EA::UTFWinControls::IWinTreeView::ScrollbarIndex);
            virtual void SetScrollbarEnabled(EA::UTFWinControls::IWinTreeView::ScrollbarIndex, EA::UTFWinControls::IWinTreeView::ScrollbarEnabled);
            virtual bool8 IsScrollbarVisible(EA::UTFWinControls::IWinTreeView::ScrollbarIndex);
        protected:
            void CalculateVisibleArea();
            void CalculateRowHeight();
            void CreateScrollbars();
            void CreateScrollbar(EA::UTFWinControls::IWinTreeView::ScrollbarIndex);
            void UpdateScrollbars();
            virtual void DrawTreeLines(EA::UTFWin::RenderContext *, EA::UTFWinControls::TreeNode *, const EA::RectT_float_ *);
            virtual void DrawTreeNode(EA::UTFWin::RenderContext *, EA::UTFWinControls::TreeNode *, const EA::RectT_float_ *);
            EA::UTFWinControls::TreeNode * PickRow(float *);
            void Refresh();
            static const int kDefaultBorderSize;  // static const/member (value not captured)
            static const unsigned int kDefaultIndentWidth;  // static const/member (value not captured)
            static const unsigned int kDefaultLineWidth;  // static const/member (value not captured)
            static const unsigned int kDefaultLineIndent;  // static const/member (value not captured)
            static const unsigned int kDefaultIconSpacing;  // static const/member (value not captured)
            bool8 mInited;  // 0x1fc
            EA::UTFWinControls::TreeNode mNodes;  // 0x200
            EA::RectT_float_ mBorders;  // 0x250
            EA::RectT_float_ mVisibleArea;  // 0x260
            unsigned int mTreeViewFlags;  // 0x270
            unsigned int mColors[9];  // 0x274  (was [36] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            unsigned int mItemHeight;  // 0x298
            EA::AutoRefCount_EA__UTFWin__IDrawable_ mIconDrawable;  // 0x29c
            EA::AutoRefCount_EA__UTFWin__IDrawable_ mExpanderDrawable;  // 0x2a0
            unsigned int mIndentWidth;  // 0x2a4
            unsigned int mLineWidth;  // 0x2a8
            unsigned int mLineIndent;  // 0x2ac
            unsigned int mIconSpacing;  // 0x2b0
            EA::Point2DT_float_ mExpanderSize;  // 0x2b4
            float mRowHeight;  // 0x2bc
            eastl::vector_EA__UTFWinControls__TreeNode___eastl__sp_vector_allocator_ mSelectedNodes;  // 0x2c0
            EA::UTFWinControls::TreeNode * mKeyFocusNode;  // 0x2d0
            EA::UTFWinControls::TreeNode * mMouseFocusNode;  // 0x2d4
            EA::UTFWinControls::WinTreeView::PickType mPickType;  // 0x2d8
            EA::UTFWinControls::WinTreeView::ScrollbarState mScrollbars[2];  // 0x2dc  (was [40] in PDB dump: dim was bytes, sizeof(ScrollbarState)=20)
            EA::Point2DT_float_ mScrollPosition;  // 0x304
            EA::Point2DT_float_ mVirtualSize;  // 0x30c
            EA::Stopwatch mAutoScrollTimer;  // 0x318
            EA::Stopwatch mDoubleClickTimer;  // 0x330
            float mDoubleClickInterval;  // 0x348
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(WinTreeView) == 0x350, "EA::UTFWinControls::WinTreeView size mismatch vs pre-release PDB");
    }
}
