/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0059e580 @ 0x0059e580 (SporeApp(V2).c:201287) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_0059e580_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  char cVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_EBP;
  int *unaff_ESI;
  int iVar5;
  undefined4 unaff_EDI;
  float10 fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int **ppiVar9;
#define local_18 GHIDRA_FARR(int *, [2], 0x18)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  FUN_006a25a0(DAT_015fd918,0x677d3ea);
  local_18[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar4 = local_18[0];
  if (local_18[0] != (int *)0x0) {
    local_18[0] = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiVar9 = local_18;
  uVar8 = param_1[2];
  uVar7 = *param_1;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  iVar5 = 0;
  if (((unaff_EBP != (int *)0x0) &&
      (cVar1 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x3c652302,&puStack_8), cVar1 != '\0')) &&
     (*(short *)((int)puStack_8 + 0x12) == 9)) {
    piVar4 = FUN_0041e990(puStack_8);
    iVar5 = *piVar4;
  }
  cVar1 = (char)((uint)unaff_ESI >> 0x18);
  if ((cVar1 == '\0') || (cVar2 = (**(code **)(*(int *)this + 0xc))((void *)(this), 1,iVar5 * 2), cVar2 != '\0')) {
    iVar5 = 0;
    if ((unaff_EBP != (int *)0x0) &&
       ((cVar2 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x51fa9dfa,&puStack_8), cVar2 != '\0' &&
        (*(short *)((int)puStack_8 + 0x12) == 9)))) {
      piVar4 = FUN_0041e990(puStack_8);
      iVar5 = *piVar4;
    }
    if ((cVar1 == '\0') || (cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 2,iVar5 * 2), cVar1 != '\0'))
    {
      iVar5 = 1;
      FUN_006a12a0(unaff_EBP,0x2196ad5,&stack0xffffffe0,uVar7,uVar8);
      if ((unaff_EBP != (int *)0x0) &&
         (((cVar1 = (**(code **)(*unaff_EBP + 0x24))((void *)(unaff_EBP), 0x4460b63,&puStack_8), cVar1 != '\0' &&
           (*(short *)((int)puStack_8 + 0x12) == 9)) &&
          (piVar4 = FUN_0041e990(puStack_8), 1 < *piVar4)))) {
        iVar5 = 0;
      }
      cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 3,iVar5 * 2);
      if ((cVar1 != '\0') && (cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 5,2), cVar1 != '\0')) {
        piVar4 = (int *)FUN_00401010();
        fVar6 = (float10)(**(code **)(*piVar4 + 0x6c))((void *)(piVar4), unaff_EBP);
        fStack_c = (float)fVar6;
        if ((char)((uint)unaff_EDI >> 0x18) != '\0') {
          iVar5 = (int)ROUND(fStack_c * 2.0);
          if ((float)iVar5 < fStack_c * 2.0) {
            iVar5 = iVar5 + 1;
          }
          cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 4,iVar5);
          if (cVar1 == '\0') {
            if (puStack_8 != (undefined4 *)0x0) {
              FUN_006b54b0(puStack_8,0x496bfb26,0x102);
              FUN_006b54b0(puStack_8 + 5,0x496bfb26,0x202);
              puStack_8[0xb] = 0x22c4855f;
            }
            if (unaff_ESI == (int *)0x0) {
              return 3;
            }
            (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
            return 3;
          }
        }
        fStack_c = 0.0;
        FUN_00410370(unaff_ESI,0x2166464,&fStack_c);
        cVar1 = (**(code **)(*(int *)this + 0xc))((void *)(this), 0,fStack_c);
        if (cVar1 == '\0') {
          if (pvStack_10 != (void *)0x0) {
            FUN_006b54b0(pvStack_10,0x496bfb26,0x101);
            FUN_006b54b0((void *)((int)pvStack_10 + 0x14),0x496bfb26,0x201);
            *(undefined4 *)((int)pvStack_10 + 0x2c) = 0;
            *(undefined1 *)((int)pvStack_10 + 0x30) = 1;
          }
          if (ppiVar9 != (int **)0x0) {
            (*(code *)(*ppiVar9)[1])((void *)(ppiVar9));
          }
          return 2;
        }
        if (ppiVar9 != (int **)0x0) {
          (*(code *)(*ppiVar9)[1])((void *)(ppiVar9));
        }
        return 1;
      }
    }
  }
  if (pvStack_4 != (void *)0x0) {
    FUN_006b54b0(pvStack_4,0x496bfb26,0x102);
    FUN_006b54b0((void *)((int)pvStack_4 + 0x14),0x496bfb26,0x202);
    *(undefined4 *)((int)pvStack_4 + 0x2c) = 0x22c4855f;
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  return 3;
}
#undef local_18
#undef pvStack_10
#undef fStack_c
#undef puStack_8
#undef pvStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
