#pragma once
namespace EA { namespace UTFWin { class RenderContext; }}
#include "EA/COM/InterfaceId.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { class RectT_float_; }
namespace EA { class RectT_int_; }
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Image; }}
namespace EA { namespace UTFWinControls { class IScrollbarDrawable; }}
#include "EA/COM/IUnknown32.h"
#include "EA/RectT_float_.h"
#include "EA/RectT_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x2444, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace UTFWinControls {
        class IWinGrid : public EA::COM::IUnknown32
        {
        public:
        enum tSoundType {
                kSoundTypeBadInput = 0,
                kSoundTypeCapacityReached = 1,
                kSoundTypeScrollLimit = 2,
                kSoundTypeCount = 3,
            };
        enum tSortType {
                kSortTypeNone = 0,
                kSortTypeByColumns = 1,
                kSortTypeByRows = 2,
            };
        enum tSortDirection {
                kSortTypeAscending = 0,
                kSortTypeDescending = 1,
            };
        enum tSelectionRule {
                kSelectionRuleSelectByColumns = 0,
                kSelectionRuleSelectByRows = 1,
                kSelectionRuleSelectByCells = 2,
            };
        enum tMessage {
                kMessageSelectionChanged = -1709878574,
                kMessageSingleClick = -1709878573,
                kMessageDoubleClick = -1709878572,
                kMessageKeyDown = -1709878571,
                kMessageMouseOver = -1709878570,
                kMessageCount = -1709878569,
            };
        enum tHowToMakeRoom {
                kHowToMakeRoomDefault = 0,
                kHowToMakeRoomOverwrite = 1,
                kHowToMakeRoomPushCellsLeft = 2,
                kHowToMakeRoomPushCellsUp = 3,
                kHowToMakeRoomPushCellsRight = 4,
                kHowToMakeRoomPushCellsDown = 5,
            };
        enum tFlags {
                kFlagsNone = 0,
                kFlagsEditable = 1,
                kFlagsHScrollbar = 2,
                kFlagsVScrollbar = 4,
                kFlagsColumnHeadings = 8,
                kFlagsRowHeadings = 16,
                kFlagsColumnGrid = 32,
                kFlagsRowGrid = 64,
                kFlagsInsertionMode = 128,
                kFlagsOpaqueBackground = 256,
                kFlagsDrawOutline = 512,
                kFlagsDrawGridOutline = 1024,
                kFlagsCellWrapping = 2048,
                kFlagsAllowNoSelection = 4096,
                kFlagsFixedColumnCount = 8192,
                kFlagsFixedRowCount = 16384,
                kFlagsDrawPastLastColumn = 32768,
                kFlagsDrawPastLastRow = 65536,
                kFlagsCellsOverlapped = 131072,
                kFlagsHighlightCellDataOnly = 524288,
                kFlagsDefaultRowColHeadingText = 1048576,
                kFlagsScaleCellContents = 2097152,
                kFlagsDefault = 105446,
                kFlagsAll = -1,
            };
        enum tConstants {
                kPositionBegin = 0,
                kPositionEnd = -1,
                kDefaultGutterX = 2,
                kDefaultGutterY = 2,
                kDefaultColumnWidth = 100,
                kDefaultRowHeight = 20,
                kDefaultScrollBarSize = 16,
                kHalfCaretTogglePeriod = 500,
                kColorDefault = -1,
                kColorUnused = 0,
                kSizeUnused = -1,
                kCountUnused = -1,
                kColumnUnused = -1,
                kRowUnused = -1,
                kColumnAll = -1,
                kRowAll = -1,
                kColumnLastUsed = 2147483647,
                kRowLastUsed = 2147483647,
                kWrappingUnused = -1,
                kDoubleClickInterval = 500,
                kTextLengthUnspecified = 0,
            };
        enum tColorType {
                kColorTypeForeground = 0,
                kColorTypeBackground = 1,
                kColorTypeDisabledForeground = 2,
                kColorTypeDisabledBackground = 3,
                kColorTypeHighlightedForeground = 4,
                kColorTypeHighlightedBackground = 5,
                kColorTypeSelectedForeground = 6,
                kColorTypeSelectedBackground = 7,
                kColorTypeCount = 8,
            };
        enum tCellType {
                kCellTypeNone = 0,
                kCellTypeWindow = 1,
                kCellTypeText = 2,
                kCellTypeHTMLText = 3,
                kCellTypeBitmap = 4,
                kCellTypeButton = 5,
                kCellTypeListbox = 6,
                kCellTypeCount = 7,
            };
        enum tBorder {
                kBorderUnused = 0,
                kBorderNone = 0,
                kBorderLeft = 1,
                kBorderTop = 2,
                kBorderRight = 4,
                kBorderBottom = 8,
                kBorderAll = 15,
            };
        enum tAlignment {
                kAlignmentUnused = 0,
                kAlignmentDefault = 1,
                kAlignmentHLeft = 2,
                kAlignmentHCenter = 3,
                kAlignmentHRight = 4,
                kAlignmentVTop = 5,
                kAlignmentVCenter = 6,
                kAlignmentVBottom = 7,
                kAlignmentCount = 8,
            };
        enum WinPropId {
                kWinGridPropFlags = -289230848,
                kWinGridPropGutter = -289230847,
                kWinGridPropCellGutter = -289230843,
                kWinGridPropOutlineColor = -289230839,
                kWinGridPropColumnGridColor = -289230838,
                kWinGridPropRowGridColor = -289230837,
                kWinGridPropDefaultColumnWidth = -289230836,
                kWinGridPropDefaultRowHeight = -289230835,
                kWinGridPropColumnCount = -289230834,
                kWinGridPropRowCount = -289230833,
                kWinGridPropDefaultFormatting = -289230832,
                kWinGridPropColumnHeadings = -1353123887,
                kWinGridPropRowHeadings = -1353123886,
            };
        enum ScrollbarID {
                kScrollbarIDHorizontal = 444351760,
                kScrollbarIDVertical = 444351761,
            };
        enum OwnerDrawMessage {
                kOwnerDrawMessageDrawVerticalGrid = -92775248,
                kOwnerDrawMessageDrawHorizontalGrid = -92775247,
                kOwnerDrawMessageDrawCell = -92775246,
                kOwnerDrawMessageGetCellWidth = -92775245,
                kOwnerDrawMessageGetCellHeight = -92775244,
            };
        class OwnerDrawInfo;
        class CellFormat;
        class CellData;
        enum CursorHitTestResult {
                kCursorHitTestResultNone = 0,
                kCursorHitTestResultGutterArea = 1,
                kCursorHitTestResultRowHeadingArea = 2,
                kCursorHitTestResultColumnHeadingArea = 3,
                kCursorHitTextResultHeadingSelectAllArea = 4,
                kCursorHitTestResultCellArea = 5,
                kCursorHitTestResultCount = 6,
            };
        class CellFormat
            {
            public:
                unsigned int nTextStyle;  // 0x0
                unsigned int nColor[8];  // 0x4  (was [32] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
                char nWrapping;  // 0x24
                char nHAlignment;  // 0x25
                char nVAlignment;  // 0x26
                unsigned int nBorder;  // 0x28
                unsigned int nBorderColor;  // 0x2c
                CellFormat();
            };
        class CellFormatExtra : public EA::UTFWinControls::IWinGrid::CellFormat
            {
            public:
                float nSizeDefault;  // 0x30
                float nSizeCachedActual;  // 0x34
                CellFormatExtra(const EA::UTFWinControls::IWinGrid::CellFormat *);
                CellFormatExtra();
            };
        class CellData
            {
            public:
                int nCellType;  // 0x0
                int nColumn;  // 0x4
                int nRow;  // 0x8
                void * pCellData;  // 0xc
                EA::UTFWinControls::IWinGrid::CellFormat * pCellFormat;  // 0x10
                void * pExtraData;  // 0x14
                unsigned int nCellFlags;  // 0x18
                CellData(int, int, int, void *, EA::UTFWinControls::IWinGrid::CellFormat *, void *);
                bool8 operator<(const EA::UTFWinControls::IWinGrid::CellData *);
                void __dflt_ctor_closure();
            };
        class OwnerDrawInfo
            {
            public:
                EA::UTFWinControls::IWinGrid * pWinGrid;  // 0x0
                unsigned int nColumn;  // 0x4
                unsigned int nRow;  // 0x8
                EA::RectT_float_ * pRectCell;  // 0xc
                EA::RectT_float_ * pRectCellClip;  // 0x10
                EA::RectT_float_ * pRectAreaToDrawTo;  // 0x14
                EA::UTFWin::RenderContext * pRenderContext;  // 0x18
                EA::UTFWinControls::IWinGrid::CellFormat * pCellFormat;  // 0x1c
                EA::UTFWinControls::IWinGrid::CellData * pCellData;  // 0x20
                bool8 bCellSelected;  // 0x24
                bool8 bCellHighlighted;  // 0x25
                bool8 bGridEnabled;  // 0x26
            };
        enum ExtraDataType {
                kExtraDataTypeUnknown = 0,
                kExtraDataTypeVoid = 1,
                kExtraDataTypeIUnknown32 = 2,
            };
        class CursorHitTestResultData
            {
            public:
                EA::UTFWinControls::IWinGrid::CursorHitTestResult cursorHitTestResult;  // 0x0
                int nColumn;  // 0x4
                int nRow;  // 0x8
                CursorHitTestResultData();
            };
        class CellCoordinates
            {
            public:
                int nColumn;  // 0x0
                int nRow;  // 0x4
            };
            static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
            virtual EA::UTFWin::IWindow * AsIWindow() = 0;
            virtual bool8 Refresh() = 0;
            virtual void AutoSize(unsigned int, unsigned int, float, float) = 0;
            virtual bool8 GetGridArea(EA::RectT_float_ *) = 0;
            virtual bool8 GetCellArea(EA::RectT_float_ *) = 0;
            virtual unsigned int GetGridFlags() = 0;
            virtual void SetGridFlags(unsigned int) = 0;
            virtual void SetGridFlag(const unsigned int, bool8) = 0;
            virtual bool8 GetGridFlag(const unsigned int) = 0;
            virtual bool8 SetDefaultTextStyle(unsigned int) = 0;
            virtual bool8 GetDefaultTextStyle(unsigned int *) = 0;
            virtual bool8 SetDefaultTextColor(unsigned int, unsigned int) = 0;
            virtual bool8 GetDefaultTextColor(unsigned int *, unsigned int) = 0;
            virtual bool8 SetDefaultTextColorByColumns(unsigned int, unsigned int, int, int) = 0;
            virtual bool8 SetDefaultTextColorByRows(unsigned int, unsigned int, int, int) = 0;
            virtual bool8 SetDefaultTextWrapping(bool8) = 0;
            virtual bool8 GetDefaultTextWrapping() = 0;
            virtual bool8 GetGutters(float *, float *, float *, float *) = 0;
            virtual bool8 SetGutters(float, float, float, float) = 0;
            virtual bool8 GetCellGutters(float *, float *, float *, float *) = 0;
            virtual bool8 SetCellGutters(float, float, float, float) = 0;
            virtual void SetOutlineUse(bool8, unsigned int) = 0;
            virtual unsigned int GetOutlineColor() = 0;
            virtual void SetOutlineColor(unsigned int) = 0;
            virtual int PauseRecalculations(bool8) = 0;
            virtual bool8 ActLikeAListbox(int, int, bool8) = 0;
            virtual bool8 ScrollCellsVertically(int) = 0;
            virtual bool8 ScrollCellsHorizontally(int) = 0;
            virtual bool8 ScrollPagesVertically(int) = 0;
            virtual bool8 ScrollPagesHorizontally(int) = 0;
            virtual void ScrollToColumn(int) = 0;
            virtual void ScrollToRow(int) = 0;
            virtual void ScrollToCell(int, int) = 0;
            virtual bool8 GetSelectionRules(int *, int *) = 0;
            virtual bool8 SetSelectionRules(int, int) = 0;
            virtual int GetSelectionCount() = 0;
            virtual bool8 GetSelection(EA::UTFWinControls::IWinGrid::CellCoordinates *, int *) = 0;
            virtual bool8 GetSelection(int *, int *) = 0;
            virtual bool8 SetSelection(int, int) = 0;
            virtual bool8 AddCellToSelection(int, int, bool8) = 0;
            virtual bool8 GetCellIsSelected(int, int) = 0;
            virtual void ClearSelection() = 0;
            virtual void EnableFixedRanges(bool8, bool8) = 0;
            virtual void SetCellLimits(int, int) = 0;
            virtual bool8 GetCellLimits(int *, int *) = 0;
            virtual bool8 GetCellUsedRange(EA::RectT_int_ *) = 0;
            virtual bool8 GetCellVisibleRange(EA::RectT_int_ *) = 0;
            virtual bool8 IsColumnWithinBounds(int) = 0;
            virtual bool8 IsRowWithinBounds(int) = 0;
            virtual bool8 IsCellWithinBounds(int, int) = 0;
            virtual bool8 GetMostRecentlyAddedCell(int *, int *) = 0;
            virtual bool8 SetGridColors(unsigned int, unsigned int) = 0;
            virtual void GetGridColors(unsigned int *, unsigned int *) = 0;
            virtual void SetDefaultColumnWidth(float) = 0;
            virtual bool8 SetColumnWidth(int, int, float) = 0;
            virtual void SetDefaultRowHeight(float) = 0;
            virtual bool8 SetRowHeight(int, int, float) = 0;
            virtual float GetDefaultColumnWidth() = 0;
            virtual float GetDefaultRowHeight() = 0;
            virtual float GetColumnWidth(int, int) = 0;
            virtual float GetRowHeight(int, int) = 0;
            virtual bool8 GetColumnHeadingArea(int, EA::RectT_float_ *) = 0;
            virtual bool8 GetRowHeadingArea(int, EA::RectT_float_ *) = 0;
            virtual bool8 EnableHeadings(bool8, bool8) = 0;
            virtual bool8 GetHeadingSizes(float *, float *) = 0;
            virtual bool8 SetHeadingSizes(float, float) = 0;
            virtual bool8 SetHeadingFormat(const EA::UTFWinControls::IWinGrid::CellFormat *) = 0;
            virtual void GetColumnHeading(int, wchar_t * *) = 0;
            virtual void SetColumnHeading(int, const wchar_t *) = 0;
            virtual void GetRowHeading(int, wchar_t * *) = 0;
            virtual void SetRowHeading(int, const wchar_t *) = 0;
            virtual bool8 ClearAllRowHeadings() = 0;
            virtual bool8 ClearAllColumnHeadings() = 0;
            virtual bool8 GetCellFormat(int, int, EA::UTFWinControls::IWinGrid::CellFormat *) = 0;
            virtual bool8 SetCellFormat(int, int, const EA::UTFWinControls::IWinGrid::CellFormat *) = 0;
            virtual bool8 ClearCellFormat(int, int) = 0;
            virtual bool8 GetColCellFormatExtra(int, EA::UTFWinControls::IWinGrid::CellFormatExtra * *) = 0;
            virtual bool8 GetRowCellFormatExtra(int, EA::UTFWinControls::IWinGrid::CellFormatExtra * *) = 0;
            virtual bool8 GetColRowCellFormatExtra(int, int, EA::UTFWinControls::IWinGrid::CellFormatExtra * *) = 0;
            virtual bool8 SetCellTextStyle(int, int, unsigned int) = 0;
            virtual bool8 SetCellColors(int, int, int, unsigned int) = 0;
            virtual bool8 SetCellWrapping(int, int, int) = 0;
            virtual bool8 SetCellAlignment(int, int, int, int) = 0;
            virtual bool8 SetCellBorder(int, int, int, int) = 0;
            virtual bool8 GetCellType(int, int, int *) = 0;
            virtual bool8 ClearCell(int, int) = 0;
            virtual bool8 ClearCellRect(int, int, int, int) = 0;
            virtual bool8 ClearAllCells() = 0;
            virtual bool8 DeleteCell(int, int, int, int) = 0;
            virtual bool8 DeleteColumns(int, int, int) = 0;
            virtual bool8 DeleteRows(int, int, int) = 0;
            virtual bool8 CopyColumns(int, int, int, bool8) = 0;
            virtual bool8 CopyRows(int, int, int, bool8) = 0;
            virtual bool8 IsCellVisible(int, int) = 0;
            virtual bool8 MakeCellVisible(int, int) = 0;
            virtual bool8 GetCellRect(int, int, EA::RectT_float_ *) = 0;
            virtual bool8 GetFirstVisibleCell(int *, int *) = 0;
            virtual bool8 SetFirstVisibleCell(int, int) = 0;
            virtual bool8 GetVisibleColumnAndRowCount(float *, float *) = 0;
            virtual bool8 DoCursorHitTest(float, float, EA::UTFWinControls::IWinGrid::CursorHitTestResult *, EA::UTFWinControls::IWinGrid::CellCoordinates *) = 0;
            virtual bool8 GetCellTextValue(int, int, wchar_t * *) = 0;
            virtual bool8 SetCellTextValue(int, int, const wchar_t *, unsigned int, int, bool8) = 0;
            virtual bool8 GetCellImage(int, int, EA::UTFWin::Image * *) = 0;
            virtual bool8 SetCellImage(int, int, EA::UTFWin::Image *, int) = 0;
            virtual bool8 GetCellWindow(int, int, EA::UTFWin::IWindow * *) = 0;
            virtual bool8 SetCellWindow(int, int, EA::UTFWin::IWindow *, bool8, bool8, int) = 0;
            virtual bool8 IsWindowACellWindow(EA::UTFWin::IWindow *, unsigned int, int *, int *) = 0;
            virtual void ResizeColumnToFitCellWindows(int, int) = 0;
            virtual bool8 SetCellExtraData(int, int, void *) = 0;
            virtual void * GetCellExtraData(int, int) = 0;
            virtual bool8 SetColumnExtraData(int, void *) = 0;
            virtual void * GetColumnExtraData(int) = 0;
            virtual bool8 SetRowExtraData(int, void *) = 0;
            virtual void * GetRowExtraData(int) = 0;
            virtual bool8 SetExtraData(void *) = 0;
            virtual void * GetExtraData() = 0;
            virtual void * GetCellExtraDataObject(int, int, EA::COM::InterfaceId) = 0;
            virtual bool8 SetCellExtraDataObject(int, int, EA::COM::IUnknown32 *) = 0;
            virtual void * GetExtraDataObject(EA::COM::InterfaceId) = 0;
            virtual bool8 SetExtraDataObject(EA::COM::IUnknown32 *) = 0;
            virtual void SortColumn(int, int, bool8, int (__near_c *)(const EA::UTFWinControls::IWinGrid::CellData *, const EA::UTFWinControls::IWinGrid::CellData *)) = 0;
            virtual void SortRow(int, int, bool8, int (__near_c *)(const EA::UTFWinControls::IWinGrid::CellData *, const EA::UTFWinControls::IWinGrid::CellData *)) = 0;
            virtual bool8 FindCellText(const wchar_t *, unsigned int, int, int, int, int, int *, int *, bool8) = 0;
            virtual bool8 SetDefaultAlignment(int, int) = 0;
            virtual bool8 SetDefaultAlignmentByColumns(int, int, int, int) = 0;
            virtual bool8 SetDefaultAlignmentByRows(int, int, int, int) = 0;
            virtual bool8 SetScrollBarDrawableVertical(EA::UTFWinControls::IScrollbarDrawable *) = 0;
            virtual bool8 SetScrollBarDrawableHorizontal(EA::UTFWinControls::IScrollbarDrawable *) = 0;
            virtual EA::UTFWinControls::IScrollbarDrawable * GetScrollBarDrawableVertical() = 0;
            virtual EA::UTFWinControls::IScrollbarDrawable * GetScrollBarDrawableHorizontal() = 0;
            virtual bool8 SetSoundID(int, unsigned int) = 0;
            IWinGrid(const EA::UTFWinControls::IWinGrid *);
            IWinGrid();
            virtual ~IWinGrid();
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(IWinGrid) == 0x4, "EA::UTFWinControls::IWinGrid size mismatch vs pre-release PDB");
    }
}
