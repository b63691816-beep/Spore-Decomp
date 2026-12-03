/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00411e50 @ 0x00411e50 (SporeApp(V2).c:13488) [ci_lift, frame, vcall_this]
void FUN_00411e50_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x68);
  bool bVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  int iVar8;
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FARR(undefined1, [16], 0x60)
#define local_50 GHIDRA_FVAR(ushort, 0x50)
#define local_4e GHIDRA_FVAR(undefined2, 0x4e)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_25 GHIDRA_FVAR(char, 0x25)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_18 = param_1[0x8a];
  local_14 = param_1[0x8b];
  local_10 = param_1[0x8c];
  local_c = *(int *)(*(int *)(param_1[0x90] + 8) + 0xb8);
  if (local_c != 0) {
    bVar1 = FUN_00526430((int *)(local_c + 8));
    if ((!bVar1) && (*(short *)(**(int **)(local_c + 8) + 4) == 0x210)) {
      local_24 = *(int *)(**(int **)(local_c + 8) + 8);
      *(undefined4 *)(local_24 + 4) = *(undefined4 *)(param_1[0x90] + 0x70);
      *(undefined4 *)(local_24 + 8) = *(undefined4 *)(param_1[0x90] + 0x74);
      *(undefined4 *)(local_24 + 0x10) = *(undefined4 *)(param_1[0x90] + 0x78);
    }
  }
  local_1c = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar4 = FUN_0041d870((int *)&local_1c);
  uVar6 = local_10 & 0xffff00ff | 0x6200;
  iVar8 = local_18;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), local_18,uVar6,piVar4);
  if (cVar2 != '\0') {
    uVar5 = FUN_00407190(local_1c,0x3f32ad2,&local_25);
    if (((uVar5 & 0xff) != 0) && (local_25 != '\0')) {
      if (local_14 == 0x438f6347) {
        local_2c = *(int *)(*(int *)(*(int *)(param_1[0x90] + 8) + 8) + 0x18);
        local_64 = FUN_004bba50(local_2c);
        piVar3 = local_1c;
        local_4e = 9;
        local_50 = 2;
        FUN_00422eb0(local_60,&local_64);
        (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x4239b99,local_60);
        if ((local_50 & 4) != 0) {
          FUN_0093db80(local_60,'\0');
        }
      }
      FUN_00430e70(local_1c,(int *)param_1[0x1d],0);
    }
  }
  local_8 = 0.0;
  local_20 = 0.0;
  FUN_0093a2e0((uint *)(param_1 + 0x454));
  lVar7 = FUN_0093a3a0((uint *)(param_1 + 0x454));
  local_20 = (float)lVar7 * (float)param_1[0x459];
  lVar7 = FUN_0093a3a0((uint *)(param_1 + 0x44e));
  local_8 = (float)lVar7 * (float)param_1[0x453] + local_20;
  param_1[0x44a] = (int)local_20;
  param_1[0x449] = (int)((float)param_1[0x449] + local_20);
  param_1[0x448] = param_1[0x448] + 1;
  if ((*(ushort *)(param_1 + 0x8e) & 0x40) != 0) {
    (**(code **)(*param_1 + 0x70))((void *)(param_1), &local_18,(*(ushort *)(param_1 + 0x8e) & 0x80) != 0,L"PreBaked");
  }
  param_1[0x445] = param_1[0x445] + 1;
  if ((*(ushort *)(param_1 + 0x8e) & 2) == 0) {
    local_30 = FUN_006b1f90();
    FUN_00756030((void *)param_1[0x8a],param_1[0x8c]);
    FUN_00756030((void *)param_1[0x8a],param_1[0x8c] & 0xffff00ffU | 0xe300);
    if ((local_10 >> 0x10 & 0xff) == 0x62) {
      local_34 = (int *)0x0;
      piVar4 = (int *)PropertyManager();
      piVar3 = local_34;
      if (local_34 != (int *)0x0) {
        local_34 = (int *)0x0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_18,local_10 & 0xe0ffffff | 0x1000000,&local_34);
      if (cVar2 != '\0') {
        local_38 = (int *)FUN_0067dcd0();
        for (local_3c = 0; local_3c < 4; local_3c = local_3c + 1) {
          local_4c = 0;
          local_48 = 0;
          local_44 = 0;
          local_40 = (int *)0x0;
          uVar5 = FUN_006a1250(local_34,local_3c + 0xf9efbb,&local_4c,iVar8,uVar6);
          piVar3 = local_40;
          if (((uVar5 & 0xff) != 0) && ((local_44 >> 0x18 & 0x1f) == 1)) {
            if (local_40 != (int *)0x0) {
              local_40 = (int *)0x0;
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
            cVar2 = (**(code **)(*local_38 + 0xc))((void *)(local_38), &local_4c,&local_40,0,0,0,0);
            if (cVar2 != '\0') {
              FUN_006b2090(local_40,'\x01');
            }
          }
          if (local_40 != (int *)0x0) {
            (**(code **)(*local_40 + 4))((void *)(local_40));
          }
        }
      }
      if (local_34 != (int *)0x0) {
        (**(code **)(*local_34 + 4))((void *)(local_34));
      }
    }
  }
  FUN_004111e0(param_1,param_1 + 0x8a,local_8,local_20);
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))((void *)(local_1c));
  }
  return;
}
#undef local_64
#undef local_60
#undef local_50
#undef local_4e
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_25
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004124b0 @ 0x004124b0 (SporeApp(V2).c:13624) [ci_lift, frame, vcall_this]
void FUN_004124b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xe0);
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  undefined *puVar7;
  undefined4 uVar8;
#define local_dc GHIDRA_FVAR(uint, 0xdc)
#define local_d1 GHIDRA_FVAR(undefined1, 0xd1)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(void *, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
  
  FUN_0050f740((undefined4 *)(param_1 + 0x90),*(undefined4 **)(param_1 + 0x90),
               *(undefined4 **)(param_1 + 0x94));
  FUN_004769b0((undefined4 *)(param_1 + 0xa4),*(void **)(param_1 + 0xa4),*(void **)(param_1 + 0xa8))
  ;
  local_1c = (int *)PropertyManager();
  FUN_00540470(&local_18);
  uVar8 = DAT_015d1258;
  (**(code **)(*local_1c + 0x48))((void *)(local_1c), DAT_015d1258,&local_18);
  local_24 = (int)(local_14 - local_18) >> 2;
  for (local_20 = 0; local_20 < local_24; local_20 = local_20 + 1) {
    local_28 = (int *)0x0;
    piVar5 = FUN_0041d870((int *)&local_28);
    cVar4 = (**(code **)(*local_1c + 0x2c))
                      ((void *)(local_1c), *(undefined4 *)(local_18 + local_20 * 4),DAT_015d1258,piVar5);
    if (cVar4 != '\0') {
      uVar6 = FUN_006a0ae0(local_28,(int *)0xf05faa79,(int)&local_2c,&local_30,uVar8);
      if (((uVar6 & 0xff) != 0) && (local_2c != 0)) {
        for (local_34 = 0; local_34 < local_2c; local_34 = local_34 + 1) {
          local_38 = (int *)0x0;
          piVar5 = FUN_0041d870((int *)&local_38);
          cVar4 = (**(code **)(*local_1c + 0x2c))
                            ((void *)(local_1c), *(undefined4 *)(local_30 + local_34 * 0xc),DAT_015d1258,piVar5);
          if (cVar4 != '\0') {
            uVar6 = FUN_006a0990(local_38,(int *)0x105f5303,(int)&local_40,&local_44,uVar8);
            if ((uVar6 & 0xff) != 0) {
              uVar6 = FUN_006a08b0(local_38,(int *)0x105f5302,(int)&local_50,&local_3c,uVar8);
              if ((uVar6 & 0xff) != 0) {
                uVar6 = FUN_006a08b0(local_38,(int *)0x105f5304,(int)&local_48,&local_4c,uVar8);
                if (((((uVar6 & 0xff) != 0) && (2 < local_40)) && (local_40 == local_50)) &&
                   (local_40 == local_48)) {
                  FUN_0041ffc0((void *)(param_1 + 0x90));
                  iVar1 = *(int *)(param_1 + 0x94);
                  *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(local_18 + local_20 * 4);
                  *(int *)(iVar1 + -8) = local_40;
                  *(int *)(iVar1 + -4) = *(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4) >> 2;
                  FUN_0042b9e0((void *)(param_1 + 0xa4),*(void **)(param_1 + 0xa8),local_44,
                               (void *)(local_40 * 0xc + (int)local_44));
                  FUN_0042b9e0((void *)(param_1 + 0xa4),*(void **)(param_1 + 0xa8),local_3c,
                               (void *)((int)local_3c + local_40 * 4));
                  FUN_0042b9e0((void *)(param_1 + 0xa4),*(void **)(param_1 + 0xa8),local_4c,
                               (void *)((int)local_4c + local_40 * 4));
                }
              }
            }
          }
          if (local_38 != (int *)0x0) {
            (**(code **)(*local_38 + 4))((void *)(local_38));
          }
        }
      }
    }
    if (local_28 != (int *)0x0) {
      (**(code **)(*local_28 + 4))((void *)(local_28));
    }
  }
  puVar2 = *(uint **)(param_1 + 0x94);
  puVar3 = *(uint **)(param_1 + 0x90);
  puVar7 = FUN_00921240();
  FUN_0042bee0(puVar3,puVar2,puVar7,local_d1);
  for (local_dc = local_18; local_dc < local_14; local_dc = local_dc + 4) {
  }
  FUN_00425990((int *)&local_18);
  return;
}
#undef local_dc
#undef local_d1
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

// FUN_00413cc0 @ 0x00413cc0 (SporeApp(V2).c:14170) [ci_lift, frame, regvars, stackref]
float * FUN_00413cc0_ghidra(float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0x00000010;
  float *pfVar1;
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  pfVar1 = FUN_0041db10(local_1c,param_3,param_2);
  local_10 = *pfVar1;
  local_c = pfVar1[1];
  local_8 = pfVar1[2];
  FUN_0041dba0(&local_10,(float *)&stack0x00000010);
  pfVar1 = FUN_0041dc10(local_28,param_2,&local_10);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}
#undef local_28
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00413d60 @ 0x00413d60 (SporeApp(V2).c:14194)
float10 FUN_00413d60(float *param_1)
{
  float *local_20;
  float *local_1c;
  
  local_1c = param_1 + 1;
  if (*param_1 < *local_1c || *param_1 == *local_1c) {
    local_1c = param_1;
  }
  local_20 = param_1 + 2;
  if (*local_1c < *local_20 || *local_1c == *local_20) {
    local_20 = local_1c;
  }
  return (float10)*local_20;
}

// FUN_00413de0 @ 0x00413de0 (SporeApp(V2).c:14216) [frame]
uint FUN_00413de0(void *this, int param_1)
{
  GHIDRA_FRAME(0x1b0);
  undefined4 *puVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  float10 fVar7;
#define local_1b0 GHIDRA_FVAR(uint, 0x1b0)
#define local_144 GHIDRA_FARR(float, [3], 0x144)
#define local_138 GHIDRA_FVAR(uint, 0x138)
#define local_134 GHIDRA_FVAR(uint, 0x134)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (*(int *)((int)this + 0x80) != 0) {
    FUN_006926b0(*(int *)((int)this + 0x80));
    piVar6 = (int *)((int)this + 0x80);
    if (*piVar6 != 0) {
      iVar4 = *piVar6;
      *piVar6 = 0;
      if (iVar4 != 0) {
        FUN_00690120(iVar4);
      }
    }
    piVar6 = (int *)((int)this + 0x84);
    if (*piVar6 != 0) {
      puVar1 = (undefined4 *)*piVar6;
      *piVar6 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_00404f90(puVar1);
      }
    }
  }
  local_20 = 0x3e99999a;
  local_10 = 0x3f800000;
  local_1c = *(int *)(*(int *)(param_1 + 8) + 0x98);
  local_8 = (*(int *)(*(int *)(param_1 + 8) + 0x9c) - *(int *)(*(int *)(param_1 + 8) + 0x98)) / 0x8c
  ;
  local_c = 0;
  uVar2 = local_8;
  while (((int)local_c < (int)local_8 &&
         (uVar2 = local_c * 0x8c, (*(ushort *)(local_1c + 8 + uVar2) & 1) == 0))) {
    uVar2 = local_c + 1;
    local_c = uVar2;
  }
  if (local_c == local_8) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    FUN_004fd520(*(int *)((int)this + 0x88));
    local_14 = 0xffffffff;
    local_18 = -1;
    for (local_c = 0;
        ((int)local_c < (int)local_8 && (*(char *)(local_1c + 0xb + local_c * 0x8c) == '\x05'));
        local_c = local_c + 1) {
      psVar3 = (short *)(local_c * 0x8c + local_1c);
      FUN_004a5c70(local_144,(float *)(psVar3 + 0x2a),(float *)(psVar3 + 0x24),
                   *(float *)(psVar3 + 0x16));
      fVar7 = FUN_004a5c00(*(float *)(psVar3 + 0x16));
      iVar4 = Ability_Add(*(void **)((int)this + 0x88),local_144,local_10,(float)fVar7,(int)*psVar3
                          );
      if (0 < (int)local_c) {
        Ability_Add2(*(void **)((int)this + 0x88),local_18,iVar4,local_20,local_14 | 0x80000000);
      }
      local_14 = (uint)psVar3[1];
      local_18 = iVar4;
    }
    FUN_00422740(&local_138,local_8,0xffffffff);
    for (; ((int)local_c < (int)local_8 && (*(char *)(local_1c + 0xb + local_c * 0x8c) == '\x03'));
        local_c = local_c + 1) {
      psVar3 = (short *)(local_c * 0x8c + local_1c);
      if ((psVar3[4] & 1U) != 0) {
        if ((psVar3[2] == -1) || (*(char *)(local_1c + 0xb + psVar3[2] * 0x8c) != '\x03')) {
          local_14 = (int)psVar3[1] - 1;
          local_18 = -1;
        }
        else {
          local_14 = (uint)*(short *)(local_1c + 2 + psVar3[2] * 0x8c);
          local_18 = *(int *)(local_138 + psVar3[2] * 4);
        }
        piVar6 = (int *)(local_138 + local_c * 4);
        iVar4 = SP_cEditorBaker_AddLimbMetaballs(this,local_1c,local_8,local_c,local_14,(int)psVar3[1],(int)*psVar3,
                             local_18);
        *piVar6 = iVar4;
      }
    }
    FUN_004fc320(*(void **)(param_1 + 0x38),'\x01');
    FUN_004fd380(*(void **)((int)this + 0x88),*(void **)(param_1 + 0x38));
    FUN_004fd520(*(int *)((int)this + 0x88));
    for (local_1b0 = local_138; local_1b0 < local_134; local_1b0 = local_1b0 + 4) {
    }
    uVar5 = FUN_004c0b80((int *)&local_138);
    uVar2 = CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return uVar2;
}
#undef local_1b0
#undef local_144
#undef local_138
#undef local_134
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004142e0 @ 0x004142e0 (SporeApp(V2).c:14323)
undefined1 FUN_004142e0(void *this, int param_1, double param_2_, int param_3_)
{
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  char cVar1;
  uint uVar2;
  undefined1 local_5;
  
  local_5 = 0;
  while( true ) {
    uVar2 = FUN_004f96a0(*(void **)(param_1 + 0x38),param_2);
    if (((uVar2 & 0xff) == 0) ||
       (uVar2 = FUN_005400a0(*(void **)((int)this + 0x8c),*(int *)(param_1 + 0x38),
                             *(int *)(param_1 + 0x34),param_2), (uVar2 & 0xff) == 0))
    goto LAB_004143ac;
    cVar1 = FUN_0053eda0(*(void **)((int)this + 0x8c),param_3);
    if (cVar1 != '\0') break;
    if ((*(int *)(*(int *)((int)this + 0x8c) + 0x1c) == 0) || (0.5 <= param_2)) goto LAB_004143ac;
    param_2 = param_2 * 1.2;
  }
  local_5 = 1;
LAB_004143ac: ;
  *(float *)(param_1 + 0x3c) = param_2;
  FUN_00540210(*(int *)((int)this + 0x8c));
  return local_5;
}

// FUN_004143e0 @ 0x004143e0 (SporeApp(V2).c:14351)
void FUN_004143e0(void *param_1)
{
  FUN_004142e0(param_1,*(int *)((int)param_1 + 0x84),
               *(float *)(*(int *)((int)param_1 + 0x84) + 0x3c),'\x01');
  return;
}

// FUN_00414420 @ 0x00414420 (SporeApp(V2).c:14361)
undefined1 FUN_00414420(void *this, int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = FUN_00413de0(this,param_1);
  if ((uVar2 & 0xff) == 0) {
    FUN_00508400(*(int *)(param_1 + 0x34));
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_004142e0(this,param_1,param_2,'\0');
  }
  return uVar1;
}

// FUN_00414470 @ 0x00414470 (SporeApp(V2).c:14382) [frame, vcall_this]
undefined1 FUN_00414470(void *this, int param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int *piVar4;
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  FUN_00413de0(this,param_1);
  local_8 = (void *)0x0;
  piVar4 = (int *)FUN_0068f4d0();
  pvVar3 = local_8;
  if (local_8 != (void *)0x0) {
    local_8 = (void *)0x0;
    FUN_00690120((int)pvVar3);
  }
  (**(code **)(*piVar4 + 0x10))((void *)(piVar4), &local_8);
  pvVar3 = local_8;
  piVar4 = (int *)((int)this + 0x80);
  if (local_8 != (void *)*piVar4) {
    iVar1 = *piVar4;
    if (local_8 != (void *)0x0) {
      FUN_0068f950((int)local_8);
    }
    *piVar4 = (int)pvVar3;
    if (iVar1 != 0) {
      FUN_00690120(iVar1);
    }
  }
  piVar4 = (int *)((int)this + 0x84);
  if (param_1 != *piVar4) {
    puVar2 = (undefined4 *)*piVar4;
    if (param_1 != 0) {
      LOCK();
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      UNLOCK();
    }
    *piVar4 = param_1;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00404f90(puVar2);
    }
  }
  *(undefined4 *)(*(int *)((int)this + 0x84) + 0x3c) = param_2;
  FUN_004227d0(local_8,this);
  *(undefined4 *)((int)local_8 + 0x18) = 0x80000000;
  *param_3 = local_8;
  return 1;
}
#undef local_8

// FUN_004145c0 @ 0x004145c0 (SporeApp(V2).c:14436) [frame, vcall_this]
uint FUN_004145c0(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  char cVar2;
  void *pvVar3;
  uint uVar4;
  int *piVar5;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((*(int *)((int)this + 0xbc) != 0) &&
     ((*(char *)(*(int *)((int)this + 0xbc) + 0x6c) != '\0' ||
      (*(char *)(*(int *)((int)this + 0xbc) + 0x6b) != '\0')))) {
    if (*(int *)((int)this + 0x240) == *(int *)((int)this + 0xbc)) {
      *(undefined1 *)((int)this + 600) = 1;
      FUN_00411890(this,'\0');
    }
    piVar5 = (int *)((int)this + 0xbc);
    if (*piVar5 != 0) {
      puVar1 = (undefined4 *)*piVar5;
      *piVar5 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_00453540(puVar1);
      }
    }
  }
  if (*(int *)((int)this + 0xbc) == 0) {
    piVar5 = (int *)((int)this + 0xbc);
    if (param_1 != *piVar5) {
      puVar1 = (undefined4 *)*piVar5;
      if (param_1 != 0) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      }
      *piVar5 = param_1;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_00453540(puVar1);
      }
    }
    if ((*(char *)((int)this + 0x2c4) != '\0') ||
       (pvVar3 = (void *)0x0, *(char *)((int)this + 0x259) != '\0')) {
      local_10 = *(undefined4 *)((int)this + 0x228);
      local_c = *(undefined4 *)((int)this + 0x22c);
      local_8 = *(undefined4 *)((int)this + 0x230);
      local_18 = *(undefined4 *)((int)this + 0x234);
      local_14 = *(uint *)((int)this + 0x238);
      *(undefined1 *)((int)this + 600) = 1;
      cVar2 = (**(code **)(*(int *)this + 0x44))((void *)(this), &local_10,local_18);
      if (cVar2 == '\0') {
        *(undefined1 *)((int)this + 600) = 0;
        pvVar3 = this;
      }
      else {
        local_14 = local_14 | 1;
        pvVar3 = (void *)(**(code **)(*(int *)this + 0x4c))((void *)(this), &local_10,&local_18);
      }
    }
    uVar4 = CONCAT31((int3)((uint)pvVar3 >> 8),1);
  }
  else {
    uVar4 = (uint)this & 0xffffff00;
  }
  return uVar4;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004147b0 @ 0x004147b0 (SporeApp(V2).c:14506) [frame, vcall_this]
undefined1 FUN_004147b0(void *this, int param_1, undefined4 *param_2, int *param_3)
{
  GHIDRA_FRAME(0x120);
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int **ppiVar10;
  undefined4 uVar11;
#define local_11c GHIDRA_FVAR(undefined1, 0x11c)
#define local_bc GHIDRA_FVAR(undefined4 *, 0xbc)
#define local_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define local_ac GHIDRA_FVAR(int *, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_85 GHIDRA_FVAR(undefined1, 0x85)
#define local_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FARR(int, [3], 0x74)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_59 GHIDRA_FVAR(undefined1, 0x59)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_4d GHIDRA_FVAR(undefined1, 0x4d)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_3d GHIDRA_FVAR(undefined1, 0x3d)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8c = *(int *)(param_1 + 8);
  local_4c = *(undefined4 *)(local_8c + 8);
  local_48 = *(undefined4 *)(local_8c + 0xc);
  local_44 = *(uint *)(local_8c + 0x10);
  local_90 = *(int *)(param_1 + 8);
  local_48 = FUN_004bb860(*(uint *)(local_90 + 0x18));
  local_8 = 0x200;
  local_60 = 0xffffffff;
  local_59 = 1;
  local_4d = 0;
  local_58 = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  local_94 = FUN_0041d870((int *)&local_58);
  uVar11 = local_4c;
  cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_4c,local_44,local_94);
  if (cVar3 != '\0') {
    local_9c = local_58;
    if (local_58 != (int *)0x0) {
      cVar3 = (**(code **)(*local_58 + 0x24))((void *)(local_58), 0x4c6ba29,&local_98);
      if ((cVar3 != '\0') && (*(short *)((int)local_98 + 0x12) == 9)) {
        puVar5 = FUN_0041e990(local_98);
        local_8 = *puVar5;
      }
    }
    local_a4 = local_58;
    if (local_58 != (int *)0x0) {
      cVar3 = (**(code **)(*local_58 + 0x24))((void *)(local_58), 0x52f7b17,&local_a0);
      if ((cVar3 != '\0') && (*(short *)((int)local_a0 + 0x12) == 9)) {
        puVar5 = FUN_0041e990(local_a0);
        local_60 = *puVar5;
      }
    }
    local_ac = local_58;
    if (local_58 != (int *)0x0) {
      cVar3 = (**(code **)(*local_58 + 0x24))((void *)(local_58), 0x521fc0e,&local_a8);
      if ((cVar3 != '\0') && (*(short *)((int)local_a8 + 0x12) == 1)) {
        puVar5 = FUN_0041e920(local_a8);
        local_59 = *(undefined1 *)puVar5;
      }
    }
    if (local_58 != (int *)0x0) {
      cVar3 = (**(code **)(*local_58 + 0x24))((void *)(local_58), 0x680a2b1,&local_b0);
      if ((cVar3 != '\0') && (*(short *)((int)local_b0 + 0x12) == 1)) {
        puVar5 = FUN_0041e920(local_b0);
        local_4d = *(undefined1 *)puVar5;
      }
    }
  }
  local_80 = local_44;
  local_3c = local_44 >> 0x10 & 0xff;
  if ((local_3c == 0x66) || (local_3c == 0x6b)) {
    local_11c = 0;
  }
  else {
    local_11c = 1;
  }
  local_3d = local_11c;
  local_84 = (undefined4 *)DoAllocateBuckets_e68c90(0x84,"Editor",0);
  if (local_84 == (undefined4 *)0x0) {
    local_bc = (undefined4 *)0x0;
  }
  else {
    local_bc = FUN_0051df40(local_84);
  }
  local_54 = local_bc;
  if (local_bc != (undefined4 *)0x0) {
    local_bc[1] = local_bc[1] + 1;
  }
  piVar4 = local_bc + 2;
  if (param_1 != *piVar4) {
    puVar5 = (undefined4 *)*piVar4;
    if (param_1 != 0) {
      LOCK();
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      UNLOCK();
    }
    *piVar4 = param_1;
    if (puVar5 != (undefined4 *)0x0) {
      FUN_00404f90(puVar5);
    }
  }
  local_54[3] = local_4c;
  local_54[4] = local_48;
  local_54[5] = local_44;
  SetKeyKind((int)(local_54 + 3),0x29,0);
  local_54[0x17] = local_8;
  local_54[0x18] = local_60;
  *(undefined1 *)(local_54 + 0x19) = local_4d;
  *(undefined1 *)((int)local_54 + 0x65) = local_59;
  *(undefined1 *)((int)local_54 + 0x66) = local_3d;
  *(undefined1 *)((int)local_54 + 0x67) = 0;
  *(char *)(local_54 + 0x1a) = '\x01' - ((*(ushort *)(param_2 + 1) & 2) != 0);
  *(undefined1 *)((int)local_54 + 0x69) = 1;
  *(undefined1 *)((int)local_54 + 0x6a) = 0;
  if (local_3c == 0x6b) {
    local_54[6] = 0x8ec5176c;
  }
  else {
    iVar2 = *(int *)(param_1 + 8);
    local_68 = (int *)(iVar2 + 0x18);
    for (local_74[2] = 0; local_74[2] < 3; local_74[2] = local_74[2] + 1) {
      puVar5 = (undefined4 *)(iVar2 + 0x38 + local_74[2] * 0xc);
      puVar1 = local_54 + local_74[2] * 3 + 0xe;
      *puVar1 = *puVar5;
      puVar1[1] = puVar5[1];
      puVar1[2] = puVar5[2];
      local_54[local_74[2] + 6] = *(undefined4 *)(iVar2 + 0x20 + local_74[2] * 4);
      local_54[local_74[2] + 10] = *(undefined4 *)(iVar2 + 0x2c + local_74[2] * 4);
    }
    local_64 = (int *)0x0;
    piVar6 = (int *)PropertyManager();
    piVar4 = local_64;
    if (local_64 != (int *)0x0) {
      local_64 = (int *)0x0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    ppiVar10 = &local_64;
    uVar9 = DAT_015d13e8;
    uVar7 = FUN_00432f10(*local_68);
    cVar3 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), uVar7,uVar9,ppiVar10);
    if (cVar3 != '\0') {
      local_74[0] = 0;
      local_74[1] = 0x5e68c2e;
      uVar8 = FUN_006a0840(local_64,(int *)0x5e68c2e,(int)local_74,&local_78,uVar11);
      if ((uVar8 & 0xff) != 0) {
        for (local_7c = 0; (local_7c < 3 && (local_7c < local_74[0])); local_7c = local_7c + 1) {
          if (local_54[local_7c + 6] == 0) {
            local_54[local_7c + 6] = *(undefined4 *)(local_78 + local_7c * 4);
          }
        }
      }
    }
    if ((local_48 == 0x2b978c46) && (local_3c != 0x6b)) {
      local_54[9] = 0xd723b947;
    }
    if (local_48 == 0x3d97a8e4) {
      local_54[9] = 0;
      local_54[8] = 0;
      local_54[7] = 0;
    }
    if (local_64 != (int *)0x0) {
      (**(code **)(*local_64 + 4))((void *)(local_64));
    }
  }
  FUN_004036e0(&local_38);
  FUN_004e4350(local_20,(int *)&local_54);
  piVar4 = local_18;
  local_38 = local_4c;
  local_34 = local_48;
  local_30 = local_44;
  local_2c = *param_2;
  local_28 = param_2[1];
  if (param_3 != local_18) {
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)((void *)(param_3));
    }
    local_18 = param_3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  FUN_004204f0((void *)((int)this + 200),&local_38,0);
  *(undefined1 *)((int)this + 600) = 1;
  local_85 = 1;
  FUN_00401f20((int)&local_38);
  if (local_54 != (undefined4 *)0x0) {
    FUN_00453540(local_54);
  }
  if (local_58 != (int *)0x0) {
    (**(code **)(*local_58 + 4))((void *)(local_58));
  }
  return local_85;
}
#undef local_11c
#undef local_bc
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
#undef local_85
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_68
#undef local_64
#undef local_60
#undef local_59
#undef local_58
#undef local_54
#undef local_4d
#undef local_4c
#undef local_48
#undef local_44
#undef local_3d
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_18
#undef local_8

// FUN_00414e10 @ 0x00414e10 (SporeApp(V2).c:14735)
undefined4 FUN_00414e10(int param_1)
{
  return *(undefined4 *)(param_1 + 0x78);
}

// FUN_00415030 @ 0x00415030 (SporeApp(V2).c:14792) [frame]
void FUN_00415030(void *this, float *param_1, int param_2, int param_3, float *param_4, float *param_5)
{
  GHIDRA_FRAME(0xe8);
  float fVar1;
  int iVar2;
  int *piVar3;
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_24 GHIDRA_FARR(int, [2], 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  for (local_8 = 0; (local_8 < 8 && (*(char *)((int)param_1 + local_8 + 0x1c) != '\0'));
      local_8 = local_8 + 1) {
  }
  *(undefined4 *)((int)this + 0x68) = 1;
  for (local_c = 0; local_c < local_8; local_c = local_c + 1) {
    *(uint *)((int)this + 0x68) =
         (uint)*(byte *)((int)param_1 + local_c + 0x1c) * *(int *)((int)this + 0x68);
  }
  if (local_8 < 1) {
    *param_4 = *param_1;
    param_4[1] = param_1[1];
    param_4[2] = param_1[2];
    *param_5 = param_1[3];
    param_5[1] = param_1[4];
    param_5[2] = param_1[5];
  }
  else {
    *(float **)this = param_1;
    *(int *)((int)this + 4) = local_8;
    for (local_10 = 0; local_10 < local_8; local_10 = local_10 + 1) {
      local_14 = 1;
      iVar2 = local_10;
      while (local_1c = iVar2 + 1, local_1c < local_8) {
        local_14 = (uint)*(byte *)((int)param_1 + iVar2 + 0x1d) * local_14;
        iVar2 = local_1c;
      }
      if (local_10 < param_3) {
        fVar1 = *(float *)(param_2 + local_10 * 4);
        local_e4 = 0.0;
        if (0.0 <= fVar1) {
          local_e4 = fVar1;
        }
        if (1.0 <= local_e4) {
          local_e4 = 1.0;
        }
      }
      else {
        local_e4 = 0.0;
      }
      local_18 = local_e4;
      piVar3 = FUN_00415230(this,local_24,local_10,local_14,local_e4,
                            (float *)((int)this + local_10 * 4 + 0x48));
      iVar2 = piVar3[1];
      *(int *)((int)this + local_10 * 8 + 8) = *piVar3;
      *(int *)((int)this + local_10 * 8 + 0xc) = iVar2;
    }
    FUN_00415310(this,0,0,param_4,param_5);
  }
  return;
}
#undef local_e4
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00415230 @ 0x00415230 (SporeApp(V2).c:14861)
int * FUN_00415230(void *this, int *param_1, int param_2, int param_3, double param_4_, float *param_5)
{
  float param_4 = (float)param_4_;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(byte *)(*(int *)this + 0x1c + param_2) - 1;
  if (iVar1 < 1) {
    *param_1 = 0;
    param_1[1] = 0;
  }
  else {
    iVar2 = (int)((float)iVar1 * param_4);
    *param_5 = (float)iVar1 * param_4 - (float)iVar2;
    iVar3 = iVar2 * param_3;
    if ((*param_5 <= 0.0) || (iVar1 <= iVar2)) {
      *param_1 = iVar3;
      param_1[1] = iVar3;
    }
    else {
      *param_1 = iVar3;
      param_1[1] = iVar3 + param_3;
    }
  }
  return param_1;
}

// FUN_00415310 @ 0x00415310 (SporeApp(V2).c:14892) [ci_lift, frame]
void FUN_00415310_ghidra(void *this, uint param_1, int param_2, float *param_3, float *param_4)
{
  GHIDRA_FRAME(0x38);
  float *pfVar1;
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  if (param_1 < *(uint *)((int)this + 0x68)) {
    if (param_2 < *(int *)((int)this + 4)) {
      FUN_00415310(this,param_1 + *(int *)((int)this + param_2 * 8 + 8),param_2 + 1,param_3,param_4)
      ;
      if (*(int *)((int)this + param_2 * 8 + 8) != *(int *)((int)this + param_2 * 8 + 0xc)) {
        FUN_00415310(this,param_1 + *(int *)((int)this + param_2 * 8 + 0xc),param_2 + 1,local_1c,
                     local_10);
        pfVar1 = FUN_00413cc0(local_28,param_3,local_1c);
        *param_3 = *pfVar1;
        param_3[1] = pfVar1[1];
        param_3[2] = pfVar1[2];
        pfVar1 = FUN_00413cc0(local_34,param_4,local_10);
        *param_4 = *pfVar1;
        param_4[1] = pfVar1[1];
        param_4[2] = pfVar1[2];
      }
    }
    else {
      FUN_004154b0(this,param_1,param_3,param_4);
    }
  }
  else {
    *param_3 = -0.1;
    param_3[1] = -0.1;
    param_3[2] = -0.1;
    *param_4 = 0.1;
    param_4[1] = 0.1;
    param_4[2] = 0.1;
  }
  return;
}
#undef local_34
#undef local_28
#undef local_1c
#undef local_10

// FUN_004154b0 @ 0x004154b0 (SporeApp(V2).c:14935)
void FUN_004154b0(void *this, int param_1, float *param_2, float *param_3)
{
  byte *pbVar1;
  
  pbVar1 = (byte *)(*(int *)this + 0x24 + param_1 * 3);
  *param_2 = **(float **)this - (float)((int)(uint)*pbVar1 >> 4) * *(float *)(*(int *)this + 0x18);
  param_2[1] = *(float *)(*(int *)this + 4) -
               (float)((int)(uint)pbVar1[1] >> 4) * *(float *)(*(int *)this + 0x18);
  param_2[2] = *(float *)(*(int *)this + 8) -
               (float)((int)(uint)pbVar1[2] >> 4) * *(float *)(*(int *)this + 0x18);
  *param_3 = (float)(*pbVar1 & 0xf) * *(float *)(*(int *)this + 0x18) +
             *(float *)(*(int *)this + 0xc);
  param_3[1] = (float)(pbVar1[1] & 0xf) * *(float *)(*(int *)this + 0x18) +
               *(float *)(*(int *)this + 0x10);
  param_3[2] = (float)(pbVar1[2] & 0xf) * *(float *)(*(int *)this + 0x18) +
               *(float *)(*(int *)this + 0x14);
  return;
}

// FUN_00415660 @ 0x00415660 (SporeApp(V2).c:14957) [frame, vcall_this]
int FUN_00415660(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  longlong lVar4;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  lVar4 = __allshl(0x20,0);
  local_8 = (undefined4)((ulonglong)lVar4 >> 0x20);
  local_c = param_1 | (uint)lVar4;
  piVar2 = (int *)FUN_0041cd60((void *)((int)this + 0x10),&local_c);
  if (*piVar2 == 0) {
    piVar3 = (int *)PropertyManager();
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,param_2,piVar2);
  }
  return *piVar2;
}
#undef local_c
#undef local_8

// FUN_00415730 @ 0x00415730 (SporeApp(V2).c:14985) [frame, vcall_this]
uint FUN_00415730(void *this, undefined4 param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  puVar5 = &local_10;
  uVar4 = 0xf9efbb;
  piVar1 = (int *)(**(code **)(*(int *)this + 0x58))((void *)(this));
  uVar2 = FUN_006a1250(piVar1,param_1,param_2,uVar4,puVar5);
  if ((uVar2 & 0xff) != 0) {
    SetKeyKind((int)&local_10,0x61,0);
    piVar1 = (int *)FUN_0067dcd0();
    iVar3 = (**(code **)(*piVar1 + 0x58))((void *)(piVar1), &local_10);
    uVar2 = 0;
    if (iVar3 != 0) {
      *param_3 = local_10;
      param_3[1] = local_c;
      param_3[2] = local_8;
      return CONCAT31((int3)((uint)local_c >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_004157d0 @ 0x004157d0 (SporeApp(V2).c:15023) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined1 FUN_004157d0(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x150);
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  int *piVar6;
#define local_150 GHIDRA_FVAR(undefined4 *, 0x150)
#define local_148 GHIDRA_FVAR(undefined4 *, 0x148)
#define local_13c GHIDRA_FVAR(undefined4 *, 0x13c)
#define local_138 GHIDRA_FVAR(char, 0x138)
#define local_134 GHIDRA_FVAR(char, 0x134)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_14 = param_1[2] & 0xffff00ffU | 0x7100;
  local_1c = param_1[2] & 0xffff00ffU | 0x6200;
  local_10 = 0;
  if (((uint)param_1[2] >> 0x10 & 0xff) == 0x62) {
    local_10 = param_1[2] & 0xe0ff00ffU | 0x1006200;
  }
  local_c = FUN_0067dcd0();
  local_5 = '\x01';
  if (((*(ushort *)(param_2 + 1) & 0x20) == 0) &&
     (bVar4 = FUN_006a25a0(DAT_015fd918,0x26cd3a5), bVar4)) {
    local_134 = '\x01';
  }
  else {
    local_134 = '\0';
  }
  local_15 = local_134;
  if (local_134 != '\0') {
    cVar5 = (**(code **)(*(int *)this + 0x1c))((void *)(this), param_1,0);
    if ((cVar5 == '\0') &&
       (cVar5 = (**(code **)(*(int *)this + 0x38))((void *)(this), param_1,*param_2), cVar5 == '\0')) {
      local_138 = '\x01';
    }
    else {
      local_138 = '\0';
    }
    local_5 = local_138;
  }
  if (local_5 == '\0') {
    local_150 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
    if (local_150 == (undefined4 *)0x0) {
      local_150 = (undefined4 *)0x0;
    }
    else {
      local_150[0xc] = 0x695e243;
      FUN_0040fd50(local_150);
      *local_150 = &PTR_FUN_013eb90c;
      *local_150 = &PTR_FUN_013eb844;
      local_150[0xe] = 0;
    }
    local_150[2] = *param_1;
    local_150[4] = param_1[2];
    local_150[6] = param_1[1];
    local_150[8] = *param_2;
    local_150[10] = 0;
    piVar6 = (int *)SP_MessageServer();
    (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x695e243,local_150,0,0);
  }
  else {
    local_54 = (int *)0x0;
    local_50 = (int *)0x0;
    local_58 = (int *)0x0;
    local_60 = (int *)0x0;
    piVar6 = FUN_0041d870((int *)&local_54);
    cVar5 = FUN_004bafc0(param_1,piVar6);
    if (cVar5 == '\0') {
      local_13c = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
      if (local_13c == (undefined4 *)0x0) {
        local_13c = (undefined4 *)0x0;
      }
      else {
        FUN_00423110(local_13c,0x695e243);
        *local_13c = &PTR_FUN_013eb844;
        local_13c[0xe] = 0;
      }
      local_13c[2] = *param_1;
      local_13c[4] = param_1[2];
      local_13c[6] = param_1[1];
      local_13c[8] = *param_2;
      local_13c[10] = 1;
      piVar6 = (int *)SP_MessageServer();
      (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x695e243,local_13c,0,0);
      if (local_60 != (int *)0x0) {
        (**(code **)(*local_60 + 4))((void *)(local_60));
      }
      if (local_58 != (int *)0x0) {
        (**(code **)(*local_58 + 4))((void *)(local_58));
      }
      if (local_50 != (int *)0x0) {
        (**(code **)(*local_50 + 4))((void *)(local_50));
      }
      if (local_54 == (int *)0x0) {
        return 0;
      }
      (**(code **)(*local_54 + 4))((void *)(local_54));
      return 0;
    }
    piVar6 = FUN_0041d870((int *)&local_50);
    FUN_00469920(*param_1,local_14,piVar6);
    piVar6 = FUN_0041d870((int *)&local_58);
    cVar5 = FUN_00469920(*param_1,local_1c,piVar6);
    if (cVar5 != '\0') {
      FUN_00471830((int)local_54,local_58);
    }
    if (local_10 != 0) {
      piVar6 = FUN_0041d870((int *)&local_60);
      cVar5 = FUN_00469920(*param_1,local_10,piVar6);
      if (cVar5 != '\0') {
        (**(code **)(*local_60 + 0x2c))((void *)(local_60), local_58);
      }
    }
    local_5c = 0;
    piVar6 = FUN_004186c0(local_54,param_2,&local_5c);
    if (piVar6 == (int *)0x0) {
      local_148 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
      if (local_148 == (undefined4 *)0x0) {
        local_148 = (undefined4 *)0x0;
      }
      else {
        FUN_00423110(local_148,0x695e243);
        *local_148 = &PTR_FUN_013eb844;
        local_148[0xe] = 0;
      }
      local_148[2] = *param_1;
      local_148[4] = param_1[2];
      local_148[6] = param_1[1];
      local_148[8] = *param_2;
      local_148[10] = 1;
      piVar6 = (int *)SP_MessageServer();
      (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x695e243,local_148,0,0);
      if (local_5c != 0) {
        FUN_00690120(local_5c);
      }
      if (local_60 != (int *)0x0) {
        (**(code **)(*local_60 + 4))((void *)(local_60));
      }
      if (local_58 != (int *)0x0) {
        (**(code **)(*local_58 + 4))((void *)(local_58));
      }
      if (local_50 != (int *)0x0) {
        (**(code **)(*local_50 + 4))((void *)(local_50));
      }
      if (local_54 != (int *)0x0) {
        (**(code **)(*local_54 + 4))((void *)(local_54));
      }
      return 0;
    }
    FUN_004036e0(&local_4c);
    iVar2 = local_30;
    iVar1 = local_5c;
    if (local_5c != local_30) {
      if (local_5c != 0) {
        FUN_0068f950(local_5c);
      }
      local_30 = iVar1;
      if (iVar2 != 0) {
        FUN_00690120(iVar2);
      }
    }
    piVar3 = local_28;
    piVar6 = local_50;
    local_40 = *param_2;
    local_3c = param_2[1];
    local_4c = *param_1;
    local_48 = param_1[1];
    local_44 = param_1[2];
    if (local_50 != local_28) {
      if (local_50 != (int *)0x0) {
        (**(code **)*local_50)((void *)(local_50));
      }
      local_28 = piVar6;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar3 = local_24;
    piVar6 = local_58;
    if (local_58 != local_24) {
      if (local_58 != (int *)0x0) {
        (**(code **)*local_58)((void *)(local_58));
      }
      local_24 = piVar6;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar3 = local_20;
    piVar6 = local_60;
    if (local_60 != local_20) {
      if (local_60 != (int *)0x0) {
        (**(code **)*local_60)((void *)(local_60));
      }
      local_20 = piVar6;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    if ((*(ushort *)(param_2 + 1) & 1) == 0) {
      FUN_004204d0((void *)((int)this + 200),&local_4c,(uint)*(ushort *)((int)param_2 + 6));
    }
    else {
      FUN_004204f0((void *)((int)this + 200),&local_4c,(uint)*(ushort *)((int)param_2 + 6));
    }
    FUN_00401f20((int)&local_4c);
    if (local_5c != 0) {
      FUN_00690120(local_5c);
    }
    if (local_60 != (int *)0x0) {
      (**(code **)(*local_60 + 4))((void *)(local_60));
    }
    if (local_58 != (int *)0x0) {
      (**(code **)(*local_58 + 4))((void *)(local_58));
    }
    if (local_50 != (int *)0x0) {
      (**(code **)(*local_50 + 4))((void *)(local_50));
    }
    if (local_54 != (int *)0x0) {
      (**(code **)(*local_54 + 4))((void *)(local_54));
    }
  }
  return 1;
}
#undef local_150
#undef local_148
#undef local_13c
#undef local_138
#undef local_134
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
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_15
#undef local_14
#undef local_10
#undef local_c
#undef local_5
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00416180 @ 0x00416180 (SporeApp(V2).c:15272) [frame]
undefined4 FUN_00416180(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x48);
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
#define local_48 GHIDRA_FVAR(uint *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FARR(int, [5], 0x28)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  if ((local_8 >> 0x10 & 0xff) == 0x62) {
    SP_SetKeyVariant((int)&local_10,0);
  }
  if ((*(char *)((int)this + 0x259) != '\0') || (*(char *)((int)this + 0x2c4) != '\0')) {
    if ((*(int *)((int)this + 0x228) == local_10) &&
       ((*(int *)((int)this + 0x22c) == local_c && (*(uint *)((int)this + 0x230) == local_8)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) && (*(int *)((int)this + 0x234) == param_2)) {
      return 1;
    }
  }
  FUN_00420200((void *)((int)this + 200),(uint *)&local_2c);
  puVar2 = FUN_00420350((void *)((int)this + 200),&local_48);
  while( true ) {
    if ((local_2c == local_48) &&
       ((puVar2 = local_2c, local_2c == local_14 ||
        (puVar2 = (uint *)(uint)(local_28[0] == local_44), puVar2 != (uint *)0x0)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    piVar3 = (int *)FUN_005658b0(local_28);
    if (((*piVar3 == local_10) && (piVar3[1] == local_c)) && (piVar3[2] == local_8)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) && (iVar4 = FUN_005658b0(local_28), *(int *)(iVar4 + 0xc) == param_2)) {
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
    puVar2 = FUN_00421f00((uint *)&local_2c);
  }
  return (uint)puVar2 & 0xffffff00;
}
#undef local_48
#undef local_44
#undef local_2c
#undef local_28
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00416320 @ 0x00416320 (SporeApp(V2).c:15335) [frame]
undefined4 FUN_00416320(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  bool bVar1;
  void *pvVar2;
  undefined3 uVar5;
  uint *puVar3;
  int iVar4;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_1c GHIDRA_FARR(int, [5], 0x1c)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  pvVar2 = this;
  if (((*(char *)((int)this + 0x259) == '\0') &&
      (pvVar2 = (void *)(uint)*(byte *)((int)this + 0x2c4), pvVar2 == (void *)0x0)) ||
     (*(int *)((int)this + 0x234) != param_1)) {
    FUN_00420200((void *)((int)this + 200),(uint *)&local_20);
    puVar3 = FUN_00420350((void *)((int)this + 200),&local_3c);
    while( true ) {
      if ((local_20 == local_3c) &&
         ((puVar3 = local_20, local_20 == local_8 ||
          (puVar3 = (uint *)(uint)(local_1c[0] == local_38), puVar3 != (uint *)0x0)))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        return (uint)puVar3 & 0xffffff00;
      }
      iVar4 = FUN_005658b0(local_1c);
      if (*(int *)(iVar4 + 0xc) == param_1) break;
      puVar3 = FUN_00421f00((uint *)&local_20);
    }
    uVar5 = (undefined3)((uint)iVar4 >> 8);
  }
  else {
    uVar5 = (undefined3)((uint)pvVar2 >> 8);
  }
  return CONCAT31(uVar5,1);
}
#undef local_3c
#undef local_38
#undef local_20
#undef local_1c
#undef local_8

// FUN_004163f0 @ 0x004163f0 (SporeApp(V2).c:15381) [frame]
undefined4 FUN_004163f0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x48);
  bool bVar1;
  int *piVar2;
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FARR(int, [5], 0x28)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = (int *)param_1[2];
  if (((local_c == 0x2b978c46) || (local_c == 0x438f6347)) || (local_c == 0x3d97a8e4)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    local_8 = (int *)((uint)local_8 & 0xe0ffffff);
  }
  if ((*(char *)((int)this + 0x259) != '\0') || (*(char *)((int)this + 0x2c4) != '\0')) {
    if ((*(int *)((int)this + 0x228) == local_10) &&
       ((*(int *)((int)this + 0x22c) == local_c && (*(int **)((int)this + 0x230) == local_8)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      return 1;
    }
  }
  FUN_00420200((void *)((int)this + 200),&local_2c);
  FUN_00420350((void *)((int)this + 200),&local_48);
  while( true ) {
    if ((local_2c == local_48) && ((local_2c == local_14 || (local_28[0] == local_44)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    piVar2 = (int *)FUN_005658b0(local_28);
    if (((*piVar2 == local_10) && (piVar2[1] == local_c)) &&
       (piVar2 = (int *)piVar2[2], piVar2 == local_8)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      return CONCAT31((int3)((uint)piVar2 >> 8),1);
    }
    FUN_00421f00(&local_2c);
  }
  return 0;
}
#undef local_48
#undef local_44
#undef local_2c
#undef local_28
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004165a0 @ 0x004165a0 (SporeApp(V2).c:15447) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_004165a0_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0xb0);
  undefined4 stack0xffffff18;
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  void **ppvVar9;
  undefined4 in_stack_ffffff18;
  undefined4 in_stack_ffffff1c;
  undefined4 in_stack_ffffff20;
#define local_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define local_64 GHIDRA_FARR(int, [8], 0x64)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FARR(int, [4], 0x1c)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  if ((*(char *)((int)this + 0x2c4) != '\0') || (*(char *)((int)this + 0x259) != '\0')) {
    if ((*(int *)((int)this + 0x228) == *param_1) &&
       ((*(int *)((int)this + 0x22c) == param_1[1] && (*(int *)((int)this + 0x230) == param_1[2]))))
    {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) && (*(int *)((int)this + 0x234) == param_2)) {
      if (*(char *)((int)this + 0x2c4) == '\0') {
        pvVar4 = (void *)0x0;
        if ((*(char *)((int)this + 0x259) != '\0') &&
           (pvVar4 = this, *(int *)((int)this + 0x240) != 0)) {
          iVar6 = *(int *)((int)this + 0x240);
          pvVar4 = (void *)FUN_00401080();
          nSPSkinner_cPaintSystem_CancelPaintRequest(pvVar4,iVar6);
          uVar2 = FUN_00411890(this,'\x01');
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        uVar3 = (uint)pvVar4 & 0xffffff00;
      }
      else {
        uVar2 = FUN_00411890(this,'\x01');
        uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      return uVar3;
    }
  }
  FUN_00420200((void *)((int)this + 200),(uint *)&local_20);
  FUN_00420350((void *)((int)this + 200),&local_3c);
  while( true ) {
    if ((local_20 == local_3c) && ((local_20 == local_8 || (local_1c[0] == local_38)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    piVar5 = (int *)FUN_005658b0(local_1c);
    if (((*piVar5 == *param_1) && (piVar5[1] == param_1[1])) && (piVar5[2] == param_1[2])) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if ((bVar1) && (iVar6 = FUN_005658b0(local_1c), *(int *)(iVar6 + 0xc) == param_2)) {
      uVar2 = 0x4167ce;
      local_44 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
      if (local_44 == (undefined4 *)0x0) {
        local_b0 = (undefined4 *)0x0;
      }
      else {
        FUN_00423110(local_44,0x695e243);
        *local_44 = &PTR_FUN_013eb844;
        local_44[0xe] = 0;
        local_b0 = local_44;
      }
      local_40 = local_b0;
      puVar7 = (undefined4 *)FUN_005658b0(local_1c);
      local_40[2] = *puVar7;
      iVar6 = FUN_005658b0(local_1c);
      local_40[4] = *(undefined4 *)(iVar6 + 8);
      iVar6 = FUN_005658b0(local_1c);
      local_40[6] = *(undefined4 *)(iVar6 + 4);
      iVar6 = FUN_005658b0(local_1c);
      local_40[8] = *(undefined4 *)(iVar6 + 0xc);
      local_40[10] = 2;
      piVar5 = (int *)SP_MessageServer();
      (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_00420050(&stack0xffffff18,local_1c);
      piVar8 = FUN_00420390(local_64,local_20,in_stack_ffffff18,in_stack_ffffff1c,in_stack_ffffff20,
                            uVar2,local_c,local_8);
      piVar5 = piVar8;
      ppvVar9 = &local_20;
      for (iVar6 = 7; iVar6 != 0; iVar6 = iVar6 + -1) {
        *ppvVar9 = (void *)*piVar5;
        piVar5 = piVar5 + 1;
        ppvVar9 = ppvVar9 + 1;
      }
      return CONCAT31((int3)((uint)piVar8 >> 8),1);
    }
    FUN_00421f00((uint *)&local_20);
  }
  return 0;
}
#undef local_b0
#undef local_64
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_20
#undef local_1c
#undef local_c
#undef local_8

// FUN_00416990 @ 0x00416990 (SporeApp(V2).c:15562) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_00416990_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0xa0);
  undefined4 stack0xffffff3c;
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  void **ppvVar5;
  void *pvVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
#define local_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define local_68 GHIDRA_FARR(int, [8], 0x68)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_20 GHIDRA_FARR(int, [4], 0x20)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if (((*(char *)((int)this + 0x2c4) != '\0') || (*(char *)((int)this + 0x259) != '\0')) &&
     (*(int *)((int)this + 0x234) == param_1)) {
    local_5 = (**(code **)(*(int *)this + 0x44))((void *)(this));
  }
  FUN_00420200((void *)((int)this + 200),(uint *)&local_24);
  FUN_00420350((void *)((int)this + 200),&local_40);
  while( true ) {
    if ((local_24 == local_40) && ((local_24 == local_c || (local_20[0] == local_3c)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    iVar2 = FUN_005658b0(local_20);
    if (*(int *)(iVar2 + 0xc) == param_1) {
      uVar7 = 0x40;
      local_48 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
      if (local_48 == (undefined4 *)0x0) {
        local_9c = (undefined4 *)0x0;
      }
      else {
        FUN_00423110(local_48,0x695e243);
        *local_48 = &PTR_FUN_013eb844;
        local_48[0xe] = 0;
        local_9c = local_48;
      }
      local_44 = local_9c;
      puVar3 = (undefined4 *)FUN_005658b0(local_20);
      local_44[2] = *puVar3;
      iVar2 = FUN_005658b0(local_20);
      local_44[4] = *(undefined4 *)(iVar2 + 8);
      iVar2 = FUN_005658b0(local_20);
      local_44[6] = *(undefined4 *)(iVar2 + 4);
      iVar2 = FUN_005658b0(local_20);
      local_44[8] = *(undefined4 *)(iVar2 + 0xc);
      local_44[10] = 2;
      piVar4 = (int *)SP_MessageServer();
      uVar9 = 0x695e243;
      uVar8 = 0x416bd9;
      puVar3 = local_44;
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
      pvVar6 = local_24;
      FUN_00420050(&stack0xffffff3c,local_20);
      piVar4 = FUN_00420390(local_68,pvVar6,uVar7,uVar8,uVar9,puVar3,local_10,local_c);
      ppvVar5 = &local_24;
      for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
        *ppvVar5 = (void *)*piVar4;
        piVar4 = piVar4 + 1;
        ppvVar5 = ppvVar5 + 1;
      }
      local_5 = 1;
    }
    else {
      FUN_00421f00((uint *)&local_24);
    }
  }
  return local_5;
}
#undef local_9c
#undef local_68
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_24
#undef local_20
#undef local_10
#undef local_c
#undef local_5

// FUN_00416c60 @ 0x00416c60 (SporeApp(V2).c:15649) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_00416c60_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffff60;
  bool bVar1;
  int *piVar2;
  int iVar3;
  void **ppvVar4;
  void *pvVar5;
  undefined4 in_stack_ffffff60;
  undefined4 in_stack_ffffff64;
  undefined4 in_stack_ffffff68;
  undefined4 in_stack_ffffff6c;
#define local_60 GHIDRA_FARR(int, [8], 0x60)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_20 GHIDRA_FARR(int, [4], 0x20)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if ((*(char *)((int)this + 0x259) != '\0') || (*(char *)((int)this + 0x2c4) != '\0')) {
    if ((*(int *)((int)this + 0x228) == *param_1) &&
       ((*(int *)((int)this + 0x22c) == param_1[1] && (*(int *)((int)this + 0x230) == param_1[2]))))
    {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      in_stack_ffffff6c = 0x416cf8;
      local_5 = (**(code **)(*(int *)this + 0x44))((void *)(this));
    }
  }
  FUN_00420200((void *)((int)this + 200),(uint *)&local_24);
  FUN_00420350((void *)((int)this + 200),&local_40);
  while( true ) {
    if ((local_24 == local_40) && ((local_24 == local_c || (local_20[0] == local_3c)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    piVar2 = (int *)FUN_005658b0(local_20);
    if (((*piVar2 == *param_1) && (piVar2[1] == param_1[1])) && (piVar2[2] == param_1[2])) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      pvVar5 = local_24;
      FUN_00420050(&stack0xffffff60,local_20);
      piVar2 = FUN_00420390(local_60,pvVar5,in_stack_ffffff60,in_stack_ffffff64,in_stack_ffffff68,
                            in_stack_ffffff6c,local_10,local_c);
      ppvVar4 = &local_24;
      for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
        *ppvVar4 = (void *)*piVar2;
        piVar2 = piVar2 + 1;
        ppvVar4 = ppvVar4 + 1;
      }
      local_5 = 1;
    }
    else {
      FUN_00421f00((uint *)&local_24);
    }
  }
  return local_5;
}
#undef local_60
#undef local_40
#undef local_3c
#undef local_24
#undef local_20
#undef local_10
#undef local_c
#undef local_5

// FUN_00416e30 @ 0x00416e30 (SporeApp(V2).c:15724)
void FUN_00416e30(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 == '\0') {
    *(int *)((int)this + 0xc4) = *(int *)((int)this + 0xc4) + 1;
  }
  else {
    *(int *)((int)this + 0xc4) = *(int *)((int)this + 0xc4) + -1;
    if (*(int *)((int)this + 0xc4) < 0) {
      *(undefined4 *)((int)this + 0xc4) = 0;
    }
  }
  *(bool *)((int)this + 0xc0) = *(int *)((int)this + 0xc4) == 0;
  return;
}

// FUN_00416eb0 @ 0x00416eb0 (SporeApp(V2).c:15742)
int FUN_00416eb0(int param_1)
{
  int iVar1;
  undefined4 local_c;
  
  if ((*(char *)(param_1 + 0x259) == '\0') && (*(char *)(param_1 + 0x2c4) == '\0')) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  iVar1 = FUN_00420480(param_1 + 200);
  return iVar1 + local_c;
}

// FUN_00416f00 @ 0x00416f00 (SporeApp(V2).c:15760) [frame]
int FUN_00416f00(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  bool bVar1;
  int iVar2;
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = 0;
  FUN_00420200((void *)((int)this + 200),&local_24);
  FUN_00420350((void *)((int)this + 200),&local_40);
  while( true ) {
    if ((local_24 == local_40) && ((local_24 == local_c || (local_20[0] == local_3c)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    iVar2 = FUN_005658b0(local_20);
    if (*(int *)(iVar2 + 0xc) == param_1) {
      local_8 = local_8 + 1;
    }
    FUN_00421f00(&local_24);
  }
  return local_8;
}
#undef local_40
#undef local_3c
#undef local_24
#undef local_20
#undef local_c
#undef local_8

// FUN_00416fb0 @ 0x00416fb0 (SporeApp(V2).c:15794)
undefined4 FUN_00416fb0(void *this, undefined4 *param_1)
{
  void *pvVar1;
  undefined4 uVar2;
  
  pvVar1 = this;
  if ((*(char *)((int)this + 0x259) == '\0') &&
     (pvVar1 = (void *)(uint)*(byte *)((int)this + 0x2c4), pvVar1 == (void *)0x0)) {
    uVar2 = 0;
  }
  else {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *(undefined4 *)((int)this + 0x228);
      pvVar1 = *(void **)((int)this + 0x22c);
      param_1[1] = pvVar1;
      param_1[2] = *(undefined4 *)((int)this + 0x230);
    }
    uVar2 = CONCAT31((int3)((uint)pvVar1 >> 8),1);
  }
  return uVar2;
}

// FUN_00417010 @ 0x00417010 (SporeApp(V2).c:15819) [frame]
void FUN_00417010(void *this, void *param_1)
{
  GHIDRA_FRAME(0x68);
  bool bVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FARR(undefined4, [7], 0x50)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FARR(uint, [5], 0x1c)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if ((*(char *)((int)this + 0x259) != '\0') || (*(char *)((int)this + 0x2c4) != '\0')) {
    local_34 = *(undefined4 *)((int)this + 0x228);
    local_30 = *(undefined4 *)((int)this + 0x22c);
    local_2c = *(undefined4 *)((int)this + 0x230);
    local_28 = *(undefined4 *)((int)this + 0x234);
    local_24 = *(undefined4 *)((int)this + 0x238);
    FUN_004227f0(param_1,&local_34);
  }
  FUN_004201a0((void *)((int)this + 200),&local_20);
  while( true ) {
    puVar2 = FUN_004202f0((void *)((int)this + 200),local_50);
    if ((local_20 == *puVar2) && ((local_20 == local_8 || (local_1c[0] == puVar2[1])))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    iVar3 = FUN_005658b0(local_1c);
    puVar4 = (undefined4 *)FUN_005658b0(local_1c);
    local_64 = *puVar4;
    local_60 = puVar4[1];
    local_5c = puVar4[2];
    local_58 = *(undefined4 *)(iVar3 + 0xc);
    local_54 = *(undefined4 *)(iVar3 + 0x10);
    FUN_004227f0(param_1,&local_64);
    FUN_00421f00(&local_20);
  }
  return;
}
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_8

// FUN_00417150 @ 0x00417150 (SporeApp(V2).c:15874) [frame]
float10 FUN_00417150(int param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_c = (uint *)(param_2 + 8);
  local_8 = *(uint *)(param_2 + 0x10) >> 0x10 & 0xff;
  if (((0x60 < local_8) && (local_8 < 0x67)) &&
     (FUN_00421950((void *)(param_1 + 0x1184 + (local_8 - 0x61) * 0x20),local_14,local_c),
     iVar1 = param_1 + 0x1184 + (local_8 - 0x61) * 0x20,
     local_14[0] != *(int *)(*(int *)(iVar1 + 4) + *(int *)(iVar1 + 8) * 4))) {
    return (float10)*(float *)(local_14[0] + 4);
  }
  return (float10)0;
}
#undef local_14
#undef local_c
#undef local_8

// FUN_00417600 @ 0x00417600 (SporeApp(V2).c:15985) [ci_lift, frame, reloc_const_scaled, vcall_this]
void FUN_00417600_ghidra(undefined4 *param_1, int param_2_, undefined4 param_3)
{
  GHIDRA_FRAME(0x100);
  char param_2 = (char)param_2_;
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined *puVar4;
  void *this;
  void *this_00;
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_d8 GHIDRA_FVAR(short *, 0xd8)
#define local_d4 GHIDRA_FVAR(short *, 0xd4)
#define local_ad GHIDRA_FVAR(undefined1, 0xad)
#define local_ac GHIDRA_FARR(undefined1, [16], 0xac)
#define local_9c GHIDRA_FVAR(ushort, 0x9c)
#define local_9a GHIDRA_FVAR(undefined2, 0x9a)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_8d GHIDRA_FVAR(undefined1, 0x8d)
#define local_8c GHIDRA_FARR(undefined1, [16], 0x8c)
#define local_7c GHIDRA_FVAR(ushort, 0x7c)
#define local_7a GHIDRA_FVAR(undefined2, 0x7a)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(undefined **, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_4c GHIDRA_FVAR(undefined *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_44 GHIDRA_FVAR(undefined2 *, 0x44)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(short *, 0x38)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(wchar_t *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_24 = (wchar_t *)0x0;
  local_78 = param_1[2];
  switch(local_78 >> 0x10 & 0xff) {
  case 0x61: ;
    local_24 = L"Cell";
    break;
  case 0x62: ;
    local_24 = L"Creature";
    break;
  case 99: ;
    local_24 = L"Building";
    break;
  case 100: ;
    local_24 = L"Vehicle";
    break;
  case 0x65: ;
    local_24 = L"UFO";
    break;
  case 0x66: ;
    local_24 = L"Flora";
    break;
  case 0x6b: ;
    local_24 = L"Palette";
  }
  if (local_24 != (wchar_t *)0x0) {
    local_28 = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar3 = FUN_0041d870((int *)&local_28);
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), *param_1,param_1[2],piVar3);
    piVar2 = local_28;
    if (cVar1 != '\0') {
      local_8d = 1;
      local_7a = 1;
      local_7c = 2;
      FUN_00422e20(local_8c,&local_8d);
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x66fadbd,local_8c);
      if ((local_7c & 4) != 0) {
        FUN_0093db80(local_8c,'\0');
      }
      FUN_006b2090(local_28,'\x01');
      local_94 = param_1[2];
      if (((local_94 >> 0x10 & 0xff) == 0x62) &&
         (local_98 = param_1[2], (local_98 >> 0x18 & 0x1f) == 0)) {
        piVar3 = (int *)PropertyManager();
        piVar2 = local_28;
        if (local_28 != (int *)0x0) {
          local_28 = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        cVar1 = (**(code **)(*piVar3 + 0x2c))
                          ((void *)(piVar3), *param_1,param_1[2] & 0xe0ffffff | 0x1000000,&local_28);
        piVar2 = local_28;
        if (cVar1 != '\0') {
          local_ad = 1;
          local_9a = 1;
          local_9c = 2;
          FUN_00422e20(local_ac,&local_ad);
          (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x66fadbd,local_ac);
          if ((local_9c & 4) != 0) {
            FUN_0093db80(local_ac,'\0');
          }
          FUN_006b2090(local_28,'\x01');
        }
      }
      piVar2 = local_28;
      if ((local_28 != (int *)0x0) && (local_28 = (int *)0x0, piVar2 != (int *)0x0)) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_006b4840();
    puVar4 = FUN_006b1f90();
    local_10 = (int *)FUN_00422950(this,(int)puVar4);
    puVar4 = FUN_006b1f90();
    local_14 = (int *)FUN_00422950(this_00,(int)puVar4);
    local_20 = *param_1;
    local_18 = param_1[2];
    local_1c = 0x1a99b06b;
    local_c = (int *)FUN_0067dcd0();
    local_8 = (int *)0x0;
    cVar1 = (**(code **)(*local_c + 0xc))((void *)(local_c), param_1,&local_8,0,0,0,0);
    if (cVar1 != '\0') {
      local_38 = (short *)&_Src_01667bac;
      local_34 = &_Src_01667bac;
      local_30 = &DAT_01667bae;
      local_4c = &_Src_01667bac;
      local_48 = &_Src_01667bac;
      local_44 = &DAT_01667bae;
      (**(code **)(*local_c + 0x7c))((void *)(local_c), param_1,&local_38);
      for (local_d4 = &DAT_013eb9fc; *local_d4 != 0; local_d4 = local_d4 + 1) {
      }
      local_3c = FUN_00423700(&local_38,&DAT_013eb9fc,0xffffffff,(int)(local_d4 + -(int)((uint)GIMG(0x13eb9fc) / 2u)) >> 1);
      if (local_3c == 0xffffffff) {
        for (local_d8 = &DAT_013eb9f4; *local_d8 != 0; local_d8 = local_d8 + 1) {
        }
        local_3c = FUN_00423700(&local_38,&DAT_013eb9f4,0xffffffff,(int)(local_d8 + -(int)((uint)GIMG(0x13eb9f4) / 2u)) >> 1)
        ;
      }
      if (local_3c == 0xffffffff) {
        local_3c = FUN_0041dfc0(&local_38,0x2e,0xffffffff);
      }
      WString_Erase(&local_38,local_3c,0xffffffff);
      FUN_0068d0d0((int)&local_20,&local_4c,local_38);
      (**(code **)(*local_c + 0x80))((void *)(local_c), &local_20,local_4c);
      (**(code **)(*local_c + 0x20))((void *)(local_c), local_8,0,local_14,0,&local_20);
      FUN_004237d0((int *)&local_4c);
      FUN_004237d0((int *)&local_38);
    }
    if (((local_10 != (int *)0x0) &&
        (cVar1 = (**(code **)(*local_10 + 0x34))((void *)(local_10), &local_20,0,1,6,1,0), cVar1 != '\0')) ||
       ((local_14 != (int *)0x0 &&
        (cVar1 = (**(code **)(*local_14 + 0x34))((void *)(local_14), &local_20,0,1,6,1,0), cVar1 != '\0')))) {
      local_74 = &PTR_FUN_013eb898;
      local_68 = 0xffffffff;
      local_60 = 0;
      local_5c = 0;
      local_58 = 0;
      local_70 = *param_1;
      local_6c = param_1[2];
      local_64 = 0xc0ff0000;
      (**(code **)(*local_c + 0x38))((void *)(local_c), &local_60,&local_74,0);
      FUN_00417210((int *)&local_60,param_3,local_24,local_10,local_14,param_2);
      for (local_100 = local_60; local_100 < local_5c; local_100 = local_100 + 0xc) {
      }
      FUN_005156b0((int *)&local_60);
      local_74 = &PTR_FUN_013eb394;
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
    if (local_28 != (int *)0x0) {
      (**(code **)(*local_28 + 4))((void *)(local_28));
    }
  }
  return;
}
#undef local_100
#undef local_d8
#undef local_d4
#undef local_ad
#undef local_ac
#undef local_9c
#undef local_9a
#undef local_98
#undef local_94
#undef local_8d
#undef local_8c
#undef local_7c
#undef local_7a
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_4c
#undef local_48
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00417cf0 @ 0x00417cf0 (SporeApp(V2).c:16171)
int FUN_00417cf0(int param_1)
{
  return param_1 + 0x1100;
}

// FUN_00417d10 @ 0x00417d10 (SporeApp(V2).c:16179)
undefined4 * FUN_00417d10(void)
{
  undefined4 *puVar1;
  undefined4 *local_c;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1248,"Editor",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = FUN_00403240(puVar1);
  }
  return local_c;
}

// FUN_00417d60 @ 0x00417d60 (SporeApp(V2).c:16197)
undefined4 * FUN_00417d60(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  FUN_00540470(param_1 + 2);
  FUN_00540470(param_1 + 7);
  FUN_00540470(param_1 + 0xc);
  FUN_00540470(param_1 + 0x11);
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  ByteFixedBuf_Identity(param_1 + 0x19);
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  ByteFixedBuf_Identity(param_1 + 0x1e);
  FUN_00540470(param_1 + 0x20);
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  ByteFixedBuf_Identity(param_1 + 0x29);
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  ByteFixedBuf_Identity(param_1 + 0x2e);
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0x10;
  piVar1 = param_1 + 0x34;
  *piVar1 = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x35] = *piVar1;
  param_1[0x36] = *piVar1 + 2;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x3d) = 0;
  *(undefined1 *)((int)param_1 + 0xf5) = 0;
  param_1[0x3e] = 0;
  FUN_00418120((undefined1 *)(param_1 + 0x3f));
  param_1[0x372] = 0;
  param_1[0x373] = 0;
  return param_1;
}

// FUN_00417fe0 @ 0x00417fe0 (SporeApp(V2).c:16250)
void FUN_00417fe0(int *param_1)
{
  uint local_38;
  
  FUN_00418240((int)(param_1 + 0x3f));
  FUN_004748c0((uint *)(param_1 + 0x38));
  FUN_004237d0(param_1 + 0x34);
  if (param_1[0x31] != 0) {
    FUN_0040f360((undefined4 *)param_1[0x31]);
  }
  if (param_1[0x30] != 0) {
    FUN_0040f360((undefined4 *)param_1[0x30]);
  }
  FUN_0041eb80(param_1 + 0x2b);
  FUN_00421230(param_1 + 0x26);
  for (local_38 = param_1[0x20]; local_38 < (uint)param_1[0x21]; local_38 = local_38 + 8) {
  }
  FUN_00426c70(param_1 + 0x20);
  FUN_0041eb80(param_1 + 0x1b);
  FUN_0041f270((uint *)(param_1 + 0x16));
  FUN_0041e090((uint *)(param_1 + 0x11));
  FUN_0041e5d0((uint *)(param_1 + 0xc));
  FUN_0041eb80(param_1 + 7);
  FUN_0041eb80(param_1 + 2);
  if (param_1[1] != 0) {
    FUN_00453540((undefined4 *)(param_1[1] + 4));
  }
  if (*param_1 != 0) {
    FUN_00690120(*param_1);
  }
  return;
}

// FUN_00418120 @ 0x00418120 (SporeApp(V2).c:16286) [ci_lift]
undefined1 * FUN_00418120_ghidra(undefined1 *param_1)
{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_0041cf00((int *)(param_1 + 0xc));
  FUN_0041cf70((int *)(param_1 + 0xe4));
  FUN_0041cf00((int *)(param_1 + 0x47c));
  FUN_0041cf70((int *)(param_1 + 0x554));
  FUN_0041cfe0((int *)(param_1 + 0x8ec));
  *(undefined4 *)(param_1 + 0x944) = 0;
  *(undefined4 *)(param_1 + 0x948) = 0;
  *(undefined4 *)(param_1 + 0x94c) = 0;
  *(undefined4 *)(param_1 + 0x954) = 0;
  *(undefined4 *)(param_1 + 0x958) = 0;
  *(undefined4 *)(param_1 + 0x95c) = 0;
  FUN_0041d050((int *)(param_1 + 0x960));
  FUN_0041d050((int *)(param_1 + 0xa78));
  FUN_0041d050((int *)(param_1 + 0xb90));
  FUN_0041d1a0(param_1 + 0xca8);
  *(undefined4 *)(param_1 + 0xcc8) = 0xffffffff;
  return param_1;
}

// FUN_00418240 @ 0x00418240 (SporeApp(V2).c:16313) [vcall_this]
void FUN_00418240(int param_1)
{
  undefined4 local_88;
  undefined4 local_74;
  undefined4 local_60;
  undefined4 local_4c;
  undefined4 local_38;
  undefined4 local_24;
  undefined4 local_14;
  
  FUN_00420ab0(param_1 + 0xca8);
  for (local_14 = *(uint *)(param_1 + 0xb90); local_14 < *(uint *)(param_1 + 0xb94);
      local_14 = local_14 + 4) {
  }
  FUN_004c0b80((int *)(param_1 + 0xb90));
  FUN_00420920((int *)(param_1 + 0xa78));
  for (local_24 = *(uint *)(param_1 + 0x960); local_24 < *(uint *)(param_1 + 0x964);
      local_24 = local_24 + 4) {
  }
  FUN_004c0b80((int *)(param_1 + 0x960));
  for (local_38 = *(uint *)(param_1 + 0x8ec); local_38 < *(uint *)(param_1 + 0x8f0);
      local_38 = local_38 + 4) {
  }
  FUN_004c0b80((int *)(param_1 + 0x8ec));
  for (local_4c = *(uint *)(param_1 + 0x554); local_4c < *(uint *)(param_1 + 0x558);
      local_4c = local_4c + 0x38) {
  }
  FUN_00426220((int *)(param_1 + 0x554));
  for (local_60 = *(uint *)(param_1 + 0x47c); local_60 < *(uint *)(param_1 + 0x480);
      local_60 = local_60 + 0xc) {
  }
  FUN_00427f70((int *)(param_1 + 0x47c));
  for (local_74 = *(uint *)(param_1 + 0xe4); local_74 < *(uint *)(param_1 + 0xe8);
      local_74 = local_74 + 0x38) {
  }
  FUN_00426220((int *)(param_1 + 0xe4));
  for (local_88 = *(uint *)(param_1 + 0xc); local_88 < *(uint *)(param_1 + 0x10);
      local_88 = local_88 + 0xc) {
  }
  FUN_00427f70((int *)(param_1 + 0xc));
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))((void *)(*(int *)(param_1 + 8)));
  }
  return;
}

// FUN_00418440 @ 0x00418440 (SporeApp(V2).c:16362)
uint FUN_00418440(int param_1)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint3 uVar4;
  uint uVar5;
  
  piVar1 = (int *)FUN_0071de40(param_1,1,-1,0,0xe);
  uVar2 = FUN_0071ddc0(param_1,9,-1,0,0xe);
  if ((int)uVar2 < 0) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    uVar5 = uVar2 * 0x20 + *(int *)(param_1 + 8);
    if (*piVar1 == *(int *)(uVar5 + 0x10)) {
      iVar3 = FUN_0071ddc0(param_1,10,-1,0,0xe);
      if ((int)uVar2 < 0) {
        uVar2 = CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
      else {
        iVar3 = *(int *)(iVar3 * 0x20 + *(int *)(param_1 + 8) + 0x10);
        uVar4 = (uint3)((uint)iVar3 >> 8);
        if (*piVar1 == iVar3) {
          uVar2 = CONCAT31(uVar4,1);
        }
        else {
          uVar2 = (uint)uVar4 << 8;
        }
      }
    }
    else {
      uVar2 = uVar5 & 0xffffff00;
    }
  }
  return uVar2;
}

// FUN_00418500 @ 0x00418500 (SporeApp(V2).c:16403) [frame, vcall_this]
void FUN_00418500(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,param_2,&local_8);
  if (cVar2 != '\0') {
    local_20 = local_8;
    if (local_8 != (int *)0x0) {
      (**(code **)*local_8)((void *)(local_8));
    }
    FUN_004b54b0((void *)((int)this + 0xc),(int *)&local_20);
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))((void *)(local_20));
    }
    for (local_c = 0; local_c < 4; local_c = local_c + 1) {
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      uVar4 = FUN_006a1250(local_8,local_c + 0xf9efbb,&local_18,param_1,param_2);
      if ((uVar4 & 0xff) != 0) {
        local_1c = (int *)0x0;
        piVar3 = (int *)FUN_0067dcd0();
        piVar1 = local_1c;
        if (local_1c != (int *)0x0) {
          local_1c = (int *)0x0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        cVar2 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3), &local_18,&local_1c);
        if (cVar2 != '\0') {
          local_24 = local_1c;
          if (local_1c != (int *)0x0) {
            (**(code **)*local_1c)((void *)(local_1c));
          }
          FUN_004b54b0((void *)((int)this + 0xc),(int *)&local_24);
          if (local_24 != (int *)0x0) {
            (**(code **)(*local_24 + 4))((void *)(local_24));
          }
        }
        if (local_1c != (int *)0x0) {
          (**(code **)(*local_1c + 4))((void *)(local_1c));
        }
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004186c0 @ 0x004186c0 (SporeApp(V2).c:16474) [frame, vcall_this]
int * FUN_004186c0(undefined4 *param_1, int *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x38);
  void *pvVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  local_8 = (void *)0x0;
  piVar3 = (int *)FUN_0068f4d0();
  piVar4 = FUN_0041d940((int *)&local_8);
  cVar2 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3), piVar4);
  if (cVar2 == '\0') {
    local_10 = (int *)0x0;
    local_38 = local_10;
    if (local_8 != (void *)0x0) {
      FUN_00690120((int)local_8);
    }
  }
  else {
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x2d4,"Editor",0);
    if (puVar5 == (undefined4 *)0x0) {
      local_38 = (int *)0x0;
    }
    else {
      local_38 = FUN_00418870(puVar5);
    }
    if (local_38 != (int *)0x0) {
      (**(code **)*local_38)((void *)(local_38));
    }
    piVar3 = local_38 + 3;
    if (param_1 != (undefined4 *)*piVar3) {
      piVar4 = (int *)*piVar3;
      if (param_1 != (undefined4 *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *piVar3 = (int)param_1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    local_38[4] = param_1[2];
    local_38[5] = param_1[3];
    local_38[6] = param_1[4];
    iVar6 = FUN_004bb860(param_1[6]);
    local_38[5] = iVar6;
    iVar6 = param_2[1];
    local_38[7] = *param_2;
    local_38[8] = iVar6;
    *(undefined4 *)((int)local_8 + 0x18) = 1;
    FUN_00422990(local_8,local_38);
    FUN_0068f9b0(local_8,local_38);
    pvVar1 = local_8;
    local_8 = (void *)0x0;
    *param_3 = pvVar1;
    if (local_38 != (int *)0x0) {
      (**(code **)(*local_38 + 4))((void *)(local_38));
    }
    if (local_8 != (void *)0x0) {
      FUN_00690120((int)local_8);
    }
  }
  return local_38;
}
#undef local_38
#undef local_10
#undef local_8

// FUN_00418870 @ 0x00418870 (SporeApp(V2).c:16546)
undefined4 * FUN_00418870(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_013eba70;
  param_1[1] = &PTR_LAB_013eba6c;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0x2ea8fb98;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 4;
  param_1[9] = 0;
  FUN_00460f80(param_1 + 0xc);
  FUN_0041d360(param_1 + 0x2f);
  return param_1;
}

// FUN_00418960 @ 0x00418960 (SporeApp(V2).c:16572)
undefined4 * FUN_00418960(void *this, uint param_1)
{
  FUN_00418990(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00418990 @ 0x00418990 (SporeApp(V2).c:16584) [ci_lift, vcall_unknown_this]
void FUN_00418990_ghidra(undefined4 *param_1)
{
  FUN_0041e640(param_1 + 0x2f);
  FUN_00418a10(param_1 + 0xc);
  if (param_1[9] != 0) {
    FUN_00404f90((undefined4 *)param_1[9]);
  }
  if (param_1[3] != 0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00418a10 @ 0x00418a10 (SporeApp(V2).c:16602)
void FUN_00418a10(int *param_1)
{
  uint local_48;
  uint local_34;
  uint local_20;
  
  FUN_00432d60(param_1 + 0x1e);
  FUN_004b5440(param_1 + 0x19);
  FUN_0041eb80(param_1 + 0x14);
  for (local_20 = param_1[0xf]; local_20 < (uint)param_1[0x10]; local_20 = local_20 + 0x38) {
  }
  FUN_00427440(param_1 + 0xf);
  for (local_34 = param_1[10]; local_34 < (uint)param_1[0xb]; local_34 = local_34 + 0x38) {
  }
  FUN_00427440(param_1 + 10);
  for (local_48 = param_1[5]; local_48 < (uint)param_1[6]; local_48 = local_48 + 0x10) {
  }
  FUN_00554b10(param_1 + 5);
  FUN_0041eb80(param_1);
  return;
}

// FUN_00418ae0 @ 0x00418ae0 (SporeApp(V2).c:16627) [frame, vcall_this]
undefined1 FUN_00418ae0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x80);
  void *pvVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
#define local_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_35 GHIDRA_FVAR(undefined1, 0x35)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_2c = (void *)DoAllocateBuckets_e68c90(0xbc,"Editor",0);
  if (local_2c == (void *)0x0) {
    local_48 = (undefined4 *)0x0;
  }
  else {
    local_3c = *(int *)((int)this + 0xc);
    local_48 = FUN_004c6df0(local_2c,local_3c);
  }
  local_44 = (int *)((int)this + 0x24);
  if (local_48 != (undefined4 *)*local_44) {
    local_40 = (undefined4 *)*local_44;
    if (local_48 != (undefined4 *)0x0) {
      LOCK();
      local_48[1] = local_48[1] + 1;
      UNLOCK();
    }
    *local_44 = (int)local_48;
    if (local_40 != (undefined4 *)0x0) {
      FUN_00404f90(local_40);
    }
  }
  local_30 = (undefined4 *)DoAllocateBuckets_e68c90(0x1d0,"Editor",0);
  if (local_30 == (undefined4 *)0x0) {
    local_58 = (undefined4 *)0x0;
  }
  else {
    local_58 = FUN_00507380(local_30);
  }
  local_4c = *(int *)((int)this + 0x24);
  local_54 = (int *)(local_4c + 0x34);
  if (local_58 != (undefined4 *)*local_54) {
    local_50 = (undefined4 *)*local_54;
    if (local_58 != (undefined4 *)0x0) {
      local_58[1] = local_58[1] + 1;
    }
    *local_54 = (int)local_58;
    if (local_50 != (undefined4 *)0x0) {
      FUN_00453540(local_50);
    }
  }
  local_34 = (void *)DoAllocateBuckets_e68c90(0xf8,"Editor",0);
  if (local_34 == (void *)0x0) {
    local_68 = (undefined4 *)0x0;
  }
  else {
    local_68 = FUN_004f85b0(local_34,0x3c23d70a);
  }
  local_5c = *(int *)((int)this + 0x24);
  local_64 = (int *)(local_5c + 0x38);
  if (local_68 != (undefined4 *)*local_64) {
    local_60 = (undefined4 *)*local_64;
    if (local_68 != (undefined4 *)0x0) {
      local_68[1] = local_68[1] + 1;
    }
    *local_64 = (int)local_68;
    if (local_60 != (undefined4 *)0x0) {
      FUN_00453540(local_60);
    }
  }
  local_6c = *(int *)((int)this + 0xc);
  local_70 = (int *)(local_6c + 0x98);
  FUN_004e0880((void *)((int)this + 0xbc),(*(int *)(local_6c + 0x9c) - *local_70) / 0x8c);
  local_10 = 0x3d0f5c29;
  local_74 = *(int *)((int)this + 0xc);
  local_c = FUN_00432f10(*(int *)(local_74 + 0x18));
  if (local_c != -1) {
    local_28 = 0x711306ce;
    local_24 = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    local_78 = FUN_0041d870((int *)&local_24);
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), local_c,DAT_015d13e8,local_78);
    if ((cVar2 != '\0') && (local_24 != (int *)0x0)) {
      cVar2 = (**(code **)(*local_24 + 0x24))((void *)(local_24), 0x711306ce,&local_7c);
      if ((cVar2 != '\0') && (*(short *)((int)local_7c + 0x12) == 0xd)) {
        puVar4 = FUN_0041ea70(local_7c);
        local_10 = *puVar4;
      }
    }
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))((void *)(local_24));
    }
  }
  local_20 = (void *)FUN_00401010();
  local_1c = (int *)FUN_0068f4d0();
  (**(code **)(*local_1c + 0x20))((void *)(local_1c));
  local_8 = 0;
  piVar3 = FUN_0041d940(&local_8);
  FUN_00414470(local_20,*(int *)((int)this + 0x24),local_10,piVar3);
  local_18 = (void *)0x0;
  piVar3 = (int *)FUN_0068f4d0();
  piVar5 = FUN_0041d940((int *)&local_18);
  (**(code **)(*piVar3 + 0x10))((void *)(piVar3), piVar5);
  *(undefined4 *)((int)local_18 + 0x18) = 0x80000000;
  FUN_004229b0(local_18,this);
  FUN_00691380(local_18,local_8);
  local_14 = (void *)0x0;
  piVar3 = (int *)FUN_0068f4d0();
  pvVar1 = local_14;
  if (local_14 != (void *)0x0) {
    local_14 = (void *)0x0;
    FUN_00690120((int)pvVar1);
  }
  (**(code **)(*piVar3 + 0x10))((void *)(piVar3), &local_14);
  *(undefined4 *)((int)local_14 + 0x18) = 1;
  FUN_004229d0(local_14,this);
  FUN_00691380(param_1,(int)local_18);
  FUN_00691380(param_1,(int)local_14);
  FUN_006909b0(local_8);
  FUN_006909b0((int)local_18);
  FUN_006909b0((int)local_14);
  (**(code **)(*local_1c + 0x24))((void *)(local_1c));
  local_35 = FUN_004229f0(param_1,this);
  if (local_14 != (void *)0x0) {
    FUN_00690120((int)local_14);
  }
  if (local_18 != (void *)0x0) {
    FUN_00690120((int)local_18);
  }
  if (local_8 != 0) {
    FUN_00690120(local_8);
  }
  return local_35;
}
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
#undef local_3c
#undef local_35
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

// FUN_00418f90 @ 0x00418f90 (SporeApp(V2).c:16792)
void FUN_00418f90(void *this, void *param_1)
{
  FUN_004ca6e0(*(int *)((int)this + 0x24));
  FUN_004cb340(*(int *)((int)this + 0x24));
  FUN_00422a10(param_1,this);
  return;
}

// FUN_00418fd0 @ 0x00418fd0 (SporeApp(V2).c:16803)
undefined4 FUN_00418fd0(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_004cb820(*(int *)(param_1 + 0x24));
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00419000 @ 0x00419000 (SporeApp(V2).c:16816) [frame, vcall_this]
undefined4 FUN_00419000(void *this, void *param_1)
{
  GHIDRA_FRAME(0xc78);
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
#define local_c74 GHIDRA_FVAR(uint *, 0xc74)
#define local_c48 GHIDRA_FVAR(int, 0xc48)
#define local_c44 GHIDRA_FVAR(undefined1 *, 0xc44)
#define local_c0c GHIDRA_FVAR(LARGE_INTEGER, 0xc0c)
#define local_c04 GHIDRA_FVAR(uint, 0xc04)
#define local_c00 GHIDRA_FVAR(int, 0xc00)
#define local_bfc GHIDRA_FVAR(int *, 0xbfc)
#define local_bf8 GHIDRA_FVAR(int *, 0xbf8)
#define local_bf4 GHIDRA_FVAR(int, 0xbf4)
#define local_bf0 GHIDRA_FVAR(int, 0xbf0)
#define local_bec GHIDRA_FVAR(int, 0xbec)
#define local_be8 GHIDRA_FVAR(int, 0xbe8)
#define local_be0 GHIDRA_FARR(uint, [2], 0xbe0)
#define local_bd8 GHIDRA_FVAR(float, 0xbd8)
#define local_bd4 GHIDRA_FVAR(float, 0xbd4)
#define local_bd0 GHIDRA_FVAR(float, 0xbd0)
#define local_bcc GHIDRA_FVAR(int, 0xbcc)
#define local_bc8 GHIDRA_FVAR(uint, 0xbc8)
#define local_bc4 GHIDRA_FARR(undefined1, [60], 0xbc4)
#define auStack_b88 GHIDRA_FARR(undefined4, [722], 0xb88)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FARR(undefined1, [24], 0x34)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  piVar3 = (int *)FUN_00401010();
  local_c = (int *)(**(code **)(*piVar3 + 0x60))((void *)(piVar3));
  local_be8 = *(int *)((int)this + 0x24);
  local_bec = *(int *)(local_be8 + 8);
  local_10 = *(int *)(local_bec + 0x98);
  local_bf0 = *(int *)((int)this + 0x24);
  local_bf4 = *(int *)(local_bf0 + 8);
  local_bf8 = (int *)(local_bf4 + 0x98);
  local_8 = (*(int *)(local_bf4 + 0x9c) - *local_bf8) / 0x8c;
  FUN_0093a560(local_34,4,'\0');
  FUN_0093a480(local_34,1,'\x01');
  piVar3 = (int *)((int)this + 0xbc);
  local_bfc = piVar3;
  local_38 = (int *)(*(int *)((int)this + 0xc0) - *piVar3 >> 2);
  while( true ) {
    if (local_8 <= (int)local_38) {
      return CONCAT31((int3)((uint)piVar3 >> 8),1);
    }
    QueryPerformanceCounter(&local_c0c);
    local_c04 = local_c0c.s.LowPart;
    local_c00 = local_c0c.s.HighPart;
    iVar4 = (local_18 - GHIDRA_PART(uint, local_c0c, 4)) - (uint)(local_1c < local_c0c.s.LowPart);
    if ((iVar4 < 1) && (iVar4 < 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    FUN_0041e6a0((void *)((int)this + 0xbc));
    if ((*(ushort *)(local_10 + 8 + (int)local_38 * 0x8c) & 1) == 0) {
      local_3c = (**(code **)(*local_c + 0xc))
                           ((void *)(local_c), *(undefined4 *)(local_10 + 0x88 + (int)local_38 * 0x8c),
                            *(undefined4 *)(local_10 + 0x84 + (int)local_38 * 0x8c),6);
      if (local_3c == 0) {
        local_3c = (**(code **)(*local_c + 0xc))((void *)(local_c), 0x4f5f8ce,DAT_015d126c,6);
      }
      if (local_3c != 0) {
        piVar3 = (int *)(*(int *)((int)this + 0xbc) + (int)local_38 * 4);
        if (local_3c != *piVar3) {
          puVar6 = (undefined4 *)*piVar3;
          if (local_3c != 0) {
            *(int *)(local_3c + 0x40) = *(int *)(local_3c + 0x40) + 1;
          }
          *piVar3 = local_3c;
          if (puVar6 != (undefined4 *)0x0) {
            FUN_0040f360(puVar6);
          }
        }
        *(undefined4 *)(local_3c + 0x18) = *(undefined4 *)(local_10 + 0x2c + (int)local_38 * 0x8c);
        *(short *)(local_3c + 10) = *(short *)(local_3c + 10) + 1;
        puVar6 = (undefined4 *)(local_10 + 0x30 + (int)local_38 * 0x8c);
        puVar7 = (undefined4 *)(local_3c + 0x1c);
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        }
        *(ushort *)(local_3c + 8) = *(ushort *)(local_3c + 8) | 2;
        *(short *)(local_3c + 10) = *(short *)(local_3c + 10) + 1;
        puVar6 = (undefined4 *)(local_10 + 0x54 + (int)local_38 * 0x8c);
        *(undefined4 *)(local_3c + 0xc) = *puVar6;
        *(undefined4 *)(local_3c + 0x10) = puVar6[1];
        *(undefined4 *)(local_3c + 0x14) = puVar6[2];
        *(ushort *)(local_3c + 8) = *(ushort *)(local_3c + 8) | 4;
        *(short *)(local_3c + 10) = *(short *)(local_3c + 10) + 1;
        if ((*(uint *)(local_3c + 4) & 0x4000) == 0) {
          (**(code **)(*local_c + 0x58))((void *)(local_c), local_3c);
        }
        local_c48 = 0x20;
        local_c44 = local_bc4;
        while (local_c48 = local_c48 + -1, -1 < local_c48) {
          FUN_00409930((undefined2 *)(local_c44 + 4));
          local_c44 = local_c44 + 0x5c;
        }
        local_bc8 = (**(code **)(*local_c + 0xe8))((void *)(local_c), local_3c,local_bc4,0x20);
        local_be0[0] = (uint)*(byte *)(local_10 + 0x11 + (int)local_38 * 0x8c);
        if ((int)local_be0[0] < (int)local_bc8) {
          local_c74 = local_be0;
        }
        else {
          local_c74 = &local_bc8;
        }
        local_40 = *local_c74;
        for (local_bcc = 0; local_bcc < (int)local_40; local_bcc = local_bcc + 1) {
          local_bd0 = 0.0;
          local_bd4 = 1.0;
          cVar2 = (**(code **)(*local_c + 0x80))
                            ((void *)(local_c), local_3c,auStack_b88[local_bcc * 0x17],&local_bd0,&local_bd4,0);
          if (cVar2 != '\0') {
            local_bd8 = local_bd0 +
                        (local_bd4 - local_bd0) *
                        *(float *)(*(int *)(*(int *)(*(int *)((int)this + 0x24) + 8) + 0xe8) +
                                  ((uint)*(ushort *)(local_10 + 0xe + (int)local_38 * 0x8c) +
                                  local_bcc) * 4);
            (**(code **)(*local_c + 0x70))((void *)(local_c), local_3c,auStack_b88[local_bcc * 0x17],3,0,0);
            (**(code **)(*local_c + 0x74))((void *)(local_c), local_3c,auStack_b88[local_bcc * 0x17],local_bd8,0);
            (**(code **)(*local_c + 0x78))((void *)(local_c), local_3c,auStack_b88[local_bcc * 0x17],0x3f800000,0);
          }
        }
      }
    }
    piVar3 = (int *)((int)local_38 + 1);
    local_38 = piVar3;
  }
  uVar5 = FUN_00422a30(param_1,this);
  return uVar5;
}
#undef local_c74
#undef local_c48
#undef local_c44
#undef local_c0c
#undef local_c04
#undef local_c00
#undef local_bfc
#undef local_bf8
#undef local_bf4
#undef local_bf0
#undef local_bec
#undef local_be8
#undef local_be0
#undef local_bd8
#undef local_bd4
#undef local_bd0
#undef local_bcc
#undef local_bc8
#undef local_bc4
#undef auStack_b88
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00419690 @ 0x00419690 (SporeApp(V2).c:16967)
void FUN_00419690(void *this, void *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  *(undefined4 *)((int)this + 0x2c) = 0;
  iVar1 = *(int *)((int)this + 0x24);
  iVar2 = *(int *)(iVar1 + 8);
  uVar3 = (*(int *)(iVar2 + 0x9c) - *(int *)(iVar2 + 0x98)) / 0x8c;
  FUN_0041ee90((void *)((int)this + 0x30),uVar3);
  FUN_0041efb0((void *)((int)this + 0x44),(uint *)(iVar1 + 0x90));
  FUN_0041e3b0((void *)((int)this + 0x58),uVar3);
  FUN_0041e3b0((void *)((int)this + 0x6c),uVar3);
  FUN_0041ee90((void *)((int)this + 0x80),uVar3);
  FUN_00421bf0((void *)((int)this + 0x94),uVar3);
  FUN_0041f1e0((void *)((int)this + 0xa8),uVar3);
  *(undefined4 *)((int)param_1 + 0x1c) = 0;
  FUN_00422a50(param_1,this);
  return;
}

// FUN_00419780 @ 0x00419780 (SporeApp(V2).c:16994) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_00419780_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0xf8);
  float fVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  bool bVar5;
  int *piVar6;
  int *piVar7;
  undefined2 *puVar8;
  uint uVar9;
  ushort *puVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  undefined4 **in_stack_fffffe20;
#define local_f4 GHIDRA_FVAR(LARGE_INTEGER, 0xf4)
#define local_ec GHIDRA_FVAR(uint, 0xec)
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FVAR(int *, 0xe4)
#define local_e0 GHIDRA_FVAR(uint, 0xe0)
#define local_d9 GHIDRA_FVAR(undefined1, 0xd9)
#define local_d8 GHIDRA_FVAR(undefined4 *, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4 **, 0xd4)
#define local_d0 GHIDRA_FARR(undefined2, [29], 0xd0)
#define local_96 GHIDRA_FVAR(undefined1, 0x96)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FARR(undefined1, [24], 0x54)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 **, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_e0 = 0;
  local_18 = 0x80;
  local_c = *(int *)((int)this + 0x24);
  local_58 = (int *)((int)this + 0x30);
  local_1c = *(int *)(local_c + 8);
  local_20 = *(int *)(local_1c + 0x98);
  local_e4 = (int *)(local_1c + 0x98);
  local_8 = (*(int *)(local_1c + 0x9c) - *local_e4) / 0x8c;
  local_10 = *(int *)((int)this + 0xbc);
  local_14 = local_58;
  FUN_00540470(&local_34);
  FUN_0093a560(local_54,4,'\0');
  FUN_0093a480(local_54,1,'\x01');
  local_5c = *(int *)((int)param_1 + 0x1c);
  while( true ) {
    if (local_8 <= local_5c) {
      local_d9 = FUN_00422a70(param_1,this);
      FUN_0041eb80((int *)&local_34);
      return local_d9;
    }
    QueryPerformanceCounter(&local_f4);
    local_ec = local_f4.s.LowPart;
    local_e8 = local_f4.s.HighPart;
    iVar11 = (local_38 - GHIDRA_PART(uint, local_f4, 4)) - (uint)(local_3c < local_f4.s.LowPart);
    if ((iVar11 < 1) && (iVar11 < 0)) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    if (bVar5) break;
    local_60 = local_5c * 0x8c + local_20;
    if ((*(int *)(local_10 + local_5c * 4) != 0) && ((*(ushort *)(local_60 + 8) & 1) == 0)) {
      local_6c = (int *)**(undefined4 **)(local_10 + local_5c * 4);
      if ((*(char *)(local_60 + 10) != '\0') && ((*(ushort *)(local_60 + 8) & 8) == 0)) {
        FUN_00426280(&local_34,(int *)local_34,local_30);
        local_84 = (int *)0x0;
        local_80 = (undefined4 *)0x0;
        piVar6 = FUN_0041d900((int *)&local_80);
        piVar7 = FUN_0041d870((int *)&local_84);
        puVar8 = FUN_00409930(local_d0);
        cVar4 = (**(code **)(*local_6c + 0x100))
                          ((void *)(local_6c), *(undefined4 *)(local_10 + local_5c * 4),&local_34,piVar7,piVar6,puVar8);
        if (cVar4 == '\0') {
          FUN_00426280(&local_34,(int *)local_34,local_30);
        }
        bVar5 = FUN_00526430((int *)&local_34);
        if ((!bVar5) && (uVar9 = FUN_00418440((int)*local_34), (uVar9 & 0xff) != 0)) {
          iVar11 = FUN_0071dd80((int)*local_34,5);
          *(int *)((int)this + 0x2c) = iVar11 + *(int *)((int)this + 0x2c);
          if (*(int *)((int)this + 0x2c) < 0x81) {
            local_88 = local_84;
            if (local_84 != (int *)0x0) {
              (**(code **)*local_84)((void *)(local_84));
            }
            FUN_0041d870((int *)&local_84);
            FUN_006c1ae0(local_88);
            iVar12 = local_5c * 0x38;
            iVar11 = local_14[10];
            puVar10 = (ushort *)
                      (**(code **)(*local_6c + 0x108))((void *)(local_6c), *(undefined4 *)(local_10 + local_5c * 4));
            FUN_00537dc0((void *)(iVar12 + iVar11),puVar10);
            FUN_00537dc0((void *)(local_5c * 0x38 + local_14[0xf]),
                         (ushort *)(local_5c * 0x38 + local_14[10]));
            FUN_0040cd80((void *)(local_5c * 0x38 + local_14[0xf]),
                         (ushort *)(*(int *)(local_10 + local_5c * 4) + 8));
            FUN_0041d8b0((void *)(local_14[0x14] + local_5c * 4),(int)*local_34);
            FUN_004535d0((void *)(local_14[0x19] + local_5c * 4),local_84);
            FUN_0041cc60((void *)(local_14[0x1e] + local_5c * 4),(int)local_80);
            if (local_88 != (int *)0x0) {
              (**(code **)(*local_88 + 4))((void *)(local_88));
            }
          }
        }
        if (local_80 != (undefined4 *)0x0) {
          FUN_00453540(local_80);
        }
        if (local_84 != (int *)0x0) {
          (**(code **)(*local_84 + 4))((void *)(local_84));
        }
      }
      local_70 = 0;
      local_68 = 0;
      local_78 = 0;
      local_74 = 0;
      local_64 = 0;
      local_7c = 0;
      FUN_006a0840(*(int **)(*(int *)(local_10 + local_5c * 4) + 0x90),(int *)0x59348b4,
                   (int)&local_74,&local_70,in_stack_fffffe20);
      FUN_006a08b0(*(int **)(*(int *)(local_10 + local_5c * 4) + 0x90),(int *)0x59348b5,
                   (int)&local_64,&local_68,in_stack_fffffe20);
      FUN_006a08b0(*(int **)(*(int *)(local_10 + local_5c * 4) + 0x90),(int *)0x6861c1e,
                   (int)&local_7c,&local_78,in_stack_fffffe20);
      for (local_8c = 0; ((local_8c < local_74 && (local_8c < local_64)) && (local_8c < local_7c));
          local_8c = local_8c + 1) {
        local_94 = 0.0;
        local_90 = 1.0;
        cVar4 = (**(code **)(*local_6c + 0x80))
                          ((void *)(local_6c), *(undefined4 *)(local_10 + local_5c * 4),
                           *(undefined4 *)(local_70 + local_8c * 4),&local_94,&local_90,0);
        if (cVar4 != '\0') {
          (**(code **)(*local_6c + 0x70))
                    ((void *)(local_6c), *(undefined4 *)(local_10 + local_5c * 4),
                     *(undefined4 *)(local_70 + local_8c * 4),3,0,0);
          fVar1 = *(float *)(local_68 + local_8c * 4);
          fVar13 = 0.0;
          if (0.0 <= fVar1) {
            fVar13 = fVar1;
          }
          if (1.0 <= fVar13) {
            fVar13 = 1.0;
          }
          (**(code **)(*local_6c + 0x74))
                    ((void *)(local_6c), *(undefined4 *)(local_10 + local_5c * 4),
                     *(undefined4 *)(local_70 + local_8c * 4),
                     (local_90 - local_94) * fVar13 + local_94,0);
          (**(code **)(*local_6c + 0x78))
                    ((void *)(local_6c), *(undefined4 *)(local_10 + local_5c * 4),
                     *(undefined4 *)(local_70 + local_8c * 4),
                     *(undefined4 *)(local_78 + local_8c * 4),0);
        }
      }
      FUN_00426280(&local_34,(int *)local_34,local_30);
      (**(code **)(*local_6c + 0xf4))((void *)(local_6c), *(undefined4 *)(local_10 + local_5c * 4),&local_34);
      bVar5 = FUN_00526430((int *)&local_34);
      in_stack_fffffe20 = local_34;
      if (bVar5) {
        local_e0 = local_e0 | 1;
        local_d8 = (undefined4 *)0x0;
        in_stack_fffffe20 = &local_d8;
      }
      piVar6 = (int *)(*local_14 + local_5c * 4);
      puVar2 = *in_stack_fffffe20;
      local_d4 = in_stack_fffffe20;
      if (puVar2 != (undefined4 *)*piVar6) {
        puVar3 = (undefined4 *)*piVar6;
        if (puVar2 != (undefined4 *)0x0) {
          LOCK();
          puVar2[1] = puVar2[1] + 1;
          UNLOCK();
        }
        *piVar6 = (int)puVar2;
        if (puVar3 != (undefined4 *)0x0) {
          FUN_00404f90(puVar3);
        }
      }
      if (((local_e0 & 1) != 0) && (local_e0 = local_e0 & 0xfffffffe, local_d8 != (undefined4 *)0x0)
         ) {
        FUN_00404f90(local_d8);
      }
    }
    local_5c = local_5c + 1;
  }
  *(int *)((int)param_1 + 0x1c) = local_5c;
  local_96 = FUN_00422a50(param_1,this);
  FUN_004243e0((int *)local_34,local_30);
  FUN_00425990((int *)&local_34);
  return local_96;
}
#undef local_f4
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_d9
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_96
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
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00419ff0 @ 0x00419ff0 (SporeApp(V2).c:17212)
void FUN_00419ff0(void *this, void *param_1)
{
  uint uVar1;
  undefined4 local_8;
  
  local_8 = *(uint *)((int)this + 0x18) & 0xffff00ff | 0x7100;
  uVar1 = *(uint *)((int)this + 0x18);
  if ((*(ushort *)((int)this + 0x20) & 0x10) != 0) {
    local_8 = 0;
  }
  FUN_0041ebe0((void *)(*(int *)((int)this + 0x24) + 0xa4),(int *)((int)this + 0x30));
  FUN_00469bb0(*(int *)((int)this + 0x24),(int *)((int)this + 0x10),(int *)((int)this + 0x30),
               local_8,uVar1 & 0xffff00ff | 0x6200,param_1);
  FUN_00422a90(param_1,this);
  return;
}

// FUN_0041a0c0 @ 0x0041a0c0 (SporeApp(V2).c:17232) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_0041a0c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x180);
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  void *this;
  int iVar8;
  undefined4 in_stack_fffffe38;
  undefined4 in_stack_fffffe3c;
#define local_180 GHIDRA_FVAR(int *, 0x180)
#define local_150 GHIDRA_FVAR(int, 0x150)
#define local_14c GHIDRA_FVAR(undefined4 *, 0x14c)
#define local_114 GHIDRA_FARR(undefined1, [16], 0x114)
#define local_104 GHIDRA_FVAR(ushort, 0x104)
#define local_102 GHIDRA_FVAR(undefined2, 0x102)
#define local_100 GHIDRA_FVAR(int, 0x100)
#define local_fc GHIDRA_FVAR(int, 0xfc)
#define acStack_f8 GHIDRA_FARR(char, [4], 0xf8)
#define local_f4 GHIDRA_FARR(undefined **, [2], 0xf4)
#define local_ec GHIDRA_FVAR(undefined *, 0xec)
#define uStack_e4 GHIDRA_FVAR(uint, 0xe4)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b4 GHIDRA_FARR(undefined4, [12], 0xb4)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FARR(undefined **, [2], 0x64)
#define puStack_5c GHIDRA_FVAR(undefined *, 0x5c)
#define uStack_54 GHIDRA_FVAR(uint, 0x54)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_14 = *(uint *)(param_1 + 0x18) & 0xffff00ff | 0x7100;
  local_10 = *(uint *)(param_1 + 0x18) & 0xffff00ff | 0x6200;
  local_8 = *(uint *)(param_1 + 0x18) & 0xe0ff00ff | 0x1006200;
  if ((*(ushort *)(param_1 + 0x20) & 0x10) == 0) {
    local_1c = (int *)0x0;
    local_18 = (int *)0x0;
    local_20 = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar4 = FUN_0041d870((int *)&local_1c);
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *(undefined4 *)(param_1 + 0x10),local_14,piVar4);
    piVar3 = (int *)PropertyManager();
    piVar4 = FUN_0041d870((int *)&local_18);
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *(undefined4 *)(param_1 + 0x10),local_10,piVar4);
    piVar3 = (int *)PropertyManager();
    piVar4 = FUN_0041d870((int *)&local_20);
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *(undefined4 *)(param_1 + 0x10),local_8,piVar4);
    if ((local_18 != (int *)0x0) && (local_1c != (int *)0x0)) {
      cVar1 = FUN_00461510();
      if (cVar1 != '\0') {
        local_68 = (int *)0x0;
        local_78 = (int *)0x0;
        local_74 = 0;
        local_70 = 0;
        local_6c = 0;
        uVar5 = FUN_006a1250(local_18,0xf9efbb,&local_74,in_stack_fffffe38,in_stack_fffffe3c);
        if ((uVar5 & 0xff) != 0) {
          piVar3 = (int *)FUN_0067dcd0();
          piVar4 = FUN_0041d870((int *)&local_68);
          cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_74,piVar4,0,0,0,0);
          if ((cVar1 != '\0') &&
             (uVar5 = FUN_006a1250(local_1c,0xf9efbb,&local_74,in_stack_fffffe38,in_stack_fffffe3c),
             (uVar5 & 0xff) != 0)) {
            piVar3 = (int *)FUN_0067dcd0();
            piVar4 = FUN_0041d870((int *)&local_78);
            cVar1 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_74,piVar4,0,0,0,0);
            if (cVar1 != '\0') {
              local_80 = FUN_00422ab0((int *)&local_68);
              local_7c = FUN_00422ab0((int *)&local_78);
              if ((local_80 != 0) && (local_7c != 0)) {
                FUN_004535d0((void *)(local_7c + 0x13c),*(undefined4 **)(local_80 + 0x13c));
              }
            }
          }
        }
        if (local_78 != (int *)0x0) {
          (**(code **)(*local_78 + 4))((void *)(local_78));
        }
        if (local_68 != (int *)0x0) {
          (**(code **)(*local_68 + 4))((void *)(local_68));
        }
      }
      for (local_84 = 0; local_84 < 4; local_84 = local_84 + 1) {
        cVar1 = (**(code **)(*local_1c + 0x1c))((void *)(local_1c), local_84 + 0xf9efbb);
        piVar3 = local_18;
        if (cVar1 != '\0') {
          uVar6 = (**(code **)(*local_1c + 0x28))((void *)(local_1c), local_84 + 0xf9efbb);
          (**(code **)(*piVar3 + 0x14))((void *)(piVar3), local_84 + 0xf9efbb,uVar6);
        }
      }
      FUN_00423110(local_64,0xf62def);
      local_64[0] = &PTR_FUN_013eb844;
      local_2c = 0;
      puStack_5c = &DAT_00b1b104;
      uStack_54 = local_10;
      uStack_4c = *(undefined4 *)(param_1 + 0x10);
      piVar3 = (int *)SP_MessageServer();
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0xf62def,local_64,0);
      if (local_20 != (int *)0x0) {
        local_150 = 4;
        local_14c = local_b4;
        while (local_150 = local_150 + -1, -1 < local_150) {
          *local_14c = 0;
          local_14c[1] = 0;
          local_14c[2] = 0;
          local_14c = local_14c + 3;
        }
        for (local_fc = 0; local_fc < 4; local_fc = local_fc + 1) {
          uVar5 = FUN_006a1250(local_20,local_fc + 0xf9efbb,local_b4 + local_fc * 3,
                               in_stack_fffffe38,in_stack_fffffe3c);
          acStack_f8[local_fc] = (char)uVar5;
        }
        (**(code **)(*local_20 + 0x2c))((void *)(local_20), local_18);
        for (local_100 = 0; local_100 < 4; local_100 = local_100 + 1) {
          cVar1 = (**(code **)(*local_1c + 0x1c))((void *)(local_1c), local_100 + 0xf9efbb);
          piVar3 = local_20;
          if (cVar1 == '\0') {
            if (acStack_f8[local_100] != '\0') {
              local_102 = 0x20;
              local_104 = 2;
              FUN_00422f40(local_114,local_b4 + local_100 * 3);
              (**(code **)(*piVar3 + 0x14))((void *)(piVar3), local_100 + 0xf9efbb,local_114);
              if ((local_104 & 4) != 0) {
                FUN_0093db80(local_114,'\0');
              }
            }
          }
          else {
            uVar6 = (**(code **)(*local_1c + 0x28))((void *)(local_1c), local_100 + 0xf9efbb);
            (**(code **)(*piVar3 + 0x14))((void *)(piVar3), local_100 + 0xf9efbb,uVar6);
          }
        }
        local_c4 = 0xf62def;
        FUN_0040fd50(local_f4);
        local_f4[0] = &PTR_FUN_013eb844;
        local_bc = 0;
        local_ec = &DAT_00b1b104;
        uStack_e4 = local_8;
        uStack_dc = *(undefined4 *)(param_1 + 0x10);
        piVar3 = (int *)SP_MessageServer();
        (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0xf62def,local_f4,0);
        FUN_00421cf0(local_f4);
      }
      FUN_00421cf0(local_64);
    }
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))((void *)(local_20));
    }
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 4))((void *)(local_18));
    }
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 4))((void *)(local_1c));
    }
  }
  bVar2 = FUN_00526430((int *)(*(int *)(*(int *)(param_1 + 0x24) + 8) + 0x98));
  if (!bVar2) {
    puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0xc4,"Editor",0);
    if (puVar7 == (undefined4 *)0x0) {
      local_180 = (int *)0x0;
    }
    else {
      local_180 = FUN_0041a980(puVar7);
    }
    local_c = local_180;
    if (local_180 != (int *)0x0) {
      (**(code **)*local_180)((void *)(local_180));
    }
    FUN_00418500(local_c,*(undefined4 *)(param_1 + 0x10),local_10);
    FUN_00418500(local_c,*(undefined4 *)(param_1 + 0x10),local_8);
    iVar8 = *(int *)(param_1 + 0x24);
    puVar7 = (undefined4 *)(param_1 + 0x1c);
    piVar3 = local_c;
    this = (void *)FUN_00401010();
    FUN_004147b0(this,iVar8,puVar7,piVar3);
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))((void *)(local_c));
    }
  }
  return 1;
}
#undef local_180
#undef local_150
#undef local_14c
#undef local_114
#undef local_104
#undef local_102
#undef local_100
#undef local_fc
#undef acStack_f8
#undef local_f4
#undef local_ec
#undef uStack_e4
#undef uStack_dc
#undef local_c4
#undef local_bc
#undef local_b4
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef puStack_5c
#undef uStack_54
#undef uStack_4c
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0041a980 @ 0x0041a980 (SporeApp(V2).c:17436)
undefined4 * FUN_0041a980(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_013eba88;
  param_1[1] = &PTR_LAB_013eba84;
  FUN_0041d3c0(param_1 + 3);
  return param_1;
}

// FUN_0041a9f0 @ 0x0041a9f0 (SporeApp(V2).c:17453)
undefined4 * FUN_0041a9f0(void *this, uint param_1)
{
  FUN_004b5440((int *)((int)this + 0xc));
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0041aa40 @ 0x0041aa40 (SporeApp(V2).c:17467) [frame]
undefined1 FUN_0041aa40(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x70);
  undefined1 uVar1;
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
  
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  uVar1 = FUN_0041aaa0(&local_64,param_1,param_2);
  for (local_6c = local_64; local_6c < local_60; local_6c = local_6c + 0x18) {
  }
  FUN_004fd940((int *)&local_64);
  return uVar1;
}
#undef local_6c
#undef local_64
#undef local_60
#undef local_5c

// FUN_0041aaa0 @ 0x0041aaa0 (SporeApp(V2).c:17488) [frame, vcall_this]
undefined1 FUN_0041aaa0(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0xfc8);
  int iVar1;
  code *pcVar2;
  undefined1 uVar3;
  float *pfVar4;
  uint uVar5;
  float10 fVar6;
#define local_fc8 GHIDRA_FVAR(int *, 0xfc8)
#define local_fc4 GHIDRA_FVAR(uint *, 0xfc4)
#define local_fc0 GHIDRA_FVAR(int *, 0xfc0)
#define local_fbc GHIDRA_FVAR(uint *, 0xfbc)
#define local_fb8 GHIDRA_FVAR(int *, 0xfb8)
#define local_fb4 GHIDRA_FVAR(uint *, 0xfb4)
#define local_fb0 GHIDRA_FVAR(float *, 0xfb0)
#define local_f24 GHIDRA_FVAR(undefined4, 0xf24)
#define local_f20 GHIDRA_FVAR(byte *, 0xf20)
#define local_f19 GHIDRA_FVAR(undefined1, 0xf19)
#define local_f18 GHIDRA_FVAR(float *, 0xf18)
#define local_f00 GHIDRA_FVAR(float *, 0xf00)
#define local_ee8 GHIDRA_FVAR(float *, 0xee8)
#define local_ec0 GHIDRA_FVAR(float *, 0xec0)
#define local_e98 GHIDRA_FVAR(float *, 0xe98)
#define local_e70 GHIDRA_FVAR(int, 0xe70)
#define local_e48 GHIDRA_FVAR(int, 0xe48)
#define local_e44 GHIDRA_FVAR(float *, 0xe44)
#define local_e40 GHIDRA_FVAR(float *, 0xe40)
#define local_e3c GHIDRA_FVAR(float *, 0xe3c)
#define local_e38 GHIDRA_FVAR(float *, 0xe38)
#define local_e34 GHIDRA_FVAR(float, 0xe34)
#define local_e30 GHIDRA_FVAR(float, 0xe30)
#define local_e24 GHIDRA_FVAR(uint, 0xe24)
#define local_e20 GHIDRA_FVAR(int, 0xe20)
#define local_e1c GHIDRA_FVAR(float *, 0xe1c)
#define local_e18 GHIDRA_FVAR(float *, 0xe18)
#define local_e14 GHIDRA_FVAR(int, 0xe14)
#define local_e10 GHIDRA_FVAR(int, 0xe10)
#define local_e0c GHIDRA_FVAR(int *, 0xe0c)
#define local_e08 GHIDRA_FVAR(int, 0xe08)
#define local_e04 GHIDRA_FVAR(int *, 0xe04)
#define local_df0 GHIDRA_FVAR(uint, 0xdf0)
#define local_dec GHIDRA_FVAR(int, 0xdec)
#define local_de8 GHIDRA_FVAR(float *, 0xde8)
#define local_de4 GHIDRA_FVAR(float *, 0xde4)
#define local_de0 GHIDRA_FVAR(int, 0xde0)
#define local_ddc GHIDRA_FVAR(int, 0xddc)
#define local_dd8 GHIDRA_FVAR(int *, 0xdd8)
#define local_dd4 GHIDRA_FVAR(int, 0xdd4)
#define local_dd0 GHIDRA_FVAR(int *, 0xdd0)
#define local_dcc GHIDRA_FVAR(int, 0xdcc)
#define local_dc8 GHIDRA_FVAR(undefined1 *, 0xdc8)
#define local_dc1 GHIDRA_FVAR(undefined1, 0xdc1)
#define local_dc0 GHIDRA_FARR(int, [3], 0xdc0)
#define local_db4 GHIDRA_FVAR(uint, 0xdb4)
#define local_db0 GHIDRA_FARR(int, [3], 0xdb0)
#define local_da4 GHIDRA_FVAR(uint, 0xda4)
#define local_da0 GHIDRA_FARR(int, [3], 0xda0)
#define local_d94 GHIDRA_FVAR(uint, 0xd94)
#define local_d90 GHIDRA_FARR(float, [3], 0xd90)
#define local_d84 GHIDRA_FARR(float, [4], 0xd84)
#define local_d74 GHIDRA_FARR(float, [3], 0xd74)
#define local_d68 GHIDRA_FVAR(float, 0xd68)
#define local_d64 GHIDRA_FVAR(float, 0xd64)
#define local_d60 GHIDRA_FVAR(float, 0xd60)
#define local_d5c GHIDRA_FVAR(float, 0xd5c)
#define local_d58 GHIDRA_FARR(float, [3], 0xd58)
#define local_d4c GHIDRA_FVAR(float, 0xd4c)
#define local_d48 GHIDRA_FVAR(float, 0xd48)
#define local_d44 GHIDRA_FVAR(float, 0xd44)
#define local_d40 GHIDRA_FVAR(float, 0xd40)
#define local_d3c GHIDRA_FARR(float, [3], 0xd3c)
#define local_d30 GHIDRA_FARR(float, [3], 0xd30)
#define local_d24 GHIDRA_FARR(float, [3], 0xd24)
#define local_d18 GHIDRA_FARR(float, [3], 0xd18)
#define local_d0b GHIDRA_FVAR(undefined1, 0xd0b)
#define local_d0a GHIDRA_FVAR(undefined1, 0xd0a)
#define local_d08 GHIDRA_FVAR(float, 0xd08)
#define local_d04 GHIDRA_FVAR(float, 0xd04)
#define local_d00 GHIDRA_FVAR(float, 0xd00)
#define local_cfc GHIDRA_FVAR(float, 0xcfc)
#define local_cf8 GHIDRA_FVAR(float, 0xcf8)
#define local_cf4 GHIDRA_FVAR(float, 0xcf4)
#define local_cf0 GHIDRA_FVAR(int, 0xcf0)
#define local_cec GHIDRA_FVAR(int, 0xcec)
#define local_ce8 GHIDRA_FVAR(int, 0xce8)
#define local_ce4 GHIDRA_FVAR(int *, 0xce4)
#define local_ce0 GHIDRA_FVAR(int, 0xce0)
#define local_cdc GHIDRA_FVAR(int, 0xcdc)
#define local_cd8 GHIDRA_FVAR(int, 0xcd8)
#define local_cd4 GHIDRA_FARR(undefined4, [6], 0xcd4)
#define local_cbc GHIDRA_FVAR(int, 0xcbc)
#define local_cb8 GHIDRA_FVAR(int, 0xcb8)
#define local_cb4 GHIDRA_FVAR(int, 0xcb4)
#define local_cb0 GHIDRA_FVAR(int *, 0xcb0)
#define local_cac GHIDRA_FVAR(int, 0xcac)
#define local_ca8 GHIDRA_FVAR(int, 0xca8)
#define local_ca4 GHIDRA_FVAR(int, 0xca4)
#define local_ca0 GHIDRA_FVAR(float, 0xca0)
#define local_c9c GHIDRA_FVAR(undefined4, 0xc9c)
#define local_c98 GHIDRA_FVAR(undefined4, 0xc98)
#define local_c94 GHIDRA_FVAR(float, 0xc94)
#define local_c90 GHIDRA_FVAR(undefined4, 0xc90)
#define local_c8c GHIDRA_FVAR(undefined4, 0xc8c)
#define local_c88 GHIDRA_FVAR(int, 0xc88)
#define local_c84 GHIDRA_FVAR(int, 0xc84)
#define local_c74 GHIDRA_FVAR(float, 0xc74)
#define local_c70 GHIDRA_FVAR(float, 0xc70)
#define local_c6c GHIDRA_FVAR(float, 0xc6c)
#define local_c68 GHIDRA_FVAR(float, 0xc68)
#define local_c64 GHIDRA_FVAR(float, 0xc64)
#define local_c60 GHIDRA_FVAR(float, 0xc60)
#define local_c5c GHIDRA_FVAR(float, 0xc5c)
#define local_c58 GHIDRA_FVAR(undefined4, 0xc58)
#define local_c54 GHIDRA_FVAR(undefined4, 0xc54)
#define local_c50 GHIDRA_FVAR(float, 0xc50)
#define local_c4c GHIDRA_FVAR(float, 0xc4c)
#define local_c48 GHIDRA_FVAR(float, 0xc48)
#define local_c44 GHIDRA_FVAR(byte *, 0xc44)
#define afStack_c40 GHIDRA_FARR(float, [8], 0xc40)
#define local_c20 GHIDRA_FARR(int, [8], 0xc20)
#define local_c00 GHIDRA_FVAR(int *, 0xc00)
#define local_bfc GHIDRA_FVAR(int *, 0xbfc)
#define local_bf8 GHIDRA_FVAR(undefined4, 0xbf8)
#define local_bf4 GHIDRA_FARR(undefined1, [8], 0xbf4)
#define local_bec GHIDRA_FVAR(float, 0xbec)
#define local_be8 GHIDRA_FVAR(float, 0xbe8)
#define local_be4 GHIDRA_FVAR(float, 0xbe4)
#define afStack_be0 GHIDRA_FARR(float, [8], 0xbe0)
#define local_bc0 GHIDRA_FVAR(byte *, 0xbc0)
#define local_bbc GHIDRA_FVAR(byte *, 0xbbc)
#define local_bac GHIDRA_FVAR(uint, 0xbac)
#define local_ba8 GHIDRA_FVAR(float, 0xba8)
#define local_ba4 GHIDRA_FVAR(float, 0xba4)
#define local_ba0 GHIDRA_FVAR(float, 0xba0)
#define local_b9c GHIDRA_FARR(undefined1, [60], 0xb9c)
#define auStack_b60 GHIDRA_FARR(undefined4, [721], 0xb60)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  *(int **)((int)this + 0x5c) = param_1;
  *(int *)((int)this + 0x58) = *param_1;
  local_dcc = 0x20;
  local_dc8 = local_b9c;
  while (local_dcc = local_dcc + -1, -1 < local_dcc) {
    FUN_00409930((undefined2 *)(local_dc8 + 4));
    local_dc8 = local_dc8 + 0x5c;
  }
  local_18 = (**(code **)(**(int **)((int)this + 0x58) + 0xe8))
                       ((void *)(*(int *)((int)this + 0x58)), *(undefined4 *)((int)this + 0x5c),local_b9c,0x20);
  local_c74 = 0.0;
  local_c70 = 0.0;
  local_c6c = 0.0;
  local_c68 = 0.0;
  local_c64 = 0.0;
  local_c60 = 0.0;
  local_c5c = 0.0;
  local_c58 = 0;
  local_c54 = 0;
  if (local_18 != 0) {
    local_bac = 1;
    for (local_cb4 = 0; local_cb4 < local_18; local_cb4 = local_cb4 + 1) {
      *(undefined4 *)((int)this + local_cb4 * 4 + 0x34) = auStack_b60[local_cb4 * 0x17];
      (**(code **)(**(int **)((int)this + 0x58) + 0x80))
                ((void *)(*(int *)((int)this + 0x58)), *(undefined4 *)((int)this + 0x5c),*(undefined4 *)((int)this + local_cb4 * 4 + 0x34)
                 ,afStack_c40 + local_cb4,afStack_be0 + local_cb4,0);
      (**(code **)(**(int **)((int)this + 0x58) + 0x74))
                ((void *)(*(int *)((int)this + 0x58)), *(undefined4 *)((int)this + 0x5c),*(undefined4 *)((int)this + local_cb4 * 4 + 0x34)
                 ,afStack_c40[local_cb4],0);
      *(undefined4 *)((int)this + local_cb4 * 4 + 0x14) = 4;
      local_bac = local_bac << 2;
    }
    for (local_cb8 = local_18; local_cb8 < 8; local_cb8 = local_cb8 + 1) {
      *(undefined4 *)((int)this + local_cb8 * 4 + 0x34) = 0;
      *(undefined4 *)((int)this + local_cb8 * 4 + 0x14) = 0;
    }
    *(int *)((int)this + 0x54) = local_18;
    FUN_0041e770(this,local_bac);
    local_c00 = (int *)0x0;
    local_bfc = (int *)0x0;
    local_bf8 = 0;
    ByteFixedBuf_Identity(local_bf4);
    local_c20[0] = 0;
    local_c20[1] = 0;
    local_c20[2] = 0;
    local_c20[3] = 0;
    local_c20[4] = 0;
    local_c20[5] = 0;
    local_c20[6] = 0;
    local_c20[7] = 0;
    do {
      FUN_00409c00(local_cd4);
      FUN_00426280(&local_c00,local_c00,local_bfc);
      (**(code **)(**(int **)((int)this + 0x58) + 0xf4))
                ((void *)(*(int *)((int)this + 0x58)), *(undefined4 *)((int)this + 0x5c),&local_c00);
      local_cd8 = (int)local_bfc - (int)local_c00 >> 2;
      for (local_cdc = 0; local_cdc < local_cd8; local_cdc = local_cdc + 1) {
        local_e04 = local_c00 + local_cdc;
        local_e08 = *local_e04;
        local_ce0 = FUN_0071ddc0(local_e08,1,-1,3,0xe);
        if (-1 < local_ce0) {
          local_e0c = local_c00 + local_cdc;
          local_e10 = *local_e0c;
          local_ce4 = (int *)(*(int *)(local_e10 + 8) + 0x10 + local_ce0 * 0x20);
          local_e20 = *local_ce4;
          local_e1c = (float *)local_ce4[1];
          local_e24 = (uint)*(ushort *)((int)local_ce4 + 10);
          local_e18 = local_e1c;
          local_e14 = local_e20;
          while (local_e20 = local_e20 + -1, -1 < local_e20) {
            FUN_0041bd50(local_cd4,local_e1c);
            local_e1c = (float *)((int)local_e1c + local_e24);
          }
        }
      }
      FUN_0041e8b0(this,local_cd4);
      local_cbc = *(int *)((int)this + 0x54) + -1;
      while (local_c20[local_cbc] = local_c20[local_cbc] + 1,
            *(int *)((int)this + local_cbc * 4 + 0x14) <= local_c20[local_cbc]) {
        local_c20[local_cbc] = 0;
        (**(code **)(**(int **)((int)this + 0x58) + 0x74))
                  ((void *)(*(int *)((int)this + 0x58)), *(undefined4 *)((int)this + 0x5c),
                   *(undefined4 *)((int)this + local_cbc * 4 + 0x34),afStack_c40[local_cbc],0);
        local_cbc = local_cbc + -1;
        if (local_cbc < 0) {
          if ((*(int *)((int)this + 4) - *(int *)this) / 0x18 == local_bac) {
            local_e38 = *(float **)this;
            local_ba8 = *local_e38;
            local_ba4 = local_e38[1];
            local_ba0 = local_e38[2];
            iVar1 = *(int *)this;
            local_e3c = (float *)(iVar1 + 0xc);
            local_bec = *local_e3c;
            local_be8 = *(float *)(iVar1 + 0x10);
            local_be4 = *(float *)(iVar1 + 0x14);
            local_e40 = *(float **)this;
            local_14 = *local_e40;
            local_10 = local_e40[1];
            local_c = local_e40[2];
            iVar1 = *(int *)this;
            local_e44 = (float *)(iVar1 + 0xc);
            local_c50 = *local_e44;
            local_c4c = *(float *)(iVar1 + 0x10);
            local_c48 = *(float *)(iVar1 + 0x14);
            for (local_ce8 = 1; local_ce8 < (int)local_bac; local_ce8 = local_ce8 + 1) {
              local_e48 = local_ce8 * 0x18 + *(int *)this;
              pfVar4 = FUN_0041c0c0(local_d18,&local_bec,(float *)(local_e48 + 0xc));
              local_bec = *pfVar4;
              local_be8 = pfVar4[1];
              local_be4 = pfVar4[2];
              local_e70 = local_ce8 * 0x18 + *(int *)this;
              pfVar4 = FUN_0041bfb0(local_d24,&local_c50,(float *)(local_e70 + 0xc));
              local_c50 = *pfVar4;
              local_c4c = pfVar4[1];
              local_c48 = pfVar4[2];
              local_e98 = (float *)(local_ce8 * 0x18 + *(int *)this);
              pfVar4 = FUN_0041bfb0(local_d30,&local_ba8,local_e98);
              local_ba8 = *pfVar4;
              local_ba4 = pfVar4[1];
              local_ba0 = pfVar4[2];
              local_ec0 = (float *)(local_ce8 * 0x18 + *(int *)this);
              pfVar4 = FUN_0041c0c0(local_d3c,&local_14,local_ec0);
              local_14 = *pfVar4;
              local_10 = pfVar4[1];
              local_c = pfVar4[2];
            }
            local_ee8 = FUN_0041db10(local_d58,&local_ba8,&local_14);
            local_d4c = *local_ee8;
            local_d48 = local_ee8[1];
            local_d44 = local_ee8[2];
            fVar6 = FUN_0041bf30(&local_d4c);
            local_d40 = (float)fVar6;
            local_f00 = FUN_0041db10(local_d74,&local_c50,&local_bec);
            local_d68 = *local_f00;
            local_d64 = local_f00[1];
            local_d60 = local_f00[2];
            fVar6 = FUN_0041bf30(&local_d68);
            local_d5c = (float)fVar6;
            if (local_d40 <= local_d5c) {
              local_fb0 = &local_d5c;
            }
            else {
              local_fb0 = &local_d40;
            }
            local_f18 = local_fb0;
            local_8 = *local_fb0;
            local_c5c = local_8 / 15.0;
            local_c74 = local_ba8;
            local_c70 = local_ba4;
            local_c6c = local_ba0;
            local_c68 = local_bec;
            local_c64 = local_be8;
            local_c60 = local_be4;
            for (local_cec = 0; local_cec < 8; local_cec = local_cec + 1) {
              *(undefined1 *)((int)&local_c58 + local_cec) =
                   *(undefined1 *)((int)this + local_cec * 4 + 0x14);
            }
            local_1c = local_c5c;
            (**(code **)(*param_2 + 0x38))((void *)(param_2), &local_c74,0x24);
            uVar5 = local_bac * 3;
            FUN_00423be0(&local_bc0,uVar5);
            local_f19 = 0;
            local_f20 = local_bc0;
            FUN_004c6ae0(&local_f24,local_bc0,uVar5,&local_f19);
            local_bbc = local_bc0 + uVar5;
            local_c44 = local_bc0;
            for (local_cf0 = 0; local_cf0 < (int)local_bac; local_cf0 = local_cf0 + 1) {
              pfVar4 = FUN_0041db10(local_d84,&local_ba8,(float *)(local_cf0 * 0x18 + *(int *)this))
              ;
              local_cfc = *pfVar4;
              local_cf8 = pfVar4[1];
              local_cf4 = pfVar4[2];
              pfVar4 = FUN_0041db10(local_d90,(float *)(local_cf0 * 0x18 + *(int *)this + 0xc),
                                    &local_bec);
              local_d08 = *pfVar4;
              local_d04 = pfVar4[1];
              local_d00 = pfVar4[2];
              local_d94 = 0xf;
              local_da0[2] = (int)ROUND(local_cfc / local_1c);
              if ((float)local_da0[2] < local_cfc / local_1c) {
                local_da0[2] = local_da0[2] + 1;
              }
              local_da0[1] = 0xf;
              local_da0[0] = (int)ROUND(local_d08 / local_1c);
              if ((float)local_da0[0] < local_d08 / local_1c) {
                local_da0[0] = local_da0[0] + 1;
              }
              if (local_da0[2] < 0x10) {
                local_fb4 = (uint *)(local_da0 + 2);
              }
              else {
                local_fb4 = &local_d94;
              }
              if (local_da0[0] < 0x10) {
                local_fb8 = local_da0;
              }
              else {
                local_fb8 = local_da0 + 1;
              }
              *local_c44 = (byte)((*local_fb4 & 0xf) << 4) | (byte)*local_fb8 & 0xf;
              local_da4 = 0xf;
              local_db0[2] = (int)ROUND(local_cf8 / local_1c);
              if ((float)local_db0[2] < local_cf8 / local_1c) {
                local_db0[2] = local_db0[2] + 1;
              }
              local_db0[1] = 0xf;
              local_db0[0] = (int)ROUND(local_d04 / local_1c);
              if ((float)local_db0[0] < local_d04 / local_1c) {
                local_db0[0] = local_db0[0] + 1;
              }
              if (local_db0[2] < 0x10) {
                local_fbc = (uint *)(local_db0 + 2);
              }
              else {
                local_fbc = &local_da4;
              }
              if (local_db0[0] < 0x10) {
                local_fc0 = local_db0;
              }
              else {
                local_fc0 = local_db0 + 1;
              }
              local_c44[1] = (byte)((*local_fbc & 0xf) << 4) | (byte)*local_fc0 & 0xf;
              local_db4 = 0xf;
              local_dc0[2] = (int)ROUND(local_cf4 / local_1c);
              if ((float)local_dc0[2] < local_cf4 / local_1c) {
                local_dc0[2] = local_dc0[2] + 1;
              }
              local_dc0[1] = 0xf;
              local_dc0[0] = (int)ROUND(local_d00 / local_1c);
              if ((float)local_dc0[0] < local_d00 / local_1c) {
                local_dc0[0] = local_dc0[0] + 1;
              }
              if (local_dc0[2] < 0x10) {
                local_fc4 = (uint *)(local_dc0 + 2);
              }
              else {
                local_fc4 = &local_db4;
              }
              if (local_dc0[0] < 0x10) {
                local_fc8 = local_dc0;
              }
              else {
                local_fc8 = local_dc0 + 1;
              }
              local_c44[2] = (byte)((*local_fc4 & 0xf) << 4) | (byte)*local_fc8 & 0xf;
              local_c44 = local_c44 + 3;
            }
            (**(code **)(*param_2 + 0x38))((void *)(param_2), local_bc0,(int)local_bbc - (int)local_bc0);
            local_dc1 = 1;
            FUN_0041e5d0((uint *)&local_bc0);
            FUN_0041eb80((int *)&local_c00);
            return local_dc1;
          }
          pcVar2 = (code *)swi(3);
          uVar3 = (*pcVar2)();
          return uVar3;
        }
      }
      local_e34 = afStack_c40[local_cbc];
      local_e30 = ((float)local_c20[local_cbc] /
                  (float)(*(int *)((int)this + local_cbc * 4 + 0x14) + -1)) *
                  (afStack_be0[local_cbc] - local_e34);
      (**(code **)(**(int **)((int)this + 0x58) + 0x74))
                ((void *)(*(int *)((int)this + 0x58)), *(undefined4 *)((int)this + 0x5c),*(undefined4 *)((int)this + local_cbc * 4 + 0x34)
                 ,local_e34 + local_e30,0);
    } while( true );
  }
  FUN_00409c00(&local_ca0);
  FUN_00540470(&local_c88);
  (**(code **)(**(int **)((int)this + 0x58) + 0xf4))((void *)(*(int *)((int)this + 0x58)), *(undefined4 *)((int)this + 0x5c),&local_c88);
  local_ca4 = local_c84 - local_c88 >> 2;
  for (local_ca8 = 0; local_ca8 < local_ca4; local_ca8 = local_ca8 + 1) {
    local_dd0 = (int *)(local_c88 + local_ca8 * 4);
    local_dd4 = *local_dd0;
    local_cac = FUN_0071ddc0(local_dd4,1,-1,3,0xe);
    if (-1 < local_cac) {
      local_dd8 = (int *)(local_c88 + local_ca8 * 4);
      local_ddc = *local_dd8;
      local_cb0 = (int *)(*(int *)(local_ddc + 8) + 0x10 + local_cac * 0x20);
      local_dec = *local_cb0;
      local_de8 = (float *)local_cb0[1];
      local_df0 = (uint)*(ushort *)((int)local_cb0 + 10);
      local_de4 = local_de8;
      local_de0 = local_dec;
      while (local_dec = local_dec + -1, -1 < local_dec) {
        FUN_0041bd50(&local_ca0,local_de8);
        local_de8 = (float *)((int)local_de8 + local_df0);
      }
    }
  }
  if (local_ca0 <= local_c94) {
    local_c74 = local_ca0;
    local_c70 = (float)local_c9c;
    local_c6c = (float)local_c98;
    local_c68 = local_c94;
    local_c64 = (float)local_c90;
    local_c60 = (float)local_c8c;
    (**(code **)(*param_2 + 0x38))((void *)(param_2), &local_c74,0x24);
    local_d0b = 1;
    FUN_0041eb80(&local_c88);
    local_d0a = local_d0b;
  }
  else {
    local_d0a = 0;
    FUN_0041eb80(&local_c88);
  }
  return local_d0a;
}
#undef local_fc8
#undef local_fc4
#undef local_fc0
#undef local_fbc
#undef local_fb8
#undef local_fb4
#undef local_fb0
#undef local_f24
#undef local_f20
#undef local_f19
#undef local_f18
#undef local_f00
#undef local_ee8
#undef local_ec0
#undef local_e98
#undef local_e70
#undef local_e48
#undef local_e44
#undef local_e40
#undef local_e3c
#undef local_e38
#undef local_e34
#undef local_e30
#undef local_e24
#undef local_e20
#undef local_e1c
#undef local_e18
#undef local_e14
#undef local_e10
#undef local_e0c
#undef local_e08
#undef local_e04
#undef local_df0
#undef local_dec
#undef local_de8
#undef local_de4
#undef local_de0
#undef local_ddc
#undef local_dd8
#undef local_dd4
#undef local_dd0
#undef local_dcc
#undef local_dc8
#undef local_dc1
#undef local_dc0
#undef local_db4
#undef local_db0
#undef local_da4
#undef local_da0
#undef local_d94
#undef local_d90
#undef local_d84
#undef local_d74
#undef local_d68
#undef local_d64
#undef local_d60
#undef local_d5c
#undef local_d58
#undef local_d4c
#undef local_d48
#undef local_d44
#undef local_d40
#undef local_d3c
#undef local_d30
#undef local_d24
#undef local_d18
#undef local_d0b
#undef local_d0a
#undef local_d08
#undef local_d04
#undef local_d00
#undef local_cfc
#undef local_cf8
#undef local_cf4
#undef local_cf0
#undef local_cec
#undef local_ce8
#undef local_ce4
#undef local_ce0
#undef local_cdc
#undef local_cd8
#undef local_cd4
#undef local_cbc
#undef local_cb8
#undef local_cb4
#undef local_cb0
#undef local_cac
#undef local_ca8
#undef local_ca4
#undef local_ca0
#undef local_c9c
#undef local_c98
#undef local_c94
#undef local_c90
#undef local_c8c
#undef local_c88
#undef local_c84
#undef local_c74
#undef local_c70
#undef local_c6c
#undef local_c68
#undef local_c64
#undef local_c60
#undef local_c5c
#undef local_c58
#undef local_c54
#undef local_c50
#undef local_c4c
#undef local_c48
#undef local_c44
#undef afStack_c40
#undef local_c20
#undef local_c00
#undef local_bfc
#undef local_bf8
#undef local_bf4
#undef local_bec
#undef local_be8
#undef local_be4
#undef afStack_be0
#undef local_bc0
#undef local_bbc
#undef local_bac
#undef local_ba8
#undef local_ba4
#undef local_ba0
#undef local_b9c
#undef auStack_b60
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0041bd50 @ 0x0041bd50 (SporeApp(V2).c:17944)
void FUN_0041bd50(void *this, float *param_1)
{
  if (*(float *)this < *(float *)((int)this + 0xc) || *(float *)this == *(float *)((int)this + 0xc))
  {
    if (*(float *)this < *param_1 || *(float *)this == *param_1) {
      if (*(float *)((int)this + 0xc) <= *param_1 && *param_1 != *(float *)((int)this + 0xc)) {
        *(float *)((int)this + 0xc) = *param_1;
      }
    }
    else {
      *(float *)this = *param_1;
    }
    if (*(float *)((int)this + 4) < param_1[1] || *(float *)((int)this + 4) == param_1[1]) {
      if (*(float *)((int)this + 0x10) <= param_1[1] && param_1[1] != *(float *)((int)this + 0x10))
      {
        *(float *)((int)this + 0x10) = param_1[1];
      }
    }
    else {
      *(float *)((int)this + 4) = param_1[1];
    }
    if (*(float *)((int)this + 8) < param_1[2] || *(float *)((int)this + 8) == param_1[2]) {
      if (*(float *)((int)this + 0x14) <= param_1[2] && param_1[2] != *(float *)((int)this + 0x14))
      {
        *(float *)((int)this + 0x14) = param_1[2];
      }
    }
    else {
      *(float *)((int)this + 8) = param_1[2];
    }
  }
  else {
    *(float *)this = *param_1;
    *(float *)((int)this + 4) = param_1[1];
    *(float *)((int)this + 8) = param_1[2];
    *(float *)((int)this + 0xc) = *param_1;
    *(float *)((int)this + 0x10) = param_1[1];
    *(float *)((int)this + 0x14) = param_1[2];
  }
  return;
}

// FUN_0041bf30 @ 0x0041bf30 (SporeApp(V2).c:17989)
float10 FUN_0041bf30(float *param_1)
{
  float *local_20;
  float *local_1c;
  
  local_1c = param_1 + 1;
  if (*local_1c < *param_1 || *local_1c == *param_1) {
    local_1c = param_1;
  }
  local_20 = param_1 + 2;
  if (*local_20 < *local_1c || *local_20 == *local_1c) {
    local_20 = local_1c;
  }
  return (float10)*local_20;
}

// FUN_0041bfb0 @ 0x0041bfb0 (SporeApp(V2).c:18008)
float * FUN_0041bfb0(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float *local_40;
  float *local_3c;
  float *local_38;
  
  local_38 = param_2 + 2;
  fVar1 = param_3[2];
  if (*local_38 <= fVar1 && fVar1 != *local_38) {
    local_38 = param_3 + 2;
  }
  local_3c = param_2 + 1;
  fVar1 = param_3[1];
  if (*local_3c <= fVar1 && fVar1 != *local_3c) {
    local_3c = param_3 + 1;
  }
  if (*param_3 < *param_2 || *param_3 == *param_2) {
    local_40 = param_2;
  }
  else {
    local_40 = param_3;
  }
  fVar1 = *local_3c;
  fVar2 = *local_38;
  *param_1 = *local_40;
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  return param_1;
}

// FUN_0041c0c0 @ 0x0041c0c0 (SporeApp(V2).c:18043)
float * FUN_0041c0c0(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *local_40;
  float *local_3c;
  float *local_38;
  
  pfVar3 = param_3 + 2;
  local_38 = param_2 + 2;
  if (*pfVar3 <= *local_38 && *local_38 != *pfVar3) {
    local_38 = pfVar3;
  }
  pfVar3 = param_3 + 1;
  local_3c = param_2 + 1;
  if (*pfVar3 <= *local_3c && *local_3c != *pfVar3) {
    local_3c = pfVar3;
  }
  if (*param_2 < *param_3 || *param_2 == *param_3) {
    local_40 = param_2;
  }
  else {
    local_40 = param_3;
  }
  fVar1 = *local_3c;
  fVar2 = *local_38;
  *param_1 = *local_40;
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  return param_1;
}

// namespace_DumpBlockDescriptions @ 0x0041c1d0 (SporeApp(V2).c:18083) [ci_lift, code_label, frame, regvars, vcall_this]
void namespace_DumpBlockDescriptions_ghidra(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x1790);
  extern uint LAB_0041c75a();
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  DWORD DVar8;
  LPCVOID pvVar9;
  undefined4 in_stack_ffffe83c;
#define local_178c GHIDRA_FVAR(void *, 0x178c)
#define local_170c GHIDRA_FVAR(int, 0x170c)
#define local_1708 GHIDRA_FVAR(undefined1 *, 0x1708)
#define local_1704 GHIDRA_FVAR(int *, 0x1704)
#define local_16ec GHIDRA_FVAR(int, 0x16ec)
#define local_16e8 GHIDRA_FVAR(undefined4 *, 0x16e8)
#define local_16e0 GHIDRA_FVAR(int, 0x16e0)
#define local_16dc GHIDRA_FARR(undefined4, [3], 0x16dc)
#define local_16d0 GHIDRA_FARR(uint, [3], 0x16d0)
#define local_16c4 GHIDRA_FVAR(int, 0x16c4)
#define local_16c0 GHIDRA_FVAR(int *, 0x16c0)
#define local_16bc GHIDRA_FVAR(int *, 0x16bc)
#define local_16b8 GHIDRA_FVAR(undefined4, 0x16b8)
#define local_16b4 GHIDRA_FVAR(undefined4, 0x16b4)
#define local_16b0 GHIDRA_FVAR(undefined4, 0x16b0)
#define local_16ac GHIDRA_FARR(undefined4, [140], 0x16ac)
#define local_147c GHIDRA_FVAR(int, 0x147c)
#define local_1478 GHIDRA_FVAR(uint, 0x1478)
#define local_1474 GHIDRA_FVAR(undefined4, 0x1474)
#define local_1470 GHIDRA_FVAR(undefined4, 0x1470)
#define local_146c GHIDRA_FVAR(undefined4, 0x146c)
#define local_1468 GHIDRA_FVAR(int, 0x1468)
#define local_1464 GHIDRA_FVAR(int, 0x1464)
#define local_1460 GHIDRA_FVAR(int *, 0x1460)
#define local_145c GHIDRA_FVAR(int, 0x145c)
#define local_1458 GHIDRA_FVAR(void *, 0x1458)
#define local_1454 GHIDRA_FVAR(void *, 0x1454)
#define local_1450 GHIDRA_FVAR(undefined4, 0x1450)
#define local_144c GHIDRA_FARR(undefined1, [8], 0x144c)
#define local_1444 GHIDRA_FARR(wchar_t *, [263], 0x1444)
#define local_1028 GHIDRA_FVAR(undefined4, 0x1028)
#define local_1024 GHIDRA_FARR(int, [135], 0x1024)
#define local_e05 GHIDRA_FVAR(char, 0xe05)
#define local_e04 GHIDRA_FARR(undefined1, [4], 0xe04)
#define local_e00 GHIDRA_FARR(undefined1, [4], 0xe00)
#define local_dfc GHIDRA_FVAR(undefined4, 0xdfc)
#define local_df8 GHIDRA_FVAR(undefined4 *, 0xdf8)
#define local_de8 GHIDRA_FVAR(int, 0xde8)
#define local_de4 GHIDRA_FARR(short *, [134], 0xde4)
#define local_bcc GHIDRA_FVAR(int *, 0xbcc)
#define local_bc8 GHIDRA_FARR(int, [9], 0xbc8)
#define local_ba4 GHIDRA_FARR(undefined1, [2944], 0xba4)
#define local_24 GHIDRA_FARR(undefined4, [4], 0x24)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x41c1dd;
  local_1028 = 0x53878d0;
  local_c = 0;
  FUN_004b5980((int)local_e04);
  local_e05 = param_1 != 0;
  if ((bool)local_e05) {
    local_1460 = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar4 = FUN_0041d870((int *)&local_1460);
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_2,param_1,piVar4);
    if (local_1460 != (int *)0x0) {
      FUN_006a0ae0(local_1460,(int *)0x53878d0,(int)&local_145c,&local_de8,in_stack_ffffe83c);
      for (local_1464 = 0; local_1464 < local_145c; local_1464 = local_1464 + 1) {
        *(undefined4 *)(local_de8 + 4 + local_1464 * 0xc) = 0;
        FUN_004290c0(local_e04,local_16dc,(uint *)(local_1464 * 0xc + local_de8));
      }
    }
    eastl_rbtree_iterator_rbtree_iterator(&local_1468,local_dfc);
    while (eastl_rbtree_iterator_rbtree_iterator(&local_16e0,local_e00), local_1468 != local_16e0) {
      puVar5 = (undefined4 *)FUN_00564f50(&local_1468);
      local_1474 = *puVar5;
      local_1470 = puVar5[1];
      local_146c = puVar5[2];
      FUN_00422c50(&local_1468);
    }
    if (local_1460 != (int *)0x0) {
      (**(code **)(*local_1460 + 4))((void *)(local_1460));
    }
  }
  local_1458 = (void *)0x0;
  local_1454 = (void *)0x0;
  local_1450 = 0;
  ByteFixedBuf_Identity(local_144c);
  FUN_0041d660((int *)local_de4);
  FUN_00688cf0();
  FUN_004c0530(local_de4,L"%lsEditors_BlockData.package");
  local_16e8 = FUN_00926020(0x388,"Editor",0);
  if (local_16e8 == (undefined4 *)0x0) {
    local_1704 = (int *)0x0;
  }
  else {
    local_1704 = FUN_008d9f80(local_16e8,(short *)0x0,0);
  }
  local_bcc = local_1704;
  if (local_1704 != (int *)0x0) {
    (**(code **)local_1704[1])((void *)(local_1704 + 1));
  }
  (**(code **)(*local_bcc + 0x2c))((void *)(local_bcc), local_de4[0]);
  FUN_008d8530(local_bcc,5,-1.0);
  (**(code **)(*local_bcc + 4))((void *)(local_bcc));
  (**(code **)(*local_bcc + 0x18))((void *)(local_bcc), 2,2,0);
  FUN_00688cf0();
  FUN_004c0530(local_de4,L"%lsBlockData/");
  Create_02aa20(local_de4[0]);
  piVar3 = (int *)FUN_00401010();
  local_8 = (int *)(**(code **)(*piVar3 + 0x60))((void *)(piVar3));
  local_170c = 0x20;
  local_1708 = local_ba4;
  while (local_170c = local_170c + -1, -1 < local_170c) {
    FUN_00409930((undefined2 *)(local_1708 + 4));
    local_1708 = local_1708 + 0x5c;
  }
  FUN_0041d6c0((int *)local_1444);
  FUN_0041d720(local_1024);
  local_24[0] = DAT_015d13b8;
  local_24[1] = DAT_015d117c;
  local_24[2] = DAT_015d1248;
  local_24[3] = DAT_015d1174;
  local_14 = DAT_015d1254;
  local_10 = DAT_015d132c;
  FUN_0093c270(local_bc8,0,0);
  EA_ArgScript_cBlockCommandBase_AddRef((int)local_bc8);
  FUN_0093bb40(local_bc8,1,1.0);
  FUN_0093bb40(local_bc8,2,2.0);
  local_1478 = 0;
  do {
    if (5 < local_1478) {
      (**(code **)(*local_bcc + 0x1c))((void *)(local_bcc));
      FUN_0093bde0(local_bc8);
      FUN_00429300(local_1024);
      FUN_004292a0((int *)local_1444);
      if (local_bcc != (int *)0x0) {
        (**(code **)(local_bcc[1] + 4))((void *)(local_bcc + 1));
      }
      FUN_004292a0((int *)local_de4);
      for (local_178c = local_1458; local_178c < local_1454;
          local_178c = (void *)((int)local_178c + 4)) {
      }
      FUN_00425990((int *)&local_1458);
      FUN_004e8a30(local_df8);
      return;
    }
    FUN_004769b0(&local_1458,local_1458,local_1454);
    piVar3 = (int *)PropertyManager();
    (**(code **)(*piVar3 + 0x48))((void *)(piVar3), local_24[local_1478],&local_1458);
    for (local_147c = 0; local_147c < (int)local_1454 - (int)local_1458 >> 2;
        local_147c = local_147c + 1) {
      if (local_e05 == '\0') {
LAB_0041c75a: ;
        local_16c0 = (int *)(**(code **)(*local_8 + 0xc))
                                      ((void *)(local_8), *(undefined4 *)((int)local_1458 + local_147c * 4),
                                       local_24[local_1478],4);
        if (local_16c0 != (int *)0x0) {
          local_16c0[0x10] = local_16c0[0x10] + 1;
          (**(code **)(*local_8 + 0x58))((void *)(local_8), local_16c0);
          FUN_0093c370(local_bc8,0);
          FUN_0093c0c0(local_bc8,0,0);
          cVar1 = FUN_0041aa40(local_16c0,local_bc8);
          if (cVar1 == '\0') {
            if (local_16c0 != (int *)0x0) {
              FUN_0040f360(local_16c0);
            }
          }
          else {
            local_16b0 = local_24[local_1478];
            local_16b8 = *(undefined4 *)((int)local_1458 + local_147c * 4);
            local_16b4 = 0x5caa5e28;
            local_16bc = (int *)0x0;
            cVar1 = (**(code **)(*local_bcc + 0x34))((void *)(local_bcc), &local_16b8,&local_16bc,2,2,1,0);
            if (cVar1 != '\0') {
              piVar3 = (int *)(**(code **)(*local_16bc + 0x18))((void *)(local_16bc));
              uVar6 = Type_0b52a0((int)local_bc8);
              uVar7 = FUN_0093ba70((int)local_bc8);
              (**(code **)(*piVar3 + 0x38))((void *)(piVar3), uVar7,uVar6);
              (**(code **)(*local_16bc + 0x24))((void *)(local_16bc));
            }
            FUN_004c0530(local_1444,L"%s0x%08x!0x%08x.blockdata");
            sym_0FileStream(local_16ac,local_1444[0]);
            bVar2 = EA_IO_FileStream_Open(local_16ac,2,2,0,0);
            if (bVar2) {
              DVar8 = Type_0b52a0((int)local_bc8);
              pvVar9 = (LPCVOID)FUN_0093ba70((int)local_bc8);
              FUN_00931d30(local_16ac,pvVar9,DVar8);
              FUN_00931a70((int)local_16ac);
            }
            EA_IO_FileStream_FileStream(local_16ac);
            if (local_16bc != (int *)0x0) {
              (**(code **)(*local_16bc + 8))((void *)(local_16bc));
            }
            if (local_16c0 != (int *)0x0) {
              FUN_0040f360(local_16c0);
            }
          }
        }
      }
      else {
        local_16d0[2] = local_24[local_1478];
        local_16d0[0] = *(uint *)((int)local_1458 + local_147c * 4);
        local_16d0[1] = 0;
        FUN_00422b00(local_e04,&local_16c4,local_16d0);
        eastl_rbtree_iterator_rbtree_iterator(&local_16ec,local_e00);
        if (local_16c4 != local_16ec) goto LAB_0041c75a;
      }
    }
    local_1478 = local_1478 + 1;
  } while( true );
}
#undef local_178c
#undef local_170c
#undef local_1708
#undef local_1704
#undef local_16ec
#undef local_16e8
#undef local_16e0
#undef local_16dc
#undef local_16d0
#undef local_16c4
#undef local_16c0
#undef local_16bc
#undef local_16b8
#undef local_16b4
#undef local_16b0
#undef local_16ac
#undef local_147c
#undef local_1478
#undef local_1474
#undef local_1470
#undef local_146c
#undef local_1468
#undef local_1464
#undef local_1460
#undef local_145c
#undef local_1458
#undef local_1454
#undef local_1450
#undef local_144c
#undef local_1444
#undef local_1028
#undef local_1024
#undef local_e05
#undef local_e04
#undef local_e00
#undef local_dfc
#undef local_df8
#undef local_de8
#undef local_de4
#undef local_bcc
#undef local_bc8
#undef local_ba4
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0041cb40 @ 0x0041cb40 (SporeApp(V2).c:18304)
undefined4 * FUN_0041cb40(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined4 *)((int)this + 8) = uVar2;
  uVar1 = param_1[4];
  uVar2 = param_1[5];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = uVar1;
  *(undefined4 *)((int)this + 0x14) = uVar2;
  uVar1 = param_1[7];
  uVar2 = param_1[8];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = uVar1;
  *(undefined4 *)((int)this + 0x20) = uVar2;
  return this;
}

// FUN_0041cc20 @ 0x0041cc20 (SporeApp(V2).c:18330) [vcall_this]
int * FUN_0041cc20(void *this, int param_1)
{
  *(int *)this = param_1;
  if (*(int *)this != 0) {
    (**(code **)**(undefined4 **)this)((void *)(*(int *)this));
  }
  return this;
}

// FUN_0041cc60 @ 0x0041cc60 (SporeApp(V2).c:18342)
int * FUN_0041cc60(void *this, int param_1)
{
  undefined4 *puVar1;
  
  if (param_1 != *(int *)this) {
    puVar1 = *(undefined4 **)this;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *(int *)this = param_1;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00453540(puVar1);
    }
  }
  return this;
}

// FUN_0041ccc0 @ 0x0041ccc0 (SporeApp(V2).c:18362)
int * FUN_0041ccc0(void *this, int param_1)
{
  *(int *)this = param_1;
  if (*(int *)this != 0) {
    *(int *)(*(int *)this + 4) = *(int *)(*(int *)this + 4) + 1;
  }
  return this;
}

// FUN_0041cd10 @ 0x0041cd10 (SporeApp(V2).c:18374)
int * FUN_0041cd10(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != *(int *)this) {
    iVar1 = *(int *)this;
    if (param_1 != 0) {
      FUN_0068f950(param_1);
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      FUN_00690120(iVar1);
    }
  }
  return this;
}

// FUN_0041cd60 @ 0x0041cd60 (SporeApp(V2).c:18396) [frame, vcall_this]
int FUN_0041cd60(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x40);
#define local_3c GHIDRA_FARR(int, [3], 0x3c)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  FUN_0041fb20(this,local_c,param_1);
  local_10 = (int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
  local_14 = *local_10;
  if (local_c[0] == local_14) {
    local_2c = *param_1;
    local_28 = param_1[1];
    local_24 = (int *)0x0;
    local_30 = (int *)0x0;
    FUN_0041fc40(this,local_3c,&local_2c);
    local_18 = local_3c[0] + 8;
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 4))((void *)(local_24));
    }
    if (local_30 != (int *)0x0) {
      (**(code **)(*local_30 + 4))((void *)(local_30));
    }
  }
  else {
    local_18 = local_c[0] + 8;
  }
  return local_18;
}
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_0041ce60 @ 0x0041ce60 (SporeApp(V2).c:18434) [frame]
int FUN_0041ce60(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x38);
#define local_34 GHIDRA_FARR(int, [3], 0x34)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  FUN_0041fb20(this,local_c,param_1);
  local_10 = (int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
  local_14 = *local_10;
  if (local_c[0] == local_14) {
    local_28 = 0;
    local_24 = *param_1;
    local_20 = param_1[1];
    local_1c = 0;
    FUN_0041fe00(this,local_34,&local_24);
    local_c[0] = local_34[0];
  }
  return local_c[0] + 8;
}
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c

// FUN_0041cf00 @ 0x0041cf00 (SporeApp(V2).c:18462)
int * FUN_0041cf00(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0xc0;
  return param_1;
}

// FUN_0041cf70 @ 0x0041cf70 (SporeApp(V2).c:18477)
int * FUN_0041cf70(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x380;
  return param_1;
}

// FUN_0041cfe0 @ 0x0041cfe0 (SporeApp(V2).c:18492)
int * FUN_0041cfe0(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x40;
  return param_1;
}

// FUN_0041d050 @ 0x0041d050 (SporeApp(V2).c:18507)
int * FUN_0041d050(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x100;
  return param_1;
}

// FUN_0041d0c0 @ 0x0041d0c0 (SporeApp(V2).c:18522)
int * FUN_0041d0c0(void *this, uint param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x18;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0x100;
  FUN_00454b80(this,param_1);
  return this;
}

// FUN_0041d140 @ 0x0041d140 (SporeApp(V2).c:18538)
undefined4 * FUN_0041d140(void *this, undefined4 *param_1)
{
  if (this != param_1) {
    FUN_004769b0(this,*(void **)this,*(void **)((int)this + 4));
    FUN_0042c750(this,(void *)*param_1,param_1[1]);
  }
  return this;
}

// FUN_0041d1a0 @ 0x0041d1a0 (SporeApp(V2).c:18550) [ci_lift]
void * FUN_0041d1a0_ghidra(void *param_1)
{
  FUN_004209f0(param_1,0);
  return param_1;
}

// FUN_0041d1f0 @ 0x0041d1f0 (SporeApp(V2).c:18559) [frame]
int FUN_0041d1f0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
#define local_30 GHIDRA_FARR(int, [3], 0x30)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  FUN_00420b50(this,local_c,param_1);
  local_10 = (int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
  local_14 = *local_10;
  if (local_c[0] == local_14) {
    local_24 = 0;
    local_20 = (undefined4 *)*param_1;
    if (local_20 != (undefined4 *)0x0) {
      LOCK();
      local_20[1] = local_20[1] + 1;
      UNLOCK();
    }
    local_1c = 0;
    FUN_00420c70(this,local_30,(int *)&local_20);
    local_18 = local_30[0] + 4;
    if (local_20 != (undefined4 *)0x0) {
      FUN_00404f90(local_20);
    }
  }
  else {
    local_18 = local_c[0] + 4;
  }
  return local_18;
}
#undef local_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_0041d2c0 @ 0x0041d2c0 (SporeApp(V2).c:18597) [frame]
int FUN_0041d2c0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
#define local_2c GHIDRA_FARR(int, [3], 0x2c)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FARR(uint, [3], 0x1c)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  FUN_00421950(this,local_c,param_1);
  local_10 = (int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
  local_1c[2] = *local_10;
  if (local_c[0] == local_1c[2]) {
    local_20 = 0;
    local_1c[0] = *param_1;
    local_1c[1] = 0;
    FUN_00421a50(this,local_2c,local_1c);
    local_c[0] = local_2c[0];
  }
  return local_c[0] + 4;
}
#undef local_2c
#undef local_20
#undef local_1c
#undef local_10
#undef local_c

// FUN_0041d360 @ 0x0041d360 (SporeApp(V2).c:18621)
int * FUN_0041d360(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x200;
  return param_1;
}

// FUN_0041d3c0 @ 0x0041d3c0 (SporeApp(V2).c:18636)
int * FUN_0041d3c0(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0xa0;
  return param_1;
}

// FUN_0041d420 @ 0x0041d420 (SporeApp(V2).c:18651)
int * FUN_0041d420(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x180;
  return param_1;
}

// FUN_0041d490 @ 0x0041d490 (SporeApp(V2).c:18666)
undefined4 * FUN_0041d490(void *this, undefined4 *param_1)
{
  int local_18;
  
  *(undefined ***)this = &PTR_FUN_013ef094;
  *(undefined2 *)((int)this + 4) = 0x21c;
  *(undefined2 *)((int)this + 6) = 0x20;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_0041d7b0((void *)((int)this + 0xc),param_1);
  *(undefined ***)this = &PTR_FUN_013ef094;
  if (this == (void *)0x0) {
    local_18 = 0;
  }
  else {
    local_18 = (int)this + 0xc;
  }
  *(int *)((int)this + 8) = local_18;
  return this;
}

// FUN_0041d510 @ 0x0041d510 (SporeApp(V2).c:18689)
int * FUN_0041d510(void *this, uint param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x18;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0xc00;
  FUN_004222e0(this,param_1);
  return this;
}

// FUN_0041d590 @ 0x0041d590 (SporeApp(V2).c:18705)
int * FUN_0041d590(int *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 8;
  return param_1;
}

// FUN_0041d600 @ 0x0041d600 (SporeApp(V2).c:18720) [frame]
int * FUN_0041d600(int *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = param_1 + 5;
  FUN_00422c80(param_1,(int)local_c);
  param_1[1] = (int)(param_1 + 5);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x300;
  *(undefined2 *)*param_1 = 0;
  return param_1;
}
#undef local_c
#undef local_8

// FUN_0041d660 @ 0x0041d660 (SporeApp(V2).c:18737) [frame]
int * FUN_0041d660(int *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = param_1 + 5;
  FUN_00422c80(param_1,(int)local_c);
  param_1[1] = (int)(param_1 + 5);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x200;
  *(undefined2 *)*param_1 = 0;
  return param_1;
}
#undef local_c
#undef local_8

// FUN_0041d6c0 @ 0x0041d6c0 (SporeApp(V2).c:18754) [frame]
int * FUN_0041d6c0(int *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = param_1 + 5;
  FUN_00422c80(param_1,(int)local_c);
  param_1[1] = (int)(param_1 + 5);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x400;
  *(undefined2 *)*param_1 = 0;
  return param_1;
}
#undef local_c
#undef local_8

// FUN_0041d720 @ 0x0041d720 (SporeApp(V2).c:18771) [frame]
int * FUN_0041d720(int *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = param_1 + 5;
  FUN_00422cf0(param_1,(int)local_c);
  param_1[1] = (int)(param_1 + 5);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x200;
  *(undefined1 *)*param_1 = 0;
  return param_1;
}
#undef local_c
#undef local_8

// FUN_0041d780 @ 0x0041d780 (SporeApp(V2).c:18788)
undefined4 * FUN_0041d780(void *this, uint param_1)
{
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0041d7b0 @ 0x0041d7b0 (SporeApp(V2).c:18800)
undefined4 * FUN_0041d7b0(void *this, undefined4 *param_1)
{
  int local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_10 = 2;
  local_c = param_1;
  local_8 = this;
  while (local_10 = local_10 + -1, -1 < local_10) {
    *local_8 = *local_c;
    local_8[1] = local_c[1];
    local_8[2] = local_c[2];
    local_8[3] = local_c[3];
    local_8 = local_8 + 4;
    local_c = local_c + 4;
  }
  return this;
}

// FUN_0041d830 @ 0x0041d830 (SporeApp(V2).c:18823)
void FUN_0041d830(int *param_1)
{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0xc0;
  return;
}

// FUN_0041d870 @ 0x0041d870 (SporeApp(V2).c:18835) [vcall_this]
int * FUN_0041d870(int *param_1)
{
  int *piVar1;
  
  if (*param_1 != 0) {
    piVar1 = (int *)*param_1;
    *param_1 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return param_1;
}

// FUN_0041d8b0 @ 0x0041d8b0 (SporeApp(V2).c:18850)
int * FUN_0041d8b0(void *this, int param_1)
{
  undefined4 *puVar1;
  
  if (param_1 != *(int *)this) {
    puVar1 = *(undefined4 **)this;
    if (param_1 != 0) {
      LOCK();
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      UNLOCK();
    }
    *(int *)this = param_1;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00404f90(puVar1);
    }
  }
  return this;
}

// FUN_0041d900 @ 0x0041d900 (SporeApp(V2).c:18872)
int * FUN_0041d900(int *param_1)
{
  undefined4 *puVar1;
  
  if (*param_1 != 0) {
    puVar1 = (undefined4 *)*param_1;
    *param_1 = 0;
    FUN_00453540(puVar1);
  }
  return param_1;
}

// FUN_0041d940 @ 0x0041d940 (SporeApp(V2).c:18887)
int * FUN_0041d940(int *param_1)
{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = *param_1;
    *param_1 = 0;
    FUN_00690120(iVar1);
  }
  return param_1;
}

// FUN_0041d980 @ 0x0041d980 (SporeApp(V2).c:18902)
int * FUN_0041d980(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != *(int *)this) {
    iVar1 = *(int *)this;
    if (param_1 != 0) {
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      FUN_00453540((undefined4 *)(iVar1 + 4));
    }
  }
  return this;
}

// FUN_0041d9f0 @ 0x0041d9f0 (SporeApp(V2).c:18922)
int * FUN_0041d9f0(int *param_1)
{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = *param_1;
    *param_1 = 0;
    FUN_00453540((undefined4 *)(iVar1 + 4));
  }
  return param_1;
}

// FUN_0041da30 @ 0x0041da30 (SporeApp(V2).c:18937) [vcall_this]
int * FUN_0041da30(int *param_1)
{
  int *piVar1;
  
  if (*param_1 != 0) {
    piVar1 = (int *)*param_1;
    *param_1 = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return param_1;
}

// FUN_0041da70 @ 0x0041da70 (SporeApp(V2).c:18952)
void FUN_0041da70(int *param_1)
{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x600;
  return;
}

// FUN_0041dab0 @ 0x0041dab0 (SporeApp(V2).c:18964)
void FUN_0041dab0(int *param_1)
{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x380;
  return;
}

// _Unchecked_idl0<> @ 0x0041daf0 (SporeApp(V2).c:18990)
float * _Unchecked_idl0_T(float *param_1, float *param_2, float *param_3)
{
  FUN_00423160(param_1,param_2,param_3);
  return param_1;
}

// FUN_0041db10 @ 0x0041db10 (SporeApp(V2).c:18999)
float * FUN_0041db10(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_2[1];
  fVar2 = param_3[1];
  fVar3 = param_2[2];
  fVar4 = param_3[2];
  *param_1 = *param_2 - *param_3;
  param_1[1] = fVar1 - fVar2;
  param_1[2] = fVar3 - fVar4;
  return param_1;
}

// FUN_0041dba0 @ 0x0041dba0 (SporeApp(V2).c:19019)
float * FUN_0041dba0(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  fVar2 = *param_2;
  *param_1 = *param_1 * *param_2;
  param_1[1] = param_1[1] * fVar1;
  param_1[2] = param_1[2] * fVar2;
  return param_1;
}

// FUN_0041dc10 @ 0x0041dc10 (SporeApp(V2).c:19035)
float * FUN_0041dc10(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_2[1];
  fVar2 = param_3[1];
  fVar3 = param_2[2];
  fVar4 = param_3[2];
  *param_1 = *param_2 + *param_3;
  param_1[1] = fVar1 + fVar2;
  param_1[2] = fVar3 + fVar4;
  return param_1;
}

// FUN_0041dca0 @ 0x0041dca0 (SporeApp(V2).c:19055)
float * FUN_0041dca0(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_2[1];
  fVar2 = *param_3;
  fVar3 = param_2[2];
  fVar4 = *param_3;
  *param_1 = *param_2 * *param_3;
  param_1[1] = fVar1 * fVar2;
  param_1[2] = fVar3 * fVar4;
  return param_1;
}

// FUN_0041dd30 @ 0x0041dd30 (SporeApp(V2).c:19075)
undefined4 FUN_0041dd30(float *param_1, float *param_2)
{
  float *pfVar1;
  float fVar2;
  undefined2 uVar4;
  undefined3 uVar3;
  undefined1 local_8;
  
  fVar2 = *param_1;
  uVar3 = CONCAT21((short)((uint)param_1 >> 0x10),
                   (fVar2 == *param_2) << 6 | (NAN(fVar2) || NAN(*param_2)) << 2 | 2U |
                   fVar2 < *param_2);
  if (fVar2 == *param_2) {
    fVar2 = param_1[1];
    pfVar1 = param_2 + 1;
    uVar4 = (undefined2)((uint)param_2 >> 0x10);
    uVar3 = CONCAT21(uVar4,(fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U |
                           fVar2 < *pfVar1);
    if (fVar2 == *pfVar1) {
      fVar2 = param_1[2];
      pfVar1 = param_2 + 2;
      uVar3 = CONCAT21(uVar4,(fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U |
                             fVar2 < *pfVar1);
      if (fVar2 == *pfVar1) {
        local_8 = 0;
        goto LAB_0041dd81;
      }
    }
  }
  local_8 = 1;
LAB_0041dd81: ;
  return CONCAT31(uVar3,local_8);
}

// operator!=<> @ 0x0041dd90 (SporeApp(V2).c:19127)
bool operator_ne_T(float *param_1, float *param_2)
{
  char cVar1;
  
  cVar1 = FUN_00423250(param_1,param_2);
  return (bool)('\x01' - (cVar1 != '\0'));
}

// FUN_0041ddb0 @ 0x0041ddb0 (SporeApp(V2).c:19138)
float * FUN_0041ddb0(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_1 = *param_1 + *param_2;
  param_1[1] = param_1[1] + fVar1;
  param_1[2] = param_1[2] + fVar2;
  return param_1;
}

// _Unchecked_idl0<> @ 0x0041de20 (SporeApp(V2).c:19168)
void * _Unchecked_idl0_T_dup2(void *param_1, int param_2, float *param_3)
{
  FUN_00423320(param_1,param_2,param_3);
  return param_1;
}

// FUN_0041de40 @ 0x0041de40 (SporeApp(V2).c:19177)
float * FUN_0041de40(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_3[1];
  fVar2 = *param_2;
  fVar3 = param_3[2];
  fVar4 = *param_2;
  *param_1 = *param_3 * *param_2;
  param_1[1] = fVar1 * fVar2;
  param_1[2] = fVar3 * fVar4;
  return param_1;
}

// FUN_0041ded0 @ 0x0041ded0 (SporeApp(V2).c:19197) [frame]
void * FUN_0041ded0(void *param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  for (local_2c = 0; local_2c < 3; local_2c = local_2c + 1) {
    for (local_30 = 0; local_30 < 3; local_30 = local_30 + 1) {
      local_28[local_2c * 3 + local_30] = *(undefined4 *)(local_30 * 0xc + param_2 + local_2c * 4);
    }
  }
  FUN_0041cb40(param_1,local_28);
  return param_1;
}
#undef local_30
#undef local_2c
#undef local_28

// FUN_0041df50 @ 0x0041df50 (SporeApp(V2).c:19215)
undefined4 * FUN_0041df50(void *this, short *param_1)
{
  short *local_8;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  for (local_8 = param_1; *local_8 != 0; local_8 = local_8 + 1) {
  }
  FUN_00423820(this,param_1,(int)(param_1 + ((int)local_8 - (int)param_1 >> 1)));
  return this;
}

// FUN_0041dfc0 @ 0x0041dfc0 (SporeApp(V2).c:19231) [ci_lift, frame]
int FUN_0041dfc0_ghidra(void *this, int param_1_, uint param_2)
{
  GHIDRA_FRAME(0x20);
  short param_1 = (short)param_1_;
  uint uVar1;
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_14 GHIDRA_FARR(uint, [2], 0x14)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (local_8 != 0) {
    local_14[0] = local_8 - 1;
    if (param_2 < local_14[0]) {
      local_20 = &param_2;
    }
    else {
      local_20 = local_14;
    }
    local_c = *(int *)this + 2 + *local_20 * 2;
    uVar1 = FUN_00423890(local_c,*(uint *)this,param_1);
    if (uVar1 != *(uint *)this) {
      return (int)((uVar1 - 2) - *(int *)this) >> 1;
    }
  }
  return -1;
}
#undef local_20
#undef local_14
#undef local_c
#undef local_8

// FUN_0041e050 @ 0x0041e050 (SporeApp(V2).c:19260) [ci_lift, regvars, stackref]
undefined4 * FUN_0041e050_ghidra(undefined4 *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  param_1[1] = *param_1;
  FUN_004234b0(param_1,param_2,(WCHAR *)&stack0x0000000c);
  return param_1;
}

// FUN_0041e090 @ 0x0041e090 (SporeApp(V2).c:19270)
void FUN_0041e090(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0x38) {
  }
  FUN_00427440((int *)param_1);
  return;
}

// FUN_0041e0d0 @ 0x0041e0d0 (SporeApp(V2).c:19283)
uint * FUN_0041e0d0(void *this, uint *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  void *pvVar6;
  void *local_a8;
  void *local_98;
  ushort *local_94;
  void *local_50;
  ushort *local_4c;
  uint local_38;
  
  if (param_1 != this) {
    uVar5 = (int)(param_1[1] - *param_1) / 0x38;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x38) < uVar5) {
      pvVar6 = Vec56Base_AllocCopy(this,uVar5,(undefined2 *)*param_1,(undefined2 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 0x38
          ) {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = pvVar6;
      *(uint *)((int)this + 8) = uVar5 * 0x38 + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x38) < uVar5) {
      local_50 = *(void **)this;
      iVar1 = *(int *)((int)this + 4);
      iVar2 = *(int *)this;
      uVar3 = *param_1;
      for (local_4c = (ushort *)*param_1;
          local_4c != (ushort *)(((iVar1 - iVar2) / 0x38) * 0x38 + uVar3);
          local_4c = local_4c + 0x1c) {
        FUN_00537dc0(local_50,local_4c);
        local_50 = (void *)((int)local_50 + 0x38);
      }
      FUN_0042e510((undefined2 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x38) * 0x38 + *param_1),
                   (undefined2 *)param_1[1],*(void **)((int)this + 4));
    }
    else {
      local_98 = *(void **)this;
      puVar4 = (ushort *)param_1[1];
      for (local_94 = (ushort *)*param_1; local_94 != puVar4; local_94 = local_94 + 0x1c) {
        FUN_00537dc0(local_98,local_94);
        local_98 = (void *)((int)local_98 + 0x38);
      }
      for (local_a8 = local_98; local_a8 < *(void **)((int)this + 4);
          local_a8 = (void *)((int)local_a8 + 0x38)) {
      }
    }
    *(uint *)((int)this + 4) = uVar5 * 0x38 + *(int *)this;
  }
  return this;
}

// FUN_0041e3b0 @ 0x0041e3b0 (SporeApp(V2).c:19346) [frame]
void FUN_0041e3b0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x40);
  undefined2 *puVar1;
#define local_3c GHIDRA_FARR(undefined2, [28], 0x3c)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x38) < param_1) {
    puVar1 = FUN_00409930(local_3c);
    FUN_004298f0(this,*(ushort **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x38,puVar1);
  }
  else {
    FUN_004238c0(this,(void *)(param_1 * 0x38 + *(int *)this),*(ushort **)((int)this + 4));
  }
  return;
}
#undef local_3c

// FUN_0041e460 @ 0x0041e460 (SporeApp(V2).c:19365)
void FUN_0041e460(void *this, ushort *param_1)
{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
    if (this_00 != (void *)0x0) {
      FUN_0040ce80(this_00,param_1);
    }
  }
  else {
    FUN_00423960(this,*(ushort **)((int)this + 4),param_1);
  }
  return;
}

// FUN_0041e4d0 @ 0x0041e4d0 (SporeApp(V2).c:19385)
void FUN_0041e4d0(void *this, uint param_1)
{
  int iVar1;
  undefined4 *local_40;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < param_1) {
    if (param_1 == 0) {
      local_40 = (undefined4 *)0x0;
    }
    else {
      local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 * 0xc,4,0);
    }
    FUN_0050f8b0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_40);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = local_40;
    *(undefined4 **)((int)this + 4) = local_40 + ((*(int *)((int)this + 4) - iVar1) / 0xc) * 3;
    *(uint *)((int)this + 8) = param_1 * 0xc + *(int *)this;
  }
  return;
}

// FUN_0041e5d0 @ 0x0041e5d0 (SporeApp(V2).c:19413)
void FUN_0041e5d0(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 1) {
  }
  if (*param_1 != 0) {
    if (*(int *)(*param_1 - 4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_0041e640 @ 0x0041e640 (SporeApp(V2).c:19432)
void FUN_0041e640(int *param_1)
{
  int *piVar1;
  int *local_10;
  
  piVar1 = (int *)param_1[1];
  for (local_10 = (int *)*param_1; local_10 < piVar1; local_10 = local_10 + 1) {
    if (*local_10 != 0) {
      FUN_0040f360((undefined4 *)*local_10);
    }
  }
  FUN_00425990(param_1);
  return;
}

// FUN_0041e6a0 @ 0x0041e6a0 (SporeApp(V2).c:19450) [frame]
void FUN_0041e6a0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_c GHIDRA_FARR(undefined4 *, [2], 0xc)
  
  if (*(uint *)((int)param_1 + 4) < *(uint *)((int)param_1 + 8)) {
    puVar1 = *(undefined4 **)((int)param_1 + 4);
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
    }
  }
  else {
    local_c[0] = (undefined4 *)0x0;
    FUN_00423c40(param_1,*(int **)((int)param_1 + 4),(int *)local_c);
    if (local_c[0] != (undefined4 *)0x0) {
      FUN_0040f360(local_c[0]);
    }
  }
  return;
}
#undef local_c

// FUN_0041e730 @ 0x0041e730 (SporeApp(V2).c:19475)
void FUN_0041e730(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0x18) {
  }
  FUN_004fd940((int *)param_1);
  return;
}

// FUN_0041e770 @ 0x0041e770 (SporeApp(V2).c:19488)
void FUN_0041e770(void *this, uint param_1)
{
  undefined4 *puVar1;
  int iVar2;
  void *local_44;
  undefined4 *local_24;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x18) < param_1) {
    if (param_1 == 0) {
      local_44 = (void *)0x0;
    }
    else {
      local_44 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x18,4,0);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    local_24 = *(undefined4 **)this;
    FUN_00512000(local_24,puVar1,local_44);
    for (; local_24 != puVar1; local_24 = local_24 + 6) {
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar2 = *(int *)this;
    *(void **)this = local_44;
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar2) / 0x18) * 0x18 + (int)local_44);
    *(uint *)((int)this + 8) = param_1 * 0x18 + *(int *)this;
  }
  return;
}

// FUN_0041e8b0 @ 0x0041e8b0 (SporeApp(V2).c:19523)
void FUN_0041e8b0(void *this, undefined4 *param_1)
{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    if (this_00 != (void *)0x0) {
      FUN_00511140(this_00,param_1);
    }
  }
  else {
    FUN_00424010(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_0041e920 @ 0x0041e920 (SporeApp(V2).c:19543)
undefined4 * FUN_0041e920(undefined4 *param_1)
{
  undefined4 *local_8;
  
  if ((*(short *)((int)param_1 + 0x12) == 1) || (*(short *)((int)param_1 + 0x12) == 0x10)) {
    if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
      local_8 = param_1;
      if (*(short *)((int)param_1 + 0x12) == 0) {
        local_8 = (undefined4 *)0x0;
      }
    }
    else {
      local_8 = (undefined4 *)*param_1;
    }
  }
  else {
    local_8 = (undefined4 *)&DAT_015d115d;
  }
  return local_8;
}

// FUN_0041e990 @ 0x0041e990 (SporeApp(V2).c:19567)
undefined4 * FUN_0041e990(undefined4 *param_1)
{
  undefined4 *local_8;
  
  if ((*(short *)((int)param_1 + 0x12) == 9) || (*(short *)((int)param_1 + 0x12) == 0x10)) {
    if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
      local_8 = param_1;
      if (*(short *)((int)param_1 + 0x12) == 0) {
        local_8 = (undefined4 *)0x0;
      }
    }
    else {
      local_8 = (undefined4 *)*param_1;
    }
  }
  else {
    local_8 = &DAT_015d1160;
  }
  return local_8;
}

// FUN_0041ea00 @ 0x0041ea00 (SporeApp(V2).c:19591)
undefined4 * FUN_0041ea00(undefined4 *param_1)
{
  undefined4 *local_8;
  
  if ((*(short *)((int)param_1 + 0x12) == 10) || (*(short *)((int)param_1 + 0x12) == 0x10)) {
    if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
      local_8 = param_1;
      if (*(short *)((int)param_1 + 0x12) == 0) {
        local_8 = (undefined4 *)0x0;
      }
    }
    else {
      local_8 = (undefined4 *)*param_1;
    }
  }
  else {
    local_8 = &DAT_015d1164;
  }
  return local_8;
}

// FUN_0041ea70 @ 0x0041ea70 (SporeApp(V2).c:19615)
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
undefined4 * FUN_0041ea70(undefined4 *param_1)
{
  undefined4 *local_8;
  
  if ((*(short *)((int)param_1 + 0x12) == 0xd) || (*(short *)((int)param_1 + 0x12) == 0x10)) {
    if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
      local_8 = param_1;
      if (*(short *)((int)param_1 + 0x12) == 0) {
        local_8 = (undefined4 *)0x0;
      }
    }
    else {
      local_8 = (undefined4 *)*param_1;
    }
  }
  else {
    local_8 = &DAT_015d1168;
  }
  return local_8;
}
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

// FUN_0041eae0 @ 0x0041eae0 (SporeApp(V2).c:19639)
int * FUN_0041eae0(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 local_44;
  
  iVar2 = param_1[1] - *param_1 >> 2;
  if (iVar2 == 0) {
    local_44 = 0;
  }
  else {
    local_44 = FUN_0042dee0((int)this + 0xc,iVar2 << 2,4,0);
  }
  *(undefined4 *)this = local_44;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + iVar2 * 4;
  piVar1 = FUN_00423f50((int *)*param_1,(int *)param_1[1],*(int **)this);
  *(int **)((int)this + 4) = piVar1;
  return this;
}

// FUN_0041eb80 @ 0x0041eb80 (SporeApp(V2).c:19665) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0041eb80_ghidra(int *param_1)
{
  int *piVar1;
  int *local_14;
  
  piVar1 = (int *)param_1[1];
  for (local_14 = (int *)*param_1; local_14 < piVar1; local_14 = local_14 + 1) {
    if (*local_14 != 0) {
      FUN_00404f90((undefined4 *)*local_14);
    }
  }
  return (undefined4)FUN_00425990(param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0041ebe0 @ 0x0041ebe0 (SporeApp(V2).c:19686)
int * FUN_0041ebe0(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *local_e4;
  int *local_44;
  
  if (param_1 != this) {
    uVar3 = param_1[1] - *param_1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < uVar3) {
      piVar4 = FUN_00423ef0(this,uVar3,(int *)*param_1,(int *)param_1[1]);
      piVar1 = *(int **)((int)this + 4);
      for (local_44 = *(int **)this; local_44 < piVar1; local_44 = local_44 + 1) {
        if (*local_44 != 0) {
          FUN_00404f90((undefined4 *)*local_44);
        }
      }
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(int **)this = piVar4;
      *(uint *)((int)this + 8) = *(int *)this + uVar3 * 4;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < uVar3) {
      FUN_0042d4a0((int *)*param_1,
                   (int *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   *(int **)this);
      FUN_00423f50((int *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)param_1[1],*(int **)((int)this + 4));
    }
    else {
      local_e4 = FUN_0042d4a0((int *)*param_1,(int *)param_1[1],*(int **)this);
      piVar1 = *(int **)((int)this + 4);
      for (; local_e4 < piVar1; local_e4 = local_e4 + 1) {
        if (*local_e4 != 0) {
          FUN_00404f90((undefined4 *)*local_e4);
        }
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 4;
  }
  return this;
}

// FUN_0041ee90 @ 0x0041ee90 (SporeApp(V2).c:19736) [frame]
void FUN_0041ee90(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_8 = (undefined4 *)0x0;
    FUN_00429e00(this,*(int **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),(int *)&local_8);
    if (local_8 != (undefined4 *)0x0) {
      FUN_00404f90(local_8);
    }
  }
  else {
    FUN_00426280(this,(int *)(*(int *)this + param_1 * 4),*(int **)((int)this + 4));
  }
  return;
}
#undef local_8

// FUN_0041ef20 @ 0x0041ef20 (SporeApp(V2).c:19757)
void FUN_0041ef20(void *this, int *param_1)
{
  int *piVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    piVar1 = *(int **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_1, *piVar1 != 0)) {
      LOCK();
      *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
      UNLOCK();
    }
  }
  else {
    FUN_00424430(this,*(int **)((int)this + 4),param_1);
  }
  return;
}

// FUN_0041efb0 @ 0x0041efb0 (SporeApp(V2).c:19779) [frame]
uint * FUN_0041efb0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x90);
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define local_54 GHIDRA_FARR(undefined4, [4], 0x54)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (param_1 != this) {
    local_8 = (int)(param_1[1] - *param_1) >> 4;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < local_8) {
      local_c = FUN_004246e0(this,local_8,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 0x10
          ) {
      }
      local_44 = *(int *)((int)this + 8) - *(int *)this >> 4;
      local_40 = *(int *)this;
      if ((local_40 != 0) && (*(int *)(local_40 + -4) != 0)) {
        local_3c = local_40;
        FUN_00f47380(local_40);
      }
      *(undefined4 **)this = local_c;
      *(uint *)((int)this + 8) = local_8 * 0x10 + *(int *)this;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < local_8) {
      FUN_00424770((undefined4 *)*param_1,
                   (undefined4 *)((*(int *)((int)this + 4) - *(int *)this >> 4) * 0x10 + *param_1),
                   *(undefined4 **)this);
      FUN_0047a500(local_54,(undefined4 *)
                            ((*(int *)((int)this + 4) - *(int *)this >> 4) * 0x10 + *param_1),
                   (undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      for (local_90 = FUN_00424770((undefined4 *)*param_1,(undefined4 *)param_1[1],
                                   *(undefined4 **)this); local_90 < *(undefined4 **)((int)this + 4)
          ; local_90 = local_90 + 4) {
      }
    }
    *(uint *)((int)this + 4) = local_8 * 0x10 + *(int *)this;
  }
  return this;
}
#undef local_90
#undef local_54
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_c
#undef local_8

// FUN_0041f1e0 @ 0x0041f1e0 (SporeApp(V2).c:19828) [frame]
void FUN_0041f1e0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_8 = (undefined4 *)0x0;
    FUN_0042a220(this,*(int **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),(int *)&local_8);
    if (local_8 != (undefined4 *)0x0) {
      FUN_00453540(local_8);
    }
  }
  else {
    FUN_004247f0(this,(int *)(*(int *)this + param_1 * 4),*(int **)((int)this + 4));
  }
  return;
}
#undef local_8

// FUN_0041f270 @ 0x0041f270 (SporeApp(V2).c:19851)
void FUN_0041f270(uint *param_1)
{
  uint uVar1;
  uint local_1c;
  
  uVar1 = param_1[1];
  for (local_1c = *param_1; local_1c < uVar1; local_1c = local_1c + 0x7c) {
    FUN_0041f2d0(local_1c);
  }
  FUN_00424b40((int *)param_1);
  return;
}

// FUN_0041f2d0 @ 0x0041f2d0 (SporeApp(V2).c:19867) [vcall_this]
void FUN_0041f2d0(int param_1)
{
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00453540(*(undefined4 **)(param_1 + 0x78));
  }
  if (*(int *)(param_1 + 0x74) != 0) {
    (**(code **)(**(int **)(param_1 + 0x74) + 4))((void *)(*(int *)(param_1 + 0x74)));
  }
  return;
}

// FUN_0041f320 @ 0x0041f320 (SporeApp(V2).c:19884)
uint * FUN_0041f320(void *this, uint *param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  void *pvVar6;
  void *local_d0;
  void *local_ac;
  ushort *local_a8;
  void *local_64;
  ushort *local_60;
  uint local_40;
  
  if (param_1 != this) {
    uVar5 = (int)(param_1[1] - *param_1) / 0x7c;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x7c) < uVar5) {
      pvVar6 = FUN_00424ba0(this,uVar5,(undefined2 *)*param_1,(undefined2 *)param_1[1]);
      uVar1 = *(uint *)((int)this + 4);
      for (local_40 = *(uint *)this; local_40 < uVar1; local_40 = local_40 + 0x7c) {
        FUN_0041f2d0(local_40);
      }
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(void **)this = pvVar6;
      *(uint *)((int)this + 8) = uVar5 * 0x7c + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x7c) < uVar5) {
      local_64 = *(void **)this;
      iVar2 = *(int *)((int)this + 4);
      iVar3 = *(int *)this;
      uVar1 = *param_1;
      for (local_60 = (ushort *)*param_1;
          local_60 != (ushort *)(((iVar2 - iVar3) / 0x7c) * 0x7c + uVar1);
          local_60 = local_60 + 0x3e) {
        FUN_00429370(local_64,local_60);
        local_64 = (void *)((int)local_64 + 0x7c);
      }
      FUN_00424c00((undefined2 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x7c) * 0x7c + *param_1),
                   (undefined2 *)param_1[1],*(void **)((int)this + 4));
    }
    else {
      local_ac = *(void **)this;
      puVar4 = (ushort *)param_1[1];
      for (local_a8 = (ushort *)*param_1; local_a8 != puVar4; local_a8 = local_a8 + 0x3e) {
        FUN_00429370(local_ac,local_a8);
        local_ac = (void *)((int)local_ac + 0x7c);
      }
      pvVar6 = *(void **)((int)this + 4);
      for (local_d0 = local_ac; local_d0 < pvVar6; local_d0 = (void *)((int)local_d0 + 0x7c)) {
        FUN_0041f2d0((int)local_d0);
      }
    }
    *(uint *)((int)this + 4) = uVar5 * 0x7c + *(int *)this;
  }
  return this;
}

// FUN_0041f650 @ 0x0041f650 (SporeApp(V2).c:19949)
void FUN_0041f650(void *this, ushort *param_1)
{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x7c;
    if (this_00 != (void *)0x0) {
      FUN_00422fd0(this_00,param_1);
    }
  }
  else {
    FUN_004248c0(this,*(ushort **)((int)this + 4),param_1);
  }
  return;
}

// FUN_0041f6c0 @ 0x0041f6c0 (SporeApp(V2).c:19969)
int * FUN_0041f6c0(void *this, int *param_1)
{
  void *pvVar1;
  int iVar2;
  undefined4 local_44;
  
  iVar2 = param_1[1] - *param_1 >> 5;
  if (iVar2 == 0) {
    local_44 = 0;
  }
  else {
    local_44 = FUN_0042dee0((int)this + 0xc,iVar2 << 5,4,0);
  }
  *(undefined4 *)this = local_44;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar2 * 0x20 + *(int *)this;
  pvVar1 = FUN_00425010((undefined4 *)*param_1,(undefined4 *)param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar1;
  return this;
}

// FUN_0041f760 @ 0x0041f760 (SporeApp(V2).c:19995) [vcall_this]
void FUN_0041f760(uint *param_1)
{
  uint uVar1;
  uint local_c;
  
  uVar1 = param_1[1];
  for (local_c = *param_1; local_c < uVar1; local_c = local_c + 0x20) {
    if (*(int *)(local_c + 0x1c) != 0) {
      (**(code **)(**(int **)(local_c + 0x1c) + 4))((void *)(*(int *)(local_c + 0x1c)));
    }
  }
  FUN_004273f0((int *)param_1);
  return;
}

// FUN_0041f7d0 @ 0x0041f7d0 (SporeApp(V2).c:20013)
void FUN_0041f7d0(void *this, undefined4 *param_1)
{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    if (this_00 != (void *)0x0) {
      FUN_00423080(this_00,param_1);
    }
  }
  else {
    FUN_00424cf0(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_0041f840 @ 0x0041f840 (SporeApp(V2).c:20033)
int * FUN_0041f840(void *this, int *param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 local_50;
  
  iVar1 = (param_1[1] - *param_1) / 0x8c;
  if (iVar1 == 0) {
    local_50 = 0;
  }
  else {
    local_50 = FUN_0042dee0((int)this + 0xc,iVar1 * 0x8c,4,0);
  }
  *(undefined4 *)this = local_50;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0x8c + *(int *)this;
  pvVar2 = FUN_00425110((undefined4 *)*param_1,(undefined4 *)param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar2;
  return this;
}

// FUN_0041f8e0 @ 0x0041f8e0 (SporeApp(V2).c:20059)
void FUN_0041f8e0(uint *param_1)
{
  uint uVar1;
  uint local_2c;
  
  uVar1 = param_1[1];
  for (local_2c = *param_1; local_2c < uVar1; local_2c = local_2c + 0x8c) {
    FUN_0041f940(local_2c);
  }
  FUN_004250b0((int *)param_1);
  return;
}

// FUN_0041f940 @ 0x0041f940 (SporeApp(V2).c:20075) [vcall_this]
void FUN_0041f940(int param_1)
{
  undefined4 local_20;
  
  FUN_0041f9b0((uint *)(param_1 + 0x44));
  for (local_20 = *(uint *)(param_1 + 0x14); local_20 < *(uint *)(param_1 + 0x18);
      local_20 = local_20 + 4) {
  }
  FUN_004c0b80((int *)(param_1 + 0x14));
  if (*(int *)(param_1 + 0xc) != 0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 4))((void *)(*(int *)(param_1 + 0xc)));
  }
  return;
}

// FUN_0041f9b0 @ 0x0041f9b0 (SporeApp(V2).c:20095) [vcall_this]
void FUN_0041f9b0(uint *param_1)
{
  uint uVar1;
  uint local_c;
  
  uVar1 = param_1[1];
  for (local_c = *param_1; local_c < uVar1; local_c = local_c + 0x10) {
    if (*(int *)(local_c + 0xc) != 0) {
      (**(code **)(**(int **)(local_c + 0xc) + 4))((void *)(*(int *)(local_c + 0xc)));
    }
  }
  FUN_00424ca0((int *)param_1);
  return;
}

// FUN_0041fa20 @ 0x0041fa20 (SporeApp(V2).c:20113)
int * FUN_0041fa20(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 local_40;
  
  iVar2 = param_1[1] - *param_1 >> 2;
  if (iVar2 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = FUN_0042dee0((int)this + 0xc,iVar2 << 2,4,0);
  }
  *(undefined4 *)this = local_40;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + iVar2 * 4;
  piVar1 = FUN_004e8c80((int *)*param_1,(int *)param_1[1],*(int **)this);
  *(int **)((int)this + 4) = piVar1;
  return this;
}

// FUN_0041fac0 @ 0x0041fac0 (SporeApp(V2).c:20137)
void FUN_0041fac0(void *param_1)
{
  FUN_0042a7b0(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if (1 < *(uint *)((int)param_1 + 8)) {
    FUN_00f47380(*(int *)((int)param_1 + 4));
  }
  return;
}

// FUN_0041fb20 @ 0x0041fb20 (SporeApp(V2).c:20150) [ci_lift, frame]
undefined4 * FUN_0041fb20_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x50);
  undefined4 uVar1;
  bool bVar2;
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FARR(undefined4, [4], 0x1c)
#define local_c GHIDRA_FVAR(uint *, 0xc)
  
  local_28 = *(uint **)(*(int *)((int)this + 4) + (*param_2 % *(uint *)((int)this + 8)) * 4);
  do {
    if (local_28 == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_0041fbae: ;
      if (local_c == (uint *)0x0) {
        local_50 = local_24;
      }
      else {
        local_50 = local_1c;
      }
      uVar1 = local_50[1];
      *param_1 = *local_50;
      param_1[1] = uVar1;
      return param_1;
    }
    if ((*param_2 == *local_28) && (param_2[1] == local_28[1])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_28;
      goto LAB_0041fbae;
    }
    local_28 = (uint *)local_28[4];
  } while( true );
}
#undef local_50
#undef local_28
#undef local_24
#undef local_1c
#undef local_c
