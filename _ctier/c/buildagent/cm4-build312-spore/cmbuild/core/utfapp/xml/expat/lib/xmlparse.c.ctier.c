/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// XML_SetUserData_08d0a0 @ 0x009032e0 (SporeApp(V2).c:799853)
void XML_SetUserData_08d0a0(int *param_1, int param_2)
{
  if (param_1[1] == *param_1) {
    *param_1 = param_2;
    param_1[1] = param_2;
    return;
  }
  *param_1 = param_2;
  return;
}

// XML_SetDoctypeDeclHandler @ 0x009033d0 (SporeApp(V2).c:799952)
undefined4 XML_SetDoctypeDeclHandler(int param_1, undefined4 param_2)
{
  if ((*(int *)(param_1 + 0x1e0) != 1) && (*(int *)(param_1 + 0x1e0) != 3)) {
    *(undefined4 *)(param_1 + 0x1ec) = param_2;
    return 1;
  }
  return 0;
}

// FUN_009036b0 @ 0x009036b0 (SporeApp(V2).c:800117) [ci_lift, vcall_unknown_this]
undefined4 FUN_009036b0_ghidra(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  void *_Dst;
  int iVar5;
  
  pvVar4 = (void *)param_1;
  for (puVar2 = *(undefined4 **)(param_1 + 0x16c); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)*puVar2) {
    pvVar4 = (void *)puVar2[9];
    iVar1 = puVar2[6] * 2 + 2;
    _Dst = (void *)((int)pvVar4 + iVar1);
    if ((void *)puVar2[1] == _Dst) break;
    iVar5 = (puVar2[2] + 1 & 0xfffffffe) + iVar1;
    if (puVar2[10] - (int)pvVar4 < iVar5) {
      iVar3 = (**(code **)(param_1 + 0x10))(pvVar4,iVar5);
      if (iVar3 == 0) {
        return 0;
      }
      if (puVar2[3] == puVar2[9]) {
        puVar2[3] = iVar3;
      }
      if (puVar2[4] != 0) {
        puVar2[4] = iVar3 + ((int)(puVar2[4] - puVar2[9]) >> 1) * 2;
      }
      puVar2[9] = iVar3;
      puVar2[10] = iVar3 + iVar5;
      _Dst = (void *)(iVar3 + iVar1);
    }
    pvVar4 = memcpy(_Dst,(void *)puVar2[1],puVar2[2]);
    puVar2[1] = _Dst;
  }
  return CONCAT31((int3)((uint)pvVar4 >> 8),1);
}

// FUN_00903750 @ 0x00903750 (SporeApp(V2).c:800158)
int FUN_00903750(ushort *param_1, uint param_2, uint param_3, uint *param_4)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00907fb0(param_1,1,*(void **)(param_1 + 0x48),param_2,param_3,param_4,
                       (uint)((char)param_1[0xf2] == '\0'));
  if ((iVar1 == 0) && (uVar2 = FUN_009036b0((int)param_1), (char)uVar2 == '\0')) {
    return 1;
  }
  return iVar1;
}

// FUN_009037a0 @ 0x009037a0 (SporeApp(V2).c:800174) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_009037a0_ghidra(int *param_1, int param_2, short *param_3, undefined4 *param_4)
{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_EBX;
  int iVar4;
  
  sVar1 = *param_3;
  if ((sVar1 == 0) && (*param_1 != 0)) {
    return 0x1c;
  }
  iVar4 = 0;
  while (sVar1 != 0) {
    iVar4 = iVar4 + 1;
    sVar1 = param_3[iVar4];
  }
  if (*(short *)(unaff_EBX + 0x1d8) != 0) {
    iVar4 = iVar4 + 1;
  }
  puVar3 = *(undefined4 **)(unaff_EBX + 0x178);
  if (puVar3 != (undefined4 *)0x0) {
    if ((int)puVar3[6] < iVar4) {
      iVar2 = (**(code **)(unaff_EBX + 0x10))(puVar3[4],(iVar4 + 0x18) * 2);
      if (iVar2 == 0) {
        return 1;
      }
      puVar3[6] = iVar4 + 0x18;
      puVar3[4] = iVar2;
    }
    *(undefined4 *)(unaff_EBX + 0x178) = puVar3[1];
LAB_00903857: ;
    puVar3[5] = iVar4;
    memcpy((void *)puVar3[4],param_3,iVar4 * 2);
    if (*(short *)(unaff_EBX + 0x1d8) != 0) {
      *(short *)(puVar3[4] + -2 + iVar4 * 2) = *(short *)(unaff_EBX + 0x1d8);
    }
    *puVar3 = param_1;
    puVar3[3] = param_2;
    puVar3[2] = param_1[1];
    if ((*param_3 == 0) && (param_1 == (int *)(*(int *)(unaff_EBX + 0x164) + 0x98))) {
      param_1[1] = 0;
    }
    else {
      param_1[1] = (int)puVar3;
    }
    puVar3[1] = *param_4;
    *param_4 = puVar3;
    if ((param_2 != 0) && (*(code **)(unaff_EBX + 100) != (code *)0x0)) {
      (**(code **)(unaff_EBX + 100))
                (*(undefined4 *)(unaff_EBX + 4),*param_1,-(uint)(param_1[1] != 0) & (uint)param_3);
    }
    return 0;
  }
  puVar3 = (undefined4 *)(**(code **)(unaff_EBX + 0xc))(0x1c);
  if (puVar3 != (undefined4 *)0x0) {
    iVar2 = (**(code **)(unaff_EBX + 0xc))((iVar4 + 0x18) * 2);
    puVar3[4] = iVar2;
    if (iVar2 != 0) {
      puVar3[6] = iVar4 + 0x18;
      goto LAB_00903857;
    }
    (**(code **)(unaff_EBX + 0x14))(puVar3);
  }
  return 1;
}

// FUN_009038f0 @ 0x009038f0 (SporeApp(V2).c:800244) [ci_lift, frame, regvars, vcall_unknown_this]
undefined4 FUN_009038f0_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x418);
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int unaff_ESI;
  undefined4 *puVar4;
#define local_418 GHIDRA_FARR(undefined4, [256], 0x418)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
  
  pcVar3 = *(code **)(unaff_ESI + 0x7c);
  if (pcVar3 != (code *)0x0) {
    puVar4 = local_418;
    for (iVar2 = 0x100; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0xffffffff;
      puVar4 = puVar4 + 1;
    }
    local_14 = 0;
    local_18 = 0;
    local_10 = (code *)0x0;
    iVar2 = (*pcVar3)(*(undefined4 *)(unaff_ESI + 0xf8),param_1,local_418);
    if (iVar2 != 0) {
      uVar1 = XmlSizeOfUnknownEncoding_1430f0();
      iVar2 = (**(code **)(unaff_ESI + 0xc))(uVar1);
      *(int *)(unaff_ESI + 0xf0) = iVar2;
      if (iVar2 == 0) {
        if (local_10 != (code *)0x0) {
          (*local_10)(local_18);
        }
        return 1;
      }
      pcVar3 = FUN_00917280;
      if (*(char *)(unaff_ESI + 0xec) == '\0') {
        pcVar3 = FUN_00916a70;
      }
      iVar2 = (*pcVar3)(iVar2,local_418,local_14,local_18);
      if (iVar2 != 0) {
        *(int *)(unaff_ESI + 0x90) = iVar2;
        *(undefined4 *)(unaff_ESI + 0xf4) = local_18;
        *(code **)(unaff_ESI + 0xfc) = local_10;
        return 0;
      }
    }
    if (local_10 != (code *)0x0) {
      (*local_10)(local_18);
    }
  }
  return 0x12;
}
#undef local_418
#undef local_18
#undef local_14
#undef local_10

// FUN_00903a10 @ 0x00903a10 (SporeApp(V2).c:800299) [ci_lift, code_label, frame, regvars, vcall_unknown_this]
int FUN_00903a10_ghidra(int param_1, uint param_2_)
{
  GHIDRA_FRAME(0x8);
  undefined1 param_2 = (undefined1)param_2_;
  extern uint LAB_0090a460();
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *unaff_ESI;
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  puVar5 = *(undefined4 **)(unaff_ESI + 0x98);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)(**(code **)(unaff_ESI + 6))(0x18);
    if (puVar5 == (undefined4 *)0x0) {
      return 1;
    }
  }
  else {
    *(undefined4 *)(unaff_ESI + 0x98) = puVar5[2];
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x20) = 1;
  puVar5[2] = *(undefined4 *)(unaff_ESI + 0x96);
  *(undefined4 **)(unaff_ESI + 0x96) = puVar5;
  puVar5[3] = param_1;
  uVar1 = *(undefined4 *)(unaff_ESI + 0x9c);
  *(undefined1 *)(puVar5 + 5) = param_2;
  puVar5[4] = uVar1;
  *puVar5 = 0;
  puVar5[1] = 0;
  pvVar2 = *(void **)(param_1 + 4);
  puVar3 = *(undefined4 **)(unaff_ESI + 0x72);
  local_4 = (void *)((int)pvVar2 + *(int *)(param_1 + 8) * 2);
  if (*(char *)(param_1 + 0x21) == '\0') {
    iVar4 = FUN_00907fb0(unaff_ESI,*(int *)(unaff_ESI + 0x9c),puVar3,(uint)pvVar2,(uint)local_4,
                         (uint *)&local_8,0);
  }
  else {
    iVar4 = (*(code *)*puVar3)(puVar3,pvVar2,local_4,&local_8);
    iVar4 = FUN_00908c00(unaff_ESI,*(undefined4 **)(unaff_ESI + 0x72),pvVar2,local_4,iVar4,local_8,
                         (uint *)&local_8,0);
  }
  if (iVar4 == 0) {
    if ((local_4 != local_8) && (*(int *)(unaff_ESI + 0xf0) == 3)) {
      *(int *)(param_1 + 0xc) = (int)local_8 - (int)pvVar2;
      *(undefined1 **)(unaff_ESI + 0x8c) = &LAB_0090a460;
      return 0;
    }
    *(undefined1 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(unaff_ESI + 0x96) = puVar5[2];
    puVar5[2] = *(undefined4 *)(unaff_ESI + 0x98);
    *(undefined4 **)(unaff_ESI + 0x98) = puVar5;
  }
  return iVar4;
}
#undef local_8
#undef local_4

// FUN_00903b50 @ 0x00903b50 (SporeApp(V2).c:800367) [ci_lift, code_label, regvars]
void FUN_00903b50_ghidra(void)
{
  extern uint LAB_00903b94();
  short *in_EAX;
  short sVar1;
  short *psVar2;
  
  sVar1 = *in_EAX;
  if (sVar1 != 0) {
    while (psVar2 = in_EAX, sVar1 != 0xd) {
      sVar1 = in_EAX[1];
      in_EAX = in_EAX + 1;
      if (sVar1 == 0) {
        return;
      }
    }
    do {
      if (*in_EAX == 0xd) {
        *psVar2 = 10;
        in_EAX = in_EAX + 1;
        if (*in_EAX == 10) goto LAB_00903b94;
      }
      else {
        *psVar2 = *in_EAX;
LAB_00903b94: ;
        in_EAX = in_EAX + 1;
      }
      psVar2 = psVar2 + 1;
    } while (*in_EAX != 0);
    *psVar2 = 0;
  }
  return;
}

// FUN_00903bb0 @ 0x00903bb0 (SporeApp(V2).c:800403) [ci_lift, regvars, unknown_ret, vcall_unknown_this]
undefined4 FUN_00903bb0_ghidra(uint param_1)
{
  int iVar1;
  uint in_EAX;
  int unaff_EBX;
  uint *puVar2;
  int unaff_ESI;
  uint *local_8;
  
  if ((*(char *)(unaff_EBX + 0x49) != '\0') && ((param_1 & 1) == 0)) {
    (**(code **)(unaff_ESI + 0x50))
              (*(undefined4 *)(unaff_ESI + 4),param_1,(int)(in_EAX - param_1) >> 1);
    return GHIDRA_UNKNOWN_RET;
  }
  if (unaff_EBX == *(int *)(unaff_ESI + 0x90)) {
    local_8 = (uint *)(unaff_ESI + 0x124);
    puVar2 = (uint *)(unaff_ESI + 0x120);
  }
  else {
    puVar2 = *(uint **)(unaff_ESI + 300);
    local_8 = puVar2 + 1;
  }
  do {
    iVar1 = *(int *)(unaff_ESI + 0x2c);
    (**(code **)(unaff_EBX + 0x40))();
    *local_8 = param_1;
    (**(code **)(unaff_ESI + 0x50))
              (*(undefined4 *)(unaff_ESI + 4),*(int *)(unaff_ESI + 0x2c),
               iVar1 - *(int *)(unaff_ESI + 0x2c) >> 1);
    *puVar2 = param_1;
  } while (param_1 != in_EAX);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00903da0 @ 0x00903da0 (SporeApp(V2).c:800539)
uint FUN_00903da0(undefined4 param_1, ushort *param_2)
{
  ushort uVar1;
  uint uVar2;
  
  uVar2 = 0;
  uVar1 = *param_2;
  while (uVar1 != 0) {
    param_2 = param_2 + 1;
    uVar2 = uVar2 * 0xf4243 ^ (uint)uVar1;
    uVar1 = *param_2;
  }
  return uVar2;
}

// FUN_00903dd0 @ 0x00903dd0 (SporeApp(V2).c:800557) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00903dd0_ghidra(ushort *param_1, size_t param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 extraout_ECX;
  ushort *puVar11;
  int iVar12;
  uint uVar13;
  byte bVar14;
  byte bVar15;
  int iVar16;
  int *unaff_EDI;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_10 GHIDRA_FVAR(uint, 0x10)
  
  if (unaff_EDI[2] == 0) {
    if (param_2 == 0) {
      return 0;
    }
    *(undefined1 *)(unaff_EDI + 1) = 6;
    unaff_EDI[2] = 0x40;
    pvVar5 = (void *)(**(code **)unaff_EDI[4])((void *)(unaff_EDI + 4), 0x100);
    *unaff_EDI = (int)pvVar5;
    if (pvVar5 == (void *)0x0) {
      unaff_EDI[2] = 0;
      return 0;
    }
    memset(pvVar5,0,0x100);
    uVar6 = FUN_00903da0(extraout_ECX,param_1);
    uVar6 = uVar6 & unaff_EDI[2] - 1U;
  }
  else {
    uVar2 = *param_1;
    local_18 = 0;
    uVar3 = uVar2;
    puVar11 = param_1;
    while (uVar3 != 0) {
      local_18 = local_18 * 0xf4243 ^ (uint)uVar3;
      puVar7 = puVar11 + 1;
      puVar11 = puVar11 + 1;
      uVar3 = *puVar7;
    }
    uVar6 = local_18 & unaff_EDI[2] - 1U;
    iVar16 = *unaff_EDI;
    bVar14 = 0;
    iVar12 = *(int *)(iVar16 + uVar6 * 4);
    while (iVar12 != 0) {
      puVar11 = (ushort *)**(undefined4 **)(iVar16 + uVar6 * 4);
      if (uVar2 == *puVar11) {
        puVar7 = puVar11;
        uVar3 = uVar2;
        do {
          if (uVar3 == 0) {
            return *(undefined4 *)(iVar16 + uVar6 * 4);
          }
          uVar3 = *(ushort *)((int)puVar7 + (int)param_1 + (2 - (int)puVar11));
          puVar7 = puVar7 + 1;
        } while (uVar3 == *puVar7);
      }
      if (bVar14 == 0) {
        bVar14 = (byte)((~(unaff_EDI[2] - 1U) & local_18) >> ((char)unaff_EDI[1] - 1U & 0x1f)) &
                 (byte)(unaff_EDI[2] - 1U >> 2) | 1;
      }
      uVar8 = (uint)bVar14;
      if (uVar6 < uVar8) {
        iVar12 = unaff_EDI[2] - uVar8;
      }
      else {
        iVar12 = -uVar8;
      }
      uVar6 = uVar6 + iVar12;
      iVar12 = *(int *)(*unaff_EDI + uVar6 * 4);
    }
    if (param_2 == 0) {
      return 0;
    }
    bVar14 = *(byte *)(unaff_EDI + 1);
    if ((uint)unaff_EDI[3] >> (bVar14 - 1 & 0x1f) != 0) {
      iVar16 = 1 << (bVar14 + 1 & 0x1f);
      uVar8 = iVar16 - 1;
      pvVar5 = (void *)(**(code **)unaff_EDI[4])((void *)(unaff_EDI + 4), iVar16 * 4);
      if (pvVar5 == (void *)0x0) {
        return 0;
      }
      memset(pvVar5,0,iVar16 * 4);
      local_10 = 0;
      if (unaff_EDI[2] != 0) {
        do {
          if (*(int *)(*unaff_EDI + local_10 * 4) != 0) {
            puVar4 = *(undefined4 **)(*unaff_EDI + local_10 * 4);
            uVar9 = FUN_00903da0(local_10,(ushort *)*puVar4);
            uVar6 = uVar9 & uVar8;
            bVar15 = 0;
            iVar12 = *(int *)((int)pvVar5 + uVar6 * 4);
            while (iVar12 != 0) {
              if (bVar15 == 0) {
                bVar15 = (byte)((~uVar8 & uVar9) >> (bVar14 & 0x1f)) & (byte)(uVar8 >> 2) | 1;
              }
              uVar13 = (uint)bVar15;
              if (uVar6 < uVar13) {
                iVar12 = iVar16 - uVar13;
              }
              else {
                iVar12 = -uVar13;
              }
              uVar6 = uVar6 + iVar12;
              iVar12 = *(int *)((int)pvVar5 + uVar6 * 4);
            }
            *(undefined4 **)((int)pvVar5 + uVar6 * 4) = puVar4;
          }
          local_10 = local_10 + 1;
        } while (local_10 < (uint)unaff_EDI[2]);
      }
      (**(code **)(unaff_EDI[4] + 8))((void *)(unaff_EDI + 4), *unaff_EDI);
      *(byte *)(unaff_EDI + 1) = bVar14 + 1;
      unaff_EDI[2] = iVar16;
      uVar6 = local_18 & uVar8;
      *unaff_EDI = (int)pvVar5;
      bVar15 = 0;
      iVar12 = *(int *)((int)pvVar5 + uVar6 * 4);
      while (iVar12 != 0) {
        if (bVar15 == 0) {
          bVar15 = (byte)((~uVar8 & local_18) >> (bVar14 & 0x1f)) & (byte)(uVar8 >> 2) | 1;
        }
        uVar9 = (uint)bVar15;
        if (uVar6 < uVar9) {
          iVar12 = iVar16 - uVar9;
        }
        else {
          iVar12 = -uVar9;
        }
        uVar6 = uVar6 + iVar12;
        iVar12 = *(int *)(*unaff_EDI + uVar6 * 4);
      }
    }
  }
  uVar10 = (**(code **)unaff_EDI[4])((void *)(unaff_EDI + 4), param_2);
  *(undefined4 *)(*unaff_EDI + uVar6 * 4) = uVar10;
  piVar1 = (int *)(*unaff_EDI + uVar6 * 4);
  if (*piVar1 == 0) {
    return 0;
  }
  memset((void *)*piVar1,0,param_2);
  **(undefined4 **)(*unaff_EDI + uVar6 * 4) = param_1;
  unaff_EDI[3] = unaff_EDI[3] + 1;
  return *(undefined4 *)(*unaff_EDI + uVar6 * 4);
}
#undef local_18
#undef local_10

// FUN_009040b0 @ 0x009040b0 (SporeApp(V2).c:800716) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_009040b0_ghidra(void)
{
  int *unaff_ESI;
  uint uVar1;
  
  uVar1 = 0;
  if (unaff_ESI[2] != 0) {
    do {
      (**(code **)(unaff_ESI[4] + 8))((void *)(unaff_ESI + 4), *(undefined4 *)(*unaff_ESI + uVar1 * 4));
      *(undefined4 *)(*unaff_ESI + uVar1 * 4) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)unaff_ESI[2]);
    unaff_ESI[3] = 0;
    return GHIDRA_UNKNOWN_RET;
  }
  unaff_ESI[3] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009040f0 @ 0x009040f0 (SporeApp(V2).c:800738)
void FUN_009040f0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (param_1[1] == 0) {
    param_1[1] = puVar1;
  }
  else {
    while (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar1;
      *puVar1 = param_1[1];
      param_1[1] = puVar1;
      puVar1 = puVar2;
    }
  }
  *param_1 = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}

// FUN_00904170 @ 0x00904170 (SporeApp(V2).c:800789) [ci_lift, regvars, vcall_this]
undefined4 FUN_00904170_ghidra(void)
{
  int iVar1;
  void *_Src;
  int iVar2;
  int *piVar3;
  int *unaff_ESI;
  int iVar4;
  
  piVar3 = (int *)unaff_ESI[1];
  if (piVar3 != (int *)0x0) {
    if (unaff_ESI[4] == 0) {
      *unaff_ESI = (int)piVar3;
      unaff_ESI[1] = *piVar3;
      *(undefined4 *)*unaff_ESI = 0;
      iVar2 = *unaff_ESI + 8;
      unaff_ESI[4] = iVar2;
      iVar4 = *(int *)(*unaff_ESI + 4);
      unaff_ESI[3] = iVar2;
      unaff_ESI[2] = iVar2 + iVar4 * 2;
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
    if (unaff_ESI[2] - unaff_ESI[4] >> 1 < piVar3[1]) {
      iVar2 = *piVar3;
      *piVar3 = *unaff_ESI;
      iVar4 = unaff_ESI[1];
      unaff_ESI[1] = iVar2;
      *unaff_ESI = iVar4;
      memcpy((void *)(*unaff_ESI + 8),(void *)unaff_ESI[4],(unaff_ESI[2] - unaff_ESI[4] >> 1) * 2);
      iVar2 = unaff_ESI[4];
      iVar4 = *unaff_ESI;
      unaff_ESI[4] = iVar4 + 8;
      unaff_ESI[3] = iVar4 + 8 + (unaff_ESI[3] - iVar2 >> 1) * 2;
      iVar2 = *(int *)(iVar4 + 4);
      unaff_ESI[2] = iVar4 + 8 + iVar2 * 2;
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  iVar2 = *unaff_ESI;
  if ((iVar2 == 0) || (unaff_ESI[4] != iVar2 + 8)) {
    iVar2 = 0x400;
    iVar4 = unaff_ESI[2] - unaff_ESI[4] >> 1;
    if (0x3ff < iVar4) {
      iVar2 = iVar4 * 2;
    }
    iVar4 = iVar2 * 2 + 8;
    piVar3 = (int *)(**(code **)unaff_ESI[5])((void *)(unaff_ESI + 5), iVar4);
    if (piVar3 != (int *)0x0) {
      piVar3[1] = iVar2;
      *piVar3 = *unaff_ESI;
      _Src = (void *)unaff_ESI[4];
      *unaff_ESI = (int)piVar3;
      if ((void *)unaff_ESI[3] != _Src) {
        memcpy(piVar3 + 2,_Src,(unaff_ESI[3] - (int)_Src >> 1) * 2);
      }
      iVar2 = (int)piVar3 + (unaff_ESI[3] - unaff_ESI[4] >> 1) * 2 + 8;
      unaff_ESI[2] = iVar4 + (int)piVar3;
      unaff_ESI[3] = iVar2;
      unaff_ESI[4] = (int)(piVar3 + 2);
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  else {
    iVar4 = unaff_ESI[2] - unaff_ESI[4] >> 1;
    iVar2 = (**(code **)(unaff_ESI[5] + 4))((void *)(unaff_ESI + 5), iVar2,iVar4 * 4 + 8);
    *unaff_ESI = iVar2;
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = iVar4 * 2;
      iVar1 = unaff_ESI[4];
      iVar2 = *unaff_ESI + 8;
      unaff_ESI[4] = iVar2;
      iVar2 = iVar2 + iVar4 * 4;
      unaff_ESI[2] = iVar2;
      unaff_ESI[3] = *unaff_ESI + 8 + (unaff_ESI[3] - iVar1 >> 1) * 2;
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}

// FUN_00904680 @ 0x00904680 (SporeApp(V2).c:801058) [ci_lift]
void FUN_00904680_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x50) != 0) {
    if (*(int *)(param_1 + 300) != 0) {
      FUN_00903bb0(**(uint **)(param_1 + 300));
      return;
    }
    FUN_00903bb0(*(uint *)(param_1 + 0x120));
  }
  return;
}

// FUN_009046d0 @ 0x009046d0 (SporeApp(V2).c:801073) [ci_lift, frame, regvars, vcall_unknown_this]
byte FUN_009046d0_ghidra(void *this, uint *param_1, undefined4 param_2, uint *param_3, int param_4_)
{
  GHIDRA_FRAME(0x10);
  char param_4 = (char)param_4_;
  uint uVar1;
  int in_EAX;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  uVar1 = *param_1;
  if (in_EAX == *(int *)((int)this + 0x90)) {
    puVar3 = (uint *)((int)this + 0x120);
    *puVar3 = uVar1;
    puVar4 = (uint *)((int)this + 0x124);
  }
  else {
    puVar3 = *(uint **)((int)this + 300);
    puVar4 = puVar3 + 1;
  }
  *puVar3 = uVar1;
  *param_1 = 0;
  iVar2 = (**(code **)(in_EAX + 8))();
  *puVar4 = local_c;
  while (iVar2 + 4U < 0x2d) {
    switch(iVar2 + 4U) {
    case 0: ;
      *puVar3 = local_c;
      return 4;
    case 6: ;
      if (*(code **)((int)this + 0x3c) == (code *)0x0) {
        iVar2 = *(int *)((int)this + 0x50);
joined_r0x00904776: ;
        if (iVar2 != 0) {
          FUN_00903bb0(uVar1);
        }
      }
      else if ((*(char *)(in_EAX + 0x49) == '\0') || ((uVar1 & 1) != 0)) {
        iStack_4 = *(int *)((int)this + 0x2c);
        (**(code **)(in_EAX + 0x40))();
        *puVar4 = local_c;
        (**(code **)((int)this + 0x3c))
                  (*(undefined4 *)((int)this + 4),*(int *)((int)this + 0x2c),
                   iStack_4 - *(int *)((int)this + 0x2c) >> 1);
        while (uVar1 != local_c) {
          *puVar3 = uVar1;
          iStack_4 = *(int *)((int)this + 0x2c);
          (**(code **)(in_EAX + 0x40))();
          *puVar4 = local_c;
          (**(code **)((int)this + 0x3c))
                    (*(undefined4 *)((int)this + 4),*(int *)((int)this + 0x2c),
                     iStack_4 - *(int *)((int)this + 0x2c) >> 1);
        }
      }
      else {
        (**(code **)((int)this + 0x3c))
                  (*(undefined4 *)((int)this + 4),uVar1,(int)(local_c - uVar1) >> 1);
      }
      break;
    case 7: ;
      if (*(code **)((int)this + 0x3c) == (code *)0x0) {
        iVar2 = *(int *)((int)this + 0x50);
        goto joined_r0x00904776;
      }
      iStack_4 = 10;
      (**(code **)((int)this + 0x3c))(*(undefined4 *)((int)this + 4),&iStack_4,1);
      break;
    case 0x28: ;
      if (*(code **)((int)this + 0x4c) == (code *)0x0) {
        if (*(int *)((int)this + 0x50) != 0) {
          FUN_00903bb0(uVar1);
        }
      }
      else {
        (**(code **)((int)this + 0x4c))(*(undefined4 *)((int)this + 4));
      }
      *param_1 = local_c;
      *param_3 = local_c;
      return (*(int *)((int)this + 0x1e0) != 2) - 1U & 0x23;
    case 0xfffffffc: ;
    case 0xffffffff: ;
                    // WARNING: This code block may not be properly labeled as switch case
      if (param_4 != '\0') {
        *param_3 = uVar1;
        return 0;
      }
      return 0x14;
    default: ;
      goto switchD_00904747_caseD_fffffffd;
    case 0xfffffffe: ;
                    // WARNING: This code block may not be properly labeled as switch case
      if (param_4 != '\0') {
        *param_3 = uVar1;
        return 0;
      }
      return 6;
    }
    *puVar3 = local_c;
    if (*(int *)((int)this + 0x1e0) == 2) {
      return 0x23;
    }
    if (*(int *)((int)this + 0x1e0) == 3) {
      *param_3 = local_c;
      return 0;
    }
    iVar2 = (**(code **)(in_EAX + 8))();
    *puVar4 = local_c;
    uVar1 = local_c;
  }
switchD_00904747_caseD_fffffffd: ;
                    // WARNING: This code block may not be properly labeled as switch case
  *puVar3 = local_c;
  return 0x17;
}
#undef local_c
#undef iStack_4

// FUN_009049e0 @ 0x009049e0 (SporeApp(V2).c:801191) [ci_lift, regvars, vcall_unknown_this]
byte FUN_009049e0_ghidra(uint param_1, uint *param_2, undefined4 param_3, uint *param_4, int param_5_)
{
  char param_5 = (char)param_5_;
  uint uVar1;
  int in_EAX;
  undefined4 uVar2;
  uint *puVar3;
  uint *local_4;
  
  uVar1 = *param_2;
  if (in_EAX == *(int *)(param_1 + 0x90)) {
    puVar3 = (uint *)(param_1 + 0x120);
    local_4 = (uint *)(param_1 + 0x124);
    *puVar3 = uVar1;
  }
  else {
    puVar3 = *(uint **)(param_1 + 300);
    local_4 = puVar3 + 1;
  }
  *puVar3 = uVar1;
  *param_2 = 0;
  uVar2 = (**(code **)(in_EAX + 0xc))();
  *local_4 = param_1;
  switch(uVar2) {
  case 0: ;
    *puVar3 = param_1;
    return 4;
  case 0x2a: ;
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_00903bb0(uVar1);
    }
    *param_2 = param_1;
    *param_4 = param_1;
    return (*(int *)(param_1 + 0x1e0) != 2) - 1U & 0x23;
  case 0xfffffffc: ;
  case 0xffffffff: ;
    break;
  default: ;
    *puVar3 = param_1;
    return 0x17;
  case 0xfffffffe: ;
    if (param_5 != '\0') {
      *param_4 = uVar1;
      return 0;
    }
    return 6;
  }
  if (param_5 != '\0') {
    *param_4 = uVar1;
    return 0;
  }
  return 2;
}

// FUN_00904b40 @ 0x00904b40 (SporeApp(V2).c:801247) [ci_lift, frame, regvars]
undefined4 FUN_00904b40_ghidra(void)
{
  GHIDRA_FRAME(0x80);
  ushort uVar1;
  int in_EAX;
  undefined1 *puVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
#define local_80 GHIDRA_FARR(undefined1, [128], 0x80)
  
  puVar3 = *(ushort **)(in_EAX + 0xe8);
  if (puVar3 == (ushort *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    iVar4 = 0;
    uVar1 = *puVar3;
    while (uVar1 != 0) {
      if ((iVar4 == 0x7f) || ((*puVar3 & 0xff80) != 0)) {
        local_80[0] = 0;
        break;
      }
      local_80[iVar4] = (char)*puVar3;
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + 1;
      uVar1 = *puVar3;
    }
    local_80[iVar4] = 0;
    puVar2 = local_80;
  }
  pcVar6 = FUN_00917130;
  if (*(char *)(in_EAX + 0xec) == '\0') {
    pcVar6 = FUN_00916f70;
  }
  iVar4 = (*pcVar6)(in_EAX + 0x94,in_EAX + 0x90,puVar2);
  if (iVar4 != 0) {
    return 0;
  }
  uVar5 = FUN_009038f0(*(undefined4 *)(in_EAX + 0xe8));
  return uVar5;
}
#undef local_80

// FUN_00904be0 @ 0x00904be0 (SporeApp(V2).c:801293) [ci_lift, regvars]
undefined4 FUN_00904be0_ghidra(undefined4 *param_1)
{
  short sVar1;
  int iVar2;
  int in_EAX;
  undefined4 uVar3;
  int *piVar4;
  short *psVar5;
  short *psVar6;
  
  iVar2 = *(int *)(in_EAX + 0x164);
  psVar5 = (short *)*param_1;
  sVar1 = *psVar5;
  do {
    if (sVar1 == 0) {
      return 1;
    }
    if (sVar1 == 0x3a) {
      for (psVar6 = (short *)*param_1; psVar6 != psVar5; psVar6 = psVar6 + 1) {
        if ((*(int *)(iVar2 + 0x5c) == *(int *)(iVar2 + 0x58)) &&
           (uVar3 = FUN_00904170(), (char)uVar3 == '\0')) {
          return 0;
        }
        **(short **)(iVar2 + 0x5c) = *psVar6;
        *(int *)(iVar2 + 0x5c) = *(int *)(iVar2 + 0x5c) + 2;
      }
      if ((*(int *)(iVar2 + 0x5c) == *(int *)(iVar2 + 0x58)) &&
         (uVar3 = FUN_00904170(), (char)uVar3 == '\0')) {
        return 0;
      }
      **(undefined2 **)(iVar2 + 0x5c) = 0;
      *(int *)(iVar2 + 0x5c) = *(int *)(iVar2 + 0x5c) + 2;
      piVar4 = (int *)FUN_00903dd0(*(ushort **)(iVar2 + 0x60),8);
      if (piVar4 == (int *)0x0) {
        return 0;
      }
      if (*piVar4 == *(int *)(iVar2 + 0x60)) {
        *(undefined4 *)(iVar2 + 0x60) = *(undefined4 *)(iVar2 + 0x5c);
      }
      else {
        *(int *)(iVar2 + 0x5c) = *(int *)(iVar2 + 0x60);
      }
      param_1[1] = piVar4;
    }
    sVar1 = psVar5[1];
    psVar5 = psVar5 + 1;
  } while( true );
}

// FUN_00904cb0 @ 0x00904cb0 (SporeApp(V2).c:801345) [ci_lift, code_label, regvars]
undefined4 FUN_00904cb0_ghidra(void)
{
  extern uint LAB_00904d95();
  extern uint LAB_00904dc2();
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  undefined4 *puVar11;
  int unaff_EDI;
  
  puVar2 = *(undefined4 **)(unaff_EDI + 0x164);
  bVar4 = false;
  if (puVar2[0x27] != 0) {
    if ((*(int *)(unaff_EDI + 0x1ac) == *(int *)(unaff_EDI + 0x1a8)) &&
       (uVar5 = FUN_00904170(), (char)uVar5 == '\0')) {
      return 0;
    }
    **(undefined2 **)(unaff_EDI + 0x1ac) = 0x3d;
    *(int *)(unaff_EDI + 0x1ac) = *(int *)(unaff_EDI + 0x1ac) + 2;
    iVar7 = *(int *)(unaff_EDI + 0x1ac);
    iVar8 = *(int *)(puVar2[0x27] + 0x14);
    if (*(short *)(unaff_EDI + 0x1d8) != 0) {
      iVar8 = iVar8 + -1;
    }
    iVar10 = 0;
    if (0 < iVar8) {
      do {
        if ((iVar7 == *(int *)(unaff_EDI + 0x1a8)) && (uVar5 = FUN_00904170(), (char)uVar5 == '\0'))
        {
          return 0;
        }
        **(undefined2 **)(unaff_EDI + 0x1ac) =
             *(undefined2 *)(*(int *)(puVar2[0x27] + 0x10) + iVar10 * 2);
        *(int *)(unaff_EDI + 0x1ac) = *(int *)(unaff_EDI + 0x1ac) + 2;
        iVar7 = *(int *)(unaff_EDI + 0x1ac);
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar8);
    }
    bVar4 = true;
  }
  puVar6 = (undefined4 *)puVar2[0xf];
  puVar11 = puVar6 + puVar2[0x11];
  while (puVar6 != puVar11) {
    while( true ) {
      puVar3 = (undefined4 *)*puVar6;
      puVar6 = puVar6 + 1;
      if (puVar3 != (undefined4 *)0x0) break;
      if (puVar6 == puVar11) goto LAB_00904d95;
    }
    if (puVar3[1] != 0) {
      if (bVar4) {
        if ((*(int *)(unaff_EDI + 0x1ac) == *(int *)(unaff_EDI + 0x1a8)) &&
           (uVar5 = FUN_00904170(), (char)uVar5 == '\0')) {
          return 0;
        }
        **(undefined2 **)(unaff_EDI + 0x1ac) = 0xc;
        *(int *)(unaff_EDI + 0x1ac) = *(int *)(unaff_EDI + 0x1ac) + 2;
      }
      psVar9 = (short *)*puVar3;
      sVar1 = *psVar9;
      while (sVar1 != 0) {
        if ((*(int *)(unaff_EDI + 0x1ac) == *(int *)(unaff_EDI + 0x1a8)) &&
           (uVar5 = FUN_00904170(), (char)uVar5 == '\0')) {
          return 0;
        }
        **(short **)(unaff_EDI + 0x1ac) = *psVar9;
        *(int *)(unaff_EDI + 0x1ac) = *(int *)(unaff_EDI + 0x1ac) + 2;
        psVar9 = psVar9 + 1;
        sVar1 = *psVar9;
      }
      if ((*(int *)(unaff_EDI + 0x1ac) == *(int *)(unaff_EDI + 0x1a8)) &&
         (uVar5 = FUN_00904170(), (char)uVar5 == '\0')) {
        return 0;
      }
      **(undefined2 **)(unaff_EDI + 0x1ac) = 0x3d;
      *(int *)(unaff_EDI + 0x1ac) = *(int *)(unaff_EDI + 0x1ac) + 2;
      iVar7 = *(int *)(puVar3[1] + 0x14);
      iVar8 = *(int *)(unaff_EDI + 0x1ac);
      if (*(short *)(unaff_EDI + 0x1d8) != 0) {
        iVar7 = iVar7 + -1;
      }
      iVar10 = 0;
      if (0 < iVar7) {
        do {
          if ((iVar8 == *(int *)(unaff_EDI + 0x1a8)) &&
             (uVar5 = FUN_00904170(), (char)uVar5 == '\0')) {
            return 0;
          }
          **(undefined2 **)(unaff_EDI + 0x1ac) =
               *(undefined2 *)(*(int *)(puVar3[1] + 0x10) + iVar10 * 2);
          *(int *)(unaff_EDI + 0x1ac) = *(int *)(unaff_EDI + 0x1ac) + 2;
          iVar8 = *(int *)(unaff_EDI + 0x1ac);
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar7);
      }
      bVar4 = true;
    }
  }
LAB_00904d95: ;
  puVar11 = (undefined4 *)*puVar2;
  puVar2 = puVar11 + puVar2[2];
  while (puVar11 != puVar2) {
    while( true ) {
      puVar6 = (undefined4 *)*puVar11;
      puVar11 = puVar11 + 1;
      if (puVar6 != (undefined4 *)0x0) break;
      if (puVar11 == puVar2) goto LAB_00904dc2;
    }
    if (*(char *)(puVar6 + 8) != '\0') {
      if (bVar4) {
        if ((*(int *)(unaff_EDI + 0x1ac) == *(int *)(unaff_EDI + 0x1a8)) &&
           (uVar5 = FUN_00904170(), (char)uVar5 == '\0')) {
          return 0;
        }
        **(undefined2 **)(unaff_EDI + 0x1ac) = 0xc;
        *(int *)(unaff_EDI + 0x1ac) = *(int *)(unaff_EDI + 0x1ac) + 2;
      }
      psVar9 = (short *)*puVar6;
      sVar1 = *psVar9;
      while (sVar1 != 0) {
        if ((*(int *)(unaff_EDI + 0x1ac) == *(int *)(unaff_EDI + 0x1a8)) &&
           (uVar5 = FUN_00904170(), (char)uVar5 == '\0')) {
          return 0;
        }
        **(short **)(unaff_EDI + 0x1ac) = *psVar9;
        *(int *)(unaff_EDI + 0x1ac) = *(int *)(unaff_EDI + 0x1ac) + 2;
        psVar9 = psVar9 + 1;
        sVar1 = *psVar9;
      }
      bVar4 = true;
    }
  }
LAB_00904dc2: ;
  if ((*(int *)(unaff_EDI + 0x1ac) == *(int *)(unaff_EDI + 0x1a8)) &&
     (uVar5 = FUN_00904170(), (char)uVar5 == '\0')) {
    return 0;
  }
  **(undefined2 **)(unaff_EDI + 0x1ac) = 0;
  *(int *)(unaff_EDI + 0x1ac) = *(int *)(unaff_EDI + 0x1ac) + 2;
  return *(undefined4 *)(unaff_EDI + 0x1b0);
}

// FUN_00904fe0 @ 0x00904fe0 (SporeApp(V2).c:801495) [ci_lift, regvars]
undefined4 * FUN_00904fe0_ghidra(void)
{
  undefined4 *puVar1;
  undefined4 *unaff_ESI;
  
  puVar1 = (undefined4 *)(*(code *)*unaff_ESI)(0xbc);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar1[0x14] = 0;
  puVar1[0x15] = 0;
  puVar1[0x18] = 0;
  puVar1[0x17] = 0;
  puVar1[0x16] = 0;
  puVar1[0x19] = unaff_ESI;
  puVar1[0x1a] = 0;
  puVar1[0x1b] = 0;
  puVar1[0x1e] = 0;
  puVar1[0x1d] = 0;
  puVar1[0x1c] = 0;
  puVar1[0x1f] = unaff_ESI;
  *(undefined1 *)(puVar1 + 1) = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  *puVar1 = 0;
  puVar1[4] = unaff_ESI;
  *(undefined1 *)(puVar1 + 6) = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[5] = 0;
  puVar1[9] = unaff_ESI;
  *(undefined1 *)(puVar1 + 0xb) = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  puVar1[10] = 0;
  puVar1[0xe] = unaff_ESI;
  *(undefined1 *)(puVar1 + 0x10) = 0;
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  puVar1[0xf] = 0;
  puVar1[0x13] = unaff_ESI;
  *(undefined1 *)((int)puVar1 + 0x83) = 0;
  *(undefined1 *)(puVar1 + 0x22) = 0;
  puVar1[0x23] = 0;
  puVar1[0x24] = 0;
  puVar1[0x21] = 0;
  puVar1[0x25] = unaff_ESI;
  puVar1[0x26] = 0;
  puVar1[0x27] = 0;
  *(undefined1 *)(puVar1 + 0x28) = 0;
  puVar1[0x2e] = 0;
  puVar1[0x29] = 0;
  puVar1[0x2d] = 0;
  puVar1[0x2b] = 0;
  puVar1[0x2c] = 0;
  puVar1[0x2a] = 0;
  *(undefined1 *)(puVar1 + 0x20) = 1;
  *(undefined1 *)((int)puVar1 + 0x81) = 0;
  *(undefined1 *)((int)puVar1 + 0x82) = 0;
  return puVar1;
}

// FUN_009050d0 @ 0x009050d0 (SporeApp(V2).c:801560) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_009050d0_ghidra(int param_1)
{
  extern uint LAB_009050f5();
  int *piVar1;
  int iVar2;
  int *piVar3;
  int unaff_EDI;
  
  piVar3 = *(int **)(unaff_EDI + 0x14);
  piVar1 = piVar3 + *(int *)(unaff_EDI + 0x1c);
  while (piVar3 != piVar1) {
    while( true ) {
      iVar2 = *piVar3;
      piVar3 = piVar3 + 1;
      if (iVar2 != 0) break;
      if (piVar3 == piVar1) goto LAB_009050f5;
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      (**(code **)(param_1 + 8))(*(undefined4 *)(iVar2 + 0x14));
    }
  }
LAB_009050f5: ;
  FUN_009040b0();
  *(undefined1 *)(unaff_EDI + 0x83) = 0;
  FUN_009040b0();
  FUN_009040b0();
  FUN_009040b0();
  FUN_009040b0();
  FUN_009040f0((undefined4 *)(unaff_EDI + 0x50));
  FUN_009040f0((undefined4 *)(unaff_EDI + 0x68));
  *(undefined4 *)(unaff_EDI + 0x98) = 0;
  *(undefined4 *)(unaff_EDI + 0x9c) = 0;
  *(undefined1 *)(unaff_EDI + 0xa0) = 0;
  (**(code **)(param_1 + 8))(*(undefined4 *)(unaff_EDI + 0xb8));
  *(undefined4 *)(unaff_EDI + 0xb8) = 0;
  (**(code **)(param_1 + 8))(*(undefined4 *)(unaff_EDI + 0xa4));
  *(undefined4 *)(unaff_EDI + 0xa4) = 0;
  *(undefined4 *)(unaff_EDI + 0xb4) = 0;
  *(undefined4 *)(unaff_EDI + 0xac) = 0;
  *(undefined4 *)(unaff_EDI + 0xb0) = 0;
  *(undefined4 *)(unaff_EDI + 0xa8) = 0;
  *(undefined1 *)(unaff_EDI + 0x81) = 0;
  *(undefined1 *)(unaff_EDI + 0x82) = 0;
  *(undefined1 *)(unaff_EDI + 0x80) = 1;
  return;
}

// FUN_009053b0 @ 0x009053b0 (SporeApp(V2).c:801708) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_009053b0_ghidra(int param_1)
{
  int in_EAX;
  undefined4 uVar1;
  int unaff_EBX;
  int unaff_EDI;
  
  if ((*(int *)(in_EAX + 0xc) != 0) || (uVar1 = FUN_00904170(), (char)uVar1 != '\0')) {
    (**(code **)(unaff_EBX + 0x40))();
    while( true ) {
      if (param_1 == unaff_EDI) {
        return *(undefined4 *)(in_EAX + 0x10);
      }
      uVar1 = FUN_00904170();
      if ((char)uVar1 == '\0') break;
      (**(code **)(unaff_EBX + 0x40))();
    }
  }
  return 0;
}

// FUN_00905410 @ 0x00905410 (SporeApp(V2).c:801732) [ci_lift, regvars]
undefined4 FUN_00905410_ghidra(int param_1)
{
  short sVar1;
  short *in_EAX;
  undefined4 uVar2;
  
  do {
    if (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 8)) {
      uVar2 = FUN_00904170();
      if ((char)uVar2 == '\0') {
        return 0;
      }
    }
    **(short **)(param_1 + 0xc) = *in_EAX;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
    sVar1 = *in_EAX;
    in_EAX = in_EAX + 1;
  } while (sVar1 != 0);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
  return uVar2;
}

// FUN_00905450 @ 0x00905450 (SporeApp(V2).c:801758) [ci_lift, regvars]
undefined4 FUN_00905450_ghidra(undefined2 *param_1, int param_2)
{
  int in_EAX;
  undefined4 uVar1;
  
  if ((*(int *)(param_2 + 0xc) != 0) || (uVar1 = FUN_00904170(), (char)uVar1 != '\0')) {
    while( true ) {
      if (in_EAX < 1) {
        uVar1 = *(undefined4 *)(param_2 + 0x10);
        *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_2 + 0xc);
        return uVar1;
      }
      if ((*(int *)(param_2 + 0xc) == *(int *)(param_2 + 8)) &&
         (uVar1 = FUN_00904170(), (char)uVar1 == '\0')) break;
      **(undefined2 **)(param_2 + 0xc) = *param_1;
      *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 2;
      in_EAX = in_EAX + -1;
      param_1 = param_1 + 1;
    }
  }
  return 0;
}

// FUN_009054b0 @ 0x009054b0 (SporeApp(V2).c:801784) [ci_lift, regvars]
undefined4 FUN_009054b0_ghidra(int param_1)
{
  short sVar1;
  short *in_EAX;
  undefined4 uVar2;
  
  sVar1 = *in_EAX;
  while( true ) {
    if (sVar1 == 0) {
      return *(undefined4 *)(param_1 + 0x10);
    }
    if ((*(int *)(param_1 + 0xc) == *(int *)(param_1 + 8)) &&
       (uVar2 = FUN_00904170(), (char)uVar2 == '\0')) break;
    **(short **)(param_1 + 0xc) = *in_EAX;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
    in_EAX = in_EAX + 1;
    sVar1 = *in_EAX;
  }
  return 0;
}

// FUN_00905500 @ 0x00905500 (SporeApp(V2).c:801808) [ci_lift, regvars]
undefined4 FUN_00905500_ghidra(int param_1)
{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_009053b0(in_EAX);
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 0xc) == *(int *)(param_1 + 8)) &&
     (uVar2 = FUN_00904170(), (char)uVar2 == '\0')) {
    return 0;
  }
  **(undefined2 **)(param_1 + 0xc) = 0;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 2;
  return *(undefined4 *)(param_1 + 0x10);
}

// FUN_00905540 @ 0x00905540 (SporeApp(V2).c:801830) [ci_lift]
undefined4 * FUN_00905540_ghidra(void *this, int param_1)
{
  ushort *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x164);
  iVar2 = FUN_009053b0((int)this);
  if (iVar2 != 0) {
    if ((*(int *)(iVar5 + 0x5c) == *(int *)(iVar5 + 0x58)) &&
       (uVar3 = FUN_00904170(), (char)uVar3 == '\0')) {
      return (undefined4 *)0x0;
    }
    **(undefined2 **)(iVar5 + 0x5c) = 0;
    *(int *)(iVar5 + 0x5c) = *(int *)(iVar5 + 0x5c) + 2;
    puVar1 = *(ushort **)(iVar5 + 0x60);
    if ((puVar1 != (ushort *)0x0) &&
       (puVar4 = (undefined4 *)FUN_00903dd0(puVar1,0x18), puVar4 != (undefined4 *)0x0)) {
      if ((ushort *)*puVar4 != puVar1) {
        *(undefined4 *)(iVar5 + 0x5c) = *(undefined4 *)(iVar5 + 0x60);
        return puVar4;
      }
      *(undefined4 *)(iVar5 + 0x60) = *(undefined4 *)(iVar5 + 0x5c);
      iVar5 = FUN_00904be0(puVar4);
      if (iVar5 != 0) {
        return puVar4;
      }
    }
  }
  return (undefined4 *)0x0;
}

// sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ @ 0x009055d0 (SporeApp(V2).c:801867) [ci_lift, vcall_unknown_this]
void sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return;
  }
  puVar1 = *(undefined4 **)(param_1 + 0x16c);
  do {
    puVar2 = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(param_1 + 0x170);
      if (puVar2 == (undefined4 *)0x0) {
        iVar3 = *(int *)(param_1 + 300);
        do {
          iVar4 = iVar3;
          if (iVar3 == 0) {
            iVar4 = *(int *)(param_1 + 0x130);
            if (iVar4 == 0) {
              FUN_009032b0();
              FUN_009032b0();
              XmlPoolDestroy();
              XmlPoolDestroy();
              if ((*(char *)(param_1 + 0x1e8) == '\0') && (*(int *)(param_1 + 0x164) != 0)) {
                FUN_009051c0(*(int *)(param_1 + 0x1dc) == 0,param_1 + 0xc);
              }
              (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x188));
              (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x1d0));
              (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 8));
              (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x2c));
              (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x18c));
              (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0xf0));
              if (*(code **)(param_1 + 0xfc) != (code *)0x0) {
                (**(code **)(param_1 + 0xfc))(*(undefined4 *)(param_1 + 0xf4));
              }
              (**(code **)(param_1 + 0x14))(param_1);
              return;
            }
            *(undefined4 *)(param_1 + 0x130) = 0;
          }
          iVar3 = *(int *)(iVar4 + 8);
          (**(code **)(param_1 + 0x14))(iVar4);
        } while( true );
      }
      *(undefined4 *)(param_1 + 0x170) = 0;
    }
    puVar1 = (undefined4 *)*puVar2;
    (**(code **)(param_1 + 0x14))(puVar2[9]);
    iVar3 = puVar2[0xb];
    while (iVar3 != 0) {
      iVar4 = *(int *)(iVar3 + 4);
      (**(code **)(param_1 + 0x14))(*(undefined4 *)(iVar3 + 0x10));
      (**(code **)(param_1 + 0x14))(iVar3);
      iVar3 = iVar4;
    }
    (**(code **)(param_1 + 0x14))(puVar2);
  } while( true );
}

// FUN_00905740 @ 0x00905740 (SporeApp(V2).c:801932) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00905740_ghidra(int param_1, void *param_2, size_t param_3, int param_4)
{
  undefined4 *puVar1;
  int iVar2;
  void *_Dst;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x1e0) == 2) {
    *(undefined4 *)(param_1 + 0x11c) = 0x24;
    return 0;
  }
  if (*(int *)(param_1 + 0x1e0) == 3) {
    *(undefined4 *)(param_1 + 0x11c) = 0x21;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x1e0) = 1;
  if (param_3 == 0) {
    *(char *)(param_1 + 0x1e4) = (char)param_4;
    if (param_4 != 0) {
      puVar1 = (undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x18);
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x1c);
      iVar2 = (**(code **)(param_1 + 0x118))
                        (param_1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                         puVar1);
      *(int *)(param_1 + 0x11c) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x120);
        *(code **)(param_1 + 0x118) = FUN_00903b40;
        return 0;
      }
      iVar2 = *(int *)(param_1 + 0x1e0);
      if (-1 < iVar2) {
        if (iVar2 < 2) {
          *(undefined4 *)(param_1 + 0x1e0) = 2;
        }
        else if (iVar2 == 3) {
          (**(code **)(*(int *)(param_1 + 0x90) + 0x34))
                    ((void *)(param_1 + 0x90), *(int *)(param_1 + 0x90),*(undefined4 *)(param_1 + 0x128),*puVar1,
                     param_1 + 0x198);
          *(undefined4 *)(param_1 + 0x128) = *puVar1;
          return 2;
        }
      }
    }
    return 1;
  }
  _Dst = (void *)FUN_00903400(param_1,param_3);
  if (_Dst == (void *)0x0) {
    return 0;
  }
  memcpy(_Dst,param_2,param_3);
  uVar3 = FUN_00904580(param_1,param_3,param_4);
  return uVar3;
}

// FUN_00905870 @ 0x00905870 (SporeApp(V2).c:801991) [regvars]
int FUN_00905870(ushort *param_1, uint param_2, uint param_3, uint *param_4)
{
  uint uVar1;
  uint *puVar2;
  byte bVar3;
  undefined3 extraout_var;
  int iVar4;
  undefined4 uVar5;
  
  puVar2 = param_4;
  uVar1 = param_3;
  bVar3 = FUN_009046d0(param_1,&param_2,param_3,param_4,(char)param_1[0xf2] == '\0');
  iVar4 = CONCAT31(extraout_var,bVar3);
  if (iVar4 == 0) {
    if (param_2 != 0) {
      if (*(int *)(param_1 + 0xee) != 0) {
        *(code **)(param_1 + 0x8c) = FUN_00903750;
        iVar4 = FUN_00903750(param_1,param_2,uVar1,puVar2);
        return iVar4;
      }
      *(code **)(param_1 + 0x8c) = FUN_00908bb0;
      iVar4 = FUN_00907fb0(param_1,0,*(void **)(param_1 + 0x48),param_2,uVar1,puVar2,
                           (uint)((char)param_1[0xf2] == '\0'));
      if ((iVar4 == 0) && (uVar5 = FUN_009036b0((int)param_1), (char)uVar5 == '\0')) {
        return 1;
      }
      return iVar4;
    }
    iVar4 = 0;
  }
  return iVar4;
}

// FUN_00905930 @ 0x00905930 (SporeApp(V2).c:802027) [regvars]
int FUN_00905930(ushort *param_1, void *param_2, void *param_3, uint *param_4)
{
  void *pvVar1;
  uint *puVar2;
  byte bVar3;
  undefined3 extraout_var;
  int iVar4;
  
  puVar2 = param_4;
  pvVar1 = param_3;
  bVar3 = FUN_009049e0((uint)param_1,(uint *)&param_2,param_3,param_4,(char)param_1[0xf2] == '\0');
  iVar4 = CONCAT31(extraout_var,bVar3);
  if (iVar4 == 0) {
    if (param_2 != (void *)0x0) {
      *(code **)(param_1 + 0x8c) = FUN_0090a400;
      iVar4 = FUN_0090a400(param_1,param_2,pvVar1,puVar2);
      return iVar4;
    }
    iVar4 = 0;
  }
  return iVar4;
}

// FUN_00905990 @ 0x00905990 (SporeApp(V2).c:802069) [ci_lift, code_label, vcall_unknown_this]
int FUN_00905990_ghidra(int param_1, int param_2, uint param_3)
{
  extern uint LAB_00917240();
  code *pcVar1;
  int iVar2;
  
  pcVar1 = (code *)&LAB_00917240;
  if (*(char *)(param_2 + 0xec) == '\0') {
    pcVar1 = FUN_00917080;
  }
  iVar2 = (*pcVar1)(param_1,*(undefined4 *)(param_2 + 0x90),param_3);
  if (iVar2 != 0) {
    if (*(int *)(param_2 + 0x8c) == 0) {
      if (*(int *)(param_2 + 0x50) != 0) {
        FUN_00903bb0(param_3);
      }
    }
    else {
      (**(code **)(param_2 + 0x8c))(*(undefined4 *)(param_2 + 4),0,0,0xffffffff);
    }
    return 0;
  }
  return (param_1 != 0) + 0x1e;
}

// FUN_00906030 @ 0x00906030
/* GHIDRA-STUB: body failed to compile as C: expected ')' before '::' token @@ switch((&switchD_009060b7::switchdataD_00906478) */
int FUN_00906030_ghidra(int param_1, int param_2, int param_3, undefined4 param_4)
{
  ghidra_unimplemented("FUN_00906030_ghidra");
  return (int)0;
}
#if 0
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_14;
  int local_10;
  int iStack_c;
  short asStack_8 [2];
  undefined4 local_4;
  
  iVar2 = param_1;
  local_4 = *(undefined4 *)(param_1 + 0x114);
  iVar5 = *(int *)(param_1 + 0x164);
  *(undefined4 *)(param_1 + 0x114) = 1;
  local_10 = iVar5;
  if ((*(int *)(iVar5 + 0x68) == 0) && (uVar3 = FUN_00904170(), (char)uVar3 == '\0')) {
    return 1;
  }
  iVar4 = (**(code **)(param_2 + 0x14))(param_2,param_3,param_4,&local_14);
  while (iVar4 + 4U < 0x21) {
    switch((&switchD_009060b7::switchdataD_00906478)
           [(&switchD_009060b7::switchdataD_0090649c)[iVar4 + 4U]]) {
    case (undefined *)0x9060be:
      if ((*(char *)(param_1 + 0x1e8) == '\0') && (param_2 == *(int *)(param_1 + 0x90))) {
        *(int *)(param_1 + 0x120) = param_3;
        *(undefined4 *)(param_1 + 0x114) = local_4;
        return 10;
      }
      iVar5 = FUN_009053b0(*(int *)(param_2 + 0x44) + param_3);
      if ((iVar5 == 0) ||
         ((*(int *)(param_1 + 0x1ac) == *(int *)(param_1 + 0x1a8) &&
          (uVar3 = FUN_00904170(), (char)uVar3 == '\0')))) goto LAB_00906241;
      iVar5 = local_10;
      **(undefined2 **)(param_1 + 0x1ac) = 0;
      *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 2;
      if (*(ushort **)(param_1 + 0x1b0) == (ushort *)0x0) goto LAB_00906241;
      iVar4 = FUN_00903dd0(*(ushort **)(param_1 + 0x1b0),0);
      *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1b0);
      if (iVar4 == 0) {
        *(undefined1 *)(iVar5 + 0x80) = *(undefined1 *)(iVar5 + 0x82);
        *(undefined4 *)(param_1 + 0x114) = local_4;
        return 0;
      }
      if (*(char *)(iVar4 + 0x20) != '\0') {
        if (param_2 == *(int *)(param_1 + 0x90)) {
          *(int *)(param_1 + 0x120) = param_3;
        }
        *(undefined4 *)(param_1 + 0x114) = local_4;
        return 0xc;
      }
      if (*(int *)(iVar4 + 0x10) == 0) {
        *(undefined1 *)(iVar4 + 0x20) = 1;
        iVar5 = FUN_00906030(param_1,*(int *)(param_1 + 0xe4),*(int *)(iVar4 + 4),
                             *(int *)(iVar4 + 4) + *(int *)(iVar4 + 8) * 2);
        *(undefined1 *)(iVar4 + 0x20) = 0;
        if (iVar5 != 0) goto LAB_00906461;
      }
      else if (*(int *)(param_1 + 0x70) == 0) {
        *(undefined1 *)(iVar5 + 0x80) = *(undefined1 *)(iVar5 + 0x82);
      }
      else {
        *(undefined1 *)(iVar5 + 0x83) = 0;
        *(undefined1 *)(iVar4 + 0x20) = 1;
        iVar6 = (**(code **)(param_1 + 0x70))
                          (*(undefined4 *)(param_1 + 0x74),0,*(undefined4 *)(iVar4 + 0x14),
                           *(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0x18));
        *(undefined1 *)(iVar4 + 0x20) = 0;
        if (iVar6 == 0) {
          *(undefined4 *)(param_1 + 0x114) = local_4;
          return 0x15;
        }
        if (*(char *)(iVar5 + 0x83) == '\0') {
          *(undefined1 *)(iVar5 + 0x80) = *(undefined1 *)(iVar5 + 0x82);
        }
      }
      break;
    case (undefined *)0x906225:
      iVar5 = FUN_009053b0(param_3);
      if (iVar5 == 0) goto LAB_00906241;
      break;
    case (undefined *)0x90625f:
      local_14 = *(int *)(param_2 + 0x44) + param_3;
    case (undefined *)0x906268:
      if ((*(int *)(iVar5 + 0x70) == *(int *)(iVar5 + 0x74)) &&
         (uVar3 = FUN_00904170(), (char)uVar3 == '\0')) {
LAB_00906241:
        *(undefined4 *)(param_1 + 0x114) = local_4;
        return 1;
      }
      **(undefined2 **)(iVar5 + 0x74) = 10;
      *(int *)(iVar5 + 0x74) = *(int *)(iVar5 + 0x74) + 2;
      break;
    case (undefined *)0x906294:
      iVar5 = (**(code **)(param_2 + 0x2c))(param_2,param_3);
      if ((iVar5 < 0) || (iVar5 = XmlUtf16Encode_143090(iVar5,asStack_8), iVar5 == 0)) {
        if (param_2 == *(int *)(param_1 + 0x90)) {
          *(int *)(param_1 + 0x120) = param_3;
        }
        *(undefined4 *)(param_1 + 0x114) = local_4;
        return 0xe;
      }
      iVar4 = 0;
      iStack_c = iVar5;
      if (0 < iVar5) {
        do {
          iVar6 = local_10;
          if ((*(int *)(local_10 + 0x70) == *(int *)(local_10 + 0x74)) &&
             (uVar3 = FUN_00904170(), iVar5 = iStack_c, (char)uVar3 == '\0')) goto LAB_00906241;
          **(short **)(iVar6 + 0x74) = asStack_8[iVar4];
          piVar1 = (int *)(iVar6 + 0x74);
          *piVar1 = *piVar1 + 2;
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar5);
      }
      break;
    case (undefined *)0x9063a5:
      *(undefined4 *)(param_1 + 0x114) = local_4;
      return 0;
    case (undefined *)0x9063ef:
      if (param_2 == *(int *)(param_1 + 0x90)) {
        *(int *)(param_1 + 0x120) = param_3;
      }
      *(undefined4 *)(param_1 + 0x114) = local_4;
      return 4;
    case (undefined *)0x90641b:
      if (param_2 == *(int *)(param_1 + 0x90)) {
        *(int *)(param_1 + 0x120) = local_14;
      }
      *(undefined4 *)(param_1 + 0x114) = local_4;
      return 4;
    case (undefined *)0x90644b:
      goto switchD_009060b7_caseD_90644b;
    }
    param_3 = local_14;
    iVar4 = (**(code **)(param_2 + 0x14))(param_2,local_14,param_4,&local_14);
    iVar5 = local_10;
  }
switchD_009060b7_caseD_90644b:
  if (param_2 == *(int *)(param_1 + 0x90)) {
    *(int *)(param_1 + 0x120) = param_3;
  }
  param_1 = 0x17;
  iVar5 = param_1;
LAB_00906461:
  param_1 = iVar5;
  *(undefined4 *)(iVar2 + 0x114) = local_4;
  return param_1;
#endif

// FUN_009064c0 @ 0x009064c0 (SporeApp(V2).c:802441) [ci_lift, vcall_unknown_this]
undefined4 FUN_009064c0_ghidra(void *this, int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    if (*(int *)(param_1 + 0x50) != 0) {
      FUN_00903bb0(param_2);
    }
    return 1;
  }
  iVar4 = param_2 + *(int *)((int)this + 0x44) * 2;
  iVar1 = (**(code **)((int)this + 0x20))(this,iVar4);
  iVar2 = FUN_009053b0(iVar4);
  if (iVar2 != 0) {
    if ((*(int *)(param_1 + 0x1ac) == *(int *)(param_1 + 0x1a8)) &&
       (uVar3 = FUN_00904170(), (char)uVar3 == '\0')) {
      return 0;
    }
    **(undefined2 **)(param_1 + 0x1ac) = 0;
    iVar2 = *(int *)(param_1 + 0x1b0);
    *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 2;
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0x1b0) = *(undefined4 *)(param_1 + 0x1ac);
      iVar4 = (**(code **)((int)this + 0x24))(this,iVar1 + iVar4);
      iVar4 = FUN_009053b0(iVar4);
      if (iVar4 != 0) {
        if ((*(int *)(param_1 + 0x1ac) == *(int *)(param_1 + 0x1a8)) &&
           (uVar3 = FUN_00904170(), (char)uVar3 == '\0')) {
          return 0;
        }
        **(undefined2 **)(param_1 + 0x1ac) = 0;
        iVar4 = *(int *)(param_1 + 0x1b0);
        *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 2;
        if (iVar4 != 0) {
          FUN_00903b50();
          (**(code **)(param_1 + 0x40))(*(undefined4 *)(param_1 + 4),iVar2,iVar4);
          FUN_009040f0((undefined4 *)(param_1 + 0x1a0));
          return 1;
        }
      }
    }
  }
  return 0;
}

// FUN_009065e0 @ 0x009065e0 (SporeApp(V2).c:802492) [ci_lift, vcall_unknown_this]
undefined4 FUN_009065e0_ghidra(int param_1, uint param_2, int param_3)
{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_3 + 0x44) == 0) {
    if (*(int *)(param_3 + 0x50) != 0) {
      FUN_00903bb0(param_2);
    }
    return 1;
  }
  iVar1 = FUN_009053b0(param_2 + *(int *)(param_1 + 0x44) * 4);
  if (iVar1 != 0) {
    if ((*(int *)(param_3 + 0x1ac) == *(int *)(param_3 + 0x1a8)) &&
       (uVar2 = FUN_00904170(), (char)uVar2 == '\0')) {
      return 0;
    }
    **(undefined2 **)(param_3 + 0x1ac) = 0;
    iVar1 = *(int *)(param_3 + 0x1b0);
    *(int *)(param_3 + 0x1ac) = *(int *)(param_3 + 0x1ac) + 2;
    if (iVar1 != 0) {
      FUN_00903b50();
      (**(code **)(param_3 + 0x44))(*(undefined4 *)(param_3 + 4),iVar1);
      FUN_009040f0((undefined4 *)(param_3 + 0x1a0));
      return 1;
    }
  }
  return 0;
}

// FUN_00906680 @ 0x00906680 (SporeApp(V2).c:802525) [ci_lift]
int * FUN_00906680_ghidra(int param_1, undefined4 param_2, int param_3)
{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  ushort uVar7;
  ushort *puVar8;
  
  iVar4 = *(int *)(param_1 + 0x164);
  if ((*(int *)(iVar4 + 0x5c) == *(int *)(iVar4 + 0x58)) &&
     (uVar1 = FUN_00904170(), (char)uVar1 == '\0')) {
    return (int *)0x0;
  }
  **(undefined2 **)(iVar4 + 0x5c) = 0;
  *(int *)(iVar4 + 0x5c) = *(int *)(iVar4 + 0x5c) + 2;
  iVar2 = FUN_009053b0(param_3);
  if ((iVar2 != 0) &&
     ((*(int *)(iVar4 + 0x5c) != *(int *)(iVar4 + 0x58) ||
      (uVar1 = FUN_00904170(), (char)uVar1 != '\0')))) {
    **(undefined2 **)(iVar4 + 0x5c) = 0;
    iVar2 = *(int *)(iVar4 + 0x60);
    *(int *)(iVar4 + 0x5c) = *(int *)(iVar4 + 0x5c) + 2;
    if (iVar2 != 0) {
      puVar8 = (ushort *)(iVar2 + 2);
      piVar3 = (int *)FUN_00903dd0(puVar8,0xc);
      if (piVar3 != (int *)0x0) {
        if ((ushort *)*piVar3 != puVar8) {
          *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar4 + 0x60);
          return piVar3;
        }
        *(undefined4 *)(iVar4 + 0x60) = *(undefined4 *)(iVar4 + 0x5c);
        if (*(char *)(param_1 + 0xec) != '\0') {
          uVar7 = *puVar8;
          if ((((uVar7 == 0x78) && (*(short *)(iVar2 + 4) == 0x6d)) &&
              (*(short *)(iVar2 + 6) == 0x6c)) &&
             ((*(short *)(iVar2 + 8) == 0x6e && (*(short *)(iVar2 + 10) == 0x73)))) {
            if (*(short *)(iVar2 + 0xc) == 0) {
              piVar3[1] = iVar4 + 0x98;
              *(undefined1 *)((int)piVar3 + 9) = 1;
              return piVar3;
            }
            if (*(short *)(iVar2 + 0xc) == 0x3a) {
              iVar4 = FUN_00903dd0((ushort *)(iVar2 + 0xe),8);
              piVar3[1] = iVar4;
              *(undefined1 *)((int)piVar3 + 9) = 1;
              return piVar3;
            }
          }
          iVar5 = 0;
          if (uVar7 != 0) {
            while (uVar7 != 0x3a) {
              uVar7 = *(ushort *)(iVar2 + 4 + iVar5 * 2);
              iVar5 = iVar5 + 1;
              if (uVar7 == 0) {
                return piVar3;
              }
            }
            iVar2 = 0;
            if (0 < iVar5) {
              do {
                if ((*(int *)(iVar4 + 0x5c) == *(int *)(iVar4 + 0x58)) &&
                   (uVar1 = FUN_00904170(), (char)uVar1 == '\0')) {
                  return (int *)0x0;
                }
                **(ushort **)(iVar4 + 0x5c) = puVar8[iVar2];
                *(int *)(iVar4 + 0x5c) = *(int *)(iVar4 + 0x5c) + 2;
                iVar2 = iVar2 + 1;
              } while (iVar2 < iVar5);
            }
            if ((*(int *)(iVar4 + 0x5c) == *(int *)(iVar4 + 0x58)) &&
               (uVar1 = FUN_00904170(), (char)uVar1 == '\0')) {
              return (int *)0x0;
            }
            **(undefined2 **)(iVar4 + 0x5c) = 0;
            *(int *)(iVar4 + 0x5c) = *(int *)(iVar4 + 0x5c) + 2;
            piVar6 = (int *)FUN_00903dd0(*(ushort **)(iVar4 + 0x60),8);
            piVar3[1] = (int)piVar6;
            if (*piVar6 == *(int *)(iVar4 + 0x60)) {
              *(undefined4 *)(iVar4 + 0x60) = *(undefined4 *)(iVar4 + 0x5c);
              return piVar3;
            }
            *(int *)(iVar4 + 0x5c) = *(int *)(iVar4 + 0x60);
          }
        }
        return piVar3;
      }
    }
  }
  return (int *)0x0;
}

// FUN_00906890 @ 0x00906890 (SporeApp(V2).c:802622) [ci_lift, regvars]
undefined4 FUN_00906890_ghidra(int param_1)
{
  short sVar1;
  uint uVar2;
  short *in_EAX;
  int iVar3;
  uint uVar4;
  int *piVar5;
  short *psVar6;
  short *local_8;
  
  sVar1 = *in_EAX;
  uVar2 = *(uint *)(param_1 + 0x164);
  uVar4 = uVar2;
  psVar6 = in_EAX;
  local_8 = in_EAX;
  do {
    if (sVar1 == 0) {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
    sVar1 = *in_EAX;
    if ((sVar1 == 0xc) || (sVar1 == 0)) {
      if ((*(int *)(param_1 + 0x1ac) == *(int *)(param_1 + 0x1a8)) &&
         (uVar4 = FUN_00904170(), (char)uVar4 == '\0')) goto LAB_00906afc;
      **(undefined2 **)(param_1 + 0x1ac) = 0;
      *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 2;
      uVar4 = FUN_00903dd0(*(ushort **)(param_1 + 0x1b0),0);
      if (uVar4 != 0) {
        *(undefined1 *)(uVar4 + 0x20) = 1;
      }
      if (*in_EAX != 0) {
        in_EAX = in_EAX + 1;
        local_8 = in_EAX;
      }
      *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1b0);
      psVar6 = in_EAX;
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x1ac);
      if (sVar1 == 0x3d) {
        if ((uVar4 - *(int *)(param_1 + 0x1b0) & 0xfffffffe) == 0) {
          piVar5 = (int *)(uVar2 + 0x98);
        }
        else {
          if ((uVar4 == *(uint *)(param_1 + 0x1a8)) && (uVar4 = FUN_00904170(), (char)uVar4 == '\0')
             ) goto LAB_00906afc;
          **(undefined2 **)(param_1 + 0x1ac) = 0;
          *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 2;
          piVar5 = (int *)FUN_00903dd0(*(ushort **)(param_1 + 0x1b0),8);
          uVar4 = 0;
          if (piVar5 == (int *)0x0) goto LAB_00906afc;
          if (*piVar5 == *(int *)(param_1 + 0x1b0)) {
            iVar3 = FUN_00905410(uVar2 + 0x50);
            *piVar5 = iVar3;
            uVar4 = 0;
            if (iVar3 == 0) goto LAB_00906afc;
          }
          *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1b0);
        }
        sVar1 = local_8[1];
        while ((in_EAX = local_8 + 1, sVar1 != 0xc && (sVar1 != 0))) {
          if ((*(int *)(param_1 + 0x1ac) == *(int *)(param_1 + 0x1a8)) &&
             (uVar4 = FUN_00904170(), (char)uVar4 == '\0')) goto LAB_00906afc;
          **(short **)(param_1 + 0x1ac) = *in_EAX;
          *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 2;
          sVar1 = local_8[2];
          local_8 = in_EAX;
        }
        if ((*(int *)(param_1 + 0x1ac) == *(int *)(param_1 + 0x1a8)) &&
           (uVar4 = FUN_00904170(), (char)uVar4 == '\0')) {
LAB_00906afc: ;
          return uVar4 & 0xffffff00;
        }
        **(undefined2 **)(param_1 + 0x1ac) = 0;
        *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 2;
        uVar4 = FUN_009037a0(piVar5,0,*(short **)(param_1 + 0x1b0),(undefined4 *)(param_1 + 0x174));
        if (uVar4 != 0) goto LAB_00906afc;
        *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(param_1 + 0x1b0);
        if (*in_EAX != 0) {
          in_EAX = local_8 + 2;
        }
        uVar4 = 0;
        psVar6 = in_EAX;
        local_8 = in_EAX;
      }
      else {
        if ((uVar4 == *(uint *)(param_1 + 0x1a8)) && (uVar4 = FUN_00904170(), (char)uVar4 == '\0'))
        goto LAB_00906afc;
        **(short **)(param_1 + 0x1ac) = *in_EAX;
        *(int *)(param_1 + 0x1ac) = *(int *)(param_1 + 0x1ac) + 2;
        in_EAX = in_EAX + 1;
        local_8 = in_EAX;
      }
    }
    sVar1 = *psVar6;
  } while( true );
}

// FUN_00906b10 @ 0x00906b10 (SporeApp(V2).c:802723) [ci_lift, frame, regvars]
undefined4 FUN_00906b10_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  short sVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  int in_EAX;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  local_10 = 0;
  local_c = 0;
  puVar5 = (undefined4 *)*param_1;
  puVar1 = puVar5 + param_1[2];
  while( true ) {
    do {
      if (puVar5 == puVar1) {
        return 1;
      }
      puVar3 = (undefined4 *)*puVar5;
      puVar5 = puVar5 + 1;
    } while (puVar3 == (undefined4 *)0x0);
    psVar9 = (short *)*puVar3;
    do {
      if ((*(int *)(in_EAX + 0xc) == *(int *)(in_EAX + 8)) &&
         (uVar6 = FUN_00904170(), (char)uVar6 == '\0')) {
        return 0;
      }
      **(short **)(in_EAX + 0xc) = *psVar9;
      *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + 2;
      sVar2 = *psVar9;
      psVar9 = psVar9 + 1;
    } while (sVar2 != 0);
    puVar4 = *(ushort **)(in_EAX + 0x10);
    *(undefined4 *)(in_EAX + 0x10) = *(undefined4 *)(in_EAX + 0xc);
    if ((puVar4 == (ushort *)0x0) || (iVar7 = FUN_00903dd0(puVar4,0x24), iVar7 == 0)) break;
    if (puVar3[4] == 0) {
      iVar8 = FUN_00905450((undefined2 *)puVar3[1],in_EAX);
      if (iVar8 == 0) {
        return 0;
      }
      *(int *)(iVar7 + 4) = iVar8;
      *(undefined4 *)(iVar7 + 8) = puVar3[2];
    }
    else {
      iVar8 = FUN_00905410(in_EAX);
      if (iVar8 == 0) {
        return 0;
      }
      *(int *)(iVar7 + 0x10) = iVar8;
      iVar8 = puVar3[5];
      if (iVar8 != 0) {
        if ((iVar8 != local_10) && (local_c = FUN_00905410(in_EAX), local_10 = iVar8, local_c == 0))
        {
          return 0;
        }
        *(int *)(iVar7 + 0x14) = local_c;
      }
      if (puVar3[6] != 0) {
        iVar8 = FUN_00905410(in_EAX);
        if (iVar8 == 0) {
          return 0;
        }
        *(int *)(iVar7 + 0x18) = iVar8;
      }
    }
    if (puVar3[7] != 0) {
      iVar8 = FUN_00905410(in_EAX);
      if (iVar8 == 0) {
        return 0;
      }
      *(int *)(iVar7 + 0x1c) = iVar8;
    }
    *(undefined1 *)(iVar7 + 0x21) = *(undefined1 *)((int)puVar3 + 0x21);
    *(undefined1 *)(iVar7 + 0x22) = *(undefined1 *)((int)puVar3 + 0x22);
  }
  return 0;
}
#undef local_10
#undef local_c

// FUN_00906c60 @ 0x00906c60 (SporeApp(V2).c:802810) [vcall_this]
int FUN_00906c60(ushort *param_1, uint param_2, uint param_3, uint *param_4)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = param_3;
  uVar3 = param_2;
  *(uint *)(param_1 + 0x90) = param_2;
  iVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 4))
                    ((void *)(param_1 + 0x48), *(int *)(param_1 + 0x48),param_2,param_3,&param_2);
  *(uint *)(param_1 + 0x92) = param_2;
  if (iVar2 == -2) {
    if ((char)param_1[0xf2] != '\0') {
      return 6;
    }
    *param_4 = uVar3;
    return 0;
  }
  if (iVar2 == -1) {
    if ((char)param_1[0xf2] == '\0') {
      *param_4 = uVar3;
      return 0;
    }
    return 5;
  }
  if (iVar2 == 0xc) {
    iVar2 = FUN_00905990(1,(int)param_1,uVar3);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (*(int *)(param_1 + 0xf0) == 2) {
      return 0x23;
    }
    uVar3 = param_2;
    if (*(int *)(param_1 + 0xf0) == 3) {
      *param_4 = param_2;
      return 0;
    }
  }
  *(code **)(param_1 + 0x8c) = FUN_00903750;
  param_1[0x9c] = 1;
  param_1[0x9d] = 0;
  iVar2 = FUN_00903750(param_1,uVar3,uVar1,param_4);
  return iVar2;
}

// FUN_00906d60 @ 0x00906d60 (SporeApp(V2).c:802860)
int FUN_00906d60(int param_1, int param_2, undefined4 param_3, int *param_4)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = param_3;
  iVar2 = param_2;
  puVar1 = *(undefined4 **)(param_1 + 0x90);
  iVar4 = (*(code *)*puVar1)(puVar1,param_2,param_3,&param_2);
  while (0 < iVar4) {
    iVar4 = (*(code *)*puVar1)(puVar1,param_2,uVar3,&param_2);
  }
  if ((*(char *)(param_1 + 0x1e4) == '\0') && (iVar4 != 0)) {
    *param_4 = iVar2;
    return 0;
  }
  if (iVar4 == -2) {
    return 6;
  }
  if (iVar4 != -1) {
    if (iVar4 != 0) {
      iVar4 = FUN_00906030(param_1,(int)puVar1,iVar2,uVar3);
      return iVar4;
    }
    return 4;
  }
  return 5;
}

// FUN_00906e00 @ 0x00906e00 (SporeApp(V2).c:802894) [ci_lift, vcall_this]
undefined4 FUN_00906e00_ghidra(uint param_1, uint param_2, undefined4 param_3, uint *param_4)
{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  uVar4 = param_3;
  uVar2 = param_2;
  uVar3 = param_1;
  puVar1 = (undefined4 *)(param_1 + 0x90);
  *(code **)(param_1 + 0x118) = FUN_00906e00;
  *(uint *)(param_1 + 0x120) = param_2;
  param_1 = 0;
  iVar5 = (**(code **)*puVar1)((void *)(puVar1), (undefined4 *)*puVar1,param_2,param_3,&param_1);
  *(uint *)(uVar3 + 0x124) = param_1;
  while (iVar5 + 0xfU < 0x1f) {
    switch(iVar5 + 0xfU) {
    case 0: ;
      *(uint *)(uVar3 + 0x120) = param_1;
      return 4;
    case 0xb: ;
      iVar5 = FUN_009064c0(*(void **)(uVar3 + 0x90),uVar3,uVar2);
      break;
    case 0xd: ;
      iVar5 = FUN_009065e0(*(int *)(uVar3 + 0x90),uVar2,uVar3);
      break;
    case 0xf: ;
      uVar6 = param_1;
      if (*(int *)(uVar3 + 0x50) != 0) {
        FUN_00903bb0(uVar2);
        uVar6 = param_1;
      }
      goto LAB_00906eb9;
    case 0xfffffff1: ;
                    // WARNING: This code block may not be properly labeled as switch case
      if ((*(int *)(uVar3 + 0x50) != 0) && (FUN_00903bb0(uVar2), *(int *)(uVar3 + 0x1e0) == 2)) {
        return 0x23;
      }
      *param_4 = param_1;
      return 0;
    default: ;
      goto switchD_00906e67_caseD_fffffff2;
    case 0xfffffffe: ;
                    // WARNING: This code block may not be properly labeled as switch case
      if (*(char *)(uVar3 + 0x1e4) != '\0') {
        return 6;
      }
    case 0xfffffffc: ;
                    // WARNING: This code block may not be properly labeled as switch case
      *param_4 = uVar2;
      return 0;
    case 0xffffffff: ;
                    // WARNING: This code block may not be properly labeled as switch case
      if (*(char *)(uVar3 + 0x1e4) != '\0') {
        return 5;
      }
      *param_4 = uVar2;
      return 0;
    }
    uVar6 = param_1;
    if (iVar5 == 0) {
      return 1;
    }
LAB_00906eb9: ;
    *(uint *)(uVar3 + 0x120) = uVar6;
    if (*(int *)(uVar3 + 0x1e0) == 2) {
      return 0x23;
    }
    if (*(int *)(uVar3 + 0x1e0) == 3) {
      *param_4 = uVar6;
      return 0;
    }
    param_1 = 0;
    iVar5 = (*(code *)**(undefined4 **)(uVar3 + 0x90))
                      ((void *)(uVar3 + 0x90), *(undefined4 **)(uVar3 + 0x90),uVar6,uVar4,&param_1);
    *(uint *)(uVar3 + 0x124) = param_1;
    uVar2 = uVar6;
  }
switchD_00906e67_caseD_fffffff2: ;
                    // WARNING: This code block may not be properly labeled as switch case
  return 9;
}

// FUN_00907000 @ 0x00907000 (SporeApp(V2).c:802983) [ci_lift, regvars]
int FUN_00907000_ghidra(void *this, int param_1, uint param_2, int param_3)
{
  undefined4 in_EAX;
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  
  iVar1 = FUN_00905bd0(param_1,param_2,unaff_EBX,(uint)this,in_EAX,param_3);
  if (iVar1 == 0) {
    if ((((char)unaff_EBX == '\0') &&
        ((*(int *)(param_3 + 0xc) - *(int *)(param_3 + 0x10) & 0xfffffffeU) != 0)) &&
       (psVar2 = (short *)(*(int *)(param_3 + 0xc) + -2), *psVar2 == 0x20)) {
      *(short **)(param_3 + 0xc) = psVar2;
    }
    if (*(int *)(param_3 + 0xc) == *(int *)(param_3 + 8)) {
      uVar3 = FUN_00904170();
      if ((char)uVar3 == '\0') {
        return 1;
      }
    }
    **(undefined2 **)(param_3 + 0xc) = 0;
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 2;
    iVar1 = 0;
  }
  return iVar1;
}

// FUN_00907070 @ 0x00907070 (SporeApp(V2).c:803014) [ci_lift, code_label]
undefined4 FUN_00907070_ghidra(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  extern uint LAB_009070d1();
  extern uint LAB_00907225();
  int *piVar1;
  undefined4 *puVar2;
  short sVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  short *psVar12;
  int iStack_c;
  
  puVar11 = (undefined4 *)param_2[0xf];
  puVar2 = puVar11 + param_2[0x11];
  while (puVar11 != puVar2) {
    puVar4 = (undefined4 *)*puVar11;
    puVar11 = puVar11 + 1;
    if (puVar4 != (undefined4 *)0x0) {
      psVar12 = (short *)*puVar4;
      do {
        if ((*(int *)(param_1 + 0x5c) == *(int *)(param_1 + 0x58)) &&
           (uVar10 = FUN_00904170(), (char)uVar10 == '\0')) {
          return 0;
        }
        **(short **)(param_1 + 0x5c) = *psVar12;
        *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 2;
        sVar3 = *psVar12;
        psVar12 = psVar12 + 1;
      } while (sVar3 != 0);
      puVar7 = *(ushort **)(param_1 + 0x60);
      *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x5c);
      if (puVar7 == (ushort *)0x0) {
        return 0;
      }
      iVar6 = FUN_00903dd0(puVar7,8);
      if (iVar6 == 0) {
        return 0;
      }
    }
  }
  piVar5 = (int *)param_2[10];
  piVar1 = piVar5 + param_2[0xc];
  while (piVar5 != piVar1) {
    while( true ) {
      iVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      if (iVar6 != 0) break;
      if (piVar5 == piVar1) goto LAB_009070d1;
    }
    if ((*(int *)(param_1 + 0x5c) == *(int *)(param_1 + 0x58)) &&
       (uVar10 = FUN_00904170(), (char)uVar10 == '\0')) {
      return 0;
    }
    **(undefined2 **)(param_1 + 0x5c) = 0;
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 2;
    iVar8 = FUN_00905410(param_1 + 0x50);
    if (iVar8 == 0) {
      return 0;
    }
    iVar8 = FUN_00903dd0((ushort *)(iVar8 + 2),0xc);
    if (iVar8 == 0) {
      return 0;
    }
    *(undefined1 *)(iVar8 + 8) = *(undefined1 *)(iVar6 + 8);
    if (*(int *)(iVar6 + 4) != 0) {
      *(undefined1 *)(iVar8 + 9) = *(undefined1 *)(iVar6 + 9);
      if (*(undefined4 **)(iVar6 + 4) == param_2 + 0x26) {
        *(int *)(iVar8 + 4) = param_1 + 0x98;
      }
      else {
        uVar10 = FUN_00903dd0((ushort *)**(undefined4 **)(iVar6 + 4),0);
        *(undefined4 *)(iVar8 + 4) = uVar10;
      }
    }
  }
LAB_009070d1: ;
  piVar5 = (int *)param_2[5];
  piVar1 = piVar5 + param_2[7];
  while (piVar5 != piVar1) {
    while( true ) {
      iVar6 = *piVar5;
      piVar5 = piVar5 + 1;
      if (iVar6 != 0) break;
      if (piVar5 == piVar1) goto LAB_00907225;
    }
    puVar7 = (ushort *)FUN_00905410(param_1 + 0x50);
    if (puVar7 == (ushort *)0x0) {
      return 0;
    }
    iVar8 = FUN_00903dd0(puVar7,0x18);
    if (iVar8 == 0) {
      return 0;
    }
    if (*(int *)(iVar6 + 0xc) != 0) {
      iVar9 = (*(code *)*param_3)(*(int *)(iVar6 + 0xc) * 0xc);
      *(int *)(iVar8 + 0x14) = iVar9;
      if (iVar9 == 0) {
        (*(code *)param_3[2])(iVar8);
        return 0;
      }
    }
    if (*(undefined4 **)(iVar6 + 8) != (undefined4 *)0x0) {
      uVar10 = FUN_00903dd0((ushort *)**(undefined4 **)(iVar6 + 8),0);
      *(undefined4 *)(iVar8 + 8) = uVar10;
    }
    uVar10 = *(undefined4 *)(iVar6 + 0xc);
    *(undefined4 *)(iVar8 + 0xc) = uVar10;
    *(undefined4 *)(iVar8 + 0x10) = uVar10;
    if (*(undefined4 **)(iVar6 + 4) != (undefined4 *)0x0) {
      uVar10 = FUN_00903dd0((ushort *)**(undefined4 **)(iVar6 + 4),0);
      *(undefined4 *)(iVar8 + 4) = uVar10;
    }
    iStack_c = 0;
    if (0 < *(int *)(iVar8 + 0xc)) {
      iVar9 = 0;
      do {
        uVar10 = FUN_00903dd0((ushort *)**(undefined4 **)(iVar9 + *(int *)(iVar6 + 0x14)),0);
        *(undefined4 *)(iVar9 + *(int *)(iVar8 + 0x14)) = uVar10;
        *(undefined1 *)(iVar9 + 4 + *(int *)(iVar8 + 0x14)) =
             *(undefined1 *)(iVar9 + 4 + *(int *)(iVar6 + 0x14));
        if (*(int *)(iVar9 + 8 + *(int *)(iVar6 + 0x14)) == 0) {
          *(undefined4 *)(iVar9 + 8 + *(int *)(iVar8 + 0x14)) = 0;
        }
        else {
          uVar10 = FUN_00905410(param_1 + 0x50);
          *(undefined4 *)(iVar9 + 8 + *(int *)(iVar8 + 0x14)) = uVar10;
          if (*(int *)(iVar9 + 8 + *(int *)(iVar8 + 0x14)) == 0) {
            return 0;
          }
        }
        iStack_c = iStack_c + 1;
        iVar9 = iVar9 + 0xc;
      } while (iStack_c < *(int *)(iVar8 + 0xc));
    }
  }
LAB_00907225: ;
  iVar6 = FUN_00906b10(param_2);
  if ((iVar6 != 0) && (iVar6 = FUN_00906b10(param_2 + 0x21), iVar6 != 0)) {
    *(undefined1 *)(param_1 + 0x83) = *(undefined1 *)((int)param_2 + 0x83);
    *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(param_2 + 0x20);
    *(undefined1 *)(param_1 + 0x81) = *(undefined1 *)((int)param_2 + 0x81);
    *(undefined1 *)(param_1 + 0x82) = *(undefined1 *)((int)param_2 + 0x82);
    *(undefined1 *)(param_1 + 0xa0) = *(undefined1 *)(param_2 + 0x28);
    *(undefined4 *)(param_1 + 0xa4) = param_2[0x29];
    *(undefined4 *)(param_1 + 0xa8) = param_2[0x2a];
    *(undefined4 *)(param_1 + 0xac) = param_2[0x2b];
    *(undefined4 *)(param_1 + 0xb4) = param_2[0x2d];
    *(undefined4 *)(param_1 + 0xb8) = param_2[0x2e];
    return 1;
  }
  return 0;
}

// FUN_00907420 @ 0x00907420 (SporeApp(V2).c:803174) [vcall_this]
int FUN_00907420(ushort *param_1, uint param_2, uint param_3, uint *param_4)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = param_3;
  uVar3 = param_2;
  iVar2 = (**(code **)(*(int *)(param_1 + 0x48) + 4))
                    ((void *)(param_1 + 0x48), *(int *)(param_1 + 0x48),param_2,param_3,&param_2);
  if (iVar2 == -2) {
    if ((char)param_1[0xf2] != '\0') {
      *(uint *)(param_1 + 0x90) = uVar3;
      return 6;
    }
  }
  else {
    if (iVar2 == -1) {
      if ((char)param_1[0xf2] == '\0') {
        *param_4 = uVar3;
        return 0;
      }
      *(uint *)(param_1 + 0x90) = uVar3;
      return 5;
    }
    if (((iVar2 != 0xe) || (uVar3 = param_2, param_2 != uVar1)) || ((char)param_1[0xf2] != '\0')) {
      *(code **)(param_1 + 0x8c) = FUN_00906c60;
      iVar2 = FUN_00906c60(param_1,uVar3,uVar1,param_4);
      return iVar2;
    }
  }
  *param_4 = uVar3;
  return 0;
}

// FUN_009074d0 @ 0x009074d0 (SporeApp(V2).c:803212) [ci_lift, code_label, frame, vcall_unknown_this]
int FUN_009074d0_ghidra(int param_1, uint param_2, undefined4 param_3, undefined4 *param_4, int *param_5)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00907968();
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  byte bVar5;
  size_t _Size;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  void *pvVar17;
  byte bVar18;
  undefined2 uVar19;
  short *psVar20;
  short *psVar21;
  short sVar22;
  undefined4 *puVar23;
  int iVar24;
  uint uVar25;
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
  
  iVar6 = param_1;
  iVar16 = *(int *)(param_1 + 0x164);
  param_1 = 0;
  local_1c = 0;
  local_18 = (undefined4 *)FUN_00903dd0((ushort *)*param_4,0);
  if (local_18 == (undefined4 *)0x0) {
    puVar7 = (ushort *)FUN_00905410(iVar16 + 0x50);
    if (puVar7 == (ushort *)0x0) {
      return 1;
    }
    local_18 = (undefined4 *)FUN_00903dd0(puVar7,0x18);
    if (local_18 == (undefined4 *)0x0) {
      return 1;
    }
    if ((*(char *)(iVar6 + 0xec) != '\0') && (iVar8 = FUN_00904be0(local_18), iVar8 == 0)) {
      return 1;
    }
  }
  iVar8 = local_18[3];
  iVar9 = (**(code **)(param_2 + 0x28))
                    (param_2,param_3,*(undefined4 *)(iVar6 + 0x17c),*(undefined4 *)(iVar6 + 0x188));
  iVar3 = *(int *)(iVar6 + 0x17c);
  if (iVar3 < iVar9 + iVar8) {
    iVar10 = iVar9 + iVar8 + 0x10;
    *(int *)(iVar6 + 0x17c) = iVar10;
    iVar10 = (**(code **)(iVar6 + 0x10))(*(undefined4 *)(iVar6 + 0x188),iVar10 * 0x10);
    if (iVar10 == 0) {
      return 1;
    }
    *(int *)(iVar6 + 0x188) = iVar10;
    if (iVar3 < iVar9) {
      (**(code **)(param_2 + 0x28))(param_2,param_3,iVar9,iVar10);
    }
  }
  iVar3 = *(int *)(iVar6 + 0x188);
  iStack_28 = 0;
  if (0 < iVar9) {
    iStack_14 = 0;
    param_1 = 0;
    do {
      iVar10 = *(int *)(iStack_14 + *(int *)(iVar6 + 0x188));
      (**(code **)(param_2 + 0x20))(param_2,*(undefined4 *)(iStack_14 + *(int *)(iVar6 + 0x188)));
      piVar11 = FUN_00906680(iVar6,param_2,iVar10);
      if (piVar11 == (int *)0x0) {
        return 1;
      }
      if (*(short *)(*piVar11 + -2) != 0) {
        if (param_2 == *(uint *)(iVar6 + 0x90)) {
          *(undefined4 *)(iVar6 + 0x120) =
               *(undefined4 *)(iStack_28 * 0x10 + *(int *)(iVar6 + 0x188));
        }
        return 8;
      }
      *(undefined2 *)(*piVar11 + -2) = 1;
      *(int *)(iVar3 + param_1 * 4) = *piVar11;
      iVar24 = param_1 + 1;
      iVar10 = *(int *)(iVar6 + 0x188) + iStack_14;
      if (*(char *)(iVar10 + 0xc) == '\0') {
        if (((char)piVar11[2] != '\0') && (iVar12 = 0, 0 < iVar8)) {
          piVar13 = (int *)local_18[5];
          do {
            if (piVar11 == (int *)*piVar13) break;
            iVar12 = iVar12 + 1;
            piVar13 = piVar13 + 3;
          } while (iVar12 < iVar8);
        }
        iVar10 = FUN_00907000(*(void **)(iVar10 + 4),iVar6,param_2,iVar6 + 0x1a0);
        if (iVar10 != 0) {
          return iVar10;
        }
        *(undefined4 *)(iVar3 + iVar24 * 4) = *(undefined4 *)(iVar6 + 0x1b0);
        *(undefined4 *)(iVar6 + 0x1b0) = *(undefined4 *)(iVar6 + 0x1ac);
      }
      else {
        iVar12 = FUN_009053b0(*(int *)(iVar10 + 4));
        iVar10 = 0;
        if (iVar12 != 0) {
          if ((*(int *)(iVar6 + 0x1ac) == *(int *)(iVar6 + 0x1a8)) &&
             (uVar14 = FUN_00904170(), (char)uVar14 == '\0')) {
            iVar10 = 0;
          }
          else {
            **(undefined2 **)(iVar6 + 0x1ac) = 0;
            *(int *)(iVar6 + 0x1ac) = *(int *)(iVar6 + 0x1ac) + 2;
            iVar10 = *(int *)(iVar6 + 0x1b0);
          }
        }
        *(int *)(iVar3 + iVar24 * 4) = iVar10;
        if (iVar10 == 0) {
          return 1;
        }
        *(undefined4 *)(iVar6 + 0x1b0) = *(undefined4 *)(iVar6 + 0x1ac);
      }
      if ((int *)piVar11[1] == (int *)0x0) {
        param_1 = param_1 + 2;
      }
      else if (*(char *)((int)piVar11 + 9) == '\0') {
        param_1 = param_1 + 2;
        local_1c = local_1c + 1;
        *(undefined2 *)(*piVar11 + -2) = 2;
      }
      else {
        iVar10 = FUN_009037a0((int *)piVar11[1],(int)piVar11,*(short **)(iVar3 + iVar24 * 4),param_5
                             );
        if (iVar10 != 0) {
          return iVar10;
        }
      }
      iStack_14 = iStack_14 + 0x10;
      iStack_28 = iStack_28 + 1;
    } while (iStack_28 < iVar9);
  }
  *(int *)(iVar6 + 0x180) = param_1;
  piVar11 = (int *)local_18[2];
  if ((piVar11 == (int *)0x0) || (*(short *)(*piVar11 + -2) == 0)) {
    *(undefined4 *)(iVar6 + 0x184) = 0xffffffff;
  }
  else {
    iVar9 = 0;
    if (0 < param_1) {
      do {
        if (*(int *)(iVar3 + iVar9 * 4) == *piVar11) {
          *(int *)(iVar6 + 0x184) = iVar9;
          break;
        }
        iVar9 = iVar9 + 2;
      } while (iVar9 < param_1);
    }
  }
  iStack_28 = 0;
  if (0 < iVar8) {
    iStack_14 = 0;
    do {
      piVar13 = (int *)(local_18[5] + iStack_14);
      piVar11 = (int *)*piVar13;
      if ((*(short *)(*piVar11 + -2) == 0) && ((short *)piVar13[2] != (short *)0x0)) {
        if ((int *)piVar11[1] == (int *)0x0) {
          uVar19 = 1;
        }
        else {
          if (*(char *)((int)piVar11 + 9) != '\0') {
            iVar9 = FUN_009037a0((int *)piVar11[1],(int)piVar11,(short *)piVar13[2],param_5);
            if (iVar9 != 0) {
              return iVar9;
            }
            goto LAB_009078ad;
          }
          local_1c = local_1c + 1;
          uVar19 = 2;
        }
        *(undefined2 *)(*piVar11 + -2) = uVar19;
        *(undefined4 *)(iVar3 + param_1 * 4) = *(undefined4 *)*piVar13;
        *(int *)(iVar3 + (param_1 + 1) * 4) = piVar13[2];
        param_1 = param_1 + 2;
      }
LAB_009078ad: ;
      iStack_14 = iStack_14 + 0xc;
      iStack_28 = iStack_28 + 1;
    } while (iStack_28 < iVar8);
  }
  *(undefined4 *)(iVar3 + param_1 * 4) = 0;
  iStack_28 = 0;
  if (local_1c == 0) {
joined_r0x00907c3f: ;
    for (; iStack_28 < param_1; iStack_28 = iStack_28 + 2) {
      *(undefined2 *)(*(int *)(iVar3 + iStack_28 * 4) + -2) = 0;
    }
    goto LAB_00907c55;
  }
  bVar18 = *(byte *)(iVar6 + 0x194);
  iVar8 = *(int *)(iVar6 + 400);
  iStack_14 = 1 << (bVar18 & 0x1f);
  if (local_1c * 2 >> (bVar18 & 0x1f) == 0) {
    if (iVar8 == 0) goto LAB_00907968;
  }
  else {
    do {
      bVar5 = bVar18 & 0x1f;
      bVar18 = bVar18 + 1;
    } while (local_1c >> bVar5 != 0);
    *(byte *)(iVar6 + 0x194) = bVar18;
    if (bVar18 < 3) {
      *(undefined1 *)(iVar6 + 0x194) = 3;
    }
    iStack_14 = 1 << (*(byte *)(iVar6 + 0x194) & 0x1f);
    iVar8 = (**(code **)(iVar6 + 0x10))(*(undefined4 *)(iVar6 + 0x18c),iStack_14 * 0xc);
    if (iVar8 == 0) {
      return 1;
    }
    *(int *)(iVar6 + 0x18c) = iVar8;
LAB_00907968: ;
    iVar8 = -1;
    if (iStack_14 != 0) {
      iVar9 = iStack_14 * 0xc;
      iVar10 = iStack_14;
      do {
        iVar10 = iVar10 + -1;
        iVar9 = iVar9 + -0xc;
        *(undefined4 *)(iVar9 + *(int *)(iVar6 + 0x18c)) = 0xffffffff;
      } while (iVar10 != 0);
    }
  }
  iVar8 = iVar8 + -1;
  *(int *)(iVar6 + 400) = iVar8;
  if (0 < param_1) {
    do {
      puVar7 = *(ushort **)(iVar3 + iStack_28 * 4);
      if (puVar7[-1] == 2) {
        local_20 = 0;
        puVar7[-1] = 0;
        iVar9 = FUN_00903dd0(puVar7,0);
        puVar23 = *(undefined4 **)(*(int *)(iVar9 + 4) + 4);
        if (puVar23 == (undefined4 *)0x0) {
          return 0x1b;
        }
        if (0 < (int)puVar23[5]) {
          iVar9 = 0;
          do {
            uVar1 = *(ushort *)(puVar23[4] + iVar9 * 2);
            if ((*(int *)(iVar6 + 0x1ac) == *(int *)(iVar6 + 0x1a8)) &&
               (uVar14 = FUN_00904170(), (char)uVar14 == '\0')) {
              return 1;
            }
            **(ushort **)(iVar6 + 0x1ac) = uVar1;
            *(int *)(iVar6 + 0x1ac) = *(int *)(iVar6 + 0x1ac) + 2;
            local_20 = local_20 * 0xf4243 ^ (uint)uVar1;
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)puVar23[5]);
        }
        do {
          uVar1 = *puVar7;
          puVar7 = puVar7 + 1;
        } while (uVar1 != 0x3a);
        do {
          uVar1 = *puVar7;
          if ((*(int *)(iVar6 + 0x1ac) == *(int *)(iVar6 + 0x1a8)) &&
             (uVar14 = FUN_00904170(), (char)uVar14 == '\0')) {
            return 1;
          }
          **(ushort **)(iVar6 + 0x1ac) = *puVar7;
          *(int *)(iVar6 + 0x1ac) = *(int *)(iVar6 + 0x1ac) + 2;
          uVar2 = *puVar7;
          local_20 = local_20 * 0xf4243 ^ (uint)uVar1;
          puVar7 = puVar7 + 1;
        } while (uVar2 != 0);
        iVar9 = *(int *)(iVar6 + 0x18c);
        uVar25 = iStack_14 - 1U & local_20;
        iVar24 = uVar25 * 0xc;
        bVar18 = 0;
        iVar10 = *(int *)(iVar24 + iVar9);
        while (iVar10 == iVar8) {
          if (local_20 == *(uint *)(iVar24 + 4 + iVar9)) {
            psVar20 = *(short **)(iVar6 + 0x1b0);
            sVar22 = *psVar20;
            psVar21 = *(short **)(iVar24 + 8 + iVar9);
            if (sVar22 == *psVar21) {
              iVar10 = (int)psVar21 - (int)psVar20;
              do {
                if (sVar22 == 0) {
                  return 8;
                }
                sVar22 = psVar20[1];
                psVar20 = psVar20 + 1;
              } while (sVar22 == *(short *)(iVar10 + (int)psVar20));
            }
            if (*psVar20 == 0) {
              return 8;
            }
          }
          if (bVar18 == 0) {
            bVar18 = (byte)((~(iStack_14 - 1U) & local_20) >> (*(char *)(iVar6 + 0x194) - 1U & 0x1f)
                           ) & (byte)(iStack_14 - 1U >> 2) | 1;
          }
          uVar15 = (uint)bVar18;
          if ((int)uVar25 < (int)uVar15) {
            iVar10 = iStack_14 - uVar15;
          }
          else {
            iVar10 = -uVar15;
          }
          uVar25 = uVar25 + iVar10;
          iVar24 = uVar25 * 0xc;
          iVar10 = *(int *)(iVar24 + *(int *)(iVar6 + 0x18c));
        }
        if (*(char *)(iVar6 + 0xed) != '\0') {
          *(undefined2 *)(*(int *)(iVar6 + 0x1ac) + -2) = *(undefined2 *)(iVar6 + 0x1d8);
          psVar20 = *(short **)*puVar23;
          do {
            if ((*(int *)(iVar6 + 0x1ac) == *(int *)(iVar6 + 0x1a8)) &&
               (uVar14 = FUN_00904170(), (char)uVar14 == '\0')) {
              return 1;
            }
            **(short **)(iVar6 + 0x1ac) = *psVar20;
            *(int *)(iVar6 + 0x1ac) = *(int *)(iVar6 + 0x1ac) + 2;
            sVar22 = *psVar20;
            psVar20 = psVar20 + 1;
          } while (sVar22 != 0);
        }
        uVar14 = *(undefined4 *)(iVar6 + 0x1b0);
        *(undefined4 *)(iVar6 + 0x1b0) = *(undefined4 *)(iVar6 + 0x1ac);
        *(undefined4 *)(iVar3 + iStack_28 * 4) = uVar14;
        iVar9 = uVar25 * 0xc;
        local_1c = local_1c + -1;
        *(int *)(iVar9 + *(int *)(iVar6 + 0x18c)) = iVar8;
        *(uint *)(*(int *)(iVar6 + 0x18c) + 4 + iVar9) = local_20;
        *(undefined4 *)(*(int *)(iVar6 + 0x18c) + 8 + iVar9) = uVar14;
        if (local_1c == 0) goto joined_r0x00907c3f;
      }
      else {
        puVar7[-1] = 0;
      }
      iStack_28 = iStack_28 + 2;
    } while (iStack_28 < param_1);
  }
LAB_00907c55: ;
  for (iVar8 = *param_5; iVar8 != 0; iVar8 = *(int *)(iVar8 + 4)) {
    *(undefined2 *)(**(int **)(iVar8 + 0xc) + -2) = 0;
  }
  if (*(char *)(iVar6 + 0xec) != '\0') {
    if (local_18[1] == 0) {
      puVar23 = *(undefined4 **)(iVar16 + 0x9c);
      if (puVar23 == (undefined4 *)0x0) {
        return 0;
      }
      psVar20 = (short *)*param_4;
    }
    else {
      puVar23 = *(undefined4 **)(local_18[1] + 4);
      if (puVar23 == (undefined4 *)0x0) {
        return 0x1b;
      }
      psVar20 = (short *)*param_4;
      do {
        sVar22 = *psVar20;
        psVar20 = psVar20 + 1;
      } while (sVar22 != 0x3a);
    }
    iVar16 = 0;
    param_1 = 0;
    if ((*(char *)(iVar6 + 0xed) != '\0') && (*(int *)*puVar23 != 0)) {
      psVar21 = *(short **)*puVar23;
      do {
        sVar22 = *psVar21;
        iVar16 = iVar16 + 1;
        psVar21 = psVar21 + 1;
        param_1 = iVar16;
      } while (sVar22 != 0);
    }
    param_4[1] = psVar20;
    param_4[4] = puVar23[5];
    param_4[2] = *(undefined4 *)*puVar23;
    param_4[5] = param_1;
    iVar16 = 0;
    do {
      psVar21 = psVar20 + iVar16;
      iVar16 = iVar16 + 1;
    } while (*psVar21 != 0);
    iVar8 = param_1 + iVar16 + puVar23[5];
    if ((int)puVar23[6] < iVar8) {
      iVar8 = iVar8 + 0x18;
      pvVar17 = (void *)(**(code **)(iVar6 + 0xc))(iVar8 * 2);
      if (pvVar17 == (void *)0x0) {
        return 1;
      }
      puVar23[6] = iVar8;
      memcpy(pvVar17,(void *)puVar23[4],puVar23[5] * 2);
      for (puVar4 = *(undefined4 **)(iVar6 + 0x16c); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)*puVar4) {
        if (puVar4[3] == puVar23[4]) {
          puVar4[3] = pvVar17;
        }
      }
      (**(code **)(iVar6 + 0x14))(puVar23[4]);
      puVar23[4] = pvVar17;
    }
    _Size = iVar16 * 2;
    pvVar17 = (void *)(puVar23[4] + puVar23[5] * 2);
    memcpy(pvVar17,psVar20,_Size);
    if (param_1 != 0) {
      if (*(short *)(iVar6 + 0x1d8) != 0) {
        *(short *)((int)pvVar17 + (_Size - 2)) = *(short *)(iVar6 + 0x1d8);
      }
      memcpy((void *)((int)pvVar17 + _Size),*(void **)*puVar23,param_1 * 2);
    }
    *param_4 = puVar23[4];
  }
  return 0;
}
#undef iStack_28
#undef local_20
#undef local_1c
#undef local_18
#undef iStack_14

// FUN_00907e10 @ 0x00907e10 (SporeApp(V2).c:803639) [vcall_this]
int FUN_00907e10(int param_1, uint param_2, uint param_3, uint *param_4)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = param_3;
  uVar3 = param_2;
  *(uint *)(param_1 + 0x120) = param_2;
  iVar5 = (*(code *)**(undefined4 **)(param_1 + 0x90))
                    ((void *)(param_1 + 0x90), *(undefined4 **)(param_1 + 0x90),param_2,param_3,&param_2);
  *(uint *)(param_1 + 0x124) = param_2;
  uVar1 = uVar3;
  uVar2 = param_2;
  while (param_2 = uVar2, 0 < iVar5) {
    if (iVar5 == 0xc) {
      iVar5 = FUN_00905990(0,param_1,uVar1);
      if (iVar5 != 0) {
        return iVar5;
      }
      if (*(int *)(param_1 + 0x1e0) != 2) {
        if (*(int *)(param_1 + 0x1e0) != 3) {
          *param_4 = param_2;
          *(code **)(param_1 + 0x118) = FUN_00906d60;
          iVar5 = FUN_00906d60(param_1,param_2,uVar4,(int *)param_4);
          return iVar5;
        }
        *param_4 = param_2;
        return 0;
      }
      return 0x23;
    }
    if (((iVar5 == 0xe) && (uVar2 == uVar4)) && (*(char *)(param_1 + 0x1e4) == '\0')) {
      *param_4 = uVar2;
      return 0;
    }
    *(uint *)(param_1 + 0x120) = uVar2;
    iVar5 = (*(code *)**(undefined4 **)(param_1 + 0x90))
                      ((void *)(param_1 + 0x90), *(undefined4 **)(param_1 + 0x90),uVar2,uVar4,&param_2);
    *(uint *)(param_1 + 0x124) = param_2;
    uVar1 = uVar2;
    uVar2 = param_2;
  }
  if ((*(char *)(param_1 + 0x1e4) == '\0') && (iVar5 != 0)) {
    *param_4 = uVar3;
    return 0;
  }
  if (iVar5 == -2) {
    return 6;
  }
  if (iVar5 != -1) {
    if (iVar5 != 0) {
      iVar5 = FUN_00906030(param_1,*(int *)(param_1 + 0x90),uVar3,uVar4);
      return iVar5;
    }
    return 4;
  }
  return 5;
}

// FUN_00907f70 @ 0x00907f70 (SporeApp(V2).c:803704)
void FUN_00907f70(ushort *param_1, uint param_2, uint param_3, uint *param_4)
{
  int iVar1;
  
  iVar1 = FUN_00904b40();
  if (iVar1 == 0) {
    *(code **)(param_1 + 0x8c) = FUN_00907420;
    FUN_00907420(param_1,param_2,param_3,param_4);
  }
  return;
}

// FUN_00908bb0 @ 0x00908bb0 (SporeApp(V2).c:804228)
int FUN_00908bb0(ushort *param_1, uint param_2, uint param_3, uint *param_4)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00907fb0(param_1,0,*(void **)(param_1 + 0x48),param_2,param_3,param_4,
                       (uint)((char)param_1[0xf2] == '\0'));
  if ((iVar1 == 0) && (uVar2 = FUN_009036b0((int)param_1), (char)uVar2 == '\0')) {
    return 1;
  }
  return iVar1;
}

// FUN_0090a400 @ 0x0090a400 (SporeApp(V2).c:805135) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0090a400_ghidra(ushort *param_1, void *param_2, void *param_3, uint *param_4)
{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = param_3;
  pvVar1 = param_2;
  iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x48))
                    ((void *)(param_1 + 0x48), *(undefined4 **)(param_1 + 0x48),param_2,param_3,&param_2);
  FUN_00908c00(param_1,*(undefined4 **)(param_1 + 0x48),pvVar1,pvVar2,iVar3,param_2,param_4,
               (uint)((char)param_1[0xf2] == '\0'));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0090a5e0 @ 0x0090a5e0 (SporeApp(V2).c:805153)
void FUN_0090a5e0(ushort *param_1, void *param_2, void *param_3, uint *param_4)
{
  int iVar1;
  
  iVar1 = FUN_00904b40();
  if (iVar1 == 0) {
    *(code **)(param_1 + 0x8c) = FUN_0090a400;
    FUN_0090a400(param_1,param_2,param_3,param_4);
  }
  return;
}

// FUN_0090a620 @ 0x0090a620 (SporeApp(V2).c:805168) [vcall_this]
int FUN_0090a620(ushort *param_1, void *param_2, void *param_3, uint *param_4)
{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  
  pvVar2 = param_3;
  pvVar4 = param_2;
  iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x48))
                    ((void *)(param_1 + 0x48), *(undefined4 **)(param_1 + 0x48),param_2,param_3,&param_2);
  pvVar1 = param_2;
  if (iVar3 < 1) {
    if (((char)param_1[0xf2] == '\0') && (iVar3 != 0)) {
      *param_4 = (uint)pvVar4;
      return 0;
    }
    if (iVar3 == -2) {
      return 6;
    }
    if (iVar3 == -1) {
      return 5;
    }
    if (iVar3 == 0) {
      return 4;
    }
  }
  else if (iVar3 == 0xe) {
    iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x48))
                      ((void *)(param_1 + 0x48), *(undefined4 **)(param_1 + 0x48),param_2,pvVar2,&param_2);
    pvVar4 = pvVar1;
  }
  *(code **)(param_1 + 0x8c) = FUN_0090a400;
  iVar3 = FUN_00908c00(param_1,*(undefined4 **)(param_1 + 0x48),pvVar4,pvVar2,iVar3,param_2,param_4,
                       (uint)((char)param_1[0xf2] == '\0'));
  return iVar3;
}

// FUN_0090a6f0 @ 0x0090a6f0 (SporeApp(V2).c:805209) [ci_lift, regvars]
void FUN_0090a6f0_ghidra(void)
{
  undefined4 uVar1;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  
  unaff_ESI[0x46] = FUN_0090a5e0;
  XmlGetUtf16InternalEncoding(unaff_ESI + 0x40);
  if (unaff_EDI == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00905410((int)(unaff_ESI + 0x68));
  }
  unaff_ESI[0x3a] = uVar1;
  unaff_ESI[0x5a] = 0;
  FUN_00916f70(unaff_ESI + 0x25,unaff_ESI + 0x24,(char *)0x0);
  unaff_ESI[6] = unaff_ESI[2];
  unaff_ESI[7] = unaff_ESI[2];
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[0xd] = 0;
  unaff_ESI[0xe] = 0;
  unaff_ESI[0xf] = 0;
  unaff_ESI[0x10] = 0;
  unaff_ESI[0x11] = 0;
  unaff_ESI[0x12] = 0;
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x14] = 0;
  unaff_ESI[0x15] = 0;
  unaff_ESI[0x16] = 0;
  unaff_ESI[0x17] = 0;
  unaff_ESI[0x18] = 0;
  unaff_ESI[0x19] = 0;
  unaff_ESI[0x1a] = 0;
  unaff_ESI[0x1b] = 0;
  unaff_ESI[0x1c] = 0;
  unaff_ESI[0x1e] = 0;
  unaff_ESI[0x20] = 0;
  unaff_ESI[0x21] = 0;
  unaff_ESI[0x22] = 0;
  unaff_ESI[0x23] = 0;
  unaff_ESI[9] = 0;
  unaff_ESI[10] = 0;
  unaff_ESI[0x56] = 0;
  unaff_ESI[0x57] = 0;
  unaff_ESI[0x4f] = 0;
  unaff_ESI[0x50] = 0;
  unaff_ESI[0x51] = 0;
  unaff_ESI[0x52] = 0;
  unaff_ESI[0x53] = 0;
  unaff_ESI[0x54] = 0;
  unaff_ESI[0x55] = 0;
  *(undefined1 *)(unaff_ESI + 0x58) = 0;
  *(undefined1 *)((int)unaff_ESI + 0x161) = 0;
  unaff_ESI[0x1d] = unaff_ESI;
  unaff_ESI[0x66] = 0;
  unaff_ESI[0x67] = 0;
  unaff_ESI[0x47] = 0;
  unaff_ESI[0x48] = 0;
  unaff_ESI[0x49] = 0;
  unaff_ESI[0x4a] = 0;
  unaff_ESI[0x4b] = 0;
  unaff_ESI[0x4e] = 0;
  unaff_ESI[0x5b] = 0;
  unaff_ESI[0x5d] = 0;
  unaff_ESI[0x60] = 0;
  unaff_ESI[0x3c] = 0;
  unaff_ESI[0x3f] = 0;
  unaff_ESI[0x3d] = 0;
  unaff_ESI[0x77] = 0;
  unaff_ESI[0x78] = 0;
  *(undefined1 *)(unaff_ESI + 0x7a) = 0;
  *(undefined1 *)((int)unaff_ESI + 0x1e9) = 0;
  unaff_ESI[0x7b] = 0;
  *(undefined1 *)(unaff_ESI + 0x4d) = 1;
  return;
}

// FUN_0090a870 @ 0x0090a870 (SporeApp(V2).c:805291) [ci_lift, regvars, vcall_unknown_this]
uint FUN_0090a870_ghidra(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint in_EAX;
  uint uVar5;
  
  if (*(int *)(param_1 + 0x1dc) == 0) {
    puVar4 = *(undefined4 **)(param_1 + 0x16c);
    while (puVar4 != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*puVar4;
      *puVar4 = *(undefined4 *)(param_1 + 0x170);
      iVar3 = puVar4[0xb];
      while (iVar3 != 0) {
        iVar2 = *(int *)(iVar3 + 4);
        *(int *)(iVar3 + 4) = *(int *)(param_1 + 0x178);
        *(int *)(param_1 + 0x178) = iVar3;
        iVar3 = iVar2;
      }
      puVar4[0xb] = 0;
      *(undefined4 **)(param_1 + 0x170) = puVar4;
      puVar4 = puVar1;
    }
    iVar3 = *(int *)(param_1 + 300);
    while (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 8);
      *(int *)(iVar3 + 8) = *(int *)(param_1 + 0x130);
      *(int *)(param_1 + 0x130) = iVar3;
      iVar3 = iVar2;
    }
    iVar3 = *(int *)(param_1 + 0x174);
    while (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 4);
      *(int *)(iVar3 + 4) = *(int *)(param_1 + 0x178);
      *(int *)(param_1 + 0x178) = iVar3;
      iVar3 = iVar2;
    }
    (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0xf0));
    if (*(code **)(param_1 + 0xfc) != (code *)0x0) {
      (**(code **)(param_1 + 0xfc))(*(undefined4 *)(param_1 + 0xf4));
    }
    FUN_009040f0((undefined4 *)(param_1 + 0x1a0));
    FUN_009040f0((undefined4 *)(param_1 + 0x1b8));
    FUN_0090a6f0();
    FUN_009050d0(param_1 + 0xc);
    uVar5 = FUN_00906890(param_1);
    return uVar5;
  }
  return in_EAX & 0xffffff00;
}

// FUN_0090a990 @ 0x0090a990 (SporeApp(V2).c:805347)
void FUN_0090a990(ushort *param_1, void *param_2, void *param_3, uint *param_4)
{
  int iVar1;
  
  iVar1 = FUN_00904b40();
  if (iVar1 == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xb2) + 0x83) = 1;
    if (*(int *)(param_1 + 0x8a) != 0) {
      *(code **)(param_1 + 0x8c) = FUN_00907e10;
      FUN_00907e10((int)param_1,(uint)param_2,(uint)param_3,param_4);
      return;
    }
    *(code **)(param_1 + 0x8c) = FUN_0090a620;
    FUN_0090a620(param_1,param_2,param_3,param_4);
  }
  return;
}

// FUN_0090a9f0 @ 0x0090a9f0 (SporeApp(V2).c:805368) [ci_lift, regvars, vcall_unknown_this]
void * FUN_0090a9f0_ghidra(int param_1, undefined2 *param_2, int param_3)
{
  code *pcVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 *in_EAX;
  void *pvVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined **ppuVar7;
  undefined4 *puVar8;
  
  pcVar1 = ((code *)malloc);
  if (in_EAX == (undefined4 *)0x0) {
    pvVar4 = malloc(0x1f0);
    pcVar3 = ((code *)realloc);
    pcVar2 = ((code *)free);
    if (pvVar4 == (void *)0x0) {
      return (void *)0x0;
    }
    puVar8 = (undefined4 *)((int)pvVar4 + 0xc);
    *puVar8 = pcVar1;
    *(code **)((int)pvVar4 + 0x10) = pcVar3;
    *(code **)((int)pvVar4 + 0x14) = pcVar2;
  }
  else {
    pvVar4 = (void *)(*(code *)*in_EAX)();
    if (pvVar4 == (void *)0x0) {
      return (void *)0x0;
    }
    puVar8 = (undefined4 *)((int)pvVar4 + 0xc);
    *puVar8 = *in_EAX;
    *(undefined4 *)((int)pvVar4 + 0x10) = in_EAX[1];
    *(undefined4 *)((int)pvVar4 + 0x14) = in_EAX[2];
  }
  pcVar1 = (code *)*puVar8;
  *(undefined4 *)((int)pvVar4 + 8) = 0;
  *(undefined4 *)((int)pvVar4 + 0x20) = 0;
  *(undefined4 *)((int)pvVar4 + 0x17c) = 0x10;
  iVar5 = (*pcVar1)(0x100);
  *(int *)((int)pvVar4 + 0x188) = iVar5;
  if (iVar5 == 0) {
    (**(code **)((int)pvVar4 + 0x14))(pvVar4);
    return (void *)0x0;
  }
  iVar5 = (*(code *)*puVar8)(0x800);
  *(int *)((int)pvVar4 + 0x2c) = iVar5;
  if (iVar5 == 0) {
    (**(code **)((int)pvVar4 + 0x14))(*(undefined4 *)((int)pvVar4 + 0x188));
    (**(code **)((int)pvVar4 + 0x14))(pvVar4);
    return (void *)0x0;
  }
  *(int *)((int)pvVar4 + 0x30) = iVar5 + 0x800;
  if (param_3 == 0) {
    puVar6 = FUN_00904fe0();
    *(undefined4 **)((int)pvVar4 + 0x164) = puVar6;
    if (puVar6 == (undefined4 *)0x0) {
      (**(code **)((int)pvVar4 + 0x14))(*(undefined4 *)((int)pvVar4 + 0x2c));
      (**(code **)((int)pvVar4 + 0x14))(*(undefined4 *)((int)pvVar4 + 0x188));
      (**(code **)((int)pvVar4 + 0x14))(pvVar4);
      return (void *)0x0;
    }
  }
  else {
    *(int *)((int)pvVar4 + 0x164) = param_3;
  }
  *(undefined4 *)((int)pvVar4 + 0x178) = 0;
  *(undefined4 *)((int)pvVar4 + 0x170) = 0;
  *(undefined4 *)((int)pvVar4 + 0x130) = 0;
  *(undefined4 *)((int)pvVar4 + 0x1d4) = 0;
  *(undefined4 *)((int)pvVar4 + 0x1d0) = 0;
  *(undefined4 *)((int)pvVar4 + 0x7c) = 0;
  *(undefined4 *)((int)pvVar4 + 0xf8) = 0;
  *(undefined1 *)((int)pvVar4 + 0xec) = 0;
  *(undefined1 *)((int)pvVar4 + 0xed) = 0;
  *(undefined4 *)((int)pvVar4 + 0x18c) = 0;
  *(undefined4 *)((int)pvVar4 + 400) = 0;
  *(undefined1 *)((int)pvVar4 + 0x194) = 0;
  *(undefined2 *)((int)pvVar4 + 0x1d8) = 0x21;
  *(undefined4 **)((int)pvVar4 + 0x1b4) = puVar8;
  *(undefined4 *)((int)pvVar4 + 0x1a0) = 0;
  *(undefined4 *)((int)pvVar4 + 0x1a4) = 0;
  *(undefined4 *)((int)pvVar4 + 0x1b0) = 0;
  *(undefined4 *)((int)pvVar4 + 0x1ac) = 0;
  *(undefined4 *)((int)pvVar4 + 0x1a8) = 0;
  *(undefined4 **)((int)pvVar4 + 0x1cc) = puVar8;
  *(undefined4 *)((int)pvVar4 + 0x1b8) = 0;
  *(undefined4 *)((int)pvVar4 + 0x1bc) = 0;
  *(undefined4 *)((int)pvVar4 + 0x1c8) = 0;
  *(undefined4 *)((int)pvVar4 + 0x1c4) = 0;
  *(undefined4 *)((int)pvVar4 + 0x1c0) = 0;
  FUN_0090a6f0();
  if ((param_1 != 0) && (*(int *)((int)pvVar4 + 0xe8) == 0)) {
    sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ((int)pvVar4);
    return (void *)0x0;
  }
  if (param_2 == (undefined2 *)0x0) {
    ppuVar7 = FUN_00916f00();
    *(undefined ***)((int)pvVar4 + 0xe4) = ppuVar7;
    return pvVar4;
  }
  *(undefined1 *)((int)pvVar4 + 0xec) = 1;
  ppuVar7 = FUN_009170c0();
  *(undefined ***)((int)pvVar4 + 0xe4) = ppuVar7;
  *(undefined2 *)((int)pvVar4 + 0x1d8) = *param_2;
  return pvVar4;
}

// FUN_0090ac10 @ 0x0090ac10 (SporeApp(V2).c:805479) [frame]
int * FUN_0090ac10(int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x68);
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
#define local_68 GHIDRA_FARR(undefined2, [2], 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_60 = param_1[0xf];
  local_64 = param_1[0xe];
  local_58 = param_1[0x11];
  local_5c = param_1[0x10];
  local_50 = param_1[0x13];
  local_54 = param_1[0x12];
  local_48 = param_1[0x17];
  local_4c = param_1[0x14];
  local_40 = param_1[0x19];
  local_44 = param_1[0x18];
  local_38 = param_1[0x1b];
  iVar6 = param_1[0xd];
  iVar2 = *param_1;
  local_3c = param_1[0x1a];
  local_30 = param_1[0x1e];
  local_34 = param_1[0x1c];
  local_28 = param_1[0x20];
  local_2c = param_1[0x1f];
  local_20 = param_1[0x22];
  local_24 = param_1[0x21];
  local_18 = param_1[0x56];
  local_1c = param_1[0x23];
  iVar3 = param_1[0x4d];
  local_14 = param_1[1];
  local_c = param_1[0x7b];
  local_10 = (int *)param_1[0x1d];
  local_4 = (undefined4 *)param_1[0x59];
  uVar1 = *(undefined1 *)((int)param_1 + 0xed);
  puVar4 = (undefined4 *)0x0;
  if (param_2 == 0) {
    puVar4 = local_4;
  }
  local_8 = param_1[0x45];
  if ((char)param_1[0x3b] == '\0') {
    puVar8 = (undefined2 *)0x0;
  }
  else {
    local_68[0] = (undefined2)param_1[0x76];
    puVar8 = local_68;
  }
  piVar5 = FUN_0090a9f0(param_3,puVar8,(int)puVar4);
  if (piVar5 != (int *)0x0) {
    piVar5[0xe] = local_64;
    piVar5[0xf] = local_60;
    piVar5[0x10] = local_5c;
    piVar5[0x11] = local_58;
    piVar5[0x12] = local_54;
    piVar5[0x13] = local_50;
    piVar5[0x14] = local_4c;
    piVar5[0x17] = local_48;
    piVar5[0x18] = local_44;
    piVar5[0x19] = local_40;
    piVar5[0x1a] = local_3c;
    piVar5[0x1b] = local_38;
    piVar5[0x1c] = local_34;
    piVar5[0x1e] = local_30;
    piVar5[0x1f] = local_2c;
    piVar5[0x20] = local_28;
    piVar5[0x21] = local_24;
    piVar5[0xd] = iVar6;
    piVar5[0x22] = local_20;
    piVar5[0x23] = local_1c;
    piVar5[0x56] = local_18;
    *piVar5 = iVar2;
    if (iVar2 == local_14) {
      piVar5[1] = iVar2;
    }
    else {
      piVar5[1] = (int)piVar5;
    }
    if (local_10 != param_1) {
      piVar5[0x1d] = (int)local_10;
    }
    piVar5[0x77] = (int)param_1;
    *(char *)(piVar5 + 0x4d) = (char)iVar3;
    *(undefined1 *)((int)piVar5 + 0xed) = uVar1;
    piVar5[0x7b] = local_c;
    piVar5[0x45] = local_8;
    if (param_2 == 0) {
      *(undefined1 *)(piVar5 + 0x7a) = 1;
      FUN_0090c510(piVar5 + 0x40);
      piVar5[0x46] = (int)FUN_0090a990;
      return piVar5;
    }
    iVar6 = FUN_00907070(piVar5[0x59],local_4,piVar5 + 3);
    if (iVar6 != 0) {
      uVar7 = FUN_00906890((int)piVar5);
      if ((char)uVar7 != '\0') {
        piVar5[0x46] = (int)FUN_00907f70;
        return piVar5;
      }
    }
    sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ((int)piVar5);
  }
  return (int *)0x0;
}
#undef local_68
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
#undef local_c
#undef local_8
#undef local_4
