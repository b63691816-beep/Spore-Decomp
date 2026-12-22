// Sources: src/auto/simple/EA_UTFWinControls_WinTextEdit.cpp
#include "compat.h"
#include "EA/UTFWinControls/WinTextEdit.h"

////////////////////////////////////////////////////////////
//	EA::UTFWinControls::WinTextEdit::SetCharacterFiltering
//	Sets the mb character filtering.
//
//	INPUT:		bEnable - new value of mbCharacterFiltering
////////////////////////////////////////////////////////////
// EA_UTFWinControls_WinTextEdit_SetCharacterFiltering @0x634 (App1_named.c:2056345, offset+name verified vs header)
void EA::UTFWinControls::WinTextEdit::SetCharacterFiltering(bool8 bEnable)
{
    mbCharacterFiltering = bEnable;
}
