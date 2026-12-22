/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007d8060 @ 0x007d8060 (SporeApp(V2).c:591251) [code_label, regvars, vcall_this]
undefined4 FUN_007d8060(int param_1)
{
  extern uint LAB_01216cda();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  void *pvVar6;
  void *pvVar7;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  local_c = ExceptionList;
  if (*(char *)(param_1 + 0x10) == '\0') {
    ExceptionList = &local_c;
    *(undefined1 *)(param_1 + 0x10) = 1;
    piVar1 = (int *)FUN_007c7700();
    piVar4 = *(int **)(param_1 + 0x2c);
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      *(int **)(param_1 + 0x2c) = piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
      }
    }
    if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x10))((void *)(*(int *)(param_1 + 0x2c)), "camera");
    }
    iVar2 = FUN_0067de20();
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
      uStack_4 = 0;
      if (puVar3 != (undefined4 *)0x0) {
        EA_ArgScript_cCommandBase_cCommandBase_022040(puVar3);
        *puVar3 = &PTR_FUN_014124e8;
        puVar3[4] = param_1;
      }
      uStack_4 = 0xffffffff;
    }
    pvVar6 = (void *)(param_1 + 4);
    piVar4 = (int *)SP_MessageServer();
    pvVar7 = pvVar6;
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4), pvVar6,0xd3c602);
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4), pvVar6,0xe11332);
    piVar4 = (int *)SP_MessageServer();
    uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4), pvVar6,0xe11333);
    ExceptionList = pvVar7;
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return (uint)ExceptionList & 0xffffff00;
}

// SP_cApp_InitAppModes @ 0x007d8230 (SporeApp(V2).c:591312) [vcall_this]
undefined4 SP_cApp_InitAppModes(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x18;
  if (0 < iVar1) {
    iVar3 = 0;
    iVar2 = iVar1;
    do {
      iVar1 = (**(code **)(**(int **)(iVar3 + *(int *)(param_1 + 0x14)) + 0x10))((void *)(*(int *)(iVar3 + *(int *)(param_1 + 0x14))), param_1);
      iVar3 = iVar3 + 0x18;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_007d8360 @ 0x007d8360 (SporeApp(V2).c:591334) [vcall_this]
uint FUN_007d8360(void *this, char *param_1)
{
  int iVar1;
  char *_Str1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14);
  uVar2 = iVar4 * 0x2aaaaaab;
  iVar4 = iVar4 / 0x18;
  iVar6 = 0;
  if (0 < iVar4) {
    iVar5 = 0;
    do {
      iVar1 = *(int *)((int)this + 0x14);
      _Str1 = *(char **)(iVar1 + 8 + iVar5);
      uVar2 = iVar1 + 8 + iVar5;
      if (_Str1 != *(char **)(iVar1 + 0xc + iVar5)) {
        uVar2 = _stricmp(_Str1,param_1);
        if (uVar2 == 0) {
          uVar3 = (**(code **)(*(int *)this + 0x40))((void *)(this), iVar6);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0x18;
    } while (iVar6 < iVar4);
  }
  return uVar2 & 0xffffff00;
}

// SP_cApp_AppModeByIndex @ 0x007d83d0 (SporeApp(V2).c:591371)
undefined4 SP_cApp_AppModeByIndex(void *this, int param_1)
{
  if ((-1 < param_1) && (param_1 < (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0x18)
     ) {
    return *(undefined4 *)(*(int *)((int)this + 0x14) + param_1 * 0x18);
  }
  return 0;
}

// SP_cApp_AppModeID_581cf0 @ 0x007d8410 (SporeApp(V2).c:591383)
undefined4 SP_cApp_AppModeID_581cf0(void *this, int param_1)
{
  if ((-1 < param_1) && (param_1 < (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0x18)
     ) {
    return *(undefined4 *)(*(int *)((int)this + 0x14) + 4 + param_1 * 0x18);
  }
  return 0;
}

// FUN_007d85b0 @ 0x007d85b0 (SporeApp(V2).c:591415) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_007d85b0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_01215ff3();
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define ppuStack_8c GHIDRA_FVAR(undefined **, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define ppuStack_4c GHIDRA_FVAR(undefined **, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01215ff3;
  local_c = ExceptionList;
  iVar1 = *(int *)((int)this + 0x28);
  if (param_1 != iVar1) {
    uVar3 = 0;
    ExceptionList = &local_c;
    if ((-1 < iVar1) &&
       (ExceptionList = &local_c,
       iVar1 < (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0x18)) {
      ExceptionList = &local_c;
      (**(code **)(**(int **)(*(int *)((int)this + 0x14) + iVar1 * 0x18) + 0x1c))((void *)(*(int *)(*(int *)((int)this + 0x14) + iVar1 * 0x18)));
      uVar3 = *(undefined4 *)(*(int *)((int)this + 0x14) + 4 + *(int *)((int)this + 0x28) * 0x18);
    }
    *(int *)((int)this + 0x28) = param_1;
    piVar2 = (int *)GetServer();
    if (piVar2 != (int *)0x0) {
      uStack_5c = 0;
      LOCK();
      uStack_88 = 0;
      UNLOCK();
      ppuStack_8c = &PTR_FUN_013eb844;
      uStack_54 = 0;
      uStack_84 = *(undefined4 *)
                   (*(int *)((int)this + 0x14) + 4 + *(int *)((int)this + 0x28) * 0x18);
      uStack_4 = 0;
      uStack_7c = uVar3;
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x212d3e7,&ppuStack_8c,0);
      uStack_4 = 0xffffffff;
      FUN_00421cf0(&ppuStack_8c);
    }
    (**(code **)(**(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x28) * 0x18) + 0x18))
              ((void *)(*(int *)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x28) * 0x18)));
    if (piVar2 != (int *)0x0) {
      uStack_1c = 0;
      LOCK();
      uStack_48 = 0;
      UNLOCK();
      ppuStack_4c = &PTR_FUN_013eb844;
      uStack_14 = 0;
      uStack_44 = *(undefined4 *)
                   (*(int *)((int)this + 0x14) + 4 + *(int *)((int)this + 0x28) * 0x18);
      uStack_4 = 1;
      uStack_3c = uVar3;
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x22d1adc,&ppuStack_4c,0);
      uStack_4 = 0xffffffff;
      FUN_00421cf0(&ppuStack_4c);
    }
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef ppuStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_7c
#undef uStack_5c
#undef uStack_54
#undef ppuStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_3c
#undef uStack_1c
#undef uStack_14
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_007d8ab0 @ 0x007d8ab0 (SporeApp(V2).c:591717) [ci_lift, frame, vcall_this]
void FUN_007d8ab0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
  undefined4 *puVar1;
  int iVar2;
  char *_Str1;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
#define aiStack_10 GHIDRA_FARR(int, [4], 0x10)
  
  this_00 = param_1;
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,0,1);
  if (0 < (int)param_1) {
    iVar6 = 0;
    iVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x3c))((void *)(*(int *)((int)this + 0x10)));
    if (0 < iVar2) {
      do {
        _Str1 = (char *)(**(code **)(**(int **)((int)this + 0x10) + 0x48))((void *)(*(int *)((int)this + 0x10)), iVar6);
        if ((_Str1 != (char *)0x0) && (iVar3 = _stricmp(_Str1,(char *)*puVar1), iVar3 == 0)) {
          (**(code **)(**(int **)((int)this + 0x10) + 0x40))((void *)(*(int *)((int)this + 0x10)), iVar6);
          return;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
    }
    EA_ArgScript_cError_cError(aiStack_10,"no such mode");
                    // WARNING: Subroutine does not return
    _CxxThrowException(aiStack_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  uVar4 = HasFlag(this_00,"list");
  if ((char)uVar4 == '\0') {
    iVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)));
    iVar3 = 0;
    iVar6 = (**(code **)(**(int **)((int)this + 0x10) + 0x3c))((void *)(*(int *)((int)this + 0x10)));
    if (0 < iVar6) {
      do {
        iVar5 = (**(code **)(**(int **)((int)this + 0x10) + 0x34))((void *)(*(int *)((int)this + 0x10)), iVar3);
        if (iVar5 == iVar2) {
          iVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x48))((void *)(*(int *)((int)this + 0x10)), iVar3);
          if (iVar2 != 0) {
            (**(code **)(**(int **)((int)this + 0x10) + 0x48))((void *)(*(int *)((int)this + 0x10)), iVar3);
            FUN_00841000(*(int **)((int)this + 4),"Current mode: %s\n");
            return;
          }
          break;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar6);
    }
    FUN_00841000(*(int **)((int)this + 4),"Current mode: 0x%08x\n");
  }
  else {
    iVar6 = 0;
    iVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x3c))((void *)(*(int *)((int)this + 0x10)));
    if (0 < iVar2) {
      do {
        iVar3 = (**(code **)(**(int **)((int)this + 0x10) + 0x48))((void *)(*(int *)((int)this + 0x10)), iVar6);
        if (iVar3 != 0) {
          (**(code **)(**(int **)((int)this + 0x10) + 0x48))((void *)(*(int *)((int)this + 0x10)), iVar6);
          FUN_00841000(*(int **)((int)this + 4),"  %s\n");
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
      return;
    }
  }
  return;
}
#undef aiStack_10

// FUN_007d8c80 @ 0x007d8c80 (SporeApp(V2).c:591791) [regvars]
undefined4 FUN_007d8c80(void *this, int param_1)
{
  uint in_EAX;
  undefined4 uVar1;
  
  if (-1 < param_1) {
    in_EAX = (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0x18;
    if (param_1 < (int)in_EAX) {
      uVar1 = FUN_007d85b0(this,param_1);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_007d8d40 @ 0x007d8d40 (SporeApp(V2).c:591832) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007d8d40_ghidra(undefined4 *param_1)
{
  extern uint LAB_01216029();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01216029;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01412598;
  param_1[1] = &PTR_LAB_01412584;
  param_1[2] = &PTR_LAB_01412580;
  local_4 = 3;
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 0xc))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  FUN_007d8cc0(param_1 + 5);
  param_1[2] = &PTR_FUN_013ef094;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007d8dc0 @ 0x007d8dc0 (SporeApp(V2).c:591860)
undefined4 * FUN_007d8dc0(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,&DAT_013ebc58,0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &PTR_FUN_013eb384;
    puVar1[3] = 0;
    puVar1[2] = &PTR_FUN_013ef094;
    *(undefined1 *)(puVar1 + 4) = 0;
    *puVar1 = &PTR_FUN_01412598;
    puVar1[1] = &PTR_LAB_01412584;
    puVar1[2] = &PTR_LAB_01412580;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[10] = 0xffffffff;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_007d8ff0 @ 0x007d8ff0 (SporeApp(V2).c:591972) [vcall_this]
uint FUN_007d8ff0(void *this, int param_1)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0x18;
  iVar3 = 0;
  if (0 < (int)uVar1) {
    piVar4 = (int *)(*(int *)((int)this + 0x14) + 4);
    do {
      if (*piVar4 == param_1) {
        (**(code **)(**(int **)(*(int *)((int)this + 0x14) + iVar3 * 0x18) + 0x14))((void *)(*(int *)(*(int *)((int)this + 0x14) + iVar3 * 0x18)));
        piVar2 = (int *)(*(int *)((int)this + 0x14) + iVar3 * 0x18);
        piVar4 = piVar2 + 6;
        if (piVar4 < *(int **)((int)this + 0x18)) {
          FUN_007d8980(piVar4,*(int **)((int)this + 0x18),piVar2);
        }
        *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -0x18;
        piVar4 = *(int **)((int)this + 0x18);
        iVar3 = piVar4[2];
        if ((1 < piVar4[4] - iVar3) && (iVar3 != 0)) {
          iVar3 = FUN_00f47380(iVar3);
        }
        if ((int *)*piVar4 != (int *)0x0) {
          iVar3 = (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
        }
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 6;
    } while (iVar3 < (int)uVar1);
  }
  return uVar1 & 0xffffff00;
}
