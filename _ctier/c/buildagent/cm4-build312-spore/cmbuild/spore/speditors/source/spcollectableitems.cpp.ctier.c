/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00597910 @ 0x00597910 (SporeApp(V2).c:196189) [frame, vcall_this]
char FUN_00597910(int *param_1, int param_2, int param_3, undefined4 param_4, int *param_5)
{
  GHIDRA_FRAME(0x228);
  void *_Src;
  void *_Dst;
  char cVar1;
  int iVar2;
#define local_228 GHIDRA_FVAR(int *, 0x228)
#define local_224 GHIDRA_FVAR(void *, 0x224)
#define local_220 GHIDRA_FVAR(undefined1 *, 0x220)
#define local_21c GHIDRA_FVAR(undefined1 *, 0x21c)
#define local_218 GHIDRA_FVAR(undefined1 *, 0x218)
#define local_210 GHIDRA_FVAR(undefined1 *, 0x210)
#define local_208 GHIDRA_FARR(undefined1, [512], 0x208)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
  
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 3) * -8;
  local_228 = (int *)0x0;
  if (param_5 != (int *)0x0) {
    FUN_004bafc0(param_5,(int *)&local_228);
  }
  local_220 = local_208;
  local_218 = local_8;
  local_21c = local_220;
  local_210 = local_220;
  FUN_00596be0(local_224,&local_220,param_2,param_3,(int)local_228);
  iVar2 = (int)local_21c - (int)local_220 >> 3;
  if (iVar2 < 1) {
    cVar1 = '\0';
  }
  else {
    iVar2 = FUN_00a68fb0(&DAT_01601760,iVar2 - 1);
    cVar1 = FUN_005976d0(local_224,param_1,*(uint *)(local_220 + iVar2 * 8),
                         *(uint *)(local_220 + iVar2 * 8 + 4),param_3);
  }
  if ((local_220 != (undefined1 *)0x0) && (local_220 != local_210)) {
    FUN_00f47380((int)local_220);
  }
  if (local_228 != (int *)0x0) {
    (**(code **)(*local_228 + 4))((void *)(local_228));
  }
  return cVar1;
}
#undef local_228
#undef local_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_210
#undef local_208
#undef local_8

// FUN_00598540 @ 0x00598540 (SporeApp(V2).c:196779) [ci_lift, frame, regvars, vcall_this]
void FUN_00598540_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x9d0);
  int iVar1;
  char cVar2;
  byte bVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint **ppuVar7;
  uint *puVar8;
  uint uVar9;
  byte *pbVar10;
  int *piVar11;
  int iVar12;
  int *unaff_EBX;
  void *this_00;
  void *pvVar13;
  uint *puVar14;
  uint uVar15;
  bool bVar16;
  longlong lVar17;
  undefined8 uVar18;
#define uStack_9d0 GHIDRA_FVAR(uint, 0x9d0)
#define iStack_9cc GHIDRA_FVAR(int, 0x9cc)
#define local_9c8 GHIDRA_FVAR(int *, 0x9c8)
#define local_9c4 GHIDRA_FVAR(uint, 0x9c4)
#define iStack_9c0 GHIDRA_FVAR(int, 0x9c0)
#define piStack_9bc GHIDRA_FVAR(int *, 0x9bc)
#define puStack_9b8 GHIDRA_FVAR(uint *, 0x9b8)
#define local_9b4 GHIDRA_FVAR(void *, 0x9b4)
#define iStack_9b0 GHIDRA_FVAR(int, 0x9b0)
#define iStack_9ac GHIDRA_FVAR(int, 0x9ac)
#define iStack_9a8 GHIDRA_FVAR(int, 0x9a8)
#define local_9a4 GHIDRA_FVAR(uint, 0x9a4)
#define puStack_9a0 GHIDRA_FVAR(uint *, 0x9a0)
#define pvStack_99c GHIDRA_FVAR(void *, 0x99c)
#define uStack_998 GHIDRA_FVAR(uint, 0x998)
#define puStack_994 GHIDRA_FVAR(uint *, 0x994)
#define uStack_990 GHIDRA_FVAR(uint, 0x990)
#define uStack_98c GHIDRA_FVAR(uint, 0x98c)
#define puStack_988 GHIDRA_FVAR(uint *, 0x988)
#define iStack_984 GHIDRA_FVAR(int, 0x984)
#define uStack_980 GHIDRA_FVAR(uint, 0x980)
#define uStack_97c GHIDRA_FVAR(uint, 0x97c)
#define uStack_978 GHIDRA_FVAR(undefined8, 0x978)
#define puStack_970 GHIDRA_FVAR(uint *, 0x970)
#define iStack_96c GHIDRA_FVAR(int, 0x96c)
#define puStack_968 GHIDRA_FVAR(uint *, 0x968)
#define puStack_964 GHIDRA_FVAR(uint *, 0x964)
#define puStack_960 GHIDRA_FVAR(uint *, 0x960)
#define puStack_958 GHIDRA_FVAR(uint *, 0x958)
#define auStack_950 GHIDRA_FARR(uint, [16], 0x950)
#define auStack_910 GHIDRA_FARR(uint, [2], 0x910)
#define auStack_908 GHIDRA_FARR(uint, [2], 0x908)
#define uStack_900 GHIDRA_FVAR(undefined4, 0x900)
#define uStack_8fc GHIDRA_FVAR(undefined4, 0x8fc)
#define ppuStack_8f8 GHIDRA_FVAR(uint **, 0x8f8)
#define ppuStack_8f4 GHIDRA_FVAR(uint **, 0x8f4)
#define ppuStack_8f0 GHIDRA_FVAR(uint **, 0x8f0)
#define ppuStack_8e8 GHIDRA_FVAR(uint **, 0x8e8)
#define apuStack_8e0 GHIDRA_FARR(uint *, [16], 0x8e0)
#define apuStack_8a0 GHIDRA_FARR(uint *, [3], 0x8a0)
#define auStack_894 GHIDRA_FARR(undefined1, [4], 0x894)
#define puStack_890 GHIDRA_FVAR(undefined4 *, 0x890)
#define uStack_88c GHIDRA_FVAR(uint, 0x88c)
#define uStack_888 GHIDRA_FVAR(undefined4, 0x888)
#define uStack_878 GHIDRA_FVAR(undefined4, 0x878)
#define puStack_870 GHIDRA_FVAR(undefined4 *, 0x870)
#define puStack_86c GHIDRA_FVAR(undefined4 *, 0x86c)
#define puStack_864 GHIDRA_FVAR(undefined4 *, 0x864)
  
  local_9c4 = 0;
  local_9a4 = 0;
  local_9c8 = (int *)0x0;
  local_9b4 = this;
  piVar4 = (int *)PropertyManager();
  piVar11 = local_9c8;
  if (local_9c8 != (int *)0x0) {
    local_9c8 = (int *)0x0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1,DAT_0150d514,&local_9c8);
  uStack_978 = CONCAT44(GHIDRA_PART(uint, uStack_978, 4),(uint)uStack_978);
  if (cVar2 != '\0') {
    uVar5 = FUN_006a0840(unaff_EBX,(int *)0x57e9439,(int)&uStack_9d0,&iStack_9b0,param_1);
    uStack_978 = CONCAT44(GHIDRA_PART(uint, uStack_978, 4),(uint)uStack_978);
    if ((char)uVar5 != '\0') {
      uVar6 = uStack_9d0 & 0x80000001;
      bVar16 = uVar6 == 0;
      if ((int)uVar6 < 0) {
        bVar16 = (uVar6 - 1 | 0xfffffffe) == 0xffffffff;
      }
      uStack_978 = CONCAT44(GHIDRA_PART(uint, uStack_978, 4),(uint)uStack_978);
      if (bVar16) {
        FUN_00598470(auStack_894);
        FUN_00597f00(this,auStack_894,1,(int *)0x0);
        iStack_9cc = 0;
        if (0 < (int)uStack_9d0) {
          do {
            iVar12 = iStack_9cc;
            local_9c4 = *(uint *)(iStack_9b0 + iStack_9cc * 4);
            piStack_9bc = *(int **)(iStack_9b0 + 4 + iStack_9cc * 4);
            FUN_00594ee0(auStack_894,auStack_910,&local_9c4);
            uVar6 = auStack_910[0];
            if (auStack_910[0] != puStack_890[uStack_88c]) {
              puVar8 = auStack_950;
              this_00 = (void *)(auStack_910[0] + 4);
              puStack_960 = auStack_910;
              pvStack_99c = this_00;
              puStack_968 = puVar8;
              puStack_964 = puVar8;
              puStack_958 = puVar8;
              FUN_00594410(this_00,(int *)&puStack_9b8);
              puVar14 = puVar8;
              pvVar13 = local_9b4;
              if (puStack_9b8 != *(uint **)(*(int *)(uVar6 + 8) + *(int *)(uVar6 + 0xc) * 4)) {
                do {
                  puVar14 = puStack_9b8;
                  if (puVar8 < puStack_960) {
                    puStack_964 = puVar8 + 1;
                    if (puVar8 != (uint *)0x0) {
                      *puVar8 = *puStack_9b8;
                    }
                  }
                  else {
                    sym_1_DoInsertValue_3ab9d0(&puStack_968,puVar8,puStack_9b8);
                  }
                  for (puStack_9b8 = (uint *)puVar14[4]; puStack_9b8 == (uint *)0x0;
                      puStack_9b8 = (uint *)*puStack_9b8) {
                    puStack_9b8 = (uint *)((int)pvVar13 + 4);
                    pvVar13 = (void *)((int)pvVar13 + 4);
                  }
                  puVar14 = puStack_968;
                  puVar8 = puStack_964;
                } while (puStack_9b8 != *(uint **)(*(int *)(uVar6 + 8) + *(int *)(uVar6 + 0xc) * 4))
                ;
              }
              local_9b4 = pvVar13;
              local_9c8 = (int *)0x0;
              uVar6 = 0;
              if (piStack_9bc != (int *)0x0) {
                do {
                  if ((puVar14 == puVar8) || (uStack_998 = uVar6 + 1, 99 < uVar6)) break;
                  FUN_00afb8a0((int)puVar14,puVar8,&DAT_01601760);
                  uVar6 = *puStack_968;
                  uVar15 = *(uint *)((int)this_00 + 8);
                  puStack_9a0 = puStack_968;
                  iVar12 = *(int *)((int)this_00 + 4);
                  for (puVar8 = *(uint **)(iVar12 + (uVar6 % uVar15) * 4); puVar8 != (uint *)0x0;
                      puVar8 = (uint *)puVar8[4]) {
                    if (uVar6 == *puVar8) {
                      puStack_970 = puVar8;
                      ppuVar7 = &puStack_970;
                      iStack_96c = iVar12 + (uVar6 % uVar15) * 4;
                      goto LAB_005987a1;
                    }
                  }
                  iStack_984 = iVar12 + uVar15 * 4;
                  puStack_988 = *(uint **)(iVar12 + uVar15 * 4);
                  ppuVar7 = &puStack_988;
LAB_005987a1: ;
                  puVar8 = *ppuVar7;
                  if (*ppuVar7 == *(uint **)(iVar12 + uVar15 * 4)) {
                    local_9a4 = local_9a4 & 0xffffff00;
                    uStack_900 = 0;
                    uStack_8fc = 0;
                    auStack_908[0] = uVar6;
                    FUN_00594e20(this_00,(int *)apuStack_8a0,auStack_908);
                    puVar8 = apuStack_8a0[0];
                  }
                  ppuStack_8f8 = apuStack_8e0;
                  ppuStack_8f0 = apuStack_8a0;
                  ppuStack_8f4 = ppuStack_8f8;
                  ppuStack_8e8 = ppuStack_8f8;
                  for (uVar15 = (uint)(ushort)puVar8[3]; uVar15 != 0; uVar15 = uVar15 & uVar15 - 1)
                  {
                    if (uVar15 == 0) {
                      puStack_994 = (uint *)0x20;
                    }
                    else {
                      iVar12 = 1;
                      uVar9 = uVar15;
                      if (uVar15 == 0) {
                        iVar12 = 0x11;
                        uVar9 = 0;
                      }
                      if ((char)uVar9 == '\0') {
                        iVar12 = iVar12 + 8;
                        uVar9 = uVar9 >> 8;
                      }
                      if ((uVar9 & 0xf) == 0) {
                        iVar12 = iVar12 + 4;
                        uVar9 = uVar9 >> 4;
                      }
                      if ((uVar9 & 3) == 0) {
                        iVar12 = iVar12 + 2;
                        uVar9 = uVar9 >> 2;
                      }
                      puStack_994 = (uint *)(iVar12 - (uVar9 & 1));
                    }
                    if (ppuStack_8f4 < ppuStack_8f0) {
                      ppuVar7 = ppuStack_8f4 + 1;
                      if (ppuStack_8f4 != (uint **)0x0) {
                        *ppuStack_8f4 = puStack_994;
                      }
                    }
                    else {
                      sym_1_DoInsertValue_3ab9d0(&ppuStack_8f8,ppuStack_8f4,&puStack_994);
                      ppuVar7 = ppuStack_8f4;
                    }
                    ppuStack_8f4 = ppuVar7;
                  }
                  iVar12 = FUN_00a68fb0(&DAT_01601760,(int)ppuStack_8f4 - (int)ppuStack_8f8 >> 2);
                  ppuVar7 = ppuStack_8f8;
                  puVar14 = ppuStack_8f8[iVar12];
                  lVar17 = __allshl((byte)puVar14,0);
                  iVar12 = iStack_9c0;
                  if (((uint)lVar17 & (uint)(ushort)puVar8[3]) != 0) {
                    uStack_980 = uVar6 << 0x10 | (uint)puVar14;
                    uStack_97c = local_9c4 & 0xffff0000 | (local_9c4 << 0x10 | uVar6) >> 0x10 |
                                 (int)puVar14 >> 0x1f;
                    pvVar13 = (void *)(iStack_9c0 + 0x10);
                    find_31a550(pvVar13,&iStack_9ac,&uStack_980);
                    iVar1 = iStack_9c0;
                    if (iStack_9ac != iVar12 + 0x14) {
                      uVar18 = FUN_00595040(iStack_9c0);
                      uStack_978 = uVar18;
                      find_31a550(pvVar13,&iStack_9a8,(uint *)&uStack_978);
                      if (iStack_9a8 != iVar12 + 0x14) {
                        uVar6 = **(uint **)(iStack_9a8 + 0x18);
                        uStack_98c = (*(uint **)(iStack_9a8 + 0x18))[1];
                        uStack_990 = uVar6;
                        bVar3 = FUN_00595110(iVar1);
                        if (bVar3 == 0) {
                          pbVar10 = (byte *)FUN_00595eb0((void *)(iVar1 + 0x4d00),&uStack_990);
                          *pbVar10 = *pbVar10 | 3;
                          piVar11 = (int *)DoAllocateBuckets_e68c90(0x10,"Editor",0);
                          if ((uint *)(piVar11 + 2) != (uint *)0x0) {
                            piVar11[2] = uVar6;
                            piVar11[3] = uStack_98c;
                          }
                          *piVar11 = iVar1 + 0x6d80;
                          piVar11[1] = *(int *)(iVar1 + 0x6d84);
                          **(undefined4 **)(iVar1 + 0x6d84) = piVar11;
                          *(int **)(iVar1 + 0x6d84) = piVar11;
                        }
                      }
                      lVar17 = __allshl((byte)puVar14 + 0x20,0);
                      puVar8[2] = puVar8[2] & ~(uint)lVar17;
                      puVar8[3] = puVar8[3] & ~(uint)((ulonglong)lVar17 >> 0x20);
                      local_9c8 = (int *)((int)local_9c8 + 1);
                      ppuVar7 = ppuStack_8f8;
                    }
                  }
                  if ((short)puVar8[3] == 0) {
                    puVar8 = puStack_9a0 + 1;
                    if (puVar8 < puStack_964) {
                      memcpy(puStack_9a0,puVar8,(int)puStack_964 - (int)puVar8);
                      ppuVar7 = ppuStack_8f8;
                    }
                    puStack_964 = puStack_964 + -1;
                  }
                  if ((ppuVar7 != (uint **)0x0) && (ppuVar7 != ppuStack_8e8)) {
                    FUN_00f47380((int)ppuVar7);
                  }
                  uVar6 = uStack_998;
                  this_00 = pvStack_99c;
                  puVar14 = puStack_968;
                  puVar8 = puStack_964;
                } while (local_9c8 < piStack_9bc);
              }
              iVar12 = iStack_9cc;
              if ((puVar14 != (uint *)0x0) && (puVar14 != puStack_958)) {
                FUN_00f47380((int)puVar14);
                iVar12 = iStack_9cc;
              }
            }
            iStack_9cc = iVar12 + 2;
          } while (iStack_9cc < (int)uStack_9d0);
        }
        FUN_00597b30(auStack_894,(int)puStack_890,uStack_88c);
        uStack_888 = 0;
        if ((1 < uStack_88c) && (puStack_890 != puStack_864)) {
          if ((puStack_890 < puStack_870) || (puStack_86c <= puStack_890)) {
            FUN_00f47380((int)puStack_890);
          }
          else {
            *puStack_890 = uStack_878;
          }
        }
      }
    }
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  return;
}
#undef uStack_9d0
#undef iStack_9cc
#undef local_9c8
#undef local_9c4
#undef iStack_9c0
#undef piStack_9bc
#undef puStack_9b8
#undef local_9b4
#undef iStack_9b0
#undef iStack_9ac
#undef iStack_9a8
#undef local_9a4
#undef puStack_9a0
#undef pvStack_99c
#undef uStack_998
#undef puStack_994
#undef uStack_990
#undef uStack_98c
#undef puStack_988
#undef iStack_984
#undef uStack_980
#undef uStack_97c
#undef uStack_978
#undef puStack_970
#undef iStack_96c
#undef puStack_968
#undef puStack_964
#undef puStack_960
#undef puStack_958
#undef auStack_950
#undef auStack_910
#undef auStack_908
#undef uStack_900
#undef uStack_8fc
#undef ppuStack_8f8
#undef ppuStack_8f4
#undef ppuStack_8f0
#undef ppuStack_8e8
#undef apuStack_8e0
#undef apuStack_8a0
#undef auStack_894
#undef puStack_890
#undef uStack_88c
#undef uStack_888
#undef uStack_878
#undef puStack_870
#undef puStack_86c
#undef puStack_864

// FUN_00598e90 @ 0x00598e90 (SporeApp(V2).c:197225) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_00598e90_ghidra(void *this, uint param_1, int param_2, uint param_3, uint param_4)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  float *pfVar5;
  byte *pbVar6;
  int iVar7;
  int *unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint uVar8;
  float fVar9;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define auStack_14 GHIDRA_FARR(uint, [3], 0x14)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
  
  iVar7 = 0;
  local_18 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar4 = local_18;
  if (local_18 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  uVar8 = param_1;
  uVar3 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,param_3,&local_18);
  if ((char)uVar3 == '\0') {
    if (unaff_ESI != (int *)0x0) {
      uVar3 = (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
    return uVar3 & 0xffffff00;
  }
  auStack_14[0] = uStack_8;
  fVar9 = 0.0;
  if (unaff_ESI != (int *)0x0) {
    cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x3a289ac,&local_18);
    if ((cVar1 != '\0') && (*(short *)((int)local_18 + 0x12) == 9)) {
      piVar4 = FUN_0041e990(local_18);
      iVar7 = *piVar4;
    }
    if (((unaff_ESI != (int *)0x0) &&
        (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0x3a289c3,&local_18), cVar1 != '\0')) &&
       (*(short *)((int)local_18 + 0x12) == 0xd)) {
      pfVar5 = (float *)FUN_0041ea70(local_18);
      fVar9 = *pfVar5;
    }
  }
  FUN_006a12a0(unaff_ESI,0xd3bcdc94,&stack0xffffffe4,unaff_EDI,uVar8);
  FUN_00598db0(this,uStack_8,unaff_retaddr,iVar7,param_1,param_2,param_3,param_4,(int)fVar9,0);
  pbVar6 = *(byte **)(DAT_015fd918 + 0x3c);
  if ((*(int *)(pbVar6 + 0x118) != 0) || (1.0 <= fVar9)) {
    pbVar6 = (byte *)FUN_00595eb0((void *)((int)this + 0x4d00),auStack_14);
    if ((*pbVar6 & 4) == 0) {
      pbVar6 = (byte *)FUN_00595eb0((void *)((int)this + 0x4d00),auStack_14);
      *pbVar6 = *pbVar6 | 1;
      pbVar6 = (byte *)FUN_00594b10((void *)((int)this + 0x6d80),(int *)auStack_14);
    }
  }
  if (unaff_ESI != (int *)0x0) {
    pbVar6 = (byte *)(**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return CONCAT31((int3)((uint)pbVar6 >> 8),1);
}
#undef local_18
#undef auStack_14
#undef uStack_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00599040 @ 0x00599040 (SporeApp(V2).c:197296) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00599040_ghidra(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_005993dd();
  extern uint LAB_0059942b();
  uint uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar9;
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  piVar8 = param_1;
  local_28 = (int *)0x0;
  local_10 = this;
  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
LAB_005993dd: ;
    piVar8 = (int *)((int)this + 0x6d5c);
    FUN_004cd3c0(piVar8,4);
    piVar4 = (int *)0x0;
    *(undefined4 *)*piVar8 = 5;
    *(undefined4 *)(*piVar8 + 4) = 5;
    *(undefined4 *)(*piVar8 + 8) = 5;
    *(undefined4 *)(*piVar8 + 0xc) = 5;
    *(undefined4 *)((int)this + 0x6d78) = 0x3f800000;
    *(undefined4 *)((int)this + 0x6d7c) = 0x3f800000;
  }
  else {
    piVar3 = (int *)PropertyManager();
    piVar4 = local_28;
    if (local_28 != (int *)0x0) {
      local_28 = (int *)0x0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar1,piVar8,&local_28);
    if (cVar2 == '\0') goto LAB_005993dd;
    iVar9 = 0;
    param_2 = 0;
    iStack_24 = 0;
    piVar4 = (int *)FUN_006a07d0(local_28,(int *)0x33265801,(int)&param_2,&iStack_24,unaff_EDI);
    if ((char)piVar4 != '\0') {
      FUN_004cd3c0((int *)((int)this + 0x6d5c),param_2);
      piVar4 = (int *)0x0;
      if (0 < (int)param_2) {
        do {
          *(undefined4 *)(*(int *)((int)this + 0x6d5c) + (int)piVar4 * 4) =
               *(undefined4 *)(iStack_24 + (int)piVar4 * 4);
          piVar4 = (int *)((int)piVar4 + 1);
        } while ((int)piVar4 < (int)param_2);
      }
    }
    if (local_28 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*local_28 + 0x24))((void *)(local_28), 0x86236d5f,&param_1);
      if (((char)piVar4 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
        piVar4 = FUN_0041ea70(param_1);
        *(int *)((int)this + 0x6d78) = *piVar4;
      }
      if (((local_28 != (int *)0x0) &&
          (piVar4 = (int *)(**(code **)(*local_28 + 0x24))((void *)(local_28), 0xfa56f65c,&param_1),
          (char)piVar4 != '\0')) && (*(short *)((int)param_1 + 0x12) == 0xd)) {
        piVar4 = FUN_0041ea70(param_1);
        *(int *)((int)this + 0x6d7c) = *piVar4;
      }
    }
    piVar8 = (int *)0x0;
    piVar3 = (int *)0x0;
    if (local_28 == (int *)0x0) goto LAB_0059942b;
    piVar4 = (int *)(**(code **)(*local_28 + 0x24))((void *)(local_28), 0x52d669e8,&param_1);
    if (((char)piVar4 != '\0') && (*(short *)((int)param_1 + 0x12) == 10)) {
      piVar4 = FUN_0041ea00(param_1);
      iVar9 = *piVar4;
    }
    if (local_28 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*local_28 + 0x24))((void *)(local_28), 0x23a13b31,&param_1);
      if (((char)piVar4 != '\0') && (*(short *)((int)param_1 + 0x12) == 10)) {
        piVar4 = FUN_0041ea00(param_1);
        piVar8 = (int *)*piVar4;
      }
      if (((local_28 != (int *)0x0) &&
          (piVar4 = (int *)(**(code **)(*local_28 + 0x24))((void *)(local_28), 0xad7cdb56,&param_1),
          (char)piVar4 != '\0')) && (*(short *)((int)param_1 + 0x12) == 10)) {
        piVar4 = FUN_0041ea00(param_1);
        piVar3 = (int *)*piVar4;
      }
    }
    if ((iVar9 != 0) && (piVar8 != (int *)0x0)) {
      param_1 = (int *)0x0;
      piVar5 = (int *)PropertyManager();
      piVar4 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      piVar4 = (int *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5), iVar9,DAT_0150d514,&param_1);
      if ((char)piVar4 != '\0') {
        uStack_c = 0;
        uStack_8 = 0;
        uStack_4 = 0;
        piVar4 = (int *)FUN_006a1250(param_1,0xf5cbe065,&uStack_c,unaff_EDI,unaff_ESI);
        if ((char)piVar4 != '\0') {
          puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Editor",0);
          if (puVar6 == (undefined4 *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)FUN_005c5e30(puVar6);
          }
          piVar4 = FUN_0061df40(&piStack_14,piVar4);
          piVar5 = piStack_14;
          if (piStack_14 != (int *)0x0) {
            uVar7 = FUN_005c6340(piStack_14,(byte *)&uStack_c,piVar8);
            if ((char)uVar7 == '\0') {
              piVar4 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
            }
            else {
              puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
              if (puVar6 == (undefined4 *)0x0) {
                piVar8 = (int *)0x0;
              }
              else {
                piVar8 = (int *)FUN_005c7b80(puVar6);
              }
              FUN_0061df40(&piStack_14,piVar8);
              piVar8 = piStack_14;
              if (piStack_14 != (int *)0x0) {
                FUN_005c7bc0(piStack_14,piVar5);
                iVar9 = SP_cSPPaletteCursor_Reset(piVar8,&piStack_14,&iStack_18,&iStack_1c,&uStack_20);
                while (iVar9 != 0) {
                  if ((piVar3 == (int *)0x0) || (piVar3 == piStack_14)) {
                    FUN_00598e90(local_10,*(uint *)(iVar9 + 0xc),*(int *)(iVar9 + 0x10),
                                 *(uint *)(iVar9 + 0x14),(uint)piStack_14);
                  }
                  iVar9 = FUN_005c7e20(piVar8,&piStack_14,&iStack_18,&iStack_1c,&uStack_20);
                }
              }
              sys_gui();
              if ((piVar8 != (int *)0x0) && (piVar8 != (int *)0x0)) {
                (**(code **)(*piVar8 + 8))((void *)(piVar8));
              }
              FUN_005c5c20((int)piVar5);
              piVar4 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
            }
          }
        }
      }
      if (param_1 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
      }
    }
  }
  if (local_28 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*local_28 + 4))((void *)(local_28));
  }
LAB_0059942b: ;
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}
#undef local_28
#undef iStack_24
#undef uStack_20
#undef iStack_1c
#undef iStack_18
#undef piStack_14
#undef local_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00d505a0 @ 0x00d505a0 (SporeApp(V2).c:1500007) [ci_lift, frame, vcall_this]
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(float *)GIMG(0x169e440))
#define DAT_0169e444 (*(float *)GIMG(0x169e444))
#define DAT_0169e448 (*(float *)GIMG(0x169e448))
uint FUN_00d505a0_ghidra(void *this, int param_1, double param_2_)
{
  GHIDRA_FRAME(0x50);
  float param_2 = (float)param_2_;
  int *piVar1;
  int *piVar2;
  void *this_00;
  undefined4 uVar3;
  int *piVar4;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define dStack_4c GHIDRA_FVAR(double, 0x4c)
#define local_44 GHIDRA_FVAR(void *, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define pfStack_3c GHIDRA_FVAR(float *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined8, 0x38)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  piVar4 = (int *)((int)this + 0x78);
  if ((((*(int *)((int)this + 0x78) == *(int *)((int)this + 0x7c)) &&
       (*(int *)((int)this + 0x80) == *(int *)((int)this + 0x84))) &&
      (*(int *)((int)this + 0x2e0) == *(int *)((int)this + 0x2e4))) &&
     (*(uint *)((int)this + 200) == *(uint *)((int)this + 0xcc))) {
    return *(uint *)((int)this + 200) & 0xffffff00;
  }
  local_44 = this;
  pfStack_3c = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
  piVar2 = (int *)FUN_0067dd10();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
  this_00 = (void *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  fStack_2c = DAT_0169e440;
  fStack_28 = DAT_0169e444;
  fStack_24 = DAT_0169e448;
  fStack_20 = DAT_0169e440;
  fStack_1c = DAT_0169e444;
  fStack_18 = DAT_0169e448;
  if (this_00 != (void *)0x0) {
    FUN_007c3d30(this_00,&fStack_2c,&fStack_20,(undefined4 *)0x0,(undefined4 *)0x0);
    fVar9 = 1.0 / SQRT(fStack_2c * fStack_2c + fStack_24 * fStack_24 + fStack_28 * fStack_28 + 1e-08
                      );
    fStack_2c = fVar9 * fStack_2c;
    fStack_28 = fStack_28 * fVar9;
    fStack_24 = fStack_24 * fVar9;
  }
  fVar9 = fStack_1c * fStack_28 + fStack_18 * fStack_24 + fStack_20 * fStack_2c;
  fStack_18 = fStack_18 - fStack_24 * fVar9;
  fStack_1c = fStack_1c - fStack_28 * fVar9;
  fStack_20 = fStack_20 - fVar9 * fStack_2c;
  pfVar5 = (float *)((int)this + 0x88);
  fStack_30 = 1.0 / SQRT(fStack_20 * fStack_20 + fStack_1c * fStack_1c + fStack_18 * fStack_18 +
                         1e-08);
  fStack_20 = fStack_30 * fStack_20;
  fStack_1c = fStack_1c * fStack_30;
  fStack_30 = fStack_18 * fStack_30;
  uStack_38 = (double)CONCAT44(fStack_1c,fStack_20);
  piStack_50 = (int *)((int)this + 0xcc);
  iStack_40 = 2;
  fStack_18 = fStack_30;
  do {
    if ((*piVar4 < piVar4[1]) &&
       (fVar9 = pfVar5[10], pfVar5[10] = fVar9 - param_2, fVar9 - param_2 <= 0.0)) {
      uStack_38 = (double)(float)piVar4[10];
      dStack_4c = (double)(float)piVar4[0xb];
      fVar6 = FUN_009360d0((int *)&DAT_01601760);
      fVar7 = (float10)dStack_4c;
      fVar8 = (float10)uStack_38;
      fVar6 = fVar6 * (fVar7 - fVar8) + fVar8;
      if ((fVar6 < fVar7) && (fVar7 = fVar6, fVar6 < fVar8)) {
        fVar7 = fVar8;
      }
      pfVar5[10] = (float)fVar7;
      fVar9 = *pfVar5;
      fStack_14 = *pfStack_3c + fVar9 * fStack_20;
      fStack_10 = pfStack_3c[1] + fVar9 * fStack_1c;
      fStack_c = pfStack_3c[2] + fVar9 * fStack_18;
      piVar2 = FUN_00d50040((int *)ghidra_f2p(pfVar5[4]));
      dStack_4c = (double)CONCAT44(GHIDRA_PART(uint, dStack_4c, 4),piVar2);
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      piVar1 = (int *)*piStack_50;
      if (piVar1 < (int *)piStack_50[1]) {
        *piStack_50 = (int)(piVar1 + 1);
        if ((piVar1 != (int *)0x0) && (*piVar1 = (int)piVar2, piVar2 != (int *)0x0)) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
      }
      else {
        FUN_00a0a360(piStack_50 + -1,piVar1,(int *)&dStack_4c);
        piVar2 = GHIDRA_PART(uint, dStack_4c, 0);
      }
      *piVar4 = *piVar4 + 1;
      this = local_44;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
        this = local_44;
      }
    }
    piStack_50 = piStack_50 + 0x86;
    pfVar5 = pfVar5 + 1;
    piVar4 = piVar4 + 2;
    iStack_40 = iStack_40 + -1;
  } while (iStack_40 != 0);
  uVar3 = FUN_00d502f0((int)this);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef piStack_50
#undef dStack_4c
#undef local_44
#undef iStack_40
#undef pfStack_3c
#undef uStack_38
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef DAT_0169e440
#undef DAT_0169e444
#undef DAT_0169e448
#define DAT_0169e440 (*(undefined4 *)GIMG(0x169e440))
#define DAT_0169e444 (*(undefined4 *)GIMG(0x169e444))
#define DAT_0169e448 (*(undefined4 *)GIMG(0x169e448))

// FUN_012788c0 @ 0x012788c0 (SporeApp(V2).c:2398002) [code_label, frame]
void FUN_012788c0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00596460();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00c31ca0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mUnlockPoints";
  local_3c[1] = (char *)0x3a3b30d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x6d70;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0150d5e8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mItemStatusInfos";
  local_3c[1] = (char *)0x3a3b3d4;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = SP_ReadItemFlagMap;
  local_14 = FUN_00593a40;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00593b50;
  local_4 = FUN_005962e0;
  local_3c[2] = (char *)0x4d00;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0150d624;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mUnlockedItems";
  local_3c[1] = (char *)0x6676971;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = SP_ReadItemList;
  local_14 = SP_WriteItemList;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00c31ca0;
  local_4 = (code *)&LAB_00596460;
  local_3c[2] = (char *)0x6d80;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0150d660;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
