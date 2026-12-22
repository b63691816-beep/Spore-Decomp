// Sources: src/auto/simple/EA_Text_Typesetter.cpp, src/auto/typed/EA_Text_Typesetter__repo_names.cpp
#include "compat.h"
#include "EA/Text/Typesetter.h"

////////////////////////////////////////////////////////////
//	EA::Text::Typesetter::GetLineState
//	Returns the line state.
//
//	OUTPUT:		mLineState
////////////////////////////////////////////////////////////
// GetLineState @0x414 (SporeApp(V2).c:722292, FUN_00897680 via by_body, offset+name verified vs header)
EA::Text::Typesetter::LineState EA::Text::Typesetter::GetLineState()
{
    return mLineState;
}

////////////////////////////////////////////////////////////
//	EA::Text::Typesetter::SetGlyphLayoutInfo
//	Fills the layout info a_1 for a glyph with metrics a_3
//	at pen position param_2: advance and the glyph box,
//	scaled vertically by mfYScale.
//
//	INPUT:		a_1 - EA::Text::GlyphLayoutInfo *
//			param_2 - float
//			a_3 - const EA::Text::GlyphMetrics *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_00897830 (SporeApp(V2).c:722382, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void EA::Text::Typesetter::SetGlyphLayoutInfo(EA::Text::GlyphLayoutInfo * a_1, float param_2, const EA::Text::GlyphMetrics * a_3)
{
    int param_1 = (int)a_1;
    float * param_3 = (float *)a_3;
    *(undefined4 *)(param_1 + 8) = 0;
    *(float *)(param_1 + 4) = param_2;
    *(float *)(param_1 + 0x10) = param_2 + param_3[2];
    *(float *)(param_1 + 0x14) = -(mLayoutSettings.mfYScale * param_3[3]);
    *(float *)(param_1 + 0x18) = *param_3 + param_3[2] + param_2;
    *(float *)(param_1 + 0x1c) = -((param_3[3] - param_3[1]) * mLayoutSettings.mfYScale);
    *(float *)(param_1 + 0xc) = param_3[4];
    return;
}

////////////////////////////////////////////////////////////
//	EA::Text::Typesetter::ShapeGeneral
//	Shapes the characters from param_1 to param_2 one
//	cluster at a time and appends each cluster.
//
//	INPUT:		param_1 - unsigned int
//			param_2 - unsigned int
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_008a3430 (SporeApp(V2).c:731537, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
void EA::Text::Typesetter::ShapeGeneral(unsigned int param_1, unsigned int param_2)
{
    uint uVar1;
    uint uVar2;
    uint uVar3;
    ushort local_40 [32];
    
    uVar1 = param_2;
    for (uVar3 = param_1; uVar3 < uVar1; uVar3 = uVar3 + uVar2) {
        uVar2 = EA::Text::Typesetter::GetGeneralCharCluster(uVar3, uVar1, (wchar_t *)(local_40), (unsigned int *)(&param_1));
        EA::Text::Typesetter::AppendGeneralCharCluster(uVar3, uVar2, (const wchar_t *)((int)local_40), param_1);
    }
    return;
}
