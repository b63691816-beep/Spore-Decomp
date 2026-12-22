// ==== from src/auto/simple/EA_XHTML_Style_StyleState.cpp ====
#include "compat.h"
#include "EA/XHTML/Style/StyleState.h"
// EA_XHTML_Style_StyleState_SetColor @0x28c (App1_named.c:2271920, offset+name verified vs header)
void EA::XHTML::Style::StyleState::SetColor(unsigned int color)
{
    mFgColor = color;
}

// EA_XHTML_Style_StyleState_SetBackgroundImage @0x2a0 (App1_named.c:2271939, offset+name verified vs header)
void EA::XHTML::Style::StyleState::SetBackgroundImage(const wchar_t * imageURL)
{
    mpBackgroundImage = imageURL;
}

// EA_XHTML_Style_StyleState_SetBackgroundRepeat @0x2a4 (App1_named.c:2271948, offset+name verified vs header)
void EA::XHTML::Style::StyleState::SetBackgroundRepeat(EA::XHTML::Style::BackgroundRepeat nRepeat)
{
    mBackgroundRepeat = nRepeat;
}

// EA_XHTML_Style_StyleState_SetBackgroundAttachment @0x2a8 (App1_named.c:2271957, offset+name verified vs header)
void EA::XHTML::Style::StyleState::SetBackgroundAttachment(EA::XHTML::Style::BackgroundAttachment nAttach)
{
    mBackgroundAttachment = nAttach;
}

// EA_XHTML_Style_StyleState_SetVerticalAlignKW @0x2dc (App1_named.c:2272045, offset+name verified vs header)
void EA::XHTML::Style::StyleState::SetVerticalAlignKW(EA::XHTML::Style::VAlign valign)
{
    mVerticalAlignKW = valign;
}

// EA_XHTML_Style_StyleState_SetTextTransform @0x2e0 (App1_named.c:2272054, offset+name verified vs header)
void EA::XHTML::Style::StyleState::SetTextTransform(EA::XHTML::Style::TextTransform nTransform)
{
    mTextTransform = nTransform;
}

// EA_XHTML_Style_StyleState_SetFloat @0x37c (App1_named.c:2272248, offset+name verified vs header)
void EA::XHTML::Style::StyleState::SetFloat(EA::XHTML::Style::FloatStyle nFloat)
{
    mFloat = nFloat;
}

// EA_XHTML_Style_StyleState_ClearFloat @0x380 (App1_named.c:2272257, offset+name verified vs header)
void EA::XHTML::Style::StyleState::ClearFloat(EA::XHTML::Style::FloatStyle nFloat)
{
    mClearFloat = nFloat;
}

// EA_XHTML_Style_StyleState_SetPosition @0x384 (App1_named.c:2272266, offset+name verified vs header)
void EA::XHTML::Style::StyleState::SetPosition(EA::XHTML::Style::Position position)
{
    mPosition = position;
}

// EA_XHTML_Style_StyleState_SetDisplay @0x3a8 (App1_named.c:2272285, offset+name verified vs header)
void EA::XHTML::Style::StyleState::SetDisplay(EA::XHTML::Style::DisplayType nDisplay)
{
    mDisplay = nDisplay;
}

// EA_XHTML_Style_StyleState_SetWhitespace @0x3ac (App1_named.c:2272294, offset+name verified vs header)
void EA::XHTML::Style::StyleState::SetWhitespace(EA::XHTML::Style::Whitespace nWS)
{
    mWhitespaceMode = nWS;
}

// EA_XHTML_Style_StyleState_SetListStyleType @0x3b0 (App1_named.c:2272303, offset+name verified vs header)
void EA::XHTML::Style::StyleState::SetListStyleType(EA::XHTML::Style::ListStyleType nStyle)
{
    mListStyleType = nStyle;
}

// EA_XHTML_Style_StyleState_SetListStyleImage @0x3b4 (App1_named.c:2272312, offset+name verified vs header)
void EA::XHTML::Style::StyleState::SetListStyleImage(const wchar_t * imageURL)
{
    mListStyleImage = imageURL;
}

// EA_XHTML_Style_StyleState_SetListStylePosition @0x3b8 (App1_named.c:2272321, offset+name verified vs header)
void EA::XHTML::Style::StyleState::SetListStylePosition(EA::XHTML::Style::ListStylePosition nPos)
{
    mListStylePosition = nPos;
}

// EA_XHTML_Style_StyleState_HasBackground @0x2a0 (SporeApp(V2).c:793729, FUN_008fba70 via by_body, offset+name verified vs header, name-prefix)
bool8 EA::XHTML::Style::StyleState::HasBackground()
{
    return mpBackgroundImage != 0;
}


// ==== from src/verified/decomp/EA_XHTML_Style_StyleState__spore_decomp.cpp ====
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

