/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01136460 @ 0x01136460 (SporeApp(V2).c:2105779) [ci_lift, frame]
#undef _DAT_015c0004
#undef _DAT_015c0008
#undef _DAT_015c000a
#undef _DAT_015c000c
#undef _DAT_015c0010
#undef _DAT_015c0012
#define _DAT_015c0004 (*(undefined4 *)GIMG(0x15c0004))
#define _DAT_015c0008 (*(undefined4 *)GIMG(0x15c0008))
#define _DAT_015c000a (*(undefined4 *)GIMG(0x15c000a))
#define _DAT_015c000c (*(undefined4 *)GIMG(0x15c000c))
#define _DAT_015c0010 (*(undefined4 *)GIMG(0x15c0010))
#define _DAT_015c0012 (*(undefined4 *)GIMG(0x15c0012))
undefined4 FUN_01136460_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x3f48);
  void *pvVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  float **ppfVar5;
  float *pfVar6;
  int iVar7;
#define local_3f44 GHIDRA_FVAR(undefined2 *, 0x3f44)
#define local_3f40 GHIDRA_FVAR(char *, 0x3f40)
#define local_3f3c GHIDRA_FVAR(int, 0x3f3c)
#define local_3f38 GHIDRA_FARR(float *, [3], 0x3f38)
#define local_3f2c GHIDRA_FVAR(char *, 0x3f2c)
#define local_3f28 GHIDRA_FVAR(float *, 0x3f28)
#define local_3f24 GHIDRA_FARR(int, [2], 0x3f24)
#define local_3f1c GHIDRA_FARR(undefined1, [12], 0x3f1c)
#define local_3f10 GHIDRA_FARR(undefined1, [2304], 0x3f10)
#define local_3610 GHIDRA_FARR(undefined1, [4608], 0x3610)
#define local_2410 GHIDRA_FARR(undefined1, [2304], 0x2410)
#define local_1b10 GHIDRA_FARR(float, [576], 0x1b10)
#define local_1210 GHIDRA_FARR(undefined1, [2304], 0x1210)
#define local_910 GHIDRA_FARR(float, [575], 0x910)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x1136470;
  *(undefined1 **)((int)this + 0x184) = local_3f1c;
  local_3f24[0] = param_1;
  local_3f24[1] = param_1 + 0x1200;
  pvVar1 = (void *)((int)this + 0x34);
  iVar3 = FUN_01148c00(pvVar1);
  if (iVar3 == 0) {
    if (*(char *)((int)this + 0x73) == '\0') {
      rw_audio_core_Layer3Dec_GetSize(pvVar1,0x10);
    }
    FUN_01134b70((int)this);
    if (*(char *)((int)this + 0x6f) == '\0') {
      iVar3 = (*(int *)((int)this + 0x44) -
              (((*(char *)((int)this + 0x77) != '\x03') - 1 & 0xfffffff1) + 0x20)) -
              ((*(char *)((int)this + 0x73) != '\0') - 1 & 2);
    }
    else {
      iVar3 = (*(int *)((int)this + 0x44) - ((uint)(*(char *)((int)this + 0x77) != '\x03') * 8 + 9))
              - ((*(char *)((int)this + 0x73) != '\0') - 1 & 2);
    }
    iVar7 = iVar3;
    if (0 < iVar3) {
      do {
        uVar4 = rw_audio_core_Layer3Dec_GetSize(pvVar1,8);
        *(char *)(*(int *)((int)this + 10000) + 0x2720 + (int)this) = (char)uVar4;
        iVar7 = iVar7 + -1;
        *(uint *)((int)this + 10000) = *(int *)((int)this + 10000) + 1U & 0x7ff;
      } while (iVar7 != 0);
    }
    pvVar1 = (void *)((int)this + 10000);
    local_3f40 = (char *)((uint)(*(int *)((int)this + 0x2714) * 8 - *(int *)((int)this + 0x2718)) >>
                         3);
    uVar4 = -*(int *)((int)this + 0x2718) & 7;
    if (uVar4 != 0) {
      FUN_01134af0(pvVar1,8 - uVar4);
      local_3f40 = (char *)((int)local_3f40 + 1);
    }
    iVar7 = (*(int *)((int)this + 0x308) - **(int **)((int)this + 0x184)) - (int)local_3f40;
    iVar3 = *(int *)((int)this + 0x308) + iVar3;
    *(int *)((int)this + 0x308) = iVar3;
    if (-1 < iVar7) {
      if (0x800 < local_3f40) {
        *(int *)((int)this + 0x308) = iVar3 + -0x800;
        *(int *)((int)this + 0x2714) = *(int *)((int)this + 0x2714) + -0x800;
        if (*(int *)((int)this + 0x2718) != 0) {
          *(uint *)((int)this + 0x271c) =
               (uint)*(byte *)((*(int *)((int)this + 0x2714) - 1U & 0x7ff) + 0x10 + (int)pvVar1) <<
               (0x20U - (char)*(int *)((int)this + 0x2718) & 0x1f);
        }
      }
      for (; 0 < iVar7; iVar7 = iVar7 + -1) {
        FUN_01134af0(pvVar1,8);
      }
      local_3f44 = (undefined2 *)0x0;
      if (*(char *)((int)this + 0x71) != '\0') {
        local_3f40 = (char *)((int)this + 400);
        do {
          local_3f38[0] = local_1b10;
          uVar4 = 0;
          local_3f38[1] = (float *)local_1210;
          local_3f38[2] = local_910;
          *(undefined4 *)((int)this + 0x2e4) = *(undefined4 *)((int)this + 0x2e0);
          if (*(char *)((int)this + 0x4c) != '\0') {
            do {
              iVar3 = *(int *)((int)this + 0x2714);
              iVar7 = *(int *)((int)this + 0x2718);
              if (*(char *)((int)this + 0x72) == '\x01') {
                FUN_01135350(this,uVar4,local_3f44);
              }
              else {
                FUN_01135a30(this,uVar4,(uint)local_3f44);
              }
              pfVar6 = local_3f38[uVar4];
              _DAT_015c000a = 0x1a;
              _DAT_015c0010 = 4;
              _DAT_015c0008 = 6;
              _DAT_015c0004 = &DAT_014cbc20;
              _DAT_015c000c = &DAT_014cbca0;
              _DAT_015c0012 = 0x1c;
              rw_audio_core_Layer3Dec_Decode(this,uVar4,(int)local_3f44,(int)pfVar6,iVar3 * 8 - iVar7);
              FUN_01144020((void *)((int)this + 0x34),uVar4,(int)local_3f44,(int)pfVar6);
              uVar4 = uVar4 + 1;
            } while (uVar4 < *(byte *)((int)this + 0x4c));
          }
          if (*(char *)((int)this + 0x4c) == '\x02') {
            *(undefined1 **)((int)this + 0x2fc) = local_2410;
            *(undefined1 **)((int)this + 0x300) = local_3f10;
            *(undefined1 **)((int)this + 0x304) = local_3610;
            FUN_011443b0((void *)((int)this + 0x34),(int)local_3f44,(int)local_1b10);
          }
          uVar4 = 0;
          if (*(char *)((int)this + 0x4c) != '\0') {
            local_3f2c = local_3f40;
            do {
              if ((local_3f2c[-1] == '\0') || (*local_3f2c != '\x02')) {
                pfVar6 = local_3f38[uVar4];
                ppfVar5 = local_3f38 + uVar4;
                *ppfVar5 = local_3f38[2];
                local_3f38[2] = pfVar6;
              }
              else {
                ppfVar5 = local_3f38 + uVar4;
                FUN_01145d10((void *)((int)this + 0x34),uVar4,(int)local_3f44,local_3f38[uVar4],
                             local_3f38[2]);
              }
              FUN_01146200((void *)((int)this + 0x34),uVar4,(int)local_3f44,local_3f38[2]);
              pfVar6 = *ppfVar5;
              FUN_01165fa0((uint)local_3f38[2],(int)pfVar6);
              *(undefined4 *)((int)this + 0x2f8) = *(undefined4 *)((int)this + 0x2f4);
              FUN_011467f0((void *)((int)this + 0x34),uVar4,(int)local_3f44,pfVar6);
              *(undefined4 *)((int)this + 0x80) = *(undefined4 *)((int)this + 0x7c);
              FUN_011675c0((uint)pfVar6);
              FUN_0116ff30((int)pfVar6,(uint)local_3f38[2]);
              pfVar6 = (float *)local_3f24[uVar4];
              local_3f28 = local_3f38[2];
              local_3f3c = 0x12;
              do {
                FUN_01148050((void *)((int)this + 0x34),uVar4,pfVar6);
                local_3f28 = local_3f28 + 0x20;
                pfVar6 = pfVar6 + 0x20;
                local_3f3c = local_3f3c + -1;
              } while (local_3f3c != 0);
              bVar2 = *(byte *)((int)this + 0x4c);
              local_3f2c = local_3f2c + 0x30;
              local_3f24[uVar4] = (int)pfVar6;
              uVar4 = uVar4 + 1;
            } while (uVar4 < bVar2);
          }
          local_3f40 = local_3f40 + 0x18;
          local_3f44 = (undefined2 *)((int)local_3f44 + 1);
        } while (local_3f44 < (undefined2 *)(uint)*(byte *)((int)this + 0x71));
      }
      return 0;
    }
  }
  return 0xffffffff;
}
#undef local_3f44
#undef local_3f40
#undef local_3f3c
#undef local_3f38
#undef local_3f2c
#undef local_3f28
#undef local_3f24
#undef local_3f1c
#undef local_3f10
#undef local_3610
#undef local_2410
#undef local_1b10
#undef local_1210
#undef local_910
#undef uStack_14
#undef _DAT_015c0004
#undef _DAT_015c0008
#undef _DAT_015c000a
#undef _DAT_015c000c
#undef _DAT_015c0010
#undef _DAT_015c0012

// FUN_0115ccb0 @ 0x0115ccb0 (SporeApp(V2).c:2132834) [ci_lift, frame]
#undef _DAT_015c0004
#undef _DAT_015c0008
#undef _DAT_015c000a
#undef _DAT_015c000c
#undef _DAT_015c0010
#undef _DAT_015c0012
#define _DAT_015c0004 (*(undefined4 *)GIMG(0x15c0004))
#define _DAT_015c0008 (*(undefined4 *)GIMG(0x15c0008))
#define _DAT_015c000a (*(undefined4 *)GIMG(0x15c000a))
#define _DAT_015c000c (*(undefined4 *)GIMG(0x15c000c))
#define _DAT_015c0010 (*(undefined4 *)GIMG(0x15c0010))
#define _DAT_015c0012 (*(undefined4 *)GIMG(0x15c0012))
undefined4 FUN_0115ccb0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x3f40);
  byte bVar1;
  uint uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float *pfVar7;
#define local_3f40 GHIDRA_FVAR(float *, 0x3f40)
#define local_3f3c GHIDRA_FARR(float *, [3], 0x3f3c)
#define local_3f30 GHIDRA_FVAR(char *, 0x3f30)
#define local_3f2c GHIDRA_FVAR(int, 0x3f2c)
#define local_3f28 GHIDRA_FVAR(undefined2 *, 0x3f28)
#define local_3f24 GHIDRA_FARR(undefined4, [2], 0x3f24)
#define local_3f1c GHIDRA_FARR(undefined1, [12], 0x3f1c)
#define local_3f10 GHIDRA_FARR(undefined1, [2304], 0x3f10)
#define local_3610 GHIDRA_FARR(undefined1, [4608], 0x3610)
#define local_2410 GHIDRA_FARR(undefined1, [2304], 0x2410)
#define local_1b10 GHIDRA_FARR(float, [576], 0x1b10)
#define local_1210 GHIDRA_FARR(undefined1, [2304], 0x1210)
#define local_910 GHIDRA_FARR(float, [575], 0x910)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x115ccc0;
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x20);
  uVar2 = rw_audio_core_Layer3Dec_GetSize(this,8);
  FUN_0115cbb0(this,uVar2);
  local_3f3c[1] = (float *)local_1210;
  *(undefined1 **)((int)this + 0x150) = local_3f1c;
  local_3f3c[0] = local_1b10;
  local_3f24[0] = *param_1;
  local_3f24[1] = param_1[1];
  local_3f3c[2] = local_910;
  puVar3 = (undefined2 *)rw_audio_core_Layer3Dec_GetSize(this,1);
  local_3f28 = puVar3;
  FUN_0115b580(this,(int)puVar3);
  uVar2 = 0;
  *(undefined4 *)((int)this + 0x2b0) = *(undefined4 *)((int)this + 0x2ac);
  if (*(char *)((int)this + 0x18) != '\0') {
    local_3f40 = (float *)((int)this + (int)puVar3 * 0x18 + 0x160);
    do {
      local_3f30 = (char *)((*(int *)((int)this + 0x20) - *(int *)((int)this + 0x24)) * 8 -
                           *(int *)((int)this + 0x30));
      if (*(char *)((int)this + 0x3e) == '\x01') {
        FUN_0115b910(this,uVar2,puVar3);
      }
      else {
        FUN_0115c200(this,uVar2,(uint)puVar3);
      }
      iVar4 = 0;
      local_3f2c = (*(char *)((int)local_3f40 + -5) == '\0') + 2;
      if (local_3f2c != 0) {
        puVar5 = (undefined4 *)((int)this + 0x2b4);
        do {
          *puVar5 = *(undefined4 *)((int)this + (uint)*(byte *)((int)local_3f40 + iVar4) * 8 + 0x54)
          ;
          iVar4 = iVar4 + 1;
          puVar5 = puVar5 + 1;
        } while (iVar4 < local_3f2c);
      }
      _DAT_015c0008 = 6;
      _DAT_015c000a = 0x1a;
      _DAT_015c0012 = 0x1c;
      _DAT_015c0004 = &DAT_014cbc20;
      _DAT_015c000c = &DAT_014cbca0;
      _DAT_015c0010 = 4;
      FUN_0115c360(this,uVar2,(int)puVar3,(int)local_3f3c[uVar2],(int)local_3f30);
      FUN_01144020(this,uVar2,(int)puVar3,(int)local_3f3c[uVar2]);
      local_3f40 = (float *)((int)local_3f40 + 0x30);
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(byte *)((int)this + 0x18));
  }
  if (1 < *(byte *)((int)this + 0x18)) {
    *(undefined1 **)((int)this + 0x2c8) = local_2410;
    *(undefined1 **)((int)this + 0x2cc) = local_3f10;
    *(undefined1 **)((int)this + 0x2d0) = local_3610;
    FUN_011443b0(this,(int)puVar3,(int)local_1b10);
  }
  pfVar7 = (float *)0x0;
  if (*(char *)((int)this + 0x18) != '\0') {
    local_3f30 = (char *)((int)this + (int)puVar3 * 0x18 + 0x15c);
    do {
      if ((local_3f30[-1] == '\0') || (*local_3f30 != '\x02')) {
        pfVar6 = local_3f3c[(int)pfVar7];
        local_3f3c[(int)pfVar7] = local_3f3c[2];
        local_3f3c[2] = pfVar6;
      }
      else {
        FUN_01145d10(this,(int)pfVar7,(int)puVar3,local_3f3c[(int)pfVar7],local_3f3c[2]);
      }
      FUN_01146200(this,(int)pfVar7,(int)puVar3,local_3f3c[2]);
      FUN_01165fa0((uint)local_3f3c[2],(int)local_3f3c[(int)pfVar7]);
      pfVar6 = local_3f3c[(int)pfVar7];
      *(undefined4 *)((int)this + 0x2c4) = *(undefined4 *)((int)this + 0x2c0);
      FUN_011467f0(this,(int)pfVar7,(int)puVar3,pfVar6);
      *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x48);
      if (*(int *)((int)this + 0x34) != 0) {
        FUN_01148a20((int)this);
        *(undefined4 *)((int)this + 0x34) = 0;
      }
      pfVar6 = local_3f3c[(int)pfVar7];
      rw_audio_core_FrequencyInversionX4SSE((int)pfVar6);
      rw_audio_core_ReorderForFPolySynthSSE(pfVar6,local_3f3c[2]);
      pfVar6 = (float *)local_3f24[(int)pfVar7];
      local_3f40 = local_3f3c[2];
      local_3f2c = 0x12;
      do {
        FUN_01148710(this,pfVar7,pfVar6,local_3f40);
        local_3f40 = local_3f40 + 0x20;
        pfVar6 = pfVar6 + 0x20;
        local_3f2c = local_3f2c + -1;
      } while (local_3f2c != 0);
      bVar1 = *(byte *)((int)this + 0x18);
      local_3f30 = local_3f30 + 0x30;
      local_3f24[(int)pfVar7] = pfVar6;
      pfVar7 = (float *)((int)pfVar7 + 1);
      puVar3 = local_3f28;
    } while (pfVar7 < (float *)(uint)bVar1);
  }
  uVar2 = -*(int *)((int)this + 0x30) & 7;
  if (uVar2 != 0) {
    rw_audio_core_Layer3Dec_GetSize(this,8 - uVar2);
  }
  *(uint *)((int)this + 0x10) =
       (uint)((*(int *)((int)this + 0x20) - *(int *)((int)this + 0x24)) * 8 -
             *(int *)((int)this + 0x30)) >> 3;
  return 0;
}
#undef local_3f40
#undef local_3f3c
#undef local_3f30
#undef local_3f2c
#undef local_3f28
#undef local_3f24
#undef local_3f1c
#undef local_3f10
#undef local_3610
#undef local_2410
#undef local_1b10
#undef local_1210
#undef local_910
#undef uStack_14
#undef _DAT_015c0004
#undef _DAT_015c0008
#undef _DAT_015c000a
#undef _DAT_015c000c
#undef _DAT_015c0010
#undef _DAT_015c0012
