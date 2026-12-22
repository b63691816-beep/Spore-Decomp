/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_010fbb80 @ 0x010fbb80 (SporeApp(V2).c:2069027)
void FUN_010fbb80(void *this, int param_1, int *param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar6 = param_2[1];
  uVar1 = *(int *)((int)this + 4) + iVar6;
  iVar3 = *(int *)((int)this + 4) - param_1;
  uVar4 = *(uint *)((int)this + 8) & 0x3fffffff;
  if ((int)uVar4 < (int)uVar1) {
    uVar4 = uVar4 * 2;
    if ((int)uVar4 <= (int)uVar1) {
      uVar4 = uVar1;
    }
    FUN_0107f4a0(this,uVar4,4);
  }
  iVar2 = *(int *)this;
  iVar5 = iVar2 + (iVar6 + param_1) * 4;
  if (-1 < iVar3 + -1) {
    puVar7 = (undefined4 *)(iVar5 + (iVar3 + -1) * 4);
    do {
      *puVar7 = *(undefined4 *)(((iVar2 + param_1 * 4) - iVar5) + (int)puVar7);
      puVar7 = puVar7 + -1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = *param_2;
  iVar5 = *(int *)this + param_1 * 4;
  if (iVar6 + -1 < 0) {
    *(uint *)((int)this + 4) = uVar1;
    return;
  }
  puVar7 = (undefined4 *)(iVar5 + (iVar6 + -1) * 4);
  do {
    *puVar7 = *(undefined4 *)((iVar3 - iVar5) + (int)puVar7);
    puVar7 = puVar7 + -1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  *(uint *)((int)this + 4) = uVar1;
  return;
}

// FUN_010fbc50 @ 0x010fbc50 (SporeApp(V2).c:2069077) [ci_lift, unknown_ret]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 FUN_010fbc50_ghidra(int *param_1, undefined4 *param_2)
{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  LPVOID this;
  
  puVar4 = (undefined4 *)
           ((*(int *)(*param_1 + -4 + param_1[1] * 4) - (uint)*(ushort *)(param_1 + 5)) + param_1[4]
           );
  if (param_2 != puVar4) {
    memCpy(param_2,puVar4,(uint)*(ushort *)(param_1 + 5));
    uVar2 = *(ushort *)((int)param_2 + 0xe);
    *(undefined4 **)(*(int *)(param_2[5] + 0x24) + (uint)*(ushort *)(param_2 + 3) * 8) = param_2;
    *(undefined4 **)(*(int *)(param_2[6] + 0x24) + (uint)uVar2 * 8) = param_2;
  }
  piVar1 = param_1 + 4;
  *piVar1 = *piVar1 - (uint)*(ushort *)(param_1 + 5);
  if (*piVar1 == 0) {
    iVar3 = param_1[1];
    puVar4 = *(undefined4 **)(*param_1 + -4 + iVar3 * 4);
    param_1[1] = iVar3 + -1;
    if ((-1 < param_1[2]) && ((iVar3 < 1 || (iVar3 * 2 < (int)(param_1[2] & 0x3fffffffU))))) {
      FUN_0107f5d0(param_1,4,param_1 + 3,1);
    }
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,puVar4,(uint)*(ushort *)((int)param_1 + 0x16),0x24);
    param_1[4] = (uint)*(ushort *)((int)param_1 + 0x16);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010fbd10 @ 0x010fbd10 (SporeApp(V2).c:2069113)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 * FUN_010fbd10(int *param_1, undefined4 *param_2)
{
  ushort uVar1;
  LPVOID this;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_1[4] == (uint)*(ushort *)((int)param_1 + 0x16)) {
    this = TlsGetValue(DAT_016e4174);
    uVar2 = allocateChunk(this,(uint)*(ushort *)((int)param_1 + 0x16),0x24);
    if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
      reserveMore(param_1,4);
    }
    *(undefined4 *)(*param_1 + param_1[1] * 4) = uVar2;
    param_1[1] = param_1[1] + 1;
    param_1[4] = 0;
  }
  puVar3 = (undefined4 *)(*(int *)(*param_1 + -4 + param_1[1] * 4) + param_1[4]);
  param_1[4] = param_1[4] + (uint)*(ushort *)(param_1 + 5);
  memCpy(puVar3,param_2,(uint)*(ushort *)(param_1 + 5));
  uVar1 = *(ushort *)((int)puVar3 + 0xe);
  *(undefined4 **)(*(int *)(puVar3[5] + 0x24) + (uint)*(ushort *)(puVar3 + 3) * 8) = puVar3;
  *(undefined4 **)(*(int *)(puVar3[6] + 0x24) + (uint)uVar1 * 8) = puVar3;
  return puVar3;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010fbdb0 @ 0x010fbdb0 (SporeApp(V2).c:2069142) [ci_lift, frame, vcall_unknown_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined1 * FUN_010fbdb0_ghidra(int *param_1, int param_2, int param_3, int param_4, int *param_5, undefined4 param_6)
{
  GHIDRA_FRAME(0x60);
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  LPVOID this;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  iVar4 = *param_5;
  if (param_1[4] == (uint)*(ushort *)((int)param_1 + 0x16)) {
    this = TlsGetValue(DAT_016e4174);
    uVar5 = allocateChunk(this,(uint)*(ushort *)((int)param_1 + 0x16),0x24);
    if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
      reserveMore(param_1,4);
    }
    *(undefined4 *)(*param_1 + param_1[1] * 4) = uVar5;
    param_1[1] = param_1[1] + 1;
    param_1[4] = 0;
  }
  puVar7 = (undefined1 *)(*(int *)(*param_1 + -4 + param_1[1] * 4) + param_1[4]);
  param_1[4] = (uint)*(ushort *)(param_1 + 5) + param_1[4];
  *(undefined4 *)(puVar7 + 0x10) = param_6;
  *(int *)(puVar7 + 0x14) = param_2;
  *(int *)(puVar7 + 0x18) = param_3;
  *(undefined2 *)(puVar7 + 0xc) = *(undefined2 *)(param_2 + 0x28);
  *(undefined2 *)(puVar7 + 0xe) = *(undefined2 *)(param_3 + 0x28);
  if (*(uint *)(param_2 + 0x28) == (*(uint *)(param_2 + 0x2c) & 0x3fffffff)) {
    reserveMore((undefined4 *)(param_2 + 0x24),8);
  }
  puVar1 = (undefined4 *)(*(int *)(param_2 + 0x24) + *(int *)(param_2 + 0x28) * 8);
  *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
  if (*(uint *)(param_3 + 0x28) == (*(uint *)(param_3 + 0x2c) & 0x3fffffff)) {
    reserveMore((undefined4 *)(param_3 + 0x24),8);
  }
  puVar2 = (undefined4 *)(*(int *)(param_3 + 0x24) + *(int *)(param_3 + 0x28) * 8);
  *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) + 1;
  *puVar1 = puVar7;
  *puVar2 = puVar7;
  puVar1[1] = param_3;
  puVar2[1] = param_2;
  local_54 = *(undefined4 *)(puVar7 + 0x10);
  local_58 = param_5;
  local_60 = param_2;
  local_5c = param_3;
  hkTransform_setMulInverseMul(local_50,*(float **)(param_2 + 8),*(float **)(param_3 + 8));
  cVar3 = *(char *)((uint)*(ushort *)(param_3 + 0x1a) + (uint)*(ushort *)(param_2 + 0x1a) * 8 +
                    0x19d4 + *param_5);
  puVar7[8] = cVar3;
  param_5[10] = cVar3 * 0x3c + 0x1a14 + *param_5;
  puVar7[1] = (char)param_4;
  if (*(int *)(param_4 * 0x34 + 0x16b8 + iVar4) == 0) {
    *puVar7 = 2;
    puVar6 = puVar7 + 0x20;
  }
  else {
    *puVar7 = 4;
    *(undefined4 *)(puVar7 + 0x1c) = 0xbf800000;
    *(undefined4 *)(puVar7 + 0x2c) = 0;
    *(undefined4 *)(puVar7 + 0x28) = 0;
    *(undefined4 *)(puVar7 + 0x24) = 0;
    *(undefined4 *)(puVar7 + 0x20) = 0;
    puVar6 = puVar7 + 0x30;
  }
  (**(code **)((uint)(byte)puVar7[1] * 0x34 + 0x1694 + iVar4))(&local_60,puVar7,puVar6);
  puVar7[3] = (char)param_1[5];
  return puVar7;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010fbf80 @ 0x010fbf80 (SporeApp(V2).c:2069222) [ci_lift, vcall_unknown_this]
void FUN_010fbf80_ghidra(int *param_1, char *param_2, int param_3)
{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  ushort *local_8;
  int local_4;
  
  cVar1 = *param_2;
  if (cVar1 != '\x02') {
    if (cVar1 == '\x04') {
      (**(code **)((uint)(byte)param_2[1] * 0x34 + 0x1698 + param_3))
                (param_2,param_2 + 0x30,*(undefined4 *)(param_2 + 0x10));
      goto LAB_010fbfc0;
    }
    if (cVar1 != '\x06') goto LAB_010fbfc0;
  }
  (**(code **)((uint)(byte)param_2[1] * 0x34 + 0x1698 + param_3))
            (param_2,param_2 + 0x20,*(undefined4 *)(param_2 + 0x10));
LAB_010fbfc0: ;
  local_8 = (ushort *)(param_2 + 0xc);
  piVar6 = (int *)(param_2 + 0x14);
  local_4 = 2;
  do {
    iVar3 = *piVar6;
    uVar2 = *local_8;
    uVar5 = (uint)uVar2;
    iVar4 = *(int *)(iVar3 + 0x24);
    iVar7 = *(int *)(iVar3 + 0x28) + -1;
    *(int *)(iVar3 + 0x28) = iVar7;
    *(undefined4 *)(iVar4 + uVar5 * 8) = *(undefined4 *)(iVar4 + iVar7 * 8);
    *(undefined4 *)(iVar4 + 4 + uVar5 * 8) = *(undefined4 *)(iVar4 + 4 + iVar7 * 8);
    if ((int)uVar5 < *(int *)(iVar3 + 0x28)) {
      iVar4 = *(int *)(*(int *)(iVar3 + 0x24) + uVar5 * 8);
      *(ushort *)(iVar4 + 0xc + (uint)(*(int *)(iVar4 + 0x14) != iVar3) * 2) = uVar2;
    }
    if (*(int *)(iVar3 + 0x28) * 2 + 8 <= (int)(*(uint *)(iVar3 + 0x2c) & 0x3fffffff)) {
      FUN_0107f5d0((int *)(iVar3 + 0x24),8,(undefined4 *)0x0,0);
    }
    local_8 = local_8 + 1;
    piVar6 = piVar6 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  FUN_010fbc50(param_1,(undefined4 *)param_2);
  return;
}

// FUN_010fc090 @ 0x010fc090 (SporeApp(V2).c:2069276)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010fc090(int *param_1, int *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  LPVOID this;
  
  if (param_1[4] != (uint)*(ushort *)((int)param_1 + 0x16)) {
    do {
      if (param_2[1] == 0) break;
      FUN_010fbd10(param_1,(undefined4 *)
                           ((*(int *)(*param_2 + -4 + param_2[1] * 4) -
                            (uint)*(ushort *)(param_2 + 5)) + param_2[4]));
      iVar1 = param_2[4];
      param_2[4] = iVar1 - (uint)*(ushort *)(param_2 + 5);
      if (iVar1 - (uint)*(ushort *)(param_2 + 5) == 0) {
        iVar1 = param_2[1];
        puVar2 = *(undefined4 **)(*param_2 + -4 + iVar1 * 4);
        param_2[1] = iVar1 + -1;
        if ((-1 < param_2[2]) && ((iVar1 < 1 || (iVar1 * 2 < (int)(param_2[2] & 0x3fffffffU))))) {
          FUN_0107f5d0(param_2,4,param_2 + 3,1);
        }
        this = TlsGetValue(DAT_016e4174);
        hkThreadMemory_deallocateChunk(this,puVar2,(uint)*(ushort *)((int)param_2 + 0x16),0x24);
        param_2[4] = (uint)*(ushort *)((int)param_2 + 0x16);
      }
    } while (param_1[4] != (uint)*(ushort *)((int)param_1 + 0x16));
  }
  if (param_2[1] != 0) {
    FUN_010fbb80(param_1,param_1[1],param_2);
    param_1[4] = param_2[4];
    param_2[1] = 0;
    param_2[4] = (uint)*(ushort *)((int)param_1 + 0x16);
  }
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010fc180 @ 0x010fc180 (SporeApp(V2).c:2069315) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_010fc180_ghidra(char *param_1, int *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x170);
  char cVar1;
  float *pfVar2;
  float *pfVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  LPVOID pvVar7;
  LPVOID pvVar8;
  undefined4 *puVar9;
#define local_170 GHIDRA_FVAR(undefined4 *, 0x170)
#define local_16c GHIDRA_FVAR(undefined4 *, 0x16c)
#define local_168 GHIDRA_FVAR(int *, 0x168)
#define local_164 GHIDRA_FVAR(undefined4, 0x164)
#define local_160 GHIDRA_FARR(undefined1, [64], 0x160)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define local_fc GHIDRA_FVAR(undefined4 *, 0xfc)
#define local_f8 GHIDRA_FVAR(int *, 0xf8)
#define local_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_f0 GHIDRA_FARR(undefined1, [64], 0xf0)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(float *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(float *, 0x98)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_90 GHIDRA_FARR(float, [16], 0x90)
#define local_50 GHIDRA_FARR(float, [19], 0x50)
  
  cVar1 = *param_1;
  if (cVar1 == '\x02') {
    local_170 = *(undefined4 **)(param_1 + 0x14);
    local_16c = *(undefined4 **)(param_1 + 0x18);
    local_164 = *(undefined4 *)(param_1 + 0x10);
    local_168 = param_2;
    pfVar2 = (float *)local_170[2];
    pfVar3 = *(float **)((int)local_16c + 8);
    fVar6 = (float)param_2[6] * pfVar2[0x17];
    fVar5 = (float)param_2[6] * pfVar3[0x17];
    local_110 = (pfVar3[0x14] - pfVar3[0x10]) * fVar5 + (pfVar2[0x10] - pfVar2[0x14]) * fVar6;
    local_10c = (pfVar3[0x15] - pfVar3[0x11]) * fVar5 + (pfVar2[0x11] - pfVar2[0x15]) * fVar6;
    local_108 = (pfVar3[0x16] - pfVar3[0x12]) * fVar5 + (pfVar2[0x12] - pfVar2[0x16]) * fVar6;
    local_104 = pfVar2[0x28] * pfVar2[0x27] * fVar6 + pfVar3[0x28] * pfVar3[0x27] * fVar5;
    hkTransform_setMulInverseMul(local_160,pfVar2,pfVar3);
    (**(code **)((uint)(byte)param_1[1] * 0x34 + 0x16bc + *param_2))
              (&local_170,param_1,param_1 + 0x20,0,param_3);
  }
  else {
    if (cVar1 != '\x04') {
      if (cVar1 != '\x06') {
        return;
      }
      (**(code **)(**(int **)(param_1 + 4) + 0x14))
                ((void *)(*(int *)(param_1 + 4)), *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),param_2,param_3);
      return;
    }
    local_170 = *(undefined4 **)(param_1 + 0x14);
    pfVar2 = (float *)local_170[2];
    local_16c = *(undefined4 **)(param_1 + 0x18);
    pfVar3 = (float *)local_16c[2];
    local_164 = *(undefined4 *)(param_1 + 0x10);
    local_168 = param_2;
    fVar6 = (float)param_2[6] * pfVar2[0x17];
    fVar5 = (float)param_2[6] * pfVar3[0x17];
    local_110 = (pfVar3[0x14] - pfVar3[0x10]) * fVar5 + (pfVar2[0x10] - pfVar2[0x14]) * fVar6;
    local_10c = (pfVar3[0x15] - pfVar3[0x11]) * fVar5 + fVar6 * (pfVar2[0x11] - pfVar2[0x15]);
    local_108 = (pfVar3[0x16] - pfVar3[0x12]) * fVar5 + fVar6 * (pfVar2[0x12] - pfVar2[0x16]);
    local_104 = pfVar2[0x28] * pfVar2[0x27] * fVar6 + pfVar3[0x28] * pfVar3[0x27] * fVar5;
    if (*(float *)(param_1 + 0x1c) != (float)param_2[4]) {
      if (*(char *)(param_2[10] + 0x10) == '\0') {
        local_120 = -3.40282e+38;
        *(int *)(param_1 + 0x1c) = param_2[5];
        param_1[0x2c] = '\0';
        param_1[0x2d] = '\0';
        param_1[0x2e] = '\0';
        param_1[0x2f] = '\0';
        param_1[0x28] = '\0';
        param_1[0x29] = '\0';
        param_1[0x2a] = '\0';
        param_1[0x2b] = '\0';
        param_1[0x24] = '\0';
        param_1[0x25] = '\0';
        param_1[0x26] = '\0';
        param_1[0x27] = '\0';
        param_1[0x20] = '\0';
        param_1[0x21] = '\0';
        param_1[0x22] = '\0';
        param_1[0x23] = '\0';
        param_1[0x2c] = -0x12;
        param_1[0x2d] = -1;
        param_1[0x2e] = '\x7f';
        param_1[0x2f] = -1;
        goto LAB_010fc331;
      }
      pvVar7 = TlsGetValue(DAT_016e42a8);
      pvVar8 = TlsGetValue(DAT_016e42a4);
      if (pvVar8 < pvVar7) {
        puVar9 = TlsGetValue(DAT_016e42a4);
        *puVar9 = "TtrecalcT0";
        uVar4 = rdtsc();
        puVar9[1] = (int)uVar4;
        TlsSetValue(DAT_016e42a4,puVar9 + 3);
      }
      hkSweptTransformUtil_lerp2((float *)(local_170[2] + 0x40),(float)local_168[4],local_90);
      hkSweptTransformUtil_lerp2((float *)(local_16c[2] + 0x40),(float)local_168[4],local_50);
      local_f4 = local_164;
      local_100 = &local_b0;
      local_f8 = local_168;
      local_fc = &local_a0;
      local_ac = local_170[1];
      local_b0 = *local_170;
      local_9c = local_16c[1];
      local_a0 = *local_16c;
      local_94 = local_16c;
      local_98 = local_50;
      local_a4 = local_170;
      local_a8 = local_90;
      hkTransform_setMulInverseMul(local_f0,local_a8,local_98);
      (**(code **)((uint)(byte)param_1[1] * 0x34 + 0x16b8 + *param_2))
                (&local_100,param_1 + 0x30,param_1 + 0x20);
      pvVar7 = TlsGetValue(DAT_016e42a8);
      pvVar8 = TlsGetValue(DAT_016e42a4);
      if (pvVar8 < pvVar7) {
        puVar9 = TlsGetValue(DAT_016e42a4);
        *puVar9 = &DAT_0149cc24;
        uVar4 = rdtsc();
        puVar9[1] = (int)uVar4;
        TlsSetValue(DAT_016e42a4,puVar9 + 3);
      }
    }
    *(int *)(param_1 + 0x1c) = param_2[5];
    local_120 = *(float *)(param_1 + 0x2c) -
                (local_110 * *(float *)(param_1 + 0x20) +
                 local_10c * *(float *)(param_1 + 0x24) + local_108 * *(float *)(param_1 + 0x28) +
                local_104);
    if (local_120 < (float)param_2[2]) {
LAB_010fc331: ;
      hkTransform_setMulInverseMul(local_160,pfVar2,pfVar3);
      (**(code **)((uint)(byte)param_1[1] * 0x34 + 0x16bc + *param_2))
                (&local_170,param_1,param_1 + 0x30,param_1 + 0x20,param_3);
      return;
    }
    *(float *)(param_1 + 0x2c) = local_120;
    if (param_1[2] != '\0') {
      (**(code **)((uint)(byte)param_1[1] * 0x34 + 0x169c + *param_2))
                (param_1,param_1 + 0x30,*(undefined4 *)(param_1 + 0x10));
      return;
    }
  }
  return;
}
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_120
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_50
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// C_0O_EGCAPGAI_TtNarrowPhase_AA @ 0x010fc700 (SporeApp(V2).c:2069480) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e4178
#undef DAT_016e42a4
#define DAT_016e4178 (*(int *)GIMG(0x16e4178))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void C_0O_EGCAPGAI_TtNarrowPhase_AA_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x3298);
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  LPVOID pvVar12;
  LPVOID pvVar13;
  undefined4 *puVar14;
  int iVar15;
  char *pcVar16;
#define local_3294 GHIDRA_FVAR(int, 0x3294)
#define puStack_3230 GHIDRA_FVAR(undefined4 *, 0x3230)
#define puStack_322c GHIDRA_FVAR(undefined4 *, 0x322c)
#define piStack_3228 GHIDRA_FVAR(int *, 0x3228)
#define uStack_3224 GHIDRA_FVAR(undefined4, 0x3224)
#define auStack_3220 GHIDRA_FARR(undefined1, [64], 0x3220)
#define fStack_31e0 GHIDRA_FVAR(float, 0x31e0)
#define fStack_31d0 GHIDRA_FVAR(float, 0x31d0)
#define fStack_31cc GHIDRA_FVAR(float, 0x31cc)
#define fStack_31c8 GHIDRA_FVAR(float, 0x31c8)
#define fStack_31c4 GHIDRA_FVAR(float, 0x31c4)
#define iStack_31c0 GHIDRA_FVAR(int, 0x31c0)
#define iStack_31bc GHIDRA_FVAR(int, 0x31bc)
#define piStack_31b8 GHIDRA_FVAR(int *, 0x31b8)
#define uStack_31b4 GHIDRA_FVAR(undefined4, 0x31b4)
#define auStack_31b0 GHIDRA_FARR(undefined1, [80], 0x31b0)
#define fStack_3160 GHIDRA_FVAR(float, 0x3160)
#define fStack_315c GHIDRA_FVAR(float, 0x315c)
#define fStack_3158 GHIDRA_FVAR(float, 0x3158)
#define fStack_3154 GHIDRA_FVAR(float, 0x3154)
#define uStack_3150 GHIDRA_FVAR(undefined4, 0x3150)
#define uStack_314c GHIDRA_FVAR(undefined4, 0x314c)
#define pfStack_3148 GHIDRA_FVAR(float *, 0x3148)
#define puStack_3144 GHIDRA_FVAR(undefined4 *, 0x3144)
#define uStack_3140 GHIDRA_FVAR(undefined4, 0x3140)
#define uStack_313c GHIDRA_FVAR(undefined4, 0x313c)
#define pfStack_3138 GHIDRA_FVAR(float *, 0x3138)
#define puStack_3134 GHIDRA_FVAR(undefined4 *, 0x3134)
#define afStack_3130 GHIDRA_FARR(float, [16], 0x3130)
#define afStack_30f0 GHIDRA_FARR(float, [16], 0x30f0)
#define puStack_30b0 GHIDRA_FVAR(undefined4 *, 0x30b0)
#define puStack_30ac GHIDRA_FVAR(undefined4 *, 0x30ac)
#define piStack_30a8 GHIDRA_FVAR(int *, 0x30a8)
#define uStack_30a4 GHIDRA_FVAR(undefined4, 0x30a4)
#define auStack_30a0 GHIDRA_FARR(undefined1, [64], 0x30a0)
#define local_3060 GHIDRA_FARR(undefined1 *, [12], 0x3060)
#define local_3030 GHIDRA_FARR(undefined1, [12292], 0x3030)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x10fc710;
  iVar11 = param_1[1];
  iVar15 = 0;
  local_3294 = 0;
  local_2c = 0x7f7fffee;
  if (0 < iVar11) {
    do {
      pcVar16 = *(char **)(*param_1 + iVar15 * 4);
      iVar15 = iVar15 + 1;
      if (iVar15 == iVar11) {
        uVar9 = param_1[4];
      }
      else {
        uVar9 = (uint)*(ushort *)((int)param_1 + 0x16);
      }
      pcVar10 = pcVar16 + uVar9;
      for (; pcVar16 < pcVar10; pcVar16 = pcVar16 + (byte)pcVar16[3]) {
        uVar2 = *(undefined4 *)(pcVar16 + 0x14);
        uVar3 = *(undefined4 *)(pcVar16 + 0x18);
        local_3060[0] = local_3030;
        local_2c = 0x7f7fffee;
        local_20 = 0;
        cVar1 = *pcVar16;
        if (cVar1 == '\x02') {
          iStack_31c0 = *(int *)(pcVar16 + 0x14);
          iStack_31bc = *(int *)(pcVar16 + 0x18);
          uStack_31b4 = *(undefined4 *)(pcVar16 + 0x10);
          piStack_31b8 = param_2;
          pfVar4 = *(float **)(iStack_31c0 + 8);
          pfVar5 = *(float **)(iStack_31bc + 8);
          fVar8 = (float)param_2[6] * pfVar4[0x17];
          fVar7 = (float)param_2[6] * pfVar5[0x17];
          fStack_3160 = (pfVar5[0x14] - pfVar5[0x10]) * fVar7 +
                        (pfVar4[0x10] - pfVar4[0x14]) * fVar8;
          fStack_315c = (pfVar5[0x15] - pfVar5[0x11]) * fVar7 +
                        (pfVar4[0x11] - pfVar4[0x15]) * fVar8;
          fStack_3158 = (pfVar5[0x16] - pfVar5[0x12]) * fVar7 +
                        (pfVar4[0x12] - pfVar4[0x16]) * fVar8;
          fStack_3154 = pfVar4[0x28] * pfVar4[0x27] * fVar8 + pfVar5[0x28] * pfVar5[0x27] * fVar7;
          hkTransform_setMulInverseMul(auStack_31b0,pfVar4,pfVar5);
          (**(code **)((uint)(byte)pcVar16[1] * 0x34 + 0x16bc + *param_2))
                    (&iStack_31c0,pcVar16,pcVar16 + 0x20,0,local_3060);
        }
        else if (cVar1 == '\x04') {
          puStack_3230 = *(undefined4 **)(pcVar16 + 0x14);
          pfVar4 = (float *)puStack_3230[2];
          puStack_322c = *(undefined4 **)(pcVar16 + 0x18);
          pfVar5 = (float *)puStack_322c[2];
          uStack_3224 = *(undefined4 *)(pcVar16 + 0x10);
          piStack_3228 = param_2;
          fVar8 = (float)param_2[6] * pfVar4[0x17];
          fVar7 = (float)param_2[6] * pfVar5[0x17];
          fStack_31d0 = (pfVar5[0x14] - pfVar5[0x10]) * fVar7 +
                        (pfVar4[0x10] - pfVar4[0x14]) * fVar8;
          fStack_31cc = (pfVar5[0x15] - pfVar5[0x11]) * fVar7 +
                        (pfVar4[0x11] - pfVar4[0x15]) * fVar8;
          fStack_31c8 = (pfVar5[0x16] - pfVar5[0x12]) * fVar7 +
                        (pfVar4[0x12] - pfVar4[0x16]) * fVar8;
          fStack_31c4 = pfVar4[0x28] * pfVar4[0x27] * fVar8 + pfVar5[0x28] * pfVar5[0x27] * fVar7;
          if (*(float *)(pcVar16 + 0x1c) == (float)param_2[4]) {
LAB_010fcb55: ;
            *(int *)(pcVar16 + 0x1c) = param_2[5];
            fVar7 = *(float *)(pcVar16 + 0x2c) -
                    (fStack_31d0 * *(float *)(pcVar16 + 0x20) +
                     fStack_31cc * *(float *)(pcVar16 + 0x24) +
                     fStack_31c8 * *(float *)(pcVar16 + 0x28) + fStack_31c4);
            if ((float)param_2[2] <= fVar7) {
              *(float *)(pcVar16 + 0x2c) = fVar7;
              if (pcVar16[2] != '\0') {
                (**(code **)((uint)(byte)pcVar16[1] * 0x34 + 0x169c + *param_2))
                          (pcVar16,pcVar16 + 0x30,*(undefined4 *)(pcVar16 + 0x10));
              }
              local_3294 = local_3294 + 1;
              goto LAB_010fcd3c;
            }
          }
          else {
            if (*(char *)(param_2[10] + 0x10) != '\0') {
              pvVar12 = TlsGetValue(DAT_016e42a8);
              pvVar13 = TlsGetValue(DAT_016e42a4);
              if (pvVar13 < pvVar12) {
                puVar14 = TlsGetValue(DAT_016e42a4);
                *puVar14 = "TtrecalcT0";
                uVar6 = rdtsc();
                puVar14[1] = (int)uVar6;
                TlsSetValue(DAT_016e42a4,puVar14 + 3);
              }
              hkSweptTransformUtil_lerp2((float *)(puStack_3230[2] + 0x40),(float)piStack_3228[4],afStack_3130);
              hkSweptTransformUtil_lerp2((float *)(puStack_322c[2] + 0x40),(float)piStack_3228[4],afStack_30f0);
              uStack_30a4 = uStack_3224;
              puStack_30b0 = &uStack_3150;
              piStack_30a8 = piStack_3228;
              puStack_30ac = &uStack_3140;
              uStack_314c = puStack_3230[1];
              uStack_3150 = *puStack_3230;
              uStack_313c = puStack_322c[1];
              uStack_3140 = *puStack_322c;
              puStack_3134 = puStack_322c;
              pfStack_3138 = afStack_30f0;
              puStack_3144 = puStack_3230;
              pfStack_3148 = afStack_3130;
              hkTransform_setMulInverseMul(auStack_30a0,pfStack_3148,pfStack_3138);
              (**(code **)((uint)(byte)pcVar16[1] * 0x34 + 0x16b8 + *param_2))
                        (&puStack_30b0,pcVar16 + 0x30,pcVar16 + 0x20);
              pvVar12 = TlsGetValue(DAT_016e42a8);
              pvVar13 = TlsGetValue(DAT_016e42a4);
              if (pvVar13 < pvVar12) {
                puVar14 = TlsGetValue(DAT_016e42a4);
                *puVar14 = &DAT_0149cc24;
                uVar6 = rdtsc();
                puVar14[1] = (int)uVar6;
                TlsSetValue(DAT_016e42a4,puVar14 + 3);
              }
              goto LAB_010fcb55;
            }
            fVar7 = -3.40282e+38;
            *(int *)(pcVar16 + 0x1c) = param_2[5];
            pcVar16[0x2c] = '\0';
            pcVar16[0x2d] = '\0';
            pcVar16[0x2e] = '\0';
            pcVar16[0x2f] = '\0';
            pcVar16[0x28] = '\0';
            pcVar16[0x29] = '\0';
            pcVar16[0x2a] = '\0';
            pcVar16[0x2b] = '\0';
            pcVar16[0x24] = '\0';
            pcVar16[0x25] = '\0';
            pcVar16[0x26] = '\0';
            pcVar16[0x27] = '\0';
            pcVar16[0x20] = '\0';
            pcVar16[0x21] = '\0';
            pcVar16[0x22] = '\0';
            pcVar16[0x23] = '\0';
            pcVar16[0x2c] = -0x12;
            pcVar16[0x2d] = -1;
            pcVar16[0x2e] = '\x7f';
            pcVar16[0x2f] = -1;
          }
          fStack_31e0 = fVar7;
          hkTransform_setMulInverseMul(auStack_3220,pfVar4,pfVar5);
          (**(code **)((uint)(byte)pcVar16[1] * 0x34 + 0x16bc + *param_2))
                    (&puStack_3230,pcVar16,pcVar16 + 0x30,pcVar16 + 0x20,local_3060);
        }
        else if (cVar1 == '\x06') {
          (**(code **)(**(int **)(pcVar16 + 4) + 0x14))
                    ((void *)(*(int *)(pcVar16 + 4)), *(undefined4 *)(pcVar16 + 0x14),*(undefined4 *)(pcVar16 + 0x18),param_2,
                     local_3060);
        }
LAB_010fcd3c: ;
        iVar11 = *(int *)(DAT_016e4178 + 0x28) + *(int *)(DAT_016e4178 + 0x14);
        if ((*(int *)(DAT_016e4178 + 8) <= iVar11) || (*(int *)(DAT_016e4178 + 8) == iVar11)) {
          *(undefined4 *)(DAT_016e4178 + 4) = 1;
        }
        if (*(int *)(DAT_016e4178 + 4) == 1) {
          return;
        }
        if (local_3060[0] != local_3030) {
          (**(code **)(**(int **)(pcVar16 + 0x10) + 0x14))((void *)(*(int *)(pcVar16 + 0x10)), uVar2,uVar3,param_2,local_3060);
        }
      }
      iVar11 = param_1[1];
    } while (iVar15 < iVar11);
  }
  pvVar12 = TlsGetValue(DAT_016e42a8);
  pvVar13 = TlsGetValue(DAT_016e42a4);
  if (pvVar13 < pvVar12) {
    puVar14 = TlsGetValue(DAT_016e42a4);
    *puVar14 = "MinumTim";
    puVar14[1] = (float)local_3294;
    TlsSetValue(DAT_016e42a4,puVar14 + 2);
  }
  return;
}
#undef local_3294
#undef puStack_3230
#undef puStack_322c
#undef piStack_3228
#undef uStack_3224
#undef auStack_3220
#undef fStack_31e0
#undef fStack_31d0
#undef fStack_31cc
#undef fStack_31c8
#undef fStack_31c4
#undef iStack_31c0
#undef iStack_31bc
#undef piStack_31b8
#undef uStack_31b4
#undef auStack_31b0
#undef fStack_3160
#undef fStack_315c
#undef fStack_3158
#undef fStack_3154
#undef uStack_3150
#undef uStack_314c
#undef pfStack_3148
#undef puStack_3144
#undef uStack_3140
#undef uStack_313c
#undef pfStack_3138
#undef puStack_3134
#undef afStack_3130
#undef afStack_30f0
#undef puStack_30b0
#undef puStack_30ac
#undef piStack_30a8
#undef uStack_30a4
#undef auStack_30a0
#undef local_3060
#undef local_3030
#undef local_2c
#undef local_20
#undef uStack_14
#undef DAT_016e4178
#undef DAT_016e42a4
#define DAT_016e4178 (*(int * *)GIMG(0x16e4178))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// hkAgentMachineUtil_calc1nStatistics @ 0x010fce10 (SporeApp(V2).c:2069716) [vcall_this]
void hkAgentMachineUtil_calc1nStatistics(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  do {
    piVar1 = *(int **)(iVar3 + *param_1);
    iVar2 = *piVar1;
    piVar4 = piVar1 + 4;
    (**(code **)(*param_2 + 8))((void *)(param_2), "Sector",8,piVar1,iVar2 + 0x10,0x200);
    iVar3 = iVar3 + 4;
    do {
      switch((char)*piVar4) {
      case '\0': ;
      case '\x02': ;
      case '\x03': ;
      case '\x04': ;
      case '\x05': ;
        piVar4 = (int *)((int)piVar4 + (uint)*(byte *)((int)piVar4 + 3));
        break;
      case '\x01': ;
        return;
      case '\x06': ;
        (**(code **)(*param_2 + 0xc))((void *)(param_2), "Agent",8,piVar4[1]);
        piVar4 = (int *)((int)piVar4 + (uint)*(byte *)((int)piVar4 + 3));
      }
    } while (piVar4 < (int *)(iVar2 + 0x10 + (int)piVar1));
  } while( true );
}

// calcNnStatistics @ 0x010fceb0 (SporeApp(V2).c:2069752) [vcall_this]
void calcNnStatistics(int *param_1, int *param_2)
{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  
  iVar5 = 0;
  if (param_1[1] != 1 && -1 < param_1[1] + -1) {
    do {
      (**(code **)(*param_2 + 8))
                ((void *)(param_2), "Sector",8,*(undefined4 *)(*param_1 + iVar5 * 4),
                 *(undefined2 *)((int)param_1 + 0x16),*(undefined2 *)((int)param_1 + 0x16));
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1[1] + -1);
  }
  if (iVar5 < param_1[1]) {
    (**(code **)(*param_2 + 8))
              ((void *)(param_2), "Sector",8,*(undefined4 *)(*param_1 + iVar5 * 4),param_1[4],
               *(undefined2 *)((int)param_1 + 0x16));
  }
  iVar5 = param_1[1];
  iVar2 = 0;
  if (0 < iVar5) {
    do {
      pcVar6 = *(char **)(*param_1 + iVar2 * 4);
      iVar2 = iVar2 + 1;
      if (iVar2 == iVar5) {
        uVar3 = param_1[4];
      }
      else {
        uVar3 = (uint)*(ushort *)((int)param_1 + 0x16);
      }
      pcVar4 = pcVar6 + uVar3;
      for (; pcVar6 < pcVar4; pcVar6 = pcVar6 + (byte)pcVar6[3]) {
        cVar1 = *pcVar6;
        if ((cVar1 == '\x02') || (cVar1 == '\x04')) {
LAB_010fcf55: ;
          (**(code **)(*param_2 + 0xc))((void *)(param_2), "ContactMgr",8,*(undefined4 *)(pcVar6 + 0x10));
        }
        else if (cVar1 == '\x06') {
          (**(code **)(*param_2 + 0xc))((void *)(param_2), "Agent",8,*(undefined4 *)(pcVar6 + 4));
          goto LAB_010fcf55;
        }
      }
      iVar5 = param_1[1];
    } while (iVar2 < iVar5);
  }
  return;
}

// calcNnStatisticsContactMgrsOnly @ 0x010fcf90 (SporeApp(V2).c:2069808) [vcall_this]
void calcNnStatisticsContactMgrsOnly(int *param_1, int *param_2)
{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  
  iVar2 = param_1[1];
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      pcVar4 = *(char **)(*param_1 + iVar3 * 4);
      iVar3 = iVar3 + 1;
      if (iVar3 == iVar2) {
        uVar5 = param_1[4];
      }
      else {
        uVar5 = (uint)*(ushort *)((int)param_1 + 0x16);
      }
      pcVar6 = pcVar4 + uVar5;
      for (; pcVar4 < pcVar6; pcVar4 = pcVar4 + (byte)pcVar4[3]) {
        cVar1 = *pcVar4;
        if (((cVar1 == '\x02') || (cVar1 == '\x04')) || (cVar1 == '\x06')) {
          (**(code **)(*param_2 + 0xc))((void *)(param_2), "ContactMgr",8,*(undefined4 *)(pcVar4 + 0x10));
        }
      }
      iVar2 = param_1[1];
    } while (iVar3 < iVar2);
  }
  return;
}

// FUN_010fd0a0 @ 0x010fd0a0 (SporeApp(V2).c:2069845) [vcall_this]
int FUN_010fd0a0(undefined4 param_1, int param_2, int *param_3)
{
  short sVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    sVar1 = *(short *)(param_2 + iVar2 * 2);
    if (sVar1 != -1) {
      (**(code **)(*param_3 + 0x10))((void *)(param_3), sVar1);
      *(undefined2 *)(param_2 + iVar2 * 2) = 0xffff;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  return param_2 + 0x20;
}

// FUN_010fd0f0 @ 0x010fd0f0 (SporeApp(V2).c:2069865) [frame]
void FUN_010fd0f0(int *param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0xc0);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_c0 GHIDRA_FARR(float, [2], 0xc0)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  iVar4 = *(int *)*param_1;
  pfVar5 = (float *)((int *)*param_1)[2];
  iVar6 = *(int *)param_1[1];
  fVar1 = *(float *)(iVar4 + 0x10);
  fVar7 = *(float *)(iVar4 + 0x14);
  fVar8 = *(float *)(iVar4 + 0x18);
  local_54 = 0;
  local_60 = *pfVar5 * fVar1 + pfVar5[4] * fVar7 + pfVar5[8] * fVar8 + pfVar5[0xc];
  local_5c = pfVar5[1] * fVar1 + pfVar5[5] * fVar7 + pfVar5[9] * fVar8 + pfVar5[0xd];
  local_58 = pfVar5[2] * fVar1 + pfVar5[6] * fVar7 + pfVar5[10] * fVar8 + pfVar5[0xe];
  fVar1 = *(float *)(iVar4 + 0x20);
  fVar7 = *(float *)(iVar4 + 0x24);
  fVar8 = *(float *)(iVar4 + 0x28);
  local_50 = *pfVar5 * fVar1 + pfVar5[4] * fVar7 + pfVar5[8] * fVar8 + pfVar5[0xc];
  local_44 = 0;
  local_4c = pfVar5[1] * fVar1 + pfVar5[5] * fVar7 + pfVar5[9] * fVar8 + pfVar5[0xd];
  local_48 = pfVar5[2] * fVar1 + pfVar5[6] * fVar7 + pfVar5[10] * fVar8 + pfVar5[0xe];
  pfVar5 = (float *)((int *)param_1[1])[2];
  fVar1 = *pfVar5;
  local_b8 = pfVar5[2];
  fVar7 = pfVar5[1];
  fVar8 = pfVar5[4];
  local_ac = pfVar5[5];
  local_a8 = pfVar5[6];
  fVar2 = pfVar5[8];
  local_9c = pfVar5[9];
  local_98 = pfVar5[10];
  local_20 = pfVar5[0xc];
  local_8c = pfVar5[0xd];
  local_88 = pfVar5[0xe];
  fVar3 = *(float *)(iVar6 + 0x10);
  fVar9 = *(float *)(iVar6 + 0x14);
  fVar10 = *(float *)(iVar6 + 0x18);
  local_34 = 0;
  local_40 = fVar1 * fVar3 + fVar8 * fVar9 + fVar2 * fVar10 + local_20;
  local_3c = fVar7 * fVar3 + local_ac * fVar9 + local_9c * fVar10 + local_8c;
  local_38 = local_b8 * fVar3 + local_a8 * fVar9 + local_98 * fVar10 + local_88;
  fVar9 = *(float *)(iVar6 + 0x24);
  fVar3 = *(float *)(iVar6 + 0x20);
  fVar10 = *(float *)(iVar6 + 0x28);
  local_24 = 0;
  local_30 = fVar1 * fVar3 + fVar8 * fVar9 + fVar2 * fVar10 + local_20;
  local_2c = fVar7 * fVar3 + local_ac * fVar9 + local_9c * fVar10 + local_8c;
  local_28 = local_b8 * fVar3 + local_a8 * fVar9 + local_98 * fVar10 + local_88;
  fVar3 = *(float *)(iVar6 + 0x30);
  fVar9 = *(float *)(iVar6 + 0x34);
  fVar10 = *(float *)(iVar6 + 0x38);
  local_14 = 0;
  local_20 = fVar1 * fVar3 + fVar8 * fVar9 + fVar2 * fVar10 + local_20;
  local_1c = fVar7 * fVar3 + local_ac * fVar9 + local_9c * fVar10 + local_8c;
  local_18 = local_b8 * fVar3 + local_a8 * fVar9 + local_98 * fVar10 + local_88;
  FUN_01107270(&local_60,*(float *)(iVar4 + 0xc),&local_40,*(float *)(iVar6 + 0xc),
               (float *)(param_2 + 8),3.40282e+38,0,local_c0);
  if (local_a4 < local_84) {
    *param_3 = local_b0;
    param_3[1] = local_ac;
    param_3[2] = local_a8;
    param_3[3] = local_a4;
    return;
  }
  *param_3 = local_90;
  param_3[1] = local_8c;
  param_3[2] = local_88;
  param_3[3] = local_84;
  return;
}
#undef local_c0
#undef local_b8
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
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

// process_ba03a0 @ 0x010fd4c0 (SporeApp(V2).c:2069980) [ci_lift, frame, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
int process_ba03a0_ghidra(int *param_1, int param_2, int param_3, undefined4 *param_4, int *param_5)
{
  GHIDRA_FRAME(0x110);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int *piVar14;
  float *pfVar15;
  undefined8 uVar16;
  char cVar17;
  short sVar18;
  LPVOID pvVar19;
  LPVOID pvVar20;
  undefined4 *puVar21;
  int iVar22;
  float *pfVar23;
#define local_110 GHIDRA_FVAR(uint, 0x110)
#define local_108 GHIDRA_FVAR(uint, 0x108)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FARR(float, [12], 0x70)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
  
  pvVar19 = TlsGetValue(DAT_016e42a8);
  pvVar20 = TlsGetValue(DAT_016e42a4);
  if (pvVar20 < pvVar19) {
    puVar21 = TlsGetValue(DAT_016e42a4);
    *puVar21 = "TtCapsTri3";
    uVar16 = rdtsc();
    puVar21[1] = (int)uVar16;
    TlsSetValue(DAT_016e42a4,puVar21 + 3);
  }
  iVar22 = *(int *)*param_1;
  pfVar23 = (float *)((int *)*param_1)[2];
  fVar1 = *(float *)(iVar22 + 0x10);
  iVar4 = *(int *)param_1[1];
  fVar5 = *(float *)(iVar22 + 0x14);
  fVar6 = *(float *)(iVar22 + 0x18);
  local_b4 = 0;
  cVar17 = '\0';
  local_c0 = *pfVar23 * fVar1 + pfVar23[4] * fVar5 + pfVar23[8] * fVar6 + pfVar23[0xc];
  local_bc = pfVar23[1] * fVar1 + pfVar23[5] * fVar5 + pfVar23[9] * fVar6 + pfVar23[0xd];
  local_b8 = pfVar23[2] * fVar1 + pfVar23[6] * fVar5 + pfVar23[10] * fVar6 + pfVar23[0xe];
  fVar1 = *(float *)(iVar22 + 0x20);
  fVar5 = *(float *)(iVar22 + 0x24);
  fVar6 = *(float *)(iVar22 + 0x28);
  local_b0 = *pfVar23 * fVar1 + pfVar23[4] * fVar5 + pfVar23[8] * fVar6 + pfVar23[0xc];
  local_a4 = 0;
  local_ac = pfVar23[1] * fVar1 + pfVar23[5] * fVar5 + pfVar23[9] * fVar6 + pfVar23[0xd];
  local_a8 = pfVar23[2] * fVar1 + pfVar23[6] * fVar5 + pfVar23[10] * fVar6 + pfVar23[0xe];
  pfVar23 = (float *)((int *)param_1[1])[2];
  fVar7 = pfVar23[2];
  fVar1 = *pfVar23;
  fVar5 = pfVar23[1];
  fVar8 = pfVar23[5];
  fVar6 = pfVar23[4];
  fVar2 = pfVar23[8];
  fVar9 = pfVar23[6];
  local_80 = pfVar23[0xc];
  fVar3 = *(float *)(iVar4 + 0x10);
  fVar10 = pfVar23[9];
  fVar11 = pfVar23[10];
  local_7c = pfVar23[0xd];
  local_78 = pfVar23[0xe];
  fVar12 = *(float *)(iVar4 + 0x14);
  fVar13 = *(float *)(iVar4 + 0x18);
  local_94 = 0;
  local_a0 = fVar1 * fVar3 + fVar6 * fVar12 + fVar2 * fVar13 + local_80;
  local_9c = fVar5 * fVar3 + fVar8 * fVar12 + fVar10 * fVar13 + local_7c;
  local_98 = fVar7 * fVar3 + fVar9 * fVar12 + fVar11 * fVar13 + local_78;
  fVar12 = *(float *)(iVar4 + 0x24);
  fVar13 = *(float *)(iVar4 + 0x28);
  fVar3 = *(float *)(iVar4 + 0x20);
  local_84 = 0;
  local_90 = fVar1 * fVar3 + fVar6 * fVar12 + fVar2 * fVar13 + local_80;
  local_8c = fVar5 * fVar3 + fVar8 * fVar12 + fVar10 * fVar13 + local_7c;
  local_88 = fVar7 * fVar3 + fVar9 * fVar12 + fVar11 * fVar13 + local_78;
  fVar3 = *(float *)(iVar4 + 0x30);
  fVar12 = *(float *)(iVar4 + 0x34);
  fVar13 = *(float *)(iVar4 + 0x38);
  local_74 = 0;
  local_80 = fVar1 * fVar3 + fVar6 * fVar12 + fVar2 * fVar13 + local_80;
  local_7c = fVar5 * fVar3 + fVar8 * fVar12 + fVar10 * fVar13 + local_7c;
  local_78 = fVar7 * fVar3 + fVar9 * fVar12 + fVar11 * fVar13 + local_78;
  FUN_01107270(&local_c0,*(float *)(iVar22 + 0xc),&local_a0,*(float *)(iVar4 + 0xc),
               (float *)(param_3 + 8),3.40282e+38,1,local_70);
  if (local_34 <= local_70[7]) {
    param_4[1] = local_3c;
    param_4[2] = local_38;
    param_4[3] = local_34;
    local_70[4] = (float)local_40;
  }
  else {
    param_4[1] = local_70[5];
    param_4[2] = local_70[6];
    param_4[3] = local_70[7];
  }
  local_110 = (uint)(local_34 <= local_70[7]);
  *param_4 = local_70[4];
  local_108 = 0;
  pfVar23 = local_70 + 2;
  do {
    sVar18 = *(short *)(param_3 + local_108 * 2);
    if (*(float *)(param_1[2] + 8) <= pfVar23[5]) {
      if (sVar18 != -1) {
        (**(code **)(*(int *)param_1[3] + 0x10))(sVar18);
        sVar18 = -1;
      }
      goto LAB_010fd9f1;
    }
    if (sVar18 == -1) {
      if (param_5[0xc10] == 0) {
        sVar18 = (**(code **)(*(int *)param_1[3] + 8))(*param_1,param_1[1],param_1[2],pfVar23 + -2);
        if (sVar18 != -1) goto LAB_010fd977;
      }
      else {
        iVar22 = (**(code **)(*(int *)param_1[3] + 0xc))(1);
        if (iVar22 == 0) {
          piVar14 = *(int **)param_5[0xc10];
          *(int **)param_5[0xc10] = piVar14 + 3;
          *piVar14 = *param_5;
          piVar14[2] = param_3;
          piVar14[1] = param_2;
          goto LAB_010fd977;
        }
      }
    }
    else {
LAB_010fd977: ;
      cVar17 = cVar17 + '\x01';
      pfVar15 = (float *)*param_5;
      *param_5 = (int)(pfVar15 + 0xc);
      *pfVar15 = pfVar23[-2];
      pfVar15[1] = pfVar23[-1];
      pfVar15[2] = *pfVar23;
      pfVar15[3] = pfVar23[1];
      pfVar15[4] = pfVar23[2];
      pfVar15[5] = pfVar23[3];
      pfVar15[6] = pfVar23[4];
      pfVar15[7] = pfVar23[5];
      *(short *)(pfVar15 + 8) = sVar18;
      if ((local_108 == local_110) && (param_5[0xc10] != 0)) {
        **(int **)(param_5[0xc10] + 4) = (int)pfVar15;
        *(int *)(param_5[0xc10] + 4) = *(int *)(param_5[0xc10] + 4) + 4;
      }
    }
LAB_010fd9f1: ;
    *(short *)(param_3 + local_108 * 2) = sVar18;
    local_108 = local_108 + 1;
    pfVar23 = pfVar23 + 8;
    if (2 < (int)local_108) {
      *(char *)(param_2 + 2) = cVar17;
      pvVar19 = TlsGetValue(DAT_016e42a8);
      pvVar20 = TlsGetValue(DAT_016e42a4);
      if (pvVar20 < pvVar19) {
        puVar21 = TlsGetValue(DAT_016e42a4);
        *puVar21 = &DAT_0149cc24;
        uVar16 = rdtsc();
        puVar21[1] = (int)uVar16;
        TlsSetValue(DAT_016e42a4,puVar21 + 3);
      }
      return param_3 + 0x20;
    }
  } while( true );
}
#undef local_110
#undef local_108
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010fda70 @ 0x010fda70 (SporeApp(V2).c:2070179) [code_label, frame]
void FUN_010fda70(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_010fd010();
  extern uint LAB_010fd040();
  extern uint LAB_010fd060();
#define local_30 GHIDRA_FVAR(undefined1 *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(code *, 0x28)
#define local_24 GHIDRA_FVAR(undefined1 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(code *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
  
  local_14 = 0;
  local_10 = 0;
  local_3 = 0;
  local_18 = 0;
  local_4 = 0;
  local_30 = &LAB_010fd060;
  local_8 = process_ba03a0;
  local_c = FUN_010fd0f0;
  local_28 = FUN_010fd0a0;
  local_24 = &LAB_010fd010;
  local_20 = &LAB_010fd040;
  local_1c = sys_gui;
  local_2c = &DAT_010fd0e0;
  FUN_010cd4c0(param_1,&local_30,8,6);
  return;
}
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
#undef local_3

// commitPotential_ba0a10 @ 0x010fdb20 (SporeApp(V2).c:2070215)
void commitPotential_ba0a10(undefined4 param_1, int param_2, uint param_3_)
{
  undefined2 param_3 = (undefined2)param_3_;
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  if (*(byte *)(param_2 + 0x21) != 0) {
    psVar2 = (short *)(param_2 + 2);
    while (*psVar2 != -1) {
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 2;
      if ((int)(uint)*(byte *)(param_2 + 0x21) <= iVar1) {
        return;
      }
    }
    *(undefined2 *)(param_2 + 2 + iVar1 * 4) = param_3;
  }
  return;
}

// FUN_010fdb50 @ 0x010fdb50 (SporeApp(V2).c:2070238)
int FUN_010fdb50(undefined4 param_1, undefined4 param_2, int param_3)
{
  if (param_3 != 0) {
    FUN_010ec500(param_3);
  }
  return param_3 + 0x50;
}

// process @ 0x010fdb70 (SporeApp(V2).c:2070249) [vcall_this]
int process(int param_1, int param_2, int *param_3)
{
  short *psVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(char *)(param_2 + 0x21) != '\0') {
    psVar1 = (short *)(param_2 + 2);
    do {
      if (*psVar1 != -1) {
        (**(code **)(*param_3 + 0x10))((void *)(param_3), *psVar1);
      }
      iVar2 = iVar2 + 1;
      psVar1 = psVar1 + 2;
    } while (iVar2 < (int)(uint)*(byte *)(param_2 + 0x21));
  }
  *(undefined1 *)(param_2 + 0x21) = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_2 + 0x50;
}

// FUN_010fdbe0 @ 0x010fdbe0 (SporeApp(V2).c:2070273) [frame]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
byte * FUN_010fdbe0(int *param_1, int param_2, byte *param_3, undefined4 param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x140);
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
#define local_140 GHIDRA_FVAR(int *, 0x140)
#define local_13c GHIDRA_FVAR(int, 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(int, 0x134)
#define local_130 GHIDRA_FVAR(undefined4, 0x130)
#define local_12c GHIDRA_FVAR(int, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_120 GHIDRA_FVAR(int, 0x120)
#define local_11c GHIDRA_FVAR(int, 0x11c)
#define local_118 GHIDRA_FVAR(int, 0x118)
#define local_114 GHIDRA_FVAR(int, 0x114)
#define local_110 GHIDRA_FVAR(int, 0x110)
#define local_10c GHIDRA_FVAR(int, 0x10c)
#define local_108 GHIDRA_FVAR(int, 0x108)
#define local_104 GHIDRA_FVAR(int, 0x104)
#define local_100 GHIDRA_FVAR(int, 0x100)
#define local_fc GHIDRA_FVAR(int, 0xfc)
#define local_f8 GHIDRA_FVAR(int, 0xf8)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define local_ec GHIDRA_FVAR(int, 0xec)
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FVAR(int, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
  
  pvVar4 = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvVar4) {
    puVar6 = TlsGetValue(DAT_016e42a4);
    *puVar6 = "TtBoxBox3";
    uVar3 = rdtsc();
    puVar6[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  local_140 = (int *)*param_1;
  iVar1 = *local_140;
  local_d4 = *(float *)(iVar1 + 0xc);
  iVar2 = *(int *)param_1[1];
  local_e0 = local_d4 + *(float *)(iVar1 + 0x10);
  local_dc = local_d4 + *(float *)(iVar1 + 0x14);
  local_d8 = local_d4 + *(float *)(iVar1 + 0x18);
  local_d4 = local_d4 + *(float *)(iVar1 + 0x1c);
  local_138 = param_1[2];
  local_c4 = *(float *)(iVar2 + 0xc);
  local_d0 = local_c4 + *(float *)(iVar2 + 0x10);
  local_cc = local_c4 + *(float *)(iVar2 + 0x14);
  local_c8 = local_c4 + *(float *)(iVar2 + 0x18);
  local_c4 = local_c4 + *(float *)(iVar2 + 0x1c);
  local_13c = param_1[1];
  local_128 = *(undefined4 *)(local_13c + 8);
  local_12c = local_140[2];
  local_c0 = *(float *)(local_138 + 8);
  local_134 = param_1[3];
  local_130 = param_5;
  local_120 = param_1[4];
  local_11c = param_1[5];
  local_118 = param_1[6];
  local_114 = param_1[7];
  local_110 = param_1[8];
  local_10c = param_1[9];
  local_108 = param_1[10];
  local_104 = param_1[0xb];
  local_100 = param_1[0xc];
  local_fc = param_1[0xd];
  local_f8 = param_1[0xe];
  local_f4 = param_1[0xf];
  local_f0 = param_1[0x10];
  local_ec = param_1[0x11];
  local_e8 = param_1[0x12];
  local_e4 = param_1[0x13];
  local_b0 = local_e0 + local_c0;
  local_ac = local_dc + local_c0;
  local_8c = 0x3c23d70a;
  local_a8 = local_d8 + local_c0;
  local_a4 = local_d4 + local_c0;
  local_a0 = local_d0 + local_c0;
  local_9c = local_cc + local_c0;
  local_98 = local_c8 + local_c0;
  local_94 = local_c4 + local_c0;
  local_bc = local_c0;
  local_b8 = local_c0;
  local_b4 = local_c0;
  local_90 = local_c0;
  FUN_0110b3a0(&local_140,param_3);
  *(byte *)(param_2 + 2) = param_3[0x21];
  pvVar4 = TlsGetValue(DAT_016e42a8);
  pvVar5 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 < pvVar4) {
    puVar6 = TlsGetValue(DAT_016e42a4);
    *puVar6 = &DAT_0149cc24;
    uVar3 = rdtsc();
    puVar6[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar6 + 3);
  }
  return param_3 + 0x50;
}
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010fdec0 @ 0x010fdec0 (SporeApp(V2).c:2070403) [code_label, frame]
void FUN_010fdec0(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_010fdae0();
#define local_30 GHIDRA_FVAR(code *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(code *, 0x28)
#define local_24 GHIDRA_FVAR(undefined1 *, 0x24)
#define local_20 GHIDRA_FVAR(code *, 0x20)
#define local_1c GHIDRA_FVAR(code *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
  
  local_14 = 0;
  local_10 = 0;
  local_3 = 0;
  local_c = 0;
  local_18 = 0;
  local_4 = 0;
  local_30 = FUN_010fdb50;
  local_8 = FUN_010fdbe0;
  local_28 = process;
  local_24 = &LAB_010fdae0;
  local_20 = commitPotential_ba0a10;
  local_1c = sys_gui;
  local_2c = &DAT_010fdbd0;
  FUN_010cd4c0(param_1,&local_30,7,7);
  return;
}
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
#undef local_3

// FUN_010fdf30 @ 0x010fdf30 (SporeApp(V2).c:2070439) [ci_lift, vcall_unknown_this]
void FUN_010fdf30_ghidra(undefined4 *param_1, int param_2, void *param_3)
{
  int iVar1;
  
  *(undefined4 *)(param_2 + 4) = 0;
  iVar1 = (**(code **)(**(int **)*param_1 + 8))();
  if (iVar1 == 5) {
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 1;
  }
  iVar1 = (**(code **)(**(int **)param_1[1] + 8))();
  if (iVar1 == 5) {
    *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | 2;
  }
  FUN_010ff820(param_1,param_2,param_3);
  return;
}

// FUN_010fdf80 @ 0x010fdf80 (SporeApp(V2).c:2070459) [ci_lift, code_label, frame, global_type_by_use, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
int FUN_010fdf80_ghidra(int *param_1, uint param_2, float *param_3, float *param_4, uint *param_5)
{
  GHIDRA_FRAME(0x238);
  extern uint LAB_010fe376();
  extern uint LAB_010ff522();
  float *pfVar1;
  byte *pbVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 *puVar20;
  undefined8 uVar21;
  int iVar22;
  int iVar23;
  char cVar24;
  short sVar25;
  LPVOID pvVar26;
  LPVOID pvVar27;
  undefined4 *puVar28;
  float *pfVar29;
  void *pvVar30;
  uint uVar31;
  float *pfVar32;
  float *pfVar33;
  undefined2 uVar34;
  uint uVar35;
  int iVar36;
  int unaff_EBX;
  int *piVar37;
  int *piVar38;
  int iVar39;
  float10 fVar40;
#define piStack_234 GHIDRA_FVAR(int *, 0x234)
#define local_22c GHIDRA_FVAR(float *, 0x22c)
#define local_228 GHIDRA_FVAR(float, 0x228)
#define local_224 GHIDRA_FVAR(float *, 0x224)
#define piStack_1e0 GHIDRA_FVAR(int *, 0x1e0)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(undefined4, 0x1d0)
#define local_1cc GHIDRA_FVAR(undefined4, 0x1cc)
#define local_1c8 GHIDRA_FVAR(undefined4, 0x1c8)
#define local_1c4 GHIDRA_FVAR(float *, 0x1c4)
#define local_1b8 GHIDRA_FVAR(float *, 0x1b8)
#define local_1b4 GHIDRA_FVAR(uint, 0x1b4)
#define local_1b0 GHIDRA_FVAR(float, 0x1b0)
#define local_1ac GHIDRA_FVAR(float, 0x1ac)
#define local_1a8 GHIDRA_FVAR(float, 0x1a8)
#define fStack_1a4 GHIDRA_FVAR(float, 0x1a4)
#define iStack_1a0 GHIDRA_FVAR(int, 0x1a0)
#define local_19c GHIDRA_FARR(int *, [2], 0x19c)
#define pfStack_194 GHIDRA_FVAR(float *, 0x194)
#define local_190 GHIDRA_FARR(int, [2], 0x190)
#define local_188 GHIDRA_FVAR(int *, 0x188)
#define local_184 GHIDRA_FVAR(uint, 0x184)
#define local_180 GHIDRA_FARR(int, [8], 0x180)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define piStack_144 GHIDRA_FVAR(int *, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define afStack_13c GHIDRA_FARR(float, [3], 0x13c)
#define auStack_130 GHIDRA_FARR(undefined1, [12], 0x130)
#define afStack_124 GHIDRA_FARR(float, [61], 0x124)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  pvVar26 = TlsGetValue(DAT_016e42a8);
  pvVar27 = TlsGetValue(DAT_016e42a4);
  if (pvVar27 < pvVar26) {
    puVar28 = TlsGetValue(DAT_016e42a4);
    *puVar28 = "TtPredGskf3";
    uVar21 = rdtsc();
    puVar28[1] = (int)uVar21;
    TlsSetValue(DAT_016e42a4,puVar28 + 3);
  }
  pvVar26 = TlsGetValue(DAT_016e42a8);
  pvVar27 = TlsGetValue(DAT_016e42a4);
  if (pvVar27 < pvVar26) {
    puVar28 = TlsGetValue(DAT_016e42a4);
    *puVar28 = "Ltintern";
    puVar28[3] = &DAT_0149de20;
    uVar21 = rdtsc();
    puVar28[1] = (int)uVar21;
    TlsSetValue(DAT_016e42a4,puVar28 + 4);
  }
  fVar9 = (float)param_1[0x14];
  local_19c[1] = param_1 + 1;
  uVar31 = *(uint *)(param_2 + 4);
  local_188 = (int *)(uVar31 & 1);
  local_184 = uVar31 & 2;
  local_1b4 = uVar31 & 8;
  local_190[0] = 0;
  local_190[1] = 0;
  local_1b8 = (float *)(uVar31 & 4);
  pfVar1 = param_3 + 3;
  local_19c[0] = param_1;
  FUN_010ff8c0(param_1,(ushort *)param_3,&local_1b0);
  iVar39 = 0;
  do {
    if ((&local_188)[iVar39] != (int *)0x0) {
      iVar36 = *(int *)*local_19c[iVar39];
      local_1d0 = *(float *)(iVar36 + 0x30) - *(float *)(iVar36 + 0x20);
      local_1cc = *(float *)(iVar36 + 0x34) - *(float *)(iVar36 + 0x24);
      local_1c8 = *(float *)(iVar36 + 0x38) - *(float *)(iVar36 + 0x28);
      fVar11 = local_1c8 * local_1c8 + local_1cc * local_1cc + local_1d0 * local_1d0;
      if (fVar11 == 0.0) {
        fVar11 = 0.0;
      }
      else {
        fVar11 = 1.0 / SQRT(fVar11);
      }
      local_1d0 = local_1d0 * fVar11;
      local_1cc = local_1cc * fVar11;
      local_1c8 = local_1c8 * fVar11;
      local_1c4 = (float *)ghidra_f2p(((*(float *)(iVar36 + 0x3c) - *(float *)(iVar36 + 0x2c)) * fVar11));
      FUN_010814a0(&local_1d0,*(float **)(*local_19c[iVar39] + 8),(float *)&local_1d0);
      fVar11 = ABS(local_1ac * local_1cc + local_1a8 * local_1c8 + local_1b0 * local_1d0);
      if ((&local_1b8)[iVar39] == (float *)0x0) {
        if (fVar11 < 0.085) {
          uVar31 = *(uint *)(param_2 + 4);
          (&local_1b8)[iVar39] = (float *)0x1;
          *(uint *)(param_2 + 4) = uVar31 | 4 << ((byte)iVar39 & 0x1f);
          hkGskManifold_cleanup((undefined1 *)pfVar1,(int *)param_1[3]);
          *(undefined1 *)(param_2 + 2) = *(undefined1 *)((int)param_3 + 0xe);
          goto LAB_010fe20a;
        }
      }
      else if (0.17 < fVar11) {
        uVar31 = *(uint *)(param_2 + 4);
        (&local_1b8)[iVar39] = (float *)0x0;
        *(uint *)(param_2 + 4) = uVar31 & ~(4 << ((byte)iVar39 & 0x1f));
        hkGskManifold_cleanup((undefined1 *)pfVar1,(int *)param_1[3]);
        *(undefined1 *)(param_2 + 2) = *(undefined1 *)((int)param_3 + 0xe);
LAB_010fe20a: ;
        *pfVar1 = 0.0;
      }
    }
    iVar39 = iVar39 + 1;
  } while (iVar39 < 2);
  iVar39 = *(int *)(param_1[2] + 0x28);
  if (*(char *)(iVar39 + 0x10) == '\0') {
LAB_010fe376: ;
    if (*(float *)(iVar39 + 0xc) < fVar9) {
      param_4[3] = fVar9;
      if (*(char *)((int)param_3 + 0xe) != '\0') {
        pvVar26 = TlsGetValue(DAT_016e42a8);
        pvVar27 = TlsGetValue(DAT_016e42a4);
        if (pvVar27 < pvVar26) {
          puVar28 = TlsGetValue(DAT_016e42a4);
          *puVar28 = "StgetPoints";
          uVar21 = rdtsc();
          puVar28[1] = (int)uVar21;
          TlsSetValue(DAT_016e42a4,puVar28 + 3);
        }
        piVar37 = local_180 + 3;
        local_22c = (float *)0x0;
        do {
          if (*(int *)((int)&local_1b8 + (int)local_22c) == 0) {
            *(undefined4 *)((int)local_190 + (int)local_22c) = 0;
          }
          else {
            iVar39 = *(int *)**(undefined4 **)((int)local_19c + (int)local_22c);
            pvVar30 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x30,0x24);
            *(undefined2 *)((int)pvVar30 + 4) = 0x30;
            fVar9 = *(float *)(iVar39 + 0xc);
            fVar40 = FUN_00a0ab60(iVar39);
            iVar39 = FUN_010c2730(pvVar30,(undefined4 *)(iVar39 + 0x20),
                                  (undefined4 *)(iVar39 + 0x30),
                                  (float)(fVar40 + (float10)fVar9 + (float10)0.002));
            if (piVar37 != (int *)&DAT_0000000c) {
              iVar36 = *(int *)(**(int **)((int)local_19c + (int)local_22c) + 8);
              *piVar37 = **(int **)((int)local_19c + (int)local_22c);
              piVar37[-1] = iVar36;
            }
            piVar37[-2] = *(int *)(*piVar37 + 4);
            piVar37[-3] = iVar39;
            *(undefined4 *)((int)local_190 + (int)local_22c) =
                 **(undefined4 **)((int)local_19c + (int)local_22c);
            **(undefined4 **)((int)local_19c + (int)local_22c) = piVar37 + -3;
          }
          local_22c = (float *)((int)local_22c + 4);
          piVar37 = piVar37 + 4;
        } while ((int)local_22c < 8);
        piVar37 = (int *)*param_1;
        fStack_18 = *(float *)(param_1[2] + 8);
        piVar38 = *(int **)param_1[1];
        piVar10 = (int *)*piVar37;
        fStack_20 = (float)piVar10[3];
        fStack_1c = (float)piVar38[3];
        fStack_30 = *param_4;
        fStack_14 = fStack_1c + fStack_20 + fStack_18;
        fStack_2c = param_4[1];
        fStack_28 = param_4[2];
        fStack_24 = param_4[3];
        fStack_14 = fStack_14 * fStack_14;
        if (*(byte *)((int)param_3 + 0xe) != 0) {
          (**(code **)(*piVar10 + 0x28))
                    ((void *)(piVar10), param_3 + (uint)*(byte *)((int)param_3 + 0xe) * 2 + 4,*(byte *)pfVar1,
                     auStack_130);
          pfVar29 = (float *)piVar37[2];
          fVar9 = *pfVar29;
          fVar11 = pfVar29[1];
          uVar31 = (uint)*(byte *)pfVar1;
          fVar12 = pfVar29[2];
          fVar13 = pfVar29[4];
          fVar14 = pfVar29[5];
          fVar15 = pfVar29[6];
          fVar16 = pfVar29[8];
          fVar17 = pfVar29[9];
          fVar18 = pfVar29[10];
          fVar19 = pfVar29[0xc];
          fVar4 = pfVar29[0xd];
          fVar5 = pfVar29[0xe];
          piStack_234 = (int *)0x0;
          if (3 < uVar31) {
            iVar39 = (uVar31 - 4 >> 2) + 1;
            piStack_234 = (int *)(iVar39 * 4);
            pfVar29 = afStack_13c + 2;
            do {
              fVar6 = pfVar29[-2];
              fVar7 = pfVar29[-1];
              fVar8 = *pfVar29;
              pfVar29[-2] = fVar9 * fVar6 + fVar13 * fVar7 + fVar16 * fVar8 + fVar19;
              pfVar29[-1] = fVar11 * fVar6 + fVar14 * fVar7 + fVar17 * fVar8 + fVar4;
              *pfVar29 = fVar8 * fVar18 + fVar7 * fVar15 + fVar12 * fVar6 + fVar5;
              pfVar29[1] = 0.0;
              fVar6 = pfVar29[2];
              fVar7 = pfVar29[3];
              fVar8 = pfVar29[4];
              pfVar29[2] = fVar9 * fVar6 + fVar13 * fVar7 + fVar16 * fVar8 + fVar19;
              pfVar29[3] = fVar11 * fVar6 + fVar14 * fVar7 + fVar17 * fVar8 + fVar4;
              pfVar29[4] = fVar8 * fVar18 + fVar7 * fVar15 + fVar12 * fVar6 + fVar5;
              pfVar29[5] = 0.0;
              fVar6 = pfVar29[6];
              fVar7 = pfVar29[7];
              fVar8 = pfVar29[8];
              pfVar29[6] = fVar9 * fVar6 + fVar13 * fVar7 + fVar16 * fVar8 + fVar19;
              iVar39 = iVar39 + -1;
              pfVar29[7] = fVar11 * fVar6 + fVar14 * fVar7 + fVar17 * fVar8 + fVar4;
              pfVar29[8] = fVar8 * fVar18 + fVar7 * fVar15 + fVar12 * fVar6 + fVar5;
              pfVar29[9] = 0.0;
              fVar6 = pfVar29[10];
              fVar7 = pfVar29[0xb];
              fVar8 = pfVar29[0xc];
              pfVar29[10] = fVar9 * fVar6 + fVar13 * fVar7 + fVar16 * fVar8 + fVar19;
              pfVar29[0xb] = fVar11 * fVar6 + fVar14 * fVar7 + fVar17 * fVar8 + fVar4;
              pfVar29[0xc] = fVar8 * fVar18 + fVar7 * fVar15 + fVar12 * fVar6 + fVar5;
              pfVar29[0xd] = 0.0;
              pfVar29 = pfVar29 + 0x10;
              piVar38 = piStack_1e0;
            } while (iVar39 != 0);
          }
          if ((int)piStack_234 < (int)uVar31) {
            iVar39 = uVar31 - (int)piStack_234;
            pfVar29 = (float *)(auStack_130 + (int)piStack_234 * 0x10 + -4);
            do {
              fVar6 = pfVar29[-2];
              iVar39 = iVar39 + -1;
              fVar7 = pfVar29[-1];
              fVar8 = *pfVar29;
              pfVar29[-2] = fVar9 * fVar6 + fVar13 * fVar7 + fVar16 * fVar8 + fVar19;
              pfVar29[-1] = fVar11 * fVar6 + fVar14 * fVar7 + fVar17 * fVar8 + fVar4;
              *pfVar29 = fVar8 * fVar18 + fVar7 * fVar15 + fVar12 * fVar6 + fVar5;
              pfVar29[1] = 0.0;
              pfVar29 = pfVar29 + 4;
              piVar38 = piStack_1e0;
            } while (iVar39 != 0);
          }
          (**(code **)(*piVar38 + 0x28))
                    ((void *)(piVar38), unaff_EBX + uVar31 * 2,*(undefined1 *)((int)param_3 + 0xd),
                     afStack_13c + uVar31 * 4);
          pfVar29 = *(float **)((int)fVar12 + 8);
          fVar9 = *pfVar29;
          fVar12 = pfVar29[1];
          uVar31 = (uint)*(byte *)((int)param_3 + 0xd);
          fVar13 = pfVar29[2];
          fVar14 = pfVar29[4];
          fVar15 = pfVar29[5];
          fVar16 = pfVar29[6];
          fVar17 = pfVar29[8];
          fVar18 = pfVar29[9];
          fVar19 = pfVar29[10];
          fVar4 = pfVar29[0xc];
          fVar5 = pfVar29[0xd];
          fVar6 = pfVar29[0xe];
          iVar39 = 0;
          if (3 < uVar31) {
            iVar36 = (uVar31 - 4 >> 2) + 1;
            iVar39 = iVar36 * 4;
            pfVar29 = (float *)((int)fVar11 + 0x18);
            do {
              fVar7 = pfVar29[-6];
              fVar8 = pfVar29[-5];
              fVar3 = pfVar29[-4];
              pfVar29[-6] = fVar9 * fVar7 + fVar3 * fVar17 + fVar8 * fVar14 + fVar4;
              pfVar29[-5] = fVar7 * fVar12 + fVar3 * fVar18 + fVar8 * fVar15 + fVar5;
              pfVar29[-4] = fVar7 * fVar13 + fVar3 * fVar19 + fVar8 * fVar16 + fVar6;
              pfVar29[-3] = 0.0;
              fVar7 = pfVar29[-2];
              fVar8 = pfVar29[-1];
              fVar3 = *pfVar29;
              pfVar29[-2] = fVar9 * fVar7 + fVar3 * fVar17 + fVar8 * fVar14 + fVar4;
              pfVar29[-1] = fVar7 * fVar12 + fVar3 * fVar18 + fVar8 * fVar15 + fVar5;
              *pfVar29 = fVar7 * fVar13 + fVar3 * fVar19 + fVar8 * fVar16 + fVar6;
              pfVar29[1] = 0.0;
              fVar7 = pfVar29[2];
              fVar8 = pfVar29[3];
              fVar3 = pfVar29[4];
              pfVar29[2] = fVar9 * fVar7 + fVar3 * fVar17 + fVar8 * fVar14 + fVar4;
              iVar36 = iVar36 + -1;
              pfVar29[3] = fVar7 * fVar12 + fVar3 * fVar18 + fVar8 * fVar15 + fVar5;
              pfVar29[4] = fVar7 * fVar13 + fVar3 * fVar19 + fVar8 * fVar16 + fVar6;
              pfVar29[5] = 0.0;
              fVar7 = pfVar29[6];
              fVar8 = pfVar29[7];
              fVar3 = pfVar29[8];
              pfVar29[6] = fVar9 * fVar7 + fVar3 * fVar17 + fVar8 * fVar14 + fVar4;
              pfVar29[7] = fVar7 * fVar12 + fVar3 * fVar18 + fVar8 * fVar15 + fVar5;
              pfVar29[8] = fVar7 * fVar13 + fVar3 * fVar19 + fVar8 * fVar16 + fVar6;
              pfVar29[9] = 0.0;
              pfVar29 = pfVar29 + 0x10;
            } while (iVar36 != 0);
          }
          if (iVar39 < (int)uVar31) {
            iVar36 = uVar31 - iVar39;
            pfVar29 = (float *)(iVar39 * 0x10 + 8 + (int)fVar11);
            do {
              fVar11 = pfVar29[-2];
              iVar36 = iVar36 + -1;
              fVar7 = pfVar29[-1];
              fVar8 = *pfVar29;
              pfVar29[-2] = fVar9 * fVar11 + fVar8 * fVar17 + fVar7 * fVar14 + fVar4;
              pfVar29[-1] = fVar11 * fVar12 + fVar8 * fVar18 + fVar7 * fVar15 + fVar5;
              *pfVar29 = fVar11 * fVar13 + fVar8 * fVar19 + fVar7 * fVar16 + fVar6;
              pfVar29[1] = 0.0;
              pfVar29 = pfVar29 + 4;
            } while (iVar36 != 0);
          }
        }
        FUN_0110fe20((byte *)pfVar1,(int)auStack_130,0,(int *)param_5,(int *)param_1[3]);
        if ((*(byte *)((int)param_3 + 0xe) != 0) && (param_5[0xc10] != 0)) {
          **(int **)(param_5[0xc10] + 4) = *param_5 + (uint)*(byte *)((int)param_3 + 0xe) * -0x30;
          *(int *)(param_5[0xc10] + 4) = *(int *)(param_5[0xc10] + 4) + 4;
        }
      }
      goto LAB_010ff5b5;
    }
  }
  else {
    iVar36 = *param_1;
    for (iVar22 = *(int *)(*param_1 + 0xc); iVar22 != 0; iVar22 = *(int *)(iVar22 + 0xc)) {
      iVar36 = iVar22;
    }
    iVar22 = param_1[1];
    for (iVar23 = *(int *)(param_1[1] + 0xc); iVar23 != 0; iVar23 = *(int *)(iVar23 + 0xc)) {
      iVar22 = iVar23;
    }
    local_22c = *(float **)(iVar22 + 0x20);
    if (*(float *)(iVar36 + 0x20) < ghidra_p2f((void *)(local_22c))) {
      local_22c = (float *)ghidra_f2p(*(float *)(iVar36 + 0x20));
    }
    local_1d4 = ghidra_p2f((void *)(local_22c)) * *(float *)(iVar39 + 0x18) + param_4[3];
    fVar11 = ghidra_p2f((void *)(local_22c)) * *(float *)(iVar39 + 0x14);
    if (fVar11 < local_1d4) {
      local_1d4 = fVar11;
    }
    if (local_1d4 <= fVar9) goto LAB_010fe376;
    local_228 = ghidra_p2f((void *)(local_22c)) * *(float *)(iVar39 + 0x28) + param_4[3];
    fVar9 = ghidra_p2f((void *)(local_22c)) * *(float *)(iVar39 + 0x24);
    if (fVar9 < local_228) {
      local_228 = fVar9;
    }
    pvVar26 = TlsGetValue(DAT_016e42a8);
    pvVar27 = TlsGetValue(DAT_016e42a4);
    if (pvVar27 < pvVar26) {
      puVar28 = TlsGetValue(DAT_016e42a4);
      *puVar28 = "Sttoi";
      uVar21 = rdtsc();
      puVar28[1] = (int)uVar21;
      TlsSetValue(DAT_016e42a4,puVar28 + 3);
    }
    FUN_01112950(param_1,ghidra_p2f((void *)(local_22c)),local_1d4,local_228,(ushort *)param_3,param_4,(int)param_5
                );
  }
  pvVar26 = TlsGetValue(DAT_016e42a8);
  pvVar27 = TlsGetValue(DAT_016e42a4);
  if (pvVar27 < pvVar26) {
    puVar28 = TlsGetValue(DAT_016e42a4);
    *puVar28 = "Stprocess";
    uVar21 = rdtsc();
    puVar28[1] = (int)uVar21;
    TlsSetValue(DAT_016e42a4,puVar28 + 3);
  }
  piVar37 = local_180 + 3;
  local_22c = (float *)0x0;
  do {
    if (*(int *)((int)&local_1b8 + (int)local_22c) == 0) {
      *(undefined4 *)((int)local_190 + (int)local_22c) = 0;
    }
    else {
      iVar39 = *(int *)**(undefined4 **)((int)local_19c + (int)local_22c);
      pvVar30 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x30,0x24);
      *(undefined2 *)((int)pvVar30 + 4) = 0x30;
      fVar9 = *(float *)(iVar39 + 0xc);
      fVar40 = FUN_00a0ab60(iVar39);
      iVar39 = FUN_010c2730(pvVar30,(undefined4 *)(iVar39 + 0x20),(undefined4 *)(iVar39 + 0x30),
                            (float)(fVar40 + (float10)fVar9 + (float10)0.002));
      if (piVar37 != (int *)&DAT_0000000c) {
        iVar36 = *(int *)(**(int **)((int)local_19c + (int)local_22c) + 8);
        *piVar37 = **(int **)((int)local_19c + (int)local_22c);
        piVar37[-1] = iVar36;
      }
      piVar37[-2] = *(int *)(*piVar37 + 4);
      piVar37[-3] = iVar39;
      *(undefined4 *)((int)local_190 + (int)local_22c) =
           **(undefined4 **)((int)local_19c + (int)local_22c);
      **(undefined4 **)((int)local_19c + (int)local_22c) = piVar37 + -3;
    }
    local_22c = (float *)((int)local_22c + 4);
    piVar37 = piVar37 + 4;
  } while ((int)local_22c < 8);
  local_22c = param_3;
  if ((local_1b8 != (float *)0x0) || (local_1b4 != 0)) {
    local_22c = (float *)&local_1d0;
    fVar9 = *param_3;
    local_1d0 = fVar9;
    fVar11 = param_3[2];
    local_1cc = param_3[1];
    local_1c8 = fVar11;
    fVar11 = local_1c8;
    GHIDRA_PART(uchar, local_1c8, 0) = SUB41(fVar11,0);
    cVar24 = (char)local_1c8;
    if (local_1b8 != (float *)0x0) {
      GHIDRA_PART(uchar, local_1d0, 0) = SUB41(fVar9,0);
      local_1d0 = (float)CONCAT22((short)((uint)fVar9 >> 0x10),
                                  (1 - (ushort)((byte)local_1d0 >> 7)) * 0x10);
      if (('\x01' < (char)local_1c8) && (local_1d0 = 2.24208e-44, (char)local_1c8 == '\x03')) {
        local_1c8 = (float)CONCAT31((int3)((uint)fVar11 >> 8),2);
        uVar34 = (undefined2)((uint)param_3[1] >> 0x10);
        local_1cc = (float)CONCAT22(uVar34,uVar34);
        cVar24 = '\x02';
        fVar11 = local_1c8;
      }
    }
    local_1c8 = fVar11;
    if (local_1b4 != 0) {
      pbVar2 = (byte *)((int)&local_1d0 + cVar24 * 2);
      *(ushort *)pbVar2 = (1 - (ushort)(*pbVar2 >> 7)) * 0x10;
      if ('\x01' < GHIDRA_PART(uchar, local_1c8, 1)) {
        *(undefined2 *)((int)&local_1d0 + (char)local_1c8 * 2) = 0x10;
        *(undefined2 *)((int)&local_1d0 + (char)local_1c8 * 2 + 2) = 0;
        if (GHIDRA_PART(uchar, local_1c8, 1) == '\x03') {
          GHIDRA_PART(ushort, local_1c8, 0) = CONCAT11(2,(char)local_1c8);
        }
      }
    }
  }
  afStack_13c[0] = *(float *)*param_1;
  afStack_13c[1] = *(float *)param_1[1];
  piStack_144 = param_1 + 4;
  fStack_140 = ((float *)*param_1)[2];
  afStack_13c[2] = *(float *)(param_1[2] + 8);
  iVar39 = FUN_0110fa20(&piStack_144,(ushort *)local_22c,param_4,&fStack_160);
  if (iVar39 == 1) {
    if (*(char *)((int)param_3 + 0xe) != '\0') {
      hkGskManifold_cleanup((undefined1 *)pfVar1,(int *)param_1[3]);
    }
  }
  else {
    uVar31 = FUN_01111330((byte *)pfVar1,(short *)local_22c);
    local_224 = (float *)(uVar31 & 0xff);
    pfVar29 = (float *)*param_5;
    pfStack_194 = (float *)(uint)*(byte *)((int)param_3 + 0xe);
    if (local_224 < pfStack_194) {
      local_188 = (int *)param_1[1];
      piVar37 = (int *)*param_1;
      fStack_18 = *(float *)(param_1[2] + 8);
      piVar38 = (int *)*piVar37;
      fStack_20 = (float)piVar38[3];
      fStack_1c = *(float *)(*local_188 + 0xc);
      fStack_30 = *param_4;
      fStack_2c = param_4[1];
      fStack_14 = fStack_1c + fStack_20 + fStack_18;
      fStack_28 = param_4[2];
      fStack_24 = param_4[3];
      fStack_14 = fStack_14 * fStack_14;
      if (*(byte *)((int)param_3 + 0xe) != 0) {
        pfStack_194 = param_3 + (int)pfStack_194 * 2 + 4;
        (**(code **)(*piVar38 + 0x28))((void *)(piVar38), pfStack_194,*(byte *)pfVar1,auStack_130);
        pfVar33 = (float *)piVar37[2];
        local_22c = (float *)ghidra_f2p(*pfVar33);
        fVar9 = pfVar33[1];
        uVar31 = (uint)*(byte *)pfVar1;
        local_224 = (float *)ghidra_f2p(pfVar33[2]);
        fVar11 = pfVar33[4];
        fVar12 = pfVar33[5];
        fVar13 = pfVar33[6];
        fVar14 = pfVar33[8];
        fVar15 = pfVar33[9];
        fVar16 = pfVar33[10];
        fVar17 = pfVar33[0xc];
        fVar18 = pfVar33[0xd];
        fVar19 = pfVar33[0xe];
        iVar39 = 0;
        if (3 < uVar31) {
          iVar36 = (uVar31 - 4 >> 2) + 1;
          iVar39 = iVar36 * 4;
          pfVar33 = afStack_13c + 2;
          do {
            fVar4 = pfVar33[-2];
            fVar5 = pfVar33[-1];
            fVar6 = *pfVar33;
            pfVar33[-2] = ghidra_p2f((void *)(local_22c)) * fVar4 + fVar6 * fVar14 + fVar5 * fVar11 + fVar17;
            pfVar33[-1] = fVar4 * fVar9 + fVar6 * fVar15 + fVar5 * fVar12 + fVar18;
            *pfVar33 = fVar4 * ghidra_p2f((void *)(local_224)) + fVar6 * fVar16 + fVar5 * fVar13 + fVar19;
            pfVar33[1] = 0.0;
            fVar4 = pfVar33[2];
            fVar5 = pfVar33[3];
            fVar6 = pfVar33[4];
            pfVar33[2] = ghidra_p2f((void *)(local_22c)) * fVar4 + fVar6 * fVar14 + fVar5 * fVar11 + fVar17;
            pfVar33[3] = fVar4 * fVar9 + fVar6 * fVar15 + fVar5 * fVar12 + fVar18;
            pfVar33[4] = fVar4 * ghidra_p2f((void *)(local_224)) + fVar6 * fVar16 + fVar5 * fVar13 + fVar19;
            pfVar33[5] = 0.0;
            fVar4 = pfVar33[6];
            fVar5 = pfVar33[7];
            fVar6 = pfVar33[8];
            pfVar33[6] = ghidra_p2f((void *)(local_22c)) * fVar4 + fVar6 * fVar14 + fVar5 * fVar11 + fVar17;
            iVar36 = iVar36 + -1;
            pfVar33[7] = fVar4 * fVar9 + fVar6 * fVar15 + fVar5 * fVar12 + fVar18;
            pfVar33[8] = fVar4 * ghidra_p2f((void *)(local_224)) + fVar6 * fVar16 + fVar5 * fVar13 + fVar19;
            pfVar33[9] = 0.0;
            fVar4 = pfVar33[10];
            fVar5 = pfVar33[0xb];
            fVar6 = pfVar33[0xc];
            pfVar33[10] = ghidra_p2f((void *)(local_22c)) * fVar4 + fVar6 * fVar14 + fVar5 * fVar11 + fVar17;
            pfVar33[0xb] = fVar4 * fVar9 + fVar6 * fVar15 + fVar5 * fVar12 + fVar18;
            pfVar33[0xc] = fVar4 * ghidra_p2f((void *)(local_224)) + fVar6 * fVar16 + fVar5 * fVar13 + fVar19;
            pfVar33[0xd] = 0.0;
            pfVar33 = pfVar33 + 0x10;
          } while (iVar36 != 0);
        }
        if (iVar39 < (int)uVar31) {
          iVar36 = uVar31 - iVar39;
          pfVar33 = (float *)(auStack_130 + iVar39 * 0x10 + -4);
          do {
            fVar4 = pfVar33[-2];
            iVar36 = iVar36 + -1;
            fVar5 = pfVar33[-1];
            fVar6 = *pfVar33;
            pfVar33[-2] = ghidra_p2f((void *)(local_22c)) * fVar4 + fVar6 * fVar14 + fVar5 * fVar11 + fVar17;
            pfVar33[-1] = fVar4 * fVar9 + fVar6 * fVar15 + fVar5 * fVar12 + fVar18;
            *pfVar33 = fVar4 * ghidra_p2f((void *)(local_224)) + fVar6 * fVar16 + fVar5 * fVar13 + fVar19;
            pfVar33[1] = 0.0;
            pfVar33 = pfVar33 + 4;
          } while (iVar36 != 0);
        }
        pfVar33 = afStack_13c + uVar31 * 4;
        local_1c4 = pfVar33;
        (**(code **)(*piStack_234 + 0x28))
                  ((void *)(piStack_234), iStack_1a0 + uVar31 * 2,*(undefined1 *)((int)param_3 + 0xd),pfVar33);
        pfVar32 = (float *)local_188[2];
        fVar9 = *pfVar32;
        fVar11 = pfVar32[1];
        uVar35 = (uint)*(byte *)((int)param_3 + 0xd);
        fVar12 = pfVar32[2];
        fVar13 = pfVar32[4];
        fVar14 = pfVar32[5];
        fVar15 = pfVar32[6];
        fVar16 = pfVar32[8];
        fVar17 = pfVar32[9];
        fVar18 = pfVar32[10];
        fVar19 = pfVar32[0xc];
        fVar4 = pfVar32[0xd];
        fVar5 = pfVar32[0xe];
        local_228 = 0.0;
        if (3 < uVar35) {
          iVar39 = (uVar35 - 4 >> 2) + 1;
          local_228 = (float)(iVar39 * 4);
          pfVar32 = afStack_124 + uVar31 * 4;
          do {
            fVar6 = pfVar32[-6];
            fVar7 = pfVar32[-5];
            fVar8 = pfVar32[-4];
            pfVar32[-6] = fVar9 * fVar6 + fVar8 * fVar16 + fVar7 * fVar13 + fVar19;
            pfVar32[-5] = fVar6 * fVar11 + fVar8 * fVar17 + fVar7 * fVar14 + fVar4;
            pfVar32[-4] = fVar6 * fVar12 + fVar8 * fVar18 + fVar7 * fVar15 + fVar5;
            pfVar32[-3] = 0.0;
            fVar6 = pfVar32[-2];
            fVar7 = pfVar32[-1];
            fVar8 = *pfVar32;
            pfVar32[-2] = fVar9 * fVar6 + fVar8 * fVar16 + fVar7 * fVar13 + fVar19;
            pfVar32[-1] = fVar6 * fVar11 + fVar8 * fVar17 + fVar7 * fVar14 + fVar4;
            *pfVar32 = fVar6 * fVar12 + fVar8 * fVar18 + fVar7 * fVar15 + fVar5;
            pfVar32[1] = 0.0;
            fVar6 = pfVar32[2];
            fVar7 = pfVar32[3];
            fVar8 = pfVar32[4];
            pfVar32[2] = fVar9 * fVar6 + fVar8 * fVar16 + fVar7 * fVar13 + fVar19;
            iVar39 = iVar39 + -1;
            pfVar32[3] = fVar6 * fVar11 + fVar8 * fVar17 + fVar7 * fVar14 + fVar4;
            pfVar32[4] = fVar6 * fVar12 + fVar8 * fVar18 + fVar7 * fVar15 + fVar5;
            pfVar32[5] = 0.0;
            fVar6 = pfVar32[6];
            fVar7 = pfVar32[7];
            fVar8 = pfVar32[8];
            pfVar32[6] = fVar9 * fVar6 + fVar8 * fVar16 + fVar7 * fVar13 + fVar19;
            pfVar32[7] = fVar6 * fVar11 + fVar8 * fVar17 + fVar7 * fVar14 + fVar4;
            pfVar32[8] = fVar6 * fVar12 + fVar8 * fVar18 + fVar7 * fVar15 + fVar5;
            pfVar32[9] = 0.0;
            pfVar32 = pfVar32 + 0x10;
            pfVar33 = local_1b8;
          } while (iVar39 != 0);
        }
        if ((int)local_228 < (int)uVar35) {
          iVar39 = uVar35 - (int)local_228;
          pfVar33 = pfVar33 + (int)local_228 * 4 + 2;
          do {
            fVar6 = pfVar33[-2];
            iVar39 = iVar39 + -1;
            fVar7 = pfVar33[-1];
            fVar8 = *pfVar33;
            pfVar33[-2] = fVar9 * fVar6 + fVar8 * fVar16 + fVar7 * fVar13 + fVar19;
            pfVar33[-1] = fVar6 * fVar11 + fVar8 * fVar17 + fVar7 * fVar14 + fVar4;
            *pfVar33 = fVar6 * fVar12 + fVar8 * fVar18 + fVar7 * fVar15 + fVar5;
            pfVar33[1] = 0.0;
            pfVar33 = pfVar33 + 4;
          } while (iVar39 != 0);
        }
      }
      FUN_0110fe20((byte *)pfVar1,(int)auStack_130,(int)local_224,(int *)param_5,(int *)param_1[3]);
    }
    pfVar33 = (float *)*param_5;
    *pfVar33 = fStack_160;
    pfVar33[1] = fStack_15c;
    pfVar33[2] = fStack_158;
    pfVar33[3] = fStack_154;
    pfVar33[4] = *param_4;
    pfVar33[5] = param_4[1];
    pfVar33[6] = param_4[2];
    pfVar33[7] = param_4[3];
    if (local_224 == (float *)0x0) {
      iVar39 = *(int *)(param_1[2] + 0x28);
      if ((int)*(char *)((int)local_22c + 9) + (int)*(char *)(local_22c + 2) == 4) {
        fVar9 = *(float *)(iVar39 + 4);
      }
      else {
        fVar9 = *(float *)(iVar39 + 8);
      }
      if (param_4[3] < fVar9) {
        iVar39 = FUN_01111d90((byte *)pfVar1,*param_1,param_1[1],param_1[2],local_22c,(int)pfVar33,
                              pfVar29,(int *)param_1[3],1);
        if (iVar39 == 4) {
          if (*(short *)(pfVar33 + 8) == -1) {
            if (param_5[0xc10] == 0) {
              sVar25 = (**(code **)(*(int *)param_1[3] + 8))(*param_1,param_1[1],param_1[2],pfVar33)
              ;
              *(short *)(pfVar33 + 8) = sVar25;
              if (sVar25 == -1) goto LAB_010ff522;
              *(short *)((int)param_3 + 0x12) = sVar25;
              *param_5 = *param_5 + 0x30;
            }
            else {
              iVar39 = (**(code **)(*(int *)param_1[3] + 0xc))(1);
              if (iVar39 == 0) {
                puVar28 = *(undefined4 **)param_5[0xc10];
                *(undefined4 **)param_5[0xc10] = puVar28 + 3;
                puVar28[1] = param_2;
                *puVar28 = pfVar33;
                puVar28[2] = param_3;
                *param_5 = *param_5 + 0x30;
              }
              else {
LAB_010ff522: ;
                reserveContactPoints_hkProcessCollisionOutput_QAEPAUhkProcessCdPoint_H_Z((byte *)pfVar1,0);
                pfVar33 = pfVar29;
              }
            }
          }
          else {
            *param_5 = *param_5 + 0x30;
          }
        }
        else {
          pfVar33 = pfVar29;
          if (iVar39 != 5) {
            if (iVar39 == 6) {
              *param_5 = *param_5 - 0x30;
            }
            else {
              pfVar33 = pfVar29 + iVar39 * 0xc;
            }
          }
        }
      }
    }
    else {
      *(undefined2 *)(pfVar33 + 8) = *(undefined2 *)((int)param_3 + 0x12);
      *param_5 = *param_5 + 0x30;
    }
    if ((param_5[0xc10] != 0) && (pfVar33 < (float *)*param_5)) {
      **(undefined4 **)(param_5[0xc10] + 4) = pfVar33;
      *(int *)(param_5[0xc10] + 4) = *(int *)(param_5[0xc10] + 4) + 4;
    }
  }
  *param_4 = local_1b0;
  param_4[1] = local_1ac;
  param_4[2] = local_1a8;
  param_4[3] = fStack_1a4;
LAB_010ff5b5: ;
  iVar39 = 0;
  do {
    if (*(int *)((int)local_190 + iVar39) != 0) {
      puVar28 = *(undefined4 **)((int)local_19c + iVar39);
      puVar20 = *(undefined4 **)*puVar28;
      if ((*(short *)(puVar20 + 1) != 0) &&
         (*(short *)((int)puVar20 + 6) = *(short *)((int)puVar20 + 6) + -1,
         *(short *)((int)puVar20 + 6) == 0)) {
        (**(code **)*puVar20)((void *)(puVar20), 1);
      }
      *puVar28 = *(undefined4 *)((int)local_190 + iVar39);
    }
    iVar39 = iVar39 + 4;
  } while (iVar39 < 8);
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)((int)param_3 + 0xe);
  pvVar26 = TlsGetValue(DAT_016e42a8);
  pvVar27 = TlsGetValue(DAT_016e42a4);
  if (pvVar27 < pvVar26) {
    puVar28 = TlsGetValue(DAT_016e42a4);
    *puVar28 = &DAT_0143cd94;
    uVar21 = rdtsc();
    local_1b8 = (float *)uVar21;
    puVar28[1] = local_1b8;
    TlsSetValue(DAT_016e42a4,puVar28 + 3);
  }
  pvVar26 = TlsGetValue(DAT_016e42a8);
  pvVar27 = TlsGetValue(DAT_016e42a4);
  if (pvVar27 < pvVar26) {
    puVar28 = TlsGetValue(DAT_016e42a4);
    *puVar28 = &DAT_0149cc24;
    uVar21 = rdtsc();
    local_1b8 = (float *)uVar21;
    puVar28[1] = local_1b8;
    TlsSetValue(DAT_016e42a4,puVar28 + 3);
  }
  return (((uint)*(byte *)((int)param_3 + 0xd) + (uint)*(byte *)((int)param_3 + 0xe) * 4 +
          (uint)*(byte *)pfVar1) * 2 + 0x1f & 0xfffffff0) + (int)param_3;
}
#undef piStack_234
#undef local_22c
#undef local_228
#undef local_224
#undef piStack_1e0
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef fStack_1a4
#undef iStack_1a0
#undef local_19c
#undef pfStack_194
#undef local_190
#undef local_188
#undef local_184
#undef local_180
#undef fStack_160
#undef fStack_15c
#undef fStack_158
#undef fStack_154
#undef piStack_144
#undef fStack_140
#undef afStack_13c
#undef auStack_130
#undef afStack_124
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_010ff6d0 @ 0x010ff6d0 (SporeApp(V2).c:2071228) [code_label, frame]
void FUN_010ff6d0(void *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_010ff7d0();
  extern uint LAB_010ff800();
  extern uint LAB_010ff880();
#define local_34 GHIDRA_FVAR(code *, 0x34)
#define local_30 GHIDRA_FVAR(undefined1 *, 0x30)
#define local_2c GHIDRA_FVAR(undefined1 *, 0x2c)
#define local_28 GHIDRA_FVAR(code *, 0x28)
#define local_24 GHIDRA_FVAR(code *, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
  
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_34 = FUN_010fdf30;
  local_c = FUN_010fdf80;
  local_10 = FUN_010ff8c0;
  local_2c = &LAB_010ff880;
  local_28 = FUN_010ff760;
  local_24 = commitPotential_ba28a0;
  local_20 = &LAB_010ff7d0;
  local_30 = &LAB_010ff800;
  local_8 = 1;
  local_7 = 1;
  FUN_010cd4c0(param_1,&local_34,5,1);
  FUN_010cd4c0(param_1,&local_34,1,5);
  return;
}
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
#undef local_7

// FUN_010ff760 @ 0x010ff760 (SporeApp(V2).c:2071265)
void FUN_010ff760(undefined4 param_1, int param_2, int param_3_)
{
  short param_3 = (short)param_3_;
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  if (*(byte *)(param_2 + 0xe) != 0) {
    psVar2 = (short *)(param_2 + 0x12);
    while (*psVar2 != param_3) {
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 4;
      if ((int)(uint)*(byte *)(param_2 + 0xe) <= iVar1) {
        return;
      }
    }
    reserveContactPoints_hkProcessCollisionOutput_QAEPAUhkProcessCdPoint_H_Z((byte *)(param_2 + 0xc),iVar1);
  }
  return;
}

// commitPotential_ba28a0 @ 0x010ff7a0 (SporeApp(V2).c:2071288)
void commitPotential_ba28a0(undefined4 param_1, int param_2, uint param_3_)
{
  undefined2 param_3 = (undefined2)param_3_;
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  if (*(byte *)(param_2 + 0xe) != 0) {
    psVar2 = (short *)(param_2 + 0x12);
    while (*psVar2 != -1) {
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 4;
      if ((int)(uint)*(byte *)(param_2 + 0xe) <= iVar1) {
        return;
      }
    }
    *(undefined2 *)(param_2 + 0x12 + iVar1 * 8) = param_3;
  }
  return;
}

// FUN_010ff820 @ 0x010ff820 (SporeApp(V2).c:2071311) [vcall_this]
int FUN_010ff820(undefined4 *param_1, int param_2, void *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = *(int **)*param_1;
  piVar2 = *(int **)param_1[1];
  iVar3 = (**(code **)(*piVar2 + 8))((void *)(piVar2));
  if (iVar3 == 6) {
    FUN_01113fd0(param_3,piVar1,(int)piVar2,(float *)(param_1 + 4));
  }
  else {
    FUN_01113e90(param_3,piVar1,piVar2,(float *)(param_1 + 4));
  }
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined4 *)((int)param_3 + 0xc) = 0;
  return (((uint)*(byte *)((int)param_3 + 0xd) + (uint)*(byte *)((int)param_3 + 0xe) * 4 +
          (uint)*(byte *)((int)param_3 + 0xc)) * 2 + 0x1f & 0xfffffff0) + (int)param_3;
}

// FUN_010ff8c0 @ 0x010ff8c0 (SporeApp(V2).c:2071335) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_010ff8c0_ghidra(int *param_1, ushort *param_2, float *param_3)
{
  GHIDRA_FRAME(0x1b8);
  undefined4 stack0xfffffe58;
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float unaff_ESI;
  float unaff_EDI;
#define fStack_1b8 GHIDRA_FVAR(float, 0x1b8)
#define puStack_1b4 GHIDRA_FVAR(undefined1 *, 0x1b4)
#define iStack_19c GHIDRA_FVAR(int, 0x19c)
#define uStack_198 GHIDRA_FVAR(undefined4, 0x198)
#define iStack_194 GHIDRA_FVAR(int, 0x194)
#define local_170 GHIDRA_FARR(undefined1, [180], 0x170)
#define auStack_bc GHIDRA_FARR(undefined1, [184], 0xbc)
  
  piVar1 = *(int **)param_1[1];
  fStack_1b8 = (float)(int)(char)param_2[4];
  piVar2 = *(int **)*param_1;
  puStack_1b4 = local_170;
  (**(code **)(*piVar2 + 0x28))((void *)(piVar2), param_2);
  (**(code **)(*piVar1 + 0x28))((void *)(piVar1), param_2 + iStack_19c,uStack_198,auStack_bc);
  FUN_0110e510(&stack0xfffffe58,piVar2,piVar1,(float *)(param_1 + 4),(int *)&fStack_1b8);
  if (iStack_194 != 0) {
    hkGsk_exitAndExportCacheImpl(&stack0xfffffe58,param_2);
  }
  pfVar3 = *(float **)(*param_1 + 8);
  *param_3 = fStack_1b8 * *pfVar3 + ghidra_p2f((void *)(puStack_1b4)) * pfVar3[4] + unaff_EDI * pfVar3[8];
  param_3[1] = fStack_1b8 * pfVar3[1] + ghidra_p2f((void *)(puStack_1b4)) * pfVar3[5] + unaff_EDI * pfVar3[9];
  param_3[2] = fStack_1b8 * pfVar3[2] + ghidra_p2f((void *)(puStack_1b4)) * pfVar3[6] + unaff_EDI * pfVar3[10];
  param_3[3] = 0.0;
  param_3[3] = (unaff_ESI - (float)piVar2[3]) - (float)piVar1[3];
  return;
}
#undef fStack_1b8
#undef puStack_1b4
#undef iStack_19c
#undef uStack_198
#undef iStack_194
#undef local_170
#undef auStack_bc

// FUN_010ff9e0 @ 0x010ff9e0 (SporeApp(V2).c:2071372) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
int FUN_010ff9e0_ghidra(int *param_1, uint param_2, ushort *param_3, float *param_4, uint *param_5)
{
  GHIDRA_FRAME(0x1d8);
  extern uint LAB_010ffcb1();
  extern uint LAB_01100bc1();
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  int iVar17;
  int iVar18;
  ushort uVar19;
  LPVOID pvVar20;
  LPVOID pvVar21;
  undefined4 *puVar22;
  int iVar23;
  float *pfVar24;
  uint uVar25;
  float *pfVar26;
  int iVar27;
  float fVar28;
  ushort *puVar29;
#define iStack_1d4 GHIDRA_FVAR(int, 0x1d4)
#define iStack_1d0 GHIDRA_FVAR(int, 0x1d0)
#define local_1c8 GHIDRA_FVAR(float, 0x1c8)
#define local_1c4 GHIDRA_FVAR(float, 0x1c4)
#define piStack_180 GHIDRA_FVAR(int *, 0x180)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FVAR(float, 0x174)
#define local_168 GHIDRA_FVAR(int, 0x168)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_144 GHIDRA_FVAR(int *, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FARR(float, [3], 0x13c)
#define local_130 GHIDRA_FARR(undefined1, [256], 0x130)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  pvVar20 = TlsGetValue(DAT_016e42a8);
  pvVar21 = TlsGetValue(DAT_016e42a4);
  if (pvVar21 < pvVar20) {
    puVar22 = TlsGetValue(DAT_016e42a4);
    *puVar22 = "TtPredGskf3";
    uVar16 = rdtsc();
    puVar22[1] = (int)uVar16;
    TlsSetValue(DAT_016e42a4,puVar22 + 3);
  }
  pvVar20 = TlsGetValue(DAT_016e42a8);
  pvVar21 = TlsGetValue(DAT_016e42a4);
  if (pvVar21 < pvVar20) {
    puVar22 = TlsGetValue(DAT_016e42a4);
    *puVar22 = "Ltintern";
    puVar22[3] = &DAT_0149de20;
    uVar16 = rdtsc();
    puVar22[1] = (int)uVar16;
    TlsSetValue(DAT_016e42a4,puVar22 + 4);
  }
  iVar23 = *(int *)(param_1[2] + 0x28);
  fVar28 = (float)param_1[0x14];
  puVar29 = param_3 + 6;
  if (*(char *)(iVar23 + 0x10) == '\0') {
LAB_010ffcb1: ;
    if (*(float *)(iVar23 + 0xc) < fVar28) {
      param_4[3] = fVar28;
      if ((char)param_3[7] != '\0') {
        pvVar20 = TlsGetValue(DAT_016e42a8);
        pvVar21 = TlsGetValue(DAT_016e42a4);
        if (pvVar21 < pvVar20) {
          puVar22 = TlsGetValue(DAT_016e42a4);
          *puVar22 = "StgetPoints";
          uVar16 = rdtsc();
          puVar22[1] = (int)uVar16;
          TlsSetValue(DAT_016e42a4,puVar22 + 3);
        }
        local_18 = *(float *)(param_1[2] + 8);
        piVar4 = (int *)param_1[1];
        iVar23 = *piVar4;
        local_20 = (float)(*(int **)*param_1)[3];
        local_1c = *(float *)(iVar23 + 0xc);
        local_30 = *param_4;
        local_2c = param_4[1];
        local_24 = param_4[3];
        local_14 = local_1c + local_20 + local_18;
        local_28 = param_4[2];
        local_14 = local_14 * local_14;
        if ((byte)param_3[7] != 0) {
          (**(code **)(**(int **)*param_1 + 0x28))
                    (param_3 + (uint)(byte)param_3[7] * 4 + 8,(byte)*puVar29,local_130);
          pfVar24 = *(float **)(iStack_1d0 + 8);
          fVar28 = *pfVar24;
          fVar5 = pfVar24[1];
          fVar6 = pfVar24[2];
          uVar25 = (uint)(byte)*puVar29;
          fVar7 = pfVar24[4];
          fVar8 = pfVar24[5];
          fVar9 = pfVar24[6];
          fVar10 = pfVar24[8];
          fVar11 = pfVar24[9];
          fVar12 = pfVar24[10];
          fVar13 = pfVar24[0xc];
          fVar14 = pfVar24[0xd];
          fVar15 = pfVar24[0xe];
          iStack_1d4 = 0;
          if (3 < uVar25) {
            iVar27 = (uVar25 - 4 >> 2) + 1;
            iStack_1d4 = iVar27 * 4;
            pfVar24 = local_13c + 2;
            do {
              fVar1 = pfVar24[-2];
              fVar2 = pfVar24[-1];
              fVar3 = *pfVar24;
              pfVar24[-2] = fVar7 * fVar2 + fVar10 * fVar3 + fVar28 * fVar1 + fVar13;
              pfVar24[-1] = fVar5 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
              *pfVar24 = fVar6 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
              pfVar24[1] = 0.0;
              fVar1 = pfVar24[2];
              fVar2 = pfVar24[3];
              fVar3 = pfVar24[4];
              pfVar24[2] = fVar7 * fVar2 + fVar10 * fVar3 + fVar28 * fVar1 + fVar13;
              pfVar24[3] = fVar5 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
              pfVar24[4] = fVar6 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
              pfVar24[5] = 0.0;
              fVar1 = pfVar24[6];
              fVar2 = pfVar24[7];
              fVar3 = pfVar24[8];
              iVar27 = iVar27 + -1;
              pfVar24[6] = fVar7 * fVar2 + fVar10 * fVar3 + fVar28 * fVar1 + fVar13;
              pfVar24[7] = fVar5 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
              pfVar24[8] = fVar6 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
              pfVar24[9] = 0.0;
              fVar1 = pfVar24[10];
              fVar2 = pfVar24[0xb];
              fVar3 = pfVar24[0xc];
              pfVar24[10] = fVar7 * fVar2 + fVar10 * fVar3 + fVar28 * fVar1 + fVar13;
              pfVar24[0xb] = fVar5 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
              pfVar24[0xc] = fVar6 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
              pfVar24[0xd] = 0.0;
              pfVar24 = pfVar24 + 0x10;
            } while (iVar27 != 0);
          }
          if (iStack_1d4 < (int)uVar25) {
            iVar27 = uVar25 - iStack_1d4;
            pfVar24 = (float *)(local_130 + iStack_1d4 * 0x10 + -4);
            do {
              fVar1 = pfVar24[-2];
              iVar27 = iVar27 + -1;
              fVar2 = pfVar24[-1];
              fVar3 = *pfVar24;
              pfVar24[-2] = fVar7 * fVar2 + fVar10 * fVar3 + fVar28 * fVar1 + fVar13;
              pfVar24[-1] = fVar5 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
              *pfVar24 = fVar6 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
              pfVar24[1] = 0.0;
              pfVar24 = pfVar24 + 4;
            } while (iVar27 != 0);
          }
          (**(code **)(*piStack_180 + 0x28))
                    ((void *)(piStack_180), iVar23 + uVar25 * 2,*(undefined1 *)((int)param_3 + 0xd),local_13c + uVar25 * 4)
          ;
          pfVar24 = (float *)piVar4[2];
          fVar28 = *pfVar24;
          fVar5 = pfVar24[1];
          uVar25 = (uint)*(byte *)((int)param_3 + 0xd);
          fVar6 = pfVar24[2];
          fVar7 = pfVar24[4];
          fVar8 = pfVar24[5];
          fVar9 = pfVar24[6];
          fVar10 = pfVar24[8];
          fVar11 = pfVar24[9];
          fVar12 = pfVar24[10];
          fVar13 = pfVar24[0xc];
          fVar14 = pfVar24[0xd];
          fVar15 = pfVar24[0xe];
          local_1c8 = 0.0;
          if (3 < uVar25) {
            iVar23 = (uVar25 - 4 >> 2) + 1;
            local_1c8 = (float)(iVar23 * 4);
            pfVar24 = (float *)((int)local_178 + 0x18);
            do {
              fVar1 = pfVar24[-6];
              fVar2 = pfVar24[-5];
              fVar3 = pfVar24[-4];
              pfVar24[-6] = fVar7 * fVar2 + fVar10 * fVar3 + fVar28 * fVar1 + fVar13;
              pfVar24[-5] = fVar5 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
              pfVar24[-4] = fVar6 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
              pfVar24[-3] = 0.0;
              fVar1 = pfVar24[-2];
              fVar2 = pfVar24[-1];
              fVar3 = *pfVar24;
              pfVar24[-2] = fVar7 * fVar2 + fVar10 * fVar3 + fVar28 * fVar1 + fVar13;
              pfVar24[-1] = fVar5 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
              *pfVar24 = fVar6 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
              pfVar24[1] = 0.0;
              fVar1 = pfVar24[2];
              fVar2 = pfVar24[3];
              fVar3 = pfVar24[4];
              iVar23 = iVar23 + -1;
              pfVar24[2] = fVar7 * fVar2 + fVar10 * fVar3 + fVar28 * fVar1 + fVar13;
              pfVar24[3] = fVar5 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
              pfVar24[4] = fVar6 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
              pfVar24[5] = 0.0;
              fVar1 = pfVar24[6];
              fVar2 = pfVar24[7];
              fVar3 = pfVar24[8];
              pfVar24[6] = fVar7 * fVar2 + fVar10 * fVar3 + fVar28 * fVar1 + fVar13;
              pfVar24[7] = fVar5 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
              pfVar24[8] = fVar6 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
              pfVar24[9] = 0.0;
              pfVar24 = pfVar24 + 0x10;
            } while (iVar23 != 0);
          }
          if ((int)local_1c8 < (int)uVar25) {
            iVar23 = uVar25 - (int)local_1c8;
            pfVar24 = (float *)((int)local_1c8 * 0x10 + 8 + (int)local_178);
            do {
              fVar1 = pfVar24[-2];
              iVar23 = iVar23 + -1;
              fVar2 = pfVar24[-1];
              fVar3 = *pfVar24;
              pfVar24[-2] = fVar7 * fVar2 + fVar10 * fVar3 + fVar28 * fVar1 + fVar13;
              pfVar24[-1] = fVar5 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
              *pfVar24 = fVar6 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
              pfVar24[1] = 0.0;
              pfVar24 = pfVar24 + 4;
            } while (iVar23 != 0);
          }
        }
        FUN_0110fe20((byte *)puVar29,(int)local_130,0,(int *)param_5,(int *)param_1[3]);
        if (((byte)param_3[7] != 0) && (param_5[0xc10] != 0)) {
          **(int **)(param_5[0xc10] + 4) = *param_5 + (uint)(byte)param_3[7] * -0x30;
          *(int *)(param_5[0xc10] + 4) = *(int *)(param_5[0xc10] + 4) + 4;
        }
      }
      goto LAB_01100c2e;
    }
  }
  else {
    iVar27 = *param_1;
    for (iVar17 = *(int *)(*param_1 + 0xc); iVar17 != 0; iVar17 = *(int *)(iVar17 + 0xc)) {
      iVar27 = iVar17;
    }
    iVar17 = param_1[1];
    for (iVar18 = *(int *)(param_1[1] + 0xc); iVar18 != 0; iVar18 = *(int *)(iVar18 + 0xc)) {
      iVar17 = iVar18;
    }
    local_178 = *(float *)(iVar17 + 0x20);
    if (*(float *)(iVar27 + 0x20) < local_178) {
      local_178 = *(float *)(iVar27 + 0x20);
    }
    local_174 = local_178 * *(float *)(iVar23 + 0x18) + param_4[3];
    fVar5 = local_178 * *(float *)(iVar23 + 0x14);
    if (fVar5 < local_174) {
      local_174 = fVar5;
    }
    if (local_174 <= fVar28) goto LAB_010ffcb1;
    local_1c8 = local_178 * *(float *)(iVar23 + 0x28) + param_4[3];
    fVar28 = local_178 * *(float *)(iVar23 + 0x24);
    if (fVar28 < local_1c8) {
      local_1c8 = fVar28;
    }
    pvVar20 = TlsGetValue(DAT_016e42a8);
    pvVar21 = TlsGetValue(DAT_016e42a4);
    if (pvVar21 < pvVar20) {
      puVar22 = TlsGetValue(DAT_016e42a4);
      *puVar22 = "Sttoi";
      uVar16 = rdtsc();
      puVar22[1] = (int)uVar16;
      TlsSetValue(DAT_016e42a4,puVar22 + 3);
    }
    FUN_01112950(param_1,local_178,local_174,local_1c8,param_3,param_4,(int)param_5);
  }
  pvVar20 = TlsGetValue(DAT_016e42a8);
  pvVar21 = TlsGetValue(DAT_016e42a4);
  if (pvVar21 < pvVar20) {
    puVar22 = TlsGetValue(DAT_016e42a4);
    *puVar22 = "Stprocess";
    uVar16 = rdtsc();
    puVar22[1] = (int)uVar16;
    TlsSetValue(DAT_016e42a4,puVar22 + 3);
  }
  local_13c[0] = *(float *)*param_1;
  local_13c[1] = *(float *)param_1[1];
  local_144 = param_1 + 4;
  local_140 = ((float *)*param_1)[2];
  local_13c[2] = *(float *)(param_1[2] + 8);
  iVar23 = FUN_0110fa20(&local_144,param_3,param_4,&local_160);
  if (iVar23 == 1) {
    if ((char)param_3[7] != '\0') {
      hkGskManifold_cleanup((undefined1 *)puVar29,(int *)param_1[3]);
    }
    goto LAB_01100c2e;
  }
  uVar25 = FUN_01111330((byte *)puVar29,(short *)param_3);
  local_1c4 = (float)(uVar25 & 0xff);
  pfVar24 = (float *)*param_5;
  fVar28 = (float)(uint)(byte)param_3[7];
  if ((uint)local_1c4 < (uint)fVar28) {
    piVar4 = (int *)param_1[1];
    local_18 = *(float *)(param_1[2] + 8);
    local_20 = (float)(*(int **)*param_1)[3];
    local_1c = *(float *)(*piVar4 + 0xc);
    local_30 = *param_4;
    local_2c = param_4[1];
    local_14 = local_1c + local_20 + local_18;
    local_28 = param_4[2];
    local_24 = param_4[3];
    local_14 = local_14 * local_14;
    if ((byte)param_3[7] != 0) {
      (**(code **)(**(int **)*param_1 + 0x28))
                (param_3 + (int)fVar28 * 4 + 8,(byte)*puVar29,local_130);
      pfVar26 = *(float **)(iStack_1d4 + 8);
      fVar5 = *pfVar26;
      fVar6 = pfVar26[1];
      local_1c4 = pfVar26[2];
      uVar25 = (uint)(byte)*puVar29;
      fVar7 = pfVar26[4];
      fVar8 = pfVar26[5];
      fVar9 = pfVar26[6];
      fVar10 = pfVar26[8];
      fVar11 = pfVar26[9];
      fVar12 = pfVar26[10];
      fVar13 = pfVar26[0xc];
      fVar14 = pfVar26[0xd];
      fVar15 = pfVar26[0xe];
      iStack_1d4 = 0;
      if (3 < uVar25) {
        iVar23 = (uVar25 - 4 >> 2) + 1;
        iStack_1d4 = iVar23 * 4;
        pfVar26 = local_13c + 2;
        do {
          fVar1 = pfVar26[-2];
          fVar2 = pfVar26[-1];
          fVar3 = *pfVar26;
          pfVar26[-2] = fVar7 * fVar2 + fVar10 * fVar3 + fVar5 * fVar1 + fVar13;
          pfVar26[-1] = fVar6 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
          *pfVar26 = local_1c4 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
          pfVar26[1] = 0.0;
          fVar1 = pfVar26[2];
          fVar2 = pfVar26[3];
          fVar3 = pfVar26[4];
          pfVar26[2] = fVar7 * fVar2 + fVar10 * fVar3 + fVar5 * fVar1 + fVar13;
          pfVar26[3] = fVar6 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
          pfVar26[4] = local_1c4 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
          pfVar26[5] = 0.0;
          fVar1 = pfVar26[6];
          fVar2 = pfVar26[7];
          fVar3 = pfVar26[8];
          iVar23 = iVar23 + -1;
          pfVar26[6] = fVar7 * fVar2 + fVar10 * fVar3 + fVar5 * fVar1 + fVar13;
          pfVar26[7] = fVar6 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
          pfVar26[8] = local_1c4 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
          pfVar26[9] = 0.0;
          fVar1 = pfVar26[10];
          fVar2 = pfVar26[0xb];
          fVar3 = pfVar26[0xc];
          pfVar26[10] = fVar7 * fVar2 + fVar10 * fVar3 + fVar5 * fVar1 + fVar13;
          pfVar26[0xb] = fVar6 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
          pfVar26[0xc] = local_1c4 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
          pfVar26[0xd] = 0.0;
          pfVar26 = pfVar26 + 0x10;
        } while (iVar23 != 0);
      }
      if (iStack_1d4 < (int)uVar25) {
        iVar23 = uVar25 - iStack_1d4;
        pfVar26 = (float *)(local_130 + iStack_1d4 * 0x10 + -4);
        do {
          fVar1 = pfVar26[-2];
          iVar23 = iVar23 + -1;
          fVar2 = pfVar26[-1];
          fVar3 = *pfVar26;
          pfVar26[-2] = fVar7 * fVar2 + fVar10 * fVar3 + fVar5 * fVar1 + fVar13;
          pfVar26[-1] = fVar6 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
          *pfVar26 = local_1c4 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
          pfVar26[1] = 0.0;
          pfVar26 = pfVar26 + 4;
        } while (iVar23 != 0);
      }
      (**(code **)(*piStack_180 + 0x28))
                ((void *)(piStack_180), (int)fVar28 + uVar25 * 2,*(undefined1 *)((int)param_3 + 0xd),local_13c + uVar25 * 4
                );
      pfVar26 = (float *)piVar4[2];
      fVar28 = *pfVar26;
      fVar5 = pfVar26[1];
      uVar25 = (uint)*(byte *)((int)param_3 + 0xd);
      fVar6 = pfVar26[2];
      fVar7 = pfVar26[4];
      fVar8 = pfVar26[5];
      fVar9 = pfVar26[6];
      fVar10 = pfVar26[8];
      fVar11 = pfVar26[9];
      fVar12 = pfVar26[10];
      fVar13 = pfVar26[0xc];
      fVar14 = pfVar26[0xd];
      fVar15 = pfVar26[0xe];
      local_1c8 = 0.0;
      if (3 < uVar25) {
        iVar23 = (uVar25 - 4 >> 2) + 1;
        local_1c8 = (float)(iVar23 * 4);
        pfVar26 = (float *)(local_168 + 0x18);
        do {
          fVar1 = pfVar26[-6];
          fVar2 = pfVar26[-5];
          fVar3 = pfVar26[-4];
          pfVar26[-6] = fVar7 * fVar2 + fVar10 * fVar3 + fVar28 * fVar1 + fVar13;
          pfVar26[-5] = fVar5 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
          pfVar26[-4] = fVar6 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
          pfVar26[-3] = 0.0;
          fVar1 = pfVar26[-2];
          fVar2 = pfVar26[-1];
          fVar3 = *pfVar26;
          pfVar26[-2] = fVar7 * fVar2 + fVar10 * fVar3 + fVar28 * fVar1 + fVar13;
          pfVar26[-1] = fVar5 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
          *pfVar26 = fVar6 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
          pfVar26[1] = 0.0;
          fVar1 = pfVar26[2];
          fVar2 = pfVar26[3];
          fVar3 = pfVar26[4];
          iVar23 = iVar23 + -1;
          pfVar26[2] = fVar7 * fVar2 + fVar10 * fVar3 + fVar28 * fVar1 + fVar13;
          pfVar26[3] = fVar5 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
          pfVar26[4] = fVar6 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
          pfVar26[5] = 0.0;
          fVar1 = pfVar26[6];
          fVar2 = pfVar26[7];
          fVar3 = pfVar26[8];
          pfVar26[6] = fVar7 * fVar2 + fVar10 * fVar3 + fVar28 * fVar1 + fVar13;
          pfVar26[7] = fVar5 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
          pfVar26[8] = fVar6 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
          pfVar26[9] = 0.0;
          pfVar26 = pfVar26 + 0x10;
        } while (iVar23 != 0);
      }
      if ((int)local_1c8 < (int)uVar25) {
        iVar23 = uVar25 - (int)local_1c8;
        pfVar26 = (float *)((int)local_1c8 * 0x10 + 8 + local_168);
        do {
          fVar1 = pfVar26[-2];
          iVar23 = iVar23 + -1;
          fVar2 = pfVar26[-1];
          fVar3 = *pfVar26;
          pfVar26[-2] = fVar7 * fVar2 + fVar10 * fVar3 + fVar28 * fVar1 + fVar13;
          pfVar26[-1] = fVar5 * fVar1 + fVar8 * fVar2 + fVar11 * fVar3 + fVar14;
          *pfVar26 = fVar6 * fVar1 + fVar9 * fVar2 + fVar12 * fVar3 + fVar15;
          pfVar26[1] = 0.0;
          pfVar26 = pfVar26 + 4;
        } while (iVar23 != 0);
      }
    }
    FUN_0110fe20((byte *)puVar29,(int)local_130,(int)local_1c4,(int *)param_5,(int *)param_1[3]);
  }
  pfVar26 = (float *)*param_5;
  *pfVar26 = local_160;
  pfVar26[1] = local_15c;
  pfVar26[2] = local_158;
  pfVar26[3] = local_154;
  pfVar26[4] = *param_4;
  pfVar26[5] = param_4[1];
  pfVar26[6] = param_4[2];
  pfVar26[7] = param_4[3];
  if (local_1c4 == 0.0) {
    iVar23 = *(int *)(param_1[2] + 0x28);
    if ((int)*(char *)((int)param_3 + 9) + (int)(char)param_3[4] == 4) {
      fVar28 = *(float *)(iVar23 + 4);
    }
    else {
      fVar28 = *(float *)(iVar23 + 8);
    }
    if (param_4[3] < fVar28) {
      iVar23 = FUN_01111d90((byte *)puVar29,*param_1,param_1[1],param_1[2],(undefined4 *)param_3,
                            (int)pfVar26,pfVar24,(int *)param_1[3],1);
      if (iVar23 == 4) {
        if (*(short *)(pfVar26 + 8) == -1) {
          if ((param_5[0xc10] == 0) || (param_2 == 0)) {
            uVar19 = (**(code **)(*(int *)param_1[3] + 8))(*param_1,param_1[1],param_1[2],pfVar26);
            *(ushort *)(pfVar26 + 8) = uVar19;
            if (uVar19 == 0xffff) goto LAB_01100bc1;
            param_3[9] = uVar19;
            *param_5 = *param_5 + 0x30;
          }
          else {
            iVar23 = (**(code **)(*(int *)param_1[3] + 0xc))(1);
            if (iVar23 == 0) {
              puVar22 = *(undefined4 **)param_5[0xc10];
              *(undefined4 **)param_5[0xc10] = puVar22 + 3;
              puVar22[1] = param_2;
              *puVar22 = pfVar26;
              puVar22[2] = param_3;
              *param_5 = *param_5 + 0x30;
            }
            else {
LAB_01100bc1: ;
              reserveContactPoints_hkProcessCollisionOutput_QAEPAUhkProcessCdPoint_H_Z((byte *)puVar29,0);
              pfVar26 = pfVar24;
            }
          }
        }
        else {
          *param_5 = *param_5 + 0x30;
        }
      }
      else {
        pfVar26 = pfVar24;
        if (iVar23 != 5) {
          if (iVar23 == 6) {
            *param_5 = *param_5 - 0x30;
          }
          else {
            pfVar26 = pfVar24 + iVar23 * 0xc;
          }
        }
      }
    }
  }
  else {
    *(ushort *)(pfVar26 + 8) = param_3[9];
    *param_5 = *param_5 + 0x30;
  }
  if ((param_5[0xc10] != 0) && (pfVar26 < (float *)*param_5)) {
    **(undefined4 **)(param_5[0xc10] + 4) = pfVar26;
    *(int *)(param_5[0xc10] + 4) = *(int *)(param_5[0xc10] + 4) + 4;
  }
LAB_01100c2e: ;
  *(char *)(param_2 + 2) = (char)param_3[7];
  pvVar20 = TlsGetValue(DAT_016e42a8);
  pvVar21 = TlsGetValue(DAT_016e42a4);
  if (pvVar21 < pvVar20) {
    puVar22 = TlsGetValue(DAT_016e42a4);
    *puVar22 = &DAT_0143cd94;
    uVar16 = rdtsc();
    puVar22[1] = (int)uVar16;
    TlsSetValue(DAT_016e42a4,puVar22 + 3);
  }
  pvVar20 = TlsGetValue(DAT_016e42a8);
  pvVar21 = TlsGetValue(DAT_016e42a4);
  if (pvVar21 < pvVar20) {
    puVar22 = TlsGetValue(DAT_016e42a4);
    *puVar22 = &DAT_0149cc24;
    uVar16 = rdtsc();
    puVar22[1] = (int)uVar16;
    TlsSetValue(DAT_016e42a4,puVar22 + 3);
  }
  return (((uint)*(byte *)((int)param_3 + 0xd) + (uint)(byte)param_3[7] * 4 + (uint)(byte)*puVar29)
          * 2 + 0x1f & 0xfffffff0) + (int)param_3;
}
#undef iStack_1d4
#undef iStack_1d0
#undef local_1c8
#undef local_1c4
#undef piStack_180
#undef local_178
#undef local_174
#undef local_168
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_144
#undef local_140
#undef local_13c
#undef local_130
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_01100cf0 @ 0x01100cf0 (SporeApp(V2).c:2071937) [code_label, frame]
void FUN_01100cf0(void *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_010ff7d0();
  extern uint LAB_010ff800();
  extern uint LAB_010ff880();
#define local_30 GHIDRA_FVAR(code *, 0x30)
#define local_2c GHIDRA_FVAR(undefined1 *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define local_24 GHIDRA_FVAR(code *, 0x24)
#define local_20 GHIDRA_FVAR(code *, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_3 = 0;
  local_30 = FUN_010ff820;
  local_8 = FUN_010ff9e0;
  local_c = FUN_010ff8c0;
  local_28 = &LAB_010ff880;
  local_24 = FUN_010ff760;
  local_20 = commitPotential_ba28a0;
  local_1c = &LAB_010ff7d0;
  local_2c = &LAB_010ff800;
  local_4 = 1;
  FUN_010cd4c0(param_1,&local_30,param_2,param_3);
  return;
}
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
#undef local_3

// largest_input_value @ 0x01100d70 (SporeApp(V2).c:2071973) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_016e4184
#define DAT_016e4184 (*(int * *)GIMG(0x16e4184))
void FUN_01100d70_ghidra(void *this, int *param_1, byte *param_2)
{
  undefined4 stack0xfffffdc4;
  undefined4 stack0xfffffdf4;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte *pbVar11;
  int *piVar12;
  int *piVar13;
  uint auStackY_3b8 [87];
  int local_23c;
  int local_238;
  int local_234;
  int local_230;
  int local_22c;
  int local_228;
  int local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  uint local_210;
  
  if (DAT_016e5abe == '\0') {
    uVar4 = FUN_010bfbe0(4);
    DAT_016e5abe = (char)uVar4;
    if (DAT_016e5abe == '\0') {
switchD_01100dc7_caseD_0: ;
      return;
    }
  }
LAB_01100db4: ;
  pbVar11 = param_2;
  bVar1 = *pbVar11;
  uVar5 = (uint)bVar1;
  switch(uVar5) {
  case 0: ;
    goto switchD_01100dc7_caseD_0;
  case 1: ;
  case 2: ;
  case 3: ;
  case 4: ;
    local_21c = param_1[8] - uVar5;
    local_22c = (uint)pbVar11[1] + param_1[4] << (bVar1 & 0x1f);
    bVar7 = (byte)(param_1[8] - uVar5);
    local_23c = (*(int *)((int)this + 0x10) >> (bVar7 & 0x1f)) - local_22c;
    local_228 = (uint)pbVar11[2] + param_1[5] << (bVar1 & 0x1f);
    local_238 = (*(int *)((int)this + 0x14) >> (bVar7 & 0x1f)) - local_228;
    local_224 = (uint)pbVar11[3] + param_1[6] << (bVar1 & 0x1f);
    local_234 = (*(int *)((int)this + 0x18) >> (bVar7 & 0x1f)) - local_224;
    local_230 = (*(int *)((int)this + 0x1c) >> (bVar7 & 0x1f)) + 1;
    local_220 = param_1[7];
    local_218 = param_1[9];
    param_1 = &stack0xfffffdc4;
    param_2 = pbVar11 + 4;
    goto LAB_01100db4;
  case 5: ;
    param_2 = pbVar11 + pbVar11[1] + 2;
    goto LAB_01100db4;
  case 6: ;
    param_2 = pbVar11 + (uint)pbVar11[1] * 0x100 + pbVar11[2] + 3;
    goto LAB_01100db4;
  case 7: ;
    param_2 = pbVar11 + (uint)CONCAT11(pbVar11[1],pbVar11[2]) * 0x100 + pbVar11[3] + 4;
    goto LAB_01100db4;
  default: ;
    auStackY_3b8[0x56] = 0x110122f;
    sym_0hkOstream(&stack0xfffffdf4,'\0');
    sym_6hkOstream_4a2910(&stack0xfffffdf4,
                 "Unknown command - This mopp data has been corrupted (check for memory trashing), or an hkMoppBvTreeShape has been pointed at invalid mopp data.\n"
                );
    auStackY_3b8[0x56] = 0x1298fedd;
    auStackY_3b8[0x55] = 3;
    auStackY_3b8[0x54] = 0x110125e;
    (**(code **)(*DAT_016e4184 + 8))((void *)(DAT_016e4184));
    sym_1hkOstream((undefined4 *)&stack0xfffffdf4);
    param_2 = pbVar11;
    goto LAB_01100db4;
  case 9: ;
    bVar1 = pbVar11[1];
    if (param_1 != &stack0xfffffdc4) {
      piVar12 = &stack0xfffffdc4;
      for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
        *piVar12 = *param_1;
        param_1 = param_1 + 1;
        piVar12 = piVar12 + 1;
      }
      param_1 = &stack0xfffffdc4;
    }
    local_220 = local_220 + (uint)bVar1;
    param_2 = pbVar11 + 2;
    goto LAB_01100db4;
  case 10: ;
    bVar1 = pbVar11[1];
    bVar7 = pbVar11[2];
    if (param_1 != &stack0xfffffdc4) {
      piVar12 = &stack0xfffffdc4;
      for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
        *piVar12 = *param_1;
        param_1 = param_1 + 1;
        piVar12 = piVar12 + 1;
      }
      param_1 = &stack0xfffffdc4;
    }
    local_220 = local_220 + (uint)CONCAT11(bVar1,bVar7);
    param_2 = pbVar11 + 3;
    goto LAB_01100db4;
  case 0xb: ;
    bVar1 = pbVar11[1];
    bVar7 = pbVar11[2];
    bVar2 = pbVar11[3];
    bVar3 = pbVar11[4];
    if (param_1 != &stack0xfffffdc4) {
      piVar12 = &stack0xfffffdc4;
      for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
        *piVar12 = *param_1;
        param_1 = param_1 + 1;
        piVar12 = piVar12 + 1;
      }
      param_1 = &stack0xfffffdc4;
    }
    local_220 = CONCAT31(CONCAT21(CONCAT11(bVar1,bVar7),bVar2),bVar3);
    param_2 = pbVar11 + 5;
    goto LAB_01100db4;
  case 0x10: ;
  case 0x11: ;
  case 0x12: ;
    uVar10 = (uint)pbVar11[1];
    uVar8 = (uint)pbVar11[2];
    iVar6 = param_1[uVar5 - 0x10];
    iVar9 = param_1[3];
    break;
  case 0x13: ;
    iVar6 = param_1[2] + param_1[1];
    uVar10 = (uint)pbVar11[1] << 1;
    uVar8 = (uint)pbVar11[2] << 1;
    iVar9 = param_1[3] + 1 + (param_1[3] >> 1);
    break;
  case 0x14: ;
    iVar6 = param_1[1];
    iVar9 = param_1[2];
    goto LAB_01100e4a;
  case 0x15: ;
    iVar6 = param_1[2] + *param_1;
    uVar10 = (uint)pbVar11[1] << 1;
    uVar8 = (uint)pbVar11[2] << 1;
    iVar9 = param_1[3] + 1 + (param_1[3] >> 1);
    break;
  case 0x16: ;
    iVar9 = param_1[2];
    goto LAB_01100e48;
  case 0x17: ;
    iVar6 = param_1[1] + *param_1;
    uVar10 = (uint)pbVar11[1] << 1;
    uVar8 = (uint)pbVar11[2] << 1;
    iVar9 = param_1[3] + 1 + (param_1[3] >> 1);
    break;
  case 0x18: ;
    iVar9 = param_1[1];
LAB_01100e48: ;
    iVar6 = *param_1;
LAB_01100e4a: ;
    uVar10 = (uint)pbVar11[1] << 1;
    uVar8 = (uint)pbVar11[2] << 1;
    iVar6 = (iVar6 - iVar9) + 0xff;
    iVar9 = param_1[3] + 1 + (param_1[3] >> 1);
    break;
  case 0x19: ;
    iVar6 = param_1[2] + param_1[1] + *param_1;
    goto LAB_01100e91;
  case 0x1a: ;
    iVar9 = param_1[1];
    iVar6 = param_1[2];
    goto LAB_01100e86;
  case 0x1b: ;
    iVar9 = param_1[2];
    iVar6 = param_1[1];
LAB_01100e86: ;
    iVar6 = (iVar9 - iVar6) + 0xff + *param_1;
LAB_01100e91: ;
    uVar10 = (uint)pbVar11[1] * 3;
    uVar8 = (uint)pbVar11[2] * 3;
    iVar9 = param_1[3] << 2;
    break;
  case 0x1c: ;
    iVar6 = ((*param_1 - param_1[2]) - param_1[1]) + 0x1fe;
    uVar10 = (uint)pbVar11[1] * 3;
    uVar8 = (uint)pbVar11[2] * 3;
    iVar9 = param_1[3] << 2;
    break;
  case 0x20: ;
  case 0x21: ;
  case 0x22: ;
    param_2 = pbVar11 + 3;
    if ((int)(uint)pbVar11[1] <= param_1[3] + param_1[uVar5 - 0x20]) {
      param_2 = pbVar11 + 3 + pbVar11[2];
      if (param_1[uVar5 - 0x20] <= (int)(param_1[3] + 1 + (uint)pbVar11[1])) {
        largest_input_value(this,param_1,param_2 + -(uint)pbVar11[2]);
      }
    }
    goto LAB_01100db4;
  case 0x23: ;
  case 0x24: ;
  case 0x25: ;
    local_214 = param_1[uVar5 - 0x23];
    local_210 = (uint)pbVar11[1];
    if (local_214 + param_1[3] < (int)(uint)pbVar11[2]) {
      param_2 = pbVar11 + CONCAT11(pbVar11[3],pbVar11[4]) + 7;
    }
    else {
      param_2 = pbVar11 + CONCAT11(pbVar11[5],pbVar11[6]) + 7;
      if (local_214 <= (int)(param_1[3] + (uint)pbVar11[1])) {
        largest_input_value(this,param_1,
                     param_2 + ((uint)CONCAT11(pbVar11[3],pbVar11[4]) -
                               (uint)CONCAT11(pbVar11[5],pbVar11[6])));
      }
    }
    goto LAB_01100db4;
  case 0x26: ;
  case 0x27: ;
  case 0x28: ;
    if (param_1[3] + param_1[uVar5 - 0x26] < (int)(uint)pbVar11[1]) {
      return;
    }
    if ((int)((uint)pbVar11[2] + param_1[3]) < param_1[uVar5 - 0x26]) {
      return;
    }
    param_2 = pbVar11 + 3;
    goto LAB_01100db4;
  case 0x29: ;
  case 0x2a: ;
  case 0x2b: ;
    iVar9 = *(int *)((int)this + (uVar5 - 0x25) * 4);
    if (*(int *)((int)this + 0x1c) + iVar9 <
        (int)(uint)CONCAT21(CONCAT11(pbVar11[1],pbVar11[2]),pbVar11[3])) {
      return;
    }
    if ((int)((uint)pbVar11[6] +
             (uint)CONCAT11(pbVar11[4],pbVar11[5]) * 0x100 + *(int *)((int)this + 0x1c)) < iVar9) {
      return;
    }
    param_2 = pbVar11 + 7;
    goto LAB_01100db4;
  case 0x30: ;
  case 0x31: ;
  case 0x32: ;
  case 0x33: ;
  case 0x34: ;
  case 0x35: ;
  case 0x36: ;
  case 0x37: ;
  case 0x38: ;
  case 0x39: ;
  case 0x3a: ;
  case 0x3b: ;
  case 0x3c: ;
  case 0x3d: ;
  case 0x3e: ;
  case 0x3f: ;
  case 0x40: ;
  case 0x41: ;
  case 0x42: ;
  case 0x43: ;
  case 0x44: ;
  case 0x45: ;
  case 0x46: ;
  case 0x47: ;
  case 0x48: ;
  case 0x49: ;
  case 0x4a: ;
  case 0x4b: ;
  case 0x4c: ;
  case 0x4d: ;
  case 0x4e: ;
  case 0x4f: ;
    uVar5 = uVar5 - 0x30;
    goto LAB_011012bd;
  case 0x50: ;
    uVar5 = (uint)pbVar11[1];
    goto LAB_011012bd;
  case 0x51: ;
    uVar5 = (uint)CONCAT11(pbVar11[1],pbVar11[2]);
    goto LAB_011012bd;
  case 0x52: ;
    uVar5 = (uint)CONCAT21(CONCAT11(pbVar11[1],pbVar11[2]),pbVar11[3]);
    goto LAB_011012bd;
  case 0x53: ;
    uVar5 = CONCAT31(CONCAT21(CONCAT11(pbVar11[1],pbVar11[2]),pbVar11[3]),pbVar11[4]);
LAB_011012bd: ;
    iVar9 = param_1[7];
    piVar12 = *(int **)this;
    if (piVar12[1] == (piVar12[2] & 0x3fffffffU)) {
      reserveMore(piVar12,4);
    }
    *(uint *)(*piVar12 + piVar12[1] * 4) = iVar9 + uVar5;
    piVar12[1] = piVar12[1] + 1;
    return;
  case 0x60: ;
  case 0x61: ;
  case 0x62: ;
  case 99: ;
    param_2 = pbVar11 + 2;
    auStackY_3b8[uVar5 + 8] = (uint)pbVar11[1];
    goto LAB_011011f6;
  case 100: ;
  case 0x65: ;
  case 0x66: ;
  case 0x67: ;
    auStackY_3b8[uVar5 + 4] = (uint)CONCAT11(pbVar11[1],pbVar11[2]);
    param_2 = pbVar11 + 3;
    goto LAB_011011f6;
  case 0x68: ;
  case 0x69: ;
  case 0x6a: ;
  case 0x6b: ;
    auStackY_3b8[uVar5] = CONCAT31(CONCAT21(CONCAT11(pbVar11[1],pbVar11[2]),pbVar11[3]),pbVar11[4]);
    param_2 = pbVar11 + 5;
LAB_011011f6: ;
    if (param_1 != &stack0xfffffdc4) {
      piVar12 = param_1;
      piVar13 = &stack0xfffffdc4;
      for (iVar9 = 10; param_1 = &stack0xfffffdc4, iVar9 != 0; iVar9 = iVar9 + -1) {
        *piVar13 = *piVar12;
        piVar12 = piVar12 + 1;
        piVar13 = piVar13 + 1;
      }
    }
    goto LAB_01100db4;
  }
  param_2 = pbVar11 + 4;
  if ((int)uVar8 <= iVar9 + iVar6) {
    param_2 = pbVar11 + 4 + pbVar11[3];
    if (iVar6 <= (int)(iVar9 + uVar10)) {
      largest_input_value(this,param_1,param_2 + -(uint)pbVar11[3]);
    }
  }
  goto LAB_01100db4;
}
#undef DAT_016e4184
#define DAT_016e4184 (*(undefined4 * *)GIMG(0x16e4184))

// FUN_011013f0 @ 0x011013f0 (SporeApp(V2).c:2072321) [frame]
void FUN_011013f0(void *this, int param_1, float *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x28);
  byte *pbVar1;
  int iVar2;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pbVar1 = *(byte **)(param_1 + 0x20);
  *(undefined4 *)this = param_3;
  *(int *)((int)this + 0x10) =
       (int)ROUND((*param_2 - *(float *)(param_1 + 0x10)) * *(float *)(param_1 + 0x1c)) + -1;
  *(int *)((int)this + 0x14) =
       (int)ROUND((param_2[1] - *(float *)(param_1 + 0x14)) * *(float *)(param_1 + 0x1c)) + -1;
  *(int *)((int)this + 0x18) =
       (int)ROUND((param_2[2] - *(float *)(param_1 + 0x18)) * *(float *)(param_1 + 0x1c)) + -1;
  local_28 = (int)*(short *)((int)this + 0x12);
  iVar2 = (int)ROUND(param_2[3] * *(float *)(param_1 + 0x1c)) + 2;
  *(int *)((int)this + 0x1c) = iVar2;
  local_24 = (int)*(short *)((int)this + 0x16);
  local_1c = (iVar2 >> 0x10) + 1;
  local_20 = (int)*(short *)((int)this + 0x1a);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_4 = 0;
  local_8 = 0x10;
  largest_input_value(this,&local_28,pbVar1);
  return;
}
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

// FUN_011014d0 @ 0x011014d0 (SporeApp(V2).c:2072363) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_016e4184
#define DAT_016e4184 (*(int * *)GIMG(0x16e4184))
void FUN_011014d0_ghidra(void *this, int *param_1, byte *param_2)
{
  undefined4 stack0xfffffdbc;
  undefined4 stack0xfffffdf4;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  uint auStackY_3b0 [82];
  int local_24c;
  uint local_248;
  int local_244;
  int local_240;
  int local_23c;
  int local_234;
  int local_230;
  int local_22c;
  int local_224;
  int local_220;
  int local_21c;
  int local_218;
  int local_214;
  int local_210;
  
  if (DAT_016e5abf == '\0') {
    uVar4 = FUN_010bfbe0(4);
    DAT_016e5abf = (char)uVar4;
    if (DAT_016e5abf == '\0') {
switchD_01101523_caseD_0: ;
      return;
    }
  }
LAB_01101510: ;
  pbVar10 = param_2;
  bVar6 = *pbVar10;
  uVar7 = (uint)bVar6;
  switch(uVar7) {
  case 0: ;
    goto switchD_01101523_caseD_0;
  case 1: ;
  case 2: ;
  case 3: ;
  case 4: ;
    local_224 = (uint)pbVar10[1] + param_1[8] << (bVar6 & 0x1f);
    local_220 = (uint)pbVar10[2] + param_1[9] << (bVar6 & 0x1f);
    local_21c = (uint)pbVar10[3] + param_1[10] << (bVar6 & 0x1f);
    local_214 = param_1[0xc] + uVar7;
    bVar6 = 0x10 - (char)(param_1[0xc] + uVar7);
    local_234 = (*(int *)((int)this + 0x20) >> (bVar6 & 0x1f)) - local_224;
    local_230 = (*(int *)((int)this + 0x24) >> (bVar6 & 0x1f)) - local_220;
    local_22c = (*(int *)((int)this + 0x28) >> (bVar6 & 0x1f)) - local_21c;
    local_244 = ((*(int *)((int)this + 0x10) >> (bVar6 & 0x1f)) + 1) - local_224;
    local_240 = ((*(int *)((int)this + 0x14) >> (bVar6 & 0x1f)) + 1) - local_220;
    local_23c = ((*(int *)((int)this + 0x18) >> (bVar6 & 0x1f)) + 1) - local_21c;
    local_210 = param_1[0xd];
    local_218 = param_1[0xb];
    param_1 = &stack0xfffffdbc;
    param_2 = pbVar10 + 4;
    goto LAB_01101510;
  case 5: ;
    param_2 = pbVar10 + pbVar10[1] + 2;
    goto LAB_01101510;
  case 6: ;
    param_2 = pbVar10 + (uint)pbVar10[1] * 0x100 + pbVar10[2] + 3;
    goto LAB_01101510;
  case 7: ;
    param_2 = pbVar10 + (uint)CONCAT11(pbVar10[1],pbVar10[2]) * 0x100 + pbVar10[3] + 4;
    goto LAB_01101510;
  default: ;
    auStackY_3b0[0x51] = 0x1101a3e;
    sym_0hkOstream(&stack0xfffffdf4,'\0');
    sym_6hkOstream_4a2910(&stack0xfffffdf4,
                 "Unknown command - This mopp data has been corrupted (check for memory trashing), or an hkMoppBvTreeShape has been pointed at invalid mopp data.\n"
                );
    auStackY_3b0[0x51] = 0x1298fedd;
    auStackY_3b0[0x50] = 3;
    auStackY_3b0[0x4f] = 0x1101a6d;
    (**(code **)(*DAT_016e4184 + 8))((void *)(DAT_016e4184));
    sym_1hkOstream((undefined4 *)&stack0xfffffdf4);
    param_2 = pbVar10;
    goto LAB_01101510;
  case 9: ;
    bVar6 = pbVar10[1];
    if (param_1 != &stack0xfffffdbc) {
      piVar11 = param_1;
      piVar13 = &stack0xfffffdbc;
      for (iVar9 = 0xe; param_1 = &stack0xfffffdbc, iVar9 != 0; iVar9 = iVar9 + -1) {
        *piVar13 = *piVar11;
        piVar11 = piVar11 + 1;
        piVar13 = piVar13 + 1;
      }
    }
    local_218 = local_218 + (uint)bVar6;
    param_2 = pbVar10 + 2;
    goto LAB_01101510;
  case 10: ;
    bVar6 = pbVar10[1];
    bVar1 = pbVar10[2];
    if (param_1 != &stack0xfffffdbc) {
      piVar11 = param_1;
      piVar13 = &stack0xfffffdbc;
      for (iVar9 = 0xe; param_1 = &stack0xfffffdbc, iVar9 != 0; iVar9 = iVar9 + -1) {
        *piVar13 = *piVar11;
        piVar11 = piVar11 + 1;
        piVar13 = piVar13 + 1;
      }
    }
    local_218 = local_218 + (uint)CONCAT11(bVar6,bVar1);
    param_2 = pbVar10 + 3;
    goto LAB_01101510;
  case 0xb: ;
    bVar6 = pbVar10[1];
    bVar1 = pbVar10[2];
    bVar2 = pbVar10[3];
    bVar3 = pbVar10[4];
    if (param_1 != &stack0xfffffdbc) {
      piVar11 = param_1;
      piVar13 = &stack0xfffffdbc;
      for (iVar9 = 0xe; param_1 = &stack0xfffffdbc, iVar9 != 0; iVar9 = iVar9 + -1) {
        *piVar13 = *piVar11;
        piVar11 = piVar11 + 1;
        piVar13 = piVar13 + 1;
      }
    }
    local_218 = CONCAT31(CONCAT21(CONCAT11(bVar6,bVar1),bVar2),bVar3);
    param_2 = pbVar10 + 5;
    goto LAB_01101510;
  case 0x10: ;
  case 0x11: ;
  case 0x12: ;
    if ((int)(uint)pbVar10[2] < param_1[uVar7 - 0x10]) {
      param_2 = pbVar10 + 4 + pbVar10[3];
      if (param_1[uVar7 - 0xc] < (int)(uint)pbVar10[1]) {
        FUN_011014d0(this,param_1,param_2 + -(uint)pbVar10[3]);
      }
    }
    else {
      param_2 = pbVar10 + 4;
      if ((int)(uint)pbVar10[1] <= param_1[uVar7 - 0xc]) {
        return;
      }
    }
    goto LAB_01101510;
  case 0x13: ;
    iVar5 = param_1[6] + param_1[5];
    iVar9 = (uint)pbVar10[1] << 1;
    iVar12 = (uint)pbVar10[2] << 1;
    iVar8 = param_1[2] + param_1[1];
    break;
  case 0x14: ;
    iVar5 = param_1[5] - param_1[2];
    iVar8 = param_1[1] - param_1[6];
    iVar9 = (uint)pbVar10[1] * 2 + -0xff;
    iVar12 = (uint)pbVar10[2] * 2 + -0xff;
    break;
  case 0x15: ;
    iVar5 = param_1[6] + param_1[4];
    iVar9 = (uint)pbVar10[1] << 1;
    iVar12 = (uint)pbVar10[2] << 1;
    iVar8 = param_1[2] + *param_1;
    break;
  case 0x16: ;
    iVar5 = param_1[4] - param_1[2];
    iVar8 = *param_1 - param_1[6];
    iVar9 = (uint)pbVar10[1] * 2 + -0xff;
    iVar12 = (uint)pbVar10[2] * 2 + -0xff;
    break;
  case 0x17: ;
    iVar5 = param_1[5] + param_1[4];
    iVar9 = (uint)pbVar10[1] << 1;
    iVar12 = (uint)pbVar10[2] << 1;
    iVar8 = param_1[1] + *param_1;
    break;
  case 0x18: ;
    iVar5 = param_1[4] - param_1[1];
    iVar8 = *param_1;
    iVar9 = (uint)pbVar10[1] * 2 + -0xff;
    iVar12 = (uint)pbVar10[2] * 2 + -0xff;
    goto LAB_01101698;
  case 0x19: ;
    iVar9 = (uint)pbVar10[1] * 3;
    iVar12 = (uint)pbVar10[2] * 3;
    iVar5 = param_1[6] + param_1[5] + param_1[4];
    iVar8 = param_1[2] + param_1[1] + *param_1;
    break;
  case 0x1a: ;
    iVar9 = (pbVar10[1] - 0x55) * 3;
    iVar12 = (pbVar10[2] - 0x55) * 3;
    iVar5 = (param_1[5] - param_1[2]) + param_1[4];
    iVar8 = (param_1[1] - param_1[6]) + *param_1;
    break;
  case 0x1b: ;
    iVar9 = (pbVar10[1] - 0x55) * 3;
    iVar12 = (pbVar10[2] - 0x55) * 3;
    iVar5 = (param_1[6] - param_1[1]) + param_1[4];
    iVar8 = (param_1[2] - param_1[5]) + *param_1;
    break;
  case 0x1c: ;
    iVar9 = (pbVar10[1] - 0xaa) * 3;
    iVar12 = (pbVar10[2] - 0xaa) * 3;
    iVar5 = (param_1[4] - param_1[2]) - param_1[1];
    iVar8 = *param_1 - param_1[6];
LAB_01101698: ;
    iVar8 = iVar8 - param_1[5];
    break;
  case 0x20: ;
  case 0x21: ;
  case 0x22: ;
    param_2 = pbVar10 + 3;
    if ((int)(uint)pbVar10[1] < param_1[uVar7 - 0x20]) {
      param_2 = pbVar10 + 3 + pbVar10[2];
      if (param_1[uVar7 - 0x1c] <= (int)(uint)pbVar10[1]) {
        FUN_011014d0(this,param_1,param_2 + -(uint)pbVar10[2]);
      }
    }
    goto LAB_01101510;
  case 0x23: ;
  case 0x24: ;
  case 0x25: ;
    local_248 = (uint)pbVar10[1];
    local_24c = param_1[uVar7 - 0x1f];
    if ((int)(uint)pbVar10[2] < param_1[uVar7 - 0x23]) {
      param_2 = pbVar10 + CONCAT11(pbVar10[5],pbVar10[6]) + 7;
      if (local_24c < (int)local_248) {
        FUN_011014d0(this,param_1,
                     param_2 + ((uint)CONCAT11(pbVar10[3],pbVar10[4]) -
                               (uint)CONCAT11(pbVar10[5],pbVar10[6])));
      }
    }
    else {
      if ((int)local_248 <= local_24c) {
        return;
      }
      param_2 = pbVar10 + CONCAT11(pbVar10[3],pbVar10[4]) + 7;
    }
    goto LAB_01101510;
  case 0x26: ;
  case 0x27: ;
  case 0x28: ;
    if (param_1[uVar7 - 0x26] < (int)(uint)pbVar10[1]) {
      return;
    }
    if ((int)(uint)pbVar10[2] <= param_1[uVar7 - 0x22]) {
      return;
    }
    param_2 = pbVar10 + 3;
    goto LAB_01101510;
  case 0x29: ;
  case 0x2a: ;
  case 0x2b: ;
    if (*(int *)((int)this + uVar7 * 4 + -0x94) <
        (int)(uint)CONCAT21(CONCAT11(pbVar10[1],pbVar10[2]),pbVar10[3])) {
      return;
    }
    if ((int)(uint)CONCAT21(CONCAT11(pbVar10[4],pbVar10[5]),pbVar10[6]) <
        *(int *)((int)this + uVar7 * 4 + -0x84)) {
      return;
    }
    param_2 = pbVar10 + 7;
    goto LAB_01101510;
  case 0x30: ;
  case 0x31: ;
  case 0x32: ;
  case 0x33: ;
  case 0x34: ;
  case 0x35: ;
  case 0x36: ;
  case 0x37: ;
  case 0x38: ;
  case 0x39: ;
  case 0x3a: ;
  case 0x3b: ;
  case 0x3c: ;
  case 0x3d: ;
  case 0x3e: ;
  case 0x3f: ;
  case 0x40: ;
  case 0x41: ;
  case 0x42: ;
  case 0x43: ;
  case 0x44: ;
  case 0x45: ;
  case 0x46: ;
  case 0x47: ;
  case 0x48: ;
  case 0x49: ;
  case 0x4a: ;
  case 0x4b: ;
  case 0x4c: ;
  case 0x4d: ;
  case 0x4e: ;
  case 0x4f: ;
    uVar7 = uVar7 - 0x30;
    goto LAB_01101acc;
  case 0x50: ;
    uVar7 = (uint)pbVar10[1];
    goto LAB_01101acc;
  case 0x51: ;
    uVar7 = (uint)CONCAT11(pbVar10[1],pbVar10[2]);
    goto LAB_01101acc;
  case 0x52: ;
    uVar7 = (uint)CONCAT21(CONCAT11(pbVar10[1],pbVar10[2]),pbVar10[3]);
    goto LAB_01101acc;
  case 0x53: ;
    uVar7 = CONCAT31(CONCAT21(CONCAT11(pbVar10[1],pbVar10[2]),pbVar10[3]),pbVar10[4]);
LAB_01101acc: ;
    piVar11 = *(int **)this;
    iVar9 = param_1[0xb];
    if (piVar11[1] == (piVar11[2] & 0x3fffffffU)) {
      reserveMore(piVar11,4);
    }
    *(uint *)(*piVar11 + piVar11[1] * 4) = iVar9 + uVar7;
    piVar11[1] = piVar11[1] + 1;
    return;
  case 0x60: ;
  case 0x61: ;
  case 0x62: ;
  case 99: ;
    param_2 = pbVar10 + 2;
    auStackY_3b0[uVar7 + 8] = (uint)pbVar10[1];
    goto LAB_01101a01;
  case 100: ;
  case 0x65: ;
  case 0x66: ;
  case 0x67: ;
    auStackY_3b0[uVar7 + 4] = (uint)CONCAT11(pbVar10[1],pbVar10[2]);
    param_2 = pbVar10 + 3;
    goto LAB_01101a01;
  case 0x68: ;
  case 0x69: ;
  case 0x6a: ;
  case 0x6b: ;
    auStackY_3b0[uVar7] = CONCAT31(CONCAT21(CONCAT11(pbVar10[1],pbVar10[2]),pbVar10[3]),pbVar10[4]);
    param_2 = pbVar10 + 5;
LAB_01101a01: ;
    if (param_1 != &stack0xfffffdbc) {
      piVar11 = &stack0xfffffdbc;
      for (iVar9 = 0xe; iVar9 != 0; iVar9 = iVar9 + -1) {
        *piVar11 = *param_1;
        param_1 = param_1 + 1;
        piVar11 = piVar11 + 1;
      }
      param_1 = &stack0xfffffdbc;
    }
    goto LAB_01101510;
  }
  param_2 = pbVar10 + 4;
  if (iVar12 < iVar8) {
    bVar6 = pbVar10[3];
    if (iVar5 < iVar9) {
      FUN_011014d0(this,param_1,param_2);
      param_2 = param_2 + bVar6;
    }
    else {
      param_2 = param_2 + bVar6;
    }
  }
  else if (iVar9 <= iVar5) {
    return;
  }
  goto LAB_01101510;
}
#undef DAT_016e4184
#define DAT_016e4184 (*(undefined4 * *)GIMG(0x16e4184))

// FUN_01101c00 @ 0x01101c00 (SporeApp(V2).c:2072736) [frame]
void FUN_01101c00(void *this, int param_1, float *param_2, float *param_3, double param_4_, undefined4 param_5)
{
  GHIDRA_FRAME(0x50);
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  *(undefined4 *)this = param_5;
  *(int *)((int)this + 0x30) = param_1;
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar5 = param_3[2];
  fVar8 = ABS(fVar2 * param_2[4]) + ABS(fVar1 * *param_2) + ABS(fVar5 * param_2[8]) + param_4;
  fVar6 = ABS(fVar2 * param_2[5]) + ABS(fVar1 * param_2[1]) + ABS(fVar5 * param_2[9]) + param_4;
  fVar7 = ABS(fVar2 * param_2[6]) + ABS(fVar1 * param_2[2]) + ABS(fVar5 * param_2[10]) + param_4;
  fVar1 = param_2[0xc];
  fVar2 = param_2[0xd];
  fVar5 = param_2[0xe];
  fVar3 = param_2[0xd];
  fVar4 = param_2[0xe];
  *(int *)((int)this + 0x20) =
       (int)ROUND(((-fVar8 + param_2[0xc]) - *(float *)(param_1 + 0x10)) *
                  *(float *)(param_1 + 0x1c)) + -1;
  *(int *)((int)this + 0x10) =
       (int)ROUND(((fVar8 + fVar1) - *(float *)(*(int *)((int)this + 0x30) + 0x10)) *
                  *(float *)(*(int *)((int)this + 0x30) + 0x1c)) + 1;
  *(int *)((int)this + 0x24) =
       (int)ROUND(((-fVar6 + fVar3) - *(float *)(*(int *)((int)this + 0x30) + 0x14)) *
                  *(float *)(*(int *)((int)this + 0x30) + 0x1c)) + -1;
  *(int *)((int)this + 0x14) =
       (int)ROUND(((fVar6 + fVar2) - *(float *)(*(int *)((int)this + 0x30) + 0x14)) *
                  *(float *)(*(int *)((int)this + 0x30) + 0x1c)) + 1;
  *(int *)((int)this + 0x28) =
       (int)ROUND(((-fVar7 + fVar4) - *(float *)(*(int *)((int)this + 0x30) + 0x18)) *
                  *(float *)(*(int *)((int)this + 0x30) + 0x1c)) + -1;
  local_40 = (int)*(short *)((int)this + 0x22);
  iVar9 = (int)ROUND(((fVar7 + fVar5) - *(float *)(*(int *)((int)this + 0x30) + 0x18)) *
                     *(float *)(*(int *)((int)this + 0x30) + 0x1c)) + 1;
  local_50 = *(short *)((int)this + 0x12) + 1;
  local_3c = (int)*(short *)((int)this + 0x26);
  *(int *)((int)this + 0x18) = iVar9;
  local_4c = *(short *)((int)this + 0x16) + 1;
  local_48 = (iVar9 >> 0x10) + 1;
  local_38 = (int)*(short *)((int)this + 0x2a);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  FUN_011014d0(this,&local_50,*(byte **)(*(int *)((int)this + 0x30) + 0x20));
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c

// hkMoppObbVirtualMachine_queryAabb @ 0x01101e90 (SporeApp(V2).c:2072811) [frame]
void hkMoppObbVirtualMachine_queryAabb(void *this, int param_1, float *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  *(undefined4 *)this = param_3;
  *(int *)((int)this + 0x30) = param_1;
  *(int *)((int)this + 0x20) =
       (int)ROUND((*param_2 - *(float *)(param_1 + 0x10)) * *(float *)(param_1 + 0x1c)) + -1;
  *(int *)((int)this + 0x10) =
       (int)ROUND((param_2[4] - *(float *)(*(int *)((int)this + 0x30) + 0x10)) *
                  *(float *)(*(int *)((int)this + 0x30) + 0x1c)) + 1;
  *(int *)((int)this + 0x24) =
       (int)ROUND((param_2[1] - *(float *)(*(int *)((int)this + 0x30) + 0x14)) *
                  *(float *)(*(int *)((int)this + 0x30) + 0x1c)) + -1;
  *(int *)((int)this + 0x14) =
       (int)ROUND((param_2[5] - *(float *)(*(int *)((int)this + 0x30) + 0x14)) *
                  *(float *)(*(int *)((int)this + 0x30) + 0x1c)) + 1;
  *(int *)((int)this + 0x28) =
       (int)ROUND((param_2[2] - *(float *)(*(int *)((int)this + 0x30) + 0x18)) *
                  *(float *)(*(int *)((int)this + 0x30) + 0x1c)) + -1;
  local_40 = (int)*(short *)((int)this + 0x22);
  iVar1 = (int)ROUND((param_2[6] - *(float *)(*(int *)((int)this + 0x30) + 0x18)) *
                     *(float *)(*(int *)((int)this + 0x30) + 0x1c)) + 1;
  local_50 = *(short *)((int)this + 0x12) + 1;
  local_3c = (int)*(short *)((int)this + 0x26);
  *(int *)((int)this + 0x18) = iVar1;
  local_4c = *(short *)((int)this + 0x16) + 1;
  local_48 = (iVar1 >> 0x10) + 1;
  local_38 = (int)*(short *)((int)this + 0x2a);
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  FUN_011014d0(this,&local_50,*(byte **)(*(int *)((int)this + 0x30) + 0x20));
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c

// FUN_01101fd0 @ 0x01101fd0 (SporeApp(V2).c:2072865)
void FUN_01101fd0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  return;
}

// FUN_01102010 @ 0x01102010 (SporeApp(V2).c:2072881) [ci_lift, frame, vcall_this]
#undef DAT_016e4184
#define DAT_016e4184 (*(int * *)GIMG(0x16e4184))
void FUN_01102010_ghidra(void *this, float *param_1, byte *param_2, float *param_3)
{
  GHIDRA_FRAME(0x2e0);
  byte *pbVar1;
  byte *pbVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  float fVar10;
  float fVar11;
  void *pvVar12;
  undefined4 uVar13;
  char *pcVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  float *pfVar18;
  byte *pbVar19;
  uint auStackY_434 [77];
  int **ppiStackY_300;
#define local_2dc GHIDRA_FVAR(uint, 0x2dc)
#define local_2d8 GHIDRA_FVAR(float, 0x2d8)
#define local_2d0 GHIDRA_FVAR(float, 0x2d0)
#define local_2cc GHIDRA_FVAR(uint, 0x2cc)
#define local_2c8 GHIDRA_FVAR(undefined4, 0x2c8)
#define local_2c4 GHIDRA_FVAR(float, 0x2c4)
#define local_2bd GHIDRA_FVAR(undefined1, 0x2bd)
#define local_2bc GHIDRA_FVAR(float, 0x2bc)
#define local_2b8 GHIDRA_FVAR(int, 0x2b8)
#define local_2b4 GHIDRA_FVAR(float, 0x2b4)
#define local_2b0 GHIDRA_FVAR(float, 0x2b0)
#define local_2ac GHIDRA_FVAR(float, 0x2ac)
#define local_2a8 GHIDRA_FVAR(float, 0x2a8)
#define local_2a4 GHIDRA_FVAR(float, 0x2a4)
#define local_2a0 GHIDRA_FVAR(int, 0x2a0)
#define local_29c GHIDRA_FVAR(float, 0x29c)
#define local_298 GHIDRA_FVAR(float, 0x298)
#define local_294 GHIDRA_FVAR(float, 0x294)
#define local_290 GHIDRA_FVAR(float, 0x290)
#define local_28c GHIDRA_FVAR(float, 0x28c)
#define local_288 GHIDRA_FVAR(float, 0x288)
#define local_284 GHIDRA_FVAR(float, 0x284)
#define local_280 GHIDRA_FVAR(float, 0x280)
#define local_27c GHIDRA_FVAR(float, 0x27c)
#define local_278 GHIDRA_FVAR(int *, 0x278)
#define local_274 GHIDRA_FVAR(float, 0x274)
#define local_270 GHIDRA_FVAR(float, 0x270)
#define local_26c GHIDRA_FVAR(float, 0x26c)
#define local_268 GHIDRA_FVAR(float, 0x268)
#define local_260 GHIDRA_FVAR(float, 0x260)
#define local_25c GHIDRA_FVAR(float, 0x25c)
#define local_258 GHIDRA_FVAR(float, 0x258)
#define local_254 GHIDRA_FVAR(float, 0x254)
#define local_250 GHIDRA_FVAR(float, 0x250)
#define local_24c GHIDRA_FVAR(float, 0x24c)
#define local_248 GHIDRA_FVAR(float, 0x248)
#define local_244 GHIDRA_FVAR(float, 0x244)
#define local_240 GHIDRA_FVAR(float, 0x240)
#define local_23c GHIDRA_FVAR(float, 0x23c)
#define local_238 GHIDRA_FVAR(float, 0x238)
#define fStack_228 GHIDRA_FVAR(float, 0x228)
#define local_21c GHIDRA_FARR(undefined4, [3], 0x21c)
#define local_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  local_2c8 = this;
  if (DAT_016e5ac0 == '\0') {
    uVar13 = FUN_010bfbe0(4);
    DAT_016e5ac0 = (char)uVar13;
    if (DAT_016e5ac0 == '\0') {
switchD_0110206b_caseD_0: ;
      return;
    }
  }
LAB_01102050: ;
  pvVar12 = local_2c8;
  bVar6 = *param_2;
  uVar16 = (uint)bVar6;
  local_2b8 = 999;
  switch(uVar16) {
  case 0: ;
    goto switchD_0110206b_caseD_0;
  case 1: ;
  case 2: ;
  case 3: ;
  case 4: ;
    bVar7 = param_2[3];
    fVar3 = (float)param_2[1];
    fVar4 = (float)param_2[2];
    param_3[3] = param_3[3];
    fStack_228 = (float)bVar7;
    fVar10 = (float)(1 << (bVar6 & 0x1f));
    *param_3 = *param_3 - fVar3;
    param_3[1] = param_3[1] - fVar4;
    param_3[2] = param_3[2] - fStack_228;
    param_3[7] = param_3[7];
    param_3[4] = param_3[4] - fVar3;
    param_3[5] = param_3[5] - fVar4;
    param_3[6] = param_3[6] - fStack_228;
    *param_3 = fVar10 * *param_3;
    param_3[1] = fVar10 * param_3[1];
    param_3[2] = fVar10 * param_3[2];
    param_3[3] = fVar10 * param_3[3];
    param_3[4] = fVar10 * param_3[4];
    param_3[5] = fVar10 * param_3[5];
    param_3[6] = fVar10 * param_3[6];
    param_3[7] = fVar10 * param_3[7];
    local_2b0 = fVar3 + *param_1;
    local_2ac = fVar4 + param_1[1];
    local_2a8 = fStack_228 + param_1[2];
    local_2b0 = (fVar3 + *param_1) * fVar10;
    local_2ac = (fVar4 + param_1[1]) * fVar10;
    local_2a8 = (fStack_228 + param_1[2]) * fVar10;
    local_2a4 = param_1[3] * fVar10;
    local_2a0 = (int)param_1[4] + uVar16;
    param_2 = param_2 + 4;
    local_29c = fVar10 * param_1[5];
    local_294 = param_1[7];
    local_298 = param_1[6];
    param_1 = &local_2b0;
    goto LAB_01102050;
  case 5: ;
    param_2 = param_2 + param_2[1] + 2;
    goto LAB_01102050;
  case 6: ;
    param_2 = param_2 + (uint)param_2[1] * 0x100 + param_2[2] + 3;
    goto LAB_01102050;
  case 7: ;
    param_2 = param_2 + (uint)CONCAT11(param_2[1],param_2[2]) * 0x100 + param_2[3] + 4;
    goto LAB_01102050;
  default: ;
    ppiStackY_300 = (int **)0x1102d67;
    sym_0hkOstream(local_21c,(char)local_210);
    sym_6hkOstream_4a2910(local_21c,
                 "Unknown command - This mopp data has been corrupted (check for memory trashing), or an hkMoppBvTreeShape has been pointed at invalid mopp data.\n"
                );
    ppiStackY_300 = (int **)0x1298fedd;
    auStackY_434[0x4c] = 3;
    auStackY_434[0x4b] = 0x1102d9c;
    (**(code **)(*DAT_016e4184 + 8))((void *)(DAT_016e4184));
    sym_1hkOstream(local_21c);
    goto LAB_01102050;
  case 9: ;
    bVar6 = param_2[1];
    if (param_1 != &local_2b0) {
      FUN_01101fd0(&local_2b0,param_1);
      param_1 = &local_2b0;
    }
    local_298 = (float)((int)local_298 + (uint)bVar6);
    param_2 = param_2 + 2;
    goto LAB_01102050;
  case 10: ;
    bVar6 = param_2[1];
    bVar7 = param_2[2];
    if (param_1 != &local_2b0) {
      FUN_01101fd0(&local_2b0,param_1);
      param_1 = &local_2b0;
    }
    local_298 = (float)((int)local_298 + (uint)CONCAT11(bVar6,bVar7));
    param_2 = param_2 + 3;
    goto LAB_01102050;
  case 0xb: ;
    bVar6 = param_2[1];
    bVar7 = param_2[2];
    bVar8 = param_2[3];
    bVar9 = param_2[4];
    if (param_1 != &local_2b0) {
      FUN_01101fd0(&local_2b0,param_1);
      param_1 = &local_2b0;
    }
    local_298 = (float)CONCAT31(CONCAT21(CONCAT11(bVar6,bVar7),bVar8),bVar9);
    param_2 = param_2 + 5;
    goto LAB_01102050;
  case 0x10: ;
  case 0x11: ;
  case 0x12: ;
    local_2b8 = uVar16 - 0x10;
    local_2d8 = (float)param_2[1];
    local_2d0 = (float)param_2[2];
    fVar10 = param_3[local_2b8];
    fVar3 = param_3[uVar16 - 0xc];
    break;
  case 0x13: ;
    local_2d8 = (float)((uint)param_2[1] << 1);
    local_2d0 = (float)((uint)param_2[2] << 1);
    fVar10 = param_3[2] + param_3[1];
    fVar3 = param_3[6] + param_3[5];
    break;
  case 0x14: ;
    local_2d8 = (float)(int)((uint)param_2[1] * 2 + -0xff);
    local_2d0 = (float)(int)((uint)param_2[2] * 2 + -0xff);
    fVar10 = param_3[1] - param_3[2];
    fVar3 = param_3[5] - param_3[6];
    break;
  case 0x15: ;
    local_2d8 = (float)((uint)param_2[1] << 1);
    local_2d0 = (float)((uint)param_2[2] << 1);
    fVar10 = param_3[2] + *param_3;
    fVar3 = param_3[6] + param_3[4];
    break;
  case 0x16: ;
    local_2d8 = (float)(int)((uint)param_2[1] * 2 + -0xff);
    local_2d0 = (float)(int)((uint)param_2[2] * 2 + -0xff);
    fVar10 = *param_3 - param_3[2];
    fVar3 = param_3[4] - param_3[6];
    break;
  case 0x17: ;
    local_2d8 = (float)((uint)param_2[1] << 1);
    local_2d0 = (float)((uint)param_2[2] << 1);
    fVar10 = param_3[1] + *param_3;
    fVar3 = param_3[5] + param_3[4];
    break;
  case 0x18: ;
    local_2d8 = (float)(int)((uint)param_2[1] * 2 + -0xff);
    local_2d0 = (float)(int)((uint)param_2[2] * 2 + -0xff);
    fVar10 = *param_3 - param_3[1];
    fVar3 = param_3[4] - param_3[5];
    break;
  case 0x19: ;
    local_2d8 = (float)((uint)param_2[1] * 3);
    local_2d0 = (float)((uint)param_2[2] * 3);
    fVar10 = param_3[2] + param_3[1] + *param_3;
    fVar3 = param_3[6] + param_3[5] + param_3[4];
    break;
  case 0x1a: ;
    local_2d8 = (float)(int)((param_2[1] - 0x55) * 3);
    local_2d0 = (float)(int)((param_2[2] - 0x55) * 3);
    fVar10 = (param_3[1] + *param_3) - param_3[2];
    fVar3 = (param_3[5] + param_3[4]) - param_3[6];
    break;
  case 0x1b: ;
    local_2d8 = (float)(int)((param_2[1] - 0x55) * 3);
    local_2d0 = (float)(int)((param_2[2] - 0x55) * 3);
    fVar10 = (*param_3 - param_3[1]) + param_3[2];
    fVar3 = (param_3[4] - param_3[5]) + param_3[6];
    break;
  case 0x1c: ;
    local_2d8 = (float)(int)((param_2[1] - 0xaa) * 3);
    local_2d0 = (float)(int)((param_2[2] - 0xaa) * 3);
    fVar10 = (*param_3 - param_3[1]) - param_3[2];
    fVar3 = (param_3[4] - param_3[5]) - param_3[6];
    break;
  case 0x20: ;
  case 0x21: ;
  case 0x22: ;
    local_2dc = (uint)param_2[2];
    local_2b8 = uVar16 - 0x20;
    pbVar19 = param_2 + 3;
    local_2d0 = (float)param_2[1];
    local_2d8 = local_2d0 + 1.0;
    fVar10 = param_3[local_2b8];
    fVar3 = param_3[uVar16 - 0x1c];
    local_2cc = 0;
    goto LAB_011023a4;
  case 0x23: ;
  case 0x24: ;
  case 0x25: ;
    local_2d8 = (float)param_2[1];
    local_2d0 = (float)param_2[2];
    local_2b8 = uVar16 - 0x23;
    fVar10 = param_3[local_2b8];
    pbVar19 = param_2 + 7;
    fVar3 = param_3[uVar16 - 0x1f];
    local_2cc = (uint)CONCAT11(param_2[3],param_2[4]);
    local_2dc = (uint)CONCAT11(param_2[5],param_2[6]);
    goto LAB_011023a4;
  case 0x26: ;
  case 0x27: ;
  case 0x28: ;
    pbVar19 = param_2 + 2;
    iVar17 = uVar16 - 0x26;
    pbVar1 = param_2 + 1;
    param_2 = param_2 + 3;
    fVar10 = (float)*pbVar1;
    fVar3 = (float)*pbVar19;
    goto LAB_011028db;
  case 0x29: ;
  case 0x2a: ;
  case 0x2b: ;
    iVar17 = uVar16 - 0x29;
    pbVar19 = param_2 + 5;
    pbVar1 = param_2 + 4;
    pbVar2 = param_2 + 6;
    fVar10 = (float)CONCAT21(CONCAT11(param_2[1],param_2[2]),param_2[3]) *
             *(float *)((int)local_2c8 + 0x14) * param_1[5] - param_1[iVar17];
    param_2 = param_2 + 7;
    fVar3 = (float)CONCAT21(CONCAT11(*pbVar1,*pbVar19),*pbVar2) * *(float *)((int)local_2c8 + 0x14)
            * param_1[5] - param_1[iVar17];
LAB_011028db: ;
    fVar4 = param_3[iVar17];
    fVar5 = param_3[iVar17 + 4];
    if (fVar5 <= fVar4) {
      if (fVar4 < fVar10) {
        return;
      }
      if (fVar3 < fVar5) {
        return;
      }
      iVar17 = 1;
    }
    else {
      if (fVar5 < fVar10) {
        return;
      }
      if (fVar3 < fVar4) {
        return;
      }
      iVar17 = 0;
    }
    local_290 = *param_3;
    fVar11 = fVar4 - fVar3;
    local_28c = param_3[1];
    local_288 = param_3[2];
    local_284 = param_3[3];
    local_280 = param_3[4];
    local_27c = param_3[5];
    local_278 = (int *)ghidra_f2p(param_3[6]);
    local_274 = param_3[7];
    if (fVar11 * (fVar5 - fVar3) < 0.0) {
      fVar11 = fVar11 / (fVar11 - (fVar5 - fVar3));
      fVar3 = 1.0 - fVar11;
      param_3[iVar17 * -4 + 4] = local_280 * fVar11 + local_290 * fVar3;
      param_3[iVar17 * -4 + 5] = local_28c * fVar3 + local_27c * fVar11;
      param_3[iVar17 * -4 + 6] = ghidra_p2f((void *)(local_278)) * fVar11 + local_288 * fVar3;
      param_3[iVar17 * -4 + 7] = local_274 * fVar11 + local_284 * fVar3;
    }
    fVar4 = fVar4 - fVar10;
    if (fVar4 * (fVar5 - fVar10) < 0.0) {
      pfVar18 = param_3 + iVar17 * 4;
      fVar4 = fVar4 / (fVar4 - (fVar5 - fVar10));
      fVar10 = 1.0 - fVar4;
      *pfVar18 = local_280 * fVar4 + local_290 * fVar10;
      pfVar18[1] = local_27c * fVar4 + local_28c * fVar10;
      pfVar18[2] = ghidra_p2f((void *)(local_278)) * fVar4 + local_288 * fVar10;
      pfVar18[3] = local_274 * fVar4 + local_284 * fVar10;
    }
    goto LAB_01102050;
  case 0x30: ;
  case 0x31: ;
  case 0x32: ;
  case 0x33: ;
  case 0x34: ;
  case 0x35: ;
  case 0x36: ;
  case 0x37: ;
  case 0x38: ;
  case 0x39: ;
  case 0x3a: ;
  case 0x3b: ;
  case 0x3c: ;
  case 0x3d: ;
  case 0x3e: ;
  case 0x3f: ;
  case 0x40: ;
  case 0x41: ;
  case 0x42: ;
  case 0x43: ;
  case 0x44: ;
  case 0x45: ;
  case 0x46: ;
  case 0x47: ;
  case 0x48: ;
  case 0x49: ;
  case 0x4a: ;
  case 0x4b: ;
  case 0x4c: ;
  case 0x4d: ;
  case 0x4e: ;
  case 0x4f: ;
    uVar16 = uVar16 - 0x30;
    goto LAB_01102dff;
  case 0x50: ;
    uVar16 = (uint)param_2[1];
    goto LAB_01102dff;
  case 0x51: ;
    uVar16 = (uint)CONCAT11(param_2[1],param_2[2]);
    goto LAB_01102dff;
  case 0x52: ;
    uVar16 = (uint)CONCAT21(CONCAT11(param_2[1],param_2[2]),param_2[3]);
    goto LAB_01102dff;
  case 0x53: ;
    uVar16 = (uint)param_2[4] + (uint)CONCAT11(param_2[1],param_2[2]) * 0x10000 +
             (uint)param_2[3] * 0x100;
LAB_01102dff: ;
    fVar10 = param_1[6];
    if (*(undefined4 **)((int)local_2c8 + 0x44) != (undefined4 *)0x0) {
      ppiStackY_300 = (int **)&local_2bd;
      auStackY_434[0x4c] = 0x1102e21;
      pcVar14 = (char *)(**(code **)**(undefined4 **)((int)local_2c8 + 0x44))((void *)(*(int *)((int)local_2c8 + 0x44)));
      if (*pcVar14 == '\0') {
        return;
      }
    }
    piVar15 = (int *)(**(code **)(**(int **)((int)pvVar12 + 100) + 0x28))((void *)(*(int *)((int)pvVar12 + 100)));
    if (*(int *)((int)pvVar12 + 0x58) != 0) {
      ppiStackY_300 = (int **)((int)pvVar12 + 0x20);
      auStackY_434[0x4c] = (int)&local_2c8 + 3;
      auStackY_434[0x4b] = 0x1102e53;
      pcVar14 = (char *)(**(code **)(*piVar15 + 0x14))((void *)(piVar15));
      if (*pcVar14 == '\0') {
        return;
      }
      *(undefined1 *)((int)pvVar12 + 0x50) = 1;
      *(undefined4 *)((int)pvVar12 + 0x54) = *(undefined4 *)(*(int *)((int)pvVar12 + 0x58) + 0x14);
      *(uint *)(*(int *)((int)pvVar12 + 0x58) + 0x10) = uVar16 + (int)fVar10;
      return;
    }
    local_26c = *(float *)((int)pvVar12 + 0x60);
    local_270 = *(float *)((int)local_26c + 8);
    ppiStackY_300 = &local_278;
    auStackY_434[0x4c] = (int)pvVar12 + 0x20;
    auStackY_434[0x4b] = 0x1102ea8;
    local_278 = piVar15;
    local_274 = (float)(uVar16 + (int)fVar10);
    (**(code **)(*piVar15 + 0x18))((void *)(piVar15));
    *(undefined4 *)((int)pvVar12 + 0x54) = *(undefined4 *)(*(int *)((int)pvVar12 + 0x5c) + 4);
    return;
  case 0x60: ;
  case 0x61: ;
  case 0x62: ;
  case 99: ;
    pbVar19 = param_2 + 1;
    param_2 = param_2 + 2;
    auStackY_434[uVar16 + 8] = (uint)*pbVar19;
    goto LAB_01102d1d;
  case 100: ;
  case 0x65: ;
  case 0x66: ;
  case 0x67: ;
    auStackY_434[uVar16 + 4] = (uint)CONCAT11(param_2[1],param_2[2]);
    param_2 = param_2 + 3;
    goto LAB_01102d1d;
  case 0x68: ;
  case 0x69: ;
  case 0x6a: ;
  case 0x6b: ;
    auStackY_434[uVar16] = CONCAT31(CONCAT21(CONCAT11(param_2[1],param_2[2]),param_2[3]),param_2[4])
    ;
    param_2 = param_2 + 5;
LAB_01102d1d: ;
    fVar10 = local_294;
    if (param_1 != &local_2b0) {
      FUN_01101fd0(&local_2b0,param_1);
      param_1 = &local_2b0;
    }
    local_294 = fVar10;
    goto LAB_01102050;
  }
  local_2dc = (uint)param_2[3];
  pbVar19 = param_2 + 4;
  local_2cc = 0;
LAB_011023a4: ;
  if ((local_2d0 <= fVar3) || (local_2d0 <= fVar10)) {
    param_2 = pbVar19 + local_2dc;
    if ((fVar10 <= local_2d8) || (fVar3 <= local_2d8)) {
      local_260 = *param_3;
      local_2c4 = fVar10 - local_2d8;
      local_25c = param_3[1];
      local_258 = param_3[2];
      local_2bc = fVar10 - local_2d0;
      local_254 = param_3[3];
      local_250 = param_3[4];
      local_24c = param_3[5];
      local_2b4 = fVar3 - local_2d8;
      local_248 = param_3[6];
      local_244 = param_3[7];
      fVar3 = fVar3 - local_2d0;
      if (local_2b4 <= local_2c4) {
        if (fVar3 * local_2bc < 0.0) {
          fVar10 = local_2bc / (local_2bc - fVar3);
          fVar3 = 1.0 - fVar10;
          local_250 = fVar10 * param_3[4] + fVar3 * *param_3;
          local_24c = fVar3 * param_3[1] + fVar10 * param_3[5];
          local_248 = fVar3 * param_3[2] + fVar10 * param_3[6];
          local_244 = fVar3 * param_3[3] + fVar10 * param_3[7];
        }
        ppiStackY_300 = (int **)0x11026f5;
        FUN_01102010(local_2c8,param_1,param_2,&local_260);
        if (local_2b4 * local_2c4 < 0.0) {
          fVar10 = local_2c4 / (local_2c4 - local_2b4);
          fVar3 = 1.0 - fVar10;
          *param_3 = fVar3 * *param_3 + fVar10 * param_3[4];
          param_3[1] = fVar3 * param_3[1] + fVar10 * param_3[5];
          param_3[2] = fVar3 * param_3[2] + fVar10 * param_3[6];
          param_3[3] = fVar3 * param_3[3] + fVar10 * param_3[7];
        }
        if (*(float *)((int)local_2c8 + 0x54) < 1.0) {
          fVar10 = *(float *)((int)local_2c8 + 0x54);
          fVar5 = 1.0 - fVar10;
          local_270 = fVar10 * *(float *)((int)local_2c8 + 0x30) +
                      fVar5 * *(float *)((int)local_2c8 + 0x20);
          local_26c = fVar10 * *(float *)((int)local_2c8 + 0x34) +
                      fVar5 * *(float *)((int)local_2c8 + 0x24);
          local_268 = fVar10 * *(float *)((int)local_2c8 + 0x38) +
                      fVar5 * *(float *)((int)local_2c8 + 0x28);
          fVar3 = *(float *)((int)local_2c8 + 0x2c);
          fVar4 = *(float *)((int)local_2c8 + 0x3c);
          iVar17 = *(int *)((int)local_2c8 + 0x10);
          param_3[4] = local_270 - *(float *)(iVar17 + 0x10);
          param_3[5] = local_26c - *(float *)(iVar17 + 0x14);
          param_3[6] = local_268 - *(float *)(iVar17 + 0x18);
          param_3[7] = (fVar10 * fVar4 + fVar5 * fVar3) - *(float *)(iVar17 + 0x1c);
          fVar10 = param_1[5];
          param_3[4] = fVar10 * param_3[4];
          param_3[5] = fVar10 * param_3[5];
          param_3[6] = fVar10 * param_3[6];
          param_3[7] = fVar10 * param_3[7];
          param_3[4] = param_3[4] - *param_1;
          param_3[5] = param_3[5] - param_1[1];
          param_3[6] = param_3[6] - param_1[2];
          param_3[7] = param_3[7] - param_1[3];
          if ((local_2b8 < 3) && (local_2d8 < param_3[local_2b8 + 4])) {
            return;
          }
        }
        param_2 = param_2 + (local_2cc - local_2dc);
      }
      else {
        if (local_2b4 * local_2c4 < 0.0) {
          fVar10 = local_2c4 / (local_2c4 - local_2b4);
          fVar4 = 1.0 - fVar10;
          local_250 = fVar10 * param_3[4] + fVar4 * *param_3;
          local_24c = fVar4 * param_3[1] + fVar10 * param_3[5];
          local_248 = fVar4 * param_3[2] + fVar10 * param_3[6];
          local_244 = fVar4 * param_3[3] + fVar10 * param_3[7];
        }
        ppiStackY_300 = (int **)0x1102504;
        FUN_01102010(local_2c8,param_1,param_2 + (local_2cc - local_2dc),&local_260);
        if (fVar3 * local_2bc < 0.0) {
          fVar10 = local_2bc / (local_2bc - fVar3);
          fVar3 = 1.0 - fVar10;
          *param_3 = fVar10 * param_3[4] + fVar3 * *param_3;
          param_3[1] = fVar3 * param_3[1] + fVar10 * param_3[5];
          param_3[2] = fVar3 * param_3[2] + fVar10 * param_3[6];
          param_3[3] = fVar3 * param_3[3] + fVar10 * param_3[7];
        }
        if (*(float *)((int)local_2c8 + 0x54) < 1.0) {
          fVar10 = *(float *)((int)local_2c8 + 0x54);
          fVar5 = 1.0 - fVar10;
          local_240 = fVar10 * *(float *)((int)local_2c8 + 0x30) +
                      fVar5 * *(float *)((int)local_2c8 + 0x20);
          local_23c = fVar10 * *(float *)((int)local_2c8 + 0x34) +
                      fVar5 * *(float *)((int)local_2c8 + 0x24);
          local_238 = fVar10 * *(float *)((int)local_2c8 + 0x38) +
                      fVar5 * *(float *)((int)local_2c8 + 0x28);
          fVar3 = *(float *)((int)local_2c8 + 0x2c);
          fVar4 = *(float *)((int)local_2c8 + 0x3c);
          iVar17 = *(int *)((int)local_2c8 + 0x10);
          param_3[4] = local_240 - *(float *)(iVar17 + 0x10);
          param_3[5] = local_23c - *(float *)(iVar17 + 0x14);
          param_3[6] = local_238 - *(float *)(iVar17 + 0x18);
          param_3[7] = (fVar10 * fVar4 + fVar5 * fVar3) - *(float *)(iVar17 + 0x1c);
          fVar10 = param_1[5];
          param_3[4] = fVar10 * param_3[4];
          param_3[5] = fVar10 * param_3[5];
          param_3[6] = fVar10 * param_3[6];
          param_3[7] = fVar10 * param_3[7];
          param_3[4] = param_3[4] - *param_1;
          param_3[5] = param_3[5] - param_1[1];
          param_3[6] = param_3[6] - param_1[2];
          param_3[7] = param_3[7] - param_1[3];
          if ((local_2b8 < 3) && (param_3[local_2b8 + 4] < local_2d0)) {
            return;
          }
        }
      }
    }
  }
  else {
    param_2 = pbVar19 + local_2cc;
  }
  goto LAB_01102050;
}
#undef local_2dc
#undef local_2d8
#undef local_2d0
#undef local_2cc
#undef local_2c8
#undef local_2c4
#undef local_2bd
#undef local_2bc
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2ac
#undef local_2a8
#undef local_2a4
#undef local_2a0
#undef local_29c
#undef local_298
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_284
#undef local_280
#undef local_27c
#undef local_278
#undef local_274
#undef local_270
#undef local_26c
#undef local_268
#undef local_260
#undef local_25c
#undef local_258
#undef local_254
#undef local_250
#undef local_24c
#undef local_248
#undef local_244
#undef local_240
#undef local_23c
#undef local_238
#undef fStack_228
#undef local_21c
#undef local_210
#undef DAT_016e4184
#define DAT_016e4184 (*(undefined4 * *)GIMG(0x16e4184))

// FUN_01103330 @ 0x01103330 (SporeApp(V2).c:2073641) [vcall_this]
undefined4 * FUN_01103330(void *this, int *param_1)
{
  undefined4 uVar1;
  
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_LAB_014a5ddc;
  *(int **)((int)this + 8) = param_1;
  uVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  *(undefined4 *)((int)this + 0xc) = uVar1;
  return this;
}

// FUN_01103360 @ 0x01103360 (SporeApp(V2).c:2073656)
void FUN_01103360(undefined4 *param_1)
{
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_01103370 @ 0x01103370 (SporeApp(V2).c:2073666) [frame, vcall_this]
void FUN_01103370(void *this, float *param_1, int param_2, int param_3, float *param_4, float *param_5)
{
  GHIDRA_FRAME(0x230);
  int *piVar1;
  float *pfVar2;
  float10 fVar3;
#define fStack_22c GHIDRA_FVAR(float, 0x22c)
#define local_228 GHIDRA_FVAR(int, 0x228)
#define local_224 GHIDRA_FVAR(void *, 0x224)
#define fStack_220 GHIDRA_FVAR(float, 0x220)
#define fStack_21c GHIDRA_FVAR(float, 0x21c)
#define fStack_218 GHIDRA_FVAR(float, 0x218)
#define local_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  *param_4 = 3.40282e+38;
  *param_5 = -3.40282e+38;
  if (0 < param_3) {
    pfVar2 = (float *)(param_2 + 0xc);
    local_228 = param_3;
    local_224 = this;
    do {
      piVar1 = (int *)(**(code **)(**(int **)((int)local_224 + 8) + 0x28))((void *)(*(int *)((int)local_224 + 8)), pfVar2[-3],local_210);
      if (piVar1 == (int *)0x0) {
        fVar3 = (float10)0.0;
        fStack_22c = 0.0;
      }
      else {
        (**(code **)(*piVar1 + 0x10))((void *)(piVar1), param_1);
        local_224 = (void *)ghidra_f2p(-*param_1);
        fStack_220 = -param_1[1];
        fStack_21c = -param_1[2];
        fStack_218 = -param_1[3];
        fVar3 = (float10)(**(code **)(*piVar1 + 0x10))((void *)(piVar1), &local_224);
        fVar3 = -fVar3;
      }
      pfVar2[-1] = (float)fVar3;
      *pfVar2 = fStack_22c;
      if (fVar3 < (float10)*param_4) {
        *param_4 = (float)fVar3;
      }
      if (*param_5 < fStack_22c) {
        *param_5 = fStack_22c;
      }
      pfVar2 = pfVar2 + 4;
      local_228 = local_228 + -1;
    } while (local_228 != 0);
  }
  return;
}
#undef fStack_22c
#undef local_228
#undef local_224
#undef fStack_220
#undef fStack_21c
#undef fStack_218
#undef local_210

// FUN_01103590 @ 0x01103590 (SporeApp(V2).c:2073769)
void FUN_01103590(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 4) = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[1];
  *(undefined4 *)((int)this + 0xc) = param_1[2];
  *(undefined4 *)((int)this + 0x10) = param_1[3];
  *(undefined4 *)((int)this + 0x14) = param_1[4];
  return;
}

// FUN_011035c0 @ 0x011035c0 (SporeApp(V2).c:2073782)
void FUN_011035c0(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x18) = *param_1;
  *(undefined4 *)((int)this + 0x1c) = param_1[1];
  *(undefined4 *)((int)this + 0x20) = param_1[2];
  *(undefined4 *)((int)this + 0x24) = param_1[3];
  *(undefined4 *)((int)this + 0x28) = param_1[4];
  *(undefined4 *)((int)this + 0x2c) = param_1[5];
  return;
}

// FUN_011035f0 @ 0x011035f0 (SporeApp(V2).c:2073796) [vcall_this]
int FUN_011035f0(void *this, int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))((void *)(param_1));
  return (iVar1 + 0x1b400 + *(int *)((int)this + 8)) * 0x10;
}

// FUN_01103610 @ 0x01103610 (SporeApp(V2).c:2073807)
int FUN_01103610(void *this, int param_1)
{
  FUN_011037e0((void *)((int)this + 4),param_1);
  FUN_01103830((undefined4 *)((int)this + 0x18));
  *(undefined4 *)((int)this + 0x34) = 0x3e4ccccd;
  *(undefined4 *)((int)this + 0x30) = 0x3f000000;
  *(undefined4 *)((int)this + 0x38) = 0x3f800000;
  *(undefined4 *)((int)this + 0x50) = 4;
  *(undefined4 *)((int)this + 0x40) = 0x3e4ccccd;
  *(undefined4 *)((int)this + 0x44) = 0x3e4ccccd;
  *(undefined4 *)((int)this + 0x48) = 0x3d4ccccd;
  *(undefined4 *)((int)this + 0x4c) = 0;
  return (int)this;
}

// FUN_01103670 @ 0x01103670 (SporeApp(V2).c:2073825) [ci_lift, frame, global_type_by_use, vcall_this, vcall_unknown_this]
undefined4 * FUN_01103670_ghidra(void *this, int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x108);
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
#define puStack_104 GHIDRA_FVAR(undefined4 *, 0x104)
#define local_100 GHIDRA_FVAR(void *, 0x100)
#define iStack_fc GHIDRA_FVAR(int, 0xfc)
#define iStack_f8 GHIDRA_FVAR(int, 0xf8)
#define iStack_f4 GHIDRA_FVAR(int, 0xf4)
#define auStack_f0 GHIDRA_FARR(undefined1, [16], 0xf0)
#define auStack_e0 GHIDRA_FARR(undefined1, [4], 0xe0)
#define auStack_dc GHIDRA_FARR(undefined1, [28], 0xdc)
#define auStack_c0 GHIDRA_FARR(undefined4, [13], 0xc0)
#define auStack_8c GHIDRA_FARR(undefined4, [2], 0x8c)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define auStack_80 GHIDRA_FARR(undefined1, [124], 0x80)
  
  local_100 = this;
  iVar1 = (**(code **)(*param_1 + 8))((void *)(param_1));
  iVar1 = iVar1 + *(int *)((int)this + 8);
  FUN_0111eab0(auStack_f0,iVar1 * 0xc);
  FUN_01120610(auStack_dc,(undefined4 *)((int)this + 0x18));
  FUN_0111df20(auStack_80,(undefined4 *)((int)this + 0x30),auStack_f0,param_1);
  iVar2 = (**(code **)(*param_1 + 8))((void *)(param_1));
  iVar2 = (iVar2 + 0x1b400 + *(int *)((int)this + 8)) * 0x10;
  if ((param_2 == 0) || (iVar3 = param_2, param_3 < iVar2)) {
    iVar3 = (**(code **)*DAT_016e4178)((void *)(DAT_016e4178), iVar2,0x25);
  }
  iStack_f8 = iVar1 * 0x10 + iVar3;
  iStack_f4 = iStack_f8 + 0xf8000;
  iStack_fc = iVar3;
  (**(code **)(*param_1 + 0xc))((void *)(param_1), iVar3);
  FUN_0111fbd0(auStack_c0);
  piVar4 = FUN_011202d0(auStack_c0,param_1,auStack_e0,&iStack_84,(int)(puStack_104 + 1),&local_100);
  FUN_005725f0(auStack_c0);
  if (iVar3 != param_2) {
    (**(code **)(*DAT_016e4178 + 4))((void *)(DAT_016e4178), iVar3);
  }
  *puStack_104 = piVar4;
  puVar5 = FUN_0111eef0((int)&iStack_f4);
  (**(code **)(iStack_84 + 0x14))(piVar4,puVar5 + 4);
  FUN_005725f0(auStack_8c);
  return puVar5;
}
#undef puStack_104
#undef local_100
#undef iStack_fc
#undef iStack_f8
#undef iStack_f4
#undef auStack_f0
#undef auStack_e0
#undef auStack_dc
#undef auStack_c0
#undef auStack_8c
#undef iStack_84
#undef auStack_80

// FUN_011037a0 @ 0x011037a0 (SporeApp(V2).c:2073876)
void FUN_011037a0(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x30) = *param_1;
  *(undefined4 *)((int)this + 0x34) = param_1[1];
  *(undefined4 *)((int)this + 0x38) = param_1[2];
  *(undefined4 *)((int)this + 0x40) = param_1[4];
  *(undefined4 *)((int)this + 0x44) = param_1[5];
  *(undefined4 *)((int)this + 0x48) = param_1[6];
  *(undefined4 *)((int)this + 0x4c) = param_1[7];
  *(undefined4 *)((int)this + 0x50) = param_1[8];
  return;
}

// FUN_011037e0 @ 0x011037e0 (SporeApp(V2).c:2073892)
void FUN_011037e0(void *this, int param_1)
{
  *(undefined4 *)((int)this + 0x10) = 5;
  *(undefined4 *)((int)this + 0xc) = 5;
  *(undefined4 *)this = 0x3dcccccd;
  *(undefined4 *)((int)this + 4) = 1000;
  *(undefined4 *)((int)this + 8) = 10;
  if (param_1 == 0) {
    *(undefined4 *)this = 0x3e4ccccd;
  }
  else if (param_1 == 1) {
    *(undefined4 *)this = 0x3d4ccccd;
    *(undefined4 *)((int)this + 8) = 0x1e;
    return;
  }
  return;
}

// FUN_01103830 @ 0x01103830 (SporeApp(V2).c:2073913)
void FUN_01103830(undefined4 *param_1)
{
  *param_1 = 0x3f800000;
  param_1[1] = 0x3f800000;
  param_1[2] = 0x3f800000;
  param_1[3] = 0x3f800000;
  param_1[4] = 0x3f800000;
  param_1[5] = 0x3f000000;
  return;
}

// hkAgent1nMachine_InvalidateTim @ 0x01103850 (SporeApp(V2).c:2073927)
void hkAgent1nMachine_InvalidateTim(int *param_1, int *param_2)
{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int local_8;
  int *local_4;
  
  local_4 = *(int **)*param_1;
  piVar3 = local_4 + 4;
  local_4 = (int *)(*local_4 + 0x10 + (int)local_4);
  local_8 = 4;
  do {
    piVar4 = piVar3;
    switch((char)*piVar3) {
    case '\0': ;
      piVar4 = (int *)((int)piVar3 + (uint)*(byte *)((int)piVar3 + 3));
      break;
    case '\x01': ;
      return;
    case '\x02': ;
    case '\x03': ;
    case '\x06': ;
      piVar2 = piVar3 + 4;
      goto LAB_01103894;
    case '\x04': ;
    case '\x05': ;
      piVar3[3] = -0x40800000;
      piVar2 = piVar3 + 8;
      piVar3[7] = 0;
      piVar3[6] = 0;
      piVar3[5] = 0;
      piVar3[4] = 0;
LAB_01103894: ;
      piVar4 = (int *)((int)piVar3 + (uint)*(byte *)((int)piVar3 + 3));
      pcVar1 = *(code **)((uint)*(byte *)((int)piVar3 + 1) * 0x34 + 0x16b0 + *param_2);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(piVar3,piVar2,param_2);
      }
    }
    piVar3 = piVar4;
    if (local_4 <= piVar3) {
      piVar3 = *(int **)(local_8 + *param_1);
      local_8 = local_8 + 4;
      local_4 = (int *)(*piVar3 + 0x10 + (int)piVar3);
      piVar3 = piVar3 + 4;
    }
  } while( true );
}

// FUN_01103930 @ 0x01103930 (SporeApp(V2).c:2073981)
void FUN_01103930(int *param_1, double param_2_, int param_3, int *param_4)
{
  float param_2 = (float)param_2_;
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int local_4;
  
  piVar3 = *(int **)*param_1;
  local_4 = 4;
  do {
    iVar1 = *piVar3;
    piVar5 = piVar3 + 4;
    do {
      piVar6 = piVar5;
      switch((char)*piVar5) {
      case '\0': ;
        piVar6 = (int *)((int)piVar5 + (uint)*(byte *)((int)piVar5 + 3));
        break;
      case '\x01': ;
        return;
      case '\x02': ;
      case '\x03': ;
      case '\x06': ;
        piVar4 = piVar5 + 4;
        goto LAB_01103974;
      case '\x04': ;
      case '\x05': ;
        piVar4 = piVar5 + 8;
        if ((float)piVar5[3] == param_2) {
          piVar5[3] = param_3;
        }
        else {
          piVar5[3] = -0x40800000;
        }
LAB_01103974: ;
        piVar6 = (int *)((int)piVar5 + (uint)*(byte *)((int)piVar5 + 3));
        pcVar2 = *(code **)((uint)*(byte *)((int)piVar5 + 1) * 0x34 + 0x16b4 + *param_4);
        if (pcVar2 != (code *)0x0) {
          (*pcVar2)(piVar5,piVar4,param_2,param_3,param_4);
        }
      }
      piVar5 = piVar6;
    } while (piVar6 < (int *)(iVar1 + 0x10 + (int)piVar3));
    piVar3 = *(int **)(local_4 + *param_1);
    local_4 = local_4 + 4;
  } while( true );
}

// FUN_01103a10 @ 0x01103a10 (SporeApp(V2).c:2074035) [ci_lift, regvars]
void FUN_01103a10_ghidra(undefined4 *param_1)
{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  int *unaff_ESI;
  undefined4 *unaff_EDI;
  
  pfVar1 = (float *)(unaff_EDI + 8);
  hkSweptTransformUtil_lerp2((float *)(*(int *)(*unaff_ESI + 8) + 0x40),*(float *)(unaff_ESI[2] + 0x10),pfVar1);
  pfVar2 = (float *)(unaff_EDI + 0x18);
  hkSweptTransformUtil_lerp2((float *)(*(int *)(unaff_ESI[1] + 8) + 0x40),*(float *)(unaff_ESI[2] + 0x10),pfVar2);
  *param_1 = unaff_EDI;
  param_1[1] = unaff_EDI + 4;
  param_1[3] = unaff_ESI[3];
  param_1[2] = unaff_ESI[2];
  uVar3 = ((undefined4 *)*unaff_ESI)[1];
  *unaff_EDI = *(undefined4 *)*unaff_ESI;
  unaff_EDI[1] = uVar3;
  unaff_EDI[3] = *unaff_ESI;
  unaff_EDI[2] = pfVar1;
  if (unaff_EDI + 4 != (undefined4 *)0x0) {
    unaff_EDI[7] = unaff_ESI[1];
    unaff_EDI[6] = pfVar2;
  }
  hkTransform_setMulInverseMul(param_1 + 4,pfVar1,pfVar2);
  return;
}

// FUN_01103aa0 @ 0x01103aa0 (SporeApp(V2).c:2074067) [regvars]
void FUN_01103aa0(undefined4 *param_1)
{
  undefined4 *in_EAX;
  
  *in_EAX = param_1[1];
  in_EAX[1] = *param_1;
  in_EAX[2] = param_1[2];
  in_EAX[3] = param_1[3];
  in_EAX[0x18] = -(float)param_1[0x18];
  in_EAX[0x19] = -(float)param_1[0x19];
  in_EAX[0x1a] = -(float)param_1[0x1a];
  in_EAX[0x1b] = param_1[0x1b];
  FUN_01080e70(in_EAX + 4,param_1 + 4);
  return;
}

// FUN_01103af0 @ 0x01103af0 (SporeApp(V2).c:2074086)
void FUN_01103af0(void *this, undefined4 *param_1)
{
  undefined1 *puVar1;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined2 *)((int)this + 0x20) = *(undefined2 *)(param_1 + 8);
  puVar1 = (undefined1 *)((int)this + 0x22);
  iVar2 = 0xe;
  do {
    *puVar1 = puVar1[(int)param_1 - (int)this];
    puVar1 = puVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// FUN_01103bc0 @ 0x01103bc0 (SporeApp(V2).c:2074113) [global_type_by_use, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_01103bc0(undefined4 *param_1)
{
  LPVOID pvVar1;
  undefined4 *puVar2;
  
  param_1[1] = 0;
  if ((param_1[2] & 0x3fffffff) == 0) {
    reserveMore(param_1,4);
  }
  param_1[1] = param_1[1] + 1;
  pvVar1 = TlsGetValue(DAT_016e4174);
  puVar2 = *(undefined4 **)((int)pvVar1 + 0x68);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x18))((void *)(DAT_016e4178), 0xc,0x1c);
  }
  else {
    *(int *)((int)pvVar1 + 0xac) = *(int *)((int)pvVar1 + 0xac) + -1;
    *(undefined4 *)((int)pvVar1 + 0x68) = *puVar2;
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = 0;
  }
  *(undefined4 **)*param_1 = puVar2;
  *(undefined1 *)((int)puVar2 + 0x13) = 0x10;
  *(undefined1 *)(puVar2 + 4) = 1;
  puVar2[6] = 0xffffffff;
  *puVar2 = 0x10;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// hkCalcMultiPenetrationDepth_YA_AW4hkResult_ABVhkTransform_PBVhkConvexShape_PAPBV3_H0PAPAVhkConta @ 0x01103c40 (SporeApp(V2).c:2074149) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016e42a4
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void hkCalcMultiPenetrationDepth_YA_AW4hkResult_ABVhkTransform_PBVhkConvexShape_PAPBV3_H0PAPAVhkConta_ghidra(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x860);
  int *piVar1;
  ushort uVar2;
  uint *puVar3;
  uint *puVar4;
  float *pfVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  bool bVar12;
  short sVar13;
  uint *puVar14;
  LPVOID pvVar15;
  LPVOID pvVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  float *pfVar20;
  int *piVar21;
  undefined4 *unaff_EBX;
  int *piVar22;
  undefined4 *puVar23;
  undefined1 *puVar24;
  uint *puVar25;
  int iVar26;
  int *piVar27;
#define local_860 GHIDRA_FVAR(uint *, 0x860)
#define local_85c GHIDRA_FVAR(int, 0x85c)
#define local_858 GHIDRA_FVAR(int, 0x858)
#define local_854 GHIDRA_FVAR(int *, 0x854)
#define local_838 GHIDRA_FVAR(float, 0x838)
#define uStack_834 GHIDRA_FVAR(uint, 0x834)
#define uStack_830 GHIDRA_FVAR(uint, 0x830)
#define uStack_82c GHIDRA_FVAR(uint, 0x82c)
#define local_820 GHIDRA_FVAR(float, 0x820)
#define auStack_812 GHIDRA_FARR(ushort, [257], 0x812)
#define local_610 GHIDRA_FARR(undefined1, [512], 0x610)
#define asStack_410 GHIDRA_FARR(short, [256], 0x410)
#define auStack_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
  puVar3 = (uint *)param_3[0xc10];
  iVar18 = *(int *)*param_1;
  local_85c = 0;
  puVar14 = puVar3 + 0x102;
  local_854 = (int *)0x0;
  local_860 = puVar14;
  if (puVar14 < (uint *)*puVar3) {
    do {
      pfVar20 = (float *)*puVar14;
      puVar4 = (uint *)puVar3[1];
      puVar25 = puVar3 + 2;
      asStack_410[(int)local_854] = -1;
      bVar12 = false;
      if (puVar25 < puVar4) {
        do {
          pfVar5 = (float *)*puVar25;
          if (pfVar20 != pfVar5) {
            fVar6 = *(float *)(iVar18 + 0xc);
            local_820 = (*pfVar5 - *pfVar20) * pfVar20[4] +
                        (pfVar5[1] - pfVar20[1]) * pfVar20[5] +
                        (pfVar5[2] - pfVar20[2]) * pfVar20[6];
            local_838 = pfVar5[4] * pfVar20[4] + pfVar5[5] * pfVar20[5] + pfVar5[6] * pfVar20[6];
            fVar11 = (local_838 - 1.0) * fVar6;
            fVar10 = -((*pfVar5 - *pfVar20) * pfVar5[4] +
                      (pfVar5[1] - pfVar20[1]) * pfVar5[5] + (pfVar5[2] - pfVar20[2]) * pfVar5[6]) +
                     fVar11;
            if ((fVar10 <= fVar6) && ((local_838 <= 0.9999 || (*(short *)(pfVar5 + 8) != -1)))) {
              if ((*(short *)(pfVar5 + 8) != -1) ||
                 (((0.8 <= local_838 || (0.1 <= local_820 + fVar11 + fVar10)) ||
                  (fVar6 * -2.0 <= pfVar5[7] + pfVar20[7])))) {
                fVar6 = 0.0;
                if (*(short *)(pfVar5 + 8) != -1) {
                  fVar6 = **(float **)(param_1[2] + 0x28) * 0.05;
                }
                if (pfVar20[7] < pfVar5[7] - fVar6 == (pfVar20[7] == pfVar5[7] - fVar6))
                goto LAB_01103e89;
              }
              else {
                bVar12 = true;
              }
            }
          }
          puVar25 = puVar25 + 1;
        } while (puVar25 < (uint *)puVar3[1]);
        if (bVar12) {
          auStack_812[local_85c + 1] = (ushort)local_854;
          local_85c = local_85c + 1;
        }
      }
      uVar7 = local_860[1];
      local_838 = (float)(**(code **)(*param_2 + 0x28))((void *)(param_2), *(undefined4 *)(uVar7 + 8),local_610);
      uStack_82c = param_1[1];
      uStack_830 = *(uint *)(uStack_82c + 8);
      uStack_834 = *(uint *)(uVar7 + 8);
      sVar13 = (**(code **)(*(int *)param_1[3] + 8))(*param_1,&local_838,param_1[2],*unaff_EBX);
      asStack_410[(int)local_854] = sVar13;
      if (sVar13 != -1) {
        (**(code **)(*(int *)param_1[3] + 0xc))(0xffffffff);
      }
LAB_01103e89: ;
      local_854 = (int *)((int)local_854 + 1);
      puVar14 = puVar14 + 3;
      local_860 = local_860 + 3;
    } while (puVar14 < (uint *)*puVar3);
  }
  iVar18 = *(int *)param_1[2];
  iVar26 = 0;
  if (0 < local_85c) {
    do {
      (**(code **)((uint)*(byte *)(puVar3[(auStack_812[iVar26 + 1] + 0x56) * 3 + 1] + 1) * 0x34 +
                   0x16a8 + iVar18))
                (puVar3[(auStack_812[iVar26 + 1] + 0x56) * 3 + 1],
                 puVar3[(auStack_812[iVar26 + 1] + 0x56) * 3 + 2],0xffff);
      iVar26 = iVar26 + 1;
    } while (iVar26 < local_85c);
  }
  while (1 < local_85c) {
    pvVar15 = TlsGetValue(DAT_016e42a8);
    pvVar16 = TlsGetValue(DAT_016e42a4);
    if (pvVar16 < pvVar15) {
      puVar17 = TlsGetValue(DAT_016e42a4);
      *puVar17 = "TtConflicts";
      uVar9 = rdtsc();
      puVar17[1] = (int)uVar9;
      TlsSetValue(DAT_016e42a4,puVar17 + 3);
    }
    fVar6 = 2.0;
    piVar22 = (int *)0x0;
    local_854 = (int *)&DAT_00000001;
    if (0 < local_85c) {
      piVar27 = (int *)0x0;
      local_858 = local_85c;
      do {
        local_858 = local_858 + -1;
        uVar7 = puVar3[(auStack_812[(int)((int)piVar27 + 1)] + 0x56) * 3];
        pfVar20 = (float *)(uVar7 + 0x10);
        piVar1 = (int *)((int)piVar27 + 1);
        piVar21 = piVar1;
        if (3 < local_858) {
          do {
            uVar8 = puVar3[(auStack_812[(int)((int)piVar21 + 1)] + 0x56) * 3];
            fVar10 = *(float *)(uVar8 + 0x10) * *pfVar20 +
                     *(float *)(uVar8 + 0x14) * *(float *)(uVar7 + 0x14) +
                     *(float *)(uVar8 + 0x18) * *(float *)(uVar7 + 0x18);
            if (fVar10 < fVar6) {
              piVar22 = piVar27;
              fVar6 = fVar10;
              local_854 = piVar21;
            }
            uVar8 = puVar3[(auStack_812[(int)((int)piVar21 + 2)] + 0x56) * 3];
            fVar10 = *(float *)(uVar8 + 0x10) * *pfVar20 +
                     *(float *)(uVar8 + 0x14) * *(float *)(uVar7 + 0x14) +
                     *(float *)(uVar8 + 0x18) * *(float *)(uVar7 + 0x18);
            if (fVar10 < fVar6) {
              local_854 = (int *)((int)piVar21 + 1);
              piVar22 = piVar27;
              fVar6 = fVar10;
            }
            uVar8 = puVar3[(auStack_812[(int)((int)piVar21 + 3)] + 0x56) * 3];
            fVar10 = *(float *)(uVar8 + 0x10) * *pfVar20 +
                     *(float *)(uVar8 + 0x14) * *(float *)(uVar7 + 0x14) +
                     *(float *)(uVar8 + 0x18) * *(float *)(uVar7 + 0x18);
            if (fVar10 < fVar6) {
              local_854 = (int *)((int)piVar21 + 2);
              piVar22 = piVar27;
              fVar6 = fVar10;
            }
            uVar8 = puVar3[(auStack_812[(int)(piVar21 + 1)] + 0x56) * 3];
            fVar10 = *(float *)(uVar8 + 0x10) * *pfVar20 +
                     *(float *)(uVar8 + 0x14) * *(float *)(uVar7 + 0x14) +
                     *(float *)(uVar8 + 0x18) * *(float *)(uVar7 + 0x18);
            if (fVar10 < fVar6) {
              local_854 = (int *)((int)piVar21 + 3);
              piVar22 = piVar27;
              fVar6 = fVar10;
            }
            piVar21 = piVar21 + 1;
          } while ((int)piVar21 < local_85c + -3);
        }
        for (; (int)piVar21 < local_85c; piVar21 = (int *)((int)piVar21 + 1)) {
          uVar8 = puVar3[(auStack_812[(int)((int)piVar21 + 1)] + 0x56) * 3];
          fVar10 = *(float *)(uVar8 + 0x10) * *pfVar20 +
                   *(float *)(uVar8 + 0x14) * *(float *)(uVar7 + 0x14) +
                   *(float *)(uVar8 + 0x18) * *(float *)(uVar7 + 0x18);
          if (fVar10 < fVar6) {
            piVar22 = piVar27;
            fVar6 = fVar10;
            local_854 = piVar21;
          }
        }
        piVar27 = piVar1;
      } while ((int)piVar1 < local_85c);
    }
    puVar24 = (undefined1 *)((int)local_854 + 1);
    uVar2 = auStack_812[(int)puVar24];
    uVar7 = (puVar3 + (uVar2 + 0x56) * 3)[1];
    uVar8 = puVar3[(auStack_812[(int)((int)piVar22 + 1)] + 0x56) * 3 + 1];
    piVar27 = *(int **)*param_1;
    iVar18 = (**(code **)(*piVar27 + 8))((void *)(piVar27));
    if ((*(uint *)(*(int *)param_1[2] + 0x10c + iVar18 * 4) >> 1 & 1) == 0) break;
    local_854 = (int *)(**(code **)(*param_2 + 0x28))((void *)(param_2), *(undefined4 *)(uVar8 + 8),local_610);
    iVar18 = (**(code **)(*local_854 + 8))((void *)(local_854));
    if ((*(uint *)(*(int *)param_1[2] + 0x10c + iVar18 * 4) >> 1 & 1) == 0) break;
    pfVar20 = (float *)(**(code **)(*param_2 + 0x28))((void *)(param_2), *(undefined4 *)(uVar7 + 8),auStack_210);
    iVar18 = (**(code **)((int)*pfVar20 + 8))();
    if ((*(uint *)(*(int *)param_1[2] + 0x10c + iVar18 * 4) >> 1 & 1) == 0) break;
    local_838 = *pfVar20;
    uStack_834 = puVar3[(uVar2 + 0x56) * 3];
    uStack_830 = uVar8;
    uStack_82c = uVar7;
    FUN_01121f30(*(float **)(*param_1 + 8),(int)piVar27,&uStack_830,2,param_1 + 4,(int)&local_838);
    iVar18 = local_85c + -1;
    auStack_812[(int)puVar24] = auStack_812[local_85c];
    local_85c = local_85c + -2;
    auStack_812[(int)((int)piVar22 + 1)] = auStack_812[iVar18];
    pvVar15 = TlsGetValue(DAT_016e42a8);
    pvVar16 = TlsGetValue(DAT_016e42a4);
    if (pvVar16 < pvVar15) {
      puVar17 = TlsGetValue(DAT_016e42a4);
      *puVar17 = &DAT_0149cc24;
      uVar9 = rdtsc();
      puVar17[1] = (int)uVar9;
      TlsSetValue(DAT_016e42a4,puVar17 + 3);
    }
  }
  if (local_85c != 0) {
    sVar13 = asStack_410[auStack_812[1]];
    if (sVar13 != -1) {
      (**(code **)(*(int *)param_1[3] + 0x10))(sVar13);
      iVar18 = *(int *)param_1[3];
      asStack_410[auStack_812[1]] = -1;
      (**(code **)(iVar18 + 0xc))(1);
    }
  }
  iVar18 = *(int *)param_1[2];
  iVar26 = ((int)*puVar3 + (-0x408 - (int)puVar3)) / 0xc;
  piVar22 = (int *)*puVar3;
  while (iVar26 = iVar26 + -1, -1 < iVar26) {
    sVar13 = asStack_410[iVar26];
    piVar27 = piVar22 + -3;
    if (sVar13 == -1) {
      (**(code **)(*(int *)param_1[3] + 0xc))(0xffffffff);
      (*(code *)local_854[(uint)*(byte *)(piVar22[-2] + 1) * 0xd + 0x5a8])
                (piVar22[-2],piVar22[-1],0xffff);
      iVar19 = *param_3;
      puVar23 = (undefined4 *)(iVar19 + -0x30);
      *param_3 = (int)puVar23;
      puVar17 = (undefined4 *)*piVar27;
      *puVar17 = *puVar23;
      puVar17[1] = *(undefined4 *)(iVar19 + -0x2c);
      puVar17[2] = *(undefined4 *)(iVar19 + -0x28);
      puVar17[3] = *(undefined4 *)(iVar19 + -0x24);
      puVar17[4] = *(undefined4 *)(iVar19 + -0x20);
      puVar17[5] = *(undefined4 *)(iVar19 + -0x1c);
      puVar17[6] = *(undefined4 *)(iVar19 + -0x18);
      puVar17[7] = *(undefined4 *)(iVar19 + -0x14);
      *(undefined2 *)(puVar17 + 8) = *(undefined2 *)(iVar19 + -0x10);
      puVar24 = (undefined1 *)((int)puVar17 + 0x22);
      iVar19 = 0xe;
      do {
        *puVar24 = puVar24[(int)puVar23 - (int)puVar17];
        puVar24 = puVar24 + 1;
        iVar19 = iVar19 + -1;
        piVar22 = piVar27;
      } while (iVar19 != 0);
    }
    else {
      (**(code **)((uint)*(byte *)(piVar22[-2] + 1) * 0x34 + 0x16a4 + iVar18))
                (piVar22[-2],piVar22[-1],sVar13);
      *(short *)(*piVar27 + 0x20) = sVar13;
      piVar22 = piVar27;
    }
  }
  return;
}
#undef local_860
#undef local_85c
#undef local_858
#undef local_854
#undef local_838
#undef uStack_834
#undef uStack_830
#undef uStack_82c
#undef local_820
#undef auStack_812
#undef local_610
#undef asStack_410
#undef auStack_210
#undef DAT_016e42a4
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_01104420 @ 0x01104420 (SporeApp(V2).c:2074432) [frame, global_type_by_use, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_01104420(int *param_1, undefined4 *param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar3 = param_1;
  local_20 = *(int **)*param_1;
  local_1c = (int *)(*local_20 + 0x10 + (int)local_20);
  piVar12 = local_20 + 4;
  local_30 = 1;
  local_2c = 0;
  local_28 = (int *)0x0;
  pvVar5 = TlsGetValue(DAT_016e4174);
  param_1 = *(int **)((int)pvVar5 + 0x68);
  if (param_1 == (int *)0x0) {
    param_1 = (int *)(**(code **)(*DAT_016e4178 + 0x18))((void *)(DAT_016e4178), 0xc,0x1c);
  }
  else {
    *(int *)((int)pvVar5 + 0xac) = *(int *)((int)pvVar5 + 0xac) + -1;
    *(int *)((int)pvVar5 + 0x68) = *param_1;
  }
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0x0;
  }
  else {
    *param_1 = 0;
  }
  piVar10 = param_1 + 4;
  piVar7 = param_1;
  do {
    memCpy(piVar10,piVar12,(uint)*(byte *)((int)piVar12 + 3));
    local_18 = *param_2;
    piVar12 = (int *)((int)piVar12 + (uint)*(byte *)((int)piVar12 + 3));
    local_14 = param_2[1];
    local_10 = param_2[2];
    local_c = param_2[3];
    local_8 = param_2[4];
    local_4 = param_2[5];
    iVar9 = 0x10;
    switch((char)*piVar10) {
    case '\x01': ;
      piVar10 = piVar10 + 4;
      break;
    case '\x04': ;
    case '\x05': ;
      iVar9 = 0x20;
    case '\x02': ;
    case '\x03': ;
    case '\x06': ;
      piVar10 = (int *)(*(code *)param_3)(&local_18,piVar10,iVar9 + (int)piVar10);
    }
    if (piVar12 == local_1c) {
      if (local_28 != (int *)0x0) {
        pvVar5 = TlsGetValue(DAT_016e4174);
        if (*(int *)((int)pvVar5 + 0xac) < *(int *)((int)pvVar5 + 0x34)) {
          *(int *)((int)pvVar5 + 0xac) = *(int *)((int)pvVar5 + 0xac) + 1;
          *local_28 = *(int *)((int)pvVar5 + 0x68);
          *(int **)((int)pvVar5 + 0x68) = local_28;
        }
        else {
          (**(code **)(*DAT_016e4178 + 0x1c))((void *)(DAT_016e4178), local_28,0xc,0x1c);
        }
      }
      local_28 = local_20;
      if (piVar3[1] <= local_30) {
        *piVar7 = (int)piVar10 + (-0x10 - (int)piVar7);
        uVar11 = local_2c + 1;
        if ((int)(piVar3[2] & 0x3fffffffU) < (int)uVar11) {
          uVar8 = (piVar3[2] & 0x3fffffffU) * 2;
          if ((int)uVar8 <= (int)uVar11) {
            uVar8 = uVar11;
          }
          FUN_0107f4a0(piVar3,uVar8,4);
        }
        piVar3[1] = uVar11;
        *(int **)(*piVar3 + local_2c * 4) = piVar7;
        if (local_20 != (int *)0x0) {
          pvVar5 = TlsGetValue(DAT_016e4174);
          if (*(int *)((int)pvVar5 + 0xac) < *(int *)((int)pvVar5 + 0x34)) {
            *(int *)((int)pvVar5 + 0xac) = *(int *)((int)pvVar5 + 0xac) + 1;
            *local_20 = *(int *)((int)pvVar5 + 0x68);
            *(int **)((int)pvVar5 + 0x68) = local_20;
            return;
          }
          (**(code **)(*DAT_016e4178 + 0x1c))((void *)(DAT_016e4178), local_20,0xc,0x1c);
        }
        return;
      }
      local_20 = *(int **)(*piVar3 + local_30 * 4);
      piVar12 = local_20 + 4;
      local_1c = (int *)(*local_20 + 0x10 + (int)local_20);
      local_30 = local_30 + 1;
    }
    piVar4 = local_28;
    iVar9 = (int)piVar10 + (-0x10 - (int)piVar7);
    if (0x1a0 < (int)((uint)*(byte *)((int)piVar12 + 3) + iVar9)) {
      *piVar7 = iVar9;
      if (local_30 <= local_2c) {
        uVar11 = piVar3[1] + 1;
        iVar9 = piVar3[1] - local_30;
        if ((int)(piVar3[2] & 0x3fffffffU) < (int)uVar11) {
          uVar8 = (piVar3[2] & 0x3fffffffU) * 2;
          if ((int)uVar8 <= (int)uVar11) {
            uVar8 = uVar11;
          }
          FUN_0107f4a0(piVar3,uVar8,4);
        }
        iVar2 = *piVar3 + local_30 * 4;
        iVar1 = iVar2 + 4;
        if (-1 < iVar9 + -1) {
          puVar6 = (undefined4 *)(iVar1 + (iVar9 + -1) * 4);
          do {
            *puVar6 = *(undefined4 *)((iVar2 - iVar1) + (int)puVar6);
            puVar6 = puVar6 + -1;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
        local_30 = local_30 + 1;
        piVar3[1] = uVar11;
        piVar7 = param_1;
      }
      *(int **)(*piVar3 + local_2c * 4) = piVar7;
      local_2c = local_2c + 1;
      param_1 = local_28;
      if (local_28 == (int *)0x0) {
        pvVar5 = TlsGetValue(DAT_016e4174);
        piVar7 = *(int **)((int)pvVar5 + 0x68);
        if (piVar7 == (int *)0x0) {
          piVar7 = (int *)(**(code **)(*DAT_016e4178 + 0x18))((void *)(DAT_016e4178), 0xc,0x1c);
        }
        else {
          *(int *)((int)pvVar5 + 0xac) = *(int *)((int)pvVar5 + 0xac) + -1;
          *(int *)((int)pvVar5 + 0x68) = *piVar7;
        }
        if (piVar7 == (int *)0x0) {
          param_1 = (int *)0x0;
          piVar7 = (int *)0x0;
          piVar10 = (int *)0x10;
        }
        else {
          *piVar7 = 0;
          piVar10 = piVar7 + 4;
          param_1 = piVar7;
        }
      }
      else {
        local_28 = (int *)0x0;
        piVar10 = piVar4 + 4;
        piVar7 = piVar4;
      }
    }
  } while( true );
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01104740 @ 0x01104740 (SporeApp(V2).c:2074610) [code_label]
void FUN_01104740(int *param_1, undefined4 *param_2)
{
  extern uint LAB_01103b50();
  FUN_01104420(param_1,param_2,&LAB_01103b50);
  return;
}

// invalidateTim_hkBvTreeStreamAgent_UAEXAAUhkCollisionInput_Z @ 0x01104760 (SporeApp(V2).c:2074619) [ci_lift, global_type_by_use, vcall_this, vcall_unknown_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void invalidateTim_hkBvTreeStreamAgent_UAEXAAUhkCollisionInput_Z_ghidra(int *param_1, int param_2, undefined4 param_3)
{
  LPVOID pvVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int local_4;
  
  piVar6 = *(int **)*param_1;
  piVar3 = (int *)(*piVar6 + 0x10 + (int)piVar6);
  local_4 = 4;
  do {
    piVar4 = piVar6 + 4;
    do {
      piVar5 = piVar4;
      switch((char)*piVar4) {
      case '\0': ;
        piVar5 = (int *)((int)piVar4 + (uint)*(byte *)((int)piVar4 + 3));
        break;
      case '\x01': ;
        pvVar1 = TlsGetValue(DAT_016e4174);
        if (*(int *)((int)pvVar1 + 0xac) < *(int *)((int)pvVar1 + 0x34)) {
          *(int *)((int)pvVar1 + 0xac) = *(int *)((int)pvVar1 + 0xac) + 1;
          *piVar6 = *(int *)((int)pvVar1 + 0x68);
          *(int **)((int)pvVar1 + 0x68) = piVar6;
        }
        else {
          (**(code **)(*DAT_016e4178 + 0x1c))((void *)(DAT_016e4178), piVar6,0xc,0x1c);
        }
        if (-1 < param_1[2]) {
          pvVar1 = TlsGetValue(DAT_016e4174);
          hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)*param_1,param_1[2] << 2,0x14);
        }
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = param_1[2] & 0xc0000000U | 0x80000000;
        return;
      case '\x02': ;
      case '\x03': ;
      case '\x06': ;
        piVar2 = piVar4 + 4;
        goto LAB_01104794;
      case '\x04': ;
      case '\x05': ;
        piVar2 = piVar4 + 8;
LAB_01104794: ;
        piVar5 = (int *)((int)piVar4 + (uint)*(byte *)((int)piVar4 + 3));
        (**(code **)((uint)*(byte *)((int)piVar4 + 1) * 0x34 + 0x1698 + param_2))
                  (piVar4,piVar2,param_3);
      }
      piVar4 = piVar5;
    } while (piVar5 < piVar3);
    pvVar1 = TlsGetValue(DAT_016e4174);
    if (*(int *)((int)pvVar1 + 0xac) < *(int *)((int)pvVar1 + 0x34)) {
      *(int *)((int)pvVar1 + 0xac) = *(int *)((int)pvVar1 + 0xac) + 1;
      *piVar6 = *(int *)((int)pvVar1 + 0x68);
      *(int **)((int)pvVar1 + 0x68) = piVar6;
    }
    else {
      (**(code **)(*DAT_016e4178 + 0x1c))((void *)(DAT_016e4178), piVar6,0xc,0x1c);
    }
    piVar6 = *(int **)(local_4 + *param_1);
    local_4 = local_4 + 4;
    piVar3 = (int *)(*piVar6 + 0x10 + (int)piVar6);
  } while( true );
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_011048d0 @ 0x011048d0 (SporeApp(V2).c:2074693) [ci_lift, frame, global_type_by_use, vcall_this, vcall_unknown_this]
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(undefined4 * *)GIMG(0x16e42a4))
void FUN_011048d0_ghidra(int *param_1, int *param_2, int *param_3, uint *param_4, undefined4 param_5, uint *param_6)
{
  GHIDRA_FRAME(0x15b8);
  int iVar1;
  float fVar2;
  uint *puVar3;
  undefined8 uVar4;
  float fVar5;
  bool bVar6;
  bool bVar7;
  byte bVar8;
  char cVar9;
  LPVOID pvVar10;
  char *pcVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  LPVOID pvVar17;
  undefined4 *puVar18;
  byte *pbVar19;
  char cVar20;
  int *piVar21;
  uint uVar22;
  float *pfVar23;
  float *pfVar24;
  void *this;
  bool bVar25;
  int *piVar26;
#define piStack_15b4 GHIDRA_FVAR(int *, 0x15b4)
#define local_15ac GHIDRA_FVAR(uint, 0x15ac)
#define local_15a0 GHIDRA_FVAR(byte *, 0x15a0)
#define local_159c GHIDRA_FVAR(int *, 0x159c)
#define pvStack_1598 GHIDRA_FVAR(LPVOID, 0x1598)
#define local_1594 GHIDRA_FARR(undefined1, [8], 0x1594)
#define local_158c GHIDRA_FVAR(undefined4, 0x158c)
#define local_1588 GHIDRA_FVAR(int, 0x1588)
#define local_1584 GHIDRA_FVAR(int, 0x1584)
#define local_1580 GHIDRA_FVAR(int, 0x1580)
#define local_157c GHIDRA_FVAR(int, 0x157c)
#define local_1578 GHIDRA_FVAR(uint, 0x1578)
#define local_1574 GHIDRA_FVAR(int *, 0x1574)
#define cStack_1570 GHIDRA_FVAR(char, 0x1570)
#define uStack_156d GHIDRA_FVAR(undefined1, 0x156d)
#define local_156c GHIDRA_FVAR(byte *, 0x156c)
#define uStack_1568 GHIDRA_FVAR(uint, 0x1568)
#define uStack_1564 GHIDRA_FVAR(uint, 0x1564)
#define fStack_1560 GHIDRA_FVAR(float, 0x1560)
#define fStack_155c GHIDRA_FVAR(float, 0x155c)
#define uStack_1558 GHIDRA_FVAR(undefined4, 0x1558)
#define uStack_1554 GHIDRA_FVAR(undefined4, 0x1554)
#define iStack_1550 GHIDRA_FVAR(int, 0x1550)
#define iStack_154c GHIDRA_FVAR(int, 0x154c)
#define iStack_1548 GHIDRA_FVAR(int, 0x1548)
#define iStack_1544 GHIDRA_FVAR(int, 0x1544)
#define auStack_1540 GHIDRA_FARR(undefined1, [64], 0x1540)
#define fStack_1500 GHIDRA_FVAR(float, 0x1500)
#define fStack_14f0 GHIDRA_FVAR(float, 0x14f0)
#define fStack_14ec GHIDRA_FVAR(float, 0x14ec)
#define fStack_14e8 GHIDRA_FVAR(float, 0x14e8)
#define fStack_14e4 GHIDRA_FVAR(float, 0x14e4)
#define auStack_14e0 GHIDRA_FARR(undefined4, [18], 0x14e0)
#define auStack_1498 GHIDRA_FARR(undefined1, [8], 0x1498)
#define auStack_1490 GHIDRA_FARR(undefined4, [22], 0x1490)
#define uStack_1438 GHIDRA_FVAR(undefined4, 0x1438)
#define uStack_1434 GHIDRA_FVAR(uint, 0x1434)
#define uStack_13a8 GHIDRA_FVAR(undefined4, 0x13a8)
#define uStack_13a4 GHIDRA_FVAR(uint, 0x13a4)
#define auStack_1308 GHIDRA_FARR(undefined1, [8], 0x1308)
#define iStack_1300 GHIDRA_FVAR(int, 0x1300)
#define iStack_12fc GHIDRA_FVAR(int, 0x12fc)
#define iStack_12f8 GHIDRA_FVAR(int, 0x12f8)
#define iStack_12f4 GHIDRA_FVAR(int, 0x12f4)
#define auStack_12f0 GHIDRA_FARR(undefined1, [80], 0x12f0)
#define fStack_12a0 GHIDRA_FVAR(float, 0x12a0)
#define fStack_129c GHIDRA_FVAR(float, 0x129c)
#define fStack_1298 GHIDRA_FVAR(float, 0x1298)
#define iStack_1294 GHIDRA_FVAR(int, 0x1294)
#define local_1290 GHIDRA_FARR(undefined1, [504], 0x1290)
#define aiStack_1098 GHIDRA_FARR(int, [32], 0x1098)
#define local_1018 GHIDRA_FVAR(undefined1 *, 0x1018)
#define local_1014 GHIDRA_FVAR(undefined1 *, 0x1014)
#define local_1010 GHIDRA_FARR(undefined1, [1024], 0x1010)
#define local_c10 GHIDRA_FARR(undefined1, [3068], 0xc10)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x11048e0;
  local_1578 = param_6[0xc10];
  if ((local_1578 == 0) && ((char)param_3[3] == '\0')) {
    local_1018 = local_c10;
    local_1014 = local_1010;
    param_6[0xc10] = (uint)&local_1018;
  }
  else {
    param_6[0xc10] = 0;
  }
  local_15ac = *(uint *)param_2[2];
  local_1588 = param_2[1];
  local_158c = *(undefined4 *)(local_1588 + 8);
  param_2[1] = (int)local_1594;
  local_1574 = *(int **)*param_1;
  local_15a0 = (byte *)(local_1574 + 4);
  local_156c = (byte *)(*local_1574 + 0x10 + (int)local_1574);
  local_1580 = 0;
  local_1584 = 1;
  local_157c = 0;
  pvVar10 = TlsGetValue(DAT_016e4174);
  piVar15 = *(int **)((int)pvVar10 + 0x68);
  if (piVar15 == (int *)0x0) {
    piVar15 = (int *)(**(code **)(*DAT_016e4178 + 0x18))((void *)(DAT_016e4178), 0xc,0x1c);
  }
  else {
    *(int *)((int)pvVar10 + 0xac) = *(int *)((int)pvVar10 + 0xac) + -1;
    *(int *)((int)pvVar10 + 0x68) = *piVar15;
  }
  if (piVar15 == (int *)0x0) {
    piVar15 = (int *)0x0;
  }
  else {
    *piVar15 = 0;
  }
  bVar7 = false;
  bVar6 = false;
  do {
    piVar21 = piVar15 + 4;
    local_159c = piVar15;
    do {
      cVar20 = (char)piVar21;
      piVar15 = piVar21;
      if (param_4 != (uint *)0x0) {
        uVar22 = *param_4;
        if (*(uint *)(local_15a0 + 8) == uVar22) {
          memCpy(piVar21,(undefined4 *)local_15a0,(uint)local_15a0[3]);
          local_15a0 = local_15a0 + local_15a0[3];
LAB_01104bf6: ;
          param_4 = param_4 + 1;
          goto LAB_01104bfa;
        }
        if (uVar22 <= *(uint *)(local_15a0 + 8)) {
          piStack_15b4 = *(int **)(param_2[1] + 0xc);
          pcVar11 = (char *)(**(code **)**(undefined4 **)(param_2[2] + 4))
                                      ((void *)(*(int *)(param_2[2] + 4)), &uStack_156d,param_2[2],*param_2,piStack_15b4,param_3,uVar22)
          ;
          if (*pcVar11 == '\0') {
            piVar21[2] = uVar22;
            *(undefined1 *)((int)piVar21 + 1) = 0;
            *(undefined1 *)((int)piVar21 + 2) = 0;
            *(undefined1 *)piVar21 = 0;
            *(undefined1 *)((int)piVar21 + 3) = 0x10;
          }
          else {
            local_159c = (int *)(**(code **)(*param_3 + 0x28))((void *)(param_3), uVar22,local_1290);
            piVar21[2] = uVar22;
            piVar26 = *(int **)*param_2;
            cStack_1570 = *(char *)(param_2[2] + 0xc);
            pvStack_1598 = (LPVOID)uVar22;
            iVar14 = (**(code **)(*local_159c + 8))((void *)(local_159c));
            iVar12 = (**(code **)(*piVar26 + 8))((void *)(piVar26));
            if (cStack_1570 == '\0') {
              bVar8 = *(byte *)(iVar12 * 0x20 + iVar14 + 0xe94 + (int)piStack_15b4);
            }
            else {
              bVar8 = *(byte *)(iVar12 * 0x20 + iVar14 + 0x1294 + (int)piStack_15b4);
            }
            *(byte *)((int)piVar21 + 1) = bVar8;
            *(undefined1 *)((int)piVar21 + 2) = 0;
            bVar25 = piStack_15b4[(uint)bVar8 * 0xd + 0x5b1] == 2;
            piVar26 = param_2;
            if (bVar25) {
              piVar26 = aiStack_1098;
              FUN_01103aa0(param_2);
            }
            local_15ac = (uint)bVar25;
            if (piStack_15b4[(uint)*(byte *)((int)piVar21 + 1) * 0xd + 0x5ae] == 0) {
              *(char *)piVar21 = bVar25 + '\x02';
              cVar9 = (*(code *)piStack_15b4[(uint)*(byte *)((int)piVar21 + 1) * 0xd + 0x5a5])
                                (piVar26,piVar21,piVar21 + 4);
              *(char *)((int)piVar21 + 3) = cVar9 - cVar20;
            }
            else {
              *(char *)piVar21 = bVar25 + '\x04';
              piVar21[3] = -0x40800000;
              piVar21[7] = 0;
              piVar21[6] = 0;
              piVar21[5] = 0;
              piVar21[4] = 0;
              cVar9 = (*(code *)piStack_15b4[(uint)*(byte *)((int)piVar21 + 1) * 0xd + 0x5a5])
                                (piVar26,piVar21,piVar21 + 8);
              *(char *)((int)piVar21 + 3) = cVar9 - cVar20;
            }
          }
          goto LAB_01104bf6;
        }
        pbVar19 = local_15a0 + 0x20;
        if ((*local_15a0 & 0xe) != 4) {
          pbVar19 = local_15a0 + 0x10;
        }
        bVar8 = local_15a0[3];
        (**(code **)((uint)local_15a0[1] * 0x34 + 0x1698 + local_15ac))
                  (local_15a0,pbVar19,param_2[3]);
        local_15a0 = local_15a0 + bVar8;
        goto switchD_01104c02_default;
      }
      memCpy(piVar21,(undefined4 *)local_15a0,(uint)local_15a0[3]);
      uVar22 = *(uint *)(local_15a0 + 8);
      local_15a0 = local_15a0 + local_15a0[3];
LAB_01104bfa: ;
      switch((char)*piVar21) {
      case '\x02': ;
        local_159c = (int *)(**(code **)(*param_3 + 0x28))((void *)(param_3), uVar22,local_1290);
        pvStack_1598 = (LPVOID)uVar22;
        piVar15 = (int *)(*(code *)piStack_15b4[(uint)*(byte *)((int)piVar21 + 1) * 0xd + 0x5af])
                                   (param_2,piVar21,piVar21 + 4,0,param_6);
        *(char *)((int)piVar21 + 3) = (char)piVar15 - cVar20;
        break;
      case '\x03': ;
        iStack_12fc = *param_2;
        iStack_12f8 = param_2[2];
        fStack_12a0 = -(float)param_2[0x18];
        iStack_1300 = param_2[1];
        iStack_1294 = param_2[0x1b];
        fStack_129c = -(float)param_2[0x19];
        iStack_12f4 = param_2[3];
        fStack_1298 = -(float)param_2[0x1a];
        FUN_01080e70(auStack_12f0,param_2 + 4);
        local_159c = (int *)(**(code **)(*param_3 + 0x28))((void *)(param_3), uVar22,local_1290);
        uStack_1568 = param_6[0xc0d];
        pfVar23 = (float *)*param_6;
        pvStack_1598 = (LPVOID)uVar22;
        piVar15 = (int *)(*(code *)piStack_15b4[(uint)*(byte *)((int)piVar21 + 1) * 0xd + 0x5af])
                                   (auStack_1308,piVar21,piVar21 + 4,0,param_6);
        *(char *)((int)piVar21 + 3) = (char)piVar15 - cVar20;
        if (pfVar23 < (float *)*param_6) {
          pfVar13 = pfVar23 + 6;
          do {
            fVar2 = pfVar13[1];
            pfVar24 = pfVar23 + 0xc;
            *pfVar23 = fVar2 * pfVar13[-2] + *pfVar23;
            pfVar13[-5] = fVar2 * pfVar13[-1] + pfVar13[-5];
            pfVar13[-4] = fVar2 * *pfVar13 + pfVar13[-4];
            pfVar13[-3] = fVar2 * pfVar13[1] + pfVar13[-3];
            pfVar13[-2] = -pfVar13[-2];
            pfVar13[-1] = -pfVar13[-1];
            *pfVar13 = -*pfVar13;
            pfVar13[1] = pfVar13[1];
            pfVar13 = pfVar13 + 0xc;
            pfVar23 = pfVar24;
          } while (pfVar24 < (float *)*param_6);
        }
        fVar2 = (float)param_6[0xc0d];
        fVar5 = fStack_1560;
        goto LAB_01104f38;
      case '\x04': ;
        iVar14 = param_2[2];
        if ((float)piVar21[3] == *(float *)(iVar14 + 0x10)) {
LAB_011052d3: ;
          piVar21[3] = *(int *)(param_2[2] + 0x14);
          fVar2 = (float)piVar21[7] -
                  ((float)piVar21[4] * (float)param_2[0x18] +
                   (float)piVar21[5] * (float)param_2[0x19] +
                   (float)piVar21[6] * (float)param_2[0x1a] + (float)param_2[0x1b]);
          if (*(float *)(param_2[2] + 8) <= fVar2) {
            piVar21[7] = (int)fVar2;
            if (*(char *)((int)piVar21 + 2) == '\0') {
              piVar15 = (int *)((int)piVar21 + (uint)*(byte *)((int)piVar21 + 3));
              local_1580 = local_1580 + 1;
              piStack_15b4 = piVar21;
            }
            else {
              piVar15 = (int *)(**(code **)((uint)*(byte *)((int)piVar21 + 1) * 0x34 + 0x169c +
                                           local_15ac))(piVar21,piVar21 + 8,param_2[3]);
              *(char *)((int)piVar21 + 3) = (char)piVar15 - cVar20;
              local_1580 = local_1580 + 1;
              piStack_15b4 = piVar21;
            }
            break;
          }
        }
        else {
          iVar12 = *(int *)(iVar14 + 0x28);
          if (*(char *)(iVar12 + 0x10) != '\0') {
            pvVar10 = TlsGetValue(DAT_016e42a8);
            pvVar17 = TlsGetValue(DAT_016e42a4);
            if (pvVar17 < pvVar10) {
              puVar18 = TlsGetValue(DAT_016e42a4);
              *puVar18 = "TtrecalcT0";
              uVar4 = rdtsc();
              uStack_1564 = (uint)uVar4;
              puVar18[1] = uStack_1564;
              TlsSetValue(DAT_016e42a4,puVar18 + 3);
            }
            if (!bVar7) {
              bVar7 = true;
              FUN_01103a10(auStack_1490);
            }
            uStack_1438 = (**(code **)(*param_3 + 0x28))((void *)(param_3), uVar22,local_1290);
            uStack_1434 = uVar22;
            (*(code *)piVar21[(uint)*(byte *)((int)piVar21 + 1) * 0xd + 0x5ae])
                      (auStack_1498,piVar21 + 8,piVar21 + 4);
            pvVar10 = TlsGetValue(DAT_016e42a8);
            pvVar17 = TlsGetValue(DAT_016e42a4);
            if (pvVar17 < pvVar10) {
              puVar18 = TlsGetValue(DAT_016e42a4);
              *puVar18 = &DAT_0149cc24;
              uVar4 = rdtsc();
              pvStack_1598 = (LPVOID)uVar4;
              puVar18[1] = pvStack_1598;
              TlsSetValue(DAT_016e42a4,puVar18 + 3);
            }
            goto LAB_011052d3;
          }
          piVar21[3] = *(int *)(iVar14 + 0x14);
          fVar2 = *(float *)(iVar12 + 0x14) * 0.1;
          piVar21[7] = 0;
          piVar21[6] = 0;
          piVar21[5] = 0;
          piVar21[4] = 0;
          piVar21[7] = (int)fVar2;
        }
        param_2[0x14] = (int)fVar2;
        local_159c = (int *)(**(code **)(*param_3 + 0x28))((void *)(param_3), uVar22,local_1290);
        pvStack_1598 = (LPVOID)uVar22;
        piVar15 = (int *)(*(code *)piVar21[(uint)*(byte *)((int)piVar21 + 1) * 0xd + 0x5af])
                                   (param_2,piVar21,piVar21 + 8,piVar21 + 4,param_6);
        *(char *)((int)piVar21 + 3) = (char)piVar15 - cVar20;
        piStack_15b4 = piVar21;
        break;
      case '\x05': ;
        iStack_154c = *param_2;
        iStack_1548 = param_2[2];
        fStack_14f0 = -(float)param_2[0x18];
        iStack_1550 = param_2[1];
        fStack_14e4 = (float)param_2[0x1b];
        fStack_14ec = -(float)param_2[0x19];
        iStack_1544 = param_2[3];
        fStack_14e8 = -(float)param_2[0x1a];
        FUN_01080e70(auStack_1540,param_2 + 4);
        if ((float)piVar21[3] == *(float *)(iStack_1548 + 0x10)) {
LAB_01105086: ;
          piVar21[3] = *(int *)(iStack_1548 + 0x14);
          fVar2 = (float)piVar21[7] -
                  (fStack_14f0 * (float)piVar21[4] +
                   fStack_14ec * (float)piVar21[5] + fStack_14e8 * (float)piVar21[6] + fStack_14e4);
          if (*(float *)(iStack_1548 + 8) <= fVar2) {
            piVar21[7] = (int)fVar2;
            if (*(char *)((int)piVar21 + 2) == '\0') {
              piVar15 = (int *)((int)piVar21 + (uint)*(byte *)((int)piVar21 + 3));
              local_1580 = local_1580 + 1;
              piStack_15b4 = piVar21;
            }
            else {
              piVar15 = (int *)(**(code **)((uint)*(byte *)((int)piVar21 + 1) * 0x34 + 0x169c +
                                           local_15ac))(piVar21,piVar21 + 8,iStack_1544);
              *(char *)((int)piVar21 + 3) = (char)piVar15 - cVar20;
              local_1580 = local_1580 + 1;
              piStack_15b4 = piVar21;
            }
            break;
          }
        }
        else {
          iVar14 = *(int *)(iStack_1548 + 0x28);
          if (*(char *)(iVar14 + 0x10) != '\0') {
            pvVar10 = TlsGetValue(DAT_016e42a8);
            pvVar17 = TlsGetValue(DAT_016e42a4);
            if (pvVar17 < pvVar10) {
              puVar18 = TlsGetValue(DAT_016e42a4);
              *puVar18 = "TtrecalcT0";
              uVar4 = rdtsc();
              uStack_1558 = (undefined4)uVar4;
              puVar18[1] = uStack_1558;
              TlsSetValue(DAT_016e42a4,puVar18 + 3);
            }
            if (!bVar6) {
              bVar6 = true;
              FUN_01103a10(auStack_14e0);
            }
            uStack_13a8 = (**(code **)(*param_3 + 0x28))((void *)(param_3), uVar22,local_1290);
            uStack_13a4 = uVar22;
            (*(code *)piVar21[(uint)*(byte *)((int)piVar21 + 1) * 0xd + 0x5ae])
                      (&fStack_14e8,piVar21 + 8,piVar21 + 4);
            pvVar10 = TlsGetValue(DAT_016e42a8);
            pvVar17 = TlsGetValue(DAT_016e42a4);
            if (pvVar17 < pvVar10) {
              puVar18 = TlsGetValue(DAT_016e42a4);
              *puVar18 = &DAT_0149cc24;
              uVar4 = rdtsc();
              uStack_1554 = (undefined4)uVar4;
              puVar18[1] = uStack_1554;
              TlsSetValue(DAT_016e42a4,puVar18 + 3);
            }
            goto LAB_01105086;
          }
          piVar21[3] = *(int *)(iStack_1548 + 0x14);
          fVar2 = *(float *)(iVar14 + 0x14) * 0.5;
          piVar21[7] = 0;
          piVar21[6] = 0;
          piVar21[5] = 0;
          piVar21[4] = 0;
          piVar21[7] = (int)fVar2;
        }
        fStack_1500 = fVar2;
        local_159c = (int *)(**(code **)(*param_3 + 0x28))((void *)(param_3), uVar22,local_1290);
        uStack_1564 = param_6[0xc0d];
        this = (void *)*param_6;
        pvStack_1598 = (LPVOID)uVar22;
        piVar15 = (int *)(*(code *)piVar21[(uint)*(byte *)((int)piVar21 + 1) * 0xd + 0x5af])
                                   (&uStack_1558,piVar21,piVar21 + 8,piVar21 + 4,param_6);
        *(char *)((int)piVar21 + 3) = (char)piVar15 - cVar20;
        if (this < (void *)*param_6) {
          do {
            hkContactPoint_setFlipped(this,this);
            this = (void *)((int)this + 0x30);
          } while (this < (void *)*param_6);
        }
        fVar2 = (float)param_6[0xc0d];
        fVar5 = fStack_155c;
        piStack_15b4 = piVar21;
LAB_01104f38: ;
        if (fVar5 != fVar2) {
          param_6[8] = (uint)-(float)param_6[8];
          param_6[9] = (uint)-(float)param_6[9];
          param_6[10] = (uint)-(float)param_6[10];
        }
        break;
      case '\x06': ;
        local_159c = (int *)(**(code **)(*param_3 + 0x28))((void *)(param_3), uVar22,local_1290);
        pvStack_1598 = (LPVOID)uVar22;
        (**(code **)(*(int *)piVar21[1] + 0x14))(*param_2,&local_159c,param_2[2],param_6);
      case '\0': ;
      case '\x01': ;
        piVar15 = piVar21 + 4;
      }
switchD_01104c02_default: ;
      if (local_15a0 == local_156c) {
        pvVar10 = TlsGetValue(DAT_016e4174);
        if (*(int *)((int)pvVar10 + 0xac) < *(int *)((int)pvVar10 + 0x34)) {
          *(int *)((int)pvVar10 + 0xac) = *(int *)((int)pvVar10 + 0xac) + 1;
          *local_1574 = *(int *)((int)pvVar10 + 0x68);
          *(int **)((int)pvVar10 + 0x68) = local_1574;
        }
        else {
          (**(code **)(*DAT_016e4178 + 0x1c))((void *)(DAT_016e4178), local_1574,0xc,0x1c);
        }
        if (param_1[1] <= local_1584) {
          *local_159c = (int)piVar15 + (-0x10 - (int)local_159c);
          uVar22 = local_157c + 1;
          if ((int)(param_1[2] & 0x3fffffffU) < (int)uVar22) {
            uVar16 = (param_1[2] & 0x3fffffffU) * 2;
            if ((int)uVar16 <= (int)uVar22) {
              uVar16 = uVar22;
            }
            FUN_0107f4a0(param_1,uVar16,4);
          }
          param_1[1] = uVar22;
          *(int **)(*param_1 + local_157c * 4) = local_159c;
          pvVar10 = TlsGetValue(DAT_016e42a8);
          pvVar17 = TlsGetValue(DAT_016e42a4);
          if (pvVar17 < pvVar10) {
            puVar18 = TlsGetValue(DAT_016e42a4);
            *puVar18 = "MinumTim";
            puVar18[1] = (float)local_1580;
            TlsSetValue(DAT_016e42a4,puVar18 + 2);
          }
          param_2[1] = local_1588;
          puVar3 = (uint *)param_6[0xc10];
          if (puVar3 != (uint *)0x0) {
            if ((uint *)*puVar3 <= puVar3 + 0x102) {
              param_6[0xc10] = local_1578;
              return;
            }
            pvStack_1598 = TlsGetValue(DAT_016e42a8);
            pvVar10 = TlsGetValue(DAT_016e42a4);
            if (pvVar10 < pvStack_1598) {
              puVar18 = TlsGetValue(DAT_016e42a4);
              *puVar18 = "TtWelding";
              uVar4 = rdtsc();
              pvStack_1598 = (LPVOID)uVar4;
              puVar18[1] = pvStack_1598;
              TlsSetValue(DAT_016e42a4,puVar18 + 3);
            }
            hkCalcMultiPenetrationDepth_YA_AW4hkResult_ABVhkTransform_PBVhkConvexShape_PAPBV3_H0PAPAVhkConta(param_2,param_3,(int *)param_6);
            pvVar10 = TlsGetValue(DAT_016e42a8);
            pvVar17 = TlsGetValue(DAT_016e42a4);
            if (pvVar10 <= pvVar17) {
              param_6[0xc10] = local_1578;
              return;
            }
            puVar18 = TlsGetValue(DAT_016e42a4);
            *puVar18 = &DAT_0149cc24;
            uVar4 = rdtsc();
            pvStack_1598 = (LPVOID)uVar4;
            puVar18[1] = pvStack_1598;
            TlsSetValue(DAT_016e42a4,puVar18 + 3);
          }
          param_6[0xc10] = local_1578;
          return;
        }
        local_1574 = *(int **)(*param_1 + local_1584 * 4);
        local_15a0 = (byte *)(local_1574 + 4);
        local_156c = (byte *)(*local_1574 + 0x10 + (int)local_1574);
        local_1584 = local_1584 + 1;
      }
      iVar14 = (int)piVar15 + (-0x10 - (int)local_159c);
      piVar21 = piVar15;
    } while ((int)((uint)local_15a0[3] + iVar14) < 0x1a1);
    *local_159c = iVar14;
    if (local_1584 <= local_157c) {
      piStack_15b4 = (int *)(param_1[1] + 1);
      iVar14 = param_1[1] - local_1584;
      if ((int)(param_1[2] & 0x3fffffffU) < (int)piStack_15b4) {
        piVar15 = (int *)((param_1[2] & 0x3fffffffU) * 2);
        if ((int)piVar15 <= (int)piStack_15b4) {
          piVar15 = piStack_15b4;
        }
        FUN_0107f4a0(param_1,(uint)piVar15,4);
      }
      iVar1 = *param_1 + local_1584 * 4;
      iVar12 = iVar1 + 4;
      if (-1 < iVar14 + -1) {
        puVar18 = (undefined4 *)(iVar12 + (iVar14 + -1) * 4);
        do {
          *puVar18 = *(undefined4 *)((iVar1 - iVar12) + (int)puVar18);
          puVar18 = puVar18 + -1;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
      local_1584 = local_1584 + 1;
      param_1[1] = (int)piStack_15b4;
    }
    *(int **)(*param_1 + local_157c * 4) = local_159c;
    local_157c = local_157c + 1;
    pvVar10 = TlsGetValue(DAT_016e4174);
    piVar15 = *(int **)((int)pvVar10 + 0x68);
    if (piVar15 == (int *)0x0) {
      piVar15 = (int *)(**(code **)(*DAT_016e4178 + 0x18))((void *)(DAT_016e4178), 0xc,0x1c);
    }
    else {
      *(int *)((int)pvVar10 + 0xac) = *(int *)((int)pvVar10 + 0xac) + -1;
      *(int *)((int)pvVar10 + 0x68) = *piVar15;
    }
    if (piVar15 == (int *)0x0) {
      piVar15 = (int *)0x0;
    }
    else {
      *piVar15 = 0;
    }
  } while( true );
}
#undef piStack_15b4
#undef local_15ac
#undef local_15a0
#undef local_159c
#undef pvStack_1598
#undef local_1594
#undef local_158c
#undef local_1588
#undef local_1584
#undef local_1580
#undef local_157c
#undef local_1578
#undef local_1574
#undef cStack_1570
#undef uStack_156d
#undef local_156c
#undef uStack_1568
#undef uStack_1564
#undef fStack_1560
#undef fStack_155c
#undef uStack_1558
#undef uStack_1554
#undef iStack_1550
#undef iStack_154c
#undef iStack_1548
#undef iStack_1544
#undef auStack_1540
#undef fStack_1500
#undef fStack_14f0
#undef fStack_14ec
#undef fStack_14e8
#undef fStack_14e4
#undef auStack_14e0
#undef auStack_1498
#undef auStack_1490
#undef uStack_1438
#undef uStack_1434
#undef uStack_13a8
#undef uStack_13a4
#undef auStack_1308
#undef iStack_1300
#undef iStack_12fc
#undef iStack_12f8
#undef iStack_12f4
#undef auStack_12f0
#undef fStack_12a0
#undef fStack_129c
#undef fStack_1298
#undef iStack_1294
#undef local_1290
#undef aiStack_1098
#undef local_1018
#undef local_1014
#undef local_1010
#undef local_c10
#undef uStack_14
#undef DAT_016e4174
#undef DAT_016e42a4
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e42a4 (*(DWORD *)GIMG(0x16e42a4))

// FUN_01105630 @ 0x01105630 (SporeApp(V2).c:2075247)
void FUN_01105630(float *param_1, float *param_2, float *param_3, float *param_4, float *param_5)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar7 = *param_2 - *param_3;
  fVar8 = param_2[1] - param_3[1];
  fVar9 = param_2[2] - param_3[2];
  fVar1 = *param_4 - *param_3;
  fVar2 = param_4[1] - param_3[1];
  fVar3 = param_4[2] - param_3[2];
  fVar10 = fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9;
  fVar4 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
  fVar5 = fVar1 * fVar7 + fVar2 * fVar8 + fVar3 * fVar9;
  fVar6 = fVar4 * fVar10 - fVar5 * fVar5;
  if (0.0 < fVar6) {
    fVar11 = 1.0 / fVar6;
    fVar9 = (*param_3 - *param_1) * fVar7 +
            (param_3[1] - param_1[1]) * fVar8 + fVar9 * (param_3[2] - param_1[2]);
    fVar8 = (*param_3 - *param_1) * fVar1 +
            (param_3[1] - param_1[1]) * fVar2 + (param_3[2] - param_1[2]) * fVar3;
    fVar7 = fVar5 * fVar8 - fVar9 * fVar4;
    fVar8 = fVar9 * fVar5 - fVar8 * fVar10;
    *param_5 = fVar7 * fVar11;
    param_5[1] = ((fVar6 - fVar7) - fVar8) * fVar11;
    param_5[2] = fVar8 * fVar11;
    return;
  }
  fVar5 = *param_2 - *param_4;
  fVar6 = param_2[1] - param_4[1];
  fVar11 = param_2[2] - param_4[2];
  fVar12 = fVar5 * fVar5 + fVar6 * fVar6 + fVar11 * fVar11;
  if (fVar10 < fVar4) {
    fVar7 = *param_1;
    if (fVar4 <= fVar12) {
      fVar8 = *param_4;
      fVar9 = param_1[1];
      fVar1 = param_4[1];
      fVar2 = param_1[2];
      fVar3 = param_4[2];
      param_5[1] = 0.0;
      fVar12 = ((fVar7 - fVar8) * fVar5 + (fVar9 - fVar1) * fVar6 + (fVar2 - fVar3) * fVar11) /
               fVar12;
      *param_5 = fVar12;
      param_5[2] = 1.0 - fVar12;
      return;
    }
    fVar8 = *param_3;
    fVar9 = param_1[1];
    fVar10 = param_3[1];
    fVar5 = param_1[2];
    fVar6 = param_3[2];
    *param_5 = 0.0;
    fVar4 = ((fVar7 - fVar8) * fVar1 + (fVar9 - fVar10) * fVar2 + (fVar5 - fVar6) * fVar3) / fVar4;
    param_5[2] = fVar4;
    param_5[1] = 1.0 - fVar4;
    return;
  }
  if (fVar12 < fVar10) {
    fVar1 = *param_1;
    fVar2 = *param_3;
    fVar3 = param_1[1];
    fVar4 = param_3[1];
    fVar5 = param_1[2];
    fVar6 = param_3[2];
    param_5[2] = 0.0;
    fVar10 = ((fVar1 - fVar2) * fVar7 + (fVar3 - fVar4) * fVar8 + (fVar5 - fVar6) * fVar9) / fVar10;
    *param_5 = fVar10;
    param_5[1] = 1.0 - fVar10;
    return;
  }
  param_5[1] = 0.0;
  if (0.0 < fVar12) {
    fVar12 = ((*param_1 - *param_4) * fVar5 +
             (param_1[1] - param_4[1]) * fVar6 + (param_1[2] - param_4[2]) * fVar11) / fVar12;
    *param_5 = fVar12;
    param_5[2] = 1.0 - fVar12;
    return;
  }
  *param_5 = 0.0;
  param_5[2] = 0.0;
  return;
}

// FUN_01105940 @ 0x01105940 (SporeApp(V2).c:2075345) [code_label]
uint FUN_01105940(float *param_1, float *param_2, float *param_3, float *param_4, float *param_5)
{
  extern uint LAB_01105a90();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_44;
  uint local_40;
  
  fVar2 = *param_2 * *param_4 + param_2[1] * param_4[1] + param_2[2] * param_4[2];
  fVar1 = (*param_3 - *param_1) * *param_2 +
          (param_3[1] - param_1[1]) * param_2[1] + (param_3[2] - param_1[2]) * param_2[2];
  local_44 = (param_3[1] - param_1[1]) * param_4[1] +
             (param_3[2] - param_1[2]) * param_4[2] + (*param_3 - *param_1) * *param_4;
  fVar3 = param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2;
  fVar4 = param_4[2] * param_4[2] + param_4[1] * param_4[1] + *param_4 * *param_4;
  fVar5 = ABS(fVar4 * fVar3 - fVar2 * fVar2);
  fVar6 = fVar4 * fVar1 - local_44 * fVar2;
  if (fVar5 * fVar5 < fVar6 * fVar5 == (fVar5 * fVar5 == fVar6 * fVar5)) {
    if (fVar6 < 0.0 == (fVar6 == 0.0)) {
      if (fVar5 <= (fVar2 * fVar2 + fVar4 * fVar3) * 9.536743e-07) goto LAB_01105a90;
      fVar6 = fVar6 / fVar5;
      local_40 = 0;
    }
    else {
      fVar6 = 0.0;
      local_40 = 2;
    }
  }
  else {
LAB_01105a90: ;
    fVar6 = 1.0;
    local_40 = 1;
  }
  local_44 = fVar2 * fVar6 - local_44;
  if (local_44 < fVar4) {
    if (local_44 < 0.0 == (local_44 == 0.0)) {
      local_44 = local_44 / fVar4;
      goto LAB_01105b4f;
    }
    local_44 = 0.0;
    local_40 = 8;
  }
  else {
    local_44 = 1.0;
    local_40 = 4;
  }
  fVar6 = local_44 * fVar2 + fVar1;
  if (fVar6 < 0.0 == (fVar6 == 0.0)) {
    if (fVar6 < fVar3) {
      fVar6 = fVar6 / fVar3;
    }
    else {
      fVar6 = 1.0;
      local_40 = local_40 | 1;
    }
  }
  else {
    fVar6 = 0.0;
    local_40 = local_40 | 2;
  }
LAB_01105b4f: ;
  *param_5 = *param_1;
  param_5[1] = param_1[1];
  param_5[2] = param_1[2];
  param_5[3] = param_1[3];
  *param_5 = fVar6 * *param_2 + *param_5;
  param_5[1] = fVar6 * param_2[1] + param_5[1];
  param_5[2] = fVar6 * param_2[2] + param_5[2];
  param_5[3] = fVar6 * param_2[3] + param_5[3];
  fVar5 = param_3[2];
  fVar1 = param_3[1];
  fVar6 = param_3[3];
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  fVar4 = param_4[3];
  param_5[4] = *param_5 - (local_44 * *param_4 + *param_3);
  param_5[5] = param_5[1] - (local_44 * fVar2 + fVar1);
  param_5[6] = param_5[2] - (local_44 * fVar3 + fVar5);
  param_5[7] = param_5[3] - (local_44 * fVar4 + fVar6);
  param_5[8] = param_5[6] * param_5[6] + param_5[5] * param_5[5] + param_5[4] * param_5[4];
  return local_40;
}

// hkCollideTriangleUtil_closestPointLineSeg @ 0x01105c30 (SporeApp(V2).c:2075435)
undefined4 hkCollideTriangleUtil_closestPointLineSeg(float *param_1, float *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = *param_3 - *param_2;
  fVar5 = param_3[1] - param_2[1];
  fVar6 = param_3[2] - param_2[2];
  fVar1 = param_3[3];
  fVar2 = param_2[3];
  fVar3 = fVar4 * (*param_1 - *param_2) +
          fVar5 * (param_1[1] - param_2[1]) + fVar6 * (param_1[2] - param_2[2]);
  fVar7 = fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6;
  if (fVar3 < 0.0 != (fVar3 == 0.0)) {
    *param_4 = *param_2;
    param_4[1] = param_2[1];
    param_4[2] = param_2[2];
    param_4[3] = param_2[3];
    return 8;
  }
  if (fVar7 <= fVar3) {
    *param_4 = fVar4 + *param_2;
    param_4[1] = fVar5 + param_2[1];
    param_4[2] = fVar6 + param_2[2];
    param_4[3] = (fVar1 - fVar2) + param_2[3];
    return 4;
  }
  fVar3 = fVar3 / fVar7;
  *param_4 = *param_2;
  param_4[1] = param_2[1];
  param_4[2] = param_2[2];
  param_4[3] = param_2[3];
  *param_4 = fVar4 * fVar3 + *param_4;
  param_4[1] = fVar5 * fVar3 + param_4[1];
  param_4[2] = fVar6 * fVar3 + param_4[2];
  param_4[3] = (fVar1 - fVar2) * fVar3 + param_4[3];
  return 0;
}

// hkCollideTriangleUtil_setupClosestPointTriangleCache @ 0x01105d80 (SporeApp(V2).c:2075482)
void hkCollideTriangleUtil_setupClosestPointTriangleCache(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar1 = *param_1 - param_1[4];
  fVar8 = param_1[1] - param_1[5];
  fVar7 = param_1[2] - param_1[6];
  fVar9 = param_1[8] - param_1[4];
  fVar10 = param_1[9] - param_1[5];
  fVar6 = param_1[10] - param_1[6];
  fVar3 = fVar1 * fVar1 + fVar8 * fVar8 + fVar7 * fVar7;
  fVar5 = fVar9 * fVar9 + fVar10 * fVar10 + fVar6 * fVar6;
  fVar2 = fVar9 * fVar1 + fVar10 * fVar8 + fVar6 * fVar7;
  fVar4 = 1.0 / (fVar5 * fVar3 - fVar2 * fVar2);
  *param_2 = fVar4 * fVar3;
  param_2[1] = fVar4 * fVar5;
  param_2[2] = fVar4 * fVar2;
  fVar2 = fVar6 * fVar8 - fVar10 * fVar7;
  fVar3 = fVar7 * fVar9 - fVar6 * fVar1;
  fVar1 = fVar10 * fVar1 - fVar8 * fVar9;
  param_2[3] = 1.0 / SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1);
  return;
}

// hkCollideTriangleUtil_setupPointTriangleDistanceCache @ 0x01105e90 (SporeApp(V2).c:2075518)
void hkCollideTriangleUtil_setupPointTriangleDistanceCache(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar7 = param_1[8] - param_1[4];
  fVar8 = param_1[9] - param_1[5];
  fVar9 = param_1[10] - param_1[6];
  fVar10 = *param_1 - param_1[8];
  fVar11 = param_1[1] - param_1[9];
  fVar12 = param_1[2] - param_1[10];
  fVar1 = param_1[4];
  fVar2 = *param_1;
  fVar3 = param_1[5];
  fVar4 = param_1[1];
  fVar5 = param_1[6];
  fVar6 = param_1[2];
  fVar13 = fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9;
  if (fVar13 == 0.0) {
    fVar13 = 0.0;
  }
  else {
    fVar13 = 1.0 / SQRT(fVar13);
  }
  *param_2 = fVar13;
  fVar13 = fVar10 * fVar10 + fVar11 * fVar11 + fVar12 * fVar12;
  if (fVar13 == 0.0) {
    fVar13 = 0.0;
  }
  else {
    fVar13 = 1.0 / SQRT(fVar13);
  }
  param_2[1] = fVar13;
  fVar1 = (fVar1 - fVar2) * (fVar1 - fVar2) +
          (fVar3 - fVar4) * (fVar3 - fVar4) + (fVar5 - fVar6) * (fVar5 - fVar6);
  if (fVar1 == 0.0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 1.0 / SQRT(fVar1);
  }
  param_2[2] = fVar1;
  fVar1 = fVar12 * fVar8 - fVar11 * fVar9;
  fVar3 = fVar9 * fVar10 - fVar12 * fVar7;
  fVar2 = fVar11 * fVar7 - fVar8 * fVar10;
  fVar1 = SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2);
  param_2[4] = fVar1;
  param_2[3] = 1.0 / fVar1;
  return;
}

// hkCollideTriangleUtil_closestPointTriangle @ 0x01106010 (SporeApp(V2).c:2075583) [frame]
#undef DAT_016e42d0
#undef DAT_016e42d4
#undef DAT_016e42d8
#define DAT_016e42d0 (*(float *)GIMG(0x16e42d0))
#define DAT_016e42d4 (*(float *)GIMG(0x16e42d4))
#define DAT_016e42d8 (*(float *)GIMG(0x16e42d8))
undefined4 hkCollideTriangleUtil_closestPointTriangle(float *param_1, float *param_2, float *param_3, float *param_4)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  local_30 = param_2[4] - *param_1;
  local_2c = param_2[5] - param_1[1];
  local_28 = param_2[6] - param_1[2];
  fVar2 = *param_2 - param_2[4];
  fVar1 = param_2[1] - param_2[5];
  fVar3 = param_2[2] - param_2[6];
  fVar4 = fVar2 * local_30 + fVar1 * local_2c + fVar3 * local_28;
  local_40 = param_2[8] - param_2[4];
  local_3c = param_2[9] - param_2[5];
  local_38 = param_2[10] - param_2[6];
  fVar6 = local_40 * local_30 + local_3c * local_2c + local_38 * local_28;
  fVar5 = fVar6 * param_3[2] - fVar4 * param_3[1];
  local_18 = fVar4 * param_3[2] - fVar6 * *param_3;
  local_1c = (1.001 - fVar5) - local_18;
  local_18 = local_18 + 0.001;
  uVar7 = (uint)(DAT_016e42d8 < local_18) << 1 | (uint)(DAT_016e42d4 < local_1c) << 2 |
          (uint)(DAT_016e42d0 < fVar5 + 0.001) * -8 & 0xe;
  if (uVar7 == 0xe) {
    param_4[3] = 0.0;
    fVar4 = local_38 * fVar1 - local_3c * fVar3;
    *param_4 = fVar4;
    fVar3 = fVar3 * local_40 - local_38 * fVar2;
    param_4[1] = fVar3;
    fVar5 = local_3c * fVar2 - fVar1 * local_40;
    param_4[2] = fVar5;
    fVar2 = param_3[3];
    fVar4 = fVar4 * fVar2;
    *param_4 = fVar4;
    fVar3 = fVar3 * fVar2;
    param_4[1] = fVar3;
    fVar5 = fVar5 * fVar2;
    param_4[2] = fVar5;
    param_4[3] = fVar2 * 0.0;
    fVar1 = fVar4 * local_30 + fVar3 * local_2c + fVar5 * local_28;
    param_4[4] = fVar1;
    if (0.0 < fVar1) {
      *param_4 = -fVar4;
      param_4[1] = -fVar3;
      param_4[2] = -fVar5;
      param_4[3] = -(fVar2 * 0.0);
      return 0;
    }
    param_4[4] = -fVar1;
    return 0;
  }
  iVar8 = (int)(char)(&DAT_014a5e50)[uVar7];
  if (-1 < iVar8) {
    hkCollideTriangleUtil_closestPointLineSeg(param_1,param_2 + iVar8 * 4,param_2 + (char)(&DAT_014a5e62)[iVar8] * 4,&local_40);
    hkCollideTriangleUtil_closestPointLineSeg(param_1,param_2 + (char)(&DAT_014a5e60)[iVar8] * 4,param_2 + iVar8 * 4,&local_20);
    local_40 = *param_1 - local_40;
    local_3c = param_1[1] - local_3c;
    local_38 = param_1[2] - local_38;
    fVar2 = param_1[3];
    local_20 = *param_1 - local_20;
    local_1c = param_1[1] - local_1c;
    local_18 = param_1[2] - local_18;
    fVar1 = param_1[3];
    fVar3 = local_40 * local_40 + local_3c * local_3c + local_38 * local_38;
    fVar4 = local_20 * local_20 + local_1c * local_1c + local_18 * local_18;
    if (fVar3 < fVar4) {
      fVar1 = 1.0 / SQRT(fVar3);
      param_4[4] = fVar3 * fVar1;
      *param_4 = local_40 * fVar1;
      param_4[1] = local_3c * fVar1;
      param_4[2] = local_38 * fVar1;
      param_4[3] = (fVar2 - local_34) * fVar1;
      return 1;
    }
    fVar2 = 1.0 / SQRT(fVar4);
    param_4[4] = fVar4 * fVar2;
    *param_4 = local_20 * fVar2;
    param_4[1] = local_1c * fVar2;
    param_4[2] = local_18 * fVar2;
    param_4[3] = (fVar1 - local_14) * fVar2;
    return 1;
  }
  hkCollideTriangleUtil_closestPointLineSeg(param_1,param_2 + (char)(&DAT_014a5e6a)[iVar8] * 4,
               param_2 + (char)(&DAT_014a5e68)[iVar8] * 4,&local_30);
  *param_4 = *param_1 - local_30;
  param_4[1] = param_1[1] - local_2c;
  param_4[2] = param_1[2] - local_28;
  param_4[3] = param_1[3] - local_24;
  fVar2 = SQRT(*param_4 * *param_4 + param_4[1] * param_4[1] + param_4[2] * param_4[2]);
  fVar1 = 1.0 / fVar2;
  *param_4 = fVar1 * *param_4;
  param_4[1] = fVar1 * param_4[1];
  param_4[2] = fVar1 * param_4[2];
  param_4[3] = fVar1 * param_4[3];
  param_4[4] = fVar2;
  return 1;
}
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
#undef DAT_016e42d0
#undef DAT_016e42d4
#undef DAT_016e42d8
#define DAT_016e42d0 (*(undefined4 *)GIMG(0x16e42d0))
#define DAT_016e42d4 (*(undefined4 *)GIMG(0x16e42d4))
#define DAT_016e42d8 (*(undefined4 *)GIMG(0x16e42d8))

// FUN_01106490 @ 0x01106490 (SporeApp(V2).c:2075701) [code_label, frame]
void FUN_01106490(float *param_1, double param_2_, float *param_3, double param_4_, float *param_5)
{
  GHIDRA_FRAME(0xe0);
  float param_2 = (float)param_2_;
  float param_4 = (float)param_4_;
  extern uint LAB_01106738();
  extern uint LAB_01106c5e();
  extern uint LAB_01106e4f();
  float fVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  float *pfVar19;
  uint uVar20;
  int iVar21;
  float *pfVar22;
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_d4 GHIDRA_FVAR(uint, 0xd4)
#define local_d0 GHIDRA_FARR(float, [4], 0xd0)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
  
  local_d0[0] = param_1[4] - *param_1;
  local_d0[1] = param_1[5] - param_1[1];
  local_d0[2] = param_1[6] - param_1[2];
  local_d0[3] = param_1[7] - param_1[3];
  local_80 = param_3[4] - *param_3;
  local_7c = param_3[5] - param_3[1];
  local_78 = param_3[6] - param_3[2];
  local_74 = param_3[7] - param_3[3];
  local_a4 = local_7c * local_d0[1] + local_78 * local_d0[2] + local_80 * local_d0[0];
  if (0.0 <= local_a4) {
    local_40 = *param_1;
    local_3c = param_1[1];
    local_38 = param_1[2];
    local_34 = param_1[3];
    local_30 = param_1[4];
    local_2c = param_1[5];
    local_28 = param_1[6];
    local_24 = param_1[7];
  }
  else {
    local_40 = param_1[4];
    local_3c = param_1[5];
    local_a4 = -local_a4;
    local_38 = param_1[6];
    local_34 = param_1[7];
    local_d0[0] = -local_d0[0];
    local_30 = *param_1;
    local_d0[1] = -local_d0[1];
    local_2c = param_1[1];
    local_28 = param_1[2];
    local_d0[2] = -local_d0[2];
    local_24 = param_1[3];
    local_d0[3] = -local_d0[3];
  }
  fVar5 = (param_3[1] - local_3c) * local_d0[1] +
          (param_3[2] - local_38) * local_d0[2] + (*param_3 - local_40) * local_d0[0];
  fVar4 = (param_3[1] - local_3c) * local_7c +
          (param_3[2] - local_38) * local_78 + (*param_3 - local_40) * local_80;
  fVar6 = local_d0[1] * local_d0[1] + local_d0[2] * local_d0[2] + local_d0[0] * local_d0[0];
  fVar7 = local_7c * local_7c + local_78 * local_78 + local_80 * local_80;
  fVar8 = fVar7 * fVar6;
  fVar2 = ABS(fVar8 - local_a4 * local_a4);
  fVar9 = fVar7 * fVar5 - fVar4 * local_a4;
  if (fVar2 * fVar2 < fVar9 * fVar2 == (fVar2 * fVar2 == fVar9 * fVar2)) {
    if (fVar9 < 0.0 == (fVar9 == 0.0)) {
      if (fVar2 <= (ABS(fVar8) + local_a4 * local_a4) * 9.536743e-07) goto LAB_01106738;
      local_a8 = 0;
      fVar9 = fVar9 / fVar2;
    }
    else {
      fVar9 = 0.0;
      local_a8 = 2;
    }
  }
  else {
LAB_01106738: ;
    fVar9 = 1.0;
    local_a8 = 1;
  }
  local_e0 = local_a4 * fVar9 - fVar4;
  if (local_e0 < fVar7) {
    if (local_e0 < 0.0 == (local_e0 == 0.0)) {
      local_e0 = local_e0 / fVar7;
      goto LAB_0110680e;
    }
    local_e0 = 0.0;
    local_a8 = 8;
  }
  else {
    local_e0 = 1.0;
    local_a8 = 4;
  }
  fVar9 = local_e0 * local_a4 + fVar5;
  if (fVar9 < 0.0 == (fVar9 == 0.0)) {
    if (fVar9 < fVar6) {
      fVar9 = fVar9 / fVar6;
    }
    else {
      fVar9 = 1.0;
      local_a8 = local_a8 | 1;
    }
  }
  else {
    fVar9 = 0.0;
    local_a8 = local_a8 | 2;
  }
LAB_0110680e: ;
  fVar1 = param_3[3];
  fVar12 = local_d0[0] * fVar9 + local_40;
  fVar11 = local_d0[1] * fVar9 + local_3c;
  fVar10 = local_d0[2] * fVar9 + local_38;
  fVar9 = local_d0[3] * fVar9 + local_34;
  fVar13 = fVar12 - (local_80 * local_e0 + *param_3);
  fVar15 = fVar11 - (local_7c * local_e0 + param_3[1]);
  fVar16 = fVar10 - (local_78 * local_e0 + param_3[2]);
  fVar17 = param_2 + param_4;
  fVar14 = fVar17 + param_5[7];
  if (fVar14 < 1.1920929e-07) {
    fVar14 = 1.1920929e-07;
  }
  param_5[5] = fVar15;
  param_5[7] = fVar9 - (local_74 * local_e0 + fVar1);
  fVar1 = fVar15 * fVar15 + fVar16 * fVar16 + fVar13 * fVar13;
  param_5[6] = fVar16;
  if (fVar14 * fVar14 <= fVar1) {
    fVar4 = 1.0 / SQRT(fVar1);
    param_5[4] = fVar13;
    param_5[4] = fVar4 * param_5[4];
    param_5[5] = fVar4 * param_5[5];
    param_5[6] = fVar4 * param_5[6];
    param_5[7] = fVar4 * param_5[7];
    param_5[7] = fVar4 * fVar1 - fVar17;
    return;
  }
  param_5[4] = fVar13;
  if (1.1920929e-07 <= fVar1) {
    fVar13 = 1.0 / SQRT(fVar1);
    fVar1 = fVar13 * fVar1;
    param_5[4] = fVar13 * param_5[4];
    param_5[5] = fVar13 * param_5[5];
    param_5[6] = fVar13 * param_5[6];
  }
  else {
    bVar3 = ABS(local_d0[0]) <= ABS(local_d0[1]);
    fVar1 = ABS(local_d0[0]);
    if (!bVar3) {
      fVar1 = ABS(local_d0[1]);
    }
    uVar18 = (uint)!bVar3;
    uVar20 = 2;
    if (ABS(local_d0[2]) < fVar1) {
      uVar18 = 2;
      uVar20 = (uint)!bVar3;
    }
    fVar1 = local_d0[bVar3];
    param_5[uVar18 + 4] = 0.0;
    param_5[7] = 0.0;
    param_5[bVar3 + 4] = local_d0[uVar20];
    param_5[uVar20 + 4] = -fVar1;
    fVar1 = param_5[6] * param_5[6] + param_5[5] * param_5[5] + param_5[4] * param_5[4];
    if (fVar1 == 0.0) {
      fVar13 = 0.0;
    }
    else {
      fVar13 = 1.0 / SQRT(fVar1);
    }
    param_5[4] = fVar13 * param_5[4];
    param_5[5] = fVar13 * param_5[5];
    param_5[6] = fVar13 * param_5[6];
    fVar1 = 0.0;
  }
  param_5[7] = fVar13 * param_5[7];
  param_5[1] = fVar11;
  fVar13 = param_4 - fVar1;
  *param_5 = fVar12;
  param_5[3] = fVar9;
  param_5[2] = fVar10;
  *param_5 = fVar13 * param_5[4] + fVar12;
  param_5[1] = fVar13 * param_5[5] + fVar11;
  param_5[2] = fVar13 * param_5[6] + fVar10;
  param_5[3] = fVar13 * param_5[7] + fVar9;
  param_5[7] = fVar1 - fVar17;
  if (fVar8 * 0.2 < fVar2) {
    return;
  }
  local_c0 = local_40;
  local_b8 = local_38;
  local_bc = local_3c;
  local_b4 = local_34;
  fVar2 = *param_3;
  local_9c = param_3[1];
  local_98 = param_3[2];
  local_94 = param_3[3];
  iVar21 = 0;
  local_d4 = 10;
  pfVar19 = param_5 + 0xe;
  fVar9 = fVar7 * (1.0 / fVar8);
  fVar8 = (1.0 / fVar8) * fVar6;
  fVar4 = -fVar4;
  pfVar22 = param_5;
  do {
    pfVar22 = pfVar22 + 8;
    if ((local_d4 & local_a8) == 0) {
      if (fVar4 <= 0.0) {
        if (0.0 < fVar5) {
          if (fVar6 < fVar5) goto LAB_01106e4f;
LAB_01106c5e: ;
          fVar1 = fVar5 * fVar9;
          local_c0 = local_d0[0] * fVar1 + local_c0;
          local_bc = local_d0[1] * fVar1 + local_bc;
          local_b8 = local_d0[2] * fVar1 + local_b8;
          local_b4 = local_d0[3] * fVar1 + local_b4;
        }
      }
      else {
        if (fVar7 < fVar4) goto LAB_01106e4f;
        if (0.0 < fVar5) {
          if (fVar6 < fVar5) goto LAB_01106e4f;
          if (fVar5 * fVar5 * fVar9 < fVar4 * fVar4 * fVar8) goto LAB_01106c5e;
        }
        fVar1 = fVar4 * fVar8;
        fVar2 = local_80 * fVar1 + fVar2;
        local_9c = local_7c * fVar1 + local_9c;
        local_98 = local_78 * fVar1 + local_98;
        local_94 = local_74 * fVar1 + local_94;
      }
      fVar2 = local_c0 - fVar2;
      local_9c = local_bc - local_9c;
      local_98 = local_b8 - local_98;
      fVar1 = fVar2 * fVar2 + local_9c * local_9c + local_98 * local_98;
      if (fVar1 < (fVar17 + pfVar19[1]) * (fVar17 + pfVar19[1])) {
        pfVar19[-2] = fVar2;
        pfVar19[-1] = local_9c;
        *pfVar19 = local_98;
        pfVar19[1] = local_b4 - local_94;
        if (fVar1 <= 1.1920929e-07) {
          pfVar19[-2] = param_5[4];
          pfVar19[-1] = param_5[5];
          *pfVar19 = param_5[6];
          pfVar19[1] = param_5[7];
        }
        else {
          fVar2 = *pfVar19 * *pfVar19 + pfVar19[-1] * pfVar19[-1] + pfVar19[-2] * pfVar19[-2];
          if (fVar2 == 0.0) {
            fVar2 = 0.0;
          }
          else {
            fVar2 = 1.0 / SQRT(fVar2);
          }
          pfVar19[-2] = fVar2 * pfVar19[-2];
          pfVar19[-1] = fVar2 * pfVar19[-1];
          *pfVar19 = fVar2 * *pfVar19;
          pfVar19[1] = fVar2 * pfVar19[1];
        }
        fVar2 = param_4 - SQRT(fVar1);
        *pfVar22 = local_c0;
        pfVar19[-5] = local_bc;
        pfVar19[-4] = local_b8;
        pfVar19[-3] = local_b4;
        *pfVar22 = fVar2 * pfVar19[-2] + local_c0;
        pfVar19[-5] = fVar2 * pfVar19[-1] + local_bc;
        pfVar19[-4] = fVar2 * *pfVar19 + local_b8;
        pfVar19[-3] = fVar2 * pfVar19[1] + local_b4;
        pfVar19[1] = SQRT(fVar1) - fVar17;
      }
    }
LAB_01106e4f: ;
    if (iVar21 == 1) {
      return;
    }
    fVar2 = param_3[4];
    local_c0 = local_30;
    local_bc = local_2c;
    local_b8 = local_28;
    fVar4 = (fVar7 - fVar4) - local_a4;
    local_b4 = local_24;
    local_9c = param_3[5];
    local_98 = param_3[6];
    fVar5 = (fVar6 - fVar5) - local_a4;
    local_94 = param_3[7];
    local_d0[0] = -local_d0[0];
    pfVar19 = pfVar19 + 8;
    iVar21 = iVar21 + 1;
    local_d0[1] = -local_d0[1];
    local_d4 = 5;
    local_d0[2] = -local_d0[2];
    local_d0[3] = -local_d0[3];
    local_80 = -local_80;
    local_7c = -local_7c;
    local_78 = -local_78;
    local_74 = -local_74;
  } while( true );
}
#undef local_e0
#undef local_d4
#undef local_d0
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_a8
#undef local_a4
#undef local_9c
#undef local_98
#undef local_94
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_01106f80 @ 0x01106f80 (SporeApp(V2).c:2076027) [frame]
undefined4 FUN_01106f80(float *param_1, double param_2_, float *param_3, double param_4_, double param_5_, float *param_6)
{
  GHIDRA_FRAME(0x70);
  float param_2 = (float)param_2_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
#define local_70 GHIDRA_FARR(float, [5], 0x70)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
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
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
  
  local_70[0] = param_1[4] - *param_1;
  local_70[1] = param_1[5] - param_1[1];
  local_70[2] = param_1[6] - param_1[2];
  local_70[3] = param_1[7] - param_1[3];
  local_50 = param_3[4] - *param_3;
  local_4c = param_3[5] - param_3[1];
  local_48 = param_3[6] - param_3[2];
  local_44 = param_3[7] - param_3[3];
  uVar3 = FUN_01105940(param_1,local_70,param_3,&local_50,&local_40);
  fVar1 = param_5 + param_2 + param_4;
  if (fVar1 * fVar1 < local_20) {
    return 1;
  }
  if (uVar3 == 0) {
    fVar1 = local_48 * local_70[1] - local_4c * local_70[2];
    local_5c = local_70[2] * local_50 - local_48 * local_70[0];
    local_58 = local_4c * local_70[0] - local_70[1] * local_50;
    if (1.1920929e-07 < fVar1 * fVar1 + local_5c * local_5c + local_58 * local_58) {
      if (fVar1 * local_30 + local_5c * local_2c + local_58 * local_28 < 0.0) {
        fVar1 = -fVar1;
        local_5c = -local_5c;
        local_58 = -local_58;
      }
      param_6[4] = fVar1;
      param_6[5] = local_5c;
      param_6[6] = local_58;
      param_6[7] = 0.0;
      goto LAB_011071aa;
    }
  }
  else if (0.0 < local_20) {
    param_6[4] = local_30;
    param_6[5] = local_2c;
    param_6[6] = local_28;
    param_6[7] = local_24;
    goto LAB_011071aa;
  }
  bVar2 = ABS(local_70[0]) <= ABS(local_70[1]);
  fVar1 = ABS(local_70[0]);
  if (!bVar2) {
    fVar1 = ABS(local_70[1]);
  }
  uVar3 = (uint)!bVar2;
  uVar4 = 2;
  if (ABS(local_70[2]) < fVar1) {
    uVar3 = 2;
    uVar4 = (uint)!bVar2;
  }
  param_6[uVar3 + 4] = 0.0;
  fVar1 = local_70[uVar4];
  param_6[7] = 0.0;
  param_6[bVar2 + 4] = fVar1;
  param_6[uVar4 + 4] = -local_70[bVar2];
LAB_011071aa: ;
  fVar1 = param_6[6] * param_6[6] + param_6[5] * param_6[5] + param_6[4] * param_6[4];
  if (fVar1 == 0.0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 1.0 / SQRT(fVar1);
  }
  param_6[4] = fVar1 * param_6[4];
  param_6[5] = fVar1 * param_6[5];
  param_6[6] = fVar1 * param_6[6];
  param_6[7] = fVar1 * param_6[7];
  param_6[1] = local_3c;
  fVar1 = param_4 - SQRT(local_20);
  *param_6 = local_40;
  param_6[3] = local_34;
  param_6[2] = local_38;
  *param_6 = fVar1 * param_6[4] + local_40;
  param_6[1] = fVar1 * param_6[5] + local_3c;
  param_6[2] = fVar1 * param_6[6] + local_38;
  param_6[3] = fVar1 * param_6[7] + local_34;
  param_6[7] = SQRT(local_20) - (param_2 + param_4);
  return 0;
}
#undef local_70
#undef local_5c
#undef local_58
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

// FUN_01108460 @ 0x01108460 (SporeApp(V2).c:2076547) [ci_lift, regvars]
void FUN_01108460_ghidra(int param_1)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int in_EAX;
  uint uVar4;
  uint *unaff_EBX;
  int iVar5;
  
  uVar4 = in_EAX >> 4;
  bVar3 = ~(byte)(uVar4 >> 3) & 1;
  bVar1 = ~(byte)(uVar4 >> 2) & 1;
  bVar2 = ~(byte)(uVar4 >> 1) & 1;
  if (param_1 != 0) {
    iVar5 = 1 << (bVar1 + bVar2 * '\x02') * '\x02';
    if ((*unaff_EBX & iVar5 * 2) == 0) {
      *unaff_EBX = *unaff_EBX + iVar5;
    }
  }
  if (param_1 != 1) {
    iVar5 = 1 << ((bVar3 + 4 + bVar2 * '\x02') * '\x02' & 0x1f);
    if ((*unaff_EBX & iVar5 * 2) == 0) {
      *unaff_EBX = *unaff_EBX + iVar5;
    }
  }
  if (param_1 != 2) {
    iVar5 = 1 << ((bVar3 + 8 + bVar1 * '\x02') * '\x02' & 0x1f);
    if ((*unaff_EBX & iVar5 * 2) == 0) {
      *unaff_EBX = *unaff_EBX + iVar5;
    }
  }
  return;
}

// FUN_011084f0 @ 0x011084f0 (SporeApp(V2).c:2076585) [ci_lift, regvars]
void FUN_011084f0_ghidra(void)
{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *unaff_EDI;
  
  uVar1 = (int)in_EAX >> 4;
  uVar3 = ~(uVar1 >> 3) & 1;
  uVar4 = ~(uVar1 >> 2) & 1;
  uVar1 = ~(uVar1 >> 1) & 1;
  if ((in_EAX & 0xf) == 0) {
    iVar2 = uVar4 + uVar1 * 2;
  }
  else if ((in_EAX & 0xf) == 1) {
    iVar2 = uVar3 + 4 + uVar1 * 2;
  }
  else {
    iVar2 = uVar3 + 8 + uVar4 * 2;
  }
  iVar2 = 1 << ((byte)(iVar2 << 1) & 0x1f);
  if ((*unaff_EDI & iVar2 * 2) == 0) {
    *unaff_EDI = *unaff_EDI + iVar2;
  }
  return;
}

// FUN_01108550 @ 0x01108550 (SporeApp(V2).c:2076619) [ci_lift]
void FUN_01108550_ghidra(int param_1, int param_2, int param_3)
{
  byte bVar1;
  int iVar2;
  int local_4;
  
  if (*(byte *)(param_1 + 0x21) < 3) {
    return;
  }
  if (3 < *(byte *)(param_1 + 0x20)) {
    *(undefined1 *)(param_1 + 0x22) = 1;
    return;
  }
  if ((param_2 >> 4 & 8U) == 0) {
    local_4 = 2 - (uint)((param_2 >> 4 & 4U) != 0);
  }
  else {
    local_4 = 0;
  }
  if ((param_3 >> 4 & 8U) == 0) {
    param_3 = 2 - (uint)((param_3 >> 4 & 4U) != 0);
  }
  else {
    param_3 = 0;
  }
  iVar2 = 0;
  if (*(byte *)(param_1 + 0x21) != 0) {
    do {
      bVar1 = *(byte *)(param_1 + iVar2 * 4);
      if (bVar1 < 3) {
        FUN_01108460(param_3);
      }
      else if (bVar1 < 7) {
        FUN_01108460(local_4);
      }
      else {
        FUN_011084f0();
        FUN_011084f0();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(byte *)(param_1 + 0x21));
  }
  *(undefined1 *)(param_1 + 0x22) = 1;
  return;
}

// cmpAllGT3 @ 0x01108660 (SporeApp(V2).c:2076668)
void cmpAllGT3(float *param_1, float *param_2, undefined4 *param_3)
{
  if (((*param_1 <= *param_2) && (param_1[1] <= *param_2)) && (param_1[2] <= *param_2)) {
    *param_3 = 0;
    return;
  }
  *param_3 = 1;
  return;
}

// rsqrtAll3 @ 0x011086a0 (SporeApp(V2).c:2076681)
void rsqrtAll3(float *param_1)
{
  *param_1 = 1.0 / SQRT(*param_1 + 1.1920929e-07);
  param_1[1] = 1.0 / SQRT(param_1[1] + 1.1920929e-07);
  param_1[2] = 1.0 / SQRT(param_1[2] + 1.1920929e-07);
  param_1[3] = 0.0;
  return;
}

// selectIfGT3 @ 0x011086f0 (SporeApp(V2).c:2076693)
void selectIfGT3(undefined4 *param_1, undefined4 *param_2, float *param_3, float *param_4)
{
  undefined4 uVar1;
  
  if (*param_3 <= *param_4) {
    uVar1 = *param_1;
  }
  else {
    uVar1 = *param_2;
  }
  *param_1 = uVar1;
  if (param_3[1] <= *param_4) {
    uVar1 = param_1[1];
  }
  else {
    uVar1 = *param_2;
  }
  param_1[1] = uVar1;
  if (*param_4 < param_3[2]) {
    param_1[2] = *param_2;
    return;
  }
  param_1[2] = param_1[2];
  return;
}

// FUN_01108750 @ 0x01108750 (SporeApp(V2).c:2076722) [ci_lift, frame, regvars]
void FUN_01108750_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float *in_EAX;
  byte *unaff_ESI;
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  local_30[0] = *(float *)this;
  local_30[1] = *(float *)((int)this + 4);
  local_30[2] = *(float *)((int)this + 8);
  local_20[0] = *in_EAX;
  local_20[1] = in_EAX[1];
  fVar1 = in_EAX[2];
  local_30[param_1] = 1.0;
  local_20[2] = fVar1;
  local_20[param_2] = 1.0;
  *unaff_ESI = ((local_30[2] < 0.0) << 1 | (local_30[1] < 0.0) << 2 |
                (local_30[0] < 0.0) * -8 & 0xeU | 1) << 4 | (byte)param_1;
  unaff_ESI[1] = (~((local_20[2] < 0.0) << 1 | (local_20[0] < 0.0) * -8 | (local_20[1] < 0.0) << 2)
                 & 0xeU) * '\x10' + (char)param_2;
  return;
}
#undef local_30
#undef local_20

// FUN_011088b0 @ 0x011088b0 (SporeApp(V2).c:2076749) [ci_lift, regvars]
uint FUN_011088b0_ghidra(uint param_1)
{
  float *unaff_ESI;
  
  return (uint)(byte)((unaff_ESI[2] < 0.0) << 5 | (unaff_ESI[1] < 0.0) << 6 |
                     (*unaff_ESI < 0.0) * -0x80) | param_1 >> 0x1c & 8;
}

// faceAVertexBValidationDataFromFeatureId @ 0x01108940 (SporeApp(V2).c:2076760)
void faceAVertexBValidationDataFromFeatureId(void *this, float *param_1, byte *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  
  param_1[0xe] = (float)(uint)*param_2;
  param_1[0xc] = (float)((param_2[1] & 0xfffffff8) << 0x1c | 0x3f800000);
  uVar4 = param_2[1] >> 1 & 0x70;
  param_1[4] = *(float *)((int)this + 0x70) * *(float *)(&DAT_014a5ee0 + uVar4);
  param_1[5] = *(float *)((int)this + 0x74) * *(float *)(&DAT_014a5ee4 + uVar4);
  param_1[6] = *(float *)((int)this + 0x78) * *(float *)(&DAT_014a5ee8 + uVar4);
  param_1[7] = *(float *)((int)this + 0x7c) * *(float *)(&DAT_014a5eec + uVar4);
  fVar1 = param_1[4];
  fVar2 = param_1[5];
  fVar3 = param_1[6];
  *param_1 = fVar1 * *(float *)((int)this + 0x20) +
             fVar2 * *(float *)((int)this + 0x30) + fVar3 * *(float *)((int)this + 0x40) +
             *(float *)((int)this + 0x50);
  param_1[1] = fVar1 * *(float *)((int)this + 0x24) +
               fVar2 * *(float *)((int)this + 0x34) + fVar3 * *(float *)((int)this + 0x44) +
               *(float *)((int)this + 0x54);
  param_1[2] = fVar1 * *(float *)((int)this + 0x28) +
               fVar2 * *(float *)((int)this + 0x38) + fVar3 * *(float *)((int)this + 0x48) +
               *(float *)((int)this + 0x58);
  param_1[3] = 0.0;
  return;
}

// FUN_01108a10 @ 0x01108a10 (SporeApp(V2).c:2076793)
void FUN_01108a10(void *this, float *param_1, byte *param_2, int param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  float *pfVar5;
  
  bVar4 = *param_2;
  *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_2 + 2);
  pfVar5 = *(float **)((int)this + 0x18);
  fVar1 = *(float *)(param_3 + 0x10);
  fVar2 = *(float *)(param_3 + 0x14);
  fVar3 = *(float *)(param_3 + 0x18);
  *param_1 = fVar1 * *pfVar5 + fVar2 * pfVar5[4] + fVar3 * pfVar5[8] + pfVar5[0xc];
  param_1[1] = fVar1 * pfVar5[1] + fVar2 * pfVar5[5] + fVar3 * pfVar5[9] + pfVar5[0xd];
  param_1[2] = fVar1 * pfVar5[2] + fVar2 * pfVar5[6] + fVar3 * pfVar5[10] + pfVar5[0xe];
  param_1[3] = 0.0;
  fVar1 = -*(float *)(param_3 + 0x30);
  pfVar5 = (float *)((uint)bVar4 * 0x10 + *(int *)((int)this + 0x14));
  param_1[4] = fVar1 * *pfVar5;
  param_1[5] = fVar1 * pfVar5[1];
  param_1[6] = fVar1 * pfVar5[2];
  param_1[7] = fVar1 * pfVar5[3];
  param_1[7] = *(float *)(param_3 + 0x34);
  return;
}

// FUN_01108ac0 @ 0x01108ac0 (SporeApp(V2).c:2076824)
void FUN_01108ac0(void *this, float *param_1, byte *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  
  param_1[0xe] = (float)(uint)*param_2;
  param_1[0xc] = (float)((param_2[1] & 0xfffffff8) << 0x1c | 0x3f800000);
  uVar4 = param_2[1] >> 1 & 0x70;
  *param_1 = *(float *)((int)this + 0x60) * *(float *)(&DAT_014a5ee0 + uVar4);
  param_1[1] = *(float *)((int)this + 100) * *(float *)(&DAT_014a5ee4 + uVar4);
  param_1[2] = *(float *)((int)this + 0x68) * *(float *)(&DAT_014a5ee8 + uVar4);
  param_1[3] = *(float *)((int)this + 0x6c) * *(float *)(&DAT_014a5eec + uVar4);
  fVar1 = *param_1 - *(float *)((int)this + 0x50);
  fVar3 = param_1[1] - *(float *)((int)this + 0x54);
  fVar2 = param_1[2] - *(float *)((int)this + 0x58);
  param_1[4] = fVar1 * *(float *)((int)this + 0x20) +
               fVar3 * *(float *)((int)this + 0x24) + fVar2 * *(float *)((int)this + 0x28);
  param_1[5] = fVar1 * *(float *)((int)this + 0x30) +
               fVar3 * *(float *)((int)this + 0x34) + fVar2 * *(float *)((int)this + 0x38);
  param_1[6] = fVar1 * *(float *)((int)this + 0x40) +
               fVar3 * *(float *)((int)this + 0x44) + fVar2 * *(float *)((int)this + 0x48);
  param_1[7] = 0.0;
  return;
}

// faceBVertexAContactPointFromFeaturePointCache @ 0x01108b80 (SporeApp(V2).c:2076854)
void faceBVertexAContactPointFromFeaturePointCache(void *this, float *param_1, byte *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  float *pfVar5;
  
  bVar4 = *param_2;
  *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_2 + 2);
  pfVar5 = *(float **)((int)this + 0x14);
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  *param_1 = fVar1 * *pfVar5 + fVar2 * pfVar5[4] + fVar3 * pfVar5[8] + pfVar5[0xc];
  param_1[1] = fVar1 * pfVar5[1] + fVar2 * pfVar5[5] + fVar3 * pfVar5[9] + pfVar5[0xd];
  param_1[2] = fVar1 * pfVar5[2] + fVar2 * pfVar5[6] + fVar3 * pfVar5[10] + pfVar5[0xe];
  param_1[3] = 0.0;
  fVar1 = -param_3[0xc];
  pfVar5 = (float *)((bVar4 - 4) * 0x10 + *(int *)((int)this + 0x18));
  param_1[4] = fVar1 * *pfVar5;
  param_1[5] = fVar1 * pfVar5[1];
  param_1[6] = fVar1 * pfVar5[2];
  param_1[7] = fVar1 * pfVar5[3];
  param_1[7] = param_3[0xd];
  return;
}

// FUN_01108c30 @ 0x01108c30 (SporeApp(V2).c:2076885)
void FUN_01108c30(void *this, float *param_1, int param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  
  *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_2 + 2);
  pfVar4 = *(float **)((int)this + 0x14);
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  *param_1 = fVar1 * *pfVar4 + fVar2 * pfVar4[4] + fVar3 * pfVar4[8] + pfVar4[0xc];
  param_1[1] = fVar1 * pfVar4[1] + fVar2 * pfVar4[5] + fVar3 * pfVar4[9] + pfVar4[0xd];
  param_1[2] = fVar1 * pfVar4[2] + fVar2 * pfVar4[6] + fVar3 * pfVar4[10] + pfVar4[0xe];
  param_1[3] = 0.0;
  pfVar4 = *(float **)((int)this + 0x14);
  fVar1 = param_3[8];
  fVar2 = param_3[9];
  fVar3 = param_3[10];
  param_1[4] = fVar1 * *pfVar4 + fVar2 * pfVar4[4] + fVar3 * pfVar4[8];
  param_1[5] = fVar1 * pfVar4[1] + fVar2 * pfVar4[5] + fVar3 * pfVar4[9];
  param_1[6] = fVar1 * pfVar4[2] + fVar2 * pfVar4[6] + fVar3 * pfVar4[10];
  param_1[7] = 0.0;
  param_1[7] = param_3[0xd];
  return;
}

// FUN_01108d00 @ 0x01108d00 (SporeApp(V2).c:2076916) [code_label, frame, partial_var, vcall_this]
void FUN_01108d00(void *this, void *param_1, undefined4 param_2, uint param_3_, double param_4_)
{
  GHIDRA_FRAME(0x80);
  ushort param_3 = (ushort)param_3_;
  float param_4 = (float)param_4_;
  extern uint LAB_01108f84();
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  short sVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
#define local_7c GHIDRA_FVAR(byte, 0x7c)
#define bStack_7b GHIDRA_FVAR(byte, 0x7b)
#define uStack_7a GHIDRA_FVAR(undefined2, 0x7a)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(ushort *, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
  
  local_74 = &DAT_014a5f60;
while (true) {
    if ((*local_74 & param_3) == 0) {
      bVar7 = (byte)((uint)param_2 >> 8);
      bVar7 = (byte)*local_74 ^ bVar7 | bVar7 & 0xf;
      uVar9 = (uint)*(byte *)((int)param_1 + 0x21);
      uStack_7a = (undefined2)((uint)param_2 >> 0x10);
      local_7c = (byte)param_2;
      local_7c = CONCAT11(bVar7,local_7c);
      do {
        uVar9 = uVar9 - 1;
        if ((int)uVar9 < 0) {
          faceAVertexBValidationDataFromFeatureId(this,local_50,&local_7c);
          local_70 = local_50[0];
          local_6c = ABS(local_50[1]);
          local_68 = ABS(local_50[2]);
          local_64 = ABS(local_50[3]);
          if (((byte)((local_68 < *(float *)((int)this + 0x98)) << 1 |
                      (local_6c < *(float *)((int)this + 0x94)) << 2 |
                     (ABS(local_50[0]) < *(float *)((int)this + 0x90)) * -8 & 0xeU) == 0xe) &&
             (local_1c = local_20 * local_50[local_18] - *(float *)((int)this + local_18 * 4 + 0x60),
             param_4 - 1.1920929e-07 <= local_1c)) {
            if (6 < local_7c) goto LAB_01108f84;
            if (local_7c < 3) {
              pfVar10 = *(float **)((int)this + 0x18);
              fVar2 = local_40 * *pfVar10 + local_3c * pfVar10[4] + local_38 * pfVar10[8] +
                      pfVar10[0xc];
              fVar6 = local_40 * pfVar10[1] + local_3c * pfVar10[5] + local_38 * pfVar10[9] +
                      pfVar10[0xd];
              fVar3 = local_3c * pfVar10[6] + local_38 * pfVar10[10];
              fVar4 = local_40;
            }
            else {
              pfVar10 = *(float **)((int)this + 0x14);
              fVar2 = local_50[0] * *pfVar10 + local_50[1] * pfVar10[4] + local_50[2] * pfVar10[8] +
                      pfVar10[0xc];
              fVar6 = local_50[0] * pfVar10[1] + local_50[1] * pfVar10[5] + local_50[2] * pfVar10[9] +
                      pfVar10[0xd];
              fVar3 = local_50[1] * pfVar10[6] + local_50[2] * pfVar10[10];
              fVar4 = local_50[0];
            }
            iVar11 = 0;
            local_58 = fVar4 * pfVar10[2] + fVar3 + pfVar10[0xe];
            if (*(char *)((int)param_1 + 0x21) == '\0') goto LAB_01108f84;
            iVar12 = 0;
            goto LAB_01108f20;
          }
          break;
        }
      } while ((*(byte *)((int)param_1 + uVar9 * 4) != local_7c) ||
              (*(byte *)((int)param_1 + uVar9 * 4 + 1) != bVar7));
    }
    goto LAB_0110908e;
    while( true ) {
      iVar11 = iVar11 + 1;
      iVar12 = iVar12 + 0x30;
      if ((int)(uint)*(byte *)((int)param_1 + 0x21) <= iVar11) break;
  LAB_01108f20: ;
      if ((*(byte *)((int)param_1 + iVar11 * 4) < 7) &&
         (fVar3 = fVar2 - *(float *)(*(int *)((int)this + 0x10) + 0x30 + iVar12),
         iVar1 = *(int *)((int)this + 0x10) + 0x30 + iVar12, fVar5 = fVar6 - *(float *)(iVar1 + 4),
         fVar4 = local_58 - *(float *)(iVar1 + 8),
         fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4 <=
         *(float *)((int)this + 0xb0) * *(float *)((int)this + 0xb0) + 1.1920929e-07))
      goto LAB_0110908e;
    }
  LAB_01108f84: ;
    if ((*(byte *)((int)param_1 + 0x21) < 8) &&
       (local_78 = FUN_010ec540(param_1,*(undefined4 *)this,*(undefined4 *)((int)this + 4),
                                (char *)&local_7c), -1 < (int)local_78)) {
      pfVar10 = (float *)**(undefined4 **)((int)this + 0x10);
      if (local_18 < 3) {
        FUN_01108a10(this,pfVar10,&local_7c,(int)local_50);
      }
      else if (local_18 < 7) {
        faceBVertexAContactPointFromFeaturePointCache(this,pfVar10,&local_7c,local_50);
      }
      else {
        FUN_01108c30(this,pfVar10,(int)&local_7c,local_50);
      }
      if ((*(byte *)((int)param_1 + 0x21) < 2) ||
         (iVar11 = **(int **)((int)this + 0x10),
         fVar2 = *(float *)(iVar11 + -0x20) * pfVar10[4] +
                 *(float *)(iVar11 + -0x1c) * pfVar10[5] + *(float *)(iVar11 + -0x18) * pfVar10[6],
         fVar2 < 0.0 == (fVar2 == 0.0))) {
        sVar8 = (**(code **)(**(int **)((int)this + 0xc) + 8))
                          ((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)this,*(undefined4 *)((int)this + 4),
                           *(undefined4 *)((int)this + 8),pfVar10);
        *(short *)((int)param_1 + local_78 * 4 + 2) = sVar8;
        if (sVar8 == -1) {
          FUN_010ec4a0(param_1,local_78);
        }
        else {
          **(int **)((int)this + 0x10) = **(int **)((int)this + 0x10) + 0x30;
          *(undefined2 *)(pfVar10 + 8) = *(undefined2 *)((int)param_1 + local_78 * 4 + 2);
          if ((byte)local_7c < 7) {
            *(char *)((int)param_1 + 0x20) = *(char *)((int)param_1 + 0x20) + '\x01';
          }
        }
      }
      else {
        FUN_010ec4a0(param_1,local_78);
      }
    }
  LAB_0110908e: ;
    local_74 = local_74 + 1;
    if (0x14a5f6d < (int)local_74) {
      return;
    }
}
}
#undef local_7c
#undef bStack_7b
#undef uStack_7a
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_58
#undef local_50
#undef local_40
#undef local_3c
#undef local_38
#undef local_20
#undef local_1c
#undef local_18

// FUN_011090b0 @ 0x011090b0 (SporeApp(V2).c:2077064) [code_label, frame, partial_var, vcall_this]
void FUN_011090b0(void *this, void *param_1, undefined4 param_2, uint param_3_, double param_4_)
{
  GHIDRA_FRAME(0x80);
  ushort param_3 = (ushort)param_3_;
  float param_4 = (float)param_4_;
  extern uint LAB_01109336();
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte bVar7;
  short sVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
#define local_7c GHIDRA_FVAR(byte, 0x7c)
#define bStack_7b GHIDRA_FVAR(byte, 0x7b)
#define uStack_7a GHIDRA_FVAR(undefined2, 0x7a)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(ushort *, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
  
  local_74 = &DAT_014a5f60;
while (true) {
    if ((*local_74 & param_3) == 0) {
      bVar7 = (byte)((uint)param_2 >> 8);
      bVar7 = (byte)*local_74 ^ bVar7 | bVar7 & 0xf;
      uVar9 = (uint)*(byte *)((int)param_1 + 0x21);
      uStack_7a = (undefined2)((uint)param_2 >> 0x10);
      local_7c = (byte)param_2;
      local_7c = CONCAT11(bVar7,local_7c);
      do {
        uVar9 = uVar9 - 1;
        if ((int)uVar9 < 0) {
          FUN_01108ac0(this,local_50,&local_7c);
          local_70 = local_40;
          local_6c = ABS(local_3c);
          local_68 = ABS(local_38);
          local_64 = ABS(local_34);
          if (((byte)((local_68 < *(float *)((int)this + 0xa8)) << 1 |
                      (local_6c < *(float *)((int)this + 0xa4)) << 2 |
                     (ABS(local_40) < *(float *)((int)this + 0xa0)) * -8 & 0xeU) == 0xe) &&
             (local_1c = -(local_20 * local_50[local_18]) -
                         *(float *)((int)this + local_18 * 4 + 0x60),
             param_4 - 1.1920929e-07 <= local_1c)) {
            if (6 < local_7c) goto LAB_01109336;
            if (local_7c < 3) {
              pfVar10 = *(float **)((int)this + 0x18);
              fVar2 = local_40 * *pfVar10 + local_3c * pfVar10[4] + local_38 * pfVar10[8] +
                      pfVar10[0xc];
              fVar6 = local_40 * pfVar10[1] + local_3c * pfVar10[5] + local_38 * pfVar10[9] +
                      pfVar10[0xd];
              fVar3 = local_3c * pfVar10[6] + local_38 * pfVar10[10];
              fVar4 = local_40;
            }
            else {
              pfVar10 = *(float **)((int)this + 0x14);
              fVar2 = local_50[0] * *pfVar10 + local_50[1] * pfVar10[4] + local_50[2] * pfVar10[8] +
                      pfVar10[0xc];
              fVar6 = local_50[0] * pfVar10[1] + local_50[1] * pfVar10[5] + local_50[2] * pfVar10[9] +
                      pfVar10[0xd];
              fVar3 = local_50[1] * pfVar10[6] + local_50[2] * pfVar10[10];
              fVar4 = local_50[0];
            }
            iVar11 = 0;
            local_58 = fVar4 * pfVar10[2] + fVar3 + pfVar10[0xe];
            if (*(char *)((int)param_1 + 0x21) == '\0') goto LAB_01109336;
            iVar12 = 0;
            goto LAB_011092d2;
          }
          break;
        }
      } while ((*(byte *)((int)param_1 + uVar9 * 4) != local_7c) ||
              (*(byte *)((int)param_1 + uVar9 * 4 + 1) != bVar7));
    }
    goto LAB_01109440;
    while( true ) {
      iVar11 = iVar11 + 1;
      iVar12 = iVar12 + 0x30;
      if ((int)(uint)*(byte *)((int)param_1 + 0x21) <= iVar11) break;
  LAB_011092d2: ;
      if ((*(byte *)((int)param_1 + iVar11 * 4) < 7) &&
         (fVar3 = fVar2 - *(float *)(*(int *)((int)this + 0x10) + 0x30 + iVar12),
         iVar1 = *(int *)((int)this + 0x10) + 0x30 + iVar12, fVar5 = fVar6 - *(float *)(iVar1 + 4),
         fVar4 = local_58 - *(float *)(iVar1 + 8),
         fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4 <=
         *(float *)((int)this + 0xb0) * *(float *)((int)this + 0xb0) + 1.1920929e-07))
      goto LAB_01109440;
    }
  LAB_01109336: ;
    if ((*(byte *)((int)param_1 + 0x21) < 8) &&
       (local_78 = FUN_010ec540(param_1,*(undefined4 *)this,*(undefined4 *)((int)this + 4),
                                (char *)&local_7c), -1 < (int)local_78)) {
      pfVar10 = (float *)**(undefined4 **)((int)this + 0x10);
      if (local_18 < 3) {
        FUN_01108a10(this,pfVar10,&local_7c,(int)local_50);
      }
      else if (local_18 < 7) {
        faceBVertexAContactPointFromFeaturePointCache(this,pfVar10,&local_7c,local_50);
      }
      else {
        FUN_01108c30(this,pfVar10,(int)&local_7c,local_50);
      }
      if ((*(byte *)((int)param_1 + 0x21) < 2) ||
         (iVar11 = **(int **)((int)this + 0x10),
         fVar2 = *(float *)(iVar11 + -0x20) * pfVar10[4] +
                 *(float *)(iVar11 + -0x1c) * pfVar10[5] + *(float *)(iVar11 + -0x18) * pfVar10[6],
         fVar2 < 0.0 == (fVar2 == 0.0))) {
        sVar8 = (**(code **)(**(int **)((int)this + 0xc) + 8))
                          ((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)this,*(undefined4 *)((int)this + 4),
                           *(undefined4 *)((int)this + 8),pfVar10);
        *(short *)((int)param_1 + local_78 * 4 + 2) = sVar8;
        if (sVar8 == -1) {
          FUN_010ec4a0(param_1,local_78);
        }
        else {
          **(int **)((int)this + 0x10) = **(int **)((int)this + 0x10) + 0x30;
          *(undefined2 *)(pfVar10 + 8) = *(undefined2 *)((int)param_1 + local_78 * 4 + 2);
          if ((byte)local_7c < 7) {
            *(char *)((int)param_1 + 0x20) = *(char *)((int)param_1 + 0x20) + '\x01';
          }
        }
      }
      else {
        FUN_010ec4a0(param_1,local_78);
      }
    }
  LAB_01109440: ;
    local_74 = local_74 + 1;
    if (0x14a5f6d < (int)local_74) {
      return;
    }
}
}
#undef local_7c
#undef bStack_7b
#undef uStack_7a
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_58
#undef local_50
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_20
#undef local_1c
#undef local_18

// FUN_01109460 @ 0x01109460 (SporeApp(V2).c:2077214) [frame]
undefined4 FUN_01109460(void *this, float *param_1)
{
  GHIDRA_FRAME(0xf0);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  local_80 = ABS(*(float *)((int)this + 0x20));
  local_44 = 999.99994;
  local_48 = 0xdbb1a2bc;
  local_7c = ABS(*(float *)((int)this + 0x24));
  local_78 = ABS(*(float *)((int)this + 0x28));
  local_70 = ABS(*(float *)((int)this + 0x30));
  local_6c = ABS(*(float *)((int)this + 0x34));
  local_68 = ABS(*(float *)((int)this + 0x38));
  local_60 = ABS(*(float *)((int)this + 0x40));
  local_5c = ABS(*(float *)((int)this + 0x44));
  local_58 = ABS(*(float *)((int)this + 0x48));
  fVar2 = *(float *)((int)this + 0x70);
  fVar3 = *(float *)((int)this + 0x74);
  fVar4 = *(float *)((int)this + 0x78);
  fVar5 = ABS(*(float *)((int)this + 0xc0)) -
          (local_80 * fVar2 + local_70 * fVar3 + local_60 * fVar4 + *(float *)((int)this + 0x60));
  fVar6 = ABS(*(float *)((int)this + 0xc4)) -
          (local_7c * fVar2 + local_6c * fVar3 + local_5c * fVar4 + *(float *)((int)this + 100));
  fVar2 = ABS(*(float *)((int)this + 200)) -
          (local_78 * fVar2 + local_68 * fVar3 + local_58 * fVar4 + *(float *)((int)this + 0x68));
  if ((fVar2 <= param_1[2] && fVar6 <= param_1[1]) && fVar5 <= *param_1) {
    *(float *)((int)this + 0xe0) = fVar5;
    *(float *)((int)this + 0xec) = ABS(*(float *)((int)this + 0xcc)) - *(float *)((int)this + 0x6c);
    *(float *)((int)this + 0xe4) = fVar6;
    *(float *)((int)this + 0xe8) = fVar2;
    fVar2 = *(float *)((int)this + 0x60);
    fVar3 = *(float *)((int)this + 100);
    local_b4 = *(float *)((int)this + 0x7c);
    fVar4 = *(float *)((int)this + 0x68);
    local_c0 = local_80 * fVar2 + local_7c * fVar3 + local_78 * fVar4;
    local_bc = local_70 * fVar2 + local_6c * fVar3 + local_68 * fVar4 + *(float *)((int)this + 0x74)
    ;
    local_b8 = local_60 * fVar2 + local_5c * fVar3 + local_58 * fVar4 + *(float *)((int)this + 0x78)
    ;
    fVar2 = ABS(*(float *)((int)this + 0xd0)) - (local_c0 + *(float *)((int)this + 0x70));
    local_cc = ABS(*(float *)((int)this + 0xd4)) - local_bc;
    local_c8 = ABS(*(float *)((int)this + 0xd8)) - local_b8;
    local_c4 = ABS(*(float *)((int)this + 0xdc)) - local_b4;
    if ((fVar2 <= *param_1 && local_c8 <= param_1[2]) && local_cc <= param_1[1]) {
      *(float *)((int)this + 0xf0) = fVar2;
      *(float *)((int)this + 0xf8) = local_c8;
      *(float *)((int)this + 0xfc) = local_c4;
      *(float *)((int)this + 0xf4) = local_cc;
      setTranspose(&local_40,(undefined4 *)((int)this + 0x20));
      local_d0 = local_40 * local_40;
      local_cc = local_3c * local_3c;
      local_c8 = local_38 * local_38;
      local_c4 = local_34 * local_34;
      local_c0 = local_30 * local_30;
      local_bc = local_2c * local_2c;
      local_b8 = local_28 * local_28;
      local_b4 = local_24 * local_24;
      local_a0 = local_20 * local_20;
      local_9c = local_1c * local_1c;
      local_98 = local_18 * local_18;
      local_94 = local_14 * local_14;
      fVar2 = *(float *)((int)this + 200);
      local_8c = fVar2 * local_2c;
      local_84 = fVar2 * local_24;
      fVar3 = *(float *)((int)this + 0xc4);
      local_e4 = ABS(local_84 - fVar3 * local_14);
      local_88 = local_70 * *(float *)((int)this + 0x70) +
                 local_80 * *(float *)((int)this + 0x74) +
                 local_5c * *(float *)((int)this + 0x68) + local_58 * *(float *)((int)this + 100);
      local_e0 = local_a0 + local_c0;
      local_dc = local_9c + local_bc;
      local_d8 = local_98 + local_b8;
      local_d4 = local_94 + local_b4;
      local_f0 = ABS(local_30 * fVar2 - local_20 * fVar3) -
                 (local_70 * *(float *)((int)this + 0x78) +
                 local_60 * *(float *)((int)this + 0x74) +
                 local_7c * *(float *)((int)this + 0x68) + local_78 * *(float *)((int)this + 100));
      local_ec = ABS(local_8c - local_1c * fVar3) -
                 (local_60 * *(float *)((int)this + 0x70) +
                 local_80 * *(float *)((int)this + 0x78) +
                 local_6c * *(float *)((int)this + 0x68) + local_68 * *(float *)((int)this + 100));
      local_e8 = ABS(fVar2 * local_28 - local_18 * fVar3) - local_88;
      rsqrtAll3(&local_e0);
      pfVar1 = (float *)((int)this + 0xb0);
      local_f0 = local_e0 * local_f0;
      local_ec = local_dc * local_ec;
      local_e8 = local_d8 * local_e8;
      local_e4 = local_d4 * local_e4;
      if (((local_f0 <= *pfVar1) && (local_ec <= *pfVar1)) && (local_e8 <= *pfVar1)) {
        selectIfGT3(&local_f0,&local_48,&local_e0,&local_44);
        *(float *)((int)this + 0x100) = local_f0;
        *(float *)((int)this + 0x104) = local_ec;
        *(float *)((int)this + 0x108) = local_e8;
        *(float *)((int)this + 0x10c) = local_e4;
        fVar2 = *(float *)((int)this + 0xc0);
        local_8c = fVar2 * local_1c;
        local_84 = fVar2 * local_14;
        fVar3 = *(float *)((int)this + 200);
        local_e4 = ABS(local_84 - fVar3 * local_34);
        local_88 = local_6c * *(float *)((int)this + 0x70) +
                   local_60 * *(float *)((int)this + 0x68) +
                   local_7c * *(float *)((int)this + 0x74) + local_58 * *(float *)((int)this + 0x60)
        ;
        local_e0 = local_a0 + local_d0;
        local_dc = local_9c + local_cc;
        local_d8 = local_98 + local_c8;
        local_d4 = local_94 + local_c4;
        local_f0 = ABS(local_20 * fVar2 - local_40 * fVar3) -
                   (local_6c * *(float *)((int)this + 0x78) +
                   local_80 * *(float *)((int)this + 0x68) +
                   local_5c * *(float *)((int)this + 0x74) + local_78 * *(float *)((int)this + 0x60)
                   );
        local_ec = ABS(local_8c - local_3c * fVar3) -
                   (local_5c * *(float *)((int)this + 0x70) +
                   local_7c * *(float *)((int)this + 0x78) +
                   local_70 * *(float *)((int)this + 0x68) + local_68 * *(float *)((int)this + 0x60)
                   );
        local_e8 = ABS(fVar2 * local_18 - local_38 * fVar3) - local_88;
        rsqrtAll3(&local_e0);
        local_f0 = local_e0 * local_f0;
        local_ec = local_dc * local_ec;
        local_e8 = local_d8 * local_e8;
        local_e4 = local_d4 * local_e4;
        local_a4 = (uint)(param_1[2] < local_e8) << 1 | (uint)(param_1[1] < local_ec) << 2 |
                   (uint)(*param_1 < local_f0) * -8 & 0xe;
        cmpAllGT3(&local_f0,pfVar1,&local_a4);
        if (local_a4 == 0) {
          selectIfGT3(&local_f0,&local_48,&local_e0,&local_44);
          *(float *)((int)this + 0x110) = local_f0;
          *(float *)((int)this + 0x114) = local_ec;
          *(float *)((int)this + 0x118) = local_e8;
          *(float *)((int)this + 0x11c) = local_e4;
          fVar2 = *(float *)((int)this + 0xc4);
          local_8c = fVar2 * local_3c;
          local_84 = fVar2 * local_34;
          fVar3 = *(float *)((int)this + 0xc0);
          local_e4 = ABS(local_84 - fVar3 * local_24);
          local_88 = local_68 * *(float *)((int)this + 0x70) +
                     local_60 * *(float *)((int)this + 100) +
                     local_5c * *(float *)((int)this + 0x60) +
                     local_78 * *(float *)((int)this + 0x74);
          local_e0 = local_c0 + local_d0;
          local_dc = local_bc + local_cc;
          local_d8 = local_b8 + local_c8;
          local_d4 = local_b4 + local_c4;
          local_f0 = ABS(local_40 * fVar2 - local_30 * fVar3) -
                     (local_68 * *(float *)((int)this + 0x78) +
                     local_80 * *(float *)((int)this + 100) +
                     local_7c * *(float *)((int)this + 0x60) +
                     local_58 * *(float *)((int)this + 0x74));
          local_ec = ABS(local_8c - local_2c * fVar3) -
                     (local_58 * *(float *)((int)this + 0x70) +
                     local_78 * *(float *)((int)this + 0x78) +
                     local_70 * *(float *)((int)this + 100) +
                     local_6c * *(float *)((int)this + 0x60));
          local_e8 = ABS(fVar2 * local_38 - local_28 * fVar3) - local_88;
          rsqrtAll3(&local_e0);
          local_f0 = local_e0 * local_f0;
          local_ec = local_dc * local_ec;
          local_e8 = local_d8 * local_e8;
          local_e4 = local_d4 * local_e4;
          local_a4 = (uint)(param_1[2] < local_e8) << 1 | (uint)(param_1[1] < local_ec) << 2 |
                     (uint)(*param_1 < local_f0) * -8 & 0xe;
          cmpAllGT3(&local_f0,pfVar1,&local_a4);
          if (local_a4 == 0) {
            selectIfGT3(&local_f0,&local_48,&local_e0,&local_44);
            *(float *)((int)this + 0x120) = local_f0;
            *(float *)((int)this + 0x128) = local_e8;
            *(float *)((int)this + 0x124) = local_ec;
            *(float *)((int)this + 300) = local_e4;
            return 0;
          }
        }
      }
    }
  }
  return 1;
}
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_70
#undef local_6c
#undef local_68
#undef local_60
#undef local_5c
#undef local_58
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

// faceAVertexBValidationDataFromFeatureIndex @ 0x0110a0d0 (SporeApp(V2).c:2077447)
void faceAVertexBValidationDataFromFeatureIndex(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_20;
  float local_1c;
  
  param_1[0xe] = param_2;
  fVar1 = *(float *)((int)this + (int)param_2 * 4 + 0x20);
  fVar2 = *(float *)((int)this + (int)param_2 * 4 + 0x30);
  fVar3 = *(float *)((int)this + (int)param_2 * 4 + 0x40);
  if (0.0 <= *(float *)((int)this + (int)param_2 * 4 + 0xc0)) {
    param_1[0xc] = 1.0;
    param_1[4] = -*(float *)((int)this + 0x70);
    param_1[5] = -*(float *)((int)this + 0x74);
    param_1[6] = -*(float *)((int)this + 0x78);
    param_1[7] = -*(float *)((int)this + 0x7c);
  }
  else {
    param_1[0xc] = -1.0;
    param_1[4] = *(float *)((int)this + 0x70);
    param_1[5] = *(float *)((int)this + 0x74);
    param_1[6] = *(float *)((int)this + 0x78);
    param_1[7] = *(float *)((int)this + 0x7c);
  }
  local_20 = -1e-05;
  local_1c = -1e-05;
  if (0.0 < *(float *)((int)this + 0xd0)) {
    local_20 = 1e-05;
  }
  if (0.0 < *(float *)((int)this + 0xd4)) {
    local_1c = 1e-05;
  }
  fVar5 = -1e-05;
  if (0.0 < *(float *)((int)this + 0xd8)) {
    fVar5 = 1e-05;
  }
  fVar4 = param_1[0xc];
  param_1[4] = (float)((uint)param_1[4] ^ (uint)(local_20 * fVar4 + fVar1) & 0x80000000);
  param_1[5] = (float)((uint)param_1[5] ^ (uint)(local_1c * fVar4 + fVar2) & 0x80000000);
  param_1[6] = (float)((uint)param_1[6] ^ (uint)(fVar5 * fVar4 + fVar3) & 0x80000000);
  param_1[7] = (float)((uint)param_1[7] ^ (uint)(fVar4 * -1e-05) & 0x80000000);
  fVar1 = param_1[4];
  fVar2 = param_1[5];
  fVar3 = param_1[6];
  *param_1 = fVar1 * *(float *)((int)this + 0x20) +
             fVar2 * *(float *)((int)this + 0x30) + fVar3 * *(float *)((int)this + 0x40) +
             *(float *)((int)this + 0x50);
  param_1[1] = fVar1 * *(float *)((int)this + 0x24) +
               fVar2 * *(float *)((int)this + 0x34) + fVar3 * *(float *)((int)this + 0x44) +
               *(float *)((int)this + 0x54);
  param_1[2] = fVar1 * *(float *)((int)this + 0x28) +
               fVar2 * *(float *)((int)this + 0x38) + fVar3 * *(float *)((int)this + 0x48) +
               *(float *)((int)this + 0x58);
  param_1[3] = 0.0;
  return;
}

// hkBoxBoxCollisionDetection_faceBVertexAValidationDataFromFeatureIndex @ 0x0110a2b0 (SporeApp(V2).c:2077511)
void hkBoxBoxCollisionDetection_faceBVertexAValidationDataFromFeatureIndex(void *this, float *param_1, int param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float local_20;
  float local_1c;
  
  param_1[0xe] = (float)(param_2 + 4);
  pfVar7 = (float *)((param_2 + 2) * 0x10 + (int)this);
  fVar1 = *pfVar7;
  fVar2 = pfVar7[1];
  fVar3 = pfVar7[2];
  fVar4 = pfVar7[3];
  if (0.0 <= *(float *)((int)this + param_2 * 4 + 0xd0)) {
    param_1[0xc] = 1.0;
    *param_1 = *(float *)((int)this + 0x60);
    param_1[1] = *(float *)((int)this + 100);
    param_1[2] = *(float *)((int)this + 0x68);
    param_1[3] = *(float *)((int)this + 0x6c);
  }
  else {
    param_1[0xc] = -1.0;
    *param_1 = -*(float *)((int)this + 0x60);
    param_1[1] = -*(float *)((int)this + 100);
    param_1[2] = -*(float *)((int)this + 0x68);
    param_1[3] = -*(float *)((int)this + 0x6c);
  }
  local_20 = 1e-05;
  local_1c = 1e-05;
  if (0.0 < *(float *)((int)this + 0xc0)) {
    local_20 = -1e-05;
  }
  if (0.0 < *(float *)((int)this + 0xc4)) {
    local_1c = -1e-05;
  }
  fVar5 = 1e-05;
  if (0.0 < *(float *)((int)this + 200)) {
    fVar5 = -1e-05;
  }
  fVar6 = -param_1[0xc];
  *param_1 = (float)((uint)*param_1 ^ (uint)(fVar1 + local_20 * fVar6) & 0x80000000);
  param_1[1] = (float)((uint)param_1[1] ^ (uint)(fVar2 + local_1c * fVar6) & 0x80000000);
  param_1[2] = (float)((uint)param_1[2] ^ (uint)(fVar3 + fVar5 * fVar6) & 0x80000000);
  param_1[3] = (float)((uint)param_1[3] ^ (uint)(fVar4 + fVar6 * 1e-05) & 0x80000000);
  fVar1 = *param_1 - *(float *)((int)this + 0x50);
  fVar3 = param_1[1] - *(float *)((int)this + 0x54);
  fVar2 = param_1[2] - *(float *)((int)this + 0x58);
  param_1[4] = fVar1 * *(float *)((int)this + 0x20) +
               fVar3 * *(float *)((int)this + 0x24) + fVar2 * *(float *)((int)this + 0x28);
  param_1[5] = fVar1 * *(float *)((int)this + 0x30) +
               fVar3 * *(float *)((int)this + 0x34) + fVar2 * *(float *)((int)this + 0x38);
  param_1[6] = fVar1 * *(float *)((int)this + 0x40) +
               fVar3 * *(float *)((int)this + 0x44) + fVar2 * *(float *)((int)this + 0x48);
  param_1[7] = 0.0;
  return;
}

// hkBoxBoxCollisionDetection_edgeEdgeValidationDataFromFeatureIndex @ 0x0110a4b0 (SporeApp(V2).c:2077576) [frame]
void hkBoxBoxCollisionDetection_edgeEdgeValidationDataFromFeatureIndex(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  pfVar12 = (float *)(((int)param_1[0xf] + 2) * 0x10 + (int)this);
  local_20[2] = 0.0;
  local_20[1] = 0.0;
  local_20[0] = 0.0;
  local_20[(int)param_1[0xe]] = 1.0;
  fVar10 = pfVar12[2] * local_20[1] - pfVar12[1] * local_20[2];
  fVar11 = *pfVar12 * local_20[2] - pfVar12[2] * local_20[0];
  local_20[2] = pfVar12[1] * local_20[0] - *pfVar12 * local_20[1];
  if (fVar10 * *(float *)((int)this + 0xc0) +
      fVar11 * *(float *)((int)this + 0xc4) + local_20[2] * *(float *)((int)this + 200) < 0.0) {
    fVar10 = -fVar10;
    fVar11 = -fVar11;
    local_20[2] = -local_20[2];
  }
  fVar1 = *(float *)((int)this + 0x28);
  fVar2 = *(float *)((int)this + 0x24);
  fVar3 = *(float *)((int)this + 0x20);
  fVar4 = *(float *)((int)this + 0x38);
  fVar5 = *(float *)((int)this + 0x34);
  fVar6 = *(float *)((int)this + 0x30);
  fVar7 = *(float *)((int)this + 0x48);
  fVar8 = *(float *)((int)this + 0x44);
  fVar9 = *(float *)((int)this + 0x40);
  param_1[2] = local_20[2];
  param_1[3] = 0.0;
  *param_1 = fVar10;
  param_1[1] = fVar11;
  param_1[4] = fVar10 * fVar3 + fVar11 * fVar2 + local_20[2] * fVar1;
  param_1[5] = fVar10 * fVar6 + fVar11 * fVar5 + local_20[2] * fVar4;
  param_1[6] = fVar10 * fVar9 + fVar11 * fVar8 + local_20[2] * fVar7;
  param_1[7] = 0.0;
  return;
}
#undef local_20

// FUN_0110a600 @ 0x0110a600 (SporeApp(V2).c:2077631) [ci_lift, frame, unknown_ret]
#undef _DAT_015ba38c
#define _DAT_015ba38c (*(undefined4 *)GIMG(0x15ba38c))
undefined4 FUN_0110a600_ghidra(void *this, undefined1 *param_1, float *param_2)
{
  GHIDRA_FRAME(0x50);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  uVar12 = (uint)param_2[0xf] & 0xf;
  uVar10 = (uint)param_2[0xe] & 0xf;
  uVar11 = *(byte *)(param_2 + 0xe) >> 1 & 0x70;
  local_40[0] = *(float *)(&DAT_014a5ee0 + uVar11) * *(float *)((int)this + 0x60);
  uVar8 = *(byte *)(param_2 + 0xf) >> 1 & 0x70;
  local_40[1] = *(float *)((int)this + 100) * *(float *)(&DAT_014a5ee4 + uVar11);
  local_40[2] = *(float *)((int)this + 0x68) * *(float *)(&DAT_014a5ee8 + uVar11);
  local_40[3] = *(float *)((int)this + 0x6c) * *(float *)(&DAT_014a5eec + uVar11);
  fVar2 = *(float *)((int)this + 0x70) * *(float *)(&DAT_014a5ee0 + uVar8);
  fVar3 = *(float *)((int)this + 0x74) * *(float *)(&DAT_014a5ee4 + uVar8);
  local_20[2] = *(float *)((int)this + 0x78) * *(float *)(&DAT_014a5ee8 + uVar8);
  pfVar9 = (float *)((uVar12 + 2) * 0x10 + (int)this);
  fVar1 = *(float *)((int)this + uVar12 * 4 + 0x70);
  fVar1 = fVar1 + fVar1;
  local_50[0] = fVar1 * *pfVar9;
  local_50[1] = fVar1 * pfVar9[1];
  local_50[2] = fVar1 * pfVar9[2];
  local_50[3] = fVar1 * pfVar9[3];
  local_20[0] = fVar2 * *(float *)((int)this + 0x20) +
                fVar3 * *(float *)((int)this + 0x30) + local_20[2] * *(float *)((int)this + 0x40) +
                *(float *)((int)this + 0x50);
  local_30[0] = local_20[0] - local_40[0];
  local_30[1] = (fVar2 * *(float *)((int)this + 0x24) +
                 fVar3 * *(float *)((int)this + 0x34) + local_20[2] * *(float *)((int)this + 0x44) +
                *(float *)((int)this + 0x54)) - local_40[1];
  local_30[2] = (fVar2 * *(float *)((int)this + 0x28) +
                 fVar3 * *(float *)((int)this + 0x38) + local_20[2] * *(float *)((int)this + 0x48) +
                *(float *)((int)this + 0x58)) - local_40[2];
  local_30[3] = -local_40[3];
  fVar2 = *(float *)((int)this + uVar10 * 4 + 0x60) * -2.0;
  fVar3 = fVar2 * local_50[uVar10];
  fVar1 = *(float *)((int)this + uVar12 * 4 + 0x70);
  fVar1 = fVar1 * fVar1 * 4.0;
  fVar4 = local_30[0] * local_50[0] + local_30[1] * local_50[1] + local_30[2] * local_50[2];
  fVar5 = ABS(fVar2 * fVar2 * fVar1 - fVar3 * fVar3);
  fVar6 = fVar2 * local_30[uVar10] * fVar1 - fVar4 * fVar3;
  if ((_DAT_015ba38c * fVar5 < fVar6) &&
     (fVar7 = (1.0 - _DAT_015ba38c) * fVar5, fVar7 < fVar6 == (fVar7 == fVar6))) {
    fVar4 = (fVar6 / fVar5) * fVar3 - fVar4;
    if ((fVar4 < _DAT_015ba38c * fVar1 == (fVar4 == _DAT_015ba38c * fVar1)) &&
       (fVar4 < (1.0 - _DAT_015ba38c) * fVar1)) {
      local_20[2] = 0.0;
      local_20[1] = 0.0;
      local_20[0] = 0.0;
      local_40[uVar10] = (fVar6 / fVar5) * fVar2 + local_40[uVar10];
      local_20[uVar10] = fVar2 * 0.5;
      fVar1 = local_20[1] * local_50[2] - local_20[2] * local_50[1];
      fVar3 = local_20[2] * local_50[0] - local_50[2] * local_20[0];
      local_50[2] = local_50[1] * local_20[0] - local_20[1] * local_50[0];
      fVar2 = SQRT(fVar1 * fVar1 + fVar3 * fVar3 + local_50[2] * local_50[2]);
      local_50[3] = 1.0 / fVar2;
      local_50[0] = fVar1 * local_50[3];
      local_50[1] = fVar3 * local_50[3];
      local_50[2] = local_50[2] * local_50[3];
      local_50[3] = local_50[3] * 0.0;
      if (*(float *)((int)this + 0xb4) <= fVar2) {
        if (local_50[0] * *(float *)(&DAT_014a5ee0 + uVar11) +
            local_50[2] * *(float *)(&DAT_014a5ee8 + uVar11) +
            local_50[1] * *(float *)(&DAT_014a5ee4 + uVar11) < 0.0) {
          local_50[0] = -local_50[0];
          local_50[1] = -local_50[1];
          local_50[2] = -local_50[2];
          local_50[3] = -local_50[3];
        }
        fVar1 = local_50[0] * local_30[0] + local_50[1] * local_30[1] + local_50[2] * local_30[2];
        if (fVar1 <= *(float *)((int)this + 0xb0)) {
          *param_2 = local_40[0];
          param_2[3] = local_40[3];
          param_2[1] = local_40[1];
          param_2[2] = local_40[2];
          param_2[8] = -local_50[0];
          param_2[9] = -local_50[1];
          param_2[10] = -local_50[2];
          param_2[0xb] = -local_50[3];
          param_2[0xd] = fVar1;
          *param_1 = 1;
          return GHIDRA_UNKNOWN_RET;
        }
      }
    }
  }
  *param_1 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_50
#undef local_40
#undef local_30
#undef local_20
#undef _DAT_015ba38c

// FUN_0110a9c0 @ 0x0110a9c0 (SporeApp(V2).c:2077738) [frame, vcall_this]
void FUN_0110a9c0(void *this, void *param_1, byte *param_2, double param_3_)
{
  GHIDRA_FRAME(0x78);
  float param_3 = (float)param_3_;
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  int iVar8;
  char *pcVar9;
  float *pfVar10;
  int iVar11;
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define local_65 GHIDRA_FVAR(undefined1, 0x65)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
  
  iVar8 = *(byte *)((int)param_1 + 0x21) - 1;
  if (-1 < iVar8) {
    do {
      if ((*(byte *)((int)param_1 + iVar8 * 4) == *param_2) &&
         (*(byte *)((int)param_1 + iVar8 * 4 + 1) == param_2[1])) {
        return;
      }
      iVar8 = iVar8 + -1;
    } while (-1 < iVar8);
  }
  local_18 = (uint)*param_2;
  local_14 = (uint)param_2[1];
  pcVar9 = (char *)FUN_0110a600(this,&local_65,&local_50);
  if ((*pcVar9 != '\0') && (param_3 * 0.999 < local_1c != (param_3 * 0.999 == local_1c))) {
    if (*param_2 < 7) {
      if (*param_2 < 3) {
        pfVar10 = *(float **)((int)this + 0x18);
        fVar2 = local_40 * *pfVar10 + local_3c * pfVar10[4] + local_38 * pfVar10[8] + pfVar10[0xc];
        fVar6 = local_40 * pfVar10[1] + local_3c * pfVar10[5] + local_38 * pfVar10[9] + pfVar10[0xd]
        ;
        fVar3 = local_3c * pfVar10[6] + local_38 * pfVar10[10];
      }
      else {
        pfVar10 = *(float **)((int)this + 0x14);
        fVar2 = local_50 * *pfVar10 + local_4c * pfVar10[4] + local_48 * pfVar10[8] + pfVar10[0xc];
        fVar6 = local_50 * pfVar10[1] + local_4c * pfVar10[5] + local_48 * pfVar10[9] + pfVar10[0xd]
        ;
        fVar3 = local_4c * pfVar10[6] + local_48 * pfVar10[10];
        local_40 = local_50;
      }
      iVar8 = 0;
      local_58 = local_40 * pfVar10[2] + fVar3 + pfVar10[0xe];
      if (*(char *)((int)param_1 + 0x21) != '\0') {
        iVar11 = 0;
        do {
          if ((*(byte *)((int)param_1 + iVar8 * 4) < 7) &&
             (fVar3 = fVar2 - *(float *)(*(int *)((int)this + 0x10) + 0x30 + iVar11),
             iVar1 = *(int *)((int)this + 0x10) + 0x30 + iVar11,
             fVar5 = fVar6 - *(float *)(iVar1 + 4), fVar4 = local_58 - *(float *)(iVar1 + 8),
             fVar3 * fVar3 + fVar5 * fVar5 + fVar4 * fVar4 <=
             *(float *)((int)this + 0xb0) * *(float *)((int)this + 0xb0) + 1.1920929e-07)) {
            return;
          }
          iVar8 = iVar8 + 1;
          iVar11 = iVar11 + 0x30;
        } while (iVar8 < (int)(uint)*(byte *)((int)param_1 + 0x21));
      }
    }
    if ((*(byte *)((int)param_1 + 0x21) < 8) &&
       (local_64 = FUN_010ec540(param_1,*(undefined4 *)this,*(undefined4 *)((int)this + 4),
                                (char *)param_2), -1 < (int)local_64)) {
      pfVar10 = (float *)**(undefined4 **)((int)this + 0x10);
      if ((int)local_18 < 3) {
        FUN_01108a10(this,pfVar10,param_2,(int)&local_50);
      }
      else if ((int)local_18 < 7) {
        faceBVertexAContactPointFromFeaturePointCache(this,pfVar10,param_2,&local_50);
      }
      else {
        FUN_01108c30(this,pfVar10,(int)param_2,&local_50);
      }
      if ((1 < *(byte *)((int)param_1 + 0x21)) &&
         (iVar8 = **(int **)((int)this + 0x10),
         fVar2 = *(float *)(iVar8 + -0x20) * pfVar10[4] +
                 *(float *)(iVar8 + -0x1c) * pfVar10[5] + *(float *)(iVar8 + -0x18) * pfVar10[6],
         fVar2 < 0.0 != (fVar2 == 0.0))) {
        FUN_010ec4a0(param_1,local_64);
        return;
      }
      sVar7 = (**(code **)(**(int **)((int)this + 0xc) + 8))
                        ((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)this,*(undefined4 *)((int)this + 4),
                         *(undefined4 *)((int)this + 8),pfVar10);
      *(short *)((int)param_1 + iStack_74 * 4 + 2) = sVar7;
      if (sVar7 == -1) {
        FUN_010ec4a0(param_1,iStack_74);
        return;
      }
      **(int **)((int)this + 0x10) = **(int **)((int)this + 0x10) + 0x30;
      *(undefined2 *)(param_2 + 2) = *(undefined2 *)((int)param_1 + iStack_74 * 4 + 2);
      *(undefined2 *)(pfVar10 + 8) = *(undefined2 *)((int)param_1 + iStack_74 * 4 + 2);
      if (*param_2 < 7) {
        *(char *)((int)param_1 + 0x20) = *(char *)((int)param_1 + 0x20) + '\x01';
        return;
      }
    }
  }
  return;
}
#undef iStack_74
#undef local_65
#undef local_64
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_1c
#undef local_18
#undef local_14

// FUN_0110ad70 @ 0x0110ad70 (SporeApp(V2).c:2077895) [ci_lift, code_label, frame]
undefined4 FUN_0110ad70_ghidra(void *this, int param_1, byte *param_2, float *param_3)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0110af15();
  float fVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
#define uStack_38 GHIDRA_FVAR(undefined2, 0x38)
#define uStack_36 GHIDRA_FVAR(undefined1, 0x36)
#define uStack_35 GHIDRA_FVAR(undefined1, 0x35)
#define local_34 GHIDRA_FARR(char, [4], 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  uStack_38 = 8;
  uStack_36 = 0;
  uStack_35 = 0;
  do {
    fVar1 = *(float *)((int)this + 0xe0);
    if (fVar1 < *(float *)((int)this + 0xe0)) {
      fVar1 = *(float *)((int)this + 0xe0);
    }
    bVar2 = fVar1 < *(float *)((int)this + 0xe4);
    if (bVar2) {
      fVar1 = *(float *)((int)this + 0xe4);
    }
    fVar5 = (float)(uint)bVar2;
    if (fVar1 < *(float *)((int)this + 0xe8)) {
      fVar5 = 2.8026e-45;
      fVar1 = *(float *)((int)this + 0xe8);
    }
    if (fVar1 < *(float *)((int)this + 0xf0)) {
      fVar5 = 5.60519e-45;
      fVar1 = *(float *)((int)this + 0xf0);
    }
    if (fVar1 < *(float *)((int)this + 0xf4)) {
      fVar5 = 7.00649e-45;
      fVar1 = *(float *)((int)this + 0xf4);
    }
    if (fVar1 < *(float *)((int)this + 0xf8)) {
      fVar5 = 8.40779e-45;
      fVar1 = *(float *)((int)this + 0xf8);
    }
    if (fVar1 < *(float *)((int)this + 0x100)) {
      fVar5 = 1.12104e-44;
      fVar1 = *(float *)((int)this + 0x100);
    }
    if (fVar1 < *(float *)((int)this + 0x104)) {
      fVar5 = 1.26117e-44;
      fVar1 = *(float *)((int)this + 0x104);
    }
    if (fVar1 < *(float *)((int)this + 0x108)) {
      fVar5 = 1.4013e-44;
      fVar1 = *(float *)((int)this + 0x108);
    }
    if (fVar1 < *(float *)((int)this + 0x110)) {
      fVar5 = 1.68156e-44;
      fVar1 = *(float *)((int)this + 0x110);
    }
    if (fVar1 < *(float *)((int)this + 0x114)) {
      fVar5 = 1.82169e-44;
      fVar1 = *(float *)((int)this + 0x114);
    }
    if (fVar1 < *(float *)((int)this + 0x118)) {
      fVar5 = 1.96182e-44;
      fVar1 = *(float *)((int)this + 0x118);
    }
    if (fVar1 < *(float *)((int)this + 0x120)) {
      fVar5 = 2.24208e-44;
      fVar1 = *(float *)((int)this + 0x120);
    }
    if (fVar1 < *(float *)((int)this + 0x124)) {
      fVar5 = 2.38221e-44;
      fVar1 = *(float *)((int)this + 0x124);
    }
    if (*(float *)((int)this + 0x128) <= fVar1) {
      if ((uint)fVar5 < 3) {
        *param_2 = SUB41(fVar5,0);
        faceAVertexBValidationDataFromFeatureIndex(this,param_3,fVar5);
        uVar4 = FUN_011088b0((uint)param_3[0xc]);
        param_2[1] = (byte)uVar4;
        iVar3 = *(byte *)(param_1 + 0x21) - 1;
        if (-1 < iVar3) {
          do {
            if ((*(byte *)(param_1 + iVar3 * 4) == *param_2) &&
               (*(byte *)(param_1 + 1 + iVar3 * 4) == (byte)uVar4)) {
              return 1;
            }
            iVar3 = iVar3 + -1;
          } while (-1 < iVar3);
        }
        local_30 = *param_3;
        local_2c = ABS(param_3[1]);
        local_28 = ABS(param_3[2]);
        local_24 = ABS(param_3[3]);
        if ((byte)((local_28 < *(float *)((int)this + 0x98)) << 1 |
                   (local_2c < *(float *)((int)this + 0x94)) << 2 |
                  (ABS(local_30) < *(float *)((int)this + 0x90)) * -8 & 0xeU) == 0xe) {
          param_3[0xd] = param_3[(int)param_3[0xe]] * param_3[0xc] -
                         *(float *)((int)this + (int)param_3[0xe] * 4 + 0x60);
          return 2;
        }
      }
      else {
        if (6 < (uint)fVar5) goto LAB_0110af15;
        *param_2 = SUB41(fVar5,0);
        hkBoxBoxCollisionDetection_faceBVertexAValidationDataFromFeatureIndex(this,param_3,(int)fVar5 + -4);
        uVar4 = FUN_011088b0((uint)param_3[0xc]);
        param_2[1] = (byte)uVar4;
        iVar3 = *(byte *)(param_1 + 0x21) - 1;
        if (-1 < iVar3) {
          do {
            if ((*(byte *)(param_1 + iVar3 * 4) == *param_2) &&
               (*(byte *)(param_1 + 1 + iVar3 * 4) == (byte)uVar4)) {
              return 1;
            }
            iVar3 = iVar3 + -1;
          } while (-1 < iVar3);
        }
        local_20 = param_3[4];
        local_1c = ABS(param_3[5]);
        local_18 = ABS(param_3[6]);
        local_14 = ABS(param_3[7]);
        if ((byte)((local_18 < *(float *)((int)this + 0xa8)) << 1 |
                   (local_1c < *(float *)((int)this + 0xa4)) << 2 |
                  (ABS(local_20) < *(float *)((int)this + 0xa0)) * -8 & 0xeU) == 0xe) {
          param_3[0xd] = -(param_3[(int)param_3[0xe]] * param_3[0xc]) -
                         *(float *)((int)this + ((int)param_3[0xe] + -4) * 4 + 0x70);
          return 2;
        }
      }
    }
    else {
      fVar5 = 2.52234e-44;
LAB_0110af15: ;
      param_3[0xe] = (float)((int)fVar5 - 8U >> 2);
      param_3[0xf] = (float)((int)fVar5 - 8U & 3);
      hkBoxBoxCollisionDetection_edgeEdgeValidationDataFromFeatureIndex(this,param_3);
      FUN_01108750(param_3,(int)param_3[0xe],(int)param_3[0xf]);
      param_3[0xe] = (float)(uint)*param_2;
      param_3[0xf] = (float)(uint)param_2[1];
      iVar3 = *(byte *)(param_1 + 0x21) - 1;
      if (-1 < iVar3) {
        do {
          if ((*(byte *)(param_1 + iVar3 * 4) == *param_2) &&
             (*(byte *)(param_1 + 1 + iVar3 * 4) == param_2[1])) {
            return 1;
          }
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
      }
      FUN_0110a600(this,local_34,param_3);
      if (local_34[0] != '\0') {
        return 2;
      }
    }
    iVar3 = CONCAT13(uStack_35,CONCAT12(uStack_36,uStack_38)) + -1;
    *(undefined4 *)((int)this + (((uint)fVar5 & 3) + 0x38 + ((uint)fVar5 & 0xfffffffc)) * 4) =
         0xff7fffee;
    uStack_38 = (undefined2)iVar3;
    uStack_36 = (undefined1)((uint)iVar3 >> 0x10);
    uStack_35 = (undefined1)((uint)iVar3 >> 0x18);
    if (iVar3 < 1) {
      return 0;
    }
  } while( true );
}
#undef uStack_38
#undef uStack_36
#undef uStack_35
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_0110b260 @ 0x0110b260 (SporeApp(V2).c:2078072) [frame]
void FUN_0110b260(void *this, undefined1 *param_1, float *param_2)
{
  GHIDRA_FRAME(0xd8);
  float fVar1;
  int iVar2;
  undefined1 uVar3;
#define local_d4 GHIDRA_FARR(byte, [2], 0xd4)
#define local_d2 GHIDRA_FVAR(undefined2, 0xd2)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_a0 GHIDRA_FARR(float, [14], 0xa0)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_60 GHIDRA_FARR(undefined1, [92], 0x60)
  
  uVar3 = 0;
  FUN_010ec500((int)local_60);
  local_d2 = 0;
  FUN_010d93e0((int)this);
  iVar2 = FUN_01109460(this,(float *)((int)this + 0x80));
  if (iVar2 == 0) {
    iVar2 = FUN_0110ad70(this,(int)local_60,local_d4,local_a0);
    if (iVar2 != 2) {
      *param_1 = 0;
      return;
    }
    uVar3 = 1;
    if (local_68 < 3) {
      FUN_01108a10(this,&local_d0,local_d4,(int)local_a0);
    }
    else if (local_68 < 7) {
      faceBVertexAContactPointFromFeaturePointCache(this,&local_d0,local_d4,local_a0);
    }
    else {
      FUN_01108c30(this,&local_d0,(int)local_d4,local_a0);
    }
    if (2 < local_d4[0]) {
      fVar1 = -local_b4;
      local_d0 = local_c0 * fVar1 + local_d0;
      local_cc = local_bc * fVar1 + local_cc;
      local_c8 = local_b8 * fVar1 + local_c8;
      local_c4 = fVar1 * local_b4 + local_c4;
    }
    param_2[4] = local_c0;
    param_2[5] = local_bc;
    param_2[6] = local_b8;
    param_2[7] = local_b4;
    param_2[3] = local_c4;
    *param_2 = local_d0;
    param_2[1] = local_cc;
    param_2[2] = local_c8;
    param_2[7] = local_b4;
  }
  *param_1 = uVar3;
  return;
}
#undef local_d4
#undef local_d2
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_a0
#undef local_68
#undef local_60

// FUN_0110b3a0 @ 0x0110b3a0 (SporeApp(V2).c:2078136) [ci_lift, frame, vcall_this]
void FUN_0110b3a0_ghidra(void *this, byte *param_1)
{
  GHIDRA_FRAME(0x150);
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  byte bVar8;
  int *piVar9;
  float *pfVar10;
  short sVar11;
  uint uVar12;
  char *pcVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  uint uVar17;
  int iVar18;
  byte *pbVar19;
  bool bVar20;
#define local_14c GHIDRA_FVAR(undefined4, 0x14c)
#define local_146 GHIDRA_FVAR(undefined1, 0x146)
#define uStack_145 GHIDRA_FVAR(undefined1, 0x145)
#define cStack_144 GHIDRA_FVAR(char, 0x144)
#define uStack_143 GHIDRA_FVAR(undefined1, 0x143)
#define uStack_142 GHIDRA_FVAR(undefined1, 0x142)
#define uStack_141 GHIDRA_FVAR(undefined1, 0x141)
#define local_140 GHIDRA_FVAR(undefined4, 0x140)
#define uStack_13c GHIDRA_FVAR(uint, 0x13c)
#define local_138 GHIDRA_FVAR(undefined4, 0x138)
#define local_134 GHIDRA_FVAR(int, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FARR(float, [5], 0x110)
#define iStack_fc GHIDRA_FVAR(int, 0xfc)
#define local_f5 GHIDRA_FVAR(undefined1, 0xf5)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FARR(float, [4], 0xf0)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define afStack_b0 GHIDRA_FARR(float, [6], 0xb0)
#define iStack_98 GHIDRA_FVAR(int, 0x98)
#define uStack_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FARR(float, [4], 0x90)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_50 GHIDRA_FARR(float, [14], 0x50)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
  
  FUN_010d93e0((int)this);
  local_140 = **(int **)((int)this + 0x10);
  local_14c = 0.0;
  pbVar19 = param_1;
  if (param_1[0x21] != 0) {
    do {
      uVar12 = (uint)*pbVar19;
      if (uVar12 < 3) {
        faceAVertexBValidationDataFromFeatureId(this,local_f0,pbVar19);
        local_120 = local_f0[0];
        local_11c = ABS(local_f0[1]);
        local_118 = ABS(local_f0[2]);
        local_114 = ABS(local_f0[3]);
        local_146 = local_11c < *(float *)((int)this + 0x94);
        uStack_145 = local_114 < *(float *)((int)this + 0x9c);
        if ((byte)((local_118 < *(float *)((int)this + 0x98)) << 1 | local_146 << 2 |
                  (ABS(local_f0[0]) < *(float *)((int)this + 0x90)) * -8 & 0xeU) != 0xe)
        goto LAB_0110b68e;
        local_bc = local_c0 * local_f0[local_b8] - *(float *)((int)this + local_b8 * 4 + 0x60);
        pfVar14 = (float *)**(undefined4 **)((int)this + 0x10);
        **(undefined4 **)((int)this + 0x10) = pfVar14 + 0xc;
        FUN_01108a10(this,pfVar14,pbVar19,(int)local_f0);
        local_14c = (float)((int)local_14c + 1);
        pbVar19 = pbVar19 + 4;
      }
      else if (uVar12 < 7) {
        FUN_01108ac0(this,local_90,pbVar19);
        local_130 = local_80;
        local_12c = ABS(local_7c);
        local_128 = ABS(local_78);
        local_124 = ABS(local_74);
        uStack_145 = local_12c < *(float *)((int)this + 0xa4);
        local_146 = local_124 < *(float *)((int)this + 0xac);
        if ((byte)((local_128 < *(float *)((int)this + 0xa8)) << 1 | uStack_145 << 2 |
                  (ABS(local_80) < *(float *)((int)this + 0xa0)) * -8 & 0xeU) == 0xe) {
          local_5c = -(local_60 * local_90[local_58]) - *(float *)((int)this + local_58 * 4 + 0x60);
          pfVar14 = (float *)**(undefined4 **)((int)this + 0x10);
          **(undefined4 **)((int)this + 0x10) = pfVar14 + 0xc;
          faceBVertexAContactPointFromFeaturePointCache(this,pfVar14,pbVar19,local_90);
          local_14c = (float)((int)local_14c + 1);
          pbVar19 = pbVar19 + 4;
        }
        else {
LAB_0110b68e: ;
          if (*pbVar19 < 7) {
            param_1[0x20] = param_1[0x20] - 1;
          }
          (**(code **)(**(int **)((int)this + 0xc) + 0x10))((void *)(*(int *)((int)this + 0xc)), *(undefined2 *)(pbVar19 + 2));
          FUN_010ec4a0(param_1,(int)local_14c);
        }
      }
      else {
        local_14 = (uint)pbVar19[1];
        local_18 = uVar12;
        pcVar13 = (char *)FUN_0110a600(this,&local_f5,local_50);
        if (*pcVar13 == '\0') goto LAB_0110b68e;
        pfVar14 = (float *)**(undefined4 **)((int)this + 0x10);
        **(undefined4 **)((int)this + 0x10) = pfVar14 + 0xc;
        FUN_01108c30(this,pfVar14,(int)pbVar19,local_50);
        local_14c = (float)((int)local_14c + 1);
        pbVar19 = pbVar19 + 4;
      }
    } while ((int)local_14c < (int)(uint)param_1[0x21]);
  }
  if (param_1[0x21] < 2) {
    param_1[0x23] = 0;
    local_138 = CONCAT31(GHIDRA_PART(uint3, local_138, 1),1);
  }
  else {
    if (param_1[0x23] == 0) {
      fVar2 = *(float *)(param_1 + 0x30);
      fVar3 = *(float *)(param_1 + 0x34);
      fVar4 = *(float *)(param_1 + 0x38);
      *(float *)(param_1 + 0x40) =
           fVar2 * *(float *)((int)this + 0x20) +
           fVar3 * *(float *)((int)this + 0x24) + fVar4 * *(float *)((int)this + 0x28);
      *(float *)(param_1 + 0x44) =
           fVar2 * *(float *)((int)this + 0x30) +
           fVar3 * *(float *)((int)this + 0x34) + fVar4 * *(float *)((int)this + 0x38);
      *(float *)(param_1 + 0x48) =
           fVar2 * *(float *)((int)this + 0x40) +
           fVar3 * *(float *)((int)this + 0x44) + fVar4 * *(float *)((int)this + 0x48);
      param_1[0x4c] = 0;
      param_1[0x4d] = 0;
      param_1[0x4e] = 0;
      param_1[0x4f] = 0;
      param_1[0x23] = 1;
    }
    fVar2 = *(float *)(param_1 + 0x40);
    fVar3 = *(float *)(param_1 + 0x44);
    fVar4 = *(float *)(param_1 + 0x48);
    local_110[0] = fVar2 * *(float *)((int)this + 0x20) +
                   fVar3 * *(float *)((int)this + 0x30) + fVar4 * *(float *)((int)this + 0x40);
    local_110[1] = fVar2 * *(float *)((int)this + 0x24) +
                   fVar3 * *(float *)((int)this + 0x34) + fVar4 * *(float *)((int)this + 0x44);
    bVar20 = local_110[0] * *(float *)(param_1 + 0x30) +
             local_110[1] * *(float *)(param_1 + 0x34) +
             (fVar2 * *(float *)((int)this + 0x28) +
             fVar3 * *(float *)((int)this + 0x38) + fVar4 * *(float *)((int)this + 0x48)) *
             *(float *)(param_1 + 0x38) < 0.95;
    local_138 = CONCAT31(GHIDRA_PART(uint3, local_138, 1),bVar20);
    if ((!bVar20) && (param_1[0x22] != 0)) {
      return;
    }
  }
  bVar8 = param_1[0x21];
  if (bVar8 == 0) {
    pfVar14 = (float *)((int)this + 0x80);
  }
  else {
    local_110[0] = *(float *)(local_140 + 0x1c);
    iVar15 = bVar8 - 1;
    if (3 < iVar15) {
      pfVar14 = (float *)(iVar15 * 0x30 + -0x14 + local_140);
      iVar18 = (bVar8 - 5 >> 2) + 1;
      iVar15 = iVar15 + iVar18 * -4;
      do {
        if (pfVar14[0xc] <= local_110[0]) {
          local_110[0] = pfVar14[0xc];
        }
        if (*pfVar14 <= local_110[0]) {
          local_110[0] = *pfVar14;
        }
        if (pfVar14[-0xc] <= local_110[0]) {
          local_110[0] = pfVar14[-0xc];
        }
        local_14c = pfVar14[-0x18];
        if (local_14c <= local_110[0]) {
          local_110[0] = local_14c;
        }
        pfVar14 = pfVar14 + -0x30;
        iVar18 = iVar18 + -1;
      } while (iVar18 != 0);
    }
    if (0 < iVar15) {
      pfVar14 = (float *)(iVar15 * 0x30 + 0x1c + local_140);
      do {
        local_14c = *pfVar14;
        if (local_14c <= local_110[0]) {
          local_110[0] = local_14c;
        }
        pfVar14 = pfVar14 + -0xc;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    pfVar14 = local_110;
    local_110[0] = local_110[0] - *(float *)((int)this + 0x80) * 0.05;
    local_110[1] = local_110[0];
    local_110[2] = local_110[0];
    local_110[3] = local_110[0];
  }
  iVar15 = FUN_01109460(this,pfVar14);
  if (iVar15 == 0) {
    local_14c = (float)((uint)local_14c & 0xffff);
    local_140 = FUN_0110ad70(this,(int)param_1,(byte *)&local_14c,local_f0);
    if (((char)local_138 != '\0') && (local_140 != 0)) {
      pfVar14 = (float *)(param_1 + 0x30);
      if (local_b8 < 3) {
        param_1[0x3c] = 0;
        param_1[0x3d] = 0;
        param_1[0x3e] = 0;
        param_1[0x3f] = 0;
        param_1[0x38] = 0;
        param_1[0x39] = 0;
        param_1[0x3a] = 0;
        param_1[0x3b] = 0;
        param_1[0x34] = 0;
        param_1[0x35] = 0;
        param_1[0x36] = 0;
        param_1[0x37] = 0;
        *pfVar14 = 0.0;
        pfVar14[(uint)local_14c & 0xff] = -local_c0;
      }
      else if (local_b8 < 7) {
        local_c0 = -local_c0;
        pfVar16 = (float *)((((uint)local_14c & 0xff) - 2) * 0x10 + (int)this);
        *pfVar14 = local_c0 * *pfVar16;
        *(float *)(param_1 + 0x34) = local_c0 * pfVar16[1];
        *(float *)(param_1 + 0x38) = local_c0 * pfVar16[2];
        *(float *)(param_1 + 0x3c) = local_c0 * pfVar16[3];
      }
      else {
        *pfVar14 = local_d0;
        *(undefined4 *)(param_1 + 0x34) = local_cc;
        *(undefined4 *)(param_1 + 0x38) = local_c8;
        *(undefined4 *)(param_1 + 0x3c) = local_c4;
      }
      if (param_1[0x23] != 0) {
        FUN_010814a0(local_110,*(float **)((int)this + 0x14),(float *)(param_1 + 0x30));
        iVar15 = 0;
        if (param_1[0x21] != 0) {
          local_134 = (((**(int **)((int)this + 0x10) - (int)*(int **)((int)this + 0x10)) + -0x30) /
                       0x30 - (uint)param_1[0x21]) * 0x30;
          do {
            piVar9 = *(int **)((int)this + 0x10);
            pfVar14 = (float *)(local_134 + 0x40 + (int)piVar9);
            if (0.95 <= local_110[0] * *pfVar14 +
                        local_110[1] * pfVar14[1] +
                        local_110[2] * *(float *)(local_134 + 0x48 + (int)piVar9)) {
              iVar15 = iVar15 + 1;
              local_134 = local_134 + 0x30;
            }
            else {
              FUN_01103af0((void *)(local_134 + 0x30 + (int)piVar9),(undefined4 *)(*piVar9 + -0x30))
              ;
              if (param_1[iVar15 * 4] < 7) {
                param_1[0x20] = param_1[0x20] - 1;
              }
              (**(code **)(**(int **)((int)this + 0xc) + 0x10))
                        ((void *)(*(int *)((int)this + 0xc)), *(undefined2 *)(param_1 + iVar15 * 4 + 2));
              FUN_010ec4a0(param_1,iVar15);
              **(int **)((int)this + 0x10) = **(int **)((int)this + 0x10) + -0x30;
            }
          } while (iVar15 < (int)(uint)param_1[0x21]);
        }
        if (param_1[0x21] < 2) {
          param_1[0x23] = 0;
        }
        else {
          fVar2 = *(float *)(param_1 + 0x30);
          fVar3 = *(float *)(param_1 + 0x34);
          fVar4 = *(float *)(param_1 + 0x38);
          *(float *)(param_1 + 0x40) =
               fVar2 * *(float *)((int)this + 0x20) +
               fVar3 * *(float *)((int)this + 0x24) + fVar4 * *(float *)((int)this + 0x28);
          *(float *)(param_1 + 0x44) =
               fVar2 * *(float *)((int)this + 0x30) +
               fVar3 * *(float *)((int)this + 0x34) + fVar4 * *(float *)((int)this + 0x38);
          *(float *)(param_1 + 0x48) =
               fVar2 * *(float *)((int)this + 0x40) +
               fVar3 * *(float *)((int)this + 0x44) + fVar4 * *(float *)((int)this + 0x48);
          param_1[0x4c] = 0;
          param_1[0x4d] = 0;
          param_1[0x4e] = 0;
          param_1[0x4f] = 0;
          param_1[0x23] = 1;
        }
      }
    }
    if (local_140 == 2) {
      if ((byte)local_14c < 7) {
        if ((byte)local_14c < 3) {
          pfVar14 = *(float **)((int)this + 0x18);
          fVar2 = local_e0 * *pfVar14 + local_d8 * pfVar14[8] + local_dc * pfVar14[4] + pfVar14[0xc]
          ;
          fVar3 = local_d8 * pfVar14[9] + local_e0 * pfVar14[1] + local_dc * pfVar14[5] +
                  pfVar14[0xd];
          fVar4 = local_e0 * pfVar14[2] + local_dc * pfVar14[6];
          local_f0[0] = local_d8 * pfVar14[10];
        }
        else {
          pfVar14 = *(float **)((int)this + 0x14);
          fVar2 = local_f0[0] * *pfVar14 + local_f0[1] * pfVar14[4] + local_f0[2] * pfVar14[8] +
                  pfVar14[0xc];
          fVar3 = local_f0[0] * pfVar14[1] + local_f0[1] * pfVar14[5] + local_f0[2] * pfVar14[9] +
                  pfVar14[0xd];
          fVar4 = local_f0[1] * pfVar14[6] + local_f0[2] * pfVar14[10];
          local_f0[0] = local_f0[0] * pfVar14[2];
        }
        iVar15 = 0;
        local_110[2] = local_f0[0] + fVar4 + pfVar14[0xe];
        if (param_1[0x21] != 0) {
          iVar18 = 0;
          do {
            if ((param_1[iVar15 * 4] < 7) &&
               (fVar4 = fVar2 - *(float *)(iVar18 + 0x30 + *(int *)((int)this + 0x10)),
               iVar1 = iVar18 + 0x30 + *(int *)((int)this + 0x10),
               fVar5 = fVar3 - *(float *)(iVar1 + 4), fVar6 = local_110[2] - *(float *)(iVar1 + 8),
               fVar5 * fVar5 + fVar6 * fVar6 + fVar4 * fVar4 <=
               *(float *)((int)this + 0xb0) * *(float *)((int)this + 0xb0) + 1.1920929e-07)) {
              return;
            }
            iVar15 = iVar15 + 1;
            iVar18 = iVar18 + 0x30;
          } while (iVar15 < (int)(uint)param_1[0x21]);
        }
      }
      if (param_1[0x21] < 8) {
        uVar12 = FUN_010ec540(param_1,*(undefined4 *)this,*(undefined4 *)((int)this + 4),
                              (char *)&local_14c);
        cStack_144 = (char)uVar12;
        uStack_143 = (undefined1)(uVar12 >> 8);
        uStack_142 = (undefined1)(uVar12 >> 0x10);
        uStack_141 = (undefined1)(uVar12 >> 0x18);
        if (-1 < (int)uVar12) {
          pfVar14 = (float *)**(undefined4 **)((int)this + 0x10);
          if (local_b8 < 3) {
            FUN_01108a10(this,pfVar14,(byte *)&local_14c,(int)local_f0);
          }
          else if (local_b8 < 7) {
            faceBVertexAContactPointFromFeaturePointCache(this,pfVar14,(byte *)&local_14c,local_f0);
          }
          else {
            FUN_01108c30(this,pfVar14,(int)&local_14c,local_f0);
          }
          if ((1 < param_1[0x21]) &&
             (iVar15 = **(int **)((int)this + 0x10),
             fVar2 = *(float *)(iVar15 + -0x20) * pfVar14[4] +
                     *(float *)(iVar15 + -0x1c) * pfVar14[5] +
                     *(float *)(iVar15 + -0x18) * pfVar14[6], fVar2 < 0.0 != (fVar2 == 0.0))) {
            FUN_010ec4a0(param_1,CONCAT13(uStack_141,
                                          CONCAT12(uStack_142,CONCAT11(uStack_143,cStack_144))));
            return;
          }
          sVar11 = (**(code **)(**(int **)((int)this + 0xc) + 8))
                             ((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)this,*(undefined4 *)((int)this + 4),
                              *(undefined4 *)((int)this + 8),pfVar14);
          uVar12 = (uint)local_14c;
          iVar15 = CONCAT13(uStack_141,CONCAT12(uStack_142,CONCAT11(uStack_143,cStack_144)));
          *(short *)(param_1 + iVar15 * 4 + 2) = sVar11;
          if (sVar11 == -1) {
            FUN_010ec4a0(param_1,iVar15);
          }
          else {
            **(int **)((int)this + 0x10) = **(int **)((int)this + 0x10) + 0x30;
            iVar15 = CONCAT13(uStack_141,CONCAT12(uStack_142,CONCAT11(uStack_143,cStack_144)));
            local_14c = (float)CONCAT22(*(undefined2 *)(param_1 + iVar15 * 4 + 2),
                                        (undefined2)local_14c);
            uVar17 = (uint)local_14c;
            *(undefined2 *)(pfVar14 + 8) = *(undefined2 *)(param_1 + iVar15 * 4 + 2);
            GHIDRA_PART(uchar, local_14c, 0) = (byte)uVar12;
            bVar20 = (byte)local_14c < 7;
            local_14c = (float)uVar17;
            if (bVar20) {
              param_1[0x20] = param_1[0x20] + 1;
            }
          }
        }
        local_138 = (uint)local_14c;
        bVar8 = param_1[0x21];
        if (bVar8 != 0) {
          piVar9 = *(int **)((int)this + 0x10);
          pfVar16 = *(float **)((int)this + 0x14);
          iVar15 = ((*piVar9 - (int)piVar9) + -0x30) / 0x30 - (uint)bVar8;
          uStack_94 = (uint)bVar8;
          pfVar14 = (float *)(piVar9 + iVar15 * 0xc + 0x11);
          fVar2 = (float)piVar9[iVar15 * 0xc + 0x10];
          iStack_98 = iVar15 * 0x30;
          fVar3 = *pfVar14;
          local_124 = 0.0;
          fVar4 = (float)piVar9[iVar15 * 0xc + 0x12];
          pfVar10 = *(float **)((int)this + 0x18);
          fVar5 = (float)piVar9[iVar15 * 0xc + 0x10];
          fVar6 = *pfVar14;
          fVar7 = (float)piVar9[iVar15 * 0xc + 0x12];
          local_130 = fVar5 * *pfVar10 + fVar6 * pfVar10[1] + fVar7 * pfVar10[2];
          local_12c = fVar6 * pfVar10[5] + fVar5 * pfVar10[4] + fVar7 * pfVar10[6];
          local_128 = fVar6 * pfVar10[9] + fVar5 * pfVar10[8] + fVar7 * pfVar10[10];
          local_120 = -(fVar2 * *pfVar16 + fVar3 * pfVar16[1] + fVar4 * pfVar16[2]);
          local_114 = 0.0;
          local_11c = -(fVar2 * pfVar16[4] + fVar3 * pfVar16[5] + fVar4 * pfVar16[6]);
          local_118 = -(fVar2 * pfVar16[8] + fVar3 * pfVar16[9] + fVar4 * pfVar16[10]);
          local_110[0] = ABS(local_120);
          local_110[1] = ABS(local_11c);
          local_110[2] = ABS(local_118);
          local_110[3] = 0.0;
          afStack_b0[0] = ABS(local_130);
          afStack_b0[1] = ABS(local_12c);
          afStack_b0[2] = ABS(local_128);
          afStack_b0[3] = 0.0;
          bVar20 = ABS(local_120) <= ABS(local_11c);
          if (bVar20) {
            local_134 = 0x40;
          }
          else {
            local_134 = 0x80;
          }
          uStack_13c = (uint)bVar20;
          uVar12 = (uint)bVar20;
          if (local_110[uVar12] < ABS(local_118)) {
            uVar12 = 2;
            uStack_13c = 2;
            local_134 = 0x20;
          }
          cStack_144 = ABS(local_130) <= ABS(local_12c);
          if ((bool)cStack_144) {
            iStack_fc = 0x40;
          }
          else {
            iStack_fc = 0x80;
          }
          uVar17 = (uint)(byte)cStack_144;
          if (afStack_b0[uVar17] < ABS(local_128)) {
            uVar17 = 2;
            cStack_144 = '\x02';
            iStack_fc = 0x20;
          }
          uStack_141 = 0;
          uStack_142 = 0;
          uStack_143 = 0;
          if ((0.98 <= local_110[uVar12]) && (0.98 <= afStack_b0[uVar17])) {
            local_140 = (uint)pfVar14 & 0xffff;
            uVar12 = FUN_011088b0(*(uint *)((int)this + uStack_13c * 4 + 0xc0));
            GHIDRA_PART(ushort, local_138, 0) = CONCAT11((char)uVar12,(char)local_138);
            uVar12 = FUN_011088b0(*(uint *)((int)this +
                                           CONCAT13(uStack_141,
                                                    CONCAT12(uStack_142,
                                                             CONCAT11(uStack_143,cStack_144))) * 4 +
                                           0xd0));
            local_138 = CONCAT31(GHIDRA_PART(uint3, local_138, 1),(undefined1)uStack_13c);
            local_140 = CONCAT31(CONCAT21(GHIDRA_PART(ushort, local_140, 2),(char)uVar12),cStack_144 + '\x04');
            fStack_f4 = 1.0;
            if (0 < (int)uStack_94) {
              pfVar14 = (float *)(iStack_98 + 0x4c + *(int *)((int)this + 0x10));
              uVar12 = (uint)param_1[0x21];
              do {
                if (*pfVar14 < fStack_f4) {
                  fStack_f4 = *pfVar14;
                }
                pfVar14 = pfVar14 + 0xc;
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
            }
            fVar2 = fStack_f4;
            FUN_01108d00(this,param_1,local_138,(ushort)iStack_fc,fStack_f4);
            FUN_011090b0(this,param_1,local_140,(ushort)local_134,fVar2);
            if (param_1[0x20] < 4) {
              if (DAT_016e58f8 != '\0') {
                iVar18 = CONCAT13(uStack_141,CONCAT12(uStack_142,CONCAT11(uStack_143,cStack_144)));
                local_130 = -local_130;
                local_140 = *(uint *)(&UNK_014a5eb4 + uStack_13c * 4);
                local_138 = *(uint *)(&UNK_014a5eb8 + uStack_13c * 4);
                local_12c = -local_12c;
                iVar15 = *(int *)(&UNK_014a5eb8 +
                                 CONCAT13(uStack_141,
                                          CONCAT12(uStack_142,CONCAT11(uStack_143,cStack_144))) * 4)
                ;
                local_128 = -local_128;
                cStack_144 = (char)iVar15;
                uStack_143 = (undefined1)((uint)iVar15 >> 8);
                uStack_142 = (undefined1)((uint)iVar15 >> 0x10);
                uStack_141 = (undefined1)((uint)iVar15 >> 0x18);
                local_124 = 0.0;
                uStack_13c = *(uint *)(&UNK_014a5eb4 + iVar18 * 4);
                FUN_0110ac90(this,param_1,local_140,*(uint *)(&UNK_014a5eb4 + iVar18 * 4),local_138,
                             iVar15,&local_120,&local_130,fVar2);
                FUN_0110ac90(this,param_1,local_140,
                             CONCAT13(uStack_141,
                                      CONCAT12(uStack_142,CONCAT11(uStack_143,cStack_144))),
                             local_138,uStack_13c,&local_120,&local_130,fVar2);
                FUN_0110ac90(this,param_1,local_138,uStack_13c,local_140,
                             CONCAT13(uStack_141,
                                      CONCAT12(uStack_142,CONCAT11(uStack_143,cStack_144))),
                             &local_120,&local_130,fVar2);
                FUN_0110ac90(this,param_1,local_138,
                             CONCAT13(uStack_141,
                                      CONCAT12(uStack_142,CONCAT11(uStack_143,cStack_144))),
                             local_140,uStack_13c,&local_120,&local_130,fVar2);
              }
              FUN_01108550((int)param_1,local_134,iStack_fc);
              return;
            }
            param_1[0x22] = 1;
            return;
          }
        }
      }
    }
  }
  return;
}
#undef local_14c
#undef local_146
#undef uStack_145
#undef cStack_144
#undef uStack_143
#undef uStack_142
#undef uStack_141
#undef local_140
#undef uStack_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef iStack_fc
#undef local_f5
#undef fStack_f4
#undef local_f0
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef afStack_b0
#undef iStack_98
#undef uStack_94
#undef local_90
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_18
#undef local_14

// FUN_0110c160 @ 0x0110c160 (SporeApp(V2).c:2078672)
undefined4 FUN_0110c160(undefined4 param_1, int param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int local_44;
  
  local_44 = 0;
  pfVar11 = (float *)(param_2 + 8);
  do {
    iVar12 = (int)(char)(&DAT_014a5e62)[local_44];
    iVar13 = (int)(char)(&DAT_014a5e60)[local_44];
    if ((0.0 <= param_4[iVar12]) && (0.0 <= param_4[iVar13])) {
      iVar10 = iVar12 * 0x10 + param_2;
      fVar1 = *(float *)(iVar12 * 0x10 + param_2) - pfVar11[-2];
      fVar4 = *(float *)(iVar10 + 4) - pfVar11[-1];
      fVar5 = *(float *)(iVar10 + 8) - *pfVar11;
      iVar10 = iVar13 * 0x10 + param_2;
      fVar3 = *(float *)(iVar13 * 0x10 + param_2) - pfVar11[-2];
      fVar6 = *(float *)(iVar10 + 4) - pfVar11[-1];
      fVar7 = *(float *)(iVar10 + 8) - *pfVar11;
      fVar8 = *(float *)(param_2 + 0x30) - pfVar11[-2];
      fVar9 = *(float *)(param_2 + 0x34) - pfVar11[-1];
      fVar2 = *(float *)(param_2 + 0x38) - *pfVar11;
      if ((fVar8 * fVar1 + fVar9 * fVar4 + fVar2 * fVar5) *
          ((*param_3 - pfVar11[-2]) * fVar3 +
          (param_3[1] - pfVar11[-1]) * fVar6 + (param_3[2] - *pfVar11) * fVar7) <=
          ((*param_3 - pfVar11[-2]) * fVar1 +
          (param_3[1] - pfVar11[-1]) * fVar4 + (param_3[2] - *pfVar11) * fVar5) *
          (fVar8 * fVar3 + fVar9 * fVar6 + fVar2 * fVar7)) {
        param_4[iVar12] = -1.0;
      }
      else {
        param_4[iVar13] = -1.0;
      }
    }
    local_44 = local_44 + 1;
    pfVar11 = pfVar11 + 4;
  } while (local_44 < 3);
  if (0.0 < *param_4) {
    return 0;
  }
  if (0.0 < param_4[1]) {
    return 1;
  }
  if (param_4[2] <= 0.0) {
    return 0xffffffff;
  }
  return 2;
}

// FUN_0110c330 @ 0x0110c330 (SporeApp(V2).c:2078736)
byte FUN_0110c330(void *this, float *param_1, float *param_2, int param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  byte bVar29;
  
  fVar20 = param_2[8] - param_2[4];
  fVar24 = param_2[9] - param_2[5];
  fVar25 = param_2[10] - param_2[6];
  fVar26 = *param_2 - param_2[8];
  fVar27 = param_2[1] - param_2[9];
  fVar28 = param_2[2] - param_2[10];
  fVar1 = param_2[4];
  fVar2 = *param_2;
  fVar3 = param_2[5];
  fVar4 = param_2[1];
  fVar5 = param_2[6];
  fVar6 = param_2[2];
  fVar22 = fVar28 * fVar24 - fVar27 * fVar25;
  fVar21 = fVar26 * fVar25 - fVar28 * fVar20;
  fVar23 = fVar27 * fVar20 - fVar24 * fVar26;
  fVar7 = *param_1;
  fVar8 = param_2[8];
  fVar9 = param_1[1];
  fVar10 = param_2[9];
  fVar11 = param_1[2];
  fVar12 = param_2[10];
  fVar13 = *param_1;
  fVar14 = *param_2;
  fVar15 = param_1[1];
  fVar16 = param_2[1];
  fVar17 = param_1[2];
  fVar18 = param_2[2];
  fVar20 = ((param_1[1] - param_2[5]) * fVar25 - (param_1[2] - param_2[6]) * fVar24) * fVar22 +
           ((param_1[2] - param_2[6]) * fVar20 - fVar25 * (*param_1 - param_2[4])) * fVar21 +
           (fVar24 * (*param_1 - param_2[4]) - (param_1[1] - param_2[5]) * fVar20) * fVar23;
  *(float *)((int)this + 0x160) = fVar20;
  fVar7 = ((fVar9 - fVar10) * fVar28 - (fVar11 - fVar12) * fVar27) * fVar22 +
          ((fVar11 - fVar12) * fVar26 - fVar28 * (fVar7 - fVar8)) * fVar21 +
          (fVar27 * (fVar7 - fVar8) - (fVar9 - fVar10) * fVar26) * fVar23;
  fVar1 = ((fVar15 - fVar16) * (fVar5 - fVar6) - (fVar17 - fVar18) * (fVar3 - fVar4)) * fVar22 +
          ((fVar17 - fVar18) * (fVar1 - fVar2) - (fVar5 - fVar6) * (fVar13 - fVar14)) * fVar21 +
          ((fVar3 - fVar4) * (fVar13 - fVar14) - (fVar15 - fVar16) * (fVar1 - fVar2)) * fVar23;
  *(float *)((int)this + 0x164) = fVar7;
  *(undefined4 *)((int)this + 0x16c) = 0;
  *(float *)((int)this + 0x168) = fVar1;
  bVar29 = (fVar1 < 0.0) << 1 | (fVar7 < 0.0) << 2 | (fVar20 < 0.0) * -8 & 0xeU;
  if (param_3 != 0) {
    *(float *)((int)this + 0x120) = fVar22;
    *(float *)((int)this + 0x124) = fVar21;
    *(float *)((int)this + 0x128) = fVar23;
    *(undefined4 *)((int)this + 300) = 0;
    if ((bVar29 == 0xe) &&
       (fVar22 * (*(float *)((int)this + 0x20) - *(float *)((int)this + 0xa0)) +
        (*(float *)((int)this + 0x24) - *(float *)((int)this + 0xa4)) * fVar21 +
        fVar23 * (*(float *)((int)this + 0x28) - *(float *)((int)this + 0xa8)) < 0.0)) {
      *(undefined4 *)((int)this + 300) = 0;
      *(float *)((int)this + 0x120) = -fVar22;
      *(float *)((int)this + 0x124) = -fVar21;
      *(float *)((int)this + 0x128) = -fVar23;
      fVar1 = *param_2;
      fVar2 = param_2[1];
      fVar3 = param_2[2];
      fVar4 = param_2[3];
      *param_2 = param_2[4];
      param_2[1] = param_2[5];
      param_2[2] = param_2[6];
      param_2[3] = param_2[7];
      param_2[4] = fVar1;
      param_2[5] = fVar2;
      param_2[6] = fVar3;
      param_2[7] = fVar4;
      fVar1 = param_2[0x10];
      fVar2 = param_2[0x11];
      fVar3 = param_2[0x12];
      fVar4 = param_2[0x13];
      param_2[0x10] = param_2[0x14];
      param_2[0x11] = param_2[0x15];
      param_2[0x12] = param_2[0x16];
      param_2[0x13] = param_2[0x17];
      param_2[0x14] = fVar1;
      param_2[0x15] = fVar2;
      param_2[0x16] = fVar3;
      param_2[0x17] = fVar4;
      uVar19 = *(undefined4 *)((int)this + 0x160);
      *(undefined4 *)((int)this + 0x160) = *(undefined4 *)((int)this + 0x164);
      *(undefined4 *)((int)this + 0x164) = uVar19;
      *(undefined4 *)((int)this + 0x14) = 1;
    }
  }
  return bVar29;
}

// hkGsk_exitAndExportCacheImpl @ 0x0110cd00 (SporeApp(V2).c:2079076)
void hkGsk_exitAndExportCacheImpl(void *this, ushort *param_1)
{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  char cVar5;
  ushort uVar6;
  
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)this;
  *(undefined1 *)((int)param_1 + 9) = *(undefined1 *)((int)this + 4);
  uVar1 = *(ushort *)((int)this + 0x2c);
  if (1 < *(int *)this) {
    uVar3 = *(ushort *)((int)this + 0x3c);
    cVar5 = uVar1 < uVar3;
    uVar2 = uVar1;
    if ((bool)cVar5) {
      uVar2 = uVar3;
      uVar3 = uVar1;
    }
    uVar1 = uVar2;
    if (2 < *(int *)this) {
      uVar4 = *(ushort *)((int)this + 0x4c);
      uVar6 = uVar4;
      if (uVar2 < uVar4) {
        cVar5 = cVar5 + '\x01';
        uVar6 = uVar2;
        uVar1 = uVar4;
      }
      uVar2 = uVar3;
      if (cVar5 == '\x01') {
        uVar2 = uVar6;
        uVar6 = uVar3;
      }
      uVar3 = uVar2;
      param_1[2] = uVar6;
    }
    param_1[1] = uVar3;
  }
  *param_1 = uVar1;
  uVar1 = *(ushort *)((int)this + 0xec);
  if (1 < *(int *)((int)this + 4)) {
    uVar3 = *(ushort *)((int)this + 0xfc);
    uVar2 = uVar1;
    uVar4 = uVar3;
    if (uVar1 < uVar3) {
      uVar2 = uVar3;
      uVar4 = uVar1;
    }
    cVar5 = uVar1 < uVar3;
    if (2 < *(int *)((int)this + 4)) {
      uVar1 = *(ushort *)((int)this + 0x10c);
      uVar3 = uVar1;
      if (uVar2 < uVar1) {
        cVar5 = cVar5 + '\x01';
        uVar3 = uVar2;
        uVar2 = uVar1;
      }
      uVar1 = uVar4;
      if (cVar5 == '\x01') {
        uVar1 = uVar3;
        uVar3 = uVar4;
      }
      uVar4 = uVar1;
      param_1[*(int *)this + 2] = uVar3;
    }
    param_1[*(int *)this + 1] = uVar4;
    param_1[*(int *)this] = uVar2;
    return;
  }
  param_1[*(int *)this] = uVar1;
  return;
}

// hkGsk_convertFeatureToClosestDistance @ 0x0110cde0 (SporeApp(V2).c:2079153)
void hkGsk_convertFeatureToClosestDistance(void *this, float *param_1, float *param_2)
{
  float fVar1;
  
  param_2[8] = param_1[3];
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  param_2[3] = param_1[3];
  if (*(int *)this == 1) {
    param_2[4] = *(float *)((int)this + 0x20);
    param_2[5] = *(float *)((int)this + 0x24);
    param_2[6] = *(float *)((int)this + 0x28);
    param_2[7] = *(float *)((int)this + 0x2c);
    param_2[9] = 1.0;
    return;
  }
  if (*(int *)((int)this + 4) == 1) {
    fVar1 = param_1[3];
    param_2[4] = *(float *)((int)this + 0xa0);
    param_2[5] = *(float *)((int)this + 0xa4);
    param_2[6] = *(float *)((int)this + 0xa8);
    param_2[7] = *(float *)((int)this + 0xac);
    param_2[4] = fVar1 * *param_2 + param_2[4];
    param_2[5] = fVar1 * param_2[1] + param_2[5];
    param_2[6] = fVar1 * param_2[2] + param_2[6];
    param_2[7] = fVar1 * param_2[3] + param_2[7];
    param_2[9] = 0.0;
    return;
  }
  param_2[4] = *(float *)((int)this + 0x130);
  param_2[5] = *(float *)((int)this + 0x134);
  param_2[6] = *(float *)((int)this + 0x138);
  param_2[7] = *(float *)((int)this + 0x13c);
  param_2[9] = 0.5;
  return;
}

// FUN_0110cec0 @ 0x0110cec0 (SporeApp(V2).c:2079194) [frame, regvars]
void FUN_0110cec0(int *param_1)
{
  GHIDRA_FRAME(0x80);
  char cVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FARR(float, [8], 0x40)
#define local_20 GHIDRA_FVAR(float, 0x20)
  
  if ((param_1[1] == 3) && (iVar8 = 0, 0 < *param_1)) {
    pfVar9 = (float *)(param_1 + 8);
    do {
      bVar4 = FUN_0110c330(param_1,pfVar9,(float *)(param_1 + 0x28),0);
      if (CONCAT31(extraout_var,bVar4) == 0xe) {
        iVar8 = iVar8 + 2;
        param_1[8] = param_1[iVar8 * 4];
        param_1[9] = param_1[iVar8 * 4 + 1];
        param_1[10] = param_1[iVar8 * 4 + 2];
        param_1[0xb] = param_1[iVar8 * 4 + 3];
        *param_1 = 1;
        return;
      }
      iVar8 = iVar8 + 1;
      pfVar9 = pfVar9 + 4;
    } while (iVar8 < *param_1);
  }
  if ((*param_1 == 3) && (iVar8 = 0, 0 < param_1[1])) {
    pfVar9 = (float *)(param_1 + 0x28);
    do {
      bVar4 = FUN_0110c330(param_1,pfVar9,(float *)(param_1 + 8),0);
      if (CONCAT31(extraout_var_00,bVar4) == 0xe) {
        iVar7 = iVar8 + 0xe;
        param_1[0x38] = param_1[iVar7 * 4];
        param_1[0x39] = param_1[iVar7 * 4 + 1];
        param_1[0x3a] = param_1[iVar7 * 4 + 2];
        param_1[0x3b] = param_1[iVar7 * 4 + 3];
        iVar8 = iVar8 + 10;
        param_1[0x28] = param_1[iVar8 * 4];
        param_1[0x29] = param_1[iVar8 * 4 + 1];
        param_1[0x2a] = param_1[iVar8 * 4 + 2];
        param_1[0x2b] = param_1[iVar8 * 4 + 3];
        param_1[1] = 1;
        return;
      }
      iVar8 = iVar8 + 1;
      pfVar9 = pfVar9 + 4;
    } while (iVar8 < param_1[1]);
  }
  local_74 = 3.40282e+38;
  local_6c = 0;
  iVar2 = (uint)(*param_1 == 3) * 2;
  iVar8 = iVar2 + 1;
  iVar3 = (uint)(param_1[1] == 3) * 2;
  iVar7 = iVar3 + 1;
  local_68 = 0;
  local_78 = 0;
  if (iVar2 != -1) {
    pfVar9 = (float *)(param_1 + 8);
    do {
      local_7c = 0;
      if (iVar3 != -1) {
        pfVar10 = (float *)(param_1 + 0x2a);
        do {
          pfVar5 = (float *)(param_1 + ((char)(&DAT_014a5e62)[local_78] + 2) * 4);
          local_50 = *pfVar5 - *pfVar9;
          local_4c = pfVar5[1] - pfVar9[1];
          local_48 = pfVar5[2] - pfVar9[2];
          local_44 = pfVar5[3] - pfVar9[3];
          pfVar5 = (float *)(param_1 + ((char)(&DAT_014a5e62)[local_7c] + 10) * 4);
          local_60 = *pfVar5 - pfVar10[-2];
          local_5c = pfVar5[1] - pfVar10[-1];
          local_58 = pfVar5[2] - *pfVar10;
          local_54 = pfVar5[3] - pfVar10[1];
          FUN_01105940(pfVar9,&local_50,pfVar10 + -2,&local_60,local_40);
          if (local_20 < local_74) {
            local_74 = local_20;
            local_6c = local_78;
            local_68 = local_7c;
          }
          local_7c = local_7c + 1;
          pfVar10 = pfVar10 + 4;
        } while (local_7c < iVar7);
      }
      local_78 = local_78 + 1;
      pfVar9 = pfVar9 + 4;
    } while (local_78 < iVar8);
  }
  if (iVar8 == 3) {
    iVar8 = *param_1;
    *param_1 = iVar8 + -1;
    iVar8 = iVar8 + 1;
    piVar6 = param_1 + ((char)(&DAT_014a5e60)[local_6c] + 2) * 4;
    *piVar6 = param_1[iVar8 * 4];
    piVar6[1] = param_1[iVar8 * 4 + 1];
    piVar6[2] = param_1[iVar8 * 4 + 2];
    piVar6[3] = param_1[iVar8 * 4 + 3];
  }
  if (iVar7 == 3) {
    iVar7 = param_1[1];
    param_1[1] = iVar7 + -1;
    cVar1 = (&DAT_014a5e60)[local_68];
    iVar7 = iVar7 + 0xd;
    iVar8 = cVar1 + 0xe;
    param_1[iVar8 * 4] = param_1[iVar7 * 4];
    param_1[iVar8 * 4 + 1] = param_1[iVar7 * 4 + 1];
    param_1[iVar8 * 4 + 2] = param_1[iVar7 * 4 + 2];
    param_1[iVar8 * 4 + 3] = param_1[iVar7 * 4 + 3];
    iVar8 = param_1[1] + 10;
    piVar6 = param_1 + (cVar1 + 10) * 4;
    *piVar6 = param_1[iVar8 * 4];
    piVar6[1] = param_1[iVar8 * 4 + 1];
    piVar6[2] = param_1[iVar8 * 4 + 2];
    piVar6[3] = param_1[iVar8 * 4 + 3];
  }
  return;
}
#undef local_7c
#undef local_78
#undef local_74
#undef local_6c
#undef local_68
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_20

// FUN_0110d990 @ 0x0110d990 (SporeApp(V2).c:2079619) [frame]
uint FUN_0110d990(float *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x90);
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  bool bVar6;
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
  
  local_20 = param_2[4] - *param_2;
  local_1c = param_2[5] - param_2[1];
  local_18 = param_2[6] - param_2[2];
  local_60 = param_2[0xc] - *param_2;
  local_5c = param_2[0xd] - param_2[1];
  local_7c = param_2[0xd] - param_2[9];
  local_50 = (param_2[0xe] - param_2[6]) * (param_2[9] - param_2[5]) -
             (param_2[0xd] - param_2[5]) * (param_2[10] - param_2[6]);
  local_4c = (param_2[10] - param_2[6]) * (param_2[0xc] - param_2[4]) -
             (param_2[0xe] - param_2[6]) * (param_2[8] - param_2[4]);
  fVar1 = (param_2[0xd] - param_2[5]) * (param_2[8] - param_2[4]) -
          (param_2[9] - param_2[5]) * (param_2[0xc] - param_2[4]);
  local_40 = (param_2[0xe] - param_2[10]) * (param_2[1] - param_2[9]) -
             local_7c * (param_2[2] - param_2[10]);
  local_3c = (param_2[2] - param_2[10]) * (param_2[0xc] - param_2[8]) -
             (param_2[0xe] - param_2[10]) * (*param_2 - param_2[8]);
  local_38 = local_7c * (*param_2 - param_2[8]) -
             (param_2[1] - param_2[9]) * (param_2[0xc] - param_2[8]);
  local_30 = (param_2[0xe] - param_2[2]) * local_1c - local_5c * local_18;
  local_2c = local_18 * local_60 - (param_2[0xe] - param_2[2]) * local_20;
  local_28 = local_5c * local_20 - local_1c * local_60;
  fVar4 = (*param_1 - param_2[0xc]) * param_3;
  fVar2 = (param_1[1] - param_2[0xd]) * param_3;
  fVar3 = (param_1[2] - param_2[0xe]) * param_3;
  local_90 = local_50 * fVar4 + local_4c * fVar2 + fVar1 * fVar3;
  local_8c = local_40 * fVar4 + local_3c * fVar2 + local_38 * fVar3;
  local_88 = local_30 * fVar4 + local_2c * fVar2 + local_28 * fVar3;
  local_58 = ABS(local_88);
  local_80 = fVar1 * fVar1 + local_4c * local_4c + local_50 * local_50;
  if (local_80 == 0.0) {
    local_80 = 3.40282e+38;
  }
  else {
    local_80 = (ABS(local_90) * local_90) / local_80;
  }
  fVar1 = local_40 * local_40 + local_38 * local_38 + local_3c * local_3c;
  if (fVar1 == 0.0) {
    fVar1 = 3.40282e+38;
  }
  else {
    fVar1 = (ABS(local_8c) * local_8c) / fVar1;
  }
  local_78 = local_28 * local_28 + local_2c * local_2c + local_30 * local_30;
  if (local_78 == 0.0) {
    local_78 = 3.40282e+38;
  }
  else {
    local_78 = (local_58 * local_88) / local_78;
  }
  bVar6 = local_80 <= fVar1;
  fVar2 = fVar1;
  if (!bVar6) {
    local_64 = local_80;
    fVar2 = local_80;
    local_80 = fVar1;
  }
  uVar5 = (uint)bVar6;
  if (fVar2 <= local_78) {
    uVar5 = 2;
    fVar1 = fVar2;
  }
  else {
    bVar6 = local_78 < local_80;
    fVar1 = local_78;
    local_78 = fVar2;
    local_64 = fVar2;
    if (bVar6) {
      fVar1 = local_80;
    }
  }
  if (local_78 < 1.0000001e-06) {
    return 0xffffffff;
  }
  if (fVar1 * 1.1 < local_78) {
    return uVar5;
  }
  local_84 = 0;
  uVar5 = FUN_0110c160(param_1,(int)param_2,param_1,&local_90);
  return uVar5;
}
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18

// FUN_0110dd70 @ 0x0110dd70 (SporeApp(V2).c:2079734) [frame]
void FUN_0110dd70(void *this, void *param_1, int *param_2, float *param_3)
{
  GHIDRA_FRAME(0xe8);
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
#define local_e4 GHIDRA_FVAR(int, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_50 GHIDRA_FARR(float, [19], 0x50)
  
  iVar5 = *(int *)((int)this + 4);
  iVar10 = 4;
  local_e4 = 4;
  if (iVar5 < 3) {
    if (*(int *)this < 3) {
      iVar10 = 1;
      local_e4 = 1;
    }
    else {
      if (*(int *)this < 4) {
        if (iVar5 < 2) {
          iVar10 = 3;
          local_e4 = 3;
        }
        else {
          *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x20);
          *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x24);
          *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x28);
          *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x2c);
          *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + 0xf0);
          *(undefined4 *)((int)this + 0x114) = *(undefined4 *)((int)this + 0xf4);
          *(undefined4 *)((int)this + 0x118) = *(undefined4 *)((int)this + 0xf8);
          *(undefined4 *)((int)this + 0x11c) = *(undefined4 *)((int)this + 0xfc);
          *(undefined4 *)((int)this + 0xd0) = *(undefined4 *)((int)this + 0xb0);
          *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)((int)this + 0xb4);
          *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)((int)this + 0xb8);
          *(undefined4 *)((int)this + 0xdc) = *(undefined4 *)((int)this + 0xbc);
        }
      }
      else {
        *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + 0xe0);
        *(undefined4 *)((int)this + 0x114) = *(undefined4 *)((int)this + 0xe4);
        *(undefined4 *)((int)this + 0x118) = *(undefined4 *)((int)this + 0xe8);
        *(undefined4 *)((int)this + 0x11c) = *(undefined4 *)((int)this + 0xec);
        *(undefined4 *)((int)this + 0xd0) = *(undefined4 *)((int)this + 0xa0);
        *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)((int)this + 0xa4);
        *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)((int)this + 0xa8);
        *(undefined4 *)((int)this + 0xdc) = *(undefined4 *)((int)this + 0xac);
      }
      *(undefined4 *)((int)this + 0xf0) = *(undefined4 *)((int)this + 0xe0);
      *(undefined4 *)((int)this + 0xf4) = *(undefined4 *)((int)this + 0xe4);
      *(undefined4 *)((int)this + 0xf8) = *(undefined4 *)((int)this + 0xe8);
      *(undefined4 *)((int)this + 0xfc) = *(undefined4 *)((int)this + 0xec);
      *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)((int)this + 0xa0);
      *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)((int)this + 0xa4);
      *(undefined4 *)((int)this + 0xb8) = *(undefined4 *)((int)this + 0xa8);
      *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)((int)this + 0xac);
      *(undefined4 *)((int)this + 0x100) = *(undefined4 *)((int)this + 0xe0);
      *(undefined4 *)((int)this + 0x104) = *(undefined4 *)((int)this + 0xe4);
      *(undefined4 *)((int)this + 0x108) = *(undefined4 *)((int)this + 0xe8);
      *(undefined4 *)((int)this + 0x10c) = *(undefined4 *)((int)this + 0xec);
      *(undefined4 *)((int)this + 0xc0) = *(undefined4 *)((int)this + 0xa0);
      *(undefined4 *)((int)this + 0xc4) = *(undefined4 *)((int)this + 0xa4);
      *(undefined4 *)((int)this + 200) = *(undefined4 *)((int)this + 0xa8);
      *(undefined4 *)((int)this + 0xcc) = *(undefined4 *)((int)this + 0xac);
    }
  }
  else {
    if (iVar5 < 4) {
      if (*(int *)this < 2) {
        iVar10 = 3;
        local_e4 = 3;
      }
      else {
        *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x30);
        *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x34);
        *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x3c);
        *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + 0xe0);
        *(undefined4 *)((int)this + 0x114) = *(undefined4 *)((int)this + 0xe4);
        *(undefined4 *)((int)this + 0x118) = *(undefined4 *)((int)this + 0xe8);
        *(undefined4 *)((int)this + 0x11c) = *(undefined4 *)((int)this + 0xec);
        *(undefined4 *)((int)this + 0xd0) = *(undefined4 *)((int)this + 0xa0);
        *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)((int)this + 0xa4);
        *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)((int)this + 0xa8);
        *(undefined4 *)((int)this + 0xdc) = *(undefined4 *)((int)this + 0xac);
      }
    }
    else {
      *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x20);
      *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x24);
      *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x28);
      *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x2c);
    }
    *(undefined4 *)((int)this + 0x30) = *(undefined4 *)((int)this + 0x20);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x24);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x28);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x2c);
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x20);
    *(undefined4 *)((int)this + 0x44) = *(undefined4 *)((int)this + 0x24);
    *(undefined4 *)((int)this + 0x48) = *(undefined4 *)((int)this + 0x28);
    *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x2c);
  }
  if (iVar10 != 0) {
    pfVar6 = (float *)((int)this + 0xa4);
    pfVar7 = local_50 + 2;
    do {
      iVar10 = iVar10 + -1;
      pfVar7[-2] = pfVar6[-0x21] - pfVar6[-1];
      pfVar7[-1] = pfVar6[-0x20] - *pfVar6;
      *pfVar7 = pfVar6[-0x1f] - pfVar6[1];
      pfVar7[1] = pfVar6[-0x1e] - pfVar6[2];
      pfVar6 = pfVar6 + 4;
      pfVar7 = pfVar7 + 4;
    } while (iVar10 != 0);
  }
  FUN_01121e10(param_1,param_2,param_3,0.0001,(float *)((int)this + 0x20),
               (undefined4 *)((int)this + 0xe0),local_50,&local_e4,&local_80);
  if (local_e4 == 1) {
    *(undefined4 *)((int)this + 4) = 1;
    *(undefined4 *)this = 1;
  }
  else {
    uVar4 = *(uint *)((int)this + 0x4c) & 0xc0ffffff;
    uVar8 = *(uint *)((int)this + 0x3c) & 0xc0ffffff;
    *(undefined4 *)((int)this + 4) = 3;
    *(undefined4 *)this = 3;
    if ((uVar8 == uVar4) || ((*(uint *)((int)this + 0x2c) & 0xc0ffffff) == uVar4)) {
      *(undefined4 *)this = 2;
    }
    if ((*(uint *)((int)this + 0x2c) & 0xc0ffffff) == uVar8) {
      iVar5 = *(int *)this;
      *(int *)this = iVar5 + -1;
      iVar5 = (iVar5 + 1) * 0x10;
      *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(iVar5 + (int)this);
      *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + iVar5 + 4);
      *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + iVar5 + 8);
      *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + iVar5 + 0xc);
    }
    uVar4 = *(uint *)((int)this + 0x10c) & 0xc0ffffff;
    uVar8 = *(uint *)((int)this + 0xfc) & 0xc0ffffff;
    if ((uVar8 == uVar4) || ((*(uint *)((int)this + 0xec) & 0xc0ffffff) == uVar4)) {
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
    }
    iVar5 = *(int *)((int)this + 4);
    if ((1 < iVar5) && ((*(uint *)((int)this + 0xec) & 0xc0ffffff) == uVar8)) {
      *(int *)((int)this + 4) = iVar5 + -1;
      iVar5 = (iVar5 + 0xd) * 0x10;
      *(undefined4 *)((int)this + 0xe0) = *(undefined4 *)(iVar5 + (int)this);
      *(undefined4 *)((int)this + 0xe4) = *(undefined4 *)((int)this + iVar5 + 4);
      *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)((int)this + iVar5 + 8);
      *(undefined4 *)((int)this + 0xec) = *(undefined4 *)((int)this + iVar5 + 0xc);
    }
    local_e0 = *param_3;
    local_dc = param_3[1];
    iVar10 = *(int *)((int)this + 4);
    local_d8 = param_3[2];
    local_d0 = param_3[4];
    local_cc = param_3[5];
    local_c8 = param_3[6];
    local_c0 = param_3[8];
    local_bc = param_3[9];
    local_b8 = param_3[10];
    local_b0 = param_3[0xc];
    local_ac = param_3[0xd];
    local_a8 = param_3[0xe];
    iVar5 = 0;
    if (3 < iVar10) {
      iVar9 = (iVar10 - 4U >> 2) + 1;
      iVar5 = iVar9 * 4;
      pfVar6 = (float *)((int)this + 0xe8);
      do {
        fVar1 = pfVar6[-2];
        fVar2 = pfVar6[-1];
        fVar3 = *pfVar6;
        pfVar6[-0x12] = fVar3 * local_c0 + fVar2 * local_d0 + local_e0 * fVar1 + local_b0;
        pfVar6[-0x11] = fVar3 * local_bc + fVar2 * local_cc + local_dc * fVar1 + local_ac;
        pfVar6[-0x10] = fVar3 * local_b8 + fVar2 * local_c8 + local_d8 * fVar1 + local_a8;
        pfVar6[-0xf] = 0.0;
        fVar1 = pfVar6[2];
        fVar2 = pfVar6[3];
        fVar3 = pfVar6[4];
        pfVar6[-0xe] = fVar3 * local_c0 + fVar2 * local_d0 + local_e0 * fVar1 + local_b0;
        pfVar6[-0xd] = fVar3 * local_bc + fVar2 * local_cc + local_dc * fVar1 + local_ac;
        pfVar6[-0xc] = fVar3 * local_b8 + fVar2 * local_c8 + local_d8 * fVar1 + local_a8;
        pfVar6[-0xb] = 0.0;
        fVar1 = pfVar6[6];
        fVar2 = pfVar6[7];
        fVar3 = pfVar6[8];
        pfVar6[-10] = fVar3 * local_c0 + fVar2 * local_d0 + local_e0 * fVar1 + local_b0;
        iVar9 = iVar9 + -1;
        pfVar6[-9] = fVar3 * local_bc + fVar2 * local_cc + local_dc * fVar1 + local_ac;
        pfVar6[-8] = fVar3 * local_b8 + fVar2 * local_c8 + local_d8 * fVar1 + local_a8;
        pfVar6[-7] = 0.0;
        fVar1 = pfVar6[10];
        fVar2 = pfVar6[0xb];
        fVar3 = pfVar6[0xc];
        pfVar6[-6] = fVar3 * local_c0 + fVar2 * local_d0 + local_e0 * fVar1 + local_b0;
        pfVar6[-5] = fVar3 * local_bc + fVar2 * local_cc + local_dc * fVar1 + local_ac;
        pfVar6[-4] = fVar3 * local_b8 + fVar2 * local_c8 + local_d8 * fVar1 + local_a8;
        pfVar6[-3] = 0.0;
        pfVar6 = pfVar6 + 0x10;
      } while (iVar9 != 0);
    }
    if (iVar5 < iVar10) {
      iVar10 = iVar10 - iVar5;
      pfVar6 = (float *)(iVar5 * 0x10 + 0xe8 + (int)this);
      do {
        fVar1 = pfVar6[-2];
        iVar10 = iVar10 + -1;
        fVar2 = pfVar6[-1];
        fVar3 = *pfVar6;
        pfVar6[-0x12] = fVar3 * local_c0 + fVar2 * local_d0 + local_e0 * fVar1 + local_b0;
        pfVar6[-0x11] = fVar3 * local_bc + fVar2 * local_cc + local_dc * fVar1 + local_ac;
        pfVar6[-0x10] = fVar3 * local_b8 + fVar2 * local_c8 + local_d8 * fVar1 + local_a8;
        pfVar6[-0xf] = 0.0;
        pfVar6 = pfVar6 + 4;
      } while (iVar10 != 0);
    }
    if (4 < *(int *)this + *(int *)((int)this + 4)) {
      FUN_0110cec0(this);
    }
    if ((*(int *)this == 2) && (*(int *)((int)this + 4) == 2)) {
      local_a0 = *(float *)((int)this + 0x30) - *(float *)((int)this + 0x20);
      local_9c = *(float *)((int)this + 0x34) - *(float *)((int)this + 0x24);
      local_98 = *(float *)((int)this + 0x38) - *(float *)((int)this + 0x28);
      local_94 = *(float *)((int)this + 0x3c) - *(float *)((int)this + 0x2c);
      local_90 = *(float *)((int)this + 0xb0) - *(float *)((int)this + 0xa0);
      local_8c = *(float *)((int)this + 0xb4) - *(float *)((int)this + 0xa4);
      local_88 = *(float *)((int)this + 0xb8) - *(float *)((int)this + 0xa8);
      local_84 = *(float *)((int)this + 0xbc) - *(float *)((int)this + 0xac);
      FUN_01105940((float *)((int)this + 0x20),&local_a0,(float *)((int)this + 0xa0),&local_90,
                   (float *)((int)this + 0x130));
    }
  }
  *(float *)((int)this + 0x120) = local_80;
  *(undefined4 *)((int)this + 0x124) = local_7c;
  *(undefined4 *)((int)this + 0x128) = local_78;
  *(undefined4 *)((int)this + 300) = local_74;
  *(undefined4 *)((int)this + 0x14) = 1;
  return;
}
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_50

// FUN_0110e510 @ 0x0110e510
/* GHIDRA-STUB: body failed to compile as C: expected ')' before '::' token @@ switch((&switchD_0110e827::switchdataD_0110f9d0) */
undefined4 FUN_0110e510_ghidra(void *this, int *param_1, int *param_2, float *param_3, int *param_4)
{
  ghidra_unimplemented("FUN_0110e510_ghidra");
  return (undefined4)0;
}
#if 0
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  byte bVar21;
  float *pfVar22;
  uint uVar23;
  undefined3 extraout_var;
  undefined4 *puVar24;
  undefined3 extraout_var_00;
  int iVar25;
  float *pfVar26;
  undefined4 *puVar27;
  float *pfVar28;
  int iVar29;
  float *pfVar30;
  int iVar31;
  int *piVar32;
  int *piVar33;
  undefined4 uVar34;
  int local_140;
  float local_134;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  undefined4 uStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_28;
  float local_18;
  
  fVar6 = *param_3;
  fVar7 = param_3[1];
  fVar8 = param_3[2];
  iVar29 = *(int *)((int)this + 4);
  fVar9 = param_3[4];
  fVar10 = param_3[5];
  fVar11 = param_3[6];
  fVar12 = param_3[8];
  fVar13 = param_3[9];
  fVar14 = param_3[10];
  fVar15 = param_3[0xc];
  fVar16 = param_3[0xd];
  fVar17 = param_3[0xe];
  iVar31 = 0;
  if (3 < iVar29) {
    iVar25 = (iVar29 - 4U >> 2) + 1;
    iVar31 = iVar25 * 4;
    pfVar22 = (float *)((int)this + 0xe8);
    do {
      fVar2 = pfVar22[-2];
      fVar3 = pfVar22[-1];
      fVar4 = *pfVar22;
      pfVar22[-0x12] = fVar6 * fVar2 + fVar9 * fVar3 + fVar12 * fVar4 + fVar15;
      pfVar22[-0x11] = fVar7 * fVar2 + fVar10 * fVar3 + fVar13 * fVar4 + fVar16;
      pfVar22[-0x10] = fVar8 * fVar2 + fVar11 * fVar3 + fVar14 * fVar4 + fVar17;
      pfVar22[-0xf] = 0.0;
      fVar2 = pfVar22[2];
      fVar3 = pfVar22[3];
      fVar4 = pfVar22[4];
      pfVar22[-0xe] = fVar6 * fVar2 + fVar9 * fVar3 + fVar12 * fVar4 + fVar15;
      pfVar22[-0xd] = fVar7 * fVar2 + fVar10 * fVar3 + fVar13 * fVar4 + fVar16;
      pfVar22[-0xc] = fVar8 * fVar2 + fVar11 * fVar3 + fVar14 * fVar4 + fVar17;
      pfVar22[-0xb] = 0.0;
      fVar2 = pfVar22[6];
      fVar3 = pfVar22[7];
      fVar4 = pfVar22[8];
      iVar25 = iVar25 + -1;
      pfVar22[-10] = fVar6 * fVar2 + fVar9 * fVar3 + fVar12 * fVar4 + fVar15;
      pfVar22[-9] = fVar7 * fVar2 + fVar10 * fVar3 + fVar13 * fVar4 + fVar16;
      pfVar22[-8] = fVar8 * fVar2 + fVar11 * fVar3 + fVar14 * fVar4 + fVar17;
      pfVar22[-7] = 0.0;
      fVar2 = pfVar22[10];
      fVar3 = pfVar22[0xb];
      fVar4 = pfVar22[0xc];
      pfVar22[-6] = fVar6 * fVar2 + fVar9 * fVar3 + fVar12 * fVar4 + fVar15;
      pfVar22[-5] = fVar7 * fVar2 + fVar10 * fVar3 + fVar13 * fVar4 + fVar16;
      pfVar22[-4] = fVar8 * fVar2 + fVar11 * fVar3 + fVar14 * fVar4 + fVar17;
      pfVar22[-3] = 0.0;
      pfVar22 = pfVar22 + 0x10;
    } while (iVar25 != 0);
  }
  if (iVar31 < iVar29) {
    iVar29 = iVar29 - iVar31;
    pfVar22 = (float *)(iVar31 * 0x10 + 0xe8 + (int)this);
    do {
      fVar2 = pfVar22[-2];
      iVar29 = iVar29 + -1;
      fVar3 = pfVar22[-1];
      fVar4 = *pfVar22;
      pfVar22[-0x12] = fVar6 * fVar2 + fVar9 * fVar3 + fVar12 * fVar4 + fVar15;
      pfVar22[-0x11] = fVar7 * fVar2 + fVar10 * fVar3 + fVar13 * fVar4 + fVar16;
      pfVar22[-0x10] = fVar8 * fVar2 + fVar11 * fVar3 + fVar14 * fVar4 + fVar17;
      pfVar22[-0xf] = 0.0;
      pfVar22 = pfVar22 + 4;
    } while (iVar29 != 0);
  }
  bVar20 = false;
  local_134 = 1e-10;
  pfVar1 = (float *)((int)this + 0xa0);
  pfVar22 = (float *)((int)this + 0x20);
LAB_0110e7e4:
  uVar18 = *(uint *)((int)this + 4);
  local_134 = local_134 + local_134;
  bVar20 = (bool)(bVar20 ^ 1);
  iVar31 = *(int *)this;
  uVar23 = iVar31 << 3 | uVar18;
  *(undefined4 *)((int)this + 0x170) = 0;
  while (uVar23 - 9 < 0x19) {
    switch((&switchD_0110e827::switchdataD_0110f9d0)
           [(&switchD_0110e827::switchdataD_0110f9fc)[uVar23 - 9]]) {
    case (undefined *)0x110e82e:
      uVar34 = 8;
      iVar29 = *(int *)((int)this + 0x174);
      piVar33 = (int *)((int)this + 4);
      pfVar28 = pfVar22;
      pfVar26 = pfVar1;
      piVar32 = this;
      goto LAB_0110e864;
    case (undefined *)0x110e84a:
      uVar34 = 0xfffffff8;
      iVar29 = *(int *)((int)this + 0x174);
      pfVar28 = pfVar1;
      pfVar26 = pfVar22;
      piVar32 = (int *)((int)this + 4);
      piVar33 = this;
LAB_0110e864:
      iVar29 = FUN_0110c720(this,pfVar28,pfVar26,piVar32,piVar33,iVar29 == 2,uVar34);
      if (iVar29 != 1) {
        if (iVar29 == 2) {
switchD_0110e827_caseD_110e879:
          local_60 = *(float *)((int)this + 0x30) - *pfVar22;
          local_5c = *(float *)((int)this + 0x34) - *(float *)((int)this + 0x24);
          local_58 = *(float *)((int)this + 0x38) - *(float *)((int)this + 0x28);
          local_54 = *(float *)((int)this + 0x3c) - *(float *)((int)this + 0x2c);
          local_70 = *(float *)((int)this + 0xb0) - *pfVar1;
          local_6c = *(float *)((int)this + 0xb4) - *(float *)((int)this + 0xa4);
          local_68 = *(float *)((int)this + 0xb8) - *(float *)((int)this + 0xa8);
          local_64 = *(float *)((int)this + 0xbc) - *(float *)((int)this + 0xac);
          uVar23 = FUN_01105940(pfVar22,&local_60,pfVar1,&local_70,(float *)((int)this + 0x130));
          if (uVar23 != 0) {
            if ((uVar23 & 1) == 0) {
              if ((uVar23 & 2) != 0) goto LAB_0110e935;
            }
            else {
              *pfVar22 = *(float *)((int)this + 0x30);
              *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x34);
              *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x38);
              *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x3c);
LAB_0110e935:
              *(undefined4 *)this = 1;
            }
            if ((uVar23 & 4) == 0) {
              if ((uVar23 & 8) != 0) {
                *(undefined4 *)((int)this + 4) = 1;
              }
            }
            else {
              *pfVar1 = *(float *)((int)this + 0xb0);
              *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)((int)this + 0xb4);
              *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)((int)this + 0xb8);
              *(undefined4 *)((int)this + 0xac) = *(undefined4 *)((int)this + 0xbc);
              *(undefined4 *)((int)this + 0xe0) = *(undefined4 *)((int)this + 0xf0);
              *(undefined4 *)((int)this + 0xe4) = *(undefined4 *)((int)this + 0xf4);
              *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)((int)this + 0xf8);
              *(undefined4 *)((int)this + 0xec) = *(undefined4 *)((int)this + 0xfc);
              *(undefined4 *)((int)this + 4) = 1;
            }
            goto LAB_0110eda7;
          }
          *(undefined4 *)((int)this + 300) = 0;
          *(float *)((int)this + 0x120) = local_68 * local_5c - local_6c * local_58;
          *(float *)((int)this + 0x124) = local_70 * local_58 - local_60 * local_68;
          *(float *)((int)this + 0x128) = local_60 * local_6c - local_70 * local_5c;
          if (0.0 <= (*pfVar22 - *pfVar1) * *(float *)((int)this + 0x120) +
                     (*(float *)((int)this + 0x24) - *(float *)((int)this + 0xa4)) *
                     *(float *)((int)this + 0x124) +
                     (*(float *)((int)this + 0x28) - *(float *)((int)this + 0xa8)) *
                     *(float *)((int)this + 0x128)) goto LAB_0110f512;
          *(float *)((int)this + 0x120) = -*(float *)((int)this + 0x120);
          *(float *)((int)this + 0x124) = -*(float *)((int)this + 0x124);
          *(float *)((int)this + 0x128) = -*(float *)((int)this + 0x128);
          fVar6 = -*(float *)((int)this + 300);
          goto LAB_0110f50c;
        }
        goto LAB_0110f512;
      }
      goto switchD_0110e827_caseD_110edbd;
    case (undefined *)0x110e879:
      goto switchD_0110e827_caseD_110e879;
    case (undefined *)0x110e9b2:
      uVar23 = FUN_0110d990(pfVar22,pfVar1,1.0);
      if ((int)uVar23 < 0) goto switchD_0110e827_caseD_110edbd;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
      iVar29 = (uVar23 + 10) * 0x10;
      *(undefined4 *)(iVar29 + (int)this) = *(undefined4 *)((int)this + 0xd0);
      *(undefined4 *)((int)this + iVar29 + 4) = *(undefined4 *)((int)this + 0xd4);
      *(undefined4 *)((int)this + iVar29 + 8) = *(undefined4 *)((int)this + 0xd8);
      *(undefined4 *)((int)this + iVar29 + 0xc) = *(undefined4 *)((int)this + 0xdc);
      puVar24 = (undefined4 *)((uVar23 + 0xe) * 0x10 + (int)this);
      *puVar24 = *(undefined4 *)((int)this + 0x110);
      puVar24[1] = *(undefined4 *)((int)this + 0x114);
      puVar24[2] = *(undefined4 *)((int)this + 0x118);
      puVar24[3] = *(undefined4 *)((int)this + 0x11c);
    case (undefined *)0x110ea25:
      bVar21 = FUN_0110c330(this,pfVar22,pfVar1,8);
      if (CONCAT31(extraout_var,bVar21) == 0xe) {
LAB_0110f512:
        *(undefined4 *)((int)this + 0x174) = *(undefined4 *)((int)this + 4);
        bVar19 = false;
        goto LAB_0110edc5;
      }
      iVar29 = (int)(char)(&DAT_014a5e50)[CONCAT31(extraout_var,bVar21)];
      if (iVar29 < 0) {
        iVar29 = iVar29 + 8;
        if (3 < iVar29) {
          iVar29 = 1;
        }
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
        iVar25 = (iVar29 + 10) * 0x10;
        *(undefined4 *)(iVar25 + (int)this) = *(undefined4 *)((int)this + 0xc0);
        *(undefined4 *)((int)this + iVar25 + 4) = *(undefined4 *)((int)this + 0xc4);
        *(undefined4 *)((int)this + iVar25 + 8) = *(undefined4 *)((int)this + 200);
        *(undefined4 *)((int)this + iVar25 + 0xc) = *(undefined4 *)((int)this + 0xcc);
        puVar24 = (undefined4 *)((iVar29 + 0xe) * 0x10 + (int)this);
        *puVar24 = *(undefined4 *)((int)this + 0x100);
        puVar24[1] = *(undefined4 *)((int)this + 0x104);
        puVar24[2] = *(undefined4 *)((int)this + 0x108);
        puVar24[3] = *(undefined4 *)((int)this + 0x10c);
switchD_0110e827_caseD_110f136:
        fVar6 = *(float *)((int)this + 0xb0) - *pfVar1;
        fVar7 = *(float *)((int)this + 0xb4) - *(float *)((int)this + 0xa4);
        local_18 = *(float *)((int)this + 0xb8) - *(float *)((int)this + 0xa8);
        local_80 = *(float *)((int)this + 0xb0) - *pfVar22;
        local_7c = *(float *)((int)this + 0xb4) - *(float *)((int)this + 0x24);
        local_78 = *(float *)((int)this + 0xb8) - *(float *)((int)this + 0x28);
        local_b0 = *pfVar1 - *pfVar22;
        local_ac = *(float *)((int)this + 0xa4) - *(float *)((int)this + 0x24);
        local_a8 = *(float *)((int)this + 0xa8) - *(float *)((int)this + 0x28);
        if (0.0 <= local_80 * fVar6 + local_7c * fVar7 + local_78 * local_18) {
          iVar29 = 0;
        }
        else {
          iVar29 = 8;
        }
        if (0.0 <= local_b0 * fVar6 + local_ac * fVar7 + local_a8 * local_18) {
          iVar25 = 0;
        }
        else {
          iVar25 = 8;
        }
        if (iVar29 == iVar25) {
          if (iVar29 != 0) {
            *pfVar1 = *(float *)((int)this + 0xb0);
            *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)((int)this + 0xb4);
            *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)((int)this + 0xb8);
            *(undefined4 *)((int)this + 0xac) = *(undefined4 *)((int)this + 0xbc);
            *(undefined4 *)((int)this + 0xe0) = *(undefined4 *)((int)this + 0xf0);
            *(undefined4 *)((int)this + 0xe4) = *(undefined4 *)((int)this + 0xf4);
            *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)((int)this + 0xf8);
            *(undefined4 *)((int)this + 0xec) = *(undefined4 *)((int)this + 0xfc);
          }
          *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
switchD_0110e827_caseD_110f4e4:
          *(float *)((int)this + 0x120) = *pfVar22 - *pfVar1;
          *(float *)((int)this + 0x124) =
               *(float *)((int)this + 0x24) - *(float *)((int)this + 0xa4);
          *(float *)((int)this + 0x128) =
               *(float *)((int)this + 0x28) - *(float *)((int)this + 0xa8);
          fVar6 = *(float *)((int)this + 0x2c) - *(float *)((int)this + 0xac);
LAB_0110f50c:
          *(float *)((int)this + 300) = fVar6;
        }
        else {
          *(undefined4 *)((int)this + 300) = 0;
          fVar9 = local_a8 * local_7c - local_ac * local_78;
          fVar8 = local_b0 * local_78 - local_80 * local_a8;
          fVar10 = local_80 * local_ac - local_b0 * local_7c;
          *(float *)((int)this + 0x120) = fVar10 * fVar7 - fVar8 * local_18;
          *(float *)((int)this + 0x124) = fVar9 * local_18 - fVar6 * fVar10;
          *(float *)((int)this + 0x128) = fVar6 * fVar8 - fVar9 * fVar7;
        }
        goto LAB_0110f512;
      }
      iVar25 = (int)(char)(&DAT_014a5e60)[iVar29];
      fVar6 = *pfVar22;
      local_140 = (int)(char)(&DAT_014a5e62)[iVar29];
      pfVar28 = (float *)((iVar29 + 10) * 0x10 + (int)this);
      fVar7 = *pfVar28;
      pfVar26 = (float *)((iVar25 + 10) * 0x10 + (int)this);
      fVar14 = *(float *)((int)this + 0x24) - pfVar28[1];
      fVar15 = *(float *)((int)this + 0x28) - pfVar28[2];
      fVar8 = *pfVar26;
      pfVar30 = (float *)((local_140 + 10) * 0x10 + (int)this);
      fVar9 = *pfVar28;
      fVar10 = pfVar26[1];
      fVar11 = pfVar28[1];
      fVar12 = pfVar26[2];
      fVar13 = pfVar28[2];
      local_50 = *pfVar30 - *pfVar28;
      local_4c = pfVar30[1] - pfVar28[1];
      local_48 = pfVar30[2] - pfVar28[2];
      *(undefined4 *)((int)this + 4) = 2;
      if (0.0 <= (fVar8 - fVar9) * (fVar6 - fVar7) +
                 (fVar10 - fVar11) * fVar14 + (fVar12 - fVar13) * fVar15) {
        *pfVar30 = *(float *)((int)this + 0xc0);
        pfVar30[1] = *(float *)((int)this + 0xc4);
        pfVar30[2] = *(float *)((int)this + 200);
        pfVar30[3] = *(float *)((int)this + 0xcc);
        puVar24 = (undefined4 *)((local_140 + 0xe) * 0x10 + (int)this);
        *puVar24 = *(undefined4 *)((int)this + 0x100);
        puVar24[1] = *(undefined4 *)((int)this + 0x104);
        puVar24[2] = *(undefined4 *)((int)this + 0x108);
        puVar24[3] = *(undefined4 *)((int)this + 0x10c);
      }
      else {
        *pfVar26 = *(float *)((int)this + 0xc0);
        pfVar26[1] = *(float *)((int)this + 0xc4);
        pfVar26[2] = *(float *)((int)this + 200);
        pfVar26[3] = *(float *)((int)this + 0xcc);
        puVar24 = (undefined4 *)((iVar25 + 0xe) * 0x10 + (int)this);
        *puVar24 = *(undefined4 *)((int)this + 0x100);
        puVar24[1] = *(undefined4 *)((int)this + 0x104);
        puVar24[2] = *(undefined4 *)((int)this + 0x108);
        puVar24[3] = *(undefined4 *)((int)this + 0x10c);
        if (local_50 * (fVar6 - fVar7) + local_4c * fVar14 + local_48 * fVar15 < 0.0) {
          iVar29 = *(int *)((int)this + 4);
          if (local_140 == iVar29) {
            local_140 = iVar25;
          }
          *(int *)((int)this + 4) = iVar29 + -1;
          iVar29 = (iVar29 + 9) * 0x10;
          puVar24 = (undefined4 *)((local_140 + 10) * 0x10 + (int)this);
          *puVar24 = *(undefined4 *)(iVar29 + (int)this);
          puVar24[1] = *(undefined4 *)((int)this + iVar29 + 4);
          puVar24[2] = *(undefined4 *)((int)this + iVar29 + 8);
          puVar24[3] = *(undefined4 *)((int)this + iVar29 + 0xc);
          iVar29 = *(int *)((int)this + 4) + 0xe;
          local_140 = local_140 + 0xe;
LAB_0110ed6d:
          puVar24 = (undefined4 *)(iVar29 * 0x10 + (int)this);
          puVar27 = (undefined4 *)(local_140 * 0x10 + (int)this);
          *puVar27 = *puVar24;
          puVar27[1] = puVar24[1];
          puVar27[2] = puVar24[2];
          puVar27[3] = puVar24[3];
        }
      }
LAB_0110eda7:
      uVar23 = *(int *)this << 3 | *(uint *)((int)this + 4);
      break;
    case (undefined *)0x110ec13:
      uVar23 = FUN_0110d990(pfVar1,pfVar22,-1.0);
      if (-1 < (int)uVar23) {
        *(int *)this = *(int *)this + -1;
        puVar24 = (undefined4 *)((uVar23 + 2) * 0x10 + (int)this);
        *puVar24 = *(undefined4 *)((int)this + 0x50);
        puVar24[1] = *(undefined4 *)((int)this + 0x54);
        puVar24[2] = *(undefined4 *)((int)this + 0x58);
        puVar24[3] = *(undefined4 *)((int)this + 0x5c);
switchD_0110e827_caseD_110ec4d:
        bVar21 = FUN_0110c330(this,pfVar1,pfVar22,-8);
        if (CONCAT31(extraout_var_00,bVar21) != 0xe) {
          iVar29 = (int)(char)(&DAT_014a5e50)[CONCAT31(extraout_var_00,bVar21)];
          if (-1 < iVar29) {
            cVar5 = (&DAT_014a5e60)[iVar29];
            fVar6 = *pfVar1;
            local_140 = (int)(char)(&DAT_014a5e62)[iVar29];
            pfVar28 = (float *)((iVar29 + 2) * 0x10 + (int)this);
            fVar7 = *pfVar28;
            pfVar26 = (float *)((cVar5 + 2) * 0x10 + (int)this);
            fVar14 = *(float *)((int)this + 0xa4) - pfVar28[1];
            fVar15 = *(float *)((int)this + 0xa8) - pfVar28[2];
            fVar8 = *pfVar26;
            pfVar30 = (float *)((local_140 + 2) * 0x10 + (int)this);
            fVar9 = *pfVar28;
            fVar10 = pfVar26[1];
            fVar11 = pfVar28[1];
            fVar12 = pfVar26[2];
            fVar13 = pfVar28[2];
            local_40 = *pfVar30 - *pfVar28;
            local_3c = pfVar30[1] - pfVar28[1];
            local_38 = pfVar30[2] - pfVar28[2];
            *(undefined4 *)this = 2;
            if ((fVar8 - fVar9) * (fVar6 - fVar7) +
                (fVar10 - fVar11) * fVar14 + (fVar12 - fVar13) * fVar15 < 0.0) {
              *pfVar26 = *(float *)((int)this + 0x40);
              pfVar26[1] = *(float *)((int)this + 0x44);
              pfVar26[2] = *(float *)((int)this + 0x48);
              pfVar26[3] = *(float *)((int)this + 0x4c);
              if (0.0 <= local_40 * (fVar6 - fVar7) + local_3c * fVar14 + local_38 * fVar15)
              goto LAB_0110eda7;
              iVar29 = *(int *)this;
              if (local_140 == iVar29) {
                local_140 = (int)cVar5;
              }
              *(int *)this = iVar29 + -1;
              iVar29 = iVar29 + 1;
              local_140 = local_140 + 2;
              goto LAB_0110ed6d;
            }
            *pfVar30 = *(float *)((int)this + 0x40);
            pfVar30[1] = *(float *)((int)this + 0x44);
            pfVar30[2] = *(float *)((int)this + 0x48);
            pfVar30[3] = *(float *)((int)this + 0x4c);
            goto LAB_0110eda7;
          }
          iVar29 = iVar29 + 8;
          if (3 < iVar29) {
            iVar29 = 1;
          }
          *(int *)this = *(int *)this + -1;
          puVar24 = (undefined4 *)((iVar29 + 2) * 0x10 + (int)this);
          *puVar24 = *(undefined4 *)((int)this + 0x40);
          puVar24[1] = *(undefined4 *)((int)this + 0x44);
          puVar24[2] = *(undefined4 *)((int)this + 0x48);
          puVar24[3] = *(undefined4 *)((int)this + 0x4c);
switchD_0110e827_caseD_110f324:
          fVar6 = *(float *)((int)this + 0x30) - *pfVar22;
          fVar7 = *(float *)((int)this + 0x34) - *(float *)((int)this + 0x24);
          local_28 = *(float *)((int)this + 0x38) - *(float *)((int)this + 0x28);
          local_a0 = *(float *)((int)this + 0x30) - *pfVar1;
          local_9c = *(float *)((int)this + 0x34) - *(float *)((int)this + 0xa4);
          local_98 = *(float *)((int)this + 0x38) - *(float *)((int)this + 0xa8);
          local_90 = *pfVar22 - *pfVar1;
          local_8c = *(float *)((int)this + 0x24) - *(float *)((int)this + 0xa4);
          local_88 = *(float *)((int)this + 0x28) - *(float *)((int)this + 0xa8);
          if (0.0 <= local_9c * fVar7 + local_98 * local_28 + local_a0 * fVar6) {
            iVar29 = 0;
          }
          else {
            iVar29 = 8;
          }
          if (0.0 <= local_8c * fVar7 + local_88 * local_28 + local_90 * fVar6) {
            iVar25 = 0;
          }
          else {
            iVar25 = 8;
          }
          if (iVar29 != iVar25) {
            *(undefined4 *)((int)this + 300) = 0;
            fVar9 = local_88 * local_9c - local_8c * local_98;
            fVar8 = local_90 * local_98 - local_a0 * local_88;
            fVar10 = local_a0 * local_8c - local_90 * local_9c;
            *(float *)((int)this + 0x120) = fVar8 * local_28 - fVar10 * fVar7;
            *(float *)((int)this + 0x124) = fVar6 * fVar10 - fVar9 * local_28;
            *(float *)((int)this + 0x128) = fVar9 * fVar7 - fVar6 * fVar8;
            goto LAB_0110f512;
          }
          if (iVar29 != 0) {
            *pfVar22 = *(float *)((int)this + 0x30);
            *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x34);
            *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x38);
            *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x3c);
            *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0x70);
            *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x74);
            *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0x78);
            *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x7c);
          }
          *(int *)this = *(int *)this + -1;
          goto switchD_0110e827_caseD_110f4e4;
        }
        goto LAB_0110f512;
      }
      goto switchD_0110e827_caseD_110edbd;
    case (undefined *)0x110ec4d:
      goto switchD_0110e827_caseD_110ec4d;
    case (undefined *)0x110edbd:
      goto switchD_0110e827_caseD_110edbd;
    case (undefined *)0x110f136:
      goto switchD_0110e827_caseD_110f136;
    case (undefined *)0x110f324:
      goto switchD_0110e827_caseD_110f324;
    case (undefined *)0x110f4e4:
      goto switchD_0110e827_caseD_110f4e4;
    }
  }
switchD_0110e827_caseD_110edbd:
  bVar19 = true;
LAB_0110edc5:
  iVar29 = *(int *)this;
  piVar33 = (int *)((int)this + 4);
  *(uint *)((int)this + 0x14) =
       *(uint *)((int)this + 0x14) | (iVar29 - (iVar31 + uVar18)) + *(int *)((int)this + 4);
  fVar6 = *(float *)((int)this + 0x128) * *(float *)((int)this + 0x128) +
          *(float *)((int)this + 0x124) * *(float *)((int)this + 0x124) +
          *(float *)((int)this + 0x120) * *(float *)((int)this + 0x120);
  fVar7 = (*pfVar22 - *pfVar1) * *(float *)((int)this + 0x120) +
          (*(float *)((int)this + 0x24) - *(float *)((int)this + 0xa4)) *
          *(float *)((int)this + 0x124) +
          (*(float *)((int)this + 0x28) - *(float *)((int)this + 0xa8)) *
          *(float *)((int)this + 0x128);
  if (((bVar19) ||
      (fVar8 = fVar6 * local_134, fVar7 = ABS(fVar7) * fVar7, fVar7 < fVar8 != (fVar7 == fVar8))) ||
     (fVar6 < local_134)) {
    if (*(char *)((int)this + 0x10) != '\0') {
      if (4 < *(int *)this + *piVar33) {
        if (*piVar33 < *(int *)this) {
          *(undefined4 *)this = 3;
          *piVar33 = 1;
          return 4;
        }
        *(undefined4 *)this = 1;
        *piVar33 = 3;
      }
      return 4;
    }
    FUN_0110dd70(this,param_1,param_2,param_3);
LAB_0110f89d:
    fVar6 = *pfVar22;
    fVar7 = *pfVar1;
    fVar8 = *(float *)((int)this + 0x24);
    fVar9 = *(float *)((int)this + 0xa4);
    fVar10 = *(float *)((int)this + 0x28);
    fVar11 = *(float *)((int)this + 0xa8);
    fVar12 = *(float *)((int)this + 0x128) * *(float *)((int)this + 0x128) +
             *(float *)((int)this + 0x124) * *(float *)((int)this + 0x124) +
             *(float *)((int)this + 0x120) * *(float *)((int)this + 0x120);
    if (fVar12 == 0.0) {
      fVar12 = 0.0;
    }
    else {
      fVar12 = 1.0 / SQRT(fVar12);
    }
    *(float *)((int)this + 0x120) = fVar12 * *(float *)((int)this + 0x120);
    *(float *)((int)this + 0x124) = fVar12 * *(float *)((int)this + 0x124);
    *(float *)((int)this + 0x128) = fVar12 * *(float *)((int)this + 0x128);
    *(float *)((int)this + 300) = fVar12 * *(float *)((int)this + 300);
    *param_4 = *(int *)((int)this + 0x120);
    param_4[1] = *(int *)((int)this + 0x124);
    param_4[2] = *(int *)((int)this + 0x128);
    param_4[3] = *(int *)((int)this + 300);
    fVar6 = (fVar6 - fVar7) * *(float *)((int)this + 0x120) +
            (fVar8 - fVar9) * *(float *)((int)this + 0x124) +
            (fVar10 - fVar11) * *(float *)((int)this + 0x128);
    param_4[3] = (int)fVar6;
    *(float *)((int)this + 300) = fVar6;
    return 0;
  }
  if (((bVar20) && (iVar29 != *(int *)((int)this + 8))) && (*(int *)((int)this + 0x170) != 8)) {
    local_c0 = -*(float *)((int)this + 0x120);
    local_bc = -*(float *)((int)this + 0x124);
    local_b8 = -*(float *)((int)this + 0x128);
    local_b4 = -*(float *)((int)this + 300);
    (**(code **)(*param_1 + 0x24))(&local_c0,(void *)((iVar29 + 2) * 0x10 + (int)this));
    iVar31 = *(int *)this;
    iVar29 = (iVar31 + 2) * 0x10;
    pfVar28 = (float *)(iVar29 + (int)this);
    fVar6 = (pfVar28[1] - *(float *)((int)this + 0x24)) * local_bc +
            (pfVar28[2] - *(float *)((int)this + 0x28)) * local_b8 +
            (*(float *)(iVar29 + (int)this) - *pfVar22) * local_c0;
    if (fVar8 < ABS(fVar6) * fVar6) {
      if (iVar31 == 2) {
LAB_0110ef93:
        fVar6 = (pfVar28[1] - *(float *)((int)this + 0x34)) * local_bc +
                (pfVar28[2] - *(float *)((int)this + 0x38)) * local_b8 +
                (*pfVar28 - *(float *)((int)this + 0x30)) * local_c0;
        if (ABS(fVar6) * fVar6 < fVar8) goto LAB_0110f528;
      }
      else if (iVar31 == 3) {
        fVar6 = (pfVar28[1] - *(float *)((int)this + 0x44)) * local_bc +
                (pfVar28[2] - *(float *)((int)this + 0x48)) * local_b8 +
                (*pfVar28 - *(float *)((int)this + 0x40)) * local_c0;
        if (ABS(fVar6) * fVar6 < fVar8) goto LAB_0110f528;
        goto LAB_0110ef93;
      }
      *(int *)this = iVar31 + 1;
      *(undefined4 *)((int)this + 0x14) = 1;
      goto LAB_0110e7e4;
    }
  }
LAB_0110f528:
  if ((*(int *)((int)this + 4) == *(int *)((int)this + 0xc)) || (*(int *)((int)this + 0x170) == -8))
  {
LAB_0110f716:
    if (((bVar20) || (*(int *)this == *(int *)((int)this + 8))) ||
       (*(int *)((int)this + 0x170) == 8)) goto LAB_0110f89d;
    fStack_d0 = -*(float *)((int)this + 0x120);
    fStack_cc = -*(float *)((int)this + 0x124);
    fStack_c8 = -*(float *)((int)this + 0x128);
    fStack_c4 = -*(float *)((int)this + 300);
    (**(code **)(*param_1 + 0x24))(&fStack_d0,(void *)((*(int *)this + 2) * 0x10 + (int)this));
    iVar31 = *(int *)this;
    iVar29 = (iVar31 + 2) * 0x10;
    pfVar28 = (float *)(iVar29 + (int)this);
    fVar6 = (pfVar28[1] - *(float *)((int)this + 0x24)) * fStack_cc +
            (pfVar28[2] - *(float *)((int)this + 0x28)) * fStack_c8 +
            (*(float *)(iVar29 + (int)this) - *pfVar22) * fStack_d0;
    if (ABS(fVar6) * fVar6 <= fVar8) goto LAB_0110f89d;
    if (iVar31 == 2) {
LAB_0110f82d:
      fVar6 = (pfVar28[1] - *(float *)((int)this + 0x34)) * fStack_cc +
              (pfVar28[2] - *(float *)((int)this + 0x38)) * fStack_c8 +
              (*pfVar28 - *(float *)((int)this + 0x30)) * fStack_d0;
      if (ABS(fVar6) * fVar6 < fVar8) goto LAB_0110f89d;
    }
    else if (iVar31 == 3) {
      fVar6 = (pfVar28[1] - *(float *)((int)this + 0x44)) * fStack_cc +
              (pfVar28[2] - *(float *)((int)this + 0x48)) * fStack_c8 +
              (*pfVar28 - *(float *)((int)this + 0x40)) * fStack_d0;
      if (fVar8 <= ABS(fVar6) * fVar6) goto LAB_0110f82d;
      goto LAB_0110f89d;
    }
    *(int *)this = iVar31 + 1;
    *(undefined4 *)((int)this + 0x14) = 1;
  }
  else {
    fVar6 = *(float *)((int)this + 0x120);
    fVar7 = *(float *)((int)this + 0x124);
    fVar9 = *(float *)((int)this + 0x128);
    uStack_d4 = 0;
    fStack_e0 = fVar6 * *param_3 + fVar7 * param_3[1] + fVar9 * param_3[2];
    fStack_dc = fVar6 * param_3[4] + fVar7 * param_3[5] + fVar9 * param_3[6];
    fStack_d8 = fVar7 * param_3[9] + fVar9 * param_3[10] + fVar6 * param_3[8];
    (**(code **)(*param_2 + 0x24))
              (&fStack_e0,(void *)((*(int *)((int)this + 4) + 0xe) * 0x10 + (int)this));
    iVar31 = *(int *)((int)this + 4);
    iVar29 = (iVar31 + 0xe) * 0x10;
    pfVar28 = (float *)(iVar29 + (int)this);
    fVar6 = fStack_dc * (pfVar28[1] - *(float *)((int)this + 0xe4)) +
            fStack_d8 * (pfVar28[2] - *(float *)((int)this + 0xe8)) +
            fStack_e0 * (*(float *)(iVar29 + (int)this) - *(float *)((int)this + 0xe0));
    if (ABS(fVar6) * fVar6 <= fVar8) goto LAB_0110f716;
    if (iVar31 == 2) {
LAB_0110f665:
      fVar6 = (pfVar28[1] - *(float *)((int)this + 0xf4)) * fStack_dc +
              (pfVar28[2] - *(float *)((int)this + 0xf8)) * fStack_d8 +
              fStack_e0 * (*pfVar28 - *(float *)((int)this + 0xf0));
      if (ABS(fVar6) * fVar6 < fVar8) goto LAB_0110f716;
    }
    else if (iVar31 == 3) {
      fVar6 = (pfVar28[1] - *(float *)((int)this + 0x104)) * fStack_dc +
              (pfVar28[2] - *(float *)((int)this + 0x108)) * fStack_d8 +
              fStack_e0 * (*pfVar28 - *(float *)((int)this + 0x100));
      if (ABS(fVar6) * fVar6 < fVar8) goto LAB_0110f716;
      goto LAB_0110f665;
    }
    fVar6 = *pfVar28;
    fVar7 = pfVar28[1];
    fVar8 = pfVar28[2];
    pfVar28 = (float *)((iVar31 + 10) * 0x10 + (int)this);
    *pfVar28 = fVar6 * *param_3 + fVar8 * param_3[8] + fVar7 * param_3[4] + param_3[0xc];
    pfVar28[1] = fVar6 * param_3[1] + fVar8 * param_3[9] + fVar7 * param_3[5] + param_3[0xd];
    pfVar28[2] = fVar6 * param_3[2] + fVar8 * param_3[10] + fVar7 * param_3[6] + param_3[0xe];
    pfVar28[3] = 0.0;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
    *(undefined4 *)((int)this + 0x14) = 1;
  }
  goto LAB_0110e7e4;
#endif

// FUN_0110fa20 @ 0x0110fa20 (SporeApp(V2).c:2080713) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_0110fa20_ghidra(undefined4 *param_1, ushort *param_2, float *param_3, float *param_4)
{
  GHIDRA_FRAME(0x1b8);
  undefined4 stack0xfffffe58;
  char cVar1;
  int *piVar2;
  float *pfVar3;
  float fVar4;
  ushort uVar5;
  undefined4 uVar6;
  int unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
#define fStack_1b8 GHIDRA_FVAR(float, 0x1b8)
#define puStack_1b4 GHIDRA_FVAR(undefined1 *, 0x1b4)
#define iStack_1a4 GHIDRA_FVAR(int, 0x1a4)
#define iStack_19c GHIDRA_FVAR(int, 0x19c)
#define uStack_198 GHIDRA_FVAR(undefined4, 0x198)
#define iStack_194 GHIDRA_FVAR(int, 0x194)
#define local_180 GHIDRA_FVAR(float, 0x180)
#define local_170 GHIDRA_FARR(undefined1, [104], 0x170)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define auStack_bc GHIDRA_FARR(undefined1, [68], 0xbc)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
  
  piVar2 = (int *)param_1[3];
  fStack_1b8 = (float)(int)(char)param_2[4];
  cVar1 = *(char *)((int)param_2 + 0xb);
  uVar5 = param_2[5];
  puStack_1b4 = local_170;
  local_180 = (float)((uint)local_180 & 0xffffff00);
  (**(code **)(*(int *)param_1[2] + 0x28))(param_2);
  (**(code **)(*piVar2 + 0x28))((void *)(piVar2), param_2 + iStack_19c,uStack_198,auStack_bc);
  FUN_0110e510(&stack0xfffffe58,(int *)param_1[2],(int *)param_1[3],(float *)*param_1,
               (int *)&fStack_1b8);
  if (iStack_194 != 0) {
    hkGsk_exitAndExportCacheImpl(&stack0xfffffe58,param_2);
  }
  pfVar3 = (float *)param_1[1];
  fVar4 = (unaff_ESI - *(float *)(param_1[2] + 0xc)) - *(float *)(param_1[3] + 0xc);
  *param_3 = fStack_1b8 * *pfVar3 + ghidra_p2f((void *)(puStack_1b4)) * pfVar3[4] + unaff_EDI * pfVar3[8];
  param_3[1] = fStack_1b8 * pfVar3[1] + ghidra_p2f((void *)(puStack_1b4)) * pfVar3[5] + unaff_EDI * pfVar3[9];
  param_3[2] = fStack_1b8 * pfVar3[2] + ghidra_p2f((void *)(puStack_1b4)) * pfVar3[6] + unaff_EDI * pfVar3[10];
  param_3[3] = 0.0;
  param_3[3] = fVar4;
  uVar6 = 1;
  if (fVar4 < (float)param_1[4]) {
    if (unaff_EBX == 1) {
      fVar4 = *(float *)(param_1[3] + 0xc) - unaff_ESI;
      fStack_78 = fStack_1b8 * fVar4 + (float)(int)(char)uVar5;
      fStack_74 = ghidra_p2f((void *)(puStack_1b4)) * fVar4 + (float)(int)cVar1;
      fStack_70 = unaff_EDI * fVar4 + local_180;
    }
    else if (iStack_1a4 == 1) {
      fVar4 = *(float *)(param_1[3] + 0xc);
      fStack_78 = fVar4 * fStack_1b8 + fStack_108;
      fStack_74 = ghidra_p2f((void *)(puStack_1b4)) * fVar4 + fStack_104;
      fStack_70 = unaff_EDI * fVar4 + fStack_100;
    }
    else {
      fVar4 = *(float *)(param_1[3] + 0xc) - unaff_ESI;
      fStack_78 = fVar4 * fStack_1b8 + fStack_78;
      fStack_74 = ghidra_p2f((void *)(puStack_1b4)) * fVar4 + fStack_74;
      fStack_70 = unaff_EDI * fVar4 + fStack_70;
    }
    pfVar3 = (float *)param_1[1];
    *param_4 = fStack_78 * *pfVar3 + fStack_74 * pfVar3[4] + fStack_70 * pfVar3[8] + pfVar3[0xc];
    param_4[1] = fStack_78 * pfVar3[1] + fStack_74 * pfVar3[5] + fStack_70 * pfVar3[9] + pfVar3[0xd]
    ;
    param_4[2] = fStack_78 * pfVar3[2] + fStack_74 * pfVar3[6] + fStack_70 * pfVar3[10] +
                 pfVar3[0xe];
    param_4[3] = 0.0;
    uVar6 = 0;
  }
  return uVar6;
}
#undef fStack_1b8
#undef puStack_1b4
#undef iStack_1a4
#undef iStack_19c
#undef uStack_198
#undef iStack_194
#undef local_180
#undef local_170
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef auStack_bc
#undef fStack_78
#undef fStack_74
#undef fStack_70

// FUN_0110fc50 @ 0x0110fc50 (SporeApp(V2).c:2080795) [frame]
void FUN_0110fc50(byte *param_1)
{
  GHIDRA_FRAME(0x50);
  byte bVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
#define local_50 GHIDRA_FARR(char, [16], 0x50)
#define auStack_40 GHIDRA_FARR(uint, [16], 0x40)
  
  bVar4 = param_1[2];
  local_50[0] = '\0';
  local_50[1] = '\0';
  local_50[2] = '\0';
  local_50[3] = '\0';
  local_50[4] = '\0';
  local_50[5] = '\0';
  local_50[6] = '\0';
  local_50[7] = '\0';
  local_50[8] = '\0';
  local_50[9] = '\0';
  local_50[10] = '\0';
  local_50[0xb] = '\0';
  local_50[0xc] = '\0';
  local_50[0xd] = '\0';
  local_50[0xe] = '\0';
  local_50[0xf] = '\0';
  if (bVar4 != 0) {
    uVar9 = (uint)param_1[2];
    pbVar6 = param_1;
    do {
      bVar1 = pbVar6[5];
      bVar2 = pbVar6[4];
      local_50[pbVar6[8] >> 4] = '\x01';
      local_50[pbVar6[9] >> 4] = '\x01';
      if (2 < (uint)bVar2 + (uint)bVar1) {
        local_50[pbVar6[10] >> 4] = '\x01';
      }
      if ((uint)bVar2 + (uint)bVar1 == 4) {
        local_50[pbVar6[0xb] >> 4] = '\x01';
      }
      uVar9 = uVar9 - 1;
      pbVar6 = pbVar6 + 8;
    } while (uVar9 != 0);
  }
  bVar1 = *param_1;
  iVar8 = (uint)bVar4 * 8 + 4;
  bVar4 = param_1[1];
  iVar5 = 0;
  iVar7 = 0;
  uVar9 = 0;
  if ((uint)bVar4 + (uint)bVar1 != 0) {
    do {
      cVar3 = local_50[iVar5];
      auStack_40[iVar5] = uVar9;
      if (cVar3 != '\0') {
        *(undefined2 *)(param_1 + iVar7 * 2 + iVar8) = *(undefined2 *)(param_1 + iVar5 * 2 + iVar8);
        iVar7 = iVar7 + 1;
        uVar9 = uVar9 + 0x10;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)((uint)bVar4 + (uint)bVar1));
  }
  bVar4 = (byte)(auStack_40[*param_1] >> 4);
  *param_1 = bVar4;
  iVar8 = 0;
  param_1[1] = (char)iVar7 - bVar4;
  if (param_1[2] != 0) {
    pbVar6 = param_1 + 9;
    do {
      pbVar6[-1] = (byte)auStack_40[pbVar6[-1] >> 4];
      *pbVar6 = (byte)auStack_40[*pbVar6 >> 4];
      pbVar6[1] = (byte)auStack_40[pbVar6[1] >> 4];
      pbVar6[2] = (byte)auStack_40[pbVar6[2] >> 4];
      iVar8 = iVar8 + 1;
      pbVar6 = pbVar6 + 8;
    } while (iVar8 < (int)(uint)param_1[2]);
  }
  return;
}
#undef local_50
#undef auStack_40

// reserveContactPoints_hkProcessCollisionOutput_QAEPAUhkProcessCdPoint_H_Z @ 0x0110fd70 (SporeApp(V2).c:2080883) [ci_lift, unknown_ret]
undefined4 reserveContactPoints_hkProcessCollisionOutput_QAEPAUhkProcessCdPoint_H_Z_ghidra(byte *param_1, int param_2)
{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  bVar1 = param_1[2] - 1;
  param_1[2] = bVar1;
  *(undefined4 *)(param_1 + param_2 * 8 + 4) = *(undefined4 *)(param_1 + (uint)bVar1 * 8 + 4);
  *(undefined4 *)(param_1 + param_2 * 8 + 8) = *(undefined4 *)(param_1 + (uint)bVar1 * 8 + 8);
  pbVar3 = param_1 + (uint)param_1[2] * 8;
  pbVar4 = pbVar3 + 0xc;
  iVar2 = (int)((param_1[1] - 1) + (uint)*param_1) >> 1;
  if (-1 < iVar2) {
    iVar2 = iVar2 + 1;
    do {
      pbVar3 = pbVar3 + 4;
      *(undefined4 *)pbVar3 = *(undefined4 *)pbVar4;
      pbVar4 = pbVar4 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_0110fc50(param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// hkGskManifold_cleanup @ 0x0110fdd0 (SporeApp(V2).c:2080913) [vcall_this]
void hkGskManifold_cleanup(undefined1 *param_1, int *param_2)
{
  int iVar1;
  short *psVar2;
  
  iVar1 = 0;
  if (param_1[2] != '\0') {
    psVar2 = (short *)(param_1 + 6);
    do {
      if (*psVar2 != -1) {
        (**(code **)(*param_2 + 0x10))((void *)(param_2), *psVar2);
      }
      iVar1 = iVar1 + 1;
      psVar2 = psVar2 + 4;
    } while (iVar1 < (int)(uint)(byte)param_1[2]);
  }
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

// FUN_0110fe20 @ 0x0110fe20 (SporeApp(V2).c:2080938) [code_label, vcall_this]
void FUN_0110fe20(byte *param_1, int param_2, int param_3, int *param_4, int *param_5)
{
  extern uint LAB_0110fee9();
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  int iVar13;
  byte bVar14;
  uint uVar15;
  float *pfVar16;
  uint uVar17;
  float *pfVar18;
  float *pfVar19;
  byte *pbVar20;
  byte *pbVar21;
  float *pfVar22;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  float local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  int local_234;
  
  uVar12 = (uint)param_1[2];
  local_234 = param_3;
  if (param_3 < (int)uVar12) {
    pbVar20 = param_1 + param_3 * 8 + 4;
    do {
      pfVar1 = (float *)*param_4;
      switch((uint)pbVar20[1] + (uint)*pbVar20 * 4) {
      default: ;
        goto switchD_0110fe83_caseD_0;
      case 5: ;
        fVar2 = *(float *)((uint)pbVar20[4] + param_2) - *(float *)((uint)pbVar20[5] + param_2);
        pfVar16 = (float *)((uint)pbVar20[4] + param_2);
        iVar13 = (uint)pbVar20[5] + param_2;
        fVar3 = pfVar16[1] - *(float *)(iVar13 + 4);
        fVar4 = pfVar16[2] - *(float *)(iVar13 + 8);
        if (fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3 <= *(float *)(param_2 + 0x11c)) {
          local_28c = *(float *)(param_2 + 0x104);
          local_290 = *(float *)(param_2 + 0x100);
          local_284 = *(float *)(param_2 + 0x10c);
          local_288 = *(float *)(param_2 + 0x108);
          local_2ac = pfVar16[1];
          local_2b0 = *pfVar16;
          local_2a4 = pfVar16[3];
          local_2a8 = pfVar16[2];
          bVar14 = 0;
          local_2a0 = fVar2;
          local_29c = fVar3;
          local_298 = fVar4;
        }
        else {
LAB_0110fee9: ;
          bVar14 = 1;
        }
        break;
      case 6: ;
        pfVar18 = (float *)((uint)pbVar20[4] + param_2);
        fVar2 = *(float *)((uint)pbVar20[6] + param_2) - *(float *)((uint)pbVar20[5] + param_2);
        pfVar19 = (float *)((uint)pbVar20[5] + param_2);
        pfVar16 = (float *)((uint)pbVar20[6] + param_2);
        local_2b0 = *pfVar18;
        local_2ac = pfVar18[1];
        fVar3 = pfVar16[1] - pfVar19[1];
        local_2a8 = pfVar18[2];
        local_2a4 = pfVar18[3];
        fVar4 = pfVar16[2] - pfVar19[2];
        local_290 = *(float *)(param_2 + 0x100);
        local_28c = *(float *)(param_2 + 0x104);
        local_288 = *(float *)(param_2 + 0x108);
        local_284 = *(float *)(param_2 + 0x10c);
        fVar5 = (*pfVar16 - *pfVar18) * fVar2 +
                (pfVar16[1] - pfVar18[1]) * fVar3 + (pfVar16[2] - pfVar18[2]) * fVar4;
        fVar6 = (*pfVar18 - *pfVar19) * fVar2 +
                (pfVar18[1] - pfVar19[1]) * fVar3 + (pfVar18[2] - pfVar19[2]) * fVar4;
        if (((fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4) * *(float *)(param_2 + 0x11c) < 0.0) ||
           (fVar6 < 0.0 || fVar5 < 0.0)) goto LAB_0110fee9;
        fVar5 = fVar5 / (fVar6 + fVar5);
        fVar2 = 1.0 - fVar5;
        bVar14 = 0;
        local_2a0 = *pfVar18 - (fVar2 * *pfVar19 + fVar5 * *pfVar16);
        local_29c = pfVar18[1] - (fVar2 * pfVar19[1] + fVar5 * pfVar16[1]);
        local_298 = pfVar18[2] - (fVar5 * pfVar16[2] + fVar2 * pfVar19[2]);
        break;
      case 7: ;
        uVar15 = (uint)pbVar20[4];
        uVar17 = (uint)pbVar20[5];
        local_2a0 = *(float *)(uVar15 + param_2) - *(float *)(uVar17 + param_2);
        local_29c = *(float *)(uVar15 + 4 + param_2) - *(float *)(uVar17 + 4 + param_2);
        pfVar16 = (float *)(uVar15 + param_2);
        pfVar18 = (float *)(uVar17 + param_2);
        pfVar22 = (float *)((uint)pbVar20[6] + param_2);
        pfVar19 = (float *)((uint)pbVar20[7] + param_2);
        local_298 = pfVar16[2] - pfVar18[2];
        local_2b0 = *pfVar16;
        local_2ac = pfVar16[1];
        local_2a8 = pfVar16[2];
        fVar2 = *pfVar19 - *pfVar22;
        local_2a4 = pfVar16[3];
        fVar6 = pfVar19[1] - pfVar22[1];
        fVar8 = pfVar19[2] - pfVar22[2];
        fVar9 = *pfVar18 - *pfVar19;
        fVar10 = pfVar18[1] - pfVar19[1];
        fVar11 = pfVar18[2] - pfVar19[2];
        fVar5 = fVar11 * fVar6 - fVar10 * fVar8;
        fVar7 = fVar9 * fVar8 - fVar2 * fVar11;
        fVar3 = fVar2 * fVar10 - fVar9 * fVar6;
        fVar4 = fVar5 * fVar5 + fVar7 * fVar7 + fVar3 * fVar3;
        if (fVar4 == 0.0) {
          fVar4 = 0.0;
        }
        else {
          fVar4 = 1.0 / SQRT(fVar4);
        }
        local_290 = fVar4 * fVar5;
        local_28c = fVar7 * fVar4;
        local_288 = fVar3 * fVar4;
        local_284 = fVar4 * 0.0;
        fVar3 = local_290 * *(float *)(param_2 + 0x100) +
                local_28c * *(float *)(param_2 + 0x104) + local_288 * *(float *)(param_2 + 0x108);
        bVar14 = (((pfVar16[1] - pfVar22[1]) * fVar8 - (pfVar16[2] - pfVar22[2]) * fVar6) *
                  local_290 +
                  (fVar2 * (pfVar16[2] - pfVar22[2]) - (*pfVar16 - *pfVar22) * fVar8) * local_28c +
                  ((*pfVar16 - *pfVar22) * fVar6 - fVar2 * (pfVar16[1] - pfVar22[1])) * local_288 <
                 0.0) << 3 |
                 (((pfVar16[1] - pfVar18[1]) * (pfVar22[2] - pfVar18[2]) -
                  (pfVar16[2] - pfVar18[2]) * (pfVar22[1] - pfVar18[1])) * local_290 +
                  ((*pfVar22 - *pfVar18) * (pfVar16[2] - pfVar18[2]) -
                  local_2a0 * (pfVar22[2] - pfVar18[2])) * local_28c +
                  (local_2a0 * (pfVar22[1] - pfVar18[1]) -
                  (*pfVar22 - *pfVar18) * (pfVar16[1] - pfVar18[1])) * local_288 < 0.0) << 1 |
                 (((pfVar16[1] - pfVar19[1]) * fVar11 - (pfVar16[2] - pfVar19[2]) * fVar10) *
                  local_290 +
                  (fVar9 * (pfVar16[2] - pfVar19[2]) - (*pfVar16 - *pfVar19) * fVar11) * local_28c +
                  ((*pfVar16 - *pfVar19) * fVar10 - fVar9 * (pfVar16[1] - pfVar19[1])) * local_288 <
                 0.0) << 2;
        goto joined_r0x01111162;
      case 9: ;
        fVar2 = *(float *)((uint)pbVar20[5] + param_2) - *(float *)((uint)pbVar20[4] + param_2);
        pfVar18 = (float *)((uint)pbVar20[5] + param_2);
        pfVar19 = (float *)((uint)pbVar20[4] + param_2);
        pfVar16 = (float *)((uint)pbVar20[6] + param_2);
        local_290 = *(float *)(param_2 + 0x100);
        fVar3 = pfVar18[1] - pfVar19[1];
        local_28c = *(float *)(param_2 + 0x104);
        local_288 = *(float *)(param_2 + 0x108);
        fVar4 = pfVar18[2] - pfVar19[2];
        local_284 = *(float *)(param_2 + 0x10c);
        fVar5 = (*pfVar18 - *pfVar16) * fVar2 +
                (pfVar18[1] - pfVar16[1]) * fVar3 + (pfVar18[2] - pfVar16[2]) * fVar4;
        fVar6 = (*pfVar16 - *pfVar19) * fVar2 +
                (pfVar16[1] - pfVar19[1]) * fVar3 + (pfVar16[2] - pfVar19[2]) * fVar4;
        if (((fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4) * *(float *)(param_2 + 0x11c) < 0.0) ||
           (fVar6 < 0.0 || fVar5 < 0.0)) goto LAB_0110fee9;
        fVar5 = fVar5 / (fVar5 + fVar6);
        fVar2 = 1.0 - fVar5;
        local_2b0 = fVar5 * *pfVar19 + fVar2 * *pfVar18;
        local_2ac = fVar2 * pfVar18[1] + fVar5 * pfVar19[1];
        local_2a8 = fVar5 * pfVar19[2] + fVar2 * pfVar18[2];
        local_2a4 = fVar2 * pfVar18[3] + fVar5 * pfVar19[3];
        bVar14 = 0;
        local_2a0 = local_2b0 - *pfVar16;
        local_29c = local_2ac - pfVar16[1];
        local_298 = local_2a8 - pfVar16[2];
        break;
      case 10: ;
        uVar17 = (uint)pbVar20[5];
        uVar15 = (uint)pbVar20[4];
        fVar2 = *(float *)(uVar17 + param_2) - *(float *)(uVar15 + param_2);
        fVar7 = *(float *)(uVar17 + 4 + param_2) - *(float *)(uVar15 + 4 + param_2);
        fVar5 = *(float *)(uVar17 + 8 + param_2) - *(float *)(uVar15 + 8 + param_2);
        pfVar19 = (float *)(uVar17 + param_2);
        fVar9 = *(float *)((uint)pbVar20[7] + param_2) - *(float *)((uint)pbVar20[6] + param_2);
        pfVar18 = (float *)(uVar15 + param_2);
        pfVar22 = (float *)((uint)pbVar20[6] + param_2);
        pfVar16 = (float *)((uint)pbVar20[7] + param_2);
        fVar10 = pfVar16[1] - pfVar22[1];
        fVar11 = pfVar16[2] - pfVar22[2];
        fVar6 = fVar11 * fVar7 - fVar10 * fVar5;
        fVar3 = fVar9 * fVar5 - fVar2 * fVar11;
        fVar8 = fVar2 * fVar10 - fVar9 * fVar7;
        fVar4 = fVar8 * fVar7 - fVar3 * fVar5;
        fVar5 = fVar6 * fVar5 - fVar2 * fVar8;
        fVar2 = fVar2 * fVar3 - fVar6 * fVar7;
        local_290 = *(float *)(param_2 + 0x100);
        local_28c = *(float *)(param_2 + 0x104);
        fVar7 = fVar8 * fVar10 - fVar3 * fVar11;
        local_288 = *(float *)(param_2 + 0x108);
        local_284 = *(float *)(param_2 + 0x10c);
        fVar11 = fVar6 * fVar11 - fVar9 * fVar8;
        fVar6 = fVar9 * fVar3 - fVar6 * fVar10;
        fVar8 = fVar7 * (*pfVar18 - *pfVar22) +
                fVar11 * (pfVar18[1] - pfVar22[1]) + (pfVar18[2] - pfVar22[2]) * fVar6;
        fVar3 = fVar4 * (*pfVar18 - *pfVar22) +
                fVar5 * (pfVar18[1] - pfVar22[1]) + fVar2 * (pfVar18[2] - pfVar22[2]);
        fVar6 = fVar7 * (*pfVar19 - *pfVar16) +
                fVar11 * (pfVar19[1] - pfVar16[1]) + fVar6 * (pfVar19[2] - pfVar16[2]);
        fVar2 = fVar4 * (*pfVar19 - *pfVar16) +
                fVar5 * (pfVar19[1] - pfVar16[1]) + fVar2 * (pfVar19[2] - pfVar16[2]);
        bVar14 = (fVar6 < 0.0) << 1 | (fVar3 < 0.0) << 2 | (fVar8 < 0.0) << 3 | fVar2 < 0.0;
        if ((bVar14 == 0xc) || (bVar14 == 3)) {
          fVar8 = fVar8 / (fVar8 - fVar6);
          fVar4 = 1.0 - fVar8;
          local_2b0 = fVar8 * *pfVar19 + fVar4 * *pfVar18;
          local_2ac = fVar4 * pfVar18[1] + fVar8 * pfVar19[1];
          local_2a8 = fVar8 * pfVar19[2] + fVar4 * pfVar18[2];
          local_2a4 = fVar8 * pfVar19[3] + fVar4 * pfVar18[3];
          fVar3 = fVar3 / (fVar3 - fVar2);
          fVar2 = 1.0 - fVar3;
          bVar14 = 0;
          local_2a0 = local_2b0 - (fVar2 * *pfVar22 + fVar3 * *pfVar16);
          local_29c = local_2ac - (fVar3 * pfVar16[1] + fVar2 * pfVar22[1]);
          local_298 = local_2a8 - (fVar2 * pfVar22[2] + fVar3 * pfVar16[2]);
        }
        else {
          bVar14 = 1;
        }
        break;
      case 0xd: ;
        uVar17 = (uint)pbVar20[4];
        uVar15 = (uint)pbVar20[7];
        local_2a0 = *(float *)(uVar17 + param_2) - *(float *)(uVar15 + param_2);
        local_29c = *(float *)(uVar17 + 4 + param_2) - *(float *)(uVar15 + 4 + param_2);
        pfVar18 = (float *)(uVar17 + param_2);
        pfVar16 = (float *)(uVar15 + param_2);
        pfVar19 = (float *)((uint)pbVar20[6] + param_2);
        pfVar22 = (float *)((uint)pbVar20[5] + param_2);
        local_298 = pfVar18[2] - pfVar16[2];
        fVar2 = *pfVar19 - *pfVar22;
        fVar5 = pfVar19[1] - pfVar22[1];
        fVar7 = pfVar19[2] - pfVar22[2];
        fVar8 = *pfVar18 - *pfVar19;
        fVar9 = pfVar18[1] - pfVar19[1];
        fVar10 = pfVar18[2] - pfVar19[2];
        fVar4 = fVar10 * fVar5 - fVar9 * fVar7;
        fVar6 = fVar8 * fVar7 - fVar2 * fVar10;
        fVar3 = fVar2 * fVar9 - fVar8 * fVar5;
        fVar11 = fVar6 * fVar6 + fVar3 * fVar3 + fVar4 * fVar4;
        if (fVar11 == 0.0) {
          fVar11 = 0.0;
        }
        else {
          fVar11 = 1.0 / SQRT(fVar11);
        }
        local_290 = fVar4 * fVar11;
        local_28c = fVar6 * fVar11;
        local_288 = fVar3 * fVar11;
        local_284 = fVar11 * 0.0;
        fVar3 = local_290 * *(float *)(param_2 + 0x100) +
                local_28c * *(float *)(param_2 + 0x104) + local_288 * *(float *)(param_2 + 0x108);
        fVar4 = local_290 * local_2a0 + local_29c * local_28c + local_298 * local_288;
        local_2b0 = fVar4 * local_290 + *pfVar16;
        local_2ac = fVar4 * local_28c + pfVar16[1];
        local_2a8 = local_288 * fVar4 + pfVar16[2];
        local_2a4 = fVar4 * local_284 + pfVar16[3];
        bVar14 = ((fVar2 * (pfVar16[2] - pfVar22[2]) - fVar7 * (*pfVar16 - *pfVar22)) * local_28c +
                  (fVar5 * (*pfVar16 - *pfVar22) - fVar2 * (pfVar16[1] - pfVar22[1])) * local_288 +
                  ((pfVar16[1] - pfVar22[1]) * fVar7 - (pfVar16[2] - pfVar22[2]) * fVar5) *
                  local_290 < 0.0) << 3 |
                 (((*pfVar22 - *pfVar18) * (pfVar16[2] - pfVar18[2]) -
                  (pfVar22[2] - pfVar18[2]) * (*pfVar16 - *pfVar18)) * local_28c +
                  ((pfVar22[1] - pfVar18[1]) * (*pfVar16 - *pfVar18) -
                  (*pfVar22 - *pfVar18) * (pfVar16[1] - pfVar18[1])) * local_288 +
                  ((pfVar16[1] - pfVar18[1]) * (pfVar22[2] - pfVar18[2]) -
                  (pfVar16[2] - pfVar18[2]) * (pfVar22[1] - pfVar18[1])) * local_290 < 0.0) << 1 |
                 ((fVar8 * (pfVar16[2] - pfVar19[2]) - fVar10 * (*pfVar16 - *pfVar19)) * local_28c +
                  (fVar9 * (*pfVar16 - *pfVar19) - fVar8 * (pfVar16[1] - pfVar19[1])) * local_288 +
                  ((pfVar16[1] - pfVar19[1]) * fVar10 - (pfVar16[2] - pfVar19[2]) * fVar9) *
                  local_290 < 0.0) << 2;
joined_r0x01111162: ;
        if (fVar3 < 0.0) {
          local_288 = -local_288;
          local_28c = -local_28c;
          local_290 = -local_290;
          local_284 = -local_284;
        }
        bVar14 = ~bVar14 & 0xe;
      }
      if (bVar14 == 0) {
        fVar2 = (local_28c * local_29c + local_288 * local_298 + local_290 * local_2a0) -
                *(float *)(param_2 + 0x114);
        fVar3 = -fVar2;
        fVar2 = fVar2 - *(float *)(param_2 + 0x110);
        if (*(float *)(param_2 + 0x118) <= fVar2) goto switchD_0110fe83_caseD_0;
        *pfVar1 = local_290 * fVar3 + local_2b0;
        pfVar1[1] = local_28c * fVar3 + local_2ac;
        pfVar1[2] = local_288 * fVar3 + local_2a8;
        pfVar1[3] = local_284 * fVar3 + local_2a4;
        pfVar1[5] = local_28c;
        pfVar1[4] = local_290;
        pfVar1[7] = local_284;
        pfVar1[6] = local_288;
        pfVar1[7] = fVar2;
        *(undefined2 *)(pfVar1 + 8) = *(undefined2 *)(pbVar20 + 2);
        *param_4 = *param_4 + 0x30;
      }
      else {
switchD_0110fe83_caseD_0: ;
        if (*(short *)(pbVar20 + 2) != -1) {
          (**(code **)(*param_5 + 0x10))((void *)(param_5), *(short *)(pbVar20 + 2));
        }
        bVar14 = param_1[2] - 1;
        param_1[2] = bVar14;
        *(undefined4 *)pbVar20 = *(undefined4 *)(param_1 + (uint)bVar14 * 8 + 4);
        local_234 = local_234 + -1;
        *(undefined4 *)(pbVar20 + 4) = *(undefined4 *)(param_1 + (uint)bVar14 * 8 + 8);
        pbVar20 = pbVar20 + -8;
      }
      local_234 = local_234 + 1;
      pbVar20 = pbVar20 + 8;
    } while (local_234 < (int)(uint)param_1[2]);
  }
  if (param_1[2] < uVar12) {
    pbVar20 = param_1 + (uint)param_1[2] * 8 + 4;
    iVar13 = (int)((param_1[1] - 1) + (uint)*param_1) >> 1;
    pbVar21 = param_1 + uVar12 * 8 + 4;
    if (-1 < iVar13) {
      iVar13 = iVar13 + 1;
      do {
        *(undefined4 *)pbVar20 = *(undefined4 *)pbVar21;
        pbVar20 = pbVar20 + 4;
        pbVar21 = pbVar21 + 4;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
    FUN_0110fc50(param_1);
  }
  return;
}

// FUN_01111330 @ 0x01111330 (SporeApp(V2).c:2081286) [frame]
int FUN_01111330(byte *param_1, short *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint3 uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar8 = (uint)param_1[2];
  local_4 = 0;
  uVar5 = (uint3)((uint)param_1 >> 8);
  pbVar7 = param_1;
  if (uVar8 != 0) {
    do {
      if (((int)(char)param_2[4] == (uint)pbVar7[4]) &&
         ((int)*(char *)((int)param_2 + 9) == (uint)pbVar7[5])) {
        iVar6 = (int)*(char *)((int)param_2 + 9) + (int)(char)param_2[4];
        iVar1 = uVar8 * 8;
        if ((((*param_2 == *(short *)(param_1 + (uint)(pbVar7[8] >> 3) + iVar1 + 4)) &&
             (param_2[1] == *(short *)(param_1 + (uint)(pbVar7[9] >> 3) + iVar1 + 4))) &&
            ((iVar6 < 3 || (param_2[2] == *(short *)(param_1 + (uint)(pbVar7[10] >> 3) + iVar1 + 4))
             ))) && ((iVar6 < 4 ||
                     (param_2[3] == *(short *)(param_1 + (uint)(pbVar7[0xb] >> 3) + iVar1 + 4))))) {
          if (0 < local_4) {
            uVar3 = *(undefined4 *)(param_1 + local_4 * 8 + 4);
            uVar4 = *(undefined4 *)(param_1 + local_4 * 8 + 8);
            *(undefined4 *)(param_1 + local_4 * 8 + 4) = *(undefined4 *)(param_1 + 4);
            *(undefined4 *)(param_1 + local_4 * 8 + 8) = *(undefined4 *)(param_1 + 8);
            *(undefined4 *)(param_1 + 4) = uVar3;
            *(undefined4 *)(param_1 + 8) = uVar4;
          }
          return CONCAT31(uVar5,1);
        }
      }
      local_4 = local_4 + 1;
      pbVar7 = pbVar7 + 8;
    } while (local_4 < (int)uVar8);
  }
  cVar2 = (char)param_2[4];
  if (((cVar2 == '\x01') || (*(char *)((int)param_2 + 9) == '\x01')) && (local_4 = 0, uVar8 != 0)) {
    pbVar7 = param_1 + 4;
    while ((((cVar2 != '\x01' || (*pbVar7 != 1)) ||
            (*(short *)(param_1 + uVar8 * 8 + (pbVar7[4] >> 3) + 4) != *param_2)) &&
           (((*(char *)((int)param_2 + 9) != '\x01' || (pbVar7[1] != 1)) ||
            (*(short *)(param_1 + uVar8 * 8 + (pbVar7[*pbVar7 + 4] >> 3) + 4) != param_2[cVar2])))))
    {
      local_4 = local_4 + 1;
      pbVar7 = pbVar7 + 8;
      if ((int)uVar8 <= local_4) {
        return (uint)uVar5 << 8;
      }
    }
    *pbVar7 = 0;
    pbVar7[1] = 0;
  }
  return (uint)uVar5 << 8;
}
#undef local_4

// FUN_011114b0 @ 0x011114b0 (SporeApp(V2).c:2081353) [frame]
int FUN_011114b0(float *param_1)
{
  GHIDRA_FRAME(0x58);
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  float *pfVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_48 GHIDRA_FARR(char, [68], 0x48)
  
  local_48[0] = '\0';
  local_48[1] = '\0';
  local_48[2] = '\0';
  local_48[3] = '\0';
  local_48[4] = '\0';
  local_54 = 3.40282e+38;
  fVar5 = (param_1[0x30] - *param_1) * (param_1[0x30] - *param_1) +
          (param_1[0x31] - param_1[1]) * (param_1[0x31] - param_1[1]) +
          (param_1[0x32] - param_1[2]) * (param_1[0x32] - param_1[2]);
  fVar3 = 0.0;
  if (0.0 < fVar5) {
    fVar3 = fVar5;
  }
  if (fVar5 < 3.40282e+38) {
    local_54 = fVar5;
  }
  fVar6 = (param_1[0x30] - param_1[0xc]) * (param_1[0x30] - param_1[0xc]) +
          (param_1[0x31] - param_1[0xd]) * (param_1[0x31] - param_1[0xd]) +
          (param_1[0x32] - param_1[0xe]) * (param_1[0x32] - param_1[0xe]);
  fVar1 = fVar3;
  if (fVar3 < fVar6) {
    fVar1 = fVar6;
  }
  uVar14 = (uint)(fVar3 < fVar6);
  bVar2 = fVar6 < local_54;
  if (bVar2) {
    local_54 = fVar6;
  }
  uVar16 = (uint)bVar2;
  fVar3 = (param_1[0x30] - param_1[0x18]) * (param_1[0x30] - param_1[0x18]) +
          (param_1[0x31] - param_1[0x19]) * (param_1[0x31] - param_1[0x19]) +
          (param_1[0x32] - param_1[0x1a]) * (param_1[0x32] - param_1[0x1a]);
  if (fVar1 < fVar3) {
    uVar14 = 2;
    fVar1 = fVar3;
  }
  if (fVar3 < local_54) {
    uVar16 = 2;
    local_54 = fVar3;
  }
  fVar7 = (param_1[0x30] - param_1[0x24]) * (param_1[0x30] - param_1[0x24]) +
          (param_1[0x31] - param_1[0x25]) * (param_1[0x31] - param_1[0x25]) +
          (param_1[0x32] - param_1[0x26]) * (param_1[0x32] - param_1[0x26]);
  if (fVar1 < fVar7) {
    uVar14 = 3;
    fVar1 = fVar7;
  }
  if (fVar7 < local_54) {
    uVar16 = 3;
    local_54 = fVar7;
  }
  fVar8 = param_1[0x37] - param_1[uVar16 * 0xc + 7];
  local_48[uVar14] = '\x01';
  pfVar15 = param_1 + uVar14 * 0xc;
  fVar1 = fVar1 * 1.05;
  iVar17 = 4;
  if ((local_48[0] == '\0') &&
     (fVar4 = (*pfVar15 - *param_1) * (*pfVar15 - *param_1) +
              (pfVar15[1] - param_1[1]) * (pfVar15[1] - param_1[1]) +
              (pfVar15[2] - param_1[2]) * (pfVar15[2] - param_1[2]), fVar1 < fVar4)) {
    iVar17 = 0;
    fVar1 = fVar4;
  }
  if ((local_48[1] == '\0') &&
     (fVar4 = (*pfVar15 - param_1[0xc]) * (*pfVar15 - param_1[0xc]) +
              (pfVar15[1] - param_1[0xd]) * (pfVar15[1] - param_1[0xd]) +
              (pfVar15[2] - param_1[0xe]) * (pfVar15[2] - param_1[0xe]), fVar1 < fVar4)) {
    iVar17 = 1;
    fVar1 = fVar4;
  }
  if ((local_48[2] == '\0') &&
     (fVar4 = (*pfVar15 - param_1[0x18]) * (*pfVar15 - param_1[0x18]) +
              (pfVar15[1] - param_1[0x19]) * (pfVar15[1] - param_1[0x19]) +
              (pfVar15[2] - param_1[0x1a]) * (pfVar15[2] - param_1[0x1a]), fVar1 < fVar4)) {
    iVar17 = 2;
    fVar1 = fVar4;
  }
  if ((local_48[3] == '\0') &&
     (fVar4 = (*pfVar15 - param_1[0x24]) * (*pfVar15 - param_1[0x24]) +
              (pfVar15[1] - param_1[0x25]) * (pfVar15[1] - param_1[0x25]) +
              (pfVar15[2] - param_1[0x26]) * (pfVar15[2] - param_1[0x26]), fVar1 < fVar4)) {
    iVar17 = 3;
    fVar1 = fVar4;
  }
  if (fVar1 < (*pfVar15 - param_1[0x30]) * (*pfVar15 - param_1[0x30]) +
              (pfVar15[1] - param_1[0x31]) * (pfVar15[1] - param_1[0x31]) +
              (pfVar15[2] - param_1[0x32]) * (pfVar15[2] - param_1[0x32])) {
    iVar17 = 4;
  }
  fVar1 = *pfVar15 - param_1[iVar17 * 0xc];
  local_48[iVar17] = '\x01';
  iVar18 = 0;
  fVar4 = pfVar15[1] - param_1[iVar17 * 0xc + 1];
  fVar9 = pfVar15[2] - param_1[iVar17 * 0xc + 2];
  fVar10 = 0.0;
  if (local_48[0] == '\0') {
    fVar11 = (param_1[1] - pfVar15[1]) * fVar9 - (param_1[2] - pfVar15[2]) * fVar4;
    fVar12 = (param_1[2] - pfVar15[2]) * fVar1 - fVar9 * (*param_1 - *pfVar15);
    fVar10 = fVar4 * (*param_1 - *pfVar15) - (param_1[1] - pfVar15[1]) * fVar1;
    fVar11 = fVar11 * fVar11 + fVar12 * fVar12 + fVar10 * fVar10;
    fVar10 = 0.0;
    if (0.0 < fVar11) {
      fVar10 = fVar11;
    }
  }
  if ((local_48[1] == '\0') &&
     (fVar12 = (param_1[0xd] - pfVar15[1]) * fVar9 - (param_1[0xe] - pfVar15[2]) * fVar4,
     fVar13 = (param_1[0xe] - pfVar15[2]) * fVar1 - fVar9 * (param_1[0xc] - *pfVar15),
     fVar11 = fVar4 * (param_1[0xc] - *pfVar15) - (param_1[0xd] - pfVar15[1]) * fVar1,
     fVar11 = fVar12 * fVar12 + fVar13 * fVar13 + fVar11 * fVar11, fVar10 < fVar11)) {
    iVar18 = 1;
    fVar10 = fVar11;
  }
  if ((local_48[2] == '\0') &&
     (fVar12 = (param_1[0x19] - pfVar15[1]) * fVar9 - (param_1[0x1a] - pfVar15[2]) * fVar4,
     fVar13 = (param_1[0x1a] - pfVar15[2]) * fVar1 - fVar9 * (param_1[0x18] - *pfVar15),
     fVar11 = fVar4 * (param_1[0x18] - *pfVar15) - (param_1[0x19] - pfVar15[1]) * fVar1,
     fVar11 = fVar12 * fVar12 + fVar13 * fVar13 + fVar11 * fVar11, fVar10 < fVar11)) {
    iVar18 = 2;
    fVar10 = fVar11;
  }
  if ((local_48[3] == '\0') &&
     (fVar12 = (param_1[0x25] - pfVar15[1]) * fVar9 - (param_1[0x26] - pfVar15[2]) * fVar4,
     fVar13 = (param_1[0x26] - pfVar15[2]) * fVar1 - fVar9 * (param_1[0x24] - *pfVar15),
     fVar11 = fVar4 * (param_1[0x24] - *pfVar15) - (param_1[0x25] - pfVar15[1]) * fVar1,
     fVar11 = fVar12 * fVar12 + fVar13 * fVar13 + fVar11 * fVar11, fVar10 < fVar11)) {
    iVar18 = 3;
    fVar10 = fVar11;
  }
  if ((local_48[4] == '\0') &&
     (fVar11 = (param_1[0x31] - pfVar15[1]) * fVar9 - (param_1[0x32] - pfVar15[2]) * fVar4,
     fVar9 = (param_1[0x32] - pfVar15[2]) * fVar1 - fVar9 * (param_1[0x30] - *pfVar15),
     fVar1 = fVar4 * (param_1[0x30] - *pfVar15) - (param_1[0x31] - pfVar15[1]) * fVar1,
     fVar10 < fVar11 * fVar11 + fVar9 * fVar9 + fVar1 * fVar1)) {
    iVar18 = 4;
  }
  local_48[iVar18] = '\x01';
  iVar17 = 0;
  pfVar15 = param_1 + iVar18 * 0xc;
  fVar1 = 0.0;
  if (local_48[0] == '\0') {
    fVar4 = (*pfVar15 - *param_1) * (*pfVar15 - *param_1) +
            (pfVar15[1] - param_1[1]) * (pfVar15[1] - param_1[1]) +
            (pfVar15[2] - param_1[2]) * (pfVar15[2] - param_1[2]);
    fVar1 = 0.0;
    if (0.0 < fVar4) {
      fVar1 = fVar4;
    }
  }
  if ((local_48[1] == '\0') &&
     (fVar4 = (*pfVar15 - param_1[0xc]) * (*pfVar15 - param_1[0xc]) +
              (pfVar15[1] - param_1[0xd]) * (pfVar15[1] - param_1[0xd]) +
              (pfVar15[2] - param_1[0xe]) * (pfVar15[2] - param_1[0xe]), fVar1 < fVar4)) {
    iVar17 = 1;
    fVar1 = fVar4;
  }
  if ((local_48[2] == '\0') &&
     (fVar4 = (*pfVar15 - param_1[0x18]) * (*pfVar15 - param_1[0x18]) +
              (pfVar15[1] - param_1[0x19]) * (pfVar15[1] - param_1[0x19]) +
              (pfVar15[2] - param_1[0x1a]) * (pfVar15[2] - param_1[0x1a]), fVar1 < fVar4)) {
    iVar17 = 2;
    fVar1 = fVar4;
  }
  if ((local_48[3] == '\0') &&
     (fVar4 = (*pfVar15 - param_1[0x24]) * (*pfVar15 - param_1[0x24]) +
              (pfVar15[1] - param_1[0x25]) * (pfVar15[1] - param_1[0x25]) +
              (pfVar15[2] - param_1[0x26]) * (pfVar15[2] - param_1[0x26]), fVar1 < fVar4)) {
    iVar17 = 3;
    fVar1 = fVar4;
  }
  if ((local_48[4] == '\0') &&
     (fVar1 < (*pfVar15 - param_1[0x30]) * (*pfVar15 - param_1[0x30]) +
              (pfVar15[1] - param_1[0x31]) * (pfVar15[1] - param_1[0x31]) +
              (pfVar15[2] - param_1[0x32]) * (pfVar15[2] - param_1[0x32]))) {
    iVar17 = 4;
  }
  local_48[iVar17] = '\x01';
  if (((local_48[4] == '\0') && (fVar8 < 0.0)) && (local_54 < fVar8 * fVar8 * 526.0)) {
    fVar1 = param_1[0x37];
    iVar17 = 4;
    fVar4 = (param_1[7] - fVar1) * (param_1[7] - fVar1) + 1e-09;
    fVar8 = 0.030461743;
    if (fVar5 * 0.030461743 < fVar4) {
      iVar17 = 0;
      fVar8 = fVar4 / (fVar5 + 1e-09);
    }
    fVar5 = (param_1[0x13] - fVar1) * (param_1[0x13] - fVar1) + 1e-09;
    if (fVar6 * fVar8 < fVar5) {
      iVar17 = 1;
      fVar8 = fVar5 / (fVar6 + 1e-09);
    }
    fVar5 = (param_1[0x1f] - fVar1) * (param_1[0x1f] - fVar1) + 1e-09;
    if (fVar3 * fVar8 < fVar5) {
      iVar17 = 2;
      fVar8 = fVar5 / (fVar3 + 1e-09);
    }
    if (fVar7 * fVar8 < (param_1[0x2b] - fVar1) * (param_1[0x2b] - fVar1) + 1e-09) {
      iVar17 = 3;
    }
    return iVar17;
  }
  iVar17 = 0;
  do {
    if (local_48[iVar17] == '\0') {
      return iVar17;
    }
    iVar17 = iVar17 + 1;
  } while (iVar17 < 5);
  return 0;
}
#undef local_54
#undef local_48

// FUN_011120a0 @ 0x011120a0 (SporeApp(V2).c:2081753) [ci_lift, regvars]
float10 FUN_011120a0_ghidra(float *param_1, float *param_2, int param_3, int param_4, double param_5_)
{
  float param_5 = (float)param_5_;
  float *unaff_EBX;
  float *unaff_EDI;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar1 = ((float10)param_5 - (float10)*(float *)(param_3 + 0x4c)) *
          (float10)*(float *)(param_3 + 0x5c);
  fVar2 = (float10)1.0 - fVar1;
  fVar3 = (float10)*unaff_EDI -
          (float10)(float)(fVar1 * (float10)*(float *)(param_3 + 0x50) +
                          fVar2 * (float10)*(float *)(param_3 + 0x40));
  fVar4 = (float10)unaff_EDI[1] -
          (float10)(float)(fVar1 * (float10)*(float *)(param_3 + 0x54) +
                          fVar2 * (float10)*(float *)(param_3 + 0x44));
  fVar1 = (float10)unaff_EDI[2] -
          (fVar1 * (float10)*(float *)(param_3 + 0x58) + fVar2 * (float10)*(float *)(param_3 + 0x48)
          );
  fVar1 = (fVar4 * (float10)*param_1 - fVar3 * (float10)param_1[1]) * (float10)param_2[2] +
          (float10)(float)(fVar3 * (float10)param_1[2] - fVar1 * (float10)*param_1) *
          (float10)param_2[1] +
          (float10)(float)(fVar1 * (float10)param_1[1] - fVar4 * (float10)param_1[2]) *
          (float10)*param_2;
  if (fVar1 < (float10)0.0 == (fVar1 == (float10)0.0)) {
    fVar2 = (float10)0.8333333;
  }
  else {
    fVar2 = (float10)1.2;
  }
  fVar5 = fVar1 * fVar2 +
          -(float10)unaff_EBX[1] * (float10)param_2[1] +
          -(float10)unaff_EBX[2] * (float10)param_2[2] + -(float10)*unaff_EBX * (float10)*param_2;
  fVar1 = ((float10)param_5 - (float10)*(float *)(param_4 + 0x4c)) *
          (float10)*(float *)(param_4 + 0x5c);
  fVar2 = (float10)1.0 - fVar1;
  fVar3 = (float10)*unaff_EDI -
          (float10)(float)(fVar2 * (float10)*(float *)(param_4 + 0x40) +
                          fVar1 * (float10)*(float *)(param_4 + 0x50));
  fVar4 = (float10)unaff_EDI[1] -
          (float10)(float)(fVar1 * (float10)*(float *)(param_4 + 0x54) +
                          fVar2 * (float10)*(float *)(param_4 + 0x44));
  fVar1 = (float10)unaff_EDI[2] -
          (fVar1 * (float10)*(float *)(param_4 + 0x58) + fVar2 * (float10)*(float *)(param_4 + 0x48)
          );
  fVar1 = (float10)(float)(fVar3 * (float10)param_1[6] - fVar1 * (float10)param_1[4]) *
          (float10)param_2[1] +
          (fVar4 * (float10)param_1[4] - fVar3 * (float10)param_1[5]) * (float10)param_2[2] +
          (float10)(float)(fVar1 * (float10)param_1[5] - fVar4 * (float10)param_1[6]) *
          (float10)*param_2;
  if ((float10)0.0 <= fVar1) {
    return fVar5 - fVar1 * (float10)1.2;
  }
  return fVar5 - fVar1 * (float10)0.8333333;
}

// FUN_01112230 @ 0x01112230 (SporeApp(V2).c:2081815)
void FUN_01112230(int *param_1, double param_2_, float *param_3)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  pfVar4 = (float *)param_1[0x10];
  fVar1 = pfVar4[2];
  FUN_01209f50((float *)(*param_1 + 0x40),*pfVar4,param_2 * fVar1,param_3);
  FUN_01209f50((float *)(param_1[1] + 0x40),*pfVar4,param_2 * fVar1,param_3 + 0x10);
  pfVar4 = param_3 + 0x20;
  hkTransform_setMulInverseMul(pfVar4,param_3,param_3 + 0x10);
  FUN_010814a0(param_3 + 0x30,pfVar4,(float *)(param_1 + 8));
  setTransformedPos(param_3 + 0x34,pfVar4,(float *)(param_1 + 0xc));
  param_3[0x33] = -(float)param_1[5];
  iVar5 = *param_1;
  fVar1 = (float)param_1[0x18];
  fVar2 = (float)param_1[0x19];
  fVar3 = (float)param_1[0x1a];
  fVar9 = fVar2 * param_3[1] + *param_3 * fVar1 + param_3[2] * fVar3;
  fVar6 = (float)param_1[0x1e];
  fVar7 = (float)param_1[0x1c];
  fVar8 = (float)param_1[0x1d];
  fVar10 = param_3[4] * fVar1 + param_3[5] * fVar2 + param_3[6] * fVar3;
  param_3[0x3f] = 0.0;
  fVar1 = param_3[8] * fVar1 + param_3[9] * fVar2 + param_3[10] * fVar3;
  param_3[0x3c] = (fVar8 * param_3[1] + *param_3 * fVar7 + param_3[2] * fVar6) - fVar9;
  param_3[0x3d] = (param_3[4] * fVar7 + param_3[5] * fVar8 + param_3[6] * fVar6) - fVar10;
  param_3[0x3e] = (param_3[8] * fVar7 + param_3[9] * fVar8 + param_3[10] * fVar6) - fVar1;
  setTransformedPos(param_3 + 0x40,param_3 + 0x20,(float *)(param_1[1] + 0x80));
  fVar2 = param_3[0x40] - *(float *)(iVar5 + 0x80);
  fVar6 = param_3[0x41] - *(float *)(iVar5 + 0x84);
  fVar3 = param_3[0x42] - *(float *)(iVar5 + 0x88);
  pfVar4 = param_3 + 0x38;
  setRotatedInverseDir_ae4810(pfVar4,param_3,(float *)(param_1 + 0x14));
  param_3[0x3b] = param_3[0x3b];
  *pfVar4 = *pfVar4 - (fVar6 * fVar1 - fVar3 * fVar10);
  param_3[0x39] = param_3[0x39] - (fVar3 * fVar9 - fVar1 * fVar2);
  param_3[0x3a] = param_3[0x3a] - (fVar10 * fVar2 - fVar6 * fVar9);
  return;
}

// FUN_01112600 @ 0x01112600 (SporeApp(V2).c:2081927) [frame]
void FUN_01112600(int *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x178);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
  float10 fVar11;
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_15c GHIDRA_FVAR(int, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_120 GHIDRA_FARR(float, [48], 0x120)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
  
  local_178 = (float)param_1[0x20];
  local_168 = 1.0;
  local_158 = local_178;
  while( true ) {
    FUN_01112230(param_1,local_178,local_120);
    fVar6 = local_168 - local_178;
    local_15c = param_1[3];
    pfVar9 = (float *)param_1[2];
    fVar1 = (float)param_1[0x11];
    local_164 = local_168;
    if (-1 < local_15c + -1) {
      pfVar10 = pfVar9 + 2;
      do {
        fVar7 = (*pfVar9 - local_50) * local_60 +
                local_5c * (pfVar9[1] - local_4c) + local_58 * (pfVar9[2] - local_48) + local_54;
        if ((fVar7 <= fVar6 * fVar1 + *param_2) &&
           (fVar8 = ((local_28 * (pfVar9[1] - local_1c) - local_2c * (pfVar9[2] - local_18)) -
                    local_40) * local_60 +
                    ((local_30 * (pfVar9[2] - local_18) - local_28 * (*pfVar9 - local_20)) -
                    local_3c) * local_5c +
                    ((local_2c * (*pfVar9 - local_20) - local_30 * (pfVar9[1] - local_1c)) -
                    local_38) * local_58,
           fVar8 * fVar6 + (fVar7 - *param_2) <= fVar6 * (float)param_1[6] * fVar6 * 0.5)) {
          if (*param_2 <= fVar7) {
            fVar2 = *pfVar9;
            fVar3 = pfVar9[1];
            fVar4 = pfVar9[2];
            fVar5 = pfVar9[3];
            *pfVar9 = pfVar10[-2];
            pfVar9[1] = pfVar10[-1];
            pfVar9[2] = *pfVar10;
            pfVar9[3] = pfVar10[1];
            pfVar10[-2] = fVar2;
            pfVar10[-1] = fVar3;
            *pfVar10 = fVar4;
            pfVar10[1] = fVar5;
            pfVar10[1] = fVar7;
            pfVar10 = pfVar10 + 4;
            fVar7 = (fVar7 - param_2[1]) * (float)param_1[7];
            fVar7 = fVar7 + fVar7;
            if (fVar7 <= fVar6 * fVar6) {
              fVar3 = (*param_2 - param_2[1]) * (float)param_1[7];
              fVar7 = SQRT(fVar7);
              fVar2 = fVar8 * (float)param_1[7];
              if (fVar8 < 0.0) {
                if (fVar7 < -fVar2) {
                  fVar7 = -fVar2;
                }
              }
              else {
                fVar7 = fVar2 + fVar2 + fVar7;
              }
              if (fVar7 <= fVar6) {
                fVar7 = SQRT(fVar3 + fVar3) + fVar7;
                if (fVar7 <= param_2[2]) {
                  fVar7 = param_2[2];
                }
                if (fVar7 + local_178 <= local_164) {
                  local_164 = fVar7 + local_178;
                }
              }
            }
          }
          else {
            fVar11 = FUN_01112490(param_1,param_2,pfVar9,local_158,local_178,pfVar9[3],fVar7,fVar8,
                                  param_3);
            local_168 = (float)fVar11;
          }
        }
        pfVar9 = pfVar9 + 4;
        local_15c = local_15c + -1;
      } while (local_15c != 0);
    }
    if ((local_168 < local_178) || ((local_178 == local_164 && (local_168 <= local_178)))) break;
    local_158 = local_178;
    local_178 = local_164;
  }
  return;
}
#undef local_178
#undef local_168
#undef local_164
#undef local_15c
#undef local_158
#undef local_120
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18

// FUN_01113e90 @ 0x01113e90 (SporeApp(V2).c:2082659) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_01113e90_ghidra(void *this, int *param_1, int *param_2, float *param_3)
{
  GHIDRA_FRAME(0x80);
  undefined4 stack0xffffff70;
  undefined4 stack0xffffff78;
  undefined1 uVar1;
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define auStack_68 GHIDRA_FARR(undefined1, [8], 0x68)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define auStack_58 GHIDRA_FARR(undefined1, [4], 0x58)
#define uStack_54 GHIDRA_FVAR(undefined2, 0x54)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define auStack_34 GHIDRA_FARR(undefined1, [4], 0x34)
#define auStack_30 GHIDRA_FARR(undefined1, [4], 0x30)
#define uStack_2c GHIDRA_FVAR(undefined2, 0x2c)
  
  (**(code **)(*param_1 + 0x2c))((void *)(param_1), &local_40);
  (**(code **)(*param_2 + 0x2c))((void *)(param_2), auStack_34);
  setTransformedPos(auStack_68,param_3,&fStack_38);
  fStack_80 = fStack_60 - local_40;
  fStack_7c = fStack_5c - fStack_3c;
  (**(code **)(*param_1 + 0x24))((void *)(param_1), &stack0xffffff78,auStack_58);
  *(undefined2 *)this = uStack_54;
  setRotatedInverseDir_ae4810(&fStack_80,param_3,(float *)&stack0xffffff70);
  fStack_80 = -fStack_80;
  fStack_7c = -fStack_7c;
  fStack_78 = -fStack_78;
  fStack_74 = -fStack_74;
  (**(code **)(*param_2 + 0x24))((void *)(param_2), &fStack_80,auStack_30);
  *(undefined2 *)((int)this + 2) = uStack_2c;
  *(undefined2 *)((int)this + 4) = 0xffff;
  *(undefined2 *)((int)this + 6) = 0xffff;
  *(undefined1 *)((int)this + 8) = 1;
  *(undefined1 *)((int)this + 9) = 1;
  uVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1));
  *(undefined1 *)((int)this + 10) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x30))((void *)(param_2));
  *(undefined1 *)((int)this + 0xb) = uVar1;
  return;
}
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef auStack_68
#undef fStack_60
#undef fStack_5c
#undef auStack_58
#undef uStack_54
#undef local_40
#undef fStack_3c
#undef fStack_38
#undef auStack_34
#undef auStack_30
#undef uStack_2c

// FUN_01113fd0 @ 0x01113fd0 (SporeApp(V2).c:2082706) [frame, vcall_this]
void FUN_01113fd0(void *this, int *param_1, int param_2, float *param_3)
{
  GHIDRA_FRAME(0xc8);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 uVar10;
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
  
  *(undefined2 *)((int)this + 2) = 0;
  *(undefined2 *)((int)this + 4) = 0x10;
  *(undefined2 *)((int)this + 6) = 0x20;
  fVar1 = *param_3;
  local_78 = param_3[2];
  fVar2 = param_3[1];
  local_6c = param_3[5];
  fVar3 = param_3[4];
  fVar4 = param_3[8];
  local_5c = param_3[9];
  local_20 = param_3[0xc];
  local_68 = param_3[6];
  local_4c = param_3[0xd];
  local_58 = param_3[10];
  local_48 = param_3[0xe];
  fVar5 = *(float *)(param_2 + 0x10);
  fVar6 = *(float *)(param_2 + 0x18);
  fVar7 = *(float *)(param_2 + 0x14);
  fVar8 = *(float *)(param_2 + 0x28);
  fVar9 = *(float *)(param_2 + 0x24);
  local_40 = fVar1 * fVar5 + fVar3 * fVar7 + fVar4 * fVar6 + local_20;
  local_3c = fVar2 * fVar5 + local_6c * fVar7 + local_5c * fVar6 + local_4c;
  local_38 = local_78 * fVar5 + local_68 * fVar7 + local_58 * fVar6 + local_48;
  fVar5 = *(float *)(param_2 + 0x20);
  local_30 = fVar1 * fVar5 + fVar3 * fVar9 + fVar4 * fVar8 + local_20;
  local_a4 = *(float *)(param_2 + 0x30);
  local_c4 = *(float *)(param_2 + 0x34);
  fVar6 = *(float *)(param_2 + 0x38);
  local_2c = fVar2 * fVar5 + local_6c * fVar9 + local_5c * fVar8 + local_4c;
  local_28 = local_78 * fVar5 + local_68 * fVar9 + local_58 * fVar8 + local_48;
  local_20 = fVar1 * local_a4 + fVar3 * local_c4 + fVar4 * fVar6 + local_20;
  local_a0 = local_30 - local_40;
  local_9c = local_2c - local_3c;
  local_98 = local_28 - local_38;
  local_90 = local_20 - local_30;
  local_8c = (fVar2 * local_a4 + local_6c * local_c4 + local_5c * fVar6 + local_4c) - local_2c;
  fVar1 = (local_78 * local_a4 + local_68 * local_c4 + local_58 * fVar6 + local_48) - local_28;
  local_c0 = local_9c * fVar1 - local_8c * local_98;
  local_bc = local_98 * local_90 - fVar1 * local_a0;
  local_b4 = 0;
  local_b8 = local_8c * local_a0 - local_9c * local_90;
  (**(code **)(*param_1 + 0x2c))((void *)(param_1), &local_90);
  if (local_c4 * (fStack_94 - fStack_44) +
      (local_90 - local_40) * local_c0 + local_bc * (local_8c - local_3c) < 0.0) {
    local_c4 = -local_c4;
    local_c0 = -local_c0;
    local_bc = -local_bc;
    local_b8 = -local_b8;
  }
  (**(code **)(*param_1 + 0x24))((void *)(param_1), &local_c4,&local_a4);
  *(undefined2 *)this = GHIDRA_PART(ushort, local_a0, 0);
  *(undefined1 *)((int)this + 8) = 1;
  *(undefined1 *)((int)this + 9) = 3;
  uVar10 = (**(code **)(*param_1 + 0x30))((void *)(param_1));
  *(undefined1 *)((int)this + 10) = uVar10;
  *(undefined1 *)((int)this + 0xb) = 3;
  return;
}
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef fStack_94
#undef local_90
#undef local_8c
#undef local_78
#undef local_6c
#undef local_68
#undef local_5c
#undef local_58
#undef local_4c
#undef local_48
#undef fStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_20

// FUN_01114310 @ 0x01114310 (SporeApp(V2).c:2082808)
void FUN_01114310(void *this, undefined4 *param_1)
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
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  return;
}

// FUN_01114370 @ 0x01114370 (SporeApp(V2).c:2082829) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_016e4184
#define DAT_016e4184 (*(int * *)GIMG(0x16e4184))
void FUN_01114370_ghidra(void *this, float *param_1, byte *param_2, float *param_3)
{
  GHIDRA_FRAME(0x300);
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  float fVar13;
  int *piVar14;
  float fVar15;
  char *pcVar16;
  int iVar17;
  uint uVar18;
  float *pfVar19;
  int unaff_EBX;
  byte *pbVar20;
  uint auStackY_410 [52];
  int **ppiStackY_340;
  int *piStackY_33c;
  undefined4 uStackY_338;
  undefined4 uStackY_334;
  int iStackY_330;
  float *pfStackY_32c;
  undefined1 *puStackY_328;
  int iStackY_324;
  undefined4 uStackY_320;
#define local_2fc GHIDRA_FVAR(uint, 0x2fc)
#define local_2f4 GHIDRA_FVAR(float, 0x2f4)
#define local_2f0 GHIDRA_FVAR(float, 0x2f0)
#define local_2ec GHIDRA_FVAR(uint, 0x2ec)
#define local_2d8 GHIDRA_FVAR(int, 0x2d8)
#define local_2d1 GHIDRA_FVAR(undefined1, 0x2d1)
#define local_2d0 GHIDRA_FVAR(int *, 0x2d0)
#define local_2cc GHIDRA_FVAR(float, 0x2cc)
#define local_2c8 GHIDRA_FVAR(float, 0x2c8)
#define local_2c4 GHIDRA_FVAR(float, 0x2c4)
#define local_2c0 GHIDRA_FVAR(float, 0x2c0)
#define local_2bc GHIDRA_FVAR(float, 0x2bc)
#define local_2b8 GHIDRA_FVAR(float, 0x2b8)
#define local_2b4 GHIDRA_FVAR(float, 0x2b4)
#define local_2b0 GHIDRA_FVAR(float, 0x2b0)
#define local_2ac GHIDRA_FVAR(float, 0x2ac)
#define local_2a8 GHIDRA_FVAR(float, 0x2a8)
#define local_2a0 GHIDRA_FVAR(float, 0x2a0)
#define local_29c GHIDRA_FVAR(float, 0x29c)
#define local_298 GHIDRA_FVAR(float, 0x298)
#define local_294 GHIDRA_FVAR(float, 0x294)
#define local_290 GHIDRA_FVAR(float, 0x290)
#define local_28c GHIDRA_FVAR(float, 0x28c)
#define local_288 GHIDRA_FVAR(float, 0x288)
#define local_284 GHIDRA_FVAR(float, 0x284)
#define local_280 GHIDRA_FVAR(float, 0x280)
#define local_27c GHIDRA_FVAR(int, 0x27c)
#define local_278 GHIDRA_FVAR(float, 0x278)
#define local_274 GHIDRA_FVAR(float, 0x274)
#define local_270 GHIDRA_FVAR(float, 0x270)
#define local_260 GHIDRA_FVAR(float, 0x260)
#define local_25c GHIDRA_FVAR(float, 0x25c)
#define local_258 GHIDRA_FVAR(float, 0x258)
#define local_254 GHIDRA_FVAR(float, 0x254)
#define local_250 GHIDRA_FVAR(float, 0x250)
#define local_24c GHIDRA_FVAR(float, 0x24c)
#define local_248 GHIDRA_FVAR(float, 0x248)
#define local_244 GHIDRA_FVAR(float, 0x244)
#define local_240 GHIDRA_FVAR(float, 0x240)
#define local_23c GHIDRA_FVAR(float, 0x23c)
#define local_238 GHIDRA_FVAR(float, 0x238)
#define afStack_228 GHIDRA_FARR(float, [3], 0x228)
#define local_21c GHIDRA_FARR(undefined4, [3], 0x21c)
#define local_210 GHIDRA_FARR(undefined1, [524], 0x210)
  
LAB_01114390: ;
  bVar9 = *param_2;
  uVar18 = (uint)bVar9;
  local_2d8 = 999;
  switch(uVar18) {
  case 0: ;
    goto switchD_011143ab_caseD_0;
  case 1: ;
  case 2: ;
  case 3: ;
  case 4: ;
    bVar10 = param_2[3];
    fVar6 = (float)param_2[1];
    fVar7 = (float)param_2[2];
    param_3[3] = param_3[3];
    afStack_228[0] = (float)bVar10;
    fVar13 = (float)(1 << (bVar9 & 0x1f));
    *param_3 = *param_3 - fVar6;
    param_3[1] = param_3[1] - fVar7;
    param_3[2] = param_3[2] - afStack_228[0];
    param_3[7] = param_3[7];
    param_3[4] = param_3[4] - fVar6;
    param_3[5] = param_3[5] - fVar7;
    param_3[6] = param_3[6] - afStack_228[0];
    *param_3 = fVar13 * *param_3;
    param_3[1] = fVar13 * param_3[1];
    param_3[2] = fVar13 * param_3[2];
    param_3[3] = fVar13 * param_3[3];
    param_3[4] = fVar13 * param_3[4];
    param_3[5] = fVar13 * param_3[5];
    param_3[6] = fVar13 * param_3[6];
    param_3[7] = fVar13 * param_3[7];
    local_2a0 = fVar6 + *param_1;
    local_29c = fVar7 + param_1[1];
    local_298 = afStack_228[0] + param_1[2];
    local_2a0 = (fVar6 + *param_1) * fVar13;
    local_29c = (fVar7 + param_1[1]) * fVar13;
    local_298 = (afStack_228[0] + param_1[2]) * fVar13;
    local_294 = param_1[3] * fVar13;
    local_27c = (int)param_1[9] + uVar18;
    param_2 = param_2 + 4;
    local_278 = fVar13 * param_1[10];
    local_290 = fVar13 * param_1[4];
    local_28c = fVar13 * param_1[5];
    local_288 = fVar13 * param_1[6];
    local_284 = fVar13 * param_1[7];
    local_280 = fVar13 * param_1[8];
    local_270 = param_1[0xc];
    local_274 = param_1[0xb];
    param_1 = &local_2a0;
    goto LAB_01114390;
  case 5: ;
    param_2 = param_2 + param_2[1] + 2;
    goto LAB_01114390;
  case 6: ;
    param_2 = param_2 + (uint)param_2[1] * 0x100 + param_2[2] + 3;
    goto LAB_01114390;
  case 7: ;
    param_2 = param_2 + (uint)CONCAT11(param_2[1],param_2[2]) * 0x100 + param_2[3] + 4;
    goto LAB_01114390;
  default: ;
    uStackY_320 = 0x11151b0;
    sym_0hkOstream(local_21c,(char)local_210);
    sym_6hkOstream_4a2910(local_21c,
                 "Unknown command - This mopp data has been corrupted (check for memory trashing), or an hkMoppBvTreeShape has been pointed at invalid mopp data.\n"
                );
    uStackY_320 = 0x1298fedd;
    iStackY_324 = 3;
    puStackY_328 = (undefined1 *)0x11151e5;
    (**(code **)(*DAT_016e4184 + 8))((void *)(DAT_016e4184));
    sym_1hkOstream(local_21c);
    goto LAB_01114390;
  case 9: ;
    bVar9 = param_2[1];
    if (param_1 != &local_2a0) {
      FUN_01114310(&local_2a0,param_1);
      param_1 = &local_2a0;
    }
    local_274 = (float)((int)local_274 + (uint)bVar9);
    param_2 = param_2 + 2;
    goto LAB_01114390;
  case 10: ;
    bVar9 = param_2[1];
    bVar10 = param_2[2];
    if (param_1 != &local_2a0) {
      FUN_01114310(&local_2a0,param_1);
      param_1 = &local_2a0;
    }
    local_274 = (float)((int)local_274 + (uint)CONCAT11(bVar9,bVar10));
    param_2 = param_2 + 3;
    goto LAB_01114390;
  case 0xb: ;
    bVar9 = param_2[1];
    bVar10 = param_2[2];
    bVar11 = param_2[3];
    bVar12 = param_2[4];
    if (param_1 != &local_2a0) {
      FUN_01114310(&local_2a0,param_1);
      param_1 = &local_2a0;
    }
    local_274 = (float)CONCAT31(CONCAT21(CONCAT11(bVar9,bVar10),bVar11),bVar12);
    param_2 = param_2 + 5;
    goto LAB_01114390;
  case 0x10: ;
  case 0x11: ;
  case 0x12: ;
    local_2d8 = uVar18 - 0x10;
    local_2f4 = (float)param_2[2] - param_1[uVar18 - 0xc];
    local_2f0 = (float)param_2[1] + param_1[uVar18 - 0xc];
    fVar13 = param_3[local_2d8];
    fVar6 = param_3[uVar18 - 0xc];
    break;
  case 0x13: ;
    local_2f0 = param_1[6] + param_1[5] + param_1[6] + param_1[5];
    local_2f4 = (float)((uint)param_2[2] << 1) - local_2f0;
    local_2f0 = (float)((uint)param_2[1] << 1) + local_2f0;
    fVar13 = param_3[2] + param_3[1];
    fVar6 = param_3[6] + param_3[5];
    break;
  case 0x14: ;
    local_2f0 = param_1[6] + param_1[5] + param_1[6] + param_1[5];
    local_2f4 = (float)(int)((uint)param_2[2] * 2 + -0xff) - local_2f0;
    local_2f0 = (float)(int)((uint)param_2[1] * 2 + -0xff) + local_2f0;
    fVar13 = param_3[1] - param_3[2];
    fVar6 = param_3[5] - param_3[6];
    break;
  case 0x15: ;
    local_2f0 = param_1[6] + param_1[4] + param_1[6] + param_1[4];
    local_2f4 = (float)((uint)param_2[2] << 1) - local_2f0;
    local_2f0 = (float)((uint)param_2[1] << 1) + local_2f0;
    fVar13 = param_3[2] + *param_3;
    fVar6 = param_3[6] + param_3[4];
    break;
  case 0x16: ;
    local_2f0 = param_1[6] + param_1[4] + param_1[6] + param_1[4];
    local_2f4 = (float)(int)((uint)param_2[2] * 2 + -0xff) - local_2f0;
    local_2f0 = (float)(int)((uint)param_2[1] * 2 + -0xff) + local_2f0;
    fVar13 = *param_3 - param_3[2];
    fVar6 = param_3[4] - param_3[6];
    break;
  case 0x17: ;
    local_2f0 = param_1[5] + param_1[4] + param_1[5] + param_1[4];
    local_2f4 = (float)((uint)param_2[2] << 1) - local_2f0;
    local_2f0 = (float)((uint)param_2[1] << 1) + local_2f0;
    fVar13 = param_3[1] + *param_3;
    fVar6 = param_3[5] + param_3[4];
    break;
  case 0x18: ;
    local_2f0 = param_1[5] + param_1[4] + param_1[5] + param_1[4];
    local_2f4 = (float)(int)((uint)param_2[2] * 2 + -0xff) - local_2f0;
    local_2f0 = (float)(int)((uint)param_2[1] * 2 + -0xff) + local_2f0;
    fVar13 = *param_3 - param_3[1];
    fVar6 = param_3[4] - param_3[5];
    break;
  case 0x19: ;
    local_2f4 = (float)((uint)param_2[2] * 3) - param_1[8];
    local_2f0 = (float)((uint)param_2[1] * 3) + param_1[8];
    fVar13 = param_3[2] + param_3[1] + *param_3;
    fVar6 = param_3[6] + param_3[5] + param_3[4];
    break;
  case 0x1a: ;
    local_2f4 = (float)(int)((param_2[2] - 0x55) * 3) - param_1[8];
    local_2f0 = (float)(int)((param_2[1] - 0x55) * 3) + param_1[8];
    fVar13 = (param_3[1] + *param_3) - param_3[2];
    fVar6 = (param_3[5] + param_3[4]) - param_3[6];
    break;
  case 0x1b: ;
    local_2f4 = (float)(int)((param_2[2] - 0x55) * 3) - param_1[8];
    local_2f0 = (float)(int)((param_2[1] - 0x55) * 3) + param_1[8];
    fVar13 = (*param_3 - param_3[1]) + param_3[2];
    fVar6 = (param_3[4] - param_3[5]) + param_3[6];
    break;
  case 0x1c: ;
    local_2f4 = (float)(int)((param_2[2] - 0xaa) * 3) - param_1[8];
    local_2f0 = (float)(int)((param_2[1] - 0xaa) * 3) + param_1[8];
    fVar13 = (*param_3 - param_3[1]) - param_3[2];
    fVar6 = (param_3[4] - param_3[5]) - param_3[6];
    break;
  case 0x20: ;
  case 0x21: ;
  case 0x22: ;
    local_2fc = (uint)param_2[2];
    local_2d8 = uVar18 - 0x20;
    pbVar20 = param_2 + 3;
    local_2f4 = (float)param_2[1] - param_1[uVar18 - 0x1c];
    local_2f0 = (float)param_2[1] + 1.0 + param_1[uVar18 - 0x1c];
    fVar13 = param_3[local_2d8];
    fVar6 = param_3[uVar18 - 0x1c];
    local_2ec = 0;
    goto LAB_01114778;
  case 0x23: ;
  case 0x24: ;
  case 0x25: ;
    local_2d8 = uVar18 - 0x23;
    local_2f4 = (float)param_2[2] - param_1[uVar18 - 0x1f];
    pbVar20 = param_2 + 7;
    local_2f0 = (float)param_2[1] + param_1[uVar18 - 0x1f];
    fVar13 = param_3[local_2d8];
    fVar6 = param_3[uVar18 - 0x1f];
    local_2ec = (uint)CONCAT11(param_2[3],param_2[4]);
    local_2fc = (uint)CONCAT11(param_2[5],param_2[6]);
    goto LAB_01114778;
  case 0x26: ;
  case 0x27: ;
  case 0x28: ;
    pbVar20 = param_2 + 2;
    iVar17 = uVar18 - 0x26;
    fVar13 = (float)param_2[1] - param_1[uVar18 - 0x22];
    param_2 = param_2 + 3;
    fVar6 = (float)*pbVar20;
    goto LAB_01114cbe;
  case 0x29: ;
  case 0x2a: ;
  case 0x2b: ;
    pbVar20 = param_2 + 1;
    pbVar1 = param_2 + 2;
    pbVar2 = param_2 + 3;
    pbVar3 = param_2 + 5;
    iVar17 = uVar18 - 0x29;
    pbVar4 = param_2 + 4;
    pbVar5 = param_2 + 6;
    param_2 = param_2 + 7;
    fVar13 = ((float)CONCAT21(CONCAT11(*pbVar20,*pbVar1),*pbVar2) * *(float *)((int)this + 0x14) *
              param_1[10] - param_1[iVar17]) - param_1[uVar18 - 0x25];
    fVar6 = (float)CONCAT21(CONCAT11(*pbVar4,*pbVar3),*pbVar5) * *(float *)((int)this + 0x14) *
            param_1[10] - param_1[iVar17];
LAB_01114cbe: ;
    fVar6 = fVar6 + param_1[iVar17 + 4];
    fVar7 = param_3[iVar17];
    fVar8 = param_3[iVar17 + 4];
    if (fVar8 <= fVar7) {
      if (fVar7 < fVar13) {
        return;
      }
      if (fVar6 < fVar8) {
        return;
      }
      iVar17 = 1;
    }
    else {
      if (fVar8 < fVar13) {
        return;
      }
      if (fVar6 < fVar7) {
        return;
      }
      iVar17 = 0;
    }
    local_2d0 = (int *)ghidra_f2p(*param_3);
    fVar15 = fVar7 - fVar6;
    local_2cc = param_3[1];
    local_2c8 = param_3[2];
    local_2c4 = param_3[3];
    local_2c0 = param_3[4];
    local_2bc = param_3[5];
    local_2b8 = param_3[6];
    local_2b4 = param_3[7];
    if (fVar15 * (fVar8 - fVar6) < 0.0) {
      fVar15 = fVar15 / (fVar15 - (fVar8 - fVar6));
      fVar6 = 1.0 - fVar15;
      param_3[iVar17 * -4 + 4] = local_2c0 * fVar15 + ghidra_p2f((void *)(local_2d0)) * fVar6;
      param_3[iVar17 * -4 + 5] = local_2bc * fVar15 + local_2cc * fVar6;
      param_3[iVar17 * -4 + 6] = local_2b8 * fVar15 + local_2c8 * fVar6;
      param_3[iVar17 * -4 + 7] = local_2b4 * fVar15 + local_2c4 * fVar6;
    }
    fVar7 = fVar7 - fVar13;
    if (fVar7 * (fVar8 - fVar13) < 0.0) {
      pfVar19 = param_3 + iVar17 * 4;
      fVar7 = fVar7 / (fVar7 - (fVar8 - fVar13));
      fVar13 = 1.0 - fVar7;
      *pfVar19 = local_2c0 * fVar7 + ghidra_p2f((void *)(local_2d0)) * fVar13;
      pfVar19[1] = local_2bc * fVar7 + local_2cc * fVar13;
      pfVar19[2] = local_2b8 * fVar7 + local_2c8 * fVar13;
      pfVar19[3] = local_2b4 * fVar7 + local_2c4 * fVar13;
    }
    goto LAB_01114390;
  case 0x30: ;
  case 0x31: ;
  case 0x32: ;
  case 0x33: ;
  case 0x34: ;
  case 0x35: ;
  case 0x36: ;
  case 0x37: ;
  case 0x38: ;
  case 0x39: ;
  case 0x3a: ;
  case 0x3b: ;
  case 0x3c: ;
  case 0x3d: ;
  case 0x3e: ;
  case 0x3f: ;
  case 0x40: ;
  case 0x41: ;
  case 0x42: ;
  case 0x43: ;
  case 0x44: ;
  case 0x45: ;
  case 0x46: ;
  case 0x47: ;
  case 0x48: ;
  case 0x49: ;
  case 0x4a: ;
  case 0x4b: ;
  case 0x4c: ;
  case 0x4d: ;
  case 0x4e: ;
  case 0x4f: ;
    uVar18 = uVar18 - 0x30;
    goto LAB_01115248;
  case 0x50: ;
    uVar18 = (uint)param_2[1];
    goto LAB_01115248;
  case 0x51: ;
    uVar18 = (uint)CONCAT11(param_2[1],param_2[2]);
    goto LAB_01115248;
  case 0x52: ;
    uVar18 = (uint)CONCAT21(CONCAT11(param_2[1],param_2[2]),param_2[3]);
    goto LAB_01115248;
  case 0x53: ;
    uVar18 = (uint)param_2[4] + (uint)CONCAT11(param_2[1],param_2[2]) * 0x10000 +
             (uint)param_2[3] * 0x100;
LAB_01115248: ;
    fVar13 = param_1[0xb];
    iVar17 = *(int *)((int)this + 0x2c);
    piVar14 = *(int **)(**(int **)(iVar17 + 0x38) + 0xc);
    iStackY_324 = *(int *)(iVar17 + 0x30);
    uStackY_320 = *(undefined4 *)(iVar17 + 0x34);
    puStackY_328 = &local_2d1;
    pfStackY_32c = (float *)0x111527c;
    pcVar16 = (char *)(**(code **)**(undefined4 **)(iStackY_324 + 4))((void *)(*(int *)(iStackY_324 + 4)));
    if (*pcVar16 == '\0') {
      return;
    }
    pfStackY_32c = afStack_228;
    uStackY_334 = 0x1115295;
    iStackY_330 = uVar18 + (int)fVar13;
    local_2d0 = (int *)(**(code **)(*piVar14 + 0x28))((void *)(piVar14));
    local_2c4 = *(float *)(*(int *)(unaff_EBX + 0x2c) + 0x38);
    local_2c8 = *(float *)((int)local_2c4 + 8);
    uStackY_334 = 0x11152b9;
    local_2cc = (float)(uVar18 + (int)fVar13);
    iVar17 = (**(code **)(*local_2d0 + 8))((void *)(local_2d0));
    piStackY_33c = *(int **)(*(int *)(unaff_EBX + 0x2c) + 0x30);
    auStackY_410[0x33] = *(undefined4 *)(*(int *)(unaff_EBX + 0x2c) + 0x34);
    uStackY_334 = *(undefined4 *)(unaff_EBX + 0x28);
    uStackY_338 = *(undefined4 *)(unaff_EBX + 0x24);
    ppiStackY_340 = &local_2d0;
    auStackY_410[0x32] = 0x11152ec;
    (**(code **)(*piStackY_33c +
                (*(byte *)(*(int *)(unaff_EBX + 0x18) * 0x20 + *piStackY_33c + 400 + iVar17) + 0x7b)
                * 0x14))();
    *(undefined4 *)(unaff_EBX + 0x1c) = *(undefined4 *)(*(int *)(unaff_EBX + 0x24) + 4);
    return;
  case 0x60: ;
  case 0x61: ;
  case 0x62: ;
  case 99: ;
    pbVar20 = param_2 + 1;
    param_2 = param_2 + 2;
    auStackY_410[uVar18 + 8] = (uint)*pbVar20;
    goto LAB_01115160;
  case 100: ;
  case 0x65: ;
  case 0x66: ;
  case 0x67: ;
    auStackY_410[uVar18 + 4] = (uint)CONCAT11(param_2[1],param_2[2]);
    param_2 = param_2 + 3;
    goto LAB_01115160;
  case 0x68: ;
  case 0x69: ;
  case 0x6a: ;
  case 0x6b: ;
    auStackY_410[uVar18] = CONCAT31(CONCAT21(CONCAT11(param_2[1],param_2[2]),param_2[3]),param_2[4])
    ;
    param_2 = param_2 + 5;
LAB_01115160: ;
    fVar13 = local_270;
    if (param_1 != &local_2a0) {
      FUN_01114310(&local_2a0,param_1);
      param_1 = &local_2a0;
    }
    local_270 = fVar13;
    goto LAB_01114390;
  }
  local_2fc = (uint)param_2[3];
  pbVar20 = param_2 + 4;
  local_2ec = 0;
LAB_01114778: ;
  if ((local_2f4 <= fVar6) || (local_2f4 <= fVar13)) {
    param_2 = pbVar20 + local_2fc;
    if ((fVar13 <= local_2f0) || (fVar6 <= local_2f0)) {
      local_260 = *param_3;
      fVar7 = fVar13 - local_2f0;
      local_25c = param_3[1];
      local_258 = param_3[2];
      fVar13 = fVar13 - local_2f4;
      local_254 = param_3[3];
      local_250 = param_3[4];
      local_24c = param_3[5];
      fVar8 = fVar6 - local_2f0;
      local_248 = param_3[6];
      local_244 = param_3[7];
      fVar6 = fVar6 - local_2f4;
      if (fVar8 <= fVar7) {
        if (fVar6 * fVar13 < 0.0) {
          fVar13 = fVar13 / (fVar13 - fVar6);
          fVar6 = 1.0 - fVar13;
          local_250 = fVar13 * param_3[4] + fVar6 * *param_3;
          local_24c = fVar6 * param_3[1] + fVar13 * param_3[5];
          local_248 = fVar6 * param_3[2] + fVar13 * param_3[6];
          local_244 = fVar6 * param_3[3] + fVar13 * param_3[7];
        }
        uStackY_320 = 0x1114ad0;
        FUN_01114370(this,param_1,param_2,&local_260);
        if (fVar8 * fVar7 < 0.0) {
          fVar7 = fVar7 / (fVar7 - fVar8);
          fVar13 = 1.0 - fVar7;
          *param_3 = fVar13 * *param_3 + fVar7 * param_3[4];
          param_3[1] = fVar13 * param_3[1] + fVar7 * param_3[5];
          param_3[2] = fVar13 * param_3[2] + fVar7 * param_3[6];
          param_3[3] = fVar13 * param_3[3] + fVar7 * param_3[7];
        }
        if (*(float *)((int)this + 0x1c) < *(float *)((int)this + 0x20)) {
          pfVar19 = *(float **)((int)this + 0x2c);
          fVar13 = *(float *)((int)this + 0x1c);
          fVar8 = 1.0 - fVar13;
          *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x1c);
          local_2b0 = fVar13 * pfVar19[4] + fVar8 * *pfVar19;
          local_2ac = fVar13 * pfVar19[5] + fVar8 * pfVar19[1];
          local_2a8 = fVar13 * pfVar19[6] + fVar8 * pfVar19[2];
          fVar6 = pfVar19[3];
          fVar7 = pfVar19[7];
          iVar17 = *(int *)((int)this + 0x10);
          param_3[4] = local_2b0 - *(float *)(iVar17 + 0x10);
          param_3[5] = local_2ac - *(float *)(iVar17 + 0x14);
          param_3[6] = local_2a8 - *(float *)(iVar17 + 0x18);
          param_3[7] = (fVar13 * fVar7 + fVar8 * fVar6) - *(float *)(iVar17 + 0x1c);
          fVar13 = param_1[10];
          param_3[4] = fVar13 * param_3[4];
          param_3[5] = fVar13 * param_3[5];
          param_3[6] = fVar13 * param_3[6];
          param_3[7] = fVar13 * param_3[7];
          param_3[4] = param_3[4] - *param_1;
          param_3[5] = param_3[5] - param_1[1];
          param_3[6] = param_3[6] - param_1[2];
          param_3[7] = param_3[7] - param_1[3];
          if ((local_2d8 < 3) && (local_2f0 < param_3[local_2d8 + 4])) {
switchD_011143ab_caseD_0: ;
            return;
          }
        }
        param_2 = param_2 + (local_2ec - local_2fc);
      }
      else {
        if (fVar8 * fVar7 < 0.0) {
          fVar7 = fVar7 / (fVar7 - fVar8);
          fVar8 = 1.0 - fVar7;
          local_250 = fVar7 * param_3[4] + fVar8 * *param_3;
          local_24c = fVar8 * param_3[1] + fVar7 * param_3[5];
          local_248 = fVar8 * param_3[2] + fVar7 * param_3[6];
          local_244 = fVar8 * param_3[3] + fVar7 * param_3[7];
        }
        uStackY_320 = 0x11148d8;
        FUN_01114370(this,param_1,param_2 + (local_2ec - local_2fc),&local_260);
        if (fVar6 * fVar13 < 0.0) {
          fVar13 = fVar13 / (fVar13 - fVar6);
          fVar6 = 1.0 - fVar13;
          *param_3 = fVar6 * *param_3 + fVar13 * param_3[4];
          param_3[1] = fVar6 * param_3[1] + fVar13 * param_3[5];
          param_3[2] = fVar6 * param_3[2] + fVar13 * param_3[6];
          param_3[3] = fVar6 * param_3[3] + fVar13 * param_3[7];
        }
        if (*(float *)((int)this + 0x1c) < *(float *)((int)this + 0x20)) {
          pfVar19 = *(float **)((int)this + 0x2c);
          fVar13 = *(float *)((int)this + 0x1c);
          fVar8 = 1.0 - fVar13;
          *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x1c);
          local_240 = fVar13 * pfVar19[4] + fVar8 * *pfVar19;
          local_23c = fVar13 * pfVar19[5] + fVar8 * pfVar19[1];
          local_238 = fVar13 * pfVar19[6] + fVar8 * pfVar19[2];
          fVar6 = pfVar19[3];
          fVar7 = pfVar19[7];
          iVar17 = *(int *)((int)this + 0x10);
          param_3[4] = local_240 - *(float *)(iVar17 + 0x10);
          param_3[5] = local_23c - *(float *)(iVar17 + 0x14);
          param_3[6] = local_238 - *(float *)(iVar17 + 0x18);
          param_3[7] = (fVar13 * fVar7 + fVar8 * fVar6) - *(float *)(iVar17 + 0x1c);
          fVar13 = param_1[10];
          param_3[4] = fVar13 * param_3[4];
          param_3[5] = fVar13 * param_3[5];
          param_3[6] = fVar13 * param_3[6];
          param_3[7] = fVar13 * param_3[7];
          param_3[4] = param_3[4] - *param_1;
          param_3[5] = param_3[5] - param_1[1];
          param_3[6] = param_3[6] - param_1[2];
          param_3[7] = param_3[7] - param_1[3];
          if ((local_2d8 < 3) && (param_3[local_2d8 + 4] < local_2f4)) {
            return;
          }
        }
      }
    }
  }
  else {
    param_2 = pbVar20 + local_2ec;
  }
  goto LAB_01114390;
}
#undef local_2fc
#undef local_2f4
#undef local_2f0
#undef local_2ec
#undef local_2d8
#undef local_2d1
#undef local_2d0
#undef local_2cc
#undef local_2c8
#undef local_2c4
#undef local_2c0
#undef local_2bc
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2ac
#undef local_2a8
#undef local_2a0
#undef local_29c
#undef local_298
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_284
#undef local_280
#undef local_27c
#undef local_278
#undef local_274
#undef local_270
#undef local_260
#undef local_25c
#undef local_258
#undef local_254
#undef local_250
#undef local_24c
#undef local_248
#undef local_244
#undef local_240
#undef local_23c
#undef local_238
#undef afStack_228
#undef local_21c
#undef local_210
#undef DAT_016e4184
#define DAT_016e4184 (*(undefined4 * *)GIMG(0x16e4184))

// FUN_01115400 @ 0x01115400 (SporeApp(V2).c:2083420) [ci_lift, frame, vcall_unknown_this]
void FUN_01115400_ghidra(void *this, float *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x70);
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define afStack_50 GHIDRA_FARR(float, [5], 0x50)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  if (DAT_016e5ac1 == '\0') {
    uVar3 = FUN_010bfbe0(4);
    DAT_016e5ac1 = (char)uVar3;
    if (DAT_016e5ac1 == '\0') {
      return;
    }
  }
  *(float **)((int)this + 0x2c) = param_1;
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(*(int *)ghidra_f2p(param_1[0xe]) + 0x10);
  *(undefined4 *)((int)this + 0x24) = param_2;
  *(undefined4 *)((int)this + 0x28) = param_3;
  uVar3 = (**(code **)(**(int **)ghidra_f2p(param_1[0xd]) + 8))();
  *(undefined4 *)((int)this + 0x18) = uVar3;
  *(undefined4 *)((int)this + 0x1c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x20) = 0x3f800000;
  iVar1 = *(int *)((int)this + 0x10);
  pbVar2 = *(byte **)(iVar1 + 0x20);
  afStack_50[3] = 0.0;
  afStack_50[2] = 0.0;
  afStack_50[1] = 0.0;
  afStack_50[0] = 0.0;
  *(float *)((int)this + 0x14) = 1.0 / *(float *)(iVar1 + 0x1c);
  fStack_28 = *(float *)(iVar1 + 0x1c) * 1.5258789e-05;
  afStack_50[4] = fStack_28 * param_1[8];
  fStack_3c = fStack_28 * param_1[9];
  fStack_38 = fStack_28 * param_1[10];
  fStack_34 = fStack_28 * param_1[0xb];
  fStack_30 = (param_1[10] + param_1[9] + param_1[8]) * 3.0;
  fStack_70 = (*param_1 - *(float *)(iVar1 + 0x10)) * fStack_28;
  fStack_6c = (param_1[1] - *(float *)(iVar1 + 0x14)) * fStack_28;
  fStack_68 = (param_1[2] - *(float *)(iVar1 + 0x18)) * fStack_28;
  fStack_64 = (param_1[3] - *(float *)(iVar1 + 0x1c)) * fStack_28;
  fStack_60 = (param_1[4] - *(float *)(iVar1 + 0x10)) * fStack_28;
  fStack_5c = (param_1[5] - *(float *)(iVar1 + 0x14)) * fStack_28;
  uStack_24 = 0;
  uStack_2c = 0;
  uStack_20 = 0;
  fStack_58 = (param_1[6] - *(float *)(iVar1 + 0x18)) * fStack_28;
  fStack_54 = (param_1[7] - *(float *)(iVar1 + 0x1c)) * fStack_28;
  FUN_01114370(this,afStack_50,pbVar2,&fStack_70);
  return;
}
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef afStack_50
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef uStack_2c
#undef fStack_28
#undef uStack_24
#undef uStack_20

// FUN_011155b0 @ 0x011155b0 (SporeApp(V2).c:2083489) [frame]
void FUN_011155b0(int param_1, int param_2, int param_3, undefined *param_4)
{
  GHIDRA_FRAME(0x40);
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
#define local_3a GHIDRA_FVAR(undefined1, 0x3a)
#define uStack_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  do {
    local_38 = param_2;
    iVar5 = (param_2 + param_3 >> 1) * 0x10;
    local_30 = *(undefined4 *)(iVar5 + param_1);
    local_2c = *(undefined4 *)(iVar5 + 4 + param_1);
    local_28 = *(undefined4 *)(iVar5 + param_1 + 8);
    local_24 = *(undefined4 *)(iVar5 + param_1 + 0xc);
    iVar5 = param_3;
    do {
      local_34 = local_38 * 0x10 + param_1;
      pcVar6 = (char *)(*(code *)param_4)(&local_3a,local_34,&local_30);
      cVar4 = *pcVar6;
      iVar8 = local_34;
      while (cVar4 != '\0') {
        local_38 = local_38 + 1;
        iVar8 = iVar8 + 0x10;
        pcVar6 = (char *)(*(code *)param_4)(&local_3a,iVar8,&local_30);
        cVar4 = *pcVar6;
      }
      local_34 = iVar5 * 0x10 + param_1;
      pcVar6 = (char *)(*(code *)param_4)(&uStack_39,&local_30,local_34);
      cVar4 = *pcVar6;
      iVar8 = local_34;
      while (cVar4 != '\0') {
        iVar8 = iVar8 + -0x10;
        iVar5 = iVar5 + -1;
        pcVar6 = (char *)(*(code *)param_4)(&uStack_39,&local_30,iVar8);
        cVar4 = *pcVar6;
      }
      if (iVar5 < local_38) break;
      if (iVar5 != local_38) {
        uVar2 = *(undefined4 *)(iVar5 * 0x10 + param_1);
        puVar1 = (undefined4 *)(iVar5 * 0x10 + param_1);
        uStack_18 = puVar1[2];
        uVar3 = puVar1[1];
        uStack_14 = puVar1[3];
        puVar7 = (undefined4 *)(local_38 * 0x10 + param_1);
        *puVar1 = *(undefined4 *)(local_38 * 0x10 + param_1);
        puVar1[1] = puVar7[1];
        puVar1[2] = puVar7[2];
        puVar1[3] = puVar7[3];
        *puVar7 = uVar2;
        puVar7[1] = uVar3;
        puVar7[2] = uStack_18;
        puVar7[3] = uStack_14;
      }
      iVar5 = iVar5 + -1;
      local_38 = local_38 + 1;
    } while (local_38 <= iVar5);
    if (param_2 < iVar5) {
      FUN_011155b0(param_1,param_2,iVar5,param_4);
    }
    param_2 = local_38;
    if (param_3 <= local_38) {
      return;
    }
  } while( true );
}
#undef local_3a
#undef uStack_39
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef uStack_18
#undef uStack_14

// FUN_011159c0 @ 0x011159c0 (SporeApp(V2).c:2083655) [regvars]
void FUN_011159c0(void *this, float *param_1)
{
  float *in_EAX;
  
  *in_EAX = *param_1 - *(float *)this;
  in_EAX[1] = param_1[1] - *(float *)((int)this + 4);
  in_EAX[2] = param_1[2] - *(float *)((int)this + 8);
  in_EAX[3] = param_1[3] - *(float *)((int)this + 0xc);
  return;
}

// FUN_01115a50 @ 0x01115a50 (SporeApp(V2).c:2083669) [frame]
void FUN_01115a50(int param_1, int param_2, int param_3, undefined *param_4)
{
  GHIDRA_FRAME(0x58);
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
#define local_56 GHIDRA_FVAR(undefined1, 0x56)
#define uStack_55 GHIDRA_FVAR(undefined1, 0x55)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
  
  do {
    puVar1 = (undefined4 *)(param_1 + (param_2 + param_3 >> 1) * 0x14);
    local_30 = *puVar1;
    local_2c = puVar1[1];
    local_28 = puVar1[2];
    local_24 = puVar1[3];
    local_20 = puVar1[4];
    iVar5 = param_3;
    iVar6 = param_2;
    do {
      local_54 = param_1 + iVar6 * 0x14;
      pcVar4 = (char *)(*(code *)param_4)(&local_56,local_54,&local_30);
      cVar3 = *pcVar4;
      while (cVar3 != '\0') {
        local_54 = local_54 + 0x14;
        iVar6 = iVar6 + 1;
        pcVar4 = (char *)(*(code *)param_4)(&local_56,local_54,&local_30);
        cVar3 = *pcVar4;
      }
      local_54 = param_1 + iVar5 * 0x14;
      pcVar4 = (char *)(*(code *)param_4)(&uStack_55,&local_30,local_54);
      cVar3 = *pcVar4;
      while (cVar3 != '\0') {
        local_54 = local_54 + -0x14;
        iVar5 = iVar5 + -1;
        pcVar4 = (char *)(*(code *)param_4)(&uStack_55,&local_30,local_54);
        cVar3 = *pcVar4;
      }
      if (iVar5 < iVar6) break;
      if (iVar5 != iVar6) {
        puVar1 = (undefined4 *)(param_1 + iVar5 * 0x14);
        uStack_50 = *puVar1;
        uStack_4c = puVar1[1];
        uStack_48 = puVar1[2];
        uStack_44 = puVar1[3];
        uStack_40 = puVar1[4];
        puVar2 = (undefined4 *)(param_1 + iVar6 * 0x14);
        *puVar1 = *puVar2;
        puVar1[1] = puVar2[1];
        puVar1[2] = puVar2[2];
        puVar1[3] = puVar2[3];
        puVar1[4] = puVar2[4];
        *puVar2 = uStack_50;
        puVar2[1] = uStack_4c;
        puVar2[2] = uStack_48;
        puVar2[3] = uStack_44;
        puVar2[4] = uStack_40;
      }
      iVar5 = iVar5 + -1;
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar5);
    if (param_2 < iVar5) {
      FUN_01115a50(param_1,param_2,iVar5,param_4);
    }
    param_2 = iVar6;
    if (param_3 <= iVar6) {
      return;
    }
  } while( true );
}
#undef local_56
#undef uStack_55
#undef local_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20

// FUN_01115bf0 @ 0x01115bf0 (SporeApp(V2).c:2083755) [frame]
void FUN_01115bf0(int param_1, int param_2, int param_3, undefined *param_4)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
#define local_26 GHIDRA_FVAR(undefined1, 0x26)
#define uStack_25 GHIDRA_FVAR(undefined1, 0x25)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  do {
    iVar3 = param_2 + param_3 >> 1;
    local_20 = *(undefined4 *)(param_1 + iVar3 * 8);
    local_1c = *(undefined4 *)(param_1 + 4 + iVar3 * 8);
    iVar3 = param_2;
    iVar5 = param_3;
    do {
      pcVar4 = (char *)(*(code *)param_4)(&local_26,param_1 + iVar3 * 8,&local_20);
      if (*pcVar4 != '\0') {
        iStack_24 = param_1 + iVar3 * 8;
        do {
          iStack_24 = iStack_24 + 8;
          iVar3 = iVar3 + 1;
          pcVar4 = (char *)(*(code *)param_4)(&local_26,iStack_24,&local_20);
        } while (*pcVar4 != '\0');
      }
      pcVar4 = (char *)(*(code *)param_4)(&uStack_25,&local_20,param_1 + iVar5 * 8);
      if (*pcVar4 != '\0') {
        iStack_24 = param_1 + iVar5 * 8;
        do {
          iStack_24 = iStack_24 + -8;
          iVar5 = iVar5 + -1;
          pcVar4 = (char *)(*(code *)param_4)(&uStack_25,&local_20,iStack_24);
        } while (*pcVar4 != '\0');
      }
      if (iVar5 < iVar3) break;
      if (iVar5 != iVar3) {
        uVar1 = *(undefined4 *)(param_1 + iVar5 * 8);
        uVar2 = *(undefined4 *)(param_1 + 4 + iVar5 * 8);
        *(undefined4 *)(param_1 + iVar5 * 8) = *(undefined4 *)(param_1 + iVar3 * 8);
        *(undefined4 *)(param_1 + 4 + iVar5 * 8) = *(undefined4 *)(param_1 + 4 + iVar3 * 8);
        *(undefined4 *)(param_1 + iVar3 * 8) = uVar1;
        *(undefined4 *)(param_1 + 4 + iVar3 * 8) = uVar2;
      }
      iVar5 = iVar5 + -1;
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar5);
    if (param_2 < iVar5) {
      FUN_01115bf0(param_1,param_2,iVar5,param_4);
    }
    param_2 = iVar3;
    if (param_3 <= iVar3) {
      return;
    }
  } while( true );
}
#undef local_26
#undef uStack_25
#undef iStack_24
#undef local_20
#undef local_1c

// FUN_01115d00 @ 0x01115d00 (SporeApp(V2).c:2083818)
void FUN_01115d00(int *param_1, float *param_2)
{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  
  if (0 < param_1[1]) {
    pfVar2 = (float *)*param_1;
    *param_2 = *pfVar2;
    param_2[1] = pfVar2[1];
    param_2[2] = pfVar2[2];
    param_2[3] = pfVar2[3];
    pfVar2 = (float *)*param_1;
    param_2[4] = *pfVar2;
    param_2[5] = pfVar2[1];
    param_2[6] = pfVar2[2];
    param_2[7] = pfVar2[3];
    iVar4 = 0;
    if (0 < param_1[1]) {
      iVar3 = 0;
      do {
        fVar1 = *(float *)(iVar3 + *param_1);
        if (*param_2 < *(float *)(iVar3 + *param_1)) {
          fVar1 = *param_2;
        }
        *param_2 = fVar1;
        fVar1 = *(float *)(iVar3 + *param_1);
        if (*(float *)(iVar3 + *param_1) < param_2[4]) {
          fVar1 = param_2[4];
        }
        param_2[4] = fVar1;
        fVar1 = *(float *)(iVar3 + 4 + *param_1);
        if (param_2[1] < fVar1) {
          fVar1 = param_2[1];
        }
        param_2[1] = fVar1;
        fVar1 = *(float *)(iVar3 + 4 + *param_1);
        if (fVar1 < param_2[5]) {
          fVar1 = param_2[5];
        }
        param_2[5] = fVar1;
        fVar1 = *(float *)(iVar3 + 8 + *param_1);
        if (param_2[2] < fVar1) {
          fVar1 = param_2[2];
        }
        param_2[2] = fVar1;
        fVar1 = *(float *)(iVar3 + 8 + *param_1);
        if (fVar1 < param_2[6]) {
          fVar1 = param_2[6];
        }
        param_2[6] = fVar1;
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x10;
      } while (iVar4 < param_1[1]);
    }
  }
  return;
}

// FUN_01115e20 @ 0x01115e20 (SporeApp(V2).c:2083881) [frame]
#undef DAT_016e42d0
#undef DAT_016e42d4
#undef DAT_016e42d8
#define DAT_016e42d0 (*(float *)GIMG(0x16e42d0))
#define DAT_016e42d4 (*(float *)GIMG(0x16e42d4))
#define DAT_016e42d8 (*(float *)GIMG(0x16e42d8))
void FUN_01115e20(int *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x98);
  int iVar1;
  float *pfVar2;
  int iVar3;
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FARR(float, [6], 0x40)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  FUN_01115d00(param_1,&local_90);
  *param_3 = local_90 + local_80;
  param_3[1] = local_8c + local_7c;
  param_3[2] = local_88 + local_78;
  param_3[3] = local_84 + local_74;
  *param_3 = *param_3 * 0.5;
  param_3[1] = param_3[1] * 0.5;
  param_3[2] = param_3[2] * 0.5;
  param_3[3] = param_3[3] * 0.5;
  *param_2 = local_80 - local_90;
  param_2[1] = local_7c - local_8c;
  param_2[2] = local_78 - local_88;
  param_2[3] = local_74 - local_84;
  local_18 = 1.0;
  if (1.1920929e-07 < param_2[2]) {
    local_18 = 1.0 / param_2[2];
  }
  local_40[5] = 1.0;
  if (1.1920929e-07 < param_2[1]) {
    local_40[5] = 1.0 / param_2[1];
  }
  local_40[0] = 1.0;
  if (1.1920929e-07 < *param_2) {
    local_40[0] = 1.0 / *param_2;
  }
  iVar3 = 0;
  local_40[1] = 0.0;
  local_40[2] = 0.0;
  local_40[3] = 0.0;
  local_40[4] = 0.0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_14 = 0;
  local_94 = 0;
  if (0 < param_1[1]) {
    do {
      local_70 = *(float *)(*param_1 + iVar3) - *param_3;
      iVar1 = *param_1 + iVar3;
      local_60 = *(float *)(iVar1 + 4) - param_3[1];
      local_88 = *(float *)(iVar1 + 8) - param_3[2];
      local_6c = DAT_016e42d0;
      local_68 = DAT_016e42d0;
      local_5c = DAT_016e42d4;
      local_58 = DAT_016e42d4;
      local_48 = DAT_016e42d8;
      local_64 = 0;
      local_54 = 0;
      local_4c = DAT_016e42d8;
      local_44 = 0;
      local_50 = local_88;
      FUN_010820b0(&local_70,local_40);
      iVar1 = *param_1;
      *(float *)(iVar1 + 4 + iVar3) = local_60;
      pfVar2 = (float *)(iVar1 + iVar3);
      pfVar2[2] = local_50;
      *pfVar2 = local_70;
      pfVar2[3] = 0.0;
      local_94 = local_94 + 1;
      iVar3 = iVar3 + 0x10;
    } while (local_94 < param_1[1]);
  }
  return;
}
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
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
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_016e42d0
#undef DAT_016e42d4
#undef DAT_016e42d8
#define DAT_016e42d0 (*(undefined4 *)GIMG(0x16e42d0))
#define DAT_016e42d4 (*(undefined4 *)GIMG(0x16e42d4))
#define DAT_016e42d8 (*(undefined4 *)GIMG(0x16e42d8))

// FUN_01116050 @ 0x01116050 (SporeApp(V2).c:2083984) [frame]
#undef DAT_016e42d0
#undef DAT_016e42d4
#undef DAT_016e42d8
#define DAT_016e42d0 (*(float *)GIMG(0x16e42d0))
#define DAT_016e42d4 (*(float *)GIMG(0x16e42d4))
#define DAT_016e42d8 (*(float *)GIMG(0x16e42d8))
void FUN_01116050(int *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x78);
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FARR(float, [6], 0x40)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_40[0] = *param_2;
  local_40[5] = param_2[1];
  local_18 = param_2[2];
  iVar4 = 0;
  local_40[1] = 0.0;
  local_40[2] = 0.0;
  local_40[3] = 0.0;
  local_40[4] = 0.0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_14 = 0;
  local_74 = 0;
  if (0 < param_1[1]) {
    do {
      local_70 = *(undefined4 *)(*param_1 + iVar4);
      iVar2 = *param_1 + iVar4;
      local_68 = DAT_016e42d0;
      local_6c = DAT_016e42d0;
      local_64 = 0;
      local_60 = *(undefined4 *)(iVar2 + 4);
      local_5c = DAT_016e42d4;
      local_58 = DAT_016e42d4;
      local_54 = 0;
      local_50 = *(undefined4 *)(iVar2 + 8);
      local_4c = DAT_016e42d8;
      local_48 = DAT_016e42d8;
      local_44 = 0;
      FUN_010820b0(&local_70,local_40);
      iVar2 = *param_1;
      *(undefined4 *)(iVar2 + 4 + iVar4) = local_60;
      *(undefined4 *)(iVar2 + iVar4) = local_70;
      *(undefined4 *)(iVar2 + 8 + iVar4) = local_50;
      *(undefined4 *)(iVar2 + 0xc + iVar4) = 0;
      pfVar1 = (float *)(*param_1 + iVar4);
      pfVar3 = (float *)(*param_1 + iVar4);
      iVar4 = iVar4 + 0x10;
      *pfVar3 = *pfVar1 + *param_3;
      pfVar3[1] = param_3[1] + pfVar3[1];
      pfVar3[2] = param_3[2] + pfVar3[2];
      pfVar3[3] = param_3[3] + pfVar3[3];
      local_74 = local_74 + 1;
    } while (local_74 < param_1[1]);
  }
  return;
}
#undef local_74
#undef local_70
#undef local_6c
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
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_016e42d0
#undef DAT_016e42d4
#undef DAT_016e42d8
#define DAT_016e42d0 (*(undefined4 *)GIMG(0x16e42d0))
#define DAT_016e42d4 (*(undefined4 *)GIMG(0x16e42d4))
#define DAT_016e42d8 (*(undefined4 *)GIMG(0x16e42d8))

// FUN_011161b0 @ 0x011161b0 (SporeApp(V2).c:2084062) [ci_lift, code_label, unknown_ret]
undefined4 FUN_011161b0_ghidra(undefined1 *param_1, double param_2_, int *param_3, int param_4, void *param_5)
{
  float param_2 = (float)param_2_;
  extern uint LAB_01116609();
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  ushort *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float *pfVar20;
  void *this;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint local_60;
  uint local_5c;
  float local_54;
  int local_4c;
  
  iVar3 = *param_3;
  if ((param_3[2] < 3) && (*(int *)(param_4 + 8) < 3)) {
    local_5c = 0;
    local_4c = 3;
    if (param_3[2] == 2) {
      puVar4 = (ushort *)param_3[1];
      uVar23 = (uint)*puVar4;
      uVar21 = (uint)puVar4[(uint)puVar4[1] * 4];
      uVar22 = uVar21;
      if (uVar21 < uVar23) {
        uVar22 = uVar23;
        uVar23 = uVar21;
      }
      uVar21 = (uint)**(ushort **)(param_4 + 4);
      local_60 = uVar21;
      if (*(int *)(param_4 + 8) == 2) {
        local_5c = (uint)*(ushort *)
                          (*(int *)(param_4 + 4) + (uint)*(ushort *)(*(int *)(param_4 + 4) + 2) * 8)
        ;
        if (local_5c < uVar21) {
          local_60 = local_5c;
          local_5c = uVar21;
        }
        local_4c = 4;
      }
    }
    else {
      if (*(int *)(param_4 + 8) != 2) {
        FUN_0111c740(param_5,*(undefined2 *)param_3[1],**(ushort **)(param_4 + 4));
        goto LAB_011165fc;
      }
      puVar4 = *(ushort **)(param_4 + 4);
      uVar23 = (uint)*(ushort *)param_3[1];
      uVar21 = (uint)puVar4[(uint)puVar4[1] * 4];
      local_60 = (uint)*puVar4;
      uVar22 = uVar21;
      if (uVar21 < uVar23) {
        uVar22 = uVar23;
        uVar23 = uVar21;
      }
    }
    pfVar1 = (float *)(uVar23 * 0x10 + iVar3);
    pfVar2 = (float *)(uVar22 * 0x10 + iVar3);
    fVar5 = *(float *)(uVar22 * 0x10 + iVar3) - *pfVar1;
    fVar9 = pfVar2[1] - pfVar1[1];
    pfVar20 = (float *)(local_60 * 0x10 + iVar3);
    fVar8 = pfVar2[2] - pfVar1[2];
    fVar7 = fVar9 * fVar9 + fVar8 * fVar8 + fVar5 * fVar5;
    fVar10 = *pfVar20 - *pfVar2;
    fVar11 = pfVar20[1] - pfVar2[1];
    fVar12 = pfVar20[2] - pfVar2[2];
    fVar13 = fVar11 * fVar11 + fVar12 * fVar12 + fVar10 * fVar10;
    fVar14 = *pfVar1 - *pfVar20;
    fVar15 = pfVar1[1] - pfVar20[1];
    fVar16 = pfVar1[2] - pfVar20[2];
    local_54 = fVar15 * fVar15 + fVar16 * fVar16 + fVar14 * fVar14;
    if (fVar7 == 0.0) {
      fVar6 = 0.0;
    }
    else {
      fVar6 = 1.0 / SQRT(fVar7);
    }
    if (fVar13 == 0.0) {
      fVar17 = 0.0;
    }
    else {
      fVar17 = 1.0 / SQRT(fVar13);
    }
    if (local_54 == 0.0) {
      fVar18 = 0.0;
    }
    else {
      fVar18 = 1.0 / SQRT(local_54);
    }
    fVar5 = fVar10 * fVar17 - fVar6 * fVar5;
    fVar9 = fVar11 * fVar17 - fVar9 * fVar6;
    fVar8 = fVar12 * fVar17 - fVar8 * fVar6;
    if (fVar9 * fVar9 + fVar8 * fVar8 + fVar5 * fVar5 < param_2) {
      if (local_4c == 4) {
        this = (void *)(iVar3 + local_5c * 0x10);
        fVar5 = *(float *)(iVar3 + local_5c * 0x10) - *pfVar2;
        fVar8 = *(float *)((int)this + 4) - pfVar2[1];
        fVar6 = *(float *)((int)this + 8) - pfVar2[2];
        fVar9 = fVar8 * fVar8 + fVar6 * fVar6 + fVar5 * fVar5;
        if (fVar9 == 0.0) {
          fVar19 = 0.0;
        }
        else {
          fVar19 = 1.0 / SQRT(fVar9);
        }
        fVar5 = fVar10 * fVar17 - fVar5 * fVar19;
        fVar10 = fVar11 * fVar17 - fVar8 * fVar19;
        fVar8 = fVar12 * fVar17 - fVar6 * fVar19;
        if (param_2 <= fVar5 * fVar5 + fVar10 * fVar10 + fVar8 * fVar8) goto LAB_01116609;
        if (fVar13 < fVar9) {
          local_60 = local_5c;
          FUN_011159c0(this,pfVar1);
          local_54 = fVar15 * fVar18 * fVar15 * fVar18 +
                     fVar16 * fVar18 * fVar16 * fVar18 + fVar14 * fVar18 * fVar14 * fVar18;
        }
      }
      fVar5 = local_54;
      if (local_54 < fVar13) {
        fVar5 = fVar13;
      }
      if (fVar5 < fVar7) {
        fVar5 = fVar7;
      }
      if (fVar7 == fVar5) {
        FUN_0111c740(param_5,(ushort)uVar23,(ushort)uVar22);
        *param_1 = 1;
        return GHIDRA_UNKNOWN_RET;
      }
      if (fVar13 == fVar5) {
        FUN_0111c740(param_5,(ushort)uVar22,(ushort)local_60);
        *param_1 = 1;
        return GHIDRA_UNKNOWN_RET;
      }
      if (local_54 == fVar5) {
        FUN_0111c740(param_5,(ushort)local_60,(ushort)uVar23);
        *param_1 = 1;
        return GHIDRA_UNKNOWN_RET;
      }
LAB_011165fc: ;
      *param_1 = 1;
      return GHIDRA_UNKNOWN_RET;
    }
  }
LAB_01116609: ;
  *param_1 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// getPlaneEquationZaxis @ 0x01116620 (SporeApp(V2).c:2084229)
void getPlaneEquationZaxis(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *param_1 - *param_2;
  fVar2 = param_1[1] - param_2[1];
  fVar3 = param_1[2] - param_2[2];
  if ((ABS(fVar1) < 1e-06) && (ABS(fVar2) < 1e-06)) {
    param_3[3] = 0.0;
    fVar4 = fVar2 * 0.0 - fVar3 * 0.0;
    *param_3 = fVar4;
    fVar3 = fVar3 - fVar1 * 0.0;
    param_3[1] = fVar3;
    fVar2 = fVar1 * 0.0 - fVar2;
    param_3[2] = fVar2;
    fVar1 = fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2;
    if (fVar1 == 0.0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = 1.0 / SQRT(fVar1);
    }
    *param_3 = fVar4 * fVar1;
    param_3[1] = fVar3 * fVar1;
    param_3[2] = fVar2 * fVar1;
    param_3[3] = fVar1 * 0.0;
    return;
  }
  fVar4 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
  if (fVar4 == 0.0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = 1.0 / SQRT(fVar4);
  }
  fVar1 = fVar1 * fVar4;
  param_3[3] = 0.0;
  fVar6 = fVar4 * fVar2 * 0.0;
  fVar5 = fVar6 - fVar3 * fVar4;
  *param_3 = fVar5;
  fVar3 = fVar3 * fVar4 * 0.0;
  fVar8 = fVar3 - fVar1 * 0.0;
  param_3[1] = fVar8;
  fVar7 = fVar1 - fVar6;
  param_3[2] = fVar7;
  if (fVar5 * fVar5 + fVar8 * fVar8 + fVar7 * fVar7 < 1.1920929e-07) {
    param_3[3] = 0.0;
    *param_3 = fVar4 * fVar2 - fVar3;
    param_3[1] = fVar3 - fVar1;
    param_3[2] = fVar1 * 0.0 - fVar6;
  }
  fVar1 = param_3[2] * param_3[2] + param_3[1] * param_3[1] + *param_3 * *param_3;
  if (fVar1 == 0.0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 1.0 / SQRT(fVar1);
  }
  *param_3 = fVar1 * *param_3;
  param_3[1] = fVar1 * param_3[1];
  param_3[2] = fVar1 * param_3[2];
  param_3[3] = fVar1 * 0.0;
  return;
}

// FUN_01116880 @ 0x01116880 (SporeApp(V2).c:2084304)
void FUN_01116880(int *param_1, int param_2, int *param_3, float *param_4)
{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int local_18;
  
  iVar2 = *param_1;
  *param_3 = param_1[1];
  param_3[1] = *(int *)(param_2 + 4);
  param_3[2] = 0;
  param_3[4] = 0;
  param_3[3] = -1;
  pfVar8 = (float *)((uint)*(ushort *)param_3[1] * 0x10 + iVar2);
  pfVar7 = (float *)((uint)*(ushort *)*param_3 * 0x10 + iVar2);
  getPlaneEquationZaxis(pfVar7,pfVar8,param_4);
  iVar5 = (param_1[2] + *(int *)(param_2 + 8)) * 2;
  local_18 = 0;
  if (0 < iVar5) {
    do {
      iVar3 = param_1[2];
      bVar4 = false;
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        pfVar6 = (float *)((uint)*(ushort *)(param_1[1] + iVar3 * 8) * 0x10 + iVar2);
        if (1e-07 < (pfVar6[1] - pfVar7[1]) * param_4[1] +
                    (*pfVar6 - *pfVar7) * *param_4 + (pfVar6[2] - pfVar7[2]) * param_4[2]) {
          *param_3 = param_1[1] + iVar3 * 8;
          getPlaneEquationZaxis(pfVar6,pfVar8,param_4);
          bVar4 = true;
          pfVar7 = pfVar6;
        }
      }
      iVar3 = *(int *)(param_2 + 8);
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        puVar1 = (ushort *)(*(int *)(param_2 + 4) + iVar3 * 8);
        pfVar6 = (float *)((uint)*puVar1 * 0x10 + iVar2);
        if (1e-07 < (pfVar6[1] - pfVar8[1]) * param_4[1] +
                    (*pfVar6 - *pfVar8) * *param_4 + (pfVar6[2] - pfVar8[2]) * param_4[2]) {
          param_3[1] = (int)puVar1;
          getPlaneEquationZaxis(pfVar7,pfVar6,param_4);
          bVar4 = true;
          pfVar8 = pfVar6;
        }
      }
      if (!bVar4) {
        return;
      }
      getPlaneEquationZaxis(pfVar7,pfVar8,param_4);
      local_18 = local_18 + 1;
    } while (local_18 < iVar5);
  }
  return;
}

// FUN_01116a20 @ 0x01116a20 (SporeApp(V2).c:2084366) [code_label]
float10 FUN_01116a20(int param_1, float *param_2, float *param_3, float *param_4, float *param_5)
{
  extern uint LAB_01116c8f();
  extern uint LAB_01116cc1();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float10 fVar10;
  float10 fVar11;
  
  fVar1 = *param_2 - *param_4;
  fVar9 = param_2[1] - param_4[1];
  fVar8 = param_2[2] - param_4[2];
  fVar2 = fVar1 * fVar1 + fVar9 * fVar9 + fVar8 * fVar8;
  if (fVar2 < *(float *)(param_1 + 8)) {
    return (float10)0.0;
  }
  if (fVar2 == 0.0) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = 1.0 / SQRT(fVar2);
  }
  fVar7 = -(fVar2 * fVar8 * param_3[2] + fVar9 * fVar2 * param_3[1] + fVar2 * fVar1 * *param_3);
  fVar5 = (param_4[1] - param_5[1]) * param_3[2] - (param_4[2] - param_5[2]) * param_3[1];
  fVar6 = (param_4[2] - param_5[2]) * *param_3 - (*param_4 - *param_5) * param_3[2];
  fVar4 = (*param_4 - *param_5) * param_3[1] - (param_4[1] - param_5[1]) * *param_3;
  fVar3 = fVar5 * fVar5 + fVar6 * fVar6 + fVar4 * fVar4;
  if (fVar3 == 0.0) {
    fVar3 = 0.0;
  }
  else {
    fVar3 = 1.0 / SQRT(fVar3);
  }
  fVar1 = fVar5 * fVar3 * fVar2 * fVar1 +
          fVar3 * fVar6 * fVar9 * fVar2 + fVar3 * fVar4 * fVar2 * fVar8;
  if (fVar7 * fVar7 + fVar1 * fVar1 < *(float *)(param_1 + 8)) {
    return (float10)1.70141e+38;
  }
  fVar2 = ABS(fVar7);
  if ((1e-06 <= fVar2) || (1e-07 <= ABS(fVar1))) {
    if (fVar2 <= ABS(fVar1)) {
      if ((-0.999999 <= fVar1) || (1e-06 <= fVar2)) {
        if (-1e-06 <= fVar1) {
          fVar11 = (float10)0.0;
        }
        else {
          fVar11 = (float10)4.0;
        }
        fVar11 = fVar11 + (float10)fVar7 / (float10)fVar1;
      }
      else {
        fVar11 = (float10)4.0;
      }
      if (ABS(fVar11) < (float10)*(float *)(param_1 + 0x30)) goto LAB_01116c8f;
      if ((fVar1 <= 1e-06) || (1e-07 <= fVar2)) goto LAB_01116cc1;
      fVar10 = (float10)8.0;
    }
    else {
      fVar11 = (float10)2.0 - (float10)fVar1 / (float10)fVar7;
      if (-1e-06 <= fVar7) {
LAB_01116cc1: ;
        fVar10 = (float10)0.0;
      }
      else {
        fVar10 = (float10)4.0;
      }
    }
    fVar10 = fVar10 + fVar11;
  }
  else {
    if (fVar1 < 0.0) {
      fVar10 = (float10)4.0;
      goto LAB_01116cc9;
    }
LAB_01116c8f: ;
    fVar10 = (float10)0.0;
  }
LAB_01116cc9: ;
  if (fVar10 < -(float10)*(float *)(param_1 + 0x30)) {
    fVar10 = fVar10 + (float10)8.0;
  }
  if ((float10)8.0 < fVar10) {
    fVar10 = (float10)0.0;
  }
  return fVar10;
}

// sort_bc3800 @ 0x01116d00 (SporeApp(V2).c:2084462)
void sort_bc3800(int param_1)
{
  undefined4 uVar1;
  
  if (**(ushort **)(param_1 + 0x14) < **(ushort **)(param_1 + 0x10)) {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    *(ushort **)(param_1 + 0x10) = *(ushort **)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
  }
  if (**(ushort **)(param_1 + 0x18) < **(ushort **)(param_1 + 0x14)) {
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
  }
  if (**(ushort **)(param_1 + 0x14) < **(ushort **)(param_1 + 0x10)) {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    *(ushort **)(param_1 + 0x10) = *(ushort **)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
  }
  return;
}

// FUN_01116d50 @ 0x01116d50 (SporeApp(V2).c:2084487) [code_label]
void FUN_01116d50(double param_1_, uint *param_2, uint *param_3)
{
  float param_1 = (float)param_1_;
  extern uint LAB_01116f00();
  extern uint LAB_01116f52();
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  float *local_1c;
  float *local_18;
  
  pfVar2 = (float *)*param_2;
  iVar6 = param_2[1] - 1;
  pfVar10 = pfVar2;
  if (iVar6 < 0) {
LAB_01116f52: ;
    uVar8 = (int)((int)pfVar10 - *param_2) >> 4;
    *param_3 = uVar8;
    if ((int)(param_2[2] & 0x3fffffff) < (int)uVar8) {
      uVar1 = (param_2[2] & 0x3fffffff) * 2;
      if ((int)uVar1 <= (int)uVar8) {
        uVar1 = uVar8;
      }
      FUN_0107f4a0(param_2,uVar1,0x10);
    }
    param_2[1] = uVar8;
    return;
  }
  local_1c = pfVar2 + -4;
  local_18 = pfVar2;
LAB_01116d80: ;
  if ((float *)*param_2 <= local_1c) {
    pfVar4 = local_1c;
    do {
      if (*pfVar4 < *pfVar2 - 0.01) break;
      if ((*pfVar4 - *pfVar2) * (*pfVar4 - *pfVar2) +
          (pfVar4[1] - pfVar2[1]) * (pfVar4[1] - pfVar2[1]) +
          (pfVar4[2] - pfVar2[2]) * (pfVar4[2] - pfVar2[2]) < param_1) {
        iVar5 = iVar6 + -1;
        if (iVar6 < 4) goto LAB_01116f00;
        goto LAB_01116e14;
      }
      pfVar4 = pfVar4 + -4;
    } while ((float *)*param_2 <= pfVar4);
  }
  local_18 = pfVar10 + 4;
  local_1c = local_1c + 4;
  *pfVar10 = *pfVar2;
  pfVar10[1] = pfVar2[1];
  pfVar10[2] = pfVar2[2];
  pfVar10[3] = pfVar2[3];
  pfVar3 = pfVar2;
  iVar7 = iVar6;
  pfVar10 = local_18;
  goto LAB_01116f48;
  while( true ) {
    pfVar3 = pfVar2 + 4;
    iVar7 = iVar6 + -1;
    if (param_1 <=
        (*pfVar4 - pfVar2[8]) * (*pfVar4 - pfVar2[8]) +
        (pfVar4[1] - pfVar2[9]) * (pfVar4[1] - pfVar2[9]) +
        (pfVar4[2] - pfVar2[10]) * (pfVar4[2] - pfVar2[10])) goto LAB_01116f48;
    pfVar3 = pfVar2 + 8;
    iVar7 = iVar6 + -2;
    if (param_1 <=
        (*pfVar4 - pfVar2[0xc]) * (*pfVar4 - pfVar2[0xc]) +
        (pfVar4[1] - pfVar2[0xd]) * (pfVar4[1] - pfVar2[0xd]) +
        (pfVar4[2] - pfVar2[0xe]) * (pfVar4[2] - pfVar2[0xe])) goto LAB_01116f48;
    pfVar3 = pfVar2 + 0xc;
    iVar7 = iVar6 + -3;
    if (param_1 <=
        (*pfVar4 - pfVar2[0x10]) * (*pfVar4 - pfVar2[0x10]) +
        (pfVar4[1] - pfVar2[0x11]) * (pfVar4[1] - pfVar2[0x11]) +
        (pfVar4[2] - pfVar2[0x12]) * (pfVar4[2] - pfVar2[0x12])) goto LAB_01116f48;
    pfVar2 = pfVar2 + 0x10;
    iVar5 = iVar5 + -4;
    iVar6 = iVar6 + -4;
    if (iVar5 < 3) break;
LAB_01116e14: ;
    pfVar3 = pfVar2;
    iVar7 = iVar6;
    if (param_1 <=
        (*pfVar4 - pfVar2[4]) * (*pfVar4 - pfVar2[4]) +
        (pfVar4[1] - pfVar2[5]) * (pfVar4[1] - pfVar2[5]) +
        (pfVar4[2] - pfVar2[6]) * (pfVar4[2] - pfVar2[6])) goto LAB_01116f48;
  }
LAB_01116f00: ;
  pfVar3 = pfVar2;
  iVar7 = iVar6;
  if (-1 < iVar5) {
    pfVar9 = pfVar2 + 6;
    do {
      pfVar3 = pfVar2;
      iVar7 = iVar6;
      pfVar10 = local_18;
      if (param_1 <=
          (*pfVar4 - pfVar9[-2]) * (*pfVar4 - pfVar9[-2]) +
          (pfVar4[1] - pfVar9[-1]) * (pfVar4[1] - pfVar9[-1]) +
          (pfVar4[2] - *pfVar9) * (pfVar4[2] - *pfVar9)) break;
      pfVar2 = pfVar2 + 4;
      pfVar9 = pfVar9 + 4;
      iVar6 = iVar6 + -1;
      iVar5 = iVar5 + -1;
      pfVar3 = pfVar2;
      iVar7 = iVar6;
    } while (-1 < iVar5);
  }
LAB_01116f48: ;
  pfVar2 = pfVar3 + 4;
  iVar6 = iVar7 + -1;
  if (iVar6 < 0) goto LAB_01116f52;
  goto LAB_01116d80;
}

// FUN_01116f90 @ 0x01116f90 (SporeApp(V2).c:2084608)
void FUN_01116f90(float *param_1, float *param_2, float *param_3, float *param_4, int *param_5)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  float *pfVar11;
  uint uVar12;
  
  iVar7 = param_5[1];
  uVar12 = iVar7 + 1;
  if ((int)(param_5[2] & 0x3fffffffU) < (int)uVar12) {
    uVar10 = (param_5[2] & 0x3fffffffU) * 2;
    if ((int)uVar10 <= (int)uVar12) {
      uVar10 = uVar12;
    }
    FUN_0107f4a0(param_5,uVar10,0x10);
  }
  param_5[1] = uVar12;
  pfVar11 = (float *)(iVar7 * 0x10 + *param_5);
  fVar1 = param_2[1];
  fVar2 = param_3[1];
  fVar3 = param_2[2];
  fVar4 = param_3[2];
  fVar9 = (*param_2 - *param_3) * param_1[2] - (fVar3 - fVar4) * *param_1;
  fVar8 = (fVar1 - fVar2) * *param_1 - (*param_2 - *param_3) * param_1[1];
  fVar5 = param_1[1];
  fVar6 = param_1[2];
  pfVar11[1] = fVar9;
  pfVar11[2] = fVar8;
  pfVar11[3] = 0.0;
  *pfVar11 = (fVar3 - fVar4) * fVar5 - (fVar1 - fVar2) * fVar6;
  if (1e-06 < (param_4[1] - param_3[1]) * fVar9 +
              (param_4[2] - param_3[2]) * fVar8 + (*param_4 - *param_3) * *pfVar11) {
    pfVar11[3] = 0.0;
    *pfVar11 = -*pfVar11;
    pfVar11[1] = -fVar9;
    pfVar11[2] = -fVar8;
  }
  fVar1 = pfVar11[2] * pfVar11[2] + pfVar11[1] * pfVar11[1] + *pfVar11 * *pfVar11;
  if (0.0001 < fVar1) {
    if (fVar1 == 0.0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = 1.0 / SQRT(fVar1);
    }
    fVar2 = *pfVar11;
    *pfVar11 = fVar1 * fVar2;
    fVar3 = pfVar11[1];
    pfVar11[1] = fVar1 * fVar3;
    fVar4 = pfVar11[2];
    pfVar11[2] = fVar1 * fVar4;
    pfVar11[3] = fVar1 * 0.0;
    pfVar11[3] = -(fVar1 * fVar4 * param_2[2] +
                  fVar1 * fVar2 * *param_2 + fVar1 * fVar3 * param_2[1]);
    return;
  }
  uVar12 = param_5[1] - 1;
  if ((int)(param_5[2] & 0x3fffffffU) < (int)uVar12) {
    uVar10 = (param_5[2] & 0x3fffffffU) * 2;
    if ((int)uVar10 <= (int)uVar12) {
      uVar10 = uVar12;
    }
    FUN_0107f4a0(param_5,uVar10,0x10);
  }
  param_5[1] = uVar12;
  return;
}

// FUN_01117140 @ 0x01117140 (SporeApp(V2).c:2084687)
void FUN_01117140(int *param_1)
{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  uVar1 = param_1[1];
  puVar3 = (undefined4 *)*param_1;
  iVar6 = uVar1 - 1;
  puVar5 = puVar3;
  if (3 < (int)uVar1) {
    uVar1 = uVar1 >> 2;
    iVar6 = iVar6 + uVar1 * -4;
    do {
      puVar4 = puVar5;
      if ((float)puVar3[3] == 0.0) {
        *puVar5 = *puVar3;
        puVar5[1] = puVar3[1];
        puVar5[2] = puVar3[2];
        puVar4 = puVar5 + 4;
        puVar5[3] = puVar3[3];
      }
      puVar5 = puVar4;
      if ((float)puVar3[7] == 0.0) {
        *puVar4 = puVar3[4];
        puVar4[1] = puVar3[5];
        puVar4[2] = puVar3[6];
        puVar5 = puVar4 + 4;
        puVar4[3] = puVar3[7];
      }
      puVar4 = puVar5;
      if ((float)puVar3[0xb] == 0.0) {
        *puVar5 = puVar3[8];
        puVar5[1] = puVar3[9];
        puVar5[2] = puVar3[10];
        puVar4 = puVar5 + 4;
        puVar5[3] = puVar3[0xb];
      }
      puVar5 = puVar4;
      if ((float)puVar3[0xf] == 0.0) {
        *puVar4 = puVar3[0xc];
        puVar4[1] = puVar3[0xd];
        puVar4[2] = puVar3[0xe];
        puVar5 = puVar4 + 4;
        puVar4[3] = puVar3[0xf];
      }
      puVar3 = puVar3 + 0x10;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  if (-1 < iVar6) {
    iVar6 = iVar6 + 1;
    puVar4 = puVar5;
    do {
      puVar5 = puVar4;
      if ((float)puVar3[3] == 0.0) {
        *puVar4 = *puVar3;
        puVar4[1] = puVar3[1];
        puVar4[2] = puVar3[2];
        puVar5 = puVar4 + 4;
        puVar4[3] = puVar3[3];
      }
      puVar3 = puVar3 + 4;
      iVar6 = iVar6 + -1;
      puVar4 = puVar5;
    } while (iVar6 != 0);
  }
  uVar1 = (int)puVar5 - *param_1 >> 4;
  if ((int)(param_1[2] & 0x3fffffffU) < (int)uVar1) {
    uVar2 = (param_1[2] & 0x3fffffffU) * 2;
    if ((int)uVar2 <= (int)uVar1) {
      uVar2 = uVar1;
    }
    FUN_0107f4a0(param_1,uVar2,0x10);
  }
  param_1[1] = uVar1;
  return;
}

// FUN_01117580 @ 0x01117580 (SporeApp(V2).c:2084881)
void FUN_01117580(float *param_1, undefined4 *param_2, int *param_3, int *param_4, int *param_5)
{
  short *psVar1;
  short *psVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  float local_1c;
  int local_18;
  
  puVar4 = param_2;
  if (param_3[1] == 0) {
    local_1c = *(float *)(*param_4 + 4);
  }
  else if (param_4[1] == 0) {
    local_1c = *(float *)(*param_3 + 4);
  }
  else {
    local_1c = *(float *)(*param_4 + 4);
    if (*(float *)(*param_3 + 4) < local_1c) {
      local_1c = *(float *)(*param_3 + 4);
    }
  }
  psVar1 = (short *)param_2[1];
  local_18 = 0;
  if (0 < param_3[1]) {
    do {
      fVar3 = *(float *)(*param_3 + 4 + local_18 * 8) - local_1c;
      if (*param_1 < fVar3) break;
      psVar2 = *(short **)(*param_3 + local_18 * 8);
      fVar3 = fVar3 + (float)param_2[4];
      uVar7 = (uint)*(ushort *)*param_2;
      if (0 < param_5[1]) {
        puVar5 = (undefined4 *)*param_5;
        iVar6 = 0;
        do {
          if (((*(short *)*puVar5 == *psVar2) && (*(short *)puVar5[1] == *psVar1)) &&
             (puVar5[3] == uVar7)) {
            puVar5 = (undefined4 *)(*param_5 + iVar6 * 0x14);
            if (*(float *)(*param_5 + 0x10 + iVar6 * 0x14) < fVar3) {
              *puVar5 = psVar2;
              puVar5[1] = psVar1;
              puVar5[2] = param_2;
              puVar5[3] = uVar7;
              puVar5[4] = fVar3;
            }
            goto LAB_011176b5;
          }
          iVar6 = iVar6 + 1;
          puVar5 = puVar5 + 5;
        } while (iVar6 < param_5[1]);
      }
      if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
        reserveMore(param_5,0x14);
      }
      puVar5 = (undefined4 *)(*param_5 + param_5[1] * 0x14);
      *puVar5 = psVar2;
      puVar5[1] = psVar1;
      puVar5[2] = param_2;
      puVar5[3] = uVar7;
      puVar5[4] = fVar3;
      param_5[1] = param_5[1] + 1;
LAB_011176b5: ;
      local_18 = local_18 + 1;
    } while (local_18 < param_3[1]);
  }
  psVar1 = (short *)*param_2;
  param_2 = (undefined4 *)0x0;
  if (0 < param_4[1]) {
    while( true ) {
      fVar3 = *(float *)(*param_4 + 4 + (int)param_2 * 8) - local_1c;
      if (*param_1 < fVar3) break;
      fVar3 = fVar3 + (float)puVar4[4];
      psVar2 = *(short **)(*param_4 + (int)param_2 * 8);
      uVar7 = (uint)*(ushort *)puVar4[1];
      iVar6 = 0;
      if (0 < param_5[1]) {
        puVar5 = (undefined4 *)*param_5;
        do {
          if (((*(short *)*puVar5 == *psVar1) && (*(short *)puVar5[1] == *psVar2)) &&
             (puVar5[3] == uVar7)) {
            puVar5 = (undefined4 *)(*param_5 + iVar6 * 0x14);
            if (*(float *)(*param_5 + 0x10 + iVar6 * 0x14) < fVar3) {
              *puVar5 = psVar1;
              puVar5[1] = psVar2;
              puVar5[2] = puVar4;
              puVar5[3] = uVar7;
              puVar5[4] = fVar3;
            }
            goto LAB_011177a4;
          }
          iVar6 = iVar6 + 1;
          puVar5 = puVar5 + 5;
        } while (iVar6 < param_5[1]);
      }
      if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
        reserveMore(param_5,0x14);
      }
      puVar5 = (undefined4 *)(*param_5 + param_5[1] * 0x14);
      *puVar5 = psVar1;
      puVar5[1] = psVar2;
      puVar5[2] = puVar4;
      puVar5[3] = uVar7;
      puVar5[4] = fVar3;
      param_5[1] = param_5[1] + 1;
LAB_011177a4: ;
      param_2 = (undefined4 *)((int)param_2 + 1);
      if (param_4[1] <= (int)param_2) {
        return;
      }
    }
  }
  return;
}

// FUN_01117840 @ 0x01117840 (SporeApp(V2).c:2085001)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_01117840(float *param_1, int param_2, uint param_3, int *param_4, int *param_5)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  LPVOID pvVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  float *pfVar17;
  uint uVar18;
  int iVar19;
  float *pfVar20;
  int iVar21;
  undefined4 *puVar22;
  int iVar23;
  int local_b0;
  float local_ac;
  int local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  int local_84;
  float local_78;
  int local_2c;
  float local_28;
  float local_24;
  
  param_5[1] = 0;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[3];
  if ((param_5[2] & 0x3fffffffU) == 0) {
    reserveMore(param_5,0x10);
  }
  pfVar13 = (float *)(param_5[1] * 0x10 + *param_5);
  param_5[1] = param_5[1] + 1;
  *pfVar13 = *param_1;
  pfVar13[1] = param_1[1];
  pfVar13[2] = param_1[2];
  pfVar13[3] = param_1[3];
  if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
    reserveMore(param_5,0x10);
  }
  pfVar13 = (float *)(param_5[1] * 0x10 + *param_5);
  param_5[1] = param_5[1] + 1;
  *pfVar13 = -fVar1;
  pfVar13[1] = -fVar2;
  pfVar13[2] = -fVar3;
  pfVar13[3] = -fVar4;
  pvVar14 = TlsGetValue(DAT_016e4174);
  puVar15 = (undefined4 *)allocateChunk(pvVar14,param_3,0x14);
  if (0 < (int)param_3) {
    puVar22 = puVar15;
    for (uVar18 = param_3 >> 2; uVar18 != 0; uVar18 = uVar18 - 1) {
      *puVar22 = 0;
      puVar22 = puVar22 + 1;
    }
    for (uVar18 = param_3 & 3; uVar18 != 0; uVar18 = uVar18 - 1) {
      *(undefined1 *)puVar22 = 0;
      puVar22 = (undefined4 *)((int)puVar22 + 1);
    }
  }
  local_84 = -1;
  local_9c = param_1[2] * 0.0;
  if (1e-06 <= ABS(1.0 - ABS(param_1[2]))) {
    local_a0 = param_1[1] - local_9c;
    local_9c = local_9c - *param_1;
    local_98 = *param_1 * 0.0 - param_1[1] * 0.0;
  }
  else {
    local_a0 = local_9c - param_1[1] * 0.0;
    local_9c = *param_1 * 0.0 - param_1[2];
    local_98 = param_1[1] - *param_1 * 0.0;
  }
  fVar1 = -3.40282e+38;
  iVar19 = 0;
  if (3 < (int)param_3) {
    iVar21 = 2;
    pfVar13 = (float *)(param_2 + 0x14);
    iVar19 = 0;
    do {
      fVar2 = local_a0 * pfVar13[-5] + local_9c * pfVar13[-4] + local_98 * pfVar13[-3];
      if (fVar1 < fVar2) {
        fVar1 = fVar2;
        local_84 = iVar19;
      }
      fVar2 = local_9c * *pfVar13 + local_a0 * pfVar13[-1] + local_98 * pfVar13[1];
      if (fVar1 < fVar2) {
        local_84 = iVar21 + -1;
        fVar1 = fVar2;
      }
      fVar2 = local_a0 * pfVar13[3] + local_9c * pfVar13[4] + local_98 * pfVar13[5];
      if (fVar1 < fVar2) {
        fVar1 = fVar2;
        local_84 = iVar21;
      }
      fVar2 = local_a0 * pfVar13[7] + local_9c * pfVar13[8] + local_98 * pfVar13[9];
      if (fVar1 < fVar2) {
        local_84 = iVar21 + 1;
        fVar1 = fVar2;
      }
      iVar19 = iVar19 + 4;
      pfVar13 = pfVar13 + 0x10;
      iVar21 = iVar21 + 4;
    } while (iVar19 < (int)(param_3 - 3));
  }
  if (iVar19 < (int)param_3) {
    pfVar13 = (float *)(iVar19 * 0x10 + 4 + param_2);
    do {
      fVar2 = local_9c * *pfVar13 + local_a0 * pfVar13[-1] + local_98 * pfVar13[1];
      if (fVar1 < fVar2) {
        fVar1 = fVar2;
        local_84 = iVar19;
      }
      iVar19 = iVar19 + 1;
      pfVar13 = pfVar13 + 4;
    } while (iVar19 < (int)param_3);
  }
  *(undefined1 *)(local_84 + (int)puVar15) = 1;
  puVar22 = (undefined4 *)(local_84 * 0x10 + param_2);
  if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
    reserveMore(param_4,0x10);
  }
  puVar16 = (undefined4 *)(param_4[1] * 0x10 + *param_4);
  param_4[1] = param_4[1] + 1;
  *puVar16 = *puVar22;
  puVar16[1] = puVar22[1];
  puVar16[2] = puVar22[2];
  puVar16[3] = puVar22[3];
  iVar19 = -1;
  local_b0 = local_84;
  local_2c = -1;
  fVar1 = (local_9c * param_1[2] - local_98 * param_1[1]) + local_a0;
  fVar2 = (local_98 * *param_1 - local_a0 * param_1[2]) + local_9c;
  local_78 = (local_a0 * param_1[1] - local_9c * *param_1) + local_98;
  iVar21 = local_84;
  do {
    iVar23 = iVar21;
    local_28 = -2.0;
    fVar3 = fVar1 * fVar1 + fVar2 * fVar2 + local_78 * local_78;
    if (fVar3 == 0.0) {
      local_ac = 0.0;
    }
    else {
      local_ac = 1.0 / SQRT(fVar3);
    }
    fVar3 = local_ac * fVar1;
    local_24 = 3.40282e+38;
    local_a8 = 0;
    fVar4 = fVar2 * local_ac;
    local_ac = local_78 * local_ac;
    if (0 < (int)param_3) {
      pfVar13 = (float *)(param_2 + 8);
      do {
        if (local_a8 != iVar23) {
          fVar1 = pfVar13[-2] - *(float *)(iVar23 * 0x10 + param_2);
          iVar21 = iVar23 * 0x10 + param_2;
          fVar2 = pfVar13[-1] - *(float *)(iVar21 + 4);
          fVar7 = *pfVar13 - *(float *)(iVar21 + 8);
          fVar8 = fVar7 * fVar4 - fVar2 * local_ac;
          fVar9 = local_ac * fVar1 - fVar7 * fVar3;
          fVar11 = fVar2 * fVar3 - fVar4 * fVar1;
          fVar5 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar7 * fVar7);
          fVar10 = SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar11 * fVar11) * fVar5;
          if (0.0 < fVar9 * param_1[1] + fVar11 * param_1[2] + fVar8 * *param_1) {
            fVar10 = fVar10 * -1.0;
          }
          if (0.0 <= (fVar1 * fVar3 + fVar2 * fVar4 + fVar7 * local_ac) * fVar5) {
            fVar1 = fVar10;
            if (fVar10 <= 0.0) {
              fVar1 = 4.0;
              goto LAB_01117d8c;
            }
          }
          else {
            fVar1 = 2.0;
LAB_01117d8c: ;
            fVar1 = fVar1 - fVar10;
          }
          if (fVar1 < local_24) {
            iVar19 = local_a8;
            local_28 = fVar10;
            local_24 = fVar1;
          }
        }
        local_a8 = local_a8 + 1;
        pfVar13 = pfVar13 + 4;
      } while (local_a8 < (int)param_3);
    }
    iVar21 = iVar19;
    if (iVar23 != local_84) {
      pfVar17 = (float *)(local_b0 * 0x10 + param_2);
      pfVar13 = (float *)(iVar23 * 0x10 + param_2);
      fVar1 = *(float *)(iVar23 * 0x10 + param_2) - *pfVar17;
      fVar2 = pfVar13[1] - pfVar17[1];
      fVar7 = pfVar13[2] - pfVar17[2];
      pfVar17 = (float *)(iVar19 * 0x10 + param_2);
      fVar8 = *pfVar13 - *pfVar17;
      fVar9 = pfVar13[1] - pfVar17[1];
      fVar11 = pfVar13[2] - pfVar17[2];
      if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
        reserveMore(param_5,0x10);
      }
      pfVar17 = (float *)(param_5[1] * 0x10 + *param_5);
      param_5[1] = param_5[1] + 1;
      if (local_b0 == iVar19) {
        fVar5 = *param_1;
        fVar10 = param_1[1];
        fVar6 = param_1[2];
      }
      else {
        fVar5 = fVar11 * fVar2 - fVar9 * fVar7;
        fVar10 = fVar7 * fVar8 - fVar11 * fVar1;
        fVar6 = fVar9 * fVar1 - fVar2 * fVar8;
      }
      pfVar17[3] = 0.0;
      fVar12 = fVar2 * fVar6 - fVar10 * fVar7;
      *pfVar17 = fVar12;
      fVar7 = fVar7 * fVar5 - fVar6 * fVar1;
      pfVar17[1] = fVar7;
      fVar1 = fVar10 * fVar1 - fVar2 * fVar5;
      pfVar17[2] = fVar1;
      if (1e-06 <= fVar12 * fVar8 + fVar7 * fVar9 + fVar1 * fVar11) {
        fVar2 = 1.0;
      }
      else {
        fVar2 = -1.0;
      }
      fVar12 = fVar12 * fVar2;
      *pfVar17 = fVar12;
      fVar7 = fVar7 * fVar2;
      pfVar17[1] = fVar7;
      fVar1 = fVar1 * fVar2;
      pfVar17[2] = fVar1;
      pfVar17[3] = fVar2 * 0.0;
      fVar8 = fVar12 * fVar12 + fVar7 * fVar7 + fVar1 * fVar1;
      if (fVar8 == 0.0) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = 1.0 / SQRT(fVar8);
      }
      *pfVar17 = fVar12 * fVar8;
      pfVar17[1] = fVar8 * fVar7;
      pfVar17[2] = fVar8 * fVar1;
      pfVar17[3] = fVar8 * fVar2 * 0.0;
      pfVar17[3] = -(fVar12 * fVar8 * *pfVar13 +
                    fVar8 * fVar7 * pfVar13[1] + fVar8 * fVar1 * pfVar13[2]);
      iVar21 = local_2c;
    }
    local_2c = iVar21;
    if (*(char *)(iVar19 + (int)puVar15) != '\0') {
      pfVar17 = (float *)(iVar19 * 0x10 + param_2);
      fVar9 = *(float *)(iVar19 * 0x10 + param_2) - *(float *)(iVar23 * 0x10 + param_2);
      iVar19 = iVar23 * 0x10 + param_2;
      pfVar13 = (float *)(local_2c * 0x10 + param_2);
      fVar11 = pfVar17[1] - *(float *)(iVar19 + 4);
      fVar5 = pfVar17[2] - *(float *)(iVar19 + 8);
      fVar1 = *pfVar17;
      fVar2 = *pfVar13;
      fVar3 = pfVar17[1];
      fVar4 = pfVar13[1];
      fVar7 = pfVar17[2];
      fVar8 = pfVar13[2];
      if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
        reserveMore(param_5,0x10);
      }
      pfVar13 = (float *)*param_5;
      pfVar20 = pfVar13 + param_5[1] * 4;
      param_5[1] = param_5[1] + 1;
      fVar6 = fVar5 * *pfVar13 - fVar9 * pfVar13[2];
      fVar12 = fVar9 * pfVar13[1] - fVar11 * *pfVar13;
      fVar9 = pfVar13[2];
      fVar10 = pfVar13[1];
      pfVar20[1] = fVar6;
      pfVar20[2] = fVar12;
      pfVar20[3] = 0.0;
      *pfVar20 = fVar11 * fVar9 - fVar5 * fVar10;
      if (1e-06 <= (fVar1 - fVar2) * *pfVar20 + (fVar3 - fVar4) * fVar6 + (fVar7 - fVar8) * fVar12)
      {
        fVar1 = 1.0;
      }
      else {
        fVar1 = -1.0;
      }
      fVar3 = fVar1 * *pfVar20;
      *pfVar20 = fVar3;
      fVar6 = fVar6 * fVar1;
      pfVar20[1] = fVar6;
      fVar12 = fVar12 * fVar1;
      pfVar20[2] = fVar12;
      pfVar20[3] = fVar1 * 0.0;
      fVar2 = fVar3 * fVar3 + fVar6 * fVar6 + fVar12 * fVar12;
      if (fVar2 == 0.0) {
        fVar2 = 0.0;
      }
      else {
        fVar2 = 1.0 / SQRT(fVar2);
      }
      *pfVar20 = fVar3 * fVar2;
      pfVar20[1] = fVar2 * fVar6;
      pfVar20[2] = fVar2 * fVar12;
      pfVar20[3] = fVar2 * fVar1 * 0.0;
      pfVar20[3] = -(fVar3 * fVar2 * *pfVar17 +
                    fVar2 * fVar6 * pfVar17[1] + fVar2 * fVar12 * pfVar17[2]);
      if (-1 < (int)param_3) {
        pvVar14 = TlsGetValue(DAT_016e4174);
        hkThreadMemory_deallocateChunk(pvVar14,puVar15,param_3 & 0x3fffffff,0x14);
      }
      return;
    }
    *(undefined1 *)(iVar19 + (int)puVar15) = 1;
    pfVar13 = (float *)(iVar19 * 0x10 + param_2);
    if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
      reserveMore(param_4,0x10);
    }
    pfVar17 = (float *)(param_4[1] * 0x10 + *param_4);
    param_4[1] = param_4[1] + 1;
    *pfVar17 = *pfVar13;
    pfVar17[1] = pfVar13[1];
    pfVar17[2] = pfVar13[2];
    pfVar17[3] = pfVar13[3];
    fVar1 = *pfVar13 - *(float *)(iVar23 * 0x10 + param_2);
    iVar21 = iVar23 * 0x10 + param_2;
    fVar2 = pfVar13[1] - *(float *)(iVar21 + 4);
    local_78 = pfVar13[2] - *(float *)(iVar21 + 8);
    fVar7 = fVar1 * fVar1 + fVar2 * fVar2 + local_78 * local_78;
    if (fVar7 == 0.0) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = 1.0 / SQRT(fVar7);
    }
    fVar1 = fVar7 * fVar1;
    fVar2 = fVar2 * fVar7;
    local_78 = local_78 * fVar7;
    iVar21 = iVar19;
    local_b0 = iVar23;
    if (0.0001 <= local_28) {
      fVar1 = fVar1 + fVar3;
      fVar2 = fVar2 + fVar4;
      local_78 = local_78 + local_ac;
    }
  } while( true );
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01118340 @ 0x01118340 (SporeApp(V2).c:2085361)
void FUN_01118340(int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int local_88;
  int local_84;
  int local_7c;
  
  iVar27 = 0;
  iVar23 = 0;
  if (0 < param_1[1]) {
    iVar24 = 0;
    do {
      *(undefined4 *)(iVar24 + 0xc + *param_1) = 0;
      iVar23 = iVar23 + 1;
      iVar24 = iVar24 + 0x10;
    } while (iVar23 < param_1[1]);
  }
  iVar23 = param_1[1];
  if (0 < iVar23) {
    local_7c = 1;
    do {
      iVar24 = iVar27;
      local_88 = local_7c;
      iVar25 = local_7c;
      if (local_7c < iVar23) {
        do {
          iVar25 = iVar25 + 1;
          iVar26 = iVar24 + 0x10;
          if (iVar25 < iVar23) {
            iVar24 = iVar24 + 0x20;
            local_84 = iVar25;
            do {
              iVar23 = *param_1;
              if (((*(int *)(iVar23 + 0xc + iVar27) != 0x3f800000) &&
                  (*(int *)(iVar23 + 0xc + iVar26) != 0x3f800000)) &&
                 (*(int *)(iVar24 + 0xc + iVar23) != 0x3f800000)) {
                fVar2 = *(float *)(iVar23 + iVar27) - *(float *)(iVar23 + iVar26);
                fVar3 = *(float *)(iVar23 + 4 + iVar27) - *(float *)(iVar23 + 4 + iVar26);
                fVar4 = *(float *)(iVar23 + 8 + iVar27) - *(float *)(iVar23 + 8 + iVar26);
                fVar5 = fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4;
                if (fVar5 == 0.0) {
                  fVar5 = 0.0;
                }
                else {
                  fVar5 = 1.0 / SQRT(fVar5);
                }
                fVar2 = fVar2 * fVar5;
                fVar3 = fVar3 * fVar5;
                fVar5 = fVar5 * fVar4;
                fVar13 = -fVar2;
                fVar14 = -fVar3;
                fVar12 = -fVar5;
                fVar9 = *(float *)(iVar23 + iVar27) - *(float *)(iVar24 + iVar23);
                fVar10 = *(float *)(iVar23 + 4 + iVar27) - *(float *)(iVar24 + 4 + iVar23);
                fVar8 = *(float *)(iVar23 + 8 + iVar27) - *(float *)(iVar24 + 8 + iVar23);
                fVar4 = fVar9 * fVar9 + fVar10 * fVar10 + fVar8 * fVar8;
                if (fVar4 == 0.0) {
                  fVar4 = 0.0;
                }
                else {
                  fVar4 = 1.0 / SQRT(fVar4);
                }
                fVar9 = fVar9 * fVar4;
                fVar10 = fVar10 * fVar4;
                fVar4 = fVar4 * fVar8;
                fVar15 = -fVar9;
                fVar16 = -fVar10;
                fVar8 = -fVar4;
                fVar17 = *(float *)(iVar24 + iVar23) - *(float *)(iVar23 + iVar26);
                fVar18 = *(float *)(iVar24 + 4 + iVar23) - *(float *)(iVar23 + 4 + iVar26);
                fVar19 = *(float *)(iVar24 + 8 + iVar23) - *(float *)(iVar23 + 8 + iVar26);
                fVar6 = fVar17 * fVar17 + fVar18 * fVar18 + fVar19 * fVar19;
                if (fVar6 == 0.0) {
                  fVar6 = 0.0;
                }
                else {
                  fVar6 = 1.0 / SQRT(fVar6);
                }
                fVar17 = fVar6 * fVar17;
                fVar18 = fVar18 * fVar6;
                fVar19 = fVar19 * fVar6;
                fVar20 = -fVar17;
                fVar21 = -fVar18;
                fVar22 = -fVar19;
                fVar7 = fVar3 * fVar4 - fVar10 * fVar5;
                fVar6 = fVar5 * fVar9 - fVar4 * fVar2;
                fVar11 = fVar10 * fVar2 - fVar3 * fVar9;
                if ((param_2 <= fVar7 * fVar7 + fVar6 * fVar6 + fVar11 * fVar11) ||
                   (0.0 <= fVar9 * fVar2 + fVar10 * fVar3 + fVar4 * fVar5)) {
                  fVar2 = fVar18 * fVar8 - fVar19 * fVar16;
                  fVar4 = fVar19 * fVar15 - fVar8 * fVar17;
                  fVar3 = fVar16 * fVar17 - fVar18 * fVar15;
                  if ((param_2 <= fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3) ||
                     (0.0 <= fVar17 * fVar15 + fVar18 * fVar16 + fVar19 * fVar8)) {
                    fVar2 = fVar22 * fVar14 - fVar21 * fVar12;
                    fVar4 = fVar12 * fVar20 - fVar22 * fVar13;
                    fVar3 = fVar21 * fVar13 - fVar14 * fVar20;
                    if ((fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3 < param_2) &&
                       (fVar20 * fVar13 + fVar21 * fVar14 + fVar22 * fVar12 < 0.0)) {
                      *(undefined4 *)(iVar23 + 0xc + iVar26) = 0x3f800000;
                    }
                  }
                  else {
                    *(undefined4 *)(iVar24 + 0xc + iVar23) = 0x3f800000;
                  }
                }
                else {
                  *(undefined4 *)(iVar23 + 0xc + iVar27) = 0x3f800000;
                }
              }
              local_84 = local_84 + 1;
              iVar24 = iVar24 + 0x10;
            } while (local_84 < param_1[1]);
          }
          local_88 = local_88 + 1;
          iVar23 = param_1[1];
          iVar24 = iVar26;
        } while (local_88 < iVar23);
      }
      iVar23 = param_1[1];
      iVar27 = iVar27 + 0x10;
      bVar1 = local_7c < iVar23;
      local_7c = local_7c + 1;
    } while (bVar1);
  }
  FUN_01117140(param_1);
  return;
}

// FUN_011187d0 @ 0x011187d0 (SporeApp(V2).c:2085519) [code_label, frame]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_011187d0(int *param_1, uint param_2, int param_3, char *param_4, undefined1 *param_5)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_01118ee9();
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  uint uVar10;
  LPVOID pvVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
  ushort *puVar18;
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float *, 0x70)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  *param_5 = 0;
  if (*param_4 != '\0') {
    iVar3 = param_1[1];
    iVar4 = *param_1;
    iVar9 = 0;
    if (0 < param_1[2]) {
      do {
        *(undefined2 *)(param_1[1] + 6 + iVar9 * 8) = 0;
        iVar9 = iVar9 + 1;
      } while (iVar9 < param_1[2]);
    }
    local_54 = 0;
    if (0 < param_1[2]) {
      do {
        puVar1 = (ushort *)(param_1[1] + local_54 * 8);
        if (puVar1[3] != 1) {
          uVar2 = puVar1[1];
          puVar1[3] = 1;
          *(undefined2 *)(iVar3 + 6 + (uint)uVar2 * 8) = 1;
          uVar10 = (uint)*puVar1;
          uVar12 = (uint)*(ushort *)(iVar3 + (uint)uVar2 * 8);
          pfVar13 = (float *)(uVar12 * 0x10 + iVar4);
          pfVar17 = (float *)(uVar10 * 0x10 + iVar4);
          local_40 = *pfVar13 - *pfVar17;
          uVar15 = 0;
          local_3c = pfVar13[1] - pfVar17[1];
          local_5c = 1e-06;
          local_38 = pfVar13[2] - pfVar17[2];
          local_4c = (undefined4 *)0x0;
          local_44 = 0x80000000;
          local_48 = 0;
          local_58 = local_40 * local_40 + local_3c * local_3c + local_38 * local_38;
          local_6c = uVar10;
          local_68 = uVar12;
          if ((((uVar12 != uVar10) && (pfVar17[3] == 0.0)) && (pfVar13[3] == 0.0)) &&
             (local_7c = param_2, (int)param_2 < param_3 + 1)) {
            local_70 = (float *)(param_2 * 0x10 + 4 + iVar4);
            do {
              if (((uVar10 != local_7c) && (uVar12 != local_7c)) && (local_70[2] == 0.0)) {
                fVar5 = local_70[-1] - *pfVar17;
                fVar7 = *local_70 - pfVar17[1];
                fVar8 = local_70[1] - pfVar17[2];
                fVar6 = fVar7 * local_3c + fVar8 * local_38 + fVar5 * local_40;
                local_20 = local_3c * fVar8 - fVar7 * local_38;
                local_1c = local_38 * fVar5 - fVar8 * local_40;
                fVar5 = fVar7 * local_40 - local_3c * fVar5;
                if (local_1c * local_1c + fVar5 * fVar5 + local_20 * local_20 <
                    *(float *)(param_4 + 8)) {
                  if (local_5c <= fVar6) {
                    if (fVar6 <= local_58) {
                      if (uVar15 == (local_44 & 0x3fffffff)) {
                        reserveMore(&local_4c,4);
                        uVar15 = local_48;
                      }
                      local_4c[uVar15] = local_7c;
                    }
                    else {
                      if (uVar15 == (local_44 & 0x3fffffff)) {
                        reserveMore(&local_4c,4);
                        uVar15 = local_48;
                      }
                      local_4c[uVar15] = local_68;
                      local_68 = local_7c;
                      local_58 = fVar6;
                    }
                  }
                  else {
                    if (uVar15 == (local_44 & 0x3fffffff)) {
                      reserveMore(&local_4c,4);
                      uVar15 = local_48;
                    }
                    local_4c[uVar15] = local_6c;
                    local_6c = local_7c;
                    local_5c = fVar6;
                  }
                  uVar15 = local_48 + 1;
                  local_48 = uVar15;
                }
              }
              local_70 = local_70 + 4;
              local_7c = local_7c + 1;
            } while ((int)local_7c < param_3 + 1);
          }
          iVar9 = 0;
          if (0 < (int)uVar15) {
            do {
              uVar10 = local_4c[iVar9];
              if ((uVar10 != local_6c) && (uVar10 != local_68)) {
                *(undefined4 *)(uVar10 * 0x10 + 0xc + iVar4) = 0x3f800000;
                *param_5 = 1;
                uVar15 = local_48;
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < (int)uVar15);
          }
          if (-1 < (int)local_44) {
            pvVar11 = TlsGetValue(DAT_016e4174);
            hkThreadMemory_deallocateChunk(pvVar11,local_4c,local_44 << 2,0x14);
          }
        }
        local_54 = local_54 + 1;
      } while (local_54 < param_1[2]);
    }
    iVar9 = 0;
    if (0 < param_1[2]) {
      do {
        *(undefined2 *)(param_1[1] + 6 + iVar9 * 8) = 0;
        iVar9 = iVar9 + 1;
      } while (iVar9 < param_1[2]);
    }
    if ((2 < (int)(param_3 - param_2)) && (2 < param_1[2])) {
      local_68 = param_2;
      if ((int)param_2 < param_3 + 1) {
        pfVar13 = (float *)(param_2 * 0x10 + 0xc + iVar4);
        do {
          if (*pfVar13 == 0.0) {
            uVar15 = 0;
            local_4c = (undefined4 *)0x0;
            local_48 = 0;
            local_44 = 0x80000000;
            local_54 = 0;
            if (0 < param_1[2]) {
              do {
                if ((*(short *)(param_1[1] + 6 + local_54 * 8) != 1) &&
                   (*(ushort *)(param_1[1] + local_54 * 8) == local_68)) {
                  *(undefined2 *)(param_1[1] + 6 + local_54 * 8) = 1;
                  puVar1 = (ushort *)(iVar3 + (uint)*(ushort *)(param_1[1] + 2 + local_54 * 8) * 8);
                  puVar18 = puVar1;
                  do {
                    uVar10 = local_48;
                    *(undefined2 *)(iVar3 + 6 + (uint)puVar18[2] * 8) = 1;
                    pfVar14 = (float *)((uint)*puVar18 * 0x10 + iVar4);
                    pfVar17 = (float *)((uint)*(ushort *)(iVar3 + (uint)puVar18[2] * 8) * 0x10 +
                                       iVar4);
                    pfVar16 = (float *)((uint)*(ushort *)
                                               (iVar3 + (uint)*(ushort *)
                                                               (iVar3 + (uint)puVar18[2] * 8 + 4) *
                                                        8) * 0x10 + iVar4);
                    local_30 = *pfVar14 - *pfVar17;
                    uVar15 = local_48 + 1;
                    local_2c = pfVar14[1] - pfVar17[1];
                    local_28 = pfVar14[2] - pfVar17[2];
                    local_40 = *pfVar16 - *pfVar17;
                    local_3c = pfVar16[1] - pfVar17[1];
                    local_38 = pfVar16[2] - pfVar17[2];
                    if ((int)(local_44 & 0x3fffffff) < (int)uVar15) {
                      uVar12 = (local_44 & 0x3fffffff) * 2;
                      if ((int)uVar12 <= (int)uVar15) {
                        uVar12 = uVar15;
                      }
                      FUN_0107f4a0(&local_4c,uVar12,0x10);
                    }
                    pfVar17 = (float *)(local_4c + uVar10 * 4);
                    pfVar17[3] = 0.0;
                    fVar5 = local_38 * local_2c - local_3c * local_28;
                    *pfVar17 = fVar5;
                    fVar7 = local_40 * local_28 - local_38 * local_30;
                    pfVar17[1] = fVar7;
                    fVar8 = local_3c * local_30 - local_40 * local_2c;
                    pfVar17[2] = fVar8;
                    fVar6 = fVar5 * fVar5 + fVar7 * fVar7 + fVar8 * fVar8;
                    if (fVar6 == 0.0) {
                      fVar6 = 0.0;
                    }
                    else {
                      fVar6 = 1.0 / SQRT(fVar6);
                    }
                    *pfVar17 = fVar6 * fVar5;
                    pfVar17[1] = fVar7 * fVar6;
                    pfVar17[2] = fVar8 * fVar6;
                    pfVar17[3] = fVar6 * 0.0;
                    puVar18 = (ushort *)
                              (iVar3 + (uint)*(ushort *)(iVar3 + 2 + (uint)puVar18[2] * 8) * 8);
                    local_48 = uVar15;
                  } while (puVar18 != puVar1);
                }
                local_54 = local_54 + 1;
              } while (local_54 < param_1[2]);
              if (0 < (int)uVar15) {
                local_14 = 0;
                fVar5 = 0.0;
                fVar7 = 0.0;
                fVar6 = 0.0;
                pfVar17 = (float *)(local_4c + 2);
                do {
                  uVar15 = uVar15 - 1;
                  fVar6 = fVar6 + pfVar17[-2];
                  fVar7 = fVar7 + pfVar17[-1];
                  fVar5 = fVar5 + *pfVar17;
                  pfVar17 = pfVar17 + 4;
                } while (uVar15 != 0);
                fVar8 = fVar5 * fVar5 + fVar7 * fVar7 + fVar6 * fVar6;
                if (*(float *)(param_4 + 0xc) < fVar8) {
                  if (fVar8 == 0.0) {
                    local_74 = 0.0;
                  }
                  else {
                    local_74 = 1.0 / SQRT(fVar8);
                  }
                  local_20 = local_74 * fVar6;
                  iVar9 = 0;
                  local_1c = fVar7 * local_74;
                  local_18 = fVar5 * local_74;
                  if (0 < (int)local_48) {
                    pfVar17 = (float *)(local_4c + 2);
                    do {
                      if (local_18 * *pfVar17 + local_20 * pfVar17[-2] + local_1c * pfVar17[-1] <
                          1.0 - *(float *)(param_4 + 0xc)) goto LAB_01118ee9;
                      iVar9 = iVar9 + 1;
                      pfVar17 = pfVar17 + 4;
                    } while (iVar9 < (int)local_48);
                  }
                  *pfVar13 = 1.0;
                  *param_5 = 1;
                }
              }
            }
LAB_01118ee9: ;
            if (-1 < (int)local_44) {
              pvVar11 = TlsGetValue(DAT_016e4174);
              hkThreadMemory_deallocateChunk(pvVar11,local_4c,local_44 << 4,0x14);
            }
          }
          local_68 = local_68 + 1;
          pfVar13 = pfVar13 + 4;
        } while ((int)local_68 < param_3 + 1);
      }
    }
  }
  return;
}
#undef local_7c
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_5c
#undef local_58
#undef local_54
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01119e00 @ 0x01119e00 (SporeApp(V2).c:2086273)
void FUN_01119e00(int param_1, undefined4 param_2, int param_3, int *param_4)
{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  uVar2 = *(uint *)(param_1 + 8);
  if ((int)(param_4[2] & 0x3fffffffU) < (int)uVar2) {
    uVar5 = (param_4[2] & 0x3fffffffU) * 2;
    if ((int)uVar5 <= (int)uVar2) {
      uVar5 = uVar2;
    }
    FUN_0107f4a0(param_4,uVar5,2);
  }
  param_4[1] = uVar2;
  iVar6 = *(int *)(param_3 + 8);
  iVar7 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + iVar7 * 8);
      if ((*(short *)((int)puVar1 + 6) == 1) || (*(short *)((int)puVar1 + 6) == 2)) {
        *(undefined2 *)(*param_4 + iVar7 * 2) = *(undefined2 *)(param_3 + 8);
        if (*(uint *)(param_3 + 8) == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
          reserveMore((int *)(param_3 + 4),8);
        }
        iVar3 = *(int *)(param_3 + 8);
        iVar4 = *(int *)(param_3 + 4);
        *(undefined4 *)(iVar4 + iVar3 * 8) = *puVar1;
        *(undefined4 *)(iVar4 + 4 + iVar3 * 8) = puVar1[1];
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
      }
      else {
        *(undefined2 *)(*param_4 + iVar7 * 2) = 0xffff;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(param_1 + 8));
  }
  if (iVar6 < *(int *)(param_3 + 8)) {
    do {
      iVar7 = *(int *)(param_3 + 4) + iVar6 * 8;
      *(undefined2 *)(iVar7 + 2) = *(undefined2 *)(*param_4 + (uint)*(ushort *)(iVar7 + 2) * 2);
      *(undefined2 *)(iVar7 + 4) = *(undefined2 *)(*param_4 + (uint)*(ushort *)(iVar7 + 4) * 2);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_3 + 8));
  }
  return;
}

// FUN_01119f00 @ 0x01119f00 (SporeApp(V2).c:2086328)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
int * FUN_01119f00(void *this, int *param_1)
{
  LPVOID pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  if ((int)(*(uint *)((int)this + 8) & 0x3fffffff) < param_1[1]) {
    if (-1 < (int)*(uint *)((int)this + 8)) {
      pvVar1 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar1,*(undefined4 **)this,*(int *)((int)this + 8) << 3,0x14);
    }
    pvVar1 = TlsGetValue(DAT_016e4174);
    uVar2 = allocateChunk(pvVar1,param_1[1] << 3,0x14);
    *(undefined4 *)this = uVar2;
    *(uint *)((int)this + 8) = *(uint *)((int)this + 8) & 0x40000000 | param_1[1];
  }
  iVar5 = param_1[1];
  puVar3 = *(undefined4 **)this;
  *(int *)((int)this + 4) = iVar5;
  if (0 < iVar5) {
    iVar4 = *param_1 - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3[1] = *(undefined4 *)(iVar4 + 4 + (int)puVar3);
      puVar3 = puVar3 + 2;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  return this;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01119fa0 @ 0x01119fa0 (SporeApp(V2).c:2086364)
void FUN_01119fa0(int param_1, int param_2)
{
  uint *puVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int local_10;
  
  iVar4 = *(int *)(param_1 + 4);
  local_10 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      uVar5 = *(uint *)(*(int *)(param_1 + 4) + local_10 * 8);
      uVar7 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 4 + local_10 * 8);
      if ((local_10 < (int)uVar7) &&
         (uVar8 = (uint)*(ushort *)(iVar4 + 4 + uVar7 * 8), local_10 < (int)uVar8)) {
        uVar2 = *(ushort *)(iVar4 + uVar7 * 8);
        uVar3 = *(ushort *)(iVar4 + uVar8 * 8);
        iVar6 = *(int *)(param_2 + 0x10);
        uVar7 = iVar6 + 1;
        uVar8 = *(uint *)(param_2 + 0x14) & 0x3fffffff;
        if ((int)uVar8 < (int)uVar7) {
          uVar8 = uVar8 * 2;
          if ((int)uVar8 <= (int)uVar7) {
            uVar8 = uVar7;
          }
          FUN_0107f4a0((int *)(param_2 + 0xc),uVar8,0xc);
        }
        puVar1 = (uint *)(*(int *)(param_2 + 0xc) + iVar6 * 0xc);
        *(uint *)(param_2 + 0x10) = uVar7;
        *puVar1 = uVar5 & 0xffff;
        puVar1[1] = (uint)uVar3;
        puVar1[2] = (uint)uVar2;
      }
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(param_1 + 8));
  }
  return;
}

// FUN_0111a060 @ 0x0111a060 (SporeApp(V2).c:2086411) [frame]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
char * FUN_0111a060(char *param_1, int param_2, int *param_3, int *param_4, uint *param_5)
{
  GHIDRA_FRAME(0x38);
  LPVOID this;
#define local_31 GHIDRA_FVAR(undefined1, 0x31)
#define local_30 GHIDRA_FARR(char, [4], 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  local_2c = (undefined4 *)0x0;
  local_28 = 0;
  local_24 = -0x80000000;
  FUN_01118f50(&local_31,param_2,param_3,param_4,local_20,local_30,param_5,(int *)&local_2c);
  *param_1 = local_30[0];
  if (-1 < local_24) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,local_2c,local_24 << 5,0x14);
  }
  return param_1;
}
#undef local_31
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0111a0f0 @ 0x0111a0f0 (SporeApp(V2).c:2086436) [vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0111a0f0(int param_1, int *param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  LPVOID this;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      *(undefined4 *)((uint)*(ushort *)(*(int *)(param_1 + 4) + iVar3 * 8) * 0x10 + 0xc + *param_2)
           = 0x40000000;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 8));
  }
  uVar1 = param_2[1];
  piVar4 = TlsGetValue(DAT_016e4174);
  puVar5 = (undefined4 *)piVar4[8];
  uVar6 = uVar1 * 4 + 0x10 & 0xfffffff0;
  uVar9 = uVar6 + (int)puVar5;
  if ((uint)piVar4[0xb] < uVar9) {
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), uVar6);
  }
  else {
    piVar4[8] = uVar9;
  }
  uVar9 = 0;
  iVar3 = 0;
  if (0 < param_2[1]) {
    iVar7 = 0;
    iVar8 = 0;
    do {
      iVar2 = *param_2;
      if (*(int *)(iVar8 + 0xc + iVar2) == 0x40000000) {
        *(undefined4 *)(iVar7 + iVar2) = *(undefined4 *)(iVar8 + iVar2);
        *(undefined4 *)(iVar7 + 4 + iVar2) = *(undefined4 *)(iVar8 + 4 + iVar2);
        *(undefined4 *)(iVar7 + 8 + iVar2) = *(undefined4 *)(iVar8 + 8 + iVar2);
        *(undefined4 *)(iVar7 + 0xc + iVar2) = *(undefined4 *)(iVar8 + 0xc + iVar2);
        puVar5[iVar3] = uVar9;
        uVar9 = uVar9 + 1;
        iVar7 = iVar7 + 0x10;
      }
      else {
        puVar5[iVar3] = 0xffffffff;
      }
      iVar3 = iVar3 + 1;
      iVar8 = iVar8 + 0x10;
    } while (iVar3 < param_2[1]);
  }
  if ((int)(param_2[2] & 0x3fffffffU) < (int)uVar9) {
    uVar6 = (param_2[2] & 0x3fffffffU) * 2;
    if ((int)uVar6 <= (int)uVar9) {
      uVar6 = uVar9;
    }
    FUN_0107f4a0(param_2,uVar6,0x10);
  }
  param_2[1] = uVar9;
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      *(undefined2 *)(*(int *)(param_1 + 4) + iVar3 * 8) =
           *(undefined2 *)(puVar5 + *(ushort *)(*(int *)(param_1 + 4) + iVar3 * 8));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 8));
  }
  piVar4 = TlsGetValue(DAT_016e4174);
  piVar4[8] = (int)puVar5;
  if (puVar5 == (undefined4 *)piVar4[10]) {
    (**(code **)(*piVar4 + 0x10))((void *)(piVar4), puVar5);
  }
  if (-1 < (int)(uVar1 | 0x80000000)) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,puVar5,uVar1 << 2,0x14);
  }
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      *(undefined4 *)((uint)*(ushort *)(*(int *)(param_1 + 4) + iVar3 * 8) * 0x10 + 0xc + *param_2)
           = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 8));
  }
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0111a290 @ 0x0111a290 (SporeApp(V2).c:2086530) [frame, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0111a290(int param_1, int param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x48);
  undefined2 *puVar1;
  undefined2 *puVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  LPVOID pvVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  undefined1 auStackY_100 [156];
#define local_44 GHIDRA_FVAR(undefined2 *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined2, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  *(undefined4 *)(param_4 + 8) = 0;
  uVar5 = *(uint *)(param_1 + 8);
  local_10 = (undefined4 *)0x0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar11 = TlsGetValue(DAT_016e4174);
  local_4 = (undefined4 *)piVar11[8];
  uVar18 = uVar5 * 2 + 0x10 & 0xfffffff0;
  uVar12 = (int)local_4 + uVar18;
  if ((uint)piVar11[0xb] < uVar12) {
    local_4 = (undefined4 *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11), uVar18);
  }
  else {
    piVar11[8] = uVar12;
  }
  local_8 = uVar5 | 0x80000000;
  local_10 = local_4;
  FUN_01119e00(param_1,CONCAT31((int3)((uint)&local_10 >> 8),1),param_4,(int *)&local_10);
  uVar5 = *(uint *)(param_2 + 8);
  local_20 = (undefined4 *)0x0;
  local_1c = 0;
  local_18 = 0x80000000;
  piVar11 = TlsGetValue(DAT_016e4174);
  local_14 = (undefined4 *)piVar11[8];
  uVar18 = uVar5 * 2 + 0x10 & 0xfffffff0;
  uVar12 = (int)local_14 + uVar18;
  if ((uint)piVar11[0xb] < uVar12) {
    local_14 = (undefined4 *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11), uVar18);
  }
  else {
    piVar11[8] = uVar12;
  }
  local_18 = uVar5 | 0x80000000;
  local_20 = local_14;
  FUN_01119e00(param_2,auStackY_100,param_4,(int *)&local_20);
  uVar12 = param_3[1] * 3 + *(int *)(param_4 + 8);
  piVar11 = (int *)(param_4 + 4);
  if ((int)(*(uint *)(param_4 + 0xc) & 0x3fffffff) < (int)uVar12) {
    FUN_0107f4a0(piVar11,uVar12,8);
  }
  puVar10 = local_14;
  local_38 = 0;
  if (0 < param_3[1]) {
    param_2 = 0;
    do {
      piVar13 = (int *)(*param_3 + param_2);
      puVar6 = (undefined2 *)*piVar13;
      *(undefined2 *)(piVar13 + 2) = *puVar6;
      *(undefined2 *)(piVar13 + 3) =
           *(undefined2 *)(*(int *)(param_1 + 4) + (uint)(ushort)puVar6[2] * 8);
      *(undefined2 *)((int)piVar13 + 0xe) = *(undefined2 *)piVar13[1];
      uVar3 = ((undefined2 *)piVar13[1])[1];
      uVar12 = (uint)*(ushort *)((int)local_10 + ((int)puVar6 - *(int *)(param_1 + 4) >> 3) * 2);
      if (uVar12 == 0xffff) {
        iVar16 = 0;
      }
      else {
        iVar16 = *piVar11 + uVar12 * 8;
      }
      *piVar13 = iVar16;
      uVar12 = (uint)*(ushort *)((int)local_20 + ((int)((uint)uVar3 << 3) >> 3) * 2);
      if (uVar12 == 0xffff) {
        iVar16 = 0;
      }
      else {
        iVar16 = *piVar11 + uVar12 * 8;
      }
      piVar13[1] = iVar16;
      local_38 = local_38 + 1;
      param_2 = param_2 + 0x10;
    } while (local_38 < param_3[1]);
  }
  iVar16 = *piVar11;
  local_44 = (undefined2 *)0x0;
  local_30 = param_3[1];
  iVar7 = *(int *)(param_4 + 8);
  local_40 = 0xffff;
  GHIDRA_PART(ushort, local_40, 0) = 0xffff;
  uVar4 = (undefined2)local_40;
  if (-1 < local_30 + -1) {
    iVar17 = (local_30 + -1) * 0x10;
    piVar13 = (int *)*param_3;
    do {
      piVar14 = (int *)(*param_3 + iVar17);
      uVar8 = *(undefined4 *)(param_4 + 8);
      iVar19 = *(int *)(param_4 + 8);
      *(int *)(param_4 + 8) = iVar19 + 1;
      puVar6 = (undefined2 *)(*piVar11 + iVar19 * 8);
      uVar9 = *(undefined4 *)(param_4 + 8);
      iVar19 = *(int *)(param_4 + 8);
      *(int *)(param_4 + 8) = iVar19 + 1;
      puVar2 = (undefined2 *)(*piVar11 + iVar19 * 8);
      iVar19 = *piVar14;
      local_3c = (undefined2)uVar9;
      GHIDRA_PART(ushort, param_2, 0) = (undefined2)uVar8;
      if (iVar19 == *piVar13) {
        iVar19 = piVar14[1];
        if (*(short *)(iVar19 + 6) == 2) {
          uVar4 = *(undefined2 *)(iVar19 + 2);
          uVar12 = (uint)*(ushort *)(iVar19 + 2);
          iVar19 = iVar16;
        }
        else {
          uVar4 = (undefined2)*(undefined4 *)(param_4 + 8);
          uVar12 = *(uint *)(param_4 + 8);
          *(uint *)(param_4 + 8) = uVar12 + 1;
          iVar19 = *piVar11;
        }
        puVar1 = (undefined2 *)(iVar19 + uVar12 * 8);
        *puVar6 = *(undefined2 *)piVar14[1];
        puVar6[2] = local_3c;
        puVar6[1] = (undefined2)local_40;
        if (local_44 != (undefined2 *)0x0) {
          local_44[1] = (undefined2)param_2;
        }
        *puVar1 = *(undefined2 *)((int)piVar14 + 0xe);
        puVar1[2] = (undefined2)param_2;
        puVar1[1] = (short)(piVar14[1] - iVar16 >> 3);
        *(undefined2 *)(piVar14[1] + 2) = uVar4;
        *puVar2 = (short)piVar14[2];
        puVar2[2] = uVar4;
      }
      else {
        if (*(short *)(iVar19 + 6) == 2) {
          uVar4 = *(undefined2 *)(iVar19 + 2);
          uVar12 = (uint)*(ushort *)(iVar19 + 2);
          iVar19 = iVar16;
        }
        else {
          uVar4 = (undefined2)*(undefined4 *)(param_4 + 8);
          uVar12 = *(uint *)(param_4 + 8);
          *(uint *)(param_4 + 8) = uVar12 + 1;
          iVar19 = *piVar11;
        }
        puVar1 = (undefined2 *)(iVar19 + uVar12 * 8);
        *puVar6 = *(undefined2 *)((int)piVar14 + 0xe);
        puVar6[2] = uVar4;
        puVar6[1] = (undefined2)local_40;
        if (local_44 != (undefined2 *)0x0) {
          local_44[1] = (undefined2)param_2;
        }
        *puVar1 = (short)piVar14[3];
        puVar1[2] = local_3c;
        puVar1[1] = (short)(*piVar14 - iVar16 >> 3);
        *(undefined2 *)(*piVar14 + 2) = uVar4;
        *puVar2 = *(undefined2 *)*piVar14;
        puVar2[2] = (undefined2)param_2;
      }
      iVar17 = iVar17 + -0x10;
      local_30 = local_30 + -1;
      piVar13 = piVar14;
      local_44 = puVar2;
      local_40 = uVar9;
      uVar4 = local_3c;
    } while (local_30 != 0);
  }
  GHIDRA_PART(ushort, local_40, 0) = uVar4;
  local_44[1] = (short)iVar7;
  *(undefined2 *)(iVar16 + 2 + iVar7 * 8) = (undefined2)local_40;
  piVar11 = TlsGetValue(DAT_016e4174);
  piVar11[8] = (int)puVar10;
  if (puVar10 == (undefined4 *)piVar11[10]) {
    (**(code **)(*piVar11 + 0x10))((void *)(piVar11), puVar10);
  }
  if ((local_18 & 0x80000000) == 0) {
    pvVar15 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar15,local_20,(local_18 & 0x3fffffff) << 1,0x14);
  }
  puVar10 = local_4;
  piVar11 = TlsGetValue(DAT_016e4174);
  piVar11[8] = (int)puVar10;
  if (puVar10 == (undefined4 *)piVar11[10]) {
    (**(code **)(*piVar11 + 0x10))((void *)(piVar11), puVar10);
  }
  if ((local_8 & 0x80000000) == 0) {
    pvVar15 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar15,local_10,(local_8 & 0x3fffffff) << 1,0x14);
  }
  return;
}
#undef local_44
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
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0111a9e0 @ 0x0111a9e0 (SporeApp(V2).c:2086857) [code_label, frame]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined1 * FUN_0111a9e0(undefined1 *param_1, int param_2, undefined4 param_3, uint param_4)
{
  GHIDRA_FRAME(0x210);
  extern uint LAB_0111aa5b();
  int iVar1;
  int iVar2;
  int iVar3;
  LPVOID pvVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
#define local_20c GHIDRA_FVAR(undefined4 *, 0x20c)
#define local_208 GHIDRA_FVAR(uint, 0x208)
#define local_204 GHIDRA_FVAR(uint, 0x204)
#define local_200 GHIDRA_FARR(undefined4, [128], 0x200)
  
  iVar1 = *(int *)(param_2 + 4);
  local_20c = local_200;
  uVar6 = 0x80000080;
  local_204 = 0x80000080;
  local_200[0] = param_3;
  local_208 = 1;
  do {
    iVar2 = local_20c[local_208 - 1];
    local_208 = local_208 - 1;
    iVar3 = iVar2;
    do {
      iVar3 = iVar1 + (uint)*(ushort *)(iVar3 + 4) * 8;
      uVar5 = (uint)*(ushort *)(iVar3 + 6);
      if (uVar5 == 1) {
LAB_0111aa5b: ;
        if (uVar5 != param_4) {
          *param_1 = 0;
          if ((int)uVar6 < 0) {
            return param_1;
          }
          pvVar4 = TlsGetValue(DAT_016e4174);
          hkThreadMemory_deallocateChunk(pvVar4,local_20c,local_204 << 2,0x14);
          return param_1;
        }
LAB_0111aa68: ;
        *(undefined2 *)(iVar3 + 6) = (undefined2)param_4;
        uVar6 = local_204;
      }
      else {
        if (uVar5 != 2) {
          if (uVar5 == 3) goto LAB_0111aa5b;
          goto LAB_0111aa68;
        }
        if (param_4 != 3) goto LAB_0111aa68;
      }
      iVar7 = iVar2;
    } while (iVar3 != iVar2);
    do {
      uVar5 = (uint)*(ushort *)(iVar1 + 2 + (uint)*(ushort *)(iVar7 + 4) * 8);
      iVar7 = iVar1 + (uint)*(ushort *)(iVar7 + 4) * 8;
      if (*(short *)(iVar1 + 6 + uVar5 * 8) == 0) {
        if (local_208 == (uVar6 & 0x3fffffff)) {
          reserveMore(&local_20c,4);
        }
        local_20c[local_208] = iVar1 + uVar5 * 8;
        local_208 = local_208 + 1;
        uVar6 = local_204;
      }
    } while (iVar7 != iVar2);
    if (local_208 == 0) {
      *param_1 = 1;
      if (-1 < (int)uVar6) {
        pvVar4 = TlsGetValue(DAT_016e4174);
        hkThreadMemory_deallocateChunk(pvVar4,local_20c,local_204 << 2,0x14);
      }
      return param_1;
    }
  } while( true );
}
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0111ab80 @ 0x0111ab80 (SporeApp(V2).c:2086934) [ci_lift, code_label, frame, unknown_ret]
undefined4 FUN_0111ab80_ghidra(char *param_1, int param_2, undefined4 param_3, int param_4_, int *param_5)
{
  GHIDRA_FRAME(0x20);
  char param_4 = (char)param_4_;
  extern uint LAB_0111aca8();
  short sVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  short *psVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
#define local_1a GHIDRA_FVAR(undefined1, 0x1a)
#define local_19 GHIDRA_FVAR(undefined1, 0x19)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(char, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(char, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = *(int *)(param_2 + 4);
  iVar11 = 0;
  iVar5 = 0;
  if (0 < *(int *)(param_2 + 8)) {
    do {
      *(undefined2 *)(*(int *)(param_2 + 4) + 6 + iVar5 * 8) = 0;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_2 + 8));
  }
  if (param_4 == '\0') {
    iVar5 = *(int *)(*param_5 + 4);
  }
  else {
    iVar5 = *(int *)*param_5;
  }
  iVar12 = param_5[1] + -1;
  if (-1 < iVar12) {
    iVar9 = iVar12 * 0x10;
    do {
      if (param_4 == '\0') {
        iVar6 = *(int *)(iVar9 + 4 + *param_5);
      }
      else {
        iVar6 = *(int *)(iVar9 + *param_5);
      }
      if (iVar6 != iVar5) {
        iVar11 = iVar11 + 1;
        iVar5 = iVar6;
        if (param_4 != '\0') {
          iVar5 = local_18 + (uint)*(ushort *)(iVar6 + 2) * 8;
        }
        if (*(short *)(iVar5 + 6) == 3) goto LAB_0111aca8;
        *(undefined2 *)(iVar5 + 6) = 3;
        iVar5 = iVar6;
      }
      iVar12 = iVar12 + -1;
      iVar9 = iVar9 + -0x10;
    } while (-1 < iVar12);
    if (iVar11 != 0) {
      if (param_4 == '\0') {
        iVar5 = *(int *)(*param_5 + 4);
      }
      else {
        iVar5 = *(int *)*param_5;
      }
      iVar11 = param_5[1] + -1;
      if (-1 < iVar11) {
        iVar12 = iVar11 * 0x10;
        do {
          if (param_4 == '\0') {
            iVar9 = *(int *)(iVar12 + 4 + *param_5);
          }
          else {
            iVar9 = *(int *)(iVar12 + *param_5);
          }
          if (iVar9 != iVar5) {
            iVar6 = iVar9;
            if (param_4 == '\0') {
              iVar6 = local_18 + (uint)*(ushort *)(iVar9 + 2) * 8;
            }
            sVar1 = *(short *)(iVar6 + 6);
            iVar5 = iVar9;
            if (sVar1 == 0) {
              *(undefined2 *)(iVar6 + 6) = 1;
            }
            else {
              if (sVar1 == 1) {
LAB_0111aca8: ;
                *param_1 = '\0';
                return GHIDRA_UNKNOWN_RET;
              }
              if (sVar1 == 3) {
                *(undefined2 *)(iVar6 + 6) = 2;
              }
            }
          }
          iVar11 = iVar11 + -1;
          iVar12 = iVar12 + -0x10;
        } while (-1 < iVar11);
      }
      cVar4 = '\x01';
      local_14 = '\x01';
      if (param_4 == '\0') {
        iVar5 = ((int *)*param_5)[1];
      }
      else {
        iVar5 = *(int *)*param_5;
      }
      local_c = param_5[1];
      cVar3 = local_14;
      if (-1 < local_c + -1) {
        iVar11 = (local_c + -1) * 0x10;
        do {
          if (param_4 == '\0') {
            iVar12 = *(int *)(iVar11 + 4 + *param_5);
          }
          else {
            iVar12 = *(int *)(iVar11 + *param_5);
          }
          if (iVar12 != iVar5) {
            iVar9 = iVar12;
            if (param_4 == '\0') {
              iVar9 = local_18 + (uint)*(ushort *)(iVar12 + 2) * 8;
            }
            if (*(short *)(iVar9 + 6) == 1) {
              if ((cVar4 == '\0') ||
                 (pcVar7 = FUN_0111a9e0(&local_1a,param_2,iVar9,1), *pcVar7 == '\0')) {
                cVar4 = '\0';
              }
              else {
                cVar4 = '\x01';
              }
            }
            iVar5 = iVar12;
            if (*(short *)(local_18 + 6 + (uint)*(ushort *)(iVar9 + 2) * 8) == 3) {
              if ((cVar4 == '\0') ||
                 (pcVar7 = FUN_0111a9e0(&local_19,param_2,
                                        local_18 + (uint)*(ushort *)(iVar9 + 2) * 8,3),
                 *pcVar7 == '\0')) {
                cVar4 = '\0';
              }
              else {
                cVar4 = '\x01';
              }
            }
          }
          iVar11 = iVar11 + -0x10;
          local_c = local_c + -1;
          cVar3 = cVar4;
        } while (local_c != 0);
      }
      local_14 = cVar3;
      if (param_4 == '\0') {
        local_10 = ((int *)*param_5)[1];
      }
      else {
        local_10 = *(int *)*param_5;
      }
      local_4 = param_5[1];
      if (-1 < local_4 + -1) {
        local_c = (local_4 + -1) * 0x10;
        do {
          piVar10 = (int *)*param_5;
          if (param_4 == '\0') {
            iVar5 = *(int *)((int)piVar10 + local_c + 4);
          }
          else {
            iVar5 = *(int *)((int)piVar10 + local_c);
          }
          if (iVar5 != local_10) {
            iVar11 = iVar5;
            if (param_4 == '\0') {
              iVar11 = local_18 + (uint)*(ushort *)(iVar5 + 2) * 8;
            }
            local_10 = iVar5;
            if (*(short *)(iVar11 + 6) == 2) {
              local_8 = '\x01';
              if (param_4 == '\0') {
                iVar5 = piVar10[1];
              }
              else {
                iVar5 = *piVar10;
              }
              iVar12 = param_5[1] + -1;
              if (-1 < iVar12) {
                piVar10 = piVar10 + iVar12 * 4;
                do {
                  if (param_4 == '\0') {
                    iVar9 = piVar10[1];
                  }
                  else {
                    iVar9 = *piVar10;
                  }
                  if ((iVar9 != iVar5) && (iVar5 = iVar9, *(short *)(iVar9 + 6) != 2)) {
                    local_8 = '\0';
                    break;
                  }
                  iVar12 = iVar12 + -1;
                  piVar10 = piVar10 + -4;
                } while (-1 < iVar12);
              }
              bVar2 = false;
              iVar5 = 0;
              if (0 < *(int *)(param_2 + 8)) {
                psVar8 = (short *)(*(int *)(param_2 + 4) + 6);
                do {
                  if (*psVar8 == 0) {
                    bVar2 = true;
                    break;
                  }
                  iVar5 = iVar5 + 1;
                  psVar8 = psVar8 + 4;
                } while (iVar5 < *(int *)(param_2 + 8));
              }
              if ((local_8 != '\0') && (bVar2)) {
                if ((local_14 == '\0') ||
                   (pcVar7 = FUN_0111a9e0(&local_19,param_2,iVar11,3), *pcVar7 == '\0')) {
                  local_14 = '\0';
                }
                else {
                  local_14 = '\x01';
                }
              }
            }
          }
          local_c = local_c + -0x10;
          local_4 = local_4 + -1;
        } while (local_4 != 0);
      }
      iVar5 = 0;
      if (0 < *(int *)(param_2 + 8)) {
        do {
          if ((local_14 == '\0') || (*(short *)(*(int *)(param_2 + 4) + 6 + iVar5 * 8) == 0)) {
            local_14 = '\0';
          }
          else {
            local_14 = '\x01';
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(param_2 + 8));
      }
      *param_1 = local_14;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  *param_1 = '\x01';
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1a
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0111b010 @ 0x0111b010 (SporeApp(V2).c:2087244) [frame]
void FUN_0111b010(int param_1, int param_2, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FARR(char, [4], 0x4)
  
  local_10 = 0;
  if (0 < param_3[1]) {
    local_14 = 0;
    do {
      param_4[1] = 0;
      piVar5 = (int *)(*param_3 + local_14);
      if ((param_4[2] & 0x3fffffffU) == 0) {
        FUN_0107f4a0(param_4,1,0x10);
      }
      piVar2 = (int *)*param_4;
      param_4[1] = 1;
      *piVar2 = *piVar5;
      piVar2[1] = piVar5[1];
      for (piVar2 = (int *)piVar5[2]; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[2]) {
        if (((*piVar2 == *piVar5) && (piVar2[1] == piVar5[1])) && (piVar2[3] == piVar5[3])) {
          FUN_0111ab80(local_8,param_1,*(undefined4 *)(param_2 + 4),'\x01',param_4);
          FUN_0111ab80(local_4,param_2,*(undefined4 *)(param_1 + 4),'\0',param_4);
          if ((local_8[0] != '\0') && (local_4[0] != '\0')) {
            return;
          }
        }
        iVar3 = param_4[1];
        uVar1 = iVar3 + 1;
        if ((int)(param_4[2] & 0x3fffffffU) < (int)uVar1) {
          uVar4 = (param_4[2] & 0x3fffffffU) * 2;
          if ((int)uVar4 <= (int)uVar1) {
            uVar4 = uVar1;
          }
          FUN_0107f4a0(param_4,uVar4,0x10);
        }
        param_4[1] = uVar1;
        piVar6 = (int *)(iVar3 * 0x10 + *param_4);
        *piVar6 = *piVar2;
        piVar6[1] = piVar2[1];
      }
      local_10 = local_10 + 1;
      local_14 = local_14 + 0x14;
    } while (local_10 < param_3[1]);
  }
  param_4[1] = 0;
  return;
}
#undef local_14
#undef local_10
#undef local_8
#undef local_4

// FUN_0111b170 @ 0x0111b170 (SporeApp(V2).c:2087303) [code_label, frame, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 FUN_0111b170(int param_1, int *param_2, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0xe30);
  extern uint LAB_01115a20();
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  char *pcVar5;
  int *piVar6;
  int **ppiVar7;
  LPVOID pvVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  undefined4 *puVar12;
  int iVar13;
  float *pfVar14;
#define local_e30 GHIDRA_FVAR(float, 0xe30)
#define local_e2c GHIDRA_FVAR(float, 0xe2c)
#define local_e28 GHIDRA_FVAR(float, 0xe28)
#define local_e24 GHIDRA_FVAR(float, 0xe24)
#define local_e20 GHIDRA_FVAR(float, 0xe20)
#define local_e1c GHIDRA_FVAR(float, 0xe1c)
#define local_e18 GHIDRA_FVAR(float, 0xe18)
#define local_e10 GHIDRA_FVAR(float, 0xe10)
#define local_e0c GHIDRA_FVAR(float, 0xe0c)
#define local_e08 GHIDRA_FVAR(float, 0xe08)
#define local_df4 GHIDRA_FVAR(float, 0xdf4)
#define local_df0 GHIDRA_FVAR(float, 0xdf0)
#define local_dec GHIDRA_FVAR(float, 0xdec)
#define local_de8 GHIDRA_FVAR(float, 0xde8)
#define local_de0 GHIDRA_FVAR(float, 0xde0)
#define local_ddc GHIDRA_FVAR(float, 0xddc)
#define local_dd8 GHIDRA_FVAR(float, 0xdd8)
#define local_dc4 GHIDRA_FVAR(int **, 0xdc4)
#define local_dc0 GHIDRA_FVAR(int **, 0xdc0)
#define local_db9 GHIDRA_FVAR(undefined1, 0xdb9)
#define local_db8 GHIDRA_FVAR(int, 0xdb8)
#define local_db4 GHIDRA_FVAR(float *, 0xdb4)
#define local_db0 GHIDRA_FVAR(int, 0xdb0)
#define local_dac GHIDRA_FVAR(int, 0xdac)
#define local_da8 GHIDRA_FVAR(int, 0xda8)
#define local_da4 GHIDRA_FVAR(int, 0xda4)
#define local_da0 GHIDRA_FVAR(float, 0xda0)
#define local_d9c GHIDRA_FVAR(float, 0xd9c)
#define local_d98 GHIDRA_FVAR(float, 0xd98)
#define local_d94 GHIDRA_FVAR(float, 0xd94)
#define local_d90 GHIDRA_FVAR(float, 0xd90)
#define local_d8c GHIDRA_FVAR(float, 0xd8c)
#define local_d88 GHIDRA_FVAR(float, 0xd88)
#define local_d84 GHIDRA_FVAR(float, 0xd84)
#define local_d7c GHIDRA_FARR(float, [2], 0xd7c)
#define local_d74 GHIDRA_FVAR(int, 0xd74)
#define local_d70 GHIDRA_FVAR(int *, 0xd70)
#define local_d6c GHIDRA_FVAR(undefined4, 0xd6c)
#define local_d68 GHIDRA_FVAR(uint, 0xd68)
#define local_d64 GHIDRA_FARR(int, [5], 0xd64)
#define local_d50 GHIDRA_FVAR(undefined4 *, 0xd50)
#define local_d4c GHIDRA_FVAR(uint, 0xd4c)
#define local_d48 GHIDRA_FVAR(uint, 0xd48)
#define local_d44 GHIDRA_FARR(undefined4, [65], 0xd44)
#define local_c40 GHIDRA_FVAR(undefined4 *, 0xc40)
#define local_c3c GHIDRA_FVAR(undefined4, 0xc3c)
#define local_c38 GHIDRA_FVAR(uint, 0xc38)
#define local_c34 GHIDRA_FARR(undefined4, [129], 0xc34)
#define local_a30 GHIDRA_FVAR(undefined4 *, 0xa30)
#define local_a2c GHIDRA_FVAR(undefined4, 0xa2c)
#define local_a28 GHIDRA_FVAR(uint, 0xa28)
#define local_a24 GHIDRA_FARR(undefined4, [129], 0xa24)
#define local_820 GHIDRA_FVAR(undefined4 *, 0x820)
#define local_81c GHIDRA_FVAR(int, 0x81c)
#define local_818 GHIDRA_FVAR(uint, 0x818)
#define local_814 GHIDRA_FARR(undefined4, [516], 0x814)
  
  *param_4 = *param_2;
  pcVar5 = (char *)FUN_011161b0(&local_db9,*(float *)(param_1 + 8),param_2,(int)param_3,param_4);
  if (*pcVar5 == '\0') {
    local_db8 = *param_2;
    local_d70 = local_d64;
    local_d68 = 0x80000001;
    local_d6c = 1;
    FUN_01116880(param_2,(int)param_3,local_d70,&local_d90);
    local_da0 = local_d90;
    local_d9c = local_d8c;
    local_d94 = local_d84;
    local_d50 = local_d44;
    iVar13 = param_2[2] + 2 + param_3[2];
    local_d7c[0] = *(float *)(param_1 + 0x20);
    local_820 = local_814;
    local_d98 = local_d88;
    local_d74 = iVar13 * 3;
    local_dc0 = &local_d70;
    local_d4c = 0;
    local_d48 = 0x80000040;
    local_81c = 0;
    local_818 = 0x80000080;
    local_db0 = 0;
    local_da4 = iVar13;
    uVar4 = local_d4c;
    if (0 < local_d74) {
      while( true ) {
        if ((iVar13 < local_db0) && (local_d7c[0] = local_d7c[0] * 1.1, 1.0 < local_d7c[0])) {
          iVar13 = iVar13 + 1;
          local_da4 = iVar13;
        }
        piVar6 = TlsGetValue(DAT_016e4174);
        ppiVar7 = (int **)piVar6[8];
        if ((int **)piVar6[0xb] < ppiVar7 + 0x54) {
          ppiVar7 = (int **)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x150);
        }
        else {
          piVar6[8] = (int)(ppiVar7 + 0x54);
        }
        if (ppiVar7 != (int **)0x0) {
          *ppiVar7 = (int *)(ppiVar7 + 3);
          ppiVar7[1] = (int *)0x0;
          ppiVar7[2] = (int *)0x80000010;
        }
        local_dc4 = ppiVar7;
        if (local_d4c == (local_d48 & 0x3fffffff)) {
          reserveMore(&local_d50,4);
        }
        local_d50[local_d4c] = ppiVar7;
        local_d4c = local_d4c + 1;
        local_da8 = 0;
        if (0 < (int)local_dc0[1]) {
          local_dac = 0;
          do {
            puVar12 = (undefined4 *)((int)*local_dc0 + local_dac);
            local_a30 = local_a24;
            local_a2c = 0;
            local_a28 = 0x80000040;
            local_c3c = 0;
            local_c38 = 0x80000040;
            local_c40 = local_c34;
            pfVar14 = (float *)((uint)*(ushort *)*puVar12 * 0x10 + local_db8);
            puVar1 = (undefined4 *)puVar12[2];
            pfVar11 = (float *)((uint)*(ushort *)puVar12[1] * 0x10 + local_db8);
            if (puVar1 == (undefined4 *)0x0) {
              local_e28 = local_d88;
              local_e24 = local_d84;
              local_e30 = local_d90;
              local_e2c = local_d8c;
            }
            else {
              pfVar9 = (float *)((uint)*(ushort *)*puVar1 * 0x10 + local_db8);
              pfVar10 = (float *)((uint)*(ushort *)puVar1[1] * 0x10 + local_db8);
              local_db4 = pfVar11;
              if (pfVar9 != pfVar14) {
                local_db4 = pfVar14;
              }
              local_e10 = *pfVar10 - *pfVar9;
              local_e0c = pfVar10[1] - pfVar9[1];
              local_e08 = pfVar10[2] - pfVar9[2];
              fVar2 = local_e10 * local_e10 + local_e0c * local_e0c + local_e08 * local_e08;
              if (fVar2 == 0.0) {
                fVar2 = 0.0;
              }
              else {
                fVar2 = 1.0 / SQRT(fVar2);
              }
              local_e10 = fVar2 * local_e10;
              local_e0c = local_e0c * fVar2;
              local_e08 = local_e08 * fVar2;
              local_e20 = *local_db4 - *pfVar9;
              local_e1c = local_db4[1] - pfVar9[1];
              local_e18 = local_db4[2] - pfVar9[2];
              fVar2 = local_e20 * local_e20 + local_e1c * local_e1c + local_e18 * local_e18;
              if (fVar2 == 0.0) {
                fVar2 = 0.0;
              }
              else {
                fVar2 = 1.0 / SQRT(fVar2);
              }
              local_e24 = 0.0;
              local_e20 = fVar2 * local_e20;
              local_e1c = local_e1c * fVar2;
              local_e18 = local_e18 * fVar2;
              fVar2 = local_e18 * local_e0c - local_e1c * local_e08;
              local_e2c = local_e08 * local_e20 - local_e18 * local_e10;
              local_e28 = local_e1c * local_e10 - local_e0c * local_e20;
              if (fVar2 * fVar2 + local_e2c * local_e2c + local_e28 * local_e28 < 1e-06) {
                local_e20 = *local_db4 - *pfVar10;
                local_e1c = local_db4[1] - pfVar10[1];
                local_e18 = local_db4[2] - pfVar10[2];
                fVar2 = local_e20 * local_e20 + local_e1c * local_e1c + local_e18 * local_e18;
                if (fVar2 == 0.0) {
                  fVar2 = 0.0;
                }
                else {
                  fVar2 = 1.0 / SQRT(fVar2);
                }
                local_e24 = 0.0;
                local_e20 = local_e20 * fVar2;
                local_e1c = local_e1c * fVar2;
                local_e18 = local_e18 * fVar2;
                fVar2 = local_e18 * local_e0c - local_e1c * local_e08;
                local_e2c = local_e08 * local_e20 - local_e18 * local_e10;
                local_e28 = local_e1c * local_e10 - local_e0c * local_e20;
                if (fVar2 * fVar2 + local_e2c * local_e2c + local_e28 * local_e28 < 1e-06) {
                  local_de0 = local_e20 + local_e10;
                  local_ddc = local_e1c + local_e0c;
                  local_dd8 = local_e18 + local_e08;
                  local_df0 = local_e10 - local_e20;
                  local_dec = local_e0c - local_e1c;
                  local_de8 = local_e08 - local_e18;
                  fVar2 = local_df0 * local_df0 + local_dec * local_dec + local_de8 * local_de8;
                  if ((fVar2 < 1e-06) ||
                     (fVar3 = local_de0 * local_de0 + local_ddc * local_ddc + local_dd8 * local_dd8,
                     fVar3 < 1e-06)) {
                    local_e2c = local_d9c;
                    local_e28 = local_d98;
                    local_e24 = local_d94;
                    fVar2 = local_da0;
                  }
                  else {
                    if (fVar3 == 0.0) {
                      fVar3 = 0.0;
                    }
                    else {
                      fVar3 = 1.0 / SQRT(fVar3);
                    }
                    local_de0 = local_de0 * fVar3;
                    local_ddc = local_ddc * fVar3;
                    local_dd8 = local_dd8 * fVar3;
                    if (fVar2 == 0.0) {
                      fVar2 = 0.0;
                    }
                    else {
                      fVar2 = 1.0 / SQRT(fVar2);
                    }
                    local_e24 = 0.0;
                    local_df0 = local_df0 * fVar2;
                    local_dec = local_dec * fVar2;
                    local_de8 = local_de8 * fVar2;
                    local_e2c = local_de8 * local_de0 - local_dd8 * local_df0;
                    local_e28 = local_ddc * local_df0 - local_dec * local_de0;
                    fVar2 = local_dec * local_dd8 - local_de8 * local_ddc;
                  }
                }
              }
              fVar3 = fVar2 * fVar2 + local_e2c * local_e2c + local_e28 * local_e28;
              if (fVar3 == 0.0) {
                local_df4 = 0.0;
              }
              else {
                local_df4 = 1.0 / SQRT(fVar3);
              }
              local_e28 = local_e28 * local_df4;
              local_e24 = local_e24 * local_df4;
              local_e30 = fVar2 * local_df4;
              local_e2c = local_e2c * local_df4;
            }
            local_d98 = local_e28;
            local_d94 = local_e24;
            local_da0 = local_e30;
            local_d9c = local_e2c;
            FUN_0111aef0(param_1,param_2,&local_e30,*(ushort *)(puVar12 + 3),(ushort *)*puVar12,
                         pfVar14,pfVar11,(int *)&local_a30);
            FUN_0111aef0(param_1,param_3,&local_e30,*(ushort *)(puVar12 + 3),(ushort *)puVar12[1],
                         pfVar14,pfVar11,(int *)&local_c40);
            FUN_0111a8a0(param_1,*param_3,&local_e30,*(short *)(puVar12 + 3),puVar12,pfVar14,pfVar11
                         ,(int *)&local_a30,(int *)&local_c40);
            FUN_01117580(local_d7c,puVar12,(int *)&local_a30,(int *)&local_c40,(int *)local_dc4);
            if ((local_c38 & 0x80000000) == 0) {
              pvVar8 = TlsGetValue(DAT_016e4174);
              hkThreadMemory_deallocateChunk(pvVar8,local_c40,local_c38 << 3,0x14);
            }
            if ((local_a28 & 0x80000000) == 0) {
              pvVar8 = TlsGetValue(DAT_016e4174);
              hkThreadMemory_deallocateChunk(pvVar8,local_a30,local_a28 << 3,0x14);
            }
            local_da8 = local_da8 + 1;
            local_dac = local_dac + 0x14;
            ppiVar7 = local_dc4;
            iVar13 = local_da4;
          } while (local_da8 < (int)local_dc0[1]);
        }
        local_dc0 = ppiVar7;
        if (1 < (int)ppiVar7[1]) {
          FUN_01115a50((int)*ppiVar7,0,(int)ppiVar7[1] + -1,&LAB_01115a20);
        }
        FUN_0111b010((int)param_2,(int)param_3,(int *)ppiVar7,(int *)&local_820);
        uVar4 = local_d4c;
        if (local_81c != 0) break;
        local_db0 = local_db0 + 1;
      }
    }
    while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
      puVar1 = (undefined4 *)local_d50[uVar4];
      if (-1 < (int)puVar1[2]) {
        pvVar8 = TlsGetValue(DAT_016e4174);
        hkThreadMemory_deallocateChunk(pvVar8,(undefined4 *)*puVar1,(puVar1[2] & 0x3fffffff) * 0x14,0x14);
      }
      iVar13 = local_d50[uVar4];
      piVar6 = TlsGetValue(DAT_016e4174);
      piVar6[8] = iVar13;
      if (iVar13 == piVar6[10]) {
        (**(code **)(*piVar6 + 0x10))((void *)(piVar6), iVar13);
      }
    }
    local_d4c = 0;
    if (local_81c == 0) {
      if ((local_818 & 0x80000000) == 0) {
        pvVar8 = TlsGetValue(DAT_016e4174);
        hkThreadMemory_deallocateChunk(pvVar8,local_820,local_818 << 4,0x14);
      }
      if ((local_d48 & 0x80000000) == 0) {
        pvVar8 = TlsGetValue(DAT_016e4174);
        hkThreadMemory_deallocateChunk(pvVar8,local_d50,local_d48 << 2,0x14);
      }
      if ((local_d68 & 0x80000000) == 0) {
        pvVar8 = TlsGetValue(DAT_016e4174);
        hkThreadMemory_deallocateChunk(pvVar8,local_d70,(local_d68 & 0x3fffffff) * 0x14,0x14);
      }
      return 1;
    }
    FUN_0111a290((int)param_2,(int)param_3,(int *)&local_820,(int)param_4);
    if ((local_818 & 0x80000000) == 0) {
      pvVar8 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar8,local_820,local_818 << 4,0x14);
    }
    if ((local_d48 & 0x80000000) == 0) {
      pvVar8 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar8,local_d50,local_d48 << 2,0x14);
    }
    if ((local_d68 & 0x80000000) == 0) {
      pvVar8 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar8,local_d70,(local_d68 & 0x3fffffff) * 0x14,0x14);
    }
  }
  return 0;
}
#undef local_e30
#undef local_e2c
#undef local_e28
#undef local_e24
#undef local_e20
#undef local_e1c
#undef local_e18
#undef local_e10
#undef local_e0c
#undef local_e08
#undef local_df4
#undef local_df0
#undef local_dec
#undef local_de8
#undef local_de0
#undef local_ddc
#undef local_dd8
#undef local_dc4
#undef local_dc0
#undef local_db9
#undef local_db8
#undef local_db4
#undef local_db0
#undef local_dac
#undef local_da8
#undef local_da4
#undef local_da0
#undef local_d9c
#undef local_d98
#undef local_d94
#undef local_d90
#undef local_d8c
#undef local_d88
#undef local_d84
#undef local_d7c
#undef local_d74
#undef local_d70
#undef local_d6c
#undef local_d68
#undef local_d64
#undef local_d50
#undef local_d4c
#undef local_d48
#undef local_d44
#undef local_c40
#undef local_c3c
#undef local_c38
#undef local_c34
#undef local_a30
#undef local_a2c
#undef local_a28
#undef local_a24
#undef local_820
#undef local_81c
#undef local_818
#undef local_814
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// SP_RegisterCinematicGameCommands @ 0x0111bc80 (SporeApp(V2).c:2087639) [frame]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void SP_RegisterCinematicGameCommands(char *param_1, int *param_2, uint param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x848);
  undefined4 *puVar1;
  int iVar2;
  LPVOID this;
  void *this_00;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
#define local_844 GHIDRA_FARR(char, [4], 0x844)
#define local_840 GHIDRA_FVAR(int, 0x840)
#define local_83c GHIDRA_FARR(char, [4], 0x83c)
#define local_838 GHIDRA_FVAR(int *, 0x838)
#define local_834 GHIDRA_FVAR(uint, 0x834)
#define local_830 GHIDRA_FVAR(uint, 0x830)
#define local_82c GHIDRA_FARR(int, [3], 0x82c)
#define local_820 GHIDRA_FVAR(int, 0x820)
#define local_81c GHIDRA_FVAR(undefined4 *, 0x81c)
#define local_818 GHIDRA_FVAR(int, 0x818)
#define local_814 GHIDRA_FVAR(uint, 0x814)
#define local_410 GHIDRA_FVAR(int, 0x410)
#define local_40c GHIDRA_FVAR(int *, 0x40c)
#define local_408 GHIDRA_FVAR(int, 0x408)
#define local_404 GHIDRA_FVAR(uint, 0x404)
  
  iVar7 = 0;
  local_840 = param_4 + 1;
  uVar6 = param_3;
  if (3 < (int)(local_840 - param_3)) {
    pfVar5 = (float *)(param_3 * 0x10 + 0x1c + *param_2);
    iVar3 = ((local_840 - param_3) - 4 >> 2) + 1;
    uVar6 = param_3 + iVar3 * 4;
    do {
      iVar7 = iVar7 + (uint)(pfVar5[-4] == 0.0) + (uint)(*pfVar5 == 0.0) + (uint)(pfVar5[4] == 0.0)
              + (uint)(pfVar5[8] == 0.0);
      pfVar5 = pfVar5 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if ((int)uVar6 < local_840) {
    pfVar5 = (float *)(uVar6 * 0x10 + 0xc + *param_2);
    iVar3 = local_840 - uVar6;
    do {
      iVar7 = iVar7 + (uint)(*pfVar5 == 0.0);
      pfVar5 = pfVar5 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (iVar7 < 4) {
    *param_5 = *param_2;
    piVar4 = local_82c;
    uVar6 = 0x80000003;
    local_834 = 0;
    local_830 = 0x80000003;
    local_838 = piVar4;
    if ((int)param_3 < local_840) {
      iVar3 = param_3 << 4;
      do {
        if (*(float *)(iVar3 + 0xc + *param_2) == 0.0) {
          if (local_834 == (uVar6 & 0x3fffffff)) {
            reserveMore(&local_838,4);
            piVar4 = local_838;
          }
          piVar4[local_834] = param_3;
          local_834 = local_834 + 1;
          piVar4 = local_838;
          uVar6 = local_830;
        }
        param_3 = param_3 + 1;
        iVar3 = iVar3 + 0x10;
      } while ((int)param_3 < local_840);
    }
    if (iVar7 != 0) {
      if (iVar7 == 1) {
        FUN_0111c6e0(param_5,(ushort)*piVar4);
        uVar6 = local_830;
      }
      else if (iVar7 == 2) {
        FUN_0111c740(param_5,(short)*piVar4,(ushort)piVar4[1]);
        uVar6 = local_830;
      }
      else {
        FUN_0111c7f0(param_5,*piVar4,piVar4[1],piVar4[2]);
        uVar6 = local_830;
      }
    }
    if ((int)uVar6 < 0) {
      return;
    }
    this_00 = TlsGetValue(DAT_016e4174);
    iVar7 = local_830 << 2;
    local_40c = local_838;
  }
  else {
    iVar7 = (int)(param_3 + param_4) / 2;
    FUN_0111cc90(&local_410);
    local_410 = *param_2;
    FUN_0111cc90(&local_820);
    local_820 = *param_2;
    local_844[0] = '\x01';
    do {
      do {
        local_408 = 0;
        SP_RegisterCinematicGameCommands(param_1,param_2,param_3,iVar7,&local_410);
        FUN_011187d0(&local_410,param_3,iVar7,param_1,local_844);
      } while (local_844[0] != '\0');
      local_844[0] = '\x01';
      do {
        local_818 = 0;
        SP_RegisterCinematicGameCommands(param_1,param_2,iVar7 + 1U,param_4,&local_820);
        FUN_011187d0(&local_820,iVar7 + 1U,param_4,param_1,local_844);
      } while (local_844[0] != '\0');
      local_83c[0] = '\x01';
      FUN_011187d0(&local_410,param_3,param_4,param_1,local_83c);
      local_840 = CONCAT31(GHIDRA_PART(uint3, local_840, 1),1);
      FUN_011187d0(&local_820,param_3,param_4,param_1,(undefined1 *)&local_840);
      if ((local_83c[0] == '\0') && ((char)local_840 == '\0')) {
        local_844[0] = '\0';
      }
      else {
        local_844[0] = '\x01';
      }
    } while (local_844[0] != '\0');
    if (local_408 == 0) {
      iVar7 = 0;
      if (0 < local_818) {
        do {
          puVar1 = local_81c + iVar7 * 2;
          if (param_5[2] == (param_5[3] & 0x3fffffffU)) {
            reserveMore(param_5 + 1,8);
          }
          iVar3 = param_5[2];
          iVar2 = param_5[1];
          *(undefined4 *)(iVar2 + iVar3 * 8) = *puVar1;
          *(undefined4 *)(iVar2 + 4 + iVar3 * 8) = puVar1[1];
          iVar7 = iVar7 + 1;
          param_5[2] = param_5[2] + 1;
        } while (iVar7 < local_818);
      }
    }
    else if (local_818 == 0) {
      iVar7 = 0;
      if (0 < local_408) {
        do {
          piVar4 = local_40c + iVar7 * 2;
          if (param_5[2] == (param_5[3] & 0x3fffffffU)) {
            reserveMore(param_5 + 1,8);
          }
          iVar3 = param_5[2];
          iVar2 = param_5[1];
          *(int *)(iVar2 + iVar3 * 8) = *piVar4;
          *(int *)(iVar2 + 4 + iVar3 * 8) = piVar4[1];
          iVar7 = iVar7 + 1;
          param_5[2] = param_5[2] + 1;
        } while (iVar7 < local_408);
      }
    }
    else {
      FUN_0111b170((int)param_1,&local_410,&local_820,param_5);
    }
    if (param_5[2] == 0) {
      FUN_01119f00(param_5 + 1,(int *)&local_40c);
    }
    if ((local_814 & 0x80000000) == 0) {
      this = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(this,local_81c,local_814 << 3,0x14);
    }
    if ((local_404 & 0x80000000) != 0) {
      return;
    }
    this_00 = TlsGetValue(DAT_016e4174);
    iVar7 = local_404 << 3;
  }
  hkThreadMemory_deallocateChunk(this_00,local_40c,iVar7,0x14);
  return;
}
#undef local_844
#undef local_840
#undef local_83c
#undef local_838
#undef local_834
#undef local_830
#undef local_82c
#undef local_820
#undef local_81c
#undef local_818
#undef local_814
#undef local_410
#undef local_40c
#undef local_408
#undef local_404
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0111c160 @ 0x0111c160 (SporeApp(V2).c:2087821) [code_label, frame]
void FUN_0111c160(char *param_1, int param_2, int param_3, int *param_4, uint *param_5)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01115950();
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(char, 0x34)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  param_5[1] = 0;
  if (0 < param_3) {
    puVar7 = (undefined4 *)(param_2 + 8);
    do {
      if (param_5[1] == (param_5[2] & 0x3fffffff)) {
        reserveMore(param_5,0x10);
      }
      puVar3 = (undefined4 *)(param_5[1] * 0x10 + *param_5);
      param_5[1] = param_5[1] + 1;
      *puVar3 = puVar7[-2];
      puVar3[1] = puVar7[-1];
      puVar3[2] = *puVar7;
      puVar1 = puVar7 + 1;
      puVar7 = puVar7 + 4;
      param_3 = param_3 + -1;
      puVar3[3] = *puVar1;
    } while (param_3 != 0);
  }
  if (param_1[1] != '\0') {
    FUN_01115e20((int *)param_5,local_20,local_30);
  }
  if (1 < (int)param_5[1]) {
    FUN_011155b0(*param_5,0,param_5[1] - 1,&LAB_01115950);
  }
  FUN_01116d50(*(float *)(param_1 + 4),param_5,&local_38);
  if ((param_1[2] != '\0') && ((int)local_38 < 300)) {
    FUN_01118340((int *)param_5,0.001);
  }
  local_38 = CONCAT31(GHIDRA_PART(uint3, local_38, 1),1);
  cVar5 = '\0';
  cVar2 = '\x01';
  while ((cVar5 == '\0' || (cVar2 != '\0'))) {
    local_34 = cVar2 == '\0';
    iVar4 = 0;
    if (0 < (int)param_5[1]) {
      iVar6 = 0;
      do {
        *(undefined4 *)(iVar6 + 0xc + *param_5) = 0;
        iVar4 = iVar4 + 1;
        iVar6 = iVar6 + 0x10;
      } while (iVar4 < (int)param_5[1]);
    }
    param_4[2] = 0;
    SP_RegisterCinematicGameCommands(param_1,(int *)param_5,0,param_5[1] - 1,param_4);
    FUN_0111a0f0((int)param_4,(int *)param_5);
    FUN_01117140((int *)param_5);
    FUN_011187d0(param_4,0,param_5[1] - 1,param_1,(undefined1 *)&local_38);
    FUN_01117140((int *)param_5);
    cVar5 = local_34;
    cVar2 = (char)local_38;
  }
  if (param_1[1] != '\0') {
    FUN_01116050((int *)param_5,local_20,local_30);
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_20

// FUN_0111c2e0 @ 0x0111c2e0 (SporeApp(V2).c:2087895) [code_label, frame]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0111c2e0(int param_1, int param_2, int *param_3, uint *param_4, int param_5)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_01115950();
  extern uint LAB_0111c677();
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_99 GHIDRA_FVAR(undefined1, 0x99)
#define local_98 GHIDRA_FARR(char, [4], 0x98)
#define local_94 GHIDRA_FARR(char, [4], 0x94)
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FARR(float, [7], 0x60)
#define local_44 GHIDRA_FARR(char, [4], 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_44[2] = param_5 == 2;
  local_40 = 2e-05;
  local_38 = 0x358637bd;
  local_34 = 0x3727c5ac;
  local_30 = 0x3d4ccccd;
  local_2c = 0x358637bd;
  local_28 = 0x358637bd;
  local_24 = 0x322bcc77;
  local_20 = 0x358637bd;
  local_1c = 0x38d1b717;
  local_18 = 0x3727c5ac;
  local_14 = 0x37a7c5ac;
  local_44[0] = '\0';
  local_3c = 0x368637bd;
  local_44[1] = 0;
  local_90 = (undefined4 *)0x0;
  local_8c = 0;
  local_88 = 0x80000000;
  if (0 < param_2) {
    puVar6 = (undefined4 *)(param_1 + 8);
    iVar7 = param_2;
    do {
      if (local_8c == (local_88 & 0x3fffffff)) {
        reserveMore(&local_90,0x10);
      }
      uVar2 = local_8c;
      puVar3 = local_90 + local_8c * 4;
      local_8c = local_8c + 1;
      *puVar3 = puVar6[-2];
      puVar3[1] = puVar6[-1];
      puVar3[2] = *puVar6;
      puVar1 = puVar6 + 1;
      puVar6 = puVar6 + 4;
      iVar7 = iVar7 + -1;
      puVar3[3] = *puVar1;
    } while (iVar7 != 0);
    if (1 < (int)local_8c) {
      FUN_011155b0((int)local_90,0,uVar2,&LAB_01115950);
    }
  }
  FUN_01116d50(local_40,(uint *)&local_90,(uint *)local_94);
  local_84 = (undefined4 *)0x0;
  local_80 = 0;
  param_4[1] = 0;
  local_7c = -0x80000000;
  FUN_0111c160(local_44,(int)local_90,local_8c,param_3,param_4);
  pcVar4 = FUN_011228f0(&local_99,(int)local_44,(int)local_90,local_8c,param_3,(int *)param_4);
  local_94[0] = *pcVar4;
  if (local_94[0] == '\0') {
    if (local_44[2] != '\0') {
      local_80 = 0;
      local_98[0] = '\0';
      local_6c = (undefined4 *)0x0;
      local_68 = 0;
      local_64 = -0x80000000;
      FUN_01118f50(&local_99,(int)local_44,param_3,(int *)param_4,local_60,local_98,
                   (uint *)&local_84,(int *)&local_6c);
      if (local_98[0] != '\0') {
        param_4[1] = 0;
        FUN_01118340((int *)&local_90,0.001);
        local_78 = (undefined4 *)0x0;
        local_74 = 0;
        local_70 = -0x80000000;
        FUN_01117840(local_60,(int)local_90,local_8c,(int *)param_4,(int *)&local_78);
        pcVar4 = FUN_011228f0(&local_99,(int)local_44,param_1,param_2,param_3,(int *)param_4);
        local_94[0] = *pcVar4;
        if (-1 < local_70) {
          pvVar5 = TlsGetValue(DAT_016e4174);
          hkThreadMemory_deallocateChunk(pvVar5,local_78,local_70 << 4,0x14);
        }
      }
      if (-1 < local_64) {
        pvVar5 = TlsGetValue(DAT_016e4174);
        hkThreadMemory_deallocateChunk(pvVar5,local_6c,local_64 << 5,0x14);
      }
      goto LAB_0111c5a9;
    }
  }
  else {
LAB_0111c5a9: ;
    if (local_44[2] != '\0') goto LAB_0111c677;
  }
  local_44[1] = 1;
  if (local_94[0] == '\0') {
    local_44[0] = '\x01';
    FUN_0111c160(local_44,param_1,param_2,param_3,param_4);
    pcVar4 = FUN_011228f0(&local_99,(int)local_44,param_1,param_2,param_3,(int *)param_4);
    if (*pcVar4 == '\0') {
      local_3c = 0x3456bf95;
      FUN_0111c160(local_44,param_1,param_2,param_3,param_4);
      pcVar4 = FUN_011228f0(&local_99,(int)local_44,param_1,param_2,param_3,(int *)param_4);
      if (*pcVar4 == '\0') {
        local_14 = 0x358637bd;
        FUN_0111c160(local_44,param_1,param_2,param_3,param_4);
        FUN_011228f0(&local_99,(int)local_44,param_1,param_2,param_3,(int *)param_4);
      }
    }
  }
LAB_0111c677: ;
  if (-1 < local_7c) {
    pvVar5 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar5,local_84,local_7c << 4,0x14);
  }
  if (-1 < (int)local_88) {
    pvVar5 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar5,local_90,local_88 << 4,0x14);
  }
  return;
}
#undef local_99
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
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
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0111c6e0 @ 0x0111c6e0 (SporeApp(V2).c:2088047)
void FUN_0111c6e0(void *this, uint param_1_)
{
  ushort param_1 = (ushort)param_1_;
  int iVar1;
  int iVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  *(undefined4 *)((int)this + 8) = 0;
  local_4 = local_4 & 0xffff0000;
  local_8 = (uint)param_1;
  if (*(uint *)((int)this + 8) == (*(uint *)((int)this + 0xc) & 0x3fffffff)) {
    reserveMore((int *)((int)this + 4),8);
  }
  iVar1 = *(int *)((int)this + 8);
  iVar2 = *(int *)((int)this + 4);
  *(uint *)(iVar2 + iVar1 * 8) = local_8;
  *(uint *)(iVar2 + 4 + iVar1 * 8) = local_4;
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  return;
}

// FUN_0111c740 @ 0x0111c740 (SporeApp(V2).c:2088071)
void FUN_0111c740(void *this, uint param_1_, uint param_2_)
{
  undefined2 param_1 = (undefined2)param_1_;
  ushort param_2 = (ushort)param_2_;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = (int *)((int)this + 4);
  *(undefined4 *)((int)this + 8) = 0;
  local_4 = local_4 & 0xffff0000;
  local_10 = CONCAT22(1,param_1);
  local_c = CONCAT22(GHIDRA_PART(ushort, local_c, 2),1);
  local_8 = (uint)param_2;
  if (*(uint *)((int)this + 8) == (*(uint *)((int)this + 0xc) & 0x3fffffff)) {
    reserveMore(piVar1,8);
  }
  iVar2 = *(int *)((int)this + 8);
  iVar3 = *piVar1;
  *(undefined4 *)(iVar3 + iVar2 * 8) = local_10;
  *(undefined4 *)(iVar3 + 4 + iVar2 * 8) = local_c;
  uVar4 = *(int *)((int)this + 8) + 1;
  *(uint *)((int)this + 8) = uVar4;
  if (uVar4 == (*(uint *)((int)this + 0xc) & 0x3fffffff)) {
    reserveMore(piVar1,8);
  }
  iVar2 = *(int *)((int)this + 8);
  iVar3 = *piVar1;
  *(uint *)(iVar3 + iVar2 * 8) = local_8;
  *(uint *)(iVar3 + 4 + iVar2 * 8) = local_4;
  *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  return;
}

// FUN_0111c7f0 @ 0x0111c7f0 (SporeApp(V2).c:2088111)
void FUN_0111c7f0(void *this, int param_1, uint param_2, int param_3)
{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  float *pfVar20;
  float *pfVar21;
  uint uVar22;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  uint local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  *(undefined4 *)((int)this + 8) = 0;
  iVar3 = *(int *)this;
  pfVar2 = (float *)(param_2 * 0x10 + iVar3);
  fVar5 = *pfVar2 - *(float *)(param_1 * 0x10 + iVar3);
  pfVar20 = (float *)(param_1 * 0x10 + iVar3);
  fVar9 = pfVar2[1] - pfVar20[1];
  pfVar21 = (float *)(iVar3 + param_3 * 0x10);
  fVar8 = pfVar2[2] - pfVar20[2];
  fVar7 = (pfVar2[3] - pfVar20[3]) * (pfVar2[3] - pfVar20[3]) + fVar5 * fVar5 + fVar9 * fVar9 +
          fVar8 * fVar8;
  fVar10 = *pfVar21 - *pfVar2;
  fVar11 = pfVar21[1] - pfVar2[1];
  fVar12 = pfVar21[2] - pfVar2[2];
  fVar13 = (pfVar21[3] - pfVar2[3]) * (pfVar21[3] - pfVar2[3]) + fVar10 * fVar10 + fVar11 * fVar11 +
           fVar12 * fVar12;
  fVar14 = pfVar20[1] - pfVar21[1];
  fVar15 = (*pfVar20 - *pfVar21) * (*pfVar20 - *pfVar21) +
           fVar14 * fVar14 +
           (pfVar20[2] - pfVar21[2]) * (pfVar20[2] - pfVar21[2]) +
           (pfVar20[3] - pfVar21[3]) * (pfVar20[3] - pfVar21[3]);
  fVar6 = fVar5 * fVar5 + fVar9 * fVar9 + fVar8 * fVar8;
  if (fVar6 == 0.0) {
    fVar6 = 0.0;
  }
  else {
    fVar6 = 1.0 / SQRT(fVar6);
  }
  fVar16 = fVar10 * fVar10 + fVar11 * fVar11 + fVar12 * fVar12;
  if (fVar16 == 0.0) {
    fVar16 = 0.0;
  }
  else {
    fVar16 = 1.0 / SQRT(fVar16);
  }
  fVar5 = fVar10 * fVar16 - fVar6 * fVar5;
  fVar9 = fVar16 * fVar11 - fVar9 * fVar6;
  fVar6 = fVar16 * fVar12 - fVar6 * fVar8;
  uVar17 = (ushort)param_2;
  uVar18 = (ushort)param_1;
  uVar19 = (ushort)param_3;
  if (1e-06 <= fVar5 * fVar5 + fVar9 * fVar9 + fVar6 * fVar6) {
    local_40 = param_2 & 0xffff;
    local_64 = local_64 & 0xffff0000;
    piVar1 = (int *)((int)this + 4);
    local_38 = CONCAT22(1,uVar18);
    local_34 = CONCAT22(GHIDRA_PART(ushort, local_34, 2),2);
    local_3c = CONCAT22(GHIDRA_PART(ushort, local_3c, 2),5);
    local_48 = CONCAT22(3,uVar17);
    local_44 = CONCAT22(GHIDRA_PART(ushort, local_44, 2),4);
    local_60 = CONCAT22(2,uVar19);
    local_5c = CONCAT22((short)((uint)fVar14 >> 0x10),1);
    local_68 = CONCAT22(5,uVar19);
    local_70 = CONCAT22(4,uVar18);
    local_6c = CONCAT22(GHIDRA_PART(ushort, local_6c, 2),3);
    if (*(uint *)((int)this + 8) == (*(uint *)((int)this + 0xc) & 0x3fffffff)) {
      reserveMore(piVar1,8);
    }
    iVar3 = *(int *)((int)this + 8);
    iVar4 = *piVar1;
    *(undefined4 *)(iVar4 + iVar3 * 8) = local_38;
    *(undefined4 *)(iVar4 + 4 + iVar3 * 8) = local_34;
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    if (*(uint *)((int)this + 8) == (*(uint *)((int)this + 0xc) & 0x3fffffff)) {
      reserveMore(piVar1,8);
    }
    iVar3 = *(int *)((int)this + 8);
    iVar4 = *piVar1;
    *(uint *)(iVar4 + iVar3 * 8) = local_40;
    *(undefined4 *)(iVar4 + 4 + iVar3 * 8) = local_3c;
    uVar22 = *(int *)((int)this + 8) + 1;
    *(uint *)((int)this + 8) = uVar22;
    if (uVar22 == (*(uint *)((int)this + 0xc) & 0x3fffffff)) {
      reserveMore(piVar1,8);
    }
    iVar3 = *(int *)((int)this + 8);
    iVar4 = *piVar1;
    *(undefined4 *)(iVar4 + iVar3 * 8) = local_48;
    *(undefined4 *)(iVar4 + 4 + iVar3 * 8) = local_44;
    uVar22 = *(int *)((int)this + 8) + 1;
    *(uint *)((int)this + 8) = uVar22;
    if (uVar22 == (*(uint *)((int)this + 0xc) & 0x3fffffff)) {
      reserveMore(piVar1,8);
    }
    iVar3 = *(int *)((int)this + 8);
    iVar4 = *piVar1;
    *(undefined4 *)(iVar4 + iVar3 * 8) = local_60;
    *(undefined4 *)(iVar4 + 4 + iVar3 * 8) = local_5c;
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    if (*(uint *)((int)this + 8) == (*(uint *)((int)this + 0xc) & 0x3fffffff)) {
      reserveMore(piVar1,8);
    }
    iVar3 = *(int *)((int)this + 8);
    iVar4 = *piVar1;
    *(undefined4 *)(iVar4 + iVar3 * 8) = local_68;
    *(uint *)(iVar4 + 4 + iVar3 * 8) = local_64;
    uVar22 = *(int *)((int)this + 8) + 1;
    *(uint *)((int)this + 8) = uVar22;
    if (uVar22 == (*(uint *)((int)this + 0xc) & 0x3fffffff)) {
      reserveMore(piVar1,8);
    }
    iVar3 = *(int *)((int)this + 8);
    iVar4 = *piVar1;
    *(undefined4 *)(iVar4 + iVar3 * 8) = local_70;
    *(undefined4 *)(iVar4 + 4 + iVar3 * 8) = local_6c;
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
  }
  else {
    fVar5 = fVar15;
    if (fVar15 < fVar13) {
      fVar5 = fVar13;
    }
    if (fVar5 < fVar7) {
      fVar5 = fVar7;
    }
    if (fVar7 == fVar5) {
      FUN_0111c740(this,uVar18,uVar17);
      return;
    }
    if (fVar13 == fVar5) {
      FUN_0111c740(this,uVar17,uVar19);
      return;
    }
    if (fVar15 == fVar5) {
      FUN_0111c740(this,uVar19,uVar18);
      return;
    }
  }
  return;
}

// FUN_0111cc90 @ 0x0111cc90 (SporeApp(V2).c:2088283)
undefined4 * FUN_0111cc90(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = param_1 + 4;
  param_1[2] = 0;
  param_1[3] = 0x80000080;
  param_1[2] = 0;
  return param_1;
}

// FUN_0111ccf0 @ 0x0111ccf0 (SporeApp(V2).c:2088296) [ci_lift, unknown_ret]
undefined4 FUN_0111ccf0_ghidra(undefined4 *param_1)
{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = &PTR_LAB_014a60a8;
  param_1[2] = 0x20000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
