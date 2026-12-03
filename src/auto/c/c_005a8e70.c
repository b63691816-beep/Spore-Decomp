/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005a8e70 @ 0x005a8e70 (SporeApp(V2).c:207211)
undefined4 * FUN_005a8e70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f6f24;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f6f14;
  FUN_005a7920(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005a8ea0 @ 0x005a8ea0 (SporeApp(V2).c:207225)
uint FUN_005a8ea0(int param_1)
{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(param_1 + uVar1 * 4) != 0) {
      return uVar1 & 0xffffff00;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// FUN_005a8ed0 @ 0x005a8ed0 (SporeApp(V2).c:207242) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
undefined4 FUN_005a8ed0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 unaff_ESI;
  undefined4 uVar6;
  int **ppiVar7;
  int **ppiVar8;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar4 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiVar7 = &local_4;
  uVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &stack0x00000004,ppiVar7,0,0,0,0);
  ppiVar8 = ppiVar7;
  if ((char)uVar3 != '\0') {
    if (ppiVar7 == (int **)0x0) return uVar3 & 0xffffff00;
    piVar4 = (int *)PropertyManager();
    iVar1 = *piVar4;
    uVar6 = DAT_01510f44;
    uVar5 = FUN_00432f10((int)ppiVar7[6]);
    uVar3 = (**(code **)(iVar1 + 0x2c))(uVar5,uVar6,unaff_ESI);
    if ((char)uVar3 != '\0') {
      if (ppiVar8 != (int **)0x0) {
        uVar3 = (*(code *)(*ppiVar8)[1])((void *)(ppiVar8));
      }
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  if (ppiVar8 != (int **)0x0) {
    uVar3 = (*(code *)(*ppiVar8)[1])((void *)(ppiVar8));
  }
  return uVar3 & 0xffffff00;
}
#undef local_4

// FUN_005a8f80 @ 0x005a8f80 (SporeApp(V2).c:207291) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
int * FUN_005a8f80_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  char cVar2;
  int in_EAX;
  int *piVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar3 = (int *)FUN_0067dcd0();
  local_4 = 0;
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  if (((cVar2 == '\0') || (&local_4 == (int *)0x0)) ||
     (iVar4 = (**(code **)(local_4 + 0xc))(0x3c609f8), iVar4 == 0)) {
    uVar1 = *(uint *)(in_EAX + 4);
    piVar3 = &local_4;
    if (uVar1 < 0x3d97a8e5) {
      if (uVar1 == 0x3d97a8e4) {
        piVar3 = (int *)0x3615a30b;
      }
      else if (uVar1 == 0x2399be55) {
        piVar3 = (int *)0xd817cd63;
      }
      else if (uVar1 == 0x24682294) {
        piVar3 = (int *)0x99f87089;
      }
      else if (uVar1 == 0x2b978c46) {
        piVar3 = (int *)0x465c50ba;
      }
    }
    else if (uVar1 == 0x438f6347) {
      piVar3 = (int *)0x1c7eca95;
    }
    else if (uVar1 == 0x476a98c7) {
      piVar3 = (int *)0x96b24187;
    }
  }
  else {
    piVar3 = (int *)FUN_00432f10(*(int *)(iVar4 + 0x18));
  }
  if (&local_4 != (int *)0x0) {
    (**(code **)(local_4 + 4))();
  }
  return piVar3;
}
#undef local_4

// FUN_005a9050 @ 0x005a9050 (SporeApp(V2).c:207340) [ci_lift, frame, regvars, stackref]
undefined ** FUN_005a9050_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_4 GHIDRA_FVAR(undefined **, 0x4)
  
  sym_1_find_5c3d00(&DAT_0151102c,(int *)&local_4,(uint *)&stack0x00000004);
  if (local_4 != &PTR_LOOP_01511030) {
    return local_4 + 5;
  }
  return (undefined **)0x0;
}
#undef local_4

// FUN_005a9080 @ 0x005a9080 (SporeApp(V2).c:207354) [vcall_this]
undefined4 * FUN_005a9080(undefined4 *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f6fc4;
  param_1[1] = &PTR_LAB_013f6fc0;
  param_1[3] = 0xffffffff;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  piVar1 = (int *)FUN_0067dd10();
  uVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  param_1[7] = uVar2;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
  *(undefined1 *)((int)param_1 + 0x36) = 0;
  *(undefined1 *)((int)param_1 + 0x37) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 1;
  *(undefined1 *)((int)param_1 + 0x3b) = 1;
  *(undefined1 *)((int)param_1 + 0x3d) = 1;
  param_1[0x10] = &_Src_01667bac;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &DAT_01667bae;
  param_1[0x14] = &_Src_01667bac;
  param_1[0x15] = &_Src_01667bac;
  param_1[0x16] = &DAT_01667bae;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)((int)param_1 + 0x65) = 0;
  *(undefined1 *)((int)param_1 + 0x66) = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)((int)param_1 + 0x6d) = 1;
  *(undefined1 *)((int)param_1 + 0x6e) = 1;
  *(undefined1 *)((int)param_1 + 0x6f) = 0;
  param_1[0x18] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  return param_1;
}

// FUN_005a9170 @ 0x005a9170 (SporeApp(V2).c:207415) [ci_lift, vcall_unknown_this]
void FUN_005a9170_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 8))();
  }
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 4))();
  }
  iVar1 = param_1[0x1c];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x14];
  if ((2 < (int)(param_1[0x16] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x10];
  if ((2 < (int)(param_1[0x12] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_FUN_013eb918;
  return;
}

// FUN_005a9200 @ 0x005a9200 (SporeApp(V2).c:207445) [code_label, vcall_this]
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#undef DAT_015fd918
#define DAT_015da7c4 (*(int *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(int *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(int *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(int *)GIMG(0x15da7d0))
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_005a9200(int param_1)
{
  extern uint LAB_005a924f();
  extern uint LAB_005a93b4();
  extern uint LAB_005a9422();
  extern uint LAB_005a948d();
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  void *pvVar6;
  sbyte sVar7;
  uint uVar8;
  char cVar9;
  
  piVar2 = (int *)FUN_0067dd10();
  uVar3 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  uVar4 = 0;
  piVar2 = (int *)(param_1 + 0x24);
  do {
    if (*piVar2 != 0) goto LAB_005a924f;
    uVar4 = uVar4 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar4 < 4);
  *(int *)(param_1 + 0x24) = DAT_015da7c4;
  *(undefined4 *)(param_1 + 0x28) = DAT_015da7c8;
  *(undefined4 *)(param_1 + 0x2c) = DAT_015da7cc;
  *(undefined4 *)(param_1 + 0x30) = DAT_015da7d0;
LAB_005a924f: ;
  if (*(int *)(param_1 + 0xc) == -1) {
    piVar2 = FUN_005a8f80();
    *(int **)(param_1 + 0xc) = piVar2;
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0xb03bc30c,param_1,0,0);
  piVar5 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5[0xc] = 0;
    *piVar5 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar5[1] = 0;
    UNLOCK();
    *piVar5 = (int)&PTR_FUN_013eb844;
    piVar5[0xe] = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5[0xc] = 0xe11332;
  piVar5[2] = (int)&DAT_00dbdba1;
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2), piVar5[0xc],piVar5,0,0);
  uVar4 = 0x1003;
  pvVar6 = (void *)FUN_0067cab0();
  FUN_00801bb0(pvVar6,uVar4);
  iVar1 = *(int *)(param_1 + 0xc);
  sVar7 = 0;
  if (iVar1 < 0x1d2ec0a8) {
    if (iVar1 < 0x1d2ec0a4) {
      if (iVar1 < -0x48507007) {
        if (iVar1 == -0x48507008) goto LAB_005a9422;
        if (iVar1 < -0x6616d0fa) {
          if ((iVar1 != -0x6616d0fb) && (iVar1 != -0x78f84183)) {
            if (iVar1 != -0x7069c235) {
              if (iVar1 == -0x694dbe79) {
                sVar7 = 0xf;
              }
              goto LAB_005a9427;
            }
            goto LAB_005a9466;
          }
          goto LAB_005a94b7;
        }
        if (iVar1 != -0x65282b56) {
          if (iVar1 == -0x6520ff57) {
            sVar7 = 8;
            goto LAB_005a9427;
          }
          if (iVar1 != -0x5a9a9809) goto LAB_005a9427;
          goto LAB_005a937a;
        }
      }
      else {
        if (-0x98f55bd < iVar1) {
          if (iVar1 == 0x156276d1) {
LAB_005a9406: ;
            sVar7 = 7;
            goto LAB_005a9427;
          }
          if (iVar1 == 0x1a4e0708) goto LAB_005a948d;
          if (iVar1 != 0x1d2ec0a0) goto LAB_005a9427;
          goto LAB_005a93d4;
        }
        if (iVar1 != -0x98f55bd) {
          if (iVar1 != -0x43efbe1a) {
            if (iVar1 == -0x422ea0c3) goto LAB_005a94b7;
            if (iVar1 != -0x3ea96a26) goto LAB_005a9427;
          }
LAB_005a93b4: ;
          sVar7 = 0xd;
          goto LAB_005a9427;
        }
      }
LAB_005a94ad: ;
      sVar7 = 10;
    }
    else {
LAB_005a93d4: ;
      sVar7 = 5;
    }
    goto LAB_005a9427;
  }
  if (iVar1 < 0x37e82da2) {
    if (iVar1 == 0x37e82da1) {
LAB_005a937a: ;
      sVar7 = 0xe;
      goto LAB_005a9427;
    }
    if (iVar1 < 0x281f5961) {
      if (iVar1 != 0x281f5960) {
        if (iVar1 != 0x1f2a25b6) {
          if (iVar1 == 0x2090a11b) goto LAB_005a93b4;
          if (iVar1 != 0x247e2615) goto LAB_005a9427;
          goto LAB_005a9406;
        }
LAB_005a9466: ;
        sVar7 = 0xb;
        goto LAB_005a9427;
      }
    }
    else if (iVar1 != 0x290adace) {
      if (iVar1 == 0x2a5147a9) goto LAB_005a9466;
      if (iVar1 != 0x312e9d6a) goto LAB_005a9427;
    }
  }
  else if (iVar1 < 0x4e3f7778) {
    if (iVar1 == 0x4e3f7777) {
LAB_005a94b7: ;
      sVar7 = 9;
      goto LAB_005a9427;
    }
    if ((iVar1 == 0x441cd3e6) || (iVar1 == 0x449c040f)) {
LAB_005a948d: ;
      sVar7 = 0xc;
      goto LAB_005a9427;
    }
    if (iVar1 != 0x465c50ba) goto LAB_005a9427;
  }
  else if (iVar1 != 0x5bf8f774) {
    if (iVar1 != 0x72c49181) {
      if (iVar1 != 0x7d433fad) goto LAB_005a9427;
      goto LAB_005a94ad;
    }
    goto LAB_005a94b7;
  }
LAB_005a9422: ;
  sVar7 = 6;
LAB_005a9427: ;
  if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) && (sVar7 != 0)) {
    uVar4 = 1 << sVar7;
    cVar9 = '\x01';
    uVar8 = 0xd082675a;
    pvVar6 = (void *)FUN_00675250();
    FUN_00676ed0(pvVar6,uVar8,uVar4,cVar9);
  }
  uVar3 = (**(code **)(*piVar5 + 8))((void *)(piVar5));
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#undef DAT_015fd918
#define DAT_015da7c4 (*(undefined4 *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(uint *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(uint *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(uint *)GIMG(0x15da7d0))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005a9610 @ 0x005a9610 (SporeApp(V2).c:207688)
undefined4 * FUN_005a9610(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  *(undefined4 *)this = *param_1;
  FUN_0066aec0((undefined4 *)((int)this + 4),(int)(param_1[2] - param_1[1]) >> 2);
  FUN_004e8ee0(&param_1,(int *)puVar1[1],(int *)puVar1[2],*(int **)((int)this + 4));
  *(undefined4 **)((int)this + 8) = param_1;
  return this;
}

// FUN_005a9670 @ 0x005a9670 (SporeApp(V2).c:207703)
undefined4 * FUN_005a9670(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005a9170(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005a9690 @ 0x005a9690 (SporeApp(V2).c:207715) [ci_lift, unknown_ret]
undefined4 FUN_005a9690_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x28,"Editor",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_005a9610(piVar1 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005a9710 @ 0x005a9710 (SporeApp(V2).c:207741) [code_label]
undefined4 * FUN_005a9710(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_005a9765();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005a9765;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005a9765: ;
  FUN_005a9690(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_005a97a0 @ 0x005a97a0 (SporeApp(V2).c:207784) [vcall_this]
void FUN_005a97a0(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_005a97a0((undefined4 *)*param_1);
    piVar1 = (int *)param_1[6];
    puVar2 = (undefined4 *)param_1[1];
    for (piVar4 = (int *)param_1[5]; piVar4 < piVar1; piVar4 = piVar4 + 1) {
      if ((int *)*piVar4 != (int *)0x0) {
        (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
      }
    }
    iVar3 = param_1[5];
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FUN_005a9820 @ 0x005a9820 (SporeApp(V2).c:207813) [frame]
undefined4 * FUN_005a9820(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_005a9690(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_005a9690(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_005a9690(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_005a9710(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// ClearEditorPropertyLists @ 0x005a98f0 (SporeApp(V2).c:207846)
#undef _DAT_01511040
#define _DAT_01511040 (*(undefined4 *)GIMG(0x1511040))
void ClearEditorPropertyLists(void)
{
  FUN_005a97a0(DAT_01511038);
  PTR_LOOP_01511030 = (undefined *)&PTR_LOOP_01511030;
  PTR_LOOP_01511034 = (undefined *)&PTR_LOOP_01511030;
  DAT_01511038 = (undefined4 *)0x0;
  DAT_0151103c = 0;
  _DAT_01511040 = 0;
  return;
}
#undef _DAT_01511040

// FUN_005a9930 @ 0x005a9930 (SporeApp(V2).c:207860) [frame]
int * FUN_005a9930(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_2c GHIDRA_FARR(int, [5], 0x2c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
  
  puVar1 = (uint *)((int)this + 4);
  puVar4 = puVar1;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar2 = *(uint **)((int)this + 0xc);
    do {
      if (puVar2[4] < *param_1) {
        puVar3 = (uint *)*puVar2;
      }
      else {
        puVar3 = (uint *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (uint *)0x0);
  }
  if ((puVar4 == puVar1) || (*param_1 < puVar4[4])) {
    local_18 = *param_1;
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0;
    FUN_0066aec0(&local_14,0);
    FUN_004e8ee0(&param_1,(int *)0x0,(int *)0x0,local_14);
    local_10 = param_1;
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_005a9820(this,&param_1,(int *)puVar4,&local_18);
    puVar4 = param_1;
    FUN_004b5440((int *)&local_14);
    FUN_004b5440(local_2c);
  }
  return (int *)(puVar4 + 5);
}
#undef local_2c
#undef local_18
#undef local_14
#undef local_10

// FUN_005a9a00 @ 0x005a9a00 (SporeApp(V2).c:207922) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005a9a00_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  int *piVar1;
  undefined4 *unaff_EBX;
  undefined4 *puVar2;
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  piVar1 = (int *)PropertyManager();
  (**(code **)(*piVar1 + 0x48))((void *)(piVar1), param_1,&local_14);
  for (puVar2 = unaff_EBX; puVar2 != puStack_18; puVar2 = puVar2 + 1) {
    piVar1 = (int *)PropertyManager();
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), *puVar2,uStack_4,&stack0xffffffe0);
  }
  if ((unaff_EBX != (undefined4 *)0x0) && (unaff_EBX[-1] != 0)) {
    FUN_00f47380((int)unaff_EBX);
  }
  return;
}
#undef puStack_18
#undef local_14
#undef local_10
#undef local_c
#undef uStack_4

// FUN_005a9b60 @ 0x005a9b60 (SporeApp(V2).c:207951) [ci_lift]
void FUN_005a9b60_ghidra(void)
{
  FUN_005a9a00(0xdd91ac58);
  FUN_005a9a00(0x1b68db4);
  return;
}

// cEditorSelectionHandler_HandleMessage @ 0x005a9bc0 (SporeApp(V2).c:207961) [vcall_this]
uint cEditorSelectionHandler_HandleMessage(int param_1)
{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x28);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  }
  piVar1 = (int *)(param_1 + 0x2c);
  FUN_0048c790(*(int *)(param_1 + 0x1c),piVar1,'\0');
  FUN_004961d0(*(int *)(param_1 + 0x1c),piVar1);
  cVar3 = FUN_004adc40(iVar2);
  if (cVar3 == '\0') {
    FUN_004a8860(*(void **)(param_1 + 0x1c),piVar1);
  }
  uVar4 = FUN_004a7f30(*(void **)(param_1 + 0x1c),piVar1,'\0');
  if (iVar2 != 0) {
    uVar4 = *(int *)(iVar2 + 8) - 1;
    *(uint *)(iVar2 + 8) = uVar4;
    if (uVar4 == 0) {
      *(undefined4 *)(iVar2 + 8) = 1;
      uVar4 = (*(code *)**(undefined4 **)(iVar2 + 4))((void *)(iVar2 + 4), 1);
    }
  }
  return uVar4 & 0xffffff00;
}

// FUN_005a9c40 @ 0x005a9c40 (SporeApp(V2).c:207994)
uint FUN_005a9c40(float *param_1, float *param_2, float *param_3, double param_4_, float *param_5)
{
  float param_4 = (float)param_4_;
  float fVar1;
  undefined3 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar4 = param_2[1];
  fVar5 = *param_2;
  fVar6 = *param_1 - *param_3;
  fVar7 = param_1[1] - param_3[1];
  fVar1 = param_2[2];
  fVar8 = param_1[2] - param_3[2];
  fVar3 = fVar5 * fVar6 + fVar4 * fVar7 + fVar1 * fVar8;
  fVar5 = fVar5 * fVar5 + fVar4 * fVar4 + fVar1 * fVar1;
  fVar4 = fVar3 * fVar3 -
          ((fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8) - param_4 * param_4) * fVar5;
  if ((0.0 <= fVar4) && (fVar4 = SQRT(fVar4), fVar1 = -fVar3 - fVar4, 0.0 <= fVar4 - fVar3)) {
    uVar2 = (undefined3)((uint)param_5 >> 8);
    if (param_5 != (float *)0x0) {
      if (fVar1 <= 0.0) {
        *param_5 = 0.0;
        return CONCAT31(uVar2,1);
      }
      *param_5 = fVar1 / fVar5;
    }
    return CONCAT31(uVar2,1);
  }
  return (uint)param_2 & 0xffffff00;
}

// FUN_005a9d40 @ 0x005a9d40 (SporeApp(V2).c:208032) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_005a9d40_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0xa8);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  extern uint LAB_005aa3a8();
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  void *this_00;
  undefined4 uVar5;
  undefined3 extraout_var;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define auStack_a8 GHIDRA_FARR(undefined1, [16], 0xa8)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
  float *pfVar10;
  float *pfVar11;
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if (*(int *)((int)this + 0x1c) == 0) {
    return 0;
  }
  piVar4 = (int *)FUN_0067dd10();
  pfVar11 = &local_4c;
  pfVar10 = &local_58;
  this_00 = (void *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
  FUN_007c4730(this_00,param_1,param_2,pfVar10,pfVar11);
  cVar2 = FUN_004adc40(*(int *)(*(int *)((int)this + 0x1c) + 0x28));
  if (((cVar2 == '\0') || (cVar2 = FUN_0043bc40(*(void **)((int)this + 0x1c),1.0), cVar2 == '\0'))
     || (uVar5 = FUN_00435d40(*(int *)((int)this + 0x1c)), (char)uVar5 == '\0')) {
    iVar1 = *(int *)((int)this + 0x1c);
    iVar6 = *(int *)(iVar1 + 0x3f0);
    fVar8 = *(float *)(iVar1 + 0x4c) - *(float *)(iVar6 + 0x10);
    fVar9 = *(float *)(iVar1 + 0x50) - *(float *)(iVar6 + 0x14);
    fStack_78 = 0.0;
    fVar7 = *(float *)(iVar1 + 0x48) - *(float *)(iVar6 + 0xc);
    fStack_74 = fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9;
    uStack_98 = 0x5a9f42;
    uVar5 = FUN_005a9c40(&local_58,&local_4c,(float *)(iVar1 + 0x48),SQRT(fStack_74),&fStack_78);
    if ((char)uVar5 != '\0') {
      fStack_40 = (local_58 + local_4c * fStack_78) - *(float *)(iVar1 + 0x48);
      fStack_3c = (fStack_54 + fStack_48 * fStack_78) - *(float *)(iVar1 + 0x4c);
      fVar7 = (fStack_50 + fStack_44 * fStack_78) - *(float *)(iVar1 + 0x50);
      fStack_38 = 1.0 / SQRT(fStack_40 * fStack_40 + fStack_3c * fStack_3c + fVar7 * fVar7);
      fStack_40 = fStack_38 * fStack_40;
      fStack_3c = fStack_38 * fStack_3c;
      fStack_38 = fStack_38 * fVar7;
      fStack_74 = fStack_3c * DAT_015e869c + fStack_38 * DAT_015e86a0 + fStack_40 * DAT_015e8698;
      if (0.97 < fStack_74) {
        fStack_40 = DAT_015e8698;
        fStack_3c = DAT_015e869c;
        fStack_38 = DAT_015e86a0;
      }
      fStack_34 = *(float *)(iVar1 + 0x78);
      fStack_30 = *(float *)(iVar1 + 0x7c);
      fStack_2c = *(float *)(iVar1 + 0x80);
      pfVar11 = &fStack_34;
      goto LAB_005a9ea7;
    }
    fVar7 = local_4c * local_4c + fStack_44 * fStack_44 + fStack_48 * fStack_48;
    iVar6 = (uint)CONCAT21((short)((uint)uVar5 >> 0x10),
                           (fVar7 == 0.0) << 6 | NAN(fVar7) << 2 | 2U | fVar7 < 0.0) << 8;
    if ((fVar7 == 0.0) ||
       (fVar7 = -((local_58 * local_4c + fStack_50 * fStack_44 + fStack_54 * fStack_48 +
                  -(*(float *)(iVar1 + 0x50) * fStack_44 + *(float *)(iVar1 + 0x4c) * fStack_48 +
                   local_4c * *(float *)(iVar1 + 0x48))) / fVar7), fVar7 < 0.0)) goto LAB_005aa3a8;
    fStack_5c = fStack_50 + fStack_44 * fVar7;
    fStack_60 = fStack_54 + fStack_48 * fVar7;
    fStack_68 = *(float *)(iVar1 + 0x50) - fStack_5c;
    fStack_64 = fVar7 * local_4c + local_58;
    fStack_70 = *(float *)(iVar1 + 0x48) - fStack_64;
    fVar8 = *(float *)(iVar1 + 0x4c) - fStack_60;
    iVar6 = *(int *)(iVar1 + 0x3f0);
    fStack_6c = 1.0 / SQRT(fStack_70 * fStack_70 + fVar8 * fVar8 + fStack_68 * fStack_68);
    fStack_70 = fStack_6c * fStack_70;
    fStack_68 = fStack_6c * fStack_68;
    fVar7 = *(float *)(iVar1 + 0x48) - *(float *)(iVar6 + 0xc);
    fStack_6c = fStack_6c * fVar8;
    fVar8 = *(float *)(iVar1 + 0x4c) - *(float *)(iVar6 + 0x10);
    fVar9 = *(float *)(iVar1 + 0x50) - *(float *)(iVar6 + 0x14);
    fStack_74 = fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9;
    uStack_98 = 0x5aa273;
    fStack_40 = fStack_64;
    fStack_3c = fStack_60;
    fStack_38 = fStack_5c;
    fStack_34 = fStack_70;
    fStack_30 = fStack_6c;
    fStack_2c = fStack_68;
    iVar6 = FUN_005a9c40(&fStack_40,&fStack_34,(float *)(iVar1 + 0x48),SQRT(fStack_74),&fStack_78);
    if ((char)iVar6 == '\0') goto LAB_005aa3a8;
    fStack_34 = (fStack_70 * fStack_78 + fStack_64) - *(float *)(iVar1 + 0x48);
    fStack_30 = (fStack_6c * fStack_78 + fStack_60) - *(float *)(iVar1 + 0x4c);
    fStack_2c = (fStack_68 * fStack_78 + fStack_5c) - *(float *)(iVar1 + 0x50);
    FUN_00436ce0(&fStack_40,&fStack_34);
    if (0.97 < fStack_40 * DAT_015e8698 + fStack_38 * DAT_015e86a0 + fStack_3c * DAT_015e869c) {
      fStack_40 = DAT_015e8698;
      fStack_3c = DAT_015e869c;
      fStack_38 = DAT_015e86a0;
    }
    fStack_34 = *(float *)(iVar1 + 0x78);
    fStack_30 = *(float *)(iVar1 + 0x7c);
    fStack_2c = *(float *)(iVar1 + 0x80);
    FUN_004a89e0(auStack_24,(uint *)&fStack_40,&fStack_34);
  }
  else {
    iVar1 = *(int *)((int)this + 0x1c);
    fStack_28 = -(*(float *)(iVar1 + 0x4c) * DAT_015111a4 + *(float *)(iVar1 + 0x50) * DAT_015111a8
                 + *(float *)(iVar1 + 0x48) * DAT_015111a0);
    fStack_34 = DAT_015111a0;
    fStack_30 = DAT_015111a4;
    fStack_2c = DAT_015111a8;
    bVar3 = FUN_0044e640(&local_58,&local_4c,&fStack_34,&fStack_78);
    iVar6 = CONCAT31(extraout_var,bVar3);
    if (!bVar3) goto LAB_005aa3a8;
    fStack_40 = (local_4c * fStack_78 + local_58) - *(float *)(iVar1 + 0x48);
    fStack_3c = (fStack_54 + fStack_48 * fStack_78) - *(float *)(iVar1 + 0x4c);
    fStack_38 = (fStack_50 + fStack_44 * fStack_78) - *(float *)(iVar1 + 0x50);
    pfVar11 = &DAT_015e8698;
LAB_005a9ea7: ;
    FUN_004a89e0(auStack_24,(uint *)&fStack_40,pfVar11);
  }
  FUN_0041cb40(auStack_a8,auStack_24);
  iVar6 = FUN_0049fbd0(*(void **)((int)this + 0x1c));
LAB_005aa3a8: ;
  uVar5 = CONCAT31((int3)((uint)iVar6 >> 8),1);
  if (*(char *)((int)this + 4) != '\0') {
    return uVar5;
  }
  *(undefined1 *)((int)this + 4) = 1;
  return uVar5;
}
#undef auStack_a8
#undef uStack_98
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef local_58
#undef fStack_54
#undef fStack_50
#undef local_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef auStack_24

// FUN_005aa3d0 @ 0x005aa3d0 (SporeApp(V2).c:208188) [vcall_this]
void FUN_005aa3d0(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  piVar2 = *(int **)((int)this + 0x1c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(int **)((int)this + 0x1c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined4 *)((int)this + 0x24) = param_3;
  *(undefined4 *)((int)this + 0x28) = param_4;
  return;
}

// FUN_005aa420 @ 0x005aa420 (SporeApp(V2).c:208214)
undefined4 * FUN_005aa420(undefined4 *param_1)
{
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013f7038;
  param_1[5] = &PTR_LAB_013f7028;
  param_1[7] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

// FUN_005aa490 @ 0x005aa490 (SporeApp(V2).c:208235)
undefined4 * FUN_005aa490(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  FUN_0066aec0(param_1,*(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 2);
  FUN_004b2220(&param_1,*(int **)((int)this + 0x2c),*(int **)((int)this + 0x30),(int *)*puVar1);
  puVar1[1] = param_1;
  return puVar1;
}

// FUN_005aa4e0 @ 0x005aa4e0 (SporeApp(V2).c:208249) [vcall_this]
undefined4 * FUN_005aa4e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_013f7038;
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_013f7028;
  FUN_00453eb0((int *)((int)this + 0x2c));
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 8))((void *)(*(int *)((int)this + 0x1c)));
  }
  *(undefined ***)((int)this + 0x14) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005aa530 @ 0x005aa530 (SporeApp(V2).c:208268)
#undef DAT_015e8814
#undef DAT_015e8818
#define DAT_015e8814 (*(float *)GIMG(0x15e8814))
#define DAT_015e8818 (*(float *)GIMG(0x15e8818))
void FUN_005aa530(undefined2 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_015e8950;
  puVar3 = (undefined4 *)(param_1 + 10);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 8) = 0x3f800000;
  *(undefined4 *)(param_1 + 2) = DAT_015e8814;
  *(undefined4 *)(param_1 + 4) = DAT_015e8818;
  *(undefined4 *)(param_1 + 6) = DAT_015e881c;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
#undef DAT_015e8814
#undef DAT_015e8818
#define DAT_015e8814 (*(undefined4 *)GIMG(0x15e8814))
#define DAT_015e8818 (*(undefined4 *)GIMG(0x15e8818))

// FUN_005aa580 @ 0x005aa580 (SporeApp(V2).c:208293)
void FUN_005aa580(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)((int)this + 0x138) = param_1;
  *(undefined4 *)((int)this + 0x13c) = param_2;
  *(undefined4 *)((int)this + 0x140) = param_3;
  return;
}

// FUN_005aa740 @ 0x005aa740 (SporeApp(V2).c:208375) [vcall_this]
int * FUN_005aa740(int *param_1, int *param_2, int *param_3, int *param_4)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)*param_4) {
      piVar2 = (int *)*param_3;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        *param_3 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
      param_3 = param_3 + 1;
    }
    param_1 = param_1 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_005aa7a0 @ 0x005aa7a0 (SporeApp(V2).c:208406) [frame]
void FUN_005aa7a0(int param_1)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar5 = FUN_004c49e0(*(void **)(param_1 + 0xe0),0);
  iVar5 = *(int *)(iVar5 + 0x34);
  iVar8 = *(int *)(param_1 + 0xe4);
  if (((iVar8 != 0) && (iVar5 != 0)) &&
     (iVar8 = (*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8)) / 0xc, 0 < iVar8)) {
    iVar9 = 0;
    do {
      iVar4 = *(int *)(iVar5 + 0x1c);
      local_28 = *(float *)(iVar4 + 8 + iVar9);
      fVar1 = *(float *)(*(int *)(iVar5 + 8) + iVar9);
      iVar6 = *(int *)(iVar5 + 8) + iVar9;
      fVar2 = *(float *)(iVar6 + 4);
      fVar3 = *(float *)(iVar6 + 8);
      local_3c = *(uint *)(iVar4 + iVar9) ^ 0x80000000;
      local_38 = *(uint *)(iVar4 + 4 + iVar9) ^ 0x80000000;
      local_34 = -local_28;
      FUN_004a89e0(&local_24,&local_3c,&DAT_015e88dc);
      fVar10 = 1.0;
      if (ABS(local_28) < 0.5) {
        fVar10 = (1.0 - ABS(local_28)) * 0.5 + 1.0;
      }
      if (SQRT(*(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x38) +
               *(float *)(param_1 + 0x3c) * *(float *)(param_1 + 0x3c) +
               *(float *)(param_1 + 0x40) * *(float *)(param_1 + 0x40)) < 0.1) {
        fVar10 = fVar10 * 1.5;
      }
      fVar11 = *(float *)(param_1 + 0x3c) * fVar10;
      fVar12 = *(float *)(param_1 + 0x40) * fVar10;
      fVar10 = *(float *)(param_1 + 0x38) * fVar10;
      pfVar7 = (float *)(*(int *)(*(int *)(param_1 + 0xe4) + 8) + iVar9);
      *pfVar7 = local_c * fVar12 + local_18 * fVar11 + local_24 * fVar10 + fVar1;
      iVar9 = iVar9 + 0xc;
      iVar8 = iVar8 + -1;
      pfVar7[1] = local_14 * fVar11 + local_20 * fVar10 + local_8 * fVar12 + fVar2;
      pfVar7[2] = local_4 * fVar12 + local_10 * fVar11 + local_1c * fVar10 + fVar3;
    } while (iVar8 != 0);
  }
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_005aa9c0 @ 0x005aa9c0 (SporeApp(V2).c:208477) [ci_lift, frame, regvars, stackref]
undefined4 FUN_005aa9c0_ghidra(void *this)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0x00000004;
  undefined4 stack0x00000010;
  void *this_00;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  float *in_stack_0000001c;
  undefined4 *in_stack_00000020;
  float *in_stack_00000024;
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  uVar1 = FUN_0050bd90(*(void **)((int)this + 0xe4),(float *)&stack0x00000004,
                       (float *)&stack0x00000010,'\x01',&local_60,&local_64,&local_5c,&local_54,
                       local_30);
  iVar2 = FUN_004c49e0(*(void **)((int)this + 0xe0),0);
  this_00 = *(void **)(iVar2 + 0x34);
  if (((char)uVar1 != '\0') && (this_00 != (void *)0x0)) {
    *in_stack_00000024 = local_54;
    in_stack_00000024[1] = local_50;
    in_stack_00000024[2] = local_4c;
    FUN_0050c490(this_00,&local_48,local_60,local_5c,local_58);
    FUN_0050c5a0(this_00,local_3c,local_60,local_5c,local_58);
    FUN_004a89e0(local_24,(uint *)local_3c,&DAT_015e88dc);
    *in_stack_0000001c = local_48;
    in_stack_0000001c[1] = local_44;
    in_stack_0000001c[2] = local_40;
    puVar3 = local_24;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *in_stack_00000020 = *puVar3;
      puVar3 = puVar3 + 1;
      in_stack_00000020 = in_stack_00000020 + 1;
    }
    return CONCAT31((int3)((uint)in_stack_0000001c >> 8),1);
  }
  return iVar2 + 0x34U & 0xffffff00;
}
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_30
#undef local_24

// FUN_005aac30 @ 0x005aac30 (SporeApp(V2).c:208588)
undefined4 * FUN_005aac30(undefined4 *param_1)
{
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013f70e4;
  param_1[5] = &PTR_LAB_013f70d4;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 1;
  param_1[0x38] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  *(undefined1 *)(param_1 + 0x52) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  return param_1;
}

// FUN_005aacf0 @ 0x005aacf0 (SporeApp(V2).c:208625)
undefined4 FUN_005aacf0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x30);
}

// FUN_005aad00 @ 0x005aad00 (SporeApp(V2).c:208633) [ci_lift, vcall_unknown_this]
void FUN_005aad00_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_LAB_013f70e4;
  param_1[5] = &PTR_LAB_013f70d4;
  iVar1 = param_1[0x44];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x3f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x3a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x38] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x38] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 8))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  FUN_00453eb0(param_1 + 7);
  param_1[5] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_005ab1b0 @ 0x005ab1b0 (SporeApp(V2).c:208669)
undefined4 * FUN_005ab1b0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  FUN_0066aec0(param_1,*(int *)((int)this + 0x20) - *(int *)((int)this + 0x1c) >> 2);
  FUN_004b2220(&param_1,*(int **)((int)this + 0x1c),*(int **)((int)this + 0x20),(int *)*puVar1);
  puVar1[1] = param_1;
  return puVar1;
}

// FUN_005ab200 @ 0x005ab200 (SporeApp(V2).c:208683)
undefined4 * FUN_005ab200(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005aad00(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005ab220 @ 0x005ab220 (SporeApp(V2).c:208695) [ci_lift, frame, vcall_this]
#undef DAT_015e8814
#undef DAT_015e8818
#define DAT_015e8814 (*(float *)GIMG(0x15e8814))
#define DAT_015e8818 (*(float *)GIMG(0x15e8818))
void FUN_005ab220_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x90);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  void *this_00;
  int iVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
#define local_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FARR(int, [6], 0x6c)
#define auStack_54 GHIDRA_FARR(undefined1, [48], 0x54)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  piVar1 = (int *)((int)this + 0x30);
  local_6c[0] = 0;
  local_6c[1] = 0;
  local_6c[2] = 0;
  FUN_00454ee0(local_6c,(int *)0x0,piVar1);
  piVar7 = (int *)FUN_0067dd10();
  pfVar9 = &local_90;
  pfVar13 = &local_84;
  this_00 = (void *)(**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  FUN_007c4730(this_00,param_1,param_2,pfVar13,pfVar9);
  iVar8 = FUN_004a4840(local_6c);
  if (iVar8 != 0) {
    iVar8 = *piVar1;
    fVar11 = *(float *)(iVar8 + 0x4c);
    fVar2 = *(float *)(iVar8 + 0x50);
    *(float *)((int)this + 0x38) = *(float *)(iVar8 + 0x48) - fStack_78;
    *(float *)((int)this + 0x3c) = fVar11 - fStack_74;
    *(float *)((int)this + 0x40) = fVar2 - fStack_70;
    FUN_0041cb40(auStack_54,(undefined4 *)(iVar8 + 0x60));
    FUN_0041ded0(auStack_24,(int)auStack_54);
  }
  fStack_88 = (fStack_8c + local_90) * 0.0 + fStack_88;
  if (fStack_88 != 0.0) {
    fVar11 = -(((fStack_80 + local_84) * 0.0 + (DAT_015e8818 + DAT_015e8814) * -0.0 + 0.1 +
               fStack_7c) / fStack_88);
    if (0.0 <= fVar11) {
      iVar8 = *piVar1;
      fVar12 = *(float *)(iVar8 + 0x48) - (fVar11 * local_90 + local_84);
      fVar10 = *(float *)(iVar8 + 0x4c) - (fStack_8c * fVar11 + fStack_80);
      FUN_0041cb40(auStack_54,(undefined4 *)(iVar8 + 0x60));
      pfVar9 = FUN_0041ded0(auStack_24,(int)auStack_54);
      fVar11 = pfVar9[4];
      fVar2 = pfVar9[1];
      fVar3 = pfVar9[7];
      fVar4 = pfVar9[2];
      fVar5 = pfVar9[5];
      fVar6 = pfVar9[8];
      *(float *)((int)this + 0x38) = pfVar9[3] * fVar10 + fVar12 * *pfVar9 + pfVar9[6] * 0.0;
      *(float *)((int)this + 0x3c) = fVar2 * fVar12 + fVar11 * fVar10 + fVar3 * 0.0;
      *(float *)((int)this + 0x40) = fVar4 * fVar12 + fVar5 * fVar10 + fVar6 * 0.0;
    }
  }
  FUN_005aa7a0((int)this);
  FUN_00453eb0(local_6c);
  return;
}
#undef local_90
#undef fStack_8c
#undef fStack_88
#undef local_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef local_6c
#undef auStack_54
#undef auStack_24
#undef DAT_015e8814
#undef DAT_015e8818
#define DAT_015e8814 (*(undefined4 *)GIMG(0x15e8814))
#define DAT_015e8818 (*(undefined4 *)GIMG(0x15e8818))

// FUN_005ab5c0 @ 0x005ab5c0 (SporeApp(V2).c:208774) [ci_lift, frame, vcall_this]
undefined4 FUN_005ab5c0_ghidra(void *this, undefined4 param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x60);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  int *piVar1;
  int *this_00;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
#define auStack_5c GHIDRA_FARR(undefined1, [16], 0x5c)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  iVar5 = *(int *)((int)this + 0x30);
  iVar8 = *(int *)(iVar5 + 0x28);
  piVar1 = (int *)((int)this + 0x30);
  if ((*(byte *)(iVar5 + 0xdcf) & 1) != 0) {
    FUN_0041cb40(local_24,(undefined4 *)(iVar5 + 0x60));
    FUN_0041cb40(auStack_5c,&DAT_015e8950);
    FUN_0043ffa0();
    FUN_00449420(local_24,0);
  }
  this_00 = (int *)((int)this + 0x1c);
  FUN_00454280(this_00,*(int **)((int)this + 0x1c),*(int **)((int)this + 0x20));
  FUN_0048c790(*piVar1,this_00,'\0');
  piVar2 = *(int **)((int)this + 0x20);
  piVar4 = (int *)*this_00;
  if (piVar4 != piVar2) {
    do {
      if (*piVar4 == *piVar1) {
        if (piVar4 != piVar2) {
          uStack_4c = 0x5ab65d;
          piVar4 = FUN_005aa740(piVar4 + 1,piVar2,piVar4,piVar1);
        }
        break;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != piVar2);
  }
  FUN_00454280(this_00,piVar4,piVar2);
  FUN_004961d0(*piVar1,this_00);
  cVar3 = FUN_004adc40(iVar8);
  if (cVar3 == '\0') {
    FUN_004a8860((void *)*piVar1,this_00);
  }
  FUN_004a7f30((void *)*piVar1,this_00,'\0');
  iVar5 = *piVar1;
  *(float *)((int)this + 0x144) = param_3;
  *(float *)((int)this + 0x140) = param_2;
  *(bool *)((int)this + 0x124) = *(int *)(iVar5 + 0x33c) != 0;
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)(iVar5 + 0x48);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(iVar5 + 0x4c);
  uVar7 = *(undefined4 *)(iVar5 + 0x50);
  *(undefined4 *)((int)this + 0xb8) = uVar7;
  puVar6 = (undefined4 *)(iVar5 + 0x60);
  puVar9 = (undefined4 *)((int)this + 0xbc);
  for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar9 = puVar9 + 1;
  }
  if (*(void **)((int)this + 0xe0) != (void *)0x0) {
    iVar5 = FUN_004c49e0(*(void **)((int)this + 0xe0),0);
    uVar7 = 0;
    if (iVar5 != 0) {
      iVar5 = FUN_004c49e0(*(void **)((int)this + 0xe0),0);
      uVar7 = 0;
      if (*(int *)(iVar5 + 0x34) != 0) {
        puVar6 = FUN_00523570(*(int *)(iVar5 + 0x34));
        *(undefined4 **)((int)this + 0xe4) = puVar6;
        if (*(char *)((int)this + 0x44) == '\0') {
          FUN_005aa7a0((int)this);
        }
        else {
          FUN_005ab220(this,param_2,param_3);
        }
        uVar7 = (**(code **)(*(int *)this + 0x1c))((void *)(this));
      }
    }
  }
  piVar1 = *(int **)((int)this + 0x34);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x34) = 0;
    uVar7 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef auStack_5c
#undef uStack_4c
#undef local_24

// PinSimple_PinSimple @ 0x005ac980 (SporeApp(V2).c:208868)
undefined4 * PinSimple_PinSimple(undefined4 *param_1)
{
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013f718c;
  param_1[5] = &PTR_LAB_013f76c4;
  return param_1;
}

// FUN_005ac9f0 @ 0x005ac9f0 (SporeApp(V2).c:208881)
undefined4 * FUN_005ac9f0(undefined4 *param_1)
{
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013f7224;
  param_1[5] = &PTR_LAB_013f7214;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x15] = 0x3f800000;
  param_1[0x16] = 0;
  return param_1;
}

// FUN_005acc90 @ 0x005acc90 (SporeApp(V2).c:208906) [vcall_this]
void FUN_005acc90(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}

// FUN_005acd60 @ 0x005acd60 (SporeApp(V2).c:208967) [vcall_this]
undefined4 * FUN_005acd60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_013f7224;
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_013f7214;
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 4))((void *)(*(int *)((int)this + 0x20)));
  }
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 8))((void *)(*(int *)((int)this + 0x1c)));
  }
  *(undefined ***)((int)this + 0x14) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005acec0 @ 0x005acec0 (SporeApp(V2).c:208988) [ci_lift, frame, vcall_this]
void FUN_005acec0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  char *_Src;
  char cVar2;
  int *piVar3;
  void *pvVar4;
  char *pcVar5;
  size_t _Size;
  char *pcVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  float *pfVar15;
#define uStack_54 GHIDRA_FVAR(uint, 0x54)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define pcStack_40 GHIDRA_FVAR(char *, 0x40)
#define pcStack_3c GHIDRA_FVAR(char *, 0x3c)
#define pcStack_38 GHIDRA_FVAR(char *, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define pcStack_1c GHIDRA_FVAR(char *, 0x1c)
#define pcStack_18 GHIDRA_FVAR(char *, 0x18)
#define pcStack_14 GHIDRA_FVAR(char *, 0x14)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(param_1 + 0x20) != 0)) {
    piVar3 = (int *)FUN_0067dd10();
    fVar7 = *(float *)(param_1 + 0x44);
    pfVar15 = &local_34;
    pfVar14 = &local_4c;
    fVar8 = *(float *)(param_1 + 0x40);
    pvVar4 = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
    FUN_007c4730(pvVar4,fVar8,fVar7,pfVar14,pfVar15);
    local_4c = *(float *)(param_1 + 0x28) + local_4c;
    fStack_48 = *(float *)(param_1 + 0x2c) + fStack_48;
    fStack_44 = *(float *)(param_1 + 0x30) + fStack_44;
    FUN_00482200(*(void **)(param_1 + 0x20),&fStack_28,'\x01');
    FUN_00482130(*(void **)(param_1 + 0x20),&fStack_c,'\x01');
    fVar7 = fStack_c - fStack_28;
    fVar9 = fStack_8 - fStack_24;
    fVar10 = fStack_4 - fStack_20;
    FUN_00482040(*(void **)(param_1 + 0x20),(float *)&pcStack_40,'\x01');
    fVar8 = 1.0 / SQRT(ghidra_p2f((void *)(pcStack_40)) * ghidra_p2f((void *)(pcStack_40)) +
                       ghidra_p2f((void *)(pcStack_3c)) * ghidra_p2f((void *)(pcStack_3c)) + ghidra_p2f((void *)(pcStack_38)) * ghidra_p2f((void *)(pcStack_38))
                      );
    pcStack_40 = (char *)ghidra_f2p((fVar8 * ghidra_p2f((void *)(pcStack_40))));
    pcStack_3c = (char *)ghidra_f2p((ghidra_p2f((void *)(pcStack_3c)) * fVar8));
    pcStack_38 = (char *)ghidra_f2p((ghidra_p2f((void *)(pcStack_38)) * fVar8));
    fVar11 = fStack_30 * ghidra_p2f((void *)(pcStack_38)) - fStack_2c * ghidra_p2f((void *)(pcStack_3c));
    fVar8 = fStack_2c * ghidra_p2f((void *)(pcStack_40)) - ghidra_p2f((void *)(pcStack_38)) * local_34;
    fVar12 = ghidra_p2f((void *)(pcStack_3c)) * local_34 - fStack_30 * ghidra_p2f((void *)(pcStack_40));
    fVar13 = fVar12 * ghidra_p2f((void *)(pcStack_3c)) - fVar8 * ghidra_p2f((void *)(pcStack_38));
    fVar12 = fVar11 * ghidra_p2f((void *)(pcStack_38)) - fVar12 * ghidra_p2f((void *)(pcStack_40));
    fVar8 = fVar8 * ghidra_p2f((void *)(pcStack_40)) - fVar11 * ghidra_p2f((void *)(pcStack_3c));
    fVar11 = 1.0 / SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar8 * fVar8);
    fVar13 = fVar11 * fVar13;
    fVar8 = fVar11 * fVar8;
    fVar11 = fVar11 * fVar12;
    fVar12 = fVar13 * local_34 + fStack_30 * fVar11 + fStack_2c * fVar8;
    if ((fVar12 != 0.0) &&
       (fVar8 = -((fVar13 * local_4c + fStack_44 * fVar8 + fStack_48 * fVar11 +
                  -(fVar13 * fStack_28 + fStack_20 * fVar8 + fStack_24 * fVar11)) / fVar12),
       0.0 <= fVar8)) {
      fVar11 = *(float *)(param_1 + 0x54);
      fVar7 = (((fVar8 * local_34 + local_4c) - fStack_28) * ghidra_p2f((void *)(pcStack_40)) +
               ((fStack_48 + fStack_30 * fVar8) - fStack_24) * ghidra_p2f((void *)(pcStack_3c)) +
              ((fStack_44 + fStack_2c * fVar8) - fStack_20) * ghidra_p2f((void *)(pcStack_38))) /
              SQRT(fVar7 * fVar7 + fVar9 * fVar9 + fVar10 * fVar10);
      if (fVar11 < fVar7) {
        fVar7 = fVar11;
      }
      fVar8 = *(float *)(param_1 + 0x58);
      if (fVar7 < fVar8) {
        fVar7 = fVar8;
      }
      fVar9 = *(float *)(param_1 + 0x50);
      *(float *)(param_1 + 0x4c) = fVar7;
      *(float *)(param_1 + 0x50) = fVar7;
      if (fVar7 <= fVar11) {
        if (fVar7 < fVar8) {
          *(float *)(param_1 + 0x50) = fVar8;
        }
      }
      else {
        *(float *)(param_1 + 0x50) = fVar11;
      }
      pvVar4 = *(void **)(param_1 + 0x1c);
      if (((*(uint *)((int)pvVar4 + 0xdc8) >> 0xb & 1) != 0) && (*(int *)((int)pvVar4 + 0x3f0) != 0)
         ) {
        iVar1 = *(int *)((int)pvVar4 + 0x3f0);
        *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar1 + 0xc);
        *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(iVar1 + 0x10);
        *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar1 + 0x14);
      }
      pcStack_1c = pcStack_40;
      pcStack_18 = pcStack_3c;
      pcStack_14 = pcStack_38;
      FUN_0043c450(pvVar4,*(int *)(param_1 + 0x20),*(float *)(param_1 + 0x50),
                   (float *)(param_1 + 0x4c),'\x01');
      FUN_00449ce0(*(void **)(param_1 + 0x1c));
      if (fVar9 != *(float *)(param_1 + 0x50)) {
        _Src = *(char **)(*(int *)(param_1 + 0x20) + 0x11c);
        pcVar6 = _Src;
        do {
          pcVar5 = pcVar6;
          pcVar6 = pcVar5 + 1;
        } while (*pcVar5 != '\0');
        _Size = (int)pcVar5 - (int)_Src;
        if (_Size + 1 < 2) {
          pcVar6 = &_Src_01667bac;
          pcStack_14 = &DAT_01667bad;
        }
        else {
          pcVar6 = (char *)DoAllocateBuckets_e68c90(_Size + 1,"Editor",0);
          pcStack_14 = pcVar6 + _Size + 1;
        }
        pcStack_1c = pcVar6;
        memcpy(pcVar6,_Src,_Size);
        pcStack_18 = pcVar6 + ((int)pcVar5 - (int)_Src);
        *pcStack_18 = '\0';
        cVar2 = FUN_00555020((int *)&pcStack_1c,"");
        if (cVar2 == '\0') {
          FUN_00572070(0xb07c3bbf,0x1e8bda2a,pcVar6);
          FUN_00435f40(0xb07c3bbf,0xfdedb725,*(undefined4 *)(param_1 + 0x50),0);
        }
        if ((1 < (int)pcStack_14 - (int)pcVar6) && (pcVar6 != (char *)0x0)) {
          FUN_00f47380((int)pcVar6);
        }
      }
      if (((*(uint *)(*(int *)(param_1 + 0x1c) + 0xdc8) >> 0xb & 1) != 0) &&
         (*(int *)(*(int *)(param_1 + 0x1c) + 0x3f0) != 0)) {
        FUN_004a02b0(*(int *)(param_1 + 0x1c));
      }
      FUN_004a6d20(*(void **)(param_1 + 0x1c),(int *)0x0,0,(void *)0x0,0,'\0','\x01','\x01');
      if (*(void **)(param_1 + 0x24) != (void *)0x0) {
        uStack_54 = (uint)fVar9 & 0xffff0000;
        FUN_004c38e0(*(void **)(param_1 + 0x24),0,'\x01',uStack_54);
      }
    }
  }
  return;
}
#undef uStack_54
#undef local_4c
#undef fStack_48
#undef fStack_44
#undef pcStack_40
#undef pcStack_3c
#undef pcStack_38
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef pcStack_1c
#undef pcStack_18
#undef pcStack_14
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_005ad430 @ 0x005ad430 (SporeApp(V2).c:209148) [ci_lift, code_label, regvars, stackref, vcall_this]
undefined4 FUN_005ad430_ghidra(int param_1)
{
  extern uint LAB_005ad586();
  undefined4 stack0xffffffec;
  void *this;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (*(char *)(param_1 + 4) != '\0') {
    if (*(int *)(param_1 + 0x20) == 0) {
      if (*(int *)(*(int *)(param_1 + 0x1c) + 0x33c) == 0) goto LAB_005ad586;
      puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar1 == (undefined4 *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_0059d960(puVar1);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      iVar3 = *(int *)(param_1 + 0x1c);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(iVar3 + 0x28);
      }
      uVar5 = 0x8e04ce1a;
    }
    else if (*(int *)(*(int *)(param_1 + 0x1c) + 0x33c) == 0) {
      puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar1 == (undefined4 *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_0059d960(puVar1);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      iVar3 = *(int *)(param_1 + 0x1c);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(iVar3 + 0x28);
      }
      uVar5 = 0x428e920;
    }
    else {
      puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar1 == (undefined4 *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_0059d960(puVar1);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      iVar3 = *(int *)(param_1 + 0x1c);
      if (iVar3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(iVar3 + 0x28);
      }
      uVar5 = 0xda95baa5;
    }
    FUN_0059d840(piVar2,uVar5,iVar3,uVar4,0,0,0,0,0xffffffff,0x3f800000);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
LAB_005ad586: ;
  if (*(int *)(*(int *)(param_1 + 0x1c) + 0x33c) != 0) {
    iVar3 = FUN_004511f0(*(int *)(param_1 + 0x1c));
    if (iVar3 != 0) {
      this = *(void **)(param_1 + 0x1c);
      FUN_004512e0(this,(undefined4 *)&stack0xffffffec);
      piVar2 = (int *)FUN_004511f0((int)this);
      FUN_00436d80(this,piVar2);
    }
  }
  uVar4 = FUN_004a6f10(*(int *)(param_1 + 0x1c));
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_005ad5d0 @ 0x005ad5d0 (SporeApp(V2).c:209241) [ci_lift, frame, vcall_this]
void FUN_005ad5d0_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  void *this_00;
  char cVar1;
  int *piVar2;
  void *pvVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = (int *)FUN_0067dd10();
  pfVar10 = &local_3c;
  pfVar9 = &local_30;
  pvVar3 = (void *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  FUN_007c4730(pvVar3,param_1,param_2,pfVar9,pfVar10);
  pvVar3 = *(void **)((int)this + 0x1c);
  if (pvVar3 != (void *)0x0) {
    uStack_c = *(undefined4 *)((int)pvVar3 + 0x48);
    local_30 = *(float *)((int)this + 0x38) + local_30;
    fStack_2c = *(float *)((int)this + 0x3c) + fStack_2c;
    fVar8 = 0.0;
    fVar7 = 1.0;
    uStack_8 = *(undefined4 *)((int)pvVar3 + 0x4c);
    uStack_4 = *(undefined4 *)((int)pvVar3 + 0x50);
    fStack_28 = *(float *)((int)this + 0x40) + fStack_28;
    fVar5 = 0.0;
    if (*(char *)((int)this + 0x44) != '\0') {
      fVar7 = 1.0 / SQRT(fStack_38 * fStack_38 + local_3c * local_3c);
      fVar8 = local_3c * fVar7;
      fVar5 = fStack_38 * fVar7;
      fVar7 = fVar7 * 0.0;
      fStack_24 = fVar8;
      fStack_20 = fVar5;
      fStack_1c = fVar7;
      fStack_18 = fVar8;
      fStack_14 = fVar5;
      fStack_10 = fVar7;
    }
    fVar6 = local_3c * fVar8 + fStack_34 * fVar7 + fStack_38 * fVar5;
    if (fVar6 != 0.0) {
      fVar7 = -((fVar5 * fStack_2c + fVar7 * fStack_28 + fVar8 * local_30 +
                -(*(float *)((int)pvVar3 + 0x50) * fVar7 + *(float *)((int)pvVar3 + 0x4c) * fVar5 +
                 *(float *)((int)pvVar3 + 0x48) * fVar8)) / fVar6);
      if (0.0 <= fVar7) {
        fStack_18 = local_3c * fVar7 + local_30;
        fStack_14 = fStack_38 * fVar7 + fStack_2c;
        fStack_10 = fStack_34 * fVar7 + fStack_28;
        if (*(char *)((int)this + 0x44) != '\0') {
          fStack_18 = *(float *)((int)pvVar3 + 0x48);
          fStack_14 = *(float *)((int)pvVar3 + 0x4c);
        }
        FUN_00448e90(pvVar3,&fStack_18,'\x01');
      }
    }
    if (*(int *)(*(int *)((int)this + 0x1c) + 0x28) != 0) {
      cVar1 = FUN_004adc40(*(int *)(*(int *)((int)this + 0x1c) + 0x28));
      if (cVar1 != '\0') {
        FUN_004982b0(*(void **)((int)this + 0x1c),'\0',4.0,1);
      }
    }
    FUN_00496300(*(void **)((int)this + 0x1c),(int *)((int)this + 0x24));
  }
  if (*(void **)((int)this + 0x20) != (void *)0x0) {
    uVar4 = FUN_004902c0(*(void **)((int)this + 0x1c),*(void **)((int)this + 0x20));
    pvVar3 = *(void **)((int)this + 0x1c);
    this_00 = *(void **)((int)pvVar3 + 0x33c);
    if ((char)uVar4 == '\0') {
      if (this_00 != (void *)0x0) {
        FUN_00438a40(this_00,pvVar3);
      }
      FUN_00435a10(*(void **)((int)this + 0x1c),0x23,'\x01');
      FUN_00435a10(*(void **)((int)this + 0x1c),0x33,'\0');
    }
    else {
      if (this_00 != *(void **)((int)this + 0x20)) {
        if (this_00 != (void *)0x0) {
          FUN_00438a40(this_00,pvVar3);
        }
        FUN_00438700(*(void **)((int)this + 0x20),*(int **)((int)this + 0x1c));
      }
      Entity_SyncFlagsFromProps(*(void **)((int)this + 0x1c));
    }
  }
  FUN_004a6d20(*(void **)((int)this + 0x1c),(int *)0x0,0,(void *)0x0,0,'\0','\x01','\x01');
  if (*(char *)((int)this + 4) == '\0') {
    *(undefined1 *)((int)this + 4) = 1;
  }
  return;
}
#undef local_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_005ad9a0 @ 0x005ad9a0 (SporeApp(V2).c:209384)
undefined4 * FUN_005ad9a0(undefined4 *param_1)
{
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013f72bc;
  param_1[5] = &PTR_LAB_013f72ac;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

// FUN_005ada00 @ 0x005ada00 (SporeApp(V2).c:209406) [vcall_this]
undefined4 * FUN_005ada00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_013f72bc;
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_013f72ac;
  FUN_00453eb0((int *)((int)this + 0x24));
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 8))((void *)(*(int *)((int)this + 0x1c)));
  }
  *(undefined ***)((int)this + 0x14) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005ada50 @ 0x005ada50 (SporeApp(V2).c:209425)
uint FUN_005ada50(int param_1)
{
  int *this;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  this = (int *)(param_1 + 0x24);
  FUN_00454280(this,*(int **)(param_1 + 0x24),*(int **)(param_1 + 0x28));
  piVar1 = (int *)(param_1 + 0x1c);
  FUN_0048c790(*(int *)(param_1 + 0x1c),this,'\0');
  piVar2 = *(int **)(param_1 + 0x28);
  piVar3 = (int *)*this;
  if (piVar3 != piVar2) {
    do {
      if (*piVar3 == *piVar1) {
        if (piVar3 != piVar2) {
          piVar3 = FUN_005aa740(piVar3 + 1,piVar2,piVar3,piVar1);
        }
        break;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != piVar2);
  }
  FUN_00454280(this,piVar3,piVar2);
  uVar4 = FUN_004961d0(*piVar1,this);
  return uVar4 & 0xffffff00;
}

// FUN_005adb00 @ 0x005adb00 (SporeApp(V2).c:209458)
void FUN_005adb00(int param_1)
{
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_0049cb90((int *)(param_1 + 0x68));
    FUN_0049cb90((int *)(param_1 + 0x7c));
  }
  return;
}

// FUN_005addb0 @ 0x005addb0 (SporeApp(V2).c:209470) [frame]
float10 FUN_005addb0(int param_1)
{
  GHIDRA_FRAME(0x18);
  float10 fVar1;
#define local_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  FUN_004ad550(*(void **)(*(int *)(param_1 + 0xb8) + 0x28),local_18,'\x01');
  fVar1 = FUN_004adb40(*(int *)(*(int *)(param_1 + 0xb8) + 0x28));
  return fVar1 * (float10)0.95;
}
#undef local_18

// FUN_005addf0 @ 0x005addf0 (SporeApp(V2).c:209483) [frame]
void FUN_005addf0(int param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  void *this;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar3 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 2;
  local_24 = 0;
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x2c) + local_24 * 4);
      iVar5 = *(int *)(*piVar1 + 0x3e0);
      iVar9 = *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2;
      iVar8 = 0;
      if (0 < iVar9) {
        do {
          piVar2 = *(int **)(*(int *)(param_1 + 0x40) + iVar8 * 4);
          if (iVar5 == *piVar2) {
            pfVar4 = FUN_004a8f40(local_c,(float *)(piVar1 + 7));
            piVar2[7] = (int)*pfVar4;
            piVar2[8] = (int)pfVar4[1];
            piVar2[9] = (int)pfVar4[2];
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar9);
      }
      piVar2 = (int *)piVar1[1];
      if ((((piVar2 != (int *)0x0) && (*piVar2 != 0)) && (*(int *)(*piVar2 + 0x3e0) != 0)) &&
         (((this = *(void **)(param_1 + 0x28), this != (void *)0x0 ||
           (this = *(void **)(param_1 + 0x24), this != (void *)0x0)) &&
          (iVar5 = FUN_0048b2c0(this,*(int *)(*piVar2 + 0x3e0)), iVar5 != 0)))) {
        FUN_004a8f40(&local_18,(float *)(piVar1 + 7));
        uVar6 = *(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) >> 2;
        uVar7 = 0;
        if (uVar6 != 0) {
          do {
            iVar8 = *(int *)(*(int *)(iVar5 + 8) + uVar7 * 4);
            *(float *)(iVar8 + 0x1c) = local_18;
            *(undefined4 *)(iVar8 + 0x20) = local_14;
            uVar7 = uVar7 + 1;
            *(undefined4 *)(iVar8 + 0x24) = local_10;
          } while (uVar7 < uVar6);
        }
      }
      local_24 = local_24 + 1;
    } while (local_24 < iVar3);
  }
  return;
}
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_005adf10 @ 0x005adf10 (SporeApp(V2).c:209548)
void FUN_005adf10(int param_1)
{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar4 = 0;
    iVar5 = *(int *)(param_1 + 0x94) - *(int *)(param_1 + 0x90) >> 2;
    if (0 < iVar5) {
      do {
        piVar1 = *(int **)(*(int *)(param_1 + 0x90) + iVar4 * 4);
        piVar2 = (int *)piVar1[1];
        if ((piVar2 != (int *)0x0) &&
           (pvVar3 = (void *)FUN_0048b2c0(*(void **)(param_1 + 0x24),*(int *)(*piVar2 + 0x3e0)),
           pvVar3 != (void *)0x0)) {
          FUN_00487290(pvVar3,piVar1);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar5);
    }
    iVar5 = 0;
    iVar4 = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4) >> 2;
    if (0 < iVar4) {
      do {
        piVar1 = *(int **)(*(int *)(param_1 + 0xa4) + iVar5 * 4);
        piVar2 = (int *)piVar1[1];
        if ((piVar2 != (int *)0x0) &&
           (pvVar3 = (void *)FUN_0048b2c0(*(void **)(param_1 + 0x20),*(int *)(*piVar2 + 0x3e0)),
           pvVar3 != (void *)0x0)) {
          FUN_00487290(pvVar3,piVar1);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar4);
    }
  }
  return;
}

// FUN_005adfd0 @ 0x005adfd0 (SporeApp(V2).c:209592) [frame]
void FUN_005adfd0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)(*param_1 + 0x3e0) == 0) {
    piVar1 = (int *)param_1[1];
    if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && (*(int *)(*piVar1 + 0x3e0) != 0)) {
      iVar3 = FUN_0048b2c0(*(void **)this,*(int *)(*piVar1 + 0x3e0));
      if (iVar3 != 0) {
        FUN_004a8f40(&local_c,(float *)(param_1 + 7));
        uVar5 = *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8) >> 2;
        uVar6 = 0;
        if (uVar5 != 0) {
          do {
            iVar2 = *(int *)(*(int *)(iVar3 + 8) + uVar6 * 4);
            *(float *)(iVar2 + 0x1c) = local_c;
            *(undefined4 *)(iVar2 + 0x20) = local_8;
            uVar6 = uVar6 + 1;
            *(undefined4 *)(iVar2 + 0x24) = local_4;
          } while (uVar6 < uVar5);
        }
      }
    }
  }
  else {
    iVar3 = FUN_0048b2c0(*(void **)this,*(int *)(*param_1 + 0x3e0));
    pfVar4 = FUN_004a8f40(&local_c,(float *)(param_1 + 7));
    *(float *)(iVar3 + 0x1c) = *pfVar4;
    *(float *)(iVar3 + 0x20) = pfVar4[1];
    *(float *)(iVar3 + 0x24) = pfVar4[2];
  }
  uVar5 = 0;
  uVar6 = param_1[3] - param_1[2] >> 2;
  if (uVar6 != 0) {
    do {
      FUN_005adfd0(this,*(int **)(param_1[2] + uVar5 * 4));
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar6);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_005ae120 @ 0x005ae120 (SporeApp(V2).c:209645)
void FUN_005ae120(int param_1)
{
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0) {
    FUN_00488980(*(undefined4 **)(param_1 + 0x20));
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      FUN_00488900(piVar1);
      FUN_00f47380((int)piVar1);
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  if (*(undefined4 **)(param_1 + 0x24) != (undefined4 *)0x0) {
    FUN_00488980(*(undefined4 **)(param_1 + 0x24));
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar1 != (int *)0x0) {
      FUN_00488900(piVar1);
      FUN_00f47380((int)piVar1);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
    FUN_00488980(*(undefined4 **)(param_1 + 0x28));
    piVar1 = *(int **)(param_1 + 0x28);
    if (piVar1 != (int *)0x0) {
      FUN_00488900(piVar1);
      FUN_00f47380((int)piVar1);
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  return;
}

// FUN_005ae1b0 @ 0x005ae1b0 (SporeApp(V2).c:209682) [ci_lift, vcall_unknown_this]
void FUN_005ae1b0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_LAB_013f7358;
  param_1[5] = &PTR_LAB_013f7348;
  iVar2 = 399;
  puVar3 = param_1 + 0xe75;
  do {
    iVar1 = puVar3[-9];
    puVar3 = puVar3 + -9;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  iVar2 = param_1[0x5c];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x53];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x41] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x41] + 4))();
  }
  iVar2 = param_1[0x29];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x24];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x1f];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x1a];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x15];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x10];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0xb];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  param_1[5] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_005ae300 @ 0x005ae300 (SporeApp(V2).c:209747) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_005ae300_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  int iVar2;
  int *piVar3;
  void *this;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
#define local_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FARR(undefined4, [3], 0x3c)
#define local_30 GHIDRA_FARR(undefined1, [24], 0x30)
#define local_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  iVar2 = FUN_007f99a0(*(int *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(iVar2 + 0x48);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(iVar2 + 0x4c);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(iVar2 + 0x50);
  fVar4 = FUN_0048bca0(*(int *)(param_1 + 0x20));
  FUN_004ad550(*(void **)(*(int *)(param_1 + 0xb8) + 0x28),local_30,'\x01');
  FUN_004ad550(*(void **)(*(int *)(param_1 + 0xb8) + 0x28),local_18,'\x01');
  fVar5 = FUN_004adb40(*(int *)(*(int *)(param_1 + 0xb8) + 0x28));
  if (*(float *)(param_1 + 0x128) < (float)fVar4) {
    *(float *)(param_1 + 0x128) = (float)fVar4;
  }
  if ((float)(fVar5 * (float10)0.95) < *(float *)(param_1 + 0x128)) {
    *(float *)(param_1 + 0x128) = (float)(fVar5 * (float10)0.95);
  }
  piVar3 = (int *)FUN_0067dd10();
  puVar11 = (undefined4 *)0x0;
  puVar10 = (undefined4 *)0x0;
  pfVar9 = &local_48;
  puVar8 = local_3c;
  this = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  FUN_007c3d30(this,puVar8,pfVar9,puVar10,puVar11);
  fVar6 = DAT_015e930c - -fStack_44;
  fVar7 = DAT_015e9310 - -fStack_40;
  fVar1 = ABS(DAT_015e9308 * local_48 + DAT_015e930c * fStack_44 + DAT_015e9310 * fStack_40);
  *(float *)(param_1 + 300) = (DAT_015e9308 - -local_48) * fVar1 + -local_48;
  *(float *)(param_1 + 0x130) = fVar6 * fVar1 + -fStack_44;
  *(float *)(param_1 + 0x134) = fVar7 * fVar1 + -fStack_40;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef fStack_44
#undef fStack_40
#undef local_3c
#undef local_30
#undef local_18

// FUN_005ae480 @ 0x005ae480 (SporeApp(V2).c:209801) [vcall_this]
undefined4 FUN_005ae480(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  
  iVar1 = *(int *)(*(int *)((int)this + 0xb8) + 0x28);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
  }
  *(undefined4 *)((int)this + 0xd0) = param_4;
  *(undefined4 *)((int)this + 0xc0) = param_2;
  *(undefined4 *)((int)this + 0xc4) = param_3;
  *(undefined4 *)((int)this + 200) = param_2;
  *(undefined4 *)((int)this + 0xcc) = param_3;
  piVar3 = (int *)FUN_00402ab0(*(undefined4 *)((int)this + 0x20));
  iVar4 = FUN_007f99a0(*(int *)((int)this + 0x20));
  FUN_004961d0(iVar4,piVar3);
  if (*(int *)((int)this + 0x24) != 0) {
    piVar3 = (int *)FUN_00402ab0(*(int *)((int)this + 0x24));
    iVar4 = FUN_007f99a0(*(int *)((int)this + 0x24));
    FUN_004961d0(iVar4,piVar3);
  }
  if (*(int *)((int)this + 0x28) != 0) {
    piVar3 = (int *)FUN_00402ab0(*(int *)((int)this + 0x28));
    iVar4 = FUN_007f99a0(*(int *)((int)this + 0x28));
    FUN_004961d0(iVar4,piVar3);
  }
  cVar2 = FUN_004adc40(iVar1);
  if (cVar2 == '\0') {
    piVar3 = (int *)FUN_00402ab0(*(undefined4 *)((int)this + 0x20));
    pvVar5 = (void *)FUN_007f99a0(*(int *)((int)this + 0x20));
    FUN_004a8860(pvVar5,piVar3);
  }
  FUN_0048a560(*(void **)((int)this + 0x20),*(int *)((int)this + 0xb8));
  FUN_0043cfc0(*(void **)((int)this + 0xb8),*(int *)((int)*(void **)((int)this + 0xb8) + 0x3ec),
               '\x01');
  (**(code **)(**(int **)(*(int *)((int)this + 0xb8) + 0x3ec) + 0x30))((void *)(*(int *)(*(int *)((int)this + 0xb8) + 0x3ec)), 2,1);
  iVar4 = FUN_005ae300((int)this);
  if (iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 8) + -1;
    *(int *)(iVar1 + 8) = iVar4;
    if (iVar4 == 0) {
      *(undefined4 *)(iVar1 + 8) = 1;
      iVar4 = (*(code *)**(undefined4 **)(iVar1 + 4))((void *)(iVar1 + 4), 1);
    }
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}

// FUN_005ae5b0 @ 0x005ae5b0 (SporeApp(V2).c:209857)
undefined4 * FUN_005ae5b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005ae1b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005ae5d0 @ 0x005ae5d0 (SporeApp(V2).c:209869)
undefined4 * FUN_005ae5d0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_00537dc0(param_3 + 1,(ushort *)(param_1 + 1));
    param_1 = param_1 + 0xf;
    param_3 = param_3 + 0xf;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_005ae610 @ 0x005ae610 (SporeApp(V2).c:209886)
undefined4 * FUN_005ae610(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013f7358;
  param_1[5] = &PTR_LAB_013f7348;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  param_1[0x41] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  iVar2 = 399;
  puVar1 = param_1 + 0x67;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 9;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

// FUN_005ae750 @ 0x005ae750 (SporeApp(V2).c:209956)
void FUN_005ae750(int param_1)
{
  int *piVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  pvVar2 = *(void **)(param_1 + 0x94);
  pvVar3 = *(void **)(param_1 + 0x90);
  piVar1 = (int *)(param_1 + 0x90);
  memcpy(pvVar3,pvVar2,0);
  *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  FUN_0048b1e0(*(void **)(param_1 + 0x20),piVar1);
  if (*(int *)(param_1 + 0x24) != 0) {
    pvVar2 = *(void **)(param_1 + 0xa8);
    pvVar3 = *(void **)(param_1 + 0xa4);
    memcpy(pvVar3,pvVar2,0);
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
    FUN_0048b1e0(*(void **)(param_1 + 0x24),(void *)(param_1 + 0xa4));
  }
  iVar5 = 0;
  iVar6 = *(int *)(param_1 + 0x94) - *piVar1 >> 2;
  if (0 < iVar6) {
    do {
      iVar4 = *(int *)(*piVar1 + iVar5 * 4);
      pvVar2 = *(void **)(iVar4 + 4);
      if (pvVar2 != (void *)0x0) {
        FUN_00487140(pvVar2,iVar4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  iVar5 = 0;
  iVar6 = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4) >> 2;
  if (0 < iVar6) {
    do {
      iVar4 = *(int *)(*(int *)(param_1 + 0xa4) + iVar5 * 4);
      pvVar2 = *(void **)(iVar4 + 4);
      if (pvVar2 != (void *)0x0) {
        FUN_00487140(pvVar2,iVar4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  return;
}

// FUN_005ae840 @ 0x005ae840 (SporeApp(V2).c:210008)
undefined4 * FUN_005ae840(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  FUN_0050d4e0((void *)((int)this + 0x10),param_1 + 4);
  return this;
}

// FUN_005af1c0 @ 0x005af1c0 (SporeApp(V2).c:210410)
void FUN_005af1c0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  FUN_005ae5d0(puVar2,puVar2,puVar1);
  iVar3 = (int)puVar2 - (int)puVar1;
  iVar3 = (int)((ulonglong)((longlong)iVar3 * 0x77777777) >> 0x20) - iVar3;
  param_1[1] = param_1[1] + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0x3c;
  return;
}

// FUN_005b0f80 @ 0x005b0f80 (SporeApp(V2).c:210428)
void FUN_005b0f80(undefined4 *param_1)
{
  param_1[2] = 0x40000000;
  *param_1 = &PTR_purecall_013f73e4;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 1;
  *(undefined1 *)((int)param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}

// FUN_005b10d0 @ 0x005b10d0 (SporeApp(V2).c:210460)
void FUN_005b10d0(void *this, double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)((int)this + 4) - param_2;
  fVar2 = *(float *)((int)this + 8) - param_3;
  fVar1 = SQRT(fVar2 * fVar2 + fVar1 * fVar1 +
               (*(float *)this - param_1) * (*(float *)this - param_1));
  if ((*(char *)((int)this + 0x18) == '\0') || (fVar1 < *(float *)((int)this + 0x28))) {
    *(float *)((int)this + 0x1c) = param_1;
    *(float *)((int)this + 0x20) = param_2;
    *(undefined1 *)((int)this + 0x18) = 1;
    *(float *)((int)this + 0x28) = fVar1;
    *(float *)((int)this + 0x24) = param_3;
  }
  return;
}

// FUN_005b1130 @ 0x005b1130 (SporeApp(V2).c:210482) [ci_lift, frame, unknown_ret]
undefined4 FUN_005b1130_ghidra(void *this, double param_1_, undefined4 param_2, undefined4 param_3, double param_4_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float param_4 = (float)param_4_;
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = param_1;
  local_8 = param_2;
  local_4 = param_3;
  uVar1 = FUN_005a9c40(this,(float *)((int)this + 0xc),&local_c,param_4,&param_4);
  if ((char)uVar1 != '\0') {
    FUN_005b10d0(this,*(float *)this + *(float *)((int)this + 0xc) * param_4,
                 *(float *)((int)this + 4) + *(float *)((int)this + 0x10) * param_4,
                 *(float *)((int)this + 8) + *(float *)((int)this + 0x14) * param_4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_005b15e0 @ 0x005b15e0 (SporeApp(V2).c:210604) [ci_lift, frame, regvars, vcall_this]
void FUN_005b15e0_ghidra(void *this, void *param_1, void *param_2)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  float *pfVar2;
  int iVar3;
  undefined4 extraout_EDX;
  int *piVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  if ((*(uint *)((int)param_1 + 0xdc8) >> 0xb & 1) == 0) {
    if (param_1 != param_2) {
      pfVar2 = FUN_0044ae00(param_1,&local_18,1,'\0','\0');
      fVar9 = *(float *)((int)param_1 + 0x48) + (pfVar2[3] + *pfVar2) * 0.5;
      fVar7 = *(float *)((int)param_1 + 0x4c) + (pfVar2[4] + pfVar2[1]) * 0.5;
      fVar8 = *(float *)((int)param_1 + 0x50) + (pfVar2[5] + pfVar2[2]) * 0.5;
      pfVar2 = FUN_0044ae00(param_1,&local_18,1,'\0','\0');
      fVar5 = SQRT((float10)(*pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2])) *
              (float10)0.5;
LAB_005b1825: ;
      FUN_005b1130(this,fVar9,fVar7,fVar8,(float)fVar5);
    }
  }
  else if ((param_1 != param_2) && (param_1 != *(void **)((int)param_2 + 0x3e0))) {
    piVar4 = *(int **)((int)param_1 + 0x340);
    iVar1 = *(int *)((int)param_1 + 0x344) - (int)piVar4 >> 2;
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        if (((void *)*piVar4 == param_2) || ((void *)*piVar4 == *(void **)((int)param_2 + 0x3e0))) {
          (**(code **)(**(int **)((int)param_1 + 0x3ec) + 0x24))((void *)(*(int *)((int)param_1 + 0x3ec)), &local_24);
          fVar5 = FUN_0043f250(param_1);
          fVar8 = fStack_1c;
          fVar9 = local_24;
          fVar7 = fStack_20;
          goto LAB_005b1825;
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar3 < iVar1);
    }
    (**(code **)(**(int **)((int)param_1 + 0x3ec) + 0x24))((void *)(*(int *)((int)param_1 + 0x3ec)), &local_18);
    iVar1 = *(int *)((int)param_1 + 0x3f0);
    local_24 = *(float *)(iVar1 + 0xc);
    fStack_20 = *(float *)(iVar1 + 0x10);
    fStack_1c = *(float *)(iVar1 + 0x14);
    fVar5 = FUN_0043f250(param_1);
    fVar6 = FUN_0043f4d0((int)param_1);
    FUN_005b1310(this,extraout_EDX,local_18,fStack_14,fStack_10,(float)fVar5,local_24,fStack_20,
                 fStack_1c,(float)fVar6);
  }
  iVar3 = 0;
  iVar1 = *(int *)((int)param_1 + 0x344) - *(int *)((int)param_1 + 0x340) >> 2;
  if (0 < iVar1) {
    do {
      FUN_005b15e0(this,*(void **)(*(int *)((int)param_1 + 0x340) + iVar3 * 4),param_2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  return;
}
#undef local_24
#undef fStack_20
#undef fStack_1c
#undef local_18
#undef fStack_14
#undef fStack_10

// FUN_005b1c80 @ 0x005b1c80 (SporeApp(V2).c:210778)
undefined4 FUN_005b1c80(float *param_1, float *param_2)
{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 0;
  }
  return 1;
}

// FUN_005b1cd0 @ 0x005b1cd0 (SporeApp(V2).c:210790) [ci_lift, unknown_ret]
undefined4 FUN_005b1cd0_ghidra(float *param_1, float *param_2, float *param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = param_3[3];
  fVar5 = *param_2;
  if (0.0 < param_2[1] * fVar2 + param_2[3] * fVar4 + param_2[2] * fVar3 + fVar5 * fVar1) {
    fVar6 = param_2[3];
    fVar7 = param_2[1];
    fVar8 = param_2[2];
    *param_1 = fVar5 + (fVar1 - fVar5) * param_4;
    param_1[1] = fVar7 + (fVar2 - fVar7) * param_4;
    param_1[2] = fVar8 + (fVar3 - fVar8) * param_4;
    param_1[3] = fVar6 + (fVar4 - fVar6) * param_4;
    return GHIDRA_UNKNOWN_RET;
  }
  fVar6 = param_2[1];
  fVar7 = param_2[2];
  fVar9 = -param_4;
  fVar8 = param_2[3];
  *param_1 = fVar5 + (fVar5 + fVar1) * fVar9;
  param_1[2] = fVar7 + (fVar7 + fVar3) * fVar9;
  param_1[1] = fVar6 + (fVar6 + fVar2) * fVar9;
  param_1[3] = fVar8 + (fVar8 + fVar4) * fVar9;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005b1e30 @ 0x005b1e30 (SporeApp(V2).c:210831) [ci_lift, code_label, frame, vcall_this]
undefined4 FUN_005b1e30_ghidra(void *this, undefined4 param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x68);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  extern uint LAB_005b2123();
  float fVar1;
  float fVar2;
  float fVar3;
  void *this_00;
  int iVar4;
  undefined4 *puVar5;
  int *this_01;
  undefined4 uVar6;
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
  undefined4 uVar7;
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if ((*(char *)((int)this + 0xe6) != '\0') && (*(int *)((int)this + 0x1c) != 0)) {
    iVar4 = *(int *)((int)this + 0x1c);
    fVar1 = *(float *)((int)this + 100);
    fVar2 = *(float *)((int)this + 0x60);
    fVar3 = *(float *)((int)this + 0x5c);
    local_30 = *(float *)(iVar4 + 0x48) +
               *(float *)(iVar4 + 0x6c) * fVar2 + *(float *)(iVar4 + 0x78) * fVar1 +
               fVar3 * *(float *)(iVar4 + 0x60);
    local_2c = *(float *)(iVar4 + 0x4c) +
               *(float *)(iVar4 + 100) * fVar3 + *(float *)(iVar4 + 0x70) * fVar2 +
               *(float *)(iVar4 + 0x7c) * fVar1;
    local_28 = *(float *)(iVar4 + 0x50) +
               *(float *)(iVar4 + 0x68) * fVar3 + *(float *)(iVar4 + 0x74) * fVar2 +
               *(float *)(iVar4 + 0x80) * fVar1;
    FUN_004a3760(&local_30,&local_34,&local_38);
    if ((*(char *)((int)this + 0x80) != '\0') &&
       (20.0 < SQRT((local_38 - param_3) * (local_38 - param_3) +
                    (local_34 - param_2) * (local_34 - param_2)))) {
      iVar4 = FUN_0067cab0();
      (**(code **)(*(int *)(iVar4 + 8) + 0x10))((void *)(iVar4 + 8));
    }
  }
  FUN_0059c190(local_24,(float *)((int)this + 0xa8));
  FUN_0041cb40(&uStack_68,local_24);
  FUN_0049fbd0(*(void **)((int)this + 0x1c));
  iVar4 = FUN_00401050();
  FUN_0045b150(iVar4);
  iVar4 = FUN_00401050();
  FUN_0045b150(iVar4);
  if (*(char *)((int)this + 4) != '\0') {
    if (*(int *)((int)this + 0x24) == 0) {
      if (*(int *)(*(int *)((int)this + 0x1c) + 0x33c) == 0) goto LAB_005b2123;
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar5 == (undefined4 *)0x0) {
        this_01 = (int *)0x0;
      }
      else {
        this_01 = (int *)FUN_0059d960(puVar5);
        if (this_01 != (int *)0x0) {
          (**(code **)(*this_01 + 4))((void *)(this_01));
        }
      }
      iVar4 = *(int *)((int)this + 0x1c);
      if (iVar4 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(iVar4 + 0x28);
      }
      uVar7 = 0x8e04ce1a;
    }
    else if (*(int *)(*(int *)((int)this + 0x1c) + 0x33c) == 0) {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar5 == (undefined4 *)0x0) {
        this_01 = (int *)0x0;
      }
      else {
        this_01 = (int *)FUN_0059d960(puVar5);
        if (this_01 != (int *)0x0) {
          (**(code **)(*this_01 + 4))((void *)(this_01));
        }
      }
      iVar4 = *(int *)((int)this + 0x1c);
      if (iVar4 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(iVar4 + 0x28);
      }
      uVar7 = 0x428e920;
    }
    else {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar5 == (undefined4 *)0x0) {
        this_01 = (int *)0x0;
      }
      else {
        this_01 = (int *)FUN_0059d960(puVar5);
        if (this_01 != (int *)0x0) {
          (**(code **)(*this_01 + 4))((void *)(this_01));
        }
      }
      iVar4 = *(int *)((int)this + 0x1c);
      if (iVar4 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(iVar4 + 0x28);
      }
      uVar7 = 0xda95baa5;
    }
    uStack_68 = 0x5b2116;
    FUN_0059d8b0(this_01,uVar7,iVar4,uVar6,0,0,0,0,0xffffffff,0x3f800000);
    if (this_01 != (int *)0x0) {
      (**(code **)(*this_01 + 8))((void *)(this_01));
    }
  }
LAB_005b2123: ;
  this_00 = *(void **)(*(int *)((int)this + 0x1c) + 0x33c);
  if (this_00 != (void *)0x0) {
    FUN_0043a5e0(this_00,*(undefined4 *)((int)this + 0x84),1,'\0','\x01');
    iVar4 = *(int *)((int)this + 0x1c);
    FUN_00438270(*(void **)((int)this + 0x1c),*(undefined4 *)(iVar4 + 0x6c),
                 *(undefined4 *)(iVar4 + 0x70),*(undefined4 *)(iVar4 + 0x74));
  }
  uVar6 = FUN_004a6f10(*(int *)((int)this + 0x1c));
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef uStack_68
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_005b2350 @ 0x005b2350 (SporeApp(V2).c:211050) [frame]
float * FUN_005b2350(float *param_1, float *param_2, float *param_3, double param_4_)
{
  GHIDRA_FRAME(0x10);
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  pfVar4 = (float *)FUN_005b1cd0(local_10,param_2,param_3,param_4);
  fVar1 = *pfVar4;
  fVar3 = 1.0 / SQRT(fVar1 * fVar1 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] +
                     pfVar4[3] * pfVar4[3]);
  fVar2 = pfVar4[1];
  *param_1 = fVar1 * fVar3;
  param_1[1] = fVar2 * fVar3;
  param_1[2] = fVar3 * pfVar4[2];
  param_1[3] = fVar3 * pfVar4[3];
  return param_1;
}
#undef local_10

// FUN_005b23d0 @ 0x005b23d0 (SporeApp(V2).c:211073)
undefined4 * FUN_005b23d0(undefined4 *param_1)
{
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013f74dc;
  param_1[5] = &PTR_LAB_013f74cc;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 1;
  param_1[0x14] = DAT_015e9974;
  param_1[0x15] = DAT_015e9978;
  param_1[0x16] = DAT_015e997c;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0xe5) = 0;
  *(undefined1 *)((int)param_1 + 0xe7) = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)(param_1 + 0x1e) = 1;
  param_1[0x1f] = 0x3f800000;
  *(undefined1 *)((int)param_1 + 0x81) = 1;
  return param_1;
}

// FUN_005b24a0 @ 0x005b24a0 (SporeApp(V2).c:211108) [ci_lift, vcall_unknown_this]
void FUN_005b24a0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_013f74dc;
  param_1[5] = &PTR_LAB_013f74cc;
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  FUN_00453eb0(param_1 + 10);
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 8))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[5] = &PTR_FUN_013ec458;
  return;
}

// FUN_005b2500 @ 0x005b2500 (SporeApp(V2).c:211132) [ci_lift, frame]
#undef _DAT_01512690
#define _DAT_01512690 (*(undefined4 *)GIMG(0x1512690))
float * FUN_005b2500_ghidra(float *param_1, float *param_2, float *param_3, double param_4_)
{
  GHIDRA_FRAME(0x20);
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar1 = param_3[1];
  local_14 = param_2[3];
  local_18 = param_2[2];
  local_1c = param_2[1];
  fVar2 = *param_3;
  local_20 = *param_2;
  fVar3 = param_3[2];
  fVar4 = param_3[3];
  param_2 = (float *)ghidra_f2p((local_14 * fVar4 + local_18 * fVar3 + local_1c * fVar1 + fVar2 * local_20));
  local_c = fVar1;
  if (ghidra_p2f((void *)(param_2)) < 0.0) {
    local_20 = -local_20;
    local_1c = -local_1c;
    local_18 = -local_18;
    local_14 = -local_14;
    param_2 = (float *)ghidra_f2p(-ghidra_p2f((void *)(param_2)));
    local_10 = local_20;
    local_c = local_1c;
    local_8 = local_18;
    local_4 = local_14;
  }
  fVar7 = (float10)fcos((float10)_DAT_01512690);
  if (fVar7 < (float10)ghidra_p2f((void *)(param_2))) {
    FUN_005b2350(param_1,&local_20,param_3,param_4);
    return param_1;
  }
  fVar7 = (float10)ghidra_CIacos();
  fVar8 = (float10)fsin(fVar7);
  fVar8 = (float10)1 / fVar8;
  fVar9 = (float10)fsin(((float10)1 - (float10)param_4) * fVar7);
  fVar5 = (float)(fVar9 * fVar8);
  fVar7 = (float10)fsin((float10)param_4 * fVar7);
  fVar6 = (float)(fVar7 * fVar8);
  *param_1 = fVar2 * fVar6 + fVar5 * local_20;
  param_1[1] = fVar1 * fVar6 + local_1c * fVar5;
  param_1[2] = fVar3 * fVar6 + local_18 * fVar5;
  param_1[3] = fVar4 * fVar6 + local_14 * fVar5;
  return param_1;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_01512690

// FUN_005b26f0 @ 0x005b26f0 (SporeApp(V2).c:211195) [frame]
float * FUN_005b26f0(float *param_1, float *param_2, float *param_3, double param_4_)
{
  GHIDRA_FRAME(0x10);
  float param_4 = (float)param_4_;
  float *pfVar1;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  pfVar1 = FUN_005b2500(local_10,param_2,param_3,param_4);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  param_1[3] = pfVar1[3];
  return param_1;
}
#undef local_10

// FUN_005b2730 @ 0x005b2730 (SporeApp(V2).c:211211)
undefined4 * FUN_005b2730(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005b24a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005b2a50 @ 0x005b2a50 (SporeApp(V2).c:211223) [ci_lift, frame, vcall_this]
void FUN_005b2a50_ghidra(void *this, undefined4 param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0xe0);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  int *piVar1;
  int *this_00;
  char cVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
#define auStack_e0 GHIDRA_FARR(undefined1, [36], 0xe0)
#define puStack_bc GHIDRA_FVAR(undefined4 *, 0xbc)
#define puStack_b8 GHIDRA_FVAR(undefined1 *, 0xb8)
#define puStack_b4 GHIDRA_FVAR(undefined1 *, 0xb4)
#define auStack_ac GHIDRA_FARR(undefined1, [8], 0xac)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
  uint uVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  uint uVar14;
#define uStack_75 GHIDRA_FVAR(undefined1, 0x75)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FARR(float, [3], 0x50)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define afStack_34 GHIDRA_FARR(float, [4], 0x34)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  iVar12 = *(int *)((int)this + 0x1c);
  local_6c = *(int *)(iVar12 + 0x28);
  piVar1 = (int *)((int)this + 0x1c);
  *(int *)((int)this + 0x70) = (int)param_2;
  *(int *)((int)this + 0x74) = (int)param_3;
  if (iVar12 != 0) {
    FUN_004a3760((float *)(iVar12 + 0x48),&local_74,&local_70);
    *(float *)((int)this + 0x50) = (float)(int)(local_74 - param_2);
    *(float *)((int)this + 0x54) = (float)(int)(local_70 - param_3);
  }
  this_00 = (int *)((int)this + 0x28);
  *(undefined4 *)((int)this + 0x68) = 0;
  FUN_00454280(this_00,(int *)*this_00,*(int **)((int)this + 0x2c));
  FUN_0048c790(*piVar1,this_00,'\0');
  piVar5 = *(int **)((int)this + 0x2c);
  piVar3 = (int *)*this_00;
  if (piVar3 != piVar5) {
    do {
      if (*piVar3 == *piVar1) {
        if (piVar3 != piVar5) {
          piVar3 = FUN_005aa740(piVar3 + 1,piVar5,piVar3,piVar1);
        }
        break;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != piVar5);
  }
  FUN_00454280(this_00,piVar3,piVar5);
  FUN_004961d0(*piVar1,this_00);
  cVar2 = FUN_004adc40(local_6c);
  if (cVar2 == '\0') {
    FUN_004a8860((void *)*piVar1,this_00);
  }
  FUN_004a7f30((void *)*piVar1,this_00,'\0');
  iVar12 = *(int *)(*piVar1 + 0x33c);
  if (iVar12 != 0) {
    *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(iVar12 + 0x3c);
    FUN_0043a5e0(*(void **)(*piVar1 + 0x33c),2,1,'\0','\x01');
  }
  iVar12 = *piVar1;
  uVar14 = 0;
  iVar11 = 1;
  uVar10 = 0x3f1bf5d;
  pvVar4 = (void *)FUN_00401050();
  FUN_0045ae40(pvVar4,uVar10,iVar11,iVar12,uVar14);
  if (*(char *)((int)this + 0xe6) != '\0') {
    *(undefined1 *)((int)this + 0x80) = 1;
    *(undefined4 *)((int)this + 0x6c) = 0;
  }
  piVar5 = (int *)FUN_0067dd10();
  fVar8 = (float)*(int *)((int)this + 0x74);
  pfVar6 = &local_68;
  pfVar13 = local_50;
  fVar9 = (float)*(int *)((int)this + 0x70);
  pvVar4 = (void *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5));
  FUN_007c4730(pvVar4,fVar9,fVar8,pfVar13,pfVar6);
  uStack_a4 = 0x5b2c2d;
  FUN_0049b8b0(*piVar1,local_68,fStack_64,fStack_60,(float *)((int)this + 0xcc),
               (float *)((int)this + 0xd8));
  iVar12 = *piVar1;
  *(undefined4 *)((int)this + 0xb8) = *(undefined4 *)(iVar12 + 0x48);
  *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)(iVar12 + 0x4c);
  *(undefined4 *)((int)this + 0xc0) = *(undefined4 *)(iVar12 + 0x50);
  pfVar6 = FUN_00472b80(afStack_34,(float *)(iVar12 + 0xa8),0.0);
  fStack_44 = *pfVar6;
  fStack_40 = pfVar6[1];
  fStack_3c = pfVar6[2];
  fStack_38 = pfVar6[3];
  *(float *)((int)this + 0xa8) = fStack_44;
  *(float *)((int)this + 0xac) = fStack_40;
  *(float *)((int)this + 0xb0) = fStack_3c;
  *(float *)((int)this + 0xb4) = fStack_38;
  piVar5 = *(int **)((int)this + 0x20);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x20) = 0;
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  iVar12 = *piVar1;
  uStack_5c = *(undefined4 *)(iVar12 + 0x48);
  uStack_58 = *(undefined4 *)(iVar12 + 0x4c);
  uStack_54 = *(undefined4 *)(iVar12 + 0x50);
  FUN_0041cb40(auStack_24,(undefined4 *)(iVar12 + 0xa8));
  uStack_75 = 0;
  puStack_b4 = (undefined1 *)0x5b2d17;
  FUN_0041cb40(auStack_ac,(undefined4 *)(*piVar1 + 0xa8));
  puStack_b4 = &uStack_75;
  puStack_b8 = auStack_24;
  puStack_bc = &uStack_5c;
  FUN_0041cb40(auStack_e0,(undefined4 *)(*piVar1 + 0xa8));
  iVar12 = *piVar1;
  fVar7 = FUN_00490a70((int *)*piVar1,this_00,*(undefined4 *)(iVar12 + 0x48),
                       *(undefined4 *)(iVar12 + 0x4c),*(float *)(iVar12 + 0x50));
  if (fVar7 != (float10)-1.0) {
    *(undefined1 *)((int)this + 0xe8) = 1;
  }
  return;
}
#undef auStack_e0
#undef puStack_bc
#undef puStack_b8
#undef puStack_b4
#undef auStack_ac
#undef uStack_a4
#undef uStack_75
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef fStack_64
#undef fStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef local_50
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef afStack_34
#undef auStack_24

// FUN_005b4b40 @ 0x005b4b40 (SporeApp(V2).c:211397)
undefined4 * FUN_005b4b40(undefined4 *param_1)
{
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013f757c;
  param_1[5] = &PTR_LAB_013f756c;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x45) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

// FUN_005b4ba0 @ 0x005b4ba0 (SporeApp(V2).c:211421) [vcall_this]
undefined4 * FUN_005b4ba0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_013f757c;
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_013f756c;
  FUN_00453eb0((int *)((int)this + 0x24));
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 8))((void *)(*(int *)((int)this + 0x1c)));
  }
  *(undefined ***)((int)this + 0x14) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005b4bf0 @ 0x005b4bf0 (SporeApp(V2).c:211440) [ci_lift, code_label, frame, vcall_this]
undefined4 FUN_005b4bf0_ghidra(void *this, undefined4 param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x68);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  extern uint LAB_005b4cca();
  int *piVar1;
  int *this_00;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  void *this_01;
  void *pvVar7;
  undefined4 uVar8;
  uint uVar9;
  float fVar10;
#define auStack_68 GHIDRA_FARR(undefined1, [16], 0x68)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  uint uVar14;
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  pvVar7 = *(void **)(*(int *)((int)this + 0x1c) + 0x28);
  piVar1 = (int *)((int)this + 0x1c);
  this_00 = (int *)((int)this + 0x24);
  local_2c = this;
  FUN_00454280(this_00,*(int **)((int)this + 0x24),*(int **)((int)this + 0x28));
  uVar2 = FUN_004adc40((int)pvVar7);
  *(undefined1 *)((int)this + 0x46) = uVar2;
  if (*(char *)((int)this + 0x45) == '\0') {
    FUN_0048c790(*piVar1,this_00,'\0');
    piVar5 = *(int **)(*piVar1 + 0x3e0);
    if (piVar5 != (int *)0x0) {
      FUN_0048c790((int)piVar5,this_00,'\0');
      local_30 = piVar5;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
      piVar6 = *(int **)((int)this + 0x28);
      if (piVar6 < *(int **)((int)this + 0x2c)) {
        *(int **)((int)this + 0x28) = piVar6 + 1;
        if (piVar6 != (int *)0x0) {
          *piVar6 = (int)piVar5;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      else {
        FUN_00454ee0(this_00,piVar6,(int *)&local_30);
        piVar5 = local_30;
      }
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
    }
  }
  else {
    uVar9 = 0;
    local_28 = FUN_004accf0((int)pvVar7);
    if (0 < local_28) {
      do {
        iVar4 = FUN_004accb0(pvVar7,uVar9);
        if (*(int *)(iVar4 + 0x33c) == 0) {
          cVar3 = '\0';
          piVar5 = this_00;
          iVar4 = FUN_004accb0(pvVar7,uVar9);
          FUN_0048c790(iVar4,piVar5,cVar3);
          piVar5 = (int *)FUN_004accb0(pvVar7,uVar9);
          local_30 = piVar5;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
          piVar6 = *(int **)((int)this + 0x28);
          if (piVar6 < *(int **)((int)this + 0x2c)) {
            *(int **)((int)this + 0x28) = piVar6 + 1;
            if (piVar6 != (int *)0x0) {
              *piVar6 = (int)piVar5;
              if (piVar5 == (int *)0x0) goto LAB_005b4cca;
              (**(code **)(*piVar5 + 4))((void *)(piVar5));
            }
          }
          else {
            FUN_00454ee0(this_00,piVar6,(int *)&local_30);
            piVar5 = local_30;
          }
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 8))((void *)(piVar5));
          }
        }
LAB_005b4cca: ;
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < local_28);
    }
  }
  piVar5 = *(int **)((int)local_2c + 0x28);
  piVar6 = (int *)*this_00;
  if (piVar6 != piVar5) {
    do {
      if (*piVar6 == *piVar1) {
        if (piVar6 != piVar5) {
          uStack_58 = 0x5b4d7d;
          piVar6 = FUN_005aa740(piVar6 + 1,piVar5,piVar6,piVar1);
        }
        break;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != piVar5);
  }
  FUN_00454280(this_00,piVar6,piVar5);
  FUN_004961d0(*piVar1,this_00);
  piVar5 = (int *)FUN_0067dd10();
  pfVar13 = afStack_c;
  pfVar12 = &fStack_18;
  uStack_58 = 0x5b4dbf;
  this_01 = (void *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5));
  uStack_58 = 0x5b4dc6;
  FUN_007c4730(this_01,param_2,param_3,pfVar12,pfVar13);
  iVar4 = *piVar1;
  uStack_20 = *(undefined4 *)(iVar4 + 0x4c);
  uStack_1c = *(undefined4 *)(iVar4 + 0x50);
  fStack_18 = -fStack_18;
  fStack_14 = -fStack_14;
  fVar10 = 1.0 / SQRT(fStack_18 * fStack_18 + fStack_14 * fStack_14);
  if ((0.5 < ABS((fVar10 * fStack_14 + fVar10 * 0.0) * 0.0 + fVar10 * fStack_18)) &&
     ((*(uint *)(iVar4 + 0xdc8) & 1) == 0)) {
    FUN_004adc20(*(void **)(iVar4 + 0x28),0);
    FUN_0041cb40(auStack_68,(undefined4 *)(*piVar1 + 0xa8));
    FUN_0049ecf0((void *)*piVar1,this_00);
    FUN_004adc20(*(void **)(*piVar1 + 0x28),*(undefined1 *)((int)local_2c + 0x46));
  }
  cVar3 = FUN_004adc40((int)pvVar7);
  if (cVar3 == '\0') {
    FUN_004a8860((void *)*piVar1,this_00);
  }
  FUN_004a7f30((void *)*piVar1,this_00,'\0');
  iVar4 = *piVar1;
  uVar14 = 0;
  iVar11 = 1;
  uVar9 = 0x16d0daed;
  uStack_58 = 0x5b4f00;
  pvVar7 = (void *)FUN_00401050();
  uStack_58 = 0x5b4f07;
  uVar8 = FUN_0045ae40(pvVar7,uVar9,iVar11,iVar4,uVar14);
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef auStack_68
#undef uStack_58
#undef local_30
#undef local_2c
#undef local_28
#undef uStack_20
#undef uStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_c

// FUN_005b4f20 @ 0x005b4f20 (SporeApp(V2).c:211595) [ci_lift]
#undef _DAT_015e9fd8
#define _DAT_015e9fd8 (*(undefined4 *)GIMG(0x15e9fd8))
float10 FUN_005b4f20_ghidra(void)
{
  float10 fVar1;
  
  fVar1 = (float10)ghidra_CIfmod();
  if ((float10)DAT_01512d60 < fVar1) {
    return fVar1 - (float10)_DAT_015e9fd8;
  }
  if ((float)fVar1 < -DAT_01512d60) {
    fVar1 = fVar1 + (float10)_DAT_015e9fd8;
  }
  return fVar1;
}
#undef _DAT_015e9fd8

// FUN_005b4fa0 @ 0x005b4fa0 (SporeApp(V2).c:211612) [ci_lift, regvars, vcall_this]
undefined4 FUN_005b4fa0_ghidra(int param_1)
{
  int iVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  int *this;
  undefined4 uVar3;
  
  if ((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(param_1 + 0x20) != 0)) {
    FUN_00448690(*(void **)(param_1 + 0x20),DAT_01512e78,DAT_01512e7c,DAT_01512e80);
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x30))((void *)(*(int *)(param_1 + 0x1c)), 3,1);
    FUN_0043cad0(*(int *)(param_1 + 0x20));
    if (*(char *)(param_1 + 4) != '\0') {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        this = (int *)0x0;
      }
      else {
        this = (int *)FUN_0059d960(puVar2);
        if (this != (int *)0x0) {
          (**(code **)(*this + 4))((void *)(this));
        }
      }
      iVar1 = *(int *)(param_1 + 0x20);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(iVar1 + 0x28);
      }
      FUN_0059d840(this,0x211685f7,iVar1,uVar3,0,0,0,0,0xffffffff,0x3f800000);
      if (this != (int *)0x0) {
        (**(code **)(*this + 8))((void *)(this));
      }
    }
    in_EAX = FUN_004a6f10(*(int *)(param_1 + 0x20));
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_005b51b0 @ 0x005b51b0 (SporeApp(V2).c:211696) [frame]
void FUN_005b51b0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
#define local_24 GHIDRA_FARR(float, [4], 0x24)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar8 = *(ushort *)this;
  pfVar11 = (float *)((int)this + 0x14);
  if ((uVar8 & 2) != 0) {
    fVar1 = *param_1;
    fVar2 = param_1[1];
    fVar3 = *(float *)((int)this + 0x20);
    fVar4 = param_1[2];
    fVar5 = *(float *)((int)this + 0x2c);
    local_24[0] = fVar1 * *pfVar11 + fVar2 * fVar3 + fVar4 * fVar5;
    local_24[1] = fVar1 * *(float *)((int)this + 0x18) + fVar2 * *(float *)((int)this + 0x24) +
                  fVar4 * *(float *)((int)this + 0x30);
    fVar6 = param_1[4];
    fVar7 = param_1[5];
    local_24[2] = fVar1 * *(float *)((int)this + 0x1c) + fVar2 * *(float *)((int)this + 0x28) +
                  fVar4 * *(float *)((int)this + 0x34);
    fVar1 = param_1[3];
    local_24[3] = fVar1 * *pfVar11 + fVar6 * fVar3 + fVar7 * fVar5;
    local_14 = fVar1 * *(float *)((int)this + 0x18) + fVar6 * *(float *)((int)this + 0x24) +
               fVar7 * *(float *)((int)this + 0x30);
    fVar2 = param_1[7];
    fVar4 = param_1[8];
    local_10 = fVar1 * *(float *)((int)this + 0x1c) + fVar6 * *(float *)((int)this + 0x28) +
               fVar7 * *(float *)((int)this + 0x34);
    fVar1 = param_1[6];
    local_c = fVar1 * *pfVar11 + fVar2 * fVar3 + fVar4 * fVar5;
    local_8 = fVar1 * *(float *)((int)this + 0x18) + fVar2 * *(float *)((int)this + 0x24) +
              fVar4 * *(float *)((int)this + 0x30);
    local_4 = fVar1 * *(float *)((int)this + 0x1c) + fVar2 * *(float *)((int)this + 0x28) +
              fVar4 * *(float *)((int)this + 0x34);
    pfVar10 = local_24;
    for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar11 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      pfVar11 = pfVar11 + 1;
    }
    *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
    return;
  }
  for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar11 = *param_1;
    param_1 = param_1 + 1;
    pfVar11 = pfVar11 + 1;
  }
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  *(ushort *)this = uVar8 | 2;
  return;
}
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_005b53c0 @ 0x005b53c0 (SporeApp(V2).c:211767)
undefined4 * FUN_005b53c0(undefined4 *param_1)
{
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013f7634;
  param_1[5] = &PTR_LAB_013f7624;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  param_1[0x55] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0x14] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0x3f800000;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  return param_1;
}

// FUN_005b5470 @ 0x005b5470 (SporeApp(V2).c:211798) [dup_call_resolved, frame, vcall_this]
void FUN_005b5470(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x58);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  void *pvVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define afStack_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define afStack_30 GHIDRA_FARR(float, [3], 0x30)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if ((*(int *)((int)this + 0x20) != 0) && (*(int *)((int)this + 0x1c) != 0)) {
    *(undefined1 *)((int)this + 0x130) = 0;
    *(undefined4 *)((int)this + 0x50) = 0;
    FUN_0048c790(*(int *)((int)this + 0x20),(int *)((int)this + 0x24),'\0');
    FUN_004961d0(*(int *)((int)this + 0x20),(int *)((int)this + 0x24));
    iVar11 = *(int *)((int)this + 0x20);
    puVar12 = &DAT_015e9f94;
    puVar13 = (undefined4 *)((int)this + 0x108);
    for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
    *(undefined4 *)((int)this + 0x134) = 0;
    *(undefined4 *)((int)this + 0x138) = 0;
    puVar12 = (undefined4 *)(*(int *)(iVar11 + 0x33c) + 0x60);
    if (*(int *)(iVar11 + 0x33c) == 0) {
      puVar12 = &DAT_015e9f94;
    }
    puVar13 = (undefined4 *)((int)this + 0xe4);
    for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
    pfVar8 = (float *)(iVar11 + 0x114);
    pfVar9 = (float *)((int)this + 0x9c);
    for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar9 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar9 = pfVar9 + 1;
    }
    puVar12 = (undefined4 *)(iVar11 + 0xcc);
    puVar13 = (undefined4 *)((int)this + 0x78);
    for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
    puVar12 = &DAT_015e9f94;
    puVar13 = (undefined4 *)((int)this + 0x54);
    for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
    piVar6 = (int *)FUN_0067dd10();
    pfVar8 = &local_3c;
    pfVar9 = &local_48;
    pvVar7 = (void *)(**(code **)(*piVar6 + 0x58))((void *)(piVar6));
    FUN_007c4730(pvVar7,param_1,param_2,pfVar9,pfVar8);
    iVar11 = (**(code **)(**(int **)((int)this + 0x1c) + 0x10))((void *)(*(int *)((int)this + 0x1c)));
    if (iVar11 == 0x50a2ed2) {
      if (*(int **)((int)this + 0x1c) == (int *)0x0) {
        pvVar7 = (void *)0x0;
      }
      else {
        pvVar7 = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), 0x50a2ed2);
      }
      iVar11 = *(int *)((int)this + 0x20);
      pfVar8 = FUN_00484ee0(pvVar7,afStack_54,'\0');
      fVar17 = pfVar8[1];
      fVar15 = pfVar8[2];
      fVar1 = *pfVar8;
      fVar14 = *(float *)(iVar11 + 0x94);
      fVar16 = *(float *)(iVar11 + 0x88);
      fVar2 = *(float *)(iVar11 + 0xa0);
      fVar3 = *(float *)(iVar11 + 0x8c);
      fVar4 = *(float *)(iVar11 + 0x98);
      fVar5 = *(float *)(iVar11 + 0xa4);
      *(float *)((int)this + 0xcc) =
           *(float *)(iVar11 + 0x90) * fVar17 + *(float *)(iVar11 + 0x9c) * fVar15 +
           fVar1 * *(float *)(iVar11 + 0x84);
      *(float *)((int)this + 0xd0) = fVar16 * fVar1 + fVar14 * fVar17 + fVar2 * fVar15;
      *(float *)((int)this + 0xd4) = fVar3 * fVar1 + fVar4 * fVar17 + fVar5 * fVar15;
      pfVar8 = FUN_00484e40(pvVar7,afStack_54,'\0');
      fVar17 = pfVar8[1];
      fVar15 = pfVar8[2];
      fVar1 = *pfVar8;
      *(float *)((int)this + 0xc0) =
           *(float *)((int)this + 0xa8) * fVar17 + *(float *)((int)this + 0xb4) * fVar15 +
           fVar1 * *(float *)((int)this + 0x9c);
      *(float *)((int)this + 0xc4) =
           *(float *)((int)this + 0xa0) * fVar1 + *(float *)((int)this + 0xac) * fVar17 +
           *(float *)((int)this + 0xb8) * fVar15;
      *(float *)((int)this + 200) =
           *(float *)((int)this + 0xa4) * fVar1 + *(float *)((int)this + 0xb0) * fVar17 +
           *(float *)((int)this + 0xbc) * fVar15;
      pfVar8 = _Unchecked_idl0_T_dup2(auStack_24,*(int *)((int)this + 0x20) + 0x114,
                                 (float *)(*(int *)((int)this + 0x20) + 0xcc));
      pfVar9 = FUN_00484e40(pvVar7,afStack_30,'\0');
      fVar17 = pfVar9[2];
      fVar15 = pfVar9[1];
      fVar1 = *pfVar9;
      fVar16 = pfVar8[3] * fVar15 + pfVar8[6] * fVar17 + fVar1 * *pfVar8;
      fVar14 = pfVar8[1] * fVar1 + pfVar8[4] * fVar15 + pfVar8[7] * fVar17;
      fVar15 = pfVar8[2] * fVar1 + pfVar8[5] * fVar15 + pfVar8[8] * fVar17;
      fVar17 = 1.0 / SQRT(fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16);
      *(float *)((int)this + 0xd8) = fVar17 * fVar16;
      *(float *)((int)this + 0xdc) = fVar14 * fVar17;
      *(float *)((int)this + 0xe0) = fVar15 * fVar17;
      iVar11 = *(int *)((int)this + 0x20);
      fVar17 = *(float *)((int)this + 0xdc);
      fVar15 = *(float *)((int)this + 0xd8);
      fVar1 = *(float *)((int)this + 0xe0);
      fVar14 = local_3c * fVar15 + fStack_34 * fVar1 + fStack_38 * fVar17;
      if ((fVar14 != 0.0) &&
         (fVar17 = -((local_48 * fVar15 + fStack_40 * fVar1 + fStack_44 * fVar17 +
                     -(*(float *)(iVar11 + 0x5c) * fVar1 + *(float *)(iVar11 + 0x58) * fVar17 +
                      *(float *)(iVar11 + 0x54) * fVar15)) / fVar14), 0.0 <= fVar17)) {
        *(float *)((int)this + 0x44) = local_48 + local_3c * fVar17;
        *(float *)((int)this + 0x48) = fStack_44 + fStack_38 * fVar17;
        *(float *)((int)this + 0x4c) = fStack_40 + fStack_34 * fVar17;
      }
    }
  }
  return;
}
#undef afStack_54
#undef local_48
#undef fStack_44
#undef fStack_40
#undef local_3c
#undef fStack_38
#undef fStack_34
#undef afStack_30
#undef auStack_24

// FUN_005b5980 @ 0x005b5980 (SporeApp(V2).c:211949)
undefined4 * FUN_005b5980(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  FUN_0066aec0(param_1,*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 2);
  FUN_004b2220(&param_1,*(int **)((int)this + 0x24),*(int **)((int)this + 0x28),(int *)*puVar1);
  puVar1[1] = param_1;
  return puVar1;
}

// SP_cSPEditorManipulationRotationHandle_Update @ 0x005b59d0 (SporeApp(V2).c:211963) [vcall_this]
undefined4 * SP_cSPEditorManipulationRotationHandle_Update(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_013f7634;
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_013f7624;
  FUN_00453eb0((int *)((int)this + 0x24));
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 8))((void *)(*(int *)((int)this + 0x20)));
  }
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 4))((void *)(*(int *)((int)this + 0x1c)));
  }
  *(undefined ***)((int)this + 0x14) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005b7490 @ 0x005b7490 (SporeApp(V2).c:212000)
undefined4 * FUN_005b7490(undefined4 *param_1)
{
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_LAB_013f76d4;
  param_1[5] = &PTR_LAB_013f76c4;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

// FUN_005b74f0 @ 0x005b74f0 (SporeApp(V2).c:212020) [frame, vcall_this]
uint FUN_005b74f0(void *this, undefined4 param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  int *piVar1;
  void *this_00;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if ((*(int *)((int)this + 0x1c) != 0) && (*(int *)((int)this + 0x2c) != 0)) {
    piVar1 = (int *)FUN_0067dd10();
    pfVar4 = local_c;
    pfVar3 = &local_18;
    this_00 = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    FUN_007c4730(this_00,param_2,param_3,pfVar3,pfVar4);
    local_18 = *(float *)((int)this + 0x20) + local_18;
    fStack_14 = *(float *)((int)this + 0x24) + fStack_14;
    fStack_10 = *(float *)((int)this + 0x28) + fStack_10;
    FUN_005d3010(*(void **)((int)this + 0x2c),*(uint *)((int)this + 0x1c));
  }
  uVar2 = FUN_004adc20(*(void **)(*(int *)((int)this + 0x1c) + 0x28),
                       *(undefined1 *)((int)this + 0x30));
  return uVar2 & 0xffffff00;
}
#undef local_18
#undef fStack_14
#undef fStack_10
#undef local_c

// FUN_005b75e0 @ 0x005b75e0 (SporeApp(V2).c:212051) [ci_lift, frame, vcall_this]
uint FUN_005b75e0_ghidra(void *this, undefined4 param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  void *this_00;
  undefined1 uVar1;
  uint uVar2;
  int *piVar3;
  void *this_01;
  float *pfVar4;
  float *pfVar5;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this_00 = *(void **)(*(int *)((int)this + 0x1c) + 0x28);
  if (this_00 != (void *)0x0) {
    *(int *)((int)this_00 + 8) = *(int *)((int)this_00 + 8) + 1;
  }
  uVar1 = FUN_004adc40((int)this_00);
  *(undefined1 *)((int)this + 0x30) = uVar1;
  uVar2 = FUN_004adc20(this_00,0);
  if ((*(uint *)((int)this + 0x1c) != 0) && (*(int *)((int)this + 0x2c) != 0)) {
    piVar3 = (int *)FUN_0067dd10();
    pfVar5 = &local_c;
    pfVar4 = &local_18;
    this_01 = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
    FUN_007c4730(this_01,param_2,param_3,pfVar4,pfVar5);
    local_18 = *(float *)((int)this + 0x20) + local_18;
    fStack_14 = *(float *)((int)this + 0x24) + fStack_14;
    fStack_10 = *(float *)((int)this + 0x28) + fStack_10;
    FUN_005d43d0(*(void **)((int)this + 0x2c),(uint *)((int)this + 0x1c),local_18,fStack_14,
                 fStack_10,local_c,fStack_8,fStack_4);
    SetInStarManagerStressTest(this_00,1);
    uVar2 = FUN_005d1600(*(void **)((int)this + 0x2c),'\x01');
  }
  if (this_00 != (void *)0x0) {
    uVar2 = *(int *)((int)this_00 + 8) - 1;
    *(uint *)((int)this_00 + 8) = uVar2;
    if (uVar2 == 0) {
      *(undefined4 *)((int)this_00 + 8) = 1;
      uVar2 = (*(code *)**(undefined4 **)((int)this_00 + 4))((void *)((int)this_00 + 4), 1);
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_18
#undef fStack_14
#undef fStack_10
#undef local_c
#undef fStack_8
#undef fStack_4

// FUN_005b7720 @ 0x005b7720 (SporeApp(V2).c:212102) [frame, regvars, vcall_this]
uint FUN_005b7720(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  uint in_EAX;
  int *piVar1;
  void *this_00;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(int *)((int)this + 0x1c) == 0) || (*(int *)((int)this + 0x2c) == 0)) {
    uVar2 = in_EAX & 0xffffff00;
  }
  else {
    piVar1 = (int *)FUN_0067dd10();
    pfVar4 = &local_c;
    pfVar3 = &local_18;
    this_00 = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    FUN_007c4730(this_00,param_1,param_2,pfVar3,pfVar4);
    local_18 = *(float *)((int)this + 0x20) + local_18;
    fStack_14 = *(float *)((int)this + 0x24) + fStack_14;
    fStack_10 = *(float *)((int)this + 0x28) + fStack_10;
    uVar2 = FUN_005d4630(*(void **)((int)this + 0x2c),(float *)((int)this + 0x1c),local_18,fStack_14
                         ,fStack_10,local_c,fStack_8,fStack_4);
    uVar2 = CONCAT31((int3)(uVar2 >> 8),1);
    if (*(char *)((int)this + 4) == '\0') {
      *(undefined1 *)((int)this + 4) = 1;
      return uVar2;
    }
  }
  return uVar2;
}
#undef local_18
#undef fStack_14
#undef fStack_10
#undef local_c
#undef fStack_8
#undef fStack_4

// eastl_insertion_sort_float @ 0x005b7880 (SporeApp(V2).c:212143)
void eastl_insertion_sort_float(float *param_1, float *param_2)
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

// FUN_005b78d0 @ 0x005b78d0 (SporeApp(V2).c:212165)
void FUN_005b78d0(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float *pfVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    fVar1 = *param_1;
    fVar2 = param_1[-1];
    pfVar3 = param_1;
    while (fVar1 < fVar2) {
      *pfVar3 = fVar2;
      fVar2 = pfVar3[-2];
      pfVar3 = pfVar3 + -1;
    }
    *pfVar3 = fVar1;
  }
  return;
}

// FUN_005b7a40 @ 0x005b7a40 (SporeApp(V2).c:212188)
undefined4 FUN_005b7a40(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x40);
  if (*(int *)(param_1 + 0x1c) == *(int *)(iVar1 + 0xe8)) {
    uVar2 = FUN_005ce250(iVar1);
    return uVar2;
  }
  if (*(int *)(param_1 + 0x1c) == *(int *)(iVar1 + 0xec)) {
    uVar2 = FUN_005ce260(iVar1);
    return uVar2;
  }
  return 0;
}

// FUN_005b7af0 @ 0x005b7af0 (SporeApp(V2).c:212240)
void FUN_005b7af0(int param_1, int param_2, int param_3, int param_4, double param_5_)
{
  float param_5 = (float)param_5_;
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  while( true ) {
    iVar3 = param_4 * 2;
    iVar4 = iVar3 + 2;
    if (param_3 <= iVar4) break;
    fVar2 = *(float *)(param_1 + -4 + iVar4 * 4);
    pfVar1 = (float *)(param_1 + iVar4 * 4);
    if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
      iVar4 = iVar3 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + iVar4 * 4);
    param_4 = iVar4;
  }
  if (iVar4 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + iVar4 * 4);
    param_4 = iVar3 + 1;
  }
  if (param_4 <= param_2) {
    *(float *)(param_1 + param_4 * 4) = param_5;
    return;
  }
  do {
    iVar4 = param_4 + -1 >> 1;
    fVar2 = *(float *)(param_1 + iVar4 * 4);
    if (param_5 <= fVar2) break;
    *(float *)(param_1 + param_4 * 4) = fVar2;
    param_4 = iVar4;
  } while (param_2 < iVar4);
  *(float *)(param_1 + param_4 * 4) = param_5;
  return;
}

// FUN_005b7b80 @ 0x005b7b80 (SporeApp(V2).c:212281) [frame, vcall_this]
void FUN_005b7b80(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int *piVar1;
  void *this_00;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(int *)((int)this + 0x1c) != 0) && (*(int *)((int)this + 0x40) != 0)) {
    piVar1 = (int *)FUN_0067dd10();
    pfVar4 = &local_c;
    pfVar3 = &local_18;
    this_00 = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    FUN_007c4730(this_00,param_1,param_2,pfVar3,pfVar4);
    local_14 = *(float *)((int)this + 0x24) + local_14;
    local_10 = *(float *)((int)this + 0x28) + local_10;
    local_c = (fStack_4 + fStack_8) * 0.0 + local_c;
    if ((local_c != 0.0) &&
       (fVar2 = -(((local_14 + local_10) * 0.0 + *(float *)((int)this + 0x20) + local_18) / local_c)
       , 0.0 <= fVar2)) {
      *(float *)((int)this + 0x84) = fStack_8 * fVar2 + local_14;
      *(float *)((int)this + 0x88) = fStack_4 * fVar2 + local_10;
      *(undefined4 *)((int)this + 0x80) = 0;
      *(undefined1 *)((int)this + 0x7c) = 1;
      return;
    }
  }
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined1 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef fStack_8
#undef fStack_4

// FUN_005b7cf0 @ 0x005b7cf0 (SporeApp(V2).c:212324) [ci_lift, frame, vcall_this]
int FUN_005b7cf0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  void *this;
  undefined4 *puVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)(param_1 + 0x1c);
  puVar2 = *(undefined4 **)(iVar1 + 0x344);
  iVar4 = iVar1 + 0x340;
  for (puVar6 = *(undefined4 **)(iVar1 + 0x340); puVar6 != puVar2; puVar6 = puVar6 + 1) {
    piVar3 = (int *)*puVar6;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    if (((uint)piVar3[0x372] >> 7 & 1) == 0) {
      iVar1 = *(int *)(param_1 + 0x1c);
      fVar8 = (float)piVar3[0x12] - *(float *)(iVar1 + 0x48);
      fVar9 = (float)piVar3[0x13] - *(float *)(iVar1 + 0x4c);
      fVar10 = (float)piVar3[0x14] - *(float *)(iVar1 + 0x50);
      fVar7 = 1.0 / SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10 + 1e-08);
      uVar5 = FUN_004c4a30(*(void **)(param_1 + 0x44),0,*(undefined4 *)(iVar1 + 0x48),
                           *(undefined4 *)(iVar1 + 0x4c),*(undefined4 *)(iVar1 + 0x50),fVar7 * fVar8
                           ,fVar7 * fVar9,fVar7 * fVar10,&uStack_60,&fStack_30,(float *)0x0,0);
      if ((char)uVar5 != '\0') {
        FUN_0049c140(&uStack_24,piVar3,fStack_30,fStack_2c,fStack_28);
        uStack_54 = uStack_24;
        uStack_50 = uStack_20;
        uStack_4c = uStack_1c;
        uStack_48 = uStack_18;
        uStack_44 = uStack_14;
        uStack_40 = uStack_10;
        uStack_3c = uStack_c;
        uStack_38 = uStack_8;
        uStack_34 = uStack_4;
        FUN_0049fbd0(piVar3);
        this = (void *)FUN_004c4d30(*(void **)(param_1 + 0x44),0,uStack_60,uStack_5c,uStack_58);
        FUN_00438700(this,piVar3);
      }
    }
    iVar4 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  return iVar4;
}
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_005b7f70 @ 0x005b7f70 (SporeApp(V2).c:212403) [vcall_this]
void FUN_005b7f70(void *this, void *param_1, undefined4 param_2)
{
  void *this_00;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_1 != (void *)0x0) {
    if ((*(uint *)((int)param_1 + 0xdc8) >> 0xb & 1) == 0) {
      if ((*(uint *)((int)param_1 + 0xdc8) >> 7 & 1) == 0) {
        FUN_0043a5e0(param_1,-(uint)((char)param_2 != '\0') & 5,1,'\0','\x01');
      }
    }
    else {
      for (piVar2 = *(int **)((int)this + 0x60); piVar2 != (int *)((int)this + 0x5c);
          piVar2 = eastl_RBTreeIncrement(piVar2)) {
        if ((void *)piVar2[4] == param_1) {
          this_00 = (void *)piVar2[5];
          if (this_00 != (void *)0x0) {
            (*(code *)**(undefined4 **)((int)this_00 + 0xbc))((void *)((int)this_00 + 0xbc));
          }
          FUN_004cca40(this_00,(char)param_2);
          if (this_00 != (void *)0x0) {
            (**(code **)(*(int *)((int)this_00 + 0xbc) + 4))((void *)((int)this_00 + 0xbc));
          }
          break;
        }
      }
    }
    puVar1 = *(undefined4 **)((int)param_1 + 0x344);
    for (puVar3 = *(undefined4 **)((int)param_1 + 0x340); puVar3 != puVar1; puVar3 = puVar3 + 1) {
      piVar2 = (int *)*puVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      if (((uint)piVar2[0x372] >> 7 & 1) == 0) {
        FUN_005b7f70(this,piVar2,param_2);
      }
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  return;
}

// FUN_005b8070 @ 0x005b8070 (SporeApp(V2).c:212450) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005b8070_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if ((uint *)(piVar2 + 4) != (uint *)0x0) {
    piVar2[4] = *param_3;
    uVar1 = param_3[1];
    piVar2[5] = uVar1;
    if (uVar1 != 0) {
      (*(code *)**(undefined4 **)(uVar1 + 0xbc))((void *)(uVar1 + 0xbc));
    }
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005b8110 @ 0x005b8110 (SporeApp(V2).c:212482) [code_label]
undefined4 * FUN_005b8110(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_005b8165();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005b8165;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005b8165: ;
  FUN_005b8070(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_005b81a0 @ 0x005b81a0 (SporeApp(V2).c:212525)
void FUN_005b81a0(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2 >> 1) + 1;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + -1;
      FUN_005b7af0(param_1,iVar2,iVar3,iVar2,*(float *)(param_1 + -4 + iVar1));
    } while (iVar2 != 0);
  }
  return;
}

// FUN_005b81e0 @ 0x005b81e0 (SporeApp(V2).c:212546)
void FUN_005b81e0(float *param_1, int param_2)
{
  float fVar1;
  int iVar2;
  float *pfVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    pfVar3 = (float *)(param_2 + -4);
    do {
      fVar1 = *pfVar3;
      *pfVar3 = *param_1;
      FUN_005b7af0((int)param_1,0,iVar2 + -1,0,fVar1);
      pfVar3 = pfVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)pfVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}

// FUN_005b8250 @ 0x005b8250 (SporeApp(V2).c:212569) [vcall_this]
void FUN_005b8250(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_005b8250((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if (param_1[5] != 0) {
      (**(code **)(*(int *)(param_1[5] + 0xbc) + 4))((void *)(param_1[5] + 0xbc));
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_005b82a0 @ 0x005b82a0 (SporeApp(V2).c:212588)
void FUN_005b82a0(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float *pfVar2;
  
  FUN_005b81a0((int)param_1,(int)param_2);
  for (pfVar2 = param_2; pfVar2 < param_3; pfVar2 = pfVar2 + 1) {
    fVar1 = *pfVar2;
    if (fVar1 < *param_1) {
      *pfVar2 = *param_1;
      FUN_005b7af0((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,fVar1);
    }
  }
  FUN_005b81e0(param_1,(int)param_2);
  return;
}

// FUN_005b8310 @ 0x005b8310 (SporeApp(V2).c:212608)
void FUN_005b8310(int param_1)
{
  int iVar1;
  
  FUN_005b8250(*(undefined4 **)(param_1 + 0xc));
  iVar1 = param_1 + 4;
  *(int *)(param_1 + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}

// FUN_005b8340 @ 0x005b8340 (SporeApp(V2).c:212625) [frame]
undefined4 * FUN_005b8340(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_005b8070(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_005b8070(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_005b8070(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_005b8110(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_005b8410 @ 0x005b8410 (SporeApp(V2).c:212656)
void FUN_005b8410(float *param_1, float *param_2, int param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  
  uVar4 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar4 & 0xfffffffc) && (0 < param_3))) {
    fVar1 = *param_1;
    iVar5 = ((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    fVar2 = param_1[iVar5];
    fVar3 = fVar2;
    pfVar7 = param_1 + iVar5;
    pfVar6 = param_1;
    if (fVar1 < fVar2) {
      fVar3 = fVar1;
      pfVar7 = param_1;
      pfVar6 = param_1 + iVar5;
      fVar1 = fVar2;
    }
    if ((param_2[-1] <= fVar1) && (pfVar6 = pfVar7, fVar3 < param_2[-1])) {
      pfVar6 = param_2 + -1;
    }
    fVar2 = *pfVar6;
    pfVar7 = param_2;
    pfVar6 = param_1;
    while( true ) {
      for (; fVar1 = *pfVar6, fVar1 < fVar2; pfVar6 = pfVar6 + 1) {
      }
      fVar3 = pfVar7[-1];
      while (pfVar7 = pfVar7 + -1, fVar2 < fVar3) {
        fVar3 = pfVar7[-1];
      }
      if (pfVar7 <= pfVar6) break;
      *pfVar6 = *pfVar7;
      *pfVar7 = fVar1;
      pfVar6 = pfVar6 + 1;
    }
    param_3 = param_3 + -1;
    FUN_005b8410(pfVar6,param_2,param_3);
    uVar4 = (int)pfVar6 - (int)param_1;
    param_2 = pfVar6;
  }
  if (param_3 == 0) {
    FUN_005b82a0(param_1,param_2,param_2);
  }
  return;
}

// FUN_005b84f0 @ 0x005b84f0 (SporeApp(V2).c:212712) [ci_lift, vcall_unknown_this]
void FUN_005b84f0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_LAB_013f7784;
  param_1[5] = &PTR_LAB_013f7774;
  FUN_005b8250((undefined4 *)param_1[0x19]);
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  iVar1 = param_1[0xb];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[5] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_005b8560 @ 0x005b8560 (SporeApp(V2).c:212734)
void FUN_005b8560(float *param_1, float *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_005b8410(param_1,param_2,iVar2 * 2 + -2);
    if (0x1c < iVar3) {
      eastl_insertion_sort_float(param_1,param_1 + 0x1c);
      FUN_005b78d0(param_1 + 0x1c,param_2);
      return;
    }
    eastl_insertion_sort_float(param_1,param_2);
  }
  return;
}

// FUN_005b85d0 @ 0x005b85d0 (SporeApp(V2).c:212762)
#undef _DAT_015131fc
#define _DAT_015131fc (*(undefined4 *)GIMG(0x15131fc))
undefined4 * FUN_005b85d0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013f7784;
  param_1[5] = &PTR_LAB_013f7774;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  puVar1 = param_1 + 0x17;
  param_1[0x18] = puVar1;
  *puVar1 = puVar1;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x1b] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x23] = 1.0 / _DAT_015131fc;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  return param_1;
}
#undef _DAT_015131fc

// FUN_005b8670 @ 0x005b8670 (SporeApp(V2).c:212803)
undefined4 * FUN_005b8670(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005b84f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005b8690 @ 0x005b8690 (SporeApp(V2).c:212815) [ci_lift, frame, regvars, vcall_this]
uint FUN_005b8690_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  undefined4 *puVar1;
  byte bVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  float unaff_retaddr;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_1c = *(uint *)((int)this + 0x1c);
  if ((local_1c != 0) && (*(int *)((int)this + 0x40) != 0)) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    FUN_004a0020(local_1c,&local_14,'\0');
    iVar5 = local_10 - local_14 >> 2;
    local_1c = 0;
    if (0 < iVar5) {
      do {
        puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"Editor",0);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = FUN_00488850(puVar3);
        }
        local_18 = puVar3;
        FUN_004891a0(puVar3,*(int *)(local_14 + local_1c * 4),'\0','\0');
        puVar1 = *(undefined4 **)((int)this + 0x30);
        if (puVar1 < *(undefined4 **)((int)this + 0x34)) {
          *(undefined4 **)((int)this + 0x30) = puVar1 + 1;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = puVar3;
          }
        }
        else {
          FUN_00630b30((void *)((int)this + 0x2c),puVar1,&local_18);
        }
        local_1c = local_1c + 1;
      } while ((int)local_1c < iVar5);
    }
    bVar2 = FUN_005d4970(*(void **)((int)this + 0x40));
    if (bVar2 != 0) {
      *(undefined1 *)((int)this + 0x4c) = 1;
      FUN_005d1640(*(void **)((int)this + 0x40));
      *(undefined4 *)((int)this + 0x50) =
           *(undefined4 *)(*(int *)(*(int *)((int)this + 0x40) + 0xe8) + 0xdc0);
      *(undefined4 *)((int)this + 0x54) =
           *(undefined4 *)(*(int *)(*(int *)((int)this + 0x40) + 0xec) + 0xdc0);
    }
    FUN_005d1600(*(void **)((int)this + 0x40),'\x01');
    piVar4 = (int *)FUN_005ce270(*(void **)((int)this + 0x40),*(int *)((int)this + 0x1c));
    (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 2,1);
    FUN_005b7b80(this,unaff_retaddr,param_1);
    if ((local_1c != 0) && (*(int *)(local_1c - 4) != 0)) {
      local_1c = FUN_00f47380(local_1c);
    }
  }
  return local_1c & 0xffffff00;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_005b88d0 @ 0x005b88d0 (SporeApp(V2).c:212884) [frame]
int * FUN_005b88d0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_8[0] = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_8[1] = 0;
  FUN_005b8340(this,&param_1,piVar4,local_8);
  return (int *)(param_1 + 5);
}
#undef local_8

// FUN_005b8950 @ 0x005b8950 (SporeApp(V2).c:212920) [code_label, frame, regvars]
uint FUN_005b8950(int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_005b8b6e();
  extern uint LAB_005b8cbc();
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  undefined3 extraout_var;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FARR(float, [2], 0x30)
#define local_28 GHIDRA_FVAR(float *, 0x28)
#define local_24 GHIDRA_FVAR(float *, 0x24)
#define local_20 GHIDRA_FVAR(float *, 0x20)
#define local_14 GHIDRA_FVAR(float *, 0x14)
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FVAR(float *, 0xc)
  
  local_38 = (float)((uint)local_38 & 0xffff0000);
  FUN_004c3230(*(void **)(param_1 + 0x44),local_38);
  if (*(char *)(param_1 + 0x4c) == '\0') {
    bVar6 = FUN_005d4970(*(void **)(param_1 + 0x40));
    local_14 = (float *)CONCAT31(extraout_var,bVar6);
    if (bVar6 != 0) {
      FUN_005d1640(*(void **)(param_1 + 0x40));
      uVar2 = *(uint *)(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(*(int *)(uVar2 + 0xe8) + 0xdc0);
      uVar1 = *(undefined4 *)(*(int *)(uVar2 + 0xec) + 0xdc0);
      *(undefined1 *)(param_1 + 0x4c) = 1;
      *(undefined4 *)(param_1 + 0x54) = uVar1;
      return uVar2 & 0xffffff00;
    }
    return (uint)local_14 & 0xffffff00;
  }
  local_14 = (float *)0x0;
  local_10 = (float *)0x0;
  local_c = (float *)0x0;
  local_28 = (float *)0x0;
  local_24 = (float *)0x0;
  local_20 = (float *)0x0;
  local_40 = 0.0;
  eastl_sp_vector_allocator_DoInsertValue_013340(&local_14,(undefined4 *)0x0,&local_40);
  local_40 = 1.0;
  if (local_10 < local_c) {
    pfVar8 = local_10 + 1;
    if (local_10 != (float *)0x0) {
      *local_10 = 1.0;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(&local_14,local_10,&local_40);
    pfVar8 = local_10;
  }
  local_10 = pfVar8;
  local_40 = 0.0;
  if (local_24 < local_20) {
    pfVar8 = local_24 + 1;
    if (local_24 != (float *)0x0) {
      *local_24 = 0.0;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(&local_28,local_24,&local_40);
    pfVar8 = local_24;
  }
  local_24 = pfVar8;
  local_40 = 1.0;
  if (local_24 < local_20) {
    pfVar8 = local_24 + 1;
    if (local_24 != (float *)0x0) {
      *local_24 = 1.0;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(&local_28,local_24,&local_40);
    pfVar8 = local_24;
  }
  local_24 = pfVar8;
  bVar6 = FUN_005d4970(*(void **)(param_1 + 0x40));
  if (bVar6 == 0) {
    if ((local_28 != (float *)0x0) && (local_28[-1] != 0.0)) {
      FUN_00f47380((int)local_28);
    }
    if ((local_14 != (float *)0x0) && (local_14[-1] != 0.0)) {
      local_14 = (float *)FUN_00f47380((int)local_14);
    }
    return (uint)local_14 & 0xffffff00;
  }
  iVar7 = *(int *)(param_1 + 0x40);
  local_3c = *(int *)(iVar7 + 0xec);
  iVar3 = *(int *)(iVar7 + 0xe8);
  local_40 = 0.0;
  local_44 = 1.0;
  bVar5 = true;
  if (*(int *)(param_1 + 0x1c) == iVar3) {
    iVar7 = FUN_005d0ce0(iVar7);
    if (iVar7 == 0) goto LAB_005b8b6e;
    local_38 = *(float *)(iVar7 + 0xdc0);
    local_34 = *(undefined4 *)(iVar7 + 0xdc4);
    FUN_005cf110(*(void **)(param_1 + 0x40),local_30,iVar7);
    bVar4 = *(float *)(param_1 + 0x50) + 1.5258789e-05 < local_38;
    push_back_018070(&local_14,&local_38);
    push_back_018070(&local_28,local_30);
    local_44 = local_30[0] - 1.5258789e-05;
    if (bVar4) goto LAB_005b8b6e;
  }
  else {
    iVar7 = FUN_005d0d90(iVar7);
    if (iVar7 != 0) {
      local_38 = *(float *)(iVar7 + 0xdc0);
      local_34 = *(undefined4 *)(iVar7 + 0xdc4);
      FUN_005cf110(*(void **)(param_1 + 0x40),local_30,iVar7);
      bVar5 = local_38 < *(float *)(param_1 + 0x54) - 1.5258789e-05;
      push_back_018070(&local_14,&local_38);
      push_back_018070(&local_28,local_30);
      local_40 = local_30[0] + 1.5258789e-05;
    }
LAB_005b8b6e: ;
    pfVar8 = (float *)(iVar3 + 0xdc0);
    if (local_10 < local_c) {
      pfVar9 = local_10 + 1;
      if (local_10 != (float *)0x0) {
        *local_10 = *(float *)(param_1 + 0x50);
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_013340(&local_14,local_10,(float *)(param_1 + 0x50));
      pfVar9 = local_10;
    }
    local_10 = pfVar9;
    if (local_24 < local_20) {
      pfVar9 = local_24 + 1;
      if (local_24 != (float *)0x0) {
        *local_24 = *pfVar8;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_013340(&local_28,local_24,pfVar8);
      pfVar9 = local_24;
    }
    local_24 = pfVar9;
    pfVar8 = local_24;
    if (!bVar5) goto LAB_005b8cbc;
  }
  pfVar9 = (float *)(local_3c + 0xdc0);
  if (local_10 < local_c) {
    pfVar8 = local_10 + 1;
    if (local_10 != (float *)0x0) {
      *local_10 = *(float *)(param_1 + 0x54);
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(&local_14,local_10,(float *)(param_1 + 0x54));
    pfVar8 = local_10;
  }
  local_10 = pfVar8;
  if (local_24 < local_20) {
    pfVar8 = local_24 + 1;
    if (local_24 != (float *)0x0) {
      *local_24 = *pfVar9;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(&local_28,local_24,pfVar9);
    pfVar8 = local_24;
  }
LAB_005b8cbc: ;
  local_24 = pfVar8;
  FUN_005b8560(local_14,local_10);
  FUN_005b8560(local_28,local_24);
  FUN_005d1780(*(void **)(param_1 + 0x40),(int *)&local_14,(int *)&local_28);
  FUN_005d19e0(*(void **)(param_1 + 0x40),local_40,local_44);
  *(undefined4 *)(param_1 + 0x50) =
       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + 0xe8) + 0xdc0);
  *(undefined4 *)(param_1 + 0x54) =
       *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + 0xec) + 0xdc0);
  if ((local_28 != (float *)0x0) && (local_28[-1] != 0.0)) {
    FUN_00f47380((int)local_28);
  }
  if ((local_14 != (float *)0x0) && (local_14[-1] != 0.0)) {
    local_14 = (float *)FUN_00f47380((int)local_14);
  }
  return CONCAT31((int3)((uint)local_14 >> 8),1);
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_005b8da0 @ 0x005b8da0 (SporeApp(V2).c:213116) [frame, vcall_this]
void FUN_005b8da0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *this_00;
  int *piVar6;
  int *piVar7;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  piVar1 = *(int **)((int)param_1 + 0x344);
  piVar6 = *(int **)((int)param_1 + 0x340);
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = (int *)0x0;
  piVar4 = (int *)0x0;
  local_1c = this;
  for (; piVar6 != piVar1; piVar6 = piVar6 + 1) {
    piVar2 = (int *)*piVar6;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar7 = piVar4;
    if ((((uint)piVar2[0x372] >> 0xb & 1) != 0) && (iVar5 = FUN_004a9840((int)piVar2), iVar5 != 0))
    {
      local_20 = piVar2;
      if (piVar4 < local_c) {
        local_10 = piVar4 + 1;
        piVar7 = local_10;
        if (piVar4 != (int *)0x0) {
          *piVar4 = (int)piVar2;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(&local_14,piVar4,&local_20);
        piVar7 = local_10;
      }
    }
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
    piVar4 = piVar7;
  }
  local_20 = local_14;
  if (local_14 != piVar4) {
    local_24 = 0x20000000;
    do {
      piVar1 = (int *)*local_20;
      piStack_18 = piVar1;
      FUN_00438a40(param_1,piVar1);
      this_00 = FUN_004c44c0(*(void **)((int)this + 0x44),(int)piVar1,local_24);
      FUN_004cd020(this_00,0xa76db9a6);
      *(undefined1 *)(this_00 + 0x4b) = 1;
      piVar6 = FUN_005b88d0((void *)((int)this + 0x58),(uint *)&piStack_18);
      puVar3 = (undefined4 *)*piVar6;
      if (this_00 != puVar3) {
        (**(code **)this_00[0x2f])((void *)(this_00 + 0x2f));
        *piVar6 = (int)this_00;
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)(puVar3[0x2f] + 4))((void *)(puVar3 + 0x2f));
        }
      }
      FUN_00438700(param_1,piVar1);
      local_24 = local_24 + 1;
      local_20 = local_20 + 1;
      this = local_1c;
    } while (local_20 != local_10);
  }
  if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef piStack_18
#undef local_14
#undef local_10
#undef local_c

// FUN_005b8f20 @ 0x005b8f20 (SporeApp(V2).c:213199) [vcall_this]
undefined1 FUN_005b8f20(void *this, int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  
  puVar1 = *(undefined4 **)(param_1 + 0x344);
  uVar4 = 1;
  for (puVar5 = *(undefined4 **)(param_1 + 0x340); puVar5 != puVar1; puVar5 = puVar5 + 1) {
    piVar2 = (int *)*puVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    if ((((uint)piVar2[0x372] >> 0xb & 1) != 0) && (iVar3 = FUN_004a9840((int)piVar2), iVar3 != 0))
    {
      if (*(int *)((int)this + 0x6c) == 0) {
        FUN_005b8da0(this,*(void **)((int)this + 0x1c));
      }
      FUN_005b7f70(this,piVar2,1);
      uVar4 = 0;
    }
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  return uVar4;
}

// FUN_005b8fb0 @ 0x005b8fb0 (SporeApp(V2).c:213232) [ci_lift, frame, vcall_this]
#undef _DAT_015ea4c8
#define _DAT_015ea4c8 (*(undefined4 *)GIMG(0x15ea4c8))
void FUN_005b8fb0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x58);
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(int *)((int)param_1 + 0x1c) != 0) && (*(int *)((int)param_1 + 0x40) != 0)) {
    FUN_0041cb40(&local_24,(undefined4 *)(*(int *)((int)param_1 + 0x1c) + 0x60));
    iVar3 = *(int *)((int)param_1 + 0x1c);
    pfVar6 = (float *)&DAT_015134c8;
    if (iVar3 != *(int *)((int)*(void **)((int)param_1 + 0x40) + 0xe8)) {
      pfVar6 = (float *)&DAT_015134bc;
    }
    local_48 = local_8 * pfVar6[2] + local_14 * pfVar6[1] + local_20 * *pfVar6;
    local_44 = local_4 * pfVar6[2] + local_10 * pfVar6[1] + local_1c * *pfVar6;
    local_50 = 1.0 / SQRT(local_48 * local_48 + local_44 * local_44);
    local_4c = local_50 * 0.0;
    local_48 = local_48 * local_50;
    local_44 = local_44 * local_50;
    local_40 = *(float *)((int)param_1 + 0x80) - *(float *)(iVar3 + 0x48);
    local_3c = *(float *)((int)param_1 + 0x84) - *(float *)(iVar3 + 0x4c);
    local_38 = *(float *)((int)param_1 + 0x88) - *(float *)(iVar3 + 0x50);
    local_34 = local_4c;
    local_30 = local_48;
    local_2c = local_44;
    iVar3 = FUN_005ce270(*(void **)((int)param_1 + 0x40),iVar3);
    if (iVar3 != 0) {
      fVar9 = local_38 * local_44;
      fVar10 = local_3c * local_48;
      fVar11 = local_40 * local_4c;
      iVar3 = FUN_00401070();
      fVar9 = (fVar9 + fVar10 + fVar11) - *(float *)(iVar3 + 0x1c);
      local_50 = ABS(fVar9);
      fVar8 = FUN_005cd990(*(int *)((int)param_1 + 0x40));
      if (fVar8 + fVar8 < (float10)local_50) {
        if ((fVar9 <= 0.0) || (0x13 < *(uint *)(*(int *)((int)param_1 + 0x40) + 0xe0))) {
          if ((fVar9 < 0.0) && (2 < *(uint *)(*(int *)((int)param_1 + 0x40) + 0xe0))) {
            cVar1 = FUN_005b8f20(param_1,*(int *)((int)param_1 + 0x1c));
            if (cVar1 == '\0') {
              if (*(float *)((int)param_1 + 0x74) == 0.0) {
                *(undefined4 *)((int)param_1 + 0x74) = 0x3f800000;
                FUN_004a88d0(0xc355901a);
              }
            }
            else {
              uVar5 = FUN_005b7a40((int)param_1);
              FUN_005d3300(*(void **)((int)param_1 + 0x40),*(void **)((int)param_1 + 0x1c));
              *(undefined4 *)((int)param_1 + 0x1c) = uVar5;
              uVar5 = FUN_005b8950((int)param_1);
              if ((char)uVar5 == '\0') {
                FUN_005b7cf0((int)param_1);
              }
              iVar3 = *(int *)(*(int *)((int)param_1 + 0x40) + 0xe0);
              FUN_00572070(0xb07c3bbf,0x1e8bda2a,"creature_spine");
              FUN_00435f40(0xb07c3bbf,0xfdedb725,(float)iVar3 * 0.05,0);
              *(undefined4 *)((int)param_1 + 0x78) = *(undefined4 *)((int)param_1 + 0x8c);
              *(undefined1 *)((int)param_1 + 4) = 1;
            }
          }
        }
        else {
          cVar1 = (**(code **)(**(int **)((int)param_1 + 0x48) + 0x28))
                            ((void *)(*(int *)((int)param_1 + 0x48)), *(undefined4 *)((int)param_1 + 0x1c));
          if (cVar1 != '\0') {
            fVar9 = *(float *)(*(int *)((int)param_1 + 0x1c) + 0x1d8);
            FUN_005cd870(*(void **)((int)param_1 + 0x40),fVar9,fVar9,&fStack_54,&local_50);
            fVar8 = (float10)FUN_0069b760(&local_4c,&local_40,(float *)&DAT_01513350);
            if ((float10)DAT_01513340 < fVar8) {
              fVar8 = (float10)((float)fVar8 - _DAT_015ea4c8);
            }
            local_34 = (float)fVar8;
            if ((float)fVar8 <= fStack_54) {
              local_34 = fStack_54;
            }
            if (local_50 <= local_34) {
              local_34 = local_50;
            }
            FUN_00576b00(&local_24,(float *)&DAT_01513350);
            piVar4 = FUN_005d27e0(*(void **)((int)param_1 + 0x40),*(int **)((int)param_1 + 0x1c),
                                  &local_4c,&local_24);
            if (piVar4 != (int *)0x0) {
              *(undefined4 *)((int)param_1 + 0x74) = 0;
              FUN_005b7f70(param_1,*(void **)((int)param_1 + 0x1c),0);
              FUN_005b8310((int)param_1 + 0x58);
              *(int **)((int)param_1 + 0x1c) = piVar4;
              FUN_005b8950((int)param_1);
              iVar3 = *(int *)(*(int *)((int)param_1 + 0x40) + 0xe0);
              FUN_00572070(0xb07c3bbf,0x1e8bda2a,"creature_spine");
              FUN_00435f40(0xb07c3bbf,0xfdedb725,(float)iVar3 * 0.05,0);
              *(undefined4 *)((int)param_1 + 0x78) = *(undefined4 *)((int)param_1 + 0x8c);
              *(undefined1 *)((int)param_1 + 4) = 1;
            }
          }
        }
      }
      if (*(char *)((int)param_1 + 4) != '\0') {
        uVar2 = FUN_004adc40(*(int *)(*(int *)((int)param_1 + 0x1c) + 0x28));
        local_50 = (float)CONCAT31(GHIDRA_PART(uint3, local_50, 1),uVar2);
        FUN_004adc20(*(void **)(*(int *)((int)param_1 + 0x1c) + 0x28),0);
        iVar3 = 0;
        iVar7 = *(int *)((int)param_1 + 0x30) - *(int *)((int)param_1 + 0x2c) >> 2;
        if (0 < iVar7) {
          do {
            FUN_004890e0(*(void **)(*(int *)((int)param_1 + 0x2c) + iVar3 * 4),'\x01');
            FUN_00489ae0(*(void **)(*(int *)((int)param_1 + 0x2c) + iVar3 * 4));
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar7);
        }
        FUN_004adc20(*(void **)(*(int *)((int)param_1 + 0x1c) + 0x28),SUB41(local_50,0));
      }
    }
  }
  return;
}
#undef fStack_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_8
#undef local_4
#undef _DAT_015ea4c8

// FUN_005b94b0 @ 0x005b94b0 (SporeApp(V2).c:213376) [code_label, vcall_this]
undefined4 FUN_005b94b0(int param_1)
{
  extern uint LAB_005b9613();
  uint uVar1;
  void *this;
  undefined4 *puVar2;
  int *this_00;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if ((*(char *)(param_1 + 4) != '\0') || (*(char *)(param_1 + 0x89) != '\0')) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x24) + 0xdc8);
    if ((uVar1 >> 1 & 1) == 0) {
      if ((uVar1 >> 2 & 1) != 0) goto LAB_005b9613;
      if (*(char *)(param_1 + 0x89) == '\0') {
        puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
        if (puVar2 == (undefined4 *)0x0) {
          this_00 = (int *)0x0;
        }
        else {
          this_00 = (int *)FUN_0059d960(puVar2);
          if (this_00 != (int *)0x0) {
            (**(code **)(*this_00 + 4))((void *)(this_00));
          }
        }
        iVar5 = *(int *)(param_1 + 0x24);
        if (iVar5 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)(iVar5 + 0x28);
        }
        uVar4 = 0xda95baa5;
      }
      else {
        puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
        if (puVar2 == (undefined4 *)0x0) {
          this_00 = (int *)0x0;
        }
        else {
          this_00 = (int *)FUN_0059d960(puVar2);
          if (this_00 != (int *)0x0) {
            (**(code **)(*this_00 + 4))((void *)(this_00));
          }
        }
        iVar5 = *(int *)(param_1 + 0x24);
        if (iVar5 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = *(undefined4 *)(iVar5 + 0x28);
        }
        uVar4 = 0x8e04ce1a;
      }
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        this_00 = (int *)0x0;
      }
      else {
        this_00 = (int *)FUN_0059d960(puVar2);
        if (this_00 != (int *)0x0) {
          (**(code **)(*this_00 + 4))((void *)(this_00));
        }
      }
      iVar5 = *(int *)(param_1 + 0x24);
      if (iVar5 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(iVar5 + 0x28);
      }
      uVar4 = 0x428e920;
    }
    FUN_0059d840(this_00,uVar4,iVar5,uVar3,0,0,0,0,0xffffffff,0x3f800000);
    if (this_00 != (int *)0x0) {
      (**(code **)(*this_00 + 8))((void *)(this_00));
    }
  }
LAB_005b9613: ;
  this = *(void **)(*(int *)(param_1 + 0x24) + 0x33c);
  if (this != (void *)0x0) {
    FUN_0043a5e0(this,*(undefined4 *)(param_1 + 0x84),1,'\0','\x01');
  }
  FUN_004a6d20(*(void **)(param_1 + 0x24),(int *)(param_1 + 0x28),1,(void *)0x0,0,'\0','\x01','\x01'
              );
  uVar3 = FUN_004a6f10(*(int *)(param_1 + 0x24));
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_005ba060 @ 0x005ba060 (SporeApp(V2).c:213669)
undefined4 * FUN_005ba060(undefined4 *param_1)
{
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_LAB_013f7830;
  param_1[5] = &PTR_LAB_013f7820;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)((int)param_1 + 0x89) = 0;
  *(undefined1 *)((int)param_1 + 0x8a) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

// FUN_005ba0f0 @ 0x005ba0f0 (SporeApp(V2).c:213693)
undefined4 * FUN_005ba0f0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  FUN_0066aec0(param_1,*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2);
  FUN_004b2220(&param_1,*(int **)((int)this + 0x28),*(int **)((int)this + 0x2c),(int *)*puVar1);
  puVar1[1] = param_1;
  return puVar1;
}

// FUN_005ba140 @ 0x005ba140 (SporeApp(V2).c:213707) [vcall_this]
undefined4 * FUN_005ba140(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_013f7830;
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_013f7820;
  FUN_00453eb0((int *)((int)this + 0x28));
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x24) + 8))((void *)(*(int *)((int)this + 0x24)));
  }
  *(undefined ***)((int)this + 0x14) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005ba190 @ 0x005ba190 (SporeApp(V2).c:213726) [ci_lift, frame]
void FUN_005ba190_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0xa0);
  int *this_00;
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char cVar5;
  int *piVar6;
  float10 fVar7;
#define auStack_a0 GHIDRA_FARR(undefined1, [36], 0xa0)
#define puStack_7c GHIDRA_FVAR(undefined1 *, 0x7c)
#define puStack_78 GHIDRA_FVAR(undefined1 *, 0x78)
#define puStack_74 GHIDRA_FVAR(undefined1 *, 0x74)
#define auStack_6c GHIDRA_FARR(undefined1, [8], 0x6c)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_35 GHIDRA_FVAR(undefined1, 0x35)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FARR(undefined1, [12], 0x30)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_34 = *(int *)(*(int *)((int)this + 0x24) + 0x28);
  this_00 = (int *)((int)this + 0x28);
  piVar1 = (int *)((int)this + 0x24);
  FUN_00454280(this_00,*(int **)((int)this + 0x28),*(int **)((int)this + 0x2c));
  FUN_0048c790(*piVar1,this_00,'\0');
  uStack_64 = 0x5ba1ce;
  FUN_004a7f30((void *)*piVar1,this_00,'\0');
  iVar2 = *(int *)(*piVar1 + 0x33c);
  if (iVar2 != 0) {
    *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(iVar2 + 0x3c);
    FUN_0043a5e0(*(void **)(*piVar1 + 0x33c),2,1,'\0','\x01');
  }
  piVar3 = *(int **)((int)this + 0x2c);
  piVar6 = (int *)*this_00;
  if (piVar6 != piVar3) {
    do {
      if (*piVar6 == *piVar1) {
        if (piVar6 != piVar3) {
          piVar6 = FUN_005aa740(piVar6 + 1,piVar3,piVar6,piVar1);
        }
        break;
      }
      piVar6 = piVar6 + 1;
    } while (piVar6 != piVar3);
  }
  FUN_00454280(this_00,piVar6,piVar3);
  FUN_004961d0(*piVar1,this_00);
  iVar2 = *piVar1;
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(iVar2 + 0x48);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(iVar2 + 0x4c);
  uVar4 = *(undefined4 *)(iVar2 + 0x50);
  *(undefined4 *)((int)this + 0x54) = param_2;
  *(undefined4 *)((int)this + 0x5c) = param_4;
  *(undefined4 *)((int)this + 0x68) = uVar4;
  *(undefined4 *)((int)this + 0x58) = param_3;
  cVar5 = FUN_004adc40(local_34);
  if (cVar5 == '\0') {
    FUN_004a8860((void *)*piVar1,this_00);
  }
  FUN_004a7f30((void *)*piVar1,this_00,'\0');
  local_35 = FUN_0043bbc0(*piVar1);
  puStack_74 = (undefined1 *)0x5ba2b5;
  FUN_0041cb40(auStack_6c,(undefined4 *)(*piVar1 + 0xa8));
  puStack_74 = &local_35;
  puStack_78 = local_24;
  puStack_7c = local_30;
  FUN_0041cb40(auStack_a0,(undefined4 *)(*piVar1 + 0xa8));
  iVar2 = *piVar1;
  fVar7 = FUN_00490a70((int *)*piVar1,this_00,*(undefined4 *)(iVar2 + 0x48),
                       *(undefined4 *)(iVar2 + 0x4c),*(float *)(iVar2 + 0x50));
  if (fVar7 != (float10)-1.0) {
    *(undefined1 *)((int)this + 0x8a) = 1;
  }
  return;
}
#undef auStack_a0
#undef puStack_7c
#undef puStack_78
#undef puStack_74
#undef auStack_6c
#undef uStack_64
#undef local_35
#undef local_34
#undef local_30
#undef local_24

// FUN_005bc0f0 @ 0x005bc0f0 (SporeApp(V2).c:214764) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_005bc0f0_ghidra(void *this, double param_1_, double param_2_, undefined4 param_3)
{
  GHIDRA_FRAME(0x60);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  undefined4 stack0xffffff38;
  undefined4 stack0xffffff6c;
  char cVar1;
  undefined1 uVar2;
  uint in_EAX;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  float10 fVar8;
  float *pfVar9;
  undefined4 **ppuVar10;
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
  
  iVar5 = *(int *)((int)this + 0x24);
  if (iVar5 == 0) {
    return in_EAX & 0xffffff00;
  }
  if (((*(float *)((int)this + 0x54) != param_1) || (*(float *)((int)this + 0x58) != param_2)) &&
     (*(char *)((int)this + 4) == '\0')) {
    *(undefined1 *)((int)this + 4) = 1;
  }
  *(float *)((int)this + 0x54) = param_1;
  *(float *)((int)this + 0x58) = param_2;
  *(undefined4 *)((int)this + 0x5c) = param_3;
  local_54 = *(float *)(iVar5 + 0x48);
  iVar6 = *(int *)(iVar5 + 0x28);
  local_50 = *(float *)(iVar5 + 0x4c);
  local_4c = *(float *)(iVar5 + 0x50);
  piVar3 = (int *)FUN_0067dd10();
  ppuVar10 = &local_48;
  pfVar9 = &local_60;
  pvVar4 = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  FUN_007c4730(pvVar4,param_1,param_2,pfVar9,(float *)ppuVar10);
  local_60 = local_60 + *(float *)((int)this + 0x3c);
  fStack_5c = *(float *)((int)this + 0x40) + fStack_5c;
  fStack_58 = *(float *)((int)this + 0x44) + fStack_58;
  piVar3 = (int *)((int)this + 0x28);
  pvVar4 = (void *)FUN_004a3dc0(*(int *)((int)this + 0x24),piVar3);
  if (pvVar4 != (void *)0x0) {
    if (pvVar4 != (void *)(*(int **)((int)this + 0x24))[0xcf]) {
      fStack_30 = local_54 - fStack_3c;
      *(float *)((int)this + 0x60) = fStack_3c;
      fStack_2c = local_50 - fStack_38;
      *(float *)((int)this + 100) = fStack_38;
      fStack_28 = local_4c - fStack_34;
      *(float *)((int)this + 0x68) = fStack_34;
      FUN_004a29a0(*(int **)((int)this + 0x24),piVar3,pvVar4);
      *(float *)((int)this + 0x3c) = *(float *)((int)this + 0x3c) + fStack_30;
      *(float *)((int)this + 0x40) = fStack_2c + *(float *)((int)this + 0x40);
      *(float *)((int)this + 0x44) = fStack_28 + *(float *)((int)this + 0x44);
      FUN_004a7f30(*(void **)((int)this + 0x24),piVar3,'\0');
      pvVar4 = (void *)FUN_004a6d20(*(void **)((int)this + 0x24),piVar3,1,(void *)0x0,0,'\0','\x01',
                                    '\x01');
    }
    goto LAB_005bc5e3;
  }
  if ((*(uint *)((int)*(void **)((int)this + 0x24) + 0xdc8) >> 0xc & 1) != 0) {
    FUN_004a1070(*(void **)((int)this + 0x24));
  }
  iVar5 = FUN_005bb5a0(*(int **)((int)this + 0x24),piVar3,local_60,fStack_5c,fStack_58,local_48,
                       puStack_44,fStack_40);
  if (iVar6 != 0) {
    if ((iVar5 == 0) || (iVar6 = FUN_004ad450(iVar6), *(int *)(iVar6 + 0xc) == iVar5)) {
      iVar5 = *(int *)((int)this + 0x24);
      *(undefined1 *)(iVar5 + 0x3c9) = 1;
      iVar5 = *(int *)(iVar5 + 0x3e0);
      if (iVar5 != 0) {
        *(undefined1 *)(iVar5 + 0x3c9) = 1;
      }
    }
    else {
      FUN_0049c0f0(*(void **)((int)this + 0x24),0);
    }
  }
  if (*(int *)(*(int *)((int)this + 0x24) + 0x28) == 0) {
    fVar8 = (float10)4.0;
  }
  else {
    fVar8 = FUN_004adaa0(*(int *)(*(int *)((int)this + 0x24) + 0x28));
    fVar8 = fVar8 * (float10)0.667;
  }
  cVar1 = FUN_004982b0(*(void **)((int)this + 0x24),'\0',(float)fVar8,1);
  iVar5 = *(int *)((int)this + 0x24);
  *(float *)((int)this + 0x60) = *(float *)(iVar5 + 0x48);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(iVar5 + 0x4c);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(iVar5 + 0x50);
  if (cVar1 == '\0') {
    uVar2 = FUN_0043bbc0(iVar5);
    FUN_0041cb40(&stack0xffffff6c,(undefined4 *)(*(int *)((int)this + 0x24) + 0xa8));
    FUN_0041cb40(&stack0xffffff38,(undefined4 *)(*(int *)((int)this + 0x24) + 0xa8));
    fVar8 = FUN_00490a70(*(int **)((int)this + 0x24),piVar3,local_54,local_50,local_4c);
    if (fVar8 == (float10)-1.0) {
      if (*(char *)((int)this + 0x8a) != '\0') {
        FUN_004a88d0(DAT_015ea600);
        *(undefined1 *)((int)this + 0x8a) = 0;
      }
    }
    else if (*(char *)((int)this + 0x8a) == '\0') {
      FUN_004a88d0(DAT_015ea668);
      *(undefined1 *)((int)this + 0x8a) = 1;
    }
    if (((float)fVar8 != -1.0) && (0.01 < (float)fVar8)) {
      FUN_00448e90(*(void **)((int)this + 0x24),(float *)((int)this + 0x60),'\x01');
      FUN_0049c0f0(*(void **)((int)this + 0x24),uVar2);
      goto LAB_005bc44f;
    }
    FUN_00448e90(*(void **)((int)this + 0x24),&local_54,'\x01');
  }
  else {
LAB_005bc44f: ;
    FUN_00496300(*(void **)((int)this + 0x24),piVar3);
    FUN_004a7f30(*(void **)((int)this + 0x24),piVar3,'\0');
    FUN_004a6d20(*(void **)((int)this + 0x24),piVar3,1,(void *)0x0,0,'\0','\x01','\x01');
  }
  pvVar4 = (void *)(*(uint *)((int)*(void **)((int)this + 0x24) + 0xdc8) >> 0xf);
  if (((uint)pvVar4 & 1) != 0) {
    uVar7 = FUN_004a7f30(*(void **)((int)this + 0x24),piVar3,'\0');
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
LAB_005bc5e3: ;
  return CONCAT31((int3)((uint)pvVar4 >> 8),1);
}
#undef local_60
#undef fStack_5c
#undef fStack_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef puStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28

// FUN_005bc630 @ 0x005bc630 (SporeApp(V2).c:214906) [code_label, regvars, vcall_this]
undefined4 FUN_005bc630(int param_1)
{
  extern uint LAB_005bc786();
  char cVar1;
  undefined4 *puVar2;
  int *this;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (*(char *)(param_1 + 4) != '\0') {
    if (*(int *)(param_1 + 0x24) == 0) {
      if (*(int *)(*(int *)(param_1 + 0x1c) + 0x33c) == 0) goto LAB_005bc786;
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        this = (int *)0x0;
      }
      else {
        this = (int *)FUN_0059d960(puVar2);
        if (this != (int *)0x0) {
          (**(code **)(*this + 4))((void *)(this));
        }
      }
      iVar5 = *(int *)(param_1 + 0x1c);
      if (iVar5 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(iVar5 + 0x28);
      }
      uVar7 = 0x8e04ce1a;
    }
    else if (*(int *)(*(int *)(param_1 + 0x1c) + 0x33c) == 0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        this = (int *)0x0;
      }
      else {
        this = (int *)FUN_0059d960(puVar2);
        if (this != (int *)0x0) {
          (**(code **)(*this + 4))((void *)(this));
        }
      }
      iVar5 = *(int *)(param_1 + 0x1c);
      if (iVar5 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(iVar5 + 0x28);
      }
      uVar7 = 0x428e920;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        this = (int *)0x0;
      }
      else {
        this = (int *)FUN_0059d960(puVar2);
        if (this != (int *)0x0) {
          (**(code **)(*this + 4))((void *)(this));
        }
      }
      iVar5 = *(int *)(param_1 + 0x1c);
      if (iVar5 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(iVar5 + 0x28);
      }
      uVar7 = 0xda95baa5;
    }
    FUN_0059d840(this,uVar7,iVar5,uVar4,0,0,0,0,0xffffffff,0x3f800000);
    if (this != (int *)0x0) {
      (**(code **)(*this + 8))((void *)(this));
    }
  }
LAB_005bc786: ;
  if (*(int *)(param_1 + 0x3c) != *(int *)(param_1 + 0x40)) {
    iVar6 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
    iVar5 = 0;
    if (0 < iVar6) {
      do {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x3c) + iVar5 * 4) + 0xc))((void *)(*(int *)(*(int *)(param_1 + 0x3c) + iVar5 * 4)), 0);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar6);
    }
  }
  FUN_004a6f10(*(int *)(param_1 + 0x1c));
  cVar1 = Summ_HasFlag3B3C(*(int *)(param_1 + 0x1c));
  uVar3 = extraout_var;
  if (cVar1 != '\0') {
    FUN_0049cfd0(*(int *)(param_1 + 0x1c));
    uVar3 = extraout_var_00;
  }
  return CONCAT31(uVar3,1);
}

// FUN_005bc7f0 @ 0x005bc7f0 (SporeApp(V2).c:215010) [vcall_this]
void FUN_005bc7f0(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 0x1c);
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)((int)this + 0x1c) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  *(undefined4 *)((int)this + 0x50) = param_2;
  *(undefined4 *)((int)this + 100) = param_2;
  *(undefined4 *)((int)this + 0x54) = param_3;
  *(undefined4 *)((int)this + 0x68) = param_3;
  *(undefined4 *)((int)this + 0x58) = param_4;
  *(undefined4 *)((int)this + 0x6c) = param_4;
  if (*(int *)((int)this + 0x1c) != 0) {
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(*(int *)((int)this + 0x1c) + 0x33c);
  }
  *(undefined1 *)((int)this + 0x20) = 0;
  return;
}

// FUN_005bc860 @ 0x005bc860 (SporeApp(V2).c:215043)
undefined4 * FUN_005bc860(undefined4 *param_1)
{
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013f78d0;
  param_1[5] = &PTR_LAB_013f78c0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

// FUN_005bc8e0 @ 0x005bc8e0 (SporeApp(V2).c:215071)
void * FUN_005bc8e0(int param_1, void *param_2, int param_3)
{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,"Editor",0);
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}

// FUN_005bc930 @ 0x005bc930 (SporeApp(V2).c:215088) [ci_lift, vcall_unknown_this]
void FUN_005bc930_ghidra(undefined4 *param_1)
{
  void *_Src;
  void *_Dst;
  int iVar1;
  
  *param_1 = &PTR_LAB_013f78d0;
  param_1[5] = &PTR_LAB_013f78c0;
  _Src = (void *)param_1[0x10];
  _Dst = (void *)param_1[0xf];
  memcpy(_Dst,_Src,0);
  param_1[0x10] = param_1[0x10] + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar1 = param_1[0xf];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00453eb0(param_1 + 10);
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[5] = &PTR_FUN_013ec458;
  return;
}

// FUN_005bc9b0 @ 0x005bc9b0 (SporeApp(V2).c:215116)
int * FUN_005bc9b0(void *this, int *param_1)
{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != this) {
    iVar1 = param_1[1];
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    uVar4 = iVar1 - (int)pvVar2 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 2) < uVar4) {
      pvVar2 = FUN_005bc8e0(uVar4,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = pvVar2;
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 4);
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 4);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 2;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 4);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 2) * 4);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
  }
  return this;
}

// FUN_005bca80 @ 0x005bca80 (SporeApp(V2).c:215157)
undefined4 * FUN_005bca80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005bc930(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005bcaa0 @ 0x005bcaa0 (SporeApp(V2).c:215169) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_005bcaa0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0xb8);
  int *piVar1;
  int *this_00;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  void *this_01;
  int extraout_EAX;
  float10 fVar6;
#define auStack_b4 GHIDRA_FARR(undefined1, [36], 0xb4)
#define puStack_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define puStack_8c GHIDRA_FVAR(undefined1 *, 0x8c)
#define puStack_88 GHIDRA_FVAR(undefined1 *, 0x88)
#define auStack_80 GHIDRA_FARR(undefined1, [16], 0x80)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
  int iVar7;
#define local_4a GHIDRA_FARR(undefined1, [2], 0x4a)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FARR(int, [5], 0x38)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_48 = *(int *)(*(int *)((int)this + 0x1c) + 0x28);
  piVar1 = (int *)((int)this + 0x1c);
  if (local_48 != 0) {
    *(int *)(local_48 + 8) = *(int *)(local_48 + 8) + 1;
  }
  this_00 = (int *)((int)this + 0x28);
  FUN_00454280(this_00,*(int **)((int)this + 0x28),*(int **)((int)this + 0x2c));
  FUN_0048c790(*piVar1,this_00,'\0');
  piVar5 = *(int **)((int)this + 0x2c);
  piVar4 = (int *)*this_00;
  if (piVar4 != piVar5) {
    do {
      if (*piVar4 == *piVar1) {
        if (piVar4 != piVar5) {
          uStack_70 = 0x5bcb05;
          piVar4 = FUN_005aa740(piVar4 + 1,piVar5,piVar4,piVar1);
        }
        break;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != piVar5);
  }
  FUN_00454280(this_00,piVar4,piVar5);
  FUN_004961d0(*piVar1,this_00);
  iVar2 = local_48;
  cVar3 = FUN_004adc40(local_48);
  if (cVar3 == '\0') {
    FUN_004a8860((void *)*piVar1,this_00);
  }
  iVar7 = *piVar1;
  if ((*(uint *)(iVar7 + 0xdc8) >> 0xc & 1) == 0) {
    if (((*(uint *)(iVar7 + 0xdcc) >> 0xc & 1) != 0) || ((*(uint *)(iVar7 + 0xdcc) >> 0xd & 1) != 0)
       ) {
      piVar5 = FUN_004a37f0(local_38,*(void **)(iVar7 + 0x28),0x6027fb5a);
      FUN_005bc9b0((void *)((int)this + 0x3c),piVar5);
      if ((local_38[0] != 0) && (*(int *)(local_38[0] + -4) != 0)) {
        FUN_00f47380(local_38[0]);
      }
    }
    if ((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) == 0) {
      iVar7 = 0xf49e842;
      this_01 = (void *)FUN_0067cac0();
      FUN_0067c830(this_01,iVar7);
    }
  }
  FUN_004a7f30((void *)*piVar1,this_00,'\0');
  iVar7 = *piVar1;
  *(undefined4 *)((int)this + 0x5c) = param_2;
  *(undefined4 *)((int)this + 0x60) = param_3;
  local_44 = *(undefined4 *)(iVar7 + 0x48);
  local_40 = *(undefined4 *)(iVar7 + 0x4c);
  local_3c = *(undefined4 *)(iVar7 + 0x50);
  FUN_0041cb40(local_24,(undefined4 *)(iVar7 + 0x60));
  local_4a[0] = FUN_0043bbc0(*piVar1);
  puStack_88 = (undefined1 *)0x5bcc2b;
  FUN_0041cb40(auStack_80,(undefined4 *)(*piVar1 + 0xa8));
  puStack_88 = local_4a;
  puStack_8c = local_24;
  puStack_90 = &local_44;
  FUN_0041cb40(auStack_b4,(undefined4 *)(*piVar1 + 0xa8));
  iVar7 = *piVar1;
  fVar6 = FUN_00490a70((int *)*piVar1,this_00,*(undefined4 *)(iVar7 + 0x48),
                       *(undefined4 *)(iVar7 + 0x4c),*(float *)(iVar7 + 0x50));
  if ((float10)-1.0 < fVar6) {
    *(undefined1 *)((int)this + 0x70) = 1;
  }
  iVar7 = extraout_EAX;
  if (iVar2 != 0) {
    iVar7 = *(int *)(iVar2 + 8) + -1;
    *(int *)(iVar2 + 8) = iVar7;
    if (iVar7 == 0) {
      *(undefined4 *)(iVar2 + 8) = 1;
      iVar7 = (*(code *)**(undefined4 **)(iVar2 + 4))((void *)(iVar2 + 4));
    }
  }
  return CONCAT31((int3)((uint)iVar7 >> 8),1);
}
#undef auStack_b4
#undef puStack_90
#undef puStack_8c
#undef puStack_88
#undef auStack_80
#undef uStack_70
#undef local_4a
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_24

// FUN_005bccc0 @ 0x005bccc0 (SporeApp(V2).c:215277) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_005bccc0_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x1a8);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  extern uint LAB_005bd5b7();
  undefined4 stack0xfffffe88;
  undefined4 stack0xfffffe8c;
  void *this_00;
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  void *this_01;
  int iVar7;
  bool bVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
#define auStack_1a8 GHIDRA_FARR(undefined1, [28], 0x1a8)
#define uStack_18c GHIDRA_FVAR(undefined4, 0x18c)
  undefined4 *puVar12;
  float *pfVar13;
  float *pfVar14;
  undefined ***pppuVar15;
  undefined4 uVar16;
#define local_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define uStack_120 GHIDRA_FVAR(uint, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define pvStack_118 GHIDRA_FVAR(void *, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define pvStack_e8 GHIDRA_FVAR(void *, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define ppuStack_80 GHIDRA_FVAR(undefined **, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define local_34 GHIDRA_FARR(undefined1, [48], 0x34)
  
  *(float *)((int)this + 0x5c) = param_1;
  *(float *)((int)this + 0x60) = param_2;
  this_00 = *(void **)(*(int *)((int)this + 0x1c) + 0x28);
  if (this_00 != (void *)0x0) {
    *(int *)((int)this_00 + 8) = *(int *)((int)this_00 + 8) + 1;
  }
  iVar6 = *(int *)((int)this + 0x1c);
  local_100 = *(float *)(iVar6 + 0x48);
  local_fc = *(float *)(iVar6 + 0x4c);
  local_f8 = *(float *)(iVar6 + 0x50);
  FUN_0041cb40(local_34,(undefined4 *)(iVar6 + 0x60));
  piVar4 = (int *)FUN_0067dd10();
  pfVar13 = &local_10c;
  pfVar14 = &local_138;
  pvVar5 = (void *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
  FUN_007c4730(pvVar5,param_1,param_2,pfVar14,pfVar13);
  local_138 = *(float *)((int)this + 0x50) + local_138;
  fStack_134 = *(float *)((int)this + 0x54) + fStack_134;
  fStack_130 = *(float *)((int)this + 0x58) + fStack_130;
  uVar1 = *(uint *)(*(int *)((int)this + 0x1c) + 0xdc8);
  iVar6 = *(int *)(*(int *)((int)this + 0x1c) + 0x33c);
  uStack_120 = uStack_120 & 0xffffff00;
  cVar2 = FUN_004a0900(*(int **)((int)this + 0x1c),(undefined4 *)((int)this + 0x28));
  if (cVar2 == '\0') {
    fStack_12c = local_100;
    fStack_128 = local_fc;
    fStack_124 = local_f8;
    if ((uVar1 >> 0xc & 1) != 0) {
      *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 100);
      *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x68);
      *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x6c);
      pvVar5 = *(void **)((int)this + 0x40);
      pvStack_118 = *(void **)((int)this + 0x3c);
      memcpy(pvStack_118,pvVar5,0);
      *(int *)((int)this + 0x40) =
           *(int *)((int)this + 0x40) + ((int)pvVar5 - (int)pvStack_118 >> 2) * -4;
      iVar6 = *(int *)((int)this + 0x1c);
      if (((*(uint *)(iVar6 + 0xdcc) >> 0xc & 1) != 0) ||
         ((*(uint *)(iVar6 + 0xdcc) >> 0xd & 1) != 0)) {
        piVar4 = FUN_004a37f0(&fStack_f0,*(void **)(iVar6 + 0x28),0x6027fb5a);
        FUN_005bc9b0((void *)((int)this + 0x3c),piVar4);
        if ((fStack_f0 != 0.0) && (*(int *)((int)fStack_f0 + -4) != 0)) {
          FUN_00f47380((int)fStack_f0);
        }
      }
    }
    pvVar5 = *(void **)((int)this + 0x1c);
    if (*(int *)((int)pvVar5 + 0x33c) != 0) {
      FUN_00438a40(*(void **)((int)pvVar5 + 0x33c),pvVar5);
    }
    FUN_004a6690(*(void **)((int)this + 0x1c),(int *)((int)this + 0x28),0,1,'\x01');
    pvVar5 = *(void **)((int)*(void **)((int)this + 0x1c) + 0x18c);
    FUN_0044ae00(*(void **)((int)this + 0x1c),&fStack_98,0,'\0','\0');
    iVar6 = *(int *)((int)this + 0x1c);
    fStack_110 = (fStack_98 + fStack_8c) * 0.5 - *(float *)(iVar6 + 0x48);
    fStack_11c = (fStack_94 + fStack_88) * 0.5 - *(float *)(iVar6 + 0x4c);
    fVar10 = ((fStack_90 + fStack_84) * 0.5 + 0.02) - *(float *)(iVar6 + 0x50);
    fStack_f4 = fStack_134 + fStack_11c;
    fStack_114 = fStack_110 + local_138;
    pvStack_118 = (void *)ghidra_f2p((fStack_130 + fVar10));
    uStack_e4 = 0;
    fStack_f0 = fStack_114;
    fStack_ec = fStack_f4;
    pvStack_e8 = pvStack_118;
    FUN_01087820(pvVar5,&fStack_f0);
    uStack_b0 = 0x34000000;
    uStack_ac = 0x34000000;
    fStack_b8 = fStack_104 * 100.0 + ghidra_p2f((void *)(pvStack_118));
    uVar16 = 0;
    pppuVar15 = &ppuStack_80;
    fStack_bc = fStack_108 * 100.0 + fStack_f4;
    fStack_c0 = local_10c * 100.0 + fStack_114;
    uStack_b4 = 0;
    pfVar13 = &fStack_c0;
    ppuStack_80 = &PTR_FUN_013ef52c;
    iStack_50 = 0;
    fStack_54 = 3.40282e+38;
    uStack_7c = 0x7f7fffee;
    puVar12 = (undefined4 *)((int)pvVar5 + 0x1c);
    iVar6 = FUN_004ad450((int)this_00);
    this_01 = (void *)FUN_004b91c0(iVar6);
    FUN_01082b90(this_01,puVar12,pfVar13,pppuVar15,uVar16);
    bVar8 = false;
    if (iStack_50 != 0) {
      iVar6 = *(int *)(iStack_48 + 0x10);
      uStack_120 = CONCAT31(GHIDRA_PART(uint3, uStack_120, 1),1);
      iVar7 = FUN_004ad450((int)this_00);
      bVar8 = iVar6 + iStack_48 == *(int *)(iVar7 + 0xc);
      if (bVar8) {
        uStack_120 = uStack_120 & 0xffffff00;
      }
      iVar6 = *(int *)((int)pvVar5 + 0x58);
      fVar11 = 1.0 - fStack_54;
      fStack_12c = (fVar11 * *(float *)(iVar6 + 0x40) + fStack_54 * fStack_c0) - fStack_110;
      fStack_128 = (*(float *)(iVar6 + 0x44) * fVar11 + fStack_54 * fStack_bc) - fStack_11c;
      fStack_124 = (*(float *)(iVar6 + 0x48) * fVar11 + fStack_54 * fStack_b8) - fVar10;
    }
    iVar6 = *(int *)((int)this + 0x1c);
    *(bool *)(iVar6 + 0x3c9) = bVar8;
    iVar6 = *(int *)(iVar6 + 0x3e0);
    if (iVar6 != 0) {
      *(bool *)(iVar6 + 0x3c9) = bVar8;
    }
    FUN_004a7dd0(*(int *)((int)this + 0x1c));
    if ((char)uStack_120 == '\0') {
      fStack_110 = 1.0 / SQRT(local_138 * local_138 + fStack_134 * fStack_134);
      fStack_11c = fStack_134 * fStack_110;
      fStack_110 = fStack_110 * 0.0;
      fVar9 = FUN_004adaa0((int)this_00);
      fStack_114 = (float)fVar9;
      uStack_18c = 0x5bd2c9;
      FUN_0049bcc0(*(void **)((int)this + 0x1c),local_138,fStack_134,fStack_130,local_10c,fStack_108
                   ,fStack_104);
    }
    else {
      FUN_0041cb40(&stack0xfffffe88,(undefined4 *)(*(int *)((int)this + 0x1c) + 0xa8));
      uStack_18c = 0x5bd30e;
      FUN_0049fbd0(*(void **)((int)this + 0x1c));
    }
    iVar6 = *(int *)((int)this + 0x1c);
    fStack_12c = *(float *)(iVar6 + 0x48);
    fStack_128 = *(float *)(iVar6 + 0x4c);
    fStack_124 = *(float *)(iVar6 + 0x50);
    FUN_0041cb40(local_34,(undefined4 *)(iVar6 + 0x60));
    uVar3 = FUN_0043bbc0(*(int *)((int)this + 0x1c));
    FUN_0041cb40(&stack0xfffffe8c,(undefined4 *)(*(int *)((int)this + 0x1c) + 0xa8));
    FUN_0041cb40(auStack_1a8,(undefined4 *)(*(int *)((int)this + 0x1c) + 0xa8));
    fVar9 = FUN_00490a70(*(int **)((int)this + 0x1c),(int *)((int)this + 0x28),local_100,local_fc,
                         local_f8);
    if (*(int *)(*(int *)((int)this + 0x1c) + 0x28) != 0) {
      FUN_004adaa0(*(int *)(*(int *)((int)this + 0x1c) + 0x28));
    }
    if ((float)fVar9 <= -1.0) {
      if (*(char *)((int)this + 0x70) != '\0') {
        FUN_004a88d0(DAT_015ea87c);
        *(undefined1 *)((int)this + 0x70) = 0;
      }
    }
    else {
      FUN_0041cb40(&stack0xfffffe88,(undefined4 *)(*(int *)((int)this + 0x1c) + 0xa8));
      uStack_18c = 0x5bd428;
      FUN_0049fbd0(*(void **)((int)this + 0x1c));
      iVar6 = *(int *)((int)this + 0x1c);
      *(undefined1 *)(iVar6 + 0x3c9) = uVar3;
      iVar6 = *(int *)(iVar6 + 0x3e0);
      if (iVar6 != 0) {
        *(undefined1 *)(iVar6 + 0x3c9) = uVar3;
      }
      if (*(char *)((int)this + 0x70) == '\0') {
        FUN_004a88d0(DAT_015ea8e4);
        *(undefined1 *)((int)this + 0x70) = 1;
      }
    }
    FUN_004ad470(this_00,0);
    iVar6 = FUN_004ad450((int)this_00);
    SetDefaultFloorFilter(iVar6);
    iVar6 = FUN_004ad450((int)this_00);
    FUN_004b9420(iVar6);
    cVar2 = FUN_004adc40((int)this_00);
    if (cVar2 != '\0') {
      iVar6 = FUN_0044f220(*(int *)((int)this + 0x1c));
      iVar7 = FUN_0044f240(*(void **)((int)this + 0x1c));
      if (iVar7 != iVar6) {
        FUN_00439110(*(void **)((int)this + 0x1c),iVar7,'\x01','\x01','\0',0);
      }
    }
  }
  else {
    iVar7 = *(int *)(*(int *)((int)this + 0x1c) + 0x33c);
    if (((((iVar7 != 0) && (iVar7 != iVar6)) && (*(int *)(iVar7 + 0x3e0) != iVar6)) &&
        ((iVar7 != *(int *)((int)this + 0x24) &&
         (*(int *)(iVar7 + 0x3e0) != *(int *)((int)this + 0x24))))) &&
       ((*(uint *)(*(int *)((int)this + 0x1c) + 0xdc8) >> 0xc & 1) != 0)) {
      *(undefined1 *)((int)this + 0x20) = 1;
    }
    if ((*(int *)((int)this + 0x3c) != *(int *)((int)this + 0x40)) &&
       (iVar6 = *(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2, 0 < iVar6)) {
      iVar7 = 0;
      do {
        (**(code **)(**(int **)(*(int *)((int)this + 0x3c) + iVar7 * 4) + 0xc))((void *)(*(int *)(*(int *)((int)this + 0x3c) + iVar7 * 4)));
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar6);
    }
    *(float *)((int)this + 0x50) = fStack_cc + *(float *)((int)this + 0x50);
    *(float *)((int)this + 0x54) = fStack_c8 + *(float *)((int)this + 0x54);
    *(float *)((int)this + 0x58) = fStack_c4 + *(float *)((int)this + 0x58);
    uVar1 = *(uint *)(*(int *)((int)this + 0x1c) + 0xdcc);
    if ((uVar1 >> 0xc & 1) == 0) {
      if ((uVar1 >> 0xd & 1) == 0) goto LAB_005bd5b7;
      iVar6 = 0x25180ef4;
    }
    else {
      iVar6 = 0x7918a61c;
    }
    cVar2 = '\x01';
    pvVar5 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar5,iVar6,cVar2);
  }
LAB_005bd5b7: ;
  FUN_0044ede0(*(void **)((int)this + 0x1c));
  FUN_004a7f30(*(void **)((int)this + 0x1c),(int *)((int)this + 0x28),'\0');
  iVar6 = FUN_004a6d20(*(void **)((int)this + 0x1c),(int *)((int)this + 0x28),(char)uStack_120,
                       (void *)0x0,0,'\0','\x01','\x01');
  if (*(char *)((int)this + 4) == '\0') {
    *(undefined1 *)((int)this + 4) = 1;
  }
  if (this_00 != (void *)0x0) {
    iVar6 = *(int *)((int)this_00 + 8) + -1;
    *(int *)((int)this_00 + 8) = iVar6;
    if (iVar6 == 0) {
      *(undefined4 *)((int)this_00 + 8) = 1;
      iVar6 = (*(code *)**(undefined4 **)((int)this_00 + 4))((void *)((int)this_00 + 4));
    }
  }
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}
#undef auStack_1a8
#undef uStack_18c
#undef local_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef uStack_120
#undef fStack_11c
#undef pvStack_118
#undef fStack_114
#undef fStack_110
#undef local_10c
#undef fStack_108
#undef fStack_104
#undef local_100
#undef local_fc
#undef local_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef pvStack_e8
#undef uStack_e4
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef uStack_b4
#undef uStack_b0
#undef uStack_ac
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef ppuStack_80
#undef uStack_7c
#undef fStack_54
#undef iStack_50
#undef iStack_48
#undef local_34

// SP_cSPEditorManipulationTranslateCreature_Init @ 0x005bd750 (SporeApp(V2).c:215563) [vcall_this]
void SP_cSPEditorManipulationTranslateCreature_Init(void *this, int param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)((int)this + 0x1c);
  if (param_1 != iVar1) {
    if (param_1 != 0) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    }
    *(int *)((int)this + 0x1c) = param_1;
    if (iVar1 != 0) {
      iVar3 = *(int *)(iVar1 + 8) + -1;
      *(int *)(iVar1 + 8) = iVar3;
      if (iVar3 == 0) {
        *(undefined4 *)(iVar1 + 8) = 1;
        (*(code *)**(undefined4 **)(iVar1 + 4))((void *)(iVar1 + 4), 1);
      }
    }
  }
  piVar2 = *(int **)((int)this + 0x20);
  if (param_2 != piVar2) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
    }
    *(int **)((int)this + 0x20) = param_2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  return;
}

// FUN_005bd7c0 @ 0x005bd7c0 (SporeApp(V2).c:215600) [frame, vcall_this]
float * FUN_005bd7c0(void *this, float *param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x38);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  int *piVar1;
  void *this_00;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  piVar1 = (int *)FUN_0067dd10();
  pfVar7 = &local_1c;
  pfVar6 = &local_28;
  this_00 = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  FUN_007c4730(this_00,param_2,param_3,pfVar6,pfVar7);
  fVar4 = -local_28;
  fVar2 = -fStack_24;
  fVar5 = 1.0;
  fStack_34 = 1.0;
  fStack_30 = 0.0;
  fStack_2c = 0.0;
  fVar3 = 1.0 / SQRT(fVar2 * fVar2 + fVar4 * fVar4);
  fVar3 = ABS((fVar3 * 0.0 + fVar2 * fVar3) * 0.0 + fVar3 * fVar4);
  if (fVar3 < 0.5) {
    if (((0.0 < local_28) && (fStack_24 < 0.0)) || ((local_28 < 0.0 && (0.0 < fStack_24)))) {
      fVar5 = -1.0;
    }
    fStack_34 = fVar3 * 2.0;
    fStack_2c = fStack_34 * 0.0;
    fStack_30 = -fVar5 * fStack_34 + fVar5;
  }
  fVar3 = *(float *)((int)this + 0x3c);
  fVar2 = *(float *)((int)this + 0x40);
  fVar4 = *(float *)((int)this + 0x44);
  *param_1 = fVar3;
  param_1[2] = fVar4;
  fVar5 = local_1c * fStack_34 + fStack_18 * fStack_30 + fStack_14 * fStack_2c;
  param_1[1] = fVar2;
  if ((fVar5 != 0.0) &&
     (fVar5 = -((fStack_20 * fStack_2c + fStack_24 * fStack_30 + fStack_34 * local_28 +
                -(fVar3 * fStack_34 + fVar2 * fStack_30 + fVar4 * fStack_2c)) / fVar5), 0.0 <= fVar5
     )) {
    *param_1 = 0.0;
    param_1[1] = fStack_18 * fVar5 + fStack_24;
    param_1[2] = fStack_14 * fVar5 + fStack_20;
    return param_1;
  }
  fVar5 = (fStack_18 + local_1c) * 0.0 + fStack_14;
  if ((fVar5 != 0.0) &&
     (fVar3 = -(((fStack_24 + local_28) * 0.0 + ((fVar2 + fVar3) * -0.0 - fVar4) + fStack_20) /
               fVar5), 0.0 <= fVar3)) {
    *param_1 = 0.0;
    param_1[1] = fStack_18 * fVar3 + fStack_24;
    param_1[2] = fStack_14 * fVar3 + fStack_20;
  }
  return param_1;
}
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef local_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef fStack_18
#undef fStack_14

// FUN_005bdad0 @ 0x005bdad0 (SporeApp(V2).c:215671) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_005bdad0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_013f796c;
  param_1[5] = &PTR_LAB_013f795c;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x15]);
  iVar1 = param_1[9];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 8))();
  }
  iVar1 = param_1[7];
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 8) + -1;
    *(int *)(iVar1 + 8) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + 8) = 1;
      (*(code *)**(undefined4 **)(iVar1 + 4))((void *)(iVar1 + 4), 1);
    }
  }
  param_1[5] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_005bdb60 @ 0x005bdb60 (SporeApp(V2).c:215703) [ci_lift, unknown_ret]
undefined4 FUN_005bdb60_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
  if ((uint *)(piVar2 + 4) != (uint *)0x0) {
    uVar1 = *param_3;
    piVar2[5] = param_3[1];
    piVar2[4] = uVar1;
    piVar2[6] = param_3[2];
    piVar2[7] = param_3[3];
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005bdbf0 @ 0x005bdbf0 (SporeApp(V2).c:215734) [code_label]
undefined4 * FUN_005bdbf0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_005bdc45();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_005bdc45;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_005bdc45: ;
  FUN_005bdb60(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_005bdca0 @ 0x005bdca0 (SporeApp(V2).c:215777)
undefined4 * FUN_005bdca0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013f796c;
  param_1[5] = &PTR_LAB_013f795c;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  puVar1 = param_1 + 0x13;
  param_1[0x14] = puVar1;
  *puVar1 = puVar1;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0x7f7fffff;
  param_1[0x1a] = 0x7f7fffff;
  param_1[0x1b] = 0x7f7fffff;
  param_1[0x1c] = 0xff7fffff;
  param_1[0x1d] = 0xff7fffff;
  param_1[0x1e] = 0xff7fffff;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

// FUN_005bdd70 @ 0x005bdd70 (SporeApp(V2).c:215817)
undefined4 * FUN_005bdd70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005bdad0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005bdd90 @ 0x005bdd90 (SporeApp(V2).c:215829) [frame]
undefined4 * FUN_005bdd90(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_005bdb60(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_005bdb60(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_005bdb60(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_005bdbf0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_005bde60 @ 0x005bde60 (SporeApp(V2).c:215860)
void FUN_005bde60(int param_1)
{
  int *piVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24) >> 2;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      FUN_00488980(*(undefined4 **)(*(int *)(param_1 + 0x24) + iVar3 * 4));
      piVar1 = *(int **)(*(int *)(param_1 + 0x24) + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        FUN_00488900(piVar1);
        FUN_00f47380((int)piVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  _Src = *(void **)(param_1 + 0x28);
  _Dst = *(void **)(param_1 + 0x24);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_005bded0 @ 0x005bded0 (SporeApp(V2).c:215891) [frame]
int * FUN_005bded0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_10 = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_c = local_10;
  local_8 = local_10;
  local_4 = local_10;
  FUN_005bdd90(this,&param_1,piVar4,&local_10);
  return (int *)(param_1 + 5);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_005bdf70 @ 0x005bdf70 (SporeApp(V2).c:215932) [frame, vcall_this]
void FUN_005bdf70(void *this, float *param_1, float *param_2, float *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0xb8);
  int *this_00;
  undefined4 uVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(void *, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define auStack_50 GHIDRA_FARR(ushort, [2], 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define aiStack_3c GHIDRA_FARR(int, [4], 0x3c)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  *param_2 = 3.4028235e+38;
  param_2[1] = 3.4028235e+38;
  param_2[2] = 3.4028235e+38;
  param_2[3] = -3.4028235e+38;
  param_2[4] = -3.4028235e+38;
  param_2[5] = -3.4028235e+38;
  *param_3 = 3.4028235e+38;
  param_3[1] = 3.4028235e+38;
  param_3[2] = 3.4028235e+38;
  param_3[3] = -3.4028235e+38;
  param_3[4] = -3.4028235e+38;
  param_3[5] = -3.4028235e+38;
  local_98 = this;
  if (param_4 != (undefined4 *)0x0) {
    FUN_00454280(param_4,(int *)*param_4,(int *)param_4[1]);
  }
  local_60 = FUN_004accf0(*(int *)((int)this + 0x1c));
  local_a0 = 0;
  if (0 < local_60) {
    do {
      this_00 = (int *)FUN_004accb0(*(void **)((int)this + 0x1c),local_a0);
      local_9c = this_00;
      if (this_00 != (int *)0x0) {
        (**(code **)(*this_00 + 4))((void *)(this_00));
      }
      uVar1 = FUN_00435d40((int)this_00);
      if (((char)uVar1 != '\0') && (uVar2 = FUN_004a6270((uint)this_00), (char)uVar2 == '\0')) {
        piStack_64 = this_00;
        pfVar3 = (float *)FUN_005bded0((void *)((int)this + 0x48),(uint *)&piStack_64);
        fStack_5c = *pfVar3 + *param_1;
        fStack_58 = pfVar3[1] + param_1[1];
        fStack_54 = pfVar3[2] + param_1[2];
        uStack_40 = 0x3f800000;
        uStack_94 = DAT_015eac00;
        uStack_90 = DAT_015eac04;
        aiStack_3c[1] = DAT_015eabf8;
        uStack_8c = DAT_015eac08;
        aiStack_3c[0] = DAT_015eabf4;
        uStack_70 = DAT_015eac0c;
        aiStack_3c[2] = DAT_015eabfc;
        uStack_2c = DAT_015eac04;
        uStack_6c = DAT_015eac10;
        aiStack_3c[3] = DAT_015eac00;
        uStack_28 = DAT_015eac08;
        uStack_20 = DAT_015eac10;
        uStack_68 = DAT_015eac14;
        uStack_24 = DAT_015eac0c;
        uStack_1c = DAT_015eac14;
        piVar5 = this_00 + 0x18;
        piVar6 = aiStack_3c;
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar6 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar6 = piVar6 + 1;
        }
        auStack_50[0] = 6;
        auStack_50[1] = 2;
        uStack_88 = 0x7f7fffff;
        uStack_84 = 0x7f7fffff;
        uStack_80 = 0x7f7fffff;
        fStack_b8 = 3.4028235e+38;
        fStack_b4 = 3.4028235e+38;
        fStack_b0 = 3.4028235e+38;
        uStack_7c = 0xff7fffff;
        uStack_78 = 0xff7fffff;
        uStack_74 = 0xff7fffff;
        fStack_ac = -3.4028235e+38;
        fStack_a8 = -3.4028235e+38;
        fStack_a4 = -3.4028235e+38;
        fStack_4c = fStack_5c;
        fStack_48 = fStack_58;
        fStack_44 = fStack_54;
        if (((uint)this_00[0x372] >> 7 & 1) == 0) {
          pfVar3 = FUN_0044ae00(this_00,auStack_18,1,'\x01','\0');
          fStack_ac = pfVar3[3];
          fStack_a8 = pfVar3[4];
          fStack_a4 = pfVar3[5];
          fStack_b8 = *pfVar3;
          fStack_b4 = pfVar3[1];
          fStack_b0 = pfVar3[2];
          FUN_00409dd0(&fStack_b8,auStack_50);
        }
        else {
          FUN_005ce680(*(void **)((int)local_98 + 0x20),(float)this_00[0x76],(byte *)auStack_50,
                       &fStack_b8);
        }
        if (*param_2 <= param_2[3]) {
          if (fStack_b8 < *param_2) {
            *param_2 = fStack_b8;
          }
          if (param_2[3] < fStack_ac) {
            param_2[3] = fStack_ac;
          }
          if (fStack_b4 < param_2[1]) {
            param_2[1] = fStack_b4;
          }
          if (param_2[4] <= fStack_a8 && fStack_a8 != param_2[4]) {
            param_2[4] = fStack_a8;
          }
          if (fStack_b0 < param_2[2]) {
            param_2[2] = fStack_b0;
          }
          if (param_2[5] <= fStack_a4 && fStack_a4 != param_2[5]) {
            param_2[5] = fStack_a4;
          }
        }
        else {
          *param_2 = fStack_b8;
          param_2[1] = fStack_b4;
          param_2[3] = fStack_ac;
          param_2[4] = fStack_a8;
          param_2[2] = fStack_b0;
          param_2[5] = fStack_a4;
        }
        if (((uint)this_00[0x372] >> 7 & 1) != 0) {
          if (*param_3 <= param_3[3]) {
            if (fStack_b8 < *param_3) {
              *param_3 = fStack_b8;
            }
            if (param_3[3] < fStack_ac) {
              param_3[3] = fStack_ac;
            }
            if (fStack_b4 < param_3[1]) {
              param_3[1] = fStack_b4;
            }
            if (param_3[4] <= fStack_a8 && fStack_a8 != param_3[4]) {
              param_3[4] = fStack_a8;
            }
            if (fStack_b0 < param_3[2]) {
              param_3[2] = fStack_b0;
            }
            if (param_3[5] <= fStack_a4 && fStack_a4 != param_3[5]) {
              param_3[5] = fStack_a4;
            }
          }
          else {
            *param_3 = fStack_b8;
            param_3[1] = fStack_b4;
            param_3[3] = fStack_ac;
            param_3[4] = fStack_a8;
            param_3[2] = fStack_b0;
            param_3[5] = fStack_a4;
          }
        }
        if (param_4 != (undefined4 *)0x0) {
          piVar5 = (int *)param_4[1];
          if (piVar5 < (int *)param_4[2]) {
            param_4[1] = piVar5 + 1;
            if (piVar5 != (int *)0x0) {
              *piVar5 = (int)this_00;
              (**(code **)(*this_00 + 4))((void *)(this_00));
            }
          }
          else {
            FUN_00454ee0(param_4,piVar5,(int *)&local_9c);
            this_00 = local_9c;
          }
        }
      }
      if (this_00 != (int *)0x0) {
        (**(code **)(*this_00 + 8))((void *)(this_00));
      }
      local_a0 = local_a0 + 1;
      this = local_98;
    } while ((int)local_a0 < local_60);
  }
  return;
}
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef piStack_64
#undef local_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef auStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef uStack_40
#undef aiStack_3c
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef auStack_18

// FUN_005be500 @ 0x005be500 (SporeApp(V2).c:216153) [ci_lift, frame, vcall_this]
undefined4 FUN_005be500_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x60);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
  float *pfVar4;
  float *pfVar5;
  void *pvVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
#define local_60 GHIDRA_FVAR(void *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar10 = 0;
  if ((*(uint *)((int)this + 0x1c) != 0) && (*(int *)((int)this + 0x20) != 0)) {
    FUN_005bd7c0(this,&local_38,param_1,param_2);
    fVar15 = local_38 - *(float *)((int)this + 0x3c);
    fVar16 = local_34 - *(float *)((int)this + 0x40);
    local_60 = (void *)ghidra_f2p((ghidra_p2f((void *)(local_30)) - *(float *)((int)this + 0x44)));
    local_50 = 3.4028235e+38;
    local_4c = 0x7f7fffff;
    local_44 = 0xff7fffff;
    local_48 = 3.4028235e+38;
    local_40 = 0xff7fffff;
    local_18 = 3.4028235e+38;
    local_3c = 0xff7fffff;
    local_5c = 0xff7fffff;
    local_14 = 3.4028235e+38;
    local_c = 0xff7fffff;
    local_58 = 0xff7fffff;
    local_10 = 0x7f7fffff;
    local_54 = 0xff7fffff;
    local_8 = -3.4028235e+38;
    local_4 = -3.4028235e+38;
    local_2c = (int *)0x0;
    local_28 = (int *)0x0;
    local_24 = 0;
    local_38 = fVar15;
    local_34 = fVar16;
    local_30 = local_60;
    FUN_005bdf70(this,&local_38,&local_50,&local_18,&local_2c);
    local_34 = 0.0;
    local_30 = (void *)0x0;
    fVar14 = FUN_004adaa0(*(int *)((int)this + 0x1c));
    param_2 = (float)(fVar14 * (float10)0.5);
    fVar14 = FUN_004adb00(*(int *)((int)this + 0x1c));
    param_1 = (float)fVar14;
    fVar14 = FUN_004adb40(*(int *)((int)this + 0x1c));
    piVar12 = local_2c;
    if (-param_2 <= local_14) {
      fVar18 = local_34;
      if (param_2 < local_8) {
        fVar18 = -(local_8 - param_2);
      }
    }
    else {
      fVar18 = -(local_14 + param_2);
    }
    if (local_4 <= (float)fVar14) {
      pvVar6 = local_30;
      if (local_48 < param_1) {
        pfVar5 = (float *)((int)this + 0x6c);
        if (param_1 < *(float *)((int)this + 0x6c) || param_1 == *(float *)((int)this + 0x6c)) {
          pfVar5 = &param_1;
        }
        param_2 = *pfVar5;
        pfVar4 = &param_2;
        if (*pfVar5 <= local_48) {
          pfVar4 = &local_48;
        }
        pvVar6 = (void *)ghidra_f2p((*pfVar4 - local_48));
      }
    }
    else {
      pvVar6 = (void *)ghidra_f2p(-(local_4 - (float)fVar14));
    }
    *(undefined4 *)((int)this + 0x70) = local_44;
    *(undefined4 *)((int)this + 0x74) = local_40;
    *(undefined4 *)((int)this + 0x78) = local_3c;
    *(float *)((int)this + 100) = local_50;
    *(undefined4 *)((int)this + 0x68) = local_4c;
    *(float *)((int)this + 0x6c) = local_48;
    *(float *)((int)this + 0x68) = *(float *)((int)this + 0x68) + fVar18;
    *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 100);
    *(float *)((int)this + 0x6c) = *(float *)((int)this + 0x6c) + ghidra_p2f((void *)(pvVar6));
    fVar17 = ghidra_p2f((void *)(pvVar6)) + ghidra_p2f((void *)(local_60));
    iVar8 = (int)local_28 - (int)local_2c >> 2;
    *(float *)((int)this + 0x74) = *(float *)((int)this + 0x74) + fVar18;
    *(undefined4 *)((int)this + 0x70) = *(undefined4 *)((int)this + 0x70);
    *(float *)((int)this + 0x78) = *(float *)((int)this + 0x78) + ghidra_p2f((void *)(pvVar6));
    param_1 = fVar15;
    if (0 < iVar8) {
      do {
        param_2 = (float)piVar12[iVar10];
        pfVar5 = (float *)FUN_005bded0((void *)((int)this + 0x48),(uint *)&param_2);
        local_38 = *pfVar5 + param_1;
        local_34 = pfVar5[1] + fVar18 + fVar16;
        local_30 = (void *)ghidra_f2p((pfVar5[2] + fVar17));
        FUN_00448e90((void *)piVar12[iVar10],&local_38,'\x01');
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar8);
    }
    uVar3 = FUN_004adc40(*(int *)((int)this + 0x1c));
    FUN_004adc20(*(void **)((int)this + 0x1c),0);
    param_2 = 0.0;
    iVar10 = *(int *)((int)this + 0x28) - *(int *)((int)this + 0x24) >> 2;
    if (0 < iVar10) {
      do {
        iVar8 = (int)param_2 * 4;
        pvVar6 = (void *)FUN_007f99a0(*(int *)(*(int *)((int)this + 0x24) + iVar8));
        local_60 = pvVar6;
        if (pvVar6 != (void *)0x0) {
          local_5c = *(undefined4 *)((int)pvVar6 + 0xa8);
          local_58 = *(undefined4 *)((int)pvVar6 + 0xac);
          local_54 = *(undefined4 *)((int)pvVar6 + 0xb0);
          local_50 = *(float *)((int)pvVar6 + 0xb4);
          local_4c = *(undefined4 *)((int)pvVar6 + 0xb8);
          local_48 = *(float *)((int)pvVar6 + 0xbc);
          local_38 = *(float *)((int)pvVar6 + 0xc0);
          local_34 = *(float *)((int)pvVar6 + 0xc4);
          local_30 = *(void **)((int)pvVar6 + 200);
          FUN_005bded0((void *)((int)this + 0x48),(uint *)&local_60);
          FUN_0049fbd0(pvVar6);
        }
        FUN_004890e0(*(void **)(*(int *)((int)this + 0x24) + iVar8),'\x01');
        FUN_00489ae0(*(void **)(*(int *)((int)this + 0x24) + iVar8));
        param_2 = (float)((int)param_2 + 1);
      } while ((int)param_2 < iVar10);
    }
    FUN_004adc20(*(void **)((int)this + 0x1c),uVar3);
    uVar9 = 0;
    param_2 = (float)FUN_004accf0(*(int *)((int)this + 0x1c));
    if (0 < (int)param_2) {
      do {
        iVar10 = FUN_004accb0(*(void **)((int)this + 0x1c),uVar9);
        *(undefined4 *)(iVar10 + 0x54) = *(undefined4 *)(iVar10 + 0x48);
        *(undefined4 *)(iVar10 + 0x58) = *(undefined4 *)(iVar10 + 0x4c);
        *(undefined4 *)(iVar10 + 0x5c) = *(undefined4 *)(iVar10 + 0x50);
        puVar11 = (undefined4 *)(iVar10 + 0x60);
        puVar13 = (undefined4 *)(iVar10 + 0x84);
        for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar13 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        }
        uVar9 = uVar9 + 1;
        puVar11 = (undefined4 *)(iVar10 + 0xa8);
        puVar13 = (undefined4 *)(iVar10 + 0xcc);
        for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar13 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        }
      } while ((int)uVar9 < (int)param_2);
    }
    if (*(char *)((int)this + 4) == '\0') {
      *(undefined1 *)((int)this + 4) = 1;
    }
    uVar7 = FUN_004a6d20(*(void **)(*(int *)((int)this + 0x20) + 0xe8),(int *)0x0,0,(void *)0x0,0,
                         '\0','\x01','\x01');
    piVar2 = local_28;
    piVar1 = local_2c;
    for (piVar12 = local_2c; piVar12 < piVar2; piVar12 = piVar12 + 1) {
      if ((int *)*piVar12 != (int *)0x0) {
        uVar7 = (**(code **)(*(int *)*piVar12 + 8))((void *)(*piVar12));
      }
    }
    if ((piVar1 != (int *)0x0) && (piVar1[-1] != 0)) {
      uVar7 = FUN_00f47380((int)piVar1);
    }
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  return *(uint *)((int)this + 0x1c) & 0xffffff00;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// thunk_FUN_00828250 @ 0x? (SporeApp(V2).c:216361)
uint thunk_FUN_00828250(int param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00828250(param_1);
  return uVar1;
}

// FUN_005bed80 @ 0x005bed80 (SporeApp(V2).c:216372)
undefined4 * FUN_005bed80(undefined4 *param_1)
{
  FUN_00801280(param_1);
  *param_1 = &PTR_thunk_FUN_00c6a960_013f7a20;
  param_1[1] = &PTR_LAB_013f7a10;
  param_1[0x1e] = &PTR_LAB_013f79f4;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_00827fc0(param_1,L"RolloverEditorMessage",0x40464100);
  return param_1;
}

// thunk_FUN_00828740 @ 0x? (SporeApp(V2).c:216390)
void thunk_FUN_00828740(int param_1)
{
  FUN_00828740(param_1);
  return;
}

// FUN_005bedf0 @ 0x005bedf0 (SporeApp(V2).c:216399)
uint FUN_005bedf0(int param_1)
{
  void *this;
  char cVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)FUN_00828250(param_1);
  cVar1 = (char)piVar2;
  if (cVar1 != '\0') {
    this = (void *)(param_1 + 0xc);
    piVar3 = cSPUILayout_FindWindowByID(this,0,'\x01');
    *(int **)(param_1 + 0x80) = piVar3;
    piVar2 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      piVar2 = cSPUILayout_FindWindowByID(this,0x125f2c4f,'\x01');
      *(int **)(param_1 + 0x84) = piVar2;
      piVar2 = cSPUILayout_FindWindowByID(this,0x70524f6b,'\x01');
      *(int **)(param_1 + 0x88) = piVar2;
      piVar2 = cSPUILayout_FindWindowByID(this,-0x4da0d207,'\x01');
      *(int **)(param_1 + 0x8c) = piVar2;
    }
    *(undefined1 *)(param_1 + 0x90) = 0;
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),cVar1);
}

// FUN_005bee70 @ 0x005bee70 (SporeApp(V2).c:216429)
void FUN_005bee70(int param_1)
{
  *(undefined1 *)(param_1 + 0x90) = 1;
  FUN_00828be0(param_1);
  return;
}

// FUN_005bee80 @ 0x005bee80 (SporeApp(V2).c:216439) [vcall_this]
void FUN_005bee80(int param_1)
{
  if ((*(char *)(param_1 + 0x90) == '\0') && (*(int *)(param_1 + 0x80) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x80) + 0x7c))((void *)(*(int *)(param_1 + 0x80)), 1,0);
  }
  return;
}

// FUN_005beeb0 @ 0x005beeb0 (SporeApp(V2).c:216450) [regvars, vcall_this]
uint FUN_005beeb0(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if ((*(char *)(param_1 + 0x90) == '\0') && (*(int *)(param_1 + 0x80) != 0)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x80) + 0x28))((void *)(*(int *)(param_1 + 0x80)));
    return uVar1 & 1;
  }
  return in_EAX & 0xffffff00;
}
