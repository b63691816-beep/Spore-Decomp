// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
#include "compat.h"
#include "EA/XHTML/Style/Length.h"
#include "EA/XHTML/Style/StyleState.h"

// FUN_008f2740 (spore-decomp src/game/UTFSpore_Win32/CSSParser.cpp, name EA::XHTML::Style::StyleState::SetFontWeight, byte-exact)
void EA::XHTML::Style::StyleState::SetFontWeight(float weight) 
{
    mTextStyle.mfWeight = weight;
    mbFontChanged = 1;
}

// FUN_008f2780 (spore-decomp src/game/UTFSpore_Win32/CSSParser.cpp, name EA::XHTML::Style::StyleState::SetFontSize, byte-exact)
void EA::XHTML::Style::StyleState::SetFontSize(EA::XHTML::Style::Length size) 
{
    mFontSize.mValue = size.mValue;
    mFontSize.mUnits = size.mUnits;
    mbFontChanged = 1;
}

// FUN_008f27f0 (spore-decomp src/game/UTFSpore_Win32/CSSParser.cpp, name EA::XHTML::Style::StyleState::SetBackgroundColor, byte-exact)
void EA::XHTML::Style::StyleState::SetBackgroundColor(unsigned int color) 
{
    mColorInherited = color;
    mBgColor = color;
}

// FUN_008f2910 (spore-decomp src/game/UTFSpore_Win32/CSSParser.cpp, name EA::XHTML::Style::StyleState::SetVerticalAlign, byte-exact)
void EA::XHTML::Style::StyleState::SetVerticalAlign(EA::XHTML::Style::Length align) 
{
    mVerticalAlign.mValue = align.mValue;
    mVerticalAlign.mUnits = align.mUnits;
    mVerticalAlignKW = (EA::XHTML::Style::VAlign)8;   // "length" keyword marker
}

// FUN_008f29b0 (spore-decomp src/game/UTFSpore_Win32/CSSParser.cpp, name EA::XHTML::Style::StyleState::SetMargin, byte-exact)
void EA::XHTML::Style::StyleState::SetMargin(EA::XHTML::Style::Length len, EA::XHTML::Style::EdgeIndex edge) 
{
    if (edge == 4) {
        mEdges[0].mMargin.mValue = len.mValue;
        mEdges[1].mMargin.mValue = len.mValue;
        mEdges[0].mMargin.mUnits = len.mUnits;
        mEdges[1].mMargin.mUnits = len.mUnits;
        mEdges[2].mMargin.mValue = len.mValue;
        mEdges[2].mMargin.mUnits = len.mUnits;
        mEdges[3].mMargin.mValue = len.mValue;
        mEdges[3].mMargin.mUnits = len.mUnits;
    } else {
        Length* p = &mEdges[edge].mMargin;
        p->mValue = len.mValue;
        p->mUnits = len.mUnits;
    }
}

// FUN_008f2a20 (spore-decomp src/game/UTFSpore_Win32/CSSParser.cpp, name EA::XHTML::Style::StyleState::SetPadding, byte-exact)
void EA::XHTML::Style::StyleState::SetPadding(EA::XHTML::Style::Length len, EA::XHTML::Style::EdgeIndex edge) 
{
    if (edge == 4) {
        mEdges[0].mPadding.mValue = len.mValue;
        mEdges[1].mPadding.mValue = len.mValue;
        mEdges[0].mPadding.mUnits = len.mUnits;
        mEdges[1].mPadding.mUnits = len.mUnits;
        mEdges[2].mPadding.mValue = len.mValue;
        mEdges[2].mPadding.mUnits = len.mUnits;
        mEdges[3].mPadding.mValue = len.mValue;
        mEdges[3].mPadding.mUnits = len.mUnits;
    } else {
        Length* p = &mEdges[edge].mPadding;
        p->mValue = len.mValue;
        p->mUnits = len.mUnits;
    }
}

// FUN_008f2a90 (spore-decomp src/game/UTFSpore_Win32/CSSParser.cpp, name EA::XHTML::Style::StyleState::SetBorderWidth, byte-exact)
void EA::XHTML::Style::StyleState::SetBorderWidth(EA::XHTML::Style::Length len, EA::XHTML::Style::EdgeIndex edge) 
{
    if (edge == 4) {
        mEdges[0].mBorder.mValue = len.mValue;
        mEdges[1].mBorder.mValue = len.mValue;
        mEdges[0].mBorder.mUnits = len.mUnits;
        mEdges[1].mBorder.mUnits = len.mUnits;
        mEdges[2].mBorder.mValue = len.mValue;
        mEdges[2].mBorder.mUnits = len.mUnits;
        mEdges[3].mBorder.mValue = len.mValue;
        mEdges[3].mBorder.mUnits = len.mUnits;
    } else {
        Length* p = &mEdges[edge].mBorder;
        p->mValue = len.mValue;
        p->mUnits = len.mUnits;
    }
}

// FUN_008f2b00 (spore-decomp src/game/UTFSpore_Win32/CSSParser.cpp, name EA::XHTML::Style::StyleState::SetBorderColor, byte-exact)
void EA::XHTML::Style::StyleState::SetBorderColor(unsigned int color, EA::XHTML::Style::EdgeIndex edge) 
{
    if (edge == 4) {
        for (int i = 0; i < 4; ++i)
            mEdges[i].mBorderColor = color;
    } else {
        mEdges[edge].mBorderColor = color;
    }
}

// FUN_008f2b40 (spore-decomp src/game/UTFSpore_Win32/CSSParser.cpp, name EA::XHTML::Style::StyleState::SetBorderStyle, byte-exact)
void EA::XHTML::Style::StyleState::SetBorderStyle(EA::XHTML::Style::BorderStyle style, EA::XHTML::Style::EdgeIndex edge) 
{
    if (edge == 4) {
        for (int i = 0; i < 4; ++i)
            mEdges[i].mBorderStyle = style;
    } else {
        mEdges[edge].mBorderStyle = style;
    }
}

// FUN_008f2bc0 (spore-decomp src/game/UTFSpore_Win32/CSSParser.cpp, name EA::XHTML::Style::StyleState::SetBorderSpacing, byte-exact)
void EA::XHTML::Style::StyleState::SetBorderSpacing(EA::XHTML::Style::Length len) 
{
    mBorderSpacingH.mValue = len.mValue;
    mBorderSpacingH.mUnits = len.mUnits;
    mBorderSpacingV.mValue = len.mValue;
    mBorderSpacingV.mUnits = len.mUnits;
}

// FUN_008f2c60 (spore-decomp src/game/UTFSpore_Win32/CSSParser.cpp, name EA::XHTML::Style::StyleState::SetBoxOffset, byte-exact)
void EA::XHTML::Style::StyleState::SetBoxOffset(EA::XHTML::Style::Length len, EA::XHTML::Style::EdgeIndex index) 
{
    mBoxOffset[index].mValue = len.mValue;
    mBoxOffset[index].mUnits = len.mUnits;
}
