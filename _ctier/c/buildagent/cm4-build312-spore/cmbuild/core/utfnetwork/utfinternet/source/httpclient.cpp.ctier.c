/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00941f90 @ 0x00941f90 (SporeApp(V2).c:846140) [vcall_this]
bool FUN_00941f90(void *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  *param_2 = 0;
  iVar1 = FUN_0094baa0(param_1);
  if (iVar1 == 3) {
    iVar1 = FUN_0094f0d0();
    if (iVar1 != 0) {
      piVar2 = FUN_0094f030(iVar1);
      if (piVar2 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
        *param_2 = iVar1;
        return *param_2 != 0;
      }
    }
  }
  else {
    piVar2 = (int *)FUN_0094cd40();
    if (piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 3);
      if ((iVar1 != 0) && ((int *)(iVar1 + 8) != (int *)0x0)) {
        iVar1 = (**(code **)(*(int *)(iVar1 + 8) + 0xc))((void *)(iVar1 + 8), 0x23e12222);
        if (iVar1 != 0) {
          *param_2 = iVar1;
        }
      }
    }
  }
  return *param_2 != 0;
}

// GetHeaderEntry_097860 @ 0x00942050 (SporeApp(V2).c:846204)
uint GetHeaderEntry_097860(void *this, char *param_1, undefined4 *param_2, int param_3)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_4;
  
  iVar3 = *(int *)((int)this + 4) - *(int *)this;
  uVar2 = iVar3 * 0x30c30c31;
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0xa8 + iVar1;
  iVar4 = 0;
  uVar5 = 0;
  local_4 = 0;
  if (iVar3 != iVar1) {
    do {
      uVar2 = _stricmp(param_1,*(char **)(*(int *)this + iVar4));
      if (uVar2 == 0) {
        if (local_4 == param_3) {
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = *(undefined4 *)(uVar5 * 0xa8 + 0x54 + *(int *)this);
          }
          return CONCAT31((int3)((uint)param_2 >> 8),1);
        }
        local_4 = local_4 + 1;
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0xa8;
    } while (uVar5 < (uint)(iVar3 - iVar1));
  }
  return uVar2 & 0xffffff00;
}

// GetHeaderEntry @ 0x009420e0 (SporeApp(V2).c:846242) [ci_lift, ret_tailcall, unknown_ret]
undefined4 GetHeaderEntry_ghidra(void *this, undefined4 param_1, undefined4 *param_2, int param_3)
{
  char *pcVar1;
  
  pcVar1 = FUN_00941c40(param_1);
  return (undefined4)GetHeaderEntry_097860(this,pcVar1,param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// SetNotificationTarget @ 0x00942150 (SporeApp(V2).c:846276)
void SetNotificationTarget(void *this, undefined *param_1, undefined4 param_2)
{
  code *pcVar1;
  
  pcVar1 = *(code **)((int)this + 0x24);
  if (pcVar1 == (code *)param_1) {
    *(undefined4 *)((int)this + 0x28) = param_2;
  }
  else {
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(*(undefined4 *)((int)this + 0x28),this,0x700af201,0,0);
    }
    *(undefined **)((int)this + 0x24) = param_1;
    *(undefined4 *)((int)this + 0x28) = param_2;
    if (param_1 != (undefined *)0x0) {
      (*(code *)param_1)(param_2,this,0x700af200,0,0);
      return;
    }
  }
  return;
}

// FUN_009421b0 @ 0x009421b0 (SporeApp(V2).c:846301) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_009421b0_ghidra(void *this, int *param_1)
{
  uint *puVar1;
  char *pcVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  
  if (param_1 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
    cVar3 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    if (cVar3 != '\0') {
      (**(code **)(*param_1 + 0x18))((void *)(param_1), 1);
      iVar5 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
      while (iVar5 == 2) {
        piVar4 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
        cVar3 = (**(code **)(*piVar4 + 100))((void *)(piVar4), 0);
        if ((cVar3 == '\0') ||
           (uVar6 = (**(code **)(*param_1 + 0x44))
                              ((void *)(param_1), *(undefined4 *)((int)this + 0x140),*(undefined4 *)((int)this + 0x144)
                               ,0), (int)uVar6 < 1)) break;
        pcVar2 = *(char **)((int)this + 0x140);
        uVar8 = uVar6;
        if (uVar6 == 0xffffffff) {
          pcVar7 = pcVar2;
          do {
            cVar3 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar3 != '\0');
          uVar8 = (int)pcVar7 - (int)(pcVar2 + 1);
        }
        if (0 < *(int *)((int)this + 0x30)) {
          (**(code **)(**(int **)((int)this + 0x54) + 0x38))((void *)(*(int *)((int)this + 0x54)), pcVar2,uVar8);
        }
        puVar1 = (uint *)((int)this + 0x138);
        uVar8 = *puVar1;
        *puVar1 = *puVar1 + uVar6;
        *(int *)((int)this + 0x13c) = *(int *)((int)this + 0x13c) + (uint)CARRY4(uVar8,uVar6);
        iVar5 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
      }
      (**(code **)(*param_1 + 0x14))((void *)(param_1));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00942690 @ 0x00942690 (SporeApp(V2).c:846596) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_00942690_ghidra(void *this, int param_1, uint param_2, uint param_3, int param_4_)
{
  GHIDRA_FRAME(0x18);
  char param_4 = (char)param_4_;
  extern uint LAB_00942757();
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  __time64_t _Var12;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar10 = 0;
  local_18 = 0;
  local_14 = 0;
  local_8 = 0;
  local_4 = 0;
  uVar2 = param_2;
  uVar3 = param_3;
  do {
    while( true ) {
      if ((((uVar2 == 0) && (uVar3 == 0)) || (*(char *)(param_1 + 6) != '\0')) ||
         (*(char *)(param_1 + 5) != '\0')) goto LAB_00942888;
      iVar7 = *(int *)(param_1 + 0x2c);
      if (0 < *(int *)(iVar7 + 0xc)) {
        _Var12 = FUN_00941bb0();
        if (*(int *)(iVar7 + 0xc) < (int)_Var12) {
          local_18 = 0xffffffff;
          *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 6;
          local_14 = -1;
          goto LAB_00942888;
        }
        if (0 < (int)uVar10) {
          *(int *)(iVar7 + 0xc) = *(int *)(iVar7 + 8) + (int)_Var12;
          uVar10 = 0;
        }
      }
      if (*(int *)(param_1 + 0x24) != 2) break;
LAB_00942757: ;
      uVar10 = *(uint *)((int)this + 0x144);
      if ((0x7fffffff < uVar3) || (((int)uVar3 < 1 && (uVar2 <= uVar10)))) {
        uVar10 = uVar2;
      }
      uVar10 = (**(code **)(**(int **)(param_1 + 0x20) + 0x44))
                         ((void *)(*(int *)(param_1 + 0x20)), *(undefined4 *)((int)this + 0x140),uVar10,0);
      iVar7 = (int)uVar10 >> 0x1f;
      if ((int)uVar10 < 1) {
        if ((param_2 != 0xffffffff) || (param_3 != 0x7fffffff)) {
          *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 2;
          local_18 = uVar10;
          local_14 = iVar7;
        }
        goto LAB_00942888;
      }
      puVar1 = (uint *)((int)this + 0x138);
      uVar9 = *puVar1;
      *puVar1 = *puVar1 + uVar10;
      pcVar4 = *(char **)((int)this + 0x140);
      *(int *)((int)this + 0x13c) = *(int *)((int)this + 0x13c) + (uint)CARRY4(uVar9,uVar10);
      uVar9 = uVar10;
      if (uVar10 == 0xffffffff) {
        pcVar8 = pcVar4;
        do {
          cVar5 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar5 != '\0');
        uVar9 = (int)pcVar8 - (int)(pcVar4 + 1);
      }
      if (0 < *(int *)((int)this + 0x30)) {
        (**(code **)(**(int **)((int)this + 0x54) + 0x38))((void *)(*(int *)((int)this + 0x54)), pcVar4,uVar9);
      }
      cVar5 = (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0x2c) + 0x24) + 0xf3c) + 0x38))
                        ((void *)(*(int *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x24) + 0xf3c)), *(undefined4 *)((int)this + 0x140),uVar10);
      if (cVar5 == '\0') {
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 0xb;
        local_14 = -1;
        local_18 = 0xffffffff;
        goto LAB_00942888;
      }
      bVar11 = CARRY4(local_18,uVar10);
      local_18 = local_18 + uVar10;
      local_14 = local_14 + iVar7 + (uint)bVar11;
      bVar11 = uVar2 < uVar10;
      uVar2 = uVar2 - uVar10;
      uVar3 = (uVar3 - iVar7) - (uint)bVar11;
      if (param_4 != '\0') {
        FUN_00942530(this,*(undefined4 *)(param_1 + 0x2c),local_18,local_14,param_2,param_3,&local_8
                    );
      }
    }
    piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x10))((void *)(*(int *)(param_1 + 0x20)));
    cVar5 = (**(code **)(*piVar6 + 100))((void *)(piVar6), 1000);
    if (cVar5 != '\0') goto LAB_00942757;
    iVar7 = (**(code **)(**(int **)(param_1 + 0x20) + 0x2c))((void *)(*(int *)(param_1 + 0x20)));
  } while (iVar7 == 2);
  *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 7;
  local_14 = -1;
  local_18 = 0xffffffff;
LAB_00942888: ;
  iVar7 = *(int *)(param_1 + 0x2c);
  *(uint *)(iVar7 + 0x30) = local_18;
  *(int *)(iVar7 + 0x34) = local_14;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_8
#undef local_4

// FUN_009428b0 @ 0x009428b0 (SporeApp(V2).c:846713) [code_label]
undefined4 FUN_009428b0(void *this, int param_1)
{
  extern uint LAB_00942ae1();
  extern uint LAB_00942aeb();
  extern uint LAB_00942b10();
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 local_18;
  uint local_8;
  uint local_4;
  
  lVar1 = 0;
  while( true ) {
    uVar3 = FUN_009423d0(this,param_1,*(char **)((int)this + 0x140),*(int *)((int)this + 0x144),'\0'
                        );
    iVar5 = (int)uVar3 >> 0x1f;
    lVar10 = (longlong)(int)uVar3;
    if (iVar5 < 0) break;
    uVar7 = 0;
    iVar6 = 0;
    if ((iVar5 < 0) || ((-1 < (int)uVar3 && (uVar3 == 0)))) {
LAB_00942af7: ;
      *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 0xd;
LAB_00942b05: ;
      lVar10 = -1;
      break;
    }
    while (iVar4 = isxdigit((int)*(char *)(*(int *)((int)this + 0x140) + uVar7)), iVar4 != 0) {
      bVar8 = 0xfffffffe < uVar7;
      uVar7 = uVar7 + 1;
      iVar6 = iVar6 + (uint)bVar8;
      if ((iVar5 <= iVar6) && ((iVar5 < iVar6 || (uVar3 <= uVar7)))) break;
    }
    if ((iVar6 < 0) || (((iVar6 < 1 && (uVar7 == 0)) || ((uVar7 == uVar3 && (iVar6 == iVar5))))))
    goto LAB_00942af7;
    *(undefined1 *)(uVar7 + *(int *)((int)this + 0x140)) = 0;
    lVar9 = FUN_0092d6b0(*(byte **)((int)this + 0x140),(undefined4 *)0x0,0x10);
    uVar7 = *(uint *)((int)this + 0x144);
    lVar2 = lVar1;
    if ((uVar3 == uVar7) && (iVar5 == (int)uVar7 >> 0x1f)) {
      while (lVar2 = lVar1, (*(char **)((int)this + 0x140))[uVar7 - 1] != '\n') {
        uVar3 = FUN_009423d0(this,param_1,*(char **)((int)this + 0x140),uVar7,'\0');
        lVar2 = (longlong)(int)uVar3;
        if ((int)uVar3 >> 0x1f < 0) break;
        uVar7 = *(uint *)((int)this + 0x144);
        lVar2 = lVar1;
        if ((uVar3 != uVar7) || ((int)uVar3 >> 0x1f != (int)uVar7 >> 0x1f)) break;
      }
    }
    local_4 = (uint)((ulonglong)lVar9 >> 0x20);
    local_8 = (uint)lVar9;
    lVar10 = FUN_00942690(this,param_1,local_8,local_4,'\0');
    if (lVar10 < lVar9) break;
    lVar1 = lVar10 + lVar2;
    if (lVar9 == 0) goto LAB_00942a81;
    uVar3 = FUN_009423d0(this,param_1,*(char **)((int)this + 0x140),*(int *)((int)this + 0x144),'\0'
                        );
    iVar5 = (int)uVar3 >> 0x1f;
    lVar10 = (longlong)(int)uVar3;
    if (iVar5 < 0) break;
    if ((-1 < (int)uVar3) && (uVar3 == 0)) {
LAB_00942ae1: ;
      if (((int)uVar3 < 0 && -1 < iVar5) || (lVar10 = (longlong)(int)uVar3, -1 < iVar5)) {
LAB_00942aeb: ;
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 0xd;
        goto LAB_00942b05;
      }
      break;
    }
    if ((int)uVar3 < 0 && -1 < iVar5) goto LAB_00942aeb;
    if ((-1 < iVar5) && (2 < uVar3)) goto LAB_00942ae1;
    lVar10 = lVar1;
    if ((*(char *)(param_1 + 6) != '\0') || (*(char *)(param_1 + 5) != '\0')) break;
  }
LAB_00942b10: ;
  local_18 = (undefined4)lVar10;
  *(longlong *)(*(int *)(param_1 + 0x2c) + 0x30) = lVar10;
  return local_18;
LAB_00942a81: ;
  iVar5 = FUN_009423d0(this,param_1,*(char **)((int)this + 0x140),*(int *)((int)this + 0x144),'\x01'
                      );
  lVar10 = (longlong)iVar5;
  if (iVar5 >> 0x1f < 0) goto LAB_00942b10;
  if ((iVar5 == *(int *)((int)this + 0x144)) &&
     (iVar5 >> 0x1f == *(int *)((int)this + 0x144) >> 0x1f)) {
    bVar8 = true;
  }
  else {
    bVar8 = false;
  }
  lVar10 = lVar1;
  if ((iVar5 == 0) || (bVar8)) goto LAB_00942b10;
  goto LAB_00942a81;
}

// FUN_00942b40 @ 0x00942b40 (SporeApp(V2).c:846816) [ci_lift, code_label, frame, regvars]
undefined4 FUN_00942b40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00942c11();
  void *this;
  byte bVar1;
  int iVar2;
  bool bVar3;
  char *pcVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  uint uVar8;
  undefined4 extraout_EDX;
  bool bVar9;
  longlong lVar10;
#define local_8 GHIDRA_FVAR(byte *, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  iVar7 = *(int *)(param_1 + 0x2c);
  if (*(int *)(*(int *)(iVar7 + 0x1c) + 0x2c) == 3) {
    return CONCAT31((int3)((uint)*(int *)(iVar7 + 0x1c) >> 8),1);
  }
  uVar8 = *(uint *)(iVar7 + 0x24);
  if (*(int *)(uVar8 + 0xf3c) == 0) {
    *(undefined4 *)(iVar7 + 4) = 0xb;
    return uVar8 & 0xffffff00;
  }
  lVar10 = 0;
  bVar3 = false;
  this = (void *)(uVar8 + 0x4a4);
  pcVar4 = FUN_00941c40(0x26);
  uVar5 = GetHeaderEntry_097860(this,pcVar4,&local_8,0);
  if (((char)uVar5 == '\0') || (lVar10 = FUN_0092d6b0(local_8,(undefined4 *)0x0,10), lVar10 != 0)) {
    pcVar4 = FUN_00941c40(5);
    uVar5 = GetHeaderEntry_097860(this,pcVar4,&local_8,0);
    if ((char)uVar5 != '\0') {
      pcVar4 = "chunked";
      pbVar6 = local_8;
      do {
        bVar1 = *pbVar6;
        bVar9 = bVar1 < (byte)*pcVar4;
        if (bVar1 != *pcVar4) {
LAB_00942c11: ;
          iVar7 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
          goto LAB_00942c16;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar6[1];
        bVar9 = bVar1 < (byte)pcVar4[1];
        if (bVar1 != pcVar4[1]) goto LAB_00942c11;
        pbVar6 = pbVar6 + 2;
        pcVar4 = pcVar4 + 2;
      } while (bVar1 != 0);
      iVar7 = 0;
LAB_00942c16: ;
      if (iVar7 == 0) {
        bVar3 = true;
      }
    }
    if ((lVar10 == 0) && (!bVar3)) {
      iVar7 = *(int *)(*(int *)(param_1 + 0x2c) + 0x1c);
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x24) + 0x43c);
      uVar8 = GetHeaderEntry(this,2,&local_8,0);
      if ((((char)uVar8 != '\0') && (uVar8 = strncmp((char *)local_8,"close",5), uVar8 != 0)) ||
         (((iVar7 = *(int *)(iVar7 + 0x2c), iVar7 != 2 && (iVar7 != 4)) || (99 < iVar2 - 200U))))
      goto LAB_00942cd2;
      lVar10 = 0x7fffffffffffffff;
    }
    iVar7 = *(int *)(param_1 + 0x2c);
    *(undefined4 *)(iVar7 + 0x30) = 0;
    *(undefined4 *)(iVar7 + 0x34) = 0;
    if (bVar3) {
      uVar5 = FUN_009428b0(local_4,param_1);
      lVar10 = CONCAT44(extraout_EDX,uVar5);
    }
    else {
      lVar10 = FUN_00942690(local_4,param_1,(uint)lVar10,(uint)((ulonglong)lVar10 >> 0x20),'\x01');
    }
    uVar8 = (uint)lVar10;
    if (((*(char *)(param_1 + 6) == '\0') && (*(char *)(param_1 + 5) == '\0')) && (lVar10 < 0)) {
      return uVar8 & 0xffffff00;
    }
  }
  else {
    uVar8 = 0;
  }
LAB_00942cd2: ;
  return CONCAT31((int3)(uVar8 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_00942fb0 @ 0x00942fb0 (SporeApp(V2).c:847092)
void FUN_00942fb0(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_1 == (char *)0x0) {
    if (*(undefined1 **)((int)this + 0x14) != *(undefined1 **)((int)this + 0x18)) {
      **(undefined1 **)((int)this + 0x14) = 0;
      *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x14);
    }
    return;
  }
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0((void *)((int)this + 0x14),param_1,pcVar2);
  return;
}

// FUN_00942ff0 @ 0x00942ff0 (SporeApp(V2).c:847116) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00942ff0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_009430de();
  extern uint LAB_00943296();
  extern uint LAB_009432f0();
  undefined4 stack0xffffffc4;
  char cVar1;
  bool bVar2;
  ushort uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint unaff_EBX;
  uint unaff_EBP;
  size_t _Size;
  void *pvVar12;
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(char *, 0x28)
#define local_24 GHIDRA_FVAR(char *, 0x24)
#define local_1c GHIDRA_FVAR(undefined2, 0x1c)
#define local_1a GHIDRA_FVAR(ushort, 0x1a)
#define local_18 GHIDRA_FVAR(uint, 0x18)
  
  local_34 = *(int *)(param_1 + 0x2c);
  local_1c = 2;
  local_18 = 0;
  local_1a = 0;
  puVar4 = FUN_0094baf0((void *)(*(int *)(local_34 + 0x1c) + 0x30),3);
  iVar5 = puVar4[1];
  pvVar12 = (void *)*puVar4;
  _Size = iVar5 - (int)pvVar12;
  uVar11 = _Size + 1;
  if (uVar11 < 2) {
    local_2c = (int *)&_Src_01667bac;
    local_24 = &DAT_01667bad;
  }
  else {
    local_2c = (int *)DoAllocateBuckets_e68c90(uVar11,"EASTL",0);
    local_24 = (char *)(uVar11 + (int)local_2c);
  }
  memcpy(local_2c,pvVar12,_Size);
  iVar6 = local_34;
  local_28 = (char *)((iVar5 - (int)pvVar12) + (int)local_2c);
  *local_28 = '\0';
  uVar3 = FUN_0094a4a0(*(int *)(local_34 + 0x1c) + 0x30);
  pvVar12 = (void *)(*(int *)(iVar6 + 0x1c) + 0x30);
  iVar5 = FUN_0094baa0(pvVar12);
  if (iVar5 == 3) {
    iVar5 = 2;
  }
  else {
    iVar5 = FUN_0094baa0(pvVar12);
    if (iVar5 != 2) {
      iVar6 = FUN_0094a4a0((int)pvVar12);
      iVar5 = 2;
      if (iVar6 == 0x1bb) goto LAB_009430de;
    }
    iVar5 = 1;
  }
LAB_009430de: ;
  iVar6 = param_1;
  if ((*(char *)(param_1 + 0x28) != '\0') && (*(int **)(param_1 + 0x20) != (int *)0x0)) {
    piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x10))((void *)(*(int *)(param_1 + 0x20)));
    cVar1 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
    if ((cVar1 != '\0') &&
       ((((iVar8 = (**(code **)(**(int **)(iVar6 + 0x20) + 0x2c))((void *)(*(int *)(iVar6 + 0x20))), piVar7 = local_2c, iVar8 == 2
          && (*(int *)(iVar6 + 0x24) == iVar5)) && (uVar3 == *(ushort *)(iVar6 + 0x1c))) &&
        (iVar8 = _stricmp((char *)local_2c,*(char **)(iVar6 + 0xc)), iVar8 == 0))))
    goto LAB_009433a8;
  }
  piVar7 = (int *)(iVar6 + 0x20);
  FUN_009421b0(local_30,*(int **)(iVar6 + 0x20));
  if ((*piVar7 == 0) || (*(int *)(iVar6 + 0x24) != iVar5)) {
    piVar9 = (int *)*piVar7;
    if (piVar9 != (int *)0x0) {
      *piVar7 = 0;
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
    bVar2 = FUN_00941f90((void *)(*(int *)(local_34 + 0x1c) + 0x30),piVar7);
    if (!bVar2) {
      *(undefined4 *)(local_34 + 4) = 2;
      goto LAB_009433f1;
    }
  }
  bVar2 = FUN_0094c190((char *)local_2c);
  if (bVar2) {
    uVar11 = FUN_0094c130((char *)local_2c);
  }
  else {
    uVar11 = FUN_0094d270((void *)((int)local_30 + 0xa0),local_2c);
    if (uVar11 == 0) {
      *(undefined4 *)(local_34 + 4) = 4;
      goto LAB_009433f1;
    }
  }
  local_18 = uVar11;
  if (&local_2c != (int **)(iVar6 + 0xc)) {
    FUN_00454cb0((int **)(iVar6 + 0xc),local_2c,local_28);
  }
  *(ushort *)(iVar6 + 0x1c) = uVar3;
  *(int *)(iVar6 + 0x24) = iVar5;
  if (uVar3 == 0) {
    local_1a = (-(ushort)(iVar5 != 2) & 0x94ff) + 0xbb01;
  }
  else {
    local_1a = uVar3 << 8 | uVar3 >> 8;
  }
  piVar9 = (int *)(**(code **)(*(int *)*piVar7 + 0xc))((void *)(*piVar7), &DAT_0164c507);
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 0xc))((void *)(piVar9));
    (**(code **)(*piVar9 + 0x28))((void *)(piVar9), local_30);
  }
  piVar10 = (int *)(**(code **)(*(int *)*piVar7 + 0x10))((void *)(*piVar7));
  cVar1 = (**(code **)(*piVar10 + 0x24))((void *)(piVar10));
  if (cVar1 != '\0') {
    iStack_38 = 0x4000;
    uVar11 = 0x20000;
    piVar10 = (int *)(**(code **)(*(int *)*piVar7 + 0x10))((void *)(*piVar7));
    cVar1 = (**(code **)(*piVar10 + 0xa0))((void *)(piVar10), &iStack_38);
    if (cVar1 == '\0') {
      unaff_EBX = 0x20000;
LAB_00943296: ;
      do {
        piVar10 = (int *)(**(code **)(*(int *)*piVar7 + 0x10))((void *)(*piVar7));
        cVar1 = (**(code **)(*piVar10 + 0xa4))((void *)(piVar10), uVar11);
        if (cVar1 != '\0') break;
        uVar11 = uVar11 >> 1;
      } while (unaff_EBX <= uVar11);
    }
    else if (unaff_EBX < 0x20001) goto LAB_00943296;
    uVar11 = 0x8000;
    piVar10 = (int *)(**(code **)(*(int *)*piVar7 + 0x10))((void *)(*piVar7));
    cVar1 = (**(code **)(*piVar10 + 0xa8))((void *)(piVar10), &stack0xffffffc4);
    if (cVar1 == '\0') {
      unaff_EBP = 0x8000;
LAB_009432f0: ;
      do {
        piVar10 = (int *)(**(code **)(*(int *)*piVar7 + 0x10))((void *)(*piVar7));
        cVar1 = (**(code **)(*piVar10 + 0xac))((void *)(piVar10), uVar11);
        if (cVar1 != '\0') break;
        uVar11 = uVar11 >> 1;
      } while (unaff_EBP <= uVar11);
    }
    else if (unaff_EBP < 0x8001) goto LAB_009432f0;
    iVar5 = iStack_38;
    if (*(int *)(iStack_38 + 0x128) != -1) {
      piVar10 = (int *)(**(code **)(*(int *)*piVar7 + 0x10))((void *)(*piVar7));
      (**(code **)(*piVar10 + 0xcc))((void *)(piVar10), *(int *)(iVar5 + 0x128) * 1000);
      piVar10 = (int *)(**(code **)(*(int *)*piVar7 + 0x10))((void *)(*piVar7));
      (**(code **)(*piVar10 + 0xc4))((void *)(piVar10), *(int *)(iVar5 + 0x128) * 1000);
    }
    piVar10 = (int *)(**(code **)(*(int *)*piVar7 + 0x10))((void *)(*piVar7));
    cVar1 = (**(code **)(*piVar10 + 0x28))((void *)(piVar10));
    if (cVar1 != '\0') {
      (**(code **)(*(int *)*piVar7 + 0x24))((void *)(*piVar7), &local_1c,&param_1,0);
    }
  }
  if ((char)param_1 != '\0') {
    piVar7 = local_2c;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 0x10))((void *)(piVar9));
      piVar7 = local_2c;
    }
LAB_009433a8: ;
    iVar5 = (int)local_24 - (int)piVar7;
    if ((1 < iVar5) && (piVar7 != (int *)0x0)) {
      iVar5 = FUN_00f47380((int)piVar7);
    }
    return CONCAT31((int3)((uint)iVar5 >> 8),1);
  }
  *(undefined4 *)(local_34 + 4) = 5;
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 0x10))((void *)(piVar9));
  }
LAB_009433f1: ;
  uVar11 = (int)local_24 - (int)local_2c;
  if ((1 < (int)uVar11) && (local_2c != (int *)0x0)) {
    uVar11 = FUN_00f47380((int)local_2c);
  }
  return uVar11 & 0xffffff00;
}
#undef iStack_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_1a
#undef local_18

// FUN_009438c0 @ 0x009438c0 (SporeApp(V2).c:847627)
void FUN_009438c0(void *this, undefined4 param_1)
{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  *(undefined4 *)((int)this + 0x2c) = param_1;
  pcVar2 = FUN_00941bc0(param_1);
  pcVar3 = *(char **)((int)this + 8);
  if (pcVar3 != pcVar2) {
    pcVar1 = pcVar2;
    if (pcVar3 != *(char **)((int)this + 0xc)) {
      *pcVar3 = '\0';
      *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)this + 8);
    }
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    sym_1_append_0ca1c0((undefined4 *)((int)this + 8),pcVar2,pcVar3);
  }
  return;
}

// FUN_00943a30 @ 0x00943a30 (SporeApp(V2).c:847728) [ci_lift, frame, vcall_this, vcall_unknown_this]
bool FUN_00943a30_ghidra(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  LPCRITICAL_SECTION this_00;
  int *piVar2;
  bool bVar3;
  DWORD DVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint *puVar8;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00743b50(&local_4);
  bVar3 = false;
  FUN_009221b0((void *)((int)this + 0x60),(uint *)&DAT_0143f204);
  if (((char)param_1 != '\0') && (*(int *)((int)this + 0x90) != 0)) {
    sym_4Thread(&local_4,(int *)(*(int *)((int)this + 0x90) + 0x30));
    bVar3 = true;
  }
  piVar7 = *(int **)((int)this + 0x94);
  if (piVar7 != (int *)((int)this + 0x94)) {
    do {
      piVar7[3] = 8;
      if (*(code **)((int)this + 0x24) != (code *)0x0) {
        (**(code **)((int)this + 0x24))
                  (*(undefined4 *)((int)this + 0x28),this,0x700af301,piVar7 + 2,0);
      }
      piVar7 = (int *)*piVar7;
      piVar2 = (int *)piVar7[1];
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      puVar6 = (undefined4 *)piVar2[0xb];
      if (puVar6 != (undefined4 *)0x0) {
        piVar1 = puVar6 + 1;
        LOCK();
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 == 1) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
          if (puVar6 != (undefined4 *)0x0) {
            (**(code **)*puVar6)((void *)(puVar6), 1);
          }
        }
      }
      puVar6 = (undefined4 *)piVar2[9];
      if (puVar6 != (undefined4 *)0x0) {
        piVar1 = puVar6 + 1;
        LOCK();
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 == 1) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
          if (puVar6 != (undefined4 *)0x0) {
            (**(code **)*puVar6)((void *)(puVar6), 1);
          }
        }
      }
      FUN_00f47380((int)piVar2);
    } while (piVar7 != (int *)((int)this + 0x94));
  }
  puVar6 = (undefined4 *)((int)this + 0x94);
  FUN_00943480(puVar6);
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x60);
  *puVar6 = puVar6;
  *(undefined4 **)((int)this + 0x98) = puVar6;
  FUN_009221b0(this_00,(uint *)&DAT_0143f204);
  if (*(int *)((int)this + 0x90) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0x90) + 6) = 1;
  }
  FUN_00922270(this_00);
  FUN_00922270(this_00);
  iVar5 = param_2;
  if (!bVar3) {
    FUN_00922e10(&local_4);
    return true;
  }
  if (param_2 == 0) {
    puVar8 = (uint *)&DAT_0143f204;
  }
  else {
    DVar4 = GetTickCount();
    param_1 = DVar4 + iVar5;
    puVar8 = &param_1;
  }
  iVar5 = FUN_00922940(&local_4,puVar8,(undefined4 *)0x0);
  FUN_00922e10(&local_4);
  return iVar5 == 2;
}
#undef local_4

// sym_0HTTPClient @ 0x00943f60 (SporeApp(V2).c:848017)
undefined4 * sym_0HTTPClient(undefined4 *param_1)
{
  undefined4 *puVar1;
  char *pcVar2;
  
  *param_1 = &PTR_purecall_0143eefc;
  param_1[1] = &PTR_LAB_013fb19c;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  puVar1 = param_1 + 5;
  *param_1 = &PTR_FUN_0143f230;
  param_1[1] = &PTR_LAB_0143f22c;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  *puVar1 = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00475ab0(puVar1,0x14);
  builtin_strncpy((char *)*puVar1,"EA/2.0 (compatible)",0x13);
  pcVar2 = (char *)*puVar1 + 0x13;
  param_1[6] = pcVar2;
  *pcVar2 = '\0';
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &_Src_01667bac;
  param_1[0xf] = &DAT_01667bae;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &_Src_01667bac;
  param_1[0x13] = &DAT_01667bae;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  sym_0Mutex(param_1 + 0x18,(char *)0x0,'\x01');
  puVar1 = param_1 + 0x25;
  param_1[0x24] = 0;
  *puVar1 = puVar1;
  param_1[0x26] = puVar1;
  sym_0NameLookup(param_1 + 0x28);
  param_1[0x3f] = 0;
  *(undefined2 *)((int)param_1 + 0xfa) = 0;
  *(undefined2 *)(param_1 + 0x3e) = 2;
  param_1[0x45] = &_Src_01667bac;
  param_1[0x46] = &_Src_01667bac;
  param_1[0x47] = &DAT_01667bad;
  *(undefined2 *)(param_1 + 0x49) = 0;
  param_1[0x4a] = 0xf;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0x400;
  param_1[0x52] = 0;
  param_1[0x53] = 0x400;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  return param_1;
}

// FUN_009440e0 @ 0x009440e0 (SporeApp(V2).c:848083) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_009440e0_ghidra(void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int in_EAX;
  int iVar3;
  
  if (*(char *)((int)param_1 + 0xc) != '\0') {
    FUN_009221b0((LPCRITICAL_SECTION)((int)param_1 + 0x60),(uint *)&DAT_0143f204);
    if (*(code **)((int)param_1 + 0x24) != (code *)0x0) {
      (**(code **)((int)param_1 + 0x24))
                (*(undefined4 *)((int)param_1 + 0x28),param_1,0x700af201,0,0);
      *(undefined4 *)((int)param_1 + 0x24) = 0;
    }
    *(undefined4 *)((int)param_1 + 0x28) = 0;
    if (*(int **)((int)param_1 + 0x54) != (int *)0x0) {
      iVar3 = (**(code **)(**(int **)((int)param_1 + 0x54) + 0x10))((void *)(*(int *)((int)param_1 + 0x54)));
      if (iVar3 != 0) {
        (**(code **)(**(int **)((int)param_1 + 0x54) + 0x34))((void *)(*(int *)((int)param_1 + 0x54)));
        (**(code **)(**(int **)((int)param_1 + 0x54) + 0x18))((void *)(*(int *)((int)param_1 + 0x54)));
      }
      (**(code **)(**(int **)((int)param_1 + 0x54) + 8))((void *)(*(int *)((int)param_1 + 0x54)));
    }
    if (*(int **)((int)param_1 + 0x58) != (int *)0x0) {
      iVar3 = (**(code **)(**(int **)((int)param_1 + 0x58) + 0x10))((void *)(*(int *)((int)param_1 + 0x58)));
      if (iVar3 != 0) {
        (**(code **)(**(int **)((int)param_1 + 0x54) + 0x34))((void *)(*(int *)((int)param_1 + 0x54)));
        (**(code **)(**(int **)((int)param_1 + 0x54) + 0x18))((void *)(*(int *)((int)param_1 + 0x54)));
      }
      (**(code **)(**(int **)((int)param_1 + 0x58) + 8))((void *)(*(int *)((int)param_1 + 0x58)));
    }
    iVar3 = *(int *)((int)param_1 + 0x90);
    if ((iVar3 != 0) && (*(char *)(iVar3 + 4) != '\0')) {
      (**(code **)**(undefined4 **)(iVar3 + 0x20))((void *)(*(int *)(iVar3 + 0x20)));
      FUN_00943a30(param_1,0,0);
      FUN_009421b0(param_1,*(int **)(*(int *)((int)param_1 + 0x90) + 0x20));
      (**(code **)(**(int **)(*(int *)((int)param_1 + 0x90) + 0x20) + 4))((void *)(*(int *)(*(int *)((int)param_1 + 0x90) + 0x20)));
    }
    FUN_00f47380(*(int *)((int)param_1 + 0x140));
    if (*(int *)((int)param_1 + 0x148) != 0) {
      FUN_00f47380(*(int *)((int)param_1 + 0x148));
    }
    *(undefined1 *)((int)param_1 + 0xc) = 0;
    in_EAX = FUN_00922270((LPCRITICAL_SECTION)((int)param_1 + 0x60));
  }
  if (*(int *)((int)param_1 + 0x150) != *(int *)((int)param_1 + 0x154)) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)param_1 + 0x154) + -4);
      *(int *)((int)param_1 + 0x154) = *(int *)((int)param_1 + 0x154) + -4;
      piVar1 = puVar2 + 1;
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)((void *)(puVar2), 1);
        }
      }
      in_EAX = *(int *)((int)param_1 + 0x150);
    } while (in_EAX != *(int *)((int)param_1 + 0x154));
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_009442e0 @ 0x009442e0 (SporeApp(V2).c:848197)
undefined4 * FUN_009442e0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_LAB_013fb19c;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  puVar1 = param_1 + 7;
  *param_1 = &PTR_FUN_0143f248;
  param_1[6] = puVar1;
  param_1[3] = puVar1;
  param_1[2] = puVar1;
  param_1[4] = param_1 + 0xb;
  *(undefined1 *)puVar1 = 0;
  param_1[0xb] = 0;
  FUN_0094a4c0((undefined1 *)(param_1 + 0xc));
  puVar1 = param_1 + 0x3d;
  param_1[0x3c] = puVar1;
  param_1[0x39] = puVar1;
  param_1[0x38] = puVar1;
  param_1[0x3a] = param_1 + 0xbd;
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0xc3;
  param_1[0xc1] = puVar1;
  param_1[0xbe] = puVar1;
  param_1[0xbd] = puVar1;
  param_1[0xbf] = param_1 + 0x363;
  param_1[0x363] = 0;
  param_1[0x364] = 0;
  param_1[0x365] = 0;
  return param_1;
}

// FUN_00944450 @ 0x00944450 (SporeApp(V2).c:848277) [regvars, vcall_this]
uint FUN_00944450(char *param_1, int *param_2, undefined4 *param_3)
{
  int *piVar1;
  undefined1 *puVar2;
  int *piVar3;
  uint in_EAX;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (param_3 == (undefined4 *)0x0) {
    return in_EAX & 0xffffff00;
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xd98,"UTFInternet/HTTPRequest",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_009442e0(puVar4);
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      puVar4[1] = puVar4[1] + 1;
      UNLOCK();
    }
  }
  piVar1 = puVar4 + 1;
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  FUN_009438c0(puVar4,2);
  puVar6 = puVar4 + 0xc;
  FUN_0094a6a0(puVar6,param_1,'\x01');
  iVar5 = FUN_0097e850((int)puVar6);
  puVar2 = *(undefined1 **)(iVar5 + 4);
  puVar6 = (undefined4 *)FUN_0097e850((int)puVar6);
  eastl_fixed_string_base_assign(puVar4 + 0x38,(void *)*puVar6,puVar2);
  piVar3 = (int *)puVar4[0x364];
  if (param_2 != piVar3) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
    }
    puVar4[0x364] = param_2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  *param_3 = puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    LOCK();
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      param_3 = (undefined4 *)(**(code **)*puVar4)((void *)(puVar4), 1);
    }
  }
  return CONCAT31((int3)((uint)param_3 >> 8),1);
}

// FUN_00944570 @ 0x00944570 (SporeApp(V2).c:848415) [ci_lift, vcall_unknown_this]
void FUN_00944570_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0143f230;
  param_1[1] = &PTR_LAB_0143f22c;
  FUN_009440e0(param_1);
  iVar1 = param_1[0x54];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x45];
  if ((1 < param_1[0x47] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0094cf40((int)(param_1 + 0x28));
  FUN_00943480(param_1 + 0x25);
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x18));
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 8))();
  }
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 8))();
  }
  iVar1 = param_1[0x11];
  if ((2 < (int)(param_1[0x13] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xd];
  if ((2 < (int)(param_1[0xf] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[5];
  if ((1 < param_1[7] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_LAB_013fb19c;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00944660 @ 0x00944660 (SporeApp(V2).c:848459) [ci_lift, frame, regvars, stackref]
uint FUN_00944660_ghidra(void *this, char *param_1, char *param_2)
{
  GHIDRA_FRAME(0x228);
  undefined4 stack0x00000000;
  char cVar1;
  uint *this_00;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  void *pvVar8;
  undefined1 *puVar9;
#define local_224 GHIDRA_FVAR(undefined *, 0x224)
#define local_220 GHIDRA_FVAR(undefined *, 0x220)
#define local_21c GHIDRA_FVAR(undefined *, 0x21c)
#define local_214 GHIDRA_FVAR(char *, 0x214)
#define local_210 GHIDRA_FVAR(char *, 0x210)
#define local_200 GHIDRA_FARR(char, [512], 0x200)
  
  this_00 = (uint *)FUN_0097e850((int)this + 0x30);
  if (((*this_00 == this_00[1]) || (param_1 == (char *)0x0)) || (*param_1 == '\0')) {
    return *this_00 & 0xffffff00;
  }
  local_200[0] = '\0';
  local_214 = local_200;
  local_210 = local_200;
  iVar2 = FUN_00607580(this_00,'#',0);
  if (iVar2 == -1) {
    puVar9 = (undefined1 *)this_00[1];
    pvVar8 = (void *)*this_00;
  }
  else {
    pvVar8 = (void *)*this_00;
    puVar9 = (undefined1 *)((int)pvVar8 + iVar2);
  }
  eastl_fixed_string_base_assign(&local_214,pvVar8,puVar9);
  iVar3 = FUN_00607580(this_00,'?',0);
  FUN_00944250(&local_214,(-(iVar3 != -1) & 0xe7U) + 0x3f);
  pcVar5 = param_1;
  do {
    pcVar4 = pcVar5;
    pcVar5 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  eastl_fixed_string_base_append(&local_214,param_1,pcVar4);
  FUN_00944250(&local_214,0x3d);
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    local_224 = &_Src_01667bac;
    local_220 = &_Src_01667bac;
    local_21c = &DAT_01667bad;
    pcVar5 = param_2;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    FUN_0047c600(&local_224,((int)pcVar5 - (int)(param_2 + 1)) * 3);
    uVar6 = FUN_0094b610(param_2,&local_224,(char *)0x0);
    if ((char)uVar6 == '\0') {
      FUN_00530670((int *)&local_224);
      uVar7 = FUN_00919a40((int *)&local_214);
      return uVar7 & 0xffffff00;
    }
    eastl_fixed_string_base_append(&local_214,local_224,local_220);
    FUN_00530670((int *)&local_224);
  }
  if (iVar2 != -1) {
    eastl_fixed_string_base_append(&local_214,(undefined1 *)(*this_00 + iVar2),(undefined1 *)this_00[1]);
  }
  FUN_00942f70(this,local_214);
  if (((1 < (int)&stack0x00000000 - (int)local_214) && (local_214 != (char *)0x0)) &&
     (local_214 != local_200)) {
    local_214 = (char *)FUN_00f47380((int)local_214);
  }
  return CONCAT31((int3)((uint)local_214 >> 8),1);
}
#undef local_224
#undef local_220
#undef local_21c
#undef local_214
#undef local_210
#undef local_200

// FUN_00944a30 @ 0x00944a30 (SporeApp(V2).c:848639) [regvars]
uint FUN_00944a30(void *this, char *param_1, int param_2)
{
  char cVar1;
  uint in_EAX;
  char *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint local_4;
  
  local_4 = 0;
  if (param_1 != (char *)0x0) {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    uVar3 = (int)pcVar2 - (int)(param_1 + 1);
    in_EAX = 0;
    if (uVar3 != 0) {
      puVar4 = *(undefined4 **)this;
      if (puVar4 != *(undefined4 **)((int)this + 4)) {
        do {
          uVar3 = _stricmp((char *)*puVar4,param_1);
          if (uVar3 == 0) {
            if (local_4 == param_2) {
              puVar4 = FUN_00944850(this,puVar4);
              return CONCAT31((int3)((uint)puVar4 >> 8),1);
            }
            uVar3 = local_4;
            local_4 = local_4 + 1;
          }
          puVar4 = puVar4 + 0x2a;
        } while (puVar4 != *(undefined4 **)((int)this + 4));
      }
      return uVar3 & 0xffffff00;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00944ac0 @ 0x00944ac0 (SporeApp(V2).c:848682)
void FUN_00944ac0(void *this, undefined4 param_1, int param_2)
{
  char *pcVar1;
  
  pcVar1 = FUN_00941c40(param_1);
  FUN_00944a30(this,pcVar1,param_2);
  return;
}

// FUN_00944bd0 @ 0x00944bd0 (SporeApp(V2).c:848751) [vcall_this]
void FUN_00944bd0(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  if (*(undefined1 **)(param_1 + 8) != *(undefined1 **)(param_1 + 0xc)) {
    **(undefined1 **)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 8);
  }
  if (*(undefined1 **)(param_1 + 0x21c) != *(undefined1 **)(param_1 + 0x220)) {
    **(undefined1 **)(param_1 + 0x21c) = 0;
    *(undefined4 *)(param_1 + 0x220) = *(undefined4 *)(param_1 + 0x21c);
  }
  *(undefined4 *)(param_1 + 0x430) = 0;
  *(undefined4 *)(param_1 + 0x434) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x438) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x43c) = 0;
  if (*(undefined1 **)(param_1 + 0x440) != *(undefined1 **)(param_1 + 0x444)) {
    **(undefined1 **)(param_1 + 0x440) = 0;
    *(undefined4 *)(param_1 + 0x444) = *(undefined4 *)(param_1 + 0x440);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x4a4);
  puVar2 = *(undefined4 **)(param_1 + 0x4a8);
  piVar3 = FUN_009437a0(puVar2,puVar2,puVar1);
  FUN_00943420(piVar3,*(int **)(param_1 + 0x4a8));
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x30c30c31) >> 0x20);
  *(int *)(param_1 + 0x4a8) = *(int *)(param_1 + 0x4a8) + ((iVar4 >> 5) - (iVar4 >> 0x1f)) * 0xa8;
  piVar3 = *(int **)(param_1 + 0xf3c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xf3c) = 0;
                    // WARNING: Could not recover jumptable at 0x00944ca0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
    return;
  }
  return;
}

// FUN_00944cb0 @ 0x00944cb0 (SporeApp(V2).c:848794) [regvars]
undefined4 FUN_00944cb0(void *this, char *param_1, undefined4 *param_2)
{
  uint in_EAX;
  undefined4 *puVar1;
  
  if ((param_1 != (char *)0x0) && (*param_1 != '\0')) {
    FUN_00944af0(this);
    FUN_00943570((void *)(*(int *)((int)this + 4) + -0xa8),param_1);
    puVar1 = FUN_00943570((void *)(*(int *)((int)this + 4) + -0x54),(char *)*param_2);
    return CONCAT31((int3)((uint)puVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00944d50 @ 0x00944d50 (SporeApp(V2).c:848831)
undefined4 FUN_00944d50(void *this, undefined4 param_1, undefined4 *param_2)
{
  char *pcVar1;
  undefined4 *puVar2;
  
  pcVar1 = FUN_00941c40(param_1);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    FUN_00944af0(this);
    FUN_00943570((void *)(*(int *)((int)this + 4) + -0xa8),pcVar1);
    puVar2 = FUN_00943570((void *)(*(int *)((int)this + 4) + -0x54),(char *)*param_2);
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  return (uint)pcVar1 & 0xffffff00;
}

// FUN_00944f40 @ 0x00944f40 (SporeApp(V2).c:848919) [ci_lift, code_label, frame, regvars, stackref]
uint FUN_00944f40_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x340);
  extern uint LAB_00945266();
  extern uint LAB_009453ac();
  extern uint LAB_009453be();
  undefined4 stack0x00000000;
  void *pvVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  ulong _Val;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *puVar10;
  bool bVar11;
#define local_33c GHIDRA_FARR(char, [20], 0x33c)
#define local_328 GHIDRA_FVAR(char *, 0x328)
#define local_324 GHIDRA_FVAR(char *, 0x324)
#define local_320 GHIDRA_FVAR(char **, 0x320)
#define local_318 GHIDRA_FVAR(char *, 0x318)
#define local_314 GHIDRA_FARR(char, [512], 0x314)
#define local_114 GHIDRA_FVAR(char *, 0x114)
#define local_110 GHIDRA_FVAR(char *, 0x110)
#define local_100 GHIDRA_FARR(char, [256], 0x100)
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + 0x1c);
  pcVar3 = FUN_00941c40(0x18);
  puVar10 = (undefined4 *)(iVar2 + 0x2f4);
  uVar4 = GetHeaderEntry_097860(puVar10,pcVar3,(undefined4 *)0x0,0);
  if (((char)uVar4 == '\0') && (*(int *)((int)this + 0x14) != *(int *)((int)this + 0x18))) {
    FUN_00944d50(puVar10,0x18,(undefined4 *)((int)this + 0x14));
  }
  local_328 = local_314;
  local_320 = &local_114;
  local_314[0] = '\0';
  pcVar3 = *(char **)(iVar2 + 8);
  pcVar8 = pcVar3;
  local_324 = local_328;
  local_318 = local_328;
  if (local_328 != pcVar3) {
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar9 != '\0');
    eastl_fixed_string_base_append(&local_328,pcVar3,pcVar9);
  }
  FUN_00944250(&local_328,0x20);
  if (*(int *)((int)this + 0x118) == *(int *)((int)this + 0x114)) {
    pcVar3 = FUN_00941c40(0xe);
    uVar4 = GetHeaderEntry_097860(puVar10,pcVar3,(undefined4 *)0x0,0);
    if ((char)uVar4 == '\0') {
      pvVar1 = (void *)(iVar2 + 0x30);
      piVar7 = FUN_0094baf0(pvVar1,4);
      if (*piVar7 == piVar7[1]) {
        puVar5 = FUN_0094baf0(pvVar1,3);
        FUN_00944d50(puVar10,0xe,puVar5);
      }
      else {
        local_100[0] = '\0';
        local_114 = local_100;
        local_110 = local_100;
        puVar5 = FUN_0094baf0(pvVar1,3);
        FUN_00943570(&local_114,(char *)*puVar5);
        sym_1_append_0ca1c0(&local_114,(undefined1 *)&_SubStr_013fe618,
                     (undefined1 *)((int)&_SubStr_013fe618 + 1));
        pcVar3 = (char *)*piVar7;
        do {
          pcVar8 = pcVar3;
          pcVar3 = pcVar8 + 1;
        } while (*pcVar8 != '\0');
        sym_1_append_0ca1c0(&local_114,(char *)*piVar7,pcVar8);
        FUN_00944db0(puVar10,0xe,local_114);
        if (((1 < (int)&stack0x00000000 - (int)local_114) && (local_114 != (char *)0x0)) &&
           (local_114 != local_100)) {
          FUN_00f47380((int)local_114);
        }
      }
    }
    if (*(int *)(iVar2 + 0x2c) == 1) {
      FUN_00944250(&local_328,0x2a);
      goto LAB_009451b9;
    }
  }
  else {
    pcVar3 = FUN_00941c40(0xe);
    FUN_00944a30(puVar10,pcVar3,0);
    eastl_fixed_string_base_append(&local_328,&DAT_0143f270,&DAT_0143f277);
    pvVar1 = (void *)(iVar2 + 0x30);
    puVar5 = FUN_0094baf0(pvVar1,3);
    pcVar3 = (char *)*puVar5;
    do {
      pcVar8 = pcVar3;
      pcVar3 = pcVar8 + 1;
    } while (*pcVar8 != '\0');
    eastl_fixed_string_base_append(&local_328,(char *)*puVar5,pcVar8);
    iVar6 = FUN_0094a4a0((int)pvVar1);
    if (iVar6 != 0) {
      iVar6 = 10;
      pcVar3 = local_33c;
      _Val = FUN_0094a4a0((int)pvVar1);
      _ultoa(_Val,pcVar3,iVar6);
      FUN_00944250(&local_328,0x3a);
      pcVar3 = local_33c;
      do {
        pcVar8 = pcVar3;
        pcVar3 = pcVar8 + 1;
      } while (*pcVar8 != '\0');
      eastl_fixed_string_base_append(&local_328,local_33c,pcVar8);
    }
LAB_009451b9: ;
    if (*(int *)(iVar2 + 0x2c) == 1) goto LAB_00945266;
  }
  pvVar1 = (void *)(iVar2 + 0x30);
  puVar5 = FUN_0094baf0(pvVar1,5);
  pcVar3 = (char *)*puVar5;
  do {
    pcVar8 = pcVar3;
    pcVar3 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  eastl_fixed_string_base_append(&local_328,(char *)*puVar5,pcVar8);
  puVar5 = FUN_0094baf0(pvVar1,6);
  pcVar3 = (char *)*puVar5;
  do {
    pcVar8 = pcVar3;
    pcVar3 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  eastl_fixed_string_base_append(&local_328,(char *)*puVar5,pcVar8);
  puVar5 = FUN_0094baf0(pvVar1,7);
  pcVar3 = (char *)*puVar5;
  do {
    pcVar8 = pcVar3;
    pcVar3 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  eastl_fixed_string_base_append(&local_328,(char *)*puVar5,pcVar8);
  puVar5 = FUN_0094baf0(pvVar1,8);
  pcVar3 = (char *)*puVar5;
  do {
    pcVar8 = pcVar3;
    pcVar3 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  eastl_fixed_string_base_append(&local_328,(char *)*puVar5,pcVar8);
LAB_00945266: ;
  eastl_fixed_string_base_append(&local_328,&DAT_0143f264,&DAT_0143f26f);
  uVar4 = FUN_00942290(this,param_1,local_328);
  if ((char)uVar4 == '\0') {
    iVar6 = (int)local_320 - (int)local_328;
    iVar2 = iVar6 + -1;
    bVar11 = iVar6 == 1;
  }
  else {
    puVar5 = *(undefined4 **)(iVar2 + 0x2f8);
    for (puVar10 = (undefined4 *)*puVar10; puVar10 != puVar5; puVar10 = puVar10 + 0x2a) {
      if ((*(char *)(param_1 + 6) != '\0') || (*(char *)(param_1 + 5) != '\0')) goto LAB_009453be;
      pcVar3 = (char *)*puVar10;
      if (local_328 != pcVar3) {
        pcVar8 = pcVar3;
        if (local_328 != local_324) {
          *local_328 = '\0';
          local_324 = local_328;
        }
        do {
          pcVar9 = pcVar8;
          pcVar8 = pcVar9 + 1;
        } while (*pcVar9 != '\0');
        eastl_fixed_string_base_append(&local_328,pcVar3,pcVar9);
      }
      eastl_fixed_string_base_append(&local_328,&DAT_01420a80,&DAT_01420a82);
      pcVar3 = (char *)puVar10[0x15];
      do {
        pcVar8 = pcVar3;
        pcVar3 = pcVar8 + 1;
      } while (*pcVar8 != '\0');
      eastl_fixed_string_base_append(&local_328,(char *)puVar10[0x15],pcVar8);
      eastl_fixed_string_base_append(&local_328,(undefined1 *)&_SubStr_013fb750,
                   (undefined1 *)((int)&_SubStr_013fb750 + 2));
      uVar4 = FUN_00942290(this,param_1,local_328);
      if ((char)uVar4 == '\0') goto LAB_009453ac;
    }
    uVar4 = FUN_00942290(this,param_1,(char *)&_SubStr_013fb750);
    if ((char)uVar4 != '\0') {
LAB_009453be: ;
      if (((1 < (int)local_320 - (int)local_328) && (local_328 != (char *)0x0)) &&
         (local_328 != local_318)) {
        local_328 = (char *)FUN_00f47380((int)local_328);
      }
      return CONCAT31((int3)((uint)local_328 >> 8),1);
    }
LAB_009453ac: ;
    iVar6 = (int)local_320 - (int)local_328;
    iVar2 = iVar6 + -1;
    bVar11 = iVar2 == 0;
  }
  if (((!bVar11 && SBORROW4(iVar6,1) == iVar2 < 0) && (local_328 != (char *)0x0)) &&
     (local_328 != local_318)) {
    local_328 = (char *)FUN_00f47380((int)local_328);
  }
  return (uint)local_328 & 0xffffff00;
}
#undef local_33c
#undef local_328
#undef local_324
#undef local_320
#undef local_318
#undef local_314
#undef local_114
#undef local_110
#undef local_100

// FUN_009453f0 @ 0x009453f0 (SporeApp(V2).c:849120) [ci_lift, code_label, frame, regvars, stackref]
undefined4 FUN_009453f0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00945687();
  extern uint LAB_00945802();
  undefined4 stack0x00000000;
  char cVar1;
  undefined1 *puVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  int *piVar12;
  char **this_00;
  char *pcVar13;
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(char *, 0xa8)
#define local_a4 GHIDRA_FVAR(char *, 0xa4)
#define local_a0 GHIDRA_FVAR(char **, 0xa0)
#define local_98 GHIDRA_FVAR(char *, 0x98)
#define local_94 GHIDRA_FARR(char, [64], 0x94)
#define local_54 GHIDRA_FVAR(char *, 0x54)
#define local_50 GHIDRA_FVAR(char *, 0x50)
#define local_40 GHIDRA_FARR(char, [64], 0x40)
  
  local_ac = *(int *)(*(int *)(param_1 + 0x2c) + 0x24);
  uVar7 = FUN_00943bd0(this,param_1);
  if ((char)uVar7 == '\0') {
    return uVar7;
  }
  local_a8 = local_94;
  local_a0 = &local_54;
  local_94[0] = '\0';
  local_40[0] = '\0';
  bVar5 = true;
  iVar11 = 0;
  local_a4 = local_a8;
  local_98 = local_a8;
  local_54 = local_40;
  local_50 = local_40;
  bVar3 = true;
  do {
    if (iVar11 != 0) {
      **(undefined1 **)((int)this + 0x140) =
           (*(undefined1 **)((int)this + 0x140))[*(int *)((int)this + 0x144) + -2];
      *(undefined1 *)(*(int *)((int)this + 0x140) + 1) =
           *(undefined1 *)(*(int *)((int)this + 0x140) + -1 + *(int *)((int)this + 0x144));
    }
    iVar8 = FUN_009423d0(this,param_1,(char *)(*(int *)((int)this + 0x140) + iVar11),
                         (*(int *)((int)this + 0x144) - iVar11) + -2,'\0');
    if (iVar8 < 0) {
LAB_00945802: ;
      if (((1 < (int)&stack0x00000000 - (int)local_54) && (local_54 != (char *)0x0)) &&
         (local_54 != local_40)) {
        FUN_00f47380((int)local_54);
      }
      if (((1 < (int)local_a0 - (int)local_a8) && (local_a8 != (char *)0x0)) &&
         (local_a8 != local_98)) {
        local_a8 = (char *)FUN_00f47380((int)local_a8);
      }
      return (uint)local_a8 & 0xffffff00;
    }
    iVar8 = iVar8 + iVar11;
    local_b0 = 0;
    if (((iVar8 == *(int *)((int)this + 0x144) + -2) &&
        (pcVar9 = (char *)(*(int *)((int)this + 0x140) + iVar8), pcVar9[-1] != '\n')) &&
       (local_b0 = FUN_009423d0(this,param_1,pcVar9,2,'\0'), local_b0 < 0)) goto LAB_00945802;
    pcVar9 = local_54;
    pcVar13 = local_a8;
    iVar11 = local_ac;
    local_c0 = iVar8 + -1 + local_b0;
    bVar4 = false;
    if (iVar8 + -1 <= local_c0) {
      do {
        if (*(char *)(*(int *)((int)this + 0x140) + local_c0) == '\n') {
          local_b0 = local_b0 + -1 + (iVar8 - local_c0);
          if ((0 < local_c0) && (*(char *)(*(int *)((int)this + 0x140) + -1 + local_c0) == '\r')) {
            local_c0 = local_c0 + -1;
          }
          bVar4 = true;
          iVar8 = local_c0;
          break;
        }
        local_c0 = local_c0 + -1;
      } while (iVar8 + -1 <= local_c0);
    }
    local_c0 = iVar8;
    if (local_c0 == 0) {
      if (((local_a8 != local_a4) && (local_a8 != (char *)0x0)) && (*local_a8 != '\0')) {
        FUN_00944af0((void *)(local_ac + 0x4a4));
        iVar8 = *(int *)(iVar11 + 0x4a8);
        pcVar10 = *(char **)(iVar8 + -0xa8);
        if (pcVar10 != pcVar13) {
          pcVar6 = pcVar13;
          if (pcVar10 != *(char **)(iVar8 + -0xa4)) {
            *pcVar10 = '\0';
            *(undefined4 *)(iVar8 + -0xa4) = *(undefined4 *)(iVar8 + -0xa8);
          }
          do {
            pcVar10 = pcVar6;
            pcVar6 = pcVar10 + 1;
          } while (*pcVar10 != '\0');
          sym_1_append_0ca1c0((undefined4 *)(iVar8 + -0xa8),pcVar13,pcVar10);
        }
        if (pcVar9 != (char *)0x0) {
          iVar11 = *(int *)(iVar11 + 0x4a8);
          pcVar13 = *(char **)(iVar11 + -0x54);
          this_00 = (char **)(iVar11 + -0x54);
          if (pcVar13 != pcVar9) {
            pcVar10 = pcVar9;
            if (pcVar13 != *(char **)(iVar11 + -0x50)) {
              *pcVar13 = '\0';
              *(char **)(iVar11 + -0x50) = *this_00;
            }
            do {
              pcVar13 = pcVar10;
              pcVar10 = pcVar13 + 1;
            } while (*pcVar13 != '\0');
            goto LAB_009457cd;
          }
        }
      }
    }
    else {
      iVar8 = 0;
      if (((bVar3) && (**(char **)((int)this + 0x140) != ' ')) &&
         (**(char **)((int)this + 0x140) != '\t')) {
        bVar5 = true;
        if (local_a8 != local_a4) {
          if ((local_a8 != (char *)0x0) && (*local_a8 != '\0')) {
            FUN_00944af0((void *)(local_ac + 0x4a4));
            FUN_00943570((void *)(*(int *)(iVar11 + 0x4a8) + -0xa8),pcVar13);
            if (pcVar9 != (char *)0x0) {
              FUN_00943570((void *)(*(int *)(iVar11 + 0x4a8) + -0x54),pcVar9);
            }
          }
          pcVar9 = local_a8;
          local_b8 = (int)local_a4 - (int)local_a8;
          local_b4 = -1;
          piVar12 = &local_b8;
          if ((int)local_a4 - (int)local_a8 == -1) {
            piVar12 = &local_b4;
          }
          pcVar13 = local_a8 + *piVar12;
          if (local_a8 != pcVar13) {
            memmove(local_a8,pcVar13,(size_t)(local_a4 + (1 - (int)pcVar13)));
            local_a4 = local_a4 + ((int)pcVar9 - (int)pcVar13);
          }
          pcVar9 = local_54;
          local_b4 = (int)local_50 - (int)local_54;
          local_b8 = -1;
          piVar12 = &local_b4;
          if ((int)local_50 - (int)local_54 == -1) {
            piVar12 = &local_b8;
          }
          pcVar13 = local_54 + *piVar12;
          if (local_54 != pcVar13) {
            memmove(local_54,pcVar13,(size_t)(local_50 + (1 - (int)pcVar13)));
            local_50 = local_50 + ((int)pcVar9 - (int)pcVar13);
          }
        }
LAB_00945687: ;
        if (0 < local_c0) {
          puVar2 = *(undefined1 **)((int)this + 0x140);
          iVar11 = iVar8;
          do {
            iVar8 = iVar11 + 1;
            if (puVar2[iVar11] == ':') {
              sym_1_append_0ca1c0(&local_a8,puVar2,puVar2 + iVar11);
              bVar5 = false;
              goto LAB_009456d5;
            }
            iVar11 = iVar8;
          } while (iVar8 < local_c0);
        }
        pcVar9 = *(char **)((int)this + 0x140);
        pcVar13 = pcVar9 + iVar8;
        this_00 = &local_a8;
      }
      else {
        if (bVar5) goto LAB_00945687;
LAB_009456d5: ;
        if (((local_54 == local_50) || (bVar3)) && (iVar8 < local_c0)) {
          do {
            cVar1 = *(char *)(*(int *)((int)this + 0x140) + iVar8);
            if ((cVar1 != ' ') && (cVar1 != '\t')) break;
            iVar8 = iVar8 + 1;
          } while (iVar8 < local_c0);
        }
        pcVar9 = (char *)(*(int *)((int)this + 0x140) + iVar8);
        pcVar13 = pcVar9 + (local_c0 - iVar8);
        this_00 = &local_54;
      }
LAB_009457cd: ;
      sym_1_append_0ca1c0(this_00,pcVar9,pcVar13);
    }
    if (((local_c0 == 0) || (*(char *)(param_1 + 6) != '\0')) ||
       (iVar11 = local_b0, bVar3 = bVar4, *(char *)(param_1 + 5) != '\0')) {
      if (((1 < (int)&stack0x00000000 - (int)local_54) && (local_54 != (char *)0x0)) &&
         (local_54 != local_40)) {
        FUN_00f47380((int)local_54);
      }
      iVar11 = (int)local_a0 - (int)local_a8;
      if (((1 < iVar11) && (local_a8 != (char *)0x0)) && (local_a8 != local_98)) {
        iVar11 = FUN_00f47380((int)local_a8);
      }
      return CONCAT31((int3)((uint)iVar11 >> 8),1);
    }
  } while( true );
}
#undef local_c0
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_98
#undef local_94
#undef local_54
#undef local_50
#undef local_40

// FUN_00945b20 @ 0x00945b20 (SporeApp(V2).c:849466) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00945b20_ghidra(char *param_1, int *param_2, int *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffac;
  undefined4 *puVar1;
  char cVar2;
  uint in_EAX;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
#define puStack_50 GHIDRA_FVAR(undefined *, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define acStack_40 GHIDRA_FARR(char, [64], 0x40)
  
  puVar1 = param_4;
  if ((param_4 != (undefined4 *)0x0) && (param_2 != (int *)0x0)) {
    in_EAX = (**(code **)(*param_2 + 0x44))((void *)(param_2));
    if ((char)in_EAX != '\0') {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xd98,"UTFInternet/HTTPRequest",0);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_009442e0(puVar3);
      }
      if (puVar3 != (undefined4 *)0x0) {
        LOCK();
        puVar3[1] = puVar3[1] + 1;
        UNLOCK();
      }
      LOCK();
      puVar3[1] = puVar3[1] + 1;
      UNLOCK();
      param_4 = puVar3;
      FUN_009438c0(puVar3,4);
      FUN_00942f70(puVar3,param_1);
      FUN_00615c10(puVar3,param_3);
      FUN_00615bd0(puVar3,param_2);
      iVar4 = (**(code **)(*param_2 + 0x2c))((void *)(param_2));
      if (iVar4 == -1) {
        uVar5 = FUN_0060d210((int *)&param_4);
        return uVar5 & 0xffffff00;
      }
      FUN_00938470((int)acStack_40);
      FUN_00944db0(puVar3 + 0xbd,0x26,acStack_40);
      puStack_50 = &_Src_01667bac;
      puStack_4c = &_Src_01667bac;
      puStack_48 = &DAT_01667bad;
      cVar2 = (**(code **)(*param_2 + 0x40))((void *)(param_2), &puStack_50);
      if (cVar2 != '\0') {
        FUN_00944d50(puVar3 + 0xbd,0x2a,(undefined4 *)&stack0xffffffac);
        *puVar1 = puVar3;
        FUN_00530670((int *)&stack0xffffffac);
        uVar6 = FUN_0060d210((int *)&param_3);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
      FUN_00530670((int *)&stack0xffffffac);
      uVar5 = FUN_0060d210((int *)&param_3);
      return uVar5 & 0xffffff00;
    }
  }
  return in_EAX & 0xffffff00;
}
#undef puStack_50
#undef puStack_4c
#undef puStack_48
#undef acStack_40

// FUN_00945c80 @ 0x00945c80 (SporeApp(V2).c:849533) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00945c80_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00945eba();
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint unaff_EBX;
  uint uVar9;
  bool bVar10;
  ulonglong uVar11;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar3 = *(int *)(param_1 + 0x2c);
  uVar9 = 0;
  if (*(int *)((int)this + 0x148) == 0) {
    uVar5 = DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x14c),"UTFInternet/char8_t",0);
    *(undefined4 *)((int)this + 0x148) = uVar5;
  }
  uVar8 = *(uint *)(*(int *)(iVar3 + 0x1c) + 0x2c);
  if (((((uVar8 == 2) || (uVar8 == 3)) || (uVar8 == 1)) || ((uVar8 == 6 || (uVar8 == 7)))) ||
     ((uVar8 == 9 || (uVar8 == 10)))) {
    *(undefined4 *)(iVar3 + 4) = 3;
LAB_00945eba: ;
    return uVar8 & 0xffffff00;
  }
  *(undefined4 *)(iVar3 + 0x38) = 0;
  *(undefined4 *)(iVar3 + 0x3c) = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  iVar6 = (**(code **)(**(int **)(*(int *)(iVar3 + 0x1c) + 0xd8c) + 0x2c))((void *)(*(int *)(*(int *)(iVar3 + 0x1c) + 0xd8c)));
  while (((iVar6 != 0 && (*(char *)(param_1 + 6) == '\0')) && (*(char *)(param_1 + 5) == '\0'))) {
    uVar11 = FUN_00942010(iVar3,&local_c);
    if ((char)uVar11 != '\0') {
      *(undefined4 *)(iVar3 + 4) = 6;
      return (uint)(uint3)(uVar11 >> 8) << 8;
    }
    piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x10))((void *)(*(int *)(param_1 + 0x20)));
    cVar4 = (**(code **)(*piVar7 + 100))((void *)(piVar7), 0);
    if (cVar4 != '\0') {
      uVar8 = FUN_009453f0(this,param_1);
      if ((char)uVar8 == '\0') goto LAB_00945eba;
      iVar6 = *(int *)(*(int *)(iVar3 + 0x24) + 0x43c);
      if ((iVar6 < 0x65) || (0xc6 < iVar6)) break;
      FUN_00944bd0(*(int *)(iVar3 + 0x24));
    }
    piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x10))((void *)(*(int *)(param_1 + 0x20)));
    cVar4 = (**(code **)(*piVar7 + 0x68))((void *)(piVar7), 1000);
    if ((cVar4 != '\0') || (iVar6 = (**(code **)(**(int **)(param_1 + 0x20) + 0x2c))((void *)(*(int *)(param_1 + 0x20))), iVar6 != 2))
    {
      if (uVar9 == 0) {
        unaff_EBX = 0;
        local_c = 0;
        uVar9 = (**(code **)(**(int **)(*(int *)(iVar3 + 0x1c) + 0xd8c) + 0x30))
                          ((void *)(*(int *)(*(int *)(iVar3 + 0x1c) + 0xd8c)), *(undefined4 *)((int)this + 0x148),*(undefined4 *)((int)this + 0x14c));
        if ((int)uVar9 < 1) {
          *(undefined4 *)(iVar3 + 4) = 0xc;
          return uVar9 & 0xffffff00;
        }
      }
      uVar8 = (**(code **)(**(int **)(param_1 + 0x20) + 0x48))
                        ((void *)(*(int *)(param_1 + 0x20)), *(int *)((int)this + 0x148) + unaff_EBX,uVar9,0);
      if ((int)uVar8 < 0) {
        *(undefined4 *)(iVar3 + 4) = 7;
        return uVar8 & 0xffffff00;
      }
      FUN_00942110(this,(char *)(*(int *)((int)this + 0x148) + unaff_EBX),uVar8);
      bVar10 = CARRY4(unaff_EBX,uVar8);
      unaff_EBX = unaff_EBX + uVar8;
      local_c = local_c + (uint)bVar10;
      uVar9 = uVar9 - uVar8;
      puVar1 = (uint *)(iVar3 + 0x38);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar8;
      *(int *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x3c) + (uint)CARRY4(uVar2,uVar8);
      puVar1 = (uint *)((int)this + 0x130);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar8;
      *(int *)((int)this + 0x134) = *(int *)((int)this + 0x134) + (uint)CARRY4(uVar2,uVar8);
      param_1 = local_4;
    }
    iVar6 = (**(code **)(**(int **)(*(int *)(iVar3 + 0x1c) + 0xd8c) + 0x2c))((void *)(*(int *)(*(int *)(iVar3 + 0x1c) + 0xd8c)));
  }
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00945ed0 @ 0x00945ed0 (SporeApp(V2).c:849628) [ci_lift, code_label, frame, reloc_const, vcall_this, vcall_unknown_this]
undefined4 FUN_00945ed0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0094617d();
  extern uint LAB_00946369();
  extern uint LAB_00946443();
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  void *pvVar2;
  bool bVar3;
  int *piVar4;
  char *pcVar5;
  char cVar6;
  undefined1 uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  undefined4 uVar10;
  char *pcVar11;
  int iVar12;
  int *piVar13;
  int **ppiVar14;
  int *piVar15;
  void *pvVar16;
  bool bVar17;
  __time64_t _Var18;
#define pcStack_48 GHIDRA_FVAR(char *, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FARR(undefined1, [4], 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define cStack_20 GHIDRA_FVAR(char, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
  
  piVar4 = param_1;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x60);
  local_24 = 0;
  local_1c = 0;
  *(undefined1 *)(param_1 + 10) = 1;
  FUN_009221b0(this_00,(uint *)&DAT_0143f204);
  cVar6 = *(char *)((int)piVar4 + 5);
  while (cVar6 == '\0') {
    FUN_00922270(this_00);
    if (piVar4[2] < 1) {
      FUN_009221b0(this_00,(uint *)&DAT_0143f204);
      piVar13 = (int *)((int)this + 0x94);
      if ((int *)*piVar13 == piVar13) break;
      param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
      bVar3 = false;
      FUN_00942d70(local_40,(undefined4 *)(*piVar13 + 8));
      piVar13 = (int *)*piVar13;
      *(int *)piVar13[1] = *piVar13;
      *(int *)(*piVar13 + 4) = piVar13[1];
      puVar8 = (undefined4 *)piVar13[0xb];
      if (puVar8 != (undefined4 *)0x0) {
        piVar1 = puVar8 + 1;
        LOCK();
        iVar12 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar12 == 1) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
          if (puVar8 != (undefined4 *)0x0) {
            (**(code **)*puVar8)((void *)(puVar8), 1);
          }
        }
      }
      puVar8 = (undefined4 *)piVar13[9];
      if (puVar8 != (undefined4 *)0x0) {
        piVar1 = puVar8 + 1;
        LOCK();
        iVar12 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar12 == 1) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
          if (puVar8 != (undefined4 *)0x0) {
            (**(code **)*puVar8)((void *)(puVar8), 1);
          }
        }
      }
      FUN_00f47380((int)piVar13);
      piVar4[0xb] = (int)local_40;
      if (0 < *(int *)((int)this + 0x30)) {
        FUN_00938470(((int)GIMG(0x166a9d8)));
        pcVar11 = &DAT_0166a9d8;
        do {
          pcVar9 = pcVar11;
          pcVar11 = pcVar9 + 1;
        } while (*pcVar9 != '\0');
        if (0 < *(int *)((int)this + 0x30)) {
          (**(code **)(**(int **)((int)this + 0x58) + 0x38))((void *)(*(int *)((int)this + 0x58)), &DAT_0166a9d8,pcVar9 + -((int)GIMG(0x166a9d8)));
        }
        pcVar11 = &DAT_0166a9d8;
        do {
          pcVar9 = pcVar11;
          pcVar11 = pcVar9 + 1;
        } while (*pcVar9 != '\0');
        if (0 < *(int *)((int)this + 0x30)) {
          (**(code **)(**(int **)((int)this + 0x54) + 0x38))((void *)(*(int *)((int)this + 0x54)), &DAT_0166a9d8,pcVar9 + -((int)GIMG(0x166a9d8)));
        }
      }
      _Var18 = FUN_00941bb0();
      bVar17 = false;
      if (iStack_38 == 0) {
        iStack_38 = *(int *)((int)this + 0x128);
        bVar17 = iStack_38 == 0;
      }
      iStack_34 = iStack_38;
      if (!bVar17 && -1 < iStack_38) {
        iStack_34 = iStack_38 + (int)_Var18;
      }
      FUN_00922270(this_00);
      puVar8 = *(undefined4 **)((int)this + 0x150);
      if (puVar8 != *(undefined4 **)((int)this + 0x154)) {
        do {
          cVar6 = (**(code **)(*(int *)*puVar8 + 0xc))((void *)(*puVar8), local_24);
          if (cVar6 == '\0') {
            param_1 = (int *)((uint)param_1 & 0xffffff00);
            break;
          }
          puVar8 = puVar8 + 1;
        } while (puVar8 != *(undefined4 **)((int)this + 0x154));
      }
      puVar8 = (undefined4 *)FUN_0097e850(local_24 + 0x30);
      pcVar11 = (char *)*puVar8;
      pcVar9 = *(char **)(local_1c + 8);
      if (pcVar9 != pcVar11) {
        pcVar5 = pcVar11;
        if (pcVar9 != *(char **)(local_1c + 0xc)) {
          *pcVar9 = '\0';
          *(undefined4 *)(local_1c + 0xc) = *(undefined4 *)(local_1c + 8);
        }
        do {
          pcVar9 = pcVar5;
          pcVar5 = pcVar9 + 1;
        } while (*pcVar9 != '\0');
        eastl_fixed_string_base_append((undefined4 *)(local_1c + 8),pcVar11,pcVar9);
      }
      puVar8 = (undefined4 *)(local_1c + 0x21c);
      if (puVar8 != (undefined4 *)(local_24 + 0xe0)) {
        if ((undefined1 *)*puVar8 != *(undefined1 **)(local_1c + 0x220)) {
          *(undefined1 *)*puVar8 = 0;
          *(undefined4 *)(local_1c + 0x220) = *puVar8;
        }
        eastl_fixed_string_base_append(puVar8,*(undefined1 **)(local_24 + 0xe0),*(undefined1 **)(local_24 + 0xe4));
      }
      piVar13 = *(int **)(local_24 + 0xd90);
      piVar1 = *(int **)(local_1c + 0xf3c);
      piVar15 = (int *)(local_1c + 0xf3c);
      if (piVar13 != piVar1) {
        if (piVar13 != (int *)0x0) {
          (**(code **)(*piVar13 + 4))((void *)(piVar13));
        }
        *piVar15 = (int)piVar13;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))((void *)(piVar1));
        }
      }
      uVar10 = FUN_00942ff0((int)piVar4);
      if ((char)uVar10 == '\0') goto LAB_009462af;
      if ((char)param_1 == '\0') goto LAB_009462b4;
      uVar10 = FUN_00944f40(this,(int)piVar4);
      if ((char)uVar10 == '\0') {
LAB_0094617d: ;
        uVar10 = FUN_00944e10(this,(int)piVar4,'\x01');
        if ((char)uVar10 != '\0') goto LAB_00946443;
LAB_009462af: ;
        param_1 = (int *)((uint)param_1 & 0xffffff00);
      }
      else {
        if ((*(char *)((int)piVar4 + 6) != '\0') || (*(char *)((int)piVar4 + 5) != '\0'))
        goto LAB_009462af;
        if (*(int *)(local_24 + 0xd8c) != 0) {
          uVar10 = FUN_00945c80(this,(int)piVar4);
          if ((char)uVar10 == '\0') goto LAB_0094617d;
          if ((*(char *)((int)piVar4 + 6) != '\0') || (*(char *)((int)piVar4 + 5) != '\0'))
          goto LAB_009462af;
        }
        if ((*(int *)(local_1c + 0x43c) == 0) &&
           (uVar10 = FUN_009453f0(this,(int)piVar4), (char)uVar10 == '\0')) goto LAB_0094617d;
        iVar12 = local_1c;
        if ((*(char *)((int)piVar4 + 6) != '\0') || (*(char *)((int)piVar4 + 5) != '\0')) {
          param_1 = (int *)((uint)param_1 & 0xffffff00);
        }
        if ((*(uint *)(local_1c + 0x434) < 2) &&
           ((*(uint *)(local_1c + 0x434) == 0 || (*(int *)(local_1c + 0x438) == 0)))) {
          uVar7 = 0;
        }
        else {
          uVar7 = 1;
        }
        *(undefined1 *)(piVar4 + 10) = uVar7;
        pcVar11 = FUN_00941c40(2);
        uVar10 = GetHeaderEntry_097860((void *)(iVar12 + 0x4a4),pcVar11,&pcStack_48,0);
        if (((char)uVar10 != '\0') && (iVar12 = strncmp(pcStack_48,"close",5), iVar12 == 0)) {
          bVar3 = true;
        }
        if ((char)param_1 != '\0') {
          if ((*(int **)(local_24 + 0xd94) == (int *)0x0) ||
             (cVar6 = (**(code **)(**(int **)(local_24 + 0xd94) + 4))((void *)(*(int *)(local_24 + 0xd94)), local_1c), cVar6 != '\0')) {
            uVar10 = FUN_00942b40((int)piVar4);
            if ((char)uVar10 == '\0') goto LAB_0094617d;
            if ((*(char *)((int)piVar4 + 6) == '\0') && (*(char *)((int)piVar4 + 5) == '\0'))
            goto LAB_009462b4;
          }
          else {
            uStack_3c = 0xe;
          }
          goto LAB_009462af;
        }
      }
LAB_009462b4: ;
      puVar8 = *(undefined4 **)((int)this + 0x150);
      if (puVar8 != *(undefined4 **)((int)this + 0x154)) {
        do {
          cVar6 = (**(code **)(*(int *)*puVar8 + 8))((void *)(*puVar8), local_1c);
          if (cVar6 == '\0') {
            param_1 = (int *)((uint)param_1 & 0xffffff00);
            goto LAB_0094634d;
          }
          puVar8 = puVar8 + 1;
        } while (puVar8 != *(undefined4 **)((int)this + 0x154));
      }
      if (((char)param_1 == '\0') || (iVar12 = FUN_00945a10(this,(int)piVar4), iVar12 != 1)) {
LAB_0094634d: ;
        if ((*(char *)((int)piVar4 + 6) == '\0') && (*(char *)((int)piVar4 + 5) == '\0')) {
          if ((char)param_1 == '\0') goto LAB_00946369;
          if (bVar3) {
            piVar13 = (int *)piVar4[8];
            goto LAB_009463b2;
          }
        }
        else {
          *(undefined1 *)((int)piVar4 + 6) = 0;
          uStack_3c = 8;
LAB_00946369: ;
          pvVar2 = (void *)piVar4[3];
          param_1 = (int *)(piVar4[4] - (int)pvVar2);
          piStack_44 = (int *)0xffffffff;
          ppiVar14 = &param_1;
          if (param_1 == (int *)0xffffffff) {
            ppiVar14 = &piStack_44;
          }
          pvVar16 = (void *)((int)*ppiVar14 + (int)pvVar2);
          if (pvVar2 != pvVar16) {
            memmove(pvVar2,pvVar16,(piVar4[4] - (int)pvVar16) + 1);
            piVar4[4] = (int)pvVar2 + (piVar4[4] - (int)pvVar16);
          }
          piVar13 = (int *)piVar4[8];
          *(undefined2 *)(piVar4 + 7) = 0;
LAB_009463b2: ;
          FUN_009421b0(this,piVar13);
        }
        if (*(char *)((int)piVar4 + 5) == '\0') {
          uStack_2c = 100;
          *(undefined4 *)(local_1c + 0x430) = uStack_28;
          if (*(code **)((int)this + 0x24) != (code *)0x0) {
            (**(code **)((int)this + 0x24))
                      (*(undefined4 *)((int)this + 0x28),this,0x700af301,local_40,0);
          }
        }
        if ((*(int **)(local_24 + 0xd8c) != (int *)0x0) && (cStack_20 != '\0')) {
          (**(code **)(**(int **)(local_24 + 0xd8c) + 0x18))((void *)(*(int *)(local_24 + 0xd8c)));
        }
        piVar4[0xb] = 0;
        if ((0 < *(int *)((int)this + 0x30)) &&
           ((**(code **)(**(int **)((int)this + 0x58) + 0x38))
                      ((void *)(*(int *)((int)this + 0x58)), "\r\n--- End Job ------------------------------------------------------\r\n",
                       0x46), 0 < *(int *)((int)this + 0x30))) {
          (**(code **)(**(int **)((int)this + 0x54) + 0x38))
                    ((void *)(*(int *)((int)this + 0x54)), "\r\n--- End Job ------------------------------------------------------\r\n",
                     0x46);
        }
      }
      else {
        pvVar2 = (void *)piVar4[3];
        param_1 = (int *)(piVar4[4] - (int)pvVar2);
        piStack_44 = (int *)0xffffffff;
        ppiVar14 = &param_1;
        if (param_1 == (int *)0xffffffff) {
          ppiVar14 = &piStack_44;
        }
        pvVar16 = (void *)((int)*ppiVar14 + (int)pvVar2);
        if (pvVar2 != pvVar16) {
          memmove(pvVar2,pvVar16,(piVar4[4] - (int)pvVar16) + 1);
          piVar4[4] = (int)pvVar2 + (piVar4[4] - (int)pvVar16);
        }
        *(undefined2 *)(piVar4 + 7) = 0;
        FUN_009421b0(this,(int *)piVar4[8]);
      }
    }
    else {
      FUN_00921df0((DWORD *)&DAT_0143f208);
    }
LAB_00946443: ;
    FUN_009221b0(this_00,(uint *)&DAT_0143f204);
    cVar6 = *(char *)((int)piVar4 + 5);
  }
  *(undefined4 *)((int)this + 0x90) = 0;
  if ((int *)piVar4[8] != (int *)0x0) {
    FUN_009421b0(this,(int *)piVar4[8]);
    piVar13 = (int *)(**(code **)(*(int *)piVar4[8] + 0x10))();
    (**(code **)(*piVar13 + 0x30))((void *)(piVar13), 2);
  }
  FUN_00922e10(piVar4 + 0xc);
  if ((int *)piVar4[8] != (int *)0x0) {
    (**(code **)(*(int *)piVar4[8] + 4))();
  }
  iVar12 = piVar4[3];
  if ((1 < piVar4[5] - iVar12) && (iVar12 != 0)) {
    FUN_00f47380(iVar12);
  }
  if ((int *)*piVar4 != (int *)0x0) {
    (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
  }
  FUN_00f47380((int)piVar4);
  FUN_00922270(this_00);
  FUN_00942630((int)local_40);
  return 0;
}
#undef pcStack_48
#undef piStack_44
#undef local_40
#undef uStack_3c
#undef iStack_38
#undef iStack_34
#undef uStack_2c
#undef uStack_28
#undef local_24
#undef cStack_20
#undef local_1c

// FUN_00946540 @ 0x00946540 (SporeApp(V2).c:849956) [code_label, vcall_this]
void FUN_00946540(int *param_1)
{
  extern uint LAB_00946520();
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x18),(uint *)&DAT_0143f204);
  if (param_1[0x24] == 0) {
    piVar3 = (int *)DoAllocateBuckets_e68c90(0x34,"UTFInternet/WorkerThreadInfo",0);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      *piVar3 = 0;
      piVar3[3] = (int)&_Src_01667bac;
      piVar3[4] = (int)&_Src_01667bac;
      piVar3[5] = (int)&DAT_01667bad;
      piVar3[8] = 0;
      FUN_00743b50(piVar3 + 0xc);
    }
    param_1[0x24] = (int)piVar3;
    piVar1 = (int *)*piVar3;
    if (param_1 != piVar1) {
      (**(code **)*param_1)((void *)(param_1));
      *piVar3 = (int)param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *(undefined1 *)(param_1[0x24] + 4) = 0;
    *(undefined1 *)(param_1[0x24] + 5) = 0;
    *(undefined1 *)(param_1[0x24] + 6) = 0;
    *(undefined4 *)(param_1[0x24] + 8) = 0;
    piVar3 = *(int **)(param_1[0x24] + 0x20);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1[0x24] + 0x20) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(undefined4 *)(param_1[0x24] + 0x24) = 0;
    *(undefined4 *)(param_1[0x24] + 0x2c) = 0;
    *(undefined1 *)(param_1[0x24] + 0x28) = 1;
    *(undefined2 *)(param_1[0x24] + 0x1c) = 0;
  }
  *(undefined1 *)(param_1[0x24] + 5) = 0;
  if (*(char *)(param_1[0x24] + 4) == '\0') {
    *(undefined1 *)(param_1[0x24] + 4) = 1;
    (**(code **)*param_1)((void *)(param_1));
    iVar2 = param_1[0x24];
    uVar4 = FUN_00922920();
    FUN_00922f30((void *)(iVar2 + 0x30),&LAB_00946520,iVar2,0,uVar4);
  }
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x18));
  return;
}

// FUN_00b289e0 @ 0x00b289e0 (SporeApp(V2).c:1143556) [code_label, frame]
undefined1 FUN_00b289e0(void *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00b28bac();
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  LPCWSTR *ppWVar5;
  uint uVar6;
  LPCWSTR pWVar7;
#define local_49 GHIDRA_FVAR(undefined1, 0x49)
#define local_40 GHIDRA_FVAR(LPCWSTR, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FARR(LPCWSTR, [2], 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FARR(LPCWSTR, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_00b27540(param_1,&local_40);
  FUN_00932890(local_40,'\x01');
  uVar2 = FUN_009322b0(local_40);
  if ((char)uVar2 != '\0') {
    local_49 = 0;
    goto LAB_00b28bf1;
  }
  uVar6 = local_3c - (int)local_40 >> 1;
  uVar2 = uVar6 - 1;
  local_49 = 1;
  if (uVar2 < uVar6) {
    FUN_00453d20(&local_40,local_30,0,uVar2);
  }
  else {
    FUN_0056e2d0(local_30,&local_40);
  }
  FUN_0057cba0(local_20,(int *)local_30,L".old\\");
  if ((2 < (int)(local_28 - (int)local_30[0] & 0xfffffffeU)) && (local_30[0] != (LPCWSTR)0x0)) {
    FUN_00f47380((int)local_30[0]);
  }
  pWVar7 = local_20[0];
  uVar3 = FUN_009322b0(local_20[0]);
  if ((char)uVar3 == '\0') {
    Create_02aa20(local_40);
    local_20[0] = pWVar7;
  }
  else {
    if (uVar2 < uVar6) {
      FUN_00453d20(&local_40,local_30,0,uVar2);
    }
    else {
      FUN_0056e2d0(local_30,&local_40);
    }
    puVar4 = FUN_0057cba0(local_10,(int *)local_30,L".old\\");
    bVar1 = FUN_00932b20((short *)*puVar4,local_40,'\x01',1);
    if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    if ((2 < (int)(local_28 - (int)local_30[0] & 0xfffffffeU)) && (local_30[0] != (LPCWSTR)0x0)) {
      FUN_00f47380((int)local_30[0]);
    }
    FUN_0057cba0(local_30,(int *)&local_40,L"dbreadinitiated");
    pWVar7 = local_30[0];
    FUN_00931fd0(local_30[0]);
    ppWVar5 = (LPCWSTR *)FUN_0057cba0(local_10,(int *)&local_40,L"dbreadcompleted");
    if (ppWVar5 != local_30) {
      FUN_00423650(local_30,*ppWVar5,ppWVar5[1]);
      pWVar7 = local_30[0];
    }
    if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    FUN_00931fd0(pWVar7);
    if (bVar1) {
      uVar2 = FUN_00b28750(param_1);
      local_49 = 1;
      if ((char)uVar2 == '\0') goto LAB_00b28bac;
    }
    else {
LAB_00b28bac: ;
      local_49 = 0;
    }
    if ((2 < (int)(local_28 - (int)pWVar7 & 0xfffffffeU)) && (pWVar7 != (LPCWSTR)0x0)) {
      FUN_00f47380((int)pWVar7);
    }
  }
  if ((2 < (int)(local_18 - (int)local_20[0] & 0xfffffffeU)) && (local_20[0] != (LPCWSTR)0x0)) {
    FUN_00f47380((int)local_20[0]);
  }
LAB_00b28bf1: ;
  if ((2 < (int)(local_38 - (int)local_40 & 0xfffffffeU)) && (local_40 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)local_40);
  }
  return local_49;
}
#undef local_49
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_28
#undef local_20
#undef local_18
#undef local_10
#undef local_8
