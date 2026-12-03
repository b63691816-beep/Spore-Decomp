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

