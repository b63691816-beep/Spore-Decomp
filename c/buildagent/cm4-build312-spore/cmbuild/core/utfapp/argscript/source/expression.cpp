// Sources: src/auto/typed/EA_ArgScript_cExpression__dump_match2.cpp, src/auto/typed/EA_ArgScript_cExpression__repo_names.cpp, src/verified/decomp/EA_ArgScript_cExprFunction__spore_decomp.cpp, src/auto/link_stubs/stub_EA_ArgScript_cExpression.cpp
// Функции из spore-decomp (https://github.com/NoahBPeterson/spore-decomp, коммит 2d2a8a9, GPL-2.0-only), байт-точные к retail.
// Сигнатуры взяты из headers/ (App1.pdb), тела - из src/game/*; обращения к слайс-локальным полям переведены в доступ по смещению. Файл сгенерирован.
// Сгенерировано _tools/gen_link_stubs.py - заглушки для линковки каркаса OpenSporeExe.
#include "compat.h"
#include "EA/ArgScript/cExpression.h"
#include "EA/ArgScript/cExprFunction.h"
#include "openspore_stub.h"

////////////////////////////////////////////////////////////
//	EA::ArgScript::cExpression::EvalSignedIntNumber
//	Parses an integer with any number of leading unary plus
//	and minus signs.
//
//	INPUT:		a_1 - const char * *
//	OUTPUT:		int
//	WARNINGS:	calls unrecovered FUN_0083ce90
//			decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
// FUN_0083e9d0 (SporeApp(V2).c:660689, name via dump-match (pre-release dump + App1.pdb, FUN_ extern), retail body typed by App1.pdb layout)
extern "C" void FUN_0083ce90(int *);
int EA::ArgScript::cExpression::EvalSignedIntNumber(const char * * a_1)
{
    int * param_1 = (int *)a_1;
    char cVar1;
    ulong uVar2;
    
    while( true ) {
        FUN_0083ce90(param_1);
        cVar1 = *(char *)*param_1;
        if (cVar1 != '+') break;
        *param_1 = (int)((char *)*param_1 + 1);
    }
    if (cVar1 != '-') {
        uVar2 = ((ulong)EA::ArgScript::cExpression::EvalIntNumber((const char * *)(param_1)));
        return uVar2;
    }
    *param_1 = *param_1 + 1;
    uVar2 = ((ulong)EA::ArgScript::cExpression::EvalSignedIntNumber((const char * *)(param_1)));
    return -uVar2;
}

////////////////////////////////////////////////////////////
//	EA::ArgScript::cExpression::EvalIntFactor
//	Parses an integer factor, with ^ as a right-associative
//	power operator.
//
//	INPUT:		a_1 - const char * *
//	OUTPUT:		int
//	WARNINGS:	calls unrecovered FUN_0083ce90
//			decompiler-named parameters/locals still present
//			a negative exponent gives 1
////////////////////////////////////////////////////////////
// FUN_0083ea10 (SporeApp(V2).c:660712, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
extern "C" void FUN_0083ce90(int *);
int EA::ArgScript::cExpression::EvalIntFactor(const char * * a_1)
{
    int * param_1 = (int *)a_1;
    ulong uVar1;
    uint uVar2;
    ulong uVar3;
    
    uVar1 = ((ulong)EA::ArgScript::cExpression::EvalSignedIntNumber((const char * *)(param_1)));
    FUN_0083ce90(param_1);
    if (*(char *)*param_1 != '^') {
        return uVar1;
    }
    *param_1 = (int)((char *)*param_1 + 1);
    uVar2 = ((ulong)EA::ArgScript::cExpression::EvalIntFactor((const char * *)(param_1)));
    uVar3 = 1;
    for (; 0 < (int)uVar2; uVar2 = (int)uVar2 >> 1) {
        if ((uVar2 & 1) != 0) {
            uVar3 = uVar3 * uVar1;
        }
        uVar1 = uVar1 * uVar1;
    }
    return uVar3;
}

////////////////////////////////////////////////////////////
//	EA::ArgScript::cExprFunction::EvalBool
//	Calls the function in virtual slot 1 and returns whether
//	the result is non-zero.
//
//	INPUT:		a - const char * *
//			b - EA::ArgScript::cExpression *
//	OUTPUT:		bool8
////////////////////////////////////////////////////////////
// FUN_006a32a0 (spore-decomp src/game/SPEngine/SPAppStateManager.cpp, name EA::ArgScript::cExprFunction::EvalBool, byte-exact)
bool8 EA::ArgScript::cExprFunction::EvalBool(const char * * a, EA::ArgScript::cExpression * b) 
{
    return ((int (__thiscall*)(EA::ArgScript::cExprFunction*, int, int))(*(void***)((char*)this + 0x0))[1])(this, (int)a, (int)b) != 0;
}

// Link stubs: functions not recovered yet. Remove a stub when the function is restored.
int EA::ArgScript::cExpression::EvalIntNumber(const char * *) { OPENSPORE_STUB_RETURN(int, "EA::ArgScript::cExpression::EvalIntNumber(const char * *)"); }
