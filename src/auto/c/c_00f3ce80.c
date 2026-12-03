/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f3ce80 @ 0x00f3ce80 (SporeApp(V2).c:1791679) [frame, vcall_this]
void FUN_00f3ce80(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *this_00;
  short sVar1;
  undefined4 uVar2;
  int *piVar3;
#define local_18 GHIDRA_FARR(uint, [2], 0x18)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  this_00 = (undefined4 *)((int)this + 0x68);
  uVar2 = IsTracing(this_00,param_1);
  if ((char)uVar2 == '\0') {
    sVar1 = (short)*param_1;
    piVar3 = param_1;
    while (sVar1 != 0) {
      piVar3 = (int *)((int)piVar3 + 2);
      sVar1 = *(short *)piVar3;
    }
    FUN_00423650(this_00,param_1,
                 (undefined2 *)((int)param_1 + ((int)piVar3 - (int)param_1 >> 1) * 2));
    local_10 = *this_00;
    local_18[0] = -(uint)(this != &DAT_00000004) & (uint)this;
    local_8 = 0;
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x73127e6,local_18,0);
    *(undefined1 *)((int)this + 0x81) = 1;
  }
  return;
}
#undef local_18
#undef local_10
#undef local_8

// SP_cAdjectives_UpdateThumbnail @ 0x00f3cf10 (SporeApp(V2).c:1791713) [ci_lift, regvars, stackref, vcall_this]
void FUN_00f3cf10_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 stack0xffffffd0;
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int unaff_ESI;
  int iVar7;
  int iVar8;
  float10 fVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  
  iVar7 = 0;
  piVar3 = (int *)DoAllocateBuckets_e68c90(0x2c,"Simulator",0);
  if (piVar3 != (int *)0x0) {
    piVar3[1] = 0;
    *piVar3 = (int)&PTR_FUN_01462d68;
    piVar3[4] = 0;
    piVar3[5] = 0;
    piVar3[6] = (int)&_Src_01667bac;
    piVar3[7] = (int)&_Src_01667bac;
    piVar3[8] = (int)&DAT_01667bad;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)SP_Poly2_Poly2(puVar4);
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)((void *)(puVar4));
    }
  }
  piVar3 = (int *)SP_Renderer();
  iVar5 = (**(code **)(*piVar3 + 0x68))((void *)(piVar3));
  if (0 < iVar5) {
    do {
      piVar3 = (int *)SP_Renderer();
      puVar6 = (undefined4 *)(**(code **)(*piVar3 + 0x70))((void *)(piVar3));
      uVar1 = puVar6[1];
      if (((uVar1 == 7) || (uVar1 == 8)) || (uVar1 == 10)) {
        FUN_00760fd0(puVar4,(int *)*puVar6,uVar1,puVar6[2]);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar5);
  }
  iVar7 = FUN_01021260();
  iVar8 = (-(uint)(param_1 != '\0') & 0x80) + 0x80;
  piVar3 = (int *)FUN_0067dd60();
  iVar13 = 8;
  piVar12 = (int *)0x15;
  piVar11 = (int *)0x208;
  iVar10 = 1;
  iVar5 = (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), (param_1 == '\0') + 0x7eb134c,0x4694e3b,iVar8,iVar8);
  if (param_1 == '\0') {
    iVar2 = *(int *)(iVar10 + 0x30);
    if (iVar5 != iVar2) {
      if (iVar5 != 0) {
        LOCK();
        *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + 1;
        UNLOCK();
      }
      *(int *)(iVar10 + 0x30) = iVar5;
      if (iVar2 != 0) {
        piVar3 = (int *)(iVar2 + 8);
        LOCK();
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar3;
        *piVar3 = *piVar3;
        UNLOCK();
        if (iVar2 < 1) {
          LOCK();
          *piVar3 = *piVar3 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar3 = *piVar3;
          UNLOCK();
        }
      }
    }
  }
  else {
    iVar2 = *(int *)(iVar10 + 0x34);
    if (iVar5 != iVar2) {
      if (iVar5 != 0) {
        LOCK();
        *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + 1;
        UNLOCK();
      }
      *(int *)(iVar10 + 0x34) = iVar5;
      if (iVar2 != 0) {
        piVar3 = (int *)(iVar2 + 8);
        LOCK();
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar3;
        *piVar3 = *piVar3;
        UNLOCK();
        if (iVar2 < 1) {
          LOCK();
          *piVar3 = *piVar3 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar3 = *piVar3;
          UNLOCK();
        }
      }
    }
  }
  puVar4 = (undefined4 *)FUN_00c707e0(iVar7);
  piVar3 = ConvertToString8((undefined4 *)&stack0xffffffd0,puVar4);
  if (piVar3 != piVar12 + 6) {
    FUN_00454cb0(piVar12 + 6,(void *)*piVar3,(undefined1 *)piVar3[1]);
  }
  if ((1 < unaff_ESI - iVar13) && (iVar13 != 0)) {
    FUN_00f47380(iVar13);
  }
  iVar7 = FUN_00b3d350();
  fVar9 = FUN_00b7e4d0(iVar7);
  piVar12[2] = (int)(float)fVar9;
  piVar12[3] = 0;
  piVar12[10] = 0x57be4886;
  iVar7 = piVar12[5];
  if (iVar5 != iVar7) {
    if (iVar5 != 0) {
      LOCK();
      *(int *)(iVar5 + 8) = *(int *)(iVar5 + 8) + 1;
      UNLOCK();
    }
    piVar12[5] = iVar5;
    if (iVar7 != 0) {
      piVar3 = (int *)(iVar7 + 8);
      LOCK();
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      LOCK();
      iVar7 = *piVar3;
      *piVar3 = *piVar3;
      UNLOCK();
      if (iVar7 < 1) {
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar3 = *piVar3;
        UNLOCK();
      }
    }
  }
  piVar3 = (int *)piVar12[4];
  if (piVar11 != piVar3) {
    if (piVar11 != (int *)0x0) {
      (**(code **)*piVar11)((void *)(piVar11));
    }
    piVar12[4] = (int)piVar11;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  *(undefined1 *)(iVar10 + 0x124) = 0;
  *(undefined1 *)(iVar10 + 0x2c) = 0;
  piVar3 = (int *)FUN_0067ddb0();
  (**(code **)(*piVar3 + 0x34))((void *)(piVar3), piVar12,iVar8);
  if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  (**(code **)(*piVar12 + 8))((void *)(piVar12));
  return;
}

// FUN_00f3d210 @ 0x00f3d210 (SporeApp(V2).c:1791901) [vcall_this]
void FUN_00f3d210(int param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x68);
  if (iVar2 == 0) {
    FUN_00576650((void *)(param_1 + 0x38),*(int *)(param_1 + 0x30));
  }
  else if (iVar2 == 2) {
    piVar1 = (int *)FUN_0067dd60();
    iVar2 = (**(code **)(*piVar1 + 0x20))
                      ((void *)(piVar1), *(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0xf0),0);
    FUN_00576650((void *)(param_1 + 0x38),iVar2);
    return;
  }
  return;
}

// FUN_00f3d260 @ 0x00f3d260 (SporeApp(V2).c:1791923) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00f3d260_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0xffffffec;
  code *pcVar1;
  int ******ppppppiVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined *puVar7;
  int *piVar8;
  int *unaff_EBP;
  int ******ppppppiVar9;
  undefined4 uVar10;
  int *****pppppiStack_28;
  int iStack_24;
  int iVar11;
  undefined4 *****pppppuStack_c;
  undefined4 *****pppppuStack_8;
  int iStack_4;
  
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0x0;
  }
  else {
    if ((*(byte *)(param_1 + 1) & 1) == 0) {
      piVar3 = (int *)FUN_0067dd60();
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
    }
    param_1 = (int *)*param_1;
  }
  if (param_1 == (int *)0x0) {
    return;
  }
  iStack_24 = 0;
  pppppiStack_28 = (int *****)0x0;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    iStack_24 = 0xf3d2ba;
    piVar3 = (int *)FUN_009986e0(puVar4);
    if (piVar3 != (int *)0x0) {
      iStack_24 = 0xf3d2c8;
      (**(code **)*piVar3)((void *)(piVar3));
      piVar8 = piVar3 + 2;
      goto LAB_00f3d2d1;
    }
  }
  piVar8 = (int *)0x0;
LAB_00f3d2d1: ;
  pppppuStack_c = &pppppuStack_c;
  iStack_24 = 0xf3d2ee;
  pppppuStack_8 = pppppuStack_c;
  piVar5 = (int *)FUN_0067dcd0();
  iStack_24 = param_2[1];
  pppppiStack_28 = (int *****)&pppppuStack_c;
  (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
  iVar11 = 0;
  if (unaff_EBP != (int *)&stack0xffffffec) {
    do {
      iVar6 = (**(code **)(*(int *)unaff_EBP[2] + 0x18))();
      if (iVar6 == -0x1082e91f) {
        iVar11 = unaff_EBP[2];
        break;
      }
      unaff_EBP = (int *)*unaff_EBP;
    } while (unaff_EBP != (int *)&stack0xffffffec);
  }
  piVar3[1] = iStack_4;
  (**(code **)*piVar3)((void *)(piVar3));
  piVar8[2] = *param_2;
  piVar8[3] = param_2[1];
  piVar8[4] = param_2[2];
  piVar5 = (int *)FUN_0067dcd0();
  uVar10 = 0;
  iVar6 = *piVar5;
  puVar7 = FUN_006b1f90();
  (**(code **)(iVar6 + 0x20))(piVar8,0,puVar7,iVar11,uVar10);
  pcVar1 = *(code **)*piVar3;
  piVar3[1] = 0;
  (*pcVar1)();
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  ppppppiVar9 = (int ******)pppppiStack_28;
  if ((int ******)pppppiStack_28 != &pppppiStack_28) {
    do {
      ppppppiVar2 = (int ******)*ppppppiVar9;
      FUN_00f47380((int)ppppppiVar9);
      ppppppiVar9 = ppppppiVar2;
    } while (ppppppiVar2 != &pppppiStack_28);
  }
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  return;
}

// FUN_00f3d3e0 @ 0x00f3d3e0 (SporeApp(V2).c:1792022) [ci_lift, frame, vcall_this]
void FUN_00f3d3e0_ghidra(void *this, undefined4 param_1, int *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar2 = param_2;
  piVar3 = (int *)FUN_0067dcd0();
  puVar4 = FUN_006b1f90();
  param_2 = (int *)((int)this + 0xf4);
  uVar5 = 0;
  piVar8 = (int *)((int)this + 0x3c);
  do {
    local_c = *piVar2;
    local_4 = piVar2[2];
    uVar5 = uVar5 + 1;
    local_4 = (local_4 ^ uVar5) & 0xff ^ local_4;
    local_8 = 0x2f7d0004;
    (*(code *)PTR_FUN_0154c468)(&local_c,param_3,piVar3,puVar4,param_1);
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3), &local_c,*param_3);
    piVar6 = (int *)0x0;
    switch(*(undefined4 *)((int)piVar8 + *(int *)((int)this + 0x10) + (0x2c - (int)this))) {
    case 0: ;
      piVar6 = *(int **)((int)this + 0x34);
      break;
    case 1: ;
      piVar6 = (int *)*piVar8;
      break;
    case 2: ;
      piVar6 = (int *)FUN_0067dd60();
      piVar6 = (int *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6), *param_2,param_2[1],param_2[2],0);
      *(undefined4 *)((int)piVar8 + *(int *)((int)this + 0x10) + (0x2c - (int)this)) = 1;
      break;
    case 3: ;
      iVar1 = *piVar8;
      if (iVar1 != 0) {
        *piVar8 = 0;
        goto LAB_00f3d507;
      }
      goto LAB_00f3d593;
    }
    FUN_00f3d260(piVar6,&local_c);
    piVar6 = (int *)FUN_0067dd60();
    iVar7 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), local_c,local_8,local_4,0);
    iVar1 = *piVar8;
    if (iVar7 != iVar1) {
      if (iVar7 != 0) {
        LOCK();
        *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + 1;
        UNLOCK();
      }
      *piVar8 = iVar7;
      if (iVar1 != 0) {
LAB_00f3d507: ;
        piVar6 = (int *)(iVar1 + 8);
        LOCK();
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        LOCK();
        iVar1 = *piVar6;
        *piVar6 = *piVar6;
        UNLOCK();
        if (iVar1 < 1) {
          LOCK();
          *piVar6 = *piVar6 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar6 = *piVar6;
          UNLOCK();
        }
      }
    }
LAB_00f3d593: ;
    param_2 = param_2 + 3;
    piVar8 = piVar8 + 1;
    if (3 < (int)uVar5) {
      return;
    }
  } while( true );
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00f3d5d0 @ 0x00f3d5d0 (SporeApp(V2).c:1792116) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f3d5d0_ghidra(undefined4 param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd4;
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  void *unaff_EBX;
  uint uVar5;
  undefined4 unaff_EBP;
  void *this;
  int **ppiVar6;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar1 = (int *)FUN_0067dcd0();
  puVar2 = FUN_006b1f90();
  uVar5 = 0;
  iVar3 = FUN_00f04060(*(int *)(DAT_016c7aa4 + 0xd8));
  if (0 < iVar3) {
    do {
      local_18 = (int *)*param_2;
      local_10 = (uVar5 - 0x9c ^ param_2[2]) & 0xff ^ param_2[2];
      local_14 = 0x2f7d0004;
      (*(code *)PTR_FUN_0154c468)(&local_18,param_3,piVar1,puVar2,param_1);
      ppiVar6 = &local_18;
      (**(code **)(*piVar1 + 0x80))((void *)(piVar1), ppiVar6,*param_3);
      local_14 = 0;
      local_10 = 0;
      uStack_c = 0;
      FUN_00f03ff0(unaff_EBX,uVar5,&local_14,'\0');
      piVar4 = (int *)FUN_0067dd60();
      this = (void *)0x0;
      piVar4 = (int *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4), local_14,local_10,uStack_c);
      FUN_00f3d260(piVar4,(int *)&stack0xffffffd0);
      unaff_EBX = (void *)((param_2[2] ^ uVar5 - 0x38) & 0xff ^ param_2[2]);
      (*(code *)PTR_FUN_0154c468)(&stack0xffffffd0,param_3,piVar1,ppiVar6,local_14);
      (**(code **)(*piVar1 + 0x80))((void *)(piVar1), &stack0xffffffd0,*param_3);
      FUN_00f03ff0(this,uVar5,&stack0xffffffd4,'\x01');
      local_18 = (int *)FUN_0067dd60();
      piVar4 = (int *)(**(code **)(*local_18 + 0x1c))((void *)(local_18), unaff_EBP,unaff_EBX,puVar2,0);
      FUN_00f3d260(piVar4,(int *)&local_18);
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < iVar3);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef uStack_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f3d780 @ 0x00f3d780 (SporeApp(V2).c:1792168) [frame]
undefined4 FUN_00f3d780(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  if (param_1 == *(int *)((int)this + 0x8c)) {
    iVar1 = FUN_00b3d300();
    uVar2 = FUN_00b1fdb0(iVar1);
    return uVar2;
  }
  uVar2 = 0;
  sym_1_find_082850((void *)((int)this + 0xb0),local_8,(uint *)(param_1 + 0x228));
  if (*(int *)(*(int *)((int)this + 0xb4) + *(int *)((int)this + 0xb8) * 4) != local_8[0]) {
    uVar2 = *(undefined4 *)(local_8[0] + 4);
  }
  return uVar2;
}
#undef local_8

// FUN_00f3d7e0 @ 0x00f3d7e0 (SporeApp(V2).c:1792190) [vcall_this]
void FUN_00f3d7e0(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  piVar2 = *(int **)(param_1 + 0xb4);
  iVar5 = *piVar2;
  if (iVar5 == 0) {
    piVar2 = piVar2 + 1;
    iVar5 = *piVar2;
    while (iVar5 == 0) {
      piVar2 = piVar2 + 1;
      iVar5 = *piVar2;
    }
    iVar5 = *piVar2;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0xb8) * 4);
  while (iVar5 != iVar1) {
    piVar4 = *(int **)(iVar5 + 4);
    iVar3 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    if (iVar3 == 0x74e0069) {
      piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x74e0069);
      FUN_00eabf30(piVar4);
    }
    else {
      iVar3 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      if (iVar3 == 0x7b38ba7) {
        piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x7b38ba7);
        FUN_00f0dc10(piVar4);
      }
    }
    iVar5 = *(int *)(iVar5 + 8);
    while (iVar5 == 0) {
      piVar4 = piVar2 + 1;
      piVar2 = piVar2 + 1;
      iVar5 = *piVar4;
    }
  }
  return;
}

// FUN_00f3d880 @ 0x00f3d880 (SporeApp(V2).c:1792237)
undefined4 FUN_00f3d880(void *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00ebebc0();
  if (iVar1 != 0) {
    uVar2 = FUN_00f3d780(param_1,iVar1);
    return uVar2;
  }
  return 0;
}

// FUN_00f3d8a0 @ 0x00f3d8a0 (SporeApp(V2).c:1792253) [ci_lift]
void FUN_00f3d8a0_ghidra(int param_1)
{
  if (*(char *)(param_1 + 0x124) != '\0') {
    SP_cAdjectives_UpdateThumbnail('\0');
    *(undefined1 *)(param_1 + 0x124) = 0;
  }
  return;
}

// FUN_00f3d8c0 @ 0x00f3d8c0 (SporeApp(V2).c:1792265) [ci_lift]
void FUN_00f3d8c0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  
  if (*(int *)((int)this + 0x18) == 0) {
    SP_cAdjectives_UpdateThumbnail('\0');
    *(undefined4 *)((int)this + 0x18) = 1;
    *(bool *)((int)this + 0x1c) = param_1 == '\0';
    iVar1 = FUN_0067cab0();
    FUN_00801360(iVar1);
  }
  return;
}

// FUN_00f3d900 @ 0x00f3d900 (SporeApp(V2).c:1792282) [frame, vcall_this]
void FUN_00f3d900(void *param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint *puVar2;
  bool bVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
#define aiStack_8 GHIDRA_FARR(int, [2], 0x8)
  
  if ((*(int *)((int)param_1 + 0x8c) != 0) &&
     (piVar4 = (int *)FUN_00f3d780(param_1,*(int *)((int)param_1 + 0x8c)), piVar4 != (int *)0x0)) {
    uVar1 = *(uint *)(*(int *)((int)param_1 + 0x8c) + 0x224);
    if (((uVar1 >> 4 & 1) == 0) && (((uVar1 >> 1 & 1) == 0 && ((uVar1 >> 2 & 1) == 0)))) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    FUN_00f3bbd0(piVar4,!bVar3);
  }
  iVar6 = *(int *)((int)param_1 + 0x10);
  if (*(uint *)(iVar6 + 0x2c24) < 0x3fffffff) {
    puVar5 = (uint *)(*(uint *)(iVar6 + 0x2c24) * 0x238 + *(int *)(iVar6 + 0x2c10));
  }
  else {
    puVar5 = *(uint **)(iVar6 + 0x2c14);
  }
  puVar2 = *(uint **)(iVar6 + 0x2c14);
  do {
    if (puVar2 == puVar5) {
      return;
    }
    if (puVar5 + 1 == *(uint **)((int)param_1 + 0x8c)) {
      iVar6 = FUN_00b3d300();
      piVar4 = (int *)FUN_00b1fdb0(iVar6);
    }
    else {
      piVar4 = (int *)0x0;
      sym_1_find_082850((void *)((int)param_1 + 0xb0),aiStack_8,puVar5 + 0x8b);
      if (*(int *)(*(int *)((int)param_1 + 0xb4) + *(int *)((int)param_1 + 0xb8) * 4) !=
          aiStack_8[0]) {
        piVar4 = *(int **)(aiStack_8[0] + 4);
      }
    }
    if (piVar4 != (int *)0x0) {
      uVar1 = puVar5[0x8a];
      if ((((uVar1 >> 4 & 1) == 0) && ((uVar1 >> 1 & 1) == 0)) && ((uVar1 >> 2 & 1) == 0)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      piVar4 = (int *)FUN_00b18e00(piVar4);
      *(bool *)((int)piVar4 + 0x6e) = bVar3;
      iVar6 = (**(code **)(*piVar4 + 0xac))((void *)(piVar4));
      if (iVar6 != 0) {
        if (!bVar3) {
          *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 0xfffffff7;
        }
        else {
          *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) | 8;
          *(undefined1 *)(iVar6 + 0x5c) = 1;
        }
      }
    }
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 0x8e;
      if ((uVar1 >> 0x1e & 1) != 0) break;
    } while ((int)*puVar5 < 0);
  } while( true );
}
#undef aiStack_8

// FUN_00f3da90 @ 0x00f3da90 (SporeApp(V2).c:1792359) [ci_lift, regvars, unknown_ret, vcall_this, vcall_this_var]
undefined4 FUN_00f3da90_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar9;
  undefined4 *unaff_EBP;
  int *piStack_c;
  
  if (param_1 == *(int **)((int)this + 0x8c)) {
    iVar2 = *(int *)((int)this + 0x10);
    *(int *)(iVar2 + 0x15c) = param_1[4];
    *(int *)(iVar2 + 0x160) = param_1[5];
    *(int *)(iVar2 + 0x164) = param_1[6];
    *(int *)(iVar2 + 0x168) = param_1[7];
    iVar2 = *(int *)((int)this + 0x10);
    *(int *)(iVar2 + 0x150) = param_1[1];
    *(int *)(iVar2 + 0x154) = param_1[2];
    *(int *)(iVar2 + 0x158) = param_1[3];
    *(int *)(*(int *)((int)this + 0x10) + 0x16c) = param_1[8];
  }
  piVar4 = (int *)FUN_00f3d780(this,(int)param_1);
  piVar5 = (int *)FUN_00b18e00(piVar4);
  piVar4 = param_1 + 1;
  (**(code **)(*piVar5 + 0x38))((void *)(piVar5), piVar4);
  piVar1 = param_1 + 4;
  (**(code **)(*piVar5 + 0x3c))((void *)(piVar5), piVar1);
  (**(code **)(*piVar5 + 0x40))((void *)(piVar5), param_1[8]);
  if (piVar4 != (int *)0x0) {
    pvVar6 = (void *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xb033b403);
    if (pvVar6 != (void *)0x0) {
      pfVar7 = (float *)(**(code **)(*(int *)((int)pvVar6 + 0x34) + 0x30))((void *)((int)pvVar6 + 0x34));
      pfVar8 = (float *)(**(code **)(*(int *)((int)pvVar6 + 0x34) + 0x2c))((void *)((int)pvVar6 + 0x34));
      FUN_00c3aa40(pvVar6,pfVar8,pfVar7);
    }
    piVar9 = (int *)(**(code **)(*piStack_c + 0xc))((void *)(piStack_c), 0xd0036e08);
    if (piVar9 != (int *)0x0) {
      pfVar7 = (float *)(**(code **)(piVar9[0x30] + 0x2c))((void *)(piVar9 + 0x30));
      pvVar6 = (void *)FUN_00c04590((int)piVar9);
      FUN_00c6ba20(pvVar6,pfVar7);
      FUN_00eeccb0(piVar9);
      (**(code **)(piVar9[0x30] + 0x44))((void *)(piVar9 + 0x30), unaff_EBP,piVar1);
    }
  }
  pvVar6 = (void *)FUN_00b3d310();
  FUN_00b48770(pvVar6,piVar4);
  FUN_00eed720(param_1,piVar5,(uint *)(piVar5 + 0x2a));
  pcVar3 = *(code **)(*piVar5 + 0x84);
  *(undefined1 *)((int)piVar5 + 0xa7) = 1;
  (*pcVar3)((void *)(piVar5));
  if (param_1 == *(int **)((int)this + 0x8c)) {
    iVar2 = *(int *)((int)this + 0x10);
    *(undefined4 *)(iVar2 + 0x150) = *unaff_EBP;
    *(undefined4 *)(iVar2 + 0x154) = unaff_EBP[1];
    *(undefined4 *)(iVar2 + 0x158) = unaff_EBP[2];
    iVar2 = *(int *)((int)this + 0x10);
    *(int *)(iVar2 + 0x15c) = *piVar1;
    *(int *)(iVar2 + 0x160) = param_1[5];
    *(int *)(iVar2 + 0x164) = param_1[6];
    *(int *)(iVar2 + 0x168) = param_1[7];
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f3dc70 @ 0x00f3dc70 (SporeApp(V2).c:1792431) [frame]
int FUN_00f3dc70(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar1 = FUN_00b3d300();
  uVar2 = FUN_00b1fdb0(iVar1);
  if (param_1 == uVar2) {
    return *(int *)((int)this + 0x8c);
  }
  iVar1 = 0;
  sym_1_find_082850((void *)((int)this + 0x90),local_8,&param_1);
  if (*(int *)(*(int *)((int)this + 0x94) + *(int *)((int)this + 0x98) * 4) != local_8[0]) {
    iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0x2c10) + 4 + *(int *)(local_8[0] + 4) * 0x238;
  }
  return iVar1;
}
#undef local_8

// FUN_00f3dce0 @ 0x00f3dce0 (SporeApp(V2).c:1792455) [ci_lift, frame]
#undef _DAT_016c8884
#undef _DAT_016c8894
#undef _DAT_016c88a4
#undef _DAT_016c88b4
#undef _DAT_016c88c4
#undef _DAT_016c88d4
#undef _DAT_016c88e4
#undef _DAT_016c88f4
#undef _DAT_016c8904
#undef _DAT_016c8914
#undef _DAT_016c8924
#undef _DAT_016c8934
#undef _DAT_016c8944
#define _DAT_016c8884 (*(undefined4 *)GIMG(0x16c8884))
#define _DAT_016c8894 (*(undefined4 *)GIMG(0x16c8894))
#define _DAT_016c88a4 (*(undefined4 *)GIMG(0x16c88a4))
#define _DAT_016c88b4 (*(undefined4 *)GIMG(0x16c88b4))
#define _DAT_016c88c4 (*(undefined4 *)GIMG(0x16c88c4))
#define _DAT_016c88d4 (*(undefined4 *)GIMG(0x16c88d4))
#define _DAT_016c88e4 (*(undefined4 *)GIMG(0x16c88e4))
#define _DAT_016c88f4 (*(undefined4 *)GIMG(0x16c88f4))
#define _DAT_016c8904 (*(undefined4 *)GIMG(0x16c8904))
#define _DAT_016c8914 (*(undefined4 *)GIMG(0x16c8914))
#define _DAT_016c8924 (*(undefined4 *)GIMG(0x16c8924))
#define _DAT_016c8934 (*(undefined4 *)GIMG(0x16c8934))
#define _DAT_016c8944 (*(undefined4 *)GIMG(0x16c8944))
float10 FUN_00f3dce0_ghidra(double param_1_, int *param_2)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  float fVar1;
  int iVar2;
  int **ppiVar3;
  uint *puVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar2 = *(int *)((int)param_1 + 0x10);
  param_2 = (int *)ghidra_f2p((((float)param_2[0xb] * _DAT_016c8934 + (float)param_2[10] * _DAT_016c8924 +
                     (float)param_2[9] * _DAT_016c8914 + (float)param_2[8] * _DAT_016c8904 +
                     (float)param_2[7] * _DAT_016c88f4 + (float)param_2[6] * _DAT_016c88e4 +
                    (float)param_2[5] * _DAT_016c88d4 + (float)param_2[4] * _DAT_016c88c4 +
                    (float)param_2[3] * _DAT_016c88b4 + (float)param_2[2] * _DAT_016c88a4 +
                    (float)param_2[1] * _DAT_016c8894 + (float)*param_2 * _DAT_016c8884) /
                   _DAT_016c8944));
  puVar4 = *(uint **)(iVar2 + 0x2c14);
  if (*(uint *)(iVar2 + 0x2c24) < 0x3fffffff) {
    puVar4 = (uint *)(*(uint *)(iVar2 + 0x2c24) * 0x238 + *(int *)(iVar2 + 0x2c10));
  }
  local_4 = (int *)ghidra_f2p(param_1);
  iVar2 = FUN_00ef1990(puVar4,*(uint **)(iVar2 + 0x2c14));
  ppiVar3 = &local_4;
  fVar1 = (float)(iVar2 + 1);
  if (iVar2 + 1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_4 = (int *)ghidra_f2p((fVar1 * 0.0009765625));
  if (fVar1 * 0.0009765625 <= ghidra_p2f((void *)(param_2))) {
    ppiVar3 = &param_2;
  }
  return (float10)ghidra_p2f((void *)(*ppiVar3));
}
#undef local_4
#undef _DAT_016c8884
#undef _DAT_016c8894
#undef _DAT_016c88a4
#undef _DAT_016c88b4
#undef _DAT_016c88c4
#undef _DAT_016c88d4
#undef _DAT_016c88e4
#undef _DAT_016c88f4
#undef _DAT_016c8904
#undef _DAT_016c8914
#undef _DAT_016c8924
#undef _DAT_016c8934
#undef _DAT_016c8944

// FUN_00f3de30 @ 0x00f3de30 (SporeApp(V2).c:1792492)
int * FUN_00f3de30(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0x44;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0x44,"Simulator",0);
  }
  *(int *)((int)this + 8) = iVar3 + iVar1 * 0x44;
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  FUN_00dfb8e0((int *)&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00f3dec0 @ 0x00f3dec0 (SporeApp(V2).c:1792517)
undefined4 * FUN_00f3dec0(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 *this;
  
  if (param_2 != 0) {
    this = param_1 + 6;
    do {
      param_2 = param_2 + -1;
      *param_1 = *param_3;
      FUN_006b5430(this + -5,param_3 + 1);
      if (param_3 + 6 != this) {
        FUN_00423650(this,(void *)param_3[6],(undefined2 *)param_3[7]);
      }
      this[4] = param_3[10];
      this[5] = param_3[0xb];
      if (param_3 + 0xc != this + 6) {
        FUN_00423650(this + 6,(void *)param_3[0xc],(undefined2 *)param_3[0xd]);
      }
      this[10] = param_3[0x10];
      param_1 = param_1 + 0x11;
      this = this + 0x11;
    } while (param_2 != 0);
    return param_1;
  }
  return param_1;
}

// FUN_00f3df50 @ 0x00f3df50 (SporeApp(V2).c:1792547) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00f3df50_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_0148d324;
  param_1[1] = &PTR_FUN_0148d30c;
  param_1[2] = &PTR_LAB_0148d2fc;
  FUN_0093dc70(param_1[0x78],param_1[0x79]);
  param_1[0x7a] = 0;
  if (1 < (uint)param_1[0x79]) {
    FUN_00f47380(param_1[0x78]);
  }
  FUN_0093dc70(param_1[0x70],param_1[0x71]);
  param_1[0x72] = 0;
  if (1 < (uint)param_1[0x71]) {
    FUN_00f47380(param_1[0x70]);
  }
  FUN_0093dc70(param_1[0x68],param_1[0x69]);
  param_1[0x6a] = 0;
  if (1 < (uint)param_1[0x69]) {
    FUN_00f47380(param_1[0x68]);
  }
  FUN_0093dc70(param_1[0x60],param_1[0x61]);
  param_1[0x62] = 0;
  if (1 < (uint)param_1[0x61]) {
    FUN_00f47380(param_1[0x60]);
  }
  FUN_0093dc70(param_1[0x58],param_1[0x59]);
  param_1[0x5a] = 0;
  if (1 < (uint)param_1[0x59]) {
    FUN_00f47380(param_1[0x58]);
  }
  FUN_0093dc70(param_1[0x50],param_1[0x51]);
  param_1[0x52] = 0;
  if (1 < (uint)param_1[0x51]) {
    FUN_00f47380(param_1[0x50]);
  }
  iVar3 = param_1[0x4a];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  piVar2 = (int *)param_1[0x35];
  if (piVar2 != (int *)0x0) {
    param_1[0x35] = 0;
    FUN_00571db0(piVar2,param_1[0x36],param_1[0x37],param_1[0x38],param_1[0x39]);
  }
  puVar4 = (undefined4 *)param_1[0x34];
  if ((puVar4 != (undefined4 *)0x0) && (iVar3 = puVar4[1], puVar4[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar4[1] = 1;
    (**(code **)*puVar4)((void *)(puVar4), 1);
  }
  FUN_00961d60(param_1[0x2d],param_1[0x2e]);
  param_1[0x2f] = 0;
  if (1 < (uint)param_1[0x2e]) {
    FUN_00f47380(param_1[0x2d]);
  }
  FUN_00693230(param_1[0x25],param_1[0x26]);
  param_1[0x27] = 0;
  if (1 < (uint)param_1[0x26]) {
    FUN_00f47380(param_1[0x25]);
  }
  iVar3 = param_1[0x1b];
  if ((2 < (int)(param_1[0x1d] - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x17];
  if ((2 < (int)(param_1[0x19] - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x13];
  puVar4 = param_1 + 0x13;
  if ((2 < (int)(param_1[0x15] - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = 3;
  do {
    piVar2 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if (*piVar2 != 0) {
      piVar2 = (int *)(*piVar2 + 8);
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar2;
      *piVar2 = *piVar2;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar2 = *piVar2 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  if (param_1[0xe] != 0) {
    piVar2 = (int *)(param_1[0xe] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar3 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar3 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (param_1[0xd] != 0) {
    piVar2 = (int *)(param_1[0xd] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar3 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar3 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (param_1[0xc] != 0) {
    piVar2 = (int *)(param_1[0xc] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar3 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar3 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_FUN_013eb394;
  param_1[2] = &PTR_FUN_013ec458;
  return;
}

// FUN_00f3e2b0 @ 0x00f3e2b0 (SporeApp(V2).c:1792722) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f3e2b0_ghidra(void *this, int *param_1, int *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe8;
  int *piVar1;
  int *piVar2;
  int *unaff_EBX;
  undefined4 *puVar3;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar1 = param_2;
  if ((param_2 != (int *)0x0) || (piVar1 = (int *)FUN_00eeca30((int)param_1), piVar1 != (int *)0x0))
  {
    if ((piVar1[0x14] & 0x2000U) == 0) {
      FUN_00f3b800(param_1,piVar1,param_3);
      FUN_00f3da90(this,param_1);
    }
    else {
      puVar3 = (undefined4 *)((int)&DWORD_017f2438 + 3);
      local_14 = (int *)0x0;
      local_10 = 0;
      local_c = 0;
      piVar2 = (int *)(**(code **)(*piVar1 + 0xb8))((void *)(piVar1), 0x17f243b,&local_14);
      FUN_00eef570(piVar2,puVar3);
      FUN_00f3b800(param_1,piVar1,param_2);
      FUN_00f3da90(this,param_1);
      FUN_00eee760((int)param_1,(int *)&stack0xffffffe8);
      for (piVar1 = unaff_EBX; piVar1 != local_14; piVar1 = piVar1 + 8) {
        *(undefined1 *)(*piVar1 + 0x209) = 1;
      }
      FUN_00eef4b0((undefined4 *)&stack0xffffffe8);
      if ((unaff_EBX != (int *)0x0) && (unaff_EBX[-1] != 0)) {
        FUN_00f47380((int)unaff_EBX);
        return;
      }
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00f3e3b0 @ 0x00f3e3b0 (SporeApp(V2).c:1792765) [ci_lift]
void FUN_00f3e3b0_ghidra(void *param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  
  if (DAT_015acb40 == '\0') {
    iVar1 = *(int *)((int)param_1 + 0x10);
    if (*(uint *)(iVar1 + 0x2c24) < 0x3fffffff) {
      puVar4 = (uint *)(*(uint *)(iVar1 + 0x2c24) * 0x238 + *(int *)(iVar1 + 0x2c10));
    }
    else {
      puVar4 = *(uint **)(iVar1 + 0x2c14);
    }
    puVar2 = *(uint **)(iVar1 + 0x2c14);
joined_r0x00f3e555: ;
    if (puVar2 != puVar4) {
      FUN_00f3b800((int *)(puVar4 + 1),(int *)0x0,1);
      do {
        uVar3 = *puVar4;
        puVar4 = puVar4 + 0x8e;
        if ((uVar3 >> 0x1e & 1) != 0) break;
      } while ((int)*puVar4 < 0);
      goto joined_r0x00f3e555;
    }
  }
  else {
    iVar1 = *(int *)((int)param_1 + 0x10);
    piVar6 = (int *)(iVar1 + 0x2c10);
    if (*(uint *)(iVar1 + 0x2c24) < 0x3fffffff) {
      puVar4 = (uint *)(*(uint *)(iVar1 + 0x2c24) * 0x238 + *piVar6);
    }
    else {
      puVar4 = *(uint **)(iVar1 + 0x2c14);
    }
    puVar2 = *(uint **)(iVar1 + 0x2c14);
joined_r0x00f3e3f1: ;
    if (puVar2 != puVar4) {
      *(undefined1 *)((int)puVar4 + 0x20d) = 0;
      do {
        uVar3 = *puVar4;
        puVar4 = puVar4 + 0x8e;
        if ((uVar3 >> 0x1e & 1) != 0) break;
      } while ((int)*puVar4 < 0);
      goto joined_r0x00f3e3f1;
    }
    if (*(int *)((int)param_1 + 0x8c) != 0) {
      *(undefined1 *)(*(int *)((int)param_1 + 0x8c) + 0x209) = 0;
    }
    if (*(uint *)(iVar1 + 0x2c24) < 0x3fffffff) {
      puVar4 = (uint *)(*(uint *)(iVar1 + 0x2c24) * 0x238 + *piVar6);
    }
    else {
      puVar4 = *(uint **)(iVar1 + 0x2c14);
    }
    puVar2 = *(uint **)(iVar1 + 0x2c14);
joined_r0x00f3e44f: ;
    if (puVar2 != puVar4) {
      piVar5 = (int *)FUN_00eeca30((int)(puVar4 + 1));
      if ((piVar5 != (int *)0x0) && ((piVar5[0x14] & 0x2000U) != 0)) {
        FUN_00f3e2b0(param_1,(int *)(puVar4 + 1),piVar5,0);
      }
      do {
        uVar3 = *puVar4;
        puVar4 = puVar4 + 0x8e;
        if ((uVar3 >> 0x1e & 1) != 0) break;
      } while ((int)*puVar4 < 0);
      goto joined_r0x00f3e44f;
    }
    if (*(uint *)(iVar1 + 0x2c24) < 0x3fffffff) {
      puVar4 = (uint *)(*(uint *)(iVar1 + 0x2c24) * 0x238 + *piVar6);
    }
    else {
      puVar4 = *(uint **)(iVar1 + 0x2c14);
    }
    puVar2 = *(uint **)(iVar1 + 0x2c14);
joined_r0x00f3e4b5: ;
    if (puVar2 != puVar4) {
      if (*(char *)((int)puVar4 + 0x20d) == '\0') {
        FUN_00f3e2b0(param_1,(int *)(puVar4 + 1),(int *)0x0,0);
      }
      do {
        uVar3 = *puVar4;
        puVar4 = puVar4 + 0x8e;
        if ((uVar3 >> 0x1e & 1) != 0) break;
      } while ((int)*puVar4 < 0);
      goto joined_r0x00f3e4b5;
    }
  }
  piVar6 = *(int **)((int)param_1 + 0x8c);
  if ((piVar6 != (int *)0x0) && (*(char *)((int)piVar6 + 0x209) == '\0')) {
    FUN_00f3e2b0(param_1,piVar6,(int *)0x0,0);
  }
  return;
}

// FUN_00f3e590 @ 0x00f3e590 (SporeApp(V2).c:1792867) [ci_lift, frame]
void FUN_00f3e590_ghidra(void *this, undefined4 param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar4 = *(int *)((int)this + 0x10);
  if (*(uint *)(iVar4 + 0x2c24) < 0x3fffffff) {
    puVar3 = (uint *)(*(uint *)(iVar4 + 0x2c24) * 0x238 + *(int *)(iVar4 + 0x2c10));
  }
  else {
    puVar3 = *(uint **)(iVar4 + 0x2c14);
  }
  puVar1 = *(uint **)(iVar4 + 0x2c14);
  do {
    if (puVar1 == puVar3) {
      if ((param_2 == '\0') && (*(int **)((int)this + 0x8c) != (int *)0x0)) {
        FUN_00f3da90(this,*(int **)((int)this + 0x8c));
      }
      return;
    }
    if (puVar3 + 1 == *(uint **)((int)this + 0x8c)) {
      iVar4 = FUN_00b3d300();
      piVar5 = (int *)FUN_00b1fdb0(iVar4);
    }
    else {
      piVar5 = (int *)0x0;
      sym_1_find_082850((void *)((int)this + 0xb0),local_8,puVar3 + 0x8b);
      if (*(int *)(*(int *)((int)this + 0xb4) + *(int *)((int)this + 0xb8) * 4) != local_8[0]) {
        piVar5 = *(int **)(local_8[0] + 4);
      }
    }
    iVar4 = FUN_00b18e00(piVar5);
    if ((iVar4 != 0) && (((*(uint *)(iVar4 + 0x50) & 0x2000) != 0x2000) != (bool)param_2)) {
      FUN_00f3da90(this,(int *)(puVar3 + 1));
    }
    do {
      uVar2 = *puVar3;
      puVar3 = puVar3 + 0x8e;
      if ((uVar2 >> 0x1e & 1) != 0) break;
    } while ((int)*puVar3 < 0);
  } while( true );
}
#undef local_8

// FUN_00f3e6b0 @ 0x00f3e6b0 (SporeApp(V2).c:1792917)
void FUN_00f3e6b0(void *this, undefined4 param_1)
{
  FUN_00f3e590(this,param_1,'\x01');
  FUN_00f3e590(this,param_1,'\0');
  return;
}

// FUN_00f3e6d0 @ 0x00f3e6d0 (SporeApp(V2).c:1792927) [code_label, vcall_this]
uint FUN_00f3e6d0(void *this, int *param_1, int *param_2, int param_3, int param_4)
{
  extern uint LAB_00f3e791();
  int *piVar1;
  int *piVar2;
  bool bVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  
  piVar1 = param_1;
  piVar4 = (int *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  iVar7 = param_4;
  if ((char)piVar4 != '\0') return (uint)piVar4 & 0xffffff00;
  if (param_4 == 0) {
    iVar7 = FUN_00f3dc70(this,(uint)piVar1);
    if (iVar7 != 0) {
      uVar6 = FUN_00edfde0(iVar7);
      if ((char)uVar6 != '\0') {
        piVar4 = param_2;
        if (param_2[0x61] == -1) {
          param_2[0x61] = 0xd;
          return (uint)param_2 & 0xffffff00;
        }
        return (uint)piVar4 & 0xffffff00;
      }
    }
  }
  else {
    param_1 = (int *)piVar1[9];
    puVar5 = (uint *)sym_1_find_5c3d00((void *)(param_4 + 8),&param_4,(uint *)&param_1);
    piVar4 = (int *)*puVar5;
    if ((int *)*puVar5 != (int *)(iVar7 + 0xcU)) return (uint)piVar4 & 0xffffff00;
  }
  piVar4 = FUN_00b18530((int)piVar1);
  piVar2 = param_2;
  if ((piVar4 == (int *)0x0) || (*(char *)(param_3 * 0x4e0 + 2 + piVar4[0x1c]) == '\0')) {
LAB_00f3e791: ;
    bVar3 = false;
  }
  else {
    bVar3 = FUN_00f25670((int)piVar4);
    if (!bVar3) goto LAB_00f3e791;
    uVar6 = FUN_00f3b2f0(*piVar2);
    if ((char)uVar6 == '\0') goto LAB_00f3e791;
    bVar3 = true;
  }
  iVar7 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), &PTR_LAB_013f94d4);
  if (iVar7 != 0) {
    iVar7 = FUN_008e7f80(iVar7);
    if ((iVar7 == 2) && (piVar4 = (int *)0x0, !bVar3)) return (uint)piVar4 & 0xffffff00;
  }
  piVar4 = (int *)(*piVar2 - 4);
  if (piVar4 < (int *)0x2) {
    iVar7 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xce9f6639);
    piVar4 = (int *)0x0;
    if (iVar7 != 0) {
      piVar4 = (int *)FUN_00c0c0e0(iVar7);
      if ((char)piVar4 != '\0') {
        if (piVar2[0x61] == -1) {
          piVar2[0x61] = 0xf;
          return (uint)piVar4 & 0xffffff00;
        }
        return (uint)piVar4 & 0xffffff00;
      }
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}

// FUN_00f3e810 @ 0x00f3e810 (SporeApp(V2).c:1793001)
void FUN_00f3e810(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x10);
  if ((-1 < param_1) && (param_1 < (*(int *)(iVar1 + 0x17c) - *(int *)(iVar1 + 0x178)) / 0x38)) {
    if (*(int *)((int)this + 0x8c) != 0) {
      FUN_00f3b710((int *)(*(int *)(iVar1 + 0x178) + param_1 * 0x38));
    }
    eastl_sp_vector_allocator_erase_891160((void *)(*(int *)((int)this + 0x10) + 0x178),
                 (undefined4 *)(*(int *)(*(int *)((int)this + 0x10) + 0x178) + param_1 * 0x38));
    return;
  }
  return;
}

// FUN_00f3e8a0 @ 0x00f3e8a0 (SporeApp(V2).c:1793020)
int * FUN_00f3e8a0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(*(int *)((int)this + 0x10) + 0x2bf8);
  piVar2 = FUN_00ed29b0(*(int **)(*(int *)((int)this + 0x10) + 0x2bf4),(int)piVar1,&param_1);
  if (((piVar2 == piVar1) || (param_1 < *piVar2)) || (piVar2 == piVar2 + 0x9fa)) {
    piVar2 = piVar1;
  }
  if (piVar1 != piVar2) {
    return piVar2 + 2;
  }
  return (int *)0x0;
}

// FUN_00f3e900 @ 0x00f3e900 (SporeApp(V2).c:1793039) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00f3e900_ghidra(void *this, int param_1)
{
  return (undefined4)FUN_00f3e8a0(this,*(int *)(param_1 + 0x1c));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f3e910 @ 0x00f3e910 (SporeApp(V2).c:1793050) [code_label, frame, vcall_this]
#undef _DAT_016c87c0
#undef _DAT_016c87c4
#undef _DAT_016c87c8
#undef _DAT_016c87cc
#undef _DAT_016c87d0
#undef _DAT_016c87d4
#undef _DAT_016c87d8
#undef _DAT_016c87dc
#undef _DAT_016c87e0
#undef _DAT_016c87e4
#undef _DAT_016c87e8
#define _DAT_016c87c0 (*(undefined4 *)GIMG(0x16c87c0))
#define _DAT_016c87c4 (*(undefined4 *)GIMG(0x16c87c4))
#define _DAT_016c87c8 (*(undefined4 *)GIMG(0x16c87c8))
#define _DAT_016c87cc (*(undefined4 *)GIMG(0x16c87cc))
#define _DAT_016c87d0 (*(undefined4 *)GIMG(0x16c87d0))
#define _DAT_016c87d4 (*(undefined4 *)GIMG(0x16c87d4))
#define _DAT_016c87d8 (*(undefined4 *)GIMG(0x16c87d8))
#define _DAT_016c87dc (*(undefined4 *)GIMG(0x16c87dc))
#define _DAT_016c87e0 (*(undefined4 *)GIMG(0x16c87e0))
#define _DAT_016c87e4 (*(undefined4 *)GIMG(0x16c87e4))
#define _DAT_016c87e8 (*(undefined4 *)GIMG(0x16c87e8))
float10 FUN_00f3e910(double param_1_)
{
  GHIDRA_FRAME(0x58);
  float param_1 = (float)param_1_;
  extern uint LAB_00f3eb46();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  void *this;
  float10 fVar10;
#define uStack_54 GHIDRA_FVAR(uint, 0x54)
#define uStack_50 GHIDRA_FVAR(uint, 0x50)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define auStack_48 GHIDRA_FARR(undefined4, [3], 0x48)
#define auStack_3c GHIDRA_FARR(undefined4, [3], 0x3c)
#define auStack_30 GHIDRA_FARR(undefined4, [3], 0x30)
#define auStack_24 GHIDRA_FARR(undefined4, [3], 0x24)
#define auStack_18 GHIDRA_FARR(undefined4, [3], 0x18)
#define auStack_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  if (DAT_016c89a8 != '\0') {
    return (float10)0;
  }
  FUN_0093dc70(*(int *)((int)param_1 + 0x140),*(uint *)((int)param_1 + 0x144));
  *(undefined4 *)((int)param_1 + 0x148) = 0;
  FUN_0093dc70(*(int *)((int)param_1 + 0x160),*(uint *)((int)param_1 + 0x164));
  *(undefined4 *)((int)param_1 + 0x168) = 0;
  FUN_0093dc70(*(int *)((int)param_1 + 0x180),*(uint *)((int)param_1 + 0x184));
  *(undefined4 *)((int)param_1 + 0x188) = 0;
  FUN_0093dc70(*(int *)((int)param_1 + 0x1a0),*(uint *)((int)param_1 + 0x1a4));
  *(undefined4 *)((int)param_1 + 0x1a8) = 0;
  FUN_0093dc70(*(int *)((int)param_1 + 0x1c0),*(uint *)((int)param_1 + 0x1c4));
  *(undefined4 *)((int)param_1 + 0x1c8) = 0;
  FUN_0093dc70(*(int *)((int)param_1 + 0x1e0),*(uint *)((int)param_1 + 0x1e4));
  *(undefined4 *)((int)param_1 + 0x1e8) = 0;
  memset(&_Dst_016c87bc,0,0x30);
  piVar3 = *(int **)((int)param_1 + 0xb4);
  iVar9 = *piVar3;
  if (iVar9 == 0) {
    piVar3 = piVar3 + 1;
    iVar9 = *piVar3;
    while (iVar9 == 0) {
      piVar3 = piVar3 + 1;
      iVar9 = *piVar3;
    }
    iVar9 = *piVar3;
  }
  iVar1 = *(int *)(*(int *)((int)param_1 + 0xb4) + *(int *)((int)param_1 + 0xb8) * 4);
  do {
    if (iVar9 == iVar1) {
      _DAT_016c87d4 = *(undefined4 *)((int)param_1 + 0x148);
      _DAT_016c87d8 = *(undefined4 *)((int)param_1 + 0x168);
      _DAT_016c87dc = *(undefined4 *)((int)param_1 + 0x188);
      _DAT_016c87e0 = *(undefined4 *)((int)param_1 + 0x1a8);
      _DAT_016c87e4 = *(undefined4 *)((int)param_1 + 0x1c8);
      _DAT_016c87e8 = *(undefined4 *)((int)param_1 + 0x1e8);
      fVar10 = FUN_00f3dce0(param_1,(int *)&_Dst_016c87bc);
      return fVar10;
    }
    piVar2 = *(int **)(iVar9 + 4);
    if (piVar2 != (int *)0x0) {
      piVar4 = (int *)FUN_00b18e00(piVar2);
      puVar5 = (uint *)(**(code **)(*piVar4 + 0x98))((void *)(piVar4));
      uStack_50 = puVar5[1];
      uStack_54 = *puVar5;
      uStack_4c = puVar5[2];
      puVar6 = (undefined *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      if ((int)puVar6 < 0x70703b4) {
        if (puVar6 == (undefined *)0x70703b3) {
          _Dst_016c87bc = (void *)((int)_Dst_016c87bc + 1);
          puVar8 = auStack_30;
          this = (void *)((int)param_1 + 0x13c);
        }
        else {
          if (puVar6 != &DAT_018c6de8) {
            if (puVar6 == (undefined *)0x18eb45e) {
              _DAT_016c87c4 = _DAT_016c87c4 + 1;
              iVar7 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xce9f6639);
              puVar5 = (uint *)FUN_00c0bc00(iVar7);
              uStack_54 = *puVar5;
              uStack_50 = puVar5[1];
              uStack_4c = puVar5[2];
              puVar8 = auStack_48;
              this = (void *)((int)param_1 + 0x17c);
              goto LAB_00f3ebe9;
            }
            if (puVar6 != (undefined *)0x18ebadc) goto LAB_00f3eb46;
          }
          _DAT_016c87c0 = _DAT_016c87c0 + 1;
          iVar7 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xb033b403);
          if (iVar7 != 0) {
            uStack_54 = *(uint *)(iVar7 + 0x780);
            uStack_50 = *(uint *)(iVar7 + 0x784);
            uStack_4c = *(uint *)(iVar7 + 0x788);
          }
          puVar8 = auStack_3c;
          this = (void *)((int)param_1 + 0x15c);
        }
      }
      else if (puVar6 == (undefined *)0x74e0069) {
        _DAT_016c87cc = _DAT_016c87cc + 1;
        iVar7 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x74e0069);
        puVar5 = (uint *)FUN_00f0d3e0(iVar7);
        uStack_54 = *puVar5;
        uStack_50 = puVar5[1];
        uStack_4c = puVar5[2];
        puVar8 = auStack_c;
        this = (void *)((int)param_1 + 0x1bc);
      }
      else if (puVar6 == (undefined *)0x7b38ba7) {
        _DAT_016c87d0 = _DAT_016c87d0 + 1;
        iVar7 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x7b38ba7);
        puVar5 = (uint *)FUN_00f0d3e0(iVar7);
        uStack_54 = *puVar5;
        uStack_50 = puVar5[1];
        uStack_4c = puVar5[2];
        puVar8 = auStack_18;
        this = (void *)((int)param_1 + 0x1dc);
      }
      else {
LAB_00f3eb46: ;
        _DAT_016c87c8 = _DAT_016c87c8 + 1;
        puVar8 = auStack_24;
        this = (void *)((int)param_1 + 0x19c);
      }
LAB_00f3ebe9: ;
      FUN_008dfcd0(this,puVar8,&uStack_54);
    }
    iVar9 = *(int *)(iVar9 + 8);
    while (iVar9 == 0) {
      piVar2 = piVar3 + 1;
      piVar3 = piVar3 + 1;
      iVar9 = *piVar2;
    }
  } while( true );
}
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef auStack_48
#undef auStack_3c
#undef auStack_30
#undef auStack_24
#undef auStack_18
#undef auStack_c
#undef _DAT_016c87c0
#undef _DAT_016c87c4
#undef _DAT_016c87c8
#undef _DAT_016c87cc
#undef _DAT_016c87d0
#undef _DAT_016c87d4
#undef _DAT_016c87d8
#undef _DAT_016c87dc
#undef _DAT_016c87e0
#undef _DAT_016c87e4
#undef _DAT_016c87e8

// FUN_00f3ec90 @ 0x00f3ec90 (SporeApp(V2).c:1793193)
undefined4 FUN_00f3ec90(double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  
  fVar1 = FUN_00f3e910(param_1);
  if (fVar1 < (float10)1) {
    return 1;
  }
  return 0;
}

// FUN_00f3ecb0 @ 0x00f3ecb0 (SporeApp(V2).c:1793207) [ci_lift, vcall_this]
void FUN_00f3ecb0_ghidra(void *this, int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  param_3[1] = -0x14a3e272;
  *(undefined1 *)(param_3 + 2) = 0;
  if (param_1 != *(int **)((int)this + 0x8c)) {
    piVar1 = FUN_00f3e8a0(this,*param_1);
    iVar4 = 0;
    param_3[3] = 0;
    iVar2 = piVar1[0x1d] - piVar1[0x1c] >> 0x1f;
    uVar5 = 0;
    if ((piVar1[0x1d] - piVar1[0x1c]) / 0x4e0 + iVar2 != iVar2) {
      do {
        if (uVar5 < 0x20) {
          if (*(char *)(iVar4 + piVar1[0x1c]) == '\0') {
            param_3[3] = param_3[3] & ~(1 << ((byte)uVar5 & 0x1f));
          }
          else {
            param_3[3] = param_3[3] | 1 << ((byte)uVar5 & 0x1f);
          }
        }
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 0x4e0;
      } while (uVar5 < (uint)((piVar1[0x1d] - piVar1[0x1c]) / 0x4e0));
    }
    iVar2 = FUN_00eece20(piVar1);
    *param_3 = iVar2;
    if (((iVar2 == -0x1cb175a0) && (param_2 != (int *)0x0)) &&
       (iVar2 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0xce9f6639), iVar2 != 0)) {
      uVar3 = FUN_00c0c0e0(iVar2);
      *(char *)(param_3 + 2) = (char)uVar3;
    }
    if (*param_3 == 0x6031c03a) {
      iVar2 = FUN_00eecf10(piVar1);
      param_3[1] = iVar2;
    }
    if ((*param_3 == -0x30a9f666) && (uVar3 = FUN_00f254d0(piVar1), (char)uVar3 != '\0')) {
      *param_3 = 0x6031c03a;
      param_3[1] = 0xb7e477a;
    }
    return;
  }
  *param_3 = -0x1cb175a0;
  param_3[3] = -1;
  return;
}

// FUN_00f3ede0 @ 0x00f3ede0 (SporeApp(V2).c:1793262)
undefined4 FUN_00f3ede0(void *this, int *param_1, int *param_2, int *param_3, int *param_4)
{
  int iVar1;
  int *piVar2;
  int **ppiVar3;
  int **ppiVar4;
  
  ppiVar3 = (int **)0x0;
  ppiVar4 = (int **)0x0;
  if ((*param_1 == 0x6031c03a) && (piVar2 = FUN_00f3e8a0(this,*param_3), piVar2 != (int *)0x0)) {
    ppiVar4 = FUN_00eed010(piVar2);
  }
  if ((*param_2 == 0x6031c03a) && (piVar2 = FUN_00f3e8a0(this,*param_4), piVar2 != (int *)0x0)) {
    ppiVar3 = FUN_00eed010(piVar2);
  }
  iVar1 = *param_1;
  if (iVar1 < 0x5b3d1d0e) {
    if ((iVar1 == 0x5b3d1d0d) || (iVar1 == -0x2c83efbb)) {
      if (ppiVar3 < (int **)0x28c176ec) {
        if ((ppiVar3 == (int **)0x28c176eb) || (ppiVar3 == (int **)&DAT_015677bf)) {
          return 0x11;
        }
        if (ppiVar3 == (int **)0x27100213) {
          return 0x10;
        }
      }
      else {
        if (ppiVar3 == (int **)0xa20b0db0) {
          return 0xf;
        }
        if (ppiVar3 == (int **)0xdb5cad8b) {
          return 0x11;
        }
        if (ppiVar3 == (int **)0xe782b1b7) {
          return 0xe;
        }
      }
    }
    else if (iVar1 == -0x1cb175a0) {
      if (ppiVar3 < (int **)0x28c176ec) {
        if ((ppiVar3 == (int **)0x28c176eb) || (ppiVar3 == (int **)&DAT_015677bf)) {
          return 6;
        }
        if (ppiVar3 == (int **)0x27100213) {
          return 5;
        }
      }
      else {
        if (ppiVar3 == (int **)0xdb5cad8b) {
          return 6;
        }
        if (ppiVar3 == (int **)0xe782b1b7) {
          return 4;
        }
      }
    }
  }
  else if (iVar1 == 0x6031c03a) {
    if (ppiVar4 < (int **)0x28c176ec) {
      if ((ppiVar4 != (int **)0x28c176eb) && (ppiVar4 != (int **)&DAT_015677bf)) {
        if (ppiVar4 != (int **)0x27100213) {
          return 0;
        }
        iVar1 = *param_2;
        if (iVar1 == -0x1cb175a0) {
          return 0x19;
        }
        if (iVar1 == 0x5b3d1d0d) {
          return 0x18;
        }
        if (iVar1 != 0x6031c03a) {
          return 0;
        }
        if (ppiVar3 == (int **)0x27100213) {
          return 0x1b;
        }
        if (ppiVar3 != (int **)0xa20b0db0) {
          return 0;
        }
        return 0x1a;
      }
    }
    else {
      if (ppiVar4 == (int **)0xa20b0db0) {
        if (*param_2 == 0x5b3d1d0d) {
          return 0x15;
        }
        if (*param_2 != 0x6031c03a) {
          return 0;
        }
        if (ppiVar3 == (int **)0x27100213) {
          return 0x17;
        }
        if (ppiVar3 != (int **)0xa20b0db0) {
          return 0;
        }
        return 0x16;
      }
      if (ppiVar4 != (int **)0xdb5cad8b) {
        if (ppiVar4 != (int **)0xe782b1b7) {
          return 0;
        }
        if (*param_2 != -0x1cb175a0) {
          if (*param_2 != 0x5b3d1d0d) {
            return 0;
          }
          return 0x13;
        }
        return 0x14;
      }
    }
    if (*param_2 == -0x1cb175a0) {
      return 0x1c;
    }
    if (*param_2 == 0x5b3d1d0d) {
      return 0x1d;
    }
  }
  return 0;
}

// FUN_00f3f110 @ 0x00f3f110 (SporeApp(V2).c:1793386) [code_label, frame]
bool FUN_00f3f110(void *this, int *param_1, int *param_2, int *param_3, int *param_4, int param_5_)
{
  GHIDRA_FRAME(0x10);
  char param_5 = (char)param_5_;
  extern uint LAB_00f3f85e();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar2 = param_1;
  piVar3 = (int *)FUN_00f3d780(this,(int)param_4);
  piVar4 = (int *)FUN_00b18e00(piVar3);
  local_4 = 0;
  FUN_00f3ecb0(this,param_4,piVar3,&local_10);
  if ((local_10 == -0x2c83efbb) || (bVar8 = false, local_10 == 0x5b3d1d0d)) {
    bVar8 = true;
  }
  if ((param_2[3] & local_4) == 0) {
    return true;
  }
  if (((DAT_015acb40 == '\0') || (param_5 == '\0')) ||
     (puVar1 = (uint *)(param_1 + 0x14), GHIDRA_PART(uchar, param_1, 0) = '\x01', (*puVar1 & 0x2000) == 0)) {
    GHIDRA_PART(uchar, param_1, 0) = '\0';
  }
  iVar6 = *param_2;
  if (iVar6 < -0x1cb1759f) {
    if (iVar6 == -0x1cb175a0) {
      if (local_10 == -0x4ef1ad91) {
        return true;
      }
      if ((local_10 == 0x6031c03a) && (local_c == 0x167b1f54)) {
        return true;
      }
      if (bVar8) {
        return true;
      }
      if (local_10 == -0x1ec800f8) {
        return true;
      }
      if (local_10 == 0x7998ce71) {
        return true;
      }
      if (local_10 == -0x30a9f666) {
        return true;
      }
      if (local_10 == 0x6031c03a) {
        if (local_c == 0xb7e477a) {
          return true;
        }
        if (local_c == 0x167b1f54) {
          return true;
        }
      }
      iVar6 = FUN_00f3c870(piVar2,piVar4,0.0,'\0');
      cVar7 = (char)iVar6;
      if (cVar7 == '\0') goto LAB_00f3f45e;
      if (local_10 < 0x5b3d1d0e) {
        if ((local_10 == 0x5b3d1d0d) || (local_10 == -0x2c83efbb)) {
          param_3[0x8c] = 1;
          return cVar7 == '\0';
        }
        if (local_10 == -0x1cb175a0) {
          param_3[0x8c] = 3;
          return cVar7 == '\0';
        }
        goto LAB_00f3f45e;
      }
      if (local_10 != 0x6031c03a) goto LAB_00f3f45e;
      bVar8 = local_c == -0x76808753;
LAB_00f3f43b: ;
      if (!bVar8) goto LAB_00f3f45e;
LAB_00f3f451: ;
      iVar6 = FUN_00f3ede0(this,param_2,&local_10,param_3,param_4);
      param_3[0x8c] = iVar6;
LAB_00f3f45e: ;
      return cVar7 == '\0';
    }
    if (iVar6 == -0x4ef1ad91) {
      if (bVar8) {
        iVar6 = FUN_00f3c870(piVar2,piVar4,0.0,'\0');
        if ((char)iVar6 != '\0') {
          param_3[0x8c] = 8;
        }
        return (char)iVar6 == '\0';
      }
      if (DAT_015acb40 == '\0') {
        return true;
      }
      if (param_5 == '\0') {
        return true;
      }
      if (local_10 != -0x1cb175a0) {
        if (local_10 != 0x6031c03a) {
          return true;
        }
        if (local_c != -0x76808753) {
          if (local_c != 0xb7e477a) {
            return true;
          }
          iVar6 = FUN_00f3c870(piVar2,piVar4,0.0,(char)param_1);
          if ((char)iVar6 != '\0') {
            param_3[0x8c] = 10;
          }
          return (char)iVar6 == '\0';
        }
        iVar6 = FUN_00f3c870(piVar2,piVar4,0.0,(char)param_1);
        if ((char)iVar6 != '\0') {
          param_3[0x8c] = 10;
        }
        return (char)iVar6 == '\0';
      }
      iVar6 = FUN_00f3c870(piVar2,piVar4,0.0,(char)param_1);
      if ((char)iVar6 != '\0') {
        param_3[0x8c] = 9;
      }
      return (char)iVar6 == '\0';
    }
    if (iVar6 == -0x30a9f666) {
      if (!bVar8) {
        return true;
      }
      iVar6 = FUN_00f3c870(piVar2,piVar4,0.0,'\0');
      if ((char)iVar6 != '\0') {
        param_3[0x8c] = 0x1e;
      }
      return (char)iVar6 == '\0';
    }
    if (iVar6 != -0x2c83efbb) {
      return true;
    }
  }
  else if (iVar6 != 0x5b3d1d0d) {
    if (iVar6 != 0x6031c03a) {
      return true;
    }
    iVar6 = param_2[1];
    if (iVar6 == -0x76808753) {
      if (bVar8) {
        return true;
      }
      if (local_10 == -0x1ec800f8) {
        return true;
      }
      if (local_10 == 0x7998ce71) {
        return true;
      }
      if (local_10 == -0x4ef1ad91) {
        return true;
      }
      if (local_10 == -0x30a9f666) {
        return true;
      }
      if ((local_10 == 0x6031c03a) && (local_c == 0x167b1f54)) {
        return true;
      }
      iVar6 = FUN_00f3c870(piVar2,piVar4,0.0,'\0');
      if ((char)iVar6 != '\0') {
        if (local_10 < 0x5b3d1d0e) {
          if ((local_10 != 0x5b3d1d0d) && ((local_10 != -0x2c83efbb && (local_10 != -0x1cb175a0))))
          goto LAB_00f3f6e3;
        }
        else if ((local_10 != 0x6031c03a) || ((local_c != -0x76808753 && (local_c != 0xb7e477a))))
        goto LAB_00f3f6e3;
        iVar5 = FUN_00f3ede0(this,param_2,&local_10,param_3,param_4);
        param_3[0x8c] = iVar5;
      }
LAB_00f3f6e3: ;
      return (char)iVar6 == '\0';
    }
    if (iVar6 == 0xb7e477a) {
      if (local_10 != 0x6031c03a) {
        return true;
      }
      if ((local_c != 0xb7e477a) && (local_c != -0x76808753)) {
        return true;
      }
      iVar6 = FUN_00f3c870(piVar2,piVar4,0.0,'\0');
      cVar7 = (char)iVar6;
      if ((cVar7 == '\0') || ((local_c != -0x76808753 && (local_c != 0xb7e477a))))
      goto LAB_00f3f45e;
    }
    else {
      if (iVar6 != 0x167b1f54) {
        return true;
      }
      if (!bVar8) {
        if (DAT_015acb40 == '\0') {
          return true;
        }
        if (param_5 == '\0') {
          return true;
        }
        if (local_10 == -0x1cb175a0) {
          iVar6 = FUN_00f3c870(piVar2,piVar4,0.0,(char)param_1);
          if ((char)iVar6 != '\0') {
            param_3[0x8c] = 0x14;
          }
          return (char)iVar6 == '\0';
        }
        if (local_10 != 0x6031c03a) {
          return true;
        }
        if (local_c == -0x76808753) {
          iVar6 = FUN_00f3c870(piVar2,piVar4,0.0,(char)param_1);
          if ((char)iVar6 != '\0') {
            param_3[0x8c] = 0;
          }
          return (char)iVar6 == '\0';
        }
        if (local_c != 0xb7e477a) {
          return true;
        }
        iVar6 = FUN_00f3c870(piVar2,piVar4,0.0,(char)param_1);
        if ((char)iVar6 != '\0') {
          param_3[0x8c] = 0;
        }
        return (char)iVar6 == '\0';
      }
      iVar6 = FUN_00f3c870(piVar2,piVar4,0.0,'\0');
      cVar7 = (char)iVar6;
      if (cVar7 == '\0') goto LAB_00f3f45e;
      if (local_10 != -0x2c83efbb) {
        bVar8 = local_10 == 0x5b3d1d0d;
        goto LAB_00f3f43b;
      }
    }
    goto LAB_00f3f451;
  }
  if ((local_10 != -0x1ec800f8) && (local_10 != 0x7998ce71)) {
    if (local_10 == 0x6031c03a) {
      if (local_c == 0xb7e477a) goto LAB_00f3f85e;
      bVar8 = local_c == -0x76808753;
    }
    else {
      bVar8 = local_10 == -0x1cb175a0;
    }
    if (!bVar8) {
      iVar6 = FUN_00f3c870(piVar2,piVar4,0.0,'\0');
      cVar7 = (char)iVar6;
      if (cVar7 != '\0') {
        if (local_10 < -0x2c83efba) {
          if (local_10 != -0x2c83efbb) {
            if (local_10 == -0x4ef1ad91) {
              param_3[0x8c] = 0xc;
              return cVar7 == '\0';
            }
            if (local_10 == -0x30a9f666) {
              param_3[0x8c] = 0x12;
              return cVar7 == '\0';
            }
            goto LAB_00f3f84d;
          }
        }
        else if (local_10 != 0x5b3d1d0d) {
          if ((local_10 == 0x6031c03a) && (local_c == 0x167b1f54)) {
            iVar6 = FUN_00f3ede0(this,param_2,&local_10,param_3,param_4);
            param_3[0x8c] = iVar6;
            return cVar7 == '\0';
          }
          goto LAB_00f3f84d;
        }
        param_3[0x8c] = 0xb;
      }
LAB_00f3f84d: ;
      return cVar7 == '\0';
    }
  }
LAB_00f3f85e: ;
  if ((DAT_015acb40 != '\0') && (param_5 != '\0')) {
    if (local_10 == -0x1cb175a0) {
      iVar6 = FUN_00f3c870(piVar2,piVar4,0.0,(char)param_1);
      if ((char)iVar6 != '\0') {
        param_3[0x8c] = 0xd;
      }
      return (char)iVar6 == '\0';
    }
    if (local_10 == 0x6031c03a) {
      if (local_c == -0x76808753) {
        iVar6 = FUN_00f3c870(piVar2,piVar4,0.0,(char)param_1);
        if ((char)iVar6 != '\0') {
          param_3[0x8c] = 0x10;
        }
        return (char)iVar6 == '\0';
      }
      if (local_c == 0xb7e477a) {
        iVar6 = FUN_00f3c870(piVar2,piVar4,0.0,(char)param_1);
        if ((char)iVar6 != '\0') {
          param_3[0x8c] = 0xf;
        }
        return (char)iVar6 == '\0';
      }
    }
  }
  return true;
}
#undef local_10
#undef local_c
#undef local_4

// FUN_00f3f950 @ 0x00f3f950 (SporeApp(V2).c:1793691)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
int FUN_00f3f950(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00f3e8a0(this,*(int *)(param_1 + 0x1c));
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (*(int *)(DAT_016c7aa4 + 0xcc) == 2) {
    return *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8) * 0x4e0 + piVar1[0x1c];
  }
  iVar2 = FUN_00efc520();
  return iVar2 * 0x4e0 + piVar1[0x1c];
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f3f9a0 @ 0x00f3f9a0 (SporeApp(V2).c:1793710)
int * FUN_00f3f9a0(void *this, int param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x44,"Simulator",0);
  }
  *(undefined4 **)((int)this + 8) = puVar1 + param_1 * 0x11;
  *(undefined4 **)this = puVar1;
  *(undefined4 **)((int)this + 4) = puVar1;
  FUN_00f09d70(puVar1,param_1,param_2);
  *(int *)((int)this + 4) = *(int *)this + param_1 * 0x44;
  return this;
}

// FUN_00f3fa20 @ 0x00f3fa20 (SporeApp(V2).c:1793731) [ci_lift, regvars, unknown_ret]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f3fa20_ghidra(void *this, float *param_1, undefined4 param_2)
{
  int in_EAX;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *unaff_ESI;
  bool bVar4;
  int local_4;
  
  bVar4 = unaff_ESI == *(int **)(in_EAX + 0x8c);
  local_4 = CONCAT31((int3)((uint)this >> 8),bVar4);
  if (!bVar4) {
    piVar1 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*unaff_ESI);
    uVar2 = FUN_00f25ed0((int)piVar1);
    if (((char)uVar2 != '\0') && (*(int *)(DAT_016c7aa4 + 0xcc) == 2)) {
      piVar1 = FUN_00f238e0();
      piVar1[7] = *unaff_ESI;
      piVar1[6] = (int)unaff_ESI;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  iVar3 = unaff_ESI[0xb] - unaff_ESI[10] >> 0x1f;
  if ((unaff_ESI[0xb] - unaff_ESI[10]) / 0x34 + iVar3 == iVar3) {
    iVar3 = 0;
  }
  else {
    iVar3 = unaff_ESI[10];
  }
  piVar1 = rw_audio_core_Delay_Process(param_1,(float *)(unaff_ESI + 1),unaff_ESI + 4,(int *)unaff_ESI[8],local_4,
                        *unaff_ESI,(int)unaff_ESI,iVar3,param_2);
  piVar1[7] = *unaff_ESI;
  piVar1[6] = (int)unaff_ESI;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f3fad0 @ 0x00f3fad0 (SporeApp(V2).c:1793770) [ci_lift, unknown_ret]
undefined4 FUN_00f3fad0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013ef63c;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0148d324;
  param_1[1] = &PTR_FUN_0148d30c;
  param_1[2] = &PTR_LAB_0148d2fc;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 1;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = &DAT_01667bae;
  param_1[0x13] = &_Src_01667bac;
  param_1[0x14] = &_Src_01667bac;
  param_1[0x17] = &_Src_01667bac;
  param_1[0x18] = &_Src_01667bac;
  param_1[0x19] = &DAT_01667bae;
  param_1[0x1b] = &_Src_01667bac;
  param_1[0x1c] = &_Src_01667bac;
  param_1[0x1d] = &DAT_01667bae;
  param_1[0x1f] = 0x20790816;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  param_1[0x23] = 0;
  param_1[0x28] = 0x3f800000;
  param_1[0x29] = 0x40000000;
  param_1[0x26] = 1;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x25] = &DAT_0154df28;
  param_1[0x30] = 0x3f800000;
  param_1[0x31] = 0x40000000;
  param_1[0x2e] = 1;
  param_1[0x2d] = &DAT_0154df28;
  param_1[0x2f] = 0;
  param_1[0x32] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x49) = 1;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x53] = 0x3f800000;
  param_1[0x54] = 0x40000000;
  param_1[0x50] = &DAT_0154df28;
  param_1[0x51] = 1;
  param_1[0x52] = 0;
  param_1[0x55] = 0;
  param_1[0x5b] = 0x3f800000;
  param_1[0x5c] = 0x40000000;
  param_1[0x58] = &DAT_0154df28;
  param_1[0x59] = 1;
  param_1[0x5a] = 0;
  param_1[0x5d] = 0;
  param_1[99] = 0x3f800000;
  param_1[100] = 0x40000000;
  param_1[0x60] = &DAT_0154df28;
  param_1[0x61] = 1;
  param_1[0x62] = 0;
  param_1[0x65] = 0;
  param_1[0x6b] = 0x3f800000;
  param_1[0x6c] = 0x40000000;
  param_1[0x68] = &DAT_0154df28;
  param_1[0x69] = 1;
  param_1[0x6a] = 0;
  param_1[0x6d] = 0;
  param_1[0x73] = 0x3f800000;
  param_1[0x74] = 0x40000000;
  param_1[0x70] = &DAT_0154df28;
  param_1[0x71] = 1;
  param_1[0x72] = 0;
  param_1[0x75] = 0;
  param_1[0x7b] = 0x3f800000;
  param_1[0x7c] = 0x40000000;
  param_1[0x78] = &DAT_0154df28;
  param_1[0x79] = 1;
  param_1[0x7a] = 0;
  param_1[0x7d] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f3fd70 @ 0x00f3fd70 (SporeApp(V2).c:1793886)
undefined4 * FUN_00f3fd70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f3df50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f3fd90 @ 0x00f3fd90 (SporeApp(V2).c:1793898) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f3fd90_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffdc;
  bool bVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if (*param_1 == -2) {
    iVar5 = (*(int *)(*(int *)((int)this + 0x10) + 0x17c) -
            *(int *)(*(int *)((int)this + 0x10) + 0x178)) / 0x38;
    if (0 < iVar5) {
      iVar6 = 0;
      do {
        FUN_00f3b710((int *)(*(int *)(*(int *)((int)this + 0x10) + 0x178) + iVar6));
        iVar6 = iVar6 + 0x38;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    iVar5 = FUN_00b3d300();
    piVar2 = (int *)FUN_00b1fdb0(iVar5);
    if (*(int *)(DAT_016c7aa4 + 0xcc) == 1) {
      piVar3 = (int *)FUN_00efe5a0();
      if (piVar3 == piVar2) {
        (**(code **)(*(int *)PTR_PTR_015ad298 + 0x20))((void *)(PTR_PTR_015ad298));
      }
    }
    pvVar4 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar4,piVar2);
    iVar5 = *(int *)((int)this + 0x8c);
    if (iVar5 != 0) {
      iVar6 = *(int *)(iVar5 + 0x20c);
      if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
        FUN_00f47380(iVar6);
      }
      FUN_00dfb850(*(uint *)(iVar5 + 0x28),*(uint *)(iVar5 + 0x2c));
      iVar6 = *(int *)(iVar5 + 0x28);
      if ((iVar6 != 0) && (*(int *)(iVar6 + -4) != 0)) {
        FUN_00f47380(iVar6);
      }
      FUN_00f47380(iVar5);
    }
    *(undefined4 *)((int)this + 0x8c) = 0;
    return;
  }
  sym_1_find_082850((void *)((int)this + 0xb0),&local_8,(uint *)(param_1 + 0x8a));
  if (*(int *)(*(int *)((int)this + 0xb4) + *(int *)((int)this + 0xb8) * 4) != local_8) {
    piVar2 = *(int **)(local_8 + 4);
    local_c = piVar2;
    if (*(int *)(DAT_016c7aa4 + 0xcc) == 1) {
      piVar3 = (int *)FUN_00efe5a0();
      if (piVar3 == piVar2) {
        (**(code **)(*(int *)PTR_PTR_015ad298 + 0x20))((void *)(PTR_PTR_015ad298));
      }
    }
    piVar3 = FUN_00f3e8a0(this,*param_1);
    bVar1 = FUN_00f253e0(piVar3);
    if (bVar1) {
      FUN_00f3b990(piVar2);
    }
    pvVar4 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar4,piVar2);
    FUN_00adc970((void *)((int)this + 0xb0),&local_8,local_8,piStack_4);
    sym_1_find_082850((void *)((int)this + 0x90),(undefined4 *)&stack0xffffffdc,(uint *)&local_c);
    FUN_01068380((void *)((int)this + 0x90),&local_8,local_8,piStack_4);
  }
  return;
}
#undef local_c
#undef local_8
#undef piStack_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f3ff70 @ 0x00f3ff70 (SporeApp(V2).c:1793974) [code_label, frame]
uint FUN_00f3ff70(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00f3ffa9();
  extern uint LAB_00f3ffd7();
  float *pfVar1;
  int *piVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  char cVar8;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar2 = param_1;
  cVar8 = '\0';
  piVar4 = FUN_00f3e8a0(this,*param_1);
  if (piVar4 == (int *)0x0) {
    uVar6 = 0;
    if (param_1 == *(int **)((int)this + 0x8c)) goto LAB_00f3ffd7;
LAB_00f3ffa9: ;
    uVar6 = FUN_00c9e8e0(1,(float *)(param_1 + 1));
    if ((char)uVar6 == '\0') {
      param_1[0x8b] = 1;
      return uVar6;
    }
  }
  else {
    uVar5 = FUN_00f25ee0((int)piVar4);
    uVar6 = FUN_00f25f20((int)piVar4);
    cVar8 = (char)uVar6;
    if ((char)uVar5 == '\0') goto LAB_00f3ffa9;
  }
  if (cVar8 == '\0') {
    pfVar1 = (float *)(param_1 + 1);
    uVar6 = FUN_00c9e8e0(0,pfVar1);
    if ((char)uVar6 == '\0') {
      if (piVar4 == (int *)0x0) {
        GHIDRA_PART(uchar, param_1, 0) = true;
      }
      else {
        uVar7 = FUN_00f25680((int)piVar4);
        GHIDRA_PART(uchar, param_1, 0) = (char)uVar7 == '\0';
      }
      local_10 = 1;
      uVar6 = FUN_00eec2b0(local_c,pfVar1,GHIDRA_PART(uchar, param_1, 0),&local_10,'\x01');
      if (local_10 == 4) {
        if (piVar4 != (int *)0x0) {
          bVar3 = FUN_00f25670((int)piVar4);
          if (!bVar3) {
            piVar2[0x8b] = 0;
            return 0;
          }
        }
        piVar2[0x8b] = 2;
        return 0;
      }
    }
  }
LAB_00f3ffd7: ;
  piVar2[0x8b] = -1;
  return CONCAT31((int3)(uVar6 >> 8),1);
}
#undef local_10
#undef local_c

// FUN_00f40090 @ 0x00f40090 (SporeApp(V2).c:1794040) [vcall_this]
undefined4 FUN_00f40090(void *this, int *param_1)
{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar2 = FUN_00f3ff70(this,param_1);
  if ((char)uVar2 == '\0') {
    param_1[0x89] = param_1[0x89] | 2;
  }
  else {
    param_1[0x89] = param_1[0x89] & 0xfffffffd;
  }
  piVar3 = (int *)FUN_00f3d780(this,(int)param_1);
  if (piVar3 != (int *)0x0) {
    piVar4 = (int *)FUN_00b18e00(piVar3);
    if (piVar4 != (int *)0x0) {
      uVar5 = FUN_00f3b9e0(param_1,piVar4);
      if ((char)uVar5 == '\0') {
        param_1[0x89] = param_1[0x89] | 0x10;
      }
      else {
        param_1[0x89] = param_1[0x89] & 0xffffffef;
      }
    }
    uVar2 = param_1[0x89];
    if ((((uVar2 >> 4 & 1) == 0) && ((uVar2 >> 1 & 1) == 0)) && ((uVar2 >> 2 & 1) == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    piVar3 = (int *)FUN_00b18e00(piVar3);
    *(bool *)((int)piVar3 + 0x6e) = bVar1;
    iVar6 = (**(code **)(*piVar3 + 0xac))((void *)(piVar3));
    if (iVar6 != 0) {
      if (!bVar1) {
        *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) & 0xfffffff7;
      }
      else {
        *(uint *)(iVar6 + 4) = *(uint *)(iVar6 + 4) | 8;
        *(undefined1 *)(iVar6 + 0x5c) = 1;
      }
    }
  }
  uVar2 = param_1[0x89];
  if ((((uVar2 >> 4 & 1) == 0) && ((uVar2 >> 1 & 1) == 0)) && ((uVar2 >> 2 & 1) == 0)) {
    return 1;
  }
  return 0;
}

// FUN_00f401a0 @ 0x00f401a0 (SporeApp(V2).c:1794098)
undefined4 FUN_00f401a0(void *param_1)
{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  bool bVar6;
  
  bVar6 = true;
  if (*(int **)((int)param_1 + 0x8c) != (int *)0x0) {
    uVar3 = FUN_00f40090(param_1,*(int **)((int)param_1 + 0x8c));
    bVar6 = (char)uVar3 != '\0';
  }
  iVar1 = *(int *)((int)param_1 + 0x10);
  if (*(uint *)(iVar1 + 0x2c24) < 0x3fffffff) {
    puVar4 = (uint *)(*(uint *)(iVar1 + 0x2c24) * 0x238 + *(int *)(iVar1 + 0x2c10));
  }
  else {
    puVar4 = *(uint **)(iVar1 + 0x2c14);
  }
  puVar2 = *(uint **)(iVar1 + 0x2c14);
  puVar5 = puVar4;
  do {
    if (puVar2 == puVar4) {
      return CONCAT31((int3)((uint)puVar5 >> 8),bVar6);
    }
    uVar3 = FUN_00f40090(param_1,(int *)(puVar4 + 1));
    if ((bVar6 == false) || ((char)uVar3 == '\0')) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    do {
      puVar5 = puVar4;
      puVar4 = puVar5 + 0x8e;
      if ((*puVar5 >> 0x1e & 1) != 0) break;
    } while ((int)*puVar4 < 0);
  } while( true );
}

// FUN_00f40240 @ 0x00f40240 (SporeApp(V2).c:1794143) [frame]
bool FUN_00f40240(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  byte bVar4;
  bool bVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar9;
#define local_10 GHIDRA_FARR(int, [3], 0x10)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  undefined4 uVar8;
  
  piVar3 = param_1;
  piVar6 = (int *)FUN_00f3d780(this,(int)param_1);
  piVar7 = (int *)FUN_00b18e00(piVar6);
  local_4 = 0;
  FUN_00f3ecb0(this,param_1,piVar6,local_10);
  if (piVar7 == (int *)0x0) {
    bVar4 = 1;
  }
  else {
    uVar8 = FUN_00f3b9e0(param_1,piVar7);
    bVar4 = (byte)uVar8;
  }
  if (bVar4 == 0) {
    param_1[0x89] = param_1[0x89] | 0x10;
  }
  else {
    param_1[0x89] = param_1[0x89] & 0xffffffef;
  }
  param_1 = (int *)(bVar4 & 0xffffff01);
  if (((piVar6 != (int *)0x0) && (piVar6 = FUN_00b18530((int)piVar6), piVar6 != (int *)0x0)) &&
     (uVar8 = FUN_00f25ed0((int)piVar6), (char)uVar8 != '\0')) {
    piVar3[0x89] = piVar3[0x89] & 0xfffffffb;
    return true;
  }
  puVar1 = *(uint **)(*(int *)((int)this + 0x10) + 0x2c14);
  puVar9 = (uint *)*param_2;
  do {
    if (puVar1 == puVar9) {
      return GHIDRA_PART(uchar, param_1, 0);
    }
    if (((((uint)piVar3[0x89] >> 2 & 1) == 0) || ((puVar9[0x8a] >> 2 & 1) == 0)) &&
       (bVar5 = FUN_00f3f110(this,piVar7,local_10,piVar3,(int *)(puVar9 + 1),'\0'), !bVar5)) {
      param_1 = (int *)(uint)bVar5;
      piVar3[0x89] = piVar3[0x89] | 4;
      puVar9[0x8a] = puVar9[0x8a] | 4;
    }
    do {
      uVar2 = *puVar9;
      puVar9 = puVar9 + 0x8e;
      if ((uVar2 >> 0x1e & 1) != 0) break;
    } while ((int)*puVar9 < 0);
  } while( true );
}
#undef local_10
#undef local_4

// FUN_00f40370 @ 0x00f40370 (SporeApp(V2).c:1794204) [frame]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00f40370(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint *puVar2;
  bool bVar3;
  bool bVar4;
  uint *puVar5;
#define local_4 GHIDRA_FVAR(uint *, 0x4)
  
  bVar3 = true;
  if (param_1[0x23] != 0) {
    puVar5 = (uint *)(param_1[0x23] + 0x224);
    *puVar5 = *puVar5 & 0xfffffffb;
  }
  uVar1 = param_1[4];
  if (*(uint *)(uVar1 + 0x2c24) < 0x3fffffff) {
    puVar5 = (uint *)(*(uint *)(uVar1 + 0x2c24) * 0x238 + *(int *)(uVar1 + 0x2c10));
  }
  else {
    puVar5 = *(uint **)(uVar1 + 0x2c14);
  }
  puVar2 = *(uint **)(uVar1 + 0x2c14);
  do {
    if (puVar2 == puVar5) {
      local_4 = param_1;
      if ((int *)param_1[0x23] != (int *)0x0) {
        uVar1 = param_1[4];
        if (*(uint *)(uVar1 + 0x2c24) < 0x3fffffff) {
          local_4 = (uint *)(*(uint *)(uVar1 + 0x2c24) * 0x238 + *(int *)(uVar1 + 0x2c10));
        }
        else {
          local_4 = *(uint **)(uVar1 + 0x2c14);
        }
        bVar3 = FUN_00f40240(param_1,(int *)param_1[0x23],&local_4);
      }
      uVar1 = param_1[4];
      if (*(uint *)(uVar1 + 0x2c24) < 0x3fffffff) {
        puVar5 = (uint *)(*(uint *)(uVar1 + 0x2c24) * 0x238 + *(int *)(uVar1 + 0x2c10));
      }
      else {
        puVar5 = *(uint **)(uVar1 + 0x2c14);
      }
      puVar2 = *(uint **)(uVar1 + 0x2c14);
      do {
        if (puVar2 == puVar5) {
          if (*(int *)(DAT_016c7aa4 + 0xcc) != 2) {
            FUN_00f3d900(param_1);
          }
          return bVar3;
        }
        local_4 = puVar5;
        do {
          uVar1 = *local_4;
          local_4 = local_4 + 0x8e;
          if ((uVar1 >> 0x1e & 1) != 0) break;
        } while ((int)*local_4 < 0);
        bVar4 = FUN_00f40240(param_1,(int *)(puVar5 + 1),&local_4);
        bVar3 = (bool)(bVar3 & bVar4);
        do {
          uVar1 = *puVar5;
          puVar5 = puVar5 + 0x8e;
          if ((uVar1 >> 0x1e & 1) != 0) break;
        } while ((int)*puVar5 < 0);
      } while( true );
    }
    puVar5[0x8a] = puVar5[0x8a] & 0xfffffffb;
    do {
      uVar1 = *puVar5;
      puVar5 = puVar5 + 0x8e;
      if ((uVar1 >> 0x1e & 1) != 0) break;
    } while ((int)*puVar5 < 0);
  } while( true );
}
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f404d0 @ 0x00f404d0 (SporeApp(V2).c:1794281)
undefined1 FUN_00f404d0(void *this, int param_1, int param_2)
{
  int *piVar1;
  
  piVar1 = FUN_00f3e8a0(this,param_1);
  if (piVar1 != (int *)0x0) {
    return *(undefined1 *)(param_2 * 0x4e0 + 2 + piVar1[0x1c]);
  }
  return 0;
}

// FUN_00f40500 @ 0x00f40500 (SporeApp(V2).c:1794295) [ci_lift, code_label, regvars]
bool FUN_00f40500_ghidra(void *this, int *param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  extern uint LAB_00f40642();
  extern uint LAB_00f407c7();
  extern uint LAB_00f4095e();
  bool bVar1;
  char cVar2;
  bool bVar3;
  uint *puVar4;
  uint *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  undefined3 extraout_var;
  
  iVar8 = param_1[1];
  puVar4 = (uint *)FUN_00f3e8a0(this,iVar8);
  puVar5 = (uint *)FUN_00f3e8a0(this,param_1[2]);
  if ((param_3 != '\0') &&
     (((puVar4 == (uint *)0x0 && (iVar8 != -2)) ||
      (((puVar5 == (uint *)0x0 && (param_1[2] != -2)) &&
       (((iVar8 = *param_1, iVar8 == 9 || (iVar8 == 6)) || (iVar8 == 10)))))))) {
    param_1[0x61] = 1;
    return false;
  }
  if (puVar4 != (uint *)0x0) {
    pcVar6 = (char *)(param_2 * 0x4e0 + puVar4[0x1c]);
    if ((*pcVar6 == '\0') || ((*param_1 != 1 && (puVar4[9] == 1)))) {
      param_1[0x61] = 2;
      return false;
    }
    if ((pcVar6[2] != '\0') &&
       ((bVar1 = FUN_00f25670((int)puVar4), !bVar1 ||
        (uVar7 = FUN_00f3b2f0(*param_1), (char)uVar7 == '\0')))) {
      param_1[0x61] = 3;
      return false;
    }
  }
  switch(*param_1) {
  case 1: ;
    if ((puVar4 != (uint *)0x0) && (uVar7 = FUN_00f25490((int *)puVar4), (char)uVar7 != '\0')) {
      return true;
    }
    break;
  case 2: ;
    if (puVar4 != (uint *)0x0) {
      uVar7 = FUN_00f25490((int *)puVar4);
      cVar2 = (char)uVar7;
LAB_00f4063e: ;
      if (cVar2 != '\0') goto LAB_00f40642;
    }
    break;
  case 3: ;
    if (((puVar4 != (uint *)0x0) && (cVar2 = FUN_00f25370(puVar4), cVar2 != '\0')) &&
       (bVar1 = FUN_00f25730((int *)puVar4), !bVar1)) {
      if (*(char *)(puVar4[0x1c] + 1 + param_2 * 0x4e0) == '\0') {
        return true;
      }
      param_1[0x61] = 4;
      return false;
    }
    break;
  case 4: ;
  case 5: ;
    if ((puVar4 != (uint *)0x0) && (bVar1 = FUN_00f25670((int)puVar4), bVar1)) {
      bVar1 = true;
      puVar5 = puVar4;
LAB_00f406e1: ;
      cVar2 = FUN_00ba28a0((int)puVar5,param_2,0);
      if (CONCAT31(extraout_var,cVar2) != 5) {
        return bVar1;
      }
      param_1[0x61] = 0x10;
      return false;
    }
    break;
  case 6: ;
  case 10: ;
    if (((puVar4 == (uint *)0x0) || (uVar7 = FUN_00f25490((int *)puVar4), (char)uVar7 != '\0')) &&
       ((puVar5 == (uint *)0x0 || (uVar7 = FUN_00f25490((int *)puVar5), (char)uVar7 != '\0')))) {
      if (((puVar4 != (uint *)0x0) && (bVar1 = FUN_00f25730((int *)puVar4), bVar1)) ||
         ((puVar5 != (uint *)0x0 && (bVar1 = FUN_00f25730((int *)puVar5), bVar1)))) {
        bVar1 = false;
        param_1[0x61] = 10;
      }
      else if ((((puVar4 == (uint *)0x0) ||
                (uVar7 = FUN_00f25530((int *)puVar4), (char)uVar7 != '\0')) ||
               (puVar5 == (uint *)0x0)) ||
              (uVar7 = FUN_00f25530((int *)puVar5), (char)uVar7 != '\0')) {
        if ((int *)param_1[1] == (int *)param_1[2]) {
          iVar8 = FUN_00f416b0(this,param_2,param_1,(int *)param_1[1],0,'\x01','\0',
                               (undefined1 *)0x0,'\x01');
          bVar1 = 1 < iVar8;
          if (!bVar1) {
            param_1[0x61] = 0x13;
          }
        }
        else {
          bVar1 = true;
        }
      }
      else {
        bVar1 = false;
        param_1[0x61] = 0xc;
      }
    }
    else {
      bVar1 = false;
      if (puVar4 != (uint *)0x0) {
        iVar8 = FUN_00f25750((int *)puVar4);
        param_1[0x61] = iVar8;
      }
    }
    if (puVar5 == (uint *)0x0) {
      return bVar1;
    }
    pcVar6 = (char *)(param_2 * 0x4e0 + puVar5[0x1c]);
    if ((*pcVar6 == '\0') || (puVar5[9] == 1)) {
LAB_00f407c7: ;
      param_1[0x61] = 2;
      return false;
    }
    if (pcVar6[2] == '\0') {
      return bVar1;
    }
    bVar3 = FUN_00f25670((int)puVar5);
    if (!bVar3) goto LAB_00f4095e;
    iVar8 = *param_1;
    goto LAB_00f40952;
  case 7: ;
    if (puVar4 != (uint *)0x0) {
      uVar7 = FUN_00f25490((int *)puVar4);
      cVar2 = (char)uVar7;
      goto LAB_00f4063e;
    }
    break;
  case 8: ;
    if ((puVar4 != (uint *)0x0) && (uVar7 = FUN_00f254d0((int *)puVar4), (char)uVar7 != '\0')) {
      bVar1 = FUN_00f27730((int *)puVar4);
      if (bVar1) {
        return true;
      }
LAB_00f40642: ;
      bVar1 = FUN_00f25730((int *)puVar4);
      if (!bVar1) {
        return true;
      }
    }
    break;
  case 9: ;
    if (((puVar4 != (uint *)0x0) &&
        ((uVar7 = FUN_00f254d0((int *)puVar4), (char)uVar7 == '\0' ||
         ((bVar1 = FUN_00f27730((int *)puVar4), !bVar1 &&
          (bVar1 = FUN_00f25730((int *)puVar4), bVar1)))))) ||
       ((puVar5 != (uint *)0x0 && (cVar2 = FUN_00f25330((int)puVar5), cVar2 == '\0')))) {
      bVar1 = false;
      if ((puVar4 != (uint *)0x0) || (puVar4 = puVar5, puVar5 != (uint *)0x0)) {
        iVar8 = FUN_00f25750((int *)puVar4);
        param_1[0x61] = iVar8;
        bVar1 = false;
      }
    }
    else {
      bVar1 = true;
    }
    if ((param_1[1] == -2) || (param_1[2] == -2)) {
      bVar1 = false;
      param_1[0x61] = 0xb;
    }
    if (puVar5 == (uint *)0x0) {
      return bVar1;
    }
    iVar8 = param_2 * 0x4e0;
    if ((*(char *)(iVar8 + puVar5[0x1c]) == '\0') || (puVar5[9] == 1)) goto LAB_00f407c7;
    if (*(char *)(iVar8 + puVar5[0x1c] + 2) == '\0') {
      bVar3 = FUN_00f25670((int)puVar5);
      if (!bVar3) {
        if (puVar5[0x1c] + iVar8 == 0) {
          return bVar1;
        }
        iVar8 = *(int *)(puVar5[0x1c] + iVar8 + 0x4ac);
        if ((iVar8 != 4) && (iVar8 != 5)) {
          return bVar1;
        }
        param_1[0x61] = 0xe;
        return false;
      }
      goto LAB_00f406e1;
    }
    bVar3 = FUN_00f25670((int)puVar5);
    if (!bVar3) goto LAB_00f4095e;
    iVar8 = *param_1;
LAB_00f40952: ;
    uVar7 = FUN_00f3b2f0(iVar8);
    if ((char)uVar7 != '\0') {
      return bVar1;
    }
LAB_00f4095e: ;
    param_1[0x61] = 3;
    return false;
  case 0xb: ;
    if (puVar4 != (uint *)0x0) {
      cVar2 = FUN_00f25370(puVar4);
      goto LAB_00f4063e;
    }
    break;
  default: ;
    goto switchD_00f405e2_default;
  }
  if (puVar4 != (uint *)0x0) {
    iVar8 = FUN_00f25750((int *)puVar4);
    param_1[0x61] = iVar8;
    return false;
  }
  if (param_1[1] == -2) {
    param_1[0x61] = 0xb;
    return false;
  }
switchD_00f405e2_default: ;
  return false;
}

// FUN_00f409a0 @ 0x00f409a0 (SporeApp(V2).c:1794517) [frame]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
float10 FUN_00f409a0(int *param_1, int *param_2, double param_3_, undefined4 param_4, float *param_5)
{
  GHIDRA_FRAME(0x20);
  float param_3 = (float)param_3_;
  bool bVar1;
  float *pfVar2;
  float10 fVar3;
  float fVar4;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(float, [5], 0x14)
  
  if (*param_1 == -2) {
    fVar3 = FUN_00eed3f0(param_2,param_3,(char)param_4,'\x01',param_5);
    return fVar3;
  }
  pfVar2 = (float *)FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*param_1);
  bVar1 = FUN_00f253f0((int *)pfVar2);
  if (bVar1) {
    FUN_00f21850(pfVar2,&local_18,local_14,&local_20,&local_1c,&param_1);
    fVar4 = param_3;
    if (param_3 <= local_18) {
      fVar4 = local_18;
    }
    if (local_14[0] <= fVar4) {
      fVar4 = local_14[0];
    }
    if (param_5 != (float *)0x0) {
      if (param_3 < ghidra_p2f((void *)(param_1))) {
        *param_5 = ((param_3 - local_20) / ((ghidra_p2f((void *)(param_1)) - local_20) + 1.5258789e-05)) * 0.5;
        return (float10)fVar4;
      }
      *param_5 = ((param_3 - ghidra_p2f((void *)(param_1))) / ((local_1c - ghidra_p2f((void *)(param_1))) + 1.5258789e-05)) * 0.5
                 + 0.5;
    }
    return (float10)fVar4;
  }
  fVar3 = FUN_00eed3f0(param_2,param_3,(char)param_4,'\0',param_5);
  return fVar3;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f40ae0 @ 0x00f40ae0 (SporeApp(V2).c:1794561) [frame]
int FUN_00f40ae0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_38 GHIDRA_FARR(undefined4, [14], 0x38)
  
  iVar1 = *(int *)((int)this + 0x10);
  iVar2 = (*(int *)(iVar1 + 0x17c) - *(int *)(iVar1 + 0x178)) / 0x38;
  if (iVar2 < *(int *)(iVar1 + 0x238)) {
    puVar3 = *(undefined4 **)(iVar1 + 0x17c);
    if (puVar3 < *(undefined4 **)(iVar1 + 0x180)) {
      *(undefined4 **)(iVar1 + 0x17c) = puVar3 + 0xe;
      if (puVar3 != (undefined4 *)0x0) {
        FUN_00f257b0(puVar3);
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_00f257b0(local_38);
      FUN_00f29030((void *)(iVar1 + 0x178),*(undefined4 **)(iVar1 + 0x17c),puVar3);
    }
    iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0x17c);
    *(undefined4 *)(iVar1 + -0x38) = *param_1;
    *(undefined4 *)(iVar1 + -0x34) = param_1[1];
    *(undefined4 *)(iVar1 + -0x30) = param_1[2];
    if (*(int *)((int)this + 0x8c) != 0) {
      FUN_00f3b5e0((float *)(*(int *)((int)this + 0x8c) + 4),
                   *(float *)(*(int *)((int)this + 0x8c) + 0x20));
    }
    return iVar2;
  }
  return -1;
}
#undef local_38

// FUN_00f40bb0 @ 0x00f40bb0 (SporeApp(V2).c:1794598) [vcall_this]
void FUN_00f40bb0(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  if ((((param_1 != (int *)0x0) && (piVar2 = FUN_00f3e8a0(this,*param_1), piVar2 != (int *)0x0)) &&
      (uVar3 = FUN_00efc520(), uVar3 < (uint)((piVar2[0x1d] - piVar2[0x1c]) / 0x4e0))) &&
     ((iVar1 = piVar2[0x1c], param_2 != (int *)0x0 &&
      (iVar4 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x1186577), iVar4 != 0)))) {
    *(bool *)(iVar4 + 0x78) = *(char *)(uVar3 * 0x4e0 + iVar1) == '\0';
  }
  return;
}

// FUN_00f40c20 @ 0x00f40c20 (SporeApp(V2).c:1794617)
void FUN_00f40c20(void *this, uint param_1, uint *param_2)
{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint *this_00;
  uint *puVar5;
  
  this_00 = param_2;
  if (param_1 == 0xfffffffe) {
    puVar5 = (uint *)((int)this + 0x8c);
    puVar1 = (uint *)param_2[1];
    if ((uint *)param_2[2] <= puVar1) {
      param_2 = puVar5;
      FUN_00b96600(this_00,puVar1,puVar5);
      return;
    }
    param_2[1] = (uint)(puVar1 + 1);
    if (puVar1 != (uint *)0x0) {
      *puVar1 = *puVar5;
      return;
    }
  }
  else {
    iVar2 = *(int *)((int)this + 0x10);
    if (*(uint *)(iVar2 + 0x2c24) < 0x3fffffff) {
      puVar5 = (uint *)(*(uint *)(iVar2 + 0x2c24) * 0x238 + *(int *)(iVar2 + 0x2c10));
    }
    else {
      puVar5 = *(uint **)(iVar2 + 0x2c14);
    }
    puVar1 = *(uint **)(iVar2 + 0x2c14);
joined_r0x00f40c92: ;
    if (puVar1 != puVar5) {
      param_2 = puVar5 + 1;
      if (puVar5[1] == param_1) {
        piVar3 = (int *)this_00[1];
        if (piVar3 < (int *)this_00[2]) {
          this_00[1] = (uint)(piVar3 + 1);
          if (piVar3 != (int *)0x0) {
            *piVar3 = (int)param_2;
          }
        }
        else {
          FUN_00b96600(this_00,piVar3,&param_2);
        }
      }
      do {
        uVar4 = *puVar5;
        puVar5 = puVar5 + 0x8e;
        if ((uVar4 >> 0x1e & 1) != 0) break;
      } while ((int)*puVar5 < 0);
      goto joined_r0x00f40c92;
    }
  }
  return;
}

// FUN_00f40d00 @ 0x00f40d00 (SporeApp(V2).c:1794679) [vcall_this]
undefined1 FUN_00f40d00(void *this, int *param_1, int *param_2)
{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  int *this_00;
  char cVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  undefined1 local_5;
  
  this_00 = param_2;
  local_5 = 0;
  FUN_00e25bd0(param_2,(int *)*param_2,(int *)param_2[1]);
  if (param_1 == (int *)0xfffffffe) {
    iVar5 = FUN_00b3d300();
    piVar6 = (int *)FUN_00b1fdb0(iVar5);
    if ((piVar6 != (int *)0x0) && (cVar4 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6)), cVar4 == '\0')) {
      param_1 = piVar6;
      (**(code **)*piVar6)((void *)(piVar6));
      FUN_00e1c7f0(this_00,(int *)&param_1);
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
    }
    return 1;
  }
  iVar5 = *(int *)((int)this + 0x10);
  if (*(uint *)(iVar5 + 0x2c24) < 0x3fffffff) {
    puVar7 = (uint *)(*(uint *)(iVar5 + 0x2c24) * 0x238 + *(int *)(iVar5 + 0x2c10));
  }
  else {
    puVar7 = *(uint **)(iVar5 + 0x2c14);
  }
  puVar1 = *(uint **)(iVar5 + 0x2c14);
  do {
    if (puVar1 == puVar7) {
      return local_5;
    }
    if ((int *)puVar7[1] == param_1) {
      local_5 = 1;
      piVar6 = (int *)FUN_00f3d780(this,(int)(puVar7 + 1));
      if (piVar6 != (int *)0x0) {
        iVar5 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x175cdc9);
        if ((iVar5 != 0) && (*(int *)(iVar5 + 0x38) == 9)) {
          piVar6 = (int *)FUN_00f20d20(piVar6);
        }
        if ((piVar6 != (int *)0x0) && (cVar4 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6)), cVar4 == '\0')) {
          param_2 = piVar6;
          (**(code **)*piVar6)((void *)(piVar6));
          piVar2 = (int *)this_00[1];
          if (piVar2 < (int *)this_00[2]) {
            this_00[1] = (int)(piVar2 + 1);
            if (piVar2 != (int *)0x0) {
              *piVar2 = (int)piVar6;
              (**(code **)*piVar6)((void *)(piVar6));
            }
          }
          else {
            FUN_00aea5d0(this_00,piVar2,(int *)&param_2);
            piVar6 = param_2;
          }
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
        }
      }
    }
    do {
      uVar3 = *puVar7;
      puVar7 = puVar7 + 0x8e;
      if ((uVar3 >> 0x1e & 1) != 0) break;
    } while ((int)*puVar7 < 0);
  } while( true );
}

// FUN_00f40ea0 @ 0x00f40ea0 (SporeApp(V2).c:1794759) [vcall_this]
undefined4 FUN_00f40ea0(void *this, int *param_1)
{
  float10 fVar1;
  
  (**(code **)(*param_1 + 0x20))((void *)(param_1));
  fVar1 = FUN_00f3e910(ghidra_p2f((void *)(this)));
  if (fVar1 < (float10)1) {
    return 1;
  }
  return 0;
}

// FUN_00f40ed0 @ 0x00f40ed0 (SporeApp(V2).c:1794774) [code_label, frame, regvars]
undefined4 FUN_00f40ed0(void *this, int *param_1, int *param_2, int param_3_, int param_4_)
{
  GHIDRA_FRAME(0x28);
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  extern uint LAB_00f40fda();
  extern uint LAB_00f410bc();
  int iVar1;
  int *piVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *piVar8;
  int *piVar9;
  undefined3 extraout_var_01;
  bool bVar10;
  int *piVar11;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FARR(int, [3], 0x20)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(int, [3], 0x10)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = param_1;
  bVar10 = param_2 != (int *)0x0;
  piVar4 = (int *)FUN_00f3d780(this,(int)param_1);
  if (piVar4 == (int *)0x0) {
    return 1;
  }
  piVar5 = (int *)FUN_00b18e00(piVar4);
  local_14 = 0;
  FUN_00f3ecb0(this,piVar2,piVar4,local_20);
  piVar4 = *(int **)((int)this + 0x8c);
  if ((((piVar4 != (int *)0x0) && (piVar2 != piVar4)) && (piVar4 != param_2)) &&
     ((param_3 == '\0' || ((char)piVar4[0x82] == '\0')))) {
    if (param_4 == '\0') {
      bVar3 = FUN_00f3f110(this,piVar5,local_20,piVar2,piVar4,bVar10);
      piVar4 = (int *)CONCAT31(extraout_var_00,bVar3);
      if (bVar3) goto LAB_00f40fda;
    }
    else {
      local_4 = 0;
      piVar4 = (int *)FUN_00f3d780(this,(int)piVar4);
      piVar6 = (int *)FUN_00b18e00(piVar4);
      piVar4 = local_10;
      piVar7 = (int *)FUN_00ae66d0(piVar6);
      FUN_00f3ecb0(this,*(int **)((int)this + 0x8c),piVar7,piVar4);
      bVar3 = FUN_00f3f110(this,piVar6,local_10,*(int **)((int)this + 0x8c),piVar2,bVar10);
      piVar4 = (int *)CONCAT31(extraout_var,bVar3);
      if (bVar3) goto LAB_00f40fda;
    }
    return (uint)piVar4 & 0xffffff00;
  }
LAB_00f40fda: ;
  if (piVar5 != (int *)0x0) {
    iVar1 = *(int *)((int)this + 0x10);
    if (*(uint *)(iVar1 + 0x2c24) < 0x3fffffff) {
      piVar4 = (int *)(*(uint *)(iVar1 + 0x2c24) * 0x238 + *(int *)(iVar1 + 0x2c10));
    }
    else {
      piVar4 = *(int **)(iVar1 + 0x2c14);
    }
    piVar6 = *(int **)(iVar1 + 0x2c14);
    piVar7 = piVar4;
    while (piVar6 != piVar7) {
      piVar4 = piVar7 + 1;
      param_1 = piVar7;
      if (((piVar2 != piVar4) && (piVar4 != param_2)) &&
         ((param_3 == '\0' || ((char)piVar7[0x83] == '\0')))) {
        if (param_4 == '\0') {
          piVar7 = local_20;
          piVar8 = piVar5;
          piVar11 = piVar2;
        }
        else {
          local_4 = 0;
          piVar8 = (int *)FUN_00f3d780(this,(int)piVar4);
          piVar8 = (int *)FUN_00b18e00(piVar8);
          piVar11 = local_10;
          piVar9 = (int *)FUN_00ae66d0(piVar8);
          FUN_00f3ecb0(this,piVar4,piVar9,piVar11);
          if ((param_3 != '\0') && ((char)piVar7[0x83] != '\0')) goto LAB_00f410bc;
          piVar7 = local_10;
          piVar11 = piVar4;
          piVar4 = piVar2;
        }
        bVar3 = FUN_00f3f110(this,piVar8,piVar7,piVar11,piVar4,bVar10);
        piVar4 = (int *)CONCAT31(extraout_var_01,bVar3);
        if (!bVar3) return (uint)piVar4 & 0xffffff00;
      }
LAB_00f410bc: ;
      piVar4 = (int *)FUN_00f3c120(&param_1,&local_24);
      piVar7 = param_1;
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_4

// FUN_00f410f0 @ 0x00f410f0 (SporeApp(V2).c:1794875)
void FUN_00f410f0(void *this, int param_1)
{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)(param_1 * 0x238 + *(int *)this);
  uVar1 = puVar3[0x84];
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  FUN_00dfb850(puVar3[0xb],puVar3[0xc]);
  uVar1 = puVar3[0xb];
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  *puVar3 = *puVar3 & 0xc0000000 | *(uint *)((int)this + 0x18) & 0x3fffffff | 0x80000000;
  *(int *)((int)this + 0x18) = param_1;
  if (*(int *)((int)this + 0x14) == param_1) {
    iVar2 = FUN_00f3c160(this,param_1);
    *(int *)((int)this + 0x14) = iVar2;
  }
  return;
}

// FUN_00f41180 @ 0x00f41180 (SporeApp(V2).c:1794903)
void FUN_00f41180(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  
  iVar2 = *(int *)((int)this + 0x8c);
  iVar8 = *(int *)((int)this + 0x10);
  puVar6 = *(uint **)(iVar8 + 0x2c14);
  if (*(uint *)(iVar8 + 0x2c24) < 0x3fffffff) {
    puVar6 = (uint *)(*(uint *)(iVar8 + 0x2c24) * 0x238 + *(int *)(iVar8 + 0x2c10));
  }
  iVar5 = FUN_00ef1990(puVar6,*(uint **)(iVar8 + 0x2c14));
  FUN_00473810(param_1,iVar5 + (uint)(iVar2 != 0));
  iVar5 = 0;
  if (*(uint *)(iVar8 + 0x2c24) < 0x3fffffff) {
    puVar6 = (uint *)(*(uint *)(iVar8 + 0x2c24) * 0x238 + *(int *)(iVar8 + 0x2c10));
  }
  else {
    puVar6 = *(uint **)(iVar8 + 0x2c14);
  }
  puVar3 = *(uint **)(iVar8 + 0x2c14);
  if (puVar3 != puVar6) {
    iVar8 = 0;
    iVar5 = 0;
    do {
      puVar7 = (uint *)(*param_1 + iVar8);
      *puVar7 = puVar6[2];
      puVar7[1] = puVar6[3];
      iVar5 = iVar5 + 1;
      puVar7[2] = puVar6[4];
      iVar8 = iVar8 + 0xc;
      do {
        uVar4 = *puVar6;
        puVar6 = puVar6 + 0x8e;
        if ((uVar4 >> 0x1e & 1) != 0) break;
      } while ((int)*puVar6 < 0);
    } while (puVar3 != puVar6);
  }
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)(*param_1 + iVar5 * 0xc);
    *puVar1 = *(undefined4 *)(iVar2 + 4);
    puVar1[1] = *(undefined4 *)(iVar2 + 8);
    puVar1[2] = *(undefined4 *)(iVar2 + 0xc);
  }
  return;
}

// FUN_00f41270 @ 0x00f41270 (SporeApp(V2).c:1794959)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00f41270(void *this, undefined4 *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = DAT_016c7aa4;
  if (*(int *)(DAT_016c7aa4 + 0xcc) == 1) {
    if (*(int *)((int)this + 0x18) == 0) {
      if (*(int **)((int)this + 0x8c) == (int *)0x0) {
        uVar2 = 2;
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_00f3ff70(this,*(int **)((int)this + 0x8c));
        if ((char)uVar1 == '\0') {
          uVar2 = 3;
        }
        else if (*(int *)((int)this + 0x4c) == *(int *)((int)this + 0x50)) {
          uVar2 = 4;
        }
        else {
          uVar1 = FUN_00f3b420((int)this);
          if (((char)uVar1 != '\0') || (*(char *)((int)this + 0x85) != '\0')) {
            return CONCAT31((int3)(uVar1 >> 8),1);
          }
          uVar2 = 5;
        }
      }
    }
  }
  else {
    uVar2 = 1;
  }
  if (param_1 == (undefined4 *)0x0) {
    return uVar1 & 0xffffff00;
  }
  *param_1 = uVar2;
  return uVar1 & 0xffffff00;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f41300 @ 0x00f41300 (SporeApp(V2).c:1795003) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f41300(int param_1)
{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(int *)(DAT_016c7aa4 + 0xcc) == 1) {
    (**(code **)(*(int *)PTR_PTR_015ad298 + 0x20))((void *)(PTR_PTR_015ad298), 0);
  }
  FUN_00693230(*(int *)(param_1 + 0x94),*(uint *)(param_1 + 0x98));
  *(undefined4 *)(param_1 + 0x9c) = 0;
  FUN_00961d60(*(int *)(param_1 + 0xb4),*(uint *)(param_1 + 0xb8));
  *(undefined4 *)(param_1 + 0xbc) = 0;
  iVar3 = *(int *)(param_1 + 0x8c);
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 0x20c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00dfb850(*(uint *)(iVar3 + 0x28),*(uint *)(iVar3 + 0x2c));
    iVar1 = *(int *)(iVar3 + 0x28);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380(iVar3);
  }
  uVar4 = 0xe9cb8ba;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  pvVar2 = (void *)FUN_00b3d300();
  FUN_00b227c0(pvVar2,uVar4);
  uVar4 = 0x74e0069;
  pvVar2 = (void *)FUN_00b3d300();
  FUN_00b227c0(pvVar2,uVar4);
  uVar4 = 0x7b38ba7;
  pvVar2 = (void *)FUN_00b3d300();
  FUN_00b227c0(pvVar2,uVar4);
  pvVar2 = (void *)FUN_00b3d300();
  FUN_00b25fe0(pvVar2);
  iVar3 = FUN_00b3d300();
  FUN_00b22960(iVar3);
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f41420 @ 0x00f41420 (SporeApp(V2).c:1795050)
uint FUN_00f41420(void *this, int *param_1, int *param_2, int param_3_, int param_4_)
{
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_00eeca30((int)param_1);
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_00f3b9e0(param_1,piVar1);
    if ((char)uVar2 == '\0') {
      param_1[0x89] = param_1[0x89] | 0x10;
      return uVar2;
    }
    param_1[0x89] = param_1[0x89] & 0xffffffef;
  }
  uVar2 = FUN_00f3ff70(this,param_1);
  if ((char)uVar2 == '\0') {
    param_1[0x89] = param_1[0x89] | 2;
    return uVar2;
  }
  param_1[0x89] = param_1[0x89] & 0xfffffffd;
  uVar2 = FUN_00f40ed0(this,param_1,param_2,param_3,param_4);
  if ((char)uVar2 == '\0') {
    param_1[0x89] = param_1[0x89] | 4;
    return uVar2;
  }
  param_1[0x89] = param_1[0x89] & 0xfffffffb;
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_00f414b0 @ 0x00f414b0 (SporeApp(V2).c:1795082) [frame, vcall_this]
undefined4 FUN_00f414b0(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
#define local_12 GHIDRA_FVAR(bool, 0x12)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar6 = *(int **)((int)param_1 + 0x8c);
  local_12 = true;
  if ((piVar6 != (int *)0x0) && (((uint)piVar6[0x89] >> 2 & 1) != 0)) {
    uVar4 = FUN_00f40ed0(param_1,piVar6,(int *)0x0,'\0','\0');
    puVar5 = (uint *)(*(int *)((int)param_1 + 0x8c) + 0x224);
    if ((char)uVar4 == '\0') {
      *puVar5 = *puVar5 | 4;
    }
    else {
      *puVar5 = *puVar5 & 0xfffffffb;
    }
    piVar6 = (int *)FUN_00f3d780(param_1,*(int *)((int)param_1 + 0x8c));
    if (piVar6 != (int *)0x0) {
      uVar7 = FUN_00edfde0(*(int *)((int)param_1 + 0x8c));
      FUN_00f3bbd0(piVar6,(char)uVar7 == '\0');
    }
    local_12 = (char)uVar4 != '\0';
  }
  iVar8 = *(int *)((int)param_1 + 0x10);
  if (*(uint *)(iVar8 + 0x2c24) < 0x3fffffff) {
    puVar5 = (uint *)(*(uint *)(iVar8 + 0x2c24) * 0x238 + *(int *)(iVar8 + 0x2c10));
  }
  else {
    puVar5 = *(uint **)(iVar8 + 0x2c14);
  }
  puVar1 = *(uint **)(iVar8 + 0x2c14);
  puVar9 = puVar5;
  do {
    if (puVar1 == puVar5) {
      return CONCAT31((int3)((uint)puVar9 >> 8),local_12);
    }
    if ((puVar5[0x8a] >> 2 & 1) != 0) {
      uVar4 = FUN_00f40ed0(param_1,(int *)(puVar5 + 1),(int *)0x0,'\0','\0');
      if ((char)uVar4 == '\0') {
        puVar5[0x8a] = puVar5[0x8a] | 4;
      }
      else {
        puVar5[0x8a] = puVar5[0x8a] & 0xfffffffb;
      }
      if (puVar5 + 1 == *(uint **)((int)param_1 + 0x8c)) {
        iVar8 = FUN_00b3d300();
        piVar6 = (int *)FUN_00b1fdb0(iVar8);
      }
      else {
        piVar6 = (int *)0x0;
        sym_1_find_082850((void *)((int)param_1 + 0xb0),local_8,puVar5 + 0x8b);
        if (*(int *)(*(int *)((int)param_1 + 0xb4) + *(int *)((int)param_1 + 0xb8) * 4) !=
            local_8[0]) {
          piVar6 = *(int **)(local_8[0] + 4);
        }
      }
      if (piVar6 != (int *)0x0) {
        uVar2 = puVar5[0x8a];
        if ((((uVar2 >> 4 & 1) == 0) && ((uVar2 >> 1 & 1) == 0)) && ((uVar2 >> 2 & 1) == 0)) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        piVar6 = (int *)FUN_00b18e00(piVar6);
        *(bool *)((int)piVar6 + 0x6e) = bVar3;
        iVar8 = (**(code **)(*piVar6 + 0xac))((void *)(piVar6));
        if (iVar8 != 0) {
          if (!bVar3) {
            *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) & 0xfffffff7;
          }
          else {
            *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) | 8;
            *(undefined1 *)(iVar8 + 0x5c) = 1;
          }
        }
      }
      if ((local_12 == false) || (local_12 = true, (char)uVar4 == '\0')) {
        local_12 = false;
      }
    }
    do {
      puVar9 = puVar5;
      puVar5 = puVar9 + 0x8e;
      if ((*puVar9 >> 0x1e & 1) != 0) break;
    } while ((int)*puVar5 < 0);
  } while( true );
}
#undef local_12
#undef local_8

// FUN_00f41820 @ 0x00f41820 (SporeApp(V2).c:1795262) [vcall_this]
#undef DAT_016c87f8
#undef DAT_016c87fc
#undef DAT_016c8800
#define DAT_016c87f8 (*(float *)GIMG(0x16c87f8))
#define DAT_016c87fc (*(float *)GIMG(0x16c87fc))
#define DAT_016c8800 (*(float *)GIMG(0x16c8800))
void FUN_00f41820(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *param_1;
  FUN_00f3fd90(this,param_1);
  if (iVar1 == -2) {
    iVar2 = *(int *)((int)this + 0x10);
    *(undefined4 *)(iVar2 + 0x150) = DAT_016c87f8;
    *(undefined4 *)(iVar2 + 0x154) = DAT_016c87fc;
    *(undefined4 *)(iVar2 + 0x158) = DAT_016c8800;
  }
  else {
    FUN_00f410f0((void *)(*(int *)((int)this + 0x10) + 0x2c10),param_1[0x8a]);
  }
  piVar3 = (int *)GetServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x7311ff7,iVar1,0);
  return;
}
#undef DAT_016c87f8
#undef DAT_016c87fc
#undef DAT_016c8800
#define DAT_016c87f8 (*(undefined4 *)GIMG(0x16c87f8))
#define DAT_016c87fc (*(undefined4 *)GIMG(0x16c87fc))
#define DAT_016c8800 (*(undefined4 *)GIMG(0x16c8800))

// FUN_00f41890 @ 0x00f41890
/* GHIDRA-STUB: body failed to compile as C: request for member 'field_0xad29' in something not a structure or union @@ piVar9 = (int *)&Rsrc_Icon_b_409.field_0xad29; */
void FUN_00f41890_ghidra(void *this, int *param_1)
{
  ghidra_unimplemented("FUN_00f41890_ghidra");
}
#if 0
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  void *this_00;
  undefined4 uVar7;
  int in_XMM0_Da;
  int **ppiVar8;
  int *piVar9;
  int *piVar10;
  int *local_8 [2];
  
  piVar2 = param_1;
  piVar3 = FUN_00f3e8a0(this,*param_1);
  FUN_00f3b440((float)piVar2[9]);
  ppiVar8 = local_8;
  piVar2[8] = in_XMM0_Da;
  sym_1_find_082850((void *)((int)this + 0xb0),ppiVar8,(uint *)(piVar2 + 0x8a));
  if (*(int **)(*(int *)((int)this + 0xb4) + *(int *)((int)this + 0xb8) * 4) != local_8[0]) {
    piVar9 = (int *)0xf418f0;
    piVar4 = (int *)FUN_00efc910();
    if (piVar4 == piVar2) {
      piVar9 = (int *)0x0;
      ppiVar8 = (int **)0xf41903;
      (**(code **)(*(int *)PTR_PTR_015ad298 + 0x20))();
    }
    piVar4 = (int *)local_8[0][1];
    param_1 = piVar4;
    if (piVar4 != (int *)0x0) {
      piVar9 = (int *)&Rsrc_Icon_b_409.field_0xad29;
      ppiVar8 = (int **)0xf4191c;
      iVar5 = (**(code **)(*piVar4 + 0xc))();
      if ((iVar5 != 0) && (piVar10 = *(int **)(iVar5 + 0x54), piVar10 != (int *)0x0)) {
        pvVar6 = (void *)FUN_00b3d300();
        ppiVar8 = (int **)0xf41936;
        FUN_00b225d0(pvVar6,piVar10);
        piVar1 = *(int **)(iVar5 + 0x54);
        piVar9 = piVar10;
        if (piVar1 != (int *)0x0) {
          *(undefined4 *)(iVar5 + 0x54) = 0;
          piVar9 = (int *)0xf4194b;
          (**(code **)(*piVar1 + 4))();
        }
      }
    }
    pvVar6 = (void *)((int)this + 0x90);
    sym_1_find_082850(pvVar6,(undefined4 *)&stack0xffffffdc,(uint *)&param_1);
    FUN_01068380(pvVar6,(int *)local_8,(int)ppiVar8,piVar9);
    this_00 = (void *)FUN_00b3d300();
    FUN_00b225d0(this_00,piVar4);
    uVar7 = FUN_00efc520();
    piVar9 = (int *)FUN_00f3fa20(piVar3,(float *)piVar3,uVar7);
    local_8[0] = piVar9;
    param_1 = (int *)FUN_00b6ff20((void *)((int)this + 0xb0),(uint *)(piVar2 + 0x8a));
    piVar3 = (int *)*param_1;
    if (piVar9 != piVar3) {
      if (piVar9 != (int *)0x0) {
        (**(code **)*piVar9)();
      }
      *param_1 = (int)piVar9;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
    }
    piVar3 = (int *)FUN_00b474c0(pvVar6,(uint *)local_8);
    *piVar3 = piVar2[0x8a];
    FUN_00f3da90(this,piVar2);
    FUN_00f40bb0(this,piVar2,piVar9);
  }
  return;
#endif

// FUN_00f41a10 @ 0x00f41a10 (SporeApp(V2).c:1795366)
void FUN_00f41a10(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = FUN_00f3e8a0(this,param_1);
  if (piVar3 != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xb4);
    piVar3 = (int *)*piVar4;
    if (piVar3 == (int *)0x0) {
      piVar4 = piVar4 + 1;
      iVar1 = *piVar4;
      while (iVar1 == 0) {
        piVar4 = piVar4 + 1;
        iVar1 = *piVar4;
      }
      piVar3 = (int *)*piVar4;
    }
    piVar2 = *(int **)(*(int *)((int)this + 0xb4) + *(int *)((int)this + 0xb8) * 4);
    while (piVar3 != piVar2) {
      iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0x2c10);
      if (*(int *)(*piVar3 * 0x238 + 4 + iVar1) == param_1) {
        FUN_00f41890(this,(int *)(*piVar3 * 0x238 + 4 + iVar1));
      }
      for (piVar3 = (int *)piVar3[2]; piVar3 == (int *)0x0; piVar3 = (int *)*piVar3) {
        piVar3 = piVar4 + 1;
        piVar4 = piVar4 + 1;
      }
    }
  }
  return;
}

// FUN_00f41aa0 @ 0x00f41aa0 (SporeApp(V2).c:1795404) [frame]
uint * FUN_00f41aa0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar1 = *(uint **)this;
  puVar2 = *(uint **)((int)this + 4);
  puVar4 = (uint *)FUN_00d01260((int)puVar1,(int)puVar2,param_1);
  if ((puVar4 == puVar2) || (*param_1 < *puVar4)) {
    uVar3 = *param_1;
    local_8[1] = 0;
    puVar5 = puVar4;
    puVar6 = puVar2;
    if ((puVar4 != puVar2) && (uVar3 < *puVar4)) {
      puVar5 = puVar1;
      puVar6 = puVar4;
    }
    local_8[0] = uVar3;
    puVar4 = (uint *)FUN_00d01260((int)puVar5,(int)puVar6,local_8);
    if ((puVar4 == puVar2) || (uVar3 < *puVar4)) {
      puVar4 = (uint *)FUN_00c797b0(this,puVar4,local_8);
    }
  }
  return puVar4 + 1;
}
#undef local_8

// FUN_00f41b30 @ 0x00f41b30 (SporeApp(V2).c:1795438) [frame]
void FUN_00f41b30(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  uint uVar2;
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  uVar1 = *(uint *)this;
  if (((uVar1 == 0) || (*(int *)(uVar1 - 4) != 0)) &&
     ((uVar2 = *param_1, uVar2 == 0 || (*(int *)(uVar2 - 4) != 0)))) {
    *(uint *)this = uVar2;
    *param_1 = uVar1;
    uVar1 = *(uint *)((int)this + 4);
    *(uint *)((int)this + 4) = param_1[1];
    param_1[1] = uVar1;
    uVar1 = *(uint *)((int)this + 8);
    *(uint *)((int)this + 8) = param_1[2];
    param_1[2] = uVar1;
    return;
  }
  FUN_00f3de30(local_14,this);
  FUN_00dfcb00(this,param_1);
  FUN_00dfcb00(param_1,local_14);
  FUN_00dfb380(local_14);
  return;
}
#undef local_14

// FUN_00f41bb0 @ 0x00f41bb0 (SporeApp(V2).c:1795467) [ci_lift, regvars, vcall_this]
void FUN_00f41bb0_ghidra(void *param_1, uint *param_2)
{
  int *in_EAX;
  int iVar1;
  undefined *puVar2;
  void *pvVar3;
  void *pvVar4;
  int *piVar5;
  
  if (((in_EAX != (int *)0x0) && (iVar1 = (**(code **)(*in_EAX + 0xc))((void *)(in_EAX), 0x175cdc9), iVar1 != 0)) &&
     (*(int *)(iVar1 + 0x38) == 9)) {
    return;
  }
  puVar2 = (undefined *)(**(code **)(*in_EAX + 0x20))((void *)(in_EAX));
  if ((int)puVar2 < 0x3a2511f) {
    if (puVar2 != (undefined *)0x3a2511e) {
      if ((int)puVar2 < 0x18eb45f) {
        if (puVar2 == (undefined *)0x18eb45e) {
          pvVar3 = (void *)FUN_00ac8960(in_EAX);
          pvVar4 = (void *)FUN_00401090();
          pvVar4 = FUN_004df550(pvVar4,param_2);
          if (pvVar4 == (void *)0x0) {
            return;
          }
          FUN_00c222f0(pvVar3,(int)pvVar4);
          if ((*(uint *)((int)pvVar3 + 0xb58) >> 9 & 1) == 0) {
            return;
          }
          pvVar3 = (void *)FUN_00401090();
          FUN_004df3e0(pvVar3,(int)pvVar4);
          return;
        }
        if (puVar2 == &DAT_018c6de8) {
          iVar1 = FUN_00ae6760(in_EAX);
          (**(code **)(*(int *)(iVar1 + 0x34) + 0x94))((void *)(iVar1 + 0x34), param_2);
          return;
        }
        if (puVar2 != &DAT_018c88e4) {
          return;
        }
      }
      else {
        if (puVar2 == (undefined *)0x18ebadc) {
          pvVar3 = (void *)FUN_00b67740(in_EAX);
          FUN_00c37180(pvVar3,(int *)param_2,1);
          return;
        }
        if (puVar2 != (undefined *)0x2a8fb3f) {
          return;
        }
      }
    }
  }
  else if ((int)puVar2 < 0x74e006a) {
    if ((puVar2 != (undefined *)0x74e0069) && (puVar2 != (undefined *)0x403df5c)) {
      if (puVar2 != (undefined *)0x70703b3) {
        return;
      }
      iVar1 = FUN_00b67720(in_EAX);
      (**(code **)(*(int *)(iVar1 + 0x34) + 0x94))((void *)(iVar1 + 0x34), param_2);
      return;
    }
  }
  else if (puVar2 != (undefined *)0x7b38ba7) {
    return;
  }
  piVar5 = (int *)FUN_006c0200((int)in_EAX);
  FUN_00f41890(param_1,piVar5);
  return;
}

// FUN_00f41cf0 @ 0x00f41cf0 (SporeApp(V2).c:1795541) [vcall_this]
#undef DAT_016065d8
#undef DAT_016065dc
#undef DAT_016065ec
#undef DAT_016065f0
#undef DAT_016065f8
#define DAT_016065d8 (*(undefined4 *)GIMG(0x16065d8))
#define DAT_016065dc (*(int * *)GIMG(0x16065dc))
#define DAT_016065ec (*(undefined4 *)GIMG(0x16065ec))
#define DAT_016065f0 (*(undefined4 *)GIMG(0x16065f0))
#define DAT_016065f8 (*(undefined1 *)GIMG(0x16065f8))
void FUN_00f41cf0(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_00f41300(param_1);
  FUN_00f3c420(param_1);
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  puVar2 = *(undefined4 **)(param_1 + 0xd0);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xd0) = 0;
    iVar3 = puVar2[1];
    puVar2[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      puVar2[1] = 1;
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
  }
  DAT_016065ec = 0;
  FUN_00e25bd0(&DAT_016065d8,DAT_016065d8,DAT_016065dc);
  piVar1 = DAT_016065fc;
  DAT_016065f0 = DAT_016065f0 + 1;
  DAT_016065f8 = 1;
  if (DAT_016065fc != (int *)0x0) {
    DAT_016065fc = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00ef29c0();
  piVar1 = *(int **)(param_1 + 0xd4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xd4) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0xd8),*(int *)(param_1 + 0xdc),
                 *(uint *)(param_1 + 0xe0),*(undefined4 *)(param_1 + 0xe4));
  }
  return;
}
#undef DAT_016065d8
#undef DAT_016065dc
#undef DAT_016065ec
#undef DAT_016065f0
#undef DAT_016065f8
#define DAT_016065d8 (*(int *)GIMG(0x16065d8))
#define DAT_016065dc (*(int *)GIMG(0x16065dc))
#define DAT_016065ec (*(uint *)GIMG(0x16065ec))
#define DAT_016065f0 (*(uint *)GIMG(0x16065f0))
#define DAT_016065f8 (*(char *)GIMG(0x16065f8))

// FUN_00f41dc0 @ 0x00f41dc0 (SporeApp(V2).c:1795586) [code_label, frame]
char FUN_00f41dc0(void *this, int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00f41ecb();
  extern uint LAB_00f41f9b();
  extern uint LAB_00f42009();
  extern uint LAB_00f42013();
  bool bVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
#define local_6 GHIDRA_FVAR(char, 0x6)
  
  iVar8 = param_2;
  piVar2 = param_1;
  local_6 = '\x01';
  param_1[0x61] = -1;
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  bVar1 = false;
  if (param_3 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(param_3 + 4);
  }
  iVar7 = piVar2[3] - iVar7;
  switch(*piVar2) {
  case 1: ;
  case 2: ;
  case 3: ;
  case 4: ;
  case 5: ;
  case 7: ;
  case 8: ;
  case 0xb: ;
    break;
  case 6: ;
  case 9: ;
  case 10: ;
    iVar6 = FUN_00f416b0(this,param_2,piVar2,(int *)piVar2[2],param_3,'\0','\0',
                         (undefined1 *)&param_1,'\x01');
    if (iVar6 < iVar7) {
      if ((((iVar6 == 0) && ((char)param_1 != '\0')) && (piVar2[0x61] == -1)) &&
         ((param_3 != 0 && (uVar4 = FUN_00f3b370(*piVar2), (char)uVar4 != '\0')))) {
        iVar6 = piVar2[2];
        cVar3 = FUN_00f404d0(this,iVar6,iVar8);
        if ((cVar3 == '\0') &&
           ((piVar5 = FUN_00f3e8a0(this,iVar6), piVar5 != (int *)0x0 &&
            (uVar4 = FUN_00f25ed0((int)piVar5), (char)uVar4 != '\0')))) goto LAB_00f41ecb;
      }
      local_6 = '\0';
      piVar2[0x61] = 0x11;
    }
    else {
      if (param_3 == 0) {
        if (piVar2[3] != 0) goto LAB_00f41ecb;
      }
      else {
        iVar6 = piVar2[3];
      }
      if (iVar6 == 0) {
        local_6 = '\0';
        piVar2[0x61] = 0x14;
      }
    }
LAB_00f41ecb: ;
    if (piVar2[1] == piVar2[2]) {
      bVar1 = true;
    }
    break;
  default: ;
    goto switchD_00f41e15_default;
  }
  param_2 = FUN_00f416b0(this,iVar8,piVar2,(int *)piVar2[1],param_3,'\0','\0',(undefined1 *)&param_1
                         ,'\x01');
  if (param_2 < iVar7) {
    if (local_6 != '\0') {
      if (((param_2 == 0) && ((char)param_1 != '\0')) &&
         ((piVar2[0x61] == -1 &&
          ((param_3 != 0 && (uVar4 = FUN_00f3b370(*piVar2), (char)uVar4 != '\0')))))) {
        iVar6 = piVar2[1];
        cVar3 = FUN_00f404d0(this,iVar6,iVar8);
        if ((cVar3 == '\0') &&
           ((piVar5 = FUN_00f3e8a0(this,iVar6), piVar5 != (int *)0x0 &&
            (uVar4 = FUN_00f25ed0((int)piVar5), (char)uVar4 != '\0')))) goto LAB_00f42013;
      }
      local_6 = '\0';
      if (piVar2[0x61] == -1) {
        piVar2[0x61] = 0x11;
      }
    }
  }
  else if (param_3 == 0) {
    if (piVar2[3] == 0) {
      if (param_2 == 0) goto LAB_00f41f9b;
      piVar5 = FUN_00f3e8a0(this,piVar2[1]);
      if ((((piVar5 != (int *)0x0) && (uVar4 = FUN_00f25ed0((int)piVar5), (char)uVar4 != '\0')) &&
          (local_6 != '\0')) && (local_6 = '\0', piVar2[0x61] == -1)) goto LAB_00f42009;
    }
  }
  else if (piVar2[3] == 0) {
LAB_00f41f9b: ;
    if ((local_6 != '\0') && (local_6 = '\0', piVar2[0x61] == -1)) {
      piVar5 = FUN_00f3e8a0(this,piVar2[1]);
      if ((piVar5 == (int *)0x0) || (uVar4 = FUN_00f25ed0((int)piVar5), (char)uVar4 == '\0')) {
        piVar2[0x61] = 0x14;
      }
      else {
LAB_00f42009: ;
        local_6 = '\0';
        piVar2[0x61] = 0x15;
      }
    }
  }
LAB_00f42013: ;
  if (((bVar1) && (param_2 < 2)) && (local_6 != '\0')) {
    local_6 = '\0';
    piVar2[0x61] = 0x13;
  }
  if (*piVar2 == 5) {
    if (param_3 == 0) {
      iVar6 = *(int *)((int)this + 0x10);
      iVar8 = *(int *)(iVar6 + 0x238);
      iVar6 = (*(int *)(iVar6 + 0x17c) - *(int *)(iVar6 + 0x178)) / 0x38;
    }
    else {
      iVar8 = *(int *)(*(int *)((int)this + 0x10) + 0x238);
      piVar5 = FUN_00d539d0();
      iVar6 = FUN_00d52df0((int)piVar5);
    }
    if ((iVar8 - iVar6 < iVar7) && (local_6 != '\0')) {
      local_6 = '\0';
      piVar2[0x61] = 0x16;
    }
  }
switchD_00f41e15_default: ;
  return local_6;
}
#undef local_6

// FUN_00f420d0 @ 0x00f420d0 (SporeApp(V2).c:1795727) [frame]
undefined1 FUN_00f420d0(void *this, int param_1, int *param_2, int param_3, int *param_4, int *param_5)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  bool bVar2;
  void *pvVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  undefined1 uVar12;
  uint uVar13;
  int *piVar14;
#define local_3b GHIDRA_FVAR(char, 0x3b)
#define local_3a GHIDRA_FVAR(undefined1, 0x3a)
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  local_39 = 0;
  local_3a = 0;
  local_18 = 0;
  local_14 = (uint *)0x0;
  local_10 = 0;
  local_2c = this;
  local_1c = FUN_00f3be60(this,param_1);
  iVar5 = (*(int *)(local_1c + 0x88) - *(int *)(local_1c + 0x84)) / 0x188;
  if (iVar5 <= param_3) {
    iVar5 = param_3 + 1;
  }
  if (param_4 != (int *)0x0) {
    *param_4 = -1;
  }
  local_34 = 0;
  local_20 = iVar5;
  do {
    local_38 = 0;
    if (0 < iVar5) {
      do {
        pvVar3 = local_2c;
        if ((param_2 == (int *)0x0) || (piVar14 = param_2, param_3 != local_38)) {
          piVar14 = (int *)(local_38 * 0x188 + *(int *)(local_1c + 0x84));
        }
        iVar5 = *piVar14;
        if (iVar5 == 3) {
LAB_00f421b8: ;
          bVar2 = true;
LAB_00f421bd: ;
          if ((local_34 == !bVar2) &&
             ((param_5 == (int *)0x0 || (*(char *)(local_38 * 0x1ac + *param_5) == '\0')))) {
            if ((int *)piVar14[1] != (int *)0xffffffff) {
              if (param_5 == (int *)0x0) {
                iVar5 = 0;
              }
              else {
                iVar5 = local_38 * 0x1ac + *param_5;
              }
              local_30 = FUN_00f416b0(local_2c,param_1,piVar14,(int *)piVar14[1],iVar5,'\0','\0',
                                      &local_3b,'\0');
              piVar7 = *(int **)(*(int *)((int)pvVar3 + 0x10) + 0x2bf8);
              iVar5 = piVar14[1];
              local_24 = (int *)0x0;
              local_28 = iVar5;
              piVar6 = FUN_00ed29b0(*(int **)(*(int *)((int)pvVar3 + 0x10) + 0x2bf4),(int)piVar7,
                                    &local_28);
              if (((piVar6 == piVar7) || (iVar5 < *piVar6)) || (piVar6 == piVar6 + 0x9fa)) {
                piVar6 = piVar7;
              }
              if (piVar7 != piVar6) {
                local_24 = piVar6 + 2;
              }
              if ((((local_30 == 0) && (local_3b != '\0')) &&
                  (((param_5 != (int *)0x0 && ((iVar11 = *piVar14, iVar11 != 4 && (iVar11 != 5))))
                   && (iVar11 != 0xb)))) &&
                 (((piVar7 = FUN_00f3e8a0(local_2c,iVar5), piVar7 == (int *)0x0 ||
                   (*(char *)(piVar7[0x1c] + 2 + param_1 * 0x4e0) == '\0')) &&
                  ((local_24 == (int *)0x0 ||
                   (uVar8 = FUN_00f25ed0((int)local_24), (char)uVar8 != '\0')))))) {
                local_30 = 0x7fffffff;
              }
              puVar10 = local_14;
              piVar7 = (int *)piVar14[1];
              uVar13 = 0;
              local_24 = piVar7;
              puVar9 = (uint *)FUN_00d01260(local_18,(int)local_14,(uint *)&local_24);
              if (((puVar9 != puVar10) && ((int *)*puVar9 <= piVar7)) && (puVar9 != puVar9 + 2)) {
                uVar13 = puVar9[1];
              }
              iVar5 = piVar14[3];
              if (piVar14[3] == 0) {
                iVar5 = local_30;
              }
              if (param_5 != (int *)0x0) {
                iVar5 = iVar5 - *(int *)(local_38 * 0x1ac + 4 + *param_5);
              }
              if ((((int)(local_30 - uVar13) < iVar5) && (0 < (int)uVar13)) &&
                 ((local_39 = 1, param_2 == (int *)0x0 || (piVar14 == param_2)))) {
                piVar14[5] = piVar14[5] | 1;
                if (piVar14[0x61] == -1) {
                  piVar14[0x61] = 0x18;
                }
                if (piVar14 == param_2) {
                  local_3a = 1;
                }
                if ((param_4 != (int *)0x0) && (*param_4 == -1)) {
                  *param_4 = local_38;
                }
              }
              if (local_34 == 0) {
                local_24 = (int *)piVar14[1];
                puVar10 = FUN_00f41aa0(&local_18,(uint *)&local_24);
                *puVar10 = *puVar10 + iVar5;
              }
            }
            pvVar3 = local_2c;
            iVar5 = *piVar14;
            if ((((iVar5 == 9) || (iVar5 == 6)) || (iVar5 == 10)) &&
               ((int *)piVar14[2] != (int *)0xffffffff)) {
              if (param_5 == (int *)0x0) {
                iVar5 = 0;
              }
              else {
                iVar5 = local_38 * 0x1ac + *param_5;
              }
              iVar11 = FUN_00f416b0(local_2c,param_1,piVar14,(int *)piVar14[2],iVar5,'\0','\0',
                                    &local_3b,'\0');
              iVar5 = piVar14[2];
              local_24 = FUN_00f3e8a0(pvVar3,iVar5);
              if (((((iVar11 == 0) && (local_3b != '\0')) &&
                   ((param_5 != (int *)0x0 && ((iVar1 = *piVar14, iVar1 != 4 && (iVar1 != 5)))))) &&
                  (iVar1 != 0xb)) &&
                 ((cVar4 = FUN_00f404d0(pvVar3,iVar5,param_1), cVar4 == '\0' &&
                  ((local_24 == (int *)0x0 ||
                   (uVar8 = FUN_00f25ed0((int)local_24), (char)uVar8 != '\0')))))) {
                iVar11 = 0x7fffffff;
              }
              puVar10 = local_14;
              local_24 = (int *)piVar14[2];
              uVar13 = 0;
              puVar9 = (uint *)FUN_00d01260(local_18,(int)local_14,(uint *)&local_24);
              if (((puVar9 != puVar10) && ((int *)*puVar9 <= local_24)) && (puVar9 != puVar9 + 2)) {
                uVar13 = puVar9[1];
              }
              iVar5 = piVar14[3];
              if (piVar14[3] == 0) {
                iVar5 = iVar11;
              }
              if (param_5 != (int *)0x0) {
                iVar5 = iVar5 - *(int *)(local_38 * 0x1ac + 4 + *param_5);
              }
              if ((((int)(iVar11 - uVar13) < iVar5) && (0 < (int)uVar13)) &&
                 ((local_39 = 1, param_2 == (int *)0x0 || (piVar14 == param_2)))) {
                piVar14[5] = piVar14[5] | 1;
                if (piVar14[0x61] == -1) {
                  piVar14[0x61] = 0x18;
                }
                if (piVar14 == param_2) {
                  local_3a = 1;
                }
                if ((param_4 != (int *)0x0) && (*param_4 == -1)) {
                  *param_4 = local_38;
                }
              }
              if (local_34 == 0) {
                local_24 = (int *)piVar14[2];
                puVar10 = FUN_00f41aa0(&local_18,(uint *)&local_24);
                *puVar10 = *puVar10 + iVar5;
              }
            }
          }
        }
        else if ((((iVar5 == 7) || (iVar5 == 6)) || (iVar5 == 10)) || (iVar5 == 9)) {
          if (((iVar5 == 3) || (iVar5 == 7)) || ((iVar5 == 6 || ((iVar5 == 10 || (iVar5 == 9))))))
          goto LAB_00f421b8;
          bVar2 = false;
          goto LAB_00f421bd;
        }
        local_38 = local_38 + 1;
        iVar5 = local_20;
      } while (local_38 < local_20);
    }
    local_34 = local_34 + 1;
    if (1 < (int)local_34) {
      uVar12 = local_3a;
      if (param_2 == (int *)0x0) {
        uVar12 = local_39;
      }
      if (local_18 != 0) {
        FUN_00f47380(local_18);
      }
      return uVar12;
    }
  } while( true );
}
#undef local_3b
#undef local_3a
#undef local_39
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_00f42580 @ 0x00f42580 (SporeApp(V2).c:1795938) [ci_lift]
void FUN_00f42580_ghidra(void *this, uint *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x10);
  *(uint *)(iVar1 + 0x130) = *param_1;
  *(uint *)(iVar1 + 0x134) = param_1[1];
  *(uint *)(iVar1 + 0x138) = param_1[2];
  if (*(int *)((int)this + 0x8c) != 0) {
    iVar1 = FUN_00b3d300();
    FUN_00b1fdb0(iVar1);
    FUN_00f41bb0(this,param_1);
  }
  return;
}

// FUN_00f425d0 @ 0x00f425d0 (SporeApp(V2).c:1795957) [ci_lift]
void FUN_00f425d0_ghidra(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  
  puVar3 = (uint *)FUN_00f3e8a0(this,param_1);
  if (puVar3 != (uint *)0x0) {
    piVar5 = *(int **)((int)this + 0xb4);
    piVar4 = (int *)*piVar5;
    if (piVar4 == (int *)0x0) {
      piVar5 = piVar5 + 1;
      iVar1 = *piVar5;
      while (iVar1 == 0) {
        piVar5 = piVar5 + 1;
        iVar1 = *piVar5;
      }
      piVar4 = (int *)*piVar5;
    }
    piVar2 = *(int **)(*(int *)((int)this + 0xb4) + *(int *)((int)this + 0xb8) * 4);
    while (piVar4 != piVar2) {
      if (*(int *)(*piVar4 * 0x238 + 4 + *(int *)(*(int *)((int)this + 0x10) + 0x2c10)) == param_1)
      {
        FUN_00f41bb0(this,puVar3);
      }
      for (piVar4 = (int *)piVar4[2]; piVar4 == (int *)0x0; piVar4 = (int *)*piVar4) {
        piVar4 = piVar5 + 1;
        piVar5 = piVar5 + 1;
      }
    }
  }
  return;
}

// FUN_00f42670 @ 0x00f42670 (SporeApp(V2).c:1795996) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00f42670_ghidra(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  puVar1 = *(undefined4 **)this;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x44) < param_1) {
    FUN_00f3f9a0(local_14,param_1,param_2);
    FUN_00f41b30(this,local_14);
    FUN_00dfb380(local_14);
    return GHIDRA_UNKNOWN_RET;
  }
  if ((uint)(((int)*(undefined4 **)((int)this + 4) - (int)puVar1) / 0x44) < param_1) {
    FUN_00f09800(puVar1,*(undefined4 **)((int)this + 4),param_2);
    FUN_00f09d70(*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x44,param_2);
    *(uint *)((int)this + 4) =
         *(int *)((int)this + 4) +
         (param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x44) * 0x44;
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00f3dec0(puVar1,param_1,param_2);
  return (undefined4)FUN_00f0b0e0(this,(undefined4 *)(*(int *)this + param_1 * 0x44),*(undefined4 **)((int)this + 4));
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14

// FUN_00f42780 @ 0x00f42780 (SporeApp(V2).c:1796025)
void * FUN_00f42780(void *param_1, int param_2, undefined1 *param_3)
{
  if (param_2 == 0) {
    return param_1;
  }
  do {
    param_2 = param_2 + -1;
    FUN_00dfcce0(param_1,param_3);
    param_1 = (void *)((int)param_1 + 0x4e0);
  } while (param_2 != 0);
  return param_1;
}

// FUN_00f427c0 @ 0x00f427c0 (SporeApp(V2).c:1796041) [code_label]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined1 FUN_00f427c0(void *param_1)
{
  extern uint LAB_00f428ed();
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined1 local_19;
  int local_18;
  int *local_10;
  int local_c;
  uint local_8;
  
  local_19 = 1;
  piVar3 = (int *)FUN_00efc520();
  local_10 = (int *)0x0;
  if (0 < (*(int *)(*(int *)((int)param_1 + 0x10) + 0x240) -
          *(int *)(*(int *)((int)param_1 + 0x10) + 0x23c)) / 0x534) {
    local_c = 0;
    do {
      FUN_00efc8c0(local_10);
      iVar7 = 0;
      if ((-1 < (int)local_10) &&
         (iVar1 = *(int *)((int)param_1 + 0x10),
         (int)local_10 < (*(int *)(iVar1 + 0x240) - *(int *)(iVar1 + 0x23c)) / 0x534)) {
        iVar7 = *(int *)(iVar1 + 0x23c) + local_c;
      }
      iVar5 = *(int *)(iVar7 + 0x88) - *(int *)(iVar7 + 0x84);
      iVar1 = iVar5 >> 0x1f;
      uVar6 = 0;
      if (iVar5 / 0x188 + iVar1 != iVar1) {
        local_18 = 0;
        do {
          piVar8 = (int *)(*(int *)(iVar7 + 0x84) + local_18);
          cVar2 = FUN_00f41dc0(param_1,piVar8,(int)local_10,0);
          if (cVar2 == '\0') {
LAB_00f428f7: ;
            piVar8[5] = piVar8[5] | 1;
            local_19 = 0;
          }
          else {
            local_8 = 0;
            if (uVar6 != 0) {
              iVar1 = *piVar8;
              piVar4 = *(int **)(iVar7 + 0x84);
              do {
                if (iVar1 == *piVar4) {
                  if (piVar8[1] == piVar4[1]) {
                    if (((iVar1 != 9) && ((iVar1 != 6 && (iVar1 != 10)))) ||
                       ((piVar8[2] == piVar4[2] && (piVar8[2] != -1)))) {
LAB_00f428ed: ;
                      piVar8[0x61] = 0x17;
                      goto LAB_00f428f7;
                    }
                  }
                  else if ((((iVar1 == 9) || (iVar1 == 6)) || (iVar1 == 10)) &&
                          ((piVar8[1] == piVar4[2] && (piVar8[2] == piVar4[1])))) goto LAB_00f428ed;
                }
                local_8 = local_8 + 1;
                piVar4 = piVar4 + 0x62;
              } while (local_8 < uVar6);
            }
            piVar8[5] = piVar8[5] & 0xfffffffe;
          }
          local_18 = local_18 + 0x188;
          uVar6 = uVar6 + 1;
        } while (uVar6 < (uint)((*(int *)(iVar7 + 0x88) - *(int *)(iVar7 + 0x84)) / 0x188));
      }
      cVar2 = FUN_00f420d0(param_1,(int)local_10,(int *)0x0,-1,(int *)0x0,(int *)0x0);
      if (cVar2 != '\0') {
        local_19 = 0;
      }
      local_c = local_c + 0x534;
      local_10 = (int *)((int)local_10 + 1);
    } while ((int)local_10 <
             (*(int *)(*(int *)((int)param_1 + 0x10) + 0x240) -
             *(int *)(*(int *)((int)param_1 + 0x10) + 0x23c)) / 0x534);
  }
  FUN_00efc8c0(piVar3);
  iVar7 = FUN_006c0200(*(int *)(DAT_016c7aa4 + 0x14));
  FUN_00ee3020(iVar7);
  return local_19;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f42a00 @ 0x00f42a00 (SporeApp(V2).c:1796131)
void FUN_00f42a00(void *this, int *param_1)
{
  FUN_00f427c0(this);
  FUN_00f41820(this,param_1);
  FUN_00f427c0(this);
  return;
}

// FUN_00f42a20 @ 0x00f42a20 (SporeApp(V2).c:1796142)
void FUN_00f42a20(void *param_1, void *param_2, undefined1 *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x4e0)) {
    FUN_00dfcce0(param_1,param_3);
  }
  return;
}

// FUN_00f42a50 @ 0x00f42a50 (SporeApp(V2).c:1796155) [ci_lift, frame, regvars, vcall_this]
#undef _DAT_016c8954
#undef _DAT_016c8964
#undef _DAT_016c8974
#define _DAT_016c8954 (*(undefined4 *)GIMG(0x16c8954))
#define _DAT_016c8964 (*(undefined4 *)GIMG(0x16c8964))
#define _DAT_016c8974 (*(undefined4 *)GIMG(0x16c8974))
void FUN_00f42a50_ghidra(void)
{
  GHIDRA_FRAME(0x50);
  float fVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  uint *in_EAX;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  int unaff_ESI;
  undefined4 unaff_EDI;
  bool bVar8;
  undefined4 uVar9;
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define aiStack_48 GHIDRA_FARR(int, [18], 0x48)
  
  *(undefined4 *)(unaff_ESI + 0x484) = 0;
  *(undefined4 *)(unaff_ESI + 0x4a8) = 1;
  *(undefined4 *)(unaff_ESI + 0x4ac) = 1;
  *(undefined4 *)(unaff_ESI + 0x4b0) = 1;
  *(undefined4 *)(unaff_ESI + 0x4b4) = 1;
  *(undefined4 *)(unaff_ESI + 0x4b8) = 1;
  *(undefined4 *)(unaff_ESI + 0x4a4) = 0xffffffff;
  *(undefined1 *)(unaff_ESI + 2) = 0;
  *(undefined1 *)(unaff_ESI + 1) = 0;
  FUN_00f3c1d0(in_EAX,(float *)(unaff_ESI + 0x49c),(float *)(unaff_ESI + 0x498),
               (float *)(unaff_ESI + 0x4a0));
  FUN_00f28b30(aiStack_48 + 1);
  uVar2 = in_EAX[1];
  aiStack_48[1] = 2;
  if (uVar2 < 0x2b978c47) {
    if (uVar2 == 0x2b978c46) {
      pvVar5 = (void *)FUN_00401090();
      pvVar5 = FUN_004df550(pvVar5,in_EAX);
      if (pvVar5 == (void *)0x0) goto LAB_00f42d8f;
      if (*(float *)((int)pvVar5 + 0x5ac) <= *(float *)((int)pvVar5 + 0x5b0)) {
        if (*(float *)((int)pvVar5 + 0x5b0) <= *(float *)((int)pvVar5 + 0x5ac)) {
          *(undefined4 *)(unaff_ESI + 0x4ac) = 4;
        }
        else {
          *(undefined4 *)(unaff_ESI + 0x4ac) = 5;
        }
      }
      else {
        *(undefined4 *)(unaff_ESI + 0x4ac) = 1;
      }
      fVar1 = *(float *)((int)pvVar5 + 0x59c);
      uVar9 = DAT_016c89a4;
      if ((((float)_DAT_016c8974 <= fVar1) || (uVar9 = DAT_016c8994, (float)_DAT_016c8964 <= fVar1))
         || (uVar9 = DAT_016c8984, (float)_DAT_016c8954 <= fVar1)) {
        *(undefined4 *)(unaff_ESI + 0x484) = uVar9;
      }
      *(float *)(unaff_ESI + 0x490) = (float)*(int *)((int)pvVar5 + 0x544);
      *(undefined4 *)(unaff_ESI + 0x4b8) = 3;
      iVar7 = *(int *)((int)pvVar5 + 0x57c);
      if (iVar7 < 0x372e2c05) {
        if ((iVar7 != 0x372e2c04) && (iVar7 != -0x615cfce6)) {
          bVar8 = iVar7 == -0x333ca3ba;
LAB_00f42c72: ;
          if (!bVar8) {
            aiStack_48[1] = 1;
            goto LAB_00f42d8f;
          }
        }
      }
      else if (iVar7 != 0x4178b8e8) {
        bVar8 = iVar7 == 0x65672ade;
        goto LAB_00f42c72;
      }
      aiStack_48[1] = 0;
      goto LAB_00f42d8f;
    }
    if (uVar2 != 0x2399be55) {
      if (uVar2 != 0x24682294) goto LAB_00f42d8f;
      goto LAB_00f42c95;
    }
    *(undefined1 *)(unaff_ESI + 1) = 1;
    *(undefined4 *)(unaff_ESI + 0x48c) = 0x47c34f80;
    local_50 = (int *)0x0;
    piVar6 = (int *)PropertyManager();
    piVar3 = local_50;
    if (local_50 != (int *)0x0) {
      local_50 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0x2980610e,DAT_015b052c,&local_50);
    if (local_50 == (int *)0x0) goto LAB_00f42d8f;
    aiStack_48[0] = 0;
    iStack_4c = 0;
    FUN_006a08b0(local_50,(int *)0xf69d44ec,(int)aiStack_48,&iStack_4c,unaff_EDI);
    if ((iStack_4c != 0) && (0 < aiStack_48[0])) {
      *(undefined4 *)(unaff_ESI + 0x48c) = *(undefined4 *)(iStack_4c + -4 + aiStack_48[0] * 4);
    }
  }
  else {
    if (uVar2 != 0x476a98c7) goto LAB_00f42d8f;
LAB_00f42c95: ;
    *(undefined4 *)(unaff_ESI + 0x4ac) = 3;
    local_50 = (int *)0x0;
    piVar6 = (int *)FUN_0067dcd0();
    piVar3 = local_50;
    if (local_50 != (int *)0x0) {
      local_50 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    cVar4 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
    if (cVar4 != '\0') {
      if (local_50 == (int *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = (**(code **)(*local_50 + 0xc))((void *)(local_50), 0x3c609f8);
      }
      iVar7 = *(int *)(iVar7 + 0x18);
      uVar9 = DAT_016c89a4;
      if (iVar7 < 0x1a4e0709) {
        if (iVar7 == 0x1a4e0708) goto LAB_00f42d7c;
        if (iVar7 < -0x43efbe19) {
          uVar9 = DAT_016c8994;
          if (((iVar7 == -0x43efbe1a) ||
              ((iVar7 == -0x7069c235 || (uVar9 = DAT_016c89a4, iVar7 == -0x671fc3f3)))) ||
             (uVar9 = DAT_016c8994, iVar7 == -0x65282b56)) goto LAB_00f42d7c;
        }
        else {
          uVar9 = DAT_016c8994;
          if ((iVar7 == -0x3ea96a26) || (iVar7 == -0x98f55bd)) goto LAB_00f42d7c;
        }
      }
      else if (iVar7 < 0x441cd3e7) {
        if ((iVar7 == 0x441cd3e6) ||
           (((uVar9 = DAT_016c8994, iVar7 == 0x1f2a25b6 ||
             (uVar9 = DAT_016c89a4, iVar7 == 0x2090a11b)) ||
            (uVar9 = DAT_016c8994, iVar7 == 0x2a5147a9)))) {
LAB_00f42d7c: ;
          *(undefined4 *)(unaff_ESI + 0x484) = uVar9;
        }
      }
      else if ((iVar7 == 0x449c040f) || (uVar9 = DAT_016c8994, iVar7 == 0x7d433fad))
      goto LAB_00f42d7c;
    }
  }
  if (local_50 != (int *)0x0) {
    (**(code **)(*local_50 + 4))((void *)(local_50));
  }
LAB_00f42d8f: ;
  FUN_00f42670((void *)(unaff_ESI + 0x170),5,aiStack_48 + 1);
  FUN_00f42670((void *)(unaff_ESI + 4),5,aiStack_48 + 1);
  FUN_00f280f0(aiStack_48 + 2);
  return;
}
#undef local_50
#undef iStack_4c
#undef aiStack_48
#undef _DAT_016c8954
#undef _DAT_016c8964
#undef _DAT_016c8974

// FUN_00f42dc0 @ 0x00f42dc0 (SporeApp(V2).c:1796311)
int FUN_00f42dc0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *this_00;
  int iVar1;
  
  this_00 = *(undefined4 **)((int)this + 4);
  iVar1 = ((int)param_1 - *(int *)this) / 0x34;
  if ((param_1 == this_00) && (this_00 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = this_00 + 0xd;
    if (this_00 != (undefined4 *)0x0) {
      FUN_00dfb890(this_00,param_2);
      return iVar1 * 0x34 + *(int *)this;
    }
  }
  else {
    FUN_00f2cd50(this,param_1,param_2);
  }
  return iVar1 * 0x34 + *(int *)this;
}

// FUN_00f42e30 @ 0x00f42e30 (SporeApp(V2).c:1796334)
void FUN_00f42e30(void *param_1, int param_2, undefined1 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_00dfd080(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x4e0);
  }
  return;
}

// FUN_00f42e60 @ 0x00f42e60 (SporeApp(V2).c:1796348)
int * FUN_00f42e60(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0x4e0;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0x4e0,"Simulator",0);
  }
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  *(int *)((int)this + 8) = iVar1 * 0x4e0 + iVar3;
  FUN_00dfd570((int *)&param_1,(undefined1 *)*piVar2,(undefined1 *)piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00f42ef0 @ 0x00f42ef0 (SporeApp(V2).c:1796373) [frame]
void FUN_00f42ef0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
#define local_34 GHIDRA_FARR(undefined4, [7], 0x34)
#define local_18 GHIDRA_FVAR(int, 0x18)
  
  if ((uint)(((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x34) < param_1) {
    puVar1 = (undefined4 *)FUN_00f280b0(local_34);
    FUN_00f2cb50(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x34,puVar1);
    if ((local_18 != 0) && (*(int *)(local_18 + -4) != 0)) {
      FUN_00f47380(local_18);
      return;
    }
  }
  else {
    FUN_00f2cb00(this,(undefined4 *)(param_1 * 0x34 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}
#undef local_34
#undef local_18

// FUN_00f42f90 @ 0x00f42f90 (SporeApp(V2).c:1796398)
int * FUN_00f42f90(void *this, int param_1, undefined1 *param_2)
{
  void *this_00;
  int iVar1;
  
  if (param_1 == 0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)DoAllocateBuckets_e68c90(param_1 * 0x4e0,"Simulator",0);
  }
  iVar1 = param_1 * 0x4e0;
  *(void **)this = this_00;
  *(void **)((int)this + 4) = this_00;
  *(void **)((int)this + 8) = (void *)(iVar1 + (int)this_00);
  for (; param_1 != 0; param_1 = param_1 + -1) {
    if (this_00 != (void *)0x0) {
      FUN_00dfd080(this_00,param_2);
    }
    this_00 = (void *)((int)this_00 + 0x4e0);
  }
  *(int *)((int)this + 4) = *(int *)this + iVar1;
  return this;
}

// FUN_00f43010 @ 0x00f43010 (SporeApp(V2).c:1796426) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this]
undefined4 FUN_00f43010_ghidra(void)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffa8;
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *unaff_EDI;
  bool bVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  local_4c = 0;
  local_48 = (undefined4 *)0x0;
  local_44 = (undefined4 *)0x0;
  puVar4 = FUN_00558960(local_24,0x2dc9d1e,0,0x4178b8e8);
  puVar9 = local_48;
  if (local_48 < local_44) {
    puVar6 = local_48 + 9;
    bVar7 = local_48 != (undefined4 *)0x0;
    local_48 = puVar6;
    if (bVar7) {
      FUN_00606880(puVar9,puVar4);
    }
  }
  else {
    FUN_004e39d0(&local_4c,local_48,puVar4);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  puVar4 = FUN_00558960(local_24,0x54a32960,0,1);
  puVar9 = local_48;
  if (local_48 < local_44) {
    puVar6 = local_48 + 9;
    bVar7 = local_48 != (undefined4 *)0x0;
    local_48 = puVar6;
    if (bVar7) {
      FUN_00606880(puVar9,puVar4);
    }
  }
  else {
    FUN_004e39d0(&local_4c,local_48,puVar4);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  puVar4 = FUN_00558960(local_24,0x3cc89b1,0,-0x6ec4dc42);
  puVar9 = local_48;
  if (local_48 < local_44) {
    puVar6 = local_48 + 9;
    bVar7 = local_48 != (undefined4 *)0x0;
    local_48 = puVar6;
    if (bVar7) {
      FUN_00606880(puVar9,puVar4);
    }
  }
  else {
    FUN_004e39d0(&local_4c,local_48,puVar4);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar5 = (int *)FUN_0067cb40();
  puVar9 = &local_4c;
  puVar8 = &DAT_00000001;
  cVar3 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &local_38);
  if ((cVar3 != '\0') && (local_44 != puStack_40)) {
    uVar1 = local_44[1];
    *unaff_EDI = *local_44;
    uVar2 = local_44[2];
    unaff_EDI[1] = uVar1;
    unaff_EDI[2] = uVar2;
    if (local_44[-1] != 0) {
      FUN_00f47380((int)local_44);
    }
    return (undefined4)FUN_004e1780((uint *)&stack0xffffffa8);
  }
  *unaff_EDI = 0;
  unaff_EDI[1] = 0;
  unaff_EDI[2] = 0;
  if ((local_44 != (undefined4 *)0x0) && (local_44[-1] != 0)) {
    FUN_00f47380((int)local_44);
  }
  FUN_004e39a0(puVar8,puVar9);
  if ((puVar8 != (undefined1 *)0x0) && (*(int *)(puVar8 + -4) != 0)) {
    FUN_00f47380((int)puVar8);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4c
#undef local_48
#undef local_44
#undef puStack_40
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_14
#undef local_10

// FUN_00f43200 @ 0x00f43200 (SporeApp(V2).c:1796538) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_00f43200_ghidra(int *param_1, uint param_2, uint param_3)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffa8;
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 unaff_ESI;
  bool bVar7;
  uint uVar8;
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  uVar2 = (undefined1)((uint)unaff_ESI >> 0x18);
  uVar3 = FUN_004bbe20(param_2,'\0');
  if ((char)uVar3 != '\0') {
    local_4c = 0;
    local_48 = (int *)0x0;
    local_44 = (int *)0x0;
    if (param_3 == 0xffffffff) {
      uVar3 = 0x2dd90af;
      uVar8 = param_2;
    }
    else {
      uVar3 = 0x2dc9d1e;
      uVar8 = param_3;
    }
    puVar4 = FUN_00558960(local_24,uVar3,0,uVar8);
    piVar5 = local_48;
    if (local_48 < local_44) {
      piVar6 = local_48 + 9;
      bVar7 = local_48 != (int *)0x0;
      local_48 = piVar6;
      if (bVar7) {
        FUN_00606880(piVar5,puVar4);
      }
    }
    else {
      FUN_004e39d0(&local_4c,local_48,puVar4);
    }
    FUN_006066f0((int)local_24);
    puVar4 = FUN_00558960(local_24,0x3cc89b1,0,-0x6ec4dc42);
    piVar5 = local_48;
    if (local_48 < local_44) {
      piVar6 = local_48 + 9;
      bVar7 = local_48 != (int *)0x0;
      local_48 = piVar6;
      if (bVar7) {
        FUN_00606880(piVar5,puVar4);
      }
    }
    else {
      FUN_004e39d0(&local_4c,local_48,puVar4);
    }
    FUN_004e39a0(local_14,local_10);
    if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
      FUN_00f47380((int)local_14);
    }
    puVar4 = FUN_00558960(local_24,0x54a32960,0,1);
    piVar5 = local_48;
    if (local_48 < local_44) {
      piVar6 = local_48 + 9;
      bVar7 = local_48 != (int *)0x0;
      local_48 = piVar6;
      if (bVar7) {
        FUN_00606880(piVar5,puVar4);
      }
    }
    else {
      FUN_004e39d0(&local_4c,local_48,puVar4);
    }
    FUN_004e39a0(local_14,local_10);
    if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
      FUN_00f47380((int)local_14);
    }
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    piVar5 = (int *)FUN_0067cb40();
    cVar1 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &local_38,1,&local_4c);
    if (cVar1 == '\0') {
      if (param_3 != 0xffffffff) {
        uVar2 = FUN_00f43200(piStack_8,param_2,0xffffffff);
      }
    }
    else {
      *piStack_8 = *local_44;
      piStack_8[1] = local_44[1];
      piStack_8[2] = local_44[2];
      uVar2 = 1;
    }
    if ((local_44 != (int *)0x0) && (local_44[-1] != 0)) {
      FUN_00f47380((int)local_44);
    }
    FUN_004e1780((uint *)&stack0xffffffa8);
    return uVar2;
  }
  FUN_00eef810(&local_4c,0x6031c03a,0,0);
  if (local_4c == 0) {
    return 0;
  }
  *param_1 = local_4c;
  param_1[1] = (int)local_48;
  param_1[2] = (int)local_44;
  return 1;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_14
#undef local_10
#undef piStack_8

// FUN_00f43420 @ 0x00f43420 (SporeApp(V2).c:1796657) [ci_lift, code_label, vcall_this, vcall_unknown_this]
undefined4 FUN_00f43420_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_00f43572();
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  
  iVar4 = *(int *)((int)this + 0x8c);
  if (iVar4 != 0) {
    *(undefined4 *)(iVar4 + 4) = *param_1;
    *(undefined4 *)(iVar4 + 8) = param_1[1];
    *(undefined4 *)(iVar4 + 0xc) = param_1[2];
    iVar4 = *(int *)((int)this + 0x8c);
    *(undefined4 *)(iVar4 + 0x10) = *param_2;
    *(undefined4 *)(iVar4 + 0x14) = param_2[1];
    *(undefined4 *)(iVar4 + 0x18) = param_2[2];
    *(undefined4 *)(iVar4 + 0x1c) = param_2[3];
    FUN_00f3da90(this,*(int **)((int)this + 0x8c));
    return *(undefined4 *)((int)this + 0x8c);
  }
  iVar4 = *(int *)((int)this + 0x10);
  *(undefined4 *)(iVar4 + 0x150) = *param_1;
  *(undefined4 *)(iVar4 + 0x154) = param_1[1];
  *(undefined4 *)(iVar4 + 0x158) = param_1[2];
  iVar4 = *(int *)((int)this + 0x10);
  *(undefined4 *)(iVar4 + 0x15c) = *param_2;
  *(undefined4 *)(iVar4 + 0x160) = param_2[1];
  *(undefined4 *)(iVar4 + 0x164) = param_2[2];
  *(undefined4 *)(iVar4 + 0x168) = param_2[3];
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x234,"Simulator/cScenarioMarker",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)FUN_00f2aac0(puVar2);
  }
  *(undefined4 **)((int)this + 0x8c) = puVar2;
  *puVar2 = 0xfffffffe;
  iVar4 = *(int *)((int)this + 0x10);
  iVar7 = *(int *)((int)this + 0x8c);
  *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(iVar4 + 0x150);
  *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar4 + 0x154);
  *(undefined4 *)(iVar7 + 0xc) = *(undefined4 *)(iVar4 + 0x158);
  iVar4 = *(int *)((int)this + 0x10);
  iVar7 = *(int *)((int)this + 0x8c);
  *(undefined4 *)(iVar7 + 0x10) = *(undefined4 *)(iVar4 + 0x15c);
  *(undefined4 *)(iVar7 + 0x14) = *(undefined4 *)(iVar4 + 0x160);
  *(undefined4 *)(iVar7 + 0x18) = *(undefined4 *)(iVar4 + 0x164);
  *(undefined4 *)(iVar7 + 0x1c) = *(undefined4 *)(iVar4 + 0x168);
  *(undefined4 *)(*(int *)((int)this + 0x8c) + 0x20) =
       *(undefined4 *)(*(int *)((int)this + 0x10) + 0x16c);
  if (*(int *)(*(int *)((int)this + 0x10) + 0x130) != 0) {
    piVar3 = (int *)FUN_0067dcd0();
    cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), *(int *)((int)this + 0x10) + 0x130,0,0,0,0,0);
    if (cVar1 != '\0') goto LAB_00f43572;
  }
  iVar4 = *(int *)((int)this + 0x10);
  puVar2 = (undefined4 *)FUN_00f43010();
  *(undefined4 *)(iVar4 + 0x130) = *puVar2;
  *(undefined4 *)(iVar4 + 0x134) = puVar2[1];
  *(undefined4 *)(iVar4 + 0x138) = puVar2[2];
LAB_00f43572: ;
  pvVar6 = (void *)(*(int *)((int)this + 0x10) + 0x130);
  FUN_00f3fa20(pvVar6,pvVar6,0);
  FUN_00f3da90(this,*(int **)((int)this + 0x8c));
  uVar9 = *(undefined1 *)(*(int *)((int)this + 0x10) + 0x174);
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  FUN_00bfc470((void *)(iVar4 + 0x5a8),uVar9);
  iVar4 = (*(int *)((int)this + 300) - *(int *)((int)this + 0x128)) / 0xc;
  iVar7 = (*(int *)(*(int *)((int)this + 0x10) + 0x17c) -
          *(int *)(*(int *)((int)this + 0x10) + 0x178)) / 0x38;
  if (0 < iVar7) {
    iVar8 = 0;
    do {
      if ((*(char *)(*(int *)(*(int *)((int)this + 0x10) + 0x178) + 0x20 + iVar8) == '\0') &&
         (0 < iVar4)) {
        iVar4 = iVar4 + -1;
      }
      pfVar5 = FUN_00f3b5e0((float *)(*(int *)((int)this + 0x8c) + 4),
                            *(float *)(*(int *)((int)this + 0x8c) + 0x20));
      if ((pfVar5 != (float *)0x0) &&
         (pvVar6 = (void *)(**(code **)((int)*pfVar5 + 0xc))(&PTR_LAB_013f94d4),
         pvVar6 != (void *)0x0)) {
        FUN_00bfc470(pvVar6,*(undefined1 *)(*(int *)((int)this + 0x10) + 0x174));
      }
      iVar8 = iVar8 + 0x38;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  return *(undefined4 *)((int)this + 0x8c);
}

// FUN_00f43740 @ 0x00f43740 (SporeApp(V2).c:1796758)
undefined4 * FUN_00f43740(void *this, undefined4 *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 + 0x62 < *(undefined4 **)((int)this + 4)) {
    FUN_00dfd250(param_1 + 0x62,*(undefined4 **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x188;
  iVar1 = *(int *)((int)this + 4);
  uVar2 = *(uint *)(iVar1 + 0x1c);
  for (uVar3 = *(uint *)(iVar1 + 0x18); uVar3 < uVar2; uVar3 = uVar3 + 0x44) {
    FUN_00f280f0((int *)(uVar3 + 4));
  }
  iVar1 = *(int *)(iVar1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return param_1;
}

// FUN_00f437b0 @ 0x00f437b0 (SporeApp(V2).c:1796783) [frame]
void FUN_00f437b0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  uint uVar2;
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  uVar1 = *(uint *)this;
  if (((uVar1 == 0) || (*(int *)(uVar1 - 4) != 0)) &&
     ((uVar2 = *param_1, uVar2 == 0 || (*(int *)(uVar2 - 4) != 0)))) {
    *(uint *)this = uVar2;
    *param_1 = uVar1;
    uVar1 = *(uint *)((int)this + 4);
    *(uint *)((int)this + 4) = param_1[1];
    param_1[1] = uVar1;
    uVar1 = *(uint *)((int)this + 8);
    *(uint *)((int)this + 8) = param_1[2];
    param_1[2] = uVar1;
    return;
  }
  FUN_00f42e60(local_14,this);
  FUN_00dfec50(this,param_1);
  FUN_00dfec50(param_1,local_14);
  FUN_00dfcac0(local_14);
  return;
}
#undef local_14

// FUN_00f43830 @ 0x00f43830 (SporeApp(V2).c:1796812)
void FUN_00f43830(void *this, int param_1, int param_2)
{
  int iVar1;
  
  iVar1 = FUN_00f3be60(this,param_1);
  if (((iVar1 != 0) && (-1 < param_2)) &&
     (param_2 < (*(int *)(iVar1 + 0x88) - *(int *)(iVar1 + 0x84)) / 0x188)) {
    FUN_00f43740((int *)(iVar1 + 0x84),(undefined4 *)(param_2 * 0x188 + *(int *)(iVar1 + 0x84)));
  }
  return;
}

// FUN_00f43880 @ 0x00f43880 (SporeApp(V2).c:1796827)
int FUN_00f43880(void *this, undefined1 *param_1, undefined1 *param_2)
{
  undefined1 *this_00;
  int iVar1;
  
  this_00 = *(undefined1 **)((int)this + 4);
  iVar1 = ((int)param_1 - *(int *)this) / 0x4e0;
  if ((param_1 == this_00) && (this_00 != *(undefined1 **)((int)this + 8))) {
    *(undefined1 **)((int)this + 4) = this_00 + 0x4e0;
    if (this_00 != (undefined1 *)0x0) {
      FUN_00dfd080(this_00,param_2);
      return iVar1 * 0x4e0 + *(int *)this;
    }
  }
  else {
    FUN_00f2df80(this,param_1,param_2);
  }
  return iVar1 * 0x4e0 + *(int *)this;
}

// FUN_00f438f0 @ 0x00f438f0 (SporeApp(V2).c:1796850) [frame]
void FUN_00f438f0(void *this, uint param_1, undefined1 *param_2)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  pvVar1 = *(void **)this;
  if ((uint)((*(int *)((int)this + 8) - (int)pvVar1) / 0x4e0) < param_1) {
    FUN_00f42f90(local_14,param_1,param_2);
    FUN_00f437b0(this,local_14);
    FUN_00dfcac0(local_14);
    return;
  }
  if ((uint)(((int)*(void **)((int)this + 4) - (int)pvVar1) / 0x4e0) < param_1) {
    FUN_00f42a20(pvVar1,*(void **)((int)this + 4),param_2);
    FUN_00f42e30(*(void **)((int)this + 4),
                 param_1 - ((int)*(void **)((int)this + 4) - *(int *)this) / 0x4e0,param_2);
    *(uint *)((int)this + 4) =
         (param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x4e0) * 0x4e0 +
         *(int *)((int)this + 4);
    return;
  }
  FUN_00f42780(pvVar1,param_1,param_2);
  FUN_00f2dd70(this,(void *)(param_1 * 0x4e0 + *(int *)this),*(undefined1 **)((int)this + 4));
  return;
}
#undef local_14

// FUN_00f43a10 @ 0x00f43a10 (SporeApp(V2).c:1796881) [code_label]
#undef _DAT_016c89ac
#undef _DAT_016c89b0
#undef _DAT_016c89b4
#undef _DAT_016c89b8
#undef _DAT_016c8b34
#define _DAT_016c89ac (*(undefined4 *)GIMG(0x16c89ac))
#define _DAT_016c89b0 (*(undefined4 *)GIMG(0x16c89b0))
#define _DAT_016c89b4 (*(undefined4 *)GIMG(0x16c89b4))
#define _DAT_016c89b8 (*(undefined4 *)GIMG(0x16c89b8))
#define _DAT_016c8b34 (*(undefined4 *)GIMG(0x16c8b34))
int FUN_00f43a10(void *this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  extern uint LAB_013c9910();
  undefined4 *this_00;
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  iVar1 = FUN_00f3be60(this,param_1);
  if (iVar1 != 0) {
    iVar2 = (*(int *)(iVar1 + 0x88) - *(int *)(iVar1 + 0x84)) / 0x188;
    if (iVar2 < 3) {
      if ((_DAT_016c8b34 & 1) == 0) {
        _DAT_016c8b34 = _DAT_016c8b34 | 1;
        Container188_Container188((undefined4 *)&DAT_016c89ac);
        _atexit((_func_4879 *)&LAB_013c9910);
      }
      _DAT_016c89ac = param_2;
      _DAT_016c89b0 = param_3;
      _DAT_016c89b4 = param_4;
      _DAT_016c89b8 = 1;
      FUN_00f0b390(&DAT_016c89c4,5);
      this_00 = *(undefined4 **)(iVar1 + 0x88);
      if (this_00 < *(undefined4 **)(iVar1 + 0x8c)) {
        *(undefined4 **)(iVar1 + 0x88) = this_00 + 0x62;
        if (this_00 != (undefined4 *)0x0) {
          FUN_00dfd020(this_00,(undefined4 *)&DAT_016c89ac);
          return iVar2;
        }
      }
      else {
        FUN_00f2e0e0((void *)(iVar1 + 0x84),this_00,(undefined4 *)&DAT_016c89ac);
      }
    }
  }
  return iVar2;
}
#undef _DAT_016c89ac
#undef _DAT_016c89b0
#undef _DAT_016c89b4
#undef _DAT_016c89b8
#undef _DAT_016c8b34

// FUN_00f43af0 @ 0x00f43af0 (SporeApp(V2).c:1796922) [ci_lift, code_label, frame]
void FUN_00f43af0_ghidra(void *this, int param_1, uint *param_2)
{
  GHIDRA_FRAME(0x4e0);
  extern uint LAB_00f43b32();
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
#define local_4e0 GHIDRA_FARR(undefined1, [1248], 0x4e0)
  
  puVar2 = (uint *)FUN_00f3e8a0(this,param_1);
  if (puVar2 == (uint *)0x0) {
    return;
  }
  uVar3 = puVar2[9];
  if (-1 < (int)uVar3) {
    puVar4 = puVar2;
    if (1 < (int)uVar3) {
      if (uVar3 != 2) goto LAB_00f43b32;
      puVar4 = puVar2 + 10;
    }
    FUN_00b3d310();
    FUN_00b52020(puVar4);
  }
LAB_00f43b32: ;
  if (puVar2[0x12] == 2) {
    puVar4 = puVar2 + 0x14;
    FUN_00b3d310();
    FUN_00b52020(puVar4);
  }
  *puVar2 = *param_2;
  puVar2[1] = param_2[1];
  puVar2[2] = param_2[2];
  uVar3 = FUN_00eecba0(param_2);
  puVar2[6] = uVar3;
  FUN_00f2d680(local_4e0);
  bVar1 = FUN_00f25730((int *)puVar2);
  if (bVar1) {
    FUN_00f42a50();
    FUN_00f438f0(puVar2 + 0x1c,
                 (*(int *)(*(int *)((int)this + 0x10) + 0x240) -
                 *(int *)(*(int *)((int)this + 0x10) + 0x23c)) / 0x534,local_4e0);
    puVar2[9] = 0;
    puVar2[0x12] = 0;
  }
  FUN_00f425d0(this,param_1);
  FUN_00dfbba0((int)local_4e0);
  return;
}
#undef local_4e0

// FUN_00f43bf0 @ 0x00f43bf0 (SporeApp(V2).c:1796973) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
char FUN_00f43bf0_ghidra(void *this, uint param_1, uint param_2, uint param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00f43e44();
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  char cVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
#define local_11 GHIDRA_FVAR(char, 0x11)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  piVar6 = *(int **)(*(int *)((int)this + 0x10) + 0x2bf4);
  piVar1 = *(int **)(*(int *)((int)this + 0x10) + 0x2bf8);
  local_11 = '\0';
  if (piVar6 != piVar1) {
    puVar7 = (uint *)(piVar6 + 0xe);
    do {
      iVar8 = *piVar6;
      if (((puVar7[-0xc] == param_1) && (puVar7[-0xb] == param_2)) && (puVar7[-10] == param_3)) {
        if (local_11 == '\0') {
          cVar5 = FUN_00f43200((int *)&local_c,param_2,puVar7[-6]);
          if (cVar5 == '\0') {
            local_c = param_1;
            local_8 = param_2;
            local_4 = param_3;
          }
          local_11 = '\x01';
        }
        FUN_00f43af0(this,iVar8,&local_c);
        *(undefined1 *)(puVar7 + -5) = 1;
      }
      if (((puVar7[-3] == 2) && (puVar7[-2] == param_1)) &&
         ((puVar7[-1] == param_2 && (*puVar7 == param_3)))) {
        if (local_11 == '\0') {
          cVar5 = FUN_00f43200((int *)&local_c,param_2,puVar7[4]);
          if (cVar5 == '\0') {
            local_c = param_1;
            local_8 = param_2;
            local_4 = param_3;
          }
          local_11 = '\x01';
        }
        puVar7[-2] = local_c;
        puVar7[-1] = local_8;
        *puVar7 = local_4;
        *(undefined1 *)(puVar7 + 5) = 1;
        FUN_00f41a10(this,iVar8);
        if (((*(int *)(DAT_016c7aa4 + 0x14) != 0) &&
            (iVar2 = *(int *)(*(int *)(DAT_016c7aa4 + 0x14) + 0x18), iVar2 != 0)) &&
           (piVar3 = *(int **)(*(int *)(iVar2 + 0x18) + 0x14), piVar3 != (int *)0x0)) {
          (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), iVar8);
        }
      }
      if ((((puVar7[6] == 2) && (puVar7[8] == param_1)) && (puVar7[9] == param_2)) &&
         (puVar7[10] == param_3)) {
        if (local_11 == '\0') {
          cVar5 = FUN_00f43200((int *)&local_c,param_2,puVar7[0xe]);
          if (cVar5 == '\0') {
            local_c = param_1;
            local_8 = param_2;
            local_4 = param_3;
          }
          local_11 = '\x01';
        }
        puVar7[8] = local_c;
        puVar7[9] = local_8;
        puVar7[10] = local_4;
        *(undefined1 *)(puVar7 + 0xf) = 1;
        FUN_00f41a10(this,iVar8);
        if (((*(int *)(DAT_016c7aa4 + 0x14) != 0) &&
            (iVar2 = *(int *)(*(int *)(DAT_016c7aa4 + 0x14) + 0x18), iVar2 != 0)) &&
           (piVar3 = *(int **)(*(int *)(iVar2 + 0x18) + 0x14), piVar3 != (int *)0x0)) {
          (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), iVar8);
        }
      }
      piVar6 = piVar6 + 0x9fa;
      puVar7 = puVar7 + 0x9fa;
    } while (piVar6 != piVar1);
    if (local_11 != '\0') goto LAB_00f43e44;
  }
  cVar5 = FUN_00f43200((int *)&local_c,param_2,0xffffffff);
  if (cVar5 == '\0') {
    local_c = param_1;
    local_8 = param_2;
    local_4 = param_3;
  }
LAB_00f43e44: ;
  puVar4 = *(uint **)(*(int *)((int)this + 0x10) + 0x17c);
  iVar8 = 0;
  for (puVar7 = *(uint **)(*(int *)((int)this + 0x10) + 0x178); puVar7 != puVar4;
      puVar7 = puVar7 + 0xe) {
    if (((*puVar7 == param_1) && (puVar7[1] == param_2)) && (puVar7[2] == param_3)) {
      FUN_00f3bce0(this,iVar8,&local_c);
      *(undefined1 *)(puVar7 + 7) = 1;
      local_11 = '\x01';
    }
    iVar8 = iVar8 + 1;
  }
  iVar8 = *(int *)((int)this + 0x10);
  if (((*(uint *)(iVar8 + 0x130) == param_1) && (*(uint *)(iVar8 + 0x134) == param_2)) &&
     (*(uint *)(iVar8 + 0x138) == param_3)) {
    *(uint *)(iVar8 + 0x130) = local_c;
    *(uint *)(iVar8 + 0x134) = local_8;
    *(uint *)(iVar8 + 0x138) = local_4;
    if (*(int *)((int)this + 0x8c) != 0) {
      puVar7 = &local_c;
      iVar8 = FUN_00b3d300();
      FUN_00b1fdb0(iVar8);
      FUN_00f41bb0(this,puVar7);
    }
    *(undefined1 *)(*(int *)((int)this + 0x10) + 0x14c) = 1;
    return '\x01';
  }
  return local_11;
}
#undef local_11
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f43f20 @ 0x00f43f20 (SporeApp(V2).c:1797099)
undefined1 FUN_00f43f20(void *param_1)
{
  int iVar1;
  uint *puVar2;
  char cVar3;
  undefined1 uVar4;
  uint *puVar5;
  int local_8;
  
  local_8 = *(int *)(*(int *)((int)param_1 + 0x10) + 0x2bf4);
  iVar1 = *(int *)(*(int *)((int)param_1 + 0x10) + 0x2bf8);
  uVar4 = 0;
  if (local_8 != iVar1) {
    puVar5 = (uint *)(local_8 + 0x58);
    do {
      cVar3 = FUN_00f3c330((int *)(puVar5 + -0x14));
      if (cVar3 != '\0') {
        FUN_00f43bf0(param_1,puVar5[-0x14],puVar5[-0x13],puVar5[-0x12]);
        uVar4 = 1;
      }
      if ((puVar5[-10] != 0) && (cVar3 = FUN_00f3c330((int *)(puVar5 + -10)), cVar3 != '\0')) {
        FUN_00f43bf0(param_1,puVar5[-10],puVar5[-9],puVar5[-8]);
        uVar4 = 1;
      }
      if ((*puVar5 != 0) && (cVar3 = FUN_00f3c330((int *)puVar5), cVar3 != '\0')) {
        FUN_00f43bf0(param_1,*puVar5,puVar5[1],puVar5[2]);
        uVar4 = 1;
      }
      local_8 = local_8 + 0x27e8;
      puVar5 = puVar5 + 0x9fa;
    } while (local_8 != iVar1);
  }
  puVar2 = *(uint **)(*(int *)((int)param_1 + 0x10) + 0x17c);
  for (puVar5 = *(uint **)(*(int *)((int)param_1 + 0x10) + 0x178); puVar5 != puVar2;
      puVar5 = puVar5 + 0xe) {
    cVar3 = FUN_00f3c330((int *)puVar5);
    if (cVar3 != '\0') {
      puVar5[1] = 0x2b978c46;
      FUN_00f43bf0(param_1,*puVar5,puVar5[1],puVar5[2]);
      uVar4 = 1;
    }
  }
  cVar3 = FUN_00f3c330((int *)(*(int *)((int)param_1 + 0x10) + 0x130));
  if (cVar3 == '\0') {
    return uVar4;
  }
  *(undefined4 *)(*(int *)((int)param_1 + 0x10) + 0x134) = 0x2b978c46;
  iVar1 = *(int *)((int)param_1 + 0x10);
  FUN_00f43bf0(param_1,*(uint *)(iVar1 + 0x130),*(uint *)(iVar1 + 0x134),*(uint *)(iVar1 + 0x138));
  return 1;
}

// FUN_00f44190 @ 0x00f44190 (SporeApp(V2).c:1797154)
void * FUN_00f44190(void *this, void *param_1)
{
  int *piVar1;
  int iVar2;
  
  if ((int *)((int)param_1 + 0x534) < *(int **)((int)this + 4)) {
    FUN_00dff270((int *)((int)param_1 + 0x534),*(int **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x534;
  piVar1 = *(int **)((int)this + 4);
  FUN_00dfc600(piVar1[0x21],piVar1[0x22]);
  iVar2 = piVar1[0x21];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00f280f0(piVar1 + 0xf);
  FUN_00f280f0(piVar1);
  return param_1;
}

// FUN_00f44210 @ 0x00f44210 (SporeApp(V2).c:1797177)
void FUN_00f44210(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  void *pvVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  
  if ((-1 < param_1) &&
     (param_1 < (*(int *)(*(int *)((int)this + 0x10) + 0x240) -
                *(int *)(*(int *)((int)this + 0x10) + 0x23c)) / 0x534)) {
    FUN_00f44190((void *)(*(int *)((int)this + 0x10) + 0x23c),
                 (void *)(param_1 * 0x534 + *(int *)(*(int *)((int)this + 0x10) + 0x23c)));
    iVar10 = *(int *)(*(int *)((int)this + 0x10) + 0x2bf4);
    iVar3 = *(int *)(*(int *)((int)this + 0x10) + 0x2bf8);
    if (iVar10 != iVar3) {
      piVar9 = (int *)(iVar10 + 0x7c);
      do {
        pvVar6 = (void *)(piVar9[-1] + param_1 * 0x4e0);
        puVar2 = (undefined1 *)((int)pvVar6 + 0x4e0);
        if (puVar2 < (undefined1 *)*piVar9) {
          FUN_00dfd2c0(puVar2,(undefined1 *)*piVar9,pvVar6);
        }
        *piVar9 = *piVar9 + -0x4e0;
        FUN_00dfbba0(*piVar9);
        iVar10 = iVar10 + 0x27e8;
        piVar9 = piVar9 + 0x9fa;
      } while (iVar10 != iVar3);
    }
    iVar10 = *(int *)((int)this + 0x10);
    if (*(uint *)(iVar10 + 0x2c24) < 0x3fffffff) {
      puVar7 = (uint *)(*(uint *)(iVar10 + 0x2c24) * 0x238 + *(int *)(iVar10 + 0x2c10));
    }
    else {
      puVar7 = *(uint **)(iVar10 + 0x2c14);
    }
    puVar4 = *(uint **)(iVar10 + 0x2c14);
    if (puVar4 != puVar7) {
      do {
        puVar8 = (undefined4 *)(puVar7[0xb] + param_1 * 0x34);
        puVar1 = puVar8 + 0xd;
        if (puVar1 < (undefined4 *)puVar7[0xc]) {
          FUN_00dfc170(puVar1,(undefined4 *)puVar7[0xc],puVar8);
        }
        puVar7[0xc] = puVar7[0xc] - 0x34;
        iVar10 = *(int *)(puVar7[0xc] + 0x1c);
        if ((iVar10 != 0) && (*(int *)(iVar10 + -4) != 0)) {
          FUN_00f47380(iVar10);
        }
        do {
          uVar5 = *puVar7;
          puVar7 = puVar7 + 0x8e;
          if ((uVar5 >> 0x1e & 1) != 0) break;
        } while ((int)*puVar7 < 0);
      } while (puVar4 != puVar7);
    }
  }
  return;
}

// FUN_00f44370 @ 0x00f44370 (SporeApp(V2).c:1797245) [ci_lift, frame, vcall_this]
int * FUN_00f44370_ghidra(void *this, int param_1, int *param_2, int *param_3, double param_4_)
{
  GHIDRA_FRAME(0x248);
  float param_4 = (float)param_4_;
  int *piVar1;
  float *pfVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  uint *puVar8;
  void *this_00;
  float10 fVar9;
  int iVar10;
#define local_248 GHIDRA_FVAR(int *, 0x248)
#define local_244 GHIDRA_FVAR(int *, 0x244)
#define local_240 GHIDRA_FARR(int, [3], 0x240)
#define local_234 GHIDRA_FARR(undefined4, [141], 0x234)
  
  pfVar2 = (float *)FUN_00f3e8a0(this,param_1);
  if (pfVar2 == (float *)0x0) {
    return (int *)0x0;
  }
  iVar10 = *(int *)((int)this + 0x10);
  puVar8 = *(uint **)(iVar10 + 0x2c14);
  if (*(uint *)(iVar10 + 0x2c24) < 0x3fffffff) {
    puVar8 = (uint *)(*(uint *)(iVar10 + 0x2c24) * 0x238 + *(int *)(iVar10 + 0x2c10));
  }
  uVar3 = FUN_00ef1990(puVar8,*(uint **)(iVar10 + 0x2c14));
  if (0x3ff < uVar3) {
    return (int *)0x0;
  }
  puVar4 = (undefined4 *)FUN_00f2aac0(local_234);
  piVar5 = (int *)FUN_00f2ed20((void *)(iVar10 + 0x2c10),puVar4);
  local_248 = piVar5;
  FUN_00dfc5b0((int)local_234);
  piVar1 = (int *)(*(int *)(*(int *)((int)this + 0x10) + 0x2c10) + 4 + (int)piVar5 * 0x238);
  iVar10 = 0;
  *piVar1 = param_1;
  piVar1[0x8a] = (int)piVar5;
  piVar1[1] = *param_2;
  piVar1[2] = param_2[1];
  piVar1[3] = param_2[2];
  piVar1[4] = *param_3;
  piVar1[5] = param_3[1];
  piVar1[6] = param_3[2];
  piVar1[7] = param_3[3];
  if (0.0 < param_4) {
    FUN_00eec3d0(local_240,piVar1);
    fVar9 = FUN_00f409a0(piVar1,local_240,param_4,0,(float *)(piVar1 + 9));
    piVar1[8] = (int)(float)fVar9;
  }
  else {
    FUN_00f3b520();
    piVar1[8] = iVar10;
    piVar1[9] = 0x3f000000;
  }
  piVar1[0x88] = 0;
  FUN_00f42ef0(piVar1 + 10,
               (*(int *)(*(int *)((int)this + 0x10) + 0x240) -
               *(int *)(*(int *)((int)this + 0x10) + 0x23c)) / 0x534);
  FUN_00eef7d0(piVar1);
  uVar6 = FUN_00efc520();
  piVar7 = (int *)FUN_00f3fa20(this_00,pfVar2,uVar6);
  local_244 = piVar7;
  puVar8 = (uint *)FUN_00b474c0((void *)((int)this + 0x90),(uint *)&local_244);
  *puVar8 = (uint)piVar5;
  local_248 = (int *)FUN_00b6ff20((void *)((int)this + 0xb0),(uint *)&local_248);
  piVar5 = (int *)*local_248;
  if (piVar7 != piVar5) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    *local_248 = (int)piVar7;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  FUN_00eec440(piVar1);
  FUN_00f3da90(this,piVar1);
  FUN_00f40bb0(this,piVar1,piVar7);
  FUN_00f427c0(this);
  piVar5 = (int *)GetServer();
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x7311fe9,param_1,0);
  return piVar1;
}
#undef local_248
#undef local_244
#undef local_240
#undef local_234

// FUN_00f445c0 @ 0x00f445c0 (SporeApp(V2).c:1797334) [ci_lift, frame, vcall_this]
int * FUN_00f445c0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  float *pfVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 uVar5;
  int *piVar6;
  uint *puVar7;
  int *piVar8;
  void *this_00;
  int *piVar9;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  if (*param_1 != -2) {
    piVar9 = (int *)0x0;
    pfVar2 = (float *)FUN_00f3e8a0(this,*param_1);
    if (pfVar2 != (float *)0x0) {
      iVar1 = *(int *)((int)this + 0x10);
      puVar7 = *(uint **)(iVar1 + 0x2c14);
      if (*(uint *)(iVar1 + 0x2c24) < 0x3fffffff) {
        puVar7 = (uint *)(*(uint *)(iVar1 + 0x2c24) * 0x238 + *(int *)(iVar1 + 0x2c10));
      }
      uVar3 = FUN_00ef1990(puVar7,*(uint **)(iVar1 + 0x2c14));
      if (uVar3 < 0x400) {
        pvVar4 = (void *)FUN_00f2ed20((void *)(iVar1 + 0x2c10),param_1);
        piVar9 = (int *)(*(int *)(*(int *)((int)this + 0x10) + 0x2c10) + 4 + (int)pvVar4 * 0x238);
        piVar9[0x8a] = (int)pvVar4;
        local_4 = pvVar4;
        uVar5 = FUN_00efc520();
        piVar6 = (int *)FUN_00f3fa20(this_00,pfVar2,uVar5);
        param_1 = piVar6;
        puVar7 = (uint *)FUN_00b474c0((void *)((int)this + 0x90),(uint *)&param_1);
        *puVar7 = (uint)pvVar4;
        piVar8 = piVar6;
        pvVar4 = (void *)FUN_00b6ff20((void *)((int)this + 0xb0),(uint *)&local_4);
        FUN_00b5f950(pvVar4,piVar8);
        FUN_00f3da90(this,piVar9);
        FUN_00f40bb0(this,piVar9,piVar6);
        piVar8 = (int *)GetServer();
        (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 0x7311fe9,*piVar9,0);
      }
    }
    return piVar9;
  }
  if (*(int *)((int)this + 0x8c) == 0) {
    FUN_00f43420(this,param_1 + 1,param_1 + 4);
  }
  return *(int **)((int)this + 0x8c);
}
#undef local_4

// FUN_00f446f0 @ 0x00f446f0 (SporeApp(V2).c:1797389) [frame]
void FUN_00f446f0(void *param_1)
{
  GHIDRA_FRAME(0x538);
  undefined4 *puVar1;
  int *piVar2;
#define local_534 GHIDRA_FARR(int, [15], 0x534)
#define local_4f8 GHIDRA_FARR(int, [18], 0x4f8)
#define local_4b0 GHIDRA_FVAR(uint, 0x4b0)
#define local_4ac GHIDRA_FVAR(uint, 0x4ac)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 0x14d;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00f2d330(puVar1);
      return;
    }
  }
  else {
    piVar2 = FUN_00f2d330(local_534);
    FUN_00f2f050(param_1,*(int **)((int)param_1 + 4),piVar2);
    FUN_00dfc600(local_4b0,local_4ac);
    if ((local_4b0 != 0) && (*(int *)(local_4b0 - 4) != 0)) {
      FUN_00f47380(local_4b0);
    }
    FUN_00f280f0(local_4f8);
    FUN_00f280f0(local_534);
  }
  return;
}
#undef local_534
#undef local_4f8
#undef local_4b0
#undef local_4ac

// FUN_00f44780 @ 0x00f44780 (SporeApp(V2).c:1797422)
int FUN_00f44780(void *this, int *param_1, int *param_2)
{
  int *this_00;
  int iVar1;
  
  this_00 = *(int **)((int)this + 4);
  iVar1 = ((int)param_1 - *(int *)this) / 0x534;
  if ((param_1 == this_00) && (this_00 != *(int **)((int)this + 8))) {
    *(int **)((int)this + 4) = this_00 + 0x14d;
    if (this_00 != (int *)0x0) {
      FUN_00dff130(this_00,param_2);
      return iVar1 * 0x534 + *(int *)this;
    }
  }
  else {
    FUN_00f2f050(this,param_1,param_2);
  }
  return iVar1 * 0x534 + *(int *)this;
}

// FUN_00f447f0 @ 0x00f447f0 (SporeApp(V2).c:1797445) [ci_lift, vcall_this]
#undef DAT_016065d8
#undef DAT_016065dc
#undef DAT_016065ec
#undef DAT_016065f0
#undef DAT_016065f8
#undef DAT_016c87f8
#undef DAT_016c87fc
#undef DAT_016c8800
#define DAT_016065d8 (*(undefined4 *)GIMG(0x16065d8))
#define DAT_016065dc (*(int * *)GIMG(0x16065dc))
#define DAT_016065ec (*(undefined4 *)GIMG(0x16065ec))
#define DAT_016065f0 (*(undefined4 *)GIMG(0x16065f0))
#define DAT_016065f8 (*(undefined1 *)GIMG(0x16065f8))
#define DAT_016c87f8 (*(float *)GIMG(0x16c87f8))
#define DAT_016c87fc (*(float *)GIMG(0x16c87fc))
#define DAT_016c8800 (*(float *)GIMG(0x16c8800))
undefined4 FUN_00f447f0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  float10 fVar8;
  
  FUN_00ddddf0(&DAT_015b0534,0x55c0377,DAT_015b0530);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x2cb0,"Simulator/cScenarioResource",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_00f2e7d0(puVar4);
  }
  piVar1 = *(int **)((int)this + 0x10);
  if (piVar5 != piVar1) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x10) = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Simulator/cScenarioEconomy",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_00ecff20(puVar4);
  }
  puVar2 = *(undefined4 **)((int)this + 0xd0);
  if (puVar4 != puVar2) {
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    *(undefined4 **)((int)this + 0xd0) = puVar4;
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar2[1] = 1;
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
  }
  *(undefined1 *)((int)this + 0x14) = 0;
  DAT_016065ec = 0;
  FUN_00e25bd0(&DAT_016065d8,DAT_016065d8,DAT_016065dc);
  piVar5 = DAT_016065fc;
  DAT_016065f0 = DAT_016065f0 + 1;
  DAT_016065f8 = 1;
  if (DAT_016065fc != (int *)0x0) {
    DAT_016065fc = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  FUN_00f03290((int *)&PTR_PTR_015ad328);
  FUN_00f02670((int *)&DAT_016c7c08);
  FUN_00f3c420((int)this);
  if (param_1 != '\0') {
    iVar3 = *(int *)((int)this + 0x10);
    puVar4 = (undefined4 *)FUN_00f43010();
    *(undefined4 *)(iVar3 + 0x130) = *puVar4;
    *(undefined4 *)(iVar3 + 0x134) = puVar4[1];
    *(undefined4 *)(iVar3 + 0x138) = puVar4[2];
    iVar3 = *(int *)((int)this + 0x10);
    *(undefined4 *)(iVar3 + 0x150) = DAT_016c87f8;
    *(undefined4 *)(iVar3 + 0x154) = DAT_016c87fc;
    *(undefined4 *)(iVar3 + 0x158) = DAT_016c8800;
    iVar3 = *(int *)((int)this + 0x10);
    *(undefined4 *)(iVar3 + 0x15c) = DAT_015b0398;
    *(undefined4 *)(iVar3 + 0x160) = DAT_015b039c;
    *(undefined4 *)(iVar3 + 0x164) = DAT_015b03a0;
    *(undefined4 *)(iVar3 + 0x168) = DAT_015b03a4;
    iVar3 = *(int *)((int)this + 0x10);
    fVar8 = FUN_00eed280((int *)(iVar3 + 0x130));
    *(float *)(iVar3 + 0x16c) = (float)fVar8;
    FUN_00f446f0((void *)(*(int *)((int)this + 0x10) + 0x23c));
    *(int *)((int)this + 0x80) = DAT_016065f0;
    *(undefined1 *)((int)this + 0x84) = 0;
    *(undefined1 *)((int)this + 0x85) = 0;
  }
  piVar5 = (int *)SP_MessageServer();
  *(int **)((int)this + 0xd4) = piVar5;
  *(void **)((int)this + 0xd8) = this;
  *(undefined4 **)((int)this + 0xdc) = &DAT_0148d354;
  *(undefined4 *)((int)this + 0xe0) = 3;
  *(undefined4 *)((int)this + 0xe4) = 0;
  uVar6 = 0;
  if (piVar5 != (int *)0x0) {
    uVar7 = 0;
    do {
      uVar6 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), this,*(undefined4 *)((int)&DAT_0148d354 + uVar7));
      uVar7 = uVar7 + 4;
    } while (uVar7 < 0xc);
  }
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef DAT_016065d8
#undef DAT_016065dc
#undef DAT_016065ec
#undef DAT_016065f0
#undef DAT_016065f8
#undef DAT_016c87f8
#undef DAT_016c87fc
#undef DAT_016c8800
#define DAT_016065d8 (*(int *)GIMG(0x16065d8))
#define DAT_016065dc (*(int *)GIMG(0x16065dc))
#define DAT_016065ec (*(uint *)GIMG(0x16065ec))
#define DAT_016065f0 (*(uint *)GIMG(0x16065f0))
#define DAT_016065f8 (*(char *)GIMG(0x16065f8))
#define DAT_016c87f8 (*(undefined4 *)GIMG(0x16c87f8))
#define DAT_016c87fc (*(undefined4 *)GIMG(0x16c87fc))
#define DAT_016c8800 (*(undefined4 *)GIMG(0x16c8800))

// FUN_00f44a40 @ 0x00f44a40 (SporeApp(V2).c:1797549) [frame]
int FUN_00f44a40(void *this, int param_1)
{
  GHIDRA_FRAME(0x538);
  uint *this_00;
  undefined1 *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  undefined4 *puVar8;
  int iVar9;
#define local_534 GHIDRA_FARR(int, [333], 0x534)
  
  iVar9 = *(int *)((int)this + 0x10);
  iVar5 = (*(int *)(iVar9 + 0x240) - *(int *)(iVar9 + 0x23c)) / 0x534;
  if (((6 < iVar5 - 1U) || (param_1 < 1)) ||
     ((*(int *)(iVar9 + 0x240) - *(int *)(iVar9 + 0x23c)) / 0x534 < param_1)) {
    return -1;
  }
  iVar2 = *(int *)(iVar9 + 0x23c);
  piVar6 = FUN_00f2d330(local_534);
  FUN_00f44780((void *)(iVar9 + 0x23c),(int *)(param_1 * 0x534 + iVar2),piVar6);
  FUN_00dfce40(local_534);
  iVar9 = *(int *)(*(int *)((int)this + 0x10) + 0x2bf4);
  iVar2 = *(int *)(*(int *)((int)this + 0x10) + 0x2bf8);
  if (iVar9 != iVar2) {
    piVar6 = (int *)(iVar9 + 0x78);
    do {
      FUN_00f2dbe0(piVar6,iVar5 + 1);
      puVar1 = (undefined1 *)(param_1 * 0x4e0 + *piVar6);
      FUN_00f43880(piVar6,puVar1,puVar1 + -0x4e0);
      iVar9 = iVar9 + 0x27e8;
      piVar6 = piVar6 + 0x9fa;
    } while (iVar9 != iVar2);
  }
  iVar9 = *(int *)((int)this + 0x10);
  if (*(uint *)(iVar9 + 0x2c24) < 0x3fffffff) {
    puVar7 = (uint *)(*(uint *)(iVar9 + 0x2c24) * 0x238 + *(int *)(iVar9 + 0x2c10));
  }
  else {
    puVar7 = *(uint **)(iVar9 + 0x2c14);
  }
  puVar3 = *(uint **)(iVar9 + 0x2c14);
  if (puVar3 != puVar7) {
    do {
      this_00 = puVar7 + 0xb;
      FUN_00f2bb10(this_00,iVar5 + 1);
      puVar8 = (undefined4 *)(*this_00 + param_1 * 0x34);
      FUN_00f42dc0(this_00,puVar8,puVar8 + -0xd);
      do {
        uVar4 = *puVar7;
        puVar7 = puVar7 + 0x8e;
        if ((uVar4 >> 0x1e & 1) != 0) break;
      } while ((int)*puVar7 < 0);
    } while (puVar3 != puVar7);
  }
  return param_1;
}
#undef local_534

// FUN_00f44bf0 @ 0x00f44bf0 (SporeApp(V2).c:1797612) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined1 FUN_00f44bf0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 *puVar1;
  undefined1 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *unaff_EDI;
  undefined2 **ppuVar8;
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define puStack_14 GHIDRA_FVAR(uint *, 0x14)
  
  local_20 = param_1[2];
  uVar2 = 0;
  if ((local_20 == DAT_015b03a8) &&
     (local_28 = (undefined2 *)*param_1, local_28 != (undefined2 *)0x0)) {
    uStack_34 = (uint)(uint3)uStack_34;
    local_24 = 0x30bdee3;
    local_2c = (int *)0x0;
    piStack_48 = (int *)0xf44c37;
    piVar3 = (int *)FUN_0067dcd0();
    piVar4 = local_2c;
    if (local_2c != (int *)0x0) {
      local_2c = (int *)0x0;
      piStack_48 = (int *)0xf44c4e;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piStack_48 = (int *)0x0;
    ppuVar8 = &local_28;
    (**(code **)(*piVar3 + 0xc))((void *)(piVar3), ppuVar8,&local_2c,0,0,0);
    if (unaff_EDI == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*unaff_EDI + 0xc))((void *)(unaff_EDI), 0x30bdee3);
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
        puVar1 = *(undefined4 **)((int)this + 4);
        uVar5 = FUN_00414e10((int)piVar4);
        (*(code *)*puVar1)(uVar5);
        iVar7 = *(int *)((int)this + 4);
        uVar5 = FUN_005508c0((int)piVar4);
        (**(code **)(iVar7 + 8))(uVar5);
        puStack_30 = &_Src_01667bac;
        local_2c = (int *)&_Src_01667bac;
        local_28 = &DAT_01667bae;
        FUN_00550cf0(piVar4,&puStack_30);
        (**(code **)(*(int *)((int)this + 4) + 0x10))((void *)((int)this + 4), puStack_30);
        if ((2 < (int)(local_20 - (int)local_28 & 0xfffffffeU)) && (local_28 != (undefined2 *)0x0))
        {
          FUN_00f47380((int)local_28);
        }
      }
    }
    uStack_34 = *puStack_14;
    local_2c = (int *)puStack_14[2];
    puStack_30 = (undefined *)0x366a930d;
    piStack_48 = (int *)0x0;
    piVar6 = (int *)FUN_0067dcd0();
    piVar3 = piStack_48;
    if (piStack_48 != (int *)0x0) {
      piStack_48 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = (int *)0x0;
    uVar2 = 0;
    (**(code **)(*piVar6 + 0xc))((void *)(piVar6), &uStack_34,&piStack_48,0,0);
    if (piVar3 != (int *)0x0) {
      iVar7 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xe742574a);
      if (iVar7 != 0) {
        FUN_00dffa30(*(void **)((int)this + 0x10),iVar7);
        (**(code **)(*(int *)this + 0xc))((void *)(this), *(undefined4 *)(*(int *)((int)this + 0x10) + 0x78));
        uVar2 = 1;
      }
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    if (ppuVar8 != (undefined2 **)0x0) {
      (**(code **)(*ppuVar8 + 2))((void *)(ppuVar8));
    }
  }
  return uVar2;
}
#undef piStack_48
#undef uStack_34
#undef puStack_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef puStack_14

// FUN_00f44dd0 @ 0x00f44dd0 (SporeApp(V2).c:1797713) [ci_lift, frame, vcall_this]
#undef DAT_016065d8
#undef DAT_016065dc
#undef DAT_016065ec
#undef DAT_016065f0
#undef DAT_016065f8
#undef DAT_016c7aa4
#undef DAT_016c87f8
#undef DAT_016c87fc
#undef DAT_016c8800
#define DAT_016065d8 (*(undefined4 *)GIMG(0x16065d8))
#define DAT_016065dc (*(int * *)GIMG(0x16065dc))
#define DAT_016065ec (*(undefined4 *)GIMG(0x16065ec))
#define DAT_016065f0 (*(undefined4 *)GIMG(0x16065f0))
#define DAT_016065f8 (*(undefined1 *)GIMG(0x16065f8))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define DAT_016c87f8 (*(float *)GIMG(0x16c87f8))
#define DAT_016c87fc (*(float *)GIMG(0x16c87fc))
#define DAT_016c8800 (*(float *)GIMG(0x16c8800))
void FUN_00f44dd0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x2cb8);
  undefined4 *puVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  float10 fVar5;
#define local_2cb8 GHIDRA_FARR(undefined4, [2859], 0x2cb8)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uStack_c = 0xf44de0;
  pvVar3 = (void *)param_1[4];
  puVar1 = FUN_00f2e7d0(local_2cb8);
  FUN_00dffa30(pvVar3,(int)puVar1);
  FUN_00dfef70(local_2cb8);
  iVar4 = param_1[4];
  puVar1 = (undefined4 *)FUN_00f43010();
  *(undefined4 *)(iVar4 + 0x130) = *puVar1;
  *(undefined4 *)(iVar4 + 0x134) = puVar1[1];
  *(undefined4 *)(iVar4 + 0x138) = puVar1[2];
  iVar4 = param_1[4];
  *(undefined4 *)(iVar4 + 0x150) = DAT_016c87f8;
  *(undefined4 *)(iVar4 + 0x154) = DAT_016c87fc;
  *(undefined4 *)(iVar4 + 0x158) = DAT_016c8800;
  iVar4 = param_1[4];
  *(undefined4 *)(iVar4 + 0x15c) = DAT_015b0398;
  *(undefined4 *)(iVar4 + 0x160) = DAT_015b039c;
  *(undefined4 *)(iVar4 + 0x164) = DAT_015b03a0;
  *(undefined4 *)(iVar4 + 0x168) = DAT_015b03a4;
  iVar4 = param_1[4];
  fVar5 = FUN_00eed280((int *)(iVar4 + 0x130));
  *(float *)(iVar4 + 0x16c) = (float)fVar5;
  FUN_00f446f0((void *)(param_1[4] + 0x23c));
  FUN_00f41300((int)param_1);
  FUN_00f3c420((int)param_1);
  SP_cAdjectives_UpdateThumbnail('\0');
  (**(code **)param_1[1])((void *)(param_1 + 1), &DAT_013ec468);
  (**(code **)(param_1[1] + 8))((void *)(param_1 + 1), &DAT_013ec468);
  (**(code **)(param_1[1] + 0x10))((void *)(param_1 + 1), &DAT_013ec468);
  (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x20790816);
  FUN_00f37be0(*(void **)(DAT_016c7aa4 + 0x18));
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x72bdb11,0,0);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x86a4609d,1,0);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x7e1e46d,0,0);
  pvVar3 = (void *)FUN_00b3d3c0();
  FUN_00b781d0(pvVar3);
  iVar4 = FUN_00b3d310();
  FUN_00b5a390(iVar4);
  iVar4 = FUN_00b3d310();
  FUN_00b515e0(iVar4);
  pvVar3 = (void *)FUN_00b3d3c0();
  FUN_00b79aa0(pvVar3);
  DAT_016065ec = 0;
  FUN_00e25bd0(&DAT_016065d8,DAT_016065d8,DAT_016065dc);
  piVar2 = DAT_016065fc;
  DAT_016065f0 = DAT_016065f0 + 1;
  DAT_016065f8 = 1;
  if (DAT_016065fc != (int *)0x0) {
    DAT_016065fc = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00ef29c0();
  iVar4 = DAT_016065f0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  param_1[0x20] = iVar4;
  return;
}
#undef local_2cb8
#undef uStack_c
#undef DAT_016065d8
#undef DAT_016065dc
#undef DAT_016065ec
#undef DAT_016065f0
#undef DAT_016065f8
#undef DAT_016c7aa4
#undef DAT_016c87f8
#undef DAT_016c87fc
#undef DAT_016c8800
#define DAT_016065d8 (*(int *)GIMG(0x16065d8))
#define DAT_016065dc (*(int *)GIMG(0x16065dc))
#define DAT_016065ec (*(uint *)GIMG(0x16065ec))
#define DAT_016065f0 (*(uint *)GIMG(0x16065f0))
#define DAT_016065f8 (*(char *)GIMG(0x16065f8))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
#define DAT_016c87f8 (*(undefined4 *)GIMG(0x16c87f8))
#define DAT_016c87fc (*(undefined4 *)GIMG(0x16c87fc))
#define DAT_016c8800 (*(undefined4 *)GIMG(0x16c8800))

// FUN_00f44fe0 @ 0x00f44fe0 (SporeApp(V2).c:1797788) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016065f0
#define DAT_016065f0 (*(undefined4 *)GIMG(0x16065f0))
undefined1 FUN_00f44fe0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x298);
  undefined4 stack0xfffffd40;
  undefined4 stack0xfffffd78;
  undefined4 stack0xfffffd7c;
  int iVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  void *pvVar10;
  undefined4 uVar11;
  undefined4 unaff_EBX;
  int unaff_ESI;
  float10 fVar12;
  int *piVar13;
  uint **ppuVar14;
  int *piVar15;
  uint *puVar16;
#define psStack_298 GHIDRA_FVAR(short *, 0x298)
#define puStack_294 GHIDRA_FVAR(uint *, 0x294)
  int iVar17;
#define uStack_27c GHIDRA_FVAR(undefined4, 0x27c)
#define uStack_278 GHIDRA_FVAR(undefined4, 0x278)
#define local_274 GHIDRA_FARR(short, [2], 0x274)
#define local_270 GHIDRA_FVAR(undefined4, 0x270)
#define local_26c GHIDRA_FVAR(undefined4, 0x26c)
#define uStack_268 GHIDRA_FVAR(undefined4, 0x268)
#define local_264 GHIDRA_FVAR(undefined *, 0x264)
#define local_260 GHIDRA_FVAR(undefined *, 0x260)
#define local_25c GHIDRA_FVAR(undefined2 *, 0x25c)
#define iStack_258 GHIDRA_FVAR(int, 0x258)
#define psStack_254 GHIDRA_FVAR(short *, 0x254)
#define psStack_250 GHIDRA_FVAR(short *, 0x250)
#define uStack_24c GHIDRA_FVAR(undefined4, 0x24c)
#define iStack_248 GHIDRA_FVAR(int, 0x248)
#define iStack_240 GHIDRA_FVAR(int, 0x240)
#define iStack_23c GHIDRA_FVAR(int, 0x23c)
#define uStack_238 GHIDRA_FVAR(uint, 0x238)
#define iStack_234 GHIDRA_FVAR(int, 0x234)
#define uStack_230 GHIDRA_FVAR(undefined4, 0x230)
#define iStack_214 GHIDRA_FVAR(int, 0x214)
#define asStack_20c GHIDRA_FARR(short, [262], 0x20c)
  
  uStack_27c = (uint)(uint3)uStack_27c;
  piVar4 = (int *)FUN_0067dcd0();
  puStack_294 = (uint *)0xf45003;
  puVar5 = FUN_006b1f90();
  if ((piVar4 != (int *)0x0) && (puVar5 != (undefined *)0x0)) {
    local_274[0] = 0;
    local_274[1] = 0;
    local_270 = 0;
    local_26c = 0;
    local_264 = (undefined *)0x0;
    local_260 = (undefined *)0x0;
    local_25c = (undefined2 *)0x0;
    piVar6 = (int *)FUN_0067de60();
    puStack_294 = (uint *)0x366a930d;
    psStack_298 = local_274;
    iVar17 = DAT_015b03a8;
    (**(code **)(*piVar6 + 8))((void *)(piVar6));
    iVar7 = *(int *)((int)param_1 + 0x10);
    local_270 = *(undefined4 *)(iVar7 + 8);
    local_26c = *(undefined4 *)(iVar7 + 0xc);
    uStack_268 = *(undefined4 *)(iVar7 + 0x10);
    *(undefined4 *)(iVar7 + 8) = unaff_EBX;
    *(uint *)(iVar7 + 0xc) = uStack_27c;
    *(undefined4 *)(iVar7 + 0x10) = uStack_278;
    if (*(int *)((int)param_1 + 0x4c) == *(int *)((int)param_1 + 0x50)) {
      FUN_005c3d90((int *)((int)param_1 + 0x4c),L"Temporary name");
    }
    FUN_00931250(*(short **)((int)param_1 + 0x4c),(int)asStack_20c);
    psStack_254 = (short *)0x0;
    psStack_250 = (short *)0x0;
    uStack_24c = 0;
    FUN_00579a90(&psStack_254,asStack_20c);
    local_274[0] = 0x5f;
    local_274[1] = 0;
    wchar_t_c0a6a0(psStack_254,psStack_250,(short *)&stack0xfffffd7c,local_274);
    local_264 = &_Src_01667bac;
    local_260 = &_Src_01667bac;
    local_25c = &DAT_01667bae;
    (*(code *)PTR_FUN_0154c468)();
    (**(code **)(*piVar4 + 0x80))((void *)(piVar4));
    iStack_23c = 0x30bdee3;
    iStack_240 = unaff_ESI;
    (*(code *)PTR_FUN_0154c468)();
    (**(code **)(*piVar4 + 0x80))((void *)(piVar4));
    uStack_238 = 0x2f7d0004;
    iStack_23c = iVar17;
    (*(code *)PTR_FUN_0154c468)();
    (**(code **)(*piVar4 + 0x80))((void *)(piVar4));
    FUN_00f3d210((int)param_1);
    uVar11 = local_26c;
    FUN_00f3d3e0(param_1,local_26c,(int *)&psStack_298,&uStack_27c);
    FUN_00f3d5d0(uVar11,&psStack_298,&uStack_27c);
    piVar4 = (int *)FUN_0067dd10();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
    piVar4 = (int *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    if ((piVar4 != (int *)0x0) && (iVar7 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4)), iVar7 != 0)) {
      iVar1 = *(int *)((int)param_1 + 0x10);
      puVar8 = (undefined4 *)FUN_00b10260(iVar7);
      *(undefined4 *)(iVar1 + 0x2c30) = *puVar8;
      *(undefined4 *)(iVar1 + 0x2c34) = puVar8[1];
      *(undefined4 *)(iVar1 + 0x2c38) = puVar8[2];
      iVar1 = *(int *)((int)param_1 + 0x10);
      puVar8 = (undefined4 *)FUN_00644a70(iVar7);
      *(undefined4 *)(iVar1 + 0x2c3c) = *puVar8;
      *(undefined4 *)(iVar1 + 0x2c40) = puVar8[1];
      *(undefined4 *)(iVar1 + 0x2c44) = puVar8[2];
      *(undefined4 *)(iVar1 + 0x2c48) = puVar8[3];
      iVar1 = *(int *)((int)param_1 + 0x10);
      fVar12 = FUN_00c37540(iVar7);
      *(float *)(iVar1 + 0x2c4c) = (float)fVar12;
    }
    uStack_238 = 0;
    iStack_234 = 0;
    uStack_230 = 0;
    FUN_00f2b040(*(void **)((int)param_1 + 0x10),&uStack_238,0x30f0f,0);
    uVar9 = 0;
    if ((int)(iStack_234 - uStack_238) >> 2 != 0) {
      do {
        *(undefined1 *)(*(int *)(uStack_238 + uVar9 * 4) + 0x1c) = 0;
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)((int)(iStack_234 - uStack_238) >> 2));
    }
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x2cb0,"Simulator/cScenarioResource",0);
    if (puVar8 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_00f2e7d0(puVar8);
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
    }
    FUN_00dffa30(piVar4,*(int *)((int)param_1 + 0x10));
    iVar7 = FUN_010c7aa0();
    piVar4[0xb2a] = iVar7;
    piVar4[2] = (int)psStack_298;
    piVar4[3] = (int)puStack_294;
    piVar4[4] = iVar17;
    FUN_00f2c470(piVar4);
    FUN_00f26230((int)piVar4);
    FUN_00f2b340(piVar4);
    FUN_00f27d80((int)piVar4);
    piVar4[0x1e] = *(int *)((int)param_1 + 0x7c);
    *(undefined1 *)(piVar4 + 0xb0b) = 0;
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"Simulator",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8 = FUN_00550450(puVar8);
      if (puVar8 != (undefined4 *)0x0) {
        (**(code **)*puVar8)((void *)(puVar8));
      }
    }
    FUN_00551240(puVar8,&psStack_298,*(short **)((int)param_1 + 0x4c),
                 *(short **)((int)param_1 + 0x5c),*(short **)((int)param_1 + 0x6c),
                 (undefined4 *)&stack0xfffffd78,'\0');
    piVar6 = (int *)FUN_0067dcd0();
    puVar16 = (uint *)0x0;
    (**(code **)(*piVar6 + 0x20))((void *)(piVar6), puVar8);
    FUN_006ad010(&iStack_23c);
    piVar6 = (int *)FUN_0067dcd0();
    piVar15 = (int *)0x0;
    cVar2 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6), piVar4,0,puVar5,0,0);
    if (cVar2 != '\0') {
      piVar6 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar6 + 0x6c))((void *)(piVar6), piVar4,1);
    }
    puVar8 = *(undefined4 **)((int)param_1 + 0x38);
    if ((*(byte *)(puVar8 + 1) & 1) == 0) {
      piVar6 = (int *)FUN_0067dd60();
      (**(code **)(*piVar6 + 0x34))((void *)(piVar6), puVar8);
    }
    piVar6 = (int *)*puVar8;
    piVar13 = piVar4;
    pvVar10 = (void *)FUN_005f7930();
    uVar11 = FUN_005fa8d0(pvVar10,(int)piVar13,piVar6);
    if ((char)uVar11 != '\0') {
      piVar6 = (int *)SP_MessageServer();
      (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0xca665fa7,&stack0xfffffd40,0);
    }
    piVar6 = (int *)FUN_0067dd60();
    iVar7 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), piVar4[2],piVar4[3],piVar4[4],0);
    FUN_00576650((void *)((int)param_1 + 0x38),iVar7);
    if (*(char *)((int)param_1 + 0x1c) == '\0') {
      ppuVar14 = &puStack_294;
      puStack_294 = puVar16;
      pvVar10 = (void *)FUN_005f7930();
      FUN_005faec0(pvVar10,(uint *)ppuVar14);
      piVar6 = (int *)FUN_0067cb40();
      (**(code **)(*piVar6 + 0x78))((void *)(piVar6), &puStack_294,0);
    }
    if (piVar15 != (int *)0x0) {
      (**(code **)(*piVar15 + 4))((void *)(piVar15));
    }
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    if ((iStack_214 != 0) && (*(int *)(iStack_214 + -4) != 0)) {
      puStack_294 = (uint *)0xf45528;
      FUN_00f47380(iStack_214);
    }
    if ((2 < (int)((int)psStack_250 - iStack_258 & 0xfffffffeU)) && (iStack_258 != 0)) {
      puStack_294 = (uint *)0xf45547;
      FUN_00f47380(iStack_258);
    }
    if ((2 < (int)(iStack_240 - iStack_248 & 0xfffffffeU)) && (iStack_248 != 0)) {
      puStack_294 = (uint *)0xf45566;
      FUN_00f47380(iStack_248);
    }
  }
  FUN_006b2350();
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  iVar7 = FUN_0067cab0();
  FUN_00801380(iVar7);
  uVar3 = 0;
  if (GHIDRA_PART(uchar, uStack_27c, 3) != '\0') {
    *(undefined4 *)((int)param_1 + 0x80) = DAT_016065f0;
    *(undefined1 *)((int)param_1 + 0x84) = 0;
    *(undefined1 *)((int)param_1 + 0x85) = 0;
    iVar7 = *(int *)((int)param_1 + 0x10);
    uStack_238 = *(uint *)(iVar7 + 8);
    iStack_234 = *(undefined4 *)(iVar7 + 0xc);
    uStack_230 = *(undefined4 *)(iVar7 + 0x10);
    piVar4 = (int *)SP_MessageServer();
    puStack_294 = &uStack_238;
    psStack_298 = (short *)0xfd7a08d0;
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
    uVar3 = (undefined1)((uint)unaff_ESI >> 0x18);
  }
  return uVar3;
}
#undef psStack_298
#undef puStack_294
#undef uStack_27c
#undef uStack_278
#undef local_274
#undef local_270
#undef local_26c
#undef uStack_268
#undef local_264
#undef local_260
#undef local_25c
#undef iStack_258
#undef psStack_254
#undef psStack_250
#undef uStack_24c
#undef iStack_248
#undef iStack_240
#undef iStack_23c
#undef uStack_238
#undef iStack_234
#undef uStack_230
#undef iStack_214
#undef asStack_20c
#undef DAT_016065f0
#define DAT_016065f0 (*(uint *)GIMG(0x16065f0))

// FUN_00f455e0 @ 0x00f455e0 (SporeApp(V2).c:1798027) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016c87f8
#undef DAT_016c87fc
#undef DAT_016c8800
#define DAT_016c87f8 (*(float *)GIMG(0x16c87f8))
#define DAT_016c87fc (*(float *)GIMG(0x16c87fc))
#define DAT_016c8800 (*(float *)GIMG(0x16c8800))
void FUN_00f455e0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00f45712();
  extern uint LAB_00f458c5();
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint **ppuVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar10 = *(int **)(*(int *)((int)this + 0x10) + 0x2bf8);
  local_34 = FUN_00ed29b0(*(int **)(*(int *)((int)this + 0x10) + 0x2bf4),(int)piVar10,
                          (int *)&param_1);
  uVar11 = param_1;
  if (((local_34 == piVar10) || ((int)param_1 < *local_34)) || (local_34 == local_34 + 0x9fa)) {
    local_34 = piVar10;
  }
  if (piVar10 == local_34) {
    return;
  }
  FUN_00f3bc20(this,param_1);
  iVar13 = *(int *)(*(int *)((int)this + 0x10) + 0x2bf4);
  iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0x2bf8);
  if (iVar13 != iVar1) {
    piVar10 = (int *)(iVar13 + 0x78);
    do {
      iVar7 = (piVar10[1] - *piVar10) / 0x4e0;
      if (iVar7 != 0) {
        iVar6 = 0;
        do {
          iVar3 = *piVar10 + iVar6;
          if (*(uint *)(iVar3 + 0x4bc) == uVar11) {
            *(undefined4 *)(iVar3 + 0x4bc) = 0xffffffff;
          }
          if (*(uint *)(iVar3 + 0x4c0) == uVar11) {
            *(undefined4 *)(iVar3 + 0x4c0) = 0xffffffff;
          }
          if (*(uint *)(iVar3 + 0x4c4) == uVar11) {
            *(undefined4 *)(iVar3 + 0x4c4) = 0xffffffff;
          }
          iVar6 = iVar6 + 0x4e0;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      iVar13 = iVar13 + 0x27e8;
      piVar10 = piVar10 + 0x9fa;
    } while (iVar13 != iVar1);
  }
  iVar13 = *(int *)((int)this + 0x10);
  if (*(uint *)(iVar13 + 0x2c24) < 0x3fffffff) {
    puVar4 = (uint *)(*(uint *)(iVar13 + 0x2c24) * 0x238 + *(int *)(iVar13 + 0x2c10));
  }
  else {
    puVar4 = *(uint **)(iVar13 + 0x2c14);
  }
  puVar9 = puVar4;
  if (*(uint **)(iVar13 + 0x2c14) != puVar4) {
LAB_00f45712: ;
    do {
      uVar8 = *puVar4;
      puVar4 = puVar4 + 0x8e;
      if ((uVar8 >> 0x1e & 1) == 0) {
        if ((int)*puVar4 < 0) goto LAB_00f45712;
      }
      puVar12 = puVar9 + 1;
      if (*puVar12 == uVar11) {
        piVar10 = (int *)0x0;
        local_14 = 0;
        local_10 = 0;
        local_c = 0;
        if (puVar12 == *(uint **)((int)this + 0x8c)) {
          iVar13 = FUN_00b3d300();
          piVar10 = (int *)FUN_00b1fdb0(iVar13);
        }
        else {
          uVar11 = *(uint *)((int)this + 0xb8);
          uVar8 = puVar9[0x8b] % uVar11;
          iVar13 = *(int *)((int)this + 0xb4);
          for (puVar2 = *(uint **)(iVar13 + uVar8 * 4); puVar2 != (uint *)0x0;
              puVar2 = (uint *)puVar2[2]) {
            if (puVar9[0x8b] == *puVar2) {
              local_2c = puVar2;
              local_28 = iVar13 + uVar8 * 4;
              ppuVar5 = &local_2c;
              goto LAB_00f457a9;
            }
          }
          local_20 = iVar13 + uVar11 * 4;
          local_24 = *(uint **)(iVar13 + uVar11 * 4);
          ppuVar5 = &local_24;
LAB_00f457a9: ;
          local_18 = ppuVar5[1];
          if (*(uint **)(*(int *)((int)this + 0xb4) + *(int *)((int)this + 0xb8) * 4) != *ppuVar5) {
            piVar10 = (int *)(*ppuVar5)[1];
          }
        }
        FUN_00eef570(piVar10,&local_14);
        uVar11 = *puVar12;
        FUN_00f3fd90(this,(int *)puVar12);
        if (uVar11 == 0xfffffffe) {
          iVar13 = *(int *)((int)this + 0x10);
          *(undefined4 *)(iVar13 + 0x150) = DAT_016c87f8;
          *(undefined4 *)(iVar13 + 0x154) = DAT_016c87fc;
          *(undefined4 *)(iVar13 + 0x158) = DAT_016c8800;
        }
        else {
          FUN_00f410f0((void *)(*(int *)((int)this + 0x10) + 0x2c10),puVar9[0x8b]);
        }
        piVar10 = (int *)GetServer();
        (**(code **)(*piVar10 + 0x14))((void *)(piVar10), 0x7311ff7,uVar11,0);
        FUN_00eec940(&local_14,0);
        FUN_00eef4b0(&local_14);
        uVar11 = param_1;
        if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
          FUN_00f47380(local_14);
          uVar11 = param_1;
        }
      }
      puVar9 = puVar4;
    } while (*(uint **)(*(int *)((int)this + 0x10) + 0x2c14) != puVar4);
  }
  iVar13 = local_34[0xb];
  puVar4 = (uint *)(local_34 + 2);
  if (-1 < iVar13) {
    if (1 < iVar13) {
      if (iVar13 != 2) goto LAB_00f458c5;
      puVar4 = (uint *)(local_34 + 0xc);
    }
    FUN_00b3d310();
    FUN_00b52020(puVar4);
  }
LAB_00f458c5: ;
  if (local_34[0x14] == 2) {
    puVar4 = (uint *)(local_34 + 0x16);
    FUN_00b3d310();
    FUN_00b52020(puVar4);
  }
  iVar13 = *(int *)((int)this + 0x10);
  if (local_34 + 0x9fa < *(int **)(iVar13 + 0x2bf8)) {
    FUN_00dff2f0(local_34 + 0x9fa,*(int **)(iVar13 + 0x2bf8),local_34);
  }
  *(int *)(iVar13 + 0x2bf8) = *(int *)(iVar13 + 0x2bf8) + -0x27e8;
  iVar13 = *(int *)(iVar13 + 0x2bf8);
  FUN_00f280f0((int *)(iVar13 + 0x2790));
  uVar8 = *(uint *)(iVar13 + 0x7c);
  for (uVar14 = *(uint *)(iVar13 + 0x78); uVar14 < uVar8; uVar14 = uVar14 + 0x4e0) {
    FUN_00dfbba0(uVar14);
  }
  iVar13 = *(int *)(iVar13 + 0x78);
  if ((iVar13 != 0) && (*(int *)(iVar13 + -4) != 0)) {
    FUN_00f47380(iVar13);
  }
  FUN_00f414b0(this);
  FUN_00efc6c0(&PTR_PTR_015ad328,uVar11);
  FUN_00f427c0(this);
  return;
}
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016c87f8
#undef DAT_016c87fc
#undef DAT_016c8800
#define DAT_016c87f8 (*(undefined4 *)GIMG(0x16c87f8))
#define DAT_016c87fc (*(undefined4 *)GIMG(0x16c87fc))
#define DAT_016c8800 (*(undefined4 *)GIMG(0x16c8800))

// Scenario9_f45970 @ 0x00f45970 (SporeApp(V2).c:1798204) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016065d8
#undef DAT_016065ec
#undef DAT_016065f8
#define DAT_016065d8 (*(undefined4 *)GIMG(0x16065d8))
#define DAT_016065ec (*(undefined4 *)GIMG(0x16065ec))
#define DAT_016065f8 (*(undefined1 *)GIMG(0x16065f8))
undefined4 FUN_00f45970_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *this;
  int *piVar5;
  
  if (DAT_016065f8 != '\0') {
    iVar2 = 0;
    if (DAT_016065ec != 0) {
      piVar3 = (int *)FUN_00f31ee0(&DAT_016065d8);
      if (piVar3 == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x743bb11);
      }
    }
    piVar3 = (int *)0x0;
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x2cb0,"Simulator",0);
      if ((puVar4 != (undefined4 *)0x0) && (piVar5 = FUN_00f2e7d0(puVar4), piVar5 != (int *)0x0)) {
        (**(code **)*piVar5)((void *)(piVar5));
        piVar3 = piVar5;
      }
      FUN_00dffa30(piVar3,*(int *)(param_1 + 0x10));
    }
    else {
      piVar5 = *(int **)(iVar2 + 0x14);
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
        piVar3 = piVar5;
      }
    }
    this = (void *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
    if (this == (void *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_00f3cc40(this,param_1,piVar3,(int *)0x0);
    }
    piVar1 = DAT_016065fc;
    if (piVar5 != DAT_016065fc) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      DAT_016065fc = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    DAT_016065f8 = '\0';
    if (piVar3 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00f45a6f. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016065d8
#undef DAT_016065ec
#undef DAT_016065f8
#define DAT_016065d8 (*(int *)GIMG(0x16065d8))
#define DAT_016065ec (*(uint *)GIMG(0x16065ec))
#define DAT_016065f8 (*(char *)GIMG(0x16065f8))

// Scenario9_f45a80 @ 0x00f45a80 (SporeApp(V2).c:1798271) [ci_lift, unknown_ret, vcall_this]
#undef DAT_016065d8
#undef DAT_016065f8
#define DAT_016065d8 (*(undefined4 *)GIMG(0x16065d8))
#define DAT_016065f8 (*(undefined1 *)GIMG(0x16065f8))
undefined4 FUN_00f45a80_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if (((DAT_016065f8 == '\0') && (DAT_016065fc != (int *)0x0)) &&
     (piVar2 = (int *)(**(code **)(*DAT_016065fc + 0xc))((void *)(DAT_016065fc), 0x743bb11), piVar2 != (int *)0x0)) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x2cb0,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = FUN_00f2e7d0(puVar3);
    }
    piVar1 = (int *)piVar2[5];
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      piVar2[5] = (int)piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_00dffa30((void *)piVar2[5],*(int *)(param_1 + 0x10));
    DAT_016065f8 = '\x01';
    FUN_00f342d0(&DAT_016065d8,piVar2);
    piVar2 = DAT_016065fc;
    if (DAT_016065fc != (int *)0x0) {
      DAT_016065fc = (int *)0x0;
                    // WARNING: Could not recover jumptable at 0x00f45b40. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016065d8
#undef DAT_016065f8
#define DAT_016065d8 (*(int *)GIMG(0x16065d8))
#define DAT_016065f8 (*(char *)GIMG(0x16065f8))

// Scenario9_f45b50 @ 0x00f45b50 (SporeApp(V2).c:1798315) [ci_lift]
undefined1 FUN_00f45b50_ghidra(void *param_1)
{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  
  if (*(int *)((int)param_1 + 0x18) == 1) {
    if (*(char *)((int)param_1 + 0x2c) != '\0') {
      if ((*(int *)(*(int *)((int)param_1 + 0x10) + 0x68) == 1) &&
         (*(int *)((int)param_1 + 0x3c) == 0)) {
        *(undefined4 *)(*(int *)((int)param_1 + 0x10) + 0x68) = 0;
      }
      iVar3 = *(int *)((int)param_1 + 0x10);
      bVar4 = *(int *)(iVar3 + 0x68) != 3;
      if ((*(int *)(iVar3 + 0x6c) == 1) && (*(int *)((int)param_1 + 0x40) == 0)) {
        *(uint *)(iVar3 + 0x6c) = -(uint)bVar4 & 3;
      }
      iVar3 = *(int *)((int)param_1 + 0x10);
      bVar4 = *(int *)(iVar3 + 0x6c) != 3 || bVar4;
      if ((*(int *)(iVar3 + 0x70) == 1) && (*(int *)((int)param_1 + 0x44) == 0)) {
        *(uint *)(iVar3 + 0x70) = -(uint)bVar4 & 3;
      }
      iVar3 = *(int *)((int)param_1 + 0x10);
      if ((*(int *)(iVar3 + 0x74) == 1) && (*(int *)((int)param_1 + 0x48) == 0)) {
        *(uint *)(iVar3 + 0x74) = -(uint)(*(int *)(iVar3 + 0x70) != 3 || bVar4) & 3;
      }
      iVar3 = 0;
      piVar2 = (int *)(*(int *)((int)param_1 + 0x10) + 0x68);
      while (*piVar2 != 0) {
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 1;
        if (3 < iVar3) {
          uVar1 = FUN_00f44fe0(param_1);
          return uVar1;
        }
      }
      *(undefined4 *)((int)param_1 + 0x18) = 2;
      SP_cAdjectives_UpdateThumbnail('\x01');
    }
  }
  else if ((*(int *)((int)param_1 + 0x18) == 2) && (*(char *)((int)param_1 + 0x2c) != '\0')) {
    uVar1 = FUN_00f44fe0(param_1);
    return uVar1;
  }
  return 0;
}

// FUN_00f45c30 @ 0x00f45c30 (SporeApp(V2).c:1798366) [ci_lift, frame, vcall_this]
#undef DAT_016c87f8
#undef DAT_016c87fc
#undef DAT_016c8800
#define DAT_016c87f8 (*(float *)GIMG(0x16c87f8))
#define DAT_016c87fc (*(float *)GIMG(0x16c87fc))
#define DAT_016c8800 (*(float *)GIMG(0x16c8800))
void FUN_00f45c30_ghidra(void *this, int param_1, int param_2, int param_3_, int param_4_)
{
  GHIDRA_FRAME(0x8);
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  uint *puVar1;
  uint *puVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  float *pfVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  bool bVar11;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(uint *, 0x4)
  
  bVar11 = param_2 == -1;
  if (bVar11) {
    param_2 = 0;
  }
  iVar10 = *(int *)((int)this + 0x10);
  if (*(uint *)(iVar10 + 0x2c24) < 0x3fffffff) {
    puVar6 = (uint *)(*(uint *)(iVar10 + 0x2c24) * 0x238 + *(int *)(iVar10 + 0x2c10));
  }
  else {
    puVar6 = *(uint **)(iVar10 + 0x2c14);
  }
  local_4 = *(uint **)(iVar10 + 0x2c14);
  if (local_4 != puVar6) {
    do {
      puVar1 = puVar6 + 1;
      pfVar7 = (float *)FUN_00ed37c0((void *)(*(int *)((int)this + 0x10) + 0x2bf4),(int *)puVar1);
      cVar3 = *(char *)(param_2 * 0x4e0 + (int)pfVar7[0x1c]);
      if (param_1 == 1) {
        if (param_3 == '\0') {
          piVar8 = (int *)FUN_00eec0d0((int)puVar1);
        }
        else {
          piVar8 = (int *)FUN_00f3fa20(&DAT_00000001,pfVar7,param_2);
          puVar2 = puVar6 + 0x8b;
          *puVar2 = ((int)puVar6 - *(int *)(*(int *)((int)this + 0x10) + 0x2c10)) / 0x238;
          local_8 = piVar8;
          puVar9 = (uint *)FUN_00b474c0((void *)((int)this + 0x90),(uint *)&local_8);
          *puVar9 = *puVar2;
          local_8 = (int *)FUN_00b6ff20((void *)((int)this + 0xb0),puVar2);
          piVar4 = (int *)*local_8;
          if (piVar8 != piVar4) {
            if (piVar8 != (int *)0x0) {
              (**(code **)*piVar8)((void *)(piVar8));
            }
            *local_8 = (int)piVar8;
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 4))((void *)(piVar4));
            }
          }
        }
        if ((piVar8 != (int *)0x0) &&
           (iVar10 = FUN_00b18e00(piVar8),
           ((*(uint *)(iVar10 + 0x50) & 0x2000) != 0x2000) != (bool)param_4)) {
          FUN_00f3da90(this,(int *)puVar1);
          if (cVar3 == '\0') {
            *(undefined1 *)(iVar10 + 0x78) = 1;
          }
          uVar5 = puVar6[0x8a];
          if ((((uVar5 >> 4 & 1) != 0) || ((uVar5 >> 1 & 1) != 0)) || ((uVar5 >> 2 & 1) != 0)) {
            piVar8 = (int *)FUN_00b18e00(piVar8);
            *(undefined1 *)((int)piVar8 + 0x6e) = 1;
            iVar10 = (**(code **)(*piVar8 + 0xac))((void *)(piVar8));
            if (iVar10 != 0) {
              *(uint *)(iVar10 + 4) = *(uint *)(iVar10 + 4) | 8;
              *(undefined1 *)(iVar10 + 0x5c) = 1;
            }
          }
        }
      }
      else if (((param_1 == 2) &&
               (((cVar3 != '\0' || (bVar11)) && (uVar5 = puVar6[0x8a], (uVar5 >> 4 & 1) == 0)))) &&
              (((uVar5 >> 1 & 1) == 0 && ((uVar5 >> 2 & 1) == 0)))) {
        if (param_3 == '\0') {
          piVar8 = (int *)FUN_00eec0d0((int)puVar1);
        }
        else {
          piVar8 = (int *)FUN_00f3fa20((void *)(uVar5 >> 2),pfVar7,param_2);
          puVar2 = puVar6 + 0x8b;
          *puVar2 = ((int)puVar6 - *(int *)(*(int *)((int)this + 0x10) + 0x2c10)) / 0x238;
          local_8 = piVar8;
          puVar9 = (uint *)FUN_00b474c0((void *)((int)this + 0x90),(uint *)&local_8);
          *puVar9 = *puVar2;
          local_8 = (int *)FUN_00b6ff20((void *)((int)this + 0xb0),puVar2);
          piVar4 = (int *)*local_8;
          if (piVar8 != piVar4) {
            if (piVar8 != (int *)0x0) {
              (**(code **)*piVar8)((void *)(piVar8));
            }
            *local_8 = (int)piVar8;
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 4))((void *)(piVar4));
            }
          }
        }
        if ((piVar8 != (int *)0x0) &&
           (iVar10 = FUN_00b18e00(piVar8),
           ((*(uint *)(iVar10 + 0x50) & 0x2000) != 0x2000) != (bool)param_4)) {
          FUN_00f3da90(this,(int *)puVar1);
          FUN_00f3c610(piVar8);
        }
      }
      do {
        uVar5 = *puVar6;
        puVar6 = puVar6 + 0x8e;
        if ((uVar5 >> 0x1e & 1) != 0) break;
      } while ((int)*puVar6 < 0);
    } while (local_4 != puVar6);
  }
  if ((param_3 != '\0') &&
     (((iVar10 = *(int *)((int)this + 0x10), *(float *)(iVar10 + 0x150) != DAT_016c87f8 ||
       (*(float *)(iVar10 + 0x154) != DAT_016c87fc)) || (*(float *)(iVar10 + 0x158) != DAT_016c8800)
      ))) {
    FUN_00f43420(this,(undefined4 *)(*(int *)((int)this + 0x10) + 0x150),
                 (undefined4 *)(*(int *)((int)this + 0x10) + 0x15c));
  }
  return;
}
#undef local_8
#undef local_4
#undef DAT_016c87f8
#undef DAT_016c87fc
#undef DAT_016c8800
#define DAT_016c87f8 (*(undefined4 *)GIMG(0x16c87f8))
#define DAT_016c87fc (*(undefined4 *)GIMG(0x16c87fc))
#define DAT_016c8800 (*(undefined4 *)GIMG(0x16c8800))

// Scenario9_f45fd0 @ 0x00f45fd0 (SporeApp(V2).c:1798493)
void Scenario9_f45fd0(void *this, int param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  
  if (param_3 == '\0') {
    FUN_00f41300((int)this);
  }
  FUN_00f45c30(this,param_1,param_2,'\x01','\x01');
  iVar1 = FUN_00b3d300();
  FUN_00b22960(iVar1);
  FUN_00f45c30(this,param_1,param_2,'\0','\0');
  return;
}

// FUN_00f46020 @ 0x00f46020 (SporeApp(V2).c:1798510) [ci_lift, code_label, vcall_this]
void FUN_00f46020_ghidra(void *this, int param_1, int *param_2, void *param_3, int param_4_, int param_5_)
{
  char param_4 = (char)param_4_;
  char param_5 = (char)param_5_;
  extern uint LAB_00f463aa();
  extern uint LAB_00f463d0();
  uint *puVar1;
  uint *puVar2;
  char cVar3;
  uint *puVar4;
  float fVar5;
  bool bVar6;
  char cVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  void *this_00;
  int *piVar17;
  
  iVar9 = *(int *)((int)this + 0x10);
  if (*(uint *)(iVar9 + 0x2c24) < 0x3fffffff) {
    puVar8 = (uint *)(*(uint *)(iVar9 + 0x2c24) * 0x238 + *(int *)(iVar9 + 0x2c10));
  }
  else {
    puVar8 = *(uint **)(iVar9 + 0x2c14);
  }
  puVar4 = *(uint **)(iVar9 + 0x2c14);
  if (puVar4 != puVar8) {
    iVar9 = (int)param_3 * 0x4e0;
    iVar10 = (int)param_2 * 0x4e0;
    do {
      puVar1 = puVar8 + 1;
      pfVar11 = (float *)FUN_00ed37c0((void *)(*(int *)((int)this + 0x10) + 0x2bf4),(int *)puVar1);
      fVar5 = pfVar11[0x1c];
      cVar7 = *(char *)(iVar10 + 2 + (int)fVar5);
      cVar3 = *(char *)((int)fVar5 + iVar9);
      param_2 = (int *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),*(undefined1 *)((int)fVar5 + 2 + iVar9));
      if (*(char *)(iVar10 + (int)fVar5) == cVar3) {
        if ((param_1 == 2) && (cVar3 != '\0')) {
          uVar15 = FUN_00f25ed0((int)pfVar11);
          if (((char)uVar15 != '\0') ||
             ((((char)param_2 == '\0' || (bVar6 = FUN_00f25360((int)pfVar11), !bVar6)) &&
              ((cVar7 == '\0' ||
               (((char)param_2 != '\0' || (bVar6 = FUN_00f25360((int)pfVar11), bVar6)))))))) {
            piVar12 = (int *)FUN_00f3d780(this,(int)puVar1);
            if (param_4 == '\0') {
LAB_00f463a2: ;
              FUN_00f3c610(piVar12);
            }
          }
          else {
            piVar12 = (int *)FUN_00f3d780(this,(int)puVar1);
            if (piVar12 != (int *)0x0) {
              param_1 = (**(code **)(*piVar12 + 0xc))((void *)(piVar12), 0xd0036e08);
              cVar7 = (**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
              if (((cVar7 == '\0') &&
                  ((param_2 == (int *)0x0 || (*(char *)((int)param_2 + 0xb63) == '\0')))) ||
                 ((param_2 != (int *)0x0 && ((char)param_2[0x39e] == '\x01')))) goto LAB_00f463aa;
            }
            if (param_4 != '\0') {
              piVar12 = (int *)FUN_00f3fa20(param_3,pfVar11,param_3);
              puVar2 = puVar8 + 0x8b;
              param_2 = piVar12;
              uVar16 = FUN_00f3c100((void *)(*(int *)((int)this + 0x10) + 0x2c10),(int)puVar8);
              *puVar2 = uVar16;
              puVar13 = (uint *)FUN_00b474c0((void *)((int)this + 0x90),(uint *)&param_2);
              *puVar13 = *puVar2;
              piVar17 = piVar12;
              this_00 = (void *)FUN_00b6ff20((void *)((int)this + 0xb0),puVar2);
              FUN_00b5f950(this_00,piVar17);
            }
            if (piVar12 == (int *)0x0) goto LAB_00f463d0;
            iVar14 = FUN_00b18e00(piVar12);
            if (((*(uint *)(iVar14 + 0x50) & 0x2000) != 0x2000) != (bool)param_5) {
              FUN_00f3da90(this,(int *)puVar1);
              goto LAB_00f463a2;
            }
          }
LAB_00f463aa: ;
          if ((piVar12 != (int *)0x0) &&
             (iVar14 = (**(code **)(*piVar12 + 0xc))((void *)(piVar12), 0xce9f6639), iVar14 != 0)) {
            *(undefined1 *)(iVar14 + 0xe68) = 0;
          }
        }
      }
      else if (param_1 == 1) {
        if (param_4 == '\0') {
          piVar12 = (int *)FUN_00f3d780(this,(int)puVar1);
          iVar14 = FUN_00b18e00(piVar12);
          if (iVar14 != 0) {
            *(bool *)(iVar14 + 0x78) = cVar3 == '\0';
          }
        }
      }
      else if (param_1 == 2) {
        if (cVar3 == '\0') {
          if (param_4 != '\0') {
            uVar15 = FUN_00f25ed0((int)pfVar11);
            if ((char)uVar15 != '\0') {
              piVar12 = (int *)FUN_00f3d780(this,(int)puVar1);
              if ((piVar12 == (int *)0x0) ||
                 (iVar14 = (**(code **)(*piVar12 + 0xc))((void *)(piVar12), 0x175cdc9), iVar14 == 0)) {
                piVar12 = (int *)0x0;
              }
              else {
                piVar12 = (int *)(iVar14 + 0x34);
              }
              FUN_00f20d80(piVar12);
            }
            FUN_00f3fd90(this,(int *)puVar1);
          }
        }
        else {
          if (param_4 == '\0') {
            piVar12 = (int *)FUN_00f3d780(this,(int)puVar1);
          }
          else {
            piVar12 = (int *)FUN_00f3fa20((void *)CONCAT31((int3)((uint)iVar9 >> 8),cVar3),pfVar11,
                                          param_3);
            puVar2 = puVar8 + 0x8b;
            *puVar2 = ((int)puVar8 - *(int *)(*(int *)((int)this + 0x10) + 0x2c10)) / 0x238;
            param_2 = piVar12;
            puVar13 = (uint *)FUN_00b474c0((void *)((int)this + 0x90),(uint *)&param_2);
            *puVar13 = *puVar2;
            param_2 = (int *)FUN_00b6ff20((void *)((int)this + 0xb0),puVar2);
            piVar17 = (int *)*param_2;
            if (piVar12 != piVar17) {
              if (piVar12 != (int *)0x0) {
                (**(code **)*piVar12)((void *)(piVar12));
              }
              *param_2 = (int)piVar12;
              if (piVar17 != (int *)0x0) {
                (**(code **)(*piVar17 + 4))((void *)(piVar17));
              }
            }
          }
          if ((piVar12 != (int *)0x0) &&
             (iVar14 = FUN_00b18e00(piVar12),
             ((*(uint *)(iVar14 + 0x50) & 0x2000) != 0x2000) != (bool)param_5)) {
            FUN_00f3da90(this,(int *)puVar1);
            FUN_00f3c610(piVar12);
          }
        }
      }
LAB_00f463d0: ;
      do {
        uVar16 = *puVar8;
        puVar8 = puVar8 + 0x8e;
        if ((uVar16 >> 0x1e & 1) != 0) break;
      } while ((int)*puVar8 < 0);
    } while (puVar4 != puVar8);
  }
  return;
}

// Scenario9_f46410 @ 0x00f46410 (SporeApp(V2).c:1798671)
void Scenario9_f46410(void *this, int param_1, int *param_2, void *param_3)
{
  int iVar1;
  
  FUN_00f46020(this,param_1,param_2,param_3,'\x01','\x01');
  iVar1 = FUN_00b3d300();
  FUN_00b22960(iVar1);
  FUN_00f46020(this,param_1,param_2,param_3,'\0','\0');
  return;
}

// FUN_00f46450 @ 0x00f46450 (SporeApp(V2).c:1798687) [ci_lift, frame]
int FUN_00f46450_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x2cc8);
  int iVar1;
  int *this_00;
  undefined4 *puVar2;
#define local_2cc4 GHIDRA_FVAR(int, 0x2cc4)
#define local_2cc0 GHIDRA_FARR(undefined1, [1248], 0x2cc0)
#define local_27e0 GHIDRA_FARR(undefined4, [2551], 0x27e0)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xf4645a;
  if ((*(int *)(*(int *)((int)this + 0x10) + 0x2bf8) - *(int *)(*(int *)((int)this + 0x10) + 0x2bf4)
      ) / 0x27e8 < 0x400) {
    iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0x2c0c);
    *(int *)(*(int *)((int)this + 0x10) + 0x2c0c) = iVar1 + 1;
    local_2cc4 = iVar1;
    this_00 = FUN_00ed37c0((void *)(*(int *)((int)this + 0x10) + 0x2bf4),&local_2cc4);
    puVar2 = FUN_00f2d260(local_27e0);
    FUN_00dfee80(this_00,puVar2);
    FUN_00dfce90((int)local_27e0);
    FUN_00f43af0(this,iVar1,param_1);
    FUN_00f2d680(local_2cc0);
    FUN_00f42a50();
    FUN_00f438f0(this_00 + 0x1c,
                 (*(int *)(*(int *)((int)this + 0x10) + 0x240) -
                 *(int *)(*(int *)((int)this + 0x10) + 0x23c)) / 0x534,local_2cc0);
    FUN_00dfbba0((int)local_2cc0);
    return iVar1;
  }
  return -1;
}
#undef local_2cc4
#undef local_2cc0
#undef local_27e0
#undef uStack_4

// FUN_00f46560 @ 0x00f46560 (SporeApp(V2).c:1798722) [ci_lift, regvars, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00f46560_ghidra(int param_1)
{
  int iVar1;
  void *this;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int unaff_retaddr;
  
  (**(code **)(*(int *)PTR_PTR_015ad298 + 0x20))((void *)(PTR_PTR_015ad298), 0);
  FUN_00f41300(*(int *)(param_1 + 0xc));
  FUN_00dffa30(*(void **)(*(int *)(param_1 + 0xc) + 0x10),unaff_retaddr);
  cVar2 = FUN_00f43f20(*(void **)(param_1 + 0xc));
  iVar1 = DAT_016c7aa4;
  iVar3 = FUN_00efc520();
  iVar1 = *(int *)(iVar1 + 0xcc);
  this = *(void **)(param_1 + 0xc);
  FUN_00f45c30(this,iVar1,iVar3,'\x01','\x01');
  iVar4 = FUN_00b3d300();
  FUN_00b22960(iVar4);
  FUN_00f45c30(this,iVar1,iVar3,'\0','\0');
  if (cVar2 != '\0') {
    FUN_00f40370(*(uint **)(param_1 + 0xc));
  }
  FUN_00efc850();
  piVar5 = (int *)GetServer();
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x72bdb11,0,0);
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f46630 @ 0x00f46630 (SporeApp(V2).c:1798756) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015fd918
#undef DAT_016065d8
#undef DAT_016065dc
#undef DAT_016065ec
#undef DAT_016065f0
#undef DAT_016065f8
#undef DAT_016c7aa4
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016065d8 (*(undefined4 *)GIMG(0x16065d8))
#define DAT_016065dc (*(int * *)GIMG(0x16065dc))
#define DAT_016065ec (*(undefined4 *)GIMG(0x16065ec))
#define DAT_016065f0 (*(undefined4 *)GIMG(0x16065f0))
#define DAT_016065f8 (*(undefined1 *)GIMG(0x16065f8))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00f46630_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined1 uVar6;
  undefined3 extraout_var;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  undefined3 extraout_var_00;
  undefined3 uVar11;
  int iVar12;
#define local_14 GHIDRA_FARR(undefined4 *, [2], 0x14)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  puVar4 = param_1;
  uVar6 = 0;
  cVar5 = FUN_00f44bf0(this,param_1);
  uVar11 = extraout_var;
  if (cVar5 != '\0') {
    FUN_00f2b3d0(*(void **)((int)this + 0x10));
    uVar6 = FUN_00f43f20(this);
    *(undefined1 *)((int)this + 0x14) = uVar6;
    FUN_00f26330(*(int *)((int)this + 0x10));
    iVar12 = *(int *)((int)this + 0x10);
    piVar7 = FUN_00d539d0();
    piVar7[6] = *(int *)(iVar12 + 0x238);
    iVar12 = *(int *)(DAT_016c7aa4 + 0xcc);
    if (iVar12 == 0) {
      iVar12 = 1;
    }
    GHIDRA_PART(uchar, param_1, 0) = '\0';
    if (DAT_015fd918 != (int *)0x0) {
      cVar5 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x50caab1,local_14);
      if ((cVar5 != '\0') && (*(short *)((int)local_14[0] + 0x12) == 1)) {
        pcVar8 = (char *)FUN_0041e920(local_14[0]);
        GHIDRA_PART(uchar, param_1, 0) = *pcVar8;
      }
    }
    FUN_00f41300((int)this);
    FUN_00f45c30(this,iVar12,-(uint)((char)param_1 != '\0'),'\x01','\x01');
    iVar9 = FUN_00b3d300();
    FUN_00b22960(iVar9);
    FUN_00f45c30(this,iVar12,-(uint)((char)param_1 != '\0'),'\0','\0');
    piVar7 = (int *)FUN_0067dd60();
    iVar12 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7), *puVar4,puVar4[1],puVar4[2],0);
    FUN_00576650((void *)((int)this + 0x38),iVar12);
    piStack_c = (int *)((int)this + 0x3c);
    uVar10 = 0;
    do {
      uVar1 = puVar4[2];
      uVar2 = puVar4[1];
      uVar3 = *puVar4;
      uVar10 = uVar10 + 1;
      piVar7 = (int *)FUN_0067dd60();
      iVar9 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7), uVar3,uVar2,uVar1 ^ (uVar10 ^ uVar1) & 0xff,0);
      iVar12 = *piStack_c;
      if (iVar9 != iVar12) {
        if (iVar9 != 0) {
          LOCK();
          *(int *)(iVar9 + 8) = *(int *)(iVar9 + 8) + 1;
          UNLOCK();
        }
        *piStack_c = iVar9;
        if (iVar12 != 0) {
          piVar7 = (int *)(iVar12 + 8);
          LOCK();
          *piVar7 = *piVar7 + -1;
          UNLOCK();
          LOCK();
          iVar12 = *piVar7;
          *piVar7 = *piVar7;
          UNLOCK();
          if (iVar12 < 1) {
            LOCK();
            *piVar7 = *piVar7 + 1;
            UNLOCK();
          }
          else {
            LOCK();
            *piVar7 = *piVar7;
            UNLOCK();
          }
        }
      }
      piStack_c = piStack_c + 1;
    } while ((int)uVar10 < 4);
    uVar6 = 1;
    *(undefined1 *)((int)this + 0x124) = 1;
    piVar7 = (int *)GetServer();
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x72bdb11,0,0);
    piVar7 = (int *)SP_MessageServer();
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x7e1e46d,0,0);
    iVar12 = DAT_016c7aa4;
    *(undefined4 *)(DAT_016c7aa4 + 0xac) = *puVar4;
    *(undefined4 *)(iVar12 + 0xb0) = puVar4[1];
    *(undefined4 *)(iVar12 + 0xb4) = puVar4[2];
    DAT_016065ec = 0;
    FUN_00e25bd0(&DAT_016065d8,DAT_016065d8,DAT_016065dc);
    piVar7 = DAT_016065fc;
    DAT_016065f0 = DAT_016065f0 + 1;
    DAT_016065f8 = 1;
    if (DAT_016065fc != (int *)0x0) {
      DAT_016065fc = (int *)0x0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    FUN_00ef29c0();
    *(int *)((int)this + 0x80) = DAT_016065f0;
    *(undefined1 *)((int)this + 0x84) = 0;
    *(undefined1 *)((int)this + 0x85) = 0;
    uVar11 = extraout_var_00;
  }
  return CONCAT31(uVar11,uVar6);
}
#undef local_14
#undef piStack_c
#undef DAT_015fd918
#undef DAT_016065d8
#undef DAT_016065dc
#undef DAT_016065ec
#undef DAT_016065f0
#undef DAT_016065f8
#undef DAT_016c7aa4
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016065d8 (*(int *)GIMG(0x16065d8))
#define DAT_016065dc (*(int *)GIMG(0x16065dc))
#define DAT_016065ec (*(uint *)GIMG(0x16065ec))
#define DAT_016065f0 (*(uint *)GIMG(0x16065f0))
#define DAT_016065f8 (*(char *)GIMG(0x16065f8))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00f46920 @ 0x00f46920 (SporeApp(V2).c:1798878) [regvars, vcall_this]
uint FUN_00f46920(void *this, int *param_1)
{
  void *this_00;
  int *piVar1;
  bool bVar2;
  int *piVar3;
  undefined3 extraout_var;
  uint uVar4;
  int iVar5;
  
  if (this == (void *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (int)this + 4;
  }
  piVar3 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x8c) = piVar3;
  *(int *)((int)this + 0x90) = iVar5;
  *(undefined **)((int)this + 0x94) = &DAT_0148d5b8;
  *(undefined4 *)((int)this + 0x98) = 1;
  *(undefined4 *)((int)this + 0x9c) = 0;
  if ((piVar3 != (int *)0x0) && (iVar5 != 0)) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar5,0x44db12e);
  }
  piVar1 = *(int **)((int)this + 0x74);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      piVar3 = (int *)(**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x74) = param_1;
    if (piVar1 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)((int)this + 0x74) != 0) {
    this_00 = (void *)((int)this + 0x10);
    FUN_00996280(this_00,0x1002,0x1006,0x1003,0x1024);
    (**(code **)(*param_1 + 0x104))((void *)(param_1), this);
    bVar2 = FUN_009979f0(this_00,param_1,0x451a4c0);
    piVar3 = (int *)CONCAT31(extraout_var,bVar2);
    if (bVar2) {
      uVar4 = FUN_00996d40(this_00,(ushort *)PTR_u_LeaderBoard_015b0544);
      if (uVar4 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(uVar4 + 4);
      }
      piVar1 = *(int **)((int)this + 0x78);
      if (piVar3 != piVar1) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        *(int **)((int)this + 0x78) = piVar3;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      return (uint)(*(int *)((int)this + 0x78) != 0);
    }
  }
  return (uint)piVar3 & 0xffffff00;
}

// FUN_00f46a40 @ 0x00f46a40 (SporeApp(V2).c:1798946) [vcall_this]
undefined4 FUN_00f46a40(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(param_1 + 0x8c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x8c) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x90),*(int *)(param_1 + 0x94),
                 *(uint *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c));
  }
  uVar2 = FUN_00997140(param_1 + 0x10);
  if (*(int **)(param_1 + 0x74) != (int *)0x0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x74) + 0x108))((void *)(*(int *)(param_1 + 0x74)), param_1);
    piVar1 = *(int **)(param_1 + 0x74);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x74) = 0;
      uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00f46ab0 @ 0x00f46ab0 (SporeApp(V2).c:1798972) [vcall_this]
#undef PTR_u_utfres___0x40484400_blank_html_015b0548
#define PTR_u_utfres___0x40484400_blank_html_015b0548 (*(undefined4 *)GIMG(0x15b0548))
void FUN_00f46ab0(void *this, undefined4 param_1)
{
  void *this_00;
  int *piVar1;
  undefined4 uVar2;
  ushort *puVar3;
  undefined4 uVar4;
  
  this_00 = (void *)((int)this + 0x10);
  piVar1 = (int *)FUN_00996d40(this_00,(ushort *)PTR_u_LeaderBoard_015b0544);
  if (piVar1 != (int *)0x0) {
    puVar3 = (ushort *)&DAT_00000001;
    uVar4 = param_1;
    (**(code **)(piVar1[1] + 0x7c))((void *)(piVar1 + 1));
    FUN_00997730(this_00,*(int **)((int)this + 0x78),PTR_u_utfres___0x40484400_blank_html_015b0548,
                 (ushort *)0x0,0);
    uVar2 = 0;
    piVar1 = (int *)(**(code **)(*piVar1 + 0x8c))((void *)(piVar1), *(undefined4 *)((int)this + 0x7c),0);
    FUN_00997730(this_00,piVar1,uVar2,puVar3,uVar4);
  }
  piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x74) + 0xf0))((void *)(*(int *)((int)this + 0x74)), 0x7737810,1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,(char)param_1 == '\0');
  }
  return;
}
#undef PTR_u_utfres___0x40484400_blank_html_015b0548

// FUN_00f46b50 @ 0x00f46b50 (SporeApp(V2).c:1799002) [code_label, vcall_this]
undefined4 * FUN_00f46b50(undefined4 *param_1)
{
  extern uint LAB_00623f40();
  param_1[1] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0148d5d4;
  param_1[1] = &PTR_LAB_0148d5cc;
  param_1[2] = &PTR_LAB_0148d5bc;
  FUN_00996cc0(param_1 + 4,&LAB_00623f40);
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = &DAT_01667bae;
  param_1[0x1f] = &_Src_01667bac;
  param_1[0x20] = &_Src_01667bac;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  (**(code **)param_1[4])((void *)(param_1 + 4));
  return param_1;
}

// FUN_00f46c00 @ 0x00f46c00 (SporeApp(V2).c:1799028) [ci_lift, vcall_unknown_this]
void FUN_00f46c00_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0148d5d4;
  param_1[1] = &PTR_LAB_0148d5cc;
  param_1[2] = &PTR_LAB_0148d5bc;
  piVar1 = (int *)param_1[0x23];
  if (piVar1 != (int *)0x0) {
    param_1[0x23] = 0;
    FUN_00571db0(piVar1,param_1[0x24],param_1[0x25],param_1[0x26],param_1[0x27]);
  }
  iVar2 = param_1[0x1f];
  if ((2 < (int)(param_1[0x21] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  FUN_009968a0(param_1 + 4);
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00f46cb0 @ 0x00f46cb0 (SporeApp(V2).c:1799061)
undefined4 * FUN_00f46cb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f46c00(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f46cf0 @ 0x00f46cf0 (SporeApp(V2).c:1799073) [ci_lift, vcall_this]
void FUN_00f46cf0_ghidra(void *param_1)
{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)((int)param_1 + 0x7c);
  FUN_006214c0(0x811c9dc5,puVar1);
  FUN_004e0850(puVar1,L"%I64u/");
  FUN_004e0850(puVar1,&DAT_0148d5f0);
  FUN_004e0850(puVar1,&_Format_013f01bc);
  piVar3 = (int *)FUN_00607a60();
  cVar2 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
  FUN_00f46ab0(param_1,(uint)(cVar2 == '\0'));
  return;
}

// FUN_00f46dd0 @ 0x00f46dd0 (SporeApp(V2).c:1799093) [code_label, vcall_this]
undefined4 * FUN_00f46dd0(undefined4 *param_1)
{
  extern uint LAB_00623f40();
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0148d6a4;
  param_1[1] = &PTR_LAB_0148d694;
  FUN_00996cc0(param_1 + 3,&LAB_00623f40);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  (**(code **)param_1[3])((void *)(param_1 + 3));
  return param_1;
}

// FUN_00f46e30 @ 0x00f46e30 (SporeApp(V2).c:1799111) [ci_lift, vcall_unknown_this]
void FUN_00f46e30_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0148d6a4;
  param_1[1] = &PTR_LAB_0148d694;
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 4))();
  }
  if ((int *)param_1[0x1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1e] + 4))();
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  FUN_009968a0(param_1 + 3);
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00f46e90 @ 0x00f46e90 (SporeApp(V2).c:1799136)
undefined4 * FUN_00f46e90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f46e30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f46eb0 @ 0x00f46eb0 (SporeApp(V2).c:1799148) [regvars, vcall_this]
uint FUN_00f46eb0(void *this, int *param_1)
{
  void *this_00;
  int *piVar1;
  bool bVar2;
  uint in_EAX;
  uint uVar3;
  int *piVar4;
  
  piVar4 = *(int **)((int)this + 0x70);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      in_EAX = (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x70) = param_1;
    if (piVar4 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int *)((int)this + 0x70) == 0) {
    return in_EAX & 0xffffff00;
  }
  this_00 = (void *)((int)this + 0xc);
  FUN_00996280(this_00,0x1002,0x1006,0x1003,0x1024);
  (**(code **)(**(int **)((int)this + 0x70) + 0x104))((void *)(*(int *)((int)this + 0x70)), this);
  bVar2 = FUN_009979f0(this_00,*(undefined4 **)((int)this + 0x70),-0x56ef0117);
  if (bVar2) {
    uVar3 = FUN_00996d40(this_00,(ushort *)PTR_u_LeaderBoardFrame_015b0560);
    if (uVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(uVar3 + 4);
    }
    piVar1 = *(int **)((int)this + 0x74);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)((int)this + 0x74) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  bVar2 = FUN_009979f0(this_00,*(undefined4 **)((int)this + 0x70),0x1d4058a6);
  if (bVar2) {
    uVar3 = FUN_00996d40(this_00,(ushort *)PTR_u_CommentsFrame_015b0564);
    if (uVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(uVar3 + 4);
    }
    piVar1 = *(int **)((int)this + 0x78);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)((int)this + 0x78) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  bVar2 = FUN_009979f0(this_00,*(undefined4 **)((int)this + 0x70),-0x53f85558);
  if (bVar2) {
    uVar3 = FUN_00996d40(this_00,(ushort *)PTR_u_GamesUsedFrame_015b0568);
    if (uVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(uVar3 + 4);
    }
    piVar1 = *(int **)((int)this + 0x7c);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)((int)this + 0x7c) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  if (((*(int *)((int)this + 0x74) == 0) && (*(int *)((int)this + 0x78) == 0)) &&
     (*(int *)((int)this + 0x7c) == 0)) {
    return 0;
  }
  return 1;
}

// FUN_00f47040 @ 0x00f47040 (SporeApp(V2).c:1799243) [vcall_this]
undefined4 FUN_00f47040(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00997140(param_1 + 0xc);
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x108))((void *)(*(int *)(param_1 + 0x70)), param_1);
    piVar1 = *(int **)(param_1 + 0x70);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x70) = 0;
      uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00f47080 @ 0x00f47080 (SporeApp(V2).c:1799263) [ci_lift, regvars, vcall_this]
void FUN_00f47080_ghidra(int param_1)
{
  int *piVar1;
  undefined4 unaff_ESI;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x70) + 0xf0))((void *)(*(int *)(param_1 + 0x70)), 0x7ccce38,1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,unaff_ESI);
  }
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x70) + 0xf0))((void *)(*(int *)(param_1 + 0x70)), 0x7ccce30,1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,unaff_ESI);
  }
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x70) + 0xf0))((void *)(*(int *)(param_1 + 0x70)), 0x7da34f8,1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,unaff_ESI);
  }
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x70) + 0xf0))((void *)(*(int *)(param_1 + 0x70)), 0x561dd60,1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,unaff_ESI);
  }
  return;
}

// FUN_00f47120 @ 0x00f47120 (SporeApp(V2).c:1799290)
#undef PTR_u_utfres___0x40484400_blank_ep1_ht_015b056c
#define PTR_u_utfres___0x40484400_blank_ep1_ht_015b056c (*(undefined4 *)GIMG(0x15b056c))
void FUN_00f47120(int param_1)
{
  void *this;
  
  this = (void *)(param_1 + 0xc);
  FUN_00997730(this,*(int **)(param_1 + 0x74),PTR_u_utfres___0x40484400_blank_ep1_ht_015b056c,
               (ushort *)0x0,0);
  FUN_00997730(this,*(int **)(param_1 + 0x78),PTR_u_utfres___0x40484400_blank_ep1_ht_015b056c,
               (ushort *)0x0,0);
  FUN_00997730(this,*(int **)(param_1 + 0x7c),PTR_u_utfres___0x40484400_blank_ep1_ht_015b056c,
               (ushort *)0x0,0);
  return;
}
#undef PTR_u_utfres___0x40484400_blank_ep1_ht_015b056c

// FUN_00f47170 @ 0x00f47170 (SporeApp(V2).c:1799307) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00f47170_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 unaff_EBX;
  int iVar5;
  undefined2 uVar6;
#define puStack_18 GHIDRA_FVAR(undefined *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined2 *, 0x10)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined3, 0x3)
  
  piVar2 = (int *)FUN_00607a60();
  cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
  puStack_14 = (undefined *)CONCAT31(GHIDRA_PART(uint3, puStack_14, 1),cVar1);
  FUN_00f47080(param_1);
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x70) + 0xf0))((void *)(*(int *)(param_1 + 0x70)), 0x561dd60,1);
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,unaff_EBX);
  }
  if (cVar1 != '\0') {
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  FUN_00f47120(param_1);
  iVar5 = 0x10000;
  if (*(int *)(param_1 + 0x74) != 0) {
    puStack_18 = &_Src_01667bac;
    puStack_14 = &_Src_01667bac;
    puStack_10 = &DAT_01667bae;
    FUN_006214c0(0x811c9dc9,&puStack_18);
    FUN_004e0850(&puStack_18,L"%I64u/");
    uVar4 = FUN_00997730((void *)(param_1 + 0xc),*(int **)(param_1 + 0x74),puStack_18,(ushort *)0x0,
                         0);
    iVar5 = (uVar4 & 0xff) << 0x10;
    if ((2 < (int)((int)puStack_10 - (int)puStack_18 & 0xfffffffeU)) &&
       (puStack_18 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_18);
    }
  }
  cStack_4 = '\x01';
  if (*(int *)(param_1 + 0x78) != 0) {
    puStack_18 = &_Src_01667bac;
    puStack_14 = &_Src_01667bac;
    puStack_10 = &DAT_01667bae;
    FUN_006214c0(0x811c9dc8,&puStack_18);
    FUN_004e0850(&puStack_18,L"%I64u/");
    uVar3 = FUN_00997730((void *)(param_1 + 0xc),*(int **)(param_1 + 0x78),puStack_18,(ushort *)0x0,
                         0);
    cStack_4 = (char)uVar3;
    if ((2 < (int)((int)puStack_10 - (int)puStack_18 & 0xfffffffeU)) &&
       (puStack_18 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_18);
    }
  }
  uVar6 = (undefined2)(CONCAT13(1,(int3)iVar5) >> 0x10);
  if (*(int *)(param_1 + 0x7c) != 0) {
    puStack_18 = &_Src_01667bac;
    puStack_14 = &_Src_01667bac;
    puStack_10 = &DAT_01667bae;
    FUN_006214c0(0x811c9dc7,&puStack_18);
    FUN_004e0850(&puStack_18,L"%I64u/");
    uVar3 = FUN_00997730((void *)(param_1 + 0xc),*(int **)(param_1 + 0x7c),puStack_18,(ushort *)0x0,
                         0);
    uVar6 = (undefined2)(CONCAT13((char)uVar3,(int3)iVar5) >> 0x10);
    if ((2 < (int)((int)puStack_10 - (int)puStack_18 & 0xfffffffeU)) &&
       (puStack_18 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_18);
    }
  }
  if ((((char)uVar6 != '\0') && (cStack_4 != '\0')) && ((char)((ushort)uVar6 >> 8) != '\0')) {
    return 1;
  }
  return 0;
}
#undef puStack_18
#undef puStack_14
#undef puStack_10
#undef cStack_4
#undef uStack_3

// FUN_00f47380 @ 0x00f47380 (SporeApp(V2).c:1799389) [ci_lift, unknown_ret]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int * *)GIMG(0x16c8b44))
undefined4 FUN_00f47380_ghidra(int param_1)
{
  if (param_1 != 0) {
    FUN_009276c0(DAT_016c8b44,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// DoAllocateBuckets_e68c90 @ 0x00f473a0 (SporeApp(V2).c:1799400) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int * *)GIMG(0x16c8b44))
undefined4 DoAllocateBuckets_e68c90_ghidra(uint param_1, undefined4 param_2, uint param_3)
{
  return (undefined4)FUN_009289f0(DAT_016c8b44,param_1,param_3);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00f473d0 @ 0x00f473d0 (SporeApp(V2).c:1799409) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int * *)GIMG(0x16c8b44))
undefined4 FUN_00f473d0_ghidra(uint param_1, uint param_2, uint param_3, undefined4 param_4, uint param_5)
{
  return (undefined4)FUN_00928a30(DAT_016c8b44,param_1,param_2,param_3,param_5);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00f47410 @ 0x00f47410 (SporeApp(V2).c:1799418) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int * *)GIMG(0x16c8b44))
undefined4 FUN_00f47410_ghidra(int param_1)
{
  return (undefined4)FUN_009276c0(DAT_016c8b44,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00f47430 @ 0x00f47430 (SporeApp(V2).c:1799427) [ci_lift, unknown_ret]
undefined4 FUN_00f47430_ghidra(void)
{
  bool bVar1;
  HANDLE hHeap;
  DWORD dwFlags;
  int *lpMem;
  
  if (DAT_016c8b40 != (int *)0x0) {
    bVar1 = FUN_00935ad0(DAT_016c8b40);
    lpMem = DAT_016c8b40;
    if ((bVar1) && (DAT_016c8b40 != (int *)0x0)) {
      thunk_FUN_00927a50((char *)(DAT_016c8b40 + 6));
      dwFlags = 0;
      hHeap = GetProcessHeap();
      HeapFree(hHeap,dwFlags,lpMem);
    }
    DAT_016c8b40 = (int *)0x0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00f474d0 @ 0x00f474d0 (SporeApp(V2).c:1799451) [code_label]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int * *)GIMG(0x16c8b44))
uint FUN_00f474d0(void)
{
  extern uint LAB_00f47480();
  extern uint LAB_00f47513();
  uint uVar1;
  
  if (DAT_016c8b40 == (int *)0x0) {
    DAT_016c8b40 = FUN_00935c80(-0x11648bed,&LAB_00f47480);
    uVar1 = 0;
    if (DAT_016c8b40 == (int *)0x0) goto LAB_00f47513;
  }
  if ((DAT_016c8b40[4] == 0x2b5c) && ((char)DAT_016c8b40[5] == '\0')) {
    DAT_016c8b44 = DAT_016c8b40 + 6;
    return CONCAT31((int3)((uint)(DAT_016c8b40 + 6) >> 8),1);
  }
  uVar1 = FUN_00f47430();
LAB_00f47513: ;
  return uVar1 & 0xffffff00;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00f47520 @ 0x00f47520 (SporeApp(V2).c:1799472)
undefined4 * FUN_00f47520(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0148d7ec;
  FUN_005725a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// f_47550 @ 0x00f47550 (SporeApp(V2).c:1799485)
void f_47550(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dd10();
  FUN_00ddde80(piVar1);
  FUN_0057f3e0(piVar1);
  FUN_00eb2e70(piVar1);
  FUN_00ef1950(piVar1);
  return;
}

// FUN_00f47580 @ 0x00f47580 (SporeApp(V2).c:1799500) [vcall_this]
void FUN_00f47580(int param_1)
{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)(param_1 + 0xd);
  while( true ) {
    if (cVar1 == '\0') {
      return;
    }
    piVar2 = (int *)FUN_0067dcf0();
    cVar1 = (**(code **)(*piVar2 + 0x84))((void *)(piVar2));
    if (cVar1 == '\0') break;
    cVar1 = *(char *)(param_1 + 0xd);
  }
  return;
}

// FUN_00f475b0 @ 0x00f475b0 (SporeApp(V2).c:1799521) [frame]
int FUN_00f475b0(int param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  QueryPerformanceCounter(&local_8);
  return (int)((float)CONCAT44((local_8.s.HighPart - *(int *)(param_1 + 0x14)) -
                               (uint)(local_8.s.LowPart < *(uint *)(param_1 + 0x10)),
                               local_8.s.LowPart - *(uint *)(param_1 + 0x10)) *
              *(float *)(param_1 + 0x18));
}
#undef local_8

// AudioRef_operator_assign @ 0x00f475f0 (SporeApp(V2).c:1799535) [vcall_this]
int * AudioRef_operator_assign(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x10))((void *)(param_1));
    }
    *(int **)this = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
    }
  }
  return this;
}

// EditorRef_operator_assign @ 0x00f47630 (SporeApp(V2).c:1799555) [vcall_this]
int * EditorRef_operator_assign(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))((void *)(param_1));
    }
    *(int **)this = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  return this;
}

// FUN_00f47680 @ 0x00f47680 (SporeApp(V2).c:1799575) [ci_lift, vcall_unknown_this]
void FUN_00f47680_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0148d814;
  param_1[1] = &PTR_LAB_0148d804;
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 0xc))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 0xc))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 0x14))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  *param_1 = &PTR_FUN_013eb394;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// SP_cSporeApp_Shutdown @ 0x00f47700 (SporeApp(V2).c:1799605) [vcall_this]
#undef DAT_015fd928
#define DAT_015fd928 (*(int * *)GIMG(0x15fd928))
undefined4 SP_cSporeApp_Shutdown(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  *(undefined1 *)(param_1 + 0xc) = 0;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x88))((void *)(*(int *)(param_1 + 0x20)));
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), "AppShutdown",0,0,0,0);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x238de9c,0,0);
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,&DAT_0153c326,0xffffd8f1);
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x1ee100a,0xffffd8f1);
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x1ee1003,0xffffd8f1);
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x44edd9c,0xffffd8f1);
  SteamAPI_Shutdown();
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  (**(code **)(**(int **)(param_1 + 0x34) + 0x18))((void *)(*(int *)(param_1 + 0x34)));
  (**(code **)(**(int **)(param_1 + 0x38) + 0x14))((void *)(*(int *)(param_1 + 0x38)));
  (**(code **)(**(int **)(param_1 + 0x20) + 0x24))((void *)(*(int *)(param_1 + 0x20)));
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))((void *)(*(int *)(param_1 + 0x3c)));
    piVar1 = *(int **)(param_1 + 0x3c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x1c))((void *)(*(int *)(param_1 + 0x34)));
    piVar1 = *(int **)(param_1 + 0x34);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 0x18))((void *)(*(int *)(param_1 + 0x38)));
    piVar1 = *(int **)(param_1 + 0x38);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0067cc10(0);
    (**(code **)(**(int **)(param_1 + 0x30) + 8))((void *)(*(int *)(param_1 + 0x30)));
    if (*(undefined4 **)(param_1 + 0x30) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x30))((void *)(*(int *)(param_1 + 0x30)), 1);
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x1c))((void *)(*(int *)(param_1 + 0x28)));
    piVar1 = *(int **)(param_1 + 0x28);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 8))((void *)(*(int *)(param_1 + 0x2c)));
    piVar1 = *(int **)(param_1 + 0x2c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
    }
    FUN_0067cc00(0);
  }
  piVar1 = DAT_015fd928;
  if (DAT_015fd928 != (int *)0x0) {
    (**(code **)(*DAT_015fd928 + 8))((void *)(DAT_015fd928));
    FUN_0067e0c0(0);
    (**(code **)*piVar1)((void *)(piVar1), 1);
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x28))((void *)(*(int *)(param_1 + 0x20)));
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  puVar2 = (undefined4 *)FUN_0067cb60();
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0067cc60(0);
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00692f20();
    FUN_009200a0(0);
    FUN_0067cb90(0);
    if (*(undefined4 **)(param_1 + 0x24) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x24))((void *)(*(int *)(param_1 + 0x24)), 1);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  uVar3 = FUN_00808780();
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef DAT_015fd928
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))

// FUN_00f47930 @ 0x00f47930 (SporeApp(V2).c:1799709) [code_label, frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00f47930(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00f47a16();
  uint *puVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(LARGE_INTEGER, 0x18)
#define local_10 GHIDRA_FVAR(undefined8, 0x10)
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    return;
  }
  QueryPerformanceCounter(&local_18);
  local_10 = CONCAT44((local_18.s.HighPart - *(int *)(param_1 + 0x14)) -
                      (uint)(local_18.s.LowPart < *(uint *)(param_1 + 0x10)),
                      local_18.s.LowPart - *(uint *)(param_1 + 0x10));
  local_1c = (float)local_10 * *(float *)(param_1 + 0x18);
  iVar4 = (int)local_1c;
  iVar5 = *(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0xb0);
  cVar3 = (**(code **)(**(int **)(param_1 + 0x20) + 0x44))((void *)(*(int *)(param_1 + 0x20)));
  if ((cVar3 == '\0') || (0x2c < iVar5)) {
LAB_00f479af: ;
    if (iVar5 < 1) goto LAB_00f47a16;
  }
  else {
    if (iVar5 < 0) {
      uVar7 = (int)(iVar5 + 1U) >> 0x1f;
      iVar5 = (iVar5 + 1U ^ uVar7) - uVar7;
      goto LAB_00f479af;
    }
    iVar5 = 0x2d;
  }
  piVar6 = (int *)FUN_0068f4d0();
  cVar3 = (**(code **)(*piVar6 + 0x34))((void *)(piVar6), 0xffffffff);
  if (cVar3 != '\0') {
    if (iVar5 - iVar4 < 3) {
      iVar5 = iVar4 + 3;
    }
    if (iVar4 < iVar5 + -1) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x84))((void *)(*(int *)(param_1 + 0x20)), (iVar5 - iVar4) + -1);
      iVar4 = FUN_00f475b0(param_1);
    }
  }
  local_1c = (float)(iVar5 - iVar4);
  if (0 < (int)local_1c) {
    FUN_00921df0((DWORD *)&local_1c);
    iVar4 = FUN_00f475b0(param_1);
  }
LAB_00f47a16: ;
  local_18.s.LowPart = (DWORD)(float)iVar4;
  local_1c = *(float *)(param_1 + 0x1c) * (float)local_18.s.LowPart;
  lVar2 = (longlong)ROUND(local_1c);
  GHIDRA_PART(uint, local_10, 0) = (uint)lVar2;
  puVar1 = (uint *)(param_1 + 0x10);
  uVar7 = *puVar1;
  *puVar1 = *puVar1 + (uint)local_10;
  GHIDRA_PART(uint, local_10, 4) = (int)((ulonglong)lVar2 >> 0x20);
  *(int *)(param_1 + 0x14) =
       *(int *)(param_1 + 0x14) + GHIDRA_PART(uint, local_10, 4) + (uint)CARRY4(uVar7,(uint)local_10);
  local_10 = lVar2;
  piVar6 = (int *)SP_MessageServer();
  (**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_00812d30(*(int *)(param_1 + 0x28));
  }
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x20))((void *)(*(int *)(param_1 + 0x34)), iVar4);
  }
  if (*(int **)(param_1 + 0x38) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 0x1c))((void *)(*(int *)(param_1 + 0x38)), iVar4);
  }
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x28))((void *)(*(int *)(param_1 + 0x3c)), iVar4);
  }
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0xc))((void *)(*(int *)(param_1 + 0x30)), iVar4);
  }
  (**(code **)(**(int **)(param_1 + 0x20) + 0x78))((void *)(*(int *)(param_1 + 0x20)), iVar4);
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x18))((void *)(*(int *)(param_1 + 0x2c)), local_1c * 0.001);
  }
  (**(code **)(**(int **)(param_1 + 0x20) + 0x7c))((void *)(*(int *)(param_1 + 0x20)));
  return;
}
#undef local_1c
#undef local_18
#undef local_10
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00f47af0 @ 0x00f47af0 (SporeApp(V2).c:1799801)
undefined4 * FUN_00f47af0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00f47680(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00f47b10 @ 0x00f47b10 (SporeApp(V2).c:1799813) [code_label, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00f47b10(void *this, undefined *param_1, int param_2)
{
  uint *puVar1;
  uint uVar2;
  longlong lVar3;
  bool bVar4;
  undefined3 extraout_var;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  void *this_00;
  ushort uVar8;
  ushort uVar9;
  uint local_10;
  int iStack_c;
  
  if (param_1 < (undefined *)0x1ee100b) {
    if (param_1 == (undefined *)0x1ee100a) {
      FUN_00f47930((int)this);
      uVar6 = (**(code **)(**(int **)((int)this + 0x20) + 0x80))((void *)(*(int *)((int)this + 0x20)));
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    if (param_1 == &DAT_0153c326) {
      uVar6 = 0;
      if (param_2 != 0) {
        uVar6 = *(undefined4 *)(param_2 + 8);
      }
      *(undefined4 *)((int)this + 0x40) = uVar6;
      *(undefined1 *)((int)this + 0xd) = 0;
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    if (param_1 != (undefined *)0x1ee1003) {
      return (uint)param_1 & 0xffffff00;
    }
    piVar7 = *(int **)(param_2 + 8);
    if (*piVar7 == 0x22) {
      bVar4 = FUN_006a25a0(DAT_015fd918,0x153c178);
      piVar7 = (int *)CONCAT31(extraout_var,bVar4);
      if (bVar4) {
        iVar5 = *(int *)(param_2 + 8);
        uVar8 = (short)*(undefined4 *)(iVar5 + 0x10) - (short)*(undefined4 *)(iVar5 + 8);
        uVar9 = (short)*(undefined4 *)(iVar5 + 0xc) - (short)*(undefined4 *)(iVar5 + 4);
        iVar5 = (**(code **)(**(int **)(param_2 + 4) + 0x94))((void *)(*(int *)(param_2 + 4)));
        uVar6 = FUN_011f8070(this_00,iVar5,uVar9,uVar8);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
  }
  else {
    if (param_1 != (undefined *)0x44edd9c) return (uint)param_1 & 0xffffff00;
    piVar7 = (int *)FUN_00f475b0((int)this);
    lVar3 = (longlong)ROUND(*(float *)((int)this + 0x1c) * (float)(int)piVar7);
    local_10 = (uint)lVar3;
    puVar1 = (uint *)((int)this + 0x10);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + local_10;
    iStack_c = (int)((ulonglong)lVar3 >> 0x20);
    *(int *)((int)this + 0x14) =
         *(int *)((int)this + 0x14) + iStack_c + (uint)CARRY4(uVar2,local_10);
  }
  return CONCAT31((int3)((uint)piVar7 >> 8),1);
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00f47ca0 @ 0x00f47ca0 (SporeApp(V2).c:1799880) [ci_lift, frame, regvars, reloc_const_scaled, stackref, vcall_this, vcall_this_explicit]
void FUN_00f47ca0_ghidra(uint param_1_, void *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined1 param_1 = (undefined1)param_1_;
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe4;
  wchar_t *pwVar1;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  wchar_t *pwVar2;
  
  pwVar1 = ((wchar_t *)GIMG(0x148d828));
  do {
    pwVar2 = pwVar1;
    pwVar1 = pwVar2 + 1;
  } while (*pwVar1 != L'\0');
  FUN_00423650(param_2,((wchar_t *)GIMG(0x148d828)),((wchar_t *)GIMG(0x148d828)) + ((int)(pwVar2 + -(int)(((uint)GIMG(0x148d828) - 0x2u) / 2u)) >> 1));
  FUN_006b5060(local_14);
  puVar3 = (undefined4 *)SP_cRegistry_GetCacheType(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_006b5870(puVar3);
    *puVar3 = &PTR_FUN_0148d7ec;
    *(undefined1 *)(puVar3 + 2) = param_1;
  }
  piVar4 = (int *)SP_cRegistry_GetCacheType(0x5c);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_006b6490(piVar4);
  }
  (**(code **)(*piVar4 + 0x20))(piVar4);
  (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), puVar3);
  uVar5 = FUN_006b54b0(&stack0xffffffe4,0x40e05d38,0x319ad21d);
  if ((char)uVar5 != '\0') {
    (**(code **)(*piVar4 + 0x28))((void *)(piVar4), &stack0xffffffe4,param_2);
  }
  (**(code **)*piVar4)((void *)(piVar4), 1);
  SP_cString_cString((int *)&stack0xffffffe0);
  return;
}
#undef local_14

// FUN_00f47d80 @ 0x00f47d80 (SporeApp(V2).c:1799926) [ci_lift, frame]
#undef DAT_015fd920
#define DAT_015fd920 (*(undefined * *)GIMG(0x15fd920))
void FUN_00f47d80_ghidra(void)
{
  GHIDRA_FRAME(0x238);
  void *this;
  wint_t *pwVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
#define local_238 GHIDRA_FVAR(wint_t *, 0x238)
#define local_234 GHIDRA_FVAR(undefined *, 0x234)
#define local_230 GHIDRA_FVAR(undefined2 *, 0x230)
#define local_228 GHIDRA_FARR(int, [4], 0x228)
#define local_218 GHIDRA_FVAR(undefined *, 0x218)
#define local_214 GHIDRA_FVAR(undefined *, 0x214)
#define local_210 GHIDRA_FVAR(undefined2 *, 0x210)
#define local_208 GHIDRA_FARR(ushort, [260], 0x208)
  
  this = DAT_015fd920;
  uVar2 = FUN_0092b300(DAT_015fd920,(ushort *)L"shipDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar2 == 0xffffffff) {
    uVar2 = FUN_0092b300(this,(ushort *)&DAT_0148d848,'\0',(undefined4 *)0x0,(undefined *)0x0);
    if (uVar2 != 0xffffffff) {
      local_238 = (wint_t *)&_Src_01667bac;
      local_234 = &_Src_01667bac;
      local_230 = &DAT_01667bae;
      FUN_0041e050(&local_238,&DAT_013f3da0);
      pwVar1 = local_238;
      iVar4 = 4;
      puVar3 = (ushort *)FUN_00688cb0();
      FUN_009309b0(local_208,pwVar1,puVar3,iVar4);
      local_228[0] = 0;
      local_228[1] = 0;
      local_228[2] = 0;
      FUN_00579a90(local_228,(short *)local_208);
      local_218 = &_Src_01667bac;
      local_214 = &_Src_01667bac;
      local_210 = &DAT_01667bae;
      FUN_006884f0(1,1,0x6f4b5d1,local_228,&local_218);
      if ((2 < (int)((int)local_210 - (int)local_218 & 0xfffffffeU)) &&
         (local_218 != (undefined *)0x0)) {
        FUN_00f47380((int)local_218);
      }
      if ((2 < (int)(local_228[2] - local_228[0] & 0xfffffffeU)) && (local_228[0] != 0)) {
        FUN_00f47380(local_228[0]);
      }
      if ((2 < (int)((int)local_230 - (int)local_238 & 0xfffffffeU)) && (local_238 != (wint_t *)0x0)
         ) {
        FUN_00f47380((int)local_238);
      }
    }
  }
  return;
}
#undef local_238
#undef local_234
#undef local_230
#undef local_228
#undef local_218
#undef local_214
#undef local_210
#undef local_208
#undef DAT_015fd920
#define DAT_015fd920 (*(undefined4 *)GIMG(0x15fd920))

// FUN_00f47ed0 @ 0x00f47ed0 (SporeApp(V2).c:1799982) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#undef DAT_015fd920
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_015fd920 (*(undefined * *)GIMG(0x15fd920))
int FUN_00f47ed0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_00f47ee7();
  extern uint LAB_00f48131();
  extern uint LAB_00f482bd();
  undefined4 stack0xffffff28;
  undefined4 stack0xffffff34;
  undefined4 stack0xffffff44;
  undefined4 stack0xffffff54;
  undefined4 stack0xffffff70;
  char cVar1;
  uint3 extraout_var;
  uint3 uVar14;
  uint3 extraout_var_00;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  void *this_00;
  int *piVar11;
  uint *puVar12;
  char *pcVar13;
  undefined1 unaff_BL;
  LARGE_INTEGER LVar15;
  ulonglong uVar16;
  int *piVar17;
#define uStack_8c GHIDRA_FVAR(uint, 0x8c)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define abStack_80 GHIDRA_FARR(byte, [4], 0x80)
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define puStack_78 GHIDRA_FVAR(undefined *, 0x78)
#define puStack_74 GHIDRA_FVAR(undefined2 *, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined *, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined *, 0x6c)
#define puStack_68 GHIDRA_FVAR(undefined2 *, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined2 *, 0x64)
#define puStack_5c GHIDRA_FVAR(undefined *, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined *, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined2 *, 0x54)
  
  cVar1 = SteamAPI_Init();
  if (cVar1 == '\0') {
    sys_gui();
    uVar14 = extraout_var;
LAB_00f47ee7: ;
    return (uint)uVar14 << 8;
  }
  cVar1 = thunk_FUN_00b1fbf0();
  uVar14 = extraout_var_00;
  if (cVar1 == '\0') goto LAB_00f47ee7;
  *(undefined1 *)((int)this + 0xd) = 1;
  uVar2 = FUN_0092b300(param_1,(ushort *)L"demo",'\0',(undefined4 *)0x0,(undefined *)0x0);
  piStack_7c = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_7c, 1),uVar2 != 0xffffffff);
  FUN_008054f0();
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x148,&DAT_013ebc58,0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_009206d0(puVar3);
  }
  *(undefined4 **)((int)this + 0x24) = puVar3;
  FUN_009200a0(puVar3);
  FUN_0067cb90(*(undefined4 *)((int)this + 0x24));
  FUN_00692ee0();
  FUN_00687a00(5,&DAT_0148d7d8);
  uVar2 = FUN_0092b300(param_1,(ushort *)L"devDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  uVar4 = FUN_0092b300(param_1,(ushort *)L"shipDirs",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if ((uVar4 != 0xffffffff) || (uVar2 == 0xffffffff)) {
    FUN_00687c20();
  }
  piVar5 = FUN_007e8950();
  piVar11 = *(int **)((int)this + 0x20);
  if (piVar5 != piVar11) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x20) = piVar5;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))((void *)(piVar11));
    }
  }
  piVar5 = (int *)&DAT_015b0834;
  (**(code **)(**(int **)((int)this + 0x20) + 0x74))((void *)(*(int *)((int)this + 0x20)));
  piStack_7c = (int *)0x0;
  puStack_78 = (undefined *)0x0;
  puStack_74 = (undefined2 *)0x0;
  FUN_00579a90(&piStack_7c,L"My Spore Creations");
  puStack_6c = (undefined *)0x0;
  puStack_68 = (undefined2 *)0x0;
  puStack_64 = (undefined2 *)0x0;
  FUN_00579a90(&puStack_6c,L"Spore");
  FUN_006aba80(L"HKEY_LOCAL_MACHINE\\Software\\Electronic Arts\\SPORE\\PlayerDir",&piStack_7c);
  FUN_006aba80(L"HKEY_LOCAL_MACHINE\\Software\\Electronic Arts\\SPORE\\AppDir",&puStack_6c);
  piVar11 = piStack_7c;
  (**(code **)(**(int **)((int)this + 0x20) + 0xc))((void *)(*(int *)((int)this + 0x20)));
  cVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x10))((void *)(*(int *)((int)this + 0x20)));
  if (cVar1 == '\0') {
LAB_00f48131: ;
    if ((2 < (int)((int)puStack_74 - (int)piStack_7c & 0xfffffffeU)) && (piStack_7c != (int *)0x0))
    {
      FUN_00f47380((int)piStack_7c);
    }
    if ((2 < (int)(iStack_84 - uStack_8c & 0xfffffffe)) && (uStack_8c != 0)) {
      uStack_8c = FUN_00f47380(uStack_8c);
    }
    return uStack_8c & 0xffffff00;
  }
  piVar17 = DAT_015fd918;
  FUN_006a17e0(DAT_015fd918,0x46,0);
  FUN_00f47d80();
  sys_gui();
  uVar2 = FUN_0092b300(DAT_015fd920,(ushort *)L"baseGame",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar2 != 0xffffffff) {
    FUN_00685540();
  }
  uVar6 = FUN_0067dcd0();
  FUN_006875b0(uVar6);
  piVar8 = (int *)((int)this + 0x2c);
  piVar7 = FUN_00a45f30();
  AudioRef_operator_assign(piVar8,piVar7);
  cVar1 = (*(code *)**(undefined4 **)*piVar8)((void *)(*piVar8));
  if ((cVar1 == '\0') && (piVar7 = (int *)*piVar8, piVar7 != (int *)0x0)) {
    *piVar8 = 0;
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"Editor",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)FUN_005d67f0(puVar3);
  }
  EditorRef_operator_assign((undefined4 *)((int)this + 0x34),piVar8);
  cVar1 = (**(code **)(**(int **)((int)this + 0x34) + 0x10))((void *)(*(int *)((int)this + 0x34)));
  if (cVar1 == '\0') goto LAB_00f48131;
  piVar8 = FUN_00fc1e10();
  FUN_00b5f950((undefined4 *)((int)this + 0x38),piVar8);
  cVar1 = (**(code **)(**(int **)((int)this + 0x38) + 0xc))((void *)(*(int *)((int)this + 0x38)));
  if (cVar1 != '\0') {
    (**(code **)(**(int **)((int)this + 0x20) + 0x18))((void *)(*(int *)((int)this + 0x20)));
    f_47550();
    puVar3 = (undefined4 *)((int)this + 0x3c);
    piVar8 = (int *)FUN_00b5e020();
    EditorRef_operator_assign(puVar3,piVar8);
    uVar6 = *puVar3;
    puVar9 = FUN_00b3d220();
    *puVar9 = uVar6;
    (**(code **)(*(int *)*puVar3 + 0x10))((void *)(*puVar3));
    (**(code **)(*(int *)*puVar3 + 0x24))((void *)(*puVar3));
    piVar8 = (int *)FUN_0067dd10();
    (**(code **)(*piVar8 + 0x14))((void *)(piVar8));
    cVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x14))((void *)(*(int *)((int)this + 0x20)));
    if (cVar1 != '\0') {
      piVar8 = (int *)FUN_0067dcf0();
      puStack_70 = &_Src_01667bac;
      puStack_6c = &_Src_01667bac;
      puStack_68 = &DAT_01667bae;
      FUN_00f47ca0(unaff_BL,&puStack_70);
      (**(code **)(*piVar8 + 0x30))((void *)(piVar8));
      uVar2 = FUN_0092b300(param_1,(ushort *)L"automation",'\0',(undefined4 *)0x0,(undefined *)0x0);
      if (uVar2 == 0xffffffff) {
        piVar8 = (int *)FUN_0067dd30();
        (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
      }
      cVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x1c))((void *)(*(int *)((int)this + 0x20)));
      if (cVar1 == '\0') {
    LAB_00f482bd: ;
        SP_cSporeApp_Shutdown((int)this);
      }
      else {
        piVar7 = (int *)SP_MessageServer();
        piVar8 = piVar7;
        (**(code **)(*piVar7 + 0x24))((void *)(piVar7));
        (**(code **)(*piVar7 + 0x24))((void *)(piVar7));
        (**(code **)(*piVar7 + 0x24))((void *)(piVar7));
        cVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x20))((void *)(*(int *)((int)this + 0x20)));
        if (cVar1 == '\0') goto LAB_00f482bd;
        FUN_0082e470();
        piVar7 = (int *)FUN_0067dd70();
        cVar1 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
        if (cVar1 != '\0') {
          piVar7 = (int *)FUN_0067dd10();
          piVar10 = (int *)(**(code **)(*piVar7 + 0x50))((void *)(piVar7));
          if (piVar10 != (int *)0x0) {
            this_00 = (void *)DoAllocateBuckets_e68c90(0x124,&DAT_013ebc58,0);
            if (this_00 != (void *)0x0) {
              FUN_007d9fb0(this_00,(undefined4 *)0x0);
            }
            (**(code **)(*piVar10 + 0x24))((void *)(piVar10));
            (**(code **)(*piVar5 + 0x34))((void *)(piVar5));
            (**(code **)(*piVar17 + 0x20))((void *)(piVar17));
            (**(code **)(*piVar11 + 0x20))((void *)(piVar11));
          }
          if (*(int **)((int)this + 0x2c) != (int *)0x0) {
            cVar1 = (**(code **)(**(int **)((int)this + 0x2c) + 4))((void *)(*(int *)((int)this + 0x2c)));
            piVar11 = *(int **)((int)this + 0x2c);
            if (cVar1 == '\0') {
              if (piVar11 != (int *)0x0) {
                *(undefined4 *)((int)this + 0x2c) = 0;
                (**(code **)(*piVar11 + 0x14))((void *)(piVar11));
              }
            }
            else {
              FUN_0067cc00(piVar11);
            }
          }
          piVar11 = FUN_00fd8140();
          *(int **)((int)this + 0x30) = piVar11;
          if (piVar11 != (int *)0x0) {
            (**(code **)(*piVar11 + 4))((void *)(piVar11));
            FUN_0067cc10(*(undefined4 *)((int)this + 0x30));
          }
          piVar11 = (int *)FUN_009512c0();
          puVar12 = FUN_009512d0(0x2e0,8,"UI/MainWin",piVar11);
          if (puVar12 == (uint *)0x0) {
            piVar11 = (int *)0x0;
          }
          else {
            piVar11 = FUN_008141b0(puVar12);
          }
          FUN_00b5f950((void *)((int)this + 0x28),piVar11);
          FUN_0077f010(*(void **)((int)this + 0x28),3);
          (**(code **)(**(int **)((int)this + 0x28) + 0x18))((void *)(*(int *)((int)this + 0x28)));
          FUN_00813260(*(void **)((int)this + 0x28),piVar7);
          piVar11 = (int *)FUN_0067dcf0();
          (**(code **)(*piVar11 + 0x84))((void *)(piVar11));
          cVar1 = (**(code **)(**(int **)((int)this + 0x34) + 0x14))((void *)(*(int *)((int)this + 0x34)));
          if ((cVar1 != '\0') &&
             (cVar1 = (**(code **)(**(int **)((int)this + 0x38) + 0x10))((void *)(*(int *)((int)this + 0x38))), cVar1 != '\0')) {
            (**(code **)(*piVar8 + 0x24))((void *)(piVar8));
            (**(code **)(*(int *)*puVar3 + 0x14))((void *)(*puVar3));
            puVar9 = FUN_0092b6c0((int)param_1);
            FUN_00b5d870((short *)*puVar9);
            puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(4,&DAT_013ebc58,0);
            if (puVar9 == (undefined4 *)0x0) {
              puVar9 = (undefined4 *)0x0;
            }
            else {
              puVar9 = FUN_006249b0(puVar9);
            }
            FUN_0067cc60(puVar9);
            piVar11 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x88))((void *)(*(int *)((int)this + 0x20)));
            piVar5 = (int *)0x0;
            (**(code **)(*piVar11 + 0x20))((void *)(piVar11));
            (**(code **)(*piVar7 + 0x18))((void *)(piVar7));
            piVar11 = (int *)(**(code **)(*piVar7 + 0x50))((void *)(piVar7));
            (**(code **)(*piVar11 + 0x28))((void *)(piVar11));
            piVar11 = (int *)FUN_0067dde0();
            if (piVar11 != (int *)0x0) {
              (**(code **)(*piVar11 + 0x20))((void *)(piVar11));
            }
            (**(code **)(*(int *)*puVar3 + 0x18))((void *)(*puVar3));
            piVar17 = (int *)0x0;
            (**(code **)(*piVar7 + 0x40))((void *)(piVar7));
            piVar11 = (int *)FUN_0067dd20();
            (**(code **)(*piVar11 + 0x1c))((void *)(piVar11), 0xd6396913,0,param_1,1);
            FUN_006a17e0(piVar17,0x2a,0);
            LVar15 = FUN_00571e60();
            *(LARGE_INTEGER *)((int)this + 0x10) = LVar15;
            uVar16 = FUN_0093a470();
            *(float *)((int)this + 0x18) =
                 (float)((float10)1000.0 /
                        (-(float10)(longlong)((uVar16 >> 0x20 & 0x80000000) << 0x20) +
                        (float10)(uVar16 & 0x7fffffffffffffff)));
            uVar16 = FUN_0093a470();
            puStack_6c = &_Src_01667bac;
            puStack_68 = (undefined2 *)&_Src_01667bac;
            puStack_64 = &DAT_01667bae;
            puStack_5c = &_Src_01667bac;
            *(float *)((int)this + 0x1c) =
                 (float)((-(float10)(longlong)((uVar16 >> 0x20 & 0x80000000) << 0x20) +
                         (float10)(uVar16 & 0x7fffffffffffffff)) * (float10)0.001);
            puStack_58 = &_Src_01667bac;
            puStack_54 = &DAT_01667bae;
            FUN_006a17e0(piVar17,0x3d,0);
            FUN_006a17e0(piVar17,0x3e,0);
            uVar2 = FUN_0092b300(param_1,(ushort *)L"hostIP",'\0',&puStack_6c,(undefined *)0x0);
            if (uVar2 != 0xffffffff) {
              FUN_006a17e0(piVar17,0x3e,1);
              FUN_005a74a0(&stack0xffffff70,&puStack_6c);
              (**(code **)(*piVar17 + 0x14))((void *)(piVar17), 0x3cf54da,&stack0xffffff70);
              if ((abStack_80[0] & 4) != 0) {
                FUN_0093db80(&stack0xffffff70,'\0');
              }
            }
            uVar2 = FUN_0092b300(param_1,(ushort *)L"clientIP",'\0',&puStack_5c,(undefined *)0x0);
            if (uVar2 != 0xffffffff) {
              FUN_006a17e0(piVar17,0x3e,1);
              FUN_005a74a0(&stack0xffffff70,&puStack_5c);
              (**(code **)(*piVar17 + 0x14))((void *)(piVar17), 0x3cf54eb,&stack0xffffff70);
              if ((abStack_80[0] & 4) != 0) {
                FUN_0093db80(&stack0xffffff70,'\0');
              }
            }
            uVar2 = FUN_0092b300(param_1,(ushort *)L"isHost",'\0',(undefined4 *)0x0,(undefined *)0x0);
            if (uVar2 != 0xffffffff) {
              FUN_006a17e0(piVar17,0x3d,1);
            }
            piVar11 = (int *)FUN_0067de20();
            if (piVar11 != (int *)0x0) {
              piStack_7c = (int *)&_Src_01667bac;
              puStack_78 = &_Src_01667bac;
              puStack_74 = &DAT_01667bae;
              FUN_00688830(0xa0214f,(undefined **)&piStack_7c);
              FUN_00599bb0(&piStack_7c,L"localCheats.txt");
              pcVar13 = (char *)DoAllocateBuckets_e68c90(0xb,"EASTL",0);
              builtin_strncpy(pcVar13,"sinclude \"",0xb);
              puVar3 = ConvertToString8((undefined4 *)&stack0xffffff70,&piStack_7c);
              FUN_00455d60(&stack0xffffff28,(undefined1 *)*puVar3,(undefined1 *)puVar3[1]);
              FUN_00530670((int *)&stack0xffffff70);
              FUN_0060c4e0(&stack0xffffff28,"\"");
              (**(code **)(*piVar11 + 0x20))((void *)(piVar11), pcVar13);
              FUN_00530670((int *)&stack0xffffff28);
              FUN_00933960((int *)&piStack_7c);
            }
            (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x49790b2,0,0);
            *(undefined1 *)((int)this + 0xc) = 1;
            FUN_00933960((int *)&puStack_68);
            FUN_00933960((int *)&puStack_78);
            FUN_00933960((int *)&stack0xffffff54);
            FUN_00933960((int *)&stack0xffffff44);
            uVar6 = FUN_00933960((int *)&stack0xffffff34);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
        }
      }
      FUN_00933960((int *)&puStack_70);
    }
  }
  FUN_00933960((int *)abStack_80);
  uVar2 = FUN_00933960((int *)&stack0xffffff70);
  return uVar2 & 0xffffff00;
}
#undef uStack_8c
#undef iStack_84
#undef abStack_80
#undef piStack_7c
#undef puStack_78
#undef puStack_74
#undef puStack_70
#undef puStack_6c
#undef puStack_68
#undef puStack_64
#undef puStack_5c
#undef puStack_58
#undef puStack_54
#undef DAT_015fd918
#undef DAT_015fd920
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_015fd920 (*(undefined4 *)GIMG(0x15fd920))

// FUN_00f48850 @ 0x00f48850 (SporeApp(V2).c:1800316) [ci_lift, frame, vcall_this]
undefined4 FUN_00f48850_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8a8);
  uint uVar1;
  LONG LVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
#define local_8a8 GHIDRA_FARR(_RTL_CRITICAL_SECTION, [2], 0x8a8)
#define local_878 GHIDRA_FARR(char, [20], 0x878)
#define local_864 GHIDRA_FARR(int, [147], 0x864)
#define local_618 GHIDRA_FARR(wchar_t, [260], 0x618)
#define local_410 GHIDRA_FARR(undefined1, [1040], 0x410)
  
  uVar1 = FUN_0092b300(param_1,(ushort *)L"multipleInstances",'\0',(undefined4 *)0x0,
                       (undefined *)0x0);
  sym_0Mutex(local_8a8,(char *)0x0,'\x01');
  if (uVar1 == 0xffffffff) {
    FUN_00921e00(local_878,0,"Global\\SporeEditorOrGame");
    EA_Thread_Mutex_Init(local_8a8,local_878);
    LVar2 = FUN_009221b0(local_8a8,(uint *)&DAT_0148d750);
    if (LVar2 == -2) {
      FUN_006baff0("Another instance of the game is already running",1000,2);
      FUN_00922130(local_8a8);
      return 0xffffffff;
    }
  }
  FUN_0091e810(local_864);
  EA_Debug_ExceptionHandlerWin32_ExceptionFilter(local_864,"Spore");
  puVar3 = (undefined4 *)FUN_0092b1b0(param_1,0);
  FUN_00930f60(local_410,(wint_t *)*puVar3);
  FUN_00930d20(local_410,local_618,0x104);
  FUN_0091e040(local_864,local_618);
  EA_Debug_ExceptionHandler_SetAction(local_864,2,0xffffffff);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,&DAT_013ebc58,0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = &PTR_FUN_013ec458;
    puVar3[2] = 0;
    *puVar3 = &PTR_FUN_0148d814;
    *(undefined1 *)(puVar3 + 3) = 0;
    *(undefined1 *)((int)puVar3 + 0xd) = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[1] = &PTR_LAB_0148d804;
    puVar3[8] = 0;
    puVar3[9] = 0;
    puVar3[10] = 0;
    puVar3[0xb] = 0;
    puVar3[0xc] = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    puVar3[0xf] = 0;
    puVar3[0x10] = 0;
    (**(code **)(puVar3[1] + 4))((void *)(puVar3 + 1));
  }
  uVar4 = FUN_00f47ed0(puVar3,param_1);
  if ((char)uVar4 != '\0') {
    FUN_00f47580((int)puVar3);
    SP_cSporeApp_Shutdown((int)puVar3);
  }
  uVar4 = puVar3[0x10];
  (**(code **)(puVar3[1] + 8))((void *)(puVar3 + 1));
  if (uVar1 == 0xffffffff) {
    FUN_00922270(local_8a8);
  }
  FUN_0091e8d0(local_864);
  FUN_00922130(local_8a8);
  return uVar4;
}
#undef local_8a8
#undef local_878
#undef local_864
#undef local_618
#undef local_410

// FUN_00f48a20 @ 0x00f48a20 (SporeApp(V2).c:1800392) [frame]
undefined4 FUN_00f48a20(undefined4 param_1, undefined4 param_2, char *param_3)
{
  GHIDRA_FRAME(0x38);
  undefined4 uVar1;
#define local_38 GHIDRA_FARR(undefined4, [14], 0x38)
  
  FUN_0092c1b0(local_38,param_3);
  uVar1 = FUN_00f48850(local_38);
  FUN_005d7450(local_38);
  return uVar1;
}
#undef local_38
