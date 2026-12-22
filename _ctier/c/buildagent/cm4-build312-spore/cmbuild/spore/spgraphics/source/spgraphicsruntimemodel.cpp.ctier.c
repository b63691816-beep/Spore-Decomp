/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);
typedef uint (__fastcall *ci_stream_read_t)(void *self, void *unused_edx,
                                             void *dest, unsigned int size);
typedef undefined4 (__fastcall *ci_stream_seek_t)(void *self, void *unused_edx,
                                                   uint offset, int origin);

// FUN_006c1680 @ 0x006c1680 (SporeApp(V2).c:400929) [ci_lift, code_label, frame, regvars]
void FUN_006c1680_ghidra(undefined4 *param_1, undefined4 *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8c8);
  extern uint LAB_0120ec02();
  void ***pppvVar1;
  void *this;
  void ***pppvVar2;
  void **ppvVar3;
  undefined *puVar4;
  int iVar5;
  undefined **ppuVar6;
  void ****ppppvVar7;
  int iVar8;
  void **ppvVar9;
  int *piVar10;
  undefined4 *puVar11;
#define local_8c8 GHIDRA_FVAR(void ***, 0x8c8)
#define local_8c4 GHIDRA_FVAR(int *, 0x8c4)
#define local_8c0 GHIDRA_FVAR(int *, 0x8c0)
#define local_8bc GHIDRA_FVAR(int *, 0x8bc)
#define local_8b4 GHIDRA_FVAR(int *, 0x8b4)
#define local_8ac GHIDRA_FVAR(int, 0x8ac)
#define local_8a8 GHIDRA_FVAR(undefined4, 0x8a8)
#define local_8a4 GHIDRA_FVAR(undefined4, 0x8a4)
#define local_8a0 GHIDRA_FVAR(undefined4, 0x8a0)
#define local_89c GHIDRA_FVAR(undefined4, 0x89c)
#define local_898 GHIDRA_FVAR(undefined4, 0x898)
#define local_894 GHIDRA_FVAR(undefined4, 0x894)
#define local_890 GHIDRA_FVAR(int, 0x890)
#define local_88c GHIDRA_FARR(int, [14], 0x88c)
#define local_854 GHIDRA_FVAR(void ****, 0x854)
#define local_850 GHIDRA_FVAR(void ****, 0x850)
#define local_84c GHIDRA_FVAR(void ****, 0x84c)
#define local_844 GHIDRA_FVAR(void ****, 0x844)
#define local_83c GHIDRA_FARR(void ***, [32], 0x83c)
#define local_7bc GHIDRA_FVAR(void ***, 0x7bc)
#define local_7b8 GHIDRA_FVAR(void ***, 0x7b8)
#define local_7b4 GHIDRA_FVAR(void ***, 0x7b4)
#define local_7ac GHIDRA_FVAR(void ***, 0x7ac)
#define local_7a4 GHIDRA_FARR(void **, [32], 0x7a4)
#define local_724 GHIDRA_FVAR(void **, 0x724)
#define local_720 GHIDRA_FVAR(void **, 0x720)
#define local_71c GHIDRA_FVAR(void **, 0x71c)
#define local_714 GHIDRA_FVAR(void **, 0x714)
#define local_70c GHIDRA_FARR(void *, [448], 0x70c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120ec02;
  local_c = ExceptionList;
  this = (void *)param_1[6];
  local_8c4 = &local_8ac;
  local_8bc = local_88c;
  local_8c0 = &local_890;
  local_4 = 0;
  local_8ac = 0x70001;
  local_8a8 = 0x70002;
  local_8a4 = 0x70003;
  local_8a0 = 0x7000f;
  local_89c = 0xff0000;
  local_898 = 0xff0001;
  local_894 = 0x7000c;
  ExceptionList = &local_c;
  local_8b4 = local_8c4;
  local_8c8 = (void ***)FUN_011e23a0((int)this);
  local_714 = local_70c;
  local_720 = local_70c;
  local_724 = local_70c;
  local_71c = &local_c;
  ppuVar6 = (undefined **)0x0;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (0 < (int)local_8c8) {
    do {
      local_88c[3] = 0;
      local_88c[4] = 0;
      local_88c[5] = 0;
      local_88c[0] = 0;
      local_88c[1] = 0;
      local_88c[2] = 0;
      _eh_vector_constructor_iterator_(local_88c + 6,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_88c[6] = 0;
      local_88c[7] = 1;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
      FUN_011e28e0(this,ppuVar6,local_88c);
      ppvVar9 = local_720;
      for (piVar10 = local_8c4; piVar10 != local_8c0; piVar10 = piVar10 + 1) {
        if (*piVar10 == local_88c[0]) {
          if (piVar10 != local_8c0) {
            if (local_720 < local_71c) {
              local_720 = local_720 + 0xe;
              if (ppvVar9 != (void **)0x0) {
                piVar10 = local_88c;
                for (iVar5 = 0xe; iVar5 != 0; iVar5 = iVar5 + -1) {
                  *ppvVar9 = (void *)*piVar10;
                  piVar10 = piVar10 + 1;
                  ppvVar9 = ppvVar9 + 1;
                }
              }
            }
            else {
              FUN_006c13f0(&local_724,local_720,local_88c);
            }
          }
          break;
        }
      }
      GHIDRA_PART(uchar, local_4, 0) = 1;
      _eh_vector_destructor_iterator_(local_88c + 6,8,4,sys_gui);
      ppuVar6 = (undefined **)((int)ppuVar6 + 1);
    } while ((int)ppuVar6 < (int)local_8c8);
  }
  ppppvVar7 = local_83c;
  local_844 = ppppvVar7;
  local_850 = ppppvVar7;
  local_854 = ppppvVar7;
  local_84c = &local_7bc;
  local_7b8 = local_7a4;
  local_7ac = local_7a4;
  local_7bc = local_7a4;
  local_7b4 = &local_724;
  iVar5 = ((int)local_720 - (int)local_724) / 0x38;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
  ppvVar9 = local_724;
  if (0 < iVar5) {
    iVar8 = 0;
    do {
      if (*(int *)(iVar8 + (int)ppvVar9) == 0x7000c) {
        local_8c8 = *(void ****)(iVar8 + 4 + (int)ppvVar9);
        if (ppppvVar7 < local_84c) {
          local_850 = ppppvVar7 + 1;
          if (ppppvVar7 != (void ****)0x0) {
            *ppppvVar7 = local_8c8;
          }
        }
        else {
          FUN_006c1570(&local_854,ppppvVar7,&local_8c8);
        }
        pppvVar2 = local_7b8;
        pppvVar1 = local_8c8;
        if (local_7b8 < local_7b4) {
          local_7b8 = local_7b8 + 1;
          if (pppvVar2 != (void ***)0x0) {
            *pppvVar2 = *local_8c8;
          }
        }
        else {
          FUN_006c1570(&local_7bc,local_7b8,local_8c8);
        }
        *pppvVar1 = (void **)0x0;
        ppppvVar7 = local_850;
        ppvVar9 = local_724;
      }
      iVar8 = iVar8 + 0x38;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_006c24b0(param_2,param_1,(int *)ppvVar9,((int)local_720 - (int)ppvVar9) / 0x38,local_8c4,
               (int *)((int)local_8c0 - (int)local_8c4 >> 2));
  FUN_006acfe0(param_3,(int *)*param_2);
  puVar11 = (undefined4 *)0x0;
  piVar10 = (int *)0x0;
  puVar4 = FUN_006b1f90();
  FUN_006b4b60((undefined4 *)*param_2,(int)puVar4,piVar10,puVar11);
  iVar5 = (int)local_850 - (int)local_854 >> 2;
  iVar8 = 0;
  if (0 < iVar5) {
    do {
      ppppvVar7 = local_854 + iVar8;
      pppvVar1 = local_7bc + iVar8;
      iVar8 = iVar8 + 1;
      **ppppvVar7 = *pppvVar1;
    } while (iVar8 < iVar5);
  }
  if ((local_7bc != (void ***)0x0) && (local_7bc != local_7ac)) {
    FUN_00f47380((int)local_7bc);
  }
  if ((local_854 != (void ****)0x0) && (local_854 != local_844)) {
    FUN_00f47380((int)local_854);
  }
  ppvVar3 = local_720;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
  for (ppvVar9 = local_724; ppvVar9 < ppvVar3; ppvVar9 = ppvVar9 + 0xe) {
    _eh_vector_destructor_iterator_(ppvVar9 + 6,8,4,sys_gui);
  }
  if ((local_724 != (void **)0x0) && (local_724 != local_714)) {
    FUN_00f47380((int)local_724);
  }
  if ((local_8c4 != (int *)0x0) && (local_8c4 != local_8b4)) {
    FUN_00f47380((int)local_8c4);
  }
  ExceptionList = local_c;
  return;
}
#undef local_8c8
#undef local_8c4
#undef local_8c0
#undef local_8bc
#undef local_8b4
#undef local_8ac
#undef local_8a8
#undef local_8a4
#undef local_8a0
#undef local_89c
#undef local_898
#undef local_894
#undef local_890
#undef local_88c
#undef local_854
#undef local_850
#undef local_84c
#undef local_844
#undef local_83c
#undef local_7bc
#undef local_7b8
#undef local_7b4
#undef local_7ac
#undef local_7a4
#undef local_724
#undef local_720
#undef local_71c
#undef local_714
#undef local_70c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0076fb10 @ 0x0076fb10 (SporeApp(V2).c:529603) [code_label, frame, regvars]
undefined4 FUN_0076fb10(int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01213698();
  void *this;
  undefined4 uVar1;
  int iVar2;
  undefined **ppuVar3;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213698;
  local_c = ExceptionList;
  if (param_1 == 0) {
    return 0;
  }
  this = *(void **)(param_1 + 0x18);
  ExceptionList = &local_c;
  iVar2 = FUN_011e23a0((int)this);
  ppuVar3 = (undefined **)0x0;
  if (0 < iVar2) {
    do {
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_44 = 0;
      local_40 = 0;
      local_3c = 0;
      _eh_vector_constructor_iterator_(&local_2c,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
      local_2c = 0;
      local_28 = 1;
      local_4 = 0;
      FUN_011e28e0(this,ppuVar3,&local_44);
      uVar1 = local_40;
      local_4 = 0xffffffff;
      if (local_44 == 0x7000c) {
        _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
        ExceptionList = local_c;
        return uVar1;
      }
      _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
      ppuVar3 = (undefined **)((int)ppuVar3 + 1);
    } while ((int)ppuVar3 < iVar2);
  }
  ExceptionList = local_c;
  return 0;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00774110 @ 0x00774110 (SporeApp(V2).c:533950) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_00774110_ghidra(int *param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01212c68();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *this;
  void *pvVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int unaff_retaddr;
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212c68;
  pvStack_c = ExceptionList;
  iVar1 = *param_1;
  piVar2 = (int *)param_3[4];
  piVar3 = (int *)param_3[3];
  param_3 = (int *)CONCAT13(GHIDRA_PART(uchar, param_3, 3),0x601);
  ExceptionList = &pvStack_c;
  FUN_0075b190((int *)&local_2c,piVar3[5],(uint)param_3,0,1,0);
  local_4 = 0;
  local_3c = FUN_00928a30(DAT_016c8b44,local_2c,local_28,0,0);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  pvVar8 = SP_cMultiBlender_RebuildWrapper(&local_3c,piVar3[5],(uint)param_3,0,*piVar2,piVar3,0);
  (**(code **)(*(int *)((int)pvVar8 + 4) + 0x18))((void *)((int)pvVar8 + 4), param_3);
  (**(code **)(*(int *)((int)pvVar8 + 4) + 0xc))((void *)((int)pvVar8 + 4));
  iVar10 = this[1];
  iVar4 = *this;
  *this = (int)pvVar8;
  FUN_00fccdd0(this,FUN_00798d30);
  FUN_007966f0((int)param_3);
  FUN_00796650(param_1);
  Update_62bd50(this);
  FUN_00fccdd0(this,iVar10);
  *this = iVar4;
  FUN_0075b410((int)pvVar8);
  FUN_009276c0(DAT_016c8b44,(int)pvVar8);
  puVar5 = *(undefined4 **)this[2];
  puVar6 = puVar5;
  puVar7 = *(undefined4 **)(unaff_retaddr + 4);
  while (puVar6 != puVar5 + iVar1 * 0xc) {
    puVar9 = puVar6 + 0xc;
    puVar11 = puVar7 + 0xc;
    puVar12 = puVar6;
    puVar13 = puVar7;
    for (iVar10 = 0xc; puVar6 = puVar9, puVar7 = puVar11, iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
  }
  puStack_8 = (undefined1 *)0xffffffff;
  _eh_vector_destructor_iterator_(&local_30,8,4,sys_gui);
  ExceptionList = pvStack_10;
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00776320 @ 0x00776320 (SporeApp(V2).c:535519) [ci_lift, frame]
undefined4 FUN_00776320_ghidra(void *param_1, void *param_2, undefined4 *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 uVar2;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != (void *)0x0) {
    iVar1 = FUN_0073d160((int)param_1);
    if (iVar1 != 0) {
      local_c = *(undefined4 *)(iVar1 + 8);
      local_8 = *(undefined4 *)(iVar1 + 0xc);
      local_4 = *(undefined4 *)(iVar1 + 0x10);
      SetKeyKind((int)&local_c,0x61,0);
      uVar2 = FUN_00775760(param_1,param_2,param_3,param_4);
      return uVar2;
    }
  }
  return 1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_007763b0 @ 0x007763b0 (SporeApp(V2).c:535544) [ci_lift]
bool FUN_007763b0_ghidra(void *param_1, void *param_2, undefined4 *param_3, undefined4 *param_4)
{
  int iVar1;
  
  iVar1 = FUN_00776320(param_1,param_2,param_3,param_4);
  return (bool)('\x01' - (iVar1 != 0));
}
