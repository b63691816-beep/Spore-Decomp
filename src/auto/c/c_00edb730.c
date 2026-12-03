/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00edb730 @ 0x00edb730 (SporeApp(V2).c:1725555) [ci_lift, unknown_ret]
undefined4 FUN_00edb730_ghidra(void *param_1)
{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_00edb120(param_1,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00edb750 @ 0x00edb750 (SporeApp(V2).c:1725570) [ci_lift, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00edb750_ghidra(void *this, undefined4 param_1, int param_2)
{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_2 + 8);
  if (iVar7 == 0x4cab02d) {
    if (*(uint *)(param_2 + 0x10) < 10) {
      (**(code **)(**(int **)(DAT_016c7aa4 + 0x74) + 0xc))
                ((void *)(*(int *)(DAT_016c7aa4 + 0x74)), (&DAT_015ac448)[*(uint *)(param_2 + 0x10) * 3]);
    }
    piVar4 = (int *)EA_Audio_GetSystemAT();
    if (piVar4 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    }
    uVar5 = FUN_00435ed0(0xe76c9b4f,uVar5);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  if (iVar7 == 0x685a2b9) {
    piVar4 = (int *)EA_Audio_GetSystemAT();
    if (piVar4 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    }
    FUN_00435ed0(0xe76c9b4f,uVar5);
  }
  else if (iVar7 == 0x287259f6) {
    iVar3 = (**(code **)(**(int **)(param_2 + 4) + 0x1c))((void *)(*(int *)(param_2 + 4)));
    iVar7 = *(int *)(param_2 + 0xc);
    iVar3 = iVar3 + -0x7c7a720;
    if (iVar7 == 0x447b968) {
      iVar6 = FUN_00edac70(iVar3);
      iVar7 = *(int *)((int)this + iVar3 * 4 + 0x7c);
      if (iVar7 == iVar6) {
        iVar7 = FUN_00edac50(iVar3);
        *(int *)((int)this + iVar3 * 4 + 0x7c) = iVar7;
      }
      else {
        *(int *)((int)this + iVar3 * 4 + 0x7c) = iVar7 + 1;
        if ((iVar3 == 0) && (*(int *)((int)this + 0x7c) == -1)) {
          *(undefined4 *)((int)this + 0x7c) = 0;
        }
      }
    }
    else {
      if (iVar7 != 0x447b980) {
        if (iVar7 == 0x447c040) {
          piVar4 = (int *)((int)this + iVar3 * 4 + 0x7c);
          bVar2 = FUN_00f066c0(*(void **)(DAT_016c7aa4 + 0xd8),piVar4,
                               (undefined4 *)((int)this + iVar3 * 0xc + 0x8c));
          if (!bVar2) {
            *piVar4 = (iVar3 != 0) - 2;
          }
          iVar7 = 0;
          do {
            if (iVar7 != iVar3) {
              iVar6 = *(int *)((int)this + iVar7 * 4 + 0x7c);
              if (((*piVar4 < iVar6) &&
                  (*(int *)((int)this + iVar7 * 4 + 0x7c) = iVar6 + -1, iVar7 == 0)) &&
                 (*(int *)((int)this + 0x7c) == -1)) {
                *(undefined4 *)((int)this + 0x7c) = 0xfffffffe;
              }
              FUN_00f03ff0(*(void **)(DAT_016c7aa4 + 0xd8),*(uint *)((int)this + iVar7 * 4 + 0x7c),
                           (int)this + iVar7 * 0xc + 0x8c,'\0');
            }
            iVar7 = iVar7 + 1;
          } while (iVar7 < 4);
          piVar4 = (int *)EA_Audio_GetSystemAT();
          if (piVar4 == (int *)0x0) {
            uVar5 = 0;
          }
          else {
            uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
          }
          FUN_00435ed0(0x29a5412f,uVar5);
          iVar7 = 0;
          do {
            uVar5 = FUN_00edb120(this,iVar7);
            iVar7 = iVar7 + 1;
          } while (iVar7 < 4);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        goto LAB_00edb944;
      }
      iVar6 = FUN_00edac50(iVar3);
      iVar7 = *(int *)((int)this + iVar3 * 4 + 0x7c);
      if (iVar7 == iVar6) {
        iVar7 = FUN_00edac70(iVar3);
        *(int *)((int)this + iVar3 * 4 + 0x7c) = iVar7;
      }
      else {
        *(int *)((int)this + iVar3 * 4 + 0x7c) = iVar7 + -1;
        if ((iVar3 == 0) && (*(int *)((int)this + 0x7c) == -1)) {
          *(undefined4 *)((int)this + 0x7c) = 0xfffffffe;
        }
      }
    }
    uVar1 = *(uint *)((int)this + iVar3 * 4 + 0x7c);
    if (-1 < (int)uVar1) {
      FUN_00f03ff0(*(void **)(DAT_016c7aa4 + 0xd8),uVar1,(int)this + iVar3 * 0xc + 0x8c,'\0');
    }
    uVar5 = FUN_00435e90();
    FUN_00435ed0(0xe10deda0,uVar5);
    uVar5 = FUN_00edb730(this);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
LAB_00edb944: ;
  uVar5 = FUN_005c0100(this,param_1,param_2);
  return uVar5;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// do_copy_c7ead0 @ 0x00edba80 (SporeApp(V2).c:1725694)
void do_copy_c7ead0(int param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != param_1; param_2 = param_2 + -0x10) {
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -4;
  }
  return;
}

// FUN_00edbac0 @ 0x00edbac0 (SporeApp(V2).c:1725709) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00edbac0_ghidra(void *this, int *param_1)
{
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  undefined4 uVar8;
  float unaff_EBP;
  
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
  }
  piVar2 = *(int **)((int)this + 0xc);
  if (piVar4 != piVar2) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)((int)this + 0xc) = piVar4;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar4 = (int *)cSPUILayout_Init(*(void **)((int)this + 0xc),(int *)&DAT_015ac580,'\0',0x5b598fa);
  if ((char)piVar4 != '\0') {
    piVar4 = *(int **)((int)this + 0x10);
    if (param_1 != piVar4) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0x10) = param_1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    FUN_008121b0(*(void **)((int)this + 0xc),*(int **)((int)this + 0x10),'\x01',0x5b598fa);
    FUN_00810590(*(void **)((int)this + 0xc),0);
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x743b980,'\x01');
    piVar2 = *(int **)((int)this + 0x14);
    piVar4 = piVar5;
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        piVar4 = (int *)(**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x14) = piVar5;
      if (piVar2 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(int *)((int)this + 0x14) != 0) {
      pfVar6 = (float *)(**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)));
      fVar1 = *pfVar6;
      (**(code **)(**(int **)((int)this + 0x14) + 0x70))((void *)(*(int *)((int)this + 0x14)), 0,0);
      piVar4 = *(int **)((int)this + 0x14);
      iVar7 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      (**(code **)(*piVar4 + 0x74))
                ((void *)(piVar4), fVar1 - unaff_EBP,*(float *)(iVar7 + 0xc) - *(float *)(iVar7 + 4));
      piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x7c3fbfe,'\x01');
      uVar8 = 0;
      if (piVar4 != (int *)0x0) {
        puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x44,&DAT_013f6b3c,0);
        if (puVar3 == (undefined4 *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)FUN_00f38c70(puVar3);
        }
        EditorRef_operator_assign((undefined4 *)((int)this + 0x4c),piVar4);
        iVar7 = **(int **)((int)this + 0x4c);
        piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x7c3fbfe,'\x01');
        uVar8 = (**(code **)(iVar7 + 0x10))(piVar4);
      }
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
  }
  return (uint)piVar4 & 0xffffff00;
}

// FUN_00edbcb0 @ 0x00edbcb0 (SporeApp(V2).c:1725796) [vcall_this]
void FUN_00edbcb0(int param_1)
{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x14))((void *)(*(int *)(param_1 + 0x4c)));
  }
  FUN_007f8f00(param_1 + 0x2c);
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x1c),*(int *)(param_1 + 0x20),
                 *(uint *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x28));
  }
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x00edbd27. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00edbd30 @ 0x00edbd30 (SporeApp(V2).c:1725832) [vcall_this]
void FUN_00edbd30(void *this, undefined4 param_1)
{
  int *piVar1;
  int iVar2;
  
  if ((char)param_1 == '\0') {
    piVar1 = *(int **)((int)this + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x18) = 0;
      FUN_00571db0(piVar1,*(undefined4 *)((int)this + 0x1c),*(int *)((int)this + 0x20),
                   *(uint *)((int)this + 0x24),*(undefined4 *)((int)this + 0x28));
    }
  }
  else {
    if (this == (void *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)this + 8;
    }
    piVar1 = (int *)SP_MessageServer();
    *(int **)((int)this + 0x18) = piVar1;
    *(int *)((int)this + 0x1c) = iVar2;
    *(undefined **)((int)this + 0x20) = &DAT_0148a464;
    *(undefined4 *)((int)this + 0x24) = 1;
    *(undefined4 *)((int)this + 0x28) = 0;
    if ((piVar1 != (int *)0x0) && (iVar2 != 0)) {
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x7c41ae9);
    }
  }
  (**(code **)(**(int **)((int)this + 0x10) + 0x7c))((void *)(*(int *)((int)this + 0x10)), 1,param_1);
  FUN_00810590(*(void **)((int)this + 0xc),1);
  return;
}

// FUN_00edbdd0 @ 0x00edbdd0 (SporeApp(V2).c:1725870) [vcall_this]
void FUN_00edbdd0(void *this, undefined4 param_1)
{
  uint uVar1;
  
  if (*(int **)((int)this + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x4c) + 0x18))((void *)(*(int *)((int)this + 0x4c)), param_1);
  }
  uVar1 = FUN_007f6340((int)this + 0x2c);
  if ((char)uVar1 == '\0') {
    FUN_007f63b0((int)this + 0x2c);
  }
  return;
}

// FUN_00edbe00 @ 0x00edbe00 (SporeApp(V2).c:1725887)
undefined4 * FUN_00edbe00(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_0148a470;
  param_1[2] = &PTR_LAB_0148a468;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  FUN_007f83e0(param_1 + 0xb);
  param_1[0x13] = 0;
  return param_1;
}

// FUN_00edbe60 @ 0x00edbe60 (SporeApp(V2).c:1725909) [ci_lift, vcall_unknown_this]
void FUN_00edbe60_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0148a470;
  param_1[2] = &PTR_LAB_0148a468;
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 0xc))();
  }
  FUN_007f8c20(param_1 + 0xb);
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    param_1[6] = 0;
    FUN_00571db0(piVar1,param_1[7],param_1[8],param_1[9],param_1[10]);
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_FUN_013eb394;
  return;
}

// FUN_00edbfa0 @ 0x00edbfa0 (SporeApp(V2).c:1725941)
undefined4 * FUN_00edbfa0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00edbe60(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00edbfc0 @ 0x00edbfc0 (SporeApp(V2).c:1725953)
void FUN_00edbfc0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 4;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3[2] = puVar3[-2];
      puVar3[3] = puVar3[-1];
    }
    do_copy_c7ead0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_00edc06a;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 4,"Simulator",0);
LAB_00edc06a: ;
  puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}

// FUN_00edc0e0 @ 0x00edc0e0 (SporeApp(V2).c:1726017) [ci_lift, frame, partial_var, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00edc0e0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x190);
  undefined4 stack0x00000000;
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
#define uStack_190 GHIDRA_FVAR(undefined4, 0x190)
#define fStack_18c GHIDRA_FVAR(float, 0x18c)
  float fVar19;
#define local_14c GHIDRA_FVAR(int *, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(int, 0x140)
#define piStack_13c GHIDRA_FVAR(int *, 0x13c)
#define uStack_138 GHIDRA_FVAR(undefined1, 0x138)
#define uStack_137 GHIDRA_FVAR(undefined3, 0x137)
#define afStack_134 GHIDRA_FARR(float, [2], 0x134)
#define local_12c GHIDRA_FVAR(void *, 0x12c)
#define local_128 GHIDRA_FVAR(int *, 0x128)
#define local_120 GHIDRA_FARR(int, [11], 0x120)
#define auStack_f4 GHIDRA_FARR(undefined1, [20], 0xf4)
#define aiStack_e0 GHIDRA_FARR(int, [5], 0xe0)
#define iStack_cc GHIDRA_FVAR(int, 0xcc)
#define iStack_c8 GHIDRA_FVAR(int, 0xc8)
#define iStack_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(int *, 0xb8)
#define local_b4 GHIDRA_FVAR(int *, 0xb4)
#define local_a0 GHIDRA_FARR(int, [36], 0xa0)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
  
  local_12c = this;
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x743b980,'\x01');
  iVar4 = 8;
  local_128 = piVar3;
  local_120[0] = 0x7bd2d40;
  local_120[1] = 0x743b8e1;
  local_120[2] = 0x743b8e2;
  local_120[3] = 0x743b8e3;
  local_120[4] = 0x743b8e4;
  local_120[5] = 0x743b8e5;
  local_120[6] = 0x743b8e6;
  local_120[7] = 0x743b8e7;
  local_120[8] = 0x743b8e8;
  local_120[9] = 0x7bd2dd0;
  local_120[10] = 0x7bd2db8;
  if (param_1 + 1 < 8) {
    do {
      iVar8 = local_120[iVar4];
      local_120[iVar4] = local_120[iVar4 + 1];
      local_120[iVar4 + 1] = iVar8;
      iVar4 = iVar4 + -1;
    } while (param_1 + 1 < iVar4);
  }
  local_b4 = local_a0;
  local_b8 = local_a0;
  uVar13 = 0;
  do {
    local_14c = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),local_120[uVar13],'\x01');
    piVar14 = local_b4;
    local_144 = 0;
    local_148 = (float)CONCAT31(GHIDRA_PART(uint3, local_148, 1),1);
    local_140 = -0x40800000;
    if (local_b4 < &stack0x00000000) {
      local_b4 = local_b4 + 4;
      if (piVar14 != (int *)0x0) {
        *piVar14 = (int)local_14c;
        piVar14[1] = (int)local_148;
        piVar14[2] = 0;
        piVar14[3] = -0x40800000;
      }
    }
    else {
      FUN_00edbfc0(&local_b8,local_b4,&local_14c);
    }
    uVar13 = uVar13 + 1;
  } while (uVar13 < 0xb);
  pfVar5 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  afStack_134[0] = pfVar5[2] - *pfVar5;
  iVar4 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  piVar14 = local_b8;
  afStack_134[1] = *(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4);
  pfVar5 = (float *)(local_b8 + 2);
  *pfVar5 = 0.0;
  pfVar6 = (float *)(**(code **)(*(int *)*local_b8 + 0x38))((void *)(*local_b8));
  piVar14[3] = (int)((pfVar6[2] - *pfVar6) + *pfVar5);
  piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x7bd2dc0,'\x01');
  fVar19 = 0.0;
  (**(code **)(*piVar7 + 0x7c))((void *)(piVar7));
  iVar4 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7));
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar4 + -0x20c;
  }
  (**(code **)(*(int *)(iVar4 + 0x20c) + 0x28))((void *)(iVar4 + 0x20c));
  uVar13 = 0;
  do {
    piVar11 = piVar14 + 4;
    piVar14[6] = (int)fVar19;
    if (uVar13 < 9) {
      iVar4 = FUN_00f3be30(*(int *)(DAT_016c7aa4 + 0x74));
      bVar1 = (int)uVar13 < iVar4;
    }
    else {
      bVar1 = false;
    }
    *(bool *)(piVar14 + 5) = bVar1;
    if (bVar1 != false) {
      fVar19 = fVar19 + 32.0;
      piVar12 = (int *)*piVar11;
      piVar14[7] = (int)fVar19;
      if (uVar13 == uStack_10) {
        iVar4 = 0x7428d90;
        piVar3 = (int *)(**(code **)(*piVar12 + 0xf0))((void *)(piVar12));
        fStack_18c = 2.1835108e-38;
        iVar4 = FUN_008067f0(piVar3,iVar4);
        fStack_18c = 2.1835134e-38;
        (**(code **)(*piVar7 + 0x7c))((void *)(piVar7));
        fStack_18c = -5.189079e-30;
        uStack_190 = 0xedc386;
        iVar8 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7));
        if (iVar8 == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = iVar8 + -0x20c;
        }
        uStack_190 = 1;
        (**(code **)(*(int *)(iVar8 + 0x20c) + 0x28))((void *)(iVar8 + 0x20c));
        cVar2 = (**(code **)(*(int *)*piVar11 + 0xfc))((void *)(*piVar11));
        if (cVar2 != '\0') {
          piVar3 = (int *)WindowManager();
          (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,piVar7);
        }
        iVar8 = 0;
        (**(code **)(*(int *)*piVar11 + 0x7c))((void *)(*piVar11), 1);
        *piVar11 = (int)piVar7;
        piVar3 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), 0x7428d90,0);
        FUN_008068d0(piVar3,iVar4,0);
        puVar9 = (undefined4 *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        uStack_190 = *puVar9;
        fStack_18c = (float)puVar9[1] -
                     ((float)*(int *)(iVar4 + 0x20) - ((float)puVar9[3] - (float)puVar9[1])) * 0.5;
        (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &uStack_190);
        FUN_00f3be60(*(void **)(DAT_016c7aa4 + 0x74),0);
        SP_cString_cString_df0910(local_120 + 3,0xefdb68ec,0x760b0f8);
        piVar3 = (int *)(**(code **)(*(int *)*piVar11 + 0xf0))((void *)(*piVar11), 0x7959d08,1);
        iVar4 = *piVar3;
        uVar10 = SP_cString_c_str((int)(local_120 + 1));
        (**(code **)(iVar4 + 0x80))(uVar10);
        piVar3 = (int *)(**(code **)(*(int *)*piVar11 + 0xf0))((void *)(*piVar11), 0x743b978,1);
        uVar10 = FUN_00f26360(4);
        if ((piVar3 != (int *)0x0) &&
           (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xcf428691), piVar3 != (int *)0x0)) {
          (**(code **)(*piVar3 + 0x68))((void *)(piVar3), 0x20);
          (**(code **)(*piVar3 + 0x60))((void *)(piVar3), uVar10,0);
        }
        piVar3 = (int *)(**(code **)(*(int *)*piVar11 + 0xf0))((void *)(*piVar11), 0x710a140,1);
        uVar10 = FUN_00f26360(iVar8 + 0x3c);
        if ((piVar3 != (int *)0x0) &&
           (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xcf428691), piVar3 != (int *)0x0)) {
          (**(code **)(*piVar3 + 0x68))((void *)(piVar3), 0xc0);
          (**(code **)(*piVar3 + 0x60))((void *)(piVar3), uVar10,0);
        }
        piVar3 = (int *)(**(code **)(*(int *)*piVar11 + 0xf0))((void *)(*piVar11), 0x743bc38,1);
        iVar4 = *piVar3;
        iVar8 = FUN_00f3be30(*(int *)(DAT_016c7aa4 + 0x74));
        (**(code **)(iVar4 + 0x7c))(1,1 < iVar8);
        iVar8 = local_140;
        piVar3 = local_14c;
        iVar4 = local_14c[0x1e];
        piVar11 = cSPUILayout_FindWindowByID(*(void **)(local_140 + 0xc),0x7462210,'\x01');
        if ((piVar11 != (int *)0x0) &&
           (piVar11 = (int *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11)), piVar11 != (int *)0x0)) {
          (**(code **)(*piVar11 + 0x28))((void *)(piVar11));
        }
        piVar11 = cSPUILayout_FindWindowByID(*(void **)(iVar8 + 0xc),0x7467fa8,'\x01');
        if (piVar11 != (int *)0x0) {
          (**(code **)(*piVar11 + 0x7c))((void *)(piVar11));
        }
        piVar11 = cSPUILayout_FindWindowByID(*(void **)(iVar8 + 0xc),0x7c3fbfe,'\x01');
        if (piVar11 != (int *)0x0) {
          (**(code **)(*piVar11 + 0x7c))((void *)(piVar11));
        }
        if (iVar4 != -1) {
          if (*(int **)(iVar8 + 0x4c) != (int *)0x0) {
            (**(code **)(**(int **)(iVar8 + 0x4c) + 0x1c))((void *)(*(int *)(iVar8 + 0x4c)));
            FUN_00f38bc0(*(void **)(iVar8 + 0x4c),piVar3[0x1e]);
          }
          piVar11 = cSPUILayout_FindWindowByID(*(void **)(iVar8 + 0xc),0x7e1fe70,'\x01');
          uStack_138 = CONCAT31(uStack_137,(char)piVar3[0x1f]);
          if ((piVar11 != (int *)0x0) &&
             (piVar12 = (int *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11)), piVar12 != (int *)0x0)) {
            (**(code **)(*piVar12 + 0x28))((void *)(piVar12));
          }
          FUN_006b5060(local_120 + 6);
          if ((char)piVar3[0x1f] == '\0') {
            iVar4 = 0x615ffa7;
          }
          else {
            iVar4 = 0x615ffa8;
          }
          FUN_006b54b0(local_120 + 6,0xc0152a6d,iVar4);
          uVar10 = SP_cString_c_str((int)(local_120 + 6));
          fStack_18c = 2.1836396e-38;
          FUN_00806de0(piVar11,(char)uVar10);
          SP_cString_cString(local_120 + 6);
        }
        piVar11 = piVar14 + 8;
        iVar4 = FUN_00f3be30(*(int *)(DAT_016c7aa4 + 0x74));
        *(bool *)(piVar14 + 9) = iVar4 < 8;
        if ((int *)*piVar11 != (int *)0x0) {
          (**(code **)(*(int *)*piVar11 + 0x7c))((void *)(*piVar11));
        }
        SP_cString_cString_df0910(auStack_f4,0xf3108302,0x74663b1);
        uVar10 = SP_cString_c_str((int)auStack_f4);
        fStack_18c = 2.183654e-38;
        FUN_00806de0((int *)*piVar11,(char)uVar10);
        if ((char)piVar14[9] != '\0') {
          piVar14[10] = (int)fVar19;
          fVar19 = fVar19 + 32.0;
          piVar14[0xb] = (int)fVar19;
        }
        SP_cString_cString((int *)auStack_f4);
        SP_cString_cString(aiStack_e0);
        piVar3 = piStack_13c;
      }
      else {
        if ((piVar12 == (int *)0x0) || (iVar4 = (**(code **)(*piVar12 + 0xc))((void *)(piVar12)), iVar4 == 0)) {
          iVar4 = 0;
        }
        else {
          iVar4 = iVar4 + -0x20c;
        }
        (**(code **)(*(int *)(iVar4 + 0x20c) + 0x28))((void *)(iVar4 + 0x20c));
      }
    }
    uVar13 = uVar13 + 1;
    piVar14 = piVar11;
  } while ((int)uVar13 < 8);
  piVar11[6] = (int)fVar19;
  pfVar5 = (float *)(**(code **)(*(int *)piVar11[4] + 0x38))();
  fVar16 = (pfVar5[2] - *pfVar5) + (float)piVar11[6];
  piVar11[7] = (int)fVar16;
  fVar19 = 0.0;
  uVar13 = 0;
  if (iStack_c8 - iStack_cc >> 4 != 0) {
    iVar4 = 0;
    fVar19 = 0.0;
    do {
      iVar8 = iVar4 + iStack_cc;
      (**(code **)(**(int **)(iVar4 + iStack_cc) + 0x7c))((void *)(*(int *)(iVar4 + iStack_cc)));
      if (*(char *)(iVar8 + 4) != '\0') {
        fVar19 = fVar19 + 1.0;
        (**(code **)(*piVar3 + 0xec))((void *)(piVar3));
      }
      uVar13 = uVar13 + 1;
      iVar4 = iVar4 + 0x10;
    } while (uVar13 < (uint)(iStack_c8 - iStack_cc >> 4));
  }
  uVar13 = 0;
  fVar18 = 4.0;
  if (iStack_c8 - iStack_cc >> 4 != 0) {
    iVar4 = 0;
    do {
      if (*(char *)(iVar4 + 4 + iStack_cc) != '\0') {
        fVar17 = *(float *)(iVar4 + 0xc + iStack_cc) - *(float *)(iVar4 + 8 + iStack_cc);
        *(float *)(iVar4 + 8 + iStack_cc) = fVar18 - 4.0;
        if (afStack_134[uVar13] == (float)(uStack_10 + 0x743b8e1)) {
          fVar17 = fVar17 + (fVar19 - 1.0) * 4.0 + (local_148 - fVar16);
        }
        fVar18 = (fVar18 - 4.0) + fVar17;
        *(float *)(iVar4 + 0xc + iStack_cc) = fVar18;
      }
      uVar13 = uVar13 + 1;
      iVar4 = iVar4 + 0x10;
    } while (uVar13 < (uint)(iStack_c8 - iStack_cc >> 4));
  }
  uVar13 = 0;
  iVar4 = iStack_cc;
  if (iStack_c8 - iStack_cc >> 4 != 0) {
    iVar15 = 0;
    iVar8 = iStack_c8;
    do {
      if (*(char *)(iVar15 + 4 + iVar4) != '\0') {
        (**(code **)(**(int **)(iVar15 + iVar4) + 0x6c))((void *)(*(int *)(iVar15 + iVar4)));
        iVar4 = iStack_cc;
        iVar8 = iStack_c8;
      }
      uVar13 = uVar13 + 1;
      iVar15 = iVar15 + 0x10;
    } while (uVar13 < (uint)(iVar8 - iVar4 >> 4));
  }
  if ((iVar4 != 0) && (iVar4 != iStack_bc)) {
    FUN_00f47380(iVar4);
  }
  return;
}
#undef uStack_190
#undef fStack_18c
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef piStack_13c
#undef uStack_138
#undef uStack_137
#undef afStack_134
#undef local_12c
#undef local_128
#undef local_120
#undef auStack_f4
#undef aiStack_e0
#undef iStack_cc
#undef iStack_c8
#undef iStack_bc
#undef local_b8
#undef local_b4
#undef local_a0
#undef uStack_10
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edc9e0 @ 0x00edc9e0 (SporeApp(V2).c:1726334) [vcall_this]
int * FUN_00edc9e0(int *param_1, int param_2)
{
  int iVar1;
  
  while ((param_1 != (int *)0x0 && (iVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), iVar1 != param_2))) {
    param_1 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  return param_1;
}

// FUN_00edca20 @ 0x00edca20 (SporeApp(V2).c:1726347) [vcall_this]
int * FUN_00edca20(int *param_1)
{
  uint uVar1;
  
  while( true ) {
    if (param_1 == (int *)0x0) {
      return (int *)0x0;
    }
    uVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    if ((0x715cddf < uVar1) && (uVar1 < 0x715cde3)) break;
    param_1 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  return param_1;
}

// FUN_00edca60 @ 0x00edca60 (SporeApp(V2).c:1726365) [vcall_this]
int FUN_00edca60(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00edca20(param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    return iVar2 + -0x715cde0;
  }
  return 0;
}

// FUN_00edca90 @ 0x00edca90 (SporeApp(V2).c:1726381)
undefined4 FUN_00edca90(int param_1)
{
  if (((param_1 != 0x715cdc0) && (param_1 != 0x7394420)) && (param_1 != 0x75e1200)) {
    return 0;
  }
  return 1;
}

// FUN_00edcac0 @ 0x00edcac0 (SporeApp(V2).c:1726392)
void FUN_00edcac0(undefined4 *param_1, int param_2)
{
  *param_1 = (&DAT_0148a53c)[param_2];
  param_1[1] = 0x2f7d0004;
  param_1[2] = 0x8a7be0c0;
  return;
}

// FUN_00edcb10 @ 0x00edcb10 (SporeApp(V2).c:1726403) [ci_lift]
void FUN_00edcb10_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_005ca880();
    FUN_00572020();
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}

// FUN_00edcb40 @ 0x00edcb40 (SporeApp(V2).c:1726416) [code_label, frame]
void FUN_00edcb40(int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00ad0e52();
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined1, 0x38)
#define local_34 GHIDRA_FVAR(undefined1, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
  
  FUN_00644b10(&local_48);
  local_34 = 0;
  local_18 = &LAB_00ad0e52;
  local_44 = FUN_00b5b800();
  local_2c = *(undefined4 *)(param_1 + 0x38);
  local_28 = *(undefined4 *)(param_1 + 0x3c);
  local_30 = *(undefined4 *)(param_1 + 0x34);
  local_10 = param_1 + 0x14;
  local_48 = 0x3480259b;
  local_3c = 0;
  local_24 = 0;
  local_38 = 0;
  FUN_0064a990(&local_48);
  FUN_00644b60((int)&local_48);
  return;
}
#undef local_48
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_10

// SetDesiredSpeed @ 0x00edcc70 (SporeApp(V2).c:1726450)
void SetDesiredSpeed(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x104) = param_1;
  return;
}

// FUN_00edcc80 @ 0x00edcc80 (SporeApp(V2).c:1726459)
void FUN_00edcc80(int param_1)
{
  *(undefined4 *)(param_1 + 0x104) = 0x867a9ee9;
  return;
}

// FUN_00edcc90 @ 0x00edcc90 (SporeApp(V2).c:1726468) [vcall_this]
void FUN_00edcc90(void *this, undefined4 param_1)
{
  uint uVar1;
  void *this_00;
  int *piVar2;
  uint uVar3;
  
  uVar1 = GetBlockCount((int)this + 0x4c);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      this_00 = (void *)FUN_00e09c90((void *)((int)this + 0x4c),uVar3);
      piVar2 = cSPUILayout_FindWindowByID(this_00,0x7b52f20,'\x01');
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,param_1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  return;
}

// FUN_00edcce0 @ 0x00edcce0 (SporeApp(V2).c:1726491) [vcall_this]
int FUN_00edcce0(int *param_1)
{
  int iVar1;
  uint uVar2;
  
  do {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    iVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    uVar2 = 0;
    do {
      if (iVar1 == *(int *)((int)&DAT_0148a68c + uVar2)) {
        return iVar1;
      }
      uVar2 = uVar2 + 4;
    } while (uVar2 < 0xc);
    param_1 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  } while( true );
}

// FUN_00edcd30 @ 0x00edcd30 (SporeApp(V2).c:1726515) [vcall_this]
void FUN_00edcd30(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  uint uVar2;
  
  FUN_00ed8780((void *)((int)this + 0x48),param_1);
  if (param_1 != '\0') {
    piVar1 = (int *)SP_MessageServer();
    uVar2 = 0;
    *(int **)((int)this + 0x70) = piVar1;
    *(void **)((int)this + 0x74) = this;
    *(undefined4 **)((int)this + 0x78) = &DAT_0148a7b4;
    *(undefined4 *)((int)this + 0x7c) = 3;
    *(undefined4 *)((int)this + 0x80) = 0;
    if ((piVar1 != (int *)0x0) && (this != (void *)0x0)) {
      do {
        (**(code **)(*piVar1 + 0x24))((void *)(piVar1), this,*(undefined4 *)((int)&DAT_0148a7b4 + uVar2));
        uVar2 = uVar2 + 4;
      } while (uVar2 < 0xc);
    }
    return;
  }
  piVar1 = *(int **)((int)this + 0x70);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x70) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)((int)this + 0x74),*(int *)((int)this + 0x78),
                 *(uint *)((int)this + 0x7c),*(undefined4 *)((int)this + 0x80));
  }
  FUN_00ed8690();
  return;
}

// FUN_00edce00 @ 0x00edce00 (SporeApp(V2).c:1726550)
bool FUN_00edce00(int *param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00edc9e0(param_1,0x2791ba0);
  return piVar1 != (int *)0x0;
}

// FUN_00edce20 @ 0x00edce20 (SporeApp(V2).c:1726561) [vcall_this]
void FUN_00edce20(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  
  if (*(int *)((int)this + 0x14) != 0) {
    iVar1 = *(int *)((int)this + 0x20);
    iVar2 = FUN_007f54d0(*(int *)((int)this + 0x14));
    if (iVar1 != iVar2) {
      (**(code **)(**(int **)((int)this + 0x14) + 0x1c))((void *)(*(int *)((int)this + 0x14)), iVar1);
    }
    (**(code **)(*(int *)(*(int *)((int)this + 0x14) + 0x24) + 0x18))((void *)(*(int *)((int)this + 0x14) + 0x24), param_1);
    FUN_00ece300(*(int *)((int)this + 0x14));
  }
  return;
}

// FUN_00edcec0 @ 0x00edcec0 (SporeApp(V2).c:1726581)
uint FUN_00edcec0(int *param_1, int param_2, uint *param_3)
{
  uint uVar1;
  
  uVar1 = 0xffffffff;
  if (*param_3 != 0) {
    uVar1 = 0;
    while (*param_1 != *(int *)(param_2 + uVar1 * 4)) {
      uVar1 = uVar1 + 1;
      if (*param_3 <= uVar1) {
        return 0xffffffff;
      }
    }
  }
  return uVar1;
}

// FUN_00edcf30 @ 0x00edcf30 (SporeApp(V2).c:1726601) [regvars, vcall_this]
uint FUN_00edcf30(int *param_1)
{
  uint in_EAX;
  int *piVar1;
  uint uVar2;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x8ed27e7a);
    in_EAX = 0;
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      return uVar2 >> 2 & 1;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00edcf60 @ 0x00edcf60 (SporeApp(V2).c:1726621) [ci_lift, vcall_this]
void FUN_00edcf60_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xf00a8a0), piVar1 != (int *)0x0)) {
    iVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    iVar3 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), (int)((float)(iVar3 - iVar2) * ghidra_p2f((void *)(param_1))) + iVar2,0);
  }
  return;
}

// FUN_00edcfc0 @ 0x00edcfc0 (SporeApp(V2).c:1726639) [vcall_this]
float10 FUN_00edcfc0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xf00a8a0);
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
      iVar3 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1));
      iVar4 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      return (float10)(iVar4 - iVar2) / (float10)(iVar3 - iVar2);
    }
  }
  return (float10)0;
}

// FUN_00edd020 @ 0x00edd020 (SporeApp(V2).c:1726661) [code_label]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00edd020(int *param_1, int param_2, void *param_3)
{
  extern uint LAB_00edd08e();
  extern uint LAB_00edd108();
  void *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if (param_2 == -2) {
LAB_00edd08e: ;
    FUN_006b54b0(param_3,0x21851ebe,*(int *)(&DAT_0148a56c + iVar3 * 4));
    if ((iVar3 == 2) && (param_2 != -2)) {
      this = *(void **)(DAT_016c7aa4 + 0x74);
      iVar3 = FUN_00efc520();
      piVar1 = FUN_00f3e8a0(this,param_2);
      iVar3 = iVar3 * 0x4e0 + piVar1[0x1c];
      if ((iVar3 != 0) && (*(char *)(iVar3 + 2) != '\0')) {
        FUN_006b54b0(param_3,0x21851ebe,0x7b5154c);
      }
    }
    return;
  }
  piVar1 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),param_2);
  iVar2 = FUN_00eece20(piVar1);
  if (iVar2 < -0x1cb1759f) {
    if (iVar2 == -0x1cb175a0) goto LAB_00edd08e;
    if (iVar2 != -0x4ef1ad91) {
      if (iVar2 == -0x30a9f666) goto LAB_00edd108;
      if (iVar2 != -0x2c83efbb) {
        return;
      }
    }
  }
  else if (iVar2 != 0x5b3d1d0d) {
    if (iVar2 != 0x6031c03a) {
      return;
    }
LAB_00edd108: ;
    FUN_006b54b0(param_3,0x21851ebe,*(int *)(&DAT_0148a5cc + iVar3 * 4));
    return;
  }
  FUN_006b54b0(param_3,0x21851ebe,*(int *)(&DAT_0148a59c + iVar3 * 4));
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edd130 @ 0x00edd130 (SporeApp(V2).c:1726709) [code_label]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00edd130(int *param_1, void *param_2)
{
  extern uint LAB_00edd1b0();
  extern uint LAB_00edd215();
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (*(int *)(DAT_016c7aa4 + 0x7c) != 0) {
    *(int **)(*(int *)(DAT_016c7aa4 + 0x7c) + 0x10) = param_1;
  }
  piVar1 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),iVar2);
  if ((iVar2 == -2) || (piVar1 == (int *)0x0)) {
LAB_00edd1b0: ;
    FUN_006b54b0(param_2,0x21851ebe,*(int *)(&DAT_0148a5fc + *param_1 * 4));
    if ((*param_1 == 2) && (piVar1 != (int *)0x0)) {
      iVar2 = FUN_00efc520();
      iVar2 = iVar2 * 0x4e0 + piVar1[0x1c];
      if ((iVar2 != 0) && (*(char *)(iVar2 + 2) != '\0')) {
        FUN_006b54b0(param_2,0x21851ebe,*(int *)(&DAT_0148a62c + *param_1 * 4));
        return;
      }
    }
  }
  else {
    iVar2 = FUN_00eece20(piVar1);
    if (iVar2 < -0x1cb1759f) {
      if (iVar2 == -0x1cb175a0) goto LAB_00edd1b0;
      if (iVar2 != -0x4ef1ad91) {
        if (iVar2 == -0x30a9f666) goto LAB_00edd215;
        if (iVar2 != -0x2c83efbb) {
          return;
        }
      }
    }
    else if (iVar2 != 0x5b3d1d0d) {
      if (iVar2 != 0x6031c03a) {
        return;
      }
LAB_00edd215: ;
      FUN_006b54b0(param_2,0x21851ebe,*(int *)(&DAT_0148a65c + *param_1 * 4));
      return;
    }
    FUN_006b54b0(param_2,0x21851ebe,*(int *)(&DAT_0148a62c + *param_1 * 4));
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edd240 @ 0x00edd240 (SporeApp(V2).c:1726758) [frame]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 * FUN_00edd240(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *this;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  puVar3 = param_1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == -2) {
    puVar4 = (undefined4 *)FUN_00f3bcb0(*(int *)(DAT_016c7aa4 + 0x74));
    uVar1 = puVar4[2];
    *puVar3 = *puVar4;
    puVar3[2] = uVar1;
    puVar3[1] = 0x2f7d0004;
    return puVar3;
  }
  this = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),param_2);
  if (this != (int *)0x0) {
    puVar4 = (undefined4 *)FUN_00f25190(this,local_c,&param_1);
    uVar1 = puVar4[1];
    *puVar3 = *puVar4;
    uVar2 = puVar4[2];
    puVar3[1] = uVar1;
    puVar3[2] = uVar2;
  }
  return puVar3;
}
#undef local_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edd2d0 @ 0x00edd2d0 (SporeApp(V2).c:1726794)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00edd2d0(undefined4 *param_1)
{
  void *this;
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)FUN_00efc8f0();
  if (puVar1 != (undefined4 *)0x0) {
    this = *(void **)(DAT_016c7aa4 + 0x74);
    uVar2 = FUN_00efe5b0();
    iVar3 = FUN_00f3dc70(this,uVar2);
    if (iVar3 != 0) {
      *param_1 = *puVar1;
      return CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
  }
  return 0;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edd310 @ 0x00edd310 (SporeApp(V2).c:1726817)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00edd310(int *param_1, int param_2, int param_3)
{
  int *piVar1;
  undefined4 uVar2;
  
  *param_1 = param_2;
  param_1[3] = 1;
  piVar1 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),param_3);
  if ((param_2 == 9) && (piVar1 != (int *)0x0)) {
    uVar2 = FUN_00f254d0(piVar1);
    if ((char)uVar2 == '\0') {
      param_1[2] = param_3;
      param_1[1] = -1;
      return;
    }
  }
  param_1[1] = param_3;
  param_1[2] = -1;
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edd370 @ 0x00edd370 (SporeApp(V2).c:1726841)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined1 FUN_00edd370(int *param_1, int *param_2, int param_3)
{
  void *this;
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  
  this = *(void **)(DAT_016c7aa4 + 0x74);
  cVar2 = '\0';
  uVar5 = 0;
  iVar3 = FUN_00efc520();
  bVar1 = FUN_00f40500(this,param_1,iVar3,cVar2);
  if (bVar1) {
    iVar8 = 0;
    iVar3 = FUN_00efc520();
    uVar4 = FUN_00f3e6d0(this,param_2,param_1,iVar3,iVar8);
    if ((char)uVar4 != '\0') {
      uVar5 = 1;
      uVar4 = FUN_00f3c750(this,param_1,0xffffffff);
      if ((char)uVar4 != '\0') {
        param_1[0x61] = 0x17;
        return 0;
      }
      piVar9 = (int *)0x0;
      piVar7 = (int *)0x0;
      piVar6 = param_1;
      iVar3 = FUN_00efc520();
      cVar2 = FUN_00f420d0(this,iVar3,piVar6,param_3,piVar7,piVar9);
      if (cVar2 != '\0') {
        param_1[0x61] = 0x18;
        return 0;
      }
      if (*param_1 == 5) {
        iVar3 = FUN_00f3bf60((int)this);
        iVar8 = FUN_00f3bf70((int)this);
        if (iVar3 - iVar8 < 1) {
          param_1[0x61] = 0x16;
          return 0;
        }
      }
    }
  }
  return uVar5;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edd440 @ 0x00edd440 (SporeApp(V2).c:1726895) [ci_lift, frame, regvars, vcall_this]
void FUN_00edd440_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x48);
  float *pfVar1;
  int *piVar2;
  void *this_00;
  float fVar3;
  float *unaff_retaddr;
  float *pfVar4;
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define auStack_2c GHIDRA_FARR(undefined4, [2], 0x2c)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    pfVar1 = (float *)(**(code **)(**(int **)((int)this + 0xc) + 0x6c))((void *)(*(int *)((int)this + 0xc)), local_18);
    fStack_44 = (*pfVar1 + pfVar1[3]) * 0.5;
    fStack_40 = (pfVar1[4] + pfVar1[1]) * 0.5;
    fStack_3c = (pfVar1[5] + pfVar1[2]) * 0.5;
    piVar2 = (int *)FUN_0067dd10();
    pfVar1 = &fStack_44;
    pfVar4 = &fStack_38;
    this_00 = (void *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    ProjectPoint(this_00,pfVar4,pfVar1);
    GetMainWindowArea(auStack_2c);
    fVar3 = (fStack_38 + 1.0) * 0.5;
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    if (1.0 <= fVar3) {
      fVar3 = 1.0;
    }
    *unaff_retaddr = fVar3 * fStack_24;
    fVar3 = (1.0 - fStack_34) * 0.5;
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    if (1.0 <= fVar3) {
      fVar3 = 1.0;
    }
    *param_1 = fVar3 * fStack_20;
  }
  return;
}
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef auStack_2c
#undef fStack_24
#undef fStack_20
#undef local_18

// FUN_00edd580 @ 0x00edd580 (SporeApp(V2).c:1726947) [vcall_this]
undefined4 * FUN_00edd580(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01442690;
  param_1[4] = &PTR_FUN_013eb394;
  param_1[5] = &PTR_purecall_0140b5a0;
  *param_1 = &PTR_FUN_0148a804;
  param_1[2] = &PTR_FUN_0148a7e8;
  param_1[3] = &PTR_FUN_0148a7dc;
  param_1[4] = &PTR_LAB_0148a7d4;
  param_1[5] = &PTR_LAB_0148a7d0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  FUN_00e0a390(param_1 + 0x13);
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined1 *)((int)param_1 + 0xc5) = 0;
  *(undefined1 *)((int)param_1 + 0xc6) = 0;
  param_1[0x32] = 0xffffffff;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0x867a9ee9;
  param_1[0x42] = 0;
  iVar1 = SP_MessageServer();
  if (iVar1 != 0) {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x24))((void *)(piVar2), param_1 + 4,0x65ff54a);
  }
  return param_1;
}

// FUN_00edd6b0 @ 0x00edd6b0 (SporeApp(V2).c:1727002) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00edd6b0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = param_1 + 4;
  *param_1 = &PTR_FUN_0148a804;
  param_1[2] = &PTR_FUN_0148a7e8;
  param_1[3] = &PTR_FUN_0148a7dc;
  *puVar1 = &PTR_LAB_0148a7d4;
  param_1[5] = &PTR_LAB_0148a7d0;
  iVar2 = SP_MessageServer();
  if (iVar2 != 0) {
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), puVar1,0x65ff54a,0xffffd8f1);
  }
  piVar3 = (int *)param_1[0x3c];
  if (piVar3 != (int *)0x0) {
    param_1[0x3c] = 0;
    FUN_00571db0(piVar3,param_1[0x3d],param_1[0x3e],param_1[0x3f],param_1[0x40]);
  }
  if ((int *)param_1[0x36] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x36] + 4))();
  }
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 4))();
  }
  if ((int *)param_1[0x30] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x30] + 4))();
  }
  if ((int *)param_1[0x2f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2f] + 4))();
  }
  FUN_00e0a400(param_1 + 0x13);
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 8))();
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 8))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 8))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if (param_1[6] != 0) {
    (**(code **)(*(int *)(param_1[6] + 4) + 8))((void *)(param_1[6] + 4));
  }
  *puVar1 = &PTR_FUN_013eb394;
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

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

// FUN_00edd8f0 @ 0x00edd8f0 (SporeApp(V2).c:1727107) [vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00edd8f0(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,1);
  }
  iVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (iVar1 == 0x71725b0) {
    uVar2 = FUN_00f26360(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 0x7c);
    piVar3 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0x7172970,1);
  }
  else {
    if (iVar1 != 0x7172600) {
      return;
    }
    uVar2 = FUN_00f26360(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 0xb8);
    piVar3 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0x7172950,1);
    if ((piVar3 != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xcf428691), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x68))((void *)(piVar3), 0xc0);
      (**(code **)(*piVar3 + 0x60))((void *)(piVar3), uVar2,0);
    }
    uVar2 = FUN_00f26360(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 0xf4);
    piVar3 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0x7172960,1);
  }
  if ((piVar3 != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xcf428691), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x68))((void *)(piVar3), 0xc0);
    (**(code **)(*piVar3 + 0x60))((void *)(piVar3), uVar2,0);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edda20 @ 0x00edda20 (SporeApp(V2).c:1727146) [ci_lift, vcall_this]
void FUN_00edda20_ghidra(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_005ca880();
    FUN_00572020();
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    uVar4 = 1;
    uVar3 = 0x447c040;
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0xf0))((void *)(*(int *)(param_1 + 0x20)), 0x447c040,1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uVar4);
    }
    uVar2 = 1;
    uVar4 = 0x5ca82b7;
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0xf0))
                              ((void *)(*(int *)(param_1 + 0x20)), 0x5ca82b7,1,uVar3,*(int *)(param_1 + 0x2c) == 0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uVar2);
    }
    uVar3 = 1;
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0xf0))
                              ((void *)(*(int *)(param_1 + 0x20)), 0x7ccbd48,1,uVar4,*(int *)(param_1 + 0x2c) != 0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uVar3);
    }
  }
  return;
}

// FUN_00eddb00 @ 0x00eddb00 (SporeApp(V2).c:1727185) [ci_lift, vcall_this]
void FUN_00eddb00_ghidra(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x2c) != 0) && (*(int *)(param_1 + 0x30) == 0)) {
    FUN_005ca880();
    piVar1 = (int *)EA_Audio_GetSystemAT();
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    }
    *(undefined4 *)(param_1 + 0x30) = uVar2;
    piVar1 = (int *)FUN_0067cb00();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x10))((void *)(piVar1), 0);
    FUN_00657240();
    FUN_00435f40(*(undefined4 *)(param_1 + 0x30),0x12d2a4d4,0,0);
    FUN_00435f40(*(undefined4 *)(param_1 + 0x30),0xba134192,0,0);
    FUN_006572b0();
  }
  return;
}

// FUN_00eddbe0 @ 0x00eddbe0 (SporeApp(V2).c:1727214) [ci_lift]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00eddbe0_ghidra(int param_1)
{
  void *this;
  int iVar1;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_005ca880();
    FUN_00572020();
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  this = *(void **)(DAT_016c7aa4 + 0x74);
  if (this != (void *)0x0) {
    iVar1 = FUN_00efc520();
    iVar1 = FUN_00f3be60(this,iVar1);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x80) = 0;
    }
  }
  FUN_00edda20(param_1);
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eddc50 @ 0x00eddc50 (SporeApp(V2).c:1727253) [ci_lift, vcall_this]
void FUN_00eddc50_ghidra(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  if (*(int *)((int)this + 0x30) != 0) {
    FUN_005ca880();
    FUN_00572020();
    *(undefined4 *)((int)this + 0x30) = 0;
  }
  *(undefined4 *)((int)this + 0x34) = *param_1;
  *(undefined4 *)((int)this + 0x38) = param_1[1];
  *(undefined4 *)((int)this + 0x3c) = param_1[2];
  piVar1 = (int *)FUN_008de1a0();
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1);
  return;
}

// FUN_00edde30 @ 0x00edde30 (SporeApp(V2).c:1727273) [ci_lift]
void FUN_00edde30_ghidra(void *this, undefined4 param_1)
{
  uint uVar1;
  
  *(undefined4 *)((int)this + 0x108) = param_1;
  if (*(char *)((int)this + 0xc6) != '\0') {
    uVar1 = 0;
    do {
      FUN_008181e0(*(void **)((int)this + 0xbc),
                   (&DAT_0148a53c)[*(int *)((int)&DAT_0148a510 + uVar1)]);
      uVar1 = uVar1 + 4;
    } while (uVar1 < 0x2c);
  }
  return;
}

// FUN_00edde90 @ 0x00edde90 (SporeApp(V2).c:1727292) [ci_lift]
void FUN_00edde90_ghidra(int param_1)
{
  uint uVar1;
  
  *(undefined4 *)(param_1 + 0x108) = 0;
  if (*(char *)(param_1 + 0xc6) != '\0') {
    uVar1 = 0;
    do {
      FUN_008181e0(*(void **)(param_1 + 0xbc),(&DAT_0148a53c)[*(int *)((int)&DAT_0148a510 + uVar1)])
      ;
      uVar1 = uVar1 + 4;
    } while (uVar1 < 0x2c);
  }
  return;
}

// FUN_00eddee0 @ 0x00eddee0 (SporeApp(V2).c:1727311) [vcall_this]
int FUN_00eddee0(int *param_1, int param_2)
{
  int *piVar1;
  void *this;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), param_2 + 0x742cbe0,1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xa8))((void *)(piVar1));
    if (piVar1 != (int *)0x0) {
      this = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x53eb526);
      if (this != (void *)0x0) {
        iVar2 = FUN_00830d10(this,0);
        return iVar2;
      }
    }
  }
  return -1;
}

// FUN_00eddf30 @ 0x00eddf30 (SporeApp(V2).c:1727334) [regvars]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00eddf30(undefined4 param_1, int param_2, int param_3, int param_4)
{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  undefined3 extraout_var;
  
  if (param_2 != param_3) {
    if (param_3 == -2) {
      return CONCAT31(0xffffff,param_4 != 0x742bdb0);
    }
    piVar2 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),param_3);
    param_3 = 0;
    if (piVar2 != (int *)0x0) {
      if (param_4 == 0x742bdb0) {
        uVar3 = FUN_00f254d0(piVar2);
        return uVar3;
      }
      if (param_4 == 0x742bdc0) {
        uVar1 = FUN_00f25330((int)piVar2);
        return CONCAT31(extraout_var,uVar1);
      }
      param_3 = param_4 + 0xf8bd4230;
      if (param_3 == 0) {
        uVar3 = FUN_00f25490(piVar2);
        return uVar3;
      }
    }
  }
  return param_3 & 0xffffff00;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00eddf90 @ 0x00eddf90 (SporeApp(V2).c:1727369) [ci_lift, frame, regvars, vcall_this]
void FUN_00eddf90_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  ulonglong uVar2;
  float unaff_retaddr;
  wchar_t *pwVar3;
  uint uVar4;
#define awStack_48 GHIDRA_FARR(wchar_t, [2], 0x48)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_1 != (int *)0x0) {
    awStack_48[0] = L'\x01';
    awStack_48[1] = L'\0';
    (**(code **)(*param_1 + 0x7c))((void *)(param_1));
    pwVar3 = awStack_48;
    uVar4 = 0x20;
    uVar2 = FUN_011e0846();
    FUN_00881ae0((int)uVar2,(int)(uVar2 >> 0x20),pwVar3,uVar4);
    piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0x7918378);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x80))((void *)(piVar1));
    }
    piVar1 = (int *)(**(code **)(*param_1 + 0xf0))
                              ((void *)(param_1), 0x742cd10,1,(fStack_8 - fStack_4) / (unaff_retaddr - fStack_4));
    FUN_00edcf60(piVar1);
  }
  return;
}
#undef awStack_48
#undef fStack_8
#undef fStack_4

// FUN_00ede040 @ 0x00ede040 (SporeApp(V2).c:1727402) [ci_lift, frame, regvars, vcall_this]
void FUN_00ede040_ghidra(int *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  float *pfVar2;
  char unaff_retaddr;
  uint uVar3;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  if (param_1 != (int *)0x0) {
    uStack_1c = 0;
    uStack_20 = 0x742d068;
    uStack_24 = 0xede071;
    piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1);
    }
    if (unaff_retaddr != '\0') {
      uStack_20 = 1;
      uStack_24 = 0x742c8d0;
      piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,cStack_4 == '\0');
      }
      piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0x742c8f8,1);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uStack_c);
      }
      if ((char)uStack_c != '\0') {
        uVar3 = 0xffffffff;
        pfVar2 = (float *)FUN_00edd240(&uStack_24,param_3);
        FUN_00807bb0(piVar1,pfVar2,uVar3);
      }
    }
  }
  return;
}
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_c
#undef cStack_4

// FUN_00ede110 @ 0x00ede110 (SporeApp(V2).c:1727446)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined1 FUN_00ede110(int param_1, int param_2, uint param_3)
{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  if (((int)param_3 < 0) || (5 < param_3)) {
    return 0;
  }
  iVar1 = (&DAT_0148a730)[param_3];
  if (*(char *)(param_1 + 0x20) == '\0') {
    if ((*(int *)(param_2 + 0x4ac) == iVar1) &&
       ((*(char *)(param_2 + 0x4c8) != '\x01' || (iVar1 == 0)))) {
      return 0;
    }
    Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
    *(bool *)(param_2 + 0x4c8) = param_3 == 5;
    *(int *)(param_2 + 0x4ac) = iVar1;
  }
  else {
    iVar3 = 0;
    if ((*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0 < 1) {
      return 0;
    }
    pcVar2 = (char *)(*(int *)(param_1 + 0x70) + 0x4c8);
    while ((*(int *)(pcVar2 + -0x1c) == iVar1 && ((*pcVar2 != '\x01' || (iVar1 == 0))))) {
      iVar3 = iVar3 + 1;
      pcVar2 = pcVar2 + 0x4e0;
      if ((*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0 <= iVar3) {
        return 0;
      }
    }
    Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
    iVar3 = 0;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      iVar4 = 0;
      do {
        *(bool *)(*(int *)(param_1 + 0x70) + 0x4c8 + iVar4) = param_3 == 5;
        *(int *)(*(int *)(param_1 + 0x70) + 0x4ac + iVar4) = iVar1;
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x4e0;
      } while (iVar3 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
    }
  }
  Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
  return 1;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ede2b0 @ 0x00ede2b0 (SporeApp(V2).c:1727498) [code_label]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ede2b0(int param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  extern uint LAB_00ede33f();
  extern uint LAB_00ede3b8();
  float fVar1;
  uint uVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  
  fVar1 = *(float *)(param_2 + 0x48c);
  if (*(char *)(param_1 + 0x20) == '\0') {
    if (param_3 == fVar1) goto LAB_00ede3b8;
  }
  else {
    iVar5 = 0;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      pfVar4 = (float *)(*(int *)(param_1 + 0x70) + 0x48c);
      do {
        if (*pfVar4 != param_3) goto LAB_00ede33f;
        iVar5 = iVar5 + 1;
        pfVar4 = pfVar4 + 0x138;
      } while (iVar5 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
    }
    if (param_3 == fVar1) {
LAB_00ede3b8: ;
      uVar2 = FUN_00f3c0b0();
      return uVar2 & 0xffffff00;
    }
LAB_00ede33f: ;
    iVar5 = 0;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      iVar6 = 0;
      do {
        *(float *)(*(int *)(param_1 + 0x70) + 0x48c + iVar6) = fVar1;
        *(undefined1 *)(*(int *)(param_1 + 0x70) + 2 + iVar6) = *(undefined1 *)(param_2 + 2);
        *(undefined1 *)(*(int *)(param_1 + 0x70) + 1 + iVar6) = *(undefined1 *)(param_2 + 1);
        iVar5 = iVar5 + 1;
        iVar6 = iVar6 + 0x4e0;
      } while (iVar5 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
    }
  }
  uVar3 = Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ede400 @ 0x00ede400 (SporeApp(V2).c:1727546) [code_label]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ede400(int param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  extern uint LAB_00ede48a();
  extern uint LAB_00ede4f5();
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  
  fVar1 = *(float *)(param_2 + 0x484);
  if (*(char *)(param_1 + 0x20) == '\0') {
    if (param_3 == fVar1) goto LAB_00ede4f5;
  }
  else {
    iVar5 = 0;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      pfVar4 = (float *)(*(int *)(param_1 + 0x70) + 0x484);
      do {
        if (*pfVar4 != param_3) goto LAB_00ede48a;
        iVar5 = iVar5 + 1;
        pfVar4 = pfVar4 + 0x138;
      } while (iVar5 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
    }
    if (param_3 == fVar1) {
LAB_00ede4f5: ;
      uVar3 = FUN_00f3c0b0();
      return uVar3 & 0xffffff00;
    }
LAB_00ede48a: ;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      iVar5 = 0;
      iVar6 = 0;
      do {
        *(float *)(*(int *)(param_1 + 0x70) + 0x484 + iVar5) = fVar1;
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x4e0;
      } while (iVar6 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
      uVar2 = Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  uVar2 = Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ede530 @ 0x00ede530 (SporeApp(V2).c:1727594) [code_label]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ede530(int param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  extern uint LAB_00ede5ba();
  extern uint LAB_00ede625();
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  
  fVar1 = *(float *)(param_2 + 0x4a0);
  if (*(char *)(param_1 + 0x20) == '\0') {
    if (param_3 == fVar1) goto LAB_00ede625;
  }
  else {
    iVar5 = 0;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      pfVar4 = (float *)(*(int *)(param_1 + 0x70) + 0x4a0);
      do {
        if (*pfVar4 != param_3) goto LAB_00ede5ba;
        iVar5 = iVar5 + 1;
        pfVar4 = pfVar4 + 0x138;
      } while (iVar5 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
    }
    if (param_3 == fVar1) {
LAB_00ede625: ;
      uVar3 = FUN_00f3c0b0();
      return uVar3 & 0xffffff00;
    }
LAB_00ede5ba: ;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      iVar5 = 0;
      iVar6 = 0;
      do {
        *(float *)(*(int *)(param_1 + 0x70) + 0x4a0 + iVar5) = fVar1;
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x4e0;
      } while (iVar6 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
      uVar2 = Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  uVar2 = Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ede660 @ 0x00ede660 (SporeApp(V2).c:1727642) [code_label]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ede660(int param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  extern uint LAB_00ede6ea();
  extern uint LAB_00ede755();
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  
  fVar1 = *(float *)(param_2 + 0x49c);
  if (*(char *)(param_1 + 0x20) == '\0') {
    if (param_3 == fVar1) goto LAB_00ede755;
  }
  else {
    iVar5 = 0;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      pfVar4 = (float *)(*(int *)(param_1 + 0x70) + 0x49c);
      do {
        if (*pfVar4 != param_3) goto LAB_00ede6ea;
        iVar5 = iVar5 + 1;
        pfVar4 = pfVar4 + 0x138;
      } while (iVar5 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
    }
    if (param_3 == fVar1) {
LAB_00ede755: ;
      uVar3 = FUN_00f3c0b0();
      return uVar3 & 0xffffff00;
    }
LAB_00ede6ea: ;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      iVar5 = 0;
      iVar6 = 0;
      do {
        *(float *)(*(int *)(param_1 + 0x70) + 0x49c + iVar5) = fVar1;
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x4e0;
      } while (iVar6 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
      uVar2 = Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  uVar2 = Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ede790 @ 0x00ede790 (SporeApp(V2).c:1727690) [code_label]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ede790(int param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  extern uint LAB_00ede81a();
  extern uint LAB_00ede885();
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  
  fVar1 = *(float *)(param_2 + 0x498);
  if (*(char *)(param_1 + 0x20) == '\0') {
    if (param_3 == fVar1) goto LAB_00ede885;
  }
  else {
    iVar5 = 0;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      pfVar4 = (float *)(*(int *)(param_1 + 0x70) + 0x498);
      do {
        if (*pfVar4 != param_3) goto LAB_00ede81a;
        iVar5 = iVar5 + 1;
        pfVar4 = pfVar4 + 0x138;
      } while (iVar5 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
    }
    if (param_3 == fVar1) {
LAB_00ede885: ;
      uVar3 = FUN_00f3c0b0();
      return uVar3 & 0xffffff00;
    }
LAB_00ede81a: ;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      iVar5 = 0;
      iVar6 = 0;
      do {
        *(float *)(*(int *)(param_1 + 0x70) + 0x498 + iVar5) = fVar1;
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x4e0;
      } while (iVar6 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
      uVar2 = Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  uVar2 = Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ede8c0 @ 0x00ede8c0 (SporeApp(V2).c:1727738) [code_label]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ede8c0(int param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  extern uint LAB_00ede94a();
  extern uint LAB_00ede9b5();
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  
  fVar1 = *(float *)(param_2 + 0x490);
  if (*(char *)(param_1 + 0x20) == '\0') {
    if (param_3 == fVar1) goto LAB_00ede9b5;
  }
  else {
    iVar5 = 0;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      pfVar4 = (float *)(*(int *)(param_1 + 0x70) + 0x490);
      do {
        if (*pfVar4 != param_3) goto LAB_00ede94a;
        iVar5 = iVar5 + 1;
        pfVar4 = pfVar4 + 0x138;
      } while (iVar5 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
    }
    if (param_3 == fVar1) {
LAB_00ede9b5: ;
      uVar3 = FUN_00f3c0b0();
      return uVar3 & 0xffffff00;
    }
LAB_00ede94a: ;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      iVar5 = 0;
      iVar6 = 0;
      do {
        *(float *)(*(int *)(param_1 + 0x70) + 0x490 + iVar5) = fVar1;
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x4e0;
      } while (iVar6 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
      uVar2 = Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  uVar2 = Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ede9f0 @ 0x00ede9f0 (SporeApp(V2).c:1727786) [code_label]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ede9f0(int param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  extern uint LAB_00edea7a();
  extern uint LAB_00edeae5();
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  
  fVar1 = *(float *)(param_2 + 0x494);
  if (*(char *)(param_1 + 0x20) == '\0') {
    if (param_3 == fVar1) goto LAB_00edeae5;
  }
  else {
    iVar5 = 0;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      pfVar4 = (float *)(*(int *)(param_1 + 0x70) + 0x494);
      do {
        if (*pfVar4 != param_3) goto LAB_00edea7a;
        iVar5 = iVar5 + 1;
        pfVar4 = pfVar4 + 0x138;
      } while (iVar5 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
    }
    if (param_3 == fVar1) {
LAB_00edeae5: ;
      uVar3 = FUN_00f3c0b0();
      return uVar3 & 0xffffff00;
    }
LAB_00edea7a: ;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      iVar5 = 0;
      iVar6 = 0;
      do {
        *(float *)(*(int *)(param_1 + 0x70) + 0x494 + iVar5) = fVar1;
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0x4e0;
      } while (iVar6 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
      uVar2 = Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  uVar2 = Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edeb20 @ 0x00edeb20 (SporeApp(V2).c:1727834)
undefined4 * FUN_00edeb20(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  param_1[3] = &PTR_purecall_01442690;
  *param_1 = &PTR_FUN_0148a85c;
  param_1[1] = &PTR_LAB_0148a84c;
  param_1[3] = &PTR_FUN_0148a830;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[8] = 0xffffffff;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_00ed85e0(param_1 + 0x12);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  return param_1;
}

// FUN_00edebb0 @ 0x00edebb0 (SporeApp(V2).c:1727862) [ci_lift, vcall_unknown_this]
void FUN_00edebb0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0148a85c;
  param_1[1] = &PTR_LAB_0148a84c;
  param_1[3] = &PTR_FUN_0148a830;
  piVar1 = (int *)param_1[0x1c];
  if (piVar1 != (int *)0x0) {
    param_1[0x1c] = 0;
    FUN_00571db0(piVar1,param_1[0x1d],param_1[0x1e],param_1[0x1f],param_1[0x20]);
  }
  FUN_00ed8610(param_1 + 0x12);
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  param_1[3] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00edec50 @ 0x00edec50 (SporeApp(V2).c:1727896) [ci_lift, regvars, vcall_this, vcall_unknown_this]
uint FUN_00edec50_ghidra(void *this, int *param_1)
{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  uint extraout_EAX;
  int *piVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,&DAT_013f6b3c,0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar11 = (undefined4 *)0x0;
    uVar5 = 0;
  }
  else {
    puVar11 = puVar3 + 1;
    *puVar3 = 6;
    _vector_constructor_iterator_(puVar11,4,6,FUN_00743b50);
    uVar5 = extraout_EAX;
  }
  *(undefined4 **)((int)this + 0x1c) = puVar11;
  if (param_1 != (int *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/cSPUILayout",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
    }
    piVar8 = *(int **)((int)this + 0x10);
    if (piVar4 != piVar8) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      *(int **)((int)this + 0x10) = piVar4;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 8))((void *)(piVar8));
      }
    }
    uVar5 = cSPUILayout_Init(*(void **)((int)this + 0x10),(int *)&DAT_015ac670,'\0',0x5b598fa);
    if ((char)uVar5 == '\0') {
      uVar5 = FUN_00811ad0(*(void **)((int)this + 0x10),'\x01');
      piVar4 = *(int **)((int)this + 0x10);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x10) = 0;
        uVar5 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    else {
      FUN_00810590(*(void **)((int)this + 0x10),0);
      FUN_008121b0(*(void **)((int)this + 0x10),param_1,'\x01',0x5b598fa);
      piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x73e6ba0,'\x01');
      uVar5 = 0;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x70))((void *)(piVar4), 0,0);
        iVar6 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
        fVar1 = *(float *)(iVar6 + 0xc);
        fVar2 = *(float *)(iVar6 + 4);
        pfVar7 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
        (**(code **)(*piVar4 + 0x74))((void *)(piVar4), pfVar7[2] - *pfVar7,fVar1 - fVar2);
        (**(code **)(*piVar4 + 0x104))((void *)(piVar4), (int)this + 0xc);
        uVar5 = 0;
        do {
          piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),*(int *)((int)&DAT_0148a700 + uVar5),
                                '\x01');
          uVar13 = 0;
          do {
            piVar8 = (int *)(**(code **)(*piVar4 + 0xf0))
                                      ((void *)(piVar4), *(undefined4 *)((int)&DAT_0148a68c + uVar13),1);
            if (piVar8 != (int *)0x0) {
              piVar9 = (int *)(**(code **)(*piVar8 + 0xf0))((void *)(piVar8), 0x742c8f8,1);
              if (piVar9 != (int *)0x0) {
                (**(code **)(*piVar9 + 0x104))((void *)(piVar9), (int)this + 0xc);
              }
              piVar8 = (int *)(**(code **)(*piVar8 + 0xf0))((void *)(piVar8), 0x742c8d0,1);
              (**(code **)(*piVar8 + 0x104))((void *)(piVar8), (int)this + 0xc);
              (**(code **)(*piVar8 + 0x78))((void *)(piVar8), 0x747d67b);
            }
            uVar13 = uVar13 + 4;
          } while (uVar13 < 0xc);
          puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x44,&DAT_013f6b3c,0);
          if (puVar3 == (undefined4 *)0x0) {
            piVar8 = (int *)0x0;
          }
          else {
            piVar8 = (int *)FUN_00f38c70(puVar3);
          }
          piVar12 = (int *)(*(int *)((int)this + 0x1c) + uVar5);
          piVar9 = (int *)*piVar12;
          if (piVar8 != piVar9) {
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 8))((void *)(piVar8));
            }
            *piVar12 = (int)piVar8;
            if (piVar9 != (int *)0x0) {
              (**(code **)(*piVar9 + 0xc))((void *)(piVar9));
            }
          }
          iVar6 = **(int **)(uVar5 + *(int *)((int)this + 0x1c));
          uVar10 = (**(code **)(*piVar4 + 0xf0))((void *)(piVar4), 0x7ec6a40,1);
          (**(code **)(iVar6 + 0x10))(uVar10);
          uVar5 = uVar5 + 4;
        } while (uVar5 < 0x18);
        return CONCAT31((int3)(uVar5 >> 8),1);
      }
    }
    return uVar5 & 0xffffff00;
  }
  return uVar5 & 0xffffff00;
}

// FUN_00edef10 @ 0x00edef10 (SporeApp(V2).c:1728018) [code_label, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00edef10(int param_1)
{
  extern uint LAB_00edef96();
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  
  piVar2 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*(int *)(param_1 + 0x20));
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar3 = FUN_00eece20(piVar2);
  if (iVar3 < -0x1cb1759f) {
    if (iVar3 == -0x1cb175a0) {
      iVar3 = 0x79305e0;
      goto LAB_00edef9b;
    }
    if (-0x2c83efbb < iVar3) {
      iVar3 = 0x83ca530;
      goto LAB_00edef9b;
    }
    if (iVar3 == -0x2c83efbb) goto LAB_00edef96;
    if (iVar3 == -0x4ef1ad91) {
      iVar3 = 0x79306c0;
      goto LAB_00edef9b;
    }
    if (iVar3 == -0x30a9f666) {
      iVar3 = 0x79315e8;
      goto LAB_00edef9b;
    }
  }
  else {
    if (iVar3 == 0x5b3d1d0d) {
LAB_00edef96: ;
      iVar3 = 0x7930648;
      goto LAB_00edef9b;
    }
    if (iVar3 == 0x6031c03a) {
      iVar3 = 0x79306f0;
      goto LAB_00edef9b;
    }
  }
  iVar3 = 0x83ca530;
LAB_00edef9b: ;
  uVar5 = 0;
  do {
    iVar1 = *(int *)((int)&DAT_0148a700 + uVar5);
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),iVar1,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,iVar1 == iVar3);
    }
    uVar5 = uVar5 + 4;
  } while (uVar5 < 0x18);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),iVar3,'\x01');
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar4 != piVar2) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x18) = piVar4;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  iVar3 = FUN_00f078a0();
  if (iVar3 != 2) {
    FUN_00f078a0();
  }
  uVar6 = 0x74656a0;
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))((void *)(*(int *)(param_1 + 0x18)), 0x74656a0,1);
  if ((piVar2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,uVar6);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edf070 @ 0x00edf070 (SporeApp(V2).c:1728100) [vcall_this]
undefined4 FUN_00edf070(void *this, undefined4 param_1)
{
  undefined4 uVar1;
  
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x18) + 0xf0))((void *)(*(int *)((int)this + 0x18)), param_1,1);
    return uVar1;
  }
  return 0;
}

// FUN_00edf090 @ 0x00edf090 (SporeApp(V2).c:1728114) [reloc_const, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00edf090(void *this, undefined4 param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  piVar1 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*(int *)((int)this + 0x20));
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = FUN_00efc520();
  iVar2 = iVar2 * 0x4e0 + piVar1[0x1c];
  *(undefined4 *)((int)this + 0x24) = param_1;
  if (*(int **)((int)this + 0x18) == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0xf0))((void *)(*(int *)((int)this + 0x18)), param_1,1);
    if ((piVar1 != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a), piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,1);
    }
  }
  piVar3 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x742be58,1);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
  iVar4 = 0x742cbe0;
  switch(*(undefined4 *)((int)this + 0x24)) {
  case 0x742bd98: ;
    uVar5 = FUN_00edcec0((int *)(iVar2 + 0x4a8),((int)GIMG(0x148a718)),(uint *)&DAT_0148a72c);
    break;
  default: ;
    goto switchD_00edf13e_caseD_742bd99;
  case 0x742bdb0: ;
    uVar5 = FUN_00edcec0((int *)(iVar2 + 0x4b0),((int)GIMG(0x148a74c)),(uint *)&DAT_0148a758);
    break;
  case 0x742bdc0: ;
    uVar5 = FUN_00edcec0((int *)(iVar2 + 0x4b4),((int)GIMG(0x148a75c)),(uint *)&DAT_0148a768);
    break;
  case 0x742bdd0: ;
    uVar5 = FUN_00edcec0((int *)(iVar2 + 0x4b8),((int)GIMG(0x148a76c)),(uint *)&DAT_0148a780);
  }
  iVar4 = uVar5 + 0x742cbe0;
switchD_00edf13e_caseD_742bd99: ;
  piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), iVar4,1);
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,1);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edf240 @ 0x00edf240 (SporeApp(V2).c:1728172) [vcall_this]
void FUN_00edf240(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    if (*(int **)(param_1 + 0x18) == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))((void *)(*(int *)(param_1 + 0x18)), *(int *)(param_1 + 0x24),1);
    }
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,0);
      }
    }
    piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x742be58,1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    }
  }
  return;
}

// FUN_00edf2c0 @ 0x00edf2c0 (SporeApp(V2).c:1728202) [ci_lift, frame, regvars, vcall_this]
void FUN_00edf2c0_ghidra(int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  int unaff_EDI;
  char unaff_retaddr;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  local_8[0] = 0x3791005;
  local_8[1] = 0x3791004;
  uVar2 = 0;
  do {
    piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), local_8[uVar2],1);
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_2);
      if (unaff_retaddr == '\0') {
        if (unaff_EDI != 0) {
          (**(code **)(*(int *)(unaff_EDI + 8) + 0xc))((void *)(unaff_EDI + 8), 0xee3f516e);
        }
        (**(code **)(*piVar1 + 0xb8))((void *)(piVar1));
      }
      else {
        (**(code **)(*piVar1 + 0xb8))((void *)(piVar1));
      }
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 2);
  return;
}
#undef local_8

// FUN_00edf3c0 @ 0x00edf3c0 (SporeApp(V2).c:1728237) [ci_lift, code_label, reloc_const_lab]
void FUN_00edf3c0_ghidra(int *param_1, uint param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  extern uint LAB_00edf370();
  if (param_3 != '\0') {
    FUN_00edf2c0(param_1,0);
    FUN_008085d0(param_1,((int)LAB_00edf370),2,0,param_2);
    return;
  }
  FUN_00edf2c0(param_1,1);
  RemoveWindowCallback(param_1,((int)LAB_00edf370));
  return;
}

// FUN_00edf410 @ 0x00edf410 (SporeApp(V2).c:1728252) [vcall_this]
void FUN_00edf410(int param_1)
{
  int *piVar1;
  void *this;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    piVar1 = (int *)WindowManager();
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 1,*(undefined4 *)(param_1 + 0x30));
    uVar2 = 0x5b598fa;
    this = (void *)FUN_0080fee0();
    piVar1 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar2);
    (**(code **)(*piVar1 + 0xdc))((void *)(piVar1), *(undefined4 *)(param_1 + 0x30));
    (**(code **)(**(int **)(param_1 + 0x34) + 0xd8))((void *)(*(int *)(param_1 + 0x34)), *(undefined4 *)(param_1 + 0x30));
    piVar1 = *(int **)(param_1 + 0x34);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(**(int **)(param_1 + 0x30) + 0x6c))((void *)(*(int *)(param_1 + 0x30)), param_1 + 0x38);
    (**(code **)(**(int **)(param_1 + 0x30) + 0x5c))((void *)(*(int *)(param_1 + 0x30)), 0xffffffff);
    (**(code **)(**(int **)(param_1 + 0x30) + 0x78))((void *)(*(int *)(param_1 + 0x30)), 0x747d67b);
    piVar1 = *(int **)(param_1 + 0x30);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
                    // WARNING: Could not recover jumptable at 0x00edf4b5. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00edf4c0 @ 0x00edf4c0 (SporeApp(V2).c:1728289) [ci_lift, code_label, reloc_const_lab, vcall_this]
void FUN_00edf4c0_ghidra(int param_1)
{
  extern uint LAB_00edf370();
  int *piVar1;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    piVar1 = *(int **)(param_1 + 0x18);
    FUN_00edf2c0(piVar1,1);
    RemoveWindowCallback(piVar1,((int)LAB_00edf370));
    (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0x24) + 8))((void *)(*(int *)(param_1 + 0x14) + 0x24));
    (**(code **)(**(int **)(param_1 + 0x14) + 8))((void *)(*(int *)(param_1 + 0x14)));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}

// FUN_00edf510 @ 0x00edf510 (SporeApp(V2).c:1728307) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00edf510_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffc8;
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  void *unaff_ESI;
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  if (((*(int *)(param_1 + 0x14) == 0) && (*(int **)(param_1 + 0x18) != (int *)0x0)) &&
     (local_10 = (undefined *)param_1,
     piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))((void *)(*(int *)(param_1 + 0x18))), piVar2 != (int *)0x0)) {
    FUN_008068d0(piVar2,0,0xffffffff);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"UI/cScenarioEditModeBehaviorUI/PaletteItem",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_005c66a0(puVar3);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    uStack_14 = EA_Hash_FNV1_String8((byte *)"BehaviorUIObject",0x811c9dc5,1);
    local_10 = &DAT_00b1b104;
    uStack_c = 0xd87454e6;
    bVar1 = FUN_005c6810(piVar4,&uStack_14,0,0);
    if (bVar1) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x6c,"UI/cScenarioEditModeBehaviorUI/SwatchItemUI",0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_00ece990(puVar3);
      }
      *(int **)(param_1 + 0x14) = piVar4;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"UI/cScenarioEditModeBehaviorUI/PaletteInfo",0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_005c64e0(puVar3);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      puVar3 = (undefined4 *)piVar5[2];
      if (puVar3 != (undefined4 *)0x0) {
        piVar5[2] = 0;
        iVar7 = puVar3[1];
        puVar3[1] = iVar7 + -1;
        if (iVar7 + -1 == 0) {
          puVar3[1] = 1;
          (**(code **)*puVar3)((void *)(puVar3));
        }
      }
      piVar4 = (int *)piVar5[4];
      if (piVar4 != (int *)0x0) {
        piVar5[4] = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      *(undefined2 *)(piVar5 + 6) = 0x268a;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
      iVar7 = *(int *)(*(int *)(param_1 + 0x14) + 0x24);
      uVar6 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2), piVar5);
      piVar4 = (int *)0x792e8a8;
      (**(code **)(iVar7 + 4))(0x792e8a8,piVar2,uVar6);
      FUN_005f2290(*(void **)(*(int *)((int)unaff_ESI + 0x14) + 0x4c),0);
      iVar7 = FUN_00b3d320();
      piVar2 = (int *)FUN_00b1de80(iVar7);
      uVar6 = 0x3f800000;
      FUN_0040cf10(piVar2,0xa25ab8e0,(undefined4 *)&stack0xffffffc8);
      FUN_00ecd990(*(void **)((int)unaff_ESI + 0x14),uVar6);
      FUN_00edce20(unaff_ESI,0);
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  return;
}
#undef uStack_14
#undef local_10
#undef uStack_c

// FUN_00edf730 @ 0x00edf730 (SporeApp(V2).c:1728408) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00edf730_ghidra(undefined4 param_1, int *param_2, undefined4 *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff0;
  int *piVar1;
  uint in_EAX;
  int *piVar2;
  int *unaff_EDI;
  undefined4 uVar3;
#define local_c GHIDRA_FARR(int *, [3], 0xc)
  
  if (((param_2 != (int *)0x0) && (param_3 != (undefined4 *)0x0)) && (param_4 != (undefined4 *)0x0))
  {
    local_c[0] = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar1 = local_c[0];
    if (local_c[0] != (int *)0x0) {
      local_c[0] = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar3 = DAT_015ac654;
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x2980610e,DAT_015ac654,local_c);
    in_EAX = 0;
    if ((unaff_EDI != (int *)0x0) &&
       (in_EAX = FUN_006a08b0(unaff_EDI,param_2,(int)&stack0xfffffff0,&stack0xffffffec,uVar3),
       unaff_EDI != (int *)0x0)) {
      in_EAX = (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c

// FUN_00edf830 @ 0x00edf830 (SporeApp(V2).c:1728441) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00edf830_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb0;
  int *piVar1;
  ulonglong uVar2;
  wchar_t *pwVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_1 != (int *)0x0) {
    uStack_58 = 1;
    iVar6 = 1;
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1);
    iVar5 = 1;
    piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0x7918378,1);
    if (piVar1 != (int *)0x0) {
      if (param_2 == 0) {
        pwVar3 = (wchar_t *)&stack0xffffffb0;
        uVar4 = 0x20;
        uVar2 = FUN_011e0846();
        FUN_00881ae0((int)uVar2,(int)(uVar2 >> 0x20),pwVar3,uVar4);
        (**(code **)(*piVar1 + 0x80))((void *)(piVar1), &stack0xffffffb0);
      }
      else {
        (**(code **)(*piVar1 + 0x80))((void *)(piVar1), param_2);
      }
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    }
    uStack_c = 0;
    uStack_58 = 0;
    FUN_00edf730(uStack_8,(int *)&stack0xffffffac,&uStack_c,&uStack_58);
    piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0x742cd10,1);
    if ((piVar1 != (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf00a8a0), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iStack_14,0);
      (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar5,0);
    }
    piVar1 = (int *)(**(code **)(*param_1 + 0xf0))
                              ((void *)(param_1), 0x742cd10,1,
                               ((float)iVar6 - (float)iStack_14) / (float)(iVar5 - iStack_14));
    FUN_00edcf60(piVar1);
    piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0x769d5a63,1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uStack_1c);
    }
    piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0x769d5a64,1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uStack_20);
    }
    piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0xb698347b,1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uStack_2c);
    }
    piVar1 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0xb698347a,1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,uStack_30);
    }
  }
  return;
}
#undef uStack_58
#undef uStack_30
#undef uStack_2c
#undef uStack_20
#undef uStack_1c
#undef iStack_14
#undef uStack_c
#undef uStack_8

// FUN_00edfa30 @ 0x00edfa30 (SporeApp(V2).c:1728522) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00edfa30_ghidra(undefined4 param_1, int *param_2, undefined1 *param_3, undefined1 *param_4)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff0;
  int *piVar1;
  uint in_EAX;
  int *piVar2;
  int *unaff_EDI;
  undefined4 uVar3;
#define local_c GHIDRA_FARR(int *, [3], 0xc)
  
  if (((param_2 != (int *)0x0) && (param_3 != (undefined1 *)0x0)) && (param_4 != (undefined1 *)0x0))
  {
    local_c[0] = (int *)0x0;
    piVar2 = (int *)PropertyManager();
    piVar1 = local_c[0];
    if (local_c[0] != (int *)0x0) {
      local_c[0] = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar3 = DAT_015ac654;
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x2980610e,DAT_015ac654,local_c);
    in_EAX = 0;
    if ((unaff_EDI != (int *)0x0) &&
       (in_EAX = FUN_006a08b0(unaff_EDI,param_2,(int)&stack0xfffffff0,&stack0xffffffec,uVar3),
       unaff_EDI != (int *)0x0)) {
      in_EAX = (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_c

// FUN_00edfb30 @ 0x00edfb30 (SporeApp(V2).c:1728555) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00edfb30_ghidra(void *this, int param_1, undefined4 param_2, uint param_3_, undefined4 param_4)
{
  GHIDRA_FRAME(0x48);
  undefined1 param_3 = (undefined1)param_3_;
  extern uint LAB_00ad0e52();
  undefined4 stack0xffffffb0;
  int *piVar1;
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_37 GHIDRA_FVAR(undefined1, 0x37)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  *(undefined4 *)((int)this + 0x10) = param_4;
  *(undefined1 *)((int)this + 0x14) = param_3;
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(int *)((int)this + 8) = param_1;
  piVar1 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),param_1);
  FUN_00644b10(&local_48);
  local_48 = EA_Hash_FNV1_String8((byte *)"ScenarioGameplaySkinning",0x811c9dc5,1);
  local_44 = FUN_00b5b800();
  local_18 = &LAB_00ad0e52;
  local_30 = piVar1[10];
  local_2c = piVar1[0xb];
  local_28 = piVar1[0xc];
  local_24 = 0;
  local_37 = 1;
  local_10 = this;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1), (int)this + 4,0x30c11c7);
  FUN_0064a990((int *)&stack0xffffffb0);
  FUN_00644b60((int)&stack0xffffffb0);
  return;
}
#undef local_48
#undef local_44
#undef local_37
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_10
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edfbf0 @ 0x00edfbf0 (SporeApp(V2).c:1728594) [ci_lift]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00edfbf0_ghidra(void *this, int *param_1)
{
  int iVar1;
  bool bVar2;
  int *piVar3;
  
  Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
  piVar3 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*(int *)((int)this + 8));
  if (*(char *)((int)this + 0x14) == '\0') {
    iVar1 = piVar3[9];
    piVar3[9] = 2;
    piVar3[10] = *param_1;
    piVar3[0xb] = param_1[1];
    piVar3[0xc] = param_1[2];
    *(undefined1 *)(piVar3 + 0x11) = 0;
    bVar2 = FUN_00f27670(piVar3);
    if ((((bVar2) || (bVar2 = FUN_00f253e0(piVar3), bVar2)) && (piVar3[0x12] == 0)) && (iVar1 == 0))
    {
      piVar3[0x12] = 1;
    }
  }
  else {
    piVar3[0x12] = 2;
    piVar3[0x14] = *param_1;
    piVar3[0x15] = param_1[1];
    piVar3[0x16] = param_1[2];
    *(undefined1 *)(piVar3 + 0x1b) = 0;
  }
  FUN_00ed39a0(*(void **)(*(int *)(DAT_016c7aa4 + 0x14) + 0x14),*(int *)((int)this + 8));
  FUN_00f41a10(*(void **)(DAT_016c7aa4 + 0x74),*(int *)((int)this + 8));
  Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edfcc0 @ 0x00edfcc0 (SporeApp(V2).c:1728631)
void FUN_00edfcc0(int param_1, undefined4 param_2, uint param_3_, undefined4 param_4)
{
  undefined1 param_3 = (undefined1)param_3_;
  FUN_00edfb30(&PTR_PTR_015ac6f0,param_1,param_2,param_3,param_4);
  return;
}

// FUN_00edfce0 @ 0x00edfce0 (SporeApp(V2).c:1728640)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00edfce0(void *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  bool bVar2;
  
  uVar1 = FUN_00f26440(param_1,(ushort *)*param_2);
  bVar2 = (char)uVar1 == '\0';
  if (bVar2) {
    Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
    FUN_00f28c10(param_1,(short *)*param_2);
    Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
  }
  return bVar2;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edfd30 @ 0x00edfd30 (SporeApp(V2).c:1728658) [regvars]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00edfd30(char *param_1, char *param_2)
{
  char cVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined3 uVar3;
  undefined3 extraout_var;
  
  cVar1 = *param_1;
  uVar3 = (undefined3)((uint)in_EAX >> 8);
  cVar2 = *param_2;
  if (cVar1 != cVar2) {
    Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
    *param_1 = *param_2;
    Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
    uVar3 = extraout_var;
  }
  return CONCAT31(uVar3,cVar1 != cVar2);
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edfd70 @ 0x00edfd70 (SporeApp(V2).c:1728681)
bool FUN_00edfd70(int *param_1, uint param_2, int param_3, uint *param_4)
{
  bool bVar1;
  
  bVar1 = false;
  if (param_2 < *param_4) {
    bVar1 = FUN_00edfda0(param_1,(int *)(param_3 + param_2 * 4));
  }
  return bVar1;
}

// FUN_00edfda0 @ 0x00edfda0 (SporeApp(V2).c:1728695)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00edfda0(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = *param_2;
  if (iVar2 != iVar1) {
    Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
    *param_1 = *param_2;
    Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
  }
  return iVar2 != iVar1;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edfde0 @ 0x00edfde0 (SporeApp(V2).c:1728713)
undefined4 FUN_00edfde0(int param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x224);
  if ((((uVar1 >> 4 & 1) == 0) && ((uVar1 >> 1 & 1) == 0)) && ((uVar1 >> 2 & 1) == 0)) {
    return 0;
  }
  return 1;
}

// FUN_00edfe10 @ 0x00edfe10 (SporeApp(V2).c:1728727) [ci_lift, vcall_this]
undefined4 * FUN_00edfe10_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0148a928;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014651a4;
  *(int **)((int)this + 0xc) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xbc))((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x14) = param_3;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(float *)((int)this + 0x18) = 0.0;
  FUN_00edd440(this,(float *)((int)this + 0x18));
  return this;
}

// FUN_00edff30 @ 0x00edff30 (SporeApp(V2).c:1728748)
undefined4 * FUN_00edff30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00edd6b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00edff50 @ 0x00edff50 (SporeApp(V2).c:1728760)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00edff50(int param_1)
{
  void *this;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_10;
  int local_c;
  
  this = *(void **)(DAT_016c7aa4 + 0x74);
  local_c = 0;
  iVar2 = FUN_00f3be30((int)this);
  if (0 < iVar2) {
    do {
      iVar3 = FUN_00f3be60(*(void **)(DAT_016c7aa4 + 0x74),local_c);
      iVar2 = *(int *)(iVar3 + 0x88);
      iVar1 = *(int *)(iVar3 + 0x84);
      iVar7 = 0;
      local_10 = 0;
      do {
        if (((((local_10 < (iVar2 - iVar1) / 0x188) &&
              (piVar8 = (int *)(*(int *)(iVar3 + 0x84) + iVar7), piVar8 != (int *)0x0)) &&
             (uVar4 = FUN_00f3b340(*piVar8), (char)uVar4 != '\0')) &&
            ((piVar8[3] == 0 && (piVar8[1] == param_1)))) &&
           ((piVar5 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),piVar8[1]), piVar5 != (int *)0x0
            && ((uVar4 = FUN_00f25ed0((int)piVar5), (char)uVar4 != '\0' &&
                (iVar6 = FUN_00f416b0(this,local_c,piVar8,(int *)piVar8[1],0,'\0','\x01',
                                      (undefined1 *)0x0,'\x01'), piVar8[3] != iVar6)))))) {
          Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
          piVar8[3] = iVar6;
          Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
        }
        local_10 = local_10 + 1;
        iVar7 = iVar7 + 0x188;
      } while (iVar7 < 0x498);
      local_c = local_c + 1;
      iVar2 = FUN_00f3be30((int)this);
    } while (local_c < iVar2);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee0080 @ 0x00ee0080 (SporeApp(V2).c:1728810) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee0080_ghidra(int *param_1, int param_2)
{
  undefined4 stack0xfffffff4;
  undefined4 stack0xfffffffc;
  int iVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x7c))((void *)(param_1));
  }
  if (param_2 != 0) {
    iVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    if (iVar1 == 0x71725b0) {
      piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      }
      FUN_00edfce0((void *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 0x7c),
                   (undefined4 *)&stack0xfffffffc);
      FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),(uint *)0x81,(uint *)0x82);
      return;
    }
    if (iVar1 == 0x7172600) {
      piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      }
      FUN_00edfce0((void *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 0xb8),
                   (undefined4 *)&stack0xfffffffc);
      piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0x7172960,1);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      }
      FUN_00edfce0((void *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 0xf4),
                   (undefined4 *)&stack0xfffffff4);
      FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),(uint *)0x83,(uint *)0x84);
      return;
    }
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee01e0 @ 0x00ee01e0 (SporeApp(V2).c:1728853)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00ee01e0(int param_1, char *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  char *pcVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    bVar4 = false;
    if (*param_2 != param_3) {
      Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
      *param_2 = param_3;
      Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
      return true;
    }
  }
  else {
    iVar3 = 0;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      pcVar1 = *(char **)(param_1 + 0x70);
      do {
        if (*pcVar1 != *param_2) {
          bVar4 = true;
          goto LAB_00ee0258;
        }
        iVar3 = iVar3 + 1;
        pcVar1 = pcVar1 + 0x4e0;
      } while (iVar3 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
    }
    bVar4 = *param_2 != param_3;
    if (bVar4) {
LAB_00ee0258: ;
      Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
      iVar3 = 0;
      if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
        iVar2 = 0;
        do {
          *(char *)(*(int *)(param_1 + 0x70) + iVar2) = param_3;
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x4e0;
        } while (iVar3 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
      }
      Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
    }
  }
  return bVar4;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee0310 @ 0x00ee0310 (SporeApp(V2).c:1728904)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00ee0310(int param_1, int param_2, uint param_3)
{
  uint *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = false;
  if ((-1 < (int)param_3) && (param_3 < 5)) {
    param_3 = (&DAT_0148a718)[param_3];
    if (*(char *)(param_1 + 0x20) == '\0') {
      bVar4 = FUN_00edfda0((int *)(param_2 + 0x4a8),(int *)&param_3);
      return bVar4;
    }
    iVar3 = 0;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      puVar1 = (uint *)(*(int *)(param_1 + 0x70) + 0x4a8);
      do {
        if (*puVar1 != *(uint *)(param_2 + 0x4a8)) {
          bVar4 = true;
          goto LAB_00ee03b2;
        }
        iVar3 = iVar3 + 1;
        puVar1 = puVar1 + 0x138;
      } while (iVar3 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
    }
    bVar4 = *(uint *)(param_2 + 0x4a8) != param_3;
    if (bVar4) {
LAB_00ee03b2: ;
      Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
      iVar3 = 0;
      if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
        iVar2 = 0;
        do {
          *(uint *)(*(int *)(param_1 + 0x70) + 0x4a8 + iVar2) = param_3;
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x4e0;
        } while (iVar3 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
      }
      Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
    }
  }
  return bVar4;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee0450 @ 0x00ee0450 (SporeApp(V2).c:1728952)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00ee0450(int param_1, int param_2, uint param_3)
{
  uint *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = false;
  if ((-1 < (int)param_3) && (param_3 < 3)) {
    param_3 = (&DAT_0148a74c)[param_3];
    if (*(char *)(param_1 + 0x20) == '\0') {
      bVar4 = FUN_00edfda0((int *)(param_2 + 0x4b0),(int *)&param_3);
      return bVar4;
    }
    iVar3 = 0;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      puVar1 = (uint *)(*(int *)(param_1 + 0x70) + 0x4b0);
      do {
        if (*puVar1 != *(uint *)(param_2 + 0x4b0)) {
          bVar4 = true;
          goto LAB_00ee04f2;
        }
        iVar3 = iVar3 + 1;
        puVar1 = puVar1 + 0x138;
      } while (iVar3 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
    }
    bVar4 = *(uint *)(param_2 + 0x4b0) != param_3;
    if (bVar4) {
LAB_00ee04f2: ;
      Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
      iVar3 = 0;
      if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
        iVar2 = 0;
        do {
          *(uint *)(*(int *)(param_1 + 0x70) + 0x4b0 + iVar2) = param_3;
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x4e0;
        } while (iVar3 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
      }
      Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
    }
  }
  return bVar4;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee0590 @ 0x00ee0590 (SporeApp(V2).c:1729000)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00ee0590(int param_1, int param_2, uint param_3)
{
  uint *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = false;
  if ((-1 < (int)param_3) && (param_3 < 3)) {
    param_3 = (&DAT_0148a75c)[param_3];
    if (*(char *)(param_1 + 0x20) == '\0') {
      bVar4 = FUN_00edfda0((int *)(param_2 + 0x4b4),(int *)&param_3);
      return bVar4;
    }
    iVar3 = 0;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      puVar1 = (uint *)(*(int *)(param_1 + 0x70) + 0x4b4);
      do {
        if (*puVar1 != *(uint *)(param_2 + 0x4b4)) {
          bVar4 = true;
          goto LAB_00ee0632;
        }
        iVar3 = iVar3 + 1;
        puVar1 = puVar1 + 0x138;
      } while (iVar3 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
    }
    bVar4 = *(uint *)(param_2 + 0x4b4) != param_3;
    if (bVar4) {
LAB_00ee0632: ;
      Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
      iVar3 = 0;
      if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
        iVar2 = 0;
        do {
          *(uint *)(*(int *)(param_1 + 0x70) + 0x4b4 + iVar2) = param_3;
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x4e0;
        } while (iVar3 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
      }
      Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
    }
  }
  return bVar4;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee06d0 @ 0x00ee06d0 (SporeApp(V2).c:1729048) [code_label, frame]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined1 FUN_00ee06d0(int param_1, int param_2, uint param_3, uint param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00ee0866();
  extern uint LAB_00ee0946();
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  if (((int)param_3 < 0) || (4 < param_3)) {
    return 0;
  }
  iVar3 = *(int *)(param_2 + 0x4b8);
  iVar6 = (&DAT_0148a76c)[param_3];
  if (*(char *)(param_1 + 0x20) != '\0') {
    iVar4 = 0;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      piVar2 = (int *)(*(int *)(param_1 + 0x70) + 0x4b8);
      do {
        if (*piVar2 != iVar3) {
          GHIDRA_PART(uchar, param_3, 0) = true;
          goto LAB_00ee0785;
        }
        iVar4 = iVar4 + 1;
        piVar2 = piVar2 + 0x138;
      } while (iVar4 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
    }
    GHIDRA_PART(uchar, param_3, 0) = iVar3 != iVar6;
    if (!GHIDRA_PART(uchar, param_3, 0)) {
      return 0;
    }
LAB_00ee0785: ;
    Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
    iVar3 = 0;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      local_1c = 0;
      do {
        iVar4 = 0;
        if (*(int *)(local_1c + 0x4b8 + *(int *)(param_1 + 0x70)) != iVar6) {
          iVar5 = *(int *)(param_2 + 0x4b8);
          *(int *)(local_1c + 0x4b8 + *(int *)(param_1 + 0x70)) = iVar6;
          if (iVar5 == 4) {
            bVar7 = iVar6 == 6;
LAB_00ee0800: ;
            if (bVar7) goto LAB_00ee0866;
          }
          else if (iVar5 == 6) {
            bVar7 = iVar6 == 4;
            goto LAB_00ee0800;
          }
          local_14 = 0;
          local_10 = 0;
          local_c = 0;
          FUN_00f40c20(*(void **)(DAT_016c7aa4 + 0x74),param_4,&local_14);
          iVar5 = (int)(local_10 - local_14) >> 2;
          if (0 < iVar5) {
            do {
              FUN_00eef170(*(int **)(local_14 + iVar4 * 4),iVar3);
              iVar4 = iVar4 + 1;
            } while (iVar4 < iVar5);
          }
          if ((local_14 != 0) && (*(int *)(local_14 - 4) != 0)) {
            FUN_00f47380(local_14);
          }
        }
LAB_00ee0866: ;
        local_1c = local_1c + 0x4e0;
        iVar3 = iVar3 + 1;
      } while (iVar3 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
    }
    Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
    return GHIDRA_PART(uchar, param_3, 0);
  }
  if (iVar6 == iVar3) {
    return 0;
  }
  Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
  iVar3 = *(int *)(param_2 + 0x4b8);
  *(int *)(param_2 + 0x4b8) = iVar6;
  if (iVar3 == 4) {
    bVar7 = iVar6 == 6;
LAB_00ee08dc: ;
    if (bVar7) goto LAB_00ee0946;
  }
  else if (iVar3 == 6) {
    bVar7 = iVar6 == 4;
    goto LAB_00ee08dc;
  }
  iVar3 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_00f40c20(*(void **)(DAT_016c7aa4 + 0x74),param_4,&local_14);
  iVar6 = (int)(local_10 - local_14) >> 2;
  if (0 < iVar6) {
    do {
      puVar1 = (undefined4 *)(local_14 + iVar3 * 4);
      iVar4 = FUN_00efc520();
      FUN_00eef170((int *)*puVar1,iVar4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar6);
  }
  if ((local_14 != 0) && (*(int *)(local_14 - 4) != 0)) {
    FUN_00f47380(local_14);
  }
LAB_00ee0946: ;
  Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
  return 1;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee0960 @ 0x00ee0960 (SporeApp(V2).c:1729166) [ci_lift, regvars]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00ee0960_ghidra(int param_1, int param_2, int param_3)
{
  int *piVar1;
  undefined1 unaff_BL;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  piVar1 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),param_1);
  iVar5 = piVar1[0x1c];
  iVar4 = param_2 * 0x4e0 + iVar5;
  if ((char)piVar1[8] == '\0') {
    if (*(int *)(iVar4 + 0x4a4) == param_3) {
      return (bool)unaff_BL;
    }
    Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
    *(int *)(iVar4 + 0x4a4) = param_3;
    Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
    bVar6 = true;
  }
  else {
    iVar2 = 0;
    if (0 < (piVar1[0x1d] - iVar5) / 0x4e0) {
      piVar3 = (int *)(iVar5 + 0x4a4);
      do {
        if (*piVar3 != *(int *)(iVar4 + 0x4a4)) {
          bVar6 = true;
          goto LAB_00ee0a02;
        }
        iVar2 = iVar2 + 1;
        piVar3 = piVar3 + 0x138;
      } while (iVar2 < (piVar1[0x1d] - piVar1[0x1c]) / 0x4e0);
    }
    bVar6 = *(int *)(iVar4 + 0x4a4) != param_3;
    if (!bVar6) {
      return (bool)unaff_BL;
    }
LAB_00ee0a02: ;
    Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
    iVar5 = 0;
    if (0 < (piVar1[0x1d] - piVar1[0x1c]) / 0x4e0) {
      iVar4 = 0;
      do {
        *(int *)(piVar1[0x1c] + 0x4a4 + iVar4) = param_3;
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 0x4e0;
      } while (iVar5 < (piVar1[0x1d] - piVar1[0x1c]) / 0x4e0);
    }
    Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
  }
  if (bVar6) {
    FUN_006c0200(*(int *)(DAT_016c7aa4 + 0x14));
    FUN_00edff50(param_1);
    FUN_00f427c0(*(void **)(DAT_016c7aa4 + 0x74));
  }
  return (bool)unaff_BL;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee0af0 @ 0x00ee0af0 (SporeApp(V2).c:1729229)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00ee0af0(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    bVar4 = false;
    if (*(int *)(param_2 + 0x4bc) != param_3) {
      Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
      *(int *)(param_2 + 0x4bc) = param_3;
      Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
      return true;
    }
  }
  else {
    iVar3 = 0;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      piVar1 = (int *)(*(int *)(param_1 + 0x70) + 0x4bc);
      do {
        if (*piVar1 != *(int *)(param_2 + 0x4bc)) {
          bVar4 = true;
          goto LAB_00ee0b6c;
        }
        iVar3 = iVar3 + 1;
        piVar1 = piVar1 + 0x138;
      } while (iVar3 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
    }
    bVar4 = *(int *)(param_2 + 0x4bc) != param_3;
    if (bVar4) {
LAB_00ee0b6c: ;
      Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
      iVar3 = 0;
      if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
        iVar2 = 0;
        do {
          *(int *)(*(int *)(param_1 + 0x70) + 0x4bc + iVar2) = param_3;
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x4e0;
        } while (iVar3 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
      }
      Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
    }
  }
  return bVar4;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee0c30 @ 0x00ee0c30 (SporeApp(V2).c:1729280)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00ee0c30(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    bVar4 = false;
    if (*(int *)(param_2 + 0x4c0) != param_3) {
      Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
      *(int *)(param_2 + 0x4c0) = param_3;
      Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
      return true;
    }
  }
  else {
    iVar3 = 0;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      piVar1 = (int *)(*(int *)(param_1 + 0x70) + 0x4c0);
      do {
        if (*piVar1 != *(int *)(param_2 + 0x4c0)) {
          bVar4 = true;
          goto LAB_00ee0cac;
        }
        iVar3 = iVar3 + 1;
        piVar1 = piVar1 + 0x138;
      } while (iVar3 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
    }
    bVar4 = *(int *)(param_2 + 0x4c0) != param_3;
    if (bVar4) {
LAB_00ee0cac: ;
      Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
      iVar3 = 0;
      if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
        iVar2 = 0;
        do {
          *(int *)(*(int *)(param_1 + 0x70) + 0x4c0 + iVar2) = param_3;
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x4e0;
        } while (iVar3 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
      }
      Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
    }
  }
  return bVar4;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee0d70 @ 0x00ee0d70 (SporeApp(V2).c:1729331)
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00ee0d70(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  if (*(char *)(param_1 + 0x20) == '\0') {
    bVar4 = false;
    if (*(int *)(param_2 + 0x4c4) != param_3) {
      Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
      *(int *)(param_2 + 0x4c4) = param_3;
      Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
      return true;
    }
  }
  else {
    iVar3 = 0;
    if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
      piVar1 = (int *)(*(int *)(param_1 + 0x70) + 0x4c4);
      do {
        if (*piVar1 != *(int *)(param_2 + 0x4c4)) {
          bVar4 = true;
          goto LAB_00ee0dec;
        }
        iVar3 = iVar3 + 1;
        piVar1 = piVar1 + 0x138;
      } while (iVar3 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
    }
    bVar4 = *(int *)(param_2 + 0x4c4) != param_3;
    if (bVar4) {
LAB_00ee0dec: ;
      Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
      iVar3 = 0;
      if (0 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0) {
        iVar2 = 0;
        do {
          *(int *)(*(int *)(param_1 + 0x70) + 0x4c4 + iVar2) = param_3;
          iVar3 = iVar3 + 1;
          iVar2 = iVar2 + 0x4e0;
        } while (iVar3 < (*(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70)) / 0x4e0);
      }
      Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
    }
  }
  return bVar4;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee0eb0 @ 0x00ee0eb0 (SporeApp(V2).c:1729382)
bool FUN_00ee0eb0(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  bool bVar1;
  uint uVar2;
  
  uVar2 = FUN_00eddf30(param_2,param_3,param_4,param_5);
  if ((char)uVar2 != '\0') {
    if (param_5 == 0x742bdb0) {
      bVar1 = FUN_00ee0af0(param_1,param_2,param_4);
      return bVar1;
    }
    if (param_5 == 0x742bdc0) {
      bVar1 = FUN_00ee0c30(param_1,param_2,param_4);
      return bVar1;
    }
    if (param_5 == 0x742bdd0) {
      bVar1 = FUN_00ee0d70(param_1,param_2,param_4);
      return bVar1;
    }
  }
  return false;
}

// FUN_00ee0f30 @ 0x00ee0f30 (SporeApp(V2).c:1729408)
undefined4 * FUN_00ee0f30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00edebb0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ee0f50 @ 0x00ee0f50 (SporeApp(V2).c:1729420) [ci_lift, code_label, reloc_const_lab, vcall_this]
void FUN_00ee0f50_ghidra(int param_1)
{
  extern uint LAB_00edf370();
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  FUN_00edf410(param_1);
  if (*(int *)(param_1 + 0x14) != 0) {
    piVar1 = *(int **)(param_1 + 0x18);
    FUN_00edf2c0(piVar1,1);
    RemoveWindowCallback(piVar1,((int)LAB_00edf370));
    (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0x24) + 8))((void *)(*(int *)(param_1 + 0x14) + 0x24));
    (**(code **)(**(int **)(param_1 + 0x14) + 8))((void *)(*(int *)(param_1 + 0x14)));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar4 = 0;
    do {
      piVar1 = *(int **)(uVar4 + *(int *)(param_1 + 0x1c));
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
        piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + uVar4);
        if (piVar1 != (int *)0x0) {
          *(undefined4 *)(*(int *)(param_1 + 0x1c) + uVar4) = 0;
          (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
        }
      }
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x18);
    iVar2 = *(int *)(param_1 + 0x1c);
    if (iVar2 != 0) {
      iVar3 = *(int *)(iVar2 + -4);
      iVar5 = iVar2 + iVar3 * 4;
      while (iVar3 = iVar3 + -1, -1 < iVar3) {
        piVar1 = (int *)(iVar5 + -4);
        iVar5 = iVar5 + -4;
        if ((int *)*piVar1 != (int *)0x0) {
          (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1));
        }
      }
      FUN_00f47380(iVar2 + -4);
    }
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    FUN_008121b0(*(void **)(param_1 + 0x10),(int *)0x0,'\x01',0x5b598fa);
    FUN_00811ad0(*(void **)(param_1 + 0x10),'\x01');
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x70);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x70) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x74),*(int *)(param_1 + 0x78),
                 *(uint *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x80));
  }
  return;
}

// FUN_00ee1080 @ 0x00ee1080 (SporeApp(V2).c:1729486) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00ee1080_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff0;
  void *this_00;
  int *piVar1;
  int iVar2;
  int *unaff_EDI;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  if (param_1 != (int *)0x0) {
    uStack_c = 0x4c058d5;
    this_00 = (void *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
    if (this_00 != (void *)0x0) {
      (**(code **)(*(int *)((int)this_00 + 4) + 0xcc))((void *)((int)this_00 + 4), &stack0x00000000);
      piVar1 = (int *)(**(code **)(*(int *)((int)this_00 + 4) + 0xd0))((void *)((int)this_00 + 4), &uStack_c);
      if (unaff_EDI != (int *)*piVar1) {
        while (((unaff_EDI + -1 == (int *)0x0 ||
                (iVar2 = (**(code **)(unaff_EDI[-1] + 0xc))(0x4c058cf), iVar2 == 0)) ||
               (this != *(void **)(iVar2 + 0x888)))) {
          unaff_EDI = (int *)*unaff_EDI;
          piVar1 = (int *)(**(code **)(*(int *)((int)this_00 + 4) + 0xd0))((void *)((int)this_00 + 4), &stack0xfffffff0);
          if (unaff_EDI == (int *)*piVar1) {
            return;
          }
        }
        OnMenuItemSelected(this_00,0,iVar2);
      }
    }
  }
  return;
}
#undef uStack_c

// FUN_00ee1140 @ 0x00ee1140 (SporeApp(V2).c:1729520) [frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee1140(int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  FUN_00f40d00(*(void **)(DAT_016c7aa4 + 0x74),param_1,(int *)&local_14);
  piVar3 = local_10;
  piVar1 = local_10;
  for (piVar5 = local_14; local_10 = piVar1, piVar2 = local_14, piVar5 != piVar3;
      piVar5 = piVar5 + 1) {
    if (((int *)*piVar5 != (int *)0x0) &&
       (iVar4 = (**(code **)(*(int *)*piVar5 + 0xc))((void *)(*piVar5), 0x1186577), iVar4 != 0)) {
      *(bool *)(iVar4 + 0x78) = param_2 == '\0';
    }
    piVar1 = local_10;
  }
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee1200 @ 0x00ee1200 (SporeApp(V2).c:1729559) [frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee1200(int *param_1, uint param_2_)
{
  GHIDRA_FRAME(0x18);
  undefined1 param_2 = (undefined1)param_2_;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  void *this;
  int *piVar4;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  FUN_00f40d00(*(void **)(DAT_016c7aa4 + 0x74),param_1,(int *)&local_14);
  piVar3 = local_10;
  piVar1 = local_10;
  for (piVar4 = local_14; local_10 = piVar1, piVar2 = local_14, piVar4 != piVar3;
      piVar4 = piVar4 + 1) {
    if (((int *)*piVar4 != (int *)0x0) &&
       (this = (void *)(**(code **)(*(int *)*piVar4 + 0xc))((void *)(*piVar4), &PTR_LAB_013f94d4), this != (void *)0x0)
       ) {
      FUN_00bfc470(this,param_2);
    }
    piVar1 = local_10;
  }
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee12c0 @ 0x00ee12c0 (SporeApp(V2).c:1729599) [ci_lift, vcall_this]
void FUN_00ee12c0_ghidra(int param_1)
{
  void *this;
  int iVar1;
  void *this_00;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  
  this = (void *)(param_1 + 0x4c);
  uVar4 = 0;
  iVar1 = GetBlockCount((int)this);
  if (iVar1 != 0) {
    do {
      cVar5 = '\x01';
      iVar1 = 0x715cde0;
      this_00 = (void *)FUN_00e09c90(this,uVar4);
      piVar2 = cSPUILayout_FindWindowByID(this_00,iVar1,cVar5);
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x7df4c98,1);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x108))((void *)(piVar2), *(undefined4 *)(param_1 + 0xc0));
        }
      }
      uVar4 = uVar4 + 1;
      uVar3 = GetBlockCount((int)this);
    } while (uVar4 < uVar3);
  }
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 8;
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x40),0x71725b0,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x108))((void *)(piVar2), iVar1);
  }
  iVar1 = param_1 + 8;
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x44),0x7172600,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x108))((void *)(piVar2), iVar1);
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x108))((void *)(*(int *)(param_1 + 0x20)), iVar1);
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x108))((void *)(*(int *)(param_1 + 0x24)), iVar1);
  }
  FUN_00e0a5c0((int)this);
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x108))((void *)(*(int *)(param_1 + 0x28)), iVar1);
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x40),0x71725b0,'\x01');
  if (piVar2 != (int *)0x0) {
    FUN_00809c50(piVar2,0);
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x44),0x7172600,'\x01');
  if (piVar2 != (int *)0x0) {
    FUN_00809c50(piVar2,0);
  }
  *(undefined1 *)(param_1 + 0xc5) = 0;
  *(undefined1 *)(param_1 + 0xc6) = 0;
  FUN_00edd810(param_1);
  if (*(void **)(param_1 + 0x40) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x40),'\x01');
    piVar2 = *(int **)(param_1 + 0x40);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(void **)(param_1 + 0x44) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x44),'\x01');
    piVar2 = *(int **)(param_1 + 0x44);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00ee0f50(*(int *)(param_1 + 0x18));
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*(int *)(iVar1 + 4) + 8))((void *)(iVar1 + 4));
    }
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_00edbcb0(*(int *)(param_1 + 0x48));
    piVar2 = *(int **)(param_1 + 0x48);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xbc) + 0x24))((void *)(*(int *)(param_1 + 0xbc)));
    piVar2 = *(int **)(param_1 + 0xbc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xbc) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)(param_1 + 0xc0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc0) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x1c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x24);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x28);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
                    // WARNING: Could not recover jumptable at 0x00ee1504. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    return;
  }
  return;
}

// FUN_00ee1510 @ 0x00ee1510 (SporeApp(V2).c:1729738) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee1510_ghidra(int *param_1, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  float10 fVar7;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  FUN_00f40d00(*(void **)(DAT_016c7aa4 + 0x74),param_1,(int *)&local_14);
  piVar2 = local_10;
  pfVar3 = (float *)&DAT_0148a7b0;
  if (1.5258789e-05 <= param_2) {
    pfVar3 = &param_2;
  }
  param_2 = *pfVar3;
  piVar4 = local_10;
  for (piVar6 = local_14; local_10 = piVar4, piVar1 = local_14, piVar6 != piVar2;
      piVar6 = piVar6 + 1) {
    if ((int *)*piVar6 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*(int *)*piVar6 + 0xc))((void *)(*piVar6), 0x1186577);
    }
    uVar5 = FUN_00c88940(piVar4,-0x48767801);
    if ((char)uVar5 == '\0') {
      FUN_00c8b1a0(piVar4,-0x48767801);
      FUN_00c88a00(piVar4,-0x48767801,0x7f7fffff);
    }
    fVar7 = (float10)(**(code **)(*piVar4 + 0x74))((void *)(piVar4));
    FUN_00c8a020(piVar4,-0x48767801,(int)(float)(fVar7 + (float10)param_2));
    piVar4 = local_10;
  }
  for (; piVar1 < piVar4; piVar1 = piVar1 + 1) {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
  }
  if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee1630 @ 0x00ee1630 (SporeApp(V2).c:1729793) [frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee1630(int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  void *this;
  int *piVar4;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  FUN_00f40d00(*(void **)(DAT_016c7aa4 + 0x74),param_1,(int *)&local_14);
  piVar3 = local_10;
  piVar1 = local_10;
  for (piVar4 = local_14; local_10 = piVar1, piVar2 = local_14, piVar4 != piVar3;
      piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 == (int *)0x0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)(**(code **)(*(int *)*piVar4 + 0xc))((void *)(*piVar4), 0x1186577);
    }
    FUN_00c8ad30(this,-0x48767801,0);
    piVar1 = local_10;
  }
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee16f0 @ 0x00ee16f0
/* GHIDRA-STUB: body failed to compile as C: subscripted value is neither array nor pointer nor vector @@ FUN_00ee1080((void *)uStack_130[0x12],piVar11); */
void FUN_00ee16f0_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00ee16f0_ghidra");
}
#if 0
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int **ppiVar10;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *piVar11;
  undefined3 extraout_var_01;
  int unaff_EBX;
  undefined1 *puVar12;
  int unaff_ESI;
  uint uVar13;
  uint *puVar14;
  ulonglong uVar15;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  float fStack_110;
  float afStack_10c [2];
  int *in_stack_ffffff00;
  wchar_t *pwVar16;
  int *local_d0;
  char local_c9;
  uint *local_c8;
  undefined1 *local_c4;
  int local_bc;
  int local_b8;
  int *piStack_b4;
  undefined *local_b0;
  undefined *local_ac;
  undefined2 *local_a8;
  int aiStack_94 [5];
  wchar_t awStack_80 [32];
  wchar_t awStack_40 [32];
  
  local_bc = param_1;
  local_b8 = FUN_00efc520();
  local_d0 = (int *)&DAT_00000001;
  if (*(int *)(DAT_016c7aa4 + 0x74) != 0) {
    local_d0 = (int *)FUN_00f3be30(*(int *)(DAT_016c7aa4 + 0x74));
  }
  local_c8 = (uint *)FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*(int *)(param_1 + 0x20));
  uVar3 = FUN_00810070(*(int *)(param_1 + 0x10));
  if (((char)uVar3 == '\0') || (local_c8 == (uint *)0x0)) goto LAB_00ee2776;
  FUN_00edef10(param_1);
  puVar14 = local_c8;
  FUN_00f0be80((int)local_c8);
  local_c9 = FUN_00ecb6b0((int)puVar14);
  local_c4 = (undefined1 *)(local_b8 * 0x4e0 + puVar14[0x1c]);
  FUN_00edf410(param_1);
  local_b0 = &_Src_01667bac;
  local_ac = &_Src_01667bac;
  local_a8 = &DAT_01667bae;
  FUN_00f28b80(puVar14,&local_b0);
  if ((*(int **)(param_1 + 0x18) != (int *)0x0) &&
     ((piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))(), piVar4 != (int *)0x0 &&
      (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))(), piVar4 != (int *)0x0)))) {
    (**(code **)(*piVar4 + 0x68))();
    (**(code **)(*piVar4 + 0x60))();
  }
  if ((*(int **)(param_1 + 0x18) != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))(), piVar4 != (int *)0x0)) {
    (**(code **)(*piVar4 + 0x7c))();
    if (*(int **)(param_1 + 0x18) == (int *)0x0) {
      piStack_b4 = (int *)0x0;
    }
    else {
      piStack_b4 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))();
    }
    if (*(int **)(param_1 + 0x18) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))();
    }
    if (*(int **)(param_1 + 0x18) == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))();
    }
    if (*(int **)(param_1 + 0x18) == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))();
    }
    if ((((piStack_b4 != (int *)0x0) && (piVar4 != (int *)0x0)) && (piVar5 != (int *)0x0)) &&
       (piVar6 != (int *)0x0)) {
      FUN_00ed1350(piStack_b4);
      FUN_00e12fa0(piVar5,(uint)(0 < local_b8));
      FUN_00e12fa0(piVar4,(uint)(local_b8 < (int)((int)local_d0 + -1)));
      SP_cString_cString_df0910(aiStack_94,0xefdb68ec,-0x6956b28a);
      uVar3 = SP_cString_c_str((int)aiStack_94);
      FUN_00e12fc0(piVar6,uVar3);
      SP_cString_cString(aiStack_94);
    }
  }
  if ((*(int **)(param_1 + 0x18) != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))(), piVar4 != (int *)0x0)) {
    uVar3 = FUN_00f25600((int *)local_c8);
    local_d0 = (int *)CONCAT31(local_d0._1_3_,(char)uVar3);
    (**(code **)(*piVar4 + 0x7c))();
  }
  uVar13 = 0;
  do {
    iVar7 = (**(code **)(**(int **)(param_1 + 0x18) + 0x1c))();
    if ((iVar7 == *(int *)((int)&DAT_0148a700 + uVar13)) &&
       (piVar4 = *(int **)(uVar13 + *(int *)(param_1 + 0x1c)), piVar4 != (int *)0x0)) {
      iVar7 = *(int *)(local_c4 + 0x4a4);
      local_d0 = (int *)CONCAT31(local_d0._1_3_,iVar7 != -1);
      in_stack_ffffff00 = local_d0;
      (**(code **)(*piVar4 + 0x1c))();
      if (iVar7 != -1) {
        uVar8 = local_c8[0x129];
      }
      else {
        uVar8 = 0;
      }
      FUN_00f38bc0(*(void **)(uVar13 + *(int *)(param_1 + 0x1c)),uVar8);
      piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))();
      (**(code **)(*piVar4 + 0x7c))();
      piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))();
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*piVar4 + 0xc))();
      }
      afStack_10c[1] = 2.1866235e-38;
      (**(code **)(*piVar4 + 0x28))();
    }
    uVar13 = uVar13 + 4;
  } while (uVar13 < 0x18);
  if (*(int **)(param_1 + 0x18) == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))();
  }
  puVar12 = local_c4;
  local_d0 = (int *)CONCAT31(local_d0._1_3_,*local_c4);
  if ((piVar4 != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))(), piVar4 != (int *)0x0)) {
    (**(code **)(*piVar4 + 0x28))();
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    iVar7 = *(int *)(param_1 + 0x20);
    iVar9 = FUN_007f54d0(*(int *)(param_1 + 0x14));
    if (iVar7 != iVar9) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x1c))();
    }
    (**(code **)(*(int *)(*(int *)(param_1 + 0x14) + 0x24) + 0x18))();
    FUN_00ece300(*(int *)(param_1 + 0x14));
  }
  local_d0 = (int *)FUN_00f3c7f0(*(void **)(DAT_016c7aa4 + 0x74),*(uint *)(param_1 + 0x20));
  ppiVar10 = (int **)&DAT_0148a944;
  if (local_d0 < (int *)0x3e8) {
    ppiVar10 = &local_d0;
  }
  FUN_00881ae0((int)*ppiVar10,0,awStack_40,0x20);
  if ((*(int **)(param_1 + 0x18) != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))(), piVar4 != (int *)0x0)) {
    (**(code **)(*piVar4 + 0x80))();
  }
  cVar1 = FUN_00f25470((int)local_c8);
  if (cVar1 != '\0') {
    if (*(int **)(param_1 + 0x18) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))();
    }
    piVar5 = (int *)(**(code **)(*piVar4 + 0xf0))();
    piVar6 = (int *)(**(code **)(*piVar4 + 0xf0))();
    if ((*(char *)(unaff_EBX + 0x4c8) == '\0') &&
       (*(int *)(unaff_EBX + 0x4d0) - *(int *)(unaff_EBX + 0x4cc) >> 5 == 0)) {
      piVar4 = (int *)(**(code **)(*piVar4 + 0xf0))();
      afStack_10c[1] = 2.1866825e-38;
      uVar13 = FUN_00edcec0((int *)(unaff_ESI + 0x4ac),0x148a730,(uint *)&DAT_0148a748);
      in_stack_ffffff00 = (int *)(uVar13 + 0x742cbe0);
      piVar6 = (int *)(**(code **)(*piVar4 + 0xf0))();
      if (piVar6 != (int *)0x0) {
        afStack_10c[1] = 2.1866883e-38;
        piVar6 = (int *)(**(code **)(*piVar6 + 0xc))();
        if (piVar6 != (int *)0x0) {
          afStack_10c[1] = 5.60519e-45;
          afStack_10c[0] = 2.1866907e-38;
          (**(code **)(*piVar6 + 0x28))();
        }
      }
      afStack_10c[1] = 1.4013e-45;
      afStack_10c[0] = 2.1866925e-38;
      (**(code **)(*piVar5 + 0x7c))();
      iVar7 = *piVar4;
      afStack_10c[0] = 1.4013e-45;
    }
    else {
      uVar13 = 0;
      do {
        if (*(int *)(unaff_EBX + 0x4ac) == (&DAT_0148a730)[uVar13]) break;
        uVar13 = uVar13 + 1;
      } while (uVar13 < 6);
      piVar4 = (int *)(**(code **)(*piVar5 + 0xf0))();
      if ((piVar4 != (int *)0x0) &&
         (piVar4 = (int *)(**(code **)(*piVar4 + 0xc))(), piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 0x28))();
      }
      in_stack_ffffff00 = (int *)&DAT_00000001;
      (**(code **)(*piVar5 + 0x7c))();
      iVar7 = *piVar6;
      afStack_10c[0] = 0.0;
    }
    fStack_110 = 1.4013e-45;
    (**(code **)(iVar7 + 0x7c))();
    puVar12 = local_c4;
  }
  puVar14 = local_c8;
  cVar1 = FUN_00f25470((int)local_c8);
  if (cVar1 != '\0') {
    FUN_00ee1510(*(int **)(param_1 + 0x20),*(float *)(puVar12 + 0x484));
    if (*(int **)(param_1 + 0x18) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))();
    }
    FUN_00eddf90(piVar4);
  }
  cVar1 = FUN_00f25330((int)puVar14);
  if (cVar1 != '\0') {
    FUN_00eeebd0(*puVar14,puVar14[1],puVar14[2],*(float *)(puVar12 + 0x48c));
    pwVar16 = awStack_80;
    uVar13 = 0x20;
    uVar15 = FUN_011e0846();
    FUN_00881ae0((int)uVar15,(int)(uVar15 >> 0x20),pwVar16,uVar13);
    if (*(int **)(param_1 + 0x18) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))();
    }
    FUN_00edf830(piVar4,*(int *)(puVar12 + 0x48c));
  }
  if (*(int **)(param_1 + 0x18) == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))();
  }
  if (*(int **)(param_1 + 0x18) == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0xf0))();
  }
  puVar14 = local_c8;
  if ((piVar4 != (int *)0x0) && (piVar5 != (int *)0x0)) {
    cVar1 = FUN_00f252c0((int *)local_c8);
    if (CONCAT31(extraout_var,cVar1) == 0) {
      (**(code **)(*piVar4 + 0x7c))();
    }
    else {
      (**(code **)(*piVar4 + 0x7c))();
      cVar1 = FUN_00f252c0((int *)puVar14);
      if (CONCAT31(extraout_var_00,cVar1) == 3) {
        piVar6 = (int *)(**(code **)(*piVar4 + 0xf0))();
        in_stack_ffffff00 = (int *)0x2791ca1;
        piVar11 = (int *)(**(code **)(*piVar4 + 0xf0))();
      }
      else {
        piVar11 = (int *)(**(code **)(*piVar4 + 0xf0))();
        in_stack_ffffff00 = (int *)0x2791ca1;
        piVar6 = (int *)(**(code **)(*piVar4 + 0xf0))();
      }
      (**(code **)(*piVar6 + 0x7c))();
      afStack_10c[1] = 1.4013e-45;
      afStack_10c[0] = 2.1867768e-38;
      (**(code **)(*piVar11 + 0x7c))();
      afStack_10c[0] = 1.4013e-45;
      fStack_110 = 4.986594e-35;
      piVar4 = (int *)(**(code **)(*piVar6 + 0xf0))();
      FUN_00ee1080((void *)in_stack_ffffff00[9],piVar4);
      piVar4 = (int *)(**(code **)(*piVar6 + 0xf0))();
      if (in_stack_ffffff00[9] == 2) {
        piVar6 = (int *)(**(code **)(*piVar4 + 0xf0))();
        uStack_128 = 1;
        uStack_12c = 0xee1ed2;
        (**(code **)(*piVar4 + 0x7c))();
        FUN_00f25160(in_stack_ffffff00,(undefined4 *)&stack0xffffff28);
        uStack_128 = 0xee1eeb;
        FUN_00807bb0(piVar6,(float *)&stack0xffffff28,0xffffffff);
      }
      else {
        cVar1 = FUN_00f252c0(in_stack_ffffff00);
        if (CONCAT31(extraout_var_01,cVar1) == 3) {
          (**(code **)(*piVar4 + 0x7c))();
        }
      }
    }
    iVar7 = FUN_00f252f0(in_stack_ffffff00);
    if (iVar7 == 0) {
      (**(code **)(*piVar5 + 0x7c))();
    }
    else {
      (**(code **)(*piVar5 + 0x7c))();
      iVar7 = FUN_00f252f0(in_stack_ffffff00);
      uStack_128 = 0x2791ba1;
      if (iVar7 == 3) {
        uStack_12c = 0xee1f57;
        piVar4 = (int *)(**(code **)(*piVar5 + 0xf0))();
        uStack_12c = 1;
        uStack_130 = (int *)0x2791ba2;
        piVar6 = (int *)(**(code **)(*piVar5 + 0xf0))();
      }
      else {
        uStack_12c = 0xee1f73;
        piVar6 = (int *)(**(code **)(*piVar5 + 0xf0))();
        uStack_12c = 1;
        uStack_130 = (int *)0x2791ba2;
        piVar4 = (int *)(**(code **)(*piVar5 + 0xf0))();
      }
      cVar1 = '\0';
      (**(code **)(*piVar6 + 0x7c))(1,0);
      (**(code **)(*piVar4 + 0x7c))(1,1);
      piVar11 = (int *)(**(code **)(*piVar4 + 0xf0))(0x6849100,1);
      piVar6 = uStack_130;
      FUN_00ee1080((void *)uStack_130[0x12],piVar11);
      piVar4 = (int *)(**(code **)(*piVar4 + 0xf0))(0x3791003,1);
      if (piVar6[0x12] == 2) {
        piVar11 = (int *)(**(code **)(*piVar4 + 0xf0))(0x3791001,1);
        (**(code **)(*piVar4 + 0x7c))(1,1);
        FUN_00f251f0(piVar6,&fStack_110);
        FUN_00807bb0(piVar11,&fStack_110,0xffffffff);
      }
      else {
        iVar7 = FUN_00f252f0(piVar6);
        if (iVar7 == 3) {
          (**(code **)(*piVar4 + 0x7c))(1,0);
        }
      }
      FUN_00f25240(piVar6,(undefined4 *)&stack0xfffffefc,(int)&uStack_130 + 3);
      piVar4 = (int *)(**(code **)(*piVar5 + 0xf0))(0x3791002,1);
      FUN_00807bb0(piVar4,afStack_10c,0xffffffff);
      if (cVar1 == '\0') {
        (**(code **)(*piVar4 + 0x5c))(0xffffffff);
      }
      else {
        (**(code **)(*piVar4 + 0x5c))(0x77ffffff);
      }
    }
  }
  puVar14 = local_c8;
  bVar2 = FUN_00f25420((int *)local_c8);
  iVar7 = local_bc;
  if (((bVar2) && (*(int **)(local_bc + 0x18) != (int *)0x0)) &&
     (iVar9 = (**(code **)(**(int **)(local_bc + 0x18) + 0xf0))(), iVar9 != 0)) {
    if (*(int **)(iVar7 + 0x18) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))();
    }
    puVar12 = local_c4;
    FUN_00eddf90(piVar4);
  }
  else {
    puVar12 = local_c4;
    if ((*(int **)(iVar7 + 0x18) != (int *)0x0) &&
       (iVar9 = (**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))(), puVar12 = local_c4, iVar9 != 0)) {
      if (*(int **)(iVar7 + 0x18) == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))();
      }
      (**(code **)(*piVar4 + 0x7c))();
      puVar12 = local_c4;
    }
  }
  uVar3 = FUN_00f25560((int *)puVar14);
  if ((((char)uVar3 == '\0') || (*(int **)(iVar7 + 0x18) == (int *)0x0)) ||
     (iVar9 = (**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))(), iVar9 == 0)) {
    uVar3 = FUN_00f25560((int *)puVar14);
    if ((((char)uVar3 == '\0') && (*(int **)(iVar7 + 0x18) != (int *)0x0)) &&
       (iVar9 = (**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))(), iVar9 != 0)) {
      if (*(int **)(iVar7 + 0x18) == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))();
      }
      goto LAB_00ee21ea;
    }
  }
  else {
    if (*(int **)(iVar7 + 0x18) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))();
    }
LAB_00ee21ea:
    (**(code **)(*piVar4 + 0x7c))();
  }
  iVar9 = FUN_00f25430((int *)puVar14);
  if ((((char)iVar9 == '\0') || (*(int **)(iVar7 + 0x18) == (int *)0x0)) ||
     (iVar9 = (**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))(), iVar9 == 0)) {
    cVar1 = FUN_00f25330((int)puVar14);
    if (((cVar1 == '\0') && (*(int **)(iVar7 + 0x18) != (int *)0x0)) &&
       (iVar9 = (**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))(), iVar9 != 0)) {
      if (*(int **)(iVar7 + 0x18) == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))();
      }
      (**(code **)(*piVar4 + 0x7c))();
    }
  }
  else {
    if (*(int **)(iVar7 + 0x18) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))();
    }
    FUN_00eddf90(piVar4);
  }
  iVar9 = FUN_00f25430((int *)puVar14);
  if ((((char)iVar9 == '\0') || (*(int **)(iVar7 + 0x18) == (int *)0x0)) ||
     (iVar9 = (**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))(), iVar9 == 0)) {
    cVar1 = FUN_00f25470((int)puVar14);
    if (((cVar1 == '\0') && (*(int **)(iVar7 + 0x18) != (int *)0x0)) &&
       (iVar9 = (**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))(), iVar9 != 0)) {
      if (*(int **)(iVar7 + 0x18) == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))();
      }
      (**(code **)(*piVar4 + 0x7c))();
    }
  }
  else {
    FUN_00ee1510(*(int **)(iVar7 + 0x20),*(float *)(puVar12 + 0x498));
    if (*(int **)(iVar7 + 0x18) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))();
    }
    FUN_00eddf90(piVar4);
  }
  cVar1 = FUN_00f25470((int)puVar14);
  if (cVar1 != '\0') {
    local_d0 = (int *)(int)(*(float *)(puVar12 + 0x494) * 100.0);
    FUN_00881f00((double)(int)local_d0,awStack_80,0x20,0);
    if (*(int **)(iVar7 + 0x18) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))();
    }
    FUN_00edf830(piVar4,*(int *)(puVar12 + 0x494));
  }
  cVar1 = FUN_00f25470((int)puVar14);
  if (cVar1 != '\0') {
    uVar13 = puVar14[1];
    if (uVar13 == 0x24682294) {
LAB_00ee2423:
      local_d0 = (int *)(int)(*(float *)(puVar12 + 0x490) * 100.0);
      FUN_00881f00((double)(int)local_d0,awStack_80,0x20,0);
    }
    else if (uVar13 == 0x2b978c46) {
      pwVar16 = awStack_80;
      uVar13 = 0x20;
      uVar15 = FUN_011e0846();
      FUN_00881ae0((int)uVar15,(int)(uVar15 >> 0x20),pwVar16,uVar13);
    }
    else if (uVar13 == 0x476a98c7) goto LAB_00ee2423;
    if (*(int **)(iVar7 + 0x18) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))();
    }
    FUN_00edf830(piVar4,*(int *)(puVar12 + 0x490));
  }
  cVar1 = FUN_00f25330((int)puVar14);
  if (cVar1 != '\0') {
    if (*(int **)(iVar7 + 0x18) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))();
    }
    uVar13 = 0;
    do {
      uVar8 = uVar13;
      if (*(int *)(puVar12 + 0x4a8) == (&DAT_0148a718)[uVar13]) break;
      uVar13 = uVar13 + 1;
      uVar8 = 0xffffffff;
    } while (uVar13 < 5);
    if (piVar4 == (int *)0x0) {
      uVar13 = 0;
    }
    else {
      piVar5 = (int *)(**(code **)(*piVar4 + 0xf0))();
      uVar13 = FUN_00806880(piVar5);
    }
    FUN_00806aa0(piVar4,uVar13);
    local_d0 = (int *)FUN_00eddee0(piVar4,uVar8);
    FUN_00806b20(piVar4,(int)&local_d0,1);
    puVar14 = local_c8;
  }
  bVar2 = FUN_00f25670((int)puVar14);
  if (bVar2) {
    if (*(int **)(iVar7 + 0x18) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))();
    }
    if (local_c9 == '\0') {
      (**(code **)(*piVar4 + 0x7c))();
      uVar13 = 0;
      do {
        if (*(int *)(puVar12 + 0x4b0) == (&DAT_0148a74c)[uVar13]) break;
        uVar13 = uVar13 + 1;
      } while (uVar13 < 3);
      piVar5 = (int *)(**(code **)(*piVar4 + 0xf0))();
      uVar13 = FUN_00806880(piVar5);
      FUN_00806aa0(piVar4,uVar13);
      FUN_00ede040(piVar4,(uint)(*(int *)(puVar12 + 0x4b0) == 3),*(int *)(puVar12 + 0x4bc));
    }
    else {
      (**(code **)(*piVar4 + 0x7c))();
    }
  }
  bVar2 = FUN_00f25670((int)puVar14);
  if (bVar2) {
    if (*(int **)(iVar7 + 0x18) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))();
    }
    if (local_c9 == '\0') {
      (**(code **)(*piVar4 + 0x7c))();
      uVar13 = 0;
      do {
        if (*(int *)(puVar12 + 0x4b4) == (&DAT_0148a75c)[uVar13]) break;
        uVar13 = uVar13 + 1;
      } while (uVar13 < 3);
      piVar5 = (int *)(**(code **)(*piVar4 + 0xf0))();
      uVar13 = FUN_00806880(piVar5);
      FUN_00806aa0(piVar4,uVar13);
      FUN_00ede040(piVar4,(uint)(*(int *)(puVar12 + 0x4b4) == 3),*(int *)(puVar12 + 0x4c0));
    }
    else {
      (**(code **)(*piVar4 + 0x7c))();
    }
  }
  cVar1 = FUN_00f25470((int)puVar14);
  if (cVar1 != '\0') {
    if (*(int **)(iVar7 + 0x18) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(iVar7 + 0x18) + 0xf0))();
    }
    if (local_c9 == '\0') {
      (**(code **)(*piVar4 + 0x7c))();
      uVar13 = 0;
      do {
        if (*(int *)(puVar12 + 0x4b8) == (&DAT_0148a76c)[uVar13]) break;
        uVar13 = uVar13 + 1;
      } while (uVar13 < 5);
      piVar5 = (int *)(**(code **)(*piVar4 + 0xf0))();
      uVar13 = FUN_00806880(piVar5);
      FUN_00806aa0(piVar4,uVar13);
      FUN_00ede040(piVar4,(uint)(*(int *)(puVar12 + 0x4b8) == 5),*(int *)(puVar12 + 0x4c4));
    }
    else {
      (**(code **)(*piVar4 + 0x7c))();
    }
  }
  if ((2 < (int)((int)local_a8 - (int)local_b0 & 0xfffffffeU)) && (local_b0 != (undefined *)0x0)) {
    FUN_00f47380((int)local_b0);
  }
LAB_00ee2776:
  iVar7 = local_bc;
  FUN_00ed8a30(local_b8,*(int *)(local_bc + 0x20));
  FUN_00ed9990((void *)(iVar7 + 0x48),'\x01');
  return;
#endif

// FUN_00ee2860 @ 0x00ee2860 (SporeApp(V2).c:1730444) [frame]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee2860(int param_1, int param_2, void *param_3)
{
  GHIDRA_FRAME(0x18);
  short sVar1;
  short *psVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar6 = *(int *)(DAT_016c7aa4 + 0x7c);
  if (iVar6 != 0) {
    FUN_006b5060(local_14);
    FUN_006b54b0(local_14,0x21851ebe,0x7d91076);
    uVar4 = *(uint *)(param_1 + 0x184);
    if ((-1 < (int)uVar4) && (uVar4 < 0x1a)) {
      if (uVar4 == 0x15) {
        iVar5 = 0x7ec7659;
        uVar4 = 0xf3108302;
      }
      else {
        iVar5 = *(int *)(&DAT_0148a698 + uVar4 * 4);
        uVar4 = 0x21851ebe;
      }
      FUN_006b54b0(local_14,uVar4,iVar5);
    }
    psVar2 = (short *)SP_cString_c_str((int)local_14);
    sVar1 = *psVar2;
    psVar3 = psVar2;
    while (sVar1 != 0) {
      psVar3 = psVar3 + 1;
      sVar1 = *psVar3;
    }
    FUN_00423650((void *)(iVar6 + 0x34),psVar2,psVar2 + ((int)psVar3 - (int)psVar2 >> 1));
    if (param_2 == 0) {
      iVar6 = 0x7d91139;
    }
    else {
      psVar2 = (short *)SP_cString_c_str(param_2);
      sVar1 = *psVar2;
      psVar3 = psVar2;
      while (sVar1 != 0) {
        psVar3 = psVar3 + 1;
        sVar1 = *psVar3;
      }
      FUN_00423650((void *)(iVar6 + 0x24),psVar2,psVar2 + ((int)psVar3 - (int)psVar2 >> 1));
      iVar6 = 0x7d91137;
    }
    FUN_006b54b0(param_3,0x21851ebe,iVar6);
    SP_cString_cString(local_14);
  }
  return;
}
#undef local_14
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee2960 @ 0x00ee2960 (SporeApp(V2).c:1730501) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee2960_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00ee29a0();
  extern uint LAB_00ee29c2();
  undefined4 stack0xffffff24;
  undefined4 stack0xffffff2c;
  undefined4 stack0xffffff5c;
  undefined4 stack0xffffff60;
  undefined4 stack0xffffff70;
  undefined4 stack0xffffff78;
  void *this;
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  long *plVar7;
  wchar_t *pwVar8;
  undefined4 *puVar9;
  uint *puVar10;
  long _Value;
  char unaff_DI;
  bool bVar11;
  int iVar12;
  char cVar13;
  char cVar14;
  undefined1 *puVar15;
  char cVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float *pfVar19;
  uint uVar20;
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_b0 GHIDRA_FVAR(uint, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(uint, 0xa8)
  char cVar21;
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define auStack_80 GHIDRA_FARR(undefined1, [4], 0x80)
#define local_7c GHIDRA_FVAR(undefined1, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(uint, 0x70)
#define local_6c GHIDRA_FARR(undefined1, [4], 0x6c)
#define auStack_68 GHIDRA_FARR(undefined1, [8], 0x68)
#define auStack_60 GHIDRA_FARR(undefined4, [2], 0x60)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define auStack_54 GHIDRA_FARR(undefined1, [4], 0x54)
#define aiStack_50 GHIDRA_FARR(int, [5], 0x50)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define cStack_8 GHIDRA_FVAR(char, 0x8)
  
  if (param_1 == (int *)0x0) {
    return;
  }
  bVar11 = param_2 != (int *)0x0;
  local_7c = bVar11;
  if (bVar11) {
    uStack_94 = 0xee2994;
    uVar1 = FUN_00f3b320(*param_2);
    local_70 = CONCAT31(GHIDRA_PART(uint3, local_70, 1),1);
    if ((char)uVar1 == '\0') goto LAB_00ee29a0;
  }
  else {
LAB_00ee29a0: ;
    local_70 = local_70 & 0xffffff00;
  }
  if (bVar11) {
    uStack_94 = 0xee29b1;
    uVar1 = FUN_00f3b340(*param_2);
    local_74 = CONCAT31(GHIDRA_PART(uint3, local_74, 1),1);
    if ((char)uVar1 != '\0') goto LAB_00ee29c2;
  }
  local_74 = local_74 & 0xffffff00;
LAB_00ee29c2: ;
  if ((!bVar11) || (local_6c[0] = 1, *param_2 != 2)) {
    local_6c[0] = 0;
  }
  uStack_94 = 0x75e0a48;
  piStack_98 = (int *)0xee29e8;
  piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
  if (piVar2 != (int *)0x0) {
    piStack_98 = param_1;
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
  }
  piStack_98 = (int *)0x1;
  piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
  if (piVar2 != (int *)0x0) {
    uStack_a8 = 0xee2a26;
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
  }
  if ((char)param_1 != '\0') {
    uStack_a8 = 0xee2a41;
    piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
    if (piVar2 != (int *)0x0) {
      uStack_a8 = (uint)(cStack_8 == '\0');
      uStack_ac = 1;
      uStack_b0 = 0xee2a60;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    }
    uStack_a8 = 1;
    uStack_ac = 0x7638b20;
    uStack_b0 = 0xee2a73;
    piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
    if (piVar2 != (int *)0x0) {
      uStack_b0 = (uint)(cStack_8 == '\0');
      uStack_b4 = 1;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    }
    uStack_b0 = 1;
    uStack_b4 = 0x7638be8;
    piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
    if (piVar2 != (int *)0x0) {
      uStack_a8 = 0xee2aae;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    }
  }
  if (unaff_DI == '\0') {
    uStack_a8 = 0xee2fdb;
    piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
    if (piVar2 != (int *)0x0) {
      uStack_a8 = 0;
      uStack_ac = 1;
      uStack_b0 = 0xee2fec;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    }
    uStack_a8 = 1;
    uStack_ac = 0x7df41c0;
    uStack_b0 = 0xee2fff;
    piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
    if (piVar2 != (int *)0x0) {
      uStack_b0 = 0;
      uStack_b4 = 1;
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    }
    return;
  }
  FUN_006b5060(auStack_60);
  uStack_a8 = 0xee2ad7;
  FUN_00edd130(param_2,auStack_60);
  uStack_78 = (&DAT_0148a53c)[*param_2];
  cVar21 = '\0';
  local_74 = 0x2f7d0004;
  local_70 = 0x8a7be0c0;
  uStack_a8 = 0xee2b11;
  piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
  if (piVar2 != (int *)0x0) {
    uStack_a8 = 0x8ed27e7a;
    uStack_ac = 0xee2b23;
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    if (piVar2 != (int *)0x0) {
      uStack_a8 = uStack_94;
      uStack_ac = 4;
      uStack_b0 = 0xee2b37;
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    }
  }
  uStack_a8 = 1;
  uStack_ac = 0x7df41c0;
  uStack_b0 = 0xee2b4a;
  piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
  if (piVar2 != (int *)0x0) {
    uStack_b0 = uStack_94;
    uStack_b4 = 1;
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
  }
  uStack_b0 = 1;
  uStack_b4 = 0x7e20aa8;
  piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
  if (piVar2 != (int *)0x0) {
    fStack_bc = 1.4013e-45;
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
  }
  fStack_bc = 1.4013e-45;
  piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
  uStack_b4 = (**(code **)(*param_1 + 0xf0))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
  if (piVar3 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  }
  piVar5 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*(int *)(iStack_38 + 4));
  if (piVar5 != (int *)0x0) {
    FUN_00f25ed0((int)piVar5);
  }
  SP_cString_cString_df0910(auStack_68,0xea78cfb9,0x7df5fb4);
  SP_cString_cString_df0910(auStack_54,0xf3108302,0x7ec7659);
  if (*(int *)(iStack_38 + 0xc) == 0) {
    piVar5 = (int *)0x0;
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2);
    (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,1);
    uVar18 = 1;
    uVar17 = 0xffffffff;
    uVar1 = SP_cString_c_str((int)auStack_80);
    piVar3 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4), uVar1,uVar17,uVar18);
    FUN_00806de0(piVar3,(char)uVar1);
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
    piVar3 = (int *)piStack_58[1];
    this = *(void **)(DAT_016c7aa4 + 0x74);
    cVar16 = '\x01';
    puVar15 = (undefined1 *)0x0;
    cVar14 = '\0';
    cVar13 = '\0';
    iVar12 = 0;
    iVar6 = FUN_00efc520();
    iVar6 = FUN_00f416b0(this,iVar6,piStack_58,piVar3,iVar12,cVar13,cVar14,puVar15,cVar16);
    plVar7 = (long *)&stack0xffffff24;
    if (iVar6 < 100) {
      plVar7 = (long *)&stack0xffffff2c;
    }
    _Value = *plVar7;
  }
  else {
    piVar5 = (int *)&DAT_00000001;
    cVar13 = '\0';
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2);
    (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,0);
    puVar15 = local_6c;
    if (cVar13 == '\0') {
      puVar15 = auStack_80;
    }
    uVar1 = SP_cString_c_str((int)puVar15);
    piVar3 = (int *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4), uVar1,0xffffffff,1);
    FUN_00806de0(piVar3,(char)uVar1);
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
    _Value = piStack_58[3];
  }
  iVar6 = *piVar2;
  pwVar8 = _ltow(_Value,(wchar_t *)&fStack_bc,10);
  (**(code **)(iVar6 + 0x80))(pwVar8);
  fStack_bc = 2.1873198e-38;
  SP_cString_cString(&iStack_3c);
  fStack_bc = 2.1873211e-38;
  SP_cString_cString(aiStack_50);
  fStack_bc = 1.4013e-45;
  piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
  }
  uStack_ac = CONCAT31(GHIDRA_PART(uint3, uStack_ac, 1),*(int *)(iStack_20 + 4) != -1);
  piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
  FUN_00807cb0(piVar2,(float *)&stack0xffffff60,0);
  FUN_006b5060(&local_74);
  if (cVar21 == '\0') {
    puVar10 = (uint *)&stack0xffffff78;
  }
  else {
    FUN_00ee2860(iStack_20,(int)&stack0xffffff78,&local_74);
    puVar10 = &local_74;
  }
  uVar1 = SP_cString_c_str((int)puVar10);
  FUN_00806de0(piVar2,(char)uVar1);
  (**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
  FUN_00edd240(&piStack_98,*(int *)(iStack_34 + 4));
  uVar20 = 1;
  pfVar19 = (float *)0x715cdd0;
  piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
  FUN_00807bb0(piVar2,pfVar19,uVar20);
  piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,fStack_bc);
  }
  if (GHIDRA_PART(uchar, fStack_bc, 0) != '\0') {
    uVar20 = 1;
    pfVar19 = (float *)0x75e1200;
    piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
    FUN_00807cb0(piVar2,&fStack_bc,0);
    puVar15 = &stack0xffffff70;
    if (cVar21 == '\0') {
      puVar15 = &stack0xffffff5c;
    }
    uVar1 = SP_cString_c_str((int)puVar15);
    FUN_00806de0(piVar2,(char)uVar1);
    (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), (-(uint)(cVar21 != '\0') & 0xffff0001) - 1);
    uVar1 = 0xffffffff;
    puVar9 = FUN_00edd240(&uStack_b4,*(int *)(aiStack_50[0] + 8));
    piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0x75e1208,1,puVar9,uVar1);
    FUN_00807bb0(piVar2,pfVar19,uVar20);
  }
  piVar2 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0x7479d1a,1);
  if ((piVar2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a), piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,1);
  }
  SP_cString_cString((int *)&stack0xffffff70);
  SP_cString_cString((int *)&stack0xffffff5c);
  return;
}
#undef fStack_bc
#undef uStack_b4
#undef uStack_b0
#undef uStack_ac
#undef uStack_a8
#undef piStack_98
#undef uStack_94
#undef auStack_80
#undef local_7c
#undef uStack_78
#undef local_74
#undef local_70
#undef local_6c
#undef auStack_68
#undef auStack_60
#undef piStack_58
#undef auStack_54
#undef aiStack_50
#undef iStack_3c
#undef iStack_38
#undef iStack_34
#undef iStack_20
#undef cStack_8
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee3020 @ 0x00ee3020 (SporeApp(V2).c:1730799) [ci_lift]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee3020_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar10;
  
  pvVar5 = *(void **)(DAT_016c7aa4 + 0x74);
  if (pvVar5 != (void *)0x0) {
    iVar2 = FUN_00efc520();
    iVar3 = FUN_00f3be60(pvVar5,iVar2);
    iVar2 = *(int *)(iVar3 + 0x88);
    iVar1 = *(int *)(iVar3 + 0x84);
    iVar8 = 0;
    iVar7 = 0;
    do {
      if (iVar8 < (iVar2 - iVar1) / 0x188) {
        piVar4 = (int *)(*(int *)(iVar3 + 0x84) + iVar7);
      }
      else {
        piVar4 = (int *)0x0;
      }
      cVar10 = '\x01';
      iVar9 = iVar8 + 0x715cde0;
      pvVar5 = (void *)FUN_00e09c90((void *)(param_1 + 0x4c),iVar8);
      piVar6 = cSPUILayout_FindWindowByID(pvVar5,iVar9,cVar10);
      FUN_00ee2960(piVar6,piVar4);
      iVar7 = iVar7 + 0x188;
      iVar8 = iVar8 + 1;
    } while (iVar7 < 0x498);
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee30d0 @ 0x00ee30d0 (SporeApp(V2).c:1730842) [ci_lift, vcall_this]
void FUN_00ee30d0_ghidra(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00810070(*(int *)(param_1 + 0x10));
  if ((char)uVar1 != '\0') {
    FUN_00f0bea0();
    FUN_00ecb730();
    FUN_00ee1630(*(int **)(param_1 + 0x20));
    FUN_00edf240(param_1);
    FUN_00edf410(param_1);
    *(undefined4 *)(param_1 + 0x28) = 0;
    FUN_00810590(*(void **)(param_1 + 0x10),0);
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x7c))((void *)(*(int *)(param_1 + 0x18)), 1,0);
    }
    FUN_00ee16f0(param_1);
    FUN_00edf4c0(param_1);
    return;
  }
  return;
}

// FUN_00ee3140 @ 0x00ee3140 (SporeApp(V2).c:1730868) [ci_lift]
void FUN_00ee3140_ghidra(void *this, int param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0x20) != param_1) {
    uVar1 = FUN_00810070(*(int *)((int)this + 0x10));
    if ((char)uVar1 != '\0') {
      if (param_1 == -1) {
        FUN_00ed9990((void *)((int)this + 0x48),'\0');
        iVar3 = *(int *)((int)this + 0x20);
        iVar2 = FUN_00efc520();
        FUN_00ed8a30(iVar2,iVar3);
        return;
      }
      if (param_1 == -2) {
        FUN_00ee30d0((int)this);
        return;
      }
      FUN_00ee1630(*(int **)((int)this + 0x20));
      *(int *)((int)this + 0x20) = param_1;
      *(undefined4 *)((int)this + 0x28) = 0;
      FUN_00edf4c0((int)this);
      FUN_00ee16f0((int)this);
      FUN_00edf510((int)this);
      return;
    }
    *(int *)((int)this + 0x20) = param_1;
    FUN_00ee16f0((int)this);
  }
  return;
}

// FUN_00ee31d0 @ 0x00ee31d0 (SporeApp(V2).c:1730905) [ci_lift]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee31d0_ghidra(int param_1)
{
  void *this;
  int iVar1;
  
  this = *(void **)(DAT_016c7aa4 + 0x74);
  if (this != (void *)0x0) {
    iVar1 = FUN_00efc520();
    FUN_00edd810(param_1);
    FUN_00ee16f0(*(int *)(param_1 + 0x18));
    FUN_00edc0e0(*(void **)(param_1 + 0x48),iVar1);
    FUN_00ee3020(param_1);
    iVar1 = FUN_00f3be60(this,iVar1);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(iVar1 + 0x80);
      FUN_00edda20(param_1);
      return;
    }
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee3400 @ 0x00ee3400 (SporeApp(V2).c:1730930)
void FUN_00ee3400(int param_1)
{
  FUN_00818330(*(int *)(param_1 + 0xbc));
  *(undefined1 *)(param_1 + 0xc6) = 0;
  *(undefined4 *)(param_1 + 200) = 0xffffffff;
  FUN_00ee31d0(param_1);
  return;
}

// FUN_00ee3540 @ 0x00ee3540 (SporeApp(V2).c:1730942) [code_label, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee3540(void *this, int *param_1, int param_2)
{
  extern uint LAB_00ee35a6();
  ushort uVar1;
  int iVar2;
  wchar_t *_Str;
  long lVar3;
  ushort *puVar4;
  int iVar5;
  int *piVar6;
  ushort *puVar7;
  bool bVar8;
  
  if (param_2 != 0) {
    _Str = (wchar_t *)(**(code **)(*param_1 + 0x3c))((void *)(param_1));
    lVar3 = _wtol(_Str);
    puVar7 = &DAT_013ec468;
    puVar4 = (ushort *)(**(code **)(*param_1 + 0x3c))((void *)(param_1));
    do {
      uVar1 = *puVar4;
      bVar8 = uVar1 < *puVar7;
      if (uVar1 != *puVar7) {
LAB_00ee35a6: ;
        iVar5 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_00ee35ab;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar4[1];
      bVar8 = uVar1 < puVar7[1];
      if (uVar1 != puVar7[1]) goto LAB_00ee35a6;
      puVar4 = puVar4 + 2;
      puVar7 = puVar7 + 2;
    } while (uVar1 != 0);
    iVar5 = 0;
LAB_00ee35ab: ;
    if ((iVar5 == 0) || (lVar3 == 0)) {
      lVar3 = 1;
    }
    piVar6 = FUN_00edca20(param_1);
    if (piVar6 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
      iVar5 = iVar5 + -0x715cde0;
    }
    iVar2 = *(int *)(param_2 + 0x84);
    if (*(int *)(iVar5 * 0x188 + 0xc + iVar2) != lVar3) {
      Scenario9_f45970(*(int *)(DAT_016c7aa4 + 0x74));
      *(long *)(iVar5 * 0x188 + 0xc + iVar2) = lVar3;
      Scenario9_f45a80(*(int *)(DAT_016c7aa4 + 0x74));
    }
    FUN_00ee31d0((int)this);
    FUN_00f427c0(*(void **)(DAT_016c7aa4 + 0x74));
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee3630 @ 0x00ee3630 (SporeApp(V2).c:1731002) [ci_lift, vcall_this]
void FUN_00ee3630_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  piVar1 = (int *)FUN_00efc910();
  if (piVar1 == (int *)0x0) {
    if (*(int *)((int)this + 0x20) != -1) {
      uVar2 = FUN_00810070(*(int *)((int)this + 0x10));
      if ((char)uVar2 == '\0') {
        *(undefined4 *)((int)this + 0x20) = 0xffffffff;
        FUN_00ee16f0((int)this);
      }
      else {
        FUN_00ed9990((void *)((int)this + 0x48),'\0');
        iVar3 = *(int *)((int)this + 0x20);
        iVar4 = FUN_00efc520();
        FUN_00ed8a30(iVar4,iVar3);
      }
    }
  }
  else {
    FUN_00ee3140(this,*piVar1);
  }
  iVar3 = FUN_00efe5c0();
  if (iVar3 != 0) {
    iVar3 = *(int *)((int)this + 0x20);
    iVar4 = FUN_00efc520();
    FUN_00ed8a30(iVar4,iVar3);
    FUN_00ed9990((void *)((int)this + 0x48),'\x01');
  }
  if (*(int *)((int)this + 0x14) != 0) {
    iVar3 = *(int *)((int)this + 0x20);
    iVar4 = FUN_007f54d0(*(int *)((int)this + 0x14));
    if (iVar3 != iVar4) {
      (**(code **)(**(int **)((int)this + 0x14) + 0x1c))((void *)(*(int *)((int)this + 0x14)), iVar3);
    }
    (**(code **)(*(int *)(*(int *)((int)this + 0x14) + 0x24) + 0x18))((void *)(*(int *)((int)this + 0x14) + 0x24), param_1);
    FUN_00ece300(*(int *)((int)this + 0x14));
  }
  uVar5 = 0;
  do {
    piVar1 = *(int **)(uVar5 + *(int *)((int)this + 0x1c));
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x18))((void *)(piVar1), param_1);
    }
    uVar5 = uVar5 + 4;
  } while (uVar5 < 0x18);
  return;
}

// FUN_00ee3710 @ 0x00ee3710 (SporeApp(V2).c:1731059) [ci_lift]
void FUN_00ee3710_ghidra(void *this, int param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00810070(*(int *)((int)this + 0x10));
  if ((char)uVar1 == '\0') {
    *(int *)((int)this + 0x20) = param_1;
    FUN_00810590(*(void **)((int)this + 0x10),1);
    FUN_00ee16f0((int)this);
    FUN_00edf510((int)this);
    return;
  }
  FUN_00ee3140(this,param_1);
  return;
}

// FUN_00ee3760 @ 0x00ee3760 (SporeApp(V2).c:1731078) [ci_lift, code_label, regvars, reloc_const_lab, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee3760_ghidra(void *param_1)
{
  extern uint LAB_00edf370();
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *unaff_EDI;
  
  if (param_1 == (void *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)param_1 + 4;
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar3,0x30c11c7,0xffffd8f1);
  if (*unaff_EDI == 0) {
    iVar3 = FUN_006c0200(*(int *)(DAT_016c7aa4 + 0x14));
    if (iVar3 != 0) {
      FUN_00ee31d0(iVar3);
      return;
    }
  }
  else {
    FUN_00edfbf0(param_1,unaff_EDI);
    (**(code **)(**(int **)((int)param_1 + 0xc) + 0x1c))((void *)(*(int *)((int)param_1 + 0xc)), *(undefined4 *)((int)param_1 + 8));
    piVar2 = *(int **)((int)param_1 + 0x10);
    if (piVar2 != (int *)0x0) {
      uVar1 = *(uint *)((int)param_1 + 0xc);
      FUN_00edf2c0(piVar2,0);
      FUN_008085d0(piVar2,((int)LAB_00edf370),2,0,uVar1);
    }
  }
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee3800 @ 0x00ee3800 (SporeApp(V2).c:1731116) [frame]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined1 FUN_00ee3800(int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x188);
  uint uVar1;
  void *this;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  int *piVar8;
  int *piVar9;
#define local_188 GHIDRA_FARR(int, [98], 0x188)
  
  iVar4 = FUN_00efc8f0();
  if ((iVar4 != 0) &&
     (((uVar1 = *(uint *)(iVar4 + 0x224), (uVar1 >> 4 & 1) != 0 || ((uVar1 >> 1 & 1) != 0)) ||
      ((uVar1 >> 2 & 1) != 0)))) {
    return 0;
  }
  this = *(void **)(DAT_016c7aa4 + 0x74);
  if (param_3 == 0) {
LAB_00ee38c0: ;
    piVar6 = FUN_00f3e8a0(this,param_1);
    if (param_2 != -0x79856117) {
      if (piVar6 == (int *)0x0) {
        return 0;
      }
      iVar4 = FUN_00eece20(piVar6);
      if (iVar4 != param_2) {
        return 0;
      }
    }
    if ((piVar6 == (int *)0x0) || (uVar5 = FUN_00f25490(piVar6), (char)uVar5 != '\0')) {
      if (piVar6 == (int *)0x0) {
        return 1;
      }
      iVar4 = FUN_00efc520();
      pcVar7 = (char *)(iVar4 * 0x4e0 + piVar6[0x1c]);
      if (*pcVar7 != '\0') {
        if (pcVar7[2] == '\0') {
          return 1;
        }
        bVar3 = FUN_00f25670((int)piVar6);
        if (bVar3) {
          return 1;
        }
      }
    }
    return 0;
  }
  Container188_Container188(local_188);
  FUN_00edd310(local_188,param_3,param_1);
  uVar5 = FUN_00f3c750(this,local_188,0xffffffff);
  piVar6 = local_188;
  if ((char)uVar5 == '\0') {
    piVar9 = (int *)0x0;
    piVar8 = (int *)0x0;
    iVar4 = FUN_00efc520();
    cVar2 = FUN_00f420d0(this,iVar4,piVar6,param_4,piVar8,piVar9);
    if (cVar2 == '\0') {
      FUN_00dfbb60((int)local_188);
      goto LAB_00ee38c0;
    }
  }
  FUN_00dfbb60((int)local_188);
  return 0;
}
#undef local_188
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee3940 @ 0x00ee3940 (SporeApp(V2).c:1731188) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_00ee3940_ghidra(int param_1)
{
  extern uint LAB_00ee3230();
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  int *unaff_EBP;
  uint uVar9;
  undefined4 unaff_EDI;
  undefined4 uVar10;
  char cVar11;
  undefined4 uVar12;
  uint uVar13;
  
  piVar2 = (int *)WindowManager();
  piVar2 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/cSPUILayout",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
  }
  piVar5 = *(int **)(param_1 + 0x40);
  if (piVar4 != piVar5) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)(param_1 + 0x40) = piVar4;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  cSPUILayout_Init(*(void **)(param_1 + 0x40),(int *)&DAT_015ac658,'\0',0x5b598fa);
  piVar4 = (int *)(param_1 + 8);
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x40),0x71725b0,'\x01');
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x104))((void *)(piVar5), piVar4);
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/cSPUILayout",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)cSPUILayout_cSPUILayout(puVar3);
  }
  piVar7 = *(int **)(param_1 + 0x44);
  if (piVar5 != piVar7) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)(param_1 + 0x44) = piVar5;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))((void *)(piVar7));
    }
  }
  cSPUILayout_Init(*(void **)(param_1 + 0x44),(int *)&DAT_015ac664,'\0',0x5b598fa);
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x44),0x7172600,'\x01');
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x104))((void *)(piVar5), piVar4);
  }
  uVar13 = 0x2edd95ca;
  pvVar6 = (void *)FUN_0080fee0();
  piVar7 = (int *)cSPUILayoutManager_GetWorldMainWindow(pvVar6,uVar13);
  piVar5 = *(int **)(param_1 + 0x1c);
  if (piVar7 != piVar5) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    *(int **)(param_1 + 0x1c) = piVar7;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x84,"Simulator/cScenarioEditModeBehaviorUI",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_00edeb20(puVar3);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  if (puVar3 != puVar1) {
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)(puVar3[1] + 4))((void *)(puVar3 + 1));
    }
    *(undefined4 **)(param_1 + 0x18) = puVar3;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)(puVar1[1] + 8))((void *)(puVar1 + 1));
    }
  }
  FUN_00edec50(*(void **)(param_1 + 0x18),*(int **)(param_1 + 0x1c));
  piVar5 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x7466e50,1);
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x20) = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,"Simulator/cScenarioEditModeScriptActsBarUI",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00edbe00(puVar3);
  }
  piVar5 = *(int **)(param_1 + 0x48);
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)(param_1 + 0x48) = piVar2;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  FUN_00edbac0(*(void **)(param_1 + 0x48),*(int **)(param_1 + 0x20));
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x104))((void *)(*(int *)(param_1 + 0x20)), unaff_EBP);
  }
  FUN_00edda20(param_1);
  uVar12 = 1;
  piVar4 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), 0x757acb8,1);
  piVar2 = *(int **)(param_1 + 0x24);
  if (piVar4 != piVar2) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x24) = piVar4;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  pvVar6 = (void *)(param_1 + 0x4c);
  FUN_00e0a4c0(pvVar6,*(int **)(param_1 + 0x24));
  FUN_00e0a780(pvVar6,(undefined4 *)&DAT_015ac688,3);
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x104))((void *)(*(int *)(param_1 + 0x24)), unaff_EDI);
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[1] = (int)&PTR_FUN_013ec458;
    piVar2[2] = 0;
    *piVar2 = (int)&PTR_FUN_0148a814;
    piVar2[1] = (int)&PTR_LAB_0149bac8;
  }
  piVar4 = *(int **)(param_1 + 0xc0);
  if (piVar2 != piVar4) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0xc0) = piVar2;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  uVar13 = 0;
  iVar8 = GetBlockCount((int)pvVar6);
  if (iVar8 != 0) {
    do {
      cVar11 = '\x01';
      iVar8 = 0x715cde0;
      pvVar6 = (void *)FUN_00e09c90((void *)(param_1 + 0x4c),uVar13);
      piVar2 = cSPUILayout_FindWindowByID(pvVar6,iVar8,cVar11);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x50))((void *)(piVar2), uVar13 + 0x715cde0);
        uVar9 = 0;
        do {
          piVar4 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), (&DAT_0148a958)[uVar9],1);
          (**(code **)(*piVar4 + 0x104))((void *)(piVar4), uVar12);
          if (uVar9 < 3) {
            (**(code **)(*piVar4 + 0x78))((void *)(piVar4), 0x747d67b);
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < 5);
        uVar10 = *(undefined4 *)(param_1 + 0xc0);
        piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x7df4c98,1);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x104))((void *)(piVar2), uVar10);
        }
      }
      uVar13 = uVar13 + 1;
      uVar9 = GetBlockCount(param_1 + 0x4c);
    } while (uVar13 < uVar9);
  }
  piVar4 = (int *)(**(code **)(*unaff_EBP + 0xf0))((void *)(unaff_EBP), 0x7625680,1);
  piVar2 = *(int **)(param_1 + 0x28);
  if (piVar4 != piVar2) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x28) = piVar4;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(200,"UI/cSPUIPieMenu",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_0081a1f0(puVar3);
  }
  piVar4 = *(int **)(param_1 + 0xbc);
  if (piVar2 != piVar4) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0xbc) = piVar2;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  uVar10 = 1;
  (**(code **)(**(int **)(param_1 + 0xbc) + 0x20))
            ((void *)(*(int *)(param_1 + 0xbc)), &DAT_015ac694,&DAT_015ac6a0,1,*(undefined4 *)(param_1 + 0x28),1);
  uVar12 = FUN_00817eb0(*(void **)(param_1 + 0xbc),&LAB_00ee3230,param_1);
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    uVar12 = (**(code **)(**(int **)(param_1 + 0x28) + 0x104))((void *)(*(int *)(param_1 + 0x28)), uVar10);
  }
  return CONCAT31((int3)((uint)uVar12 >> 8),1);
}

// FUN_00ee3e40 @ 0x00ee3e40 (SporeApp(V2).c:1731425) [vcall_this]
void FUN_00ee3e40(void *this, undefined4 param_1)
{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  cVar2 = (char)param_1;
  if (cVar2 == '\0') {
    FUN_00edd810((int)this);
    piVar1 = *(int **)((int)this + 0xf0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xf0) = 0;
      FUN_00571db0(piVar1,*(undefined4 *)((int)this + 0xf4),*(int *)((int)this + 0xf8),
                   *(uint *)((int)this + 0xfc),*(undefined4 *)((int)this + 0x100));
    }
    FUN_00ee30d0(*(int *)((int)this + 0x18));
  }
  else {
    uVar4 = 0;
    if (this == (void *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)this + 0x10;
    }
    piVar1 = (int *)SP_MessageServer();
    *(int **)((int)this + 0xf0) = piVar1;
    *(int *)((int)this + 0xf4) = iVar3;
    *(undefined4 **)((int)this + 0xf8) = &DAT_0148a9c0;
    *(undefined4 *)((int)this + 0xfc) = 10;
    *(undefined4 *)((int)this + 0x100) = 0;
    if ((piVar1 != (int *)0x0) && (iVar3 != 0)) {
      do {
        (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar3,*(undefined4 *)((int)&DAT_0148a9c0 + uVar4));
        uVar4 = uVar4 + 4;
      } while (uVar4 < 0x28);
    }
    FUN_00ee31d0((int)this);
  }
  FUN_00edcd30(*(void **)((int)this + 0x18),cVar2);
  FUN_00edbd30(*(void **)((int)this + 0x48),param_1);
  *(char *)((int)this + 0xc4) = cVar2;
  return;
}

// FUN_00ee3f20 @ 0x00ee3f20 (SporeApp(V2).c:1731474) [vcall_this]
void FUN_00ee3f20(void *this, undefined4 param_1)
{
  FUN_00ee3630(*(void **)((int)this + 0x18),param_1);
  FUN_00edbdd0(*(void **)((int)this + 0x48),param_1);
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)), 2,*(char *)((int)this + 0xc5) == '\0');
  }
  return;
}

// FUN_00ee40f0 @ 0x00ee40f0 (SporeApp(V2).c:1731487) [ci_lift, frame, regvars, vcall_this]
void FUN_00ee40f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define local_28 GHIDRA_FVAR(undefined **, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FARR(undefined1, [28], 0x1c)
  
  local_30[0] = 0;
  local_30[1] = 0;
  local_28 = (undefined **)0x0;
  local_48 = 0x96b21af3;
  eastl_sp_vector_allocator_DoInsertValue_012f30(local_30,(undefined4 *)0x0,&local_48);
  FUN_00669360(local_1c,0xd87454e6,local_30);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  piVar1 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &local_44,local_1c,0);
  iVar2 = FUN_00a68fb0(&DAT_01601760,(unaff_ESI - unaff_EDI) / 0xc);
  FUN_00eddc50(param_1,(undefined4 *)(unaff_EDI + iVar2 * 0xc));
  if ((unaff_EDI != 0) && (*(int *)(unaff_EDI + -4) != 0)) {
    FUN_00f47380(unaff_EDI);
  }
  if ((iStack_24 != 0) && (*(int *)(iStack_24 + -4) != 0)) {
    FUN_00f47380(iStack_24);
  }
  local_28 = &PTR_FUN_013eb394;
  if ((local_3c != 0) && (*(int *)(local_3c + -4) != 0)) {
    FUN_00f47380(local_3c);
  }
  return;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_30
#undef local_28
#undef iStack_24
#undef local_1c

// FUN_00ee41e0 @ 0x00ee41e0 (SporeApp(V2).c:1731531) [frame]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00ee41e0(int *param_1, undefined4 param_2, int param_3, uint param_4, int param_5_)
{
  GHIDRA_FRAME(0x1a0);
  char param_5 = (char)param_5_;
  uint uVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  void *pvVar7;
  bool bVar8;
  int *piVar9;
  int *piVar10;
#define local_19c GHIDRA_FARR(int, [5], 0x19c)
#define local_188 GHIDRA_FVAR(int, 0x188)
#define local_184 GHIDRA_FVAR(undefined4, 0x184)
#define local_180 GHIDRA_FVAR(undefined4, 0x180)
#define local_170 GHIDRA_FVAR(uint, 0x170)
#define local_16c GHIDRA_FVAR(uint, 0x16c)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  bVar8 = false;
  FUN_00dfd020(&local_188,param_1);
  iVar4 = FUN_00efc8f0();
  if ((iVar4 == 0) ||
     (((uVar1 = *(uint *)(iVar4 + 0x224), (uVar1 >> 4 & 1) == 0 && ((uVar1 >> 1 & 1) == 0)) &&
      ((uVar1 >> 2 & 1) == 0)))) {
    if (param_3 == 0x7394420) {
      local_184 = param_2;
    }
    else {
      local_180 = param_2;
    }
    pvVar7 = *(void **)(DAT_016c7aa4 + 0x74);
    iVar4 = FUN_00efc520();
    bVar3 = FUN_00f40500(pvVar7,&local_188,iVar4,'\0');
    if (bVar3) {
      piVar5 = (int *)FUN_00efe5b0();
      uVar6 = FUN_00f3e6d0(pvVar7,piVar5,param_1,iVar4,0);
      if ((char)uVar6 != '\0') {
        uVar6 = FUN_00f3c750(pvVar7,&local_188,param_4);
        bVar8 = (char)uVar6 == '\0';
        if (bVar8) {
          piVar10 = (int *)0x0;
          piVar9 = (int *)0x0;
          piVar5 = &local_188;
          iVar4 = FUN_00efc520();
          cVar2 = FUN_00f420d0(pvVar7,iVar4,piVar5,param_4,piVar9,piVar10);
          uVar1 = local_170;
          if (cVar2 == '\0') goto joined_r0x00ee4356;
          local_4 = 0x18;
          goto LAB_00ee42e3;
        }
        local_4 = 0x17;
      }
    }
  }
  else {
    local_4 = 0xd;
LAB_00ee42e3: ;
    bVar8 = false;
  }
  bVar3 = FUN_00ef72a0(*(int *)(DAT_016c7aa4 + 0xd4));
  uVar1 = local_170;
  if ((!bVar3) && (param_5 != '\0')) {
    cVar2 = '\0';
    iVar4 = 0x7e9a7f40;
    pvVar7 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar7,iVar4,cVar2);
    FUN_006b5060(local_19c);
    FUN_00ee2860((int)&local_188,0,local_19c);
    iVar4 = 0x7e9a7f40;
    pvVar7 = (void *)FUN_0067cac0();
    FUN_0067c830(pvVar7,iVar4);
    SP_cString_cString(local_19c);
    uVar1 = local_170;
  }
joined_r0x00ee4356: ;
  for (; uVar1 < local_16c; uVar1 = uVar1 + 0x44) {
    FUN_00f280f0((int *)(uVar1 + 4));
  }
  if ((local_170 != 0) && (*(int *)(local_170 - 4) != 0)) {
    FUN_00f47380(local_170);
  }
  return bVar8;
}
#undef local_19c
#undef local_188
#undef local_184
#undef local_180
#undef local_170
#undef local_16c
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee68b0 @ 0x00ee68b0 (SporeApp(V2).c:1731620) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
uint FUN_00ee68b0_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  void *this_00;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  piVar5 = *(int **)((int)this + 0x14);
  if (param_1 != piVar5) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x14) = param_1;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if (*(int *)((int)this + 0x14) != 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
    }
    piVar1 = *(int **)((int)this + 0x18);
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)((int)this + 0x18) = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    uVar6 = cSPUILayout_Init(*(void **)((int)this + 0x18),(int *)&DAT_015ac72c,'\0',0x5b598fa);
    if ((char)uVar6 == '\0') {
      uVar6 = FUN_00811ad0(*(void **)((int)this + 0x18),'\x01');
      piVar5 = *(int **)((int)this + 0x18);
      if (piVar5 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x18) = 0;
        uVar6 = (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
      return uVar6 & 0xffffff00;
    }
    FUN_008121b0(*(void **)((int)this + 0x18),*(int **)((int)this + 0x14),'\x01',0x5b598fa);
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x9722ca0,'\x01');
    if (piVar5 != (int *)0x0) {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x5c,&DAT_013f6b3c,0);
      if (puVar4 == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_00eeab00(puVar4);
      }
      EditorRef_operator_assign((undefined4 *)((int)this + 0x1c),piVar5);
      iVar2 = **(int **)((int)this + 0x1c);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x9722ca0,'\x01');
      (**(code **)(iVar2 + 0x10))(piVar5);
    }
    bVar3 = FUN_006a25a0(DAT_015fd918,0x7defc36);
    if (bVar3) {
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7defcdf,'\x01');
      if (piVar5 != (int *)0x0) {
        piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7defcdf,'\x01');
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
        }
      }
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x2970c02e,'\x01');
    if (piVar5 != (int *)0x0) {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,&DAT_013f6b3c,0);
      if (puVar4 == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_005a5a50(puVar4);
      }
      puVar4 = (undefined4 *)((int)this + 0x20);
      FUN_00572620(puVar4,piVar5);
      this_00 = (void *)*puVar4;
      uVar8 = 0;
      uVar7 = 0x2b8745d6;
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x2970c02e,'\x01');
      FUN_005a5ec0(this_00,piVar5,uVar7,uVar8);
      FUN_005a4200((void *)*puVar4,1);
      piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x2970c02e,'\x01');
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
      }
    }
  }
  piVar5 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x28) = piVar5;
  *(void **)((int)this + 0x2c) = this;
  *(undefined4 **)((int)this + 0x30) = &DAT_0148aa38;
  *(undefined4 *)((int)this + 0x34) = 5;
  *(undefined4 *)((int)this + 0x38) = 0;
  uVar7 = 0;
  if (piVar5 != (int *)0x0) {
    uVar6 = 0;
    do {
      uVar7 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), this,*(undefined4 *)((int)&DAT_0148aa38 + uVar6));
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0x14);
  }
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00ee6b10 @ 0x00ee6b10 (SporeApp(V2).c:1731738) [vcall_this]
void FUN_00ee6b10(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0x18))((void *)(*(int *)((int)this + 0x1c)), param_1,1);
  }
  if (*(void **)((int)this + 0x20) != (void *)0x0) {
    FUN_005a6db0(*(void **)((int)this + 0x20),param_1);
  }
  return;
}

// FUN_00ee6b40 @ 0x00ee6b40 (SporeApp(V2).c:1731752) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ee6b40_ghidra(int *param_1)
{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x1c))((void *)(param_1), 0);
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 0x14))();
    piVar1 = (int *)param_1[7];
    if (piVar1 != (int *)0x0) {
      param_1[7] = 0;
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  if (param_1[8] != 0) {
    FUN_005a6390(param_1[8]);
    piVar1 = (int *)param_1[8];
    if (piVar1 != (int *)0x0) {
      param_1[8] = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = (int *)param_1[10];
  if (piVar1 != (int *)0x0) {
    param_1[10] = 0;
    FUN_00571db0(piVar1,param_1[0xb],param_1[0xc],param_1[0xd],param_1[0xe]);
  }
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    param_1[5] = 0;
                    // WARNING: Could not recover jumptable at 0x00ee6bbe. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00ee6bd0 @ 0x00ee6bd0 (SporeApp(V2).c:1731792) [frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee6bd0(int param_1)
{
  GHIDRA_FRAME(0x18);
  void *this;
  void *pvVar1;
  float *pfVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  this = *(void **)(DAT_016c7aa4 + 0x18);
  if (this != (void *)0x0) {
    pfVar2 = (float *)FUN_00f32330(this,local_c);
    local_18 = *pfVar2;
    pvVar1 = *(void **)(param_1 + 0x18);
    local_14 = pfVar2[1];
    local_10 = pfVar2[2];
    uVar3 = FUN_00458a40(&local_18);
    piVar4 = cSPUILayout_FindWindowByID(pvVar1,0x7e078b0,'\x01');
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), uVar3);
    }
    pfVar2 = (float *)FUN_00f32390(this,local_c);
    local_18 = *pfVar2;
    pvVar1 = *(void **)(param_1 + 0x18);
    local_14 = pfVar2[1];
    local_10 = pfVar2[2];
    uVar3 = FUN_00458a40(&local_18);
    piVar4 = cSPUILayout_FindWindowByID(pvVar1,0x7e078b1,'\x01');
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), uVar3);
    }
    pfVar2 = (float *)GetSurfaceNormal(this,local_c);
    local_18 = *pfVar2;
    pvVar1 = *(void **)(param_1 + 0x18);
    local_14 = pfVar2[1];
    local_10 = pfVar2[2];
    uVar3 = FUN_00458a40(&local_18);
    piVar4 = cSPUILayout_FindWindowByID(pvVar1,0x7e078b2,'\x01');
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), uVar3);
    }
    pfVar2 = (float *)FUN_00f32300(this,local_c);
    local_18 = *pfVar2;
    pvVar1 = *(void **)(param_1 + 0x18);
    local_14 = pfVar2[1];
    local_10 = pfVar2[2];
    uVar3 = FUN_00458a40(&local_18);
    piVar4 = cSPUILayout_FindWindowByID(pvVar1,0x7e078b3,'\x01');
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), uVar3);
    }
    piVar4 = *(int **)(param_1 + 0x24);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7e07cc0,'\x01');
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x8ed27e7a);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,0);
      }
    }
    piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7e07cc1,'\x01');
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x8ed27e7a);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,0);
      }
    }
    piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7e07cc2,'\x01');
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x8ed27e7a);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,0);
      }
    }
    piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x7e07cc3,'\x01');
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x8ed27e7a);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,0);
      }
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),-0x2970c02e,'\x01');
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
      }
    }
    pvVar1 = *(void **)(param_1 + 0x1c);
    if (pvVar1 != (void *)0x0) {
      piVar4 = (int *)FUN_00f0d3e0((int)this);
      piVar5 = (int *)FUN_00f31e40((int)this);
      FUN_00eeb580(pvVar1,piVar5,piVar4);
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee6e80 @ 0x00ee6e80 (SporeApp(V2).c:1731899) [ci_lift, unknown_ret]
undefined4 FUN_00ee6e80_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_01442690;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0148aa78;
  param_1[1] = &PTR_LAB_0148aa5c;
  param_1[2] = &PTR_LAB_0148aa4c;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Pane_dtor_Pane @ 0x00ee6ef0 (SporeApp(V2).c:1731924) [ci_lift, vcall_unknown_this]
void FUN_00ee6ef0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0148aa78;
  param_1[1] = &PTR_LAB_0148aa5c;
  param_1[2] = &PTR_LAB_0148aa4c;
  piVar1 = (int *)param_1[10];
  if (piVar1 != (int *)0x0) {
    param_1[10] = 0;
    FUN_00571db0(piVar1,param_1[0xb],param_1[0xc],param_1[0xd],param_1[0xe]);
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 8))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 0xc))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00ee6f90 @ 0x00ee6f90 (SporeApp(V2).c:1731960) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ee6f90_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  
  cVar3 = (char)param_1;
  if (cVar3 != '\0') {
    FUN_00ee6bd0((int)this);
  }
  if (*(void **)((int)this + 0x18) != (void *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x696bdef3,'\x01');
    if (piVar1 != (int *)0x0) {
      if (cVar3 == '\0') {
        pcVar2 = *(code **)(*piVar1 + 0x108);
      }
      else {
        pcVar2 = *(code **)(*piVar1 + 0x104);
      }
      (*pcVar2)((int)this + 4);
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7defcdf,'\x01');
    if (piVar1 != (int *)0x0) {
      if (cVar3 == '\0') {
        pcVar2 = *(code **)(*piVar1 + 0x108);
      }
      else {
        pcVar2 = *(code **)(*piVar1 + 0x104);
      }
      (*pcVar2)((int)this + 4);
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7e07cc0,'\x01');
    if (piVar1 != (int *)0x0) {
      if (cVar3 == '\0') {
        pcVar2 = *(code **)(*piVar1 + 0x108);
      }
      else {
        pcVar2 = *(code **)(*piVar1 + 0x104);
      }
      (*pcVar2)((int)this + 4);
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7e07cc1,'\x01');
    if (piVar1 != (int *)0x0) {
      if (cVar3 == '\0') {
        pcVar2 = *(code **)(*piVar1 + 0x108);
      }
      else {
        pcVar2 = *(code **)(*piVar1 + 0x104);
      }
      (*pcVar2)((int)this + 4);
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7e07cc2,'\x01');
    if (piVar1 != (int *)0x0) {
      if (cVar3 == '\0') {
        pcVar2 = *(code **)(*piVar1 + 0x108);
      }
      else {
        pcVar2 = *(code **)(*piVar1 + 0x104);
      }
      (*pcVar2)((int)this + 4);
    }
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x7e07cc3,'\x01');
    if (piVar1 != (int *)0x0) {
      if (cVar3 == '\0') {
        pcVar2 = *(code **)(*piVar1 + 0x108);
      }
      else {
        pcVar2 = *(code **)(*piVar1 + 0x104);
      }
      (*pcVar2)((int)this + 4);
    }
  }
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0x1c))((void *)(*(int *)((int)this + 0x1c)), param_1);
  }
  return;
}

// FUN_00ee7220 @ 0x00ee7220 (SporeApp(V2).c:1732041)
undefined4 * FUN_00ee7220(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  Pane_dtor_Pane(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// SP_cSPPlantCargoInfo_GetSizeBracket @ 0x00ee7810 (SporeApp(V2).c:1732053)
int SP_cSPPlantCargoInfo_GetSizeBracket(int param_1)
{
  if (param_1 == 0x29c388a) {
    return -0x47996137;
  }
  if (param_1 != 0x3a8be428) {
    return (-(uint)(param_1 != 0x6d60a1cc) & 0x7a3d42b8) + 0xbcd73e89;
  }
  return 0x37148141;
}

// FUN_00ee7850 @ 0x00ee7850 (SporeApp(V2).c:1732067) [vcall_this]
int * FUN_00ee7850(int *param_1)
{
  int iVar1;
  
  while ((param_1 != (int *)0x0 &&
         (iVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), 8 < iVar1 + 0xf8d3d7e0U))) {
    param_1 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  return param_1;
}

// FUN_00ee78c0 @ 0x00ee78c0 (SporeApp(V2).c:1732081)
bool FUN_00ee78c0(int param_1)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = 0;
  do {
    uVar2 = uVar1;
    if ((&DAT_0148aaf4)[uVar1] == param_1) break;
    uVar1 = uVar1 + 1;
    uVar2 = 0xffffffff;
  } while (uVar1 < 0xf);
  uVar1 = 0;
  do {
    if ((&DAT_0148aab8)[uVar1] == param_1) {
      return uVar1 != uVar2;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0xf);
  return uVar2 != 0xfffffffe;
}

// FUN_00ee7910 @ 0x00ee7910 (SporeApp(V2).c:1732106) [regvars]
uint FUN_00ee7910(int param_1, uint *param_2, undefined1 *param_3)
{
  uint in_EAX;
  uint uVar1;
  
  if ((param_2 != (uint *)0x0) && (param_3 != (undefined1 *)0x0)) {
    uVar1 = 0;
    do {
      if ((&DAT_0148aaf4)[uVar1] == param_1) {
        *param_2 = uVar1;
        *param_3 = 0;
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 0xf);
    in_EAX = 0;
    do {
      if ((&DAT_0148aab8)[in_EAX] == param_1) {
        *param_2 = in_EAX;
        *param_3 = 1;
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      in_EAX = in_EAX + 1;
    } while (in_EAX < 0xf);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00ee7990 @ 0x00ee7990 (SporeApp(V2).c:1732137) [ci_lift, vcall_unknown_this]
void FUN_00ee7990_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0148abc8;
  param_1[2] = &PTR_LAB_0148abc0;
  piVar1 = (int *)param_1[0xb];
  if (piVar1 != (int *)0x0) {
    param_1[0xb] = 0;
    FUN_00571db0(piVar1,param_1[0xc],param_1[0xd],param_1[0xe],param_1[0xf]);
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 8))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_FUN_013eb394;
  return;
}

// FUN_00ee7a50 @ 0x00ee7a50 (SporeApp(V2).c:1732177) [vcall_this]
void FUN_00ee7a50(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 8;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x44ef2b8,0xffffd8f1);
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)));
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_005cba90(*(int *)(param_1 + 0x20));
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x18))((void *)(*(int *)(param_1 + 0xc)));
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x14))((void *)(*(int *)(param_1 + 0x14)));
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x14))((void *)(*(int *)(param_1 + 0x18)));
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x14))((void *)(*(int *)(param_1 + 0x10)));
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
                    // WARNING: Could not recover jumptable at 0x00ee7b34. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00ee7b40 @ 0x00ee7b40 (SporeApp(V2).c:1732247) [ci_lift, code_label, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee7b40_ghidra(void *this, int param_1, undefined4 param_2)
{
  extern uint LAB_00ee7baa();
  code *pcVar1;
  int *piVar2;
  
  if (param_1 == -1) {
    return;
  }
  switch(param_1) {
  case 0: ;
    if ((char)param_2 == '\0') goto LAB_00ee7baa;
    FUN_00efbbe0(*(void **)(DAT_016c7aa4 + 0xd4),(uint *)0x89,(uint *)0x8a);
    goto switchD_00ee7b57_default;
  case 1: ;
    pcVar1 = *(code **)(**(int **)((int)this + 0xc) + 0x20);
    goto LAB_00ee7b9a;
  case 2: ;
    piVar2 = *(int **)((int)this + 0x18);
    break;
  case 3: ;
    piVar2 = *(int **)((int)this + 0x14);
    break;
  case 4: ;
    piVar2 = *(int **)((int)this + 0x10);
    break;
  default: ;
    goto switchD_00ee7b57_default;
  }
  pcVar1 = *(code **)(*piVar2 + 0x18);
LAB_00ee7b9a: ;
  (*pcVar1)(param_2);
switchD_00ee7b57_default: ;
  if ((char)param_2 != '\0') {
    *(int *)((int)this + 0x28) = param_1;
    return;
  }
LAB_00ee7baa: ;
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee7c60 @ 0x00ee7c60 (SporeApp(V2).c:1732291) [vcall_this]
void FUN_00ee7c60(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)), param_1);
  }
  if (*(void **)((int)this + 0x20) != (void *)0x0) {
    FUN_005ca980(*(void **)((int)this + 0x20),param_1);
  }
  if (*(int *)((int)this + 0x10) != 0) {
    iVar1 = FUN_005ca9c0(*(int *)((int)this + 0x20));
    if (iVar1 == 4) {
      (**(code **)(**(int **)((int)this + 0x10) + 0x1c))((void *)(*(int *)((int)this + 0x10)), param_1);
    }
  }
  return;
}

// FUN_00ee7cb0 @ 0x00ee7cb0 (SporeApp(V2).c:1732313)
int FUN_00ee7cb0(uint param_1, int *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  void *this;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int local_8;
  
  uVar5 = param_1;
  if (param_1 < 0x72c2826) {
    if (param_1 < 0x72c2823) {
      param_1 = 0x6d60a1cc;
      iVar2 = uVar5 + 0xf8d3d7e0;
    }
    else {
      param_1 = 0x29c388a;
      iVar2 = uVar5 + 0xf8d3d7dd;
    }
  }
  else {
    param_1 = 0x3a8be428;
    iVar2 = uVar5 + 0xf8d3d7da;
  }
  iVar3 = FUN_010212a0();
  this = (void *)FUN_00b3d420();
  iVar1 = (*(int *)(iVar3 + 0xc0) - *(int *)(iVar3 + 0xbc)) / 0xc;
  iVar6 = 0;
  local_8 = -1;
  iVar4 = local_8;
  if (0 < iVar1) {
    iVar7 = 0;
    do {
      iVar4 = FUN_00b90410(this,(uint *)(*(int *)(iVar3 + 0xbc) + iVar7));
      uVar5 = FUN_00b8f860(iVar4);
      if ((uVar5 == param_1) &&
         (iVar4 = iVar6, *(int *)(*(int *)(iVar3 + 0xf8) + iVar6 * 4) == iVar2)) break;
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0xc;
      iVar4 = local_8;
    } while (iVar6 < iVar1);
  }
  local_8 = iVar4;
  if (param_2 != (int *)0x0) {
    *param_2 = param_1;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar2;
  }
  return local_8;
}

// FUN_00ee7da0 @ 0x00ee7da0 (SporeApp(V2).c:1732371) [vcall_this]
undefined4 * FUN_00ee7da0(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01442690;
  param_1[3] = &PTR_FUN_013eb394;
  param_1[4] = &PTR_purecall_0140b5a0;
  *param_1 = &PTR_FUN_0148ac10;
  param_1[2] = &PTR_FUN_0148abf4;
  param_1[3] = &PTR_LAB_0148abec;
  param_1[4] = &PTR_LAB_0148abe8;
  puVar3 = param_1 + 6;
  iVar2 = 2;
  do {
    FUN_00e0a390(puVar3);
    puVar3 = puVar3 + 0x1c;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  iVar2 = SP_MessageServer();
  if (iVar2 != 0) {
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1 + 3,0x65ff54a);
  }
  return param_1;
}

// FUN_00ee7e50 @ 0x00ee7e50 (SporeApp(V2).c:1732406) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ee7e50_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  puVar1 = param_1 + 3;
  *param_1 = &PTR_FUN_0148ac10;
  param_1[2] = &PTR_FUN_0148abf4;
  *puVar1 = &PTR_LAB_0148abec;
  param_1[4] = &PTR_LAB_0148abe8;
  iVar2 = SP_MessageServer();
  if (iVar2 != 0) {
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), puVar1,0x65ff54a,0xffffd8f1);
  }
  if ((int *)param_1[0x5c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5c] + 4))();
  }
  if ((int *)param_1[0x5b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5b] + 4))();
  }
  if ((int *)param_1[0x5a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5a] + 8))();
  }
  puVar4 = param_1 + 0x5a;
  iVar2 = 2;
  do {
    puVar4 = puVar4 + -0x1c;
    FUN_00e0a400(puVar4);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  *puVar1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00ee7f00 @ 0x00ee7f00 (SporeApp(V2).c:1732448) [ci_lift, frame, vcall_this]
undefined1 FUN_00ee7f00_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 uVar6;
  void *this_00;
  int iVar7;
  int iVar8;
  void *this_01;
#define local_19 GHIDRA_FVAR(undefined1, 0x19)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_19 = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)((int)this + 0x168);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x168) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  uVar4 = cSPUILayout_Init(*(void **)((int)this + 0x168),(int *)&DAT_015ac800,'\0',0x5b598fa);
  if ((char)uVar4 == '\0') {
    FUN_00811ad0(*(void **)((int)this + 0x168),'\x01');
    piVar3 = *(int **)((int)this + 0x168);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x168) = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
    return 0;
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x168),0x7355a68,'\x01');
  if ((param_1 != (int *)0x0) && (piVar3 != (int *)0x0)) {
    FUN_008121b0(*(void **)((int)this + 0x168),param_1,'\x01',0x5b598fa);
    pfVar5 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
    fStack_8 = pfVar5[2] - *pfVar5;
    fStack_4 = pfVar5[3] - pfVar5[1];
    uStack_10 = 0;
    uStack_c = 0;
    (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &uStack_10);
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), (int)this + 8);
    local_19 = 1;
  }
  param_1 = (int *)0x72c2820;
  puStack_18 = (undefined4 *)&DAT_015ac80c;
  this_01 = (void *)((int)this + 0x18);
  iStack_14 = 3;
  iVar7 = 0;
  do {
    iVar8 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    fStack_8 = 0.0;
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x168),iVar7 + 0x78fea00,'\x01');
    uVar6 = FUN_00e0a4c0(this_01,piVar3);
    if ((char)uVar6 != '\0') {
      uVar6 = FUN_00e0a780(this_01,puStack_18,3);
      if ((char)uVar6 != '\0') {
        do {
          this_00 = (void *)FUN_00e09c90(this_01,iVar8);
          piVar3 = cSPUILayout_FindWindowByID(this_00,0x4a1cb70,'\x01');
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x50))((void *)(piVar3), param_1);
          }
          param_1 = (int *)((int)param_1 + 1);
          iVar8 = iVar8 + 1;
        } while (iVar8 < 3);
      }
    }
    puStack_18 = puStack_18 + 3;
    iVar7 = iVar7 + 1;
    this_01 = (void *)((int)this_01 + 0x70);
    iStack_14 = iStack_14 + -1;
  } while (iStack_14 != 0);
  return local_19;
}
#undef local_19
#undef puStack_18
#undef iStack_14
#undef uStack_10
#undef uStack_c
#undef fStack_8
#undef fStack_4

// FUN_00ee8110 @ 0x00ee8110 (SporeApp(V2).c:1732545) [vcall_this]
void FUN_00ee8110(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x18;
  iVar2 = 3;
  do {
    FUN_00e0a5c0(iVar3);
    iVar3 = iVar3 + 0x70;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*(void **)(param_1 + 0x168) != (void *)0x0) {
    FUN_008121b0(*(void **)(param_1 + 0x168),(int *)0x0,'\x01',0x5b598fa);
    FUN_00811ad0(*(void **)(param_1 + 0x168),'\x01');
    piVar1 = *(int **)(param_1 + 0x168);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x168) = 0;
                    // WARNING: Could not recover jumptable at 0x00ee816b. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00ee8240 @ 0x00ee8240 (SporeApp(V2).c:1732576) [frame]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee8240(int param_1_)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  void *this;
  int iVar1;
  int iVar2;
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  this = *(void **)(DAT_016c7aa4 + 0x18);
  if (this != (void *)0x0) {
    iVar1 = *(int *)((int)this + 0x160);
    local_4 = 0xffffffff;
    FUN_00ee7910(iVar1,&local_4,&local_5);
    if ((-1 < (int)local_4) && (local_4 < 0xf)) {
      if (param_1 == '\0') {
        iVar2 = (&DAT_0148aaf4)[local_4];
      }
      else {
        iVar2 = (&DAT_0148aab8)[local_4];
      }
      if (iVar2 != iVar1) {
        FUN_00f33bf0((int)this);
        FUN_00f352c0(this,iVar2);
        FUN_00f34560((int)this);
        FUN_00f31ea0();
      }
    }
  }
  return;
}
#undef local_5
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee82c0 @ 0x00ee82c0 (SporeApp(V2).c:1732610) [frame]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ee82c0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  void *this_00;
  int iVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
#define local_5 GHIDRA_FVAR(char, 0x5)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  this_00 = *(void **)(DAT_016c7aa4 + 0x18);
  if (this_00 != (void *)0x0) {
    iVar1 = *(int *)((int)this_00 + 0x160);
    local_5 = '\0';
    FUN_00ee7910(iVar1,&local_4,&local_5);
    uVar3 = param_1 + 0xe94e7f70;
    if ((-1 < (int)uVar3) && (uVar3 < 0xf)) {
      if (local_5 == '\0') {
        iVar5 = (&DAT_0148aaf4)[uVar3];
      }
      else {
        iVar5 = (&DAT_0148aab8)[uVar3];
      }
      if (iVar5 != iVar1) {
        FUN_00f33bf0((int)this_00);
        FUN_00f352c0(this_00,iVar5);
        FUN_00f34560((int)this_00);
        FUN_00f31ea0();
        piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x168),0x16b1858d,'\x01');
        if (piVar4 != (int *)0x0) {
          bVar2 = FUN_00ee78c0(iVar5);
          param_1 = CONCAT31(GHIDRA_PART(uint3, param_1, 1),bVar2);
          FUN_00ed1350(piVar4);
          FUN_00e12fa0(piVar4,param_1);
        }
      }
    }
  }
  return;
}
#undef local_5
#undef local_4
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ee83a0 @ 0x00ee83a0 (SporeApp(V2).c:1732655) [ci_lift, frame, vcall_this]
void FUN_00ee83a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  uint uVar2;
  int **ppiVar3;
  int *piVar4;
#define apiStack_48 GHIDRA_FARR(int *, [14], 0x48)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
  
  piVar1 = param_1;
  piVar4 = *(int **)((int)this + 0x170);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x170) = piVar1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  piVar4 = (int *)0x0;
  ppiVar3 = &param_1;
  uVar2 = (**(code **)(**(int **)((int)this + 0x170) + 0x1c))((void *)(*(int *)((int)this + 0x170)));
  FUN_00ee7cb0(uVar2,(int *)ppiVar3,piVar4);
  if (param_1 == (int *)0x29c388a) {
    piVar4 = (int *)0xdc1ff56b;
  }
  else if (param_1 == (int *)0x3a8be428) {
    piVar4 = (int *)0xc86f310d;
  }
  else {
    piVar4 = param_1;
    if (param_1 == (int *)0x6d60a1cc) {
      piVar4 = (int *)0xcece845;
    }
  }
  FUN_00644b10(apiStack_48);
  iStack_10 = (int)this + 0x10;
  apiStack_48[0] = piVar4;
  FUN_0064a990((int *)apiStack_48);
  FUN_00644b60((int)apiStack_48);
  return;
}
#undef apiStack_48
#undef iStack_10

// FUN_00ee8460 @ 0x00ee8460 (SporeApp(V2).c:1732702) [vcall_this]
void FUN_00ee8460(int *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  piVar4 = (int *)0x0;
  piVar3 = (int *)0x0;
  uVar1 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  FUN_00ee7cb0(uVar1,piVar3,piVar4);
  piVar3 = (int *)WindowManager();
  uVar5 = 1;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x48))((void *)(piVar3), 1);
  if (param_1 != piVar3) {
    (**(code **)(*param_1 + 0xf8))((void *)(param_1), piVar3);
  }
  uVar2 = 0x73272b0;
  piVar3 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0x73272b0,0);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,uVar5);
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0x4a1cb6d,0);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,uVar2);
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1), 0x7b6b2cd,0);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,uVar2);
  }
  return;
}

// FUN_00ee8570 @ 0x00ee8570 (SporeApp(V2).c:1732739) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ee8570_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0148ac34;
  param_1[2] = &PTR_LAB_0148ac2c;
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if (param_1[8] != 0) {
    (**(code **)(*(int *)(param_1[8] + 0xc) + 4))((void *)(param_1[8] + 0xc));
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    param_1[3] = 0;
    FUN_00571db0(piVar1,param_1[4],param_1[5],param_1[6],param_1[7]);
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_FUN_013eb394;
  return;
}

// FUN_00ee8720 @ 0x00ee8720 (SporeApp(V2).c:1732764) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00ee8720_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 in_EAX;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  
  piVar4 = *(int **)((int)this + 0xc);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      in_EAX = (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xc) = param_1;
    if (piVar4 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int *)((int)this + 0xc) != 0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x3c,"Editor",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_00ee6e80(puVar3);
    }
    piVar1 = *(int **)((int)this + 0x10);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
      *(int **)((int)this + 0x10) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      }
    }
    iVar2 = **(int **)((int)this + 0x10);
    uVar5 = (**(code **)(**(int **)((int)this + 0xc) + 0xf0))((void *)(*(int *)((int)this + 0xc)), 0xd68dd230,1);
    in_EAX = (**(code **)(iVar2 + 0x10))(uVar5);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00ee87f0 @ 0x00ee87f0 (SporeApp(V2).c:1732811) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ee87f0_ghidra(int *param_1)
{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x20))((void *)(param_1), 0);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 0x14))();
    piVar1 = (int *)param_1[4];
    if (piVar1 != (int *)0x0) {
      param_1[4] = 0;
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    param_1[3] = 0;
                    // WARNING: Could not recover jumptable at 0x00ee8833. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}
