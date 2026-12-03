// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "EA/RectT_int_.h"
#include "EA/UTFWinControls/IWinGrid.h"

// FUN_00970720 (spore-decomp src/game/UTFSpore_Win32/Grid.cpp, name EA::UTFWinControls::IWinGrid::PauseRecalculations, byte-exact)
int EA::UTFWinControls::IWinGrid::PauseRecalculations(bool8 bPause) 
{
    if (bPause) {
        (*(int*)((char*)this + 0xc)) = (*(int*)((char*)this + 0xc)) + 1;
        return (*(int*)((char*)this + 0xc));
    }
    (*(int*)((char*)this + 0xc)) = (*(int*)((char*)this + 0xc)) - 1;
    return (*(int*)((char*)this + 0xc));
}

// FUN_00970740 (spore-decomp src/game/UTFSpore_Win32/Grid.cpp, name EA::UTFWinControls::IWinGrid::ScrollPagesVertically, byte-exact)
bool8 EA::UTFWinControls::IWinGrid::ScrollPagesVertically(int nPages) 
{
    return ScrollCellsVertically(nPages * 4);
}

// FUN_00970760 (spore-decomp src/game/UTFSpore_Win32/Grid.cpp, name EA::UTFWinControls::IWinGrid::ScrollPagesHorizontally, byte-exact)
bool8 EA::UTFWinControls::IWinGrid::ScrollPagesHorizontally(int nPages) 
{
    return ScrollCellsHorizontally(nPages * 4);
}

// FUN_009707b0 (spore-decomp src/game/UTFSpore_Win32/Grid.cpp, name EA::UTFWinControls::IWinGrid::GetSelectionRules, byte-exact)
bool8 EA::UTFWinControls::IWinGrid::GetSelectionRules(int * pRule, int * pMaxCount) 
{
    *pRule = (*(int*)((char*)this + 0xa0));
    *pMaxCount = (*(int*)((char*)this + 0xa4));
    return true;
}

// FUN_009707d0 (spore-decomp src/game/UTFSpore_Win32/Grid.cpp, name EA::UTFWinControls::IWinGrid::SetSelectionRules, byte-exact)
bool8 EA::UTFWinControls::IWinGrid::SetSelectionRules(int rule, int maxCount) 
{
    (*(int*)((char*)this + 0xa0)) = rule;
    (*(int*)((char*)this + 0xa4)) = maxCount;
    ClearSelection();
    return true;
}

// FUN_00970800 (spore-decomp src/game/UTFSpore_Win32/Grid.cpp, name EA::UTFWinControls::IWinGrid::EnableFixedRanges, byte-exact)
void EA::UTFWinControls::IWinGrid::EnableFixedRanges(bool8 bColumns, bool8 bRows) 
{
    if (bColumns) {
        SetGridFlag(0x2000, 1);
    }
    else {
        SetGridFlag(0x2000, 0);
        (*(int*)((char*)this + 0x58)) = -1;
    }
    if (bRows) {
        SetGridFlag(0x4000, 1);
        return;
    }
    SetGridFlag(0x4000, 0);
    (*(int*)((char*)this + 0x5c)) = -1;
}

// FUN_00970860 (spore-decomp src/game/UTFSpore_Win32/Grid.cpp, name EA::UTFWinControls::IWinGrid::GetCellLimits, byte-exact)
bool8 EA::UTFWinControls::IWinGrid::GetCellLimits(int * pCol, int * pRow) 
{
    *pCol = (*(int*)((char*)this + 0x58));
    *pRow = (*(int*)((char*)this + 0x5c));
    return *pCol != -1 && *pRow != -1;
}

// FUN_00970890 (spore-decomp src/game/UTFSpore_Win32/Grid.cpp, name EA::UTFWinControls::IWinGrid::GetCellVisibleRange, byte-exact)
bool8 EA::UTFWinControls::IWinGrid::GetCellVisibleRange(EA::RectT_int_ * pOut) 
{
    ((int*)pOut)[0] = (*(int*)((char*)this + 0x48));
    ((int*)pOut)[1] = (*(int*)((char*)this + 0x4c));
    ((int*)pOut)[2] = (*(int*)((char*)this + 0x48)) + (int)(*(float*)((char*)this + 0x50));
    ((int*)pOut)[3] = (*(int*)((char*)this + 0x4c)) + (int)(*(float*)((char*)this + 0x54));
    return true;
}

// FUN_009708c0 (spore-decomp src/game/UTFSpore_Win32/Grid.cpp, name EA::UTFWinControls::IWinGrid::IsColumnWithinBounds, byte-exact)
bool8 EA::UTFWinControls::IWinGrid::IsColumnWithinBounds(int col) 
{
    return (*(int*)((char*)this + 0x58)) == 0 || (*(int*)((char*)this + 0x58)) == -1
        || (col >= 0 && col < (*(int*)((char*)this + 0x58)));
}

// FUN_009708f0 (spore-decomp src/game/UTFSpore_Win32/Grid.cpp, name EA::UTFWinControls::IWinGrid::IsRowWithinBounds, byte-exact)
bool8 EA::UTFWinControls::IWinGrid::IsRowWithinBounds(int row) 
{
    return (*(int*)((char*)this + 0x5c)) == 0 || (*(int*)((char*)this + 0x5c)) == -1
        || (row >= 0 && row < (*(int*)((char*)this + 0x5c)));
}

// FUN_00970960 (spore-decomp src/game/UTFSpore_Win32/Grid.cpp, name EA::UTFWinControls::IWinGrid::GetMostRecentlyAddedCell, byte-exact)
bool8 EA::UTFWinControls::IWinGrid::GetMostRecentlyAddedCell(int * pCol, int * pRow) 
{
    *pCol = (*(int*)((char*)this + 0x7c));
    *pRow = (*(int*)((char*)this + 0x80));
    return *pCol != -1;
}

// FUN_00970990 (spore-decomp src/game/UTFSpore_Win32/Grid.cpp, name EA::UTFWinControls::IWinGrid::SetGridColors, byte-exact)
bool8 EA::UTFWinControls::IWinGrid::SetGridColors(unsigned int colColor, unsigned int rowColor) 
{
    (*(int*)((char*)this + 0x6c)) = colColor;
    (*(int*)((char*)this + 0x70)) = rowColor;
    return true;
}

// FUN_009709b0 (spore-decomp src/game/UTFSpore_Win32/Grid.cpp, name EA::UTFWinControls::IWinGrid::GetGridColors, byte-exact)
void EA::UTFWinControls::IWinGrid::GetGridColors(unsigned int * pCol, unsigned int * pRow) 
{
    *pCol = (*(int*)((char*)this + 0x6c));
    *pRow = (*(int*)((char*)this + 0x70));
}

// FUN_00970a10 (spore-decomp src/game/UTFSpore_Win32/Grid.cpp, name EA::UTFWinControls::IWinGrid::GetHeadingSizes, byte-exact)
bool8 EA::UTFWinControls::IWinGrid::GetHeadingSizes(float * pColHeight, float * pRowWidth) 
{
    *pColHeight = (*(float*)((char*)this + 0x30));
    *pRowWidth = (*(float*)((char*)this + 0x34));
    return true;
}

// FUN_00970a30 (spore-decomp src/game/UTFSpore_Win32/Grid.cpp, name EA::UTFWinControls::IWinGrid::IsCellVisible, byte-exact)
bool8 EA::UTFWinControls::IWinGrid::IsCellVisible(int col, int row) 
{
    return col >= (*(int*)((char*)this + 0x48))
        && (float)col < (float)(*(int*)((char*)this + 0x48)) + (*(float*)((char*)this + 0x50))
        && row >= (*(int*)((char*)this + 0x4c))
        && (float)row < (float)(*(int*)((char*)this + 0x4c)) + (*(float*)((char*)this + 0x54));
}

// FUN_00970a80 (spore-decomp src/game/UTFSpore_Win32/Grid.cpp, name EA::UTFWinControls::IWinGrid::GetFirstVisibleCell, byte-exact)
bool8 EA::UTFWinControls::IWinGrid::GetFirstVisibleCell(int * pCol, int * pRow) 
{
    *pCol = (*(int*)((char*)this + 0x48));
    *pRow = (*(int*)((char*)this + 0x4c));
    return true;
}

// FUN_00970aa0 (spore-decomp src/game/UTFSpore_Win32/Grid.cpp, name EA::UTFWinControls::IWinGrid::GetVisibleColumnAndRowCount, byte-exact)
bool8 EA::UTFWinControls::IWinGrid::GetVisibleColumnAndRowCount(float * pCols, float * pRows) 
{
    *pCols = (*(float*)((char*)this + 0x50));
    *pRows = (*(float*)((char*)this + 0x54));
    return true;
}

// FUN_00970ac0 (spore-decomp src/game/UTFSpore_Win32/Grid.cpp, name EA::UTFWinControls::IWinGrid::GetColRowCellFormatExtra, byte-exact)
bool8 EA::UTFWinControls::IWinGrid::GetColRowCellFormatExtra(int col, int row, EA::UTFWinControls::IWinGrid::CellFormatExtra * * pOut) 
{
    if (GetColCellFormatExtra(col, pOut))
        return true;
    return GetRowCellFormatExtra(row, pOut);
}
