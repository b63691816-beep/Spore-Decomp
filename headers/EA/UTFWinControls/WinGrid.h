#pragma once
#include "EA/Allocator/EASTLCoreAllocator.h"
#include "EA/Text/GlyphMetrics.h"
#include "EA/COM/InterfaceId.h"
#include "EA/COM/ClassId.h"
#include "EA/UTFWin/SerPropertyInfo.h"
#include "EA/Stopwatch.h"
#include "EA/Text/LineLayout.h"
#include "EA/Text/Typesetter.h"
#include "EA/UTFWin/cDropShadowDescriptor.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { class RectT_float_; }
namespace EA { class RectT_int_; }
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Image; }}
namespace EA { namespace UTFWin { class Message; }}
namespace EA { namespace UTFWin { class RenderContext; }}
namespace EA { namespace UTFWin { class SerInfo; }}
namespace EA { namespace UTFWinControls { class IScrollbarDrawable; }}
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/UTFWin/CustomWindow.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_.h"
#include "EA/AutoRefCount_EA__UTFWinControls__IWinScrollbar_.h"
#include "EA/RectT_float_.h"
#include "EA/RectT_int_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_eastl__basic_string_wchar_t_eastl__allocator__eastl__hash_unsigned_i_8bbeadd2.h"
#include "eastl/hash_map_unsigned_int_void___eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl_b8c20667.h"
#include "eastl/hash_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4d5b7, size=0xab0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}
namespace EA {
    namespace Text {
        class LineLayout;
    }
}
namespace EA {
    namespace Text {
        class Typesetter;
    }
}
namespace EA {
    namespace UTFWin {
        class cDropShadowDescriptor;
    }
}

#include "eastl/less_EA__UTFWinControls__IWinGrid__CellData_.h"
#include "eastl/list_EA__UTFWinControls__IWinGrid__CellCoordinates_eastl__allocator_.h"
#include "eastl/set_EA__UTFWinControls__IWinGrid__CellData_eastl__less_EA__UTFWinControls__IWinGrid__CellD_7b4d93d7.h"
#include "EA/UTFWinControls/IWinGrid.h"
namespace EA {
    namespace UTFWinControls {
class WinGrid : public EA::UTFWin::CustomWindow, public EA::UTFWinControls::IWinGrid
        {
        public:
        enum CellFlag {
                kCellFlagWindowStretchHorizontal = 1,
                kCellFlagWindowStretchVertical = 2,
            };
            static const EA::COM::ClassId kCLSID;  // static const/member (value not captured)
            WinGrid(const EA::UTFWinControls::WinGrid *);
            WinGrid();
            virtual ~WinGrid();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual EA::UTFWin::IWindow * AsIWindow();
            virtual bool8 Refresh();
            virtual void AutoSize(unsigned int, unsigned int, float, float);
            virtual bool8 GetGridArea(EA::RectT_float_ *);
            virtual bool8 GetCellArea(EA::RectT_float_ *);
            virtual unsigned int GetGridFlags();
            virtual void SetGridFlags(unsigned int);
            virtual void SetGridFlag(const unsigned int, bool8);
            virtual bool8 GetGridFlag(const unsigned int);
            virtual bool8 SetDefaultTextStyle(unsigned int);
            virtual bool8 GetDefaultTextStyle(unsigned int *);
            virtual bool8 SetDefaultTextColor(unsigned int, unsigned int);
            virtual bool8 GetDefaultTextColor(unsigned int *, unsigned int);
            virtual bool8 SetDefaultTextColorByColumns(unsigned int, unsigned int, int, int);
            virtual bool8 SetDefaultTextColorByRows(unsigned int, unsigned int, int, int);
            virtual bool8 SetDefaultTextWrapping(bool8);
            virtual bool8 GetDefaultTextWrapping();
            virtual bool8 GetGutters(float *, float *, float *, float *);
            virtual bool8 SetGutters(float, float, float, float);
            virtual bool8 GetCellGutters(float *, float *, float *, float *);
            virtual bool8 SetCellGutters(float, float, float, float);
            virtual void SetOutlineUse(bool8, unsigned int);
            virtual unsigned int GetOutlineColor();
            virtual void SetOutlineColor(unsigned int);
            virtual int PauseRecalculations(bool8);
            virtual bool8 ActLikeAListbox(int, int, bool8);
            virtual bool8 ScrollCellsVertically(int);
            virtual bool8 ScrollCellsHorizontally(int);
            virtual bool8 ScrollPagesVertically(int);
            virtual bool8 ScrollPagesHorizontally(int);
            virtual void ScrollToColumn(int);
            virtual void ScrollToRow(int);
            virtual void ScrollToCell(int, int);
            virtual bool8 GetSelectionRules(int *, int *);
            virtual bool8 SetSelectionRules(int, int);
            virtual int GetSelectionCount();
            virtual bool8 GetSelection(EA::UTFWinControls::IWinGrid::CellCoordinates *, int *);
            virtual bool8 GetSelection(int *, int *);
            virtual bool8 SetSelection(int, int);
            virtual bool8 AddCellToSelection(int, int, bool8);
            virtual bool8 GetCellIsSelected(int, int);
            virtual void ClearSelection();
            virtual void EnableFixedRanges(bool8, bool8);
            virtual void SetCellLimits(int, int);
            virtual bool8 GetCellLimits(int *, int *);
            virtual bool8 GetCellUsedRange(EA::RectT_int_ *);
            virtual bool8 GetCellVisibleRange(EA::RectT_int_ *);
            virtual bool8 IsColumnWithinBounds(int);
            virtual bool8 IsRowWithinBounds(int);
            virtual bool8 IsCellWithinBounds(int, int);
            virtual bool8 GetMostRecentlyAddedCell(int *, int *);
            virtual bool8 SetGridColors(unsigned int, unsigned int);
            virtual void GetGridColors(unsigned int *, unsigned int *);
            virtual void SetDefaultColumnWidth(float);
            virtual bool8 SetColumnWidth(int, int, float);
            virtual void SetDefaultRowHeight(float);
            virtual bool8 SetRowHeight(int, int, float);
            virtual float GetDefaultColumnWidth();
            virtual float GetDefaultRowHeight();
            virtual float GetColumnWidth(int, int);
            virtual float GetRowHeight(int, int);
            virtual bool8 GetColumnHeadingArea(int, EA::RectT_float_ *);
            virtual bool8 GetRowHeadingArea(int, EA::RectT_float_ *);
            virtual bool8 EnableHeadings(bool8, bool8);
            virtual bool8 GetHeadingSizes(float *, float *);
            virtual bool8 SetHeadingSizes(float, float);
            virtual bool8 SetHeadingFormat(const EA::UTFWinControls::IWinGrid::CellFormat *);
            virtual void GetColumnHeading(int, wchar_t * *);
            virtual void SetColumnHeading(int, const wchar_t *);
            virtual void GetRowHeading(int, wchar_t * *);
            virtual void SetRowHeading(int, const wchar_t *);
            virtual bool8 ClearAllRowHeadings();
            virtual bool8 ClearAllColumnHeadings();
            virtual bool8 GetCellFormat(int, int, EA::UTFWinControls::IWinGrid::CellFormat *);
            virtual bool8 SetCellFormat(int, int, const EA::UTFWinControls::IWinGrid::CellFormat *);
            virtual bool8 ClearCellFormat(int, int);
            virtual bool8 GetColCellFormatExtra(int, EA::UTFWinControls::IWinGrid::CellFormatExtra * *);
            virtual bool8 GetRowCellFormatExtra(int, EA::UTFWinControls::IWinGrid::CellFormatExtra * *);
            virtual bool8 GetColRowCellFormatExtra(int, int, EA::UTFWinControls::IWinGrid::CellFormatExtra * *);
            virtual bool8 SetCellTextStyle(int, int, unsigned int);
            virtual bool8 SetCellColors(int, int, int, unsigned int);
            virtual bool8 SetCellWrapping(int, int, int);
            virtual bool8 SetCellAlignment(int, int, int, int);
            virtual bool8 SetCellBorder(int, int, int, int);
            virtual bool8 GetCellType(int, int, int *);
            virtual bool8 ClearCell(int, int);
            virtual bool8 ClearCellRect(int, int, int, int);
            virtual bool8 ClearAllCells();
            virtual bool8 DeleteCell(int, int, int, int);
            virtual bool8 DeleteColumns(int, int, int);
            virtual bool8 DeleteRows(int, int, int);
            virtual bool8 CopyColumns(int, int, int, bool8);
            virtual bool8 CopyRows(int, int, int, bool8);
            virtual bool8 IsCellVisible(int, int);
            virtual bool8 MakeCellVisible(int, int);
            virtual bool8 GetCellRect(int, int, EA::RectT_float_ *);
            virtual bool8 GetFirstVisibleCell(int *, int *);
            virtual bool8 SetFirstVisibleCell(int, int);
            virtual bool8 GetVisibleColumnAndRowCount(float *, float *);
            virtual bool8 DoCursorHitTest(float, float, EA::UTFWinControls::IWinGrid::CursorHitTestResult *, EA::UTFWinControls::IWinGrid::CellCoordinates *);
            virtual bool8 GetCellTextValue(int, int, wchar_t * *);
            virtual bool8 SetCellTextValue(int, int, const wchar_t *, unsigned int, int, bool8);
            virtual bool8 GetCellImage(int, int, EA::UTFWin::Image * *);
            virtual bool8 SetCellImage(int, int, EA::UTFWin::Image *, int);
            virtual bool8 GetCellWindow(int, int, EA::UTFWin::IWindow * *);
            virtual bool8 SetCellWindow(int, int, EA::UTFWin::IWindow *, bool8, bool8, int);
            virtual bool8 IsWindowACellWindow(EA::UTFWin::IWindow *, unsigned int, int *, int *);
            virtual void ResizeColumnToFitCellWindows(int, int);
            virtual bool8 SetCellExtraData(int, int, void *);
            virtual void * GetCellExtraData(int, int);
            virtual bool8 SetColumnExtraData(int, void *);
            virtual void * GetColumnExtraData(int);
            virtual bool8 SetRowExtraData(int, void *);
            virtual void * GetRowExtraData(int);
            virtual bool8 SetExtraData(void *);
            virtual void * GetExtraData();
            virtual void * GetCellExtraDataObject(int, int, EA::COM::InterfaceId);
            virtual bool8 SetCellExtraDataObject(int, int, EA::COM::IUnknown32 *);
            virtual void * GetExtraDataObject(EA::COM::InterfaceId);
            virtual bool8 SetExtraDataObject(EA::COM::IUnknown32 *);
            virtual void SortColumn(int, int, bool8, int (__near_c *)(const EA::UTFWinControls::IWinGrid::CellData *, const EA::UTFWinControls::IWinGrid::CellData *));
            virtual void SortRow(int, int, bool8, int (__near_c *)(const EA::UTFWinControls::IWinGrid::CellData *, const EA::UTFWinControls::IWinGrid::CellData *));
            virtual bool8 FindCellText(const wchar_t *, unsigned int, int, int, int, int, int *, int *, bool8);
            virtual bool8 SetDefaultAlignment(int, int);
            virtual bool8 SetDefaultAlignmentByColumns(int, int, int, int);
            virtual bool8 SetDefaultAlignmentByRows(int, int, int, int);
            virtual bool8 SetScrollBarDrawableVertical(EA::UTFWinControls::IScrollbarDrawable *);
            virtual bool8 SetScrollBarDrawableHorizontal(EA::UTFWinControls::IScrollbarDrawable *);
            virtual EA::UTFWinControls::IScrollbarDrawable * GetScrollBarDrawableVertical();
            virtual EA::UTFWinControls::IScrollbarDrawable * GetScrollBarDrawableHorizontal();
            virtual bool8 SetSoundID(int, unsigned int);
            virtual unsigned int GetClassId();
            virtual void GetSerializationInfo(EA::UTFWin::SerInfo *);
            virtual bool8 Init();
            virtual bool8 Shutdown();
            virtual bool8 DoMessage(const EA::UTFWin::Message *);
            virtual const char * DebugGetClassName();
            virtual void InvalidateLayout();
            virtual void SerUpdate();
        protected:
            virtual bool8 OnKeyDown(int, unsigned int, unsigned int);
            virtual bool8 OnMouseDown(float, float, unsigned int, unsigned int);
            virtual bool8 OnMouseMove(float, float, unsigned int);
            virtual bool8 OnMouseWheel(float, float, unsigned int, int);
            virtual bool8 OnFocusChange(int, EA::UTFWin::IWindow *);
            virtual bool8 OnRebuild(EA::UTFWin::RenderContext *);
            virtual bool8 OnTick();
            void SetDefaultFormatting();
            void SetSizeCachedActualForRow(int, int, float);
            void SetSizeCachedActualForColumn(int, int, float);
            void DoWindowAddition(int, int, EA::UTFWin::IWindow *, bool8, bool8);
            void DoWindowRemoval(int, int, EA::UTFWin::IWindow *);
            void PlaceCellWindow(int, int, EA::UTFWin::IWindow *, bool8, bool8);
            void PlaceAllCellWindows();
            void DoCellWindowMove(EA::UTFWinControls::IWinGrid::CellData *);
            void DoArrowKey(unsigned int, unsigned int);
            void DoPageUp();
            void DoPageDown();
            void DoPageUpDown(bool8);
            void DoPageLeft();
            void DoPageRight();
            void DoPageLeftRight(bool8);
            bool8 MakeRoom(int, int, int, int);
            bool8 MakeRoomForRow(int, int, int);
            bool8 MakeRoomForColumn(int, int, int);
            bool8 CopyCellData(int, int, EA::UTFWinControls::IWinGrid::CellData *, int, int, EA::UTFWinControls::IWinGrid::CellData *);
            bool8 CopyCellData(int, int, int, int, bool8);
            bool8 DisposeOfCellData(int, int, EA::UTFWinControls::IWinGrid::CellData *, bool8);
            bool8 DisposeOfAllCellData();
            bool8 RecalculateAll();
            unsigned int RemoveBadCharacters(wchar_t *, unsigned int *);
            unsigned int RemoveBadCharacters(eastl::basic_string_wchar_t_eastl__allocator_ *);
            bool8 IsCurrentCellInView();
            bool8 PutCurrentCellInView();
            bool8 GetCellIsHighlighted(int, int);
            bool8 TestForPossibleScrollBarAdditionOrRemoval();
            bool8 AddScrollBar(bool8, bool8);
            bool8 RemoveScrollBar(bool8, bool8);
            bool8 SetScrollBarValues();
            bool8 SetScrollBarPositions();
            float CalculateCellHeight(int, int, EA::UTFWinControls::IWinGrid::CellData *);
            float CalculateCellWidth(int, int, EA::UTFWinControls::IWinGrid::CellData *);
            void DrawCell(EA::UTFWinControls::IWinGrid::OwnerDrawInfo *);
            void DrawCellBackground(EA::UTFWinControls::IWinGrid::OwnerDrawInfo *);
            float GetColumnWidthInternal(int);
            float GetRowHeightInternal(int);
            bool8 FixSelection();
            void TriggerRecalculateAll();
            bool8 GetRowIsSelected(int);
            bool8 GetColumnIsSelected(int);
            bool8 PlaySound(unsigned int);
            void DrawText(eastl::basic_string_wchar_t_eastl__allocator_ *, EA::RectT_float_ *, EA::UTFWinControls::IWinGrid::OwnerDrawInfo *);
            static int DefaultSortFunction(const EA::UTFWinControls::IWinGrid::CellData *, const EA::UTFWinControls::IWinGrid::CellData *);
            unsigned int mGridFlags;  // 0x1fc
            bool8 mbRecalculateAllNeeded;  // 0x200
            int mnRecalculationPauseCount;  // 0x204
            EA::RectT_float_ mfGutter;  // 0x208
            EA::RectT_float_ mfCellGutter;  // 0x218
            float mfColumnHeadingHeight;  // 0x228
            float mfRowHeadingWidth;  // 0x22c
            float mfVisibleGridAreaWidth;  // 0x230
            float mfVisibleGridAreaHeight;  // 0x234
            float mfVisibleCellAreaWidth;  // 0x238
            float mfVisibleCellAreaHeight;  // 0x23c
            int mnFirstVisibleColumn;  // 0x240
            int mnFirstVisibleRow;  // 0x244
            float mfVisibleColumnCount;  // 0x248
            float mfVisibleRowCount;  // 0x24c
            int mnColumnCount;  // 0x250
            int mnRowCount;  // 0x254
            float mfDefaultColumnWidth;  // 0x258
            float mfDefaultRowHeight;  // 0x25c
            unsigned int mnOutlineColor;  // 0x260
            unsigned int mnColumnGridColor;  // 0x264
            unsigned int mnRowGridColor;  // 0x268
            float mnColumnGridThickness;  // 0x26c
            float mnRowGridThickness;  // 0x270
            int mnMostRecentlyAddedColumn;  // 0x274
            int mnMostRecentlyAddedRow;  // 0x278
            EA::Stopwatch mTimerDoubleClick;  // 0x280
            EA::UTFWinControls::IWinGrid::ExtraDataType mExtraDataType;  // 0x298
            int mnSelectionRule;  // 0x29c
            int mnMaxSelectionCount;  // 0x2a0
            eastl::list_EA__UTFWinControls__IWinGrid__CellCoordinates_eastl__allocator_ mCurrentSelection;  // 0x2a4
            SparseMatrix<EA::UTFWinControls::IWinGrid::CellFormatExtra> mMatrixDefaultColumnFormatting;  // 0x2b0
            SparseMatrix<EA::UTFWinControls::IWinGrid::CellFormatExtra> mMatrixDefaultRowFormatting;  // 0x2e0
            SparseMatrix<EA::UTFWinControls::IWinGrid::CellData *> mMatrixCellData;  // 0x310
            EA::UTFWinControls::IWinGrid::CellFormat mDefaultFormatting;  // 0x340
            eastl::set_EA__UTFWinControls__IWinGrid__CellData_eastl__less_EA__UTFWinControls__IWinGrid__CellData__eastl__allocator_ mCellWindowList;  // 0x370
            EA::UTFWinControls::IWinGrid::CursorHitTestResultData mLastCursorHitTestResultData;  // 0x38c
            EA::UTFWinControls::IWinGrid::CursorHitTestResultData mLastMouseOverCell;  // 0x398
            eastl::hash_map_unsigned_int_void___eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mRowExtraData;  // 0x3a4
            eastl::hash_map_unsigned_int_void___eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mColumnExtraData;  // 0x3c4
            void * mpExtraData;  // 0x3e4
            EA::AutoRefCount_EA__UTFWinControls__IWinScrollbar_ mpScrollBarVertical;  // 0x3e8
            EA::AutoRefCount_EA__UTFWinControls__IWinScrollbar_ mpScrollBarHorizontal;  // 0x3ec
            EA::AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_ mpScrollBarDrawableVertical;  // 0x3f0
            EA::AutoRefCount_EA__UTFWinControls__IScrollbarDrawable_ mpScrollBarDrawableHorizontal;  // 0x3f4
            unsigned int mSoundIDs[3];  // 0x3f8  (was [12] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
            eastl::hash_map_unsigned_int_eastl__basic_string_wchar_t_eastl__allocator__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mColumnHeadings;  // 0x404
            eastl::hash_map_unsigned_int_eastl__basic_string_wchar_t_eastl__allocator__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mRowHeadings;  // 0x424
            EA::UTFWinControls::IWinGrid::CellFormat mDefaultHeadingFormatting;  // 0x444
            static const EA::UTFWin::SerPropertyInfo kPropTable[0];  // static const/member (value not captured)
            EA::Text::Typesetter mTypesetter;  // 0x474
            EA::Text::LineLayout mLineLayout;  // 0x9bc
            EA::UTFWin::cDropShadowDescriptor mDropShadow;  // 0xa88
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };


        static_assert(sizeof(WinGrid) == 0xab0, "EA::UTFWinControls::WinGrid size mismatch vs pre-release PDB");
    }
}
