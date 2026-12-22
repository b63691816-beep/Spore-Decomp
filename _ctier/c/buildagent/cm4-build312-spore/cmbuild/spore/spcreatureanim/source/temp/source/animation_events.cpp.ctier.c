/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009a47e0 @ 0x009a47e0 (SporeApp(V2).c:906388) [code_label]
int FUN_009a47e0(uint param_1, int param_2)
{
  extern uint LAB_009a480d();
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  if ((param_1 & 0xc00000) == 0x400000) {
    if ((param_2 == 0) || (*(char *)(param_2 + 0x2d6) == '\0')) goto LAB_009a480d;
  }
  else if (((param_1 & 0xc00000) == 0x800000) &&
          ((param_2 != 0 && (*(char *)(param_2 + 0x2d6) != '\0')))) goto LAB_009a480d;
  if ((param_1 & 0xc000000) == 0x4000000) {
    if ((param_2 == 0) || (*(char *)(param_2 + 0x2d4) == '\0')) goto LAB_009a480d;
  }
  else if (((param_1 & 0xc000000) == 0x8000000) &&
          ((param_2 != 0 && (*(char *)(param_2 + 0x2d4) != '\0')))) {
    return (uint)uVar1 << 8;
  }
  if ((param_1 & 0x3000000) == 0x1000000) {
    if ((param_2 == 0) || (*(char *)(param_2 + 0x2d5) == '\0')) {
LAB_009a480d: ;
      return (uint)uVar1 << 8;
    }
  }
  else if (((param_1 & 0x3000000) == 0x2000000) &&
          ((param_2 != 0 && (*(char *)(param_2 + 0x2d5) != '\0')))) {
    return (uint)uVar1 << 8;
  }
  return CONCAT31(uVar1,1);
}

// ContextFilterEventLocationData @ 0x009a4890 (SporeApp(V2).c:906421)
bool ContextFilterEventLocationData(uint param_1, int param_2, int param_3, int param_4, int param_5)
{
  switch(param_1 & 0x70) {
  case 0: ;
    return true;
  case 0x10: ;
    return param_2 == 0;
  case 0x20: ;
    return param_2 != 0;
  case 0x30: ;
    if ((param_4 != -1) && (*(int *)(param_3 + param_2 * 4) != param_4)) {
      return false;
    }
    break;
  case 0x40: ;
    if ((param_4 != -1) && (*(int *)(param_3 + param_2 * 4) == param_4)) {
      return false;
    }
    break;
  case 0x50: ;
    return *(int *)(param_3 + param_2 * 4) == param_5;
  case 0x60: ;
    return *(int *)(param_3 + param_2 * 4) != param_5;
  default: ;
    return false;
  }
  return true;
}

// FUN_009a5090 @ 0x009a5090 (SporeApp(V2).c:906705) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_009a5090_ghidra(char *param_1, int *param_2, uint param_3, undefined4 param_4, int param_5_, int param_6_)
{
  char param_5 = (char)param_5_;
  char param_6 = (char)param_6_;
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_EBX;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 local_18;
  undefined4 *puStack_8;
  
  local_18 = 0;
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    if ((param_2 == (int *)0x0) || ((uint)((param_2[0xba] - param_2[0xb9]) / 700) <= param_3)) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(param_3 * 700 + param_2[0xb9]);
    }
    if ((*param_1 == 'v') || (param_6 != '\0')) {
      if (((param_2 != (int *)0x0) && (piVar5 != (int *)0x0)) &&
         (((*(int *)(*piVar5 + 0x428) != 0 || (param_2[0xb6] != 0)) &&
          ((param_2[0xb4] < 5 || (*(char *)(*piVar5 + 0x42c) != '\0')))))) {
        if (param_5 == '\0') {
          pcVar2 = *(code **)(*piVar1 + 0x20);
        }
        else {
          pcVar2 = *(code **)(*piVar1 + 0x24);
        }
        local_18 = (*pcVar2)();
        (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
        (**(code **)(*piVar1 + 0x44))((void *)(piVar1), 0x347537e,param_1,0);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,unaff_EBX);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475391,*puStack_8);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475395,puStack_8[1]);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475398,puStack_8[2]);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,0);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x39f9e01,*(undefined4 *)(*piVar5 + 0x428));
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x39f9e0f,*(float *)(*piVar5 + 0x37c) * 2.0);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x39f9e08,param_2[0xb4]);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x44d63a2,(char)param_2[0xb5]);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x48def6d,*(undefined1 *)((int)param_2 + 0x2d5));
        if ((param_2[0xb6] != 0) && (param_2[0xb7] != 0)) {
          (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x39fb001,param_2[0xb6]);
          (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x39fb000,(float)param_2[0xb7]);
        }
        (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
        if ((param_6 != '\0') && (iVar4 = FUN_0067cb00(), iVar4 != 0)) {
          piVar1 = (int *)FUN_0067cb00();
          (**(code **)(*piVar1 + 0x40))((void *)(piVar1), local_18);
        }
      }
    }
    else {
      if ((((*param_1 != 'f') || (param_1[1] != 'o')) || (param_1[2] != 'o')) || (param_1[3] != 't')
         ) {
        if (param_5 == '\0') {
          pcVar2 = *(code **)(*piVar1 + 0x20);
        }
        else {
          pcVar2 = *(code **)(*piVar1 + 0x24);
        }
        (*pcVar2)();
        (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
        (**(code **)(*piVar1 + 0x44))((void *)(piVar1), 0x347537e,param_1,0);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,unaff_EBX);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475391,*puStack_8);
        uVar9 = 0x3475395;
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475395,puStack_8[1]);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475398,puStack_8[2]);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,0);
        (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
        return uVar9;
      }
      if (((param_2 != (int *)0x0) && (piVar5 != (int *)0x0)) && ((char)param_2[0xb8] != '\0')) {
        *(undefined1 *)(param_2 + 0xb8) = 0;
        if (param_5 == '\0') {
          pcVar2 = *(code **)(*piVar1 + 0x20);
        }
        else {
          pcVar2 = *(code **)(*piVar1 + 0x24);
        }
        (*pcVar2)();
        (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
        (**(code **)(*piVar1 + 0x44))((void *)(piVar1), 0x347537e,param_1,0);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,unaff_EBX);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475391,*puStack_8);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475395,puStack_8[1]);
        uVar9 = puStack_8[2];
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475398,uVar9);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,0);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x48def6d,*(undefined1 *)((int)param_2 + 0x2d5));
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x39fa0cf,uVar9);
        (**(code **)(*piVar1 + 0x3c))
                  ((void *)(piVar1), 0x39fa0ca,
                   (*(float *)(*piVar5 + 0x434) * (float)param_2[0x1c]) /
                   (*(float *)(*param_2 + 1000) * (float)param_2[0x1c]));
        (**(code **)(*piVar1 + 0x3c))
                  ((void *)(piVar1), 0x39fa0be,ABS(*(float *)(*param_2 + 0x370) * (float)param_2[0x1c]));
        iVar4 = *piVar5;
        fVar8 = (float)param_2[0x1c];
        fVar6 = *(float *)(iVar4 + 0x138) * fVar8;
        fVar7 = *(float *)(iVar4 + 0x13c) * fVar8;
        fVar8 = *(float *)(iVar4 + 0x140) * fVar8;
        fVar8 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x39fa0c4,fVar8 + fVar8);
        piVar3 = (int *)GetFeet((int)(param_2 + 0x56e));
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x39fa0b8,(piVar3[1] - *piVar3) / 0x108);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x39fa0ab,*(undefined4 *)(*piVar5 + 0x424));
        (**(code **)(*piVar1 + 0x40))
                  ((void *)(piVar1), 0x39fa0b1,
                   *(float *)(*piVar5 + 0x10c) <= 0.0 && *(float *)(*piVar5 + 0x10c) != 0.0);
        (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x39fa376,0);
        uVar9 = 0x25df0108;
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x25df0108,0x3f800000);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x71bc3009,0x3f800000);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0xa26a765f,0);
        (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
        return uVar9;
      }
    }
  }
  return local_18;
}

// FUN_009a59a0 @ 0x009a59a0 (SporeApp(V2).c:906974) [ci_lift]
float10 FUN_009a59a0_ghidra(undefined4 param_1, float *param_2, int param_3, int param_4, uint param_5, double param_6_)
{
  float param_6 = (float)param_6_;
  float fVar1;
  
  fVar1 = FUN_009a5860(param_1,param_2,param_3,0,param_4,param_5,param_6);
  return (float10)fVar1;
}

// PlayFootstep @ 0x009a6a00 (SporeApp(V2).c:907551) [ci_lift, frame, vcall_this]
void PlayFootstep_ghidra(int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x40);
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar7 = param_3;
  piVar5 = param_2;
  pfVar1 = (float *)(param_2 + 0xf);
  pfVar8 = (float *)FUN_0099c1a0(local_30,pfVar1,(float *)(param_3 + 4));
  local_3c = *pfVar8 + (float)piVar5[6];
  fVar11 = (float)piVar5[0x11];
  fVar9 = (float)piVar5[0x10];
  fVar2 = (float)piVar5[0x12];
  local_38 = (float)piVar5[7] + pfVar8[1];
  local_34 = (float)piVar5[8] + pfVar8[2];
  fVar3 = *pfVar1;
  fVar10 = fVar9 * fVar3;
  local_24 = 1.0 - (fVar9 * fVar9 + fVar11 * fVar11) * 2.0;
  local_20 = (fVar10 - fVar2 * fVar11) * 2.0;
  local_1c = (fVar2 * fVar9 + fVar11 * fVar3) * 2.0;
  local_18 = (fVar2 * fVar11 + fVar10) * 2.0;
  local_14 = 1.0 - (fVar3 * fVar3 + fVar11 * fVar11) * 2.0;
  local_10 = (fVar11 * fVar9 - fVar2 * fVar3) * 2.0;
  local_c = (fVar11 * fVar3 - fVar2 * fVar9) * 2.0;
  iVar4 = *piVar7;
  local_4 = 1.0 - (fVar3 * fVar3 + fVar9 * fVar9) * 2.0;
  local_8 = (fVar2 * fVar3 + fVar11 * fVar9) * 2.0;
  fVar11 = (float)piVar5[0x1c];
  param_2 = (int *)0x0;
  local_30[0] = *(float *)(iVar4 + 0x138) * fVar11;
  fVar9 = *(float *)(iVar4 + 0x13c) * fVar11;
  fVar11 = *(float *)(iVar4 + 0x140) * fVar11;
  fVar9 = SQRT(fVar11 * fVar11 + fVar9 * fVar9 + local_30[0] * local_30[0]);
  param_3 = (int *)ghidra_f2p((fVar9 + fVar9));
  FUN_009fc050(param_1,(int *)0x2d4adb36,&local_3c,&local_24,&param_2);
  if (param_2 != (int *)0x0) {
    ChangeEffectScale(param_2);
  }
  piVar6 = param_2;
  if (*(char *)((int)piVar5 + 0x2d5) != '\0') {
    if (param_2 != (int *)0x0) {
      param_2 = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    FUN_009fc050(param_1,(int *)0xdcae75d5,&local_3c,&local_24,&param_2);
    if (param_2 != (int *)0x0) {
      ChangeEffectScale(param_2);
    }
  }
  FUN_009a5090("foot_step",piVar5,*(uint *)(*piVar7 + 0x1f8),&local_3c,'\0','\0');
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2), fVar10,fVar11);
  }
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009a6cc0 @ 0x009a6cc0 (SporeApp(V2).c:907632)
void FUN_009a6cc0(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if ((*(char *)((int)param_2 + 0x261) != '\0') && ((char)param_2[0x9c] != '\0')) {
    piVar1 = (int *)GetFeet((int)(param_2 + 0x56e));
    iVar4 = (piVar1[1] - *piVar1) / 0x108;
    if (iVar4 != 0) {
      iVar5 = 0;
      do {
        iVar2 = *piVar1 + iVar5;
        piVar3 = (int *)(*(int *)(*piVar1 + 0x58 + iVar5) * 700 + param_2[0xb9]);
        if ((((*(char *)(iVar2 + 0x5d) != '\0') && (*(char *)(iVar2 + 0x5c) != '\0')) &&
            ((*(byte *)(*piVar3 + 0x150) & 0x10) == 0)) &&
           (((float)piVar3[0x13] == 1.0 &&
            ((0.1 < (float)param_2[0x598] * (float)param_2[0x598] +
                    (float)param_2[0x599] * (float)param_2[0x599] +
                    (float)param_2[0x59a] * (float)param_2[0x59a] ||
             (0.2 < ABS((float)param_2[0x59b]))))))) {
          PlayFootstep(param_1,param_2,piVar3,0xbf800000);
        }
        iVar5 = iVar5 + 0x108;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return;
}

// FUN_009a7f10 @ 0x009a7f10 (SporeApp(V2).c:908284) [frame]
void FUN_009a7f10(int *param_1, int *param_2, int *param_3, uint param_4, double param_5_)
{
  GHIDRA_FRAME(0x428);
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  longlong lVar9;
#define local_428 GHIDRA_FVAR(int, 0x428)
#define local_424 GHIDRA_FVAR(uint, 0x424)
#define local_420 GHIDRA_FVAR(int, 0x420)
#define local_41c GHIDRA_FVAR(uint, 0x41c)
#define local_418 GHIDRA_FVAR(uint, 0x418)
#define local_40c GHIDRA_FVAR(uint, 0x40c)
#define local_408 GHIDRA_FVAR(uint, 0x408)
#define local_400 GHIDRA_FARR(undefined1, [1024], 0x400)
  
  lVar9 = __allshl((byte)param_3[3],0);
  uVar5 = param_3[0x33] - param_3[0x32] >> 3;
  iVar2 = *(int *)(param_3[2] + 0x20) - *(int *)(param_3[2] + 0x1c) >> 4;
  local_424 = 0;
  if (uVar5 != 0) {
    do {
      iVar1 = *(int *)(param_3[0x32] + 4 + local_424 * 8);
      uVar7 = (uint)*(ushort *)(param_3[0x32] + local_424 * 8);
      uVar6 = 0;
      if (iVar2 != 0) {
        local_428 = 0;
        local_420 = iVar2;
        do {
          puVar4 = (uint *)(*(int *)(param_3[2] + 0x1c) + local_428);
          local_40c = (uint)lVar9;
          local_408 = (uint)((ulonglong)lVar9 >> 0x20);
          if (((*puVar4 & local_40c) != 0 || (puVar4[1] & local_408) != 0) &&
             ((*(byte *)((int)puVar4 + 0xf) & 4) == 0)) {
            if ((byte)puVar4[3] == 0xff) {
              local_41c = 0;
            }
            else {
              local_41c = (uint)(byte)puVar4[3];
            }
            if (*(byte *)((int)puVar4 + 0xe) == 0xff) {
              local_418 = 0xffffffff;
            }
            else {
              local_418 = (uint)*(byte *)((int)puVar4 + 0xe);
            }
            if (uVar7 == *(byte *)((int)puVar4 + 0xd)) {
              piVar8 = (int *)(uVar7 * 0x1f0 + param_3[5]);
              iVar3 = FUN_0099d2b0(*piVar8,0,-1);
              iVar3 = *(int *)(iVar3 + 0xc) * iVar1 + *(int *)(*piVar8 + 0xd8) + *(int *)(iVar3 + 8)
              ;
              *(int *)(piVar8[0x77] + iVar1 * 4) = param_3[0x30];
              FUN_009a7d90((uint *)((uint)*(ushort *)(iVar3 + 8) * 0x60 + *(int *)(*param_3 + 0x140)
                                   ),(uint)*(byte *)(iVar3 + 10),param_1,param_2,local_41c,local_418
                           ,piVar8,uVar6,(int *)param_3[4],param_3[0x31],param_4,param_5,local_400);
              uVar6 = uVar6 + 1;
            }
          }
          local_428 = local_428 + 0x10;
          local_420 = local_420 + -1;
        } while (local_420 != 0);
      }
      local_424 = local_424 + 1;
    } while (local_424 < uVar5);
  }
  return;
}
#undef local_428
#undef local_424
#undef local_420
#undef local_41c
#undef local_418
#undef local_40c
#undef local_408
#undef local_400
