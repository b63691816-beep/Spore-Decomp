#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { class Point2DT_float_; }
namespace EA { class RectT_float_; }
namespace EA { namespace UTFWin { class IDrawable; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWinControls { class IScrollbarDrawable; }}
namespace EA { namespace UTFWinControls { class TreeNode; }}
#include "EA/COM/IUnknown32.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
// Generated from App1.pdb TPI stream - type_index=0x56b12, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinTreeView : public EA::COM::IUnknown32
        {
        public:
        enum __unnamed {
                kWinTreeViewPropFlags = 808058880,
                kWinTreeViewPropBorders = 808058881,
                kWinTreeViewPropColors = 808058882,
                kWinTreeViewPropNodes = 808058883,
                kWinTreeViewPropItemHeight = 808058884,
                kWinTreeViewPropDefaultIcon = 808058885,
                kWinTreeViewPropExpanderDrawable = 808058886,
                kWinTreeViewPropIndentWidth = 808058887,
                kWinTreeViewPropLineWidth = 808058888,
                kWinTreeViewPropLineIndent = 808058889,
                kWinTreeViewPropIconSpacing = 808058890,
                kWinTreeViewPropHScrollbarEnable = 808058891,
                kWinTreeViewPropVScrollbarEnable = 808058892,
                kWinTreeViewPropHScrollbarDrawable = 808058893,
                kWinTreeViewPropVScrollbarDrawable = 808058894,
            };
        enum TreeViewFlag {
                kFlagDrawLines = 1,
                kFlagDrawRootLines = 2,
                kFlagHideSelection = 4,
                kFlagFullRowSelect = 8,
                kFlagMultiSelect = 16,
                kFlagsDefault = 11,
            };
        enum ScrollbarIndex {
                kScrollbarHorizontal = 0,
                kScrollbarVertical = 1,
                kScrollbarCount = 2,
            };
        enum ScrollbarEnabled {
                kScrollbarNever = 0,
                kScrollbarAsNeeded = 1,
                kScrollbarAlways = 2,
            };
        enum RelativeLocation {
                OnItem = 0,
                BeforeItem = 1,
                AfterItem = 2,
            };
        enum MessageType {
                kMessageBeforeExpand = 1881863540,
                kMessageAfterExpand = 1881863541,
                kMessageBeforeCollapse = 1881863542,
                kMessageAfterCollapse = 1881863543,
                kMessageBeforeChangeSelect = 1881863544,
                kMessageAfterChangeSelect = 1881863545,
                kMessageItemDrag = 1881863546,
                kMessageItemDoubleClick = 1881863547,
            };
        enum LayoutVar {
                kIndentWidth = 0,
                kLineWidth = 1,
                kLineIndent = 2,
                kIconSpacing = 3,
            };
        enum ColorIndex {
                kColorText = 0,
                kColorBackground = 1,
                kColorTextDisabled = 2,
                kColorBackgroundDisabled = 3,
                kColorTextSelected = 4,
                kColorBackgroundSelected = 5,
                kColorTextHighlighted = 6,
                kColorBackgroundHighlighted = 7,
                kColorLines = 8,
                kColorCount = 9,
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWindow * AsIWindow() = 0;
            virtual unsigned int GetColor(EA::UTFWinControls::IWinTreeView::ColorIndex) = 0;
            virtual void SetColor(EA::UTFWinControls::IWinTreeView::ColorIndex, unsigned int) = 0;
            virtual const EA::RectT_float_ * GetBorders() = 0;
            virtual void SetBorders(const EA::RectT_float_ *) = 0;
            virtual void SetTreeViewFlag(EA::UTFWinControls::IWinTreeView::TreeViewFlag, bool8) = 0;
            virtual bool8 GetTreeViewFlag(EA::UTFWinControls::IWinTreeView::TreeViewFlag) = 0;
            virtual void SetItemHeight(unsigned int) = 0;
            virtual unsigned int GetItemHeight() = 0;
            virtual void SetLayoutVar(EA::UTFWinControls::IWinTreeView::LayoutVar, unsigned int) = 0;
            virtual unsigned int GetLayoutVar(EA::UTFWinControls::IWinTreeView::LayoutVar) = 0;
            virtual void SetDefaultIconDrawable(EA::UTFWin::IDrawable *) = 0;
            virtual EA::UTFWin::IDrawable * GetDefaultIconDrawable() = 0;
            virtual void SetExpanderDrawable(EA::UTFWin::IDrawable *) = 0;
            virtual EA::UTFWin::IDrawable * GetExpanderDrawable() = 0;
            virtual EA::UTFWinControls::TreeNode * Nodes() = 0;
            virtual EA::UTFWinControls::TreeNode * PickNode(const EA::Point2DT_float_ *) = 0;
            virtual void ClearSelection() = 0;
            virtual unsigned int GetSelection(EA::UTFWinControls::TreeNode * *, unsigned int) = 0;
            virtual void SetFocusNode(EA::UTFWinControls::TreeNode *) = 0;
            virtual EA::UTFWinControls::TreeNode * GetFocusNode() = 0;
            virtual const EA::Point2DT_float_ * GetScrollPosition() = 0;
            virtual void SetScrollPosition(const EA::Point2DT_float_ *) = 0;
            virtual EA::Point2DT_float_ GetVirtualSize() = 0;
            virtual EA::UTFWinControls::IScrollbarDrawable * GetScrollbarDrawable(EA::UTFWinControls::IWinTreeView::ScrollbarIndex) = 0;
            virtual void SetScrollbarDrawable(EA::UTFWinControls::IWinTreeView::ScrollbarIndex, EA::UTFWinControls::IScrollbarDrawable *) = 0;
            virtual EA::UTFWinControls::IWinTreeView::ScrollbarEnabled GetScrollbarEnabled(EA::UTFWinControls::IWinTreeView::ScrollbarIndex) = 0;
            virtual void SetScrollbarEnabled(EA::UTFWinControls::IWinTreeView::ScrollbarIndex, EA::UTFWinControls::IWinTreeView::ScrollbarEnabled) = 0;
            virtual bool8 IsScrollbarVisible(EA::UTFWinControls::IWinTreeView::ScrollbarIndex) = 0;
            IWinTreeView(const EA::UTFWinControls::IWinTreeView *);
            IWinTreeView();
            virtual ~IWinTreeView();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IWinTreeView) == 0x4, "EA::UTFWinControls::IWinTreeView size mismatch vs pre-release PDB");
    }
}
