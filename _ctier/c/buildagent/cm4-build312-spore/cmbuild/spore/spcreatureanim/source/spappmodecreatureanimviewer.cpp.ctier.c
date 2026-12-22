/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_005c0100 @ 0x005c0100 (SporeApp(V2).c:217301) [frame, vcall_this]
undefined4 FUN_005c0100(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 uVar2;
  void *this_00;
  int *piVar3;
  short **ppsVar4;
  int iVar5;
#define apsStack_10 GHIDRA_FARR(short *, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  iVar5 = *(int *)(param_2 + 8);
  if (iVar5 == 1) {
    iVar5 = *(int *)(param_2 + 0x10);
    if ((iVar5 == 0xd) || (iVar5 == 0x1b)) {
      if (((*(byte *)(param_2 + 0x14) & 0x47) == 0) && (*(char *)((int)this + 0x10) != '\0')) {
        (**(code **)(*(int *)this + 0x1c))((void *)(this), 0);
        piVar1 = (int *)WindowManager();
        uVar2 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), 0,*(undefined4 *)((int)this + 0x34));
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
    else if ((iVar5 == 9) && (*(int *)(param_2 + 4) != 0)) {
      param_2 = (**(code **)(**(int **)(param_2 + 4) + 0x1c))((void *)(*(int *)(param_2 + 4)));
      if (param_2 == 0xc7ceb1bd) {
        piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x5223ee11,'\x01');
        param_2 = 0;
        if (piVar1 != (int *)0x0) {
          piVar3 = (int *)WindowManager();
          uVar2 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,piVar1);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
      else if (param_2 == 0xaddc11ef) {
        piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x5415e48,'\x01');
        if (piVar1 != (int *)0x0) {
          piVar3 = (int *)WindowManager();
          uVar2 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,piVar1);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
        param_2 = 0;
        if (piVar1 != (int *)0x0) {
          piVar3 = (int *)WindowManager();
          uVar2 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,piVar1);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
      else if (param_2 == 0x5415e48) {
        piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
        param_2 = 0;
        if (piVar1 != (int *)0x0) {
          piVar3 = (int *)WindowManager();
          uVar2 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,piVar1);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
    }
  }
  else if (iVar5 == 0x18) {
    if (*(int *)(param_2 + 0xc) == 1) {
      uVar2 = (**(code **)(*(int *)this + 0x1c))((void *)(this), *(int *)(param_2 + 0x14) == 1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  else if ((iVar5 == 0x287259f6) && (*(int *)(param_2 + 0xc) == 2)) {
    piVar1 = (int *)EA_Audio_GetSystemAT();
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    }
    FUN_00435ed0(0xa03e74b2,uVar2);
    iVar5 = *(int *)((int)this + 0x20);
    ppsVar4 = apsStack_10;
    this_00 = (void *)FUN_004010a0();
    FUN_005ecf80(this_00,(int *)ppsVar4,iVar5);
    FUN_005bf950(this,apsStack_10[0]);
    if ((2 < (int)(iStack_8 - (int)apsStack_10[0] & 0xfffffffeU)) &&
       (apsStack_10[0] != (short *)0x0)) {
      apsStack_10[0] = (short *)FUN_00f47380((int)apsStack_10[0]);
    }
    return CONCAT31((int3)((uint)apsStack_10[0] >> 8),1);
  }
  return param_2 & 0xffffff00;
}
#undef apsStack_10
#undef iStack_8

// FUN_00614050 @ 0x00614050 (SporeApp(V2).c:273041) [ci_lift, frame, regvars, stackref, vcall_this]
int FUN_00614050_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffac;
  int *piVar1;
  int iVar2;
  int iVar3;
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define local_38 GHIDRA_FVAR(undefined **, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_38 = &PTR_FUN_013eb428;
  local_34 = 0xfd60f0c1;
  piVar1 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &local_14,&local_38,0);
  uStack_48 = 0;
  iVar2 = 0;
  if ((iStack_1c - iStack_20) / 0xc != 0) {
    iVar3 = 0;
    do {
      piVar1 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1), iVar3 + iStack_20,&stack0xffffffac,0,0,0,0);
      iVar3 = iVar3 + 0xc;
      iVar2 = (iStack_1c - iStack_20) * 0x2aaaaaab;
      uStack_48 = uStack_48 + 1;
    } while (uStack_48 < (uint)((iStack_1c - iStack_20) / 0xc));
  }
  if ((iStack_20 != 0) && (*(int *)(iStack_20 + -4) != 0)) {
    iVar2 = FUN_00f47380(iStack_20);
  }
  return iVar2;
}
#undef uStack_48
#undef local_38
#undef local_34
#undef iStack_20
#undef iStack_1c
#undef local_14
#undef local_10
#undef local_c

// FUN_00a0d660 @ 0x00a0d660 (SporeApp(V2).c:967548) [frame]
void FUN_00a0d660(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  int iVar2;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x1c) < param_1) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_1c = 0x3f800000;
    local_8 = &DAT_01667bae;
    local_18 = 0xbf800000;
    local_14 = 0;
    FUN_00a0be60(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x1c,&local_1c);
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
      FUN_00f47380((int)local_10);
      return;
    }
  }
  else {
    FUN_00a0bc90(this,(undefined4 *)(iVar2 + param_1 * 0x1c),puVar1);
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00a0d880 @ 0x00a0d880 (SporeApp(V2).c:967650) [frame, vcall_this]
void FUN_00a0d880(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  wchar_t *pwVar5;
  wchar_t *_Str;
  float10 fVar6;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x3c);
  FUN_00a0d660((void *)(iVar1 + -0x18),
               (*(int *)(iVar1 + -0x14) - *(int *)(iVar1 + -0x18)) / 0x1c + 1);
  iVar1 = *(int *)(iVar1 + -0x14);
  puVar3 = EA_ConvertToString16(local_10,(LPCWSTR)*puVar2,0xffffffff);
  puVar2 = (undefined4 *)(iVar1 + -0x10);
  if (puVar3 != puVar2) {
    FUN_00423650(puVar2,(void *)*puVar3,(undefined2 *)puVar3[1]);
  }
  if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"instanceId",1);
  if (puVar3 == (undefined4 *)0x0) {
    _Str = (wchar_t *)*puVar2;
    pwVar5 = wcsrchr(_Str,L'/');
    if (pwVar5 != (wchar_t *)0x0) {
      _Str = pwVar5 + 1;
    }
    uVar4 = EA_Hash_FNV1_String16((ushort *)_Str,0x811c9dc5,1);
  }
  else {
    uVar4 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar3);
  }
  *(uint *)(iVar1 + -0x14) = uVar4;
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"durationScale",1);
  if (puVar2 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
    *(float *)(iVar1 + -0x1c) = (float)fVar6;
  }
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"duration",1);
  if (puVar2 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
    *(float *)(iVar1 + -0x18) = (float)fVar6;
  }
  return;
}
#undef local_10
#undef local_8

// FUN_00acc800 @ 0x00acc800 (SporeApp(V2).c:1088501)
void FUN_00acc800(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = FUN_01021260();
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 0x13c);
    iVar6 = (*(int *)(iVar2 + 0xd4) - *(int *)(iVar2 + 0xd0)) / 0xc;
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c04) {
      iVar6 = 5;
    }
    FUN_0041e4d0(param_1,(param_1[1] - *param_1) / 0xc + iVar6);
    if (0 < iVar6) {
      iVar5 = 0;
      do {
        puVar1 = (undefined4 *)param_1[1];
        puVar4 = (undefined4 *)(*(int *)(iVar2 + 0xd0) + iVar5);
        if (puVar1 < (undefined4 *)param_1[2]) {
          param_1[1] = (int)(puVar1 + 3);
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *puVar4;
            puVar1[1] = puVar4[1];
            puVar1[2] = puVar4[2];
          }
        }
        else {
          FUN_004e3e10(param_1,puVar1,puVar4);
        }
        iVar5 = iVar5 + 0xc;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
  }
  return;
}

// FUN_00c21090 @ 0x00c21090 (SporeApp(V2).c:1308849) [ci_lift, frame, unknown_ret]
undefined4 FUN_00c21090_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x410);
  undefined4 *this;
  float fVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  void *pvVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
#define local_410 GHIDRA_FVAR(undefined4, 0x410)
#define local_40c GHIDRA_FVAR(uint, 0x40c)
#define local_408 GHIDRA_FVAR(undefined4, 0x408)
#define local_404 GHIDRA_FVAR(undefined4, 0x404)
#define local_400 GHIDRA_FVAR(undefined4, 0x400)
#define local_3fc GHIDRA_FARR(int, [255], 0x3fc)
  
  FUN_00c19940(param_1,'\0');
  pvVar2 = *(void **)((int)param_1 + 0xe40);
  puVar3 = *(undefined4 **)((int)param_1 + 0xe44);
  this = (undefined4 *)((int)param_1 + 0xe40);
  pvVar6 = FUN_00c0ff80(puVar3,puVar3,pvVar2);
  FUN_00c144b0((uint)pvVar6,*(uint *)((int)param_1 + 0xe44));
  iVar9 = (int)((ulonglong)((longlong)((int)puVar3 - (int)pvVar2) * -0x38e38e39) >> 0x20);
  *(int *)((int)param_1 + 0xe44) =
       *(int *)((int)param_1 + 0xe44) + ((iVar9 >> 3) - (iVar9 >> 0x1f)) * 0x24;
  pvVar2 = *(void **)((int)param_1 + 0xb20);
  if ((pvVar2 != (void *)0x0) &&
     ((fVar1 = *(float *)((int)pvVar2 + 0x590), 0.0 < fVar1 ||
      (0.0 < *(float *)((int)pvVar2 + 0x594))))) {
    local_410 = 0x70737267;
    if (fVar1 <= 0.0) {
      local_410 = 0x74756f6d;
    }
    if (fVar1 <= 0.0) {
      piVar7 = (int *)FUN_004d9030(pvVar2,*(int *)((int)param_1 + 0xb54));
    }
    else {
      piVar7 = (int *)FUN_004d9050(pvVar2,*(int *)((int)param_1 + 0xb54));
    }
    uVar10 = piVar7[1] - *piVar7 >> 2;
    FUN_00c19aa0(this,uVar10);
    uVar11 = 0;
    if (uVar10 != 0) {
      do {
        FUN_00c1f650(this);
        iVar9 = *(int *)(*piVar7 + uVar11 * 4);
        iVar4 = *(int *)((int)param_1 + 0xe44);
        *(int *)(iVar4 + -0x24) = iVar9;
        iVar9 = *(int *)(iVar9 * 700 +
                        *(int *)(*(int *)(*(int *)((int)param_1 + 0xb54) + 0x17c) + 0x2e4));
        uVar11 = uVar11 + 1;
        *(bool *)(iVar4 + -0xc) =
             *(float *)(iVar9 + 0x10c) <=
             (*(float *)(iVar9 + 0x140) + *(float *)(iVar9 + 0x13c) + *(float *)(iVar9 + 0x138)) *
             0.15;
      } while (uVar11 < uVar10);
    }
    if (1 < uVar10) {
      local_404 = 0;
      local_400 = 0;
      local_408 = local_410;
      local_40c = 0x4000;
      uVar10 = FUN_009b2340(local_3fc,0xff,**(int **)(*(int *)((int)param_1 + 0xb54) + 0x17c),
                            &local_40c,0,'\0');
      if (uVar10 == 1) {
        piVar7 = (int *)*this;
        piVar5 = *(int **)((int)param_1 + 0xe44);
        piVar8 = piVar7;
        if (piVar7 != piVar5) {
          do {
            if (*piVar8 == local_3fc[0]) break;
            piVar8 = piVar8 + 9;
          } while (piVar8 != piVar5);
          if (piVar8 != piVar5) {
            FUN_00c0fea0(piVar7,piVar8);
          }
        }
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_410
#undef local_40c
#undef local_408
#undef local_404
#undef local_400
#undef local_3fc

// FUN_00ddd1a0 @ 0x00ddd1a0 (SporeApp(V2).c:1563530) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016a0b90
#undef DAT_016a0b94
#define DAT_016a0b90 (*(undefined4 *)GIMG(0x16a0b90))
#define DAT_016a0b94 (*(undefined4 * *)GIMG(0x16a0b94))
void FUN_00ddd1a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x108);
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  bool bVar12;
#define iStack_108 GHIDRA_FVAR(int, 0x108)
#define iStack_104 GHIDRA_FVAR(int, 0x104)
#define piStack_100 GHIDRA_FVAR(int *, 0x100)
#define puStack_fc GHIDRA_FVAR(undefined1 *, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define ppuStack_f4 GHIDRA_FVAR(undefined **, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define iStack_ec GHIDRA_FVAR(int, 0xec)
#define puStack_e8 GHIDRA_FVAR(undefined4 *, 0xe8)
#define puStack_e4 GHIDRA_FVAR(undefined4 *, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define iStack_c0 GHIDRA_FVAR(int, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define pvStack_b4 GHIDRA_FVAR(void *, 0xb4)
#define pvStack_b0 GHIDRA_FVAR(void *, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define iStack_98 GHIDRA_FVAR(int, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
  
  uStack_6c = 0xddd1ae;
  piVar5 = (int *)SP_ModelManager();
  uStack_6c = 0xddd1b5;
  piVar6 = (int *)SP_LightingManager();
  uStack_6c = 0;
  iStack_70 = 0;
  uStack_74 = 0x7b6877f;
  uStack_78 = 0xddd1c7;
  piVar7 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
  piVar6 = *(int **)(param_1 + 0x20);
  if (piVar7 != piVar6) {
    if (piVar7 != (int *)0x0) {
      uStack_78 = 0xddd1dc;
      (**(code **)*piVar7)((void *)(piVar7));
    }
    *(int **)(param_1 + 0x20) = piVar7;
    if (piVar6 != (int *)0x0) {
      uStack_78 = 0xddd1ed;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  uStack_78 = 0x74d2735b;
  uStack_7c = 0xddd1fc;
  (**(code **)(**(int **)(param_1 + 0x20) + 0x30))((void *)(*(int *)(param_1 + 0x20)));
  uStack_7c = 0;
  uStack_80 = 0;
  uStack_84 = 0x7b6877e;
  uStack_88 = 0xddd20e;
  piVar7 = (int *)(**(code **)(*piVar5 + 0x14))((void *)(piVar5));
  piVar6 = *(int **)(param_1 + 0x18);
  if (piVar7 != piVar6) {
    if (piVar7 != (int *)0x0) {
      uStack_88 = 0xddd223;
      (**(code **)*piVar7)((void *)(piVar7));
    }
    *(int **)(param_1 + 0x18) = piVar7;
    if (piVar6 != (int *)0x0) {
      uStack_88 = 0xddd234;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  piVar6 = *(int **)(param_1 + 0x18);
  uStack_88 = 0xddd23c;
  piVar7 = (int *)SP_Renderer();
  iStack_70 = *piVar7;
  uStack_88 = 0;
  uStack_8c = 0x14;
  uStack_90 = 0xddd255;
  uStack_90 = (**(code **)(*piVar6 + 0x13c))((void *)(piVar6));
  uStack_94 = 0xddd261;
  (**(code **)(iStack_70 + 0x4c))();
  uStack_94 = 1;
  iStack_98 = 0xddd270;
  (**(code **)(**(int **)(param_1 + 0x18) + 0x134))((void *)(*(int *)(param_1 + 0x18)));
  uStack_a0 = *(undefined4 *)(param_1 + 0x20);
  iStack_98 = 1;
  uStack_9c = 0;
  uStack_a4 = 0xddd285;
  (**(code **)(**(int **)(param_1 + 0x18) + 0x140))((void *)(*(int *)(param_1 + 0x18)));
  uStack_a4 = 0;
  uStack_a8 = 0;
  uStack_ac = 0x7d23d15;
  pvStack_b0 = (void *)0xddd297;
  piVar7 = (int *)(**(code **)(*piVar5 + 0x14))((void *)(piVar5));
  piVar6 = *(int **)(param_1 + 0x1c);
  if (piVar7 != piVar6) {
    if (piVar7 != (int *)0x0) {
      pvStack_b0 = (void *)0xddd2ac;
      (**(code **)*piVar7)((void *)(piVar7));
    }
    *(int **)(param_1 + 0x1c) = piVar7;
    if (piVar6 != (int *)0x0) {
      pvStack_b0 = (void *)0xddd2bd;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  piVar6 = *(int **)(param_1 + 0x1c);
  pvStack_b0 = (void *)0xddd2c5;
  piVar7 = (int *)SP_Renderer();
  iStack_98 = *piVar7;
  pvStack_b0 = (void *)0x0;
  pvStack_b4 = (void *)0x1a;
  uStack_b8 = 0xddd2de;
  uStack_b8 = (**(code **)(*piVar6 + 0x13c))((void *)(piVar6));
  uStack_bc = 0xddd2ea;
  (**(code **)(iStack_98 + 0x4c))();
  uStack_bc = 1;
  iStack_c0 = 0xddd2f9;
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x134))((void *)(*(int *)(param_1 + 0x1c)));
  uStack_c8 = *(undefined4 *)(param_1 + 0x20);
  iStack_c0 = 1;
  uStack_c4 = 0;
  uStack_cc = 0xddd30f;
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x140))((void *)(*(int *)(param_1 + 0x1c)));
  uStack_cc = 0;
  uStack_d0 = 0;
  uStack_d4 = 0x7d23d13;
  uStack_d8 = 0xddd31f;
  piVar5 = (int *)(**(code **)(*piVar5 + 0x14))((void *)(piVar5));
  piVar6 = *(int **)(param_1 + 0x14);
  if (piVar5 != piVar6) {
    if (piVar5 != (int *)0x0) {
      uStack_d8 = 0xddd334;
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x14) = piVar5;
    if (piVar6 != (int *)0x0) {
      uStack_d8 = 0xddd344;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  piVar6 = *(int **)(param_1 + 0x14);
  uStack_d8 = 0xddd34c;
  piVar5 = (int *)SP_Renderer();
  iStack_c0 = *piVar5;
  uStack_d8 = 0;
  uStack_dc = 0xd;
  uStack_e0 = 0xddd363;
  uStack_e0 = (**(code **)(*piVar6 + 0x13c))((void *)(piVar6));
  puStack_e4 = (undefined4 *)0xddd36f;
  (**(code **)(iStack_c0 + 0x4c))();
  puStack_e4 = (undefined4 *)0x1;
  puStack_e8 = (undefined4 *)0xddd37e;
  (**(code **)(**(int **)(param_1 + 0x14) + 0x134))((void *)(*(int *)(param_1 + 0x14)));
  uStack_f0 = *(undefined4 *)(param_1 + 0x20);
  puStack_e8 = (undefined4 *)0x1;
  iStack_ec = 0;
  ppuStack_f4 = (undefined **)0xddd392;
  (**(code **)(**(int **)(param_1 + 0x14) + 0x140))((void *)(*(int *)(param_1 + 0x14)));
  ppuStack_f4 = (undefined **)0xddd397;
  piVar6 = (int *)FUN_0067cb20();
  ppuStack_f4 = (undefined **)&DAT_0147d2d0;
  uStack_f8 = 0xddd3a5;
  piVar5 = (int *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  piVar6 = *(int **)(param_1 + 0x70);
  if (piVar5 != piVar6) {
    if (piVar5 != (int *)0x0) {
      uStack_f8 = 0xddd3ba;
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x70) = piVar5;
    if (piVar6 != (int *)0x0) {
      uStack_f8 = 0xddd3ca;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  iStack_108 = *(int *)(param_1 + 0x18);
  uStack_f8 = 0;
  puStack_fc = &DAT_00000001;
  piStack_100 = (int *)0x1;
  iStack_104 = 1;
  (**(code **)(**(int **)(param_1 + 0x70) + 0x1c))((void *)(*(int *)(param_1 + 0x70)));
  pvVar3 = DAT_016a0bb4;
  pvVar2 = DAT_016a0bb0;
  memcpy(DAT_016a0bb0,DAT_016a0bb4,0);
  DAT_016a0bb4 = (undefined4 *)((int)DAT_016a0bb4 + ((int)pvVar3 - (int)pvVar2 >> 2) * -4);
  ppuStack_f4 = &PTR_PTR_015a2dc8;
  if (DAT_016a0bb4 < DAT_016a0bb8) {
    puVar1 = DAT_016a0bb4 + 1;
    if (DAT_016a0bb4 != (undefined4 *)0x0) {
      *DAT_016a0bb4 = &PTR_PTR_015a2dc8;
      DAT_016a0bb4 = puVar1;
      puVar1 = DAT_016a0bb4;
    }
  }
  else {
    FUN_00b96600(&DAT_016a0bb0,DAT_016a0bb4,&ppuStack_f4);
    puVar1 = DAT_016a0bb4;
  }
  DAT_016a0bb4 = puVar1;
  pvVar3 = DAT_016a0bdc;
  pvVar2 = DAT_016a0bd8;
  memcpy(DAT_016a0bd8,DAT_016a0bdc,0);
  DAT_016a0bdc = (undefined4 *)((int)DAT_016a0bdc + ((int)pvVar3 - (int)pvVar2 >> 2) * -4);
  ppuStack_f4 = &PTR_PTR_015a2dcc;
  if (DAT_016a0bdc < DAT_016a0be0) {
    puVar1 = DAT_016a0bdc + 1;
    if (DAT_016a0bdc != (undefined4 *)0x0) {
      *DAT_016a0bdc = &PTR_PTR_015a2dcc;
      DAT_016a0bdc = puVar1;
      puVar1 = DAT_016a0bdc;
    }
  }
  else {
    FUN_00b96600(&DAT_016a0bd8,DAT_016a0bdc,&ppuStack_f4);
    puVar1 = DAT_016a0bdc;
  }
  DAT_016a0bdc = puVar1;
  pvVar3 = DAT_016a0bf0;
  pvVar2 = DAT_016a0bec;
  memcpy(DAT_016a0bec,DAT_016a0bf0,0);
  DAT_016a0bf0 = (undefined4 *)((int)DAT_016a0bf0 + ((int)pvVar3 - (int)pvVar2 >> 2) * -4);
  ppuStack_f4 = &PTR_PTR_015a2dd4;
  if (DAT_016a0bf0 < DAT_016a0bf4) {
    puVar1 = DAT_016a0bf0 + 1;
    if (DAT_016a0bf0 != (undefined4 *)0x0) {
      *DAT_016a0bf0 = &PTR_PTR_015a2dd4;
      DAT_016a0bf0 = puVar1;
      puVar1 = DAT_016a0bf0;
    }
  }
  else {
    FUN_00b96600(&DAT_016a0bec,DAT_016a0bf0,&ppuStack_f4);
    puVar1 = DAT_016a0bf0;
  }
  DAT_016a0bf0 = puVar1;
  pvVar3 = DAT_016a0c04;
  pvVar2 = DAT_016a0c00;
  memcpy(DAT_016a0c00,DAT_016a0c04,0);
  DAT_016a0c04 = (undefined4 *)((int)DAT_016a0c04 + ((int)pvVar3 - (int)pvVar2 >> 2) * -4);
  ppuStack_f4 = &PTR_PTR_015a2dd8;
  if (DAT_016a0c04 < DAT_016a0c08) {
    puVar1 = DAT_016a0c04 + 1;
    if (DAT_016a0c04 != (undefined4 *)0x0) {
      *DAT_016a0c04 = &PTR_PTR_015a2dd8;
      DAT_016a0c04 = puVar1;
      puVar1 = DAT_016a0c04;
    }
  }
  else {
    FUN_00b96600(&DAT_016a0c00,DAT_016a0c04,&ppuStack_f4);
    puVar1 = DAT_016a0c04;
  }
  DAT_016a0c04 = puVar1;
  pvVar3 = DAT_016a0c18;
  pvVar2 = DAT_016a0c14;
  memcpy(DAT_016a0c14,DAT_016a0c18,0);
  DAT_016a0c18 = (undefined4 *)((int)DAT_016a0c18 + ((int)pvVar3 - (int)pvVar2 >> 2) * -4);
  ppuStack_f4 = &PTR_PTR_015a2db4;
  if (DAT_016a0c18 < DAT_016a0c1c) {
    puVar1 = DAT_016a0c18 + 1;
    if (DAT_016a0c18 != (undefined4 *)0x0) {
      *DAT_016a0c18 = &PTR_PTR_015a2db4;
      DAT_016a0c18 = puVar1;
      puVar1 = DAT_016a0c18;
    }
  }
  else {
    FUN_00b96600(&DAT_016a0c14,DAT_016a0c18,&ppuStack_f4);
    puVar1 = DAT_016a0c18;
  }
  DAT_016a0c18 = puVar1;
  ppuStack_f4 = &PTR_PTR_015a2ddc;
  if (DAT_016a0c18 < DAT_016a0c1c) {
    puVar1 = DAT_016a0c18 + 1;
    if (DAT_016a0c18 != (undefined4 *)0x0) {
      *DAT_016a0c18 = &PTR_PTR_015a2ddc;
      DAT_016a0c18 = puVar1;
      puVar1 = DAT_016a0c18;
    }
  }
  else {
    FUN_00b96600(&DAT_016a0c14,DAT_016a0c18,&ppuStack_f4);
    puVar1 = DAT_016a0c18;
  }
  DAT_016a0c18 = puVar1;
  ppuStack_f4 = &PTR_PTR_015a2dbc;
  if (DAT_016a0c18 < DAT_016a0c1c) {
    puVar1 = DAT_016a0c18 + 1;
    if (DAT_016a0c18 != (undefined4 *)0x0) {
      *DAT_016a0c18 = &PTR_PTR_015a2dbc;
      DAT_016a0c18 = puVar1;
      puVar1 = DAT_016a0c18;
    }
  }
  else {
    FUN_00b96600(&DAT_016a0c14,DAT_016a0c18,&ppuStack_f4);
    puVar1 = DAT_016a0c18;
  }
  DAT_016a0c18 = puVar1;
  pvVar3 = DAT_016a0c2c;
  pvVar2 = DAT_016a0c28;
  memcpy(DAT_016a0c28,DAT_016a0c2c,0);
  DAT_016a0c2c = (undefined4 *)((int)DAT_016a0c2c + ((int)pvVar3 - (int)pvVar2 >> 2) * -4);
  ppuStack_f4 = &PTR_PTR_015a2dc8;
  if (DAT_016a0c2c < DAT_016a0c30) {
    puVar1 = DAT_016a0c2c + 1;
    if (DAT_016a0c2c != (undefined4 *)0x0) {
      *DAT_016a0c2c = &PTR_PTR_015a2dc8;
      DAT_016a0c2c = puVar1;
      puVar1 = DAT_016a0c2c;
    }
  }
  else {
    FUN_00b96600(&DAT_016a0c28,DAT_016a0c2c,&ppuStack_f4);
    puVar1 = DAT_016a0c2c;
  }
  DAT_016a0c2c = puVar1;
  ppuStack_f4 = &PTR_PTR_015a2db0;
  if (DAT_016a0c2c < DAT_016a0c30) {
    puVar1 = DAT_016a0c2c + 1;
    if (DAT_016a0c2c != (undefined4 *)0x0) {
      *DAT_016a0c2c = &PTR_PTR_015a2db0;
      DAT_016a0c2c = puVar1;
      puVar1 = DAT_016a0c2c;
    }
  }
  else {
    FUN_00b96600(&DAT_016a0c28,DAT_016a0c2c,&ppuStack_f4);
    puVar1 = DAT_016a0c2c;
  }
  DAT_016a0c2c = puVar1;
  pvVar3 = DAT_016a0bc8;
  pvVar2 = DAT_016a0bc4;
  memcpy(DAT_016a0bc4,DAT_016a0bc8,0);
  DAT_016a0bc8 = (undefined4 *)((int)DAT_016a0bc8 + ((int)pvVar3 - (int)pvVar2 >> 2) * -4);
  ppuStack_f4 = &PTR_PTR_015a2dd0;
  if (DAT_016a0bc8 < DAT_016a0bcc) {
    puVar1 = DAT_016a0bc8 + 1;
    if (DAT_016a0bc8 != (undefined4 *)0x0) {
      *DAT_016a0bc8 = &PTR_PTR_015a2dd0;
      DAT_016a0bc8 = puVar1;
      puVar1 = DAT_016a0bc8;
    }
  }
  else {
    FUN_00b96600(&DAT_016a0bc4,DAT_016a0bc8,&ppuStack_f4);
    puVar1 = DAT_016a0bc8;
  }
  DAT_016a0bc8 = puVar1;
  iStack_ec = 0;
  puStack_e8 = (undefined4 *)0x0;
  puStack_e4 = (undefined4 *)0x0;
  puVar8 = FUN_00558960(&uStack_c4,0x2dd90af,0,0x2b978c46);
  puVar1 = puStack_e8;
  if (puStack_e8 < puStack_e4) {
    puVar10 = puStack_e8 + 9;
    bVar12 = puStack_e8 != (undefined4 *)0x0;
    puStack_e8 = puVar10;
    if (bVar12) {
      FUN_00606880(puVar1,puVar8);
    }
  }
  else {
    FUN_004e39d0(&iStack_ec,puStack_e8,puVar8);
  }
  FUN_004e39a0(pvStack_b4,pvStack_b0);
  if ((pvStack_b4 != (void *)0x0) && (*(int *)((int)pvStack_b4 + -4) != 0)) {
    FUN_00f47380((int)pvStack_b4);
  }
  puVar8 = FUN_00558960(&uStack_c4,0x54a32960,0,1);
  puVar1 = puStack_e8;
  if (puStack_e8 < puStack_e4) {
    puVar10 = puStack_e8 + 9;
    bVar12 = puStack_e8 != (undefined4 *)0x0;
    puStack_e8 = puVar10;
    if (bVar12) {
      FUN_00606880(puVar1,puVar8);
    }
  }
  else {
    FUN_004e39d0(&iStack_ec,puStack_e8,puVar8);
  }
  FUN_004e39a0(pvStack_b4,pvStack_b0);
  if ((pvStack_b4 != (void *)0x0) && (*(int *)((int)pvStack_b4 + -4) != 0)) {
    FUN_00f47380((int)pvStack_b4);
  }
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  piVar5 = (int *)FUN_0067cb40();
  piVar6 = &iStack_ec;
  (**(code **)(*piVar5 + 0x38))((void *)(piVar5), &uStack_d8);
  piStack_100 = (int *)0x0;
  piVar7 = (int *)PropertyManager();
  piVar5 = piStack_100;
  if (piStack_100 != (int *)0x0) {
    piStack_100 = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  uVar9 = DAT_015a2df8;
  cVar4 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), DAT_015a2df8,0,&piStack_100);
  if ((cVar4 != '\0') &&
     (uVar9 = FUN_006a0840(piVar6,(int *)0x7a35112f,(int)&iStack_108,&iStack_104,uVar9),
     puVar1 = DAT_016a0b94, pvVar2 = DAT_016a0b90, (char)uVar9 != '\0')) {
    memcpy(DAT_016a0b90,DAT_016a0b94,0);
    DAT_016a0b94 = DAT_016a0b94 + -((int)puVar1 - (int)pvVar2 >> 2);
    iVar11 = 0;
    if (0 < iStack_108) {
      do {
        puVar1 = (undefined4 *)(iStack_104 + iVar11 * 4);
        if (DAT_016a0b94 < DAT_016a0b98) {
          puVar8 = DAT_016a0b94 + 1;
          if (DAT_016a0b94 != (undefined4 *)0x0) {
            *DAT_016a0b94 = *puVar1;
            DAT_016a0b94 = puVar8;
            puVar8 = DAT_016a0b94;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(&DAT_016a0b90,DAT_016a0b94,puVar1);
          puVar8 = DAT_016a0b94;
        }
        DAT_016a0b94 = puVar8;
        iVar11 = iVar11 + 1;
      } while (iVar11 < iStack_108);
    }
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  if ((iStack_ec != 0) && (*(int *)(iStack_ec + -4) != 0)) {
    FUN_00f47380(iStack_ec);
  }
  FUN_004e39a0(piStack_100,puStack_fc);
  if ((piStack_100 != (int *)0x0) && (piStack_100[-1] != 0)) {
    FUN_00f47380((int)piStack_100);
  }
  return;
}
#undef iStack_108
#undef iStack_104
#undef piStack_100
#undef puStack_fc
#undef uStack_f8
#undef ppuStack_f4
#undef uStack_f0
#undef iStack_ec
#undef puStack_e8
#undef puStack_e4
#undef uStack_e0
#undef uStack_dc
#undef uStack_d8
#undef uStack_d4
#undef uStack_d0
#undef uStack_cc
#undef uStack_c8
#undef uStack_c4
#undef iStack_c0
#undef uStack_bc
#undef uStack_b8
#undef pvStack_b4
#undef pvStack_b0
#undef uStack_ac
#undef uStack_a8
#undef uStack_a4
#undef uStack_a0
#undef uStack_9c
#undef iStack_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef iStack_70
#undef uStack_6c
#undef DAT_016a0b90
#undef DAT_016a0b94
#define DAT_016a0b90 (*(int *)GIMG(0x16a0b90))
#define DAT_016a0b94 (*(int *)GIMG(0x16a0b94))

// FUN_00dea420 @ 0x00dea420 (SporeApp(V2).c:1571398) [vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
void FUN_00dea420(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067de20();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), 1);
  }
  piVar1 = (int *)SP_MessageServer();
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x67c75bd6,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x634297ad,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x275a9c8c,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0xeda117de,0xffffd8f1);
    if (param_1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x8085c4c,0xffffd8f1);
  }
  FUN_00810590((void *)(DAT_016a1344 + 0x144),1);
  return;
}
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00edd810 @ 0x00edd810 (SporeApp(V2).c:1727070) [vcall_this]
void FUN_00edd810(int param_1)
{
  int *piVar1;
  void *this;
  uint uVar2;
  
  if (*(int *)(param_1 + 0xd4) != 0) {
    piVar1 = (int *)WindowManager();
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 1,*(undefined4 *)(param_1 + 0xd4));
    uVar2 = 0x5b598fa;
    this = (void *)FUN_0080fee0();
    piVar1 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar2);
    (**(code **)(*piVar1 + 0xdc))((void *)(piVar1), *(undefined4 *)(param_1 + 0xd4));
    (**(code **)(**(int **)(param_1 + 0xd8) + 0xd8))((void *)(*(int *)(param_1 + 0xd8)), *(undefined4 *)(param_1 + 0xd4));
    piVar1 = *(int **)(param_1 + 0xd8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xd8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(**(int **)(param_1 + 0xd4) + 0x6c))((void *)(*(int *)(param_1 + 0xd4)), param_1 + 0xdc);
    (**(code **)(**(int **)(param_1 + 0xd4) + 0x5c))((void *)(*(int *)(param_1 + 0xd4)), *(undefined4 *)(param_1 + 0xec));
    (**(code **)(**(int **)(param_1 + 0xd4) + 0x78))((void *)(*(int *)(param_1 + 0xd4)), 0x747d67b);
    piVar1 = *(int **)(param_1 + 0xd4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xd4) = 0;
                    // WARNING: Could not recover jumptable at 0x00edd8e1. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_01077ae0 @ 0x01077ae0 (SporeApp(V2).c:1982922) [vcall_this]
int FUN_01077ae0(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 == 0) {
    return 0;
  }
  piVar1 = (int *)cSPUILayout_GetObjects(param_1);
  piVar3 = (int *)*piVar1;
  piVar1 = (int *)piVar1[1];
  if (piVar3 == piVar1) {
    return 0;
  }
  while (((int *)*piVar3 == (int *)0x0 ||
         (iVar2 = (**(code **)(*(int *)*piVar3 + 0xc))((void *)(*piVar3), 0xeeee8218), iVar2 == 0))) {
    piVar3 = piVar3 + 1;
    if (piVar3 == piVar1) {
      return 0;
    }
  }
  return iVar2;
}
