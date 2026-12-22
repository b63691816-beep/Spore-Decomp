// Sources: src/auto/typed/eastl.cpp
// eastl_insertion_sort_float (SporeApp(V2).c:212143, name via by_body, signature from App1.pdb)
#include "compat.h"

namespace eastl { void insertion_sort_float___(float *, float *); }
////////////////////////////////////////////////////////////
//	eastl::insertion_sort_float___
//	Insertion sort of the floats in [param_1, param_2).
//
//	INPUT:		param_1 - float *
//			param_2 - float *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
void eastl::insertion_sort_float___(float * param_1, float * param_2)
{
    float fVar1;
    float *pfVar2;
    float *pfVar3;
    
    pfVar2 = param_1;
    if (param_1 != param_2) {
        while (pfVar2 = pfVar2 + 1, pfVar2 != param_2) {
            fVar1 = *pfVar2;
            for (pfVar3 = pfVar2; (pfVar3 != param_1 && (fVar1 < pfVar3[-1])); pfVar3 = pfVar3 + -1) {
                *pfVar3 = pfVar3[-1];
            }
            *pfVar3 = fVar1;
        }
    }
    return;
}

// eastl_insertion_sort_int (SporeApp(V2).c:1902871, name via by_body, signature from App1.pdb)
namespace eastl { void insertion_sort_int___(int *, int *); }
////////////////////////////////////////////////////////////
//	eastl::insertion_sort_int___
//	Insertion sort of the ints in [param_1, param_2).
//
//	INPUT:		param_1 - int *
//			param_2 - int *
//	WARNINGS:	decompiler-named parameters/locals still present
////////////////////////////////////////////////////////////
void eastl::insertion_sort_int___(int * param_1, int * param_2)
{
    int iVar1;
    int *piVar2;
    int *piVar3;
    
    piVar2 = param_1;
    if (param_1 != param_2) {
        while (piVar2 = piVar2 + 1, piVar2 != param_2) {
            iVar1 = *piVar2;
            for (piVar3 = piVar2; (piVar3 != param_1 && (iVar1 < piVar3[-1])); piVar3 = piVar3 + -1) {
                *piVar3 = piVar3[-1];
            }
            *piVar3 = iVar1;
        }
    }
    return;
}

// eastl_insertion_sort_simple_int (SporeApp(V2).c:1902893, name via by_body, signature from App1.pdb)
namespace eastl { void insertion_sort_simple_int___(int *, int *); }
////////////////////////////////////////////////////////////
//	eastl::insertion_sort_simple_int___
//	Insertion sort of [param_1, param_2) without a bounds
//	check.
//
//	INPUT:		param_1 - int *
//			param_2 - int *
//	WARNINGS:	decompiler-named parameters/locals still present
//			an element not greater than the range
//			must precede param_1
////////////////////////////////////////////////////////////
void eastl::insertion_sort_simple_int___(int * param_1, int * param_2)
{
    int iVar1;
    int iVar2;
    int *piVar3;
    
    for (; param_1 != param_2; param_1 = param_1 + 1) {
        iVar1 = *param_1;
        iVar2 = param_1[-1];
        piVar3 = param_1;
        while (iVar1 < iVar2) {
            *piVar3 = iVar2;
            iVar2 = piVar3[-2];
            piVar3 = piVar3 + -1;
        }
        *piVar3 = iVar1;
    }
    return;
}
