// Sources: src/auto/typed/EA_UTFWinControls_WinGrid__repo_names.cpp
#include "compat.h"
#include "EA/UTFWinControls/WinGrid.h"

////////////////////////////////////////////////////////////
//	EA::UTFWinControls::WinGrid::SetDefaultRowHeight
//	Stores a_1 as the default row height.
//
//	INPUT:		a_1 - float
//	WARNINGS:	decompiler-named parameters/locals still present
//			the body writes mCursor; the field name
//			looks shifted
////////////////////////////////////////////////////////////
// FUN_00ecd990 (SporeApp(V2).c:1715903, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void EA::UTFWinControls::WinGrid::SetDefaultRowHeight(float a_1)
{
    undefined4 param_1 = *(undefined4 *)&a_1;
    mCursor = param_1;
    return;
}
