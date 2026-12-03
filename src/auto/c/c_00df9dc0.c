/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00df9dc0 @ 0x00df9dc0 (SporeApp(V2).c:1580343) [vcall_this]
void FUN_00df9dc0(void *this, int param_1, undefined4 param_2)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x48),(&DAT_0147ebd8)[param_1],'\x01');
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,param_2);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,1);
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0x48),(&DAT_0147ebe4)[param_1],'\x01');
  if (piVar1 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00df9e4e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  return;
}

// FUN_00df9e60 @ 0x00df9e60 (SporeApp(V2).c:1580367) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
undefined4 FUN_00df9e60_ghidra(void *param_1)
{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)((int)param_1 + 0x2c) != 0) {
    iVar2 = *(int *)((int)param_1 + 0x2c) + -1;
    *(int *)((int)param_1 + 0x2c) = iVar2;
    *(undefined4 *)((int)param_1 + 0x20) =
         *(undefined4 *)(*(int *)((int)param_1 + 0xc) + 0x20 + iVar2 * 0x24);
    FUN_00df97e0((int)param_1);
    FUN_00df9c80(param_1,*(int *)(*(int *)((int)param_1 + 0xc) +
                                 *(int *)((int)param_1 + 0x2c) * 0x24));
    if ((*(int *)((int)param_1 + 0x20) == 2) && (*(char *)((int)param_1 + 0x7c) == '\0')) {
      FUN_00df9e60(param_1);
    }
    if (*(int *)((int)param_1 + 0x20) == 1) {
      piVar3 = (int *)FUN_0067dd00();
      cVar1 = (**(code **)(*piVar3 + 0x54))((void *)(piVar3));
      if ((cVar1 == '\0') && (*(int *)(DAT_016a1344 + 0x1f8) == 0)) {
        FUN_00df9e60(param_1);
      }
    }
    *(undefined1 *)((int)param_1 + 0x7e) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  return (undefined4)FUN_00df9ad0((int)param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00df9ef0 @ 0x00df9ef0 (SporeApp(V2).c:1580401) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00df9ef0_ghidra(void *param_1)
{
  int *piVar1;
  
  if (*(uint *)((int)param_1 + 0x2c) <
      (*(int *)((int)param_1 + 0x10) - *(int *)((int)param_1 + 0xc)) / 0x24 - 1U) {
    while( true ) {
      *(int *)((int)param_1 + 0x2c) = *(int *)((int)param_1 + 0x2c) + 1;
      *(undefined4 *)((int)param_1 + 0x20) =
           *(undefined4 *)
            (*(int *)((int)param_1 + 0xc) + 0x20 + *(int *)((int)param_1 + 0x2c) * 0x24);
      FUN_00df97e0((int)param_1);
      FUN_00df9c80(param_1,*(int *)(*(int *)((int)param_1 + 0xc) +
                                   *(int *)((int)param_1 + 0x2c) * 0x24));
      if (*(int *)((int)param_1 + 0x20) == 3) {
        piVar1 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0x48),0x5951103,'\x01');
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,*(char *)((int)param_1 + 0x7d) == '\0');
        }
      }
      if (((*(int *)((int)param_1 + 0x20) != 2) || (*(char *)((int)param_1 + 0x7c) != '\0')) &&
         ((*(int *)((int)param_1 + 0x20) != 4 || (*(char *)((int)param_1 + 0x7d) != '\0')))) break;
      if ((*(int *)((int)param_1 + 0x10) - *(int *)((int)param_1 + 0xc)) / 0x24 - 1U <=
          *(uint *)((int)param_1 + 0x2c)) {
        return GHIDRA_UNKNOWN_RET;
      }
    }
    *(undefined1 *)((int)param_1 + 0x7e) = 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00df9fc0 @ 0x00df9fc0 (SporeApp(V2).c:1580436) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00df9fc0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  void *this;
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  this = (void *)((int)param_1 + 0x48);
  piVar3 = cSPUILayout_FindWindowByID(this,0x5951103,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,*(char *)((int)param_1 + 0x7d) == '\0');
  }
  piVar3 = cSPUILayout_FindWindowByID(this,0x6451156,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,*(int *)((int)param_1 + 0xa4) == 0);
  }
  piVar3 = cSPUILayout_FindWindowByID(this,0x7ca46c1,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,*(int *)((int)param_1 + 0xa4) != 0);
  }
  piVar3 = cSPUILayout_FindWindowByID(this,0x7cd1558,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,*(char *)((int)param_1 + 0x7f) == '\0');
  }
  piVar3 = cSPUILayout_FindWindowByID(this,0x7cd1559,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,*(undefined1 *)((int)param_1 + 0x7f));
  }
  piVar3 = cSPUILayout_FindWindowByID(this,0x5400fa5,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,*(undefined1 *)((int)param_1 + 0x7f));
  }
  piVar3 = cSPUILayout_FindWindowByID(this,0x7cce848,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,*(char *)((int)param_1 + 0x7f) == '\0');
  }
  piVar3 = cSPUILayout_FindWindowByID(this,0x7cd0034,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,*(undefined1 *)((int)param_1 + 0x7f));
  }
  piVar3 = cSPUILayout_FindWindowByID(this,0x7ccc2a4,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,*(undefined1 *)((int)param_1 + 0x7f));
  }
  piVar3 = cSPUILayout_FindWindowByID(this,0x7ee01a0,'\x01');
  if (piVar3 != (int *)0x0) {
    cVar1 = FUN_00eed840((undefined4 *)((int)param_1 + 0xa4));
    if (cVar1 == '\0') {
      cVar1 = FUN_00eed970((undefined4 *)((int)param_1 + 0xa4),(int *)((int)param_1 + 0x8c));
      if (cVar1 == '\0') {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      }
      else {
        SP_cString_cString_df0910(aiStack_14,0x3dade1bb,0x7ec9f8b);
        iVar7 = *piVar3;
        uVar4 = SP_cString_c_str((int)aiStack_14);
        (**(code **)(iVar7 + 0x80))(uVar4);
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
        SP_cString_cString(aiStack_14);
      }
    }
    else {
      SP_cString_cString_df0910(aiStack_14,0x3dade1bb,0x7ec9f8c);
      iVar7 = *piVar3;
      uVar4 = SP_cString_c_str((int)aiStack_14);
      (**(code **)(iVar7 + 0x80))(uVar4);
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      SP_cString_cString(aiStack_14);
    }
  }
  uVar8 = 0;
  piVar3 = (int *)((int)param_1 + 0xc0);
  do {
    piVar5 = cSPUILayout_FindWindowByID(this,(&DAT_0147ebc0)[uVar8],'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,*piVar3 == 0);
    }
    piVar5 = cSPUILayout_FindWindowByID(this,(&DAT_0147ebcc)[uVar8],'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,*piVar3 != 0);
    }
    piVar5 = cSPUILayout_FindWindowByID(this,(&DAT_0147ebe4)[uVar8],'\x01');
    if (piVar5 != (int *)0x0) {
      if (uVar8 < *(uint *)((int)param_1 + 0x30)) {
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
        FUN_00df9850(param_1,uVar8);
        FUN_00df9dc0(param_1,uVar8,(uint)*(byte *)(piVar3 + 8));
      }
      else {
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
      }
    }
    uVar8 = uVar8 + 1;
    piVar3 = piVar3 + 0xe;
  } while (uVar8 < 3);
  iVar7 = *(int *)((int)param_1 + 0x30);
  uStack_18 = uStack_18 & 0xffffff00;
  if (iVar7 != 0) {
    pcVar6 = (char *)((int)param_1 + 0xe0);
    do {
      if (*pcVar6 == '\0') {
        uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),1);
      }
      pcVar6 = pcVar6 + 0x38;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  piVar3 = cSPUILayout_FindWindowByID(this,0x7ccc115,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,uStack_18);
  }
  iVar7 = *(int *)((int)param_1 + 0x20);
  uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),1);
  if (iVar7 == 1) {
    uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),*(int *)((int)param_1 + 0x8c) != 0);
  }
  else if (iVar7 == 2) {
    uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),*(int *)((int)param_1 + 0xa4) != 0);
  }
  else if ((iVar7 == 3) && (*(char *)((int)param_1 + 0x7f) != '\0')) {
    uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),
                         *(int *)((int)param_1 + 0x168) != *(int *)((int)param_1 + 0x16c));
  }
  bVar2 = FUN_00ec4320(*(int *)(DAT_016c7aa4 + 0x1c));
  if (bVar2) {
    uStack_18 = uStack_18 & 0xffffff00;
  }
  FUN_00df9b30(param_1,uStack_18);
  return;
}
#undef uStack_18
#undef aiStack_14
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00dfa370 @ 0x00dfa370 (SporeApp(V2).c:1580577)
void FUN_00dfa370(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00dd9190();
  FUN_00ddb760(piVar1);
  if (DAT_016a0fb8 < DAT_016a0fc8) {
    iVar2 = FUN_00a68fb0(&DAT_01601760,DAT_016a0fc8 - DAT_016a0fb8);
    for (iVar2 = iVar2 + DAT_016a0fb8; iVar2 != 0; iVar2 = iVar2 + -1) {
      piVar1 = (int *)FUN_00dd9190();
      FUN_00ddbe40(piVar1);
    }
  }
  return;
}

// FUN_00dfa3c0 @ 0x00dfa3c0 (SporeApp(V2).c:1580597)
void FUN_00dfa3c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        puVar2 = param_2;
        puVar3 = param_4;
        for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      param_2 = param_2 + 0xe;
      param_4 = param_4 + 0xe;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00dfa400 @ 0x00dfa400 (SporeApp(V2).c:1580627)
int * FUN_00dfa400(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 << 5,"Simulator",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x20 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_00dfa460 @ 0x00dfa460 (SporeApp(V2).c:1580647) [ci_lift, code_label, frame, unknown_ret, vcall_this]
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#undef DAT_016a1344
#define DAT_015da7c4 (*(int *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(int *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(int *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(int *)GIMG(0x15da7d0))
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
undefined4 FUN_00dfa460_ghidra(void *this, undefined4 *param_1, uint param_2_)
{
  GHIDRA_FRAME(0x50);
  undefined1 param_2 = (undefined1)param_2_;
  extern uint LAB_00ad0e52();
  void *pvVar1;
  int *piVar2;
  int *piVar3;
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(void *, 0x44)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_37 GHIDRA_FVAR(undefined1, 0x37)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00de53d0(DAT_016a1344,'\0');
  local_4c = (int *)0x0;
  FUN_006447c0('\0',&local_4c);
  local_4c[9] = DAT_015da7c4;
  local_4c[10] = DAT_015da7c8;
  local_4c[0xb] = DAT_015da7cc;
  local_4c[0xc] = DAT_015da7d0;
  *(undefined1 *)(local_4c + 0xd) = 0;
  *(undefined1 *)((int)local_4c + 0x36) = 0;
  FUN_00644b10(&local_48);
  local_44 = this;
  local_3c = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Sporepedia",0);
  piVar3 = local_4;
  piVar2 = local_4c;
  pvVar1 = DAT_016a1344;
  if (local_3c == (undefined4 *)0x0) {
    local_3c = (undefined4 *)0x0;
  }
  else {
    local_3c[1] = &PTR_FUN_013ec458;
    local_3c[2] = 0;
    *local_3c = &PTR_FUN_0147dbfc;
    local_3c[1] = &PTR_LAB_0149bac8;
    local_3c[3] = pvVar1;
    *(undefined1 *)(local_3c + 4) = 0;
  }
  if (this == (void *)0x0) {
    local_10 = 0;
  }
  else {
    local_10 = (int)this + 8;
  }
  local_30 = *param_1;
  local_2c = param_1[1];
  local_28 = param_1[2];
  local_48 = 0x32ece105;
  local_18 = &LAB_00ad0e52;
  local_37 = 1;
  local_24 = param_2;
  if (local_4c != local_4) {
    if (local_4c != (int *)0x0) {
      (**(code **)(*local_4c + 4))((void *)(local_4c));
    }
    local_4 = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  FUN_0064a990(&local_48);
  FUN_00ef7d90();
  FUN_00644b60((int)&local_48);
  if (local_4c != (int *)0x0) {
    (**(code **)(*local_4c + 8))((void *)(local_4c));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_3c
#undef local_37
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_10
#undef local_4
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#undef DAT_016a1344
#define DAT_015da7c4 (*(undefined4 *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(uint *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(uint *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(uint *)GIMG(0x15da7d0))
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00dfa5c0 @ 0x00dfa5c0 (SporeApp(V2).c:1580725) [ci_lift, code_label, frame, unknown_ret, vcall_this]
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#undef DAT_016a1344
#define DAT_015da7c4 (*(int *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(int *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(int *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(int *)GIMG(0x15da7d0))
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
undefined4 FUN_00dfa5c0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00ad0e52();
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(void *, 0x44)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  *(int **)((int)this + 0x34) = param_1;
  FUN_00de53d0(DAT_016a1344,'\0');
  param_1 = (int *)0x0;
  FUN_006447c0('\0',&param_1);
  param_1[9] = DAT_015da7c4;
  param_1[10] = DAT_015da7c8;
  param_1[0xb] = DAT_015da7cc;
  param_1[0xc] = DAT_015da7d0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  FUN_00644b10(&local_48);
  local_44 = this;
  local_3c = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Sporepedia",0);
  piVar4 = local_4;
  piVar3 = param_1;
  pvVar2 = DAT_016a1344;
  if (local_3c == (undefined4 *)0x0) {
    local_3c = (undefined4 *)0x0;
  }
  else {
    local_3c[1] = &PTR_FUN_013ec458;
    local_3c[2] = 0;
    *local_3c = &PTR_FUN_0147dbfc;
    local_3c[1] = &PTR_LAB_0149bac8;
    local_3c[3] = pvVar2;
    *(undefined1 *)(local_3c + 4) = 0;
  }
  local_10 = (int)this + 8;
  puVar1 = (undefined4 *)((int)this + *(int *)((int)this + 0x34) * 0x38 + 0xc0);
  local_48 = -0xda510cf;
  local_18 = &LAB_00ad0e52;
  local_30 = *puVar1;
  local_2c = puVar1[1];
  local_28 = puVar1[2];
  local_24 = 0;
  if (param_1 != local_4) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    local_4 = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  FUN_0064a990(&local_48);
  FUN_00644b60((int)&local_48);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))((void *)(param_1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef local_44
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_10
#undef local_4
#undef DAT_015da7c4
#undef DAT_015da7c8
#undef DAT_015da7cc
#undef DAT_015da7d0
#undef DAT_016a1344
#define DAT_015da7c4 (*(undefined4 *)GIMG(0x15da7c4))
#define DAT_015da7c8 (*(uint *)GIMG(0x15da7c8))
#define DAT_015da7cc (*(uint *)GIMG(0x15da7cc))
#define DAT_015da7d0 (*(uint *)GIMG(0x15da7d0))
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00dfa710 @ 0x00dfa710 (SporeApp(V2).c:1580796) [vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00dfa710(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  
  piVar1 = (int *)((int)this + 0x84);
  if ((int *)*piVar1 != (int *)0x0) {
    (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 1);
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if ((param_1 != '\0') && (piVar2 = *(int **)(DAT_016a1344 + 0x15c), piVar2 != (int *)0x0)) {
    piVar3 = (int *)*piVar1;
    if (piVar3 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    cVar4 = (**(code **)(*piVar2 + 8))((void *)(piVar2), 0x4827b9d4,0,piVar1);
    if (cVar4 != '\0') {
                    // WARNING: Could not recover jumptable at 0x00dfa789. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
      return;
    }
  }
  return;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00dfa790 @ 0x00dfa790 (SporeApp(V2).c:1580832) [vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00dfa790(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  
  piVar1 = (int *)((int)this + 0x88);
  if ((int *)*piVar1 != (int *)0x0) {
    (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 1);
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if ((param_1 != '\0') && (piVar2 = *(int **)(DAT_016a1344 + 0x15c), piVar2 != (int *)0x0)) {
    piVar3 = (int *)*piVar1;
    if (piVar3 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    cVar4 = (**(code **)(*piVar2 + 8))((void *)(piVar2), 0x139f4a74,0,piVar1);
    if (cVar4 != '\0') {
                    // WARNING: Could not recover jumptable at 0x00dfa809. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
      return;
    }
  }
  return;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00dfa810 @ 0x00dfa810 (SporeApp(V2).c:1580868) [ci_lift, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00dfa810_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  FUN_00de5470(DAT_016a1344,'\x01');
  uVar3 = 0;
  do {
    piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x48),*(int *)((int)&DAT_015a4318 + uVar3),'\x01');
    if (piVar1 != (int *)0x0) {
      if (DAT_016a1344 == (void *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (int)DAT_016a1344 + 4;
      }
      piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x48),*(int *)((int)&DAT_015a4318 + uVar3),'\x01');
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), iVar2);
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x80);
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 1: ;
  case 2: ;
  case 4: ;
  case 5: ;
  case 7: ;
    break;
  default: ;
    if (*(int **)(param_1 + 0x84) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x84) + 0xc))((void *)(*(int *)(param_1 + 0x84)), 1);
      piVar1 = *(int **)(param_1 + 0x84);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x84) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0xa4) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  return;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00dfa930 @ 0x00dfa930 (SporeApp(V2).c:1580925) [ci_lift, frame, global_type_by_use, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00dfa930_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  char cVar2;
  char *pcVar3;
  undefined *puVar4;
  int *piVar5;
  char cVar6;
#define local_19 GHIDRA_FVAR(undefined1, 0x19)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FARR(undefined1, [16], 0x14)
#define local_4 GHIDRA_FVAR(ushort, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  piVar5 = DAT_015fd91c;
  cVar6 = '\x01';
  if (DAT_015fd91c != (int *)0x0) {
    cVar2 = (**(code **)(*DAT_015fd91c + 0x24))((void *)(DAT_015fd91c), 0x806dbba,&local_18);
    if ((cVar2 != '\0') && (*(short *)((int)local_18 + 0x12) == 1)) {
      pcVar3 = (char *)FUN_0041e920(local_18);
      cVar6 = *pcVar3;
    }
  }
  if ((*(int *)(DAT_016a1344 + 0x1f8) == 1) && (cVar6 != '\0')) {
    local_4 = 0;
    local_18 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, local_18, 1),1);
    local_19 = 0;
    local_2 = 0;
    FUN_00422e20(local_14,&local_19);
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x806dbba,local_14);
    if ((local_4 & 4) != 0) {
      FUN_0093db80(local_14,'\0');
    }
    cVar6 = '\0';
    puVar4 = FUN_006b1f90();
    FUN_006b1d50(piVar5,(int)puVar4,cVar6);
  }
  else {
    local_18 = (undefined4 *)((uint)GHIDRA_PART(uint3, local_18, 1) << 8);
  }
  piVar5 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x48),0x806e700,'\x01');
  puVar1 = local_18;
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,local_18);
  }
  piVar5 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x48),0x806e720,'\x01');
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,puVar1);
  }
  return;
}
#undef local_19
#undef local_18
#undef local_14
#undef local_4
#undef local_2
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00dfaa40 @ 0x00dfaa40 (SporeApp(V2).c:1580980)
int FUN_00dfaa40(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x10);
    if ((2 < (int)(*(int *)(param_1 + 0x18) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x24;
    param_3 = param_3 + 0x24;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00dfaa90 @ 0x00dfaa90 (SporeApp(V2).c:1581001)
undefined4 * FUN_00dfaa90(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x24;
    puVar2 = param_3 + -9;
    *puVar2 = *(undefined4 *)(param_2 + -0x24);
    param_3[-8] = *(undefined4 *)(param_2 + -0x20);
    param_3[-7] = *(undefined4 *)(param_2 + -0x1c);
    *(undefined1 *)(param_3 + -6) = *(undefined1 *)(param_2 + -0x18);
    if ((undefined4 *)(param_2 + -0x14) != param_3 + -5) {
      FUN_00423650(param_3 + -5,*(void **)(param_2 + -0x14),*(undefined2 **)(param_2 + -0x10));
    }
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00dfaaf0 @ 0x00dfaaf0 (SporeApp(V2).c:1581029)
void FUN_00dfaaf0(uint param_1, uint param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x44) {
    FUN_00f280f0((int *)(param_1 + 4));
  }
  return;
}

// FUN_00dfab20 @ 0x00dfab20 (SporeApp(V2).c:1581040) [ci_lift, code_label, frame, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_016a1344
#undef DAT_016c7aa4
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00dfab20_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00dfabd0();
  extern uint LAB_00dfac40();
  void *this_00;
  bool bVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  bVar1 = FUN_00ec4320(*(int *)(DAT_016c7aa4 + 0x1c));
  if (bVar1) {
    param_1 = param_1 & 0xffffff00;
  }
  this_00 = (void *)((int)this + 0x48);
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x733ebd5,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,param_1);
  }
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x7c4f832,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,param_1);
  }
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x73bba58,'\x01');
  SP_cString_cString_df0910(aiStack_14,0x3dade1bb,0x7eb5184);
  if (piVar3 != (int *)0x0) {
    if (*(int *)(DAT_016a1344 + 0x1f8) == 0) {
      piVar4 = (int *)FUN_0067dd00();
      cVar2 = (**(code **)(*piVar4 + 0x54))((void *)(piVar4));
      if (cVar2 != '\0') goto LAB_00dfabd0;
      cVar2 = '\0';
    }
    else {
LAB_00dfabd0: ;
      cVar2 = '\x01';
    }
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,cVar2);
    if (cVar2 == '\0') {
      uVar5 = SP_cString_c_str((int)aiStack_14);
      cVar2 = (char)uVar5;
    }
    else {
      cVar2 = 'h';
    }
    FUN_00806de0(piVar3,cVar2);
  }
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x74d0932,'\x01');
  if (piVar3 != (int *)0x0) {
    if (*(int *)(DAT_016a1344 + 0x1f8) == 0) {
      piVar4 = (int *)FUN_0067dd00();
      cVar2 = (**(code **)(*piVar4 + 0x54))((void *)(piVar4));
      if (cVar2 != '\0') goto LAB_00dfac40;
      cVar2 = '\0';
    }
    else {
  LAB_00dfac40: ;
      cVar2 = '\x01';
    }
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,cVar2);
    if (cVar2 == '\0') {
      uVar5 = SP_cString_c_str((int)aiStack_14);
      cVar2 = (char)uVar5;
    }
    else {
      cVar2 = 'h';
    }
    FUN_00806de0(piVar3,cVar2);
  }
  if ((char)param_1 != '\0') {
    FUN_00dfa930((int)this);
  }
  return (undefined4)SP_cString_cString(aiStack_14);
  return GHIDRA_UNKNOWN_RET;
}
#undef aiStack_14
#undef DAT_016a1344
#undef DAT_016c7aa4
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00dfaca0 @ 0x00dfaca0 (SporeApp(V2).c:1581118) [ci_lift]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00dfaca0_ghidra(void *this, undefined4 *param_1)
{
  uint uVar1;
  
  *(undefined4 *)((int)this + 0x20) = 8;
  *(undefined4 *)((int)this + 0x24) = 9;
  *(undefined4 *)((int)this + 0x98) = *param_1;
  *(undefined4 *)((int)this + 0x9c) = param_1[1];
  *(undefined4 *)((int)this + 0xa0) = param_1[2];
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  FUN_00dfab20(this,0);
  uVar1 = FUN_00ec5a60(*(void **)(DAT_016c7aa4 + 0x1c),param_1);
  if ((char)uVar1 == '\0') {
    *(undefined4 *)((int)this + 0x8c) = 0;
    *(undefined4 *)((int)this + 0x98) = 0;
    *(undefined4 *)((int)this + 0x90) = 0;
    *(undefined4 *)((int)this + 0x9c) = 0;
    *(undefined4 *)((int)this + 0x94) = 0;
    *(undefined4 *)((int)this + 0xa0) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
    FUN_00dfab20(this,1);
    *(undefined1 *)((int)this + 0x7e) = 1;
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00dfad50 @ 0x00dfad50 (SporeApp(V2).c:1581149) [ci_lift]
void FUN_00dfad50_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  void *this_00;
  char cVar2;
  undefined *puVar3;
  char cVar4;
  
  *(undefined4 *)((int)this + 0x20) = 9;
  FUN_00dfab20(this,0);
  *(undefined4 *)((int)this + 0xb0) = *param_1;
  *(undefined4 *)((int)this + 0xb4) = param_1[1];
  *(undefined4 *)((int)this + 0xb8) = param_1[2];
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x28) = 10;
  puVar1 = FUN_00ef19f0();
  *puVar1 = *(undefined4 *)((int)this + 0x8c);
  puVar1[1] = *(undefined4 *)((int)this + 0x90);
  puVar1[2] = *(undefined4 *)((int)this + 0x94);
  puVar1[3] = *param_1;
  puVar1[4] = param_1[1];
  cVar4 = '\x01';
  puVar1[5] = param_1[2];
  puVar1[6] = 0;
  puVar3 = &DAT_01654c10;
  puVar1[7] = 0;
  cVar2 = '\x01';
  puVar1[8] = 0;
  this_00 = (void *)FUN_00b3d410();
  FUN_00e3e350(this_00,cVar2,puVar3,cVar4);
  return;
}

// FUN_00dfae00 @ 0x00dfae00 (SporeApp(V2).c:1581187)
void * FUN_00dfae00(void *this, int *param_1)
{
  FUN_006b5430(this,param_1);
  if (param_1 + 5 != (int *)((int)this + 0x14)) {
    FUN_00423650((int *)((int)this + 0x14),(void *)param_1[5],(undefined2 *)param_1[6]);
  }
  *(int *)((int)this + 0x24) = param_1[9];
  *(int *)((int)this + 0x28) = param_1[10];
  if (param_1 + 0xb != (int *)((int)this + 0x2c)) {
    FUN_00423650((int *)((int)this + 0x2c),(void *)param_1[0xb],(undefined2 *)param_1[0xc]);
  }
  return this;
}

// FUN_00dfae50 @ 0x00dfae50 (SporeApp(V2).c:1581204) [ci_lift, unknown_ret]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
undefined4 FUN_00dfae50_ghidra(void *param_1)
{
  FUN_00df9ad0((int)param_1);
  FUN_00dfab20(param_1,0);
  *(undefined4 *)((int)param_1 + 0x20) = 10;
  *(undefined1 *)((int)param_1 + 0x80) = 1;
  *(undefined4 *)((int)param_1 + 0x28) = 10;
  FUN_00810590((void *)(DAT_016a1344 + 0x144),0);
  FUN_00df9be0((int)param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00dfae90 @ 0x00dfae90 (SporeApp(V2).c:1581219) [ci_lift, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00dfae90_ghidra(int param_1)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  do {
    piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x48),*(int *)((int)&DAT_015a4318 + uVar2),'\x01');
    if (piVar1 != (int *)0x0) {
      if (DAT_016a1344 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = DAT_016a1344 + 4;
      }
      piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x48),*(int *)((int)&DAT_015a4318 + uVar2),'\x01');
      (**(code **)(*piVar1 + 0x104))((void *)(piVar1), iVar3);
    }
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x80);
  FUN_00e01350(*(void **)(DAT_016a1344 + 0x184),0);
  piVar1 = cSPUILayout_FindWindowByID((void *)(DAT_016a1344 + 0x144),0x615a5ff,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  FUN_00dfa930(param_1);
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 1: ;
  case 2: ;
  case 4: ;
  case 5: ;
  case 7: ;
    break;
  default: ;
    *(undefined4 *)(param_1 + 0x24) = 9;
    *(undefined4 *)(param_1 + 0x20) = 0xb;
    FUN_00de07a0();
  }
  return;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00dfaf80 @ 0x00dfaf80 (SporeApp(V2).c:1581264) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00dfaf80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int *piVar1;
  int *piVar2;
  int iVar3;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  piVar2 = local_10;
  iVar3 = 0x51aa76bb;
  this = (void *)FUN_004010a0();
  piVar1 = FUN_005ecf80(this,piVar2,iVar3);
  piVar2 = (int *)(param_1 + 0x168);
  if (piVar1 != piVar2) {
    FUN_00423650(piVar2,(void *)*piVar1,(undefined2 *)piVar1[1]);
  }
  if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x48),0x5400fa5,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xcf428691);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x60))((void *)(piVar1), *piVar2,0);
    }
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x48),0x7cce848,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), *piVar2);
  }
  *(undefined1 *)(param_1 + 0x7e) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_8

// FUN_00dfb040 @ 0x00dfb040 (SporeApp(V2).c:1581302) [vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00dfb040(void *this, int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  if ((*(char *)((int)this + 0x80) == '\0') && (param_1 == 0x1b)) {
    if (*(int *)((int)this + 0x20) == 0) {
      FUN_00dfab20(this,0);
      piVar1 = (int *)EA_Audio_GetSystemAT();
      if (piVar1 == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      }
      FUN_00435ed0(0xebadb118,uVar2);
      FUN_00de0890();
      FUN_00de86d0(DAT_016a1344,2,'\0');
      FUN_00de5330(DAT_016a1344,'\x01');
      return;
    }
    FUN_00df9ad0((int)this);
    *(undefined4 *)((int)this + 0x20) = 0;
  }
  return;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00dfb0d0 @ 0x00dfb0d0 (SporeApp(V2).c:1581332)
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00dfb0d0(void *param_1)
{
  int iVar1;
  void *pvVar2;
  
  if ((*(int *)((int)param_1 + 0x20) != 7) && (*(int *)((int)param_1 + 0x20) != 5)) {
    iVar1 = FUN_00401030();
    if ((*(char *)(iVar1 + 0x1c) != '\0') &&
       ((*(char *)(DAT_016a1344 + 0xc9) != '\0' && (*(int *)(DAT_016a1344 + 0x108) == 0xd)))) {
      pvVar2 = (void *)FUN_00401030();
      FUN_0064ab20(pvVar2);
      FUN_00df9ad0((int)param_1);
      FUN_00dfab20(param_1,1);
    }
  }
  return;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00dfb130 @ 0x00dfb130 (SporeApp(V2).c:1581353)
undefined4 * FUN_00dfb130(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined2 *puVar1;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined1 *)((int)this + 0xc) = *(undefined1 *)(param_1 + 3);
  this_00 = (undefined4 *)((int)this + 0x10);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  _Src = (void *)param_1[4];
  iVar2 = param_1[5] - (int)_Src >> 1;
  FUN_00429760(this_00,iVar2 + 1);
  _Dst = (void *)*this_00;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)((int)_Dst + _Size);
  *(undefined2 **)((int)this + 0x14) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  return this;
}

// FUN_00dfb1b0 @ 0x00dfb1b0 (SporeApp(V2).c:1581386)
undefined4 * FUN_00dfb1b0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x38,"Simulator",0);
  }
  FUN_00dfa3c0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00dfb210 @ 0x00dfb210 (SporeApp(V2).c:1581403)
void FUN_00dfb210(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  while (param_1 != param_2) {
    puVar3 = param_1 + 0xe;
    puVar1 = param_3 + 0xe;
    puVar4 = param_1;
    puVar5 = param_3;
    for (iVar2 = 0xe; param_1 = puVar3, param_3 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}

// FUN_00dfb240 @ 0x00dfb240 (SporeApp(V2).c:1581428)
void FUN_00dfb240(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x24) {
    iVar1 = *(int *)(param_1 + 0x10);
    if ((2 < (int)(*(int *)(param_1 + 0x18) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00dfb280 @ 0x00dfb280 (SporeApp(V2).c:1581444)
void * FUN_00dfb280(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined2 *puVar2;
  void *pvVar3;
  void *pvVar4;
  size_t sVar5;
  int iVar6;
  
  FUN_006b56f0(this,param_1);
  puVar1 = (undefined4 *)((int)this + 0x14);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  pvVar3 = (void *)param_1[5];
  iVar6 = param_1[6] - (int)pvVar3 >> 1;
  FUN_00429760(puVar1,iVar6 + 1);
  pvVar4 = (void *)*puVar1;
  sVar5 = iVar6 * 2;
  memcpy(pvVar4,pvVar3,sVar5);
  puVar2 = (undefined2 *)((int)pvVar4 + sVar5);
  *(undefined2 **)((int)this + 0x18) = puVar2;
  *puVar2 = 0;
  *(int *)((int)this + 0x24) = param_1[9];
  *(int *)((int)this + 0x28) = param_1[10];
  puVar1 = (undefined4 *)((int)this + 0x2c);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  pvVar3 = (void *)param_1[0xb];
  iVar6 = param_1[0xc] - (int)pvVar3 >> 1;
  FUN_00429760(puVar1,iVar6 + 1);
  pvVar4 = (void *)*puVar1;
  sVar5 = iVar6 * 2;
  memcpy(pvVar4,pvVar3,sVar5);
  puVar2 = (undefined2 *)((int)pvVar4 + sVar5);
  *(undefined2 **)((int)this + 0x30) = puVar2;
  *puVar2 = 0;
  return this;
}

// FUN_00dfb340 @ 0x00dfb340 (SporeApp(V2).c:1581488)
void * FUN_00dfb340(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00dfb130(param_3,param_1);
    }
    param_1 = param_1 + 9;
    param_3 = (void *)((int)param_3 + 0x24);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00dfb380 @ 0x00dfb380 (SporeApp(V2).c:1581506)
void FUN_00dfb380(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  for (uVar2 = *param_1; uVar2 < uVar1; uVar2 = uVar2 + 0x44) {
    FUN_00f280f0((int *)(uVar2 + 4));
  }
  uVar2 = *param_1;
  if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
    FUN_00f47380(uVar2);
  }
  return;
}

// FUN_00dfb3c0 @ 0x00dfb3c0 (SporeApp(V2).c:1581525)
undefined4 * FUN_00dfb3c0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  FUN_006b5430((void *)((int)this + 4),param_1 + 1);
  if (param_1 + 6 != (undefined4 *)((int)this + 0x18)) {
    FUN_00423650((undefined4 *)((int)this + 0x18),(void *)param_1[6],(undefined2 *)param_1[7]);
  }
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  if (param_1 + 0xc != (undefined4 *)((int)this + 0x30)) {
    FUN_00423650((undefined4 *)((int)this + 0x30),(void *)param_1[0xc],(undefined2 *)param_1[0xd]);
  }
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  return this;
}

// FUN_00dfb470 @ 0x00dfb470 (SporeApp(V2).c:1581544) [ci_lift, frame, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00dfb470_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00de5470(DAT_016a1344,'\0');
  FUN_00dfa710(this,'\x01');
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)DAT_016a1344 + 0x144),0x615a5ff,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  switch(*(int *)((int)this + 0x20)) {
  case 1: ;
    FUN_00df9990((int)this);
    break;
  case 2: ;
  case 4: ;
  case 6: ;
    iStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0;
    if (param_1 != 0) {
      iStack_c = *(int *)(param_1 + 0x18);
      uStack_8 = *(undefined4 *)(param_1 + 0x1c);
      uStack_4 = *(undefined4 *)(param_1 + 0x20);
      if (iStack_c != 0) {
        (**(code **)(*(int *)this + 0x40))((void *)(this), &iStack_c);
        break;
      }
    }
    if (*(int *)((int)this + 0x20) == 4) {
      FUN_00dfa5c0(this,*(int **)((int)this + 0x34));
    }
    else {
      FUN_00dfa460(this,(undefined4 *)((int)this + 0xa4),0);
    }
    break;
  default: ;
    FUN_00dfab20(this,1);
    break;
  case 5: ;
    FUN_00df9a70((int)this);
    break;
  case 7: ;
    FUN_00df9a00((int)this);
  }
  FUN_00e01350(*(void **)((int)DAT_016a1344 + 0x184),0);
  piVar1 = (int *)FUN_00dd9190();
  FUN_00ddb760(piVar1);
  FUN_00dfa370();
  return;
}
#undef iStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00dfb5b0 @ 0x00dfb5b0 (SporeApp(V2).c:1581604) [ci_lift, code_label, frame, reloc_const_scaled]
#undef _DAT_016a16b0
#undef _DAT_016a16bc
#define _DAT_016a16b0 (*(undefined4 *)GIMG(0x16a16b0))
#define _DAT_016a16bc (*(undefined4 *)GIMG(0x16a16bc))
undefined1 * FUN_00dfb5b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_013c6c00();
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  wchar_t *pwVar4;
#define local_50 GHIDRA_FARR(int, [4], 0x50)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_30 GHIDRA_FARR(wchar_t *, [4], 0x30)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_18 GHIDRA_FVAR(wchar_t *, 0x18)
#define local_14 GHIDRA_FVAR(wchar_t *, 0x14)
#define local_10 GHIDRA_FVAR(wchar_t *, 0x10)
#define local_c GHIDRA_FVAR(wchar_t *, 0xc)
#define local_8 GHIDRA_FVAR(wchar_t *, 0x8)
#define local_4 GHIDRA_FVAR(wchar_t *, 0x4)
  wchar_t *pwVar5;
  
  local_30[0] = L"Neutral";
  local_30[1] = L"SelectingScenarioForPlay";
  local_30[2] = L"SelectingAvatarForPlay";
  local_30[3] = L"NamingAvatar";
  local_20 = L"SelectingPosse";
  local_1c = L"SelectingTerrainForEdit";
  local_18 = L"SelectingAvatarForEdit";
  local_14 = L"SelectingScenarioForEdit";
  local_10 = L"WaitingForAutoPollinate";
  local_c = L"ReadyToLaunchScenarioForEdit";
  local_8 = L"ReadyToLaunchScenarioForPlay";
  local_4 = L"DoingModeSelectZoomIn";
  local_40 = &_Src_01667bac;
  local_3c = &_Src_01667bac;
  local_38 = &DAT_01667bae;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  FUN_00579a90(local_50,local_30[*(int *)(param_1 + 0x20)]);
  pwVar4 = ((wchar_t *)GIMG(0x147ec0c));
  do {
    pwVar5 = pwVar4;
    pwVar4 = pwVar5 + 1;
  } while (*pwVar4 != L'\0');
  FUN_00423650(&local_40,((wchar_t *)GIMG(0x147ec0c)),((wchar_t *)GIMG(0x147ec0c)) + ((int)(pwVar5 + -(int)(((uint)GIMG(0x147ec0c) - 0x2u) / 2u)) >> 1));
  if ((_DAT_016a16bc & 1) == 0) {
    _DAT_016a16bc = _DAT_016a16bc | 1;
    DAT_016a16ac = &_Src_01667bac;
    _DAT_016a16b0 = &_Src_01667bac;
    DAT_016a16b4 = &DAT_01667bae;
    _atexit((_func_4879 *)&LAB_013c6c00);
  }
  puVar3 = local_40;
  iVar2 = local_50[0];
  FUN_0041e050(&DAT_016a16ac,L"%s (%s)");
  puVar1 = DAT_016a16ac;
  if ((2 < (int)(local_50[2] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((2 < (int)((int)local_38 - (int)puVar3 & 0xfffffffeU)) && (puVar3 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar3);
  }
  return puVar1;
}
#undef local_50
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_016a16b0
#undef _DAT_016a16bc

// FUN_00dfb720 @ 0x00dfb720 (SporeApp(V2).c:1581673)
int * FUN_00dfb720(void *this, int *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    uVar2 = (param_1[1] - (int)puVar5) / 0x38;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x38) < uVar2) {
      puVar5 = FUN_00dfb1b0(uVar2,puVar5,(undefined4 *)param_1[1]);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 8) = puVar5 + uVar2 * 0xe;
    }
    else {
      uVar3 = (*(int *)((int)this + 4) - *(int *)this) / 0x38;
      if (uVar3 < uVar2) {
        FUN_00dfb210(puVar5,puVar5 + uVar3 * 0xe,*(undefined4 **)this);
        param_1 = (int *)piVar4[1];
        FUN_00dfa3c0(&param_1,(undefined4 *)
                              (*piVar4 +
                              (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x38) * 0x38)
                     ,param_1,*(undefined4 **)((int)this + 4));
      }
      else {
        FUN_00dfb210(puVar5,(undefined4 *)param_1[1],*(undefined4 **)this);
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar2 * 0x38;
  }
  return this;
}

// FUN_00dfb850 @ 0x00dfb850 (SporeApp(V2).c:1581716)
void FUN_00dfb850(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x34) {
    iVar1 = *(int *)(param_1 + 0x1c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00dfb890 @ 0x00dfb890 (SporeApp(V2).c:1581732)
undefined4 * FUN_00dfb890(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  FUN_00473460((void *)((int)this + 0x1c),param_1 + 7);
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  return this;
}

// FUN_00dfb8e0 @ 0x00dfb8e0 (SporeApp(V2).c:1581749)
int * FUN_00dfb8e0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x11) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      FUN_00dfb280(puVar1 + 1,param_2 + 1);
      puVar1[0x10] = param_2[0x10];
    }
    *param_1 = *param_1 + 0x44;
  }
  return param_1;
}

// FUN_00dfb930 @ 0x00dfb930 (SporeApp(V2).c:1581769)
undefined4 * FUN_00dfb930(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_1 != param_2) {
    this = param_3 + 6;
    puVar1 = param_1 + 6;
    do {
      *param_3 = *param_1;
      FUN_006b5430(this + -5,puVar1 + -5);
      if (puVar1 != this) {
        FUN_00423650(this,(void *)*puVar1,(undefined2 *)puVar1[1]);
      }
      this[4] = puVar1[4];
      this[5] = puVar1[5];
      if (puVar1 + 6 != this + 6) {
        FUN_00423650(this + 6,(void *)puVar1[6],(undefined2 *)puVar1[7]);
      }
      this[10] = puVar1[10];
      param_1 = param_1 + 0x11;
      param_3 = param_3 + 0x11;
      this = this + 0x11;
      puVar1 = puVar1 + 0x11;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00dfb9c0 @ 0x00dfb9c0 (SporeApp(V2).c:1581802)
undefined4 * FUN_00dfb9c0(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00e00630(param_1);
  param_1[2] = &PTR_purecall_0140b5a0;
  *param_1 = &PTR_pfnAPC_010829f0_0147ee48;
  param_1[2] = &PTR_LAB_0147ee44;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = &_Src_01667bac;
  param_1[0xf] = &_Src_01667bac;
  param_1[0x10] = &DAT_01667bae;
  cSPUILayout_cSPUILayout(param_1 + 0x12);
  FUN_0093a560(param_1 + 0x18,0,'\0');
  *(undefined1 *)((int)param_1 + 0x7e) = 0;
  *(undefined1 *)((int)param_1 + 0x7f) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  puVar2 = param_1 + 0x30;
  iVar1 = 2;
  do {
    FUN_00f257b0(puVar2);
    puVar2 = puVar2 + 0xe;
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  param_1[0x5a] = &_Src_01667bac;
  param_1[0x5b] = &_Src_01667bac;
  param_1[0x5c] = &DAT_01667bae;
  return param_1;
}

// FUN_00dfbac0 @ 0x00dfbac0 (SporeApp(V2).c:1581856) [ci_lift, vcall_unknown_this]
void FUN_00dfbac0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x5a];
  if ((2 < (int)(param_1[0x5c] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  FUN_00811fe0(param_1 + 0x12);
  iVar1 = param_1[0xe];
  if ((2 < (int)(param_1[0x10] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00dfb240(param_1[3],param_1[4]);
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_pfnAPC_010829f0_0147dba0;
  return;
}

// FUN_00dfbb60 @ 0x00dfbb60 (SporeApp(V2).c:1581887)
void FUN_00dfbb60(int param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x1c);
  for (uVar3 = *(uint *)(param_1 + 0x18); uVar3 < uVar1; uVar3 = uVar3 + 0x44) {
    FUN_00f280f0((int *)(uVar3 + 4));
  }
  iVar2 = *(int *)(param_1 + 0x18);
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00dfbba0 @ 0x00dfbba0 (SporeApp(V2).c:1581907)
void FUN_00dfbba0(int param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x4cc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00f280f0((int *)(param_1 + 0x448));
  uVar2 = *(uint *)(param_1 + 0x2e0);
  for (uVar3 = *(uint *)(param_1 + 0x2dc); uVar3 < uVar2; uVar3 = uVar3 + 0x44) {
    FUN_00f280f0((int *)(uVar3 + 4));
  }
  iVar1 = *(int *)(param_1 + 0x2dc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  uVar2 = *(uint *)(param_1 + 0x174);
  for (uVar3 = *(uint *)(param_1 + 0x170); uVar3 < uVar2; uVar3 = uVar3 + 0x44) {
    FUN_00f280f0((int *)(uVar3 + 4));
  }
  iVar1 = *(int *)(param_1 + 0x170);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  uVar2 = *(uint *)(param_1 + 8);
  for (uVar3 = *(uint *)(param_1 + 4); uVar3 < uVar2; uVar3 = uVar3 + 0x44) {
    FUN_00f280f0((int *)(uVar3 + 4));
  }
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00dfbc80 @ 0x00dfbc80 (SporeApp(V2).c:1581948)
int * FUN_00dfbc80(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xd) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      puVar1[4] = param_2[4];
      puVar1[5] = param_2[5];
      puVar1[6] = param_2[6];
      FUN_00473460(puVar1 + 7,param_2 + 7);
      puVar1[0xc] = param_2[0xc];
    }
    *param_1 = *param_1 + 0x34;
  }
  return param_1;
}

// FUN_00dfbd00 @ 0x00dfbd00 (SporeApp(V2).c:1581974)
undefined4 * FUN_00dfbd00(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  FUN_00473500((void *)((int)this + 0x1c),param_1 + 7);
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  return this;
}

// FUN_00dfbd50 @ 0x00dfbd50 (SporeApp(V2).c:1581991)
undefined4 * FUN_00dfbd50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00dfbac0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00dfbd70 @ 0x00dfbd70 (SporeApp(V2).c:1582003) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00dfbd70_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piStack_4 = param_1;
  piVar3 = FUN_00ef19f0();
  if (param_1[8] == 9) {
    *piVar3 = param_1[0x23];
    piVar3[1] = param_1[0x24];
    piVar3[2] = param_1[0x25];
    piVar3[3] = param_1[0x2c];
    piVar3[4] = param_1[0x2d];
    piVar3[5] = param_1[0x2e];
    piVar3[9] = 1;
    piVar3[10] = 0;
    *(int *)(DAT_016a1344 + 0x1fc) = *(int *)(DAT_016a1344 + 0x1fc) + 1;
    FUN_00de4850(DAT_016a1344);
  }
  else {
    *(int *)(DAT_016a1344 + 0x1f8) = *(int *)(DAT_016a1344 + 0x1f8) + 1;
    FUN_00de4850(DAT_016a1344);
    *piVar3 = param_1[0x23];
    piVar3[1] = param_1[0x24];
    piVar1 = piVar3 + 0xc;
    piVar3[2] = param_1[0x25];
    piVar3[9] = 2;
    piVar3[10] = 1;
    FUN_0050f740(piVar1,(undefined4 *)*piVar1,(undefined4 *)piVar3[0xd]);
    piStack_4 = (int *)0x0;
    if (param_1[0xc] != 0) {
      piVar6 = param_1 + 0x30;
      do {
        if ((char)piVar6[8] == '\0') {
          piVar2 = (int *)piVar3[0xd];
          if (piVar2 < (int *)piVar3[0xe]) {
            piVar3[0xd] = (int)(piVar2 + 3);
            if (piVar2 != (int *)0x0) {
              *piVar2 = *piVar6;
              piVar2[1] = piVar6[1];
              piVar2[2] = piVar6[2];
            }
          }
          else {
            FUN_004e3e10(piVar1,piVar2,piVar6);
          }
        }
        piStack_4 = (int *)((int)piStack_4 + 1);
        piVar6 = piVar6 + 0xe;
      } while (piStack_4 < (int *)param_1[0xc]);
    }
    if ((char)param_1[0x1f] != '\0') {
      piVar1 = param_1 + 0x29;
      iVar4 = FUN_00eecba0(piVar1);
      if (iVar4 != 0x4178b8e8) {
        iVar4 = *piVar1;
        puVar7 = (undefined4 *)param_1[0x2a];
        uVar8 = param_1[0x2b];
        FUN_00401030();
        FUN_00646370(iVar4,puVar7,uVar8);
      }
      piStack_4 = (int *)0x0;
      uVar5 = FUN_005bf0e0(piVar1,&piStack_4);
      piVar6 = piStack_4;
      if ((char)uVar5 == '\0') {
        if (piStack_4 != (int *)0x0) {
          piStack_4 = (int *)0x0;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        FUN_005bf3a0(piVar1,(undefined4 *)&DAT_015a44c0);
        FUN_00eebf90(piStack_4,param_1 + 0x5a);
      }
      uVar5 = FUN_006419f0(piVar1);
      if ((char)uVar5 != '\0') {
        piVar6 = (int *)SP_MessageServer();
        (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x73e46f6,piVar1,0);
      }
      if (piStack_4 != (int *)0x0) {
        (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
      }
    }
    piVar3[6] = param_1[0x29];
    piVar3[7] = param_1[0x2a];
    piVar3[8] = param_1[0x2b];
  }
  param_1[8] = 0;
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 0xc))(1);
    piVar3 = (int *)param_1[0x21];
    if (piVar3 != (int *)0x0) {
      param_1[0x21] = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  FUN_00dfab20(param_1,0);
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 0xc))(1);
    piVar3 = (int *)param_1[0x22];
    if (piVar3 != (int *)0x0) {
      param_1[0x22] = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = (int *)FUN_00dd9190();
  FUN_00ddb760(piVar3);
  piVar3 = (int *)FUN_0067dd20();
  (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x21851ebe);
  return;
}
#undef piStack_4
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00dfc000 @ 0x00dfc000 (SporeApp(V2).c:1582123)
void FUN_00dfc000(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 9;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00dfb130(puVar1,puVar1 + -9);
    }
    FUN_00dfaa90((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -9),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
    if (param_2 + 4 != param_1 + 4) {
      FUN_00423650(param_1 + 4,(void *)param_2[4],(undefined2 *)param_2[5]);
    }
    param_1[8] = param_2[8];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x24;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00dfc0de;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x24,"Simulator",0);
LAB_00dfc0de: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00dfb340(puVar1,param_1,local_8);
  FUN_00dfaa40((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00dfb130(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_00dfb340(param_1,puVar1,(void *)((int)this_00 + 0x24));
  FUN_00dfaa40((int)param_1,(int)puVar1,(int)this_00 + 0x24);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 0x24);
  return;
}

// FUN_00dfc170 @ 0x00dfc170 (SporeApp(V2).c:1582188)
undefined4 * FUN_00dfc170(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 4;
    puVar2 = param_1 + 4;
    do {
      *param_3 = *param_1;
      puVar1[-3] = puVar2[-3];
      puVar1[-2] = puVar2[-2];
      puVar1[-1] = puVar2[-1];
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      puVar1[2] = puVar2[2];
      FUN_00473500(puVar1 + 3,puVar2 + 3);
      puVar1[8] = puVar2[8];
      param_1 = param_1 + 0xd;
      param_3 = param_3 + 0xd;
      puVar1 = puVar1 + 0xd;
      puVar2 = puVar2 + 0xd;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00dfc1e0 @ 0x00dfc1e0 (SporeApp(V2).c:1582219)
int FUN_00dfc1e0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x44,"Simulator",0);
  }
  FUN_00dfb8e0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00dfc240 @ 0x00dfc240 (SporeApp(V2).c:1582236) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016a1344
#undef DAT_016c7aa4
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00dfc240_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  bool bVar1;
  char cVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  longlong lVar10;
  undefined *puVar11;
  char cVar12;
  int iVar13;
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if (param_1[8] == 0) {
    iVar13 = 0;
    pvVar3 = (void *)FUN_00dd9190();
    iVar13 = FUN_00dda060(pvVar3,iVar13);
    if (iVar13 == 0) {
      FUN_00dfa370();
    }
  }
  if (*(char *)((int)param_1 + 0x7e) != '\0') {
    FUN_00df9fc0(param_1);
    *(undefined1 *)((int)param_1 + 0x7e) = 0;
  }
  if (param_1[8] != 0xb) {
    if (param_1[0x21] != 0) {
      local_34 = DAT_016a173c;
      local_30 = DAT_016a1740;
      local_36 = 0;
      local_2c = DAT_016a1744;
      local_38 = 0;
      local_28 = 0x3f800000;
      FUN_0041cb40(local_24,&DAT_016a1718);
      puVar8 = &DAT_016a1718;
      puVar9 = local_24;
      for (iVar13 = 9; iVar13 != 0; iVar13 = iVar13 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      local_28 = 0x3f800000;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0xc4480000;
      local_38 = 4;
      local_36 = 1;
      (**(code **)(*(int *)param_1[0x21] + 0x14))(&local_38);
    }
    if ((char)param_1[0x20] == '\0') {
      if (param_1[10] != 0) {
        param_1[10] = param_1[10] + -1;
        return;
      }
      if ((param_1[8] == 10) || (param_1[8] == 9)) {
        FUN_00dfbd70(param_1);
      }
      else {
        iVar13 = FUN_00b3d360();
        uVar7 = FUN_00de46e0(iVar13);
        if ((char)uVar7 != '\0') {
          FUN_00de7010((void *)(DAT_016a1344 + 0x3c));
          return;
        }
      }
    }
    else {
      if ((param_1[0x1e] == 0) &&
         (lVar10 = FUN_0093a3a0((uint *)(param_1 + 0x18)),
         0.5 < (float)lVar10 * (float)param_1[0x1d])) {
        FUN_00dfa790(param_1,'\x01');
        param_1[0x1e] = 1;
      }
      if (param_1[0x1e] == 1) {
        iVar13 = FUN_00b3d360();
        piVar6 = *(int **)(iVar13 + 0x20);
        piVar4 = (int *)FUN_00401010();
        iVar5 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
        bVar1 = FUN_00ec4320(*(int *)(DAT_016c7aa4 + 0x1c));
        if ((!bVar1) && (iVar5 < 1 && piVar6 == (int *)(iVar13 + 0x20))) {
          param_1[0x1e] = 2;
        }
      }
      if (param_1[0x1e] == 2) {
        FUN_00dd9190();
        cVar2 = FUN_00dd91a0();
        if (cVar2 != '\0') {
          *(undefined1 *)(param_1 + 0x20) = 0;
          param_1[10] = 10;
          if ((int *)param_1[0x21] != (int *)0x0) {
            (**(code **)(*(int *)param_1[0x21] + 0xc))(1);
            piVar6 = (int *)param_1[0x21];
            if (piVar6 != (int *)0x0) {
              param_1[0x21] = 0;
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
          }
          piVar6 = FUN_00ef19f0();
          *piVar6 = param_1[0x23];
          piVar6[1] = param_1[0x24];
          piVar6[2] = param_1[0x25];
          piVar6[6] = param_1[0x29];
          cVar12 = '\x01';
          piVar6[7] = param_1[0x2a];
          puVar11 = &DAT_01654c10;
          cVar2 = '\x01';
          piVar6[8] = param_1[0x2b];
          pvVar3 = (void *)FUN_00b3d410();
          FUN_00e3e350(pvVar3,cVar2,puVar11,cVar12);
          return;
        }
      }
    }
  }
  return;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016a1344
#undef DAT_016c7aa4
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00dfc500 @ 0x00dfc500 (SporeApp(V2).c:1582366) [frame]
char FUN_00dfc500(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined **this;
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined2 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  this = (undefined **)(param_1 + 0x168);
  cVar2 = '\0';
  uVar3 = 0;
  local_10 = &_Src_01667bac;
  local_c = (undefined2 *)&_Src_01667bac;
  local_8 = &DAT_01667bae;
  if (*(int *)(param_1 + 0x16c) - (int)*this >> 1 != 0) {
    do {
      uVar1 = FUN_004f56f0(*(short *)(*this + uVar3 * 2));
      if ((char)uVar1 == '\0') {
        cVar2 = '\x01';
      }
      else {
        FUN_004f6510(&local_10,*(undefined2 *)(*this + uVar3 * 2));
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 0x16c) - (int)*this >> 1));
    if ((cVar2 != '\0') && (&local_10 != this)) {
      FUN_00423650(this,local_10,local_c);
    }
  }
  if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
    FUN_00f47380((int)local_10);
  }
  return cVar2;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00dfc5b0 @ 0x00dfc5b0 (SporeApp(V2).c:1582406)
void FUN_00dfc5b0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00dfb850(*(uint *)(param_1 + 0x28),*(uint *)(param_1 + 0x2c));
  iVar1 = *(int *)(param_1 + 0x28);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00dfc600 @ 0x00dfc600 (SporeApp(V2).c:1582425)
void FUN_00dfc600(uint param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x188) {
    uVar1 = *(uint *)(param_1 + 0x1c);
    for (uVar3 = *(uint *)(param_1 + 0x18); uVar3 < uVar1; uVar3 = uVar3 + 0x44) {
      FUN_00f280f0((int *)(uVar3 + 4));
    }
    iVar2 = *(int *)(param_1 + 0x18);
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
  }
  return;
}

// FUN_00dfc660 @ 0x00dfc660 (SporeApp(V2).c:1582447)
void FUN_00dfc660(uint param_1, uint param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x4e0) {
    FUN_00dfbba0(param_1);
  }
  return;
}

// FUN_00dfc690 @ 0x00dfc690 (SporeApp(V2).c:1582458)
int FUN_00dfc690(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x34,"Simulator",0);
  }
  FUN_00dfbc80(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00dfc6f0 @ 0x00dfc6f0 (SporeApp(V2).c:1582475) [frame, reloc_const_scaled, vcall_this]
void FUN_00dfc6f0(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
  wchar_t *pwVar2;
  int *piVar4;
  void *pvVar5;
  float *pfVar6;
  uint *puVar7;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined1, 0x18)
#define aiStack_14 GHIDRA_FARR(int, [4], 0x14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  wchar_t *pwVar3;
  
  pwVar2 = ((wchar_t *)GIMG(0x147ef10));
  do {
    pwVar3 = pwVar2;
    pwVar2 = pwVar3 + 1;
  } while (*pwVar2 != L'\0');
  FUN_00423650((undefined4 *)(param_1 + 0x38),((wchar_t *)GIMG(0x147ef10)),
               ((wchar_t *)GIMG(0x147ef10)) + ((int)(pwVar3 + -(int)(((uint)GIMG(0x147ef10) - 0x2u) / 2u)) >> 1));
  cSPUILayout_Init_fb5740((void *)(param_1 + 0x48),*(wchar_t **)(param_1 + 0x38),0x40464100,'\x01',0x5b598fa);
  FUN_0093a1a0((void *)(param_1 + 0x60),5);
  piVar4 = (int *)FUN_0067dd10();
  puVar7 = &local_34;
  pvVar5 = (void *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
  FUN_007c4010(pvVar5,puVar7);
  piVar4 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x48),0x733ebd5,'\x01');
  if (piVar4 != (int *)0x0) {
    pfVar6 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    (**(code **)(*piVar4 + 100))
              ((void *)(piVar4), (float)((int)(iStack_2c - local_34) / 2) - (pfVar6[2] - *pfVar6) * 0.5,
               (float)((iStack_28 - iStack_30) / 2) - (pfVar6[3] - pfVar6[1]) * 0.5);
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
  }
  uStack_24 = 0x7bfb2a0;
  uStack_20 = 0x5384d05;
  uStack_1c = 0x5933fe0;
  aiStack_14[0] = 0;
  aiStack_14[1] = 0;
  aiStack_14[2] = 0;
  FUN_00579a90(aiStack_14,L"choose adventure");
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  pvVar5 = (void *)(param_1 + 0xc);
  uStack_4 = 1;
  uStack_18 = 1;
  if (puVar1 < *(undefined4 **)(param_1 + 0x14)) {
    *(undefined4 **)(param_1 + 0x10) = puVar1 + 9;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00dfb130(puVar1,&uStack_24);
    }
  }
  else {
    FUN_00dfc000(pvVar5,puVar1,&uStack_24);
  }
  if ((2 < (int)(aiStack_14[2] - aiStack_14[0] & 0xfffffffeU)) && (aiStack_14[0] != 0)) {
    FUN_00f47380(aiStack_14[0]);
  }
  uStack_24 = 0x7bfb2a1;
  uStack_20 = 0x5384d06;
  uStack_1c = 0x5933fe1;
  aiStack_14[0] = 0;
  aiStack_14[1] = 0;
  aiStack_14[2] = 0;
  FUN_00579a90(aiStack_14,L"choose captain name");
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  uStack_4 = 2;
  uStack_18 = 1;
  if (puVar1 < *(undefined4 **)(param_1 + 0x14)) {
    *(undefined4 **)(param_1 + 0x10) = puVar1 + 9;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00dfb130(puVar1,&uStack_24);
    }
  }
  else {
    FUN_00dfc000(pvVar5,puVar1,&uStack_24);
  }
  if ((2 < (int)(aiStack_14[2] - aiStack_14[0] & 0xfffffffeU)) && (aiStack_14[0] != 0)) {
    FUN_00f47380(aiStack_14[0]);
  }
  uStack_24 = 0x7bfb2a2;
  uStack_20 = 0x5384d07;
  uStack_1c = 0x5933fe2;
  aiStack_14[0] = 0;
  aiStack_14[1] = 0;
  aiStack_14[2] = 0;
  FUN_00579a90(aiStack_14,L"choose captain name");
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  uStack_4 = 3;
  uStack_18 = 1;
  if (puVar1 < *(undefined4 **)(param_1 + 0x14)) {
    *(undefined4 **)(param_1 + 0x10) = puVar1 + 9;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00dfb130(puVar1,&uStack_24);
    }
  }
  else {
    FUN_00dfc000(pvVar5,puVar1,&uStack_24);
  }
  if ((2 < (int)(aiStack_14[2] - aiStack_14[0] & 0xfffffffeU)) && (aiStack_14[0] != 0)) {
    FUN_00f47380(aiStack_14[0]);
  }
  uStack_24 = 0x7bfb2a3;
  uStack_20 = 0x5384d08;
  uStack_1c = 0x5933fe3;
  aiStack_14[0] = 0;
  aiStack_14[1] = 0;
  aiStack_14[2] = 0;
  FUN_00579a90(aiStack_14,L"choose posse");
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  uStack_4 = 4;
  uStack_18 = 1;
  if (puVar1 < *(undefined4 **)(param_1 + 0x14)) {
    *(undefined4 **)(param_1 + 0x10) = puVar1 + 9;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00dfb130(puVar1,&uStack_24);
    }
  }
  else {
    FUN_00dfc000(pvVar5,puVar1,&uStack_24);
  }
  if ((2 < (int)(aiStack_14[2] - aiStack_14[0] & 0xfffffffeU)) && (aiStack_14[0] != 0)) {
    FUN_00f47380(aiStack_14[0]);
  }
  return;
}
#undef local_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef aiStack_14
#undef uStack_4

// FUN_00dfca50 @ 0x00dfca50 (SporeApp(V2).c:1582611) [vcall_this]
int FUN_00dfca50(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  FUN_006a1e80((void *)((int)this + 0x18),(uint *)(param_1 + 0x18));
  *(undefined1 *)((int)this + 0x2c) = *(undefined1 *)(param_1 + 0x2c);
  piVar1 = *(int **)(param_1 + 0x30);
  piVar2 = *(int **)((int)this + 0x30);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x30) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  return (int)this;
}

// FUN_00dfcac0 @ 0x00dfcac0 (SporeApp(V2).c:1582640)
void FUN_00dfcac0(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  for (uVar2 = *param_1; uVar2 < uVar1; uVar2 = uVar2 + 0x4e0) {
    FUN_00dfbba0(uVar2);
  }
  uVar2 = *param_1;
  if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
    FUN_00f47380(uVar2);
  }
  return;
}

// FUN_00dfcb00 @ 0x00dfcb00 (SporeApp(V2).c:1582659)
uint * FUN_00dfcb00(void *this, uint *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined4 *)*param_1;
    uVar3 = (int)(param_1[1] - (int)puVar7) / 0x44;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x44) < uVar3) {
      iVar6 = FUN_00dfc1e0(uVar3,puVar7,(undefined4 *)param_1[1]);
      FUN_00dfaaf0(*(uint *)this,*(uint *)((int)this + 4));
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = iVar6 + uVar3 * 0x44;
    }
    else {
      uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x44;
      if (uVar4 < uVar3) {
        FUN_00dfb930(puVar7,puVar7 + uVar4 * 0x11,puVar1);
        param_1 = (uint *)puVar5[1];
        FUN_00dfb8e0((int *)&param_1,
                     (undefined4 *)
                     (*puVar5 + ((*(int *)((int)this + 4) - *(int *)this) / 0x44) * 0x44),param_1,
                     *(int *)((int)this + 4));
      }
      else {
        puVar7 = FUN_00dfb930(puVar7,(undefined4 *)param_1[1],puVar1);
        FUN_00dfaaf0((uint)puVar7,*(uint *)((int)this + 4));
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x44;
  }
  return this;
}

// FUN_00dfcc40 @ 0x00dfcc40 (SporeApp(V2).c:1582707)
void FUN_00dfcc40(int *param_1)
{
  int iVar1;
  
  if (-1 < *param_1) {
    iVar1 = param_1[0x84];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00dfb850(param_1[0xb],param_1[0xc]);
    iVar1 = param_1[0xb];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00dfcc90 @ 0x00dfcc90 (SporeApp(V2).c:1582728)
undefined4 * FUN_00dfcc90(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined1 *)((int)this + 0x10) = *(undefined1 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  FUN_00dfcb00((void *)((int)this + 0x18),param_1 + 6);
  *(undefined4 *)((int)this + 0x184) = param_1[0x61];
  return this;
}

// FUN_00dfcce0 @ 0x00dfcce0 (SporeApp(V2).c:1582744)
undefined1 * FUN_00dfcce0(void *this, undefined1 *param_1)
{
  *(undefined1 *)this = *param_1;
  *(undefined1 *)((int)this + 1) = param_1[1];
  *(undefined1 *)((int)this + 2) = param_1[2];
  FUN_00dfcb00((void *)((int)this + 4),(uint *)(param_1 + 4));
  FUN_00dfcb00((void *)((int)this + 0x170),(uint *)(param_1 + 0x170));
  FUN_00dfcb00((void *)((int)this + 0x2dc),(uint *)(param_1 + 0x2dc));
  FUN_006b5430((void *)((int)this + 0x448),(int *)(param_1 + 0x448));
  if ((undefined4 *)(param_1 + 0x45c) != (undefined4 *)((int)this + 0x45c)) {
    FUN_00423650((undefined4 *)((int)this + 0x45c),*(void **)(param_1 + 0x45c),
                 *(undefined2 **)(param_1 + 0x460));
  }
  *(undefined4 *)((int)this + 0x46c) = *(undefined4 *)(param_1 + 0x46c);
  *(undefined4 *)((int)this + 0x470) = *(undefined4 *)(param_1 + 0x470);
  if ((undefined4 *)(param_1 + 0x474) != (undefined4 *)((int)this + 0x474)) {
    FUN_00423650((undefined4 *)((int)this + 0x474),*(void **)(param_1 + 0x474),
                 *(undefined2 **)(param_1 + 0x478));
  }
  *(undefined4 *)((int)this + 0x484) = *(undefined4 *)(param_1 + 0x484);
  *(undefined4 *)((int)this + 0x488) = *(undefined4 *)(param_1 + 0x488);
  *(undefined4 *)((int)this + 0x48c) = *(undefined4 *)(param_1 + 0x48c);
  *(undefined4 *)((int)this + 0x490) = *(undefined4 *)(param_1 + 0x490);
  *(undefined4 *)((int)this + 0x494) = *(undefined4 *)(param_1 + 0x494);
  *(undefined4 *)((int)this + 0x498) = *(undefined4 *)(param_1 + 0x498);
  *(undefined4 *)((int)this + 0x49c) = *(undefined4 *)(param_1 + 0x49c);
  *(undefined4 *)((int)this + 0x4a0) = *(undefined4 *)(param_1 + 0x4a0);
  *(undefined4 *)((int)this + 0x4a4) = *(undefined4 *)(param_1 + 0x4a4);
  *(undefined4 *)((int)this + 0x4a8) = *(undefined4 *)(param_1 + 0x4a8);
  *(undefined4 *)((int)this + 0x4ac) = *(undefined4 *)(param_1 + 0x4ac);
  *(undefined4 *)((int)this + 0x4b0) = *(undefined4 *)(param_1 + 0x4b0);
  *(undefined4 *)((int)this + 0x4b4) = *(undefined4 *)(param_1 + 0x4b4);
  *(undefined4 *)((int)this + 0x4b8) = *(undefined4 *)(param_1 + 0x4b8);
  *(undefined4 *)((int)this + 0x4bc) = *(undefined4 *)(param_1 + 0x4bc);
  *(undefined4 *)((int)this + 0x4c0) = *(undefined4 *)(param_1 + 0x4c0);
  *(undefined4 *)((int)this + 0x4c4) = *(undefined4 *)(param_1 + 0x4c4);
  *(undefined1 *)((int)this + 0x4c8) = param_1[0x4c8];
  FUN_00c06b10((void *)((int)this + 0x4cc),(int *)(param_1 + 0x4cc));
  return this;
}

// FUN_00dfce40 @ 0x00dfce40 (SporeApp(V2).c:1582788)
void FUN_00dfce40(int *param_1)
{
  int iVar1;
  
  FUN_00dfc600(param_1[0x21],param_1[0x22]);
  iVar1 = param_1[0x21];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00f280f0(param_1 + 0xf);
  FUN_00f280f0(param_1);
  return;
}

// FUN_00dfce90 @ 0x00dfce90 (SporeApp(V2).c:1582805)
void FUN_00dfce90(int param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  FUN_00f280f0((int *)(param_1 + 0x2788));
  uVar1 = *(uint *)(param_1 + 0x74);
  for (uVar3 = *(uint *)(param_1 + 0x70); uVar3 < uVar1; uVar3 = uVar3 + 0x4e0) {
    FUN_00dfbba0(uVar3);
  }
  iVar2 = *(int *)(param_1 + 0x70);
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00dfcee0 @ 0x00dfcee0 (SporeApp(V2).c:1582826)
uint * FUN_00dfcee0(void *this, uint *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined4 *)*param_1;
    uVar3 = (int)(param_1[1] - (int)puVar7) / 0x34;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x34) < uVar3) {
      iVar6 = FUN_00dfc690(uVar3,puVar7,(undefined4 *)param_1[1]);
      FUN_00dfb850(*(uint *)this,*(uint *)((int)this + 4));
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(uint *)((int)this + 4) = uVar3 * 0x34 + iVar6;
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar3 * 0x34 + iVar6;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x34;
    if (uVar4 < uVar3) {
      FUN_00dfc170(puVar7,puVar7 + uVar4 * 0xd,puVar1);
      param_1 = (uint *)puVar5[1];
      FUN_00dfbc80((int *)&param_1,
                   (undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x34) * 0x34 + *puVar5),param_1,
                   *(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar3 * 0x34 + *(int *)this;
      return this;
    }
    puVar7 = FUN_00dfc170(puVar7,(undefined4 *)param_1[1],puVar1);
    FUN_00dfb850((uint)puVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar3 * 0x34 + *(int *)this;
  }
  return this;
}

// FUN_00dfd020 @ 0x00dfd020 (SporeApp(V2).c:1582874)
undefined4 * FUN_00dfd020(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined1 *)((int)this + 0x10) = *(undefined1 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(int *)((int)this + 0x18) = (int)this + 0x30;
  *(int *)((int)this + 0x1c) = (int)this + 0x30;
  *(int *)((int)this + 0x20) = (int)this + 0x184;
  *(undefined4 *)((int)this + 0x2c) = 0;
  FUN_00dfcb00((int *)((int)this + 0x18),param_1 + 6);
  *(undefined4 *)((int)this + 0x184) = param_1[0x61];
  return this;
}

// FUN_00dfd080 @ 0x00dfd080 (SporeApp(V2).c:1582894)
undefined1 * FUN_00dfd080(void *this, undefined1 *param_1)
{
  undefined1 *puVar1;
  
  puVar1 = param_1;
  *(undefined1 *)this = *param_1;
  *(undefined1 *)((int)this + 1) = param_1[1];
  *(undefined1 *)((int)this + 2) = param_1[2];
  *(int *)((int)this + 4) = (int)this + 0x1c;
  *(int *)((int)this + 8) = (int)this + 0x1c;
  *(int *)((int)this + 0xc) = (int)this + 0x170;
  *(undefined4 *)((int)this + 0x18) = 0;
  FUN_00dfcb00((int *)((int)this + 4),(uint *)(param_1 + 4));
  *(int *)((int)this + 0x170) = (int)this + 0x188;
  *(int *)((int)this + 0x174) = (int)this + 0x188;
  *(undefined4 *)((int)this + 0x184) = 0;
  *(int *)((int)this + 0x178) = (int)this + 0x2dc;
  FUN_00dfcb00((int *)((int)this + 0x170),(uint *)(puVar1 + 0x170));
  *(int *)((int)this + 0x2dc) = (int)this + 0x2f4;
  *(int *)((int)this + 0x2e0) = (int)this + 0x2f4;
  *(int *)((int)this + 0x2e4) = (int)this + 0x448;
  *(undefined4 *)((int)this + 0x2f0) = 0;
  FUN_00dfcb00((int *)((int)this + 0x2dc),(uint *)(puVar1 + 0x2dc));
  FUN_00dfb280((void *)((int)this + 0x448),(int *)(puVar1 + 0x448));
  *(undefined4 *)((int)this + 0x484) = *(undefined4 *)(puVar1 + 0x484);
  *(undefined4 *)((int)this + 0x488) = *(undefined4 *)(puVar1 + 0x488);
  *(undefined4 *)((int)this + 0x48c) = *(undefined4 *)(puVar1 + 0x48c);
  *(undefined4 *)((int)this + 0x490) = *(undefined4 *)(puVar1 + 0x490);
  *(undefined4 *)((int)this + 0x494) = *(undefined4 *)(puVar1 + 0x494);
  *(undefined4 *)((int)this + 0x498) = *(undefined4 *)(puVar1 + 0x498);
  *(undefined4 *)((int)this + 0x49c) = *(undefined4 *)(puVar1 + 0x49c);
  *(undefined4 *)((int)this + 0x4a0) = *(undefined4 *)(puVar1 + 0x4a0);
  *(undefined4 *)((int)this + 0x4a4) = *(undefined4 *)(puVar1 + 0x4a4);
  *(undefined4 *)((int)this + 0x4a8) = *(undefined4 *)(puVar1 + 0x4a8);
  *(undefined4 *)((int)this + 0x4ac) = *(undefined4 *)(puVar1 + 0x4ac);
  *(undefined4 *)((int)this + 0x4b0) = *(undefined4 *)(puVar1 + 0x4b0);
  *(undefined4 *)((int)this + 0x4b4) = *(undefined4 *)(puVar1 + 0x4b4);
  *(undefined4 *)((int)this + 0x4b8) = *(undefined4 *)(puVar1 + 0x4b8);
  *(undefined4 *)((int)this + 0x4bc) = *(undefined4 *)(puVar1 + 0x4bc);
  *(undefined4 *)((int)this + 0x4c0) = *(undefined4 *)(puVar1 + 0x4c0);
  *(undefined4 *)((int)this + 0x4c4) = *(undefined4 *)(puVar1 + 0x4c4);
  *(undefined1 *)((int)this + 0x4c8) = puVar1[0x4c8];
  FUN_00dfa400((undefined4 *)((int)this + 0x4cc),
               *(int *)(puVar1 + 0x4d0) - *(int *)(puVar1 + 0x4cc) >> 5);
  FUN_00c04920(&param_1,*(undefined4 **)(puVar1 + 0x4cc),*(undefined4 **)(puVar1 + 0x4d0),
               *(undefined4 **)((int)this + 0x4cc));
  *(undefined1 **)((int)this + 0x4d0) = param_1;
  return this;
}

// FUN_00dfd250 @ 0x00dfd250 (SporeApp(V2).c:1582947)
undefined4 * FUN_00dfd250(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    *(undefined1 *)(param_3 + 4) = *(undefined1 *)(param_1 + 4);
    param_3[5] = param_1[5];
    FUN_00dfcb00(param_3 + 6,param_1 + 6);
    param_3[0x61] = param_1[0x61];
    param_1 = param_1 + 0x62;
    param_3 = param_3 + 0x62;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00dfd2c0 @ 0x00dfd2c0 (SporeApp(V2).c:1582970)
void * FUN_00dfd2c0(undefined1 *param_1, undefined1 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00dfcce0(param_3,param_1);
    param_1 = param_1 + 0x4e0;
    param_3 = (void *)((int)param_3 + 0x4e0);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00dfd300 @ 0x00dfd300 (SporeApp(V2).c:1582986)
void FUN_00dfd300(int *param_1, int *param_2)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  if (param_1 < param_2) {
    piVar3 = param_1 + 0x84;
    do {
      if (-1 < *param_1) {
        iVar1 = *piVar3;
        if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
          FUN_00f47380(iVar1);
        }
        uVar2 = piVar3[-0x78];
        for (uVar4 = piVar3[-0x79]; uVar4 < uVar2; uVar4 = uVar4 + 0x34) {
          iVar1 = *(int *)(uVar4 + 0x1c);
          if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
            FUN_00f47380(iVar1);
          }
        }
        iVar1 = piVar3[-0x79];
        if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
          FUN_00f47380(iVar1);
        }
      }
      param_1 = param_1 + 0x8e;
      piVar3 = piVar3 + 0x8e;
    } while (param_1 < param_2);
  }
  return;
}

// FUN_00dfd3a0 @ 0x00dfd3a0 (SporeApp(V2).c:1583023)
undefined4 * FUN_00dfd3a0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  FUN_00dfcee0((void *)((int)this + 0x28),param_1 + 10);
  *(undefined4 *)((int)this + 0x1e0) = param_1[0x78];
  *(undefined4 *)((int)this + 0x1e4) = param_1[0x79];
  *(undefined4 *)((int)this + 0x1e8) = param_1[0x7a];
  *(undefined4 *)((int)this + 0x1ec) = param_1[0x7b];
  *(undefined4 *)((int)this + 0x1f0) = param_1[0x7c];
  *(undefined4 *)((int)this + 500) = param_1[0x7d];
  *(undefined4 *)((int)this + 0x1f8) = param_1[0x7e];
  *(undefined4 *)((int)this + 0x1fc) = param_1[0x7f];
  *(undefined4 *)((int)this + 0x200) = param_1[0x80];
  *(undefined4 *)((int)this + 0x204) = param_1[0x81];
  *(undefined1 *)((int)this + 0x208) = *(undefined1 *)(param_1 + 0x82);
  *(undefined1 *)((int)this + 0x209) = *(undefined1 *)((int)param_1 + 0x209);
  FUN_0050d4e0((void *)((int)this + 0x20c),param_1 + 0x83);
  *(undefined4 *)((int)this + 0x220) = param_1[0x88];
  *(undefined4 *)((int)this + 0x224) = param_1[0x89];
  *(undefined4 *)((int)this + 0x228) = param_1[0x8a];
  *(undefined4 *)((int)this + 0x22c) = param_1[0x8b];
  *(undefined4 *)((int)this + 0x230) = param_1[0x8c];
  return this;
}

// FUN_00dfd4e0 @ 0x00dfd4e0 (SporeApp(V2).c:1583060)
int * FUN_00dfd4e0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x62) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param_2 + 4);
      puVar1[5] = param_2[5];
      puVar1[6] = puVar1 + 0xc;
      puVar1[7] = puVar1 + 0xc;
      puVar1[0xb] = 0;
      puVar1[8] = puVar1 + 0x61;
      FUN_00dfcb00(puVar1 + 6,param_2 + 6);
      puVar1[0x61] = param_2[0x61];
    }
    *param_1 = *param_1 + 0x188;
  }
  return param_1;
}

// FUN_00dfd570 @ 0x00dfd570 (SporeApp(V2).c:1583089)
int * FUN_00dfd570(int *param_1, undefined1 *param_2, undefined1 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x4e0) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00dfd080((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x4e0;
  }
  return param_1;
}

// FUN_00dfd5b0 @ 0x00dfd5b0 (SporeApp(V2).c:1583104) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00dfd5b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xa0);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define pvStack_78 GHIDRA_FVAR(void *, 0x78)
#define pvStack_74 GHIDRA_FVAR(void *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define pvStack_64 GHIDRA_FVAR(void *, 0x64)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  local_70 = 0;
  local_6c = (undefined4 *)0x0;
  local_68 = (undefined4 *)0x0;
  puVar1 = FUN_00558960(&local_5c,0x2dd90af,0,0x2b978c46);
  puVar2 = local_6c;
  if (local_6c < local_68) {
    puVar5 = local_6c + 9;
    bVar6 = local_6c != (undefined4 *)0x0;
    local_6c = puVar5;
    if (bVar6) {
      FUN_00606880(puVar2,puVar1);
    }
  }
  else {
    FUN_004e39d0(&local_70,local_6c,puVar1);
  }
  FUN_004e39a0(local_4c,local_48);
  if ((local_4c != (void *)0x0) && (*(int *)((int)local_4c + -4) != 0)) {
    FUN_00f47380((int)local_4c);
  }
  puVar1 = FUN_00558960(&local_5c,0x54a32960,0,1);
  puVar2 = local_6c;
  if (local_6c < local_68) {
    puVar5 = local_6c + 9;
    bVar6 = local_6c != (undefined4 *)0x0;
    local_6c = puVar5;
    if (bVar6) {
      FUN_00606880(puVar2,puVar1);
    }
  }
  else {
    FUN_004e39d0(&local_70,local_6c,puVar1);
  }
  FUN_004e39a0(local_4c,local_48);
  if ((local_4c != (void *)0x0) && (*(int *)((int)local_4c + -4) != 0)) {
    FUN_00f47380((int)local_4c);
  }
  local_5c = 0;
  local_58 = (undefined4 *)0x0;
  local_54 = (undefined4 *)0x0;
  puVar2 = FUN_00558960(local_24,0xec2942cd,0,1);
  FUN_004e39d0(&local_5c,(undefined4 *)0x0,puVar2);
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  puVar1 = (undefined4 *)FUN_00558a20(local_24,0x2dc9d1e,0,0x4178b8e8);
  puVar2 = local_58;
  if (local_58 < local_54) {
    puVar5 = local_58 + 9;
    bVar6 = local_58 != (undefined4 *)0x0;
    local_58 = puVar5;
    if (bVar6) {
      FUN_00606880(puVar2,puVar1);
    }
  }
  else {
    FUN_004e39d0(&local_5c,local_58,puVar1);
    puVar5 = local_58;
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  eastl_ConstraintVector_ConstraintVector(&uStack_9c,&local_5c);
  puVar1 = (undefined4 *)FUN_00558ae0((int)local_24);
  puVar2 = local_6c;
  if (local_6c < local_68) {
    puVar4 = local_6c + 9;
    bVar6 = local_6c != (undefined4 *)0x0;
    local_6c = puVar4;
    if (bVar6) {
      FUN_00606880(puVar2,puVar1);
    }
  }
  else {
    FUN_004e39d0(&local_70,local_6c,puVar1);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar3 = (int *)FUN_0067cb40();
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  if (iStack_40 != iStack_3c) {
    FUN_00a68fb0(&DAT_01601760,(iStack_3c - iStack_40) / 0xc);
    (**(code **)(*param_1 + 0x40))((void *)(param_1));
  }
  if ((iStack_40 != 0) && (*(int *)(iStack_40 + -4) != 0)) {
    FUN_00f47380(iStack_40);
  }
  uStack_9c = 0xdfd85a;
  FUN_004e39a0(pvStack_64,puVar5);
  if ((pvStack_64 != (void *)0x0) && (*(int *)((int)pvStack_64 + -4) != 0)) {
    FUN_00f47380((int)pvStack_64);
  }
  uStack_9c = 0xdfd87f;
  FUN_004e39a0(pvStack_78,pvStack_74);
  if ((pvStack_78 != (void *)0x0) && (*(int *)((int)pvStack_78 + -4) != 0)) {
    FUN_00f47380((int)pvStack_78);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_9c
#undef pvStack_78
#undef pvStack_74
#undef local_70
#undef local_6c
#undef local_68
#undef pvStack_64
#undef local_5c
#undef local_58
#undef local_54
#undef local_4c
#undef local_48
#undef iStack_40
#undef iStack_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_14
#undef local_10

// FUN_00dfd8a0 @ 0x00dfd8a0 (SporeApp(V2).c:1583243) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00dfd8a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffa0;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  bool bVar5;
#define pvStack_54 GHIDRA_FVAR(void *, 0x54)
#define pvStack_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  local_4c = 0;
  local_48 = (undefined4 *)0x0;
  local_44 = (undefined4 *)0x0;
  puVar2 = FUN_00558960(local_24,0x2dd90af,0,0x2b978c46);
  puVar1 = local_48;
  if (local_48 < local_44) {
    puVar4 = local_48 + 9;
    bVar5 = local_48 != (undefined4 *)0x0;
    local_48 = puVar4;
    if (bVar5) {
      FUN_00606880(puVar1,puVar2);
    }
  }
  else {
    FUN_004e39d0(&local_4c,local_48,puVar2);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  puVar2 = FUN_00558960(local_24,0x54a32960,0,1);
  puVar1 = local_48;
  if (local_48 < local_44) {
    puVar4 = local_48 + 9;
    bVar5 = local_48 != (undefined4 *)0x0;
    local_48 = puVar4;
    if (bVar5) {
      FUN_00606880(puVar1,puVar2);
    }
  }
  else {
    FUN_004e39d0(&local_4c,local_48,puVar2);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar3 = (int *)FUN_0067cb40();
  (**(code **)(*piVar3 + 0x38))((void *)(piVar3), &local_38,&local_4c);
  if (iStack_40 != iStack_3c) {
    FUN_00a68fb0(&DAT_01601760,(iStack_3c - iStack_40) / 0xc);
    (**(code **)(*param_1 + 0x40))((void *)(param_1), &stack0xffffffa0);
  }
  if ((iStack_40 != 0) && (*(int *)(iStack_40 + -4) != 0)) {
    FUN_00f47380(iStack_40);
  }
  FUN_004e39a0(pvStack_54,pvStack_50);
  if ((pvStack_54 != (void *)0x0) && (*(int *)((int)pvStack_54 + -4) != 0)) {
    FUN_00f47380((int)pvStack_54);
  }
  return;
}
#undef pvStack_54
#undef pvStack_50
#undef local_4c
#undef local_48
#undef local_44
#undef iStack_40
#undef iStack_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_14
#undef local_10

// FUN_00dfda50 @ 0x00dfda50 (SporeApp(V2).c:1583323) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_00dfda50_ghidra(void)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffa0;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  bool bVar9;
#define pvStack_54 GHIDRA_FVAR(void *, 0x54)
#define pvStack_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4c = 0;
  local_48 = (undefined4 *)0x0;
  local_44 = (undefined4 *)0x0;
  puVar5 = FUN_00558960(local_24,0x2dd90af,0,0x366a930d);
  puVar4 = local_48;
  if (local_48 < local_44) {
    puVar8 = local_48 + 9;
    bVar9 = local_48 != (undefined4 *)0x0;
    local_48 = puVar8;
    if (bVar9) {
      FUN_00606880(puVar4,puVar5);
    }
  }
  else {
    FUN_004e39d0(&local_4c,local_48,puVar5);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  puVar5 = FUN_00558960(local_24,0x54a32960,0,1);
  puVar4 = local_48;
  if (local_48 < local_44) {
    puVar8 = local_48 + 9;
    bVar9 = local_48 != (undefined4 *)0x0;
    local_48 = puVar8;
    if (bVar9) {
      FUN_00606880(puVar4,puVar5);
    }
  }
  else {
    FUN_004e39d0(&local_4c,local_48,puVar5);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar6 = (int *)FUN_0067cb40();
  (**(code **)(*piVar6 + 0x38))((void *)(piVar6), &local_38,&local_4c);
  piVar6 = piStack_40;
  if (piStack_40 != piStack_3c) {
    do {
      iVar1 = *piVar6;
      iVar2 = piVar6[1];
      iVar3 = piVar6[2];
      iVar7 = FUN_00552300((undefined4 *)&stack0xffffffa0);
      if ((iVar7 == 0) && (iVar1 == DAT_016a1058)) {
        *piStack_4 = iVar1;
        piStack_4[1] = iVar2;
        piStack_4[2] = iVar3;
        if ((piStack_40 != (int *)0x0) && (piStack_40[-1] != 0)) {
          FUN_00f47380((int)piStack_40);
        }
        FUN_004e39a0(pvStack_54,pvStack_50);
        if ((pvStack_54 != (void *)0x0) && (*(int *)((int)pvStack_54 + -4) != 0)) {
          FUN_00f47380((int)pvStack_54);
        }
        return piStack_4;
      }
      piVar6 = piVar6 + 3;
    } while (piVar6 != piStack_3c);
  }
  *piStack_4 = 0;
  piStack_4[1] = 0;
  piStack_4[2] = 0;
  if ((piStack_40 != (int *)0x0) && (piStack_40[-1] != 0)) {
    FUN_00f47380((int)piStack_40);
  }
  FUN_004e39a0(pvStack_54,pvStack_50);
  if ((pvStack_54 != (void *)0x0) && (*(int *)((int)pvStack_54 + -4) != 0)) {
    FUN_00f47380((int)pvStack_54);
  }
  return piStack_4;
}
#undef pvStack_54
#undef pvStack_50
#undef local_4c
#undef local_48
#undef local_44
#undef piStack_40
#undef piStack_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_14
#undef local_10
#undef piStack_4

// FUN_00dfdc50 @ 0x00dfdc50 (SporeApp(V2).c:1583433) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this, vcall_this_var]
undefined4 FUN_00dfdc50_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffff9c;
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  bool bVar9;
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define pvStack_54 GHIDRA_FVAR(void *, 0x54)
#define pvStack_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  local_4c = 0;
  local_48 = (undefined4 *)0x0;
  local_44 = (undefined4 *)0x0;
  puVar5 = FUN_00558960(local_24,0x2dd90af,0,0x366a930d);
  puVar3 = local_48;
  if (local_48 < local_44) {
    puVar8 = local_48 + 9;
    bVar9 = local_48 != (undefined4 *)0x0;
    local_48 = puVar8;
    if (bVar9) {
      FUN_00606880(puVar3,puVar5);
    }
  }
  else {
    FUN_004e39d0(&local_4c,local_48,puVar5);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  puVar5 = FUN_00558960(local_24,0x54a32960,0,1);
  puVar3 = local_48;
  if (local_48 < local_44) {
    puVar8 = local_48 + 9;
    bVar9 = local_48 != (undefined4 *)0x0;
    local_48 = puVar8;
    if (bVar9) {
      FUN_00606880(puVar3,puVar5);
    }
  }
  else {
    FUN_004e39d0(&local_4c,local_48,puVar5);
  }
  FUN_004e39a0(local_14,local_10);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  piVar6 = (int *)FUN_0067cb40();
  (**(code **)(*piVar6 + 0x38))((void *)(piVar6), &local_38,&local_4c);
  iVar2 = (iStack_3c - iStack_40) / 0xc;
  if (iVar2 != 0) {
    iStack_60 = 0;
    iStack_5c = 0;
    iStack_58 = 0;
    do {
      iVar7 = FUN_00a68fb0(&DAT_01601760,iVar2 - 1);
      iStack_60 = *(int *)(iStack_40 + iVar7 * 0xc);
      iVar7 = iStack_40 + iVar7 * 0xc;
      iStack_5c = *(int *)(iVar7 + 4);
      iStack_58 = *(int *)(iVar7 + 8);
      piVar6 = (int *)FUN_0067dcd0();
      cVar4 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), &iStack_60,&stack0xffffff9c,0,0,0,0);
      if ((cVar4 == '\0') ||
         (((param_1[0x23] == iStack_60 && (param_1[0x24] == iStack_5c)) &&
          (param_1[0x25] == iStack_58)))) {
        bVar9 = false;
      }
      else {
        bVar9 = true;
      }
    } while (!bVar9);
    pcVar1 = *(code **)(*param_1 + 0x40);
    param_1[8] = 1;
    (*pcVar1)((void *)(param_1), &iStack_60);
  }
  if ((iStack_40 != 0) && (*(int *)(iStack_40 + -4) != 0)) {
    FUN_00f47380(iStack_40);
  }
  FUN_004e39a0(pvStack_54,pvStack_50);
  if ((pvStack_54 != (void *)0x0) && (*(int *)((int)pvStack_54 + -4) != 0)) {
    FUN_00f47380((int)pvStack_54);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_60
#undef iStack_5c
#undef iStack_58
#undef pvStack_54
#undef pvStack_50
#undef local_4c
#undef local_48
#undef local_44
#undef iStack_40
#undef iStack_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_14
#undef local_10

// FUN_00dfde90 @ 0x00dfde90 (SporeApp(V2).c:1583542) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00dfde90_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint local_4;
  
  piVar1 = param_1 + 0x38;
  uVar4 = 0;
  piVar3 = piVar1;
  do {
    if ((char)*piVar3 == '\0') {
      param_1[0xd] = uVar4;
      FUN_00dfd8a0(param_1);
    }
    uVar4 = uVar4 + 1;
    piVar3 = piVar3 + 0xe;
  } while (uVar4 < 3);
  *(undefined1 *)((int)param_1 + 0x7e) = 1;
  local_4 = (uint)param_1 & 0xffffff00;
  if (param_1[0xc] != 0) {
    iVar2 = param_1[0xc];
    do {
      if ((char)*piVar1 == '\0') {
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      }
      piVar1 = piVar1 + 0xe;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  piVar1 = cSPUILayout_FindWindowByID(param_1 + 0x12,0x7ccc115,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,local_4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00dfdf10 @ 0x00dfdf10 (SporeApp(V2).c:1583583)
void FUN_00dfdf10(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x14d) {
    FUN_00dfc600(param_1[0x21],param_1[0x22]);
    iVar1 = param_1[0x21];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f280f0(param_1 + 0xf);
    FUN_00f280f0(param_1);
  }
  return;
}

// FUN_00dfdf70 @ 0x00dfdf70 (SporeApp(V2).c:1583602)
void FUN_00dfdf70(uint param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x27e0) {
    FUN_00f280f0((int *)(param_1 + 0x2788));
    uVar1 = *(uint *)(param_1 + 0x74);
    for (uVar3 = *(uint *)(param_1 + 0x70); uVar3 < uVar1; uVar3 = uVar3 + 0x4e0) {
      FUN_00dfbba0(uVar3);
    }
    iVar2 = *(int *)(param_1 + 0x70);
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
  }
  return;
}

// FUN_00dfdfe0 @ 0x00dfdfe0 (SporeApp(V2).c:1583625)
undefined4 * FUN_00dfdfe0(void *this, undefined4 *param_1)
{
  void *pvVar1;
  size_t _Size;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(int *)((int)this + 0x28) = (int)this + 0x40;
  *(int *)((int)this + 0x2c) = (int)this + 0x40;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(int *)((int)this + 0x30) = (int)this + 0x1e0;
  FUN_00dfcee0((int *)((int)this + 0x28),param_1 + 10);
  *(undefined4 *)((int)this + 0x1e0) = param_1[0x78];
  *(undefined4 *)((int)this + 0x1e4) = param_1[0x79];
  *(undefined4 *)((int)this + 0x1e8) = param_1[0x7a];
  *(undefined4 *)((int)this + 0x1ec) = param_1[0x7b];
  *(undefined4 *)((int)this + 0x1f0) = param_1[0x7c];
  *(undefined4 *)((int)this + 500) = param_1[0x7d];
  *(undefined4 *)((int)this + 0x1f8) = param_1[0x7e];
  *(undefined4 *)((int)this + 0x1fc) = param_1[0x7f];
  *(undefined4 *)((int)this + 0x200) = param_1[0x80];
  *(undefined4 *)((int)this + 0x204) = param_1[0x81];
  *(undefined1 *)((int)this + 0x208) = *(undefined1 *)(param_1 + 0x82);
  *(undefined1 *)((int)this + 0x209) = *(undefined1 *)((int)param_1 + 0x209);
  FUN_004aa350((undefined4 *)((int)this + 0x20c),(int)(param_1[0x84] - param_1[0x83]) >> 2);
  _Size = param_1[0x84] - (int)param_1[0x83];
  pvVar1 = memcpy(*(void **)((int)this + 0x20c),(void *)param_1[0x83],_Size);
  *(void **)((int)this + 0x210) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  *(undefined4 *)((int)this + 0x220) = param_1[0x88];
  *(undefined4 *)((int)this + 0x224) = param_1[0x89];
  *(undefined4 *)((int)this + 0x228) = param_1[0x8a];
  *(undefined4 *)((int)this + 0x22c) = param_1[0x8b];
  *(undefined4 *)((int)this + 0x230) = param_1[0x8c];
  return this;
}

// FUN_00dfe170 @ 0x00dfe170 (SporeApp(V2).c:1583672)
int * FUN_00dfe170(void *this, int *param_1)
{
  void *this_00;
  int iVar1;
  
  if ((*param_1 < 0) && (-1 < *(int *)this)) {
    iVar1 = *(int *)((int)this + 0x210);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00dfb850(*(uint *)((int)this + 0x2c),*(uint *)((int)this + 0x30));
    iVar1 = *(int *)((int)this + 0x2c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
      *(int *)this = *param_1;
      return this;
    }
  }
  else if (-1 < *param_1) {
    this_00 = (void *)((int)this + 4);
    if (*(int *)this < 0) {
      if (this_00 != (void *)0x0) {
        FUN_00dfdfe0(this_00,param_1 + 1);
        *(int *)this = *param_1;
        return this;
      }
    }
    else {
      FUN_00dfd3a0(this_00,param_1 + 1);
    }
  }
  *(int *)this = *param_1;
  return this;
}

// FUN_00dfe220 @ 0x00dfe220 (SporeApp(V2).c:1583710) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
undefined4 FUN_00dfe220_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
#define aiStack_2c GHIDRA_FARR(int, [3], 0x2c)
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  FUN_00df97e0((int)param_1);
  uVar5 = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)((int)param_1 + 0x7f) = 0;
  FUN_00df9c80(param_1,*(int *)param_1[3]);
  param_1[8] = *(int *)(param_1[3] + 0x20);
  *(undefined1 *)(param_1 + 0x1f) = 1;
  FUN_00423650(param_1 + 0x5a,&DAT_013ec468,&DAT_013ec468);
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x26] = 0;
  param_1[0x23] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x27] = 0;
  param_1[0x24] = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = 0;
  param_1[0x28] = 0;
  param_1[0x25] = 0;
  local_20[0] = 0x7ca16b4;
  local_20[1] = 0;
  local_20[2] = 0x7bfce80;
  local_20[3] = 1;
  local_20[4] = 0x7ca3288;
  local_20[5] = 0;
  local_20[6] = 0x7ca46c1;
  local_20[7] = 0;
  piVar4 = param_1 + 0x38;
  do {
    piVar4[-8] = 0;
    piVar4[-7] = 0;
    piVar4[-6] = 0;
    *(undefined1 *)piVar4 = 0;
    piVar2 = cSPUILayout_FindWindowByID(param_1 + 0x12,*(int *)((int)&DAT_0147ebd8 + uVar5),'\x01');
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,0);
        piVar2 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,1);
      }
    }
    piVar2 = param_1 + 0x12;
    piVar3 = cSPUILayout_FindWindowByID(piVar2,*(int *)((int)&DAT_0147ebe4 + uVar5),'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,1);
    }
    uVar5 = uVar5 + 4;
    piVar4 = piVar4 + 0xe;
  } while (uVar5 < 0xc);
  uVar5 = 0;
  do {
    piVar4 = cSPUILayout_FindWindowByID(piVar2,local_20[uVar5],'\x01');
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,local_20[uVar5 + 1] != 0);
    uVar5 = uVar5 + 2;
  } while (uVar5 < 8);
  piVar4 = cSPUILayout_FindWindowByID(piVar2,0x7ccdc3b,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x80))((void *)(piVar4), &DAT_013ec468);
  }
  piVar4 = cSPUILayout_FindWindowByID(piVar2,0x7e0bb68,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
  }
  FUN_00df9b30(param_1,0);
  *(undefined1 *)((int)param_1 + 0x7e) = 1;
  piVar4 = (int *)FUN_0067dd00();
  cVar1 = (**(code **)(*piVar4 + 0x54))((void *)(piVar4));
  if ((cVar1 == '\0') && (*(int *)(DAT_016a1344 + 0x1f8) == 0)) {
    FUN_00dfda50();
    if (aiStack_2c[0] != 0) {
      (**(code **)(*param_1 + 0x40))((void *)(param_1), aiStack_2c);
      FUN_00df9ef0(param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef aiStack_2c
#undef local_20
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00dfe460 @ 0x00dfe460 (SporeApp(V2).c:1583804) [code_label, frame, regvars, vcall_this]
#undef DAT_016a1344
#undef DAT_016c7aa4
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00dfe460(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00dfe69b();
  bool bVar1;
  char cVar2;
  undefined3 extraout_var;
  undefined4 uVar3;
  int *piVar4;
  short *psVar5;
  undefined3 extraout_var_00;
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  uStack_c = param_2[2];
  if (uStack_c == 0x287259f6) {
    if (*(int *)((int)this + 0x20) != 0xb) {
      bVar1 = FUN_00ec4320(*(int *)(DAT_016c7aa4 + 0x1c));
      uStack_c = CONCAT31(extraout_var,bVar1);
      if (!bVar1) {
        uStack_c = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
        if (uStack_c < 0x7bfb76f) {
          if (uStack_c == 0x7bfb76e) {
LAB_00dfe69b: ;
            if (*(int *)((int)this + 0x20) != 0) {
              uVar3 = FUN_00435e90();
              FUN_00435ed0(0x8e82b51c,uVar3);
              uVar3 = FUN_00df9ad0((int)this);
              *(undefined4 *)((int)this + 0x20) = 0;
              return CONCAT31((int3)((uint)uVar3 >> 8),1);
            }
            FUN_00dfab20(this,0);
            uVar3 = FUN_00435e90();
            FUN_00435ed0(0xebadb118,uVar3);
            FUN_00de0890();
            FUN_00de86d0(DAT_016a1344,2,'\0');
            uVar3 = FUN_00de5330(DAT_016a1344,'\x01');
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
          if (uStack_c < 0x733b580) {
            if (uStack_c == 0x733b57f) {
              uVar3 = FUN_00dfab20(this,0);
              *(undefined4 *)((int)this + 0x20) = 9;
              return CONCAT31((int3)((uint)uVar3 >> 8),1);
            }
            if (uStack_c < 0x5933fe4) {
              if (0x5933fdf < uStack_c) {
                uVar3 = FUN_00435e90();
                FUN_00435ed0(0x8e82b51c,uVar3);
                uVar3 = FUN_00df9e60(this);
                return CONCAT31((int3)((uint)uVar3 >> 8),1);
              }
              if (0x5384d04 < uStack_c) {
                if (uStack_c < 0x5384d09) {
                  uVar3 = FUN_00435e90();
                  FUN_00435ed0(0x8e82b51c,uVar3);
                  uVar3 = FUN_00df9ef0(this);
                  return CONCAT31((int3)((uint)uVar3 >> 8),1);
                }
                if (uStack_c == 0x54045ce) {
                  uVar3 = FUN_00df9990((int)this);
                  return CONCAT31((int3)((uint)uVar3 >> 8),1);
                }
              }
            }
            else {
              uStack_c = uStack_c + 0xfa6aeefd;
              if (uStack_c < 2) {
                uVar3 = FUN_00435e90();
                FUN_00435ed0(0xddd740f9,uVar3);
                uVar3 = FUN_00dfae50(this);
                return CONCAT31((int3)((uint)uVar3 >> 8),1);
              }
            }
          }
          else if (uStack_c < 0x73bba59) {
            if (uStack_c == 0x73bba58) {
              *(undefined4 *)((int)this + 0x20) = 5;
              FUN_00dfab20(this,0);
              uVar3 = FUN_00df9a70((int)this);
              return CONCAT31((int3)((uint)uVar3 >> 8),1);
            }
            if (uStack_c == 0x733fe08) {
              uVar3 = FUN_00435e90();
              FUN_00435ed0(0x8e82b51c,uVar3);
              uVar3 = FUN_00dfe220(this);
              return CONCAT31((int3)((uint)uVar3 >> 8),1);
            }
            uStack_c = uStack_c + 0xf8cc01f7;
            if (uStack_c == 0) {
              uStack_8 = uStack_c;
              uStack_4 = uStack_c;
              FUN_00dfa460(this,&uStack_c,0);
              *(undefined4 *)((int)this + 0x20) = 6;
              uVar3 = FUN_00dfab20(this,0);
              return CONCAT31((int3)((uint)uVar3 >> 8),1);
            }
          }
          else if (uStack_c == 0x74d0932) {
            FUN_00df9a00((int)this);
            *(undefined4 *)((int)this + 0x20) = 7;
            uVar3 = FUN_00dfab20(this,0);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
        }
        else if (uStack_c < 0x7ca411a) {
          if (uStack_c == 0x7ca4119) {
            uVar3 = FUN_00dfa460(this,(undefined4 *)((int)this + 0xa4),0);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
          if (uStack_c < 0x7c683f2) {
            if (uStack_c == 0x7c683f1) {
              uVar3 = FUN_00dfa5c0(this,(int *)&DAT_00000001);
              return CONCAT31((int3)((uint)uVar3 >> 8),1);
            }
            if (uStack_c == 0x7bfcff8) goto LAB_00dfe69b;
            if (uStack_c == 0x7c683f0) {
              uVar3 = FUN_00dfa5c0(this,(int *)0x0);
              return CONCAT31((int3)((uint)uVar3 >> 8),1);
            }
          }
          else if (uStack_c == 0x7c683f2) {
            uVar3 = FUN_00dfa5c0(this,(int *)0x2);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
        }
        else if (uStack_c < 0x7ccc134) {
          if (uStack_c == 0x7ccc133) {
            uVar3 = FUN_00435e90();
            FUN_00435ed0(0x91be3241,uVar3);
            uVar3 = FUN_00dfdc50(this);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
          if (uStack_c == 0x7ccc115) {
            uVar3 = FUN_00dfde90(this);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
          uStack_c = uStack_c + 0xf8333eda;
          if (uStack_c == 0) {
            uVar3 = FUN_00435e90();
            FUN_00435ed0(0x91be3241,uVar3);
            uVar3 = FUN_00dfd5b0(this);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
        }
        else if (uStack_c == 0x7ccc2a4) {
          uVar3 = FUN_00435e90();
          FUN_00435ed0(0x91be3241,uVar3);
          uVar3 = FUN_00dfaf80((int)this);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
      }
    }
  }
  else if (uStack_c == 0x9b1552d8) {
    piVar4 = (int *)EA_Audio_GetSystemAT();
    if (piVar4 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    }
    FUN_00435ed0(0x1ac6d1af,uVar3);
    uStack_c = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    if (uStack_c == 0x5400fa5) {
      piVar4 = cSPUILayout_FindWindowByID((void *)((int)this + 0x48),0x5400fa5,'\x01');
      uVar3 = 0;
      if (piVar4 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xcf428691);
        uVar3 = 0;
        if (piVar4 != (int *)0x0) {
          psVar5 = (short *)(**(code **)(*piVar4 + 0x54))((void *)(piVar4));
          FUN_005c3d90((undefined4 *)((int)this + 0x168),psVar5);
          cVar2 = FUN_00dfc500((int)this);
          uVar3 = CONCAT31(extraout_var_00,cVar2);
          if (cVar2 != '\0') {
            uVar3 = (**(code **)(*piVar4 + 0x60))((void *)(piVar4), *(undefined4 *)((int)this + 0x168),0);
          }
        }
      }
      *(undefined1 *)((int)this + 0x7e) = 1;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  else if (((uStack_c == 0x1b) &&
           (((uStack_c = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2)), uStack_c == 0x73bba58 ||
             (uStack_c == 0x733fe08)) || (uStack_c == 0x74d0932)))) &&
          (uStack_c = (**(code **)(*(int *)*param_2 + 0x28))((void *)(*param_2)), (uStack_c & 2) != 0)) {
    piVar4 = (int *)EA_Audio_GetSystemAT();
    if (piVar4 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      uVar3 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    }
    uStack_c = FUN_00435ed0(0xd607a5a7,uVar3);
  }
  return CONCAT31((int3)(uStack_c >> 8),1);
}
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_016a1344
#undef DAT_016c7aa4
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00dfe910 @ 0x00dfe910 (SporeApp(V2).c:1584006)
void FUN_00dfe910(uint param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  
  if (param_1 < param_2) {
    puVar3 = (uint *)(param_1 + 0x78);
    iVar2 = ((param_2 - param_1) - 1) / 0x27e8 + 1;
    do {
      FUN_00f280f0((int *)(puVar3 + 0x9c6));
      uVar1 = puVar3[1];
      for (uVar4 = *puVar3; uVar4 < uVar1; uVar4 = uVar4 + 0x4e0) {
        FUN_00dfbba0(uVar4);
      }
      uVar1 = *puVar3;
      if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
        FUN_00f47380(uVar1);
      }
      puVar3 = puVar3 + 0x9fa;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00dfe9a0 @ 0x00dfe9a0 (SporeApp(V2).c:1584036)
void * FUN_00dfe9a0(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00dfe170(param_3,param_1);
    param_1 = param_1 + 0x8e;
    param_3 = (void *)((int)param_3 + 0x238);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00dfe9e0 @ 0x00dfe9e0 (SporeApp(V2).c:1584052)
int FUN_00dfe9e0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x188,"Simulator",0);
  }
  FUN_00dfd4e0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00dfea40 @ 0x00dfea40 (SporeApp(V2).c:1584069)
int FUN_00dfea40(int param_1, undefined1 *param_2, undefined1 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x4e0,"Simulator",0);
  }
  FUN_00dfd570(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00dfeaa0 @ 0x00dfeaa0 (SporeApp(V2).c:1584086)
int * FUN_00dfeaa0(int *param_1, int *param_2, int *param_3, int param_4)
{
  int *piVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x8e) {
    piVar1 = (int *)*param_1;
    if (((piVar1 != (int *)0x0) && (*piVar1 = *param_2, -1 < *param_2)) &&
       (piVar1 + 1 != (int *)0x0)) {
      FUN_00dfdfe0(piVar1 + 1,param_2 + 1);
    }
    *param_1 = *param_1 + 0x238;
  }
  return param_1;
}

// FUN_00dfeb00 @ 0x00dfeb00 (SporeApp(V2).c:1584105)
uint * FUN_00dfeb00(void *this, uint *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined4 *)*param_1;
    uVar3 = (int)(param_1[1] - (int)puVar7) / 0x188;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x188) < uVar3) {
      iVar6 = FUN_00dfe9e0(uVar3,puVar7,(undefined4 *)param_1[1]);
      FUN_00dfc600(*(uint *)this,*(uint *)((int)this + 4));
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(uint *)((int)this + 4) = uVar3 * 0x188 + iVar6;
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar3 * 0x188 + iVar6;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x188;
    if (uVar4 < uVar3) {
      FUN_00dfd250(puVar7,puVar7 + uVar4 * 0x62,puVar1);
      param_1 = (uint *)puVar5[1];
      FUN_00dfd4e0((int *)&param_1,
                   (undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x188) * 0x188 + *puVar5),param_1,
                   *(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar3 * 0x188 + *(int *)this;
      return this;
    }
    puVar7 = FUN_00dfd250(puVar7,(undefined4 *)param_1[1],puVar1);
    FUN_00dfc600((uint)puVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar3 * 0x188 + *(int *)this;
  }
  return this;
}

// FUN_00dfec50 @ 0x00dfec50 (SporeApp(V2).c:1584153)
uint * FUN_00dfec50(void *this, uint *param_1)
{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  
  if (param_1 != this) {
    puVar1 = (undefined1 *)param_1[1];
    puVar2 = (undefined1 *)*param_1;
    uVar4 = ((int)puVar1 - (int)puVar2) / 0x4e0;
    pvVar7 = *(void **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)pvVar7) / 0x4e0) < uVar4) {
      iVar6 = FUN_00dfea40(uVar4,puVar2,puVar1);
      FUN_00dfc660(*(uint *)this,*(uint *)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar4 * 0x4e0 + iVar6;
    }
    else {
      uVar5 = (*(int *)((int)this + 4) - (int)pvVar7) / 0x4e0;
      if (uVar5 < uVar4) {
        FUN_00dfd2c0(puVar2,puVar2 + uVar5 * 0x4e0,pvVar7);
        FUN_00dfd570((int *)&param_1,
                     (undefined1 *)
                     (((*(int *)((int)this + 4) - *(int *)this) / 0x4e0) * 0x4e0 + *param_1),
                     (undefined1 *)param_1[1],*(int *)((int)this + 4));
      }
      else {
        pvVar7 = FUN_00dfd2c0(puVar2,puVar1,pvVar7);
        FUN_00dfc660((uint)pvVar7,*(uint *)((int)this + 4));
      }
    }
    *(uint *)((int)this + 4) = uVar4 * 0x4e0 + *(int *)this;
  }
  return this;
}

// FUN_00dfed90 @ 0x00dfed90 (SporeApp(V2).c:1584200)
void * FUN_00dfed90(void *this, uint *param_1)
{
  FUN_00dfec50(this,param_1);
  return this;
}

// FUN_00dfedb0 @ 0x00dfedb0 (SporeApp(V2).c:1584209)
void * FUN_00dfedb0(void *this, int *param_1)
{
  FUN_006b5430(this,param_1);
  if (param_1 + 5 != (int *)((int)this + 0x14)) {
    FUN_00423650((int *)((int)this + 0x14),(void *)param_1[5],(undefined2 *)param_1[6]);
  }
  *(int *)((int)this + 0x24) = param_1[9];
  *(int *)((int)this + 0x28) = param_1[10];
  if (param_1 + 0xb != (int *)((int)this + 0x2c)) {
    FUN_00423650((int *)((int)this + 0x2c),(void *)param_1[0xb],(undefined2 *)param_1[0xc]);
  }
  FUN_006b5430((void *)((int)this + 0x3c),param_1 + 0xf);
  if (param_1 + 0x14 != (int *)((int)this + 0x50)) {
    FUN_00423650((int *)((int)this + 0x50),(void *)param_1[0x14],(undefined2 *)param_1[0x15]);
  }
  *(int *)((int)this + 0x60) = param_1[0x18];
  *(int *)((int)this + 100) = param_1[0x19];
  if (param_1 + 0x1a != (int *)((int)this + 0x68)) {
    FUN_00423650((int *)((int)this + 0x68),(void *)param_1[0x1a],(undefined2 *)param_1[0x1b]);
  }
  *(int *)((int)this + 0x78) = param_1[0x1e];
  *(char *)((int)this + 0x7c) = (char)param_1[0x1f];
  *(int *)((int)this + 0x80) = param_1[0x20];
  FUN_00dfeb00((void *)((int)this + 0x84),(uint *)(param_1 + 0x21));
  return this;
}

// FUN_00dfee80 @ 0x00dfee80 (SporeApp(V2).c:1584239)
undefined4 * FUN_00dfee80(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_1;
  puVar3 = this;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  puVar2 = param_1 + 10;
  puVar3 = (undefined4 *)((int)this + 0x28);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  puVar2 = param_1 + 0x14;
  puVar3 = (undefined4 *)((int)this + 0x50);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00dfec50((void *)((int)this + 0x70),param_1 + 0x1c);
  FUN_006b5430((void *)((int)this + 0x2788),param_1 + 0x9e2);
  if (param_1 + 0x9e7 != (undefined4 *)((int)this + 0x279c)) {
    FUN_00423650((undefined4 *)((int)this + 0x279c),(void *)param_1[0x9e7],
                 (undefined2 *)param_1[0x9e8]);
  }
  *(undefined4 *)((int)this + 0x27ac) = param_1[0x9eb];
  *(undefined4 *)((int)this + 0x27b0) = param_1[0x9ec];
  if (param_1 + 0x9ed != (undefined4 *)((int)this + 0x27b4)) {
    FUN_00423650((undefined4 *)((int)this + 0x27b4),(void *)param_1[0x9ed],
                 (undefined2 *)param_1[0x9ee]);
  }
  *(undefined4 *)((int)this + 0x27c4) = param_1[0x9f1];
  *(undefined4 *)((int)this + 0x27c8) = param_1[0x9f2];
  *(undefined4 *)((int)this + 0x27cc) = param_1[0x9f3];
  *(undefined4 *)((int)this + 0x27d0) = param_1[0x9f4];
  *(undefined4 *)((int)this + 0x27d8) = param_1[0x9f6];
  *(undefined4 *)((int)this + 0x27dc) = param_1[0x9f7];
  return this;
}

// FUN_00dfef70 @ 0x00dfef70 (SporeApp(V2).c:1584293) [ci_lift, vcall_unknown_this]
void FUN_00dfef70_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0xb20];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00dfdf70(param_1[0xb1b],param_1[0xb1c]);
  iVar1 = param_1[0xb1b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (param_1[0xb15] != 0) {
    FUN_00f47380(param_1[0xb15]);
  }
  FUN_00dfd300((int *)param_1[0xb04],(int *)param_1[0xb05]);
  if (param_1[0xb04] != 0) {
    FUN_00f47380(param_1[0xb04]);
  }
  FUN_00dfe910(param_1[0xafd],param_1[0xafe]);
  if (param_1[0xafd] != 0) {
    FUN_00f47380(param_1[0xafd]);
  }
  FUN_00dfdf10((int *)param_1[0x8f],(int *)param_1[0x90]);
  iVar1 = param_1[0x8f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x5e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00f280f0(param_1 + 0x3d);
  FUN_00f280f0(param_1 + 0x2e);
  FUN_00f280f0(param_1 + 0x1f);
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  FUN_00685a30(param_1[0xc],param_1[0xd]);
  if (param_1[0xc] != 0) {
    FUN_00f47380(param_1[0xc]);
  }
  param_1[6] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00dff0d0 @ 0x00dff0d0 (SporeApp(V2).c:1584344)
int FUN_00dff0d0(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x238,"Simulator",0);
  }
  FUN_00dfeaa0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00dff130 @ 0x00dff130 (SporeApp(V2).c:1584361)
void * FUN_00dff130(void *this, int *param_1)
{
  FUN_00dfb280(this,param_1);
  FUN_00dfb280((void *)((int)this + 0x3c),param_1 + 0xf);
  *(int *)((int)this + 0x78) = param_1[0x1e];
  *(char *)((int)this + 0x7c) = (char)param_1[0x1f];
  *(int *)((int)this + 0x80) = param_1[0x20];
  *(int *)((int)this + 0x84) = (int)this + 0x9c;
  *(int *)((int)this + 0x88) = (int)this + 0x9c;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(int *)((int)this + 0x8c) = (int)this + 0x534;
  FUN_00dfeb00((int *)((int)this + 0x84),(uint *)(param_1 + 0x21));
  return this;
}

// FUN_00dff1a0 @ 0x00dff1a0 (SporeApp(V2).c:1584379)
undefined4 * FUN_00dff1a0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = param_1;
  puVar3 = this;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  puVar2 = param_1 + 10;
  puVar3 = (undefined4 *)((int)this + 0x28);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  puVar2 = param_1 + 0x14;
  puVar3 = (undefined4 *)((int)this + 0x50);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(int *)((int)this + 0x70) = (int)this + 0x88;
  *(int *)((int)this + 0x74) = (int)this + 0x88;
  *(int *)((int)this + 0x78) = (int)this + 0x2788;
  *(undefined4 *)((int)this + 0x84) = 0;
  FUN_00dfec50((int *)((int)this + 0x70),param_1 + 0x1c);
  FUN_00dfb280((void *)((int)this + 0x2788),param_1 + 0x9e2);
  *(undefined4 *)((int)this + 0x27c4) = param_1[0x9f1];
  *(undefined4 *)((int)this + 0x27c8) = param_1[0x9f2];
  *(undefined4 *)((int)this + 0x27cc) = param_1[0x9f3];
  *(undefined4 *)((int)this + 0x27d0) = param_1[0x9f4];
  *(undefined4 *)((int)this + 0x27d8) = param_1[0x9f6];
  *(undefined4 *)((int)this + 0x27dc) = param_1[0x9f7];
  return this;
}

// FUN_00dff270 @ 0x00dff270 (SporeApp(V2).c:1584427)
void * FUN_00dff270(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00dfedb0(param_3,param_1);
    param_1 = param_1 + 0x14d;
    param_3 = (void *)((int)param_3 + 0x534);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00dff2b0 @ 0x00dff2b0 (SporeApp(V2).c:1584443)
void * FUN_00dff2b0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00dfee80(param_3,param_1);
    param_1 = param_1 + 0x9f8;
    param_3 = (void *)((int)param_3 + 0x27e0);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00dff2f0 @ 0x00dff2f0 (SporeApp(V2).c:1584459)
undefined4 * FUN_00dff2f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_00dfee80(param_3 + 2,param_1 + 2);
    param_1 = param_1 + 0x9fa;
    param_3 = param_3 + 0x9fa;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00dff330 @ 0x00dff330 (SporeApp(V2).c:1584476)
int * FUN_00dff330(void *this, int *param_1)
{
  int *piVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  if (param_1 != this) {
    piVar6 = (int *)param_1[1];
    piVar1 = (int *)*param_1;
    uVar3 = ((int)piVar6 - (int)piVar1) / 0x238;
    pvVar2 = *(void **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)pvVar2) / 0x238) < uVar3) {
      iVar5 = FUN_00dff0d0(uVar3,piVar1,piVar6);
      FUN_00dfd300(*(int **)this,*(int **)((int)this + 4));
      if (*(int *)this != 0) {
        FUN_00f47380(*(int *)this);
      }
      *(int *)this = iVar5;
      *(uint *)((int)this + 8) = uVar3 * 0x238 + iVar5;
    }
    else {
      uVar4 = (*(int *)((int)this + 4) - (int)pvVar2) / 0x238;
      if (uVar4 < uVar3) {
        FUN_00dfe9a0(piVar1,piVar1 + uVar4 * 0x8e,pvVar2);
        FUN_00dfeaa0((int *)&param_1,
                     (int *)(((*(int *)((int)this + 4) - *(int *)this) / 0x238) * 0x238 + *param_1),
                     (int *)param_1[1],*(int *)((int)this + 4));
      }
      else {
        piVar6 = FUN_00dfe9a0(piVar1,piVar6,pvVar2);
        FUN_00dfd300(piVar6,*(int **)((int)this + 4));
      }
    }
    *(uint *)((int)this + 4) = uVar3 * 0x238 + *(int *)this;
  }
  return this;
}

// FUN_00dff460 @ 0x00dff460 (SporeApp(V2).c:1584520)
int * FUN_00dff460(int *param_1, int *param_2, int *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x14d) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00dff130((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x534;
  }
  return param_1;
}

// FUN_00dff4a0 @ 0x00dff4a0 (SporeApp(V2).c:1584535)
int * FUN_00dff4a0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x9f8) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00dff1a0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x27e0;
  }
  return param_1;
}

// FUN_00dff4e0 @ 0x00dff4e0 (SporeApp(V2).c:1584550)
int * FUN_00dff4e0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x9fa) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      FUN_00dff1a0(puVar1 + 2,param_2 + 2);
    }
    *param_1 = *param_1 + 0x27e8;
  }
  return param_1;
}

// FUN_00dff530 @ 0x00dff530 (SporeApp(V2).c:1584569)
int FUN_00dff530(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x534,"Simulator",0);
  }
  FUN_00dff460(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00dff590 @ 0x00dff590 (SporeApp(V2).c:1584586)
int FUN_00dff590(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x27e0,"Simulator",0);
  }
  FUN_00dff4a0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00dff5f0 @ 0x00dff5f0 (SporeApp(V2).c:1584603)
int FUN_00dff5f0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x27e8,"Simulator",0);
  }
  FUN_00dff4e0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00dff650 @ 0x00dff650 (SporeApp(V2).c:1584620)
int * FUN_00dff650(void *this, int *param_1)
{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  if (param_1 != this) {
    piVar7 = (int *)param_1[1];
    piVar1 = (int *)*param_1;
    uVar4 = ((int)piVar7 - (int)piVar1) / 0x534;
    pvVar2 = *(void **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)pvVar2) / 0x534) < uVar4) {
      iVar6 = FUN_00dff530(uVar4,piVar1,piVar7);
      FUN_00dfdf10(*(int **)this,*(int **)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar4 * 0x534 + iVar6;
    }
    else {
      uVar5 = (*(int *)((int)this + 4) - (int)pvVar2) / 0x534;
      if (uVar5 < uVar4) {
        FUN_00dff270(piVar1,piVar1 + uVar5 * 0x14d,pvVar2);
        FUN_00dff460((int *)&param_1,
                     (int *)(((*(int *)((int)this + 4) - *(int *)this) / 0x534) * 0x534 + *param_1),
                     (int *)param_1[1],*(int *)((int)this + 4));
      }
      else {
        piVar7 = FUN_00dff270(piVar1,piVar7,pvVar2);
        FUN_00dfdf10(piVar7,*(int **)((int)this + 4));
      }
    }
    *(uint *)((int)this + 4) = uVar4 * 0x534 + *(int *)this;
  }
  return this;
}

// FUN_00dff790 @ 0x00dff790 (SporeApp(V2).c:1584666)
uint * FUN_00dff790(void *this, uint *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  void *pvVar7;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    uVar3 = (int)(param_1[1] - (int)puVar1) / 0x27e0;
    pvVar7 = *(void **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)pvVar7) / 0x27e0) < uVar3) {
      iVar6 = FUN_00dff590(uVar3,puVar1,(undefined4 *)param_1[1]);
      FUN_00dfdf70(*(uint *)this,*(uint *)((int)this + 4));
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(uint *)((int)this + 4) = uVar3 * 0x27e0 + iVar6;
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar3 * 0x27e0 + iVar6;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)pvVar7) / 0x27e0;
    if (uVar4 < uVar3) {
      FUN_00dff2b0(puVar1,puVar1 + uVar4 * 0x9f8,pvVar7);
      param_1 = (uint *)puVar5[1];
      FUN_00dff4a0((int *)&param_1,
                   (undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x27e0) * 0x27e0 + *puVar5),param_1,
                   *(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar3 * 0x27e0 + *(int *)this;
      return this;
    }
    pvVar7 = FUN_00dff2b0(puVar1,(undefined4 *)param_1[1],pvVar7);
    FUN_00dfdf70((uint)pvVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar3 * 0x27e0 + *(int *)this;
  }
  return this;
}

// FUN_00dff8e0 @ 0x00dff8e0 (SporeApp(V2).c:1584714)
uint * FUN_00dff8e0(void *this, uint *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar4 = param_1;
  if (param_1 != this) {
    puVar6 = (undefined4 *)*param_1;
    uVar2 = (int)(param_1[1] - (int)puVar6) / 0x27e8;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x27e8) < uVar2) {
      iVar5 = FUN_00dff5f0(uVar2,puVar6,(undefined4 *)param_1[1]);
      FUN_00dfe910(*(uint *)this,*(uint *)((int)this + 4));
      if (*(int *)this != 0) {
        FUN_00f47380(*(int *)this);
      }
      *(uint *)((int)this + 4) = uVar2 * 0x27e8 + iVar5;
      *(int *)this = iVar5;
      *(uint *)((int)this + 8) = uVar2 * 0x27e8 + iVar5;
      return this;
    }
    uVar3 = (*(int *)((int)this + 4) - (int)puVar1) / 0x27e8;
    if (uVar3 < uVar2) {
      FUN_00dff2f0(puVar6,puVar6 + uVar3 * 0x9fa,puVar1);
      param_1 = (uint *)puVar4[1];
      FUN_00dff4e0((int *)&param_1,
                   (undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x27e8) * 0x27e8 + *puVar4),param_1,
                   *(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar2 * 0x27e8 + *(int *)this;
      return this;
    }
    puVar6 = FUN_00dff2f0(puVar6,(undefined4 *)param_1[1],puVar1);
    FUN_00dfe910((uint)puVar6,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar2 * 0x27e8 + *(int *)this;
  }
  return this;
}

// FUN_00dffa30 @ 0x00dffa30 (SporeApp(V2).c:1584760)
int FUN_00dffa30(void *this, int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  FUN_00dfca50((void *)((int)this + 0x18),param_1 + 0x18);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined1 *)((int)this + 0x5c) = *(undefined1 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined1 *)((int)this + 100) = *(undefined1 *)(param_1 + 100);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  FUN_006b5430((void *)((int)this + 0x7c),(int *)(param_1 + 0x7c));
  if ((undefined4 *)(param_1 + 0x90) != (undefined4 *)((int)this + 0x90)) {
    FUN_00423650((undefined4 *)((int)this + 0x90),*(void **)(param_1 + 0x90),
                 *(undefined2 **)(param_1 + 0x94));
  }
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  if ((undefined4 *)(param_1 + 0xa8) != (undefined4 *)((int)this + 0xa8)) {
    FUN_00423650((undefined4 *)((int)this + 0xa8),*(void **)(param_1 + 0xa8),
                 *(undefined2 **)(param_1 + 0xac));
  }
  FUN_006b5430((void *)((int)this + 0xb8),(int *)(param_1 + 0xb8));
  if ((undefined4 *)(param_1 + 0xcc) != (undefined4 *)((int)this + 0xcc)) {
    FUN_00423650((undefined4 *)((int)this + 0xcc),*(void **)(param_1 + 0xcc),
                 *(undefined2 **)(param_1 + 0xd0));
  }
  *(undefined4 *)((int)this + 0xdc) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)((int)this + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  if ((undefined4 *)(param_1 + 0xe4) != (undefined4 *)((int)this + 0xe4)) {
    FUN_00423650((undefined4 *)((int)this + 0xe4),*(void **)(param_1 + 0xe4),
                 *(undefined2 **)(param_1 + 0xe8));
  }
  FUN_006b5430((void *)((int)this + 0xf4),(int *)(param_1 + 0xf4));
  if ((undefined4 *)(param_1 + 0x108) != (undefined4 *)((int)this + 0x108)) {
    FUN_00423650((undefined4 *)((int)this + 0x108),*(void **)(param_1 + 0x108),
                 *(undefined2 **)(param_1 + 0x10c));
  }
  *(undefined4 *)((int)this + 0x118) = *(undefined4 *)(param_1 + 0x118);
  *(undefined4 *)((int)this + 0x11c) = *(undefined4 *)(param_1 + 0x11c);
  if ((undefined4 *)(param_1 + 0x120) != (undefined4 *)((int)this + 0x120)) {
    FUN_00423650((undefined4 *)((int)this + 0x120),*(void **)(param_1 + 0x120),
                 *(undefined2 **)(param_1 + 0x124));
  }
  puVar2 = (undefined4 *)(param_1 + 0x130);
  puVar3 = (undefined4 *)((int)this + 0x130);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x150) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)((int)this + 0x154) = *(undefined4 *)(param_1 + 0x154);
  *(undefined4 *)((int)this + 0x158) = *(undefined4 *)(param_1 + 0x158);
  *(undefined4 *)((int)this + 0x15c) = *(undefined4 *)(param_1 + 0x15c);
  *(undefined4 *)((int)this + 0x160) = *(undefined4 *)(param_1 + 0x160);
  *(undefined4 *)((int)this + 0x164) = *(undefined4 *)(param_1 + 0x164);
  *(undefined4 *)((int)this + 0x168) = *(undefined4 *)(param_1 + 0x168);
  *(undefined4 *)((int)this + 0x16c) = *(undefined4 *)(param_1 + 0x16c);
  *(undefined4 *)((int)this + 0x170) = *(undefined4 *)(param_1 + 0x170);
  *(undefined1 *)((int)this + 0x174) = *(undefined1 *)(param_1 + 0x174);
  *(undefined1 *)((int)this + 0x175) = *(undefined1 *)(param_1 + 0x175);
  FUN_00dfb720((void *)((int)this + 0x178),(int *)(param_1 + 0x178));
  *(undefined4 *)((int)this + 0x238) = *(undefined4 *)(param_1 + 0x238);
  FUN_00dff650((void *)((int)this + 0x23c),(int *)(param_1 + 0x23c));
  FUN_00dff8e0((void *)((int)this + 0x2bf4),(uint *)(param_1 + 0x2bf4));
  *(undefined1 *)((int)this + 0x2c08) = *(undefined1 *)(param_1 + 0x2c08);
  *(undefined4 *)((int)this + 0x2c0c) = *(undefined4 *)(param_1 + 0x2c0c);
  FUN_00dff330((void *)((int)this + 0x2c10),(int *)(param_1 + 0x2c10));
  *(undefined4 *)((int)this + 0x2c24) = *(undefined4 *)(param_1 + 0x2c24);
  *(undefined4 *)((int)this + 0x2c28) = *(undefined4 *)(param_1 + 0x2c28);
  *(undefined1 *)((int)this + 0x2c2c) = *(undefined1 *)(param_1 + 0x2c2c);
  *(undefined1 *)((int)this + 0x2c2d) = *(undefined1 *)(param_1 + 0x2c2d);
  *(undefined4 *)((int)this + 0x2c30) = *(undefined4 *)(param_1 + 0x2c30);
  *(undefined4 *)((int)this + 0x2c34) = *(undefined4 *)(param_1 + 0x2c34);
  *(undefined4 *)((int)this + 0x2c38) = *(undefined4 *)(param_1 + 0x2c38);
  *(undefined4 *)((int)this + 0x2c3c) = *(undefined4 *)(param_1 + 0x2c3c);
  *(undefined4 *)((int)this + 0x2c40) = *(undefined4 *)(param_1 + 0x2c40);
  *(undefined4 *)((int)this + 0x2c44) = *(undefined4 *)(param_1 + 0x2c44);
  *(undefined4 *)((int)this + 0x2c48) = *(undefined4 *)(param_1 + 0x2c48);
  *(undefined4 *)((int)this + 0x2c4c) = *(undefined4 *)(param_1 + 0x2c4c);
  *(undefined4 *)((int)this + 0x2c50) = *(undefined4 *)(param_1 + 0x2c50);
  FUN_00eae540((void *)((int)this + 0x2c54),(int *)(param_1 + 0x2c54));
  FUN_00dff790((void *)((int)this + 0x2c6c),(uint *)(param_1 + 0x2c6c));
  FUN_006609a0((void *)((int)this + 0x2c80),(int *)(param_1 + 0x2c80));
  *(undefined4 *)((int)this + 0x2c94) = *(undefined4 *)(param_1 + 0x2c94);
  *(undefined4 *)((int)this + 0x2c98) = *(undefined4 *)(param_1 + 0x2c98);
  *(undefined4 *)((int)this + 0x2c9c) = *(undefined4 *)(param_1 + 0x2c9c);
  *(undefined4 *)((int)this + 0x2ca0) = *(undefined4 *)(param_1 + 0x2ca0);
  *(undefined4 *)((int)this + 0x2ca4) = *(undefined4 *)(param_1 + 0x2ca4);
  *(undefined4 *)((int)this + 0x2ca8) = *(undefined4 *)(param_1 + 0x2ca8);
  return (int)this;
}

// FUN_00dffda0 @ 0x00dffda0 (SporeApp(V2).c:1584870) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00dffda0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x2cf8);
  undefined4 stack0xffffd318;
  char cVar1;
  int *piVar2;
  void *pvVar3;
  float *pfVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
#define piStack_2cf4 GHIDRA_FVAR(int *, 0x2cf4)
#define piStack_2cf0 GHIDRA_FVAR(int *, 0x2cf0)
#define piStack_2cec GHIDRA_FVAR(int *, 0x2cec)
#define uStack_2cdc GHIDRA_FVAR(undefined4, 0x2cdc)
#define local_2cd8 GHIDRA_FVAR(int *, 0x2cd8)
#define uStack_2cd4 GHIDRA_FVAR(undefined4, 0x2cd4)
#define auStack_2cd0 GHIDRA_FARR(undefined4, [76], 0x2cd0)
#define uStack_2ba0 GHIDRA_FVAR(uint, 0x2ba0)
#define uStack_2b9c GHIDRA_FVAR(undefined4, 0x2b9c)
#define uStack_2b98 GHIDRA_FVAR(undefined4, 0x2b98)
#define cStack_2b5b GHIDRA_FVAR(char, 0x2b5b)
#define piStack_2b58 GHIDRA_FVAR(int *, 0x2b58)
#define iStack_2b54 GHIDRA_FVAR(int, 0x2b54)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uStack_c = 0xdffdb0;
  local_2cd8 = (int *)0x0;
  piStack_2cec = (int *)0xdffdc0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar5 = local_2cd8;
  if (local_2cd8 != (int *)0x0) {
    local_2cd8 = (int *)0x0;
    piStack_2cec = (int *)0xdffdd5;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piStack_2cec = (int *)0x0;
  piStack_2cf0 = (int *)0x0;
  piStack_2cf4 = (int *)0x0;
  cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), (uint *)(param_1 + 0x8c),&local_2cd8,0);
  if (cVar1 != '\0') {
    FUN_00f2e7d0(auStack_2cd0);
    FUN_00dffa30(auStack_2cd0,(int)piStack_2cf0);
    FUN_00f2b3d0(auStack_2cd0);
    FUN_00de9dc0((void *)(DAT_016a1344 + 0x3c),(uint *)(param_1 + 0x8c));
    if (cStack_2b5b == '\0') {
      *(undefined4 *)(param_1 + 0xa4) = 0;
      *(undefined4 *)(param_1 + 0xa8) = 0;
      *(undefined1 *)(param_1 + 0x7c) = 1;
      *(undefined4 *)(param_1 + 0xac) = 0;
      if (*(undefined2 **)(param_1 + 0x168) != *(undefined2 **)(param_1 + 0x16c)) {
        **(undefined2 **)(param_1 + 0x168) = 0;
        *(undefined4 *)(param_1 + 0x16c) = *(undefined4 *)(param_1 + 0x168);
      }
      *(undefined1 *)(param_1 + 0x7f) = 1;
    }
    else {
      piVar5 = (int *)(param_1 + 0x168);
      *(undefined1 *)(param_1 + 0x7c) = 0;
      *(undefined1 *)(param_1 + 0x7f) = 0;
      if ((undefined2 *)*piVar5 != *(undefined2 **)(param_1 + 0x16c)) {
        *(undefined2 *)*piVar5 = 0;
        *(int *)(param_1 + 0x16c) = *piVar5;
      }
      puVar10 = (uint *)(param_1 + 0xa4);
      *puVar10 = uStack_2ba0;
      *(undefined4 *)(param_1 + 0xa8) = uStack_2b9c;
      *(undefined4 *)(param_1 + 0xac) = uStack_2b98;
      cVar1 = FUN_00eed920(puVar10,piVar5);
      if (cVar1 == '\0') {
        pvVar3 = (void *)FUN_00401090();
        pvVar3 = FUN_004df550(pvVar3,puVar10);
        if (pvVar3 != (void *)0x0) {
          FUN_004da330(pvVar3,piVar5);
        }
      }
    }
    FUN_00df98f0(param_1);
    iVar8 = (iStack_2b54 - (int)piStack_2b58) / 0x38;
    uVar9 = 0;
    *(bool *)(param_1 + 0x7d) = iVar8 != 0;
    *(int *)(param_1 + 0x30) = iVar8;
    if (iVar8 != 0) {
      piStack_2cf4 = (int *)(param_1 + 0xc0);
      do {
        piVar5 = piStack_2cf4 + 0xe;
        uVar9 = uVar9 + 1;
        piVar2 = piStack_2b58;
        for (iVar8 = 0xe; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piStack_2cf4 = *piVar2;
          piVar2 = piVar2 + 1;
          piStack_2cf4 = piStack_2cf4 + 1;
        }
        piStack_2b58 = piStack_2b58 + 0xe;
        piStack_2cf4 = piVar5;
      } while (uVar9 < *(uint *)(param_1 + 0x30));
    }
    pfVar4 = (float *)cSPUILayout_FindWindowByID((void *)(param_1 + 0x48),0x7ca3288,'\x01');
    if (pfVar4 != (float *)0x0) {
      (**(code **)((int)*pfVar4 + 0x7c))(1,1);
      FUN_00de3f00(pfVar4,(undefined4 *)&stack0xffffd318);
    }
    piVar5 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x48),0x7ccdc3b,'\x01');
    piStack_2cec = piVar5;
    if (piVar5 != (int *)0x0) {
      uStack_2cdc = *(undefined4 *)(param_1 + 0x8c);
      uStack_2cd4 = *(undefined4 *)(param_1 + 0x94);
      local_2cd8 = (int *)0x30bdee3;
      piStack_2cf4 = (int *)0x0;
      piVar6 = (int *)FUN_0067dcd0();
      piVar2 = piStack_2cf4;
      if (piStack_2cf4 != (int *)0x0) {
        piStack_2cf4 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar6 + 0xc))((void *)(piVar6), &uStack_2cdc,&piStack_2cf4,0,0,0,0);
      if (piStack_2cf4 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piStack_2cf4 + 0xc))((void *)(piStack_2cf4), 0x30bdee3);
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
          iVar8 = *piVar5;
          uVar7 = FUN_00414e10((int)piVar2);
          (**(code **)(iVar8 + 0x80))(uVar7);
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        if (piStack_2cf4 != (int *)0x0) {
          (**(code **)(*piStack_2cf4 + 4))((void *)(piStack_2cf4));
        }
      }
    }
    piVar5 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x48),0x7e0bb68,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,*(undefined1 *)(param_1 + 0x7f));
    }
    FUN_00dfef70(auStack_2cd0);
  }
  if (piStack_2cf0 != (int *)0x0) {
    (**(code **)(*piStack_2cf0 + 4))((void *)(piStack_2cf0));
  }
  return;
}
#undef piStack_2cf4
#undef piStack_2cf0
#undef piStack_2cec
#undef uStack_2cdc
#undef local_2cd8
#undef uStack_2cd4
#undef auStack_2cd0
#undef uStack_2ba0
#undef uStack_2b9c
#undef uStack_2b98
#undef cStack_2b5b
#undef piStack_2b58
#undef iStack_2b54
#undef uStack_c
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00e000a0 @ 0x00e000a0 (SporeApp(V2).c:1585016) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00e000a0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  void *this_00;
  char cVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  piVar4 = (int *)FUN_0067dcd0();
  piVar6 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  piVar6 = (int *)0x0;
  cVar2 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), param_1,&local_4,0,0,0,0);
  if (cVar2 != '\0') {
    *(undefined4 *)((int)this + 0x98) = *param_1;
    puVar1 = (undefined4 *)((int)this + 0x98);
    *(undefined4 *)((int)this + 0x9c) = param_1[1];
    *(undefined4 *)((int)this + 0xa0) = param_1[2];
    this_00 = *(void **)(DAT_016c7aa4 + 0x1c);
    uVar5 = FUN_00ec5a60(this_00,puVar1);
    if ((char)uVar5 == '\0') {
      *puVar1 = 0;
      *(undefined4 *)((int)this + 0x9c) = 0;
      *(undefined4 *)((int)this + 0xa0) = 0;
    }
    else {
      bVar3 = FUN_00ec4320((int)this_00);
      if (bVar3) {
        FUN_00dfab20(this,0);
        *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x20);
        *(undefined4 *)((int)this + 0x20) = 8;
      }
      else {
        *(undefined4 *)((int)this + 0x8c) = *puVar1;
        *(undefined4 *)((int)this + 0x90) = *(undefined4 *)((int)this + 0x9c);
        *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 0xa0);
        *puVar1 = 0;
        *(undefined4 *)((int)this + 0x9c) = 0;
        *(undefined4 *)((int)this + 0xa0) = 0;
        FUN_00dffda0((int)this);
      }
    }
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  return;
}
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00e005b0 @ 0x00e005b0 (SporeApp(V2).c:1585075) [frame]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00e005b0(void)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
  int iVar2;
#define local_48 GHIDRA_FARR(undefined4, [3], 0x48)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
  
  FUN_00644b10(local_48);
  iVar2 = FUN_00b5b800();
  if (iVar2 == 0x2ccd1d2) {
    local_24 = 0;
    local_3c = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Sporepedia",0);
    uVar1 = DAT_016a1344;
    if (local_3c == (undefined4 *)0x0) {
      local_3c = (undefined4 *)0x0;
    }
    else {
      local_3c[1] = &PTR_FUN_013ec458;
      local_3c[2] = 0;
      *local_3c = &PTR_FUN_0147dbfc;
      local_3c[1] = &PTR_LAB_0149bac8;
      local_3c[3] = uVar1;
      *(undefined1 *)(local_3c + 4) = 0;
    }
    FUN_00e02040(local_48);
  }
  FUN_00644b60((int)local_48);
  return;
}
#undef local_48
#undef local_3c
#undef local_24
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00e00630 @ 0x00e00630 (SporeApp(V2).c:1585109)
void FUN_00e00630(undefined4 *param_1)
{
  *param_1 = &PTR_pfnAPC_010829f0_0147dba0;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}

// FUN_00e00640 @ 0x00e00640 (SporeApp(V2).c:1585119)
void FUN_00e00640(void)
{
  Reset_e3af90((undefined4 *)&DAT_016a1848);
  return;
}

// FUN_00e00650 @ 0x00e00650 (SporeApp(V2).c:1585128)
void FUN_00e00650(uint param_1)
{
  FUN_00697a50(&DAT_016a1848,param_1);
  return;
}

// FUN_00e00670 @ 0x00e00670 (SporeApp(V2).c:1585137) [ci_lift, code_label, unknown_ret, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
undefined4 FUN_00e00670_ghidra(void *this, int param_1, int param_2)
{
  extern uint LAB_00e006cf();
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    if (param_1 != 0x48) goto joined_r0x00e0069b;
  }
  else {
    if (param_2 != 1) goto LAB_00e006cf;
joined_r0x00e0069b: ;
    if (param_1 != 0xbf) goto LAB_00e006cf;
  }
  iVar3 = FUN_00401040();
  if (*(char *)(iVar3 + 0x1c) == '\0') {
    piVar2 = (int *)SP_MessageServer();
    uVar4 = 0x5120263;
  }
  else {
    piVar2 = (int *)SP_MessageServer();
    uVar4 = 0x5b9ba6c;
  }
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), uVar4,0,0);
LAB_00e006cf: ;
  if (((param_1 == 0x42) && (param_2 == 0)) && (*(char *)(DAT_016a1344 + 0xef) == '\0')) {
    piVar2 = (int *)FUN_0067cb10();
    cVar1 = (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    if ((cVar1 == '\0') && (*(int *)(DAT_016a1344 + 0x1ec) != 1)) {
      iVar3 = FUN_00401030();
      if (*(char *)(iVar3 + 0x1c) != '\0') {
        piVar2 = (int *)SP_MessageServer();
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x574f0a6,0,0);
        return GHIDRA_UNKNOWN_RET;
      }
      cVar1 = (**(code **)(*(int *)this + 0x44))((void *)(this));
      if (cVar1 != '\0') {
        piVar2 = (int *)SP_MessageServer();
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x5120264,0,0);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00e00760 @ 0x00e00760 (SporeApp(V2).c:1585186) [frame, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00e00760(void *this, int param_1)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
#define local_48 GHIDRA_FARR(undefined4, [3], 0x48)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_35 GHIDRA_FVAR(undefined1, 0x35)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined1, 0x24)
  
  iVar2 = param_1;
  *(undefined1 *)((int)this + 4) = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    if (*(int **)(param_1 + 0x10) == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0x10)), 0xf5e905cd);
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
    }
    if (((iVar1 == 0x13c5a95e) || (*(char *)(param_1 + 0x44) == '\0')) &&
       (*(char *)(DAT_016a1344 + 0x24d) == '\0')) {
      GHIDRA_PART(uchar, param_1, 0) = '\0';
      if (piVar3 != (int *)0x0) {
        GHIDRA_PART(uchar, param_1, 0) = (char)piVar3[4];
      }
      if (*(char *)(iVar2 + 0x44) == '\0') {
        FUN_00644b10(local_48);
        uStack_30 = *(undefined4 *)(iVar2 + 0x18);
        uStack_2c = *(undefined4 *)(iVar2 + 0x1c);
        uStack_28 = *(undefined4 *)(iVar2 + 0x20);
        uStack_35 = (char)param_1 == '\0';
        uStack_24 = 1;
        pvVar4 = (void *)DoAllocateBuckets_e68c90(0x14,"Sporepedia",0);
        if (pvVar4 == (void *)0x0) {
          uStack_3c = 0;
        }
        else {
          uStack_3c = FUN_00de0a90(pvVar4,DAT_016a1344,(char)param_1);
        }
      }
      else {
        FUN_00644b10(local_48);
        uStack_30 = *(undefined4 *)(iVar2 + 0x18);
        uStack_2c = *(undefined4 *)(iVar2 + 0x1c);
        uStack_28 = *(undefined4 *)(iVar2 + 0x20);
        uStack_24 = 0;
        pvVar4 = (void *)DoAllocateBuckets_e68c90(0x14,"Sporepedia",0);
        if (pvVar4 == (void *)0x0) {
          uStack_3c = 0;
        }
        else {
          uStack_3c = FUN_00de0a90(pvVar4,DAT_016a1344,0);
        }
      }
      FUN_00e02040(local_48);
      FUN_00644b60((int)local_48);
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return;
}
#undef local_48
#undef uStack_3c
#undef uStack_35
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00e008e0 @ 0x00e008e0 (SporeApp(V2).c:1585261)
#undef DAT_016a15fc
#define DAT_016a15fc (*(undefined4 * *)GIMG(0x16a15fc))
undefined4 * FUN_00e008e0(undefined4 *param_1)
{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = &PTR_pfnAPC_010829f0_0147eff8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  FUN_0093a560(param_1 + 8,0,'\0');
  FUN_0093a560(param_1 + 0xe,0,'\0');
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  FUN_0093a560(param_1 + 0x1c,0,'\0');
  FUN_0093a480(param_1 + 0x1c,0,'\0');
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x1a] = 0xffffffff;
  DAT_016a15fc = param_1;
  return param_1;
}
#undef DAT_016a15fc
#define DAT_016a15fc (*(undefined4 *)GIMG(0x16a15fc))

// FUN_00e00970 @ 0x00e00970 (SporeApp(V2).c:1585287)
void FUN_00e00970(undefined4 *param_1)
{
  int iVar1;
  
  FUN_004b5440(param_1 + 0x24);
  iVar1 = param_1[0x15];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00de5ee0((int *)param_1[2],(int *)param_1[3]);
  iVar1 = param_1[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_pfnAPC_010829f0_0147dba0;
  return;
}

// FUN_00e009d0 @ 0x00e009d0 (SporeApp(V2).c:1585308)
undefined4 * FUN_00e009d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e00970(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e009f0 @ 0x00e009f0 (SporeApp(V2).c:1585320) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e009f0_ghidra(void)
{
  char cVar1;
  int *piVar2;
  
  cVar1 = SP_cUIBanningContent_DoMessage();
  if (cVar1 != '\0') {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x44eaa93,0,0);
    return GHIDRA_UNKNOWN_RET;
  }
  cVar1 = FUN_00e09540();
  if (cVar1 != '\0') {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x620222b,0,0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e00a40 @ 0x00e00a40 (SporeApp(V2).c:1585342) [code_label]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00e00a40(void)
{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c05) {
    iVar2 = FUN_01021080();
    if (iVar2 != 1) {
      puVar1 = (undefined *)FUN_01021080();
      if (puVar1 != (undefined *)0x2) return (uint)puVar1 & 0xffffff00;
    }
  }
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c02) {
    FUN_00cd40b0();
    puVar1 = (undefined *)FUN_00cd44a0();
    if ((char)puVar1 != '\0') return (uint)puVar1 & 0xffffff00;
  }
  puVar1 = (undefined *)FUN_00b5b800();
  if ((puVar1 != &DAT_01654c10) || (puVar1 = DAT_016c7aa4, *(int *)(DAT_016c7aa4 + 0xcc) == 1)) {
    return CONCAT31((int3)((uint)puVar1 >> 8),1);
  }
  return (uint)puVar1 & 0xffffff00;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00e00ac0 @ 0x00e00ac0 (SporeApp(V2).c:1585372) [vcall_this]
uint FUN_00e00ac0(void)
{
  void *this;
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0x5f1bfc10;
  this = (void *)FUN_0080fee0();
  piVar1 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar2);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x615b50d,1);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
      return uVar2 & 0xffffff01;
    }
  }
  return 0;
}

// FUN_00e00b00 @ 0x00e00b00 (SporeApp(V2).c:1585394) [vcall_this]
undefined4 FUN_00e00b00(void)
{
  void *pvVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0x5f1bfc10;
  pvVar1 = (void *)FUN_0080fee0();
  piVar2 = (int *)cSPUILayoutManager_GetWorldMainWindow(pvVar1,uVar5);
  uVar5 = 0;
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x615b50d,1);
    uVar5 = 0;
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
      uVar5 = uVar3 & 0xffffff01;
      if ((uVar3 & 1) != 0) {
        piVar2 = (int *)WindowManager();
        piVar2 = (int *)(**(code **)(*piVar2 + 0x84))((void *)(piVar2));
        if ((piVar2 != (int *)0x0) && (iVar4 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2)), iVar4 == 0x6318e78))
        {
          return 0x6318e01;
        }
        uVar5 = 0x5b598f7;
        pvVar1 = (void *)thunk_FUN_0080fee0();
        piVar2 = (int *)cSPUILayoutManager_GetWorldMainWindow(pvVar1,uVar5);
        uVar5 = 0;
        if (piVar2 != (int *)0x0) {
          piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x43c8b98,0);
          uVar5 = 0;
          if (piVar2 != (int *)0x0) {
            uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
            uVar5 = CONCAT31((int3)(uVar3 >> 8),1);
            if ((uVar3 & 1) != 0) {
              return uVar5;
            }
          }
        }
      }
    }
  }
  return uVar5 & 0xffffff00;
}

// FUN_00e00bb0 @ 0x00e00bb0 (SporeApp(V2).c:1585443) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00e00bb0_ghidra(void)
{
  return (undefined4)FUN_00809db0(&PTR_PTR_015a4878,(undefined4 *)&DAT_015a4848);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e00bd0 @ 0x00e00bd0 (SporeApp(V2).c:1585452) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00e00bd0_ghidra(void)
{
  return (undefined4)FUN_00809db0(&PTR_PTR_015a4878,(undefined4 *)&DAT_015a483c);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e00bf0 @ 0x00e00bf0 (SporeApp(V2).c:1585461) [ci_lift, code_label, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00e00bf0_ghidra(void)
{
  extern uint LAB_00e00c29();
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  
  cVar1 = SP_cUIBanningContent_DoMessage();
  if (cVar1 == '\0') {
    cVar1 = FUN_00e09540();
    if (cVar1 == '\0') goto LAB_00e00c29;
    piVar2 = (int *)SP_MessageServer();
    uVar3 = 0x620222b;
  }
  else {
    piVar2 = (int *)SP_MessageServer();
    uVar3 = 0x44eaa93;
  }
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), uVar3,0,0);
LAB_00e00c29: ;
  uVar3 = FUN_00b5b800();
  return (undefined4)FUN_006035d0(uVar3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e00c40 @ 0x00e00c40 (SporeApp(V2).c:1585488) [code_label, regvars]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
uint FUN_00e00c40(void)
{
  extern uint LAB_00e00c7c();
  extern uint LAB_00e00c9a();
  extern uint LAB_00e00cc6();
  extern uint LAB_00e00cdf();
  extern uint LAB_00e00d1b();
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  undefined *puVar6;
  int iVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar8;
  bool bVar9;
  
  bVar3 = FUN_006a25a0(DAT_015fd918,0xd5797c10);
  puVar6 = (undefined *)FUN_00b5b800();
  bVar9 = puVar6 != &DAT_01654c05;
  if (bVar9) {
LAB_00e00c7c: ;
    bVar1 = false;
  }
  else {
    iVar7 = FUN_01002bd0();
    bVar4 = cNibbleHolder_HasBits(iVar7);
    puVar6 = (undefined *)CONCAT31(extraout_var,bVar4);
    bVar1 = true;
    if (!bVar4) goto LAB_00e00c7c;
  }
  if (bVar9) {
LAB_00e00c9a: ;
    bVar4 = false;
  }
  else {
    iVar7 = FUN_01015df0();
    cVar5 = FUN_00a98020(iVar7);
    puVar6 = (undefined *)CONCAT31(extraout_var_00,cVar5);
    bVar4 = true;
    if (cVar5 == '\0') goto LAB_00e00c9a;
  }
  if (bVar9) {
LAB_00e00cc6: ;
    bVar2 = false;
  }
  else {
    iVar7 = FUN_00ffbe50();
    iVar7 = FUN_00a1ad60(iVar7);
    puVar6 = (undefined *)FUN_008e7f80(iVar7 + 0x508);
    bVar2 = true;
    if (puVar6 != (undefined *)0x2) goto LAB_00e00cc6;
  }
  if (bVar9) {
LAB_00e00cdf: ;
    uVar8 = (uint)puVar6 & 0xffffff00;
  }
  else {
    puVar6 = (undefined *)FUN_00ffbe50();
    if (puVar6[0x18] == '\0') goto LAB_00e00cdf;
    uVar8 = CONCAT31((int3)((uint)puVar6 >> 8),1);
  }
  if ((((!bVar1) && (!bVar2)) && ((char)uVar8 == '\0')) && ((!bVar4 || (bVar3)))) {
    iVar7 = FUN_00b3d4a0();
    uVar8 = 0;
    if (iVar7 != 0) {
      iVar7 = FUN_00b3d4a0();
      uVar8 = FUN_00ae9390(iVar7);
      if ((char)uVar8 != '\0') goto LAB_00e00d1b;
    }
    return uVar8 & 0xffffff00;
  }
LAB_00e00d1b: ;
  return CONCAT31((int3)(uVar8 >> 8),1);
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00e00d20 @ 0x00e00d20 (SporeApp(V2).c:1585564) [code_label, regvars]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00e00d20(void)
{
  bool bVar1;
  char cVar2;
  undefined *puVar3;
  undefined3 extraout_var;
  int iVar4;
  undefined3 extraout_var_00;
  
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 != &DAT_01654c00) {
    puVar3 = (undefined *)FUN_00e00c40();
    if ((char)puVar3 == '\0') {
      bVar1 = FUN_006a25a0(DAT_015fd918,0xd5797c10);
      puVar3 = (undefined *)CONCAT31(extraout_var,bVar1);
      if (!bVar1) {
        puVar3 = (undefined *)FUN_00b5b800();
        if (puVar3 == &DAT_01654c05) {
          iVar4 = FUN_01015df0();
          cVar2 = FUN_00a98020(iVar4);
          puVar3 = (undefined *)CONCAT31(extraout_var_00,cVar2);
          if (cVar2 != '\0') return (uint)puVar3 & 0xffffff00;
        }
      }
      return CONCAT31((int3)((uint)puVar3 >> 8),1);
    }
  }
  return (uint)puVar3 & 0xffffff00;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00e00db0 @ 0x00e00db0 (SporeApp(V2).c:1585598) [vcall_this]
void FUN_00e00db0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar3 = FUN_00805080();
  fVar2 = (float)fVar3;
  if (0.0 < param_1) {
    if (*(char *)((int)this + 0x28) == '\0') {
      *(float *)((int)this + 0x20) = fVar2;
      *(float *)((int)this + 0x24) = fVar2 + param_1;
      *(undefined1 *)((int)this + 0x28) = 1;
      (**(code **)(**(int **)((int)this + 0x2c) + 0x104))((void *)(*(int *)((int)this + 0x2c)), this);
    }
    else {
      *(float *)((int)this + 0x24) = *(float *)((int)this + 0x20) + param_1;
    }
  }
  fVar1 = *(float *)((int)this + 0x20);
  *(float *)((int)this + 0x20) = fVar2;
  *(float *)((int)this + 0x1c) = *(float *)((int)this + 0x1c) - DAT_016a18d8 * (fVar2 - fVar1) * 0.5
  ;
  FUN_00808230(*(int **)((int)this + 0x30),(float *)((int)this + 0x10));
  if ((*(float *)((int)this + 0x24) <= *(float *)((int)this + 0x20) &&
       *(float *)((int)this + 0x20) != *(float *)((int)this + 0x24)) &&
     (fVar3 = (float10)fcos((float10)*(float *)((int)this + 0x1c)), (float10)0.98 < fVar3)) {
    *(undefined1 *)((int)this + 0x28) = 0;
    (**(code **)(**(int **)((int)this + 0x2c) + 0x104))((void *)(*(int *)((int)this + 0x2c)), this);
  }
  return;
}

// FUN_00e00ec0 @ 0x00e00ec0 (SporeApp(V2).c:1585634) [ci_lift]
undefined4 * FUN_00e00ec0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0147f174;
  param_1[1] = &PTR_LAB_0147f164;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  SP_cString_cString_df0910(param_1 + 10,0x2db6dad3,0x657c8d4);
  param_1[0xf] = 0;
  SP_cString_cString_df0910(param_1 + 0x10,0xb7b7acea,0x6722c20);
  param_1[0x15] = 0;
  return param_1;
}

// FUN_00e00f40 @ 0x00e00f40 (SporeApp(V2).c:1585656) [ci_lift, vcall_unknown_this]
void FUN_00e00f40_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0147f174;
  param_1[1] = &PTR_LAB_0147f164;
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 4))();
  }
  SP_cString_cString(param_1 + 0x10);
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  SP_cString_cString(param_1 + 10);
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00e00fe0 @ 0x00e00fe0 (SporeApp(V2).c:1585694) [vcall_this]
void FUN_00e00fe0(int param_1)
{
  undefined *puVar1;
  int *piVar2;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    if (puVar1 == &DAT_01654c00) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x108))((void *)(*(int *)(param_1 + 0x1c)), param_1);
    }
    piVar2 = *(int **)(param_1 + 0x1c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    if (puVar1 == &DAT_01654c00) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x10))((void *)(*(int *)(param_1 + 0x20)));
      (**(code **)(*piVar2 + 0x108))((void *)(piVar2), param_1);
    }
    piVar2 = *(int **)(param_1 + 0x20);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    if (puVar1 != &DAT_01654c00) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x108))((void *)(*(int *)(param_1 + 0x14)), param_1);
    }
    piVar2 = *(int **)(param_1 + 0x14);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
                    // WARNING: Could not recover jumptable at 0x00e01081. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_00e010c0 @ 0x00e010c0 (SporeApp(V2).c:1585742) [vcall_this]
#undef _DAT_015a487c
#define _DAT_015a487c (*(undefined4 *)GIMG(0x15a487c))
undefined4 * FUN_00e010c0(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0xc) = 0;
  puVar1 = (undefined4 *)((int)this + 4);
  *(undefined ***)this = &PTR_FUN_0147f1c0;
  *puVar1 = &PTR_LAB_0147f1b0;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0147f1a0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  FUN_0093a560((void *)((int)this + 0x28),0,'\0');
  FUN_0093a560((void *)((int)this + 0x40),0,'\0');
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = param_1;
  _DAT_015a487c = this;
  FUN_0093a1a0((void *)((int)this + 0x28),4);
  FUN_0093a1a0((void *)((int)this + 0x40),4);
  piVar2 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x10) = piVar2;
  *(undefined4 **)((int)this + 0x14) = puVar1;
  *(undefined **)((int)this + 0x18) = &DAT_0147f19c;
  *(undefined4 *)((int)this + 0x1c) = 1;
  *(undefined4 *)((int)this + 0x20) = 0;
  if ((piVar2 != (int *)0x0) && (puVar1 != (undefined4 *)0x0)) {
    (**(code **)(*piVar2 + 0x24))((void *)(piVar2), puVar1,0x685d440);
  }
  return this;
}
#undef _DAT_015a487c

// FUN_00e011a0 @ 0x00e011a0 (SporeApp(V2).c:1585784)
#undef _DAT_015a487c
#define _DAT_015a487c (*(undefined4 *)GIMG(0x15a487c))
void FUN_00e011a0(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0147f1c0;
  param_1[1] = &PTR_LAB_0147f1b0;
  param_1[2] = &PTR_LAB_0147f1a0;
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    param_1[4] = 0;
    FUN_00571db0(piVar1,param_1[5],param_1[6],param_1[7],param_1[8]);
  }
  _DAT_015a487c = 0;
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    param_1[4] = 0;
    FUN_00571db0(piVar1,param_1[5],param_1[6],param_1[7],param_1[8]);
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}
#undef _DAT_015a487c

// FUN_00e01230 @ 0x00e01230 (SporeApp(V2).c:1585811)
undefined4 * FUN_00e01230(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e011a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e01270 @ 0x00e01270 (SporeApp(V2).c:1585823) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00e01270_ghidra(void)
{
  int iVar1;
  
  iVar1 = FUN_00b3d380();
  FUN_006a17e0(DAT_015fd918,0x387d0a8,~*(byte *)(iVar1 + 0x48) & 1);
  iVar1 = FUN_00b3d380();
  return (undefined4)FUN_00b32280(iVar1);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00e012b0 @ 0x00e012b0 (SporeApp(V2).c:1585837)
int * FUN_00e012b0(void *this, int param_1)
{
  int *piVar1;
  
  if (*(void **)((int)this + 8) != (void *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),param_1,'\x01');
    return piVar1;
  }
  return (int *)0x0;
}

// FUN_00e012d0 @ 0x00e012d0 (SporeApp(V2).c:1585851) [ci_lift, regvars, vcall_this]
undefined4 FUN_00e012d0_ghidra(void *this, int param_1)
{
  uint in_EAX;
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  float unaff_retaddr;
  
  if (*(void **)((int)this + 8) != (void *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),param_1,'\x01');
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x665fe90,0);
      in_EAX = 0;
      if (piVar2 != (int *)0x0) {
        pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        uVar4 = (**(code **)(*piVar1 + 0x74))
                          ((void *)(piVar1), (pfVar3[2] - *pfVar3) * unaff_retaddr,pfVar3[3] - pfVar3[1]);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e01350 @ 0x00e01350 (SporeApp(V2).c:1585880)
void FUN_00e01350(void *this, undefined4 param_1)
{
  void *this_00;
  
  if (*(void **)((int)this + 8) != (void *)0x0) {
    FUN_00810590(*(void **)((int)this + 8),param_1);
  }
  if ((*(int *)((int)this + 4) != 0) &&
     (this_00 = *(void **)(*(int *)((int)this + 4) + 0x10), this_00 != (void *)0x0)) {
    FUN_00810590(this_00,param_1);
  }
  return;
}

// FUN_00e01380 @ 0x00e01380 (SporeApp(V2).c:1585897) [regvars]
uint FUN_00e01380(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 8) != 0) {
    uVar1 = FUN_00810070(*(int *)(param_1 + 8));
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e01390 @ 0x00e01390 (SporeApp(V2).c:1585912) [code_label, regvars, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00e01390(void)
{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined *puVar5;
  undefined3 extraout_var;
  
  iVar2 = FUN_00b3d4d0();
  if (iVar2 != 0) {
    iVar2 = FUN_00b3d4d0();
    uVar4 = *(uint *)(iVar2 + 0x2c);
    if ((uVar4 == 1) || (uVar4 == 2)) return uVar4 & 0xffffff00;
  }
  piVar3 = (int *)WindowManager();
  uVar4 = (**(code **)(*piVar3 + 0x84))((void *)(piVar3));
  if (uVar4 == 0) {
    uVar4 = FUN_00e00c40();
    if ((char)uVar4 == '\0') {
      puVar5 = (undefined *)FUN_00b5b800();
      if (puVar5 == &DAT_01654c04) {
        uVar4 = FUN_00cf74c0();
        if (*(char *)(uVar4 + 0x148) != '\0') return uVar4 & 0xffffff00;
      }
      puVar5 = (undefined *)FUN_00b5b800();
      if (puVar5 == &DAT_01654c02) {
        FUN_00cd40b0();
        uVar4 = FUN_00cd44a0();
        if ((char)uVar4 != '\0') return uVar4 & 0xffffff00;
      }
      puVar5 = (undefined *)FUN_00b5b800();
      if (puVar5 == &DAT_01654c05) {
        iVar2 = FUN_010666a0();
        uVar4 = FUN_01065e20(iVar2);
        if ((char)uVar4 != '\0') return uVar4 & 0xffffff00;
      }
      puVar5 = (undefined *)FUN_00b5b800();
      if (puVar5 == &DAT_01654c05) {
        iVar2 = FUN_01002bd0();
        uVar4 = FUN_00bfc5f0(iVar2);
        if (*(char *)(uVar4 + 0xa0) != '\0') return uVar4 & 0xffffff00;
      }
      puVar5 = (undefined *)FUN_00b5b800();
      uVar4 = DAT_016c7aa4;
      if (((puVar5 != &DAT_01654c10) || (*(int *)(DAT_016c7aa4 + 0xcc) != 2)) ||
         ((iVar2 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0x90), iVar2 != 6 && (iVar2 != 5)))) {
        if (*(int *)(DAT_016c7aa4 + 0xcc) == 1) {
          bVar1 = FUN_00ed9e60('\x01');
          uVar4 = CONCAT31(extraout_var,bVar1);
          if (!bVar1) return uVar4 & 0xffffff00;
        }
        return CONCAT31((int3)(uVar4 >> 8),1);
      }
    }
  }
  return uVar4 & 0xffffff00;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00e014a0 @ 0x00e014a0 (SporeApp(V2).c:1585975) [vcall_this]
undefined1 FUN_00e014a0(void)
{
  byte bVar1;
  undefined4 uVar2;
  void *this;
  int *piVar3;
  undefined *puVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  
  uVar2 = FUN_00e01390();
  if ((char)uVar2 == '\0') {
    uVar7 = 0x5f1bfc10;
    this = (void *)FUN_0080fee0();
    piVar3 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar7);
    if (((piVar3 == (int *)0x0) ||
        (piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x615b50d,1), piVar3 == (int *)0x0)) ||
       (bVar1 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3)), (bVar1 & 1) == 0)) {
      uVar6 = 0;
      goto LAB_00e014ea;
    }
  }
  uVar6 = 1;
LAB_00e014ea: ;
  puVar4 = (undefined *)FUN_00b5b800();
  if ((puVar4 == &DAT_01654c04) && (iVar5 = FUN_00cf74c0(), *(char *)(iVar5 + 0x148) != '\0')) {
    return 0;
  }
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c02) {
    FUN_00cd40b0();
    uVar2 = FUN_00cd44a0();
    if ((char)uVar2 != '\0') {
      return 0;
    }
  }
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c05) {
    iVar5 = FUN_010666a0();
    iVar5 = FUN_01065e20(iVar5);
    if ((char)iVar5 != '\0') {
      return 0;
    }
  }
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c05) {
    iVar5 = FUN_01002bd0();
    iVar5 = FUN_00bfc5f0(iVar5);
    if (*(char *)(iVar5 + 0xa0) != '\0') {
      return 0;
    }
  }
  return uVar6;
}

// FUN_00e01570 @ 0x00e01570 (SporeApp(V2).c:1586034) [vcall_this]
undefined4 * FUN_00e01570(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined1 *)((int)this + 0x10) = *(undefined1 *)(param_1 + 4);
  *(undefined1 *)((int)this + 0x11) = *(undefined1 *)((int)param_1 + 0x11);
  *(undefined1 *)((int)this + 0x12) = *(undefined1 *)((int)param_1 + 0x12);
  *(undefined1 *)((int)this + 0x13) = *(undefined1 *)((int)param_1 + 0x13);
  *(undefined1 *)((int)this + 0x14) = *(undefined1 *)(param_1 + 5);
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined1 *)((int)this + 0x24) = *(undefined1 *)(param_1 + 9);
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined1 *)((int)this + 0x2c) = *(undefined1 *)(param_1 + 0xb);
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  piVar1 = (int *)param_1[0x10];
  *(int **)((int)this + 0x40) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x11];
  *(int **)((int)this + 0x44) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return this;
}

// FUN_00e01620 @ 0x00e01620 (SporeApp(V2).c:1586073) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00e01620_ghidra(int param_1_, int param_2)
{
  char param_1 = (char)param_1_;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b3d380();
  if (param_1 != '\0') {
    FUN_00b32220(iVar1);
    uVar2 = 0;
    param_1 = '\0';
    if (param_2 != 0) {
      param_1 = *(int *)(param_2 + 8) == 1;
      uVar2 = *(undefined4 *)(param_2 + 0x10);
    }
    return (undefined4)FUN_00e3c6f0(param_1,uVar2);
  }
  return (undefined4)FUN_00b32250(iVar1);
  return GHIDRA_UNKNOWN_RET;
}
