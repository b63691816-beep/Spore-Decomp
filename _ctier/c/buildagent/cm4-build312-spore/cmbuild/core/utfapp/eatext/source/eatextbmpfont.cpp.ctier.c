/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00885d60 @ 0x00885d60 (SporeApp(V2).c:709493)
void FUN_00885d60(void *this, undefined4 param_1)
{
  FUN_00fcc140(this,param_1);
  *(undefined4 *)((int)this + 0x144) = param_1;
  *(undefined4 *)((int)this + 0x168) = param_1;
  *(undefined4 *)((int)this + 0x188) = param_1;
  *(undefined4 *)((int)this + 0x1d0) = param_1;
  return;
}

// FUN_00886b70 @ 0x00886b70 (SporeApp(V2).c:710228)
undefined4 * FUN_00886b70(void *this, int param_1)
{
  int iVar1;
  
  FUN_0088b5b0(this,param_1);
  *(undefined ***)this = &PTR_FUN_014279b0;
  *(undefined4 *)((int)this + 0xb4) = 0xff000000;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x90) = 0x43c80000;
  *(undefined4 *)((int)this + 0x94) = 0x3f800000;
  *(undefined4 *)((int)this + 0xa8) = 0x3f800000;
  *(undefined4 *)((int)this + 0xac) = 0x3f800000;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0xffffffff;
  *(undefined4 *)((int)this + 0xb8) = 0xffffffff;
  *(undefined2 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0x138) = 0x3f800000;
  *(undefined4 *)((int)this + 0x13c) = 0x40000000;
  *(undefined4 *)((int)this + 0x144) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined4 *)((int)this + 0x130) = 1;
  *(undefined4 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 **)((int)this + 300) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x15c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x160) = 0x40000000;
  *(undefined4 *)((int)this + 0x168) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x16c) = 0;
  *(undefined4 *)((int)this + 0x154) = 1;
  *(undefined4 **)((int)this + 0x150) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x164) = 0;
  *(undefined4 *)((int)this + 0x178) = 0;
  *(undefined4 *)((int)this + 0x17c) = 0;
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 0x188) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x18c) = 0;
  *(undefined4 *)((int)this + 0x17c) = 0;
  *(undefined1 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 0x184) = 0;
  iVar1 = (int)this + 0x174;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x178) = iVar1;
  iVar1 = (int)this + 0x1a8;
  *(int *)((int)this + 0x1a0) = iVar1;
  *(int *)((int)this + 0x194) = iVar1;
  *(int *)((int)this + 400) = iVar1;
  *(int *)((int)this + 0x198) = (int)this + 0x1b8;
  *(undefined4 *)((int)this + 0x1c0) = 0;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  iVar1 = (int)this + 0x1bc;
  *(undefined4 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1d0) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x1c0) = iVar1;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  *(undefined1 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  *(undefined1 *)((int)this + 0x1dc) = 1;
  FUN_0084dc70();
  return this;
}

// FUN_00887530 @ 0x00887530 (SporeApp(V2).c:710681) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00887530_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x2d8);
  undefined4 stack0xfffffd28;
  int *piVar1;
  char cVar2;
  float fVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  LPCWSTR pWVar7;
  int iVar8;
  byte *pbVar9;
  ushort *puVar10;
  char *pcVar11;
  LPCWSTR pWVar12;
  undefined4 *puVar13;
  int *piVar14;
  LPCWSTR pWVar15;
  uint uVar16;
  uint uVar17;
  float10 fVar18;
  double dVar19;
#define pvStack_2d4 GHIDRA_FVAR(void *, 0x2d4)
#define local_2d0 GHIDRA_FVAR(void *, 0x2d0)
#define uStack_2cc GHIDRA_FVAR(ushort, 0x2cc)
#define uStack_2ca GHIDRA_FVAR(undefined2, 0x2ca)
#define uStack_2c4 GHIDRA_FVAR(uint, 0x2c4)
#define uStack_2c0 GHIDRA_FVAR(undefined4, 0x2c0)
#define auStack_2bc GHIDRA_FARR(undefined2, [2], 0x2bc)
#define uStack_2b8 GHIDRA_FVAR(uint, 0x2b8)
#define auStack_2b4 GHIDRA_FARR(undefined1, [4], 0x2b4)
#define auStack_2b0 GHIDRA_FARR(ushort, [2], 0x2b0)
#define auStack_2ac GHIDRA_FARR(undefined1, [4], 0x2ac)
#define uStack_2a8 GHIDRA_FVAR(uint, 0x2a8)
#define iStack_2a4 GHIDRA_FVAR(int, 0x2a4)
#define uStack_2a0 GHIDRA_FVAR(undefined4, 0x2a0)
#define uStack_29c GHIDRA_FVAR(undefined4, 0x29c)
#define auStack_298 GHIDRA_FARR(ushort, [2], 0x298)
#define uStack_294 GHIDRA_FVAR(uint, 0x294)
#define auStack_290 GHIDRA_FARR(ushort, [2], 0x290)
#define uStack_28c GHIDRA_FVAR(undefined4, 0x28c)
#define uStack_288 GHIDRA_FVAR(undefined4, 0x288)
#define uStack_284 GHIDRA_FVAR(undefined4, 0x284)
#define auStack_280 GHIDRA_FARR(undefined1, [4], 0x280)
#define auStack_27c GHIDRA_FARR(undefined1, [4], 0x27c)
#define auStack_278 GHIDRA_FARR(undefined1, [4], 0x278)
#define auStack_274 GHIDRA_FARR(undefined1, [4], 0x274)
#define pcStack_270 GHIDRA_FVAR(char *, 0x270)
  LPCWSTR pWStack_26c;
#define pcStack_268 GHIDRA_FVAR(char *, 0x268)
  LPCWSTR pWStack_264;
#define local_260 GHIDRA_FVAR(LPCWSTR, 0x260)
#define local_25c GHIDRA_FVAR(LPCWSTR, 0x25c)
#define local_258 GHIDRA_FVAR(int, 0x258)
#define local_250 GHIDRA_FVAR(LPCWSTR, 0x250)
#define local_24c GHIDRA_FARR(undefined1, [512], 0x24c)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define auStack_44 GHIDRA_FARR(undefined4, [2], 0x44)
#define aiStack_3c GHIDRA_FARR(int, [3], 0x3c)
#define auStack_30 GHIDRA_FARR(undefined4, [3], 0x30)
#define auStack_24 GHIDRA_FARR(undefined1, [32], 0x24)
  
  local_260 = (LPCWSTR)local_24c;
  local_258 = (int)&uStack_4c + 1;
  local_24c[0] = 0;
  local_2d0 = this;
  local_25c = local_260;
  local_250 = local_260;
  FUN_00886200(&local_260,(int *)0x200,0);
  uStack_2c0 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0);
  uVar5 = ReadLine(param_1,(char *)pWStack_264);
  pWVar7 = local_260;
  do {
    local_260 = pWVar7;
    if (0xfffffffd < uVar5) {
      (**(code **)(*param_1 + 0x28))((void *)(param_1), uStack_2c0,0);
      if (((1 < (int)pWStack_264 - (int)pWStack_26c) && (pWStack_26c != (LPCWSTR)0x0)) &&
         (pWStack_26c != local_25c)) {
        pWStack_26c = (LPCWSTR)FUN_00f47380((int)pWStack_26c);
      }
      return CONCAT31((int3)((uint)pWStack_26c >> 8),1);
    }
    uVar6 = (int)pWVar7 - (int)pWStack_264;
    if (uVar5 < uVar6) {
      pWVar15 = (LPCWSTR)((int)pWStack_264 + uVar5);
      if (pWVar15 != pWVar7) {
        memmove(pWVar15,pWVar7,1);
        local_260 = (LPCWSTR)((int)local_260 + ((int)pWVar15 - (int)pWVar7));
      }
    }
    else if (uVar6 < uVar5) {
      FUN_00886200(&pWStack_264,(int *)(uVar5 - uVar6),0);
    }
    pWVar15 = pWStack_264;
    pWVar7 = pWStack_264;
    if (local_260 != pWStack_264) {
      for (; pWVar7 != local_260; pWVar7 = (LPCWSTR)((int)pWVar7 + 1)) {
        if ((char)*pWVar7 == ':') {
          if (pWVar7 != local_260) {
            uVar6 = (int)pWVar7 - (int)pWStack_264;
            goto LAB_0088763d;
          }
          break;
        }
      }
    }
    uVar6 = 0xffffffff;
LAB_0088763d: ;
    if (uVar6 < (uint)((int)local_260 - (int)pWStack_264)) {
      *(undefined1 *)((int)pWStack_264 + uVar6) = 0;
      uVar16 = (int)local_260 - (int)pWStack_264;
      if ((uVar16 < uVar6 + 1) ||
         (pWVar7 = (LPCWSTR)FUN_0061df60((char *)((int)pWStack_264 + uVar6 + 1),(char *)local_260,
                                         " \t",""), pWVar7 == local_260)) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = (int)pWVar7 - (int)pWVar15;
      }
      if (uVar6 < uVar16) {
        uVar16 = uVar6;
      }
      pWVar7 = (LPCWSTR)(uVar16 + (int)pWVar15);
      iVar8 = _stricmp((char *)pWVar15,"Family");
      if (iVar8 == 0) {
        StrncpyUTF8ToUTF16((LPWSTR)((int)this + 0x48),0x20,pWVar7,0xffffffff);
        *(undefined2 *)((int)this + 0x86) = 0;
      }
      else {
        iVar8 = _stricmp((char *)pWStack_264,(char *)&_Str2_01427bc0);
        if (iVar8 == 0) {
          dVar19 = strtod((char *)pWVar7,&pcStack_268);
          *(float *)((int)this + 0x88) = (float)dVar19;
        }
        else {
          iVar8 = _stricmp((char *)pWStack_264,"Style");
          if (iVar8 == 0) {
            pbVar9 = Stristr8((byte *)pWVar7,(byte *)"italic");
            if (pbVar9 == (byte *)0x0) {
              pbVar9 = Stristr8((byte *)pWVar7,(byte *)"oblique");
              *(uint *)((int)this + 0x8c) = (uint)(pbVar9 != (byte *)0x0);
            }
            else {
              *(undefined4 *)((int)this + 0x8c) = 2;
            }
          }
          else {
            iVar8 = _stricmp((char *)pWStack_264,"Weight");
            if (iVar8 == 0) {
              dVar19 = strtod((char *)pWVar7,(char **)&pWStack_26c);
              *(float *)((int)this + 0x90) = (float)dVar19;
            }
            else {
              iVar8 = _stricmp((char *)pWStack_264,"Stretch");
              if (iVar8 == 0) {
                dVar19 = strtod((char *)pWVar7,&pcStack_270);
                *(float *)((int)this + 0x94) = (float)dVar19;
              }
              else {
                iVar8 = _stricmp((char *)pWStack_264,"Smooth");
                if (iVar8 == 0) {
                  pbVar9 = Stristr8((byte *)pWVar7,&DAT_01427b8c);
                  *(uint *)((int)this + 0xa0) = (uint)(pbVar9 != (byte *)0x0);
                }
                else {
                  iVar8 = _stricmp((char *)pWStack_264,"Variant");
                  if (iVar8 == 0) {
                    pbVar9 = Stristr8((byte *)pWVar7,(byte *)"SmallCaps");
                    *(uint *)((int)this + 0x9c) = (uint)(pbVar9 != (byte *)0x0);
                  }
                  else {
                    iVar8 = _stricmp((char *)pWStack_264,"FixedPitch");
                    if (iVar8 == 0) {
                      pbVar9 = Stristr8((byte *)pWVar7,(byte *)"Enabled");
                      if (pbVar9 == (byte *)0x0) {
                        *(undefined4 *)((int)this + 0xc0) = 1;
                        *(undefined4 *)((int)this + 0x98) = 1;
                      }
                      else {
                        *(undefined4 *)((int)this + 0xc0) = 0;
                        *(undefined4 *)((int)this + 0x98) = 0;
                      }
                    }
                    else {
                      iVar8 = _stricmp((char *)pWStack_264,"HAdvanceXMax");
                      if (iVar8 == 0) {
                        fVar18 = FUN_00692700((char *)pWVar7);
                        *(float *)((int)this + 0xc4) = (float)fVar18;
                      }
                      else {
                        iVar8 = _stricmp((char *)pWStack_264,"VAdvanceYMax");
                        if (iVar8 == 0) {
                          fVar18 = FUN_00692700((char *)pWVar7);
                          *(float *)((int)this + 200) = (float)fVar18;
                        }
                        else {
                          iVar8 = _stricmp((char *)pWStack_264,"Ascent");
                          if (iVar8 == 0) {
                            fVar18 = FUN_00692700((char *)pWVar7);
                            *(float *)((int)this + 0xcc) = (float)fVar18;
                          }
                          else {
                            iVar8 = _stricmp((char *)pWStack_264,"Descent");
                            if (iVar8 == 0) {
                              fVar18 = FUN_00692700((char *)pWVar7);
                              *(float *)((int)this + 0xd0) = (float)fVar18;
                            }
                            else {
                              iVar8 = _stricmp((char *)pWStack_264,"Leading");
                              if (iVar8 == 0) {
                                fVar18 = FUN_00692700((char *)pWVar7);
                                *(float *)((int)this + 0xd4) = (float)fVar18;
                              }
                              else {
                                iVar8 = _stricmp((char *)pWStack_264,"Baseline");
                                if (iVar8 == 0) {
                                  fVar18 = FUN_00692700((char *)pWVar7);
                                  *(float *)((int)this + 0xd8) = (float)fVar18;
                                }
                                else {
                                  iVar8 = _stricmp((char *)pWStack_264,"LineHeight");
                                  if (iVar8 == 0) {
                                    fVar18 = FUN_00692700((char *)pWVar7);
                                    *(float *)((int)this + 0xdc) = (float)fVar18;
                                  }
                                  else {
                                    iVar8 = _stricmp((char *)pWStack_264,"XHeight");
                                    if (iVar8 == 0) {
                                      fVar18 = FUN_00692700((char *)pWVar7);
                                      *(float *)((int)this + 0xe0) = (float)fVar18;
                                    }
                                    else {
                                      iVar8 = _stricmp((char *)pWStack_264,"CapsHeight");
                                      if (iVar8 == 0) {
                                        fVar18 = FUN_00692700((char *)pWVar7);
                                        *(float *)((int)this + 0xe4) = (float)fVar18;
                                      }
                                      else {
                                        iVar8 = _stricmp((char *)pWStack_264,"UnderlinePosition");
                                        if (iVar8 == 0) {
                                          fVar18 = FUN_00692700((char *)pWVar7);
                                          *(float *)((int)this + 0xe8) = (float)fVar18;
                                        }
                                        else {
                                          iVar8 = _stricmp((char *)pWStack_264,"UnderlineThickness")
                                          ;
                                          if (iVar8 == 0) {
                                            fVar18 = FUN_00692700((char *)pWVar7);
                                            *(float *)((int)this + 0xec) = (float)fVar18;
                                          }
                                          else {
                                            iVar8 = _stricmp((char *)pWStack_264,
                                                             "StrikethroughPosition");
                                            if (iVar8 == 0) {
                                              fVar18 = FUN_00692700((char *)pWVar7);
                                              *(float *)((int)this + 0xf0) = (float)fVar18;
                                            }
                                            else {
                                              iVar8 = _stricmp((char *)pWStack_264,
                                                               "StrikethroughThickness");
                                              if (iVar8 == 0) {
                                                fVar18 = FUN_00692700((char *)pWVar7);
                                                *(float *)((int)this + 0xf4) = (float)fVar18;
                                              }
                                              else {
                                                iVar8 = _stricmp((char *)pWStack_264,
                                                                 "GlyphMetricsMap");
                                                if (iVar8 == 0) {
                                                  cVar2 = (char)*pWVar7;
                                                  while (cVar2 != ' ') {
                                                    pWVar7 = (LPCWSTR)((int)pWVar7 + 1);
                                                    cVar2 = *(char *)pWVar7;
                                                  }
LAB_00887ac0: ;
                                                  sscanf((char *)pWVar7,"%u %d %d %d %f %f %f %f %f"
                                                         ,&local_2d0,&uStack_2a8,&uStack_2b8,
                                                         &iStack_2a4,&uStack_284,auStack_280,
                                                         auStack_27c,auStack_278,auStack_274);
                                                  uStack_2c4 = (uint)local_2d0 & 0xffff;
                                                  uVar17 = uStack_2b8 & 0xfff;
                                                  uVar16 = iStack_2a4 << 0xc;
                                                  uVar6 = uStack_2a8 & 0xff;
                                                  puVar10 = (ushort *)
                                                            sym_0_pair_17fe00(auStack_24,
                                                                         (undefined2 *)&uStack_2c4,
                                                                         &uStack_284);
                                                  FUN_00886a10((void *)((int)this + 0x128),
                                                               aiStack_3c,puVar10);
                                                  auStack_298[0] = (ushort)local_2d0;
                                                  uStack_294 = (uVar17 | uVar16) << 8 | uVar6;
                                                  FUN_00886a40((void *)((int)pvStack_2d4 + 0x14c),
                                                               auStack_30,auStack_298);
                                                  pcVar11 = strchr((char *)pWVar7,0x2c);
                                                  if (pcVar11 != (char *)0x0) break;
                                                  goto LAB_00887b98;
                                                }
                                                iVar8 = _stricmp((char *)pWStack_264,"KerningMap");
                                                if (iVar8 == 0) {
                                                  cVar2 = (char)*pWVar7;
                                                  while (cVar2 != ' ') {
                                                    pWVar7 = (LPCWSTR)((int)pWVar7 + 1);
                                                    cVar2 = *(char *)pWVar7;
                                                  }
LAB_00887c26: ;
                                                  sscanf((char *)pWVar7,"%u %u %f",auStack_2b4,
                                                         auStack_2ac,&uStack_2a0);
                                                  uStack_28c = uStack_2a0;
                                                  uStack_288 = uStack_29c;
                                                  FUN_00886a70((void *)((int)this + 0x170),
                                                               &uStack_4c,auStack_290);
                                                  pcVar11 = strchr((char *)pWVar7,0x2c);
                                                  if (pcVar11 != (char *)0x0) goto code_r0x00887c93;
                                                  goto LAB_00887c9c;
                                                }
                                                iVar8 = _stricmp((char *)pWStack_264,"CharMapSet");
                                                pWVar15 = pWStack_264;
                                                if (iVar8 == 0) {
                                                  cVar2 = (char)*pWVar7;
                                                  while (cVar2 != ' ') {
                                                    pWVar7 = (LPCWSTR)((int)pWVar7 + 1);
                                                    cVar2 = *(char *)pWVar7;
                                                  }
LAB_00887d30: ;
                                                  sscanf((char *)pWVar7,"%u %u",auStack_2b0,
                                                         auStack_2bc);
                                                  uStack_2cc = auStack_2b0[0];
                                                  uStack_2ca = auStack_2bc[0];
                                                  FUN_00886aa0((void *)((int)this + 0x1b8),
                                                               auStack_44,&uStack_2cc);
                                                  pcVar11 = strchr((char *)pWVar7,0x2c);
                                                  if (pcVar11 != (char *)0x0) goto code_r0x00887d80;
                                                  goto LAB_00887d89;
                                                }
                                                pWVar12 = (LPCWSTR)Stristr8((byte *)pWStack_264,
                                                                                (byte *)"Texture");
                                                if (pWVar12 == pWVar15) {
                                                  puVar13 = (undefined4 *)
                                                            DoAllocateBuckets_e68c90(0x2d0,
                                                  "EAText/BmpTextureInfo",0);
                                                  if (puVar13 == (undefined4 *)0x0) {
                                                    piVar14 = (int *)0x0;
                                                  }
                                                  else {
                                                    piVar14 = FUN_00886ad0(puVar13);
                                                  }
                                                  (**(code **)(*piVar14 + 4))((void *)(piVar14));
                                                  piVar1 = piVar14 + 0x12;
                                                  sscanf((char *)pWVar7,"%u %u %u",piVar14 + 0xae,
                                                         piVar1,piVar1);
                                                  fVar3 = (float)*piVar1;
                                                  if (*piVar1 < 0) {
                                                    fVar3 = fVar3 + 4.2949673e+09;
                                                  }
                                                  piVar14[0x10] = (int)(1.0 / fVar3);
                                                  pcVar11 = strchr((char *)pWVar7,0x20);
                                                  pcVar11 = strchr(pcVar11 + 1,0x20);
                                                  pcVar11 = strchr(pcVar11 + 1,0x20);
                                                  bVar4 = pcVar11[1];
                                                  if (bVar4 != 0) {
                                                    do {
                                                      FUN_00887510(piVar14 + 0x68,(ushort)bVar4);
                                                      bVar4 = pcVar11[2];
                                                      pcVar11 = pcVar11 + 1;
                                                    } while (bVar4 != 0);
                                                  }
                                                  FUN_00886db0((void *)((int)pvStack_2d4 + 400),
                                                               (undefined4 *)&stack0xfffffd28);
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_00887ebf: ;
    pWVar7 = local_260;
    uVar5 = (int)local_260 - (int)pWStack_264;
    if (uVar5 < 0x201) {
      if (uVar5 < 0x200) {
        FUN_00886200(&pWStack_264,(int *)(0x200 - uVar5),0);
      }
    }
    else {
      pWVar15 = pWStack_264 + 0x100;
      if (pWVar15 != local_260) {
        memmove(pWVar15,local_260,1);
        local_260 = (LPCWSTR)((int)local_260 + ((int)pWVar15 - (int)pWVar7));
      }
    }
    uVar5 = ReadLine(param_1,(char *)pWStack_264);
    this = pvStack_2d4;
    pWVar7 = local_260;
  } while( true );
  pWVar7 = (LPCWSTR)(pcVar11 + 1);
  if (local_260 <= pcVar11 + 1) {
LAB_00887b98: ;
    if (*(char *)((int)pWStack_264 + (uVar5 - 1)) == ',') {
      sym_1_swap_0cad50(&pWStack_264,0x200);
      uVar5 = ReadLine(param_1,(char *)pWStack_264);
      sym_1_swap_0cad50(&pWStack_264,uVar5);
      pWVar7 = pWStack_264;
      goto LAB_00887ac0;
    }
    goto LAB_00887ebf;
  }
  goto LAB_00887ac0;
code_r0x00887c93: ;
  pWVar7 = (LPCWSTR)(pcVar11 + 1);
  if (local_260 <= pcVar11 + 1) {
LAB_00887c9c: ;
    if (*(char *)((int)pWStack_264 + (uVar5 - 1)) == ',') {
      sym_1_swap_0cad50(&pWStack_264,0x200);
      uVar5 = ReadLine(param_1,(char *)pWStack_264);
      sym_1_swap_0cad50(&pWStack_264,uVar5);
      pWVar7 = pWStack_264;
      goto LAB_00887c26;
    }
    goto LAB_00887ebf;
  }
  goto LAB_00887c26;
code_r0x00887d80: ;
  pWVar7 = (LPCWSTR)(pcVar11 + 1);
  if (local_260 <= pcVar11 + 1) {
LAB_00887d89: ;
    if (*(char *)((int)pWStack_264 + (uVar5 - 1)) == ',') {
      sym_1_swap_0cad50(&pWStack_264,0x200);
      uVar5 = ReadLine(param_1,(char *)pWStack_264);
      sym_1_swap_0cad50(&pWStack_264,uVar5);
      pWVar7 = pWStack_264;
      goto LAB_00887d30;
    }
    goto LAB_00887ebf;
  }
  goto LAB_00887d30;
}
#undef pvStack_2d4
#undef local_2d0
#undef uStack_2cc
#undef uStack_2ca
#undef uStack_2c4
#undef uStack_2c0
#undef auStack_2bc
#undef uStack_2b8
#undef auStack_2b4
#undef auStack_2b0
#undef auStack_2ac
#undef uStack_2a8
#undef iStack_2a4
#undef uStack_2a0
#undef uStack_29c
#undef auStack_298
#undef uStack_294
#undef auStack_290
#undef uStack_28c
#undef uStack_288
#undef uStack_284
#undef auStack_280
#undef auStack_27c
#undef auStack_278
#undef auStack_274
#undef pcStack_270
#undef pcStack_268
#undef local_260
#undef local_25c
#undef local_258
#undef local_250
#undef local_24c
#undef uStack_4c
#undef auStack_44
#undef aiStack_3c
#undef auStack_30
#undef auStack_24

// FUN_00887f80 @ 0x00887f80 (SporeApp(V2).c:711135) [ci_lift, code_label, frame, vcall_this]
undefined4 FUN_00887f80_ghidra(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00888070();
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
#define auStack_24 GHIDRA_FARR(ushort, [2], 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define auStack_18 GHIDRA_FARR(ushort, [2], 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((((int *)*param_1 != (int *)0x0) &&
      (uVar2 = (**(code **)(*(int *)*param_1 + 0x10))((void *)(*param_1)), (uVar2 & 1) != 0)) &&
     (uVar3 = FUN_00887530(this,(int *)*param_1), (char)uVar3 != '\0')) {
    uVar2 = 1;
    if (1 < param_2) {
      do {
        cVar1 = (**(code **)(*(int *)this + 0x70))((void *)(this), param_1[uVar2],uVar2 - 1);
        if (cVar1 == '\0') goto LAB_00888070;
        uVar2 = uVar2 + 1;
      } while (uVar2 < param_2);
    }
    FUN_0088b640(this);
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0;
    auStack_18[0] = 0xfffe;
    FUN_00886490((void *)((int)this + 0x128),(int *)auStack_24,auStack_18);
    uStack_20 = 0;
    auStack_24[0] = 0xfffe;
    uVar3 = FUN_008929d0((void *)((int)this + 0x14c),(undefined4 *)auStack_18,auStack_24);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
LAB_00888070: ;
  uVar2 = (**(code **)(*(int *)this + 0x1c))((void *)(this));
  return uVar2 & 0xffffff00;
}
#undef auStack_24
#undef uStack_20
#undef auStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
