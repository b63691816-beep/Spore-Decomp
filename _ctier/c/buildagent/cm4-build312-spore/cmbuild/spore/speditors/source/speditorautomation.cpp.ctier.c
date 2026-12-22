/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b01db0 @ 0x00b01db0 (SporeApp(V2).c:1119787) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_01567398
#undef DAT_0156739c
#undef DAT_015673a0
#undef DAT_015673a4
#undef DAT_0167b550
#define DAT_01567398 (*(undefined4 *)GIMG(0x1567398))
#define DAT_0156739c (*(undefined4 *)GIMG(0x156739c))
#define DAT_015673a0 (*(float *)GIMG(0x15673a0))
#define DAT_015673a4 (*(uint *)GIMG(0x15673a4))
#define DAT_0167b550 (*(uint *)GIMG(0x167b550))
void FUN_00b01db0_ghidra(void *this, undefined *param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffdc;
  int iVar1;
  char cVar2;
  char cVar3;
  void *this_00;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  float *pfVar8;
  undefined4 *unaff_ESI;
  int iVar9;
#define ppuStack_54 GHIDRA_FVAR(undefined4 **, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined8, 0x50)
#define uStack_48 GHIDRA_FVAR(undefined8, 0x48)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
  undefined4 **ppuVar10;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FARR(undefined4 *, [4], 0x14)
  
  local_18 = this;
  if (param_1 == &DAT_01654c06) {
    param_1 = (undefined *)FUN_00b5b800();
  }
  cVar2 = '\x01';
  puStack_34 = (undefined4 *)0xb01dd9;
  this_00 = (void *)FUN_00b3d320();
  puStack_34 = (undefined4 *)0xb01de0;
  piVar4 = (int *)FUN_00b1daf0(this_00,param_1,cVar2);
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
  }
  uStack_1c = (undefined4 *)((uint)uStack_1c & 0xffffff);
  if (piVar4 != (int *)0x0) {
    ppuVar10 = local_14;
    puStack_34 = (undefined4 *)0xb01e0e;
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((cVar2 != '\0') && (*(short *)((int)uStack_1c + 0x12) == 1)) {
      puStack_34 = (undefined4 *)0xb01e22;
      puVar5 = FUN_0041e920(uStack_1c);
      unaff_ESI = (undefined4 *)CONCAT13(*(undefined1 *)puVar5,(int3)unaff_ESI);
    }
    puStack_34 = &uStack_1c;
    iStack_38 = 0x33385cd;
    cVar2 = '\0';
    puStack_3c = (undefined4 *)0xb01e3d;
    cVar3 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 1)) {
      puStack_3c = (undefined4 *)0xb01e51;
      pcVar6 = (char *)FUN_0041e920(unaff_ESI);
      cVar2 = *pcVar6;
    }
    if (cVar2 == '\0') {
      *(uint *)((int)this + 0x1ba18c) = *(uint *)((int)this + 0x1ba18c) & 0xfffffff7;
    }
    else {
      *(uint *)((int)this + 0x1ba18c) = *(uint *)((int)this + 0x1ba18c) | 8;
    }
    puStack_3c = (undefined4 *)&stack0xffffffdc;
    uStack_40 = 0x62978be;
    cVar2 = '\0';
    uStack_48 = CONCAT44(0xb01e7c,(int)uStack_48);
    cVar3 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((cVar3 != '\0') && (*(short *)((int)ppuVar10 + 0x12) == 1)) {
      uStack_48 = CONCAT44(0xb01e90,(int)uStack_48);
      pcVar6 = (char *)FUN_0041e920(ppuVar10);
      cVar2 = *pcVar6;
    }
    if (cVar2 == '\0') {
      *(uint *)((int)this + 0x1ba18c) = *(uint *)((int)this + 0x1ba18c) & 0xffffffdf;
    }
    else {
      *(uint *)((int)this + 0x1ba18c) = *(uint *)((int)this + 0x1ba18c) | 0x20;
    }
    iVar1 = *(int *)((int)this + 0x1b8e10);
    uStack_48 = CONCAT44(&stack0xffffffd4,0x339ddf2);
    iVar9 = 0;
    uStack_50 = CONCAT44(0xb01ec1,(int)uStack_50);
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_34 + 0x12) == 9)) {
      uStack_50 = CONCAT44(0xb01ed5,(int)uStack_50);
      piVar7 = FUN_0041e990(puStack_34);
      iVar9 = *piVar7;
      if ((iVar9 < 0) || (1 < iVar9)) {
        iVar9 = 0;
      }
    }
    *(int *)(iStack_38 + 0x1b8e10) = iVar9;
    if (iVar1 != iVar9) {
      *(uint *)(iStack_38 + 0x1ba18c) = *(uint *)(iStack_38 + 0x1ba18c) | 4;
    }
    uStack_50 = CONCAT44(&puStack_34,0x302aa89);
    ppuStack_54 = (undefined4 **)0xb01f0b;
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_3c + 0x12) == 0xd)) {
      ppuStack_54 = (undefined4 **)0xb01f23;
      puVar5 = FUN_0041ea70(puStack_3c);
      DAT_01567398 = *puVar5;
    }
    ppuStack_54 = &puStack_3c;
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x302aa8f);
    if ((cVar2 != '\0') && (*(short *)((int)GHIDRA_PART(uint, uStack_48, 4) + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(GHIDRA_PART(uint, uStack_48, 4));
      DAT_0156739c = *puVar5;
    }
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x302aa93,(int)&uStack_48 + 4);
    if ((cVar2 != '\0') && (*(short *)((int)GHIDRA_PART(uint, uStack_50, 4) + 0x12) == 0xd)) {
      pfVar8 = (float *)FUN_0041ea70(GHIDRA_PART(uint, uStack_50, 4));
      uStack_50 = CONCAT44(*pfVar8 * 1000.0,(int)uStack_50);
      uStack_48 = (longlong)ROUND(*pfVar8 * 1000.0);
      DAT_015673a4 = (int)uStack_48;
    }
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x302aa9b,(int)&uStack_50 + 4);
    if ((cVar2 != '\0') && (*(short *)((int)ppuStack_54 + 0x12) == 0xd)) {
      pfVar8 = (float *)FUN_0041ea70(ppuStack_54);
      ppuStack_54 = (undefined4 **)ghidra_f2p((*pfVar8 * 1000.0));
      uStack_50 = (longlong)ROUND(ghidra_p2f((void *)(ppuStack_54)));
      DAT_0167b550 = DAT_0167b550 + (int)uStack_50 + DAT_015673a4;
    }
    cVar2 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x302aa97,&ppuStack_54);
    this = local_18;
    if ((cVar2 != '\0') && (*(short *)((int)local_14[0] + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(local_14[0]);
      DAT_015673a0 = *puVar5;
      this = local_18;
    }
  }
  if (GHIDRA_PART(uchar, uStack_1c, 3) == '\0') {
    *(uint *)((int)this + 0x1ba18c) = *(uint *)((int)this + 0x1ba18c) & 0xfffffffe;
  }
  else {
    *(uint *)((int)this + 0x1ba18c) = *(uint *)((int)this + 0x1ba18c) | 1;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return;
}
#undef ppuStack_54
#undef uStack_50
#undef uStack_48
#undef uStack_40
#undef puStack_3c
#undef iStack_38
#undef puStack_34
#undef uStack_1c
#undef local_18
#undef local_14
#undef DAT_01567398
#undef DAT_0156739c
#undef DAT_015673a0
#undef DAT_015673a4
#undef DAT_0167b550
#define DAT_01567398 (*(float *)GIMG(0x1567398))
#define DAT_0156739c (*(float *)GIMG(0x156739c))
#define DAT_015673a0 (*(undefined4 *)GIMG(0x15673a0))
#define DAT_015673a4 (*(int *)GIMG(0x15673a4))
#define DAT_0167b550 (*(int *)GIMG(0x167b550))
