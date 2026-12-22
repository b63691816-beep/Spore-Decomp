/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005d61b0 @ 0x005d61b0 (SporeApp(V2).c:232960) [regvars, vcall_this]
#undef DAT_015eed9c
#define DAT_015eed9c (*(uint * *)GIMG(0x15eed9c))
undefined4 FUN_005d61b0(int param_1)
{
  undefined3 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined3 extraout_var;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0067cbf0(0);
    FUN_0067a090(*(int *)(param_1 + 0x30));
    piVar2 = *(int **)(param_1 + 0x30);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0067cbc0(0);
    FUN_0067bb80(*(int *)(param_1 + 0x2c));
    piVar2 = *(int **)(param_1 + 0x2c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    SetSetting3(0);
    FUN_0064a220(*(void **)(param_1 + 0x14));
    piVar2 = *(int **)(param_1 + 0x14);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
  }
  FUN_00458d80();
  if (*(int *)(param_1 + 0x18) != 0) {
    SetSetting4(0);
    FUN_0064a220(*(void **)(param_1 + 0x18));
    piVar2 = *(int **)(param_1 + 0x18);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00401130(0);
    FUN_0051ec70(*(void **)(param_1 + 0x24));
    piVar2 = *(int **)(param_1 + 0x24);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    SetSetting1(0);
    (**(code **)(**(int **)(param_1 + 0x20) + 0x10))((void *)(*(int *)(param_1 + 0x20)));
    piVar2 = *(int **)(param_1 + 0x20);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    SetSetting2(0);
    FUN_005f0850(*(int *)(param_1 + 0x10));
    puVar3 = *(undefined4 **)(param_1 + 0x10);
    if (puVar3 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      iVar4 = puVar3[1];
      puVar3[1] = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        puVar3[1] = 1;
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_00401100(0);
    FUN_0045ab30(*(int *)(param_1 + 0x1c));
    piVar2 = *(int **)(param_1 + 0x1c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = (int *)FUN_00401060();
  if (piVar2 != (int *)0x0) {
    FUN_00401110(0);
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    FUN_00f47380((int)piVar2);
  }
  puVar3 = (undefined4 *)FUN_00401070();
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00401120(0);
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  piVar2 = (int *)FUN_004010a0();
  if (piVar2 != (int *)0x0) {
    FUN_00401150(0);
    FUN_005eaef0(piVar2);
    FUN_005ea3d0(piVar2);
    FUN_00f47380((int)piVar2);
  }
  puVar3 = (undefined4 *)FUN_00401090();
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00401140(0);
    FUN_004dcaa0((int)puVar3);
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))((void *)(*(int *)(param_1 + 0xc)));
    FUN_0067cc20(0);
    piVar2 = *(int **)(param_1 + 0xc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  puVar3 = (undefined4 *)FUN_0061df20();
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0061dfe0((int)puVar3);
    FUN_0061df30(0);
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  puVar3 = (undefined4 *)FUN_0067cb30();
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00610f30((int)puVar3);
    (**(code **)*puVar3)((void *)(puVar3), 1);
    FUN_0067cc30(0);
  }
  FUN_00675620();
  piVar2 = (int *)FUN_0067cb40();
  if (piVar2 != (int *)0x0) {
    FUN_0067cc40(0);
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  puVar3 = (undefined4 *)FUN_005f7920(0);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_005fae40((int)puVar3);
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  iVar4 = FUN_00401000();
  if (iVar4 != 0) {
    SetSetting0(0);
  }
  iVar4 = FUN_00621c70();
  if (iVar4 != 0) {
    FUN_00622f00(iVar4);
    SP_SetXHTMLControlAppearance((int *)0x0);
  }
  piVar2 = (int *)FUN_008fe480();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    EA_XHTML_Resource_SetResourceProvider((undefined4 *)0x0);
  }
  FUN_0092ac90(0);
  FUN_0107ed00();
  FUN_009276c0(DAT_016c8b44,DAT_015eed9c);
  DAT_015eed9c = 0;
  piVar2 = (int *)FUN_00936400();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x24))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x28))((void *)(piVar2), FUN_005cbb70);
  piVar2 = *(int **)(param_1 + 0x34);
  uVar1 = 0;
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x34) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0x38),*(int *)(param_1 + 0x3c),
                 *(uint *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
    uVar1 = extraout_var;
  }
  return CONCAT31(uVar1,1);
}
#undef DAT_015eed9c
#define DAT_015eed9c (*(int *)GIMG(0x15eed9c))

// FUN_005d6850 @ 0x005d6850 (SporeApp(V2).c:233298) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_005d6850_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_013f8bf4;
  param_1[1] = &PTR_LAB_013f8bf0;
  piVar2 = (int *)param_1[0xd];
  if (piVar2 != (int *)0x0) {
    param_1[0xd] = 0;
    FUN_00571db0(piVar2,param_1[0xe],param_1[0xf],param_1[0x10],param_1[0x11]);
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 8))();
  }
  puVar3 = (undefined4 *)param_1[10];
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      LOCK();
      *piVar2 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 0xc))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 8))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 0xc))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 0xc))();
  }
  puVar3 = (undefined4 *)param_1[4];
  if ((puVar3 != (undefined4 *)0x0) && (iVar1 = puVar3[1], puVar3[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar3[1] = 1;
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_FUN_013eb394;
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_005d6de0 @ 0x005d6de0 (SporeApp(V2).c:233569) [ci_lift, code_label, regvars, vcall_this]
#undef DAT_015eed9c
#undef DAT_016e4184
#define DAT_015eed9c (*(uint * *)GIMG(0x15eed9c))
#define DAT_016e4184 (*(int * *)GIMG(0x16e4184))
void FUN_005d6de0_ghidra(void)
{
  extern uint LAB_005d60f0();
  undefined4 *puVar1;
  int *piVar2;
  void *this;
  int *piVar3;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *puVar4;
  
  DAT_015eed9c = FUN_00928a30(DAT_016c8b44,1500000,0x10,0,0);
  PTR__aligned_malloc_015b9a34 = &LAB_005d60f0;
  PTR__aligned_free_015b9a38 = FUN_00f47410;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x350,"SP_Havok",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_0107f910(puVar1);
  }
  this = (void *)DoAllocateBuckets_e68c90(0x330,"SP_Havok",0);
  if (this == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0107d7e0(this,piVar2,0x10);
  }
  FUN_0107eb20(piVar2,piVar3);
  (**(code **)*piVar3)((void *)(piVar3), DAT_015eed9c,1500000);
  removeReference_ae0310(piVar3);
  piVar3 = piVar2 + 3;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), 1);
  }
  piVar2 = (int *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x2c,0x15);
  *(undefined2 *)((int)piVar2 + 6) = 1;
  *(undefined2 *)(piVar2 + 1) = 0x2c;
  *piVar2 = (int)&PTR_FUN_013f8c60;
  long_4a34f0(piVar2 + 2);
  piVar2[5] = 0;
  piVar2[6] = 0;
  piVar2[7] = -0x80000000;
  piVar2[8] = (int)sys_gui;
  piVar2[9] = 0;
  *piVar2 = (int)&PTR_FUN_013f8cd4;
  *(undefined1 *)(piVar2 + 10) = 1;
  *(undefined1 *)(piVar2 + 10) = 0;
  puVar1 = DAT_016e4184;
  puVar4 = extraout_ECX;
  if (((DAT_016e4184 != (undefined4 *)0x0) && (puVar4 = puVar1, *(short *)(DAT_016e4184 + 1) != 0))
     && (*(short *)((int)DAT_016e4184 + 6) = *(short *)((int)DAT_016e4184 + 6) + -1,
        *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
    puVar4 = extraout_ECX_00;
  }
  DAT_016e4184 = piVar2;
  (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x6e8d163b,(uint)puVar4 & 0xffffff00);
  (**(code **)(*DAT_016e4184 + 0xc))((void *)(DAT_016e4184), 0x129864,(uint)DAT_016e4184 & 0xffffff00);
  (**(code **)(*DAT_016e4184 + 0xc))((void *)(DAT_016e4184), 0x34df5494,(uint)DAT_016e4184 & 0xffffff00);
  return;
}
#undef DAT_015eed9c
#undef DAT_016e4184
#define DAT_015eed9c (*(int *)GIMG(0x15eed9c))
#define DAT_016e4184 (*(undefined4 * *)GIMG(0x16e4184))

// FUN_005d74c0 @ 0x005d74c0 (SporeApp(V2).c:233912) [frame]
int FUN_005d74c0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_008fbbf0(this,local_14,param_1);
  if (local_14[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    FUN_005d6ff0(this,local_14 + 2,local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}
#undef local_14
