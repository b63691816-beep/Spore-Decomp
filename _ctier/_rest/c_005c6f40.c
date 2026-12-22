/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005c7010 @ 0x005c7010 (SporeApp(V2).c:222740) [ci_lift, unknown_ret]
undefined4 FUN_005c7010_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01442690;
  *param_1 = &PTR_FUN_013f81a4;
  param_1[2] = &PTR_FUN_013f8188;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c7050 @ 0x005c7050 (SporeApp(V2).c:222757) [ci_lift, vcall_unknown_this]
void FUN_005c7050_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f81a4;
  param_1[2] = &PTR_FUN_013f8188;
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  return;
}

// FUN_005c70b0 @ 0x005c70b0 (SporeApp(V2).c:222781)
undefined4 * FUN_005c70b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c7050(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c70d0 @ 0x005c70d0 (SporeApp(V2).c:222793) [ci_lift, vcall_this]
void FUN_005c70d0_ghidra(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  void *this;
  void *this_00;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  
  iVar5 = FUN_00401020();
  this = (void *)EA_XML_XmlReader_SourcePath(iVar5);
  if ((this != (void *)0x0) && (*(int *)(param_1 + 0x18) != 0)) {
    this_00 = (void *)DoAllocateBuckets_e68c90(100,"Editor",0);
    if (this_00 == (void *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      iVar5 = *(int *)(param_1 + 0xc);
      piVar6 = FUN_0059f030(this_00,*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 0x10),
                            *(undefined4 *)(iVar5 + 0x14),*(int *)(*(int *)(param_1 + 0x10) + 0x2c),
                            0x14880158,0,1);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    FUN_005ee480(this,*(void **)(param_1 + 0xc),*(int **)(param_1 + 0x10),(char)piVar6);
    FUN_005ed320(this,2);
    piVar7 = (int *)WindowManager();
    piVar7 = (int *)(**(code **)(*piVar7 + 4))((void *)(piVar7));
    pfVar8 = (float *)(**(code **)(*piVar7 + 0x34))((void *)(piVar7));
    fVar1 = *pfVar8;
    fVar2 = pfVar8[1];
    fVar3 = pfVar8[2];
    fVar4 = pfVar8[3];
    pfVar8 = (float *)(**(code **)(**(int **)(param_1 + 0x18) + 0x38))((void *)(*(int *)(param_1 + 0x18)));
    FUN_008283a0(this,(pfVar8[2] + *pfVar8) * 0.5,(pfVar8[3] + pfVar8[1]) * 0.5,
                 (fVar3 - fVar1) * 0.05,(fVar4 - fVar2) * 0.0);
    if (piVar6 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005c7245. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
      return;
    }
  }
  return;
}

// FUN_005c7260 @ 0x005c7260 (SporeApp(V2).c:222847) [vcall_this, vcall_this_var]
uint FUN_005c7260(void *this, undefined4 param_1, int param_2)
{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(int *)(param_2 + 8) == 0x1b) {
    uVar2 = 0;
    if ((*(int *)(param_2 + 0xc) == 1) && (*(char *)((int)this + 0x14) == '\0')) {
      uVar4 = FUN_008d2fb0(1000);
      uVar5 = FUN_008d2fb0(0x3ea);
      uVar2 = FUN_008d2fb0(0x3e9);
      if (((char)uVar4 == '\0') && (((char)uVar5 == '\0' && ((char)uVar2 == '\0')))) {
        pcVar1 = *(code **)(*(int *)((int)this + -8) + 0x10);
        *(undefined1 *)((int)this + 0x14) = 1;
        uVar2 = (*pcVar1)((void *)((int)this + -8));
      }
    }
  }
  else {
    uVar2 = *(int *)(param_2 + 8) - 0x1c;
    if (((uVar2 == 0) && (*(int *)(param_2 + 0xc) == 1)) && (*(char *)((int)this + 0x14) != '\0')) {
      piVar3 = (int *)WindowManager();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x48))((void *)(piVar3), 1);
      uVar2 = SPUIHelpers_IsWindowParent(*(int **)((int)this + 0x10),piVar3);
      if ((char)uVar2 == '\0') {
        *(undefined1 *)((int)this + 0x14) = 0;
        uVar2 = (**(code **)(*(int *)((int)this + -8) + 0x14))((void *)((int)this + -8));
        return uVar2 & 0xffffff00;
      }
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_005c7320 @ 0x005c7320 (SporeApp(V2).c:222887) [vcall_this]
void FUN_005c7320(int param_1)
{
  void *this;
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    this = (void *)FUN_00401020();
    FUN_005f0a60(this,piVar1);
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x108))((void *)(*(int *)(param_1 + 0x18)), param_1 + 8);
  }
  return;
}

// FUN_005c7370 @ 0x005c7370 (SporeApp(V2).c:222911) [vcall_this]
undefined4 * FUN_005c7370(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f8158;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013f813c;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_013f812c;
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 4))((void *)(*(int *)((int)this + 0x1c)));
  }
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_013ec458;
  *(undefined ***)((int)this + 0xc) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013f8100;
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c7b80 @ 0x005c7b80 (SporeApp(V2).c:223286) [ci_lift, unknown_ret]
undefined4 FUN_005c7b80_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013f1ab0;
  *param_1 = &PTR_FUN_013f822c;
  param_1[2] = &PTR_FUN_013f821c;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c7bc0 @ 0x005c7bc0 (SporeApp(V2).c:223303) [vcall_this]
void FUN_005c7bc0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xc);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0xc) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  return;
}

// FUN_005c7c10 @ 0x005c7c10 (SporeApp(V2).c:223327)
uint FUN_005c7c10(int param_1)
{
  void *this;
  void *this_00;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) < *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc) >> 2) {
    do {
      this = (void *)FUN_005c5de0(*(void **)(param_1 + 0xc),*(int *)(param_1 + 0x10));
      if (*(int *)(param_1 + 0x14) < *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2) {
        do {
          this_00 = (void *)SP_cSPPaletteUI_GetCategoryUI(this,*(int *)(param_1 + 0x14));
          if (*(int *)(param_1 + 0x18) <
              *(int *)((int)this_00 + 0x10) - *(int *)((int)this_00 + 0xc) >> 2) {
            do {
              iVar1 = FUN_005c1ce0(this_00,*(int *)(param_1 + 0x18));
              if (*(int *)(param_1 + 0x1c) < *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2)
              goto LAB_005c7d25;
              *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
              *(undefined4 *)(param_1 + 0x1c) = 0;
            } while (*(int *)(param_1 + 0x18) <
                     *(int *)((int)this_00 + 0x10) - *(int *)((int)this_00 + 0xc) >> 2);
          }
          *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
          *(undefined4 *)(param_1 + 0x18) = 0;
        } while (*(int *)(param_1 + 0x14) <
                 *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2);
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
      if (*(int *)(param_1 + 0x18) < *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2) {
        do {
          iVar1 = FUN_005c1ce0(this,*(int *)(param_1 + 0x18));
          if (*(int *)(param_1 + 0x1c) < *(int *)(iVar1 + 0x74) - *(int *)(iVar1 + 0x70) >> 2) {
LAB_005c7d25: ;
            return CONCAT31((int3)((uint)(iVar1 + 0x70) >> 8),1);
          }
          *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
          *(undefined4 *)(param_1 + 0x1c) = 0;
        } while (*(int *)(param_1 + 0x18) <
                 *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2);
      }
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      *(undefined4 *)(param_1 + 0x18) = 0;
      iVar1 = *(int *)(param_1 + 0xc);
    } while (*(int *)(param_1 + 0x10) < *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0xc) >> 2);
  }
  return iVar1 + 0xcU & 0xffffff00;
}

// FUN_005c7d30 @ 0x005c7d30 (SporeApp(V2).c:223380)
undefined4 FUN_005c7d30(void *this, undefined4 *param_1, int *param_2, int *param_3, undefined4 *param_4)
{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  
  pvVar2 = (void *)FUN_005c5de0(*(void **)((int)this + 0xc),*(int *)((int)this + 0x10));
  if (pvVar2 != (void *)0x0) {
    if (0 < (int)(*(int *)((int)pvVar2 + 0x38) - *(int *)((int)pvVar2 + 0x34) & 0xfffffffcU)) {
      pvVar2 = (void *)SP_cSPPaletteUI_GetCategoryUI(pvVar2,*(int *)((int)this + 0x14));
    }
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *(undefined4 *)((int)pvVar2 + 0x74);
    }
    pvVar2 = (void *)FUN_005c1ce0(pvVar2,*(int *)((int)this + 0x18));
    if (pvVar2 != (void *)0x0) {
      iVar1 = *(int *)((int)pvVar2 + 0x50);
      if (param_2 != (int *)0x0) {
        *param_2 = *(int *)((int)this + 0x1c) % iVar1;
      }
      if (param_3 != (int *)0x0) {
        *param_3 = *(int *)((int)this + 0x1c) / iVar1;
      }
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *(undefined4 *)((int)this + 0x18);
      }
      uVar3 = FUN_005c7f00(pvVar2,*(int *)((int)this + 0x1c));
      return uVar3;
    }
  }
  return 0;
}

// FUN_005c7dd0 @ 0x005c7dd0 (SporeApp(V2).c:223417) [vcall_this]
undefined4 * FUN_005c7dd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f822c;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013f821c;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c7e20 @ 0x005c7e20 (SporeApp(V2).c:223435)
int FUN_005c7e20(void *this, undefined4 *param_1, int *param_2, int *param_3, undefined4 *param_4)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_005c7c10((int)this);
  if ((char)uVar1 == '\0') {
    return 0;
  }
  do {
    iVar2 = FUN_005c7d30(this,param_1,param_2,param_3,param_4);
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
    if (iVar2 != 0) {
      return iVar2;
    }
    uVar1 = FUN_005c7c10((int)this);
  } while ((char)uVar1 != '\0');
  return 0;
}

// SP_cSPPaletteCursor_Reset @ 0x005c7e80 (SporeApp(V2).c:223459) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_005c7e80_ghidra(void *this, undefined4 *param_1, int *param_2, int *param_3, undefined4 *param_4)
{
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  return (undefined4)FUN_005c7e20(this,param_1,param_2,param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c7ed0 @ 0x005c7ed0 (SporeApp(V2).c:223473)
void FUN_005c7ed0(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x74) - *(int *)(param_1 + 0x70) >> 2;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x70) + iVar3 * 4);
      if (iVar1 != 0) {
        FUN_005c6710(iVar1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return;
}

// FUN_005c7f00 @ 0x005c7f00 (SporeApp(V2).c:223496)
undefined4 FUN_005c7f00(void *this, int param_1)
{
  return *(undefined4 *)(*(int *)((int)this + 0x70) + param_1 * 4);
}

// FUN_005c7f10 @ 0x005c7f10 (SporeApp(V2).c:223504) [vcall_this]
void FUN_005c7f10(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_005c8440 @ 0x005c8440 (SporeApp(V2).c:223767)
undefined4 * FUN_005c8440(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f829c;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013f828c;
  FUN_005c7f10((int *)((int)this + 0x70));
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c8480 @ 0x005c8480 (SporeApp(V2).c:223783) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005c8480_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[-1];
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_005c1dc0((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_005c854e;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Editor",0);
LAB_005c854e: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c8bf0 @ 0x005c8bf0 (SporeApp(V2).c:224109) [vcall_this]
void FUN_005c8bf0(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x10) != 0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x7c))((void *)(*(int *)((int)this + 0x10)), 1,param_1);
  }
  return;
}

// FUN_005c8c10 @ 0x005c8c10 (SporeApp(V2).c:224120) [vcall_this]
int * FUN_005c8c10(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (param_1 != iVar1) {
    if (param_1 != 0) {
      (*(code *)**(undefined4 **)(param_1 + 0xc))((void *)(param_1 + 0xc));
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0xc) + 4))((void *)(iVar1 + 0xc));
    }
  }
  return this;
}

// FUN_005c8c50 @ 0x005c8c50 (SporeApp(V2).c:224140) [ci_lift, regvars, vcall_this]
int FUN_005c8c50_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  
  iVar2 = (**(code **)(*(int *)this + 0x20))((void *)(this), param_1,0x4785a3d,param_3,param_4);
  iVar1 = *unaff_ESI;
  if (iVar2 == iVar1) {
    return iVar1;
  }
  if (iVar2 != 0) {
    (*(code *)**(undefined4 **)(iVar2 + 0xc))((void *)(iVar2 + 0xc));
  }
  *unaff_ESI = iVar2;
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0xc) + 4))((void *)(iVar1 + 0xc));
    return *unaff_ESI;
  }
  return iVar2;
}

// FUN_005c8cc0 @ 0x005c8cc0 (SporeApp(V2).c:224166) [vcall_this]
void FUN_005c8cc0(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x20) >> 2;
  if (0 < iVar3) {
    do {
      FUN_005c7320(*(int *)(*(int *)(param_1 + 0x20) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  iVar3 = 0;
  iVar2 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x34) + iVar3 * 4) + 8))((void *)(*(int *)(*(int *)(param_1 + 0x34) + iVar3 * 4)));
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x005c8d29. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_005c8d30 @ 0x005c8d30 (SporeApp(V2).c:224205) [vcall_this]
void FUN_005c8d30(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0x34) + iVar1 * 4) + 0x18))((void *)(*(int *)(*(int *)((int)this + 0x34) + iVar1 * 4)), param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  return;
}

// FUN_005c8d70 @ 0x005c8d70 (SporeApp(V2).c:224224) [frame, vcall_this]
float * FUN_005c8d70(void *this, float *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  if (*(char *)(*(int *)((int)this + 0x14) + 0x48) == '\0') {
    fVar12 = 1.0;
    if (*(char *)(*(int *)((int)this + 0x14) + 0x2d) == '\0') {
      fVar13 = *(float *)((int)this + 0x18);
      fVar12 = *(float *)((int)this + 0x1c);
    }
    else {
      fVar13 = 1.0;
    }
    iVar1 = *(int *)((int)this + 0x14);
    fVar8 = *(float *)(iVar1 + 0x18);
    fVar10 = *(float *)(iVar1 + 0x14);
    fVar7 = (*(float *)(iVar1 + 0x24) + fVar8) * (float)(param_2 / *(int *)(iVar1 + 0x50)) * fVar13;
    fVar9 = *(float *)(iVar1 + 0x1c) * fVar13;
    fVar5 = *(float *)(iVar1 + 0x20);
    fVar11 = (*(float *)(iVar1 + 0x28) + fVar10) * (float)(param_2 % *(int *)(iVar1 + 0x50)) *
             fVar12;
    *param_1 = fVar7 + fVar9;
    fVar5 = fVar5 * fVar12;
    param_1[1] = fVar11 + fVar5;
    param_1[2] = fVar8 * fVar13 + fVar7 + fVar9;
    param_1[3] = fVar10 * fVar12 + fVar11 + fVar5;
    return param_1;
  }
  if (*(int *)((int)this + 0x10) != 0) {
    pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)));
    iVar1 = *(int *)((int)this + 0x14);
    fVar12 = *(float *)(iVar1 + 0x3c);
    fVar13 = *(float *)(iVar1 + 0x34);
    fVar5 = pfVar4[2] - *pfVar4;
    fVar8 = *(float *)(iVar1 + 0x38);
    fVar7 = pfVar4[3] - pfVar4[1];
    fVar10 = *(float *)(iVar1 + 0x30);
    if (*(char *)(iVar1 + 0x4a) == '\0') {
      fVar8 = fVar8 * fVar5;
      fVar10 = fVar10 * fVar7;
      fVar12 = fVar12 * fVar5;
      fVar13 = fVar13 * fVar7;
    }
    iVar1 = *(int *)((int)this + 0x14);
    iVar2 = *(int *)(iVar1 + 0x50);
    iVar3 = *(int *)(iVar1 + 0x54);
    if (*(char *)(iVar1 + 0x49) == '\0') {
      GetMainWindowArea(auStack_10);
      iVar1 = *(int *)((int)this + 0x14);
      fVar11 = *(float *)(iVar1 + 0x40) * fVar5;
      fVar6 = *(float *)(iVar1 + 0x4c) * fVar7;
      fVar9 = fVar11 / *(float *)(iVar1 + 0x44);
      if (fVar6 < fVar9) {
        fVar11 = fVar6 * *(float *)(iVar1 + 0x44);
        fVar9 = fVar6;
      }
    }
    else {
      fVar11 = *(float *)(iVar1 + 0x18);
      fVar9 = *(float *)(iVar1 + 0x14);
    }
    fVar12 = ((((fVar5 - fVar8) - fVar12) / (float)iVar3) * ((float)(param_2 / iVar2) + 0.5) + fVar8
             ) - fVar11 * 0.5;
    fVar13 = ((((fVar7 - fVar10) - fVar13) / (float)iVar2) * ((float)(param_2 % iVar2) + 0.5) +
             fVar10) - fVar9 * 0.5;
    *param_1 = fVar12;
    param_1[1] = fVar13;
    param_1[2] = fVar12 + fVar11;
    param_1[3] = fVar13 + fVar9;
    return param_1;
  }
  return param_1;
}
#undef auStack_10

// FUN_005c8fc0 @ 0x005c8fc0 (SporeApp(V2).c:224314)
undefined4 FUN_005c8fc0(int param_1)
{
  return *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x5c);
}

// FUN_005c8fd0 @ 0x005c8fd0 (SporeApp(V2).c:224322) [vcall_this]
void FUN_005c8fd0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if (*piVar3 != 0) {
      (**(code **)(*(int *)(*piVar3 + 0xc) + 4))((void *)(*piVar3 + 0xc));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_005c9070 @ 0x005c9070 (SporeApp(V2).c:224367) [vcall_this]
undefined4 * FUN_005c9070(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f830c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f82fc;
  FUN_005c8fd0((int *)((int)this + 0x34));
  FUN_005c7f10((int *)((int)this + 0x20));
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 8))((void *)(*(int *)((int)this + 0x14)));
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c90d0 @ 0x005c90d0 (SporeApp(V2).c:224390) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005c90d0_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      iVar2 = piVar1[-1];
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        (*(code *)**(undefined4 **)(iVar2 + 0xc))((void *)(iVar2 + 0xc));
      }
    }
    FUN_005c2fa0((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    iVar2 = *param_2;
    iVar3 = *param_1;
    if (iVar2 != iVar3) {
      if (iVar2 != 0) {
        (*(code *)**(undefined4 **)(iVar2 + 0xc))((void *)(iVar2 + 0xc));
      }
      *param_1 = iVar2;
      if (iVar3 != 0) {
        (**(code **)(*(int *)(iVar3 + 0xc) + 4))((void *)(iVar3 + 0xc));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_005c91a4;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Editor",0);
LAB_005c91a4: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    iVar2 = *param_2;
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      (*(code *)**(undefined4 **)(iVar2 + 0xc))((void *)(iVar2 + 0xc));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c9810 @ 0x005c9810 (SporeApp(V2).c:224755) [vcall_this]
void FUN_005c9810(void *this, undefined4 param_1)
{
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x7c))((void *)(*(int *)((int)this + 0x10)), 1,param_1);
  }
  return;
}

// FUN_005c9830 @ 0x005c9830 (SporeApp(V2).c:224766)
undefined4 FUN_005c9830(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if ((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c) >> 2)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x6c) + iVar1 * 4);
  }
  return 0;
}

// FUN_005c9850 @ 0x005c9850 (SporeApp(V2).c:224780) [vcall_this]
int * FUN_005c9850(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_005c9c30 @ 0x005c9c30 (SporeApp(V2).c:224959) [vcall_this]
void FUN_005c9c30(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0xc))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_005c9c70 @ 0x005c9c70 (SporeApp(V2).c:224981) [ci_lift, unknown_ret]
undefined4 FUN_005c9c70_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_013f83dc;
  param_1[1] = &PTR_LAB_013f83d4;
  param_1[2] = &PTR_LAB_013f83c4;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c9d10 @ 0x005c9d10 (SporeApp(V2).c:225014) [ci_lift, vcall_unknown_this]
void FUN_005c9d10_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013f83dc;
  param_1[1] = &PTR_LAB_013f83d4;
  param_1[2] = &PTR_LAB_013f83c4;
  iVar1 = param_1[0x20];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_005c9c30(param_1 + 0x1b);
  iVar1 = param_1[0x16];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x11];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xc];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_005c9db0 @ 0x005c9db0 (SporeApp(V2).c:225050)
undefined4 * FUN_005c9db0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c9d10(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c9f20 @ 0x005c9f20 (SporeApp(V2).c:225062) [vcall_this]
void FUN_005c9f20(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  size_t sVar5;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[-1];
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    FUN_00662870((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_005c9fee;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Editor",0);
LAB_005c9fee: ;
  sVar5 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(local_8,*(void **)this,sVar5);
  piVar1 = (int *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  sVar5 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(piVar1 + 1,param_1,sVar5);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar5 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// FUN_005ca7b0 @ 0x005ca7b0 (SporeApp(V2).c:225401) [vcall_this]
void FUN_005ca7b0(int param_1)
{
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  uint uVar4;
  
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x108))((void *)(*(int *)(param_1 + 0x10)), param_1);
    piVar3 = *(int **)(param_1 + 0x10);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  pvVar1 = *(void **)(param_1 + 0x34);
  pvVar2 = *(void **)(param_1 + 0x30);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)(param_1 + 0x48);
  pvVar2 = *(void **)(param_1 + 0x44);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)(param_1 + 0x5c);
  pvVar2 = *(void **)(param_1 + 0x58);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  piVar3 = (int *)(param_1 + 0x6c);
  uVar4 = 0;
  if (*(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c) >> 2 != 0) {
    do {
      FUN_005c4e40(*(int *)(*piVar3 + uVar4 * 4));
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(param_1 + 0x70) - *piVar3 >> 2));
  }
  FUN_00663430(piVar3,(int *)*piVar3,*(int **)(param_1 + 0x70));
  return;
}

// FUN_005ca880 @ 0x005ca880 (SporeApp(V2).c:225443) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_005ca880_ghidra(void)
{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3cdd1a9);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753a7,unaff_retaddr);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x34753aa,unaff_ESI);
                    // WARNING: Could not recover jumptable at 0x005ca8cb. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// cSPUIRolloverTribe_SetAnchoredToTribeHut @ 0x005ca900 (SporeApp(V2).c:225465)
void cSPUIRolloverTribe_SetAnchoredToTribeHut(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x69) = param_1;
  return;
}

// FUN_005ca910 @ 0x005ca910 (SporeApp(V2).c:225474)
void FUN_005ca910(int param_1)
{
  *(undefined1 *)(param_1 + 0x68) = 1;
  return;
}

// FUN_005ca920 @ 0x005ca920 (SporeApp(V2).c:225483) [regvars]
uint FUN_005ca920(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 100) != 0) {
    uVar1 = FUN_005c2cd0(*(int *)(param_1 + 100));
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_005ca930 @ 0x005ca930 (SporeApp(V2).c:225498)
undefined4 FUN_005ca930(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 100) != 0) {
    uVar1 = FUN_005c2ce0(*(int *)(param_1 + 100));
    return uVar1;
  }
  return 0;
}

// FUN_005ca940 @ 0x005ca940 (SporeApp(V2).c:225512)
undefined4 FUN_005ca940(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 100) != 0) {
    uVar1 = FUN_005c2e00(*(int *)(param_1 + 100));
    return uVar1;
  }
  return 0;
}

// FUN_005ca950 @ 0x005ca950 (SporeApp(V2).c:225526)
void FUN_005ca950(void *this, int *param_1)
{
  if (*(void **)((int)this + 100) != (void *)0x0) {
    FUN_005c34e0(*(void **)((int)this + 100),param_1);
    return;
  }
  return;
}

// FUN_005ca960 @ 0x005ca960 (SporeApp(V2).c:225538) [vcall_this]
undefined4 FUN_005ca960(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x8ed27e7a);
    return uVar1;
  }
  return 0;
}

// FUN_005ca980 @ 0x005ca980 (SporeApp(V2).c:225552)
void FUN_005ca980(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2;
  if (0 < iVar2) {
    do {
      FUN_005c28b0(*(void **)(*(int *)((int)this + 0x34) + iVar1 * 4),param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  return;
}

// FUN_005ca9c0 @ 0x005ca9c0 (SporeApp(V2).c:225571)
int FUN_005ca9c0(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34) >> 2;
  if (0 < iVar3) {
    piVar2 = *(int **)(param_1 + 0x34);
    do {
      if (*piVar2 == *(int *)(param_1 + 100)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < iVar3);
  }
  return -1;
}

// FUN_005cb060 @ 0x005cb060 (SporeApp(V2).c:225849) [vcall_this]
void FUN_005cb060(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  
  if (*(char *)((int)this + 0x68) == '\0') {
    if (*(char *)((int)this + 0x69) != '\0') {
      piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x7bce6e8,'\x01');
      if (piVar1 == (int *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
      }
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x7bcefd0,'\x01');
      SP_cSPPaletteCategoryUI_SetVisibility(*(void **)((int)this + 100),param_1);
      piVar3 = (int *)SP_MessageServer();
      cVar4 = (char)param_1;
      if (cVar4 == '\0') {
        uVar5 = 0x7d11fe0;
      }
      else {
        uVar5 = 0x7d11fe1;
      }
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), uVar5,this,0);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,cVar4 == '\0');
        piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        uVar5 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), 0x900,0);
        piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3), uVar5);
        FUN_00807340(piVar3);
      }
      if ((piVar2 != (int *)0x0) &&
         ((**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,cVar4 == '\0'), piVar1 != (int *)0x0)) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1), piVar2,0x900,0);
        FUN_00807340(piVar1);
      }
    }
    return;
  }
  *(undefined1 *)((int)this + 0x68) = 0;
  return;
}

// FUN_005cb180 @ 0x005cb180 (SporeApp(V2).c:225900) [vcall_this]
void FUN_005cb180(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 0x28) != 0) {
    (**(code **)(**(int **)((int)this + 0x28) + 0x7c))((void *)(*(int *)((int)this + 0x28)), 1,param_1);
  }
  FUN_005cb060(this,param_1);
  return;
}

// FUN_005cb380 @ 0x005cb380 (SporeApp(V2).c:225979)
void FUN_005cb380(void *param_1)
{
  uint uVar1;
  undefined4 local_4;
  
  uVar1 = FUN_005c2940(*(int *)((int)param_1 + 100));
  local_4 = CONCAT31((int3)((uint)param_1 >> 8),(char)uVar1 == '\0');
  FUN_005cb060(param_1,local_4);
  return;
}

// FUN_005cb420 @ 0x005cb420 (SporeApp(V2).c:226025) [ci_lift, vcall_unknown_this]
void FUN_005cb420_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f8458;
  param_1[1] = &PTR_LAB_013f8448;
  FUN_00ae6970(param_1 + 0x12);
  FUN_005c9c30(param_1 + 0xd);
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 8))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_005cb480 @ 0x005cb480 (SporeApp(V2).c:226048)
undefined4 * FUN_005cb480(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005cb420(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005cbc90 @ 0x005cbc90 (SporeApp(V2).c:226425)
void FUN_005cbc90(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f3a68;
  return;
}

// FUN_005cbd30 @ 0x005cbd30 (SporeApp(V2).c:226434) [vcall_this, vcall_this_var]
undefined1 FUN_005cbd30(void *this, undefined4 *param_1)
{
  code *pcVar1;
  
  if ((*(char *)((int)this + 0xc) == '\0') && (*(int *)((int)this + 0x42cc) == 0)) {
    *(undefined4 **)((int)this + 0x42cc) = param_1;
    (**(code **)*param_1)((void *)(param_1));
    FUN_004bd9f0((void *)((int)this + 0x14),*(undefined4 *)((int)this + 0x42cc));
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined1 *)((int)this + 0xc) = 1;
    *(undefined1 *)((int)this + 0xd) = 1;
    return 1;
  }
  pcVar1 = *(code **)(*(int *)((int)this + 8) + 0x18);
  *(undefined1 *)((int)this + 0xd) = 0;
  (*pcVar1)((void *)((int)this + 8));
  return *(undefined1 *)((int)this + 0xd);
}

// FUN_005cbd90 @ 0x005cbd90 (SporeApp(V2).c:226456)
char FUN_005cbd90(void *this, void *param_1, size_t param_2)
{
  char cVar1;
  
  if ((*(char *)((int)this + 4) != '\0') && (*(int *)((int)this + 0x42c4) != 0)) {
    cVar1 = FUN_004bdc60((void *)((int)this + 0xc),param_1,param_2,0);
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + param_2;
    *(char *)((int)this + 5) = cVar1;
    return cVar1;
  }
  return '\0';
}

// FUN_005cbdd0 @ 0x005cbdd0 (SporeApp(V2).c:226472) [code_label, vcall_this]
undefined1 FUN_005cbdd0(int param_1)
{
  extern uint LAB_005cbe09();
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  
  if (!((*(char *)(param_1 + 4) == '\0') || (*(char *)(param_1 + 5) == '\0'))) {
    cVar1 = FUN_004bdc60((void *)(param_1 + 0xc),(void *)0x0,0,1);
    *(char *)(param_1 + 5) = cVar1;
    if (cVar1 == '\0') {
  LAB_005cbe09: ;
      uVar2 = 0;
    }
    else {
      uVar3 = FUN_004be5d0(param_1 + 0xc);
      if ((char)uVar3 == '\0') goto LAB_005cbe09;
      uVar2 = 1;
    }
    *(undefined1 *)(param_1 + 5) = uVar2;
  }
  *(undefined1 *)(param_1 + 4) = 0;
  if (*(int **)(param_1 + 0x42c4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x42c4) + 4))((void *)(*(int *)(param_1 + 0x42c4)));
    *(undefined4 *)(param_1 + 0x42c4) = 0;
  }
  FUN_004bdae0((int *)(param_1 + 0xc));
  return *(undefined1 *)(param_1 + 5);
}

// FUN_005cbe40 @ 0x005cbe40 (SporeApp(V2).c:226504)
void FUN_005cbe40(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 1;
  *param_1 = (int)piVar1;
  if (piVar1 != (int *)0x0) {
    *piVar1 = -0x79bdeca9;
    *(undefined4 *)(*param_1 + 4) = 0x3a88;
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 0x10) = 8;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(int *)(iVar2 + 0x18) = *(int *)(*param_1 + 4) + -8;
    *(undefined4 **)(iVar2 + 0x1c) = (undefined4 *)(iVar2 + 0x10);
    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 4) + -8;
    *(int **)(*param_1 + 0xc) = (int *)(iVar2 + 0x18);
    return;
  }
  *param_1 = 0;
  return;
}

// FUN_005cbec0 @ 0x005cbec0 (SporeApp(V2).c:226530)
undefined4 * FUN_005cbec0(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013f3a68;
  *param_1 = &PTR_FUN_013f85e0;
  param_1[2] = &PTR_LAB_013f85a4;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  param_1[4] = 0;
  FUN_005cbe40(param_1 + 5);
  param_1[0x10b3] = 0;
  return param_1;
}

// FUN_005cbf00 @ 0x005cbf00 (SporeApp(V2).c:226547)
undefined4 * FUN_005cbf00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this + 8);
  *(undefined ***)this = &PTR_FUN_013f85e0;
  *puVar1 = &PTR_LAB_013f85a4;
  FUN_005cbdd0((int)puVar1);
  if ((*(int *)((int)this + 0x14) != 0) &&
     ((*(uint *)(*(int *)((int)this + 0x14) + 0x10) & 0x40000000) != 0)) {
    FUN_004bca10((int *)((int)this + 0x14));
  }
  *(int *)((int)this + 0x14) = 0;
  *puVar1 = &PTR_FUN_013f3a68;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005cbf60 @ 0x005cbf60 (SporeApp(V2).c:226571)
undefined4 * FUN_005cbf60(undefined4 *param_1)
{
  FUN_008286d0(param_1);
  *(undefined2 *)(param_1 + 0x25) = 0;
  *param_1 = &PTR_FUN_013f863c;
  param_1[1] = &PTR_LAB_01419e38;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined1 *)((int)param_1 + 0x96) = 1;
  param_1[0x26] = 0;
  FUN_00827fc0(param_1,L"RolloverEditorSellBack",0x40464100);
  return param_1;
}

// FUN_005cc100 @ 0x005cc100 (SporeApp(V2).c:226650) [regvars, vcall_this]
uint FUN_005cc100(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if ((*(char *)(param_1 + 0x96) == '\0') && (*(int *)(param_1 + 0x78) != 0)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x78) + 0x28))((void *)(*(int *)(param_1 + 0x78)));
    return uVar1 & 1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_005cc6c0 @ 0x005cc6c0 (SporeApp(V2).c:226807) [regvars, vcall_this]
uint FUN_005cc6c0(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if ((*(char *)(param_1 + 0x9e) == '\0') && (*(int *)(param_1 + 0x80) != 0)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x80) + 0x28))((void *)(*(int *)(param_1 + 0x80)));
    return uVar1 & 1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_005cc730 @ 0x005cc730 (SporeApp(V2).c:226822)
undefined4 * FUN_005cc730(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008011f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005ccc00 @ 0x005ccc00 (SporeApp(V2).c:226919)
void FUN_005ccc00(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013f8798;
  iVar1 = param_1[0x1a];
  if ((2 < (int)(param_1[0x1c] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[6];
  if ((2 < (int)(param_1[8] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[2];
  if ((2 < (int)(param_1[4] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_005725a0(param_1);
  return;
}

// FUN_005ccc70 @ 0x005ccc70 (SporeApp(V2).c:226943)
undefined4 * FUN_005ccc70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005ccc00(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005cd910 @ 0x005cd910 (SporeApp(V2).c:227472) [vcall_this]
float10 FUN_005cd910(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 8))((void *)(param_1));
  if (iVar2 == 0xe) {
    piVar1 = (int *)param_1[4];
    iVar2 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
    if (iVar2 == 8) {
      return (float10)(float)piVar1[3];
    }
  }
  return (float10)0;
}

// FUN_005cd940 @ 0x005cd940 (SporeApp(V2).c:227491)
void FUN_005cd940(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0xfc) = *param_1;
  *(undefined4 *)((int)this + 0x100) = param_1[1];
  *(undefined4 *)((int)this + 0x104) = param_1[2];
  return;
}

// FUN_005cd970 @ 0x005cd970 (SporeApp(V2).c:227502)
void FUN_005cd970(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x11c) = param_1;
  return;
}

// FUN_005cd990 @ 0x005cd990 (SporeApp(V2).c:227511)
float10 FUN_005cd990(int param_1)
{
  return (float10)*(float *)(param_1 + 0x11c);
}

// FUN_005cdae0 @ 0x005cdae0 (SporeApp(V2).c:227570)
void FUN_005cdae0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  if ((int *)param_1[2] != (int *)0x0) {
    FUN_01086e90(*(void **)((int)this + 0x14),(undefined1 *)&param_1,(int *)param_1[2]);
    puVar1[2] = 0;
  }
  if ((int *)*puVar1 != (int *)0x0) {
    hkWorld_removeEntity(*(void **)((int)this + 0x14),(undefined1 *)&param_1,(int *)*puVar1);
  }
  puVar1[3] = 0;
  *puVar1 = 0;
  return;
}

// FUN_005cdb30 @ 0x005cdb30 (SporeApp(V2).c:227590)
uint FUN_005cdb30(void *this, double param_1_, int param_2)
{
  float param_1 = (float)param_1_;
  uint uVar1;
  float10 fVar2;
  
  uVar1 = FUN_005efd70(param_2);
  fVar2 = FUN_004a5b70(param_1);
  return (*(int *)((int)this + 0x74) -
         (int)(((float)fVar2 * -0.5) /
              (*(float *)((int)this + 0x11c) * 2.0 * 0.25 + *(float *)((int)this + 0x11c)))) * 0x400
         | (*(int *)((int)this + 0x34) << 0xb | uVar1) << 5 | 2;
}

// FUN_005ce060 @ 0x005ce060 (SporeApp(V2).c:227790)
int * FUN_005ce060(void *this, int *param_1, double param_2_, undefined4 param_3)
{
  float param_2 = (float)param_2_;
  void *this_00;
  int *piVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  piVar1 = FUN_005cdd00(this,param_2,param_3);
  this_00 = *(void **)((int)this + 0x14);
  *param_1 = (int)piVar1;
  addEntity(this_00,piVar1,1);
  hkWorldObject_removeReference((undefined4 *)*param_1);
  FUN_01088c90((void *)*param_1,*(undefined4 *)((int)this + 0x18));
  *(undefined2 *)(*param_1 + 0x96) = 0;
  return param_1;
}

// FUN_005ce210 @ 0x005ce210 (SporeApp(V2).c:227878)
void FUN_005ce210(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if ((*(void **)((int)this + 0xf4) != (void *)0x0) && (*(int *)((int)this + 0xf8) != 0)) {
    SP_cSPEditorHandleSpine_SetIsVisible(*(void **)((int)this + 0xf4),param_1);
    SP_cSPEditorHandleSpine_SetIsVisible(*(void **)((int)this + 0xf8),param_1);
  }
  return;
}

// FUN_005ce260 @ 0x005ce260 (SporeApp(V2).c:227899)
undefined4 FUN_005ce260(int param_1)
{
  return *(undefined4 *)(*(int *)(param_1 + 0xec) + 0x33c);
}

// FUN_005ce2a0 @ 0x005ce2a0 (SporeApp(V2).c:227921) [ci_lift, unknown_ret]
undefined4 FUN_005ce2a0_ghidra(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  fVar3 = 1.0 / SQRT(fVar1 * fVar1 + param_2[1] * param_2[1] + 1e-08);
  fVar2 = param_2[1];
  *param_1 = fVar3 * fVar1;
  param_1[1] = fVar3 * fVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005cf7a0 @ 0x005cf7a0 (SporeApp(V2).c:228585)
void FUN_005cf7a0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
        param_4[3] = param_2[3];
        param_4[4] = param_2[4];
      }
      param_2 = param_2 + 5;
      param_4 = param_4 + 5;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_005cf7f0 @ 0x005cf7f0 (SporeApp(V2).c:228609)
int FUN_005cf7f0(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x24;
    param_3 = param_3 + 0x24;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_005d02d0 @ 0x005d02d0 (SporeApp(V2).c:228960) [frame]
void FUN_005d02d0(int param_1)
{
  GHIDRA_FRAME(0x128);
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
#define local_128 GHIDRA_FVAR(int, 0x128)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FARR(float, [6], 0xb8)
#define local_a0 GHIDRA_FARR(float, [3], 0xa0)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FARR(float, [4], 0x88)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FARR(float, [4], 0x58)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(float, [12], 0x34)
  
  uVar4 = 0;
  if ((*(int *)(param_1 + 0xe8) != 0) &&
     (iVar8 = *(int *)(*(int *)(param_1 + 0xe8) + 0x28), iVar8 != 0)) {
    uVar4 = FUN_004adc40(iVar8);
    FUN_004adc20(*(void **)(*(int *)(param_1 + 0xe8) + 0x28),0);
  }
  piVar6 = *(int **)(param_1 + 0xd4);
  if (piVar6 != (int *)(param_1 + 0xd0)) {
    do {
      pvVar1 = (void *)piVar6[4];
      local_f4 = *(float *)((int)pvVar1 + 0x48);
      local_f0 = *(float *)((int)pvVar1 + 0x4c);
      local_ec = *(float *)((int)pvVar1 + 0x50);
      local_d0 = *(float *)((int)pvVar1 + 0xa8);
      local_cc = *(undefined4 *)((int)pvVar1 + 0xac);
      local_c8 = *(undefined4 *)((int)pvVar1 + 0xb0);
      local_dc = *(undefined4 *)((int)pvVar1 + 0xb4);
      local_d8 = *(undefined4 *)((int)pvVar1 + 0xb8);
      local_d4 = *(undefined4 *)((int)pvVar1 + 0xbc);
      local_c4 = *(undefined4 *)((int)pvVar1 + 0xc0);
      local_c0 = *(undefined4 *)((int)pvVar1 + 0xc4);
      local_bc = *(undefined4 *)((int)pvVar1 + 200);
      iVar8 = *(int *)(piVar6[5] + 0x58);
      local_e8 = *(float *)(iVar8 + 0x40);
      local_e4 = *(float *)(iVar8 + 0x44);
      local_e0 = *(float *)(iVar8 + 0x48);
      local_b8[0] = local_d0;
      local_b8[1] = (float)local_cc;
      local_b8[2] = (float)local_c8;
      local_b8[3] = (float)local_dc;
      local_b8[4] = (float)local_d8;
      local_b8[5] = (float)local_d4;
      local_a0[0] = (float)local_c4;
      local_a0[1] = (float)local_c0;
      local_a0[2] = (float)local_bc;
      FUN_004a9610((float *)(*(int *)(piVar6[5] + 0x58) + 0x80),&local_118);
      local_94 = local_e8 - local_f4;
      local_90 = local_e4 - local_f0;
      local_8c = local_e0 - local_ec;
      iVar8 = 0;
      pfVar7 = &local_78;
      do {
        iVar5 = iVar8 + 1;
        pfVar7[-1] = local_b8[iVar8];
        *pfVar7 = local_b8[iVar8 + 3];
        pfVar7[1] = local_b8[iVar8 + 6];
        iVar8 = iVar5;
        pfVar7 = pfVar7 + 3;
      } while (iVar5 < 3);
      local_58[0] = local_88[3] * local_118 + local_78 * local_10c + local_74 * local_100;
      local_58[1] = local_88[3] * local_114 + local_78 * local_108 + local_74 * local_fc;
      local_58[2] = local_88[3] * local_110 + local_78 * local_104 + local_74 * local_f8;
      local_58[3] = local_70 * local_118 + local_6c * local_10c + local_68 * local_100;
      local_48 = local_70 * local_114 + local_6c * local_108 + local_68 * local_fc;
      local_44 = local_70 * local_110 + local_6c * local_104 + local_68 * local_f8;
      local_40 = local_64 * local_118 + local_60 * local_10c + local_5c * local_100;
      local_3c = local_64 * local_114 + local_60 * local_108 + local_5c * local_fc;
      local_38 = local_64 * local_110 + local_60 * local_104 + local_5c * local_f8;
      pfVar7 = local_58;
      pfVar9 = local_34;
      for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pfVar9 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        pfVar9 = pfVar9 + 1;
      }
      FUN_00448e90(pvVar1,&local_e8,'\x01');
      FUN_00449420(&local_118,1);
      iVar8 = *(int *)((int)pvVar1 + 0x344) - *(int *)((int)pvVar1 + 0x340) >> 2;
      local_128 = 0;
      if (0 < iVar8) {
        do {
          pvVar2 = *(void **)(*(int *)((int)pvVar1 + 0x340) + local_128 * 4);
          uVar3 = *(uint *)((int)pvVar2 + 0xdc8);
          if ((uVar3 >> 7 & 1) == 0) {
            local_88[0] = 0.0;
            local_88[1] = 0.0;
            local_88[2] = 0.0;
            FUN_005cfde0(pvVar2,(int)pvVar1,&local_f4,&local_94,local_34,local_88,
                         2 - (uint)((uVar3 >> 0xb & 1) != 0),'\x01');
          }
          local_128 = local_128 + 1;
        } while (local_128 < iVar8);
      }
      piVar6 = eastl_RBTreeIncrement(piVar6);
    } while (piVar6 != (int *)(param_1 + 0xd0));
  }
  if ((*(int *)(param_1 + 0xe8) != 0) &&
     (pvVar1 = *(void **)(*(int *)(param_1 + 0xe8) + 0x28), pvVar1 != (void *)0x0)) {
    FUN_004adc20(pvVar1,uVar4);
  }
  return;
}
#undef local_128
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
#undef local_a0
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34

// FUN_005d0e40 @ 0x005d0e40 (SporeApp(V2).c:229358)
undefined4 * FUN_005d0e40(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x14,"Editor",0);
  }
  FUN_005cf7a0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_005d1240 @ 0x005d1240 (SporeApp(V2).c:229516)
undefined4 * FUN_005d1240(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0x14;
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 0x14,"Editor",0);
  }
  *(undefined4 **)((int)this + 8) = puVar3 + iVar1 * 5;
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar3;
  FUN_005cf7a0(&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],puVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_005d13f0 @ 0x005d13f0 (SporeApp(V2).c:229586)
undefined4 * FUN_005d13f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 3;
    puVar1 = param_1 + 3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        FUN_005d1240(puVar2 + 1,puVar1 + 1);
      }
      param_1 = param_1 + 9;
      puVar1 = puVar1 + 9;
      param_3 = param_3 + 9;
      puVar2 = puVar2 + 9;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_005d1450 @ 0x005d1450 (SporeApp(V2).c:229615)
undefined4 * FUN_005d1450(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x24;
    puVar2 = param_3 + -9;
    *puVar2 = *(undefined4 *)(param_2 + -0x24);
    param_3[-8] = *(undefined4 *)(param_2 + -0x20);
    param_3[-7] = *(undefined4 *)(param_2 + -0x1c);
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    FUN_005d12c0(param_3 + -5,(int *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_005d14a0 @ 0x005d14a0 (SporeApp(V2).c:229640)
void FUN_005d14a0(int param_1)
{
  int *piVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = *(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108) >> 2;
  if (0 < iVar2) {
    do {
      FUN_00488980(*(undefined4 **)(*(int *)(param_1 + 0x108) + iVar3 * 4));
      piVar1 = *(int **)(*(int *)(param_1 + 0x108) + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        FUN_00488900(piVar1);
        FUN_00f47380((int)piVar1);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x108) + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  _Src = *(void **)(param_1 + 0x10c);
  _Dst = *(void **)(param_1 + 0x108);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x10c) = *(int *)(param_1 + 0x10c) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_005d1530 @ 0x005d1530 (SporeApp(V2).c:229672) [frame]
void FUN_005d1530(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  FUN_005d14a0(param_1);
  iVar3 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_004a0020(*(int *)(param_1 + 0xe8),&local_14,'\0');
  iVar4 = local_10 - local_14 >> 2;
  if (0 < iVar4) {
    do {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = FUN_00488850(puVar2);
      }
      local_18 = puVar2;
      FUN_004891a0(puVar2,*(int *)(local_14 + iVar3 * 4),'\0','\0');
      puVar1 = *(undefined4 **)(param_1 + 0x10c);
      if (puVar1 < *(undefined4 **)(param_1 + 0x110)) {
        *(undefined4 **)(param_1 + 0x10c) = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = puVar2;
        }
      }
      else {
        FUN_00630b30((void *)(param_1 + 0x108),puVar1,&local_18);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    FUN_00f47380(local_14);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_005d1640 @ 0x005d1640 (SporeApp(V2).c:229742) [frame, regvars, vcall_this]
undefined4 FUN_005d1640(void *param_1)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  int *in_EAX;
  int iVar2;
  int *piVar3;
  uint uVar4;
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined1 *, 0x38)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FARR(int, [8], 0x28)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
  
  if ((*(int *)((int)param_1 + 0x120) != 0) && (*(int *)((int)param_1 + 0x124) != 0)) {
    iVar2 = *(int *)((int)param_1 + 0xe8);
    while (iVar2 != 0) {
      local_40 = local_28;
      local_38 = local_8;
      local_2c = 0;
      local_3c = local_40;
      FUN_00453f20(&local_40,(int *)(iVar2 + 0x340));
      uVar4 = 0;
      if ((int)local_3c - (int)local_40 >> 2 != 0) {
        do {
          piVar3 = (int *)local_40[uVar4];
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
          if (((uint)piVar3[0x372] >> 7 & 1) == 0) {
            FUN_005cf110(param_1,&fStack_48,(int)piVar3);
            piVar3[0x370] = (int)fStack_48;
            piVar3[0x371] = iStack_44;
          }
          (**(code **)(*piVar3 + 8))((void *)(piVar3));
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)((int)local_3c - (int)local_40 >> 2));
      }
      iVar2 = FUN_004a5970(iVar2);
      piVar1 = local_3c;
      in_EAX = local_3c;
      for (piVar3 = local_40; piVar3 < piVar1; piVar3 = piVar3 + 1) {
        if ((int *)*piVar3 != (int *)0x0) {
          in_EAX = (int *)(**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3));
        }
      }
      if ((local_40 != (int *)0x0) && (local_40[-1] != 0)) {
        in_EAX = (int *)FUN_00f47380((int)local_40);
      }
    }
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef fStack_48
#undef iStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_8

// FUN_005d1780 @ 0x005d1780 (SporeApp(V2).c:229802) [frame, vcall_this]
void FUN_005d1780(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x58);
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  local_4c = 0;
  local_48 = (int *)0x0;
  local_44 = (int *)0x0;
  if ((*(int *)((int)this + 0x120) != 0) && (*(int *)((int)this + 0x124) != 0)) {
    pfVar10 = (float *)*param_1;
    fVar1 = *pfVar10;
    iVar6 = *(int *)((int)this + 0xe8);
    fVar2 = pfVar10[(param_1[1] - (int)pfVar10 >> 2) + -1];
    piVar8 = (int *)0x0;
    while (iVar6 != 0) {
      local_38 = local_20;
      local_34 = local_38;
      FUN_00453f20(&local_38,(int *)(iVar6 + 0x340));
      uVar11 = 0;
      piVar9 = piVar8;
      if ((int)local_34 - (int)local_38 >> 2 != 0) {
        do {
          piVar4 = (int *)local_38[uVar11];
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
          piVar9 = piVar8;
          if (((((uint)piVar4[0x372] >> 7 & 1) == 0) && (fVar1 <= (float)piVar4[0x370])) &&
             ((float)piVar4[0x370] < fVar2)) {
            piStack_54 = piVar4;
            if (piVar8 < local_44) {
              local_48 = piVar8 + 1;
              piVar9 = local_48;
              if (piVar8 != (int *)0x0) {
                *piVar8 = (int)piVar4;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&local_4c,piVar8,&piStack_54);
              piVar9 = local_48;
            }
          }
          (**(code **)(*piVar4 + 8))((void *)(piVar4));
          uVar11 = uVar11 + 1;
          piVar8 = piVar9;
        } while (uVar11 < (uint)((int)local_34 - (int)local_38 >> 2));
      }
      iVar6 = FUN_004a5970(iVar6);
      piVar4 = local_34;
      for (piVar8 = local_38; piVar8 < piVar4; piVar8 = piVar8 + 1) {
        if ((int *)*piVar8 != (int *)0x0) {
          (**(code **)(*(int *)*piVar8 + 8))((void *)(*piVar8));
        }
      }
      piVar8 = piVar9;
      if ((local_38 != (int *)0x0) && (local_38[-1] != 0)) {
        FUN_00f47380((int)local_38);
      }
    }
    uVar11 = (int)piVar8 - local_4c >> 2;
    uVar12 = 0;
    if (uVar11 != 0) {
      do {
        iVar6 = *param_1;
        iVar5 = *(int *)(local_4c + uVar12 * 4);
        fVar1 = *(float *)(iVar5 + 0xdc0);
        pfVar10 = (float *)(iVar6 + 4);
        iVar7 = 0;
        if (*pfVar10 <= fVar1 && fVar1 != *pfVar10) {
          do {
            pfVar10 = pfVar10 + 1;
            iVar7 = iVar7 + 1;
          } while (*pfVar10 <= fVar1 && fVar1 != *pfVar10);
        }
        fVar2 = *(float *)(iVar6 + iVar7 * 4);
        fVar3 = *(float *)(*param_2 + iVar7 * 4);
        piStack_54 = (int *)ghidra_f2p((((fVar1 - fVar2) / (*(float *)(iVar6 + 4 + iVar7 * 4) - fVar2)) *
                             (*(float *)(*param_2 + iVar7 * 4 + 4) - fVar3) + fVar3));
        uStack_50 = *(undefined4 *)(iVar5 + 0xdc4);
        uVar12 = uVar12 + 1;
        *(int **)(iVar5 + 0xdc0) = piStack_54;
        *(undefined4 *)(iVar5 + 0xdc4) = uStack_50;
      } while (uVar12 < uVar11);
    }
    if ((local_4c != 0) && (*(int *)(local_4c + -4) != 0)) {
      FUN_00f47380(local_4c);
    }
  }
  return;
}
#undef piStack_54
#undef uStack_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_38
#undef local_34
#undef local_20

// FUN_005d1ba0 @ 0x005d1ba0 (SporeApp(V2).c:230005) [frame]
void FUN_005d1ba0(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  float fVar10;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  piVar7 = *(int **)(param_1 + 0xe8);
  while (piVar5 = piVar7, piVar5 != (int *)0x0) {
    piVar7 = (int *)0x0;
    if (piVar5 != *(int **)(param_1 + 0xec)) {
      puVar1 = (undefined4 *)(param_1 + 0xd0);
      puVar6 = *(undefined4 **)(param_1 + 0xd8);
      puVar9 = puVar1;
      while (puVar4 = puVar6, puVar4 != (undefined4 *)0x0) {
        if ((int *)puVar4[4] < piVar5) {
          puVar6 = (undefined4 *)*puVar4;
        }
        else {
          puVar6 = (undefined4 *)puVar4[1];
          puVar9 = puVar4;
        }
      }
      if ((puVar9 == puVar1) || (piVar5 < (int *)puVar9[4])) {
        puVar9 = puVar1;
      }
      if (puVar9 == (undefined4 *)(param_1 + 0xd0)) {
        local_20 = (int *)0x0;
      }
      else {
        local_20 = piVar5;
        local_20 = FUN_00632e90((void *)(param_1 + 0xcc),(uint *)&local_20);
      }
      piVar7 = (int *)FUN_004a5970((int)piVar5);
      puVar1 = (undefined4 *)(param_1 + 0xd0);
      puVar6 = *(undefined4 **)(param_1 + 0xd8);
      puVar9 = puVar1;
      while (puVar4 = puVar6, puVar4 != (undefined4 *)0x0) {
        if ((int *)puVar4[4] < piVar7) {
          puVar6 = (undefined4 *)*puVar4;
        }
        else {
          puVar6 = (undefined4 *)puVar4[1];
          puVar9 = puVar4;
        }
      }
      if ((puVar9 == puVar1) || (piVar7 < (int *)puVar9[4])) {
        puVar9 = puVar1;
      }
      local_1c = piVar7;
      if ((puVar9 != (undefined4 *)(param_1 + 0xd0)) &&
         (piVar8 = FUN_00632e90((void *)(param_1 + 0xcc),(uint *)&local_1c), piVar8 != (int *)0x0))
      {
        local_10 = (((float)piVar7[0x76] + (float)piVar5[0x76]) * 0.5) / *(float *)(param_1 + 0x98);
        local_14 = 0;
        local_18 = 0x3f800000;
        if (local_10 <= 0.0) {
          local_10 = 0.0;
        }
        if (1.0 <= local_10) {
          local_10 = 1.0;
        }
        iVar3 = *(int *)(local_20[1] + 0xc);
        fVar10 = (*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x90)) * (1.0 - local_10) +
                 *(float *)(param_1 + 0x90);
        fVar2 = *(float *)(param_1 + 0x8c);
        *(float *)(iVar3 + 0xc) = *(float *)(param_1 + 0x88) * fVar10;
        *(float *)(iVar3 + 0x10) = fVar2 * fVar10;
      }
    }
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_005d1e70 @ 0x005d1e70 (SporeApp(V2).c:230157) [frame]
void FUN_005d1e70(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar5 = *(uint *)(param_1 + 0xe8);
    if (uVar5 != 0) {
      do {
        puVar1 = (undefined4 *)(param_1 + 0xd0);
        puVar3 = *(undefined4 **)(param_1 + 0xd8);
        puVar6 = puVar1;
        while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
          if ((uint)puVar2[4] < uVar5) {
            puVar3 = (undefined4 *)*puVar2;
          }
          else {
            puVar3 = (undefined4 *)puVar2[1];
            puVar6 = puVar2;
          }
        }
        if ((puVar6 == puVar1) || (uVar5 < (uint)puVar6[4])) {
          puVar6 = puVar1;
        }
        local_4 = uVar5;
        if (puVar6 == (undefined4 *)(param_1 + 0xd0)) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = FUN_00632e90((void *)(param_1 + 0xcc),&local_4);
        }
        if ((int *)piVar4[1] != (int *)0x0) {
          FUN_01086e90(*(void **)(param_1 + 0x14),&local_5,(int *)piVar4[1]);
          piVar4[1] = 0;
        }
        uVar5 = FUN_004a5970(uVar5);
      } while (uVar5 != 0);
    }
    FUN_01086e90(*(void **)(param_1 + 0x14),&local_5,*(int **)(param_1 + 0x38));
  }
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}
#undef local_5
#undef local_4
