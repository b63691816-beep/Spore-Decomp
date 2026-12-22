// Sources: src/auto/typed/rw_audio_core.cpp
// rw_audio_core_CopyWithGainSseImplementation (SporeApp(V2).c:2104116, name via by_body, signature from App1.pdb)
#include "compat.h"

namespace rw { namespace audio { namespace core { void CopyWithGainSseImplementation(float *, float *, float, int); }}}
////////////////////////////////////////////////////////////
//	rw::audio::core::CopyWithGainSseImplementation
//	Copies param_4 floats from param_2 to param_1 multiplied
//	by param_3, 16 per iteration.
//
//	INPUT:		param_1 - float *
//			param_2 - float *
//			param_3 - float
//			param_4 - int
//	WARNINGS:	decompiler-named parameters/locals still present
//			param_4 must be a non-zero multiple of
//			16
////////////////////////////////////////////////////////////
void rw::audio::core::CopyWithGainSseImplementation(float * param_1, float * param_2, float param_3, int param_4)
{
    float *pfVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    float fVar7;
    float fVar8;
    
    pfVar1 = param_1 + param_4;
    do {
        fVar2 = param_2[1];
        fVar3 = param_2[2];
        fVar4 = param_2[3];
        fVar5 = param_2[4];
        fVar6 = param_2[5];
        fVar7 = param_2[6];
        fVar8 = param_2[7];
        *param_1 = *param_2 * param_3;
        param_1[1] = fVar2 * param_3;
        param_1[2] = fVar3 * param_3;
        param_1[3] = fVar4 * param_3;
        param_1[4] = fVar5 * param_3;
        param_1[5] = fVar6 * param_3;
        param_1[6] = fVar7 * param_3;
        param_1[7] = fVar8 * param_3;
        fVar2 = param_2[9];
        fVar3 = param_2[10];
        fVar4 = param_2[0xb];
        fVar5 = param_2[0xc];
        fVar6 = param_2[0xd];
        fVar7 = param_2[0xe];
        fVar8 = param_2[0xf];
        param_1[8] = param_2[8] * param_3;
        param_1[9] = fVar2 * param_3;
        param_1[10] = fVar3 * param_3;
        param_1[0xb] = fVar4 * param_3;
        param_1[0xc] = fVar5 * param_3;
        param_1[0xd] = fVar6 * param_3;
        param_1[0xe] = fVar7 * param_3;
        param_1[0xf] = fVar8 * param_3;
        param_2 = param_2 + 0x10;
        param_1 = param_1 + 0x10;
    } while (param_1 != pfVar1);
    return;
}
