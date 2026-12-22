// Sources: src/auto/simple/EA_XHTML_Style_CSSParser.cpp
#include "compat.h"
#include "EA/XHTML/Style/CSSParser.h"

////////////////////////////////////////////////////////////
//	EA::XHTML::Style::CSSParser::SetErrorListener
//	Sets the mp error listener.
//
//	INPUT:		pListener - new value of mpErrorListener
////////////////////////////////////////////////////////////
// EA_XHTML_Style_CSSParser_SetErrorListener @0x48 (App1_named.c:2116954, offset+name verified vs header)
void EA::XHTML::Style::CSSParser::SetErrorListener(EA::XHTML::ErrorListener * pListener)
{
    mpErrorListener = pListener;
}
