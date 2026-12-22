/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e28920 @ 0x00e28920 (SporeApp(V2).c:1613539)
void FUN_00e28920(double param_1_, uint *param_2, int *param_3, uint *param_4, float *param_5)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_2[4] + param_2[3] + param_2[2] + param_2[1] + *param_2;
  fVar1 = (float)(int)uVar4;
  if ((int)uVar4 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *param_5 = param_1;
  uVar3 = (uint)ROUND(fVar1 * param_1);
  if (fVar1 * param_1 < (float)(int)uVar3) {
    uVar3 = uVar3 - 1;
  }
  *param_4 = uVar3;
  if (uVar3 == uVar4) {
    *param_4 = uVar3 - 1;
  }
  *param_3 = 0;
  if (*param_2 <= *param_4) {
    do {
      *param_4 = *param_4 - param_2[*param_3];
      fVar2 = (float)(int)param_2[*param_3];
      if ((int)param_2[*param_3] < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      *param_5 = *param_5 - fVar2 * (1.0 / fVar1);
      *param_3 = *param_3 + 1;
    } while (param_2[*param_3] <= *param_4);
  }
  fVar2 = (float)(int)param_2[*param_3];
  if ((int)param_2[*param_3] < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  *param_5 = *param_5 / (fVar2 * (1.0 / fVar1));
  return;
}

// FUN_00e29c80 @ 0x00e29c80 (SporeApp(V2).c:1614229) [vcall_this]
void FUN_00e29c80(void *param_1)
{
  float fVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  
  piVar4 = (int *)PropertyManager();
  piVar8 = *(int **)((int)param_1 + 0xc);
  piVar7 = (int *)((int)param_1 + 0xc);
  if (piVar8 != (int *)0x0) {
    *piVar7 = 0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  cVar3 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4), 0x5c770db7,piVar7);
  if (cVar3 != '\0') {
    FUN_006237d0(&DAT_015a55e8,*piVar7);
  }
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"UI/cUINewProgressBar/ProgressCursorAnimator",0);
  if (puVar5 == (undefined4 *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_007f83e0(puVar5);
  }
  *(undefined4 *)((int)param_1 + 0x10) = uVar6;
  piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 8),0x51b54c0,'\x01');
  if (piVar7 != (int *)0x0) {
    piVar8 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 8),0x51b5168,'\x01');
    if (piVar8 != (int *)0x0) {
      iVar9 = (**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      puVar5 = (undefined4 *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
      (**(code **)(*piVar8 + 100))((void *)(piVar8), *puVar5,*(undefined4 *)(iVar9 + 4));
    }
    piVar8 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 8),0x51b7e48,'\x01');
    if (piVar8 != (int *)0x0) {
      pfVar10 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      fVar1 = pfVar10[2];
      fVar2 = *pfVar10;
      pfVar10 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
      FUN_00e28f40(param_1,piVar7,0.0,*pfVar10,fVar1 - fVar2,'\x01');
    }
  }
  return;
}

// FUN_00e29da0 @ 0x00e29da0 (SporeApp(V2).c:1614286) [code_label, frame, reloc_const, vcall_this]
#undef _DAT_016ac354
#undef _DAT_016ac364
#undef _DAT_016ac384
#undef _DAT_016ac394
#undef _DAT_016ac3c4
#undef _DAT_016ac3d4
#undef _DAT_016ac3f4
#undef _DAT_016ac414
#undef _DAT_016ac424
#undef _DAT_016ac454
#undef _DAT_016ac474
#define _DAT_016ac354 (*(undefined4 *)GIMG(0x16ac354))
#define _DAT_016ac364 (*(undefined4 *)GIMG(0x16ac364))
#define _DAT_016ac384 (*(undefined4 *)GIMG(0x16ac384))
#define _DAT_016ac394 (*(undefined4 *)GIMG(0x16ac394))
#define _DAT_016ac3c4 (*(undefined4 *)GIMG(0x16ac3c4))
#define _DAT_016ac3d4 (*(undefined4 *)GIMG(0x16ac3d4))
#define _DAT_016ac3f4 (*(undefined4 *)GIMG(0x16ac3f4))
#define _DAT_016ac414 (*(undefined4 *)GIMG(0x16ac414))
#define _DAT_016ac424 (*(undefined4 *)GIMG(0x16ac424))
#define _DAT_016ac454 (*(undefined4 *)GIMG(0x16ac454))
#define _DAT_016ac474 (*(undefined4 *)GIMG(0x16ac474))
void FUN_00e29da0(void *this, double param_1_, int param_2)
{
  GHIDRA_FRAME(0x178);
  float param_1 = (float)param_1_;
  extern uint LAB_00e2a163();
  wchar_t wVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined2 uVar5;
  int *piVar6;
  undefined4 uVar7;
  wchar_t *pwVar8;
  int *piVar9;
  float *pfVar10;
  undefined4 *puVar11;
  undefined *puVar12;
  int iVar13;
  undefined4 uVar14;
  bool bVar15;
  float10 fVar16;
  int *piVar17;
#define local_174 GHIDRA_FVAR(float *, 0x174)
#define local_170 GHIDRA_FVAR(void *, 0x170)
#define local_16c GHIDRA_FVAR(float, 0x16c)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_160 GHIDRA_FVAR(undefined *, 0x160)
#define local_15c GHIDRA_FVAR(undefined *, 0x15c)
#define local_158 GHIDRA_FVAR(undefined2 *, 0x158)
#define appuStack_150 GHIDRA_FARR(undefined **, [2], 0x150)
#define ppuStack_148 GHIDRA_FVAR(undefined **, 0x148)
#define piStack_144 GHIDRA_FVAR(int *, 0x144)
#define appuStack_d0 GHIDRA_FARR(undefined **, [2], 0xd0)
#define ppuStack_c8 GHIDRA_FVAR(undefined **, 0xc8)
#define piStack_c4 GHIDRA_FVAR(int *, 0xc4)
#define local_50 GHIDRA_FARR(wchar_t, [40], 0x50)
  
  FUN_007f63b0(*(int *)((int)this + 0x10));
  fVar16 = FUN_00805080();
  local_16c = (float)fVar16;
  if (param_2 == *(int *)((int)this + 0x34)) goto LAB_00e2a163;
  piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),-0x5432efff,'\x01');
  if (piVar6 != (int *)0x0) {
    local_160 = &_Src_01667bac;
    local_15c = &_Src_01667bac;
    local_158 = &DAT_01667bae;
    local_50[0] = L'\0';
    local_174 = (float *)0x268a;
    uVar7 = FUN_00b5b800();
    switch(uVar7) {
    case 0x1654c00: ;
    case 0x1654c01: ;
      local_174 = (float *)CONCAT22(GHIDRA_PART(ushort, local_174, 2),0x268b);
      break;
    case 0x1654c02: ;
      iVar13 = FUN_00b3d300();
      iVar13 = FUN_00bfc5f0(iVar13);
      if (iVar13 != 0) {
        uVar7 = FUN_00c8e9f0(iVar13);
        uVar5 = (undefined2)uVar7;
        goto LAB_00e29e62;
      }
      local_174 = (float *)CONCAT22(GHIDRA_PART(ushort, local_174, 2),0x268f);
      break;
    case 0x1654c04: ;
    case 0x1654c05: ;
      uVar5 = 0x268a;
LAB_00e29e62: ;
      local_174 = (float *)CONCAT22(GHIDRA_PART(ushort, local_174, 2),uVar5);
    }
    FUN_008822e0((double)param_2,local_50,0x28,((int)GIMG(0x13ec5a0)),(int *)&local_174);
    pwVar8 = local_50;
    wVar1 = local_50[0];
    while (wVar1 != L'\0') {
      pwVar8 = pwVar8 + 1;
      wVar1 = *pwVar8;
    }
    FUN_00423650(&local_160,local_50,local_50 + ((int)pwVar8 - (int)local_50 >> 1));
    (**(code **)(*piVar6 + 0x80))((void *)(piVar6), local_160);
    piVar9 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0xf15f4bd);
    if (piVar9 != (int *)0x0) {
      pfVar10 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
      local_164 = pfVar10[3] - pfVar10[1];
      (**(code **)(*piVar9 + 0x14))((void *)(piVar9), 0);
      (**(code **)(*piVar6 + 0x68))((void *)(piVar6), pfVar10[2] - *pfVar10,local_168);
    }
    FUN_007f9340(appuStack_d0,&local_170);
    uVar7 = 2;
    piVar9 = piVar6;
    puVar11 = SPUICreateWindowAnimationTargetScale(appuStack_150,piVar6,_DAT_016ac424,local_16c,_DAT_016ac3f4,0);
    FUN_007f8fd0(local_170,(int)puVar11,piVar9,uVar7);
    appuStack_150[0] = &PTR_FUN_013f6400;
    ppuStack_148 = &PTR_FUN_013f63fc;
    if (piStack_144 != (int *)0x0) {
      (**(code **)(*piStack_144 + 4))((void *)(piStack_144));
    }
    uVar7 = 3;
    piVar9 = piVar6;
    puVar11 = SPUICreateWindowAnimationTargetScale(appuStack_150,piVar6,0x3f800000,DAT_016ac404 + local_16c,_DAT_016ac414,0)
    ;
    FUN_007f8fd0(local_170,(int)puVar11,piVar9,uVar7);
    appuStack_150[0] = &PTR_FUN_013f6400;
    ppuStack_148 = &PTR_FUN_013f63fc;
    if (piStack_144 != (int *)0x0) {
      (**(code **)(*piStack_144 + 4))((void *)(piStack_144));
    }
    FUN_007f8d10(*(void **)((int)this + 0x10),(int)appuStack_d0,piVar6,6);
    puVar12 = &DAT_016ac438;
    if (*(int *)((int)this + 0x34) <= param_2) {
      puVar12 = &DAT_016ac428;
    }
    iVar13 = *(int *)(puVar12 + 0xc);
    puVar11 = FUN_007f9340(appuStack_150,&local_170);
    FUN_007f6ff0(appuStack_d0,(int)puVar11);
    appuStack_150[0] = &PTR_FUN_013f6400;
    ppuStack_148 = &PTR_FUN_013f63fc;
    if (piStack_144 != (int *)0x0) {
      (**(code **)(*piStack_144 + 4))((void *)(piStack_144));
    }
    uVar7 = 4;
    piVar9 = piVar6;
    puVar11 = SPUICreateWindowAnimationTargetShadeW(appuStack_150,piVar6,iVar13,local_16c,_DAT_016ac454,0);
    FUN_007f8fd0(local_170,(int)puVar11,piVar9,uVar7);
    appuStack_150[0] = &PTR_FUN_013f6400;
    ppuStack_148 = &PTR_FUN_013f63fc;
    if (piStack_144 != (int *)0x0) {
      (**(code **)(*piStack_144 + 4))((void *)(piStack_144));
    }
    uVar7 = 5;
    piVar9 = piVar6;
    puVar11 = SPUICreateWindowAnimationTargetShadeW(appuStack_150,piVar6,-1,DAT_016ac464 + local_16c,_DAT_016ac474,0);
    FUN_007f8fd0(local_170,(int)puVar11,piVar9,uVar7);
    appuStack_150[0] = &PTR_FUN_013f6400;
    ppuStack_148 = &PTR_FUN_013f63fc;
    if (piStack_144 != (int *)0x0) {
      (**(code **)(*piStack_144 + 4))((void *)(piStack_144));
    }
    FUN_007f8d10(*(void **)((int)this + 0x10),(int)appuStack_d0,piVar6,7);
    appuStack_d0[0] = &PTR_FUN_013f6400;
    ppuStack_c8 = &PTR_FUN_013f63fc;
    if (piStack_c4 != (int *)0x0) {
      (**(code **)(*piStack_c4 + 4))((void *)(piStack_c4));
    }
    if ((2 < (int)((int)local_158 - (int)local_160 & 0xfffffffeU)) &&
       (local_160 != (undefined *)0x0)) {
      FUN_00f47380((int)local_160);
    }
  }
  *(int *)((int)this + 0x34) = param_2;
LAB_00e2a163: ;
  if (param_1 != *(float *)((int)this + 0x28)) {
    FUN_00e28920(param_1,(uint *)((int)this + 0x14),(int *)&local_170,(uint *)&local_168,&local_164)
    ;
    piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),(int)local_170 + 0x51b54c0,'\x01');
    if (piVar6 != (int *)0x0) {
      pfVar10 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
      piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),0x51b5168,'\x01');
      if (piVar9 != (int *)0x0) {
        iVar13 = (**(code **)(*piVar9 + 0x38))((void *)(piVar9));
        local_160 = (undefined *)ghidra_f2p(((pfVar10[2] - *pfVar10) * local_164 + *pfVar10));
        local_15c = *(undefined **)(iVar13 + 4);
        FUN_007f6210(*(void **)((int)this + 0x10),(int)piVar9,-1);
        iVar13 = 1;
        piVar17 = piVar9;
        puVar11 = FUN_007f80d0(appuStack_150,piVar9,(int)local_160,(int)local_15c,local_16c,
                               _DAT_016ac354,0);
        FUN_007f8d10(*(void **)((int)this + 0x10),(int)puVar11,piVar17,iVar13);
        appuStack_150[0] = &PTR_FUN_013f6400;
        ppuStack_148 = &PTR_FUN_013f63fc;
        if (piStack_144 != (int *)0x0) {
          (**(code **)(*piStack_144 + 4))((void *)(piStack_144));
        }
        FUN_007f9340(appuStack_d0,&local_174);
        uVar7 = 2;
        piVar17 = piVar9;
        puVar11 = SPUICreateWindowAnimationTargetScale(appuStack_150,piVar9,_DAT_016ac394,local_16c,_DAT_016ac364,0);
        FUN_007f8fd0(local_174,(int)puVar11,piVar17,uVar7);
        appuStack_150[0] = &PTR_FUN_013f6400;
        ppuStack_148 = &PTR_FUN_013f63fc;
        if (piStack_144 != (int *)0x0) {
          (**(code **)(*piStack_144 + 4))((void *)(piStack_144));
        }
        uVar7 = 3;
        piVar17 = piVar9;
        puVar11 = SPUICreateWindowAnimationTargetScale(appuStack_150,piVar9,0x3f800000,DAT_016ac374 + local_16c,
                               _DAT_016ac384,0);
        FUN_007f8fd0(local_174,(int)puVar11,piVar17,uVar7);
        appuStack_150[0] = &PTR_FUN_013f6400;
        ppuStack_148 = &PTR_FUN_013f63fc;
        if (piStack_144 != (int *)0x0) {
          (**(code **)(*piStack_144 + 4))((void *)(piStack_144));
        }
        FUN_007f8d10(*(void **)((int)this + 0x10),(int)appuStack_d0,piVar9,6);
        appuStack_d0[0] = &PTR_FUN_013f6400;
        ppuStack_c8 = &PTR_FUN_013f63fc;
        if (piStack_c4 != (int *)0x0) {
          (**(code **)(*piStack_c4 + 4))((void *)(piStack_c4));
        }
      }
      piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),0x51b7e48,'\x01');
      if (piVar9 != (int *)0x0) {
        local_174 = (float *)(**(code **)(*piVar9 + 0x38))((void *)(piVar9));
        fVar4 = local_168;
        fVar2 = (float)(int)local_168;
        if ((int)local_168 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        fVar3 = (float)*(int *)((int)this + (int)local_170 * 4 + 0x14);
        if (*(int *)((int)this + (int)local_170 * 4 + 0x14) < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        fVar2 = (pfVar10[2] - *pfVar10) * (fVar2 / fVar3) + *pfVar10;
        bVar15 = local_168 != *(float *)((int)this + 0x30);
        local_168 = fVar2;
        if (bVar15) {
          (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), DAT_016ac3e4);
          iVar13 = 4;
          piVar9 = piVar6;
          puVar11 = FUN_007f7670(appuStack_150,piVar6,-1,_DAT_016ac3d4,local_16c,_DAT_016ac3c4);
          FUN_007f8d10(*(void **)((int)this + 0x10),(int)puVar11,piVar9,iVar13);
          appuStack_150[0] = &PTR_FUN_013f6400;
          ppuStack_148 = &PTR_FUN_013f63fc;
          if (piStack_144 != (int *)0x0) {
            (**(code **)(*piStack_144 + 4))((void *)(piStack_144));
          }
          *(float *)((int)this + 0x30) = fVar4;
        }
        FUN_00e28f40(this,piVar6,local_164,local_168,local_174[2] - *local_174,
                     *(float *)((int)this + 0x28) <= param_1 &&
                     param_1 != *(float *)((int)this + 0x28));
      }
    }
    local_15c = (undefined *)DAT_016ac328;
    local_158 = (undefined2 *)DAT_016ac32c;
    uVar7 = DAT_016ac324;
    if (param_1 < *(float *)((int)this + 0x28)) {
      local_15c = (undefined *)DAT_016ac340;
      local_158 = (undefined2 *)DAT_016ac344;
      uVar7 = DAT_016ac33c;
    }
    piVar6 = (int *)EA_Audio_GetSystemAT();
    if (piVar6 == (int *)0x0) {
      uVar14 = 0;
    }
    else {
      uVar14 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
    }
    FUN_00435ed0(uVar7,uVar14);
    *(float *)((int)this + 0x28) = param_1;
    *(void **)((int)this + 0x2c) = local_170;
  }
  return;
}
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef appuStack_150
#undef ppuStack_148
#undef piStack_144
#undef appuStack_d0
#undef ppuStack_c8
#undef piStack_c4
#undef local_50
#undef _DAT_016ac354
#undef _DAT_016ac364
#undef _DAT_016ac384
#undef _DAT_016ac394
#undef _DAT_016ac3c4
#undef _DAT_016ac3d4
#undef _DAT_016ac3f4
#undef _DAT_016ac414
#undef _DAT_016ac424
#undef _DAT_016ac454
#undef _DAT_016ac474

// FUN_00f07fd0 @ 0x00f07fd0 (SporeApp(V2).c:1754821) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015ad4e0
#undef _DAT_015ad4e8
#undef _DAT_015ad4ec
#define DAT_015ad4e0 (*(float *)GIMG(0x15ad4e0))
#define _DAT_015ad4e8 (*(undefined4 *)GIMG(0x15ad4e8))
#define _DAT_015ad4ec (*(undefined4 *)GIMG(0x15ad4ec))
undefined4 FUN_00f07fd0_ghidra(int *param_1, uint param_2, int param_3_)
{
  GHIDRA_FRAME(0xa0);
  char param_3 = (char)param_3_;
  undefined4 stack0xffffff40;
  undefined4 stack0xffffff48;
  undefined4 stack0xffffff54;
  wchar_t wVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  wchar_t *_Str;
  wchar_t *pwVar7;
  int *piVar8;
  float unaff_EBP;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  float10 fVar12;
  float fVar13;
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define appuStack_80 GHIDRA_FARR(undefined **, [2], 0x80)
#define ppuStack_78 GHIDRA_FVAR(undefined **, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
  
  fVar12 = FUN_00805080();
  local_a0 = (undefined4 *)0x0;
  puVar9 = &DAT_016c7df0;
  puVar10 = (undefined4 *)0x0;
  do {
    puVar11 = puVar9;
    puVar2 = puVar9;
    if ((int *)puVar9[1] == param_1) break;
    piVar3 = cSPUILayout_FindWindowByID((void *)*puVar9,0x73926f8,'\x01');
    uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    if ((uVar4 & 1) == 0) {
      puVar10 = puVar9;
    }
    puVar9 = puVar9 + 8;
    puVar11 = puVar10;
    puVar2 = local_a0;
  } while ((int)puVar9 < ((int)GIMG(0x16c7f30)));
  local_a0 = puVar2;
  if (puVar11 == (undefined4 *)0x0) {
    puVar11 = &DAT_016c7df0;
  }
  piVar3 = cSPUILayout_FindWindowByID((void *)*puVar11,0x73926f8,'\x01');
  if ((puVar11 == local_a0) && ((param_3 == '\0' || (puVar11[7] == param_2)))) {
    *(undefined1 *)(puVar11 + 4) = 0;
    piVar8 = piVar3;
  }
  else {
    piVar5 = (int *)FUN_00f07f50(param_1,param_3);
    fVar13 = DAT_015ad4e0 + (float)fVar12;
    *(undefined1 *)(puVar11 + 4) = 1;
    puVar11[2] = fVar13;
    piVar8 = (int *)puVar11[1];
    if (param_1 != piVar8) {
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 0xbc))((void *)(param_1));
      }
      puVar11[1] = param_1;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0xc0))((void *)(piVar8));
      }
    }
    puVar11[3] = *piVar5;
    puVar11[7] = -(uint)(param_3 != '\0') & param_2;
    if (((int *)puVar11[1] != (int *)0x0) &&
       (piVar8 = (int *)(**(code **)(*(int *)puVar11[1] + 0xb8))(), piVar8 != (int *)0x0)) {
      if (piVar5[0x10] == 5) {
        piVar8[0x598] = 0;
        piVar8[0x599] = 5;
        piVar8[0x59a] = 0;
        *(char *)(piVar8 + 0x59b) = param_3;
      }
      else {
        piVar8[0x598] = (int)DAT_015ad4e0;
        piVar8[0x599] = piVar5[0x10];
        piVar8[0x59a] = *piVar5;
        *(char *)(piVar8 + 0x59b) = param_3;
        iVar6 = FUN_00b3d300();
        iVar6 = FUN_00b1fdb0(iVar6);
        if ((param_3 != '\0') && (iVar6 != 0)) {
          (**(code **)(*piVar8 + 0x84))((void *)(piVar8));
        }
      }
    }
    piVar8 = cSPUILayout_FindWindowByID((void *)*puVar11,0x7392dd8,'\x01');
    fVar13 = 1.4013e-45;
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    _Str = (wchar_t *)FUN_00f26360((int)(piVar5 + 1));
    (**(code **)(*piVar8 + 0x80))((void *)(piVar8));
    piVar5 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8));
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5), &stack0xffffff54,0,1);
    pwVar7 = _Str;
    do {
      wVar1 = *pwVar7;
      pwVar7 = pwVar7 + 1;
    } while (wVar1 != L'\0');
    local_a0 = (undefined4 *)((int)pwVar7 - (int)(_Str + 1) >> 1);
    puVar10 = (undefined4 *)wcscspn(_Str,(wchar_t *)&_Control_0148ba00);
    if ((puVar10 < local_a0) || (0.0 < (unaff_EBP - fVar13) - _DAT_015ad4ec)) {
      (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &stack0xffffff48);
      piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0xf15f4bd);
      (**(code **)(*piVar8 + 0x20))((void *)(piVar8), &stack0xffffff40,1,1);
    }
    piVar8 = (int *)(**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &stack0xffffff48);
  }
  if (puVar11 != local_a0) {
    SPUICreateWindowAnimationTargetShadeAlphaW(appuStack_80,piVar3,0xff,(float)fVar12,_DAT_015ad4e8,0);
    piVar8 = (int *)FUN_007f8d10(&DAT_016c7f30,(int)appuStack_80,piVar3,0x73cf0d8);
    appuStack_80[0] = &PTR_FUN_013f6400;
    ppuStack_78 = &PTR_FUN_013f63fc;
    if (piStack_74 != (int *)0x0) {
      piVar8 = (int *)(**(code **)(*piStack_74 + 4))((void *)(piStack_74));
    }
  }
  return CONCAT31((int3)((uint)piVar8 >> 8),1);
}
#undef local_a0
#undef appuStack_80
#undef ppuStack_78
#undef piStack_74
#undef DAT_015ad4e0
#undef _DAT_015ad4e8
#undef _DAT_015ad4ec
#define DAT_015ad4e0 (*(undefined4 *)GIMG(0x15ad4e0))

// FUN_01371110 @ 0x01371110 (SporeApp(V2).c:2468601) [code_label]
#undef DAT_015a55e8
#undef DAT_016ac484
#undef _DAT_016ac478
#undef _DAT_016ac47c
#undef _DAT_016ac480
#define DAT_015a55e8 (*(undefined * *)GIMG(0x15a55e8))
#define DAT_016ac484 (*(undefined4 *)GIMG(0x16ac484))
#define _DAT_016ac478 (*(undefined4 *)GIMG(0x16ac478))
#define _DAT_016ac47c (*(undefined4 *)GIMG(0x16ac47c))
#define _DAT_016ac480 (*(undefined4 *)GIMG(0x16ac480))
void FUN_01371110(void)
{
  extern uint LAB_013c7710();
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  _DAT_016ac47c = EA_Hash_FNV1_String8((byte *)"ProgressBarGameLevelMaterialLeft",0x811c9dc5,1);
  DAT_016ac484 = local_c;
  DAT_016ac488 = local_8;
  _DAT_016ac480 = DAT_015a55e8;
  DAT_015a55e8 = &DAT_016ac478;
  _DAT_016ac478 = &PTR_LAB_014811f4;
  DAT_016ac48c = local_4;
  _atexit((_func_4879 *)&LAB_013c7710);
  return;
}
#undef DAT_015a55e8
#undef DAT_016ac484
#undef _DAT_016ac478
#undef _DAT_016ac47c
#undef _DAT_016ac480
#define DAT_015a55e8 (*(undefined4 *)GIMG(0x15a55e8))
#define DAT_016ac484 (*(float *)GIMG(0x16ac484))
