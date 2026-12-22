/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00645bf0 @ 0x00645bf0 (SporeApp(V2).c:307373) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
undefined4 FUN_00645bf0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int **ppiVar6;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  if (*(char *)(param_1 + 0x1ec) != '\0') {
    iVar1 = *(int *)(param_1 + 0xbc);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xe0) != 0)) {
      uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0xe0) + 0x18);
      local_8[0] = (int *)0x0;
      piVar4 = (int *)PropertyManager();
      piVar3 = local_8[0];
      if (local_8[0] != (int *)0x0) {
        local_8[0] = (int *)0x0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      ppiVar6 = local_8;
      uVar5 = 0xcc489c6f;
      (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar2);
      if ((ppiVar6 != (int **)0x0) &&
         (FUN_006a12a0((int *)ppiVar6,0x968ae1b1,&stack0xfffffff0,uVar5,ppiVar6),
         ppiVar6 != (int **)0x0)) {
        (*(code *)(*ppiVar6)[1])((void *)(ppiVar6));
      }
    }
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x238);
}
#undef local_8

// FUN_0065fa20 @ 0x0065fa20 (SporeApp(V2).c:326859) [vcall_this]
void FUN_0065fa20(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 100) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 100),'\x01');
    piVar1 = *(int **)(param_1 + 100);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 100) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x7c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x7c) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x80),*(int *)(param_1 + 0x84),
                 *(uint *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c));
  }
  return;
}

// FUN_0065faa0 @ 0x0065faa0 (SporeApp(V2).c:326895) [vcall_this]
void FUN_0065faa0(int param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int *piVar1;
  int *piVar2;
  
  if (param_3 == '\0') {
    if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x6c) + 0x108))((void *)(*(int *)(param_1 + 0x6c)), param_1);
      return;
    }
  }
  else {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 100),-0x4bca5df3,'\x01');
    piVar1 = *(int **)(param_1 + 0x6c);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x6c) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 100),-0x4bca5df4,'\x01');
    piVar1 = *(int **)(param_1 + 0x70);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x70) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 100),0x12f66831,'\x01');
    piVar1 = *(int **)(param_1 + 0x74);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x74) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 100),0x642a948,'\x01');
    piVar1 = *(int **)(param_1 + 0x78);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x78) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x6c) + 0x104))((void *)(*(int *)(param_1 + 0x6c)), param_1);
      FUN_00806bf0(*(int **)(param_1 + 0x6c));
    }
  }
  return;
}

// FUN_0065fd30 @ 0x0065fd30 (SporeApp(V2).c:327046) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_0065fd30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x90);
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  code *pcVar6;
  void *pvVar7;
  bool bVar8;
  float10 fVar9;
  float fVar10;
  undefined **ppuVar11;
  undefined4 uVar12;
  int *piVar13;
  int iVar14;
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define ppuStack_84 GHIDRA_FVAR(undefined **, 0x84)
#define ppuStack_80 GHIDRA_FVAR(undefined **, 0x80)
#define ppuStack_7c GHIDRA_FVAR(undefined **, 0x7c)
#define ppuStack_78 GHIDRA_FVAR(undefined **, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
  
  piVar5 = *(int **)(param_1 + 0xa4);
  local_8c = (int *)(param_1 + 0xa0);
  if (piVar5 != local_8c) {
    do {
      piVar1 = (int *)piVar5[5];
      if ((char)piVar5[6] == '\0') {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,1);
          iVar2 = FUN_00401030();
          if (iVar2 == 0) {
            pvVar7 = (void *)0x0;
          }
          else {
            iVar2 = FUN_00401030();
            pvVar7 = *(void **)(iVar2 + 0x14);
          }
          if (pvVar7 == (void *)0x0) {
            FUN_00808210((int *)piVar5[5],0x37800000);
            FUN_00804fc0((int *)piVar5[5],0.0);
          }
          else {
            FUN_007f6210(pvVar7,piVar5[5],-1);
            piVar1 = (int *)piVar5[5];
            iVar14 = 0;
            iVar2 = 1;
            ppuVar11 = (undefined **)0x3f000000;
            piVar13 = piVar1;
            fVar9 = FUN_00805080();
            puVar4 = SPUICreateWindowAnimationTargetScale(&ppuStack_80,piVar1,0x37800000,(float)fVar9,ppuVar11,iVar2);
            FUN_007f8d10(pvVar7,(int)puVar4,piVar13,iVar14);
            ppuStack_80 = &PTR_FUN_013f6400;
            ppuStack_78 = &PTR_FUN_013f63fc;
            if (piStack_74 != (int *)0x0) {
              (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
            }
            piVar1 = (int *)piVar5[5];
            iVar14 = 2;
            iVar2 = 0;
            ppuVar11 = (undefined **)0x3f000000;
            piVar13 = piVar1;
            fVar9 = FUN_00805080();
            puVar4 = SPUICreateWindowAnimationTargetShadeAlphaW(&ppuStack_80,piVar1,0,(float)fVar9,ppuVar11,iVar2);
            FUN_007f8d10(pvVar7,(int)puVar4,piVar13,iVar14);
            ppuStack_80 = &PTR_FUN_013f6400;
            ppuStack_78 = &PTR_FUN_013f63fc;
            if (piStack_74 != (int *)0x0) {
              (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
            }
          }
        }
      }
      else if (piVar1 != (int *)0x0) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
        if (piVar1 != (int *)0x0) {
          bVar8 = *(char *)((int)piVar5 + 0x19) == '\0';
          pcVar6 = *(code **)(*piVar1 + 0x28);
          if (bVar8) {
            uVar12 = 4;
          }
          else {
            (*pcVar6)(4,1);
            pcVar6 = *(code **)(*piVar1 + 0x28);
            uVar12 = 0x20;
          }
          (*pcVar6)(uVar12,!bVar8);
        }
        fVar10 = (float)piVar5[10] + (float)piVar5[8];
        local_8c = (int *)ghidra_f2p(((float)piVar5[9] + (float)piVar5[7]));
        iVar2 = FUN_00401030();
        if (iVar2 == 0) {
          pvVar7 = (void *)0x0;
        }
        else {
          iVar2 = FUN_00401030();
          pvVar7 = *(void **)(iVar2 + 0x14);
        }
        if (pvVar7 == (void *)0x0) {
          FUN_00808210((int *)piVar5[5],0x3f800000);
          FUN_00804fc0((int *)piVar5[5],1.0);
          (**(code **)(*(int *)piVar5[5] + 100))(local_8c,fVar10);
        }
        else {
          FUN_007f6210(pvVar7,piVar5[5],-1);
          uVar3 = (**(code **)(*(int *)piVar5[5] + 0x28))();
          if ((uVar3 & 0x10) == 0) {
            piVar1 = (int *)piVar5[5];
            iVar14 = 1;
            iVar2 = 3;
            ppuVar11 = (undefined **)0x3f000000;
            fVar9 = FUN_00805080();
            puVar4 = FUN_007f80d0(&ppuStack_84,(int *)piVar5[5],(int)local_8c,(int)fVar10,
                                  (float)fVar9,ppuVar11,iVar2);
            FUN_007f8d10(pvVar7,(int)puVar4,piVar1,iVar14);
            ppuStack_84 = &PTR_FUN_013f6400;
            ppuStack_7c = &PTR_FUN_013f63fc;
            if (ppuStack_78 != (undefined **)0x0) {
              (**(code **)(*ppuStack_78 + 4))((void *)(ppuStack_78));
            }
          }
          else {
            (**(code **)(*(int *)piVar5[5] + 100))(local_8c,fVar10);
          }
          piVar1 = (int *)piVar5[5];
          iVar14 = 0;
          iVar2 = 2;
          ppuVar11 = (undefined **)0x3f000000;
          piVar13 = piVar1;
          fVar9 = FUN_00805080();
          puVar4 = SPUICreateWindowAnimationTargetScale(&ppuStack_84,piVar1,0x3f800000,(float)fVar9,ppuVar11,iVar2);
          FUN_007f8d10(pvVar7,(int)puVar4,piVar13,iVar14);
          ppuStack_84 = &PTR_FUN_013f6400;
          ppuStack_7c = &PTR_FUN_013f63fc;
          if (ppuStack_78 != (undefined **)0x0) {
            (**(code **)(*ppuStack_78 + 4))((void *)(ppuStack_78));
          }
          piVar1 = (int *)piVar5[5];
          iVar14 = 2;
          iVar2 = 0;
          ppuVar11 = (undefined **)0x3f000000;
          piVar13 = piVar1;
          fVar9 = FUN_00805080();
          puVar4 = SPUICreateWindowAnimationTargetShadeAlphaW(&ppuStack_84,piVar1,0xff,(float)fVar9,ppuVar11,iVar2);
          FUN_007f8d10(pvVar7,(int)puVar4,piVar13,iVar14);
          ppuStack_84 = &PTR_FUN_013f6400;
          ppuStack_7c = &PTR_FUN_013f63fc;
          if (ppuStack_78 != (undefined **)0x0) {
            (**(code **)(*ppuStack_78 + 4))((void *)(ppuStack_78));
            (**(code **)(*(int *)piVar5[5] + 0x7c))(0x10,0);
            goto LAB_0066009e;
          }
        }
        (**(code **)(*(int *)piVar5[5] + 0x7c))(0x10,0);
      }
LAB_0066009e: ;
      piVar5 = eastl_RBTreeIncrement(piVar5);
    } while (piVar5 != local_8c);
  }
  return;
}
#undef local_8c
#undef ppuStack_84
#undef ppuStack_80
#undef ppuStack_7c
#undef ppuStack_78
#undef piStack_74

// FUN_006600c0 @ 0x006600c0 (SporeApp(V2).c:327212) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_006600c0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00660240();
  extern uint LAB_00660310();
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb0;
  char cVar1;
  undefined1 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *unaff_EBX;
  int *unaff_ESI;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
#define local_4c GHIDRA_FARR(int *, [8], 0x4c)
#define auStack_2c GHIDRA_FARR(undefined1, [36], 0x2c)
#define aiStack_8 GHIDRA_FARR(int, [2], 0x8)
  
  local_4c[0] = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar5 = local_4c[0];
  if (local_4c[0] != (int *)0x0) {
    local_4c[0] = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  uVar10 = 0xcc489c6f;
  iVar8 = param_1;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0xcc489c6f,local_4c);
  if (unaff_ESI != (int *)0x0) {
    if (*(int *)((int)this + 0x18) == param_1) {
      puVar4 = (undefined4 *)FUN_0066a5e0(auStack_2c,1,0x4543c5ec);
      puVar7 = (undefined4 *)((int)this + 0x44);
      puVar9 = puVar7;
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar9 = puVar9 + 1;
      }
      do {
        piVar5 = (int *)FUN_0066a800((int)((int)puVar7 + (-0x44 - (int)this)));
        if (piVar5 == (int *)0x0) {
          *(undefined1 *)puVar7 = 0;
        }
        else {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
          *(bool *)puVar7 = piVar5[9] != 1;
          (**(code **)(*piVar5 + 8))((void *)(piVar5));
        }
        puVar7 = (undefined4 *)((int)puVar7 + 1);
      } while ((int)((int)puVar7 + (-0x44 - (int)this)) < 0x18);
      FUN_006a12a0(unaff_ESI,0xb39914fa,(int)this + 0x5c,iVar8,uVar10);
    }
    FUN_0066a5e0(local_4c,1,0x4543c5ec);
    aiStack_8[0] = 0;
    uVar10 = FUN_006a0ae0(unaff_ESI,(int *)0x7435a2d3,(int)aiStack_8,&stack0xffffffac,iVar8);
    iVar8 = 0;
    if ((char)uVar10 == '\0') {
      do {
        piVar5 = (int *)FUN_0066a800(iVar8);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
          *(undefined1 *)((int)local_4c + iVar8) = *(undefined1 *)((int)piVar5 + 0x21);
          if (((unaff_ESI != (int *)0x0) &&
              (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), (&DAT_01400480)[iVar8],&stack0xffffffb0),
              cVar1 != '\0')) && (*(short *)((int)unaff_EBX + 0x12) == 1)) {
            puVar7 = unaff_EBX;
            if ((*(byte *)(unaff_EBX + 4) & 0x30) != 0) {
              puVar7 = (undefined4 *)*unaff_EBX;
            }
            *(undefined1 *)((int)local_4c + iVar8) = *(undefined1 *)puVar7;
          }
          if (piVar5[9] == 0) {
            if (*(char *)(iVar8 + 0x44 + (int)this) != '\0') {
              cVar1 = *(char *)((int)local_4c + iVar8);
joined_r0x00660356: ;
              if (cVar1 != '\0') goto LAB_00660310;
            }
            uVar2 = 0;
LAB_00660315: ;
            *(undefined1 *)(iVar8 + 0x44 + (int)this) = uVar2;
          }
          else if (piVar5[9] == 1) {
            if (*(char *)(iVar8 + 0x44 + (int)this) == '\0') {
              cVar1 = *(char *)((int)local_4c + iVar8);
              goto joined_r0x00660356;
            }
LAB_00660310: ;
            uVar2 = 1;
            goto LAB_00660315;
          }
          (**(code **)(*piVar5 + 8))((void *)(piVar5));
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < 0x18);
    }
    else {
      do {
        if (((unaff_ESI != (int *)0x0) &&
            (cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), (&DAT_01400480)[iVar8],&stack0xffffffb0),
            cVar1 != '\0')) && (*(short *)((int)unaff_EBX + 0x12) == 1)) {
          puVar7 = unaff_EBX;
          if ((*(byte *)(unaff_EBX + 4) & 0x30) != 0) {
            puVar7 = (undefined4 *)*unaff_EBX;
          }
          *(undefined1 *)((int)local_4c + iVar8) = *(undefined1 *)puVar7;
          piVar5 = (int *)FUN_0066a800(iVar8);
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
            if (piVar5[9] == 0) {
              if (*(char *)(iVar8 + 0x44 + (int)this) != '\0') {
                cVar1 = *(char *)((int)local_4c + iVar8);
joined_r0x0066029f: ;
                if (cVar1 != '\0') goto LAB_00660240;
              }
              uVar2 = 0;
LAB_00660242: ;
              *(undefined1 *)(iVar8 + 0x44 + (int)this) = uVar2;
            }
            else if (piVar5[9] == 1) {
              if (*(char *)(iVar8 + 0x44 + (int)this) == '\0') {
                cVar1 = *(char *)((int)local_4c + iVar8);
                goto joined_r0x0066029f;
              }
LAB_00660240: ;
              uVar2 = 1;
              goto LAB_00660242;
            }
            (**(code **)(*piVar5 + 8))((void *)(piVar5));
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < 0x18);
      iVar8 = 0;
      if (0 < aiStack_8[0]) {
        piVar5 = (int *)0x0;
        do {
          FUN_006600c0(this,*piVar5);
          iVar8 = iVar8 + 1;
          piVar5 = piVar5 + 3;
        } while (iVar8 < aiStack_8[0]);
      }
    }
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
  }
  return;
}
#undef local_4c
#undef auStack_2c
#undef aiStack_8

// FUN_00661180 @ 0x00661180 (SporeApp(V2).c:328119) [ci_lift, regvars, stackref, vcall_this]
uint FUN_00661180_ghidra(undefined4 param_1, undefined4 *param_2)
{
  undefined4 stack0xffffffa4;
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piStack_4;
  
  FUN_0050f740(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  piVar1 = (int *)PropertyManager();
  uVar3 = 0xcc489c6f;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  uVar2 = 0;
  if ((piStack_4 != (int *)0x0) &&
     (uVar2 = FUN_006a12a0(piStack_4,0x14593fac,&stack0xffffffa4,param_1,uVar3),
     piStack_4 != (int *)0x0)) {
    uVar2 = (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
  }
  return uVar2 & 0xffffff00;
}

// FUN_00661d10 @ 0x00661d10 (SporeApp(V2).c:328635) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00661d10_ghidra(void *this, int *param_1, int param_2_, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x68);
  char param_2 = (char)param_2_;
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  void *pvVar7;
  int *piVar8;
  float *pfVar9;
  int *piVar10;
  int *piVar11;
  uint *this_00;
  short *psVar12;
  undefined4 *puVar13;
  int iVar14;
  int *unaff_EBP;
  uint unaff_ESI;
  int iVar15;
  bool bVar16;
  float10 fVar17;
  int unaff_retaddr;
  int **ppiVar18;
  short *psVar19;
  undefined4 uVar20;
  int *piVar21;
  undefined4 uVar22;
  uint uVar23;
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define pfStack_54 GHIDRA_FVAR(float *, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define auStack_2c GHIDRA_FARR(uint, [9], 0x2c)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  cVar2 = FUN_00661a10(this,param_1);
  if ((cVar2 != '\0') && (*(int *)((int)this + 0x70) != 0)) {
    local_40 = (float)*param_4 * *(float *)((int)this + 0x98) + *(float *)((int)this + 0x90);
    local_3c = *(undefined4 *)((int)this + 0x94);
    if (param_2 == '\0') {
      local_4c = 0.0;
      iVar3 = FUN_00401030();
      if ((iVar3 != 0) && (iVar3 = FUN_00401030(), *(int *)(iVar3 + 0x18) != 0)) {
        iVar3 = FUN_00401030();
        fVar17 = FUN_004e1c70(*(int **)(iVar3 + 0x18),0x5b9cdcf4,0.0);
        local_4c = (float)fVar17;
      }
      local_40 = local_40 + local_4c;
    }
    *(undefined4 *)((int)this + 0xd8) = param_3;
    local_60 = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar21 = local_60;
    if (local_60 != (int *)0x0) {
      local_60 = (int *)0x0;
      (**(code **)(*piVar21 + 4))((void *)(piVar21));
    }
    uVar22 = 0xcc489c6f;
    piVar21 = param_1;
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), param_1,0xcc489c6f,&local_60);
    if (unaff_EBP != (int *)0x0) {
      pvVar7 = (void *)((int)this + 0x9c);
      piVar4 = (int *)sym_1_find_5c3d00(pvVar7,(int *)&fStack_50,(uint *)&piStack_8);
      if (*piVar4 == (int)this + 0xa0) {
        piVar4 = FUN_006612b0(pvVar7,(uint *)&piStack_8);
        uVar23 = unaff_ESI & 0xffffff;
        fStack_50 = 0.0;
        pfStack_54 = (float *)0x0;
        uVar5 = FUN_006a0ae0(unaff_EBP,(int *)0x7435a2d1,(int)&fStack_50,&pfStack_54,piVar21);
        if ((char)uVar5 == '\0') {
          uStack_38 = 0;
          piStack_34 = (int *)0x0;
          iStack_30 = 0;
          FUN_006a1250(unaff_EBP,0x86ad309,&uStack_38,piVar21,uVar22);
          local_40 = 0.0;
          auStack_2c[0] = uStack_38;
          auStack_2c[1] = 0x510a95b;
          auStack_2c[2] = iStack_30;
          if ((piStack_34 == (int *)0x0) || (piVar11 = piStack_34, piStack_34 == (int *)0xffffffff))
          {
            piVar11 = piStack_8;
          }
          piStack_58 = (int *)0x0;
          local_60 = (int *)0x0;
          piStack_64 = (int *)0x0;
          if ((uStack_38 == 0) || (uStack_38 == 0xffffffff)) {
            piVar11 = cSPUILayout_FindWindowByID(*(void **)((int)this + 100),(int)piVar11,'\x01');
            FUN_00b5f950(&local_60,piVar11);
            piVar11 = (int *)FUN_005c2570((int *)&local_60);
            FUN_00b5f950(&piStack_58,piVar11);
          }
          else {
            if ((iStack_30 == 0) || (iStack_30 == -1)) {
              auStack_2c[2] = 0x40464100;
            }
            FUN_00833840((void *)((int)this + 0xb8),&fStack_44,auStack_2c);
            if (fStack_44 == *(float *)(*(int *)((int)this + 0xbc) + *(int *)((int)this + 0xc0) * 4)
               ) {
              puVar13 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
              if (puVar13 == (undefined4 *)0x0) {
                piVar10 = (int *)0x0;
              }
              else {
                piVar10 = (int *)cSPUILayout_cSPUILayout(puVar13);
              }
              FUN_00572620(&piStack_64,piVar10);
              piVar10 = piStack_64;
              cSPUILayout_Init(piStack_64,(int *)auStack_2c,'\x01',0x5b598fa);
              FUN_008121b0(piVar10,*(int **)((int)this + 0x6c),'\x01',0x5b598fa);
              FUN_00810590(piVar10,0);
              ppiVar18 = &piStack_64;
              pvVar7 = (void *)FUN_00660c10((void *)((int)this + 0xb8),auStack_2c);
              FUN_005766e0(pvVar7,(int *)ppiVar18);
            }
            else {
              FUN_005766e0(&piStack_64,(int *)((int)fStack_44 + 0xc));
              piVar10 = piStack_64;
            }
            piVar11 = cSPUILayout_FindWindowByID(piVar10,(int)piVar11,'\x01');
            FUN_00b5f950(&local_60,piVar11);
            piVar11 = (int *)FUN_005c2570((int *)&local_60);
            FUN_00b5f950(&piStack_58,piVar11);
          }
          piVar10 = piStack_58;
          piVar11 = local_60;
          if ((local_60 == (int *)0x0) || (piStack_58 == (int *)0x0)) {
            fStack_44 = -2.106352e+35;
            local_40 = 2.3010222e-10;
            local_3c = 0x11c0bde;
            piVar6 = FUN_00807a50(&fStack_44,3);
            uVar23 = 0x1000000;
          }
          else {
            uVar5 = (**(code **)(*local_60 + 0xa8))
                              ((void *)(local_60), 3,piStack_8,local_4c,iStack_48,*(undefined4 *)((int)this + 0x70));
            piVar6 = CreateButtonWithDrawable(uVar5);
            piVar8 = (int *)(**(code **)(*piVar11 + 0x10))((void *)(piVar11));
            iVar3 = (**(code **)(*piVar8 + 0x1c))((void *)(piVar8));
            if (iVar3 == 0x7e0c110) {
              pfVar9 = (float *)(**(code **)(*piVar11 + 0x38))((void *)(piVar11));
              iVar3 = *piVar6;
              fVar1 = pfVar9[1];
              piVar4[4] = (int)*pfVar9;
              piVar4[5] = (int)fVar1;
              piVar4 = (int *)(**(code **)(iVar3 + 0x10))();
              (**(code **)(*piVar4 + 0x74))((void *)(piVar4), pfVar9[2] - *pfVar9,pfVar9[3] - pfVar9[1]);
              piVar4 = (int *)ghidra_f2p((*(float *)(uVar23 + 0x10) + ghidra_p2f((void *)(pfStack_54))));
              piStack_64 = (int *)ghidra_f2p((*(float *)(uVar23 + 0x14) + fStack_50));
              piVar10 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
              (**(code **)(*piVar10 + 0x70))((void *)(piVar10), piVar4,piStack_64);
              piVar10 = piStack_58;
            }
          }
          if (piStack_64 != (int *)0x0) {
            (**(code **)(*piStack_64 + 8))((void *)(piStack_64));
          }
          if (piVar11 != (int *)0x0) {
            (**(code **)(*piVar11 + 4))((void *)(piVar11));
          }
          if (piVar10 != (int *)0x0) {
            (**(code **)(*piVar10 + 4))((void *)(piVar10));
          }
        }
        else {
          piVar6 = FUN_00808930(pfStack_54,3);
        }
        if (piVar6 != (int *)0x0) {
          piVar11 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
          FUN_00b5f950(piVar4,piVar11);
          (**(code **)(*piVar6 + 0x44))((void *)(piVar6), 0x3436f351);
          FUN_006b5060(auStack_2c + 3);
          uVar5 = FUN_006a1360(unaff_EBP,0x7435a2d0,auStack_2c + 3,piVar21,uVar22);
          if ((char)uVar5 != '\0') {
            if ((char)(uVar23 >> 0x18) == '\0') {
              piVar11 = (int *)FUN_009512c0();
              this_00 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar11);
              if (this_00 == (uint *)0x0) {
                puVar13 = (undefined4 *)0x0;
              }
              else {
                uVar20 = 0;
                psVar19 = (short *)&DAT_014000bc;
                uVar5 = 0;
                ppiVar18 = &local_60;
                local_60 = (int *)0x0;
                uStack_5c = 0xc2480000;
                psVar12 = (short *)SP_cString_c_str((int)(auStack_2c + 3));
                puVar13 = FUN_00835e30(this_00,L"Tooltips",0x3754e6c,psVar12,ppiVar18,uVar5,psVar19,
                                       uVar20);
              }
              FUN_00572660(&piStack_58,puVar13);
              piVar11 = piStack_58;
              (**(code **)(*(int *)*piVar4 + 0x104))((void *)(*piVar4), piStack_58);
              if (piVar11 != (int *)0x0) {
                (**(code **)(*piVar11 + 4))((void *)(piVar11));
              }
            }
            else {
              piVar11 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
              iVar3 = *piVar11;
              uVar5 = SP_cString_c_str((int)(auStack_2c + 3));
              (**(code **)(iVar3 + 0x80))(uVar5);
              piVar11 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
              (**(code **)(*piVar11 + 0x84))((void *)(piVar11), 0xaf14b67e);
              piVar11 = (int *)(**(code **)(*piVar6 + 0x10))((void *)(piVar6));
              (**(code **)(*piVar11 + 0x90))((void *)(piVar11));
            }
          }
          SP_cString_cString((int *)(auStack_2c + 3));
        }
        uVar5 = 0x7435a2d2;
        piVar11 = unaff_EBP;
        FUN_006a12a0(unaff_EBP,0x7435a2d2,piVar4 + 6,piVar21,uVar22);
        FUN_006a12a0(unaff_EBP,0x14593fac,piVar4 + 7,piVar11,uVar5);
      }
      else {
        piVar4 = FUN_006612b0(pvVar7,(uint *)&piStack_8);
      }
      piVar11 = piStack_8;
      *(undefined1 *)(piVar4 + 1) = 1;
      piVar4[2] = (int)local_4c;
      piVar4[3] = iStack_48;
      bVar16 = piStack_8 == *(int **)((int)this + 0x18);
      *(bool *)((int)piVar4 + 5) = bVar16;
      if (bVar16) {
        *(int *)((int)this + 0xdc) = unaff_retaddr;
      }
      *param_1 = *param_1 + 1;
      if ((char)iStack_4 != '\0') {
        iStack_4 = 0;
        piStack_8 = (int *)0x0;
        uVar22 = FUN_006a0ae0(unaff_EBP,(int *)0x7435a2d3,(int)&iStack_4,&piStack_8,piVar21);
        if ((char)uVar22 != '\0') {
          if (piVar11 == *(int **)((int)this + 0x18)) {
            iVar3 = 0;
            if (0 < iStack_4) {
              iVar15 = 0;
              do {
                FUN_00661d10(this,*(int **)(iVar15 + (int)piStack_8),'\0',unaff_retaddr + 1,param_1)
                ;
                iVar3 = iVar3 + 1;
                iVar15 = iVar15 + 0xc;
              } while (iVar3 < iStack_4);
            }
          }
          else {
            cVar2 = FUN_00661c00(this,piVar11);
            if (cVar2 != '\0') {
              iVar15 = 0;
              iVar3 = -1;
              if (0 < iStack_4) {
                iVar14 = 0;
                do {
                  cVar2 = FUN_00661c00(this,*(int **)(iVar14 + (int)piStack_8));
                  iVar3 = iVar15;
                  if (cVar2 != '\0') break;
                  iVar15 = iVar15 + 1;
                  iVar14 = iVar14 + 0xc;
                  iVar3 = -1;
                } while (iVar15 < iStack_4);
              }
              uVar22 = FUN_00661b10(this,piStack_8[iVar3 * 3]);
              if ((char)uVar22 == '\0') {
                iVar3 = 0;
                if (0 < iStack_4) {
                  iVar15 = 0;
                  do {
                    FUN_00661d10(this,*(int **)(iVar15 + (int)piStack_8),'\0',unaff_retaddr + 1,
                                 param_1);
                    iVar3 = iVar3 + 1;
                    iVar15 = iVar15 + 0xc;
                  } while (iVar3 < iStack_4);
                }
              }
              else {
                FUN_00661d10(this,(int *)piStack_8[iVar3 * 3],'\x01',unaff_retaddr + 1,param_1);
              }
            }
          }
        }
      }
      if (unaff_EBP != (int *)0x0) {
        (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
      }
    }
  }
  return;
}
#undef piStack_64
#undef local_60
#undef uStack_5c
#undef piStack_58
#undef pfStack_54
#undef fStack_50
#undef local_4c
#undef iStack_48
#undef fStack_44
#undef local_40
#undef local_3c
#undef uStack_38
#undef piStack_34
#undef iStack_30
#undef auStack_2c
#undef piStack_8
#undef iStack_4

// FUN_006625f0 @ 0x006625f0 (SporeApp(V2).c:328989) [frame, vcall_this]
void FUN_006625f0(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar4 = *(int **)((int)this + 0x68);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x68) = param_1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  *(undefined4 *)((int)this + 0x14) = param_2;
  *(undefined4 *)((int)this + 0x18) = param_2;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
  }
  piVar2 = *(int **)((int)this + 100);
  if (piVar4 != piVar2) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)((int)this + 100) = piVar4;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  aiStack_c[0] = 0xab75403;
  aiStack_c[1] = 0x510a95b;
  aiStack_c[2] = DAT_01526fb4;
  cSPUILayout_Init(*(void **)((int)this + 100),aiStack_c,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 100),*(int **)((int)this + 0x68),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 100),FUN_0065faa0,this);
  FUN_0065faa0((int)this,*(undefined4 *)((int)this + 100),'\x01');
  piVar4 = *(int **)((int)this + 0x74);
  if (piVar4 != (int *)0x0) {
    iVar5 = (**(code **)(*piVar4 + 0x34))((void *)(piVar4));
    puVar3 = (undefined4 *)(**(code **)(*piVar4 + 0x34))((void *)(piVar4));
    uVar1 = *(undefined4 *)(iVar5 + 4);
    *(undefined4 *)((int)this + 0x90) = *puVar3;
    *(undefined4 *)((int)this + 0x94) = uVar1;
    pfVar6 = (float *)(**(code **)(**(int **)((int)this + 0x74) + 0x34))((void *)(*(int *)((int)this + 0x74)));
    *(float *)((int)this + 0x98) = pfVar6[2] - *pfVar6;
  }
  FUN_0065f820((void *)((int)this + 0xd8),*(int **)((int)this + 0x78));
  FUN_00662540(this);
  return;
}
#undef aiStack_c
