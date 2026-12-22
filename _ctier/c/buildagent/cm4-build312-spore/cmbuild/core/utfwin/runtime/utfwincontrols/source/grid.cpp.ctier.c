/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_UTFWinControls_IWinGrid_CellFormat_CellFormat @ 0x00970190 (SporeApp(V2).c:875496) [ci_lift, unknown_ret]
undefined4 EA_UTFWinControls_IWinGrid_CellFormat_CellFormat_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  *(undefined1 *)(param_1 + 9) = 0xff;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009702b0 @ 0x009702b0 (SporeApp(V2).c:875573)
void FUN_009702b0(int param_1)
{
  if (*(int *)(param_1 + 0x354) == 0) {
    *(undefined4 *)(param_1 + 0x354) = 0xff000000;
  }
  if (*(int *)(param_1 + 0x358) == 0) {
    *(undefined4 *)(param_1 + 0x358) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x364) == 0) {
    *(undefined4 *)(param_1 + 0x364) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x368) == 0) {
    *(undefined4 *)(param_1 + 0x368) = 0xff000000;
  }
  if (*(int *)(param_1 + 0x36c) == 0) {
    *(undefined4 *)(param_1 + 0x36c) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x370) == 0) {
    *(undefined4 *)(param_1 + 0x370) = 0xff000000;
  }
  if (*(int *)(param_1 + 0x35c) == 0) {
    *(undefined4 *)(param_1 + 0x35c) = 0xffc0c0c0;
  }
  if (*(int *)(param_1 + 0x360) == 0) {
    *(undefined4 *)(param_1 + 0x360) = 0xffffffff;
  }
  if (*(char *)(param_1 + 0x374) == -1) {
    *(undefined1 *)(param_1 + 0x374) = 1;
  }
  if (*(char *)(param_1 + 0x375) == '\0') {
    *(undefined1 *)(param_1 + 0x375) = 2;
  }
  if (*(char *)(param_1 + 0x376) == '\0') {
    *(undefined1 *)(param_1 + 0x376) = 6;
  }
  if (*(int *)(param_1 + 0x378) == 0) {
    *(undefined4 *)(param_1 + 0x378) = 0;
  }
  if (*(int *)(param_1 + 0x37c) == 0) {
    *(undefined4 *)(param_1 + 0x37c) = 0xff000000;
  }
  if (*(int *)(param_1 + 0x458) == 0) {
    *(undefined4 *)(param_1 + 0x458) = 0xff000000;
  }
  if (*(int *)(param_1 + 0x45c) == 0) {
    *(undefined4 *)(param_1 + 0x45c) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x468) == 0) {
    *(undefined4 *)(param_1 + 0x468) = 0xff000000;
  }
  if (*(int *)(param_1 + 0x46c) == 0) {
    *(undefined4 *)(param_1 + 0x46c) = 0xffdcdcff;
  }
  if (*(int *)(param_1 + 0x470) == 0) {
    *(undefined4 *)(param_1 + 0x470) = 0xff000000;
  }
  if (*(int *)(param_1 + 0x474) == 0) {
    *(undefined4 *)(param_1 + 0x474) = 0xffdcdcff;
  }
  if (*(int *)(param_1 + 0x460) == 0) {
    *(undefined4 *)(param_1 + 0x460) = 0xff808080;
  }
  if (*(int *)(param_1 + 0x464) == 0) {
    *(undefined4 *)(param_1 + 0x464) = 0xffdcdcdc;
  }
  if (*(char *)(param_1 + 0x478) == -1) {
    *(undefined1 *)(param_1 + 0x478) = 1;
  }
  if (*(char *)(param_1 + 0x479) == '\0') {
    *(undefined1 *)(param_1 + 0x479) = 2;
  }
  if (*(char *)(param_1 + 0x47a) == '\0') {
    *(undefined1 *)(param_1 + 0x47a) = 6;
  }
  if (*(int *)(param_1 + 0x47c) == 0) {
    *(undefined4 *)(param_1 + 0x47c) = 0;
  }
  if (*(int *)(param_1 + 0x480) == 0) {
    *(undefined4 *)(param_1 + 0x480) = 0xff000000;
  }
  *(undefined4 *)(param_1 + 0x274) = 0xff000000;
  *(undefined4 *)(param_1 + 0x278) = 0xff000000;
  *(undefined4 *)(param_1 + 0x27c) = 0xff000000;
  return;
}

// FUN_009706e0 @ 0x009706e0 (SporeApp(V2).c:875662) [ci_lift, regvars, vcall_this]
void FUN_009706e0_ghidra(void *this, undefined4 param_1)
{
  undefined4 unaff_retaddr;
  
  (**(code **)(*(int *)this + 0x2c))((void *)(this), 0x200,param_1);
  *(undefined4 *)((int)this + 0x68) = unaff_retaddr;
  return;
}

// EA_UTFWinControls_WinGrid_ScrollToCell @ 0x00970780 (SporeApp(V2).c:875674) [ci_lift, vcall_this]
void EA_UTFWinControls_WinGrid_ScrollToCell_ghidra(void *this, undefined4 param_1)
{
  (**(code **)(*(int *)this + 0x88))((void *)(this), param_1);
  (**(code **)(*(int *)this + 0x8c))((void *)(this), param_1);
  return;
}

// EA_UTFWinControls_WinGrid_IsCellWithinBounds @ 0x00970920 (SporeApp(V2).c:875684) [ci_lift, vcall_this]
undefined4 EA_UTFWinControls_WinGrid_IsCellWithinBounds_ghidra(void *this, undefined4 param_1)
{
  char cVar1;
  
  cVar1 = (**(code **)(*(int *)this + 0xcc))((void *)(this), param_1);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)this + 0xd0))((void *)(this), param_1);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_009709e0 @ 0x009709e0 (SporeApp(V2).c:875701) [ci_lift, regvars, vcall_this]
uint FUN_009709e0_ghidra(void *this, undefined4 param_1)
{
  uint uVar1;
  undefined4 unaff_retaddr;
  
  (**(code **)(*(int *)this + 0x2c))((void *)(this), 8,param_1);
  uVar1 = (**(code **)(*(int *)this + 0x2c))((void *)(this), 0x10,unaff_retaddr);
  return uVar1 & 0xffffff00;
}

// FUN_00970b90 @ 0x00970b90 (SporeApp(V2).c:875722) [ci_lift, vcall_this_var]
undefined4 FUN_00970b90_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  
  pcVar1 = *(code **)(*(int *)this + 0xd4);
  *(undefined4 *)((int)this + 0x9c) = 2;
  uVar2 = (*pcVar1)((void *)(this), param_1,param_2);
  if ((char)uVar2 != '\0') {
    pcVar1 = *(code **)(*(int *)this + 0x1c0);
    *(undefined4 *)((int)this + 0x9c) = 1;
    uVar3 = (*pcVar1)((void *)(this), param_1,param_2,param_1);
    *(undefined4 *)((int)this + 0x9c) = 2;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00970cf0 @ 0x00970cf0 (SporeApp(V2).c:875780) [vcall_this]
void FUN_00970cf0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01442960;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00970d20 @ 0x00970d20 (SporeApp(V2).c:875795) [vcall_this_var]
void FUN_00970d20(int param_1)
{
  code *pcVar1;
  
  pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x7c);
  *(undefined1 *)(param_1 + 0x214) = 1;
  (*pcVar1)((void *)(param_1 + 4), 8,1);
  FUN_00830280((void *)(param_1 + 0xa64),*(undefined4 *)(param_1 + 0xa64));
  SetStrength((void *)(param_1 + 0xa64),*(undefined4 *)(param_1 + 0xa68));
  FUN_009614a0(param_1);
  return;
}

// FUN_00970e50 @ 0x00970e50 (SporeApp(V2).c:875811) [vcall_this]
undefined4 FUN_00970e50(void *this, float *param_1)
{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  
  (**(code **)(*(int *)this + 0x1c))((void *)(this), param_1);
  if ((*(byte *)((int)this + 4) & 8) != 0) {
    param_1[1] = *(float *)((int)this + 0x30) + param_1[1];
  }
  if ((*(byte *)((int)this + 4) & 0x10) != 0) {
    *param_1 = *(float *)((int)this + 0x34) + *param_1;
  }
  if (*(int **)((int)this + 0x1ec) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x1ec) + 0x10))((void *)(*(int *)((int)this + 0x1ec)));
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    param_1[2] = param_1[2] - (pfVar2[2] - *pfVar2);
  }
  if (*(int **)((int)this + 0x1f0) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x1f0) + 0x10))((void *)(*(int *)((int)this + 0x1f0)));
    iVar3 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    param_1[3] = param_1[3] - (*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4));
  }
  if ((1.1920929e-07 < param_1[2] - *param_1) && (1.1920929e-07 < param_1[3] - param_1[1])) {
    return 1;
  }
  return 0;
}

// FUN_00970fd0 @ 0x00970fd0 (SporeApp(V2).c:875879) [ci_lift, code_label, frame, regvars, vcall_this]
bool FUN_00970fd0_ghidra(void *this, int *param_1, undefined4 param_2, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00971109();
  extern uint LAB_00971231();
  int iVar1;
  bool bVar2;
  bool bVar3;
  float unaff_EBX;
  int iVar4;
  double dVar5;
  float unaff_retaddr;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  *param_3 = 0;
  *param_4 = 0;
  param_4[1] = 0;
  (**(code **)(*(int *)this + 0x1c))((void *)(this), &local_20);
  if ((((unaff_retaddr < unaff_EBX) || (ghidra_p2f((void *)(param_1)) < local_20)) || (fStack_1c < unaff_retaddr))
     || (fStack_18 < ghidra_p2f((void *)(param_1)))) {
    *param_3 = 0;
    return *param_3 != 0;
  }
  (**(code **)(*(int *)this + 0x20))((void *)(this), &fStack_14);
  if (((fStack_4 < fStack_18) || (unaff_retaddr < fStack_14)) ||
     ((fStack_10 < fStack_4 || (fStack_c < unaff_retaddr)))) {
    if (((*(uint *)((int)this + 4) & 8) == 0) || ((*(uint *)((int)this + 4) & 0x10) == 0)) {
LAB_00971109: ;
      iVar4 = *param_3;
      if (((iVar4 != 5) && (iVar4 != 3)) && (iVar4 != 2)) goto LAB_00971231;
    }
    else {
      if ((unaff_retaddr < *(float *)((int)this + 0x14)) ||
         (*(float *)((int)this + 0x30) <= unaff_retaddr)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if ((fStack_4 < *(float *)((int)this + 0x10)) || (*(float *)((int)this + 0x34) <= fStack_4)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (bVar2) {
        if (bVar3) {
          *param_3 = 4;
          return *param_3 != 0;
        }
        *param_3 = 3;
      }
      else {
        if (!bVar3) goto LAB_00971109;
        *param_3 = 2;
      }
    }
  }
  else {
    *param_3 = 5;
  }
  dVar5 = ceil((double)*(float *)((int)this + 0x50));
  *param_4 = (int)dVar5 + *(int *)((int)this + 0x48);
  dVar5 = ceil((double)*(float *)((int)this + 0x54));
  param_4[1] = (int)dVar5 + *(int *)((int)this + 0x4c);
  iVar4 = *(int *)((int)this + 0x48);
  dVar5 = ceil((double)*(float *)((int)this + 0x50));
  iVar1 = *(int *)((int)this + 0x48);
  for (; iVar4 < (int)dVar5 + iVar1; iVar4 = iVar4 + 1) {
    (**(code **)(*(int *)this + 0x18c))((void *)(this), iVar4,0,&fStack_18);
    if (fStack_4 < fStack_10) {
      *param_4 = iVar4;
      break;
    }
  }
  iVar4 = *(int *)((int)this + 0x4c);
  dVar5 = ceil((double)*(float *)((int)this + 0x54));
  fStack_4 = (float)dVar5;
  iVar1 = *(int *)((int)this + 0x4c);
  for (; iVar4 < (int)dVar5 + iVar1; iVar4 = iVar4 + 1) {
    (**(code **)(*(int *)this + 0x18c))((void *)(this), 0,iVar4,&fStack_18);
    if (unaff_retaddr < fStack_c) {
      param_4[1] = iVar4;
      break;
    }
  }
  if (*param_1 == 3) {
    param_4[1] = 0;
    return *param_1 != 0;
  }
  param_3 = param_1;
  if (*param_1 == 2) {
    *param_4 = 0;
  }
LAB_00971231: ;
  return *param_3 != 0;
}
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_4

// FUN_00971250 @ 0x00971250 (SporeApp(V2).c:875983) [ci_lift, frame, regvars, vcall_this]
void FUN_00971250_ghidra(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  void *this_00;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  undefined4 uVar9;
  undefined4 *puVar10;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(undefined4, [3], 0x14)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define pfStack_4 GHIDRA_FVAR(float *, 0x4)
  
  if (*(undefined4 **)(param_3 + 0x1c) != (undefined4 *)0x0) {
    uVar9 = **(undefined4 **)(param_3 + 0x1c);
    puVar10 = (undefined4 *)0x0;
    this_00 = (void *)FUN_00885bd0('\x01');
    puVar10 = FUN_00894670(this_00,uVar9,puVar10);
    if (puVar10 != (undefined4 *)0x0) {
      local_14[0] = puVar10[0x94];
      if (*(char *)(*(int *)(param_3 + 0x1c) + 0x24) == '\0') {
        puVar10[0x94] = 0;
      }
      uVar9 = puVar10[0x8a];
      uVar1 = puVar10[0x89];
      iVar2 = *(int *)(param_3 + 0x1c);
      if (*(char *)(param_3 + 0x24) == '\0') {
        if (*(char *)(param_3 + 0x25) == '\0') {
          if (*(char *)(param_3 + 0x26) == '\0') {
            uVar8 = *(undefined4 *)(iVar2 + 0xc);
            uVar4 = *(undefined4 *)(iVar2 + 0x10);
          }
          else {
            uVar8 = *(undefined4 *)(iVar2 + 4);
            uVar4 = *(undefined4 *)(iVar2 + 8);
          }
        }
        else {
          uVar8 = *(undefined4 *)(iVar2 + 0x14);
          uVar4 = *(undefined4 *)(iVar2 + 0x18);
        }
      }
      else {
        uVar8 = *(undefined4 *)(iVar2 + 0x1c);
        uVar4 = *(undefined4 *)(iVar2 + 0x20);
      }
      puVar10[0x8a] = uVar4;
      local_18 = puVar10[0x92];
      puVar10[0x89] = uVar8;
      cVar3 = *(char *)(*(int *)(param_3 + 0x1c) + 0x25);
      local_1c = puVar10[0x91];
      if (cVar3 == '\x02') {
        puVar10[0x91] = 0;
      }
      else if (cVar3 == '\x03') {
        puVar10[0x91] = 1;
      }
      else if (cVar3 == '\x04') {
        puVar10[0x91] = 2;
      }
      cVar3 = *(char *)(*(int *)(param_3 + 0x1c) + 0x26);
      if (cVar3 == '\x05') {
        puVar10[0x92] = 0;
      }
      else if (cVar3 == '\x06') {
        puVar10[0x92] = 1;
      }
      else if (cVar3 == '\a') {
        puVar10[0x92] = 2;
      }
      if (*(void **)(param_3 + 0x18) != (void *)0x0) {
        piVar5 = (int *)FUN_0095bc10(*(void **)(param_3 + 0x18),0);
        (**(code **)(*piVar5 + 4))((void *)(piVar5), uVar8);
        (**(code **)(*piVar5 + 0xc))((void *)(piVar5), local_14);
        (**(code **)(*piVar5 + 0x14))((void *)(piVar5), *(undefined4 *)(param_3 + 0x10));
        FUN_0089cbc0((int)this + 0x9b4);
        uVar6 = EA_Text_Typesetter_LayoutParagraph((void *)((int)this + 0x484),*piStack_8,piStack_8[1] - *piStack_8 >> 1,
                             *pfStack_4,pfStack_4[1],pfStack_4[2],pfStack_4[3],puVar10,
                             (void *)((int)this + 0x9b4),0x14);
        piVar7 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
        cVar3 = (**(code **)(*piVar7 + 0x8c))((void *)(piVar7));
        pfStack_4 = (float *)CONCAT31(GHIDRA_PART(uint3, pfStack_4, 1),cVar3);
        FUN_0096e740((void *)((int)this + 0xa64),piVar5,*(void **)((int)this + 0x9e0),
                     *(undefined4 **)((int)this + 0xa08),uVar6,unaff_retaddr,*(short *)*piStack_8,
                     cVar3);
        (**(code **)(*piVar5 + 0x10))((void *)(piVar5), unaff_ESI,&local_1c);
      }
      puVar10[0x89] = uVar1;
      puVar10[0x8a] = uVar9;
      puVar10[0x91] = local_1c;
      puVar10[0x92] = local_18;
      puVar10[0x94] = local_14[0];
    }
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef piStack_8
#undef pfStack_4

// FUN_00971490 @ 0x00971490 (SporeApp(V2).c:876091) [code_label, vcall_this]
void FUN_00971490(void *this, int param_1)
{
  extern uint LAB_009715cc();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  pfVar5 = *(float **)(param_1 + 0xc);
  local_10 = *pfVar5;
  local_c = pfVar5[1];
  local_8 = pfVar5[2];
  local_4 = pfVar5[3];
  if (((*(uint *)((int)this + 0x210) & 0x20) != 0) && (*(int *)((int)this + 0x278) != 0)) {
    local_10 = *(float *)((int)this + 0x280) + local_10;
  }
  if (((*(uint *)((int)this + 0x210) & 0x40) != 0) && (*(int *)((int)this + 0x27c) != 0)) {
    local_c = *(float *)((int)this + 0x284) + local_c;
  }
  pfVar5 = *(float **)(param_1 + 0x10);
  if (pfVar5 != (float *)0x0) {
    fVar1 = *pfVar5;
    if ((((local_8 <= fVar1) || (fVar2 = pfVar5[2], fVar2 <= local_10)) ||
        (fVar3 = pfVar5[1], local_4 <= fVar3)) || (fVar4 = pfVar5[3], fVar4 <= local_c)) {
      local_4 = 0.0;
      local_c = 0.0;
      local_8 = 0.0;
      local_10 = 0.0;
    }
    else {
      if (local_10 <= fVar1) {
        local_10 = fVar1;
      }
      if (local_c <= fVar3) {
        local_c = fVar3;
      }
      if (fVar2 <= local_8) {
        local_8 = fVar2;
      }
      if (fVar4 <= local_4) {
        local_4 = fVar4;
      }
    }
  }
  if (*(void **)(param_1 + 0x18) == (void *)0x0) {
    return;
  }
  piVar6 = (int *)FUN_0095bc10(*(void **)(param_1 + 0x18),0);
  if (*(char *)(param_1 + 0x24) == '\0') {
    if (*(char *)(param_1 + 0x25) != '\0') {
      iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + 0x18);
      goto LAB_0097159b;
    }
    iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
    if (iVar7 == 0) goto LAB_009715cc;
  }
  else {
    iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + 0x20);
LAB_0097159b: ;
    if ((iVar7 == 0) || ((*(uint *)((int)this + 0x210) & 0x80000) != 0)) goto LAB_009715cc;
  }
  (**(code **)(*piVar6 + 4))((void *)(piVar6), iVar7);
LAB_009715cc: ;
  (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_10,local_c,local_8,local_4);
  return;
}

// FUN_00971600 @ 0x00971600 (SporeApp(V2).c:876167) [ci_lift, code_label, frame, vcall_this]
void FUN_00971600_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00971782();
  char cVar1;
  float *pfVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar2 = *(float **)(param_1 + 0xc);
  local_20 = *pfVar2;
  local_1c = pfVar2[1];
  local_18 = pfVar2[2];
  local_14 = pfVar2[3];
  if (((*(uint *)((int)this + 0x210) & 0x20) != 0) && (*(int *)((int)this + 0x278) != 0)) {
    local_20 = *(float *)((int)this + 0x280) + local_20;
  }
  if (((*(uint *)((int)this + 0x210) & 0x40) != 0) && (*(int *)((int)this + 0x27c) != 0)) {
    local_1c = *(float *)((int)this + 0x284) + local_1c;
  }
  pfVar2 = *(float **)(param_1 + 0x10);
  local_10 = local_20;
  local_c = local_1c;
  local_8 = local_18;
  local_4 = local_14;
  if (pfVar2 != (float *)0x0) {
    fVar5 = *pfVar2;
    if ((((local_18 <= fVar5) || (fVar6 = pfVar2[2], fVar6 <= local_20)) ||
        (fVar7 = pfVar2[1], local_14 <= fVar7)) || (fVar8 = pfVar2[3], fVar8 <= local_1c)) {
      local_4 = 0.0;
      local_c = 0.0;
      local_8 = 0.0;
      local_10 = 0.0;
    }
    else {
      local_10 = local_20;
      if (local_20 <= fVar5) {
        local_10 = fVar5;
      }
      local_c = local_1c;
      if (local_1c <= fVar7) {
        local_c = fVar7;
      }
      local_8 = local_18;
      if (fVar6 <= local_18) {
        local_8 = fVar6;
      }
      local_4 = local_14;
      if (fVar8 <= local_14) {
        local_4 = fVar8;
      }
    }
  }
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    piVar3 = (int *)FUN_0095bc10(*(void **)(param_1 + 0x18),0);
    if ((*(uint *)((int)this + 0x210) & 0x20000) == 0) {
      if (*(char *)(param_1 + 0x24) == '\0') {
        if (*(char *)(param_1 + 0x25) != '\0') {
          iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + 0x18);
          goto joined_r0x0097176c;
        }
        iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + 8);
        if (iVar4 != 0) goto LAB_00971782;
      }
      else {
        iVar4 = *(int *)(*(int *)(param_1 + 0x1c) + 0x20);
    joined_r0x0097176c: ;
        if ((iVar4 != 0) && ((*(uint *)((int)this + 0x210) & 0x80000) == 0)) {
    LAB_00971782: ;
          (**(code **)(*piVar3 + 4))((void *)(piVar3), iVar4);
        }
      }
      (**(code **)(*piVar3 + 0x38))((void *)(piVar3), local_10,local_c,local_8,local_4);
    }
  }
  piVar3 = *(int **)(param_1 + 0x20);
  fVar5 = local_18 - *(float *)((int)this + 0x234);
  fVar7 = local_14 - *(float *)((int)this + 0x238);
  fVar6 = *(float *)((int)this + 0x22c) + local_20;
  fVar8 = *(float *)((int)this + 0x230) + local_1c;
  if (piVar3 != (int *)0x0) {
    if (*piVar3 == 2) {
      if (piVar3[3] != 0) {
        local_20 = fVar6;
        local_1c = fVar8;
        local_18 = fVar5;
        local_14 = fVar7;
        FUN_00971250(this,piVar3[3],&local_20,param_1);
      }
    }
    else if ((*piVar3 == 4) && (iVar4 = piVar3[3], iVar4 != 0)) {
      local_20 = 0.0;
      local_1c = 0.0;
      local_18 = 1.0;
      local_14 = 1.0;
      local_10 = fVar6;
      local_c = fVar8;
      local_8 = fVar5;
      local_4 = fVar7;
      if ((*(uint *)((int)this + 0x210) & 0x200000) == 0) {
        cVar1 = *(char *)(*(int *)(param_1 + 0x1c) + 0x25);
        if (cVar1 == '\x03') {
          local_10 = ((fVar5 - fVar6) * 0.5 - (float)(*(int *)(iVar4 + 0x1c) / 2)) + fVar6;
          local_8 = (float)*(int *)(iVar4 + 0x1c) + local_10;
        }
        else {
          local_8 = (float)*(int *)(iVar4 + 0x1c) + fVar6;
          if (cVar1 == '\x04') {
            local_10 = fVar5 - (float)*(int *)(iVar4 + 0x1c);
            local_8 = fVar5;
          }
        }
        cVar1 = *(char *)(*(int *)(param_1 + 0x1c) + 0x26);
        if (cVar1 == '\x06') {
          local_c = ((fVar7 - fVar8) * 0.5 - (float)(*(int *)(iVar4 + 0x20) / 2)) + fVar8;
          local_4 = (float)*(int *)(iVar4 + 0x20) + local_c;
        }
        else {
          local_4 = (float)*(int *)(iVar4 + 0x20) + fVar8;
          if (cVar1 == '\a') {
            local_c = fVar7 - (float)*(int *)(iVar4 + 0x20);
            local_4 = fVar7;
          }
        }
      }
      if (*(void **)(param_1 + 0x18) != (void *)0x0) {
        piVar3 = (int *)FUN_0095bc10(*(void **)(param_1 + 0x18),0);
        (**(code **)(*piVar3 + 0x58))((void *)(piVar3), &local_10,iVar4,&local_20);
        return;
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
#undef local_c
#undef local_8
#undef local_4

// FUN_009719a0 @ 0x009719a0 (SporeApp(V2).c:876314) [ci_lift, frame, regvars, vcall_this, vcall_this_var]
void FUN_009719a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  code *pcVar1;
  float unaff_ESI;
  float unaff_EDI;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  FUN_009609b0((int)param_1);
  (**(code **)(param_1[0x82] + 0x1c))((void *)(param_1 + 0x82), &local_20);
  (**(code **)(param_1[0x82] + 0x20))((void *)(param_1 + 0x82), &fStack_14);
  param_1[0x90] = (int)(local_20 - unaff_EDI);
  param_1[0x91] = (int)(fStack_1c - unaff_ESI);
  param_1[0x92] = (int)(fStack_10 - fStack_18);
  param_1[0x93] = (int)(fStack_c - fStack_14);
  pcVar1 = *(code **)(*param_1 + 0x7c);
  *(undefined1 *)(param_1 + 0x84) = 1;
  (*pcVar1)((void *)(param_1), 8,1);
  return;
}
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c

// FUN_00971a70 @ 0x00971a70 (SporeApp(V2).c:876342) [ci_lift, regvars, vcall_this]
undefined4 FUN_00971a70_ghidra(int *param_1)
{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  uVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), 0x800);
  if ((char)unaff_retaddr != (char)uVar2) {
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), 0x800,unaff_retaddr);
    pcVar1 = *(code **)(param_1[-0x82] + 0x7c);
    *(undefined1 *)(param_1 + 2) = 1;
    uVar2 = (*pcVar1)(8,1);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00971b60 @ 0x00971b60 (SporeApp(V2).c:876361) [frame, vcall_this, vcall_this_var]
void FUN_00971b60(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  code *pcVar1;
  int iVar2;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != *(int *)((int)this + 0x48)) {
    iVar2 = *(int *)((int)this + 0x58);
    if (((0 < iVar2) && (iVar2 != -1)) || ((*(uint *)((int)this + 4) & 0x8000) == 0)) {
      if ((*(uint *)((int)this + 4) & 0x8000) == 0) {
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        (**(code **)(*(int *)this + 0xc4))((void *)(this), &local_10);
        iVar2 = local_8 + 1;
      }
      if (iVar2 <= param_1) {
        param_1 = iVar2 + -1;
      }
    }
    pcVar1 = *(code **)(*(int *)((int)this + -0x208) + 0x90);
    *(int *)((int)this + 0x48) = param_1;
    (*pcVar1)((void *)((int)this + -0x208));
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00971be0 @ 0x00971be0 (SporeApp(V2).c:876395) [frame, vcall_this]
void FUN_00971be0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (param_1 != *(uint *)((int)this + 0x4c)) {
    iVar1 = *(int *)((int)this + 0x5c);
    if (((0 < iVar1) && (iVar1 != -1)) || ((*(uint *)((int)this + 4) & 0x10000) == 0)) {
      if ((*(uint *)((int)this + 4) & 0x10000) == 0) {
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        (**(code **)(*(int *)this + 0xc4))((void *)(this), &local_10);
        iVar1 = local_4 + 1;
      }
      if (iVar1 <= (int)param_1) {
        param_1 = iVar1 - 1;
      }
    }
    *(uint *)((int)this + 0x4c) = ((int)param_1 < 1) - 1 & param_1;
    (**(code **)(*(int *)((int)this + -0x208) + 0x90))((void *)((int)this + -0x208));
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00971d30 @ 0x00971d30 (SporeApp(V2).c:876427) [regvars, vcall_this]
undefined4 FUN_00971d30(void *this, int param_1, int *param_2)
{
  uint in_EAX;
  undefined4 uVar1;
  uint3 uVar2;
  
  if ((*(byte *)((int)this + 4) & 8) == 0) {
    return in_EAX & 0xffffff00;
  }
  if (param_1 == -1) {
    *param_2 = *(int *)((int)this + 0x10);
    param_2[1] = *(int *)((int)this + 0x14);
    param_2[2] = (int)((*(float *)((int)this + -0x17c) - *(float *)((int)this + -0x184)) -
                      *(float *)((int)this + 0x18));
    param_2[3] = (int)(*(float *)((int)this + 0x30) + *(float *)((int)this + 0x14));
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  uVar1 = (**(code **)(*(int *)this + 0x18c))((void *)(this), param_1,0,param_2);
  uVar2 = (uint3)((uint)uVar1 >> 8);
  if ((char)uVar1 != '\0') {
    param_2[1] = *(int *)((int)this + 0x14);
    param_2[3] = (int)(*(float *)((int)this + 0x30) + *(float *)((int)this + 0x14));
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

// FUN_00971dd0 @ 0x00971dd0 (SporeApp(V2).c:876457) [regvars, vcall_this]
undefined4 FUN_00971dd0(void *this, int param_1, float *param_2)
{
  float fVar1;
  uint in_EAX;
  undefined4 uVar2;
  uint3 uVar3;
  
  if ((*(byte *)((int)this + 4) & 0x10) == 0) {
    return in_EAX & 0xffffff00;
  }
  if (param_1 == -1) {
    *param_2 = *(float *)((int)this + 0x10);
    param_2[1] = *(float *)((int)this + 0x14);
    param_2[2] = *(float *)((int)this + 0x30) + *(float *)((int)this + 0x10);
    param_2[3] = (*(float *)((int)this + -0x178) - *(float *)((int)this + -0x180)) -
                 *(float *)((int)this + 0x1c);
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  uVar2 = (**(code **)(*(int *)this + 0x18c))((void *)(this), 0,param_1,param_2);
  uVar3 = (uint3)((uint)uVar2 >> 8);
  if ((char)uVar2 != '\0') {
    fVar1 = *(float *)((int)this + 0x10);
    *param_2 = fVar1;
    param_2[2] = *(float *)((int)this + 0x34) + fVar1;
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}

// FUN_00971eb0 @ 0x00971eb0 (SporeApp(V2).c:876489) [vcall_this]
undefined4 FUN_00971eb0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)((int)this + 0x248);
  for (iVar2 = 0xc; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)((int)this + 8) = 1;
  uVar1 = (**(code **)(*(int *)((int)this + -0x208) + 0x7c))((void *)((int)this + -0x208), 8,1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00971ef0 @ 0x00971ef0 (SporeApp(V2).c:876509) [ci_lift, frame, regvars, vcall_this]
uint FUN_00971ef0_ghidra(void *this, int param_1, undefined4 param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  undefined4 in_EAX;
  int unaff_EBX;
  uint uVar3;
  int unaff_retaddr;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
  
  if ((param_3 < 1) || (param_4 < 1)) {
LAB_00971fca: ;
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  (**(code **)(*(int *)this + 0xc4))((void *)(this), &local_10);
  if (unaff_retaddr < unaff_EBX) {
    unaff_retaddr = unaff_EBX;
  }
  uVar3 = param_3;
  if ((int)(uStack_c + 1) < unaff_retaddr + param_3) {
    uStack_c = (uStack_c - unaff_retaddr) + 1;
    uVar3 = uStack_c;
  }
  if (0 < (int)uVar3) {
    if (param_1 < local_10) {
      param_1 = local_10;
    }
    if ((int)(uStack_8 + 1) < param_1 + param_3) {
      uStack_8 = (uStack_8 - param_1) + 1;
      param_3 = uStack_8;
    }
    uStack_c = uStack_8;
    if (0 < param_3) {
      iVar1 = unaff_retaddr + uVar3;
      if (unaff_retaddr < iVar1) {
        iVar2 = param_1;
        do {
          for (; iVar2 < param_1 + param_3; iVar2 = iVar2 + 1) {
            (**(code **)(*(int *)this + 0x164))((void *)(this), unaff_retaddr,iVar2);
          }
          unaff_retaddr = unaff_retaddr + 1;
          iVar2 = param_1;
        } while (unaff_retaddr < iVar1);
      }
      in_EAX = (**(code **)(*(int *)((int)this + -0x208) + 0x90))((void *)((int)this + -0x208));
      goto LAB_00971fca;
    }
  }
  return uStack_c & 0xffffff00;
}
#undef local_10
#undef uStack_c
#undef uStack_8

// FUN_00971fe0 @ 0x00971fe0 (SporeApp(V2).c:876565) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00971fe0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  int unaff_ESI;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  uVar1 = (**(code **)(*param_1 + 0xc4))((void *)(param_1), &local_10);
  if ((char)uVar1 != '\0') {
    (**(code **)(*param_1 + 0x168))
              ((void *)(param_1), unaff_ESI,local_10,(local_c - unaff_ESI) + 1,(local_8 - local_10) + 1);
    (**(code **)(*param_1 + 0xb4))((void *)(param_1));
    uVar1 = (**(code **)(param_1[-0x82] + 0x90))();
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009720a0 @ 0x009720a0 (SporeApp(V2).c:876591) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_009720a0_ghidra(void *this, int param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffff90;
  undefined4 stack0xffffff94;
  float *pfVar1;
  int unaff_retaddr;
  undefined4 uVar2;
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined1, 0x10)
#define uStack_f GHIDRA_FVAR(undefined1, 0xf)
#define uStack_e GHIDRA_FVAR(undefined1, 0xe)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_3 != (int *)0x0) {
    (**(code **)(*(int *)((int)this + 0x20c) + 200))((void *)((int)this + 0x20c), &local_40);
    if ((((unaff_retaddr < iStack_44) || (param_1 < local_40)) || (iStack_3c <= unaff_retaddr)) ||
       (iStack_38 <= param_1)) {
      uVar2 = 0;
    }
    else {
      uStack_34 = 0;
      uStack_10 = 0xff;
      uStack_f = 0;
      uStack_e = 0;
      uStack_c = 0;
      uStack_8 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_18 = 0;
      fStack_14 = 0.0;
      uStack_20 = 0;
      uStack_1c = 0;
      (**(code **)(*(int *)((int)this + 0x20c) + 0x134))((void *)((int)this + 0x20c), unaff_retaddr,param_1,&uStack_34);
      (**(code **)(*(int *)((int)this + 0x20c) + 0x18c))((void *)((int)this + 0x20c), uStack_c,uStack_8,&stack0xffffff90);
      pfVar1 = (float *)(**(code **)(*param_3 + 0x38))((void *)(param_3));
      fStack_14 = pfVar1[2] - *pfVar1;
      (**(code **)(*param_3 + 0x38))((void *)(param_3));
      if ((((char)uStack_c == '\0') && ((char)uStack_8 == '\0')) &&
         ((GHIDRA_PART(uchar, uStack_28, 2) != '\x06' && (GHIDRA_PART(uchar, uStack_28, 2) == '\a')))) {
        (**(code **)(*param_3 + 0x60))((void *)(param_3), &stack0xffffff94);
        uVar2 = 1;
      }
      else {
        (**(code **)(*param_3 + 0x60))((void *)(param_3), &stack0xffffff94);
        uVar2 = 1;
      }
    }
    (**(code **)(*param_3 + 0x7c))((void *)(param_3), 1,uVar2);
  }
  return;
}
#undef iStack_44
#undef local_40
#undef iStack_3c
#undef iStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef fStack_14
#undef uStack_10
#undef uStack_f
#undef uStack_e
#undef uStack_c
#undef uStack_8

// FUN_00972330 @ 0x00972330 (SporeApp(V2).c:876659) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00972330_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  undefined4 unaff_EDI;
  undefined2 in_FPUControlWord;
  float10 fVar6;
  float fVar7;
  double dVar8;
  uint unaff_retaddr;
  float fVar9;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  cVar2 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if ((cVar2 != '\0') && (cVar2 = (**(code **)(*param_1 + 0xc4))((void *)(param_1), &fStack_10), cVar2 != '\0')) {
    fVar7 = fStack_14;
    if (unaff_retaddr < ((int)fStack_c - (int)fStack_14) + 1U) {
      (**(code **)(*param_1 + 0xfc))((void *)(param_1), fStack_14,unaff_retaddr);
    }
    else {
      (**(code **)(*param_1 + 0xfc))((void *)(param_1), fStack_14,((int)fStack_c - (int)fStack_14) + 1);
    }
    fVar9 = fStack_18;
    if (uStack_4 < ((int)fStack_10 - (int)fStack_18) + 1U) {
      fVar6 = (float10)(**(code **)(*param_1 + 0x100))((void *)(param_1), fStack_18,uStack_4);
    }
    else {
      fVar6 = (float10)(**(code **)(*param_1 + 0x100))
                                 ((void *)(param_1), fStack_18,((int)fStack_10 - (int)fStack_18) + 1);
    }
    fVar6 = fVar6 + (float10)(float)param_1[7] + (float10)(float)param_1[5];
    fStack_c = (float)fVar6;
    (**(code **)(param_1[-0x82] + 0x68))(unaff_EDI,(float)fVar6);
    (**(code **)(*param_1 + 0x14))((void *)(param_1));
    if ((int *)param_1[0x7c] != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*(int *)param_1[0x7c] + 0x10))();
      iVar4 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      fStack_14 = (*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4)) + fStack_14;
    }
    if ((int *)param_1[0x7b] != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*(int *)param_1[0x7b] + 0x10))();
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      fVar7 = (pfVar5[2] - *pfVar5) + fVar7;
    }
    if (fVar7 < fStack_10) {
      dVar8 = ceil((double)(float)param_1[0x14]);
      fStack_18 = (float)CONCAT22(GHIDRA_PART(ushort, fStack_18, 2),in_FPUControlWord);
      iVar1 = *param_1;
      iVar4 = param_1[0x12] + -1 + (int)(longlong)ROUND(dVar8);
      fVar6 = (float10)(**(code **)(iVar1 + 0xfc))(iVar4,1);
      (**(code **)(iVar1 + 0xe8))(iVar4,1,(float)(((float10)fStack_18 - (float10)fVar9) + fVar6));
      fVar7 = fStack_10;
    }
    if (fStack_14 < fStack_c) {
      dVar8 = ceil((double)(float)param_1[0x15]);
      fStack_10 = (float)CONCAT22(GHIDRA_PART(ushort, fStack_10, 2),in_FPUControlWord);
      iVar1 = *param_1;
      iVar4 = param_1[0x13] + -1 + (int)(longlong)ROUND(dVar8);
      fVar6 = (float10)(**(code **)(iVar1 + 0x100))(iVar4,1);
      (**(code **)(iVar1 + 0xf0))
                (iVar4,1,(float)(((float10)fStack_14 - (float10)fStack_1c) + fVar6));
      fStack_14 = fStack_c;
    }
    (**(code **)(param_1[-0x82] + 0x68))(fVar7,fStack_14);
  }
  return;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef uStack_4

// FUN_00972600 @ 0x00972600 (SporeApp(V2).c:876738) [ci_lift, code_label, regvars, vcall_this, vcall_this_var, vcall_unknown_this]
undefined4 FUN_00972600_ghidra(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  extern uint LAB_009726ad();
  int iVar1;
  int *piVar2;
  code *pcVar3;
  bool bVar4;
  undefined4 in_EAX;
  undefined4 uVar5;
  
  bVar4 = false;
  if ((param_1 != '\0') && (*(int **)((int)this + 0x3f8) != (int *)0x0)) {
    iVar1 = *(int *)((int)this + 4);
    bVar4 = true;
    uVar5 = (**(code **)(**(int **)((int)this + 0x3f8) + 0x10))((void *)(*(int *)((int)this + 0x3f8)));
    in_EAX = (**(code **)(iVar1 + 0xe0))(uVar5);
    piVar2 = *(int **)((int)this + 0x3f8);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x3f8) = 0;
      in_EAX = (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if ((param_2 == '\0') || (*(int **)((int)this + 0x3fc) == (int *)0x0)) {
    if (!bVar4) goto LAB_009726ad;
  }
  else {
    iVar1 = *(int *)((int)this + 4);
    uVar5 = (**(code **)(**(int **)((int)this + 0x3fc) + 0x10))((void *)(*(int *)((int)this + 0x3fc)));
    (**(code **)(iVar1 + 0xe0))(uVar5);
    piVar2 = *(int **)((int)this + 0x3fc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x3fc) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  pcVar3 = *(code **)(*(int *)((int)this + 4) + 0x7c);
  *(undefined1 *)((int)this + 0x214) = 1;
  in_EAX = (*pcVar3)((void *)((int)this + 4), 8,1);
LAB_009726ad: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_009726c0 @ 0x009726c0 (SporeApp(V2).c:876782) [frame, regvars, vcall_this]
undefined4 FUN_009726c0(int param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  int in_EAX;
  undefined4 uVar2;
  int iVar3;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  local_10[0] = -1;
  local_10[1] = 0xffffffff;
  local_10[2] = -1;
  local_10[3] = -1;
  if ((*(int **)(param_1 + 0x3f8) != (int *)0x0) && (0.0 < *(float *)(param_1 + 0x260))) {
    iVar3 = *(int *)(param_1 + 0x268);
    if (((iVar3 == -1) || (iVar3 == 0)) && ((*(uint *)(param_1 + 0x210) & 0x10000) != 0)) {
      (**(code **)(**(int **)(param_1 + 0x3f8) + 0x2c))((void *)(*(int *)(param_1 + 0x3f8)), 0,0);
      (**(code **)(**(int **)(param_1 + 0x3f8) + 0x34))((void *)(*(int *)(param_1 + 0x3f8)), (int)*(float *)(param_1 + 0x260),0);
      (**(code **)(**(int **)(param_1 + 0x3f8) + 0x3c))((void *)(*(int *)(param_1 + 0x3f8)), (int)*(float *)(param_1 + 0x260),0);
      in_EAX = (**(code **)(**(int **)(param_1 + 0x3f8) + 0x24))((void *)(*(int *)(param_1 + 0x3f8)), *(undefined4 *)(param_1 + 600),0);
    }
    else {
      if ((*(uint *)(param_1 + 0x210) & 0x10000) == 0) {
        (**(code **)(*(int *)(param_1 + 0x20c) + 0xc4))((void *)(param_1 + 0x20c), local_10);
        iVar3 = local_10[3] + 1;
      }
      (**(code **)(**(int **)(param_1 + 0x3f8) + 0x2c))((void *)(*(int *)(param_1 + 0x3f8)), 0,0);
      (**(code **)(**(int **)(param_1 + 0x3f8) + 0x34))((void *)(*(int *)(param_1 + 0x3f8)), iVar3,0);
      (**(code **)(**(int **)(param_1 + 0x3f8) + 0x3c))((void *)(*(int *)(param_1 + 0x3f8)), (int)*(float *)(param_1 + 0x260),0);
      in_EAX = (**(code **)(**(int **)(param_1 + 0x3f8) + 0x24))((void *)(*(int *)(param_1 + 0x3f8)), *(undefined4 *)(param_1 + 600),0);
    }
  }
  if (*(int **)(param_1 + 0x3fc) != (int *)0x0) {
    fVar1 = *(float *)(param_1 + 0x25c);
    in_EAX = (uint)CONCAT21((short)((uint)in_EAX >> 0x10),
                            (fVar1 == 0.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < 0.0) << 8;
    if (fVar1 != 0.0) {
      iVar3 = *(int *)(param_1 + 0x264);
      if (((iVar3 != -1) && (iVar3 != 0)) || ((*(uint *)(param_1 + 0x210) & 0x8000) == 0)) {
        if ((*(uint *)(param_1 + 0x210) & 0x8000) == 0) {
          if (local_10[0] == -1) {
            (**(code **)(*(int *)(param_1 + 0x20c) + 0xc4))((void *)(param_1 + 0x20c), local_10);
          }
          iVar3 = local_10[2] + 1;
        }
        (**(code **)(**(int **)(param_1 + 0x3fc) + 0x2c))((void *)(*(int *)(param_1 + 0x3fc)), 0,0);
        (**(code **)(**(int **)(param_1 + 0x3fc) + 0x34))((void *)(*(int *)(param_1 + 0x3fc)), iVar3,0);
        (**(code **)(**(int **)(param_1 + 0x3fc) + 0x3c))((void *)(*(int *)(param_1 + 0x3fc)), (int)*(float *)(param_1 + 0x25c),0);
        uVar2 = (**(code **)(**(int **)(param_1 + 0x3fc) + 0x24))
                          ((void *)(*(int *)(param_1 + 0x3fc)), *(undefined4 *)(param_1 + 0x254),0);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      (**(code **)(**(int **)(param_1 + 0x3fc) + 0x2c))((void *)(*(int *)(param_1 + 0x3fc)), 0,0);
      (**(code **)(**(int **)(param_1 + 0x3fc) + 0x34))((void *)(*(int *)(param_1 + 0x3fc)), (int)*(float *)(param_1 + 0x25c),0);
      (**(code **)(**(int **)(param_1 + 0x3fc) + 0x3c))((void *)(*(int *)(param_1 + 0x3fc)), (int)*(float *)(param_1 + 0x25c),0);
      in_EAX = (**(code **)(**(int **)(param_1 + 0x3fc) + 0x24))((void *)(*(int *)(param_1 + 0x3fc)), *(undefined4 *)(param_1 + 0x254),0)
      ;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_10

// FUN_00972910 @ 0x00972910 (SporeApp(V2).c:876848) [frame, regvars, vcall_this]
undefined4 FUN_00972910(int param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 in_EAX;
  int *piVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float fVar5;
#define afStack_40 GHIDRA_FARR(float, [7], 0x40)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define pfStack_8 GHIDRA_FVAR(float *, 0x8)
  
  if (*(int **)(param_1 + 0x3f8) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x3f8) + 0x10))((void *)(*(int *)(param_1 + 0x3f8)));
    afStack_40[1] = 0.0;
    afStack_40[2] = 0.0;
    afStack_40[3] = 16.0;
    afStack_40[4] = 0.0;
    (**(code **)(*piVar1 + 0x60))((void *)(piVar1), afStack_40 + 1);
    if ((*(int **)(param_1 + 0x3f8) != (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x3f8) + 0xc))((void *)(*(int *)(param_1 + 0x3f8)), 0xeeee8218),
       piVar1 != (int *)0x0)) {
      pfStack_8 = afStack_40;
      uStack_18 = 0x16;
      uStack_14 = 0;
      iVar2 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
      if (iVar2 != 0) {
        piVar3 = (int *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
        (**(code **)(*piVar3 + 0x10))((void *)(piVar3), piVar1,piVar1,auStack_20,0);
      }
    }
    afStack_40[0] = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c);
    fVar5 = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88);
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x3f8) + 0x10))((void *)(*(int *)(param_1 + 0x3f8)));
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    afStack_40[4] =
         (*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88)) - (pfVar4[2] - *pfVar4);
    afStack_40[5] = 0.0;
    fStack_24 = afStack_40[0];
    if (((*(uint *)(param_1 + 0x210) & 8) != 0) &&
       (afStack_40[5] = *(float *)(param_1 + 0x23c) + *(float *)(param_1 + 0x220),
       (*(uint *)(param_1 + 0x210) & 0x200) != 0)) {
      afStack_40[5] = afStack_40[5] + 1.0;
    }
    afStack_40[6] = fVar5;
    if (*(int **)(param_1 + 0x3fc) != (int *)0x0) {
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x3fc) + 0x10))((void *)(*(int *)(param_1 + 0x3fc)));
      iVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
      fStack_24 = fStack_24 - (*(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4));
    }
    if ((*(uint *)(param_1 + 0x210) & 0x200) != 0) {
      afStack_40[4] = afStack_40[4] - 1.0;
      afStack_40[5] = afStack_40[5] + 1.0;
      afStack_40[6] = afStack_40[6] - 1.0;
      fStack_24 = fStack_24 - 1.0;
    }
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x3f8) + 0x10))((void *)(*(int *)(param_1 + 0x3f8)));
    in_EAX = (**(code **)(*piVar1 + 0x60))((void *)(piVar1), afStack_40 + 4);
  }
  if (*(int **)(param_1 + 0x3fc) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x3fc) + 0x10))((void *)(*(int *)(param_1 + 0x3fc)));
    afStack_40[1] = 0.0;
    afStack_40[2] = 0.0;
    afStack_40[3] = 0.0;
    afStack_40[4] = 16.0;
    (**(code **)(*piVar1 + 0x60))((void *)(piVar1), afStack_40 + 1);
    if ((*(int **)(param_1 + 0x3fc) != (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x3fc) + 0xc))((void *)(*(int *)(param_1 + 0x3fc)), 0xeeee8218),
       piVar1 != (int *)0x0)) {
      pfStack_8 = afStack_40;
      uStack_18 = 0x16;
      uStack_14 = 0;
      iVar2 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
      if (iVar2 != 0) {
        piVar3 = (int *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
        (**(code **)(*piVar3 + 0x10))((void *)(piVar3), piVar1,piVar1,auStack_20,0);
      }
    }
    fVar5 = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c);
    afStack_40[0] = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88);
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x3fc) + 0x10))((void *)(*(int *)(param_1 + 0x3fc)));
    iVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    afStack_40[5] =
         (*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c)) -
         (*(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4));
    afStack_40[4] = 0.0;
    afStack_40[6] = afStack_40[0];
    if (((*(uint *)(param_1 + 0x210) & 0x10) != 0) &&
       (afStack_40[4] = *(float *)(param_1 + 0x240) + *(float *)(param_1 + 0x21c) + 1.0,
       (*(uint *)(param_1 + 0x210) & 0x200) != 0)) {
      afStack_40[4] = afStack_40[4] + 1.0;
    }
    fStack_24 = fVar5;
    if (*(int **)(param_1 + 0x3f8) != (int *)0x0) {
      piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x3f8) + 0x10))((void *)(*(int *)(param_1 + 0x3f8)));
      pfVar4 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
      afStack_40[6] = afStack_40[6] - (pfVar4[2] - *pfVar4);
    }
    if ((*(uint *)(param_1 + 0x210) & 0x200) != 0) {
      afStack_40[4] = afStack_40[4] + 1.0;
      afStack_40[5] = afStack_40[5] - 1.0;
      afStack_40[6] = afStack_40[6] - 1.0;
      fStack_24 = fStack_24 - 1.0;
    }
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x3fc) + 0x10))((void *)(*(int *)(param_1 + 0x3fc)));
    in_EAX = (**(code **)(*piVar1 + 0x60))((void *)(piVar1), afStack_40 + 4);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef afStack_40
#undef fStack_24
#undef auStack_20
#undef uStack_18
#undef uStack_14
#undef pfStack_8

// FUN_00972e90 @ 0x00972e90 (SporeApp(V2).c:877077) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00972e90_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x38);
  char param_1 = (char)param_1_;
  extern uint LAB_00972fa1();
  undefined4 stack0xffffffbc;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int unaff_EBX;
  undefined4 unaff_retaddr;
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define puStack_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
  
  local_34 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  (**(code **)(*(int *)((int)this + 0x20c) + 0xc4))((void *)((int)this + 0x20c), &local_2c);
  puVar1 = (undefined4 *)((int)this + 0x2b4);
  if ((undefined4 *)*puVar1 != puVar1) {
    unaff_EBX = *(int *)(*(int *)((int)this + 0x2b8) + 8);
    local_34 = *(int *)(*(int *)((int)this + 0x2b8) + 0xc);
  }
  switch(unaff_retaddr) {
  case 0x25: ;
    if (unaff_EBX < 1) {
      return GHIDRA_UNKNOWN_RET;
    }
    unaff_EBX = unaff_EBX + -1;
    break;
  case 0x26: ;
    if (local_34 < 1) {
      return GHIDRA_UNKNOWN_RET;
    }
    local_34 = local_34 + -1;
    break;
  case 0x27: ;
    iVar2 = *(int *)((int)this + 0x264);
    if (((iVar2 != -1) && (iVar2 != 0)) || ((*(uint *)((int)this + 0x210) & 0x8000) == 0)) {
      uVar3 = *(uint *)((int)this + 0x210) & 0x8000;
      if (uVar3 == 0) {
        iVar2 = local_28 + 1;
      }
      if (iVar2 + -1 <= unaff_EBX) {
LAB_00972fa1: ;
        if (uVar3 != 0) {
          return GHIDRA_UNKNOWN_RET;
        }
        break;
      }
    }
    unaff_EBX = unaff_EBX + 1;
    break;
  case 0x28: ;
    iVar2 = *(int *)((int)this + 0x268);
    if (((iVar2 != -1) && (iVar2 != 0)) || ((*(uint *)((int)this + 0x210) & 0x10000) == 0)) {
      uVar3 = *(uint *)((int)this + 0x210) & 0x10000;
      if (uVar3 == 0) {
        iVar2 = local_24 + 1;
      }
      if (iVar2 + -1 <= local_34) goto LAB_00972fa1;
    }
    local_34 = local_34 + 1;
    break;
  default: ;
    return GHIDRA_UNKNOWN_RET;
  }
  if (((undefined4 *)*puVar1 != puVar1) && (param_1 == '\0')) {
    FUN_00972d30(puVar1);
  }
  (**(code **)(*(int *)((int)this + 0x20c) + 0xac))((void *)((int)this + 0x20c), unaff_EBX,local_34,1);
  local_20 = *(int *)((int)this + 0x84);
  local_24 = 0x9a1552d2;
  if (local_20 == 0) {
    local_20 = *(int *)((int)this + 0x80);
  }
  puStack_14 = &stack0xffffffbc;
  (**(code **)(*(int *)((int)this + 4) + 0x114))((void *)((int)this + 4), &local_2c);
                    // WARNING: Could not recover jumptable at 0x00973017. Too many branches
                    // WARNING: Treating indirect jump as call
  (*(code *)(&PTR_LAB_009730f0)[iStack_10])();
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef puStack_14
#undef iStack_10

// FUN_00973200 @ 0x00973200 (SporeApp(V2).c:877167) [vcall_this]
void FUN_00973200(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)(param_1 + 0xa8);
  if ((int *)*piVar1 != piVar1) {
    piVar3 = (int *)*piVar1;
    while (piVar3 != piVar1) {
      piVar2 = (int *)*piVar3;
      FUN_00f47380((int)piVar3);
      piVar3 = piVar2;
    }
    *piVar1 = (int)piVar1;
    *(int **)(param_1 + 0xac) = piVar1;
    (**(code **)(*(int *)(param_1 + -0x208) + 0x90))((void *)(param_1 + -0x208));
    if (*(int *)(param_1 + 0x84) == 0 && *(int *)(param_1 + 0x88) == 0) {
      *(undefined4 *)(param_1 + 400) = 0;
      *(undefined4 *)(param_1 + 0x194) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x198) = 0xffffffff;
    }
  }
  return;
}

// FUN_00973270 @ 0x00973270 (SporeApp(V2).c:877196) [ci_lift, regvars, vcall_unknown_this]
uint FUN_00973270_ghidra(void *this, int param_1, int param_2, int *param_3, int *param_4)
{
  int *in_EAX;
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    piVar2 = *(int **)((int)this + 0x17c);
    if (piVar2 != (int *)((int)this + 0x178)) {
      while (((int *)piVar2[7] == (int *)0x0 ||
             (iVar1 = (**(code **)(*(int *)piVar2[7] + 0x1c))(), iVar1 != param_2))) {
        piVar2 = eastl_RBTreeIncrement(piVar2);
        if (piVar2 == (int *)((int)this + 0x178)) {
          return (uint)piVar2 & 0xffffff00;
        }
      }
      if (param_3 != (int *)0x0) {
        *param_3 = piVar2[5];
      }
      if (param_4 != (int *)0x0) {
        *param_4 = piVar2[6];
      }
      return CONCAT31((int3)((uint)param_4 >> 8),1);
    }
  }
  else {
    for (in_EAX = *(int **)((int)this + 0x17c); in_EAX != (int *)((int)this + 0x178);
        in_EAX = eastl_RBTreeIncrement(in_EAX)) {
      if (param_1 == in_EAX[7]) {
        if (param_3 != (int *)0x0) {
          *param_3 = in_EAX[5];
        }
        if (param_4 != (int *)0x0) {
          in_EAX = (int *)in_EAX[6];
          *param_4 = (int)in_EAX;
        }
        return CONCAT31((int3)((uint)in_EAX >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00973330 @ 0x00973330 (SporeApp(V2).c:877242)
void FUN_00973330(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if ((*param_1 == 1) && (iVar1 = param_1[3], iVar1 != 0)) {
    piVar2 = *(int **)((int)this + 0x388);
    if (piVar2 != (int *)((int)this + 900)) {
      while ((piVar2[4] != 1 || (piVar2[7] != iVar1))) {
        piVar2 = eastl_RBTreeIncrement(piVar2);
        if (piVar2 == (int *)((int)this + 900)) {
          return;
        }
      }
      piVar2[5] = param_1[1];
      piVar2[6] = param_1[2];
    }
  }
  return;
}

// FUN_00973390 @ 0x00973390 (SporeApp(V2).c:877266) [regvars, vcall_this]
undefined4 FUN_00973390(void *this, int *param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  
  piVar1 = *(int **)((int)this + 500);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      in_EAX = (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 500) = param_1;
    if (piVar1 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)((int)this + 0x1ec);
  if (piVar1 != (int *)0x0) {
    if (*(int **)((int)this + 500) != (int *)0x0) {
      uVar2 = (**(code **)(**(int **)((int)this + 500) + 0xc))((void *)(*(int *)((int)this + 500)), 0x6ec581fd);
      uVar2 = (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), uVar2);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    in_EAX = (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// EA_UTFWinControls_WinGrid_SetScrollBarDrawableVertical @ 0x00973410 (SporeApp(V2).c:877297) [regvars, vcall_this]
undefined4 EA_UTFWinControls_WinGrid_SetScrollBarDrawableVertical(void *this, int *param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  
  piVar1 = *(int **)((int)this + 0x1f8);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      in_EAX = (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x1f8) = param_1;
    if (piVar1 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)((int)this + 0x1f0);
  if (piVar1 != (int *)0x0) {
    if (*(int **)((int)this + 0x1f8) != (int *)0x0) {
      uVar2 = (**(code **)(**(int **)((int)this + 0x1f8) + 0xc))((void *)(*(int *)((int)this + 0x1f8)), 0x6ec581fd);
      uVar2 = (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), uVar2);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    in_EAX = (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00973490 @ 0x00973490 (SporeApp(V2).c:877328) [ci_lift, regvars, vcall_this, vcall_this_var, vcall_unknown_this]
undefined4 FUN_00973490_ghidra(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  int *piVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  int *in_EAX;
  int *piVar5;
  undefined4 uVar6;
  
  cVar4 = '\0';
  if (((param_1 != '\0') && ((*(byte *)((int)this + 0x210) & 4) != 0)) &&
     (piVar1 = (int *)((int)this + 0x3f8), *(int *)((int)this + 0x3f8) == 0)) {
    piVar5 = EA_UTFWinControls_WinScrollbar_CreateDefault(2);
    in_EAX = FUN_00b5f950(piVar1,piVar5);
    if ((int *)*piVar1 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
      (**(code **)(*piVar5 + 0x50))((void *)(piVar5), 0x1a7c4511);
      piVar5 = (int *)(**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 0x200,1);
      if (*(int *)((int)this + 0x400) != 0) {
        iVar2 = *(int *)*piVar1;
        uVar6 = FUN_00972db0((int *)((int)this + 0x400));
        (**(code **)(iVar2 + 0x5c))(uVar6);
      }
      iVar2 = *(int *)((int)this + 4);
      uVar6 = (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
      in_EAX = (int *)(**(code **)(iVar2 + 0xd8))(uVar6);
      cVar4 = (char)in_EAX;
    }
  }
  if (((param_2 != '\0') && ((*(byte *)((int)this + 0x210) & 2) != 0)) &&
     (piVar1 = (int *)((int)this + 0x3fc), *(int *)((int)this + 0x3fc) == 0)) {
    piVar5 = EA_UTFWinControls_WinScrollbar_CreateDefault(1);
    in_EAX = FUN_00b5f950(piVar1,piVar5);
    if ((int *)*piVar1 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
      (**(code **)(*piVar5 + 0x50))((void *)(piVar5), 0x1a7c4510);
      piVar5 = (int *)(**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 0x200,1);
      if (*(int *)((int)this + 0x404) != 0) {
        iVar2 = *(int *)*piVar1;
        uVar6 = FUN_00972db0((int *)((int)this + 0x404));
        (**(code **)(iVar2 + 0x5c))(uVar6);
      }
      iVar2 = *(int *)((int)this + 4);
      uVar6 = (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
      in_EAX = (int *)(**(code **)(iVar2 + 0xd8))(uVar6);
      cVar4 = (char)in_EAX;
    }
  }
  if (cVar4 != '\0') {
    pcVar3 = *(code **)(*(int *)((int)this + 4) + 0x7c);
    *(undefined1 *)((int)this + 0x214) = 1;
    in_EAX = (int *)(*pcVar3)((void *)((int)this + 4), 8,1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_009741c0 @ 0x009741c0 (SporeApp(V2).c:878046) [ci_lift, code_label, frame, regvars, vcall_this, vcall_this_var]
uint FUN_009741c0_ghidra(void *this, int param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00974305();
  uint uVar1;
  uint in_EAX;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != 0) {
switchD_009741f6_caseD_29: ;
    return in_EAX & 0xffffff00;
  }
  in_EAX = param_3 >> 2 & 0xffffff01;
  switch(param_2) {
  case 0x21: ;
    if ((char)in_EAX != '\0') {
      uVar2 = FUN_00970f80((int)this);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    uVar2 = FUN_00970f30((int)this);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0x22: ;
    if ((char)in_EAX != '\0') {
      uVar2 = FUN_00970fb0((int)this);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    uVar2 = FUN_00970f60((int)this);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0x23: ;
    break;
  case 0x24: ;
    uVar2 = (**(code **)(*(int *)((int)this + 0x20c) + 0x90))((void *)((int)this + 0x20c), 0,0);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0x25: ;
  case 0x26: ;
  case 0x27: ;
  case 0x28: ;
    uVar2 = FUN_00972e90(this,(char)param_2);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  default: ;
    goto switchD_009741f6_caseD_29;
  case 0x2d: ;
    uVar1 = *(uint *)((int)this + 0x210);
    if ((char)uVar1 < '\0') {
      *(uint *)((int)this + 0x210) = uVar1 & 0xffffff7f;
      return CONCAT31((int3)((uVar1 & 0xffffff7f) >> 8),1);
    }
    *(uint *)((int)this + 0x210) = uVar1 | 0x80;
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  if (((*(uint *)((int)this + 0x210) & 0x10000) == 0) ||
     ((*(uint *)((int)this + 0x210) & 0x8000) == 0)) {
    (**(code **)(*(int *)((int)this + 0x20c) + 0xc4))((void *)((int)this + 0x20c), &local_10);
  }
  if ((*(uint *)((int)this + 0x210) & 0x8000) == 0) {
    pcVar3 = *(code **)(*(int *)((int)this + 0x20c) + 0x88);
    iVar4 = local_8;
  }
  else {
    iVar4 = *(int *)((int)this + 0x264);
    if ((iVar4 == -1) || (iVar4 == 0)) goto LAB_00974305;
    iVar4 = iVar4 + -1;
    pcVar3 = *(code **)(*(int *)((int)this + 0x20c) + 0x88);
  }
  (*pcVar3)((void *)((int)this + 0x20c), iVar4);
LAB_00974305: ;
  if ((*(uint *)((int)this + 0x210) & 0x10000) == 0) {
    uVar2 = (**(code **)(*(int *)((int)this + 0x20c) + 0x8c))((void *)((int)this + 0x20c), local_4);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  iVar4 = *(int *)((int)this + 0x268);
  if ((iVar4 != -1) && (iVar4 != 0)) {
    iVar4 = (**(code **)(*(int *)((int)this + 0x20c) + 0x8c))((void *)((int)this + 0x20c), iVar4 + -1);
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00974460 @ 0x00974460 (SporeApp(V2).c:878134) [code_label, regvars, vcall_this]
uint FUN_00974460(void *this, undefined4 param_1, undefined4 param_2)
{
  char cVar1;
  int *in_EAX;
  int iVar2;
  
  if (*(int *)((int)this + 0xa4) < 1) {
    return (uint)in_EAX & 0xffffff00;
  }
  cVar1 = (**(code **)(*(int *)this + 0xb0))((void *)(this), param_1,param_2);
  if (cVar1 != '\0') {
    in_EAX = *(int **)((int)this + 0xa8);
    iVar2 = 0;
    if (in_EAX != (int *)((int)this + 0xa8)) {
      do {
        in_EAX = (int *)*in_EAX;
        iVar2 = iVar2 + 1;
      } while (in_EAX != (int *)((int)this + 0xa8));
      if (iVar2 == 1) return (uint)in_EAX & 0xffffff00;
    }
  }
  (**(code **)(*(int *)this + 0xb4))((void *)(this));
  (**(code **)(*(int *)this + 0xac))((void *)(this), param_1,param_2,1);
  (**(code **)(*(int *)((int)this + -0x208) + 0x90))((void *)((int)this + -0x208));
  *(undefined4 *)((int)this + 400) = 0;
  *(undefined4 *)((int)this + 0x194) = 0xffffffff;
  *(undefined4 *)((int)this + 0x198) = 0xffffffff;
  return 1;
}

// FUN_009745b0 @ 0x009745b0 (SporeApp(V2).c:878168) [frame]
bool FUN_009745b0(void *this, int param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = (undefined4 *)0x0;
  uVar1 = FUN_00973a90((void *)((int)this + 0x114),param_1,param_2,(int *)&local_4);
  if ((char)uVar1 != '\0') {
    *param_3 = *(undefined4 *)*local_4;
  }
  return local_4 != (undefined4 *)0x0;
}
#undef local_4

// FUN_00974a60 @ 0x00974a60 (SporeApp(V2).c:878348) [frame, vcall_this]
void FUN_00974a60(void *this, undefined4 param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int *piVar2;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_3;
  if (param_3 != (int *)0x0) {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_18 = param_2;
    local_1c = 1;
    local_14 = param_1;
    local_10 = param_3;
    sym_1_find_114970((void *)((int)this + 0x380),(int *)&param_3,(int)&local_1c);
    piVar2 = param_3;
    if (param_3 != (int *)((int)this + 900)) {
      *(int *)((int)this + 0x394) = *(int *)((int)this + 0x394) + -1;
      eastl_RBTreeIncrement(param_3);
      RBTreeErase(piVar2,(int *)((int)this + 900));
      FUN_00f47380((int)piVar2);
      (**(code **)(*(int *)((int)this + 4) + 0xe0))((void *)((int)this + 4), piVar1);
    }
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00974b00 @ 0x00974b00 (SporeApp(V2).c:878385) [ci_lift]
void FUN_00974b00_ghidra(void *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  piVar5 = *(int **)((int)param_1 + 0x388);
  if (piVar5 != (int *)((int)param_1 + 900)) {
    do {
      if (piVar5[4] == 1) {
        puVar1 = (undefined4 *)((int)param_1 + 0x324);
        puVar7 = *(undefined4 **)((int)param_1 + 0x32c);
        puVar6 = puVar1;
        while (puVar4 = puVar7, puVar4 != (undefined4 *)0x0) {
          if ((int)puVar4[4] < piVar5[6]) {
            puVar7 = (undefined4 *)*puVar4;
          }
          else {
            puVar7 = (undefined4 *)puVar4[1];
            puVar6 = puVar4;
          }
        }
        if ((puVar6 == puVar1) || (piVar5[6] < (int)puVar6[4])) {
          puVar6 = puVar1;
        }
        if (puVar6 != puVar1) {
          puVar1 = puVar6 + 7;
          puVar4 = (undefined4 *)puVar6[9];
          puVar7 = puVar1;
          while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
            if ((int)puVar3[4] < piVar5[5]) {
              puVar4 = (undefined4 *)*puVar3;
            }
            else {
              puVar4 = (undefined4 *)puVar3[1];
              puVar7 = puVar3;
            }
          }
          if ((puVar7 == puVar1) || (piVar5[5] < (int)puVar7[4])) {
            puVar7 = puVar1;
          }
          if (((puVar7 != puVar6 + 7) && (iVar2 = puVar7[6], iVar2 != 0)) &&
             (*(int **)(iVar2 + 0xc) != (int *)0x0)) {
            FUN_009720a0(param_1,*(int *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                         *(int **)(iVar2 + 0xc));
          }
        }
      }
      piVar5 = eastl_RBTreeIncrement(piVar5);
    } while (piVar5 != (int *)((int)param_1 + 900));
  }
  return;
}

// FUN_00974d80 @ 0x00974d80 (SporeApp(V2).c:878446) [ci_lift, frame, regvars, vcall_this, vcall_this_var, vcall_unknown_this]
undefined4 FUN_00974d80_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int in_EAX;
  undefined4 uVar4;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if ((*(uint *)((int)param_1 + 0x210) & 4) == 0) {
    if (*(int **)((int)param_1 + 0x3f8) != (int *)0x0) {
      iVar1 = *(int *)((int)param_1 + 4);
      uVar4 = (**(code **)(**(int **)((int)param_1 + 0x3f8) + 0x10))((void *)(*(int *)((int)param_1 + 0x3f8)));
      (**(code **)(iVar1 + 0xe0))(uVar4);
      piVar2 = *(int **)((int)param_1 + 0x3f8);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x3f8) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      pcVar3 = *(code **)(*(int *)((int)param_1 + 4) + 0x7c);
      *(undefined1 *)((int)param_1 + 0x214) = 1;
      in_EAX = (*pcVar3)((void *)((int)param_1 + 4), 8,1);
    }
  }
  else {
    in_EAX = *(int *)((int)param_1 + 0x268);
    if (((in_EAX != -1) && (in_EAX != 0)) || ((*(uint *)((int)param_1 + 0x2c) & 0x10000) == 0)) {
      if ((*(uint *)((int)param_1 + 0x210) & 0x10000) == 0) {
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        (**(code **)(*(int *)((int)param_1 + 0x20c) + 0xc4))((void *)((int)param_1 + 0x20c), &local_10);
        in_EAX = local_4 + 1;
      }
      if ((float)in_EAX < *(float *)((int)param_1 + 0x260) ||
          (float)in_EAX == *(float *)((int)param_1 + 0x260)) {
        if (*(int *)((int)param_1 + 0x3f8) != 0) {
          in_EAX = FUN_00972600(param_1,'\x01','\0');
        }
        goto LAB_00974e6a;
      }
    }
    if (*(int *)((int)param_1 + 0x3f8) == 0) {
      in_EAX = FUN_00973490(param_1,'\x01','\0');
    }
  }
LAB_00974e6a: ;
  if ((*(uint *)((int)param_1 + 0x210) & 2) == 0) {
    if (*(int **)((int)param_1 + 0x3fc) != (int *)0x0) {
      iVar1 = *(int *)((int)param_1 + 4);
      uVar4 = (**(code **)(**(int **)((int)param_1 + 0x3fc) + 0x10))((void *)(*(int *)((int)param_1 + 0x3fc)));
      (**(code **)(iVar1 + 0xe0))(uVar4);
      piVar2 = *(int **)((int)param_1 + 0x3fc);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x3fc) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      pcVar3 = *(code **)(*(int *)((int)param_1 + 4) + 0x7c);
      *(undefined1 *)((int)param_1 + 0x214) = 1;
      in_EAX = (*pcVar3)((void *)((int)param_1 + 4), 8,1);
    }
  }
  else {
    in_EAX = *(int *)((int)param_1 + 0x268);
    if (((in_EAX != -1) && (in_EAX != 0)) || ((*(uint *)((int)param_1 + 0x2c) & 0x10000) == 0)) {
      in_EAX = *(int *)((int)param_1 + 0x264);
      if ((*(uint *)((int)param_1 + 0x210) & 0x10000) == 0) {
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        (**(code **)(*(int *)((int)param_1 + 0x20c) + 0xc4))((void *)((int)param_1 + 0x20c), &local_10);
        in_EAX = local_8 + 1;
      }
      if ((float)in_EAX < *(float *)((int)param_1 + 0x25c) ||
          (float)in_EAX == *(float *)((int)param_1 + 0x25c)) {
        if (*(int **)((int)param_1 + 0x3fc) != (int *)0x0) {
          iVar1 = *(int *)((int)param_1 + 4);
          uVar4 = (**(code **)(**(int **)((int)param_1 + 0x3fc) + 0x10))((void *)(*(int *)((int)param_1 + 0x3fc)));
          (**(code **)(iVar1 + 0xe0))(uVar4);
          piVar2 = *(int **)((int)param_1 + 0x3fc);
          if (piVar2 != (int *)0x0) {
            *(undefined4 *)((int)param_1 + 0x3fc) = 0;
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
          pcVar3 = *(code **)(*(int *)((int)param_1 + 4) + 0x7c);
          *(undefined1 *)((int)param_1 + 0x214) = 1;
          in_EAX = (*pcVar3)((void *)((int)param_1 + 4), 8,1);
        }
        goto LAB_00974f95;
      }
    }
    if (*(int *)((int)param_1 + 0x3fc) == 0) {
      in_EAX = FUN_00973490(param_1,'\0','\x01');
    }
  }
LAB_00974f95: ;
  if ((*(int *)((int)param_1 + 0x3f8) != 0) || (*(int *)((int)param_1 + 0x3fc) != 0)) {
    FUN_009726c0((int)param_1);
    in_EAX = FUN_00972910((int)param_1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00974fc0 @ 0x00974fc0 (SporeApp(V2).c:878557) [ci_lift, frame, vcall_this, vcall_unknown_this]
float10 FUN_00974fc0_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x38);
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  void *this;
  undefined4 *puVar4;
  int iVar5;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FARR(undefined4, [9], 0x30)
#define cStack_c GHIDRA_FVAR(char, 0xc)
  
  local_34 = *(float *)(param_1 + 0x270);
  piVar3 = param_4;
  if ((param_4 != (int *)0x0) ||
     ((uVar2 = FUN_00973a90((void *)(param_1 + 800),param_2,param_3,(int *)&param_4),
      (char)uVar2 != '\0' && (piVar3 = (int *)*param_4, piVar3 != (int *)0x0)))) {
    iVar5 = *piVar3;
    if (iVar5 == 1) {
      if ((int *)piVar3[3] != (int *)0x0) {
        iVar5 = (**(code **)(*(int *)piVar3[3] + 0x38))();
        local_34 = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
      }
    }
    else if (iVar5 == 2) {
      piVar3 = (int *)piVar3[3];
      if ((piVar3 != (int *)0x0) && ((piVar3[1] - *piVar3 & 0xfffffffeU) != 0)) {
        EA_UTFWinControls_IWinGrid_CellFormat_CellFormat(local_30);
        cVar1 = (**(code **)(*(int *)(param_1 + 0x20c) + 0x134))((void *)(param_1 + 0x20c), param_2,param_3,local_30);
        if ((cVar1 != '\0') &&
           ((this = (void *)FUN_00885bd0('\x01'), this != (void *)0x0 &&
            (puVar4 = FUN_00894670(this,local_30[0],(undefined4 *)0x0), puVar4 != (undefined4 *)0x0)
            ))) {
          param_4 = (int *)puVar4[0x94];
          if (cStack_c == '\0') {
            puVar4[0x94] = 0;
          }
          FUN_0089cbc0(param_1 + 0x9b4);
          EA_Text_Typesetter_LayoutParagraph((void *)(param_1 + 0x484),*piVar3,piVar3[1] - *piVar3 >> 1,0.0,0.0,10000.0,
                       10000.0,puVar4,(void *)(param_1 + 0x9b4),0);
          local_34 = (float)*(int *)(param_1 + 0xa5c);
          if (*(int *)(param_1 + 0xa5c) < 0) {
            local_34 = local_34 + 4.2949673e+09;
          }
          local_34 = local_34 * (*(float *)(param_1 + 0xa54) - *(float *)(param_1 + 0xa58));
          puVar4[0x94] = param_4;
        }
      }
    }
    else if ((iVar5 == 4) && (piVar3[3] != 0)) {
      local_34 = (float)*(int *)(piVar3[3] + 0x20);
    }
  }
  return (float10)*(float *)(param_1 + 0x238) + (float10)*(float *)(param_1 + 0x230) +
         (float10)local_34;
}
#undef local_34
#undef local_30
#undef cStack_c

// FUN_00975180 @ 0x00975180 (SporeApp(V2).c:878617) [ci_lift, frame, vcall_this, vcall_unknown_this]
float10 FUN_00975180_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  void *this;
  undefined4 *puVar5;
  float *pfVar6;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  local_34 = *(float *)(param_1 + 0x26c);
  piVar4 = param_4;
  if ((param_4 != (int *)0x0) ||
     ((uVar3 = FUN_00973a90((void *)(param_1 + 800),param_2,param_3,(int *)&param_4),
      (char)uVar3 != '\0' && (piVar4 = (int *)*param_4, piVar4 != (int *)0x0)))) {
    iVar1 = *piVar4;
    if (iVar1 == 1) {
      if ((int *)piVar4[3] != (int *)0x0) {
        pfVar6 = (float *)(**(code **)(*(int *)piVar4[3] + 0x38))();
        local_34 = pfVar6[2] - *pfVar6;
      }
    }
    else if (iVar1 == 2) {
      piVar4 = (int *)piVar4[3];
      if ((piVar4 != (int *)0x0) && ((piVar4[1] - *piVar4 & 0xfffffffeU) != 0)) {
        EA_UTFWinControls_IWinGrid_CellFormat_CellFormat(local_30);
        cVar2 = (**(code **)(*(int *)(param_1 + 0x20c) + 0x134))((void *)(param_1 + 0x20c), param_2,param_3,local_30);
        if ((cVar2 != '\0') &&
           ((this = (void *)FUN_00885bd0('\x01'), this != (void *)0x0 &&
            (puVar5 = FUN_00894670(this,local_30[0],(undefined4 *)0x0), puVar5 != (undefined4 *)0x0)
            ))) {
          FUN_0089cbc0(param_1 + 0x9b4);
          EA_Text_Typesetter_LayoutParagraph((void *)(param_1 + 0x484),*piVar4,piVar4[1] - *piVar4 >> 1,0.0,0.0,
                       *(float *)(param_1 + 0x26c),*(float *)(param_1 + 0x270),puVar5,
                       (void *)(param_1 + 0x9b4),0);
          local_34 = *(float *)(param_1 + 0xa4c);
        }
      }
    }
    else if ((iVar1 == 4) && (piVar4[3] != 0)) {
      local_34 = (float)*(int *)(piVar4[3] + 0x1c);
    }
  }
  return (float10)*(float *)(param_1 + 0x234) + (float10)*(float *)(param_1 + 0x22c) +
         (float10)local_34;
}
#undef local_34
#undef local_30

// FUN_00975a80 @ 0x00975a80 (SporeApp(V2).c:878945) [ci_lift, frame, vcall_this]
undefined4 FUN_00975a80_ghidra(void *this, int param_1, int param_2, int param_3_)
{
  GHIDRA_FRAME(0x10);
  char param_3 = (char)param_3_;
  uint uVar1;
  undefined4 uVar2;
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  uVar1 = *(uint *)((int)this + 4) & 0xfffc2ba6;
  *(int *)((int)this + 0x58) = param_1;
  *(uint *)((int)this + 4) = uVar1 | 0x2ba6;
  *(undefined4 *)((int)this + 0x5c) = 0xffffffff;
  *(undefined4 *)((int)this + 0xa0) = 1;
  *(int *)((int)this + 0xa4) = param_2;
  if (param_3 != '\0') {
    uVar1 = uVar1 | 0x3ba6;
    *(uint *)((int)this + 4) = uVar1;
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  if (param_2 < 1) {
    puStack_10 = (undefined1 *)0x975b21;
    uVar2 = (**(code **)(*(int *)this + 0xb4))((void *)(this));
  }
  else {
    puStack_10 = local_4;
    uVar2 = (**(code **)(*(int *)this + 0xa4))((void *)(this), local_8);
    if ((char)uVar2 == '\0') {
      puStack_10 = (undefined1 *)0x0;
      uVar2 = FUN_00975300((void *)((int)this + 0xa8),(int *)&puStack_10);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef puStack_10
#undef local_8
#undef local_4

// FUN_00975b30 @ 0x00975b30 (SporeApp(V2).c:878983) [ci_lift, regvars, stackref, vcall_this]
undefined1 FUN_00975b30_ghidra(void *this, int param_1, int param_2)
{
  undefined4 stack0xfffffff0;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  undefined4 unaff_EBP;
  undefined1 uVar8;
  
  iVar4 = param_2;
  iVar3 = param_1;
  uVar8 = (undefined1)((uint)unaff_EBP >> 0x18);
  cVar5 = (**(code **)(*(int *)this + 0xb0))((void *)(this), param_1,param_2);
  if (cVar5 != (char)param_1) {
    piVar2 = (int *)((int)this + 0xa8);
    iVar7 = 0;
    for (piVar6 = *(int **)((int)this + 0xa8); piVar6 != piVar2; piVar6 = (int *)*piVar6) {
      iVar7 = iVar7 + 1;
    }
    if ((char)param_1 == '\0') {
      if (*(int *)((int)this + 0xa0) == 0) {
        piVar6 = (int *)*piVar2;
        do {
          if (piVar6 == piVar2) goto LAB_00975c26;
          piVar1 = piVar6 + 2;
          piVar6 = (int *)*piVar6;
        } while (iVar3 != *piVar1);
      }
      else {
        piVar6 = (int *)*piVar2;
        if (*(int *)((int)this + 0xa0) != 1) {
          for (; piVar6 != piVar2; piVar6 = (int *)*piVar6) {
            if ((iVar3 == piVar6[2]) && (iVar4 == piVar6[3])) {
              FUN_00fdc4b0(&param_1,piVar6);
              goto LAB_00975c21;
            }
          }
          goto LAB_00975c26;
        }
        do {
          if (piVar6 == piVar2) goto LAB_00975c26;
          piVar1 = piVar6 + 3;
          piVar6 = (int *)*piVar6;
        } while (iVar4 != *piVar1);
      }
      piVar2 = (int *)piVar6[1];
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      FUN_00f47380((int)piVar2);
    }
    else {
      if (*(int *)((int)this + 0xa4) <= iVar7) goto LAB_00975c26;
      FUN_00975300(piVar2,(int *)&stack0xfffffff0);
    }
LAB_00975c21: ;
    uVar8 = 1;
  }
LAB_00975c26: ;
  (**(code **)(*(int *)((int)this + -0x208) + 0x90))((void *)((int)this + -0x208));
  return uVar8;
}

// FUN_00975c50 @ 0x00975c50 (SporeApp(V2).c:879051) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_00975c50_ghidra(void *this, int param_1, int param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  extern uint LAB_00975cf5();
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar5 = param_3;
  if (param_3 == (int *)0x0) {
    uVar3 = FUN_00973a90((void *)((int)this + 800),param_1,param_2,(int *)&param_3);
    if (((char)uVar3 == '\0') || (piVar5 = (int *)*param_3, piVar5 == (int *)0x0)) {
      return uVar3 & 0xffffff00;
    }
  }
  iVar1 = *piVar5;
  if (iVar1 == 1) {
    if ((int *)piVar5[3] != (int *)0x0) {
      FUN_00974a60(this,param_1,param_2,(int *)piVar5[3]);
    }
  }
  else if (iVar1 == 2) {
    piVar2 = (int *)piVar5[3];
    if (piVar2 != (int *)0x0) {
      iVar1 = *piVar2;
      if ((2 < (int)(piVar2[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
        FUN_00f47380(iVar1);
      }
      FUN_00f47380((int)piVar2);
    }
  }
  else {
    if (iVar1 != 4) goto LAB_00975cf5;
    if ((int *)piVar5[3] != (int *)0x0) {
      (**(code **)(*(int *)piVar5[3] + 4))();
    }
  }
  piVar5[3] = 0;
LAB_00975cf5: ;
  uVar4 = 0;
  if (piVar5[4] != 0) {
    uVar4 = FUN_00f47380(piVar5[4]);
    piVar5[4] = 0;
  }
  if (piVar5[5] != 0) {
    piVar5[5] = 0;
  }
  if (param_4 != '\0') {
    uVar4 = FUN_00f47380((int)piVar5);
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_00975ea0 @ 0x00975ea0 (SporeApp(V2).c:879181) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00975ea0_ghidra(void *this, undefined4 param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd8;
  char cVar1;
  int unaff_retaddr;
#define aiStack_20 GHIDRA_FARR(int, [2], 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_3 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)((int)this + 4) + 0xd8))((void *)((int)this + 4), param_3);
    if (cVar1 != '\0') {
      uStack_10 = 0;
      uStack_c = 0;
      uStack_8 = 0;
      aiStack_20[0] = 1;
      uStack_18 = param_1;
      piStack_14 = param_3;
      FUN_009753f0((void *)((int)this + 0x380),(undefined4 *)&stack0xffffffd8,aiStack_20);
      FUN_009720a0(this,unaff_retaddr,param_1,param_3);
    }
  }
  return;
}
#undef aiStack_20
#undef uStack_18
#undef piStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_00975f30 @ 0x00975f30 (SporeApp(V2).c:879211) [ci_lift, regvars, stackref, vcall_this_var]
undefined4 FUN_00975f30_ghidra(void *this, undefined4 param_1)
{
  undefined4 stack0x00000000;
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  pcVar1 = *(code **)(*(int *)this + 0xcc);
  *(undefined4 *)((int)this + 0x9c) = 1;
  uVar2 = (*pcVar1)((void *)(this), param_1);
  if ((char)uVar2 != '\0') {
    puVar3 = (undefined4 *)sym_0_operator_0f4250((void *)((int)this + 0x1c8),(uint *)&stack0x00000000);
    *puVar3 = param_1;
    return CONCAT31((int3)((uint)puVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00975fa0 @ 0x00975fa0 (SporeApp(V2).c:879231) [ci_lift, regvars, stackref, vcall_this_var]
undefined4 FUN_00975fa0_ghidra(void *this, undefined4 param_1)
{
  undefined4 stack0x00000000;
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  pcVar1 = *(code **)(*(int *)this + 0xd0);
  *(undefined4 *)((int)this + 0x9c) = 1;
  uVar2 = (*pcVar1)((void *)(this), param_1);
  if ((char)uVar2 != '\0') {
    puVar3 = (undefined4 *)sym_0_operator_0f4250((void *)((int)this + 0x1a8),(uint *)&stack0x00000000);
    *puVar3 = param_1;
    return CONCAT31((int3)((uint)puVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00976c60 @ 0x00976c60 (SporeApp(V2).c:879796) [code_label, frame, vcall_this, vcall_this_var]
undefined4 FUN_00976c60(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00976cf9();
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  uVar5 = FUN_00973a90((void *)((int)this + 0x114),param_1,(int)param_2,(int *)&local_4);
  piVar4 = local_4;
  if ((((char)uVar5 != '\0') && (local_4 != (int *)0x0)) &&
     (piVar1 = *(int **)(*local_4 + 0x10), piVar1 != (int *)0x0)) {
    iVar2 = *piVar1;
    FUN_00f47380((int)piVar1);
    *(undefined4 *)(*piVar4 + 0x10) = 0;
    if (*(int *)(*piVar4 + 0xc) == 0) {
      FUN_009768e0((void *)((int)this + 0x114),param_1,param_2,(int *)0x0);
    }
    else if (iVar2 == 0) goto LAB_00976cf9;
    pcVar3 = *(code **)(*(int *)((int)this + -0x208) + 0x7c);
    *(undefined1 *)((int)this + 8) = 1;
    (*pcVar3)((void *)((int)this + -0x208), 8,1);
  }
LAB_00976cf9: ;
  uVar5 = (**(code **)(*(int *)((int)this + -0x208) + 0x90))((void *)((int)this + -0x208));
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_4

// FUN_00976d20 @ 0x00976d20 (SporeApp(V2).c:879829)
undefined4 FUN_00976d20(void *param_1)
{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  lVar1 = (ulonglong)*(uint *)((int)param_1 + 0x33c) * 0xc;
  iVar2 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,"UTFWin/Grid",0);
  if (iVar2 != 0) {
    iVar3 = FUN_00973b90((void *)((int)param_1 + 800),0,0x7fffffff,0,0x7fffffff,iVar2);
    if (0 < iVar3) {
      piVar4 = (int *)(iVar2 + 4);
      do {
        FUN_00975c50(param_1,piVar4[-1],*piVar4,(int *)piVar4[1],'\x01');
        piVar4 = piVar4 + 3;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    FUN_00f47380(iVar2);
  }
  FUN_00976450(*(undefined4 **)((int)param_1 + 0x32c));
  iVar2 = (int)param_1 + 0x324;
  *(int *)((int)param_1 + 0x328) = iVar2;
  *(undefined4 *)((int)param_1 + 0x32c) = 0;
  *(undefined4 *)((int)param_1 + 0x334) = 0;
  *(undefined4 *)((int)param_1 + 0x33c) = 0;
  *(undefined1 *)((int)param_1 + 0x330) = 0;
  *(int *)iVar2 = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

// FUN_009770e0 @ 0x009770e0 (SporeApp(V2).c:880014) [vcall_this]
undefined4 * FUN_009770e0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_01442998;
  *param_1 = &PTR_thunk_FUN_0095f990_01442f00;
  param_1[1] = &PTR_LAB_01442de0;
  param_1[0x83] = &PTR_LAB_01442bc0;
  param_1[0x84] = 0x19be6;
  *(undefined1 *)(param_1 + 0x85) = 1;
  param_1[0x86] = 0;
  param_1[0x87] = 0x40a00000;
  param_1[0x88] = 0x40a00000;
  param_1[0x89] = 0x40a00000;
  param_1[0x8a] = 0x40a00000;
  param_1[0x8b] = 0x3f800000;
  param_1[0x8c] = 0x3f800000;
  param_1[0x8d] = 0x3f800000;
  param_1[0x8e] = 0x3f800000;
  param_1[0x90] = 0x42a00000;
  param_1[0x8f] = 0x41a00000;
  param_1[0x91] = 0x3f800000;
  param_1[0x92] = 0x3f800000;
  param_1[0x93] = 0x3f800000;
  param_1[0x94] = 0x3f800000;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0x3f800000;
  param_1[0x98] = 0x3f800000;
  param_1[0x99] = 0xffffffff;
  param_1[0x9a] = 0xffffffff;
  param_1[0x9b] = 0x42c80000;
  param_1[0x9c] = 0x41a00000;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0x3f800000;
  param_1[0xa1] = 0x3f800000;
  param_1[0xa2] = 0xffffffff;
  param_1[0xa3] = 0xffffffff;
  FUN_0093a560(param_1 + 0xa4,4,'\0');
  param_1[0xaa] = 0;
  param_1[0xab] = 1;
  param_1[0xac] = 0x7fffffff;
  puVar1 = param_1 + 0xad;
  *puVar1 = puVar1;
  param_1[0xae] = puVar1;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  puVar1 = param_1 + 0xb1;
  *puVar1 = puVar1;
  param_1[0xb2] = puVar1;
  puVar1 = param_1 + 0xbd;
  param_1[0xb3] = 0;
  *(undefined1 *)(param_1 + 0xb4) = 0;
  param_1[0xb5] = 0;
  param_1[0xb7] = 0;
  param_1[0xb8] = 0x80000001;
  param_1[0xb9] = 0x7fffffff;
  param_1[0xba] = 0x80000001;
  param_1[0xbb] = 0x7fffffff;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  *puVar1 = puVar1;
  param_1[0xbe] = puVar1;
  param_1[0xc5] = 0x7fffffff;
  param_1[199] = 0x7fffffff;
  param_1[0xbf] = 0;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  param_1[0xc1] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0x80000001;
  param_1[0xc6] = 0x80000001;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xd1] = 0x7fffffff;
  param_1[0xd3] = 0x7fffffff;
  param_1[0xcb] = 0;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  param_1[0xcd] = 0;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0x80000001;
  param_1[0xd2] = 0x80000001;
  puVar1 = param_1 + 0xc9;
  *puVar1 = puVar1;
  param_1[0xca] = puVar1;
  param_1[0xd4] = 0;
  *(undefined1 *)(param_1 + 0xdd) = 0xff;
  *(undefined1 *)((int)param_1 + 0x375) = 0;
  *(undefined1 *)((int)param_1 + 0x376) = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xe2] = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe3] = 0;
  *(undefined1 *)(param_1 + 0xe4) = 0;
  param_1[0xe5] = 0;
  puVar1 = param_1 + 0xe1;
  *puVar1 = puVar1;
  param_1[0xe2] = puVar1;
  param_1[0xe7] = 0;
  param_1[0xe8] = 0xffffffff;
  param_1[0xe9] = 0xffffffff;
  param_1[0xea] = 0;
  param_1[0xeb] = 0xffffffff;
  param_1[0xec] = 0xffffffff;
  param_1[0xf1] = 0x3f800000;
  param_1[0xf2] = 0x40000000;
  param_1[0xf0] = 0;
  param_1[0xf3] = 0;
  param_1[0xef] = 1;
  param_1[0xee] = &DAT_0154df28;
  param_1[0xf9] = 0x3f800000;
  param_1[0xfa] = 0x40000000;
  param_1[0xf7] = 1;
  param_1[0xf6] = &DAT_0154df28;
  param_1[0xf8] = 0;
  param_1[0xfb] = 0;
  param_1[0xfd] = 0;
  param_1[0xfe] = 0;
  param_1[0xff] = 0;
  param_1[0x100] = 0;
  param_1[0x101] = 0;
  param_1[0x109] = 0x3f800000;
  param_1[0x10a] = 0x40000000;
  param_1[0x107] = 1;
  param_1[0x106] = &DAT_0154df28;
  param_1[0x108] = 0;
  param_1[0x10b] = 0;
  param_1[0x111] = 0x3f800000;
  param_1[0x112] = 0x40000000;
  param_1[0x10e] = &DAT_0154df28;
  param_1[0x10f] = 1;
  param_1[0x110] = 0;
  param_1[0x113] = 0;
  param_1[0x115] = 0;
  *(undefined1 *)(param_1 + 0x11e) = 0xff;
  *(undefined1 *)((int)param_1 + 0x479) = 0;
  *(undefined1 *)((int)param_1 + 0x47a) = 0;
  param_1[0x11f] = 0;
  param_1[0x120] = 0;
  param_1[0x116] = 0;
  param_1[0x117] = 0;
  param_1[0x118] = 0;
  param_1[0x119] = 0;
  param_1[0x11c] = 0;
  param_1[0x11d] = 0;
  param_1[0x11a] = 0;
  param_1[0x11b] = 0;
  FUN_0089d820(param_1 + 0x121,0);
  FUN_00898bd0(param_1 + 0x26d,0);
  param_1[0x299] = 0;
  param_1[0x29a] = 2;
  param_1[0x29b] = 3;
  param_1[0x29e] = 0;
  param_1[0x29f] = 0;
  param_1[0x29c] = 0;
  param_1[0x29d] = 0;
  param_1[0x2a2] = 0;
  SetStrength(param_1 + 0x299,2);
  FUN_009702b0((int)param_1);
  param_1[0xd4] = 1;
  param_1[0x115] = 1;
  *(undefined1 *)(param_1 + 0x85) = 1;
  (**(code **)(param_1[1] + 0x7c))((void *)(param_1 + 1), 8,1);
  return param_1;
}

// FUN_00977600 @ 0x00977600 (SporeApp(V2).c:880198) [ci_lift, vcall_unknown_this]
void FUN_00977600_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_thunk_FUN_0095f990_01442f00;
  param_1[1] = &PTR_LAB_01442de0;
  param_1[0x83] = &PTR_LAB_01442bc0;
  FUN_008323d0((int)(param_1 + 0x26d));
  FUN_0089c540((int)(param_1 + 0x121));
  FUN_0068d420(param_1[0x10e],param_1[0x10f]);
  param_1[0x110] = 0;
  if (1 < (uint)param_1[0x10f]) {
    FUN_00f47380(param_1[0x10e]);
  }
  FUN_0068d420(param_1[0x106],param_1[0x107]);
  param_1[0x108] = 0;
  if (1 < (uint)param_1[0x107]) {
    FUN_00f47380(param_1[0x106]);
  }
  if ((int *)param_1[0x101] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x101] + 4))();
  }
  if ((int *)param_1[0x100] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x100] + 4))();
  }
  if ((int *)param_1[0xff] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xff] + 4))();
  }
  if ((int *)param_1[0xfe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xfe] + 4))();
  }
  FUN_00693230(param_1[0xf6],param_1[0xf7]);
  param_1[0xf8] = 0;
  if (1 < (uint)param_1[0xf7]) {
    FUN_00f47380(param_1[0xf6]);
  }
  FUN_00693230(param_1[0xee],param_1[0xef]);
  param_1[0xf0] = 0;
  if (1 < (uint)param_1[0xef]) {
    FUN_00f47380(param_1[0xee]);
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0xe3]);
  FUN_00976450((undefined4 *)param_1[0xcb]);
  FUN_00976450((undefined4 *)param_1[0xbf]);
  FUN_00976450((undefined4 *)param_1[0xb3]);
  puVar2 = (undefined4 *)param_1[0xad];
  while (puVar2 != param_1 + 0xad) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  param_1[0x83] = &PTR_purecall_013eb938;
  FUN_00962740(param_1);
  return;
}

// FUN_009777c0 @ 0x009777c0 (SporeApp(V2).c:880258) [vcall_this]
void FUN_009777c0(void *param_1)
{
  int *piVar1;
  
  FUN_00976d20(param_1);
  piVar1 = *(int **)((int)param_1 + 0x3f8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x3f8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x3fc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x3fc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x400);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x400) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x404);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x404) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00961e80((int)param_1);
  return;
}

// FUN_00977ab0 @ 0x00977ab0 (SporeApp(V2).c:880290) [code_label, frame]
undefined1 FUN_00977ab0(void *this, int param_1, int param_2, uint param_3_, uint param_4_)
{
  GHIDRA_FRAME(0x40);
  undefined1 param_3 = (undefined1)param_3_;
  undefined1 param_4 = (undefined1)param_4_;
  extern uint LAB_00977b59();
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FARR(int, [9], 0x38)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar7 = param_2 + param_1;
  local_39 = 1;
  if (iVar7 <= param_1) {
    return 1;
  }
  do {
    puVar1 = (undefined4 *)((int)this + 0xb8);
    puVar4 = *(undefined4 **)((int)this + 0xc0);
    puVar6 = puVar1;
    while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
      if ((int)puVar3[4] < 0) {
        puVar4 = (undefined4 *)*puVar3;
      }
      else {
        puVar4 = (undefined4 *)puVar3[1];
        puVar6 = puVar3;
      }
    }
    if ((puVar6 == puVar1) || (0 < (int)puVar6[4])) {
      puVar6 = puVar1;
    }
    if (puVar6 == puVar1) {
LAB_00977b59: ;
      local_12 = param_4;
      local_38[0] = 0;
      local_14 = 0xff;
      local_10 = 0;
      local_c = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      local_38[4] = 0;
      local_38[7] = 0;
      local_38[8] = 0;
      local_38[5] = 0;
      local_38[6] = 0;
      local_8 = 0xbf800000;
      local_4 = 0xbf800000;
      local_13 = param_3;
      uVar5 = FUN_00976dd0((void *)((int)this + 0xb4),param_1,0,local_38,(undefined4 *)0x0);
      if ((char)uVar5 == '\0') {
        local_39 = 0;
      }
    }
    else {
      puVar1 = puVar6 + 7;
      puVar3 = (undefined4 *)puVar6[9];
      puVar4 = puVar1;
      while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
        if ((int)puVar2[4] < param_1) {
          puVar3 = (undefined4 *)*puVar2;
        }
        else {
          puVar3 = (undefined4 *)puVar2[1];
          puVar4 = puVar2;
        }
      }
      if ((puVar4 == puVar1) || (param_1 < (int)puVar4[4])) {
        puVar4 = puVar1;
      }
      if (puVar4 == puVar6 + 7) goto LAB_00977b59;
      *(undefined1 *)((int)puVar4 + 0x3d) = param_3;
      *(undefined1 *)((int)puVar4 + 0x3e) = param_4;
    }
    param_1 = param_1 + 1;
    if (iVar7 <= param_1) {
      return local_39;
    }
  } while( true );
}
#undef local_39
#undef local_38
#undef local_14
#undef local_13
#undef local_12
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00977be0 @ 0x00977be0 (SporeApp(V2).c:880384) [code_label, frame]
undefined1 FUN_00977be0(void *this, int param_1, int param_2, uint param_3_, uint param_4_)
{
  GHIDRA_FRAME(0x40);
  undefined1 param_3 = (undefined1)param_3_;
  undefined1 param_4 = (undefined1)param_4_;
  extern uint LAB_00977c89();
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FARR(int, [9], 0x38)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar7 = param_2 + param_1;
  local_39 = 1;
  if (iVar7 <= param_1) {
    return 1;
  }
  do {
    puVar1 = (undefined4 *)((int)this + 0xe8);
    puVar4 = *(undefined4 **)((int)this + 0xf0);
    puVar6 = puVar1;
    while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
      if ((int)puVar3[4] < param_1) {
        puVar4 = (undefined4 *)*puVar3;
      }
      else {
        puVar4 = (undefined4 *)puVar3[1];
        puVar6 = puVar3;
      }
    }
    if ((puVar6 == puVar1) || (param_1 < (int)puVar6[4])) {
      puVar6 = puVar1;
    }
    if (puVar6 == puVar1) {
LAB_00977c89: ;
      local_12 = param_4;
      local_38[0] = 0;
      local_14 = 0xff;
      local_10 = 0;
      local_c = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      local_38[4] = 0;
      local_38[7] = 0;
      local_38[8] = 0;
      local_38[5] = 0;
      local_38[6] = 0;
      local_8 = 0xbf800000;
      local_4 = 0xbf800000;
      local_13 = param_3;
      uVar5 = FUN_00976dd0((void *)((int)this + 0xe4),0,param_1,local_38,(undefined4 *)0x0);
      if ((char)uVar5 == '\0') {
        local_39 = 0;
      }
    }
    else {
      puVar1 = puVar6 + 7;
      puVar3 = (undefined4 *)puVar6[9];
      puVar4 = puVar1;
      while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
        if ((int)puVar2[4] < 0) {
          puVar3 = (undefined4 *)*puVar2;
        }
        else {
          puVar3 = (undefined4 *)puVar2[1];
          puVar4 = puVar2;
        }
      }
      if ((puVar4 == puVar1) || (0 < (int)puVar4[4])) {
        puVar4 = puVar1;
      }
      if (puVar4 == puVar6 + 7) goto LAB_00977c89;
      *(undefined1 *)((int)puVar4 + 0x3d) = param_3;
      *(undefined1 *)((int)puVar4 + 0x3e) = param_4;
    }
    param_1 = param_1 + 1;
    if (iVar7 <= param_1) {
      return local_39;
    }
  } while( true );
}
#undef local_39
#undef local_38
#undef local_14
#undef local_13
#undef local_12
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00977d10 @ 0x00977d10 (SporeApp(V2).c:880478) [code_label, frame]
undefined1 FUN_00977d10(void *this, int param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x40);
  float param_3 = (float)param_3_;
  extern uint LAB_00977dcc();
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FARR(int, [9], 0x38)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_39 = 1;
  if (param_3 < 0.0) {
    param_3 = 0.0;
  }
  iVar8 = param_2 + param_1;
  uVar4 = 1;
  if (param_1 < iVar8) {
    do {
      puVar1 = (undefined4 *)((int)this + 0xb8);
      puVar6 = *(undefined4 **)((int)this + 0xc0);
      puVar7 = puVar1;
      while (puVar3 = puVar6, puVar3 != (undefined4 *)0x0) {
        if ((int)puVar3[4] < 0) {
          puVar6 = (undefined4 *)*puVar3;
        }
        else {
          puVar6 = (undefined4 *)puVar3[1];
          puVar7 = puVar3;
        }
      }
      if ((puVar7 == puVar1) || (0 < (int)puVar7[4])) {
        puVar7 = puVar1;
      }
      if (puVar7 == puVar1) {
LAB_00977dcc: ;
        local_38[0] = 0;
        local_14 = 0xff;
        local_13 = 0;
        local_12 = 0;
        local_10 = 0;
        local_c = 0;
        local_38[1] = 0;
        local_38[2] = 0;
        local_38[3] = 0;
        local_38[4] = 0;
        local_38[7] = 0;
        local_38[8] = 0;
        local_38[5] = 0;
        local_38[6] = 0;
        local_4 = 0xbf800000;
        local_8 = param_3;
        uVar5 = FUN_00976dd0((void *)((int)this + 0xb4),param_1,0,local_38,(undefined4 *)0x0);
        if ((char)uVar5 == '\0') {
          local_39 = 0;
        }
      }
      else {
        puVar1 = puVar7 + 7;
        puVar3 = (undefined4 *)puVar7[9];
        puVar6 = puVar1;
        while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
          if ((int)puVar2[4] < param_1) {
            puVar3 = (undefined4 *)*puVar2;
          }
          else {
            puVar3 = (undefined4 *)puVar2[1];
            puVar6 = puVar2;
          }
        }
        if ((puVar6 == puVar1) || (param_1 < (int)puVar6[4])) {
          puVar6 = puVar1;
        }
        if (puVar6 == puVar7 + 7) goto LAB_00977dcc;
        puVar6[0x12] = param_3;
      }
      param_1 = param_1 + 1;
      uVar4 = local_39;
    } while (param_1 < iVar8);
  }
  return uVar4;
}
#undef local_39
#undef local_38
#undef local_14
#undef local_13
#undef local_12
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00977e50 @ 0x00977e50 (SporeApp(V2).c:880573) [code_label, frame]
undefined1 FUN_00977e50(void *this, int param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x40);
  float param_3 = (float)param_3_;
  extern uint LAB_00977f0c();
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FARR(int, [9], 0x38)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_39 = 1;
  if (param_3 < 0.0) {
    param_3 = 0.0;
  }
  iVar8 = param_2 + param_1;
  uVar4 = 1;
  if (param_1 < iVar8) {
    do {
      puVar1 = (undefined4 *)((int)this + 0xe8);
      puVar6 = *(undefined4 **)((int)this + 0xf0);
      puVar7 = puVar1;
      while (puVar3 = puVar6, puVar3 != (undefined4 *)0x0) {
        if ((int)puVar3[4] < param_1) {
          puVar6 = (undefined4 *)*puVar3;
        }
        else {
          puVar6 = (undefined4 *)puVar3[1];
          puVar7 = puVar3;
        }
      }
      if ((puVar7 == puVar1) || (param_1 < (int)puVar7[4])) {
        puVar7 = puVar1;
      }
      if (puVar7 == puVar1) {
LAB_00977f0c: ;
        local_38[0] = 0;
        local_14 = 0xff;
        local_13 = 0;
        local_12 = 0;
        local_10 = 0;
        local_c = 0;
        local_38[1] = 0;
        local_38[2] = 0;
        local_38[3] = 0;
        local_38[4] = 0;
        local_38[7] = 0;
        local_38[8] = 0;
        local_38[5] = 0;
        local_38[6] = 0;
        local_4 = 0xbf800000;
        local_8 = param_3;
        uVar5 = FUN_00976dd0((void *)((int)this + 0xe4),0,param_1,local_38,(undefined4 *)0x0);
        if ((char)uVar5 == '\0') {
          local_39 = 0;
        }
      }
      else {
        puVar1 = puVar7 + 7;
        puVar3 = (undefined4 *)puVar7[9];
        puVar6 = puVar1;
        while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
          if ((int)puVar2[4] < 0) {
            puVar3 = (undefined4 *)*puVar2;
          }
          else {
            puVar3 = (undefined4 *)puVar2[1];
            puVar6 = puVar2;
          }
        }
        if ((puVar6 == puVar1) || (0 < (int)puVar6[4])) {
          puVar6 = puVar1;
        }
        if (puVar6 == puVar7 + 7) goto LAB_00977f0c;
        puVar6[0x12] = param_3;
      }
      param_1 = param_1 + 1;
      uVar4 = local_39;
    } while (param_1 < iVar8);
  }
  return uVar4;
}
#undef local_39
#undef local_38
#undef local_14
#undef local_13
#undef local_12
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00977f90 @ 0x00977f90 (SporeApp(V2).c:880668) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00977f90_ghidra(void *this, int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00978152();
  undefined4 in_EAX;
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int unaff_EBX;
  undefined4 unaff_EBP;
  void *pvVar7;
  int *piVar8;
  int unaff_retaddr;
  char cVar9;
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FARR(int, [9], 0x38)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar5 = param_2;
  cVar9 = (char)((uint)unaff_EBP >> 0x18);
  piStack_44 = (int *)(uint)(uint3)piStack_44;
  local_3c = 0;
  local_40 = this;
  if (param_1 == (int *)0xffffffff) {
    if (param_2 == (int *)0xffffffff) {
      piVar5 = (int *)((int)this + 0x144);
      for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar5 = *param_3;
        param_3 = param_3 + 1;
        piVar5 = piVar5 + 1;
      }
      return CONCAT31((int3)((uint)in_EAX >> 8),1);
    }
    pvVar7 = (void *)((int)this + 0xe4);
    param_2 = (int *)0x0;
    uVar1 = FUN_00973a90(pvVar7,0,(int)piVar5,(int *)&param_2);
    piVar8 = param_2;
    if ((char)uVar1 == '\0') {
      local_38[0] = 0;
      local_14 = 0xff;
      local_13 = 0;
      local_12 = 0;
      local_10 = 0;
      local_c = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      local_38[4] = 0;
      local_38[7] = 0;
      local_38[8] = 0;
      local_38[5] = 0;
      local_38[6] = 0;
      local_8 = 0xbf800000;
      local_4 = (undefined4 *)0xbf800000;
      FUN_00976dd0(pvVar7,0,(int)piVar5,local_38,(undefined4 *)0x0);
      uVar1 = FUN_00973a90(pvVar7,0,(int)piVar5,(int *)&param_2);
      piVar8 = param_2;
    }
  }
  else {
    if (param_2 != (int *)0xffffffff) {
      uVar1 = (**(code **)(*(int *)this + 0xd4))((void *)(this), param_1,param_2);
      if ((char)uVar1 == '\0') return uVar1 & 0xffffff00;
      uVar2 = FUN_00973a90((void *)((int)this + 0x114),(int)param_1,(int)piVar5,(int *)&piStack_44);
      piVar5 = piStack_44;
      if (((char)uVar2 == '\0') || (piStack_44 == (int *)0x0)) {
        puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"UTFWin/Grid",0);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = 0;
          puVar3[3] = 0;
          puVar3[4] = 0;
          puVar3[5] = 0;
          puVar3[6] = 0;
        }
        local_4 = puVar3;
        puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"UTFWin/Grid",0);
        if (puVar4 == (undefined4 *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)EA_UTFWinControls_IWinGrid_CellFormat_CellFormat(puVar4);
        }
        puVar3[4] = piVar5;
        piVar8 = param_1;
        for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar5 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar5 = piVar5 + 1;
        }
        FUN_00976f90((void *)(unaff_EBX + 0x114),(int)param_1,unaff_retaddr,&local_4,
                     (undefined4 *)0x0);
        cVar9 = '\x01';
        goto LAB_009781f3;
      }
      if (*(int **)(*piStack_44 + 0x10) == (int *)0x0) {
        puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"UTFWin/Grid",0);
        if (puVar3 == (undefined4 *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = EA_UTFWinControls_IWinGrid_CellFormat_CellFormat(puVar3);
        }
        *(undefined4 *)(*piVar5 + 0x10) = uVar2;
LAB_00978152: ;
        cVar9 = '\x01';
      }
      else if (**(int **)(*piStack_44 + 0x10) != 0) goto LAB_00978152;
      piVar8 = param_1;
      piVar5 = *(int **)(*piVar5 + 0x10);
      for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar5 = *piVar8;
        piVar8 = piVar8 + 1;
        piVar5 = piVar5 + 1;
      }
LAB_009781f3: ;
      if ((*param_1 != 0) || (cVar9 != '\0')) {
        FUN_00970c50((void *)(unaff_EBX + -0x20c),1);
      }
      uVar2 = (**(code **)(*(int *)(unaff_EBX + -0x208) + 0x90))((void *)(unaff_EBX + -0x208));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    pvVar7 = (void *)((int)this + 0xb4);
    param_2 = (int *)0x0;
    uVar1 = FUN_00973a90(pvVar7,(int)param_1,0,(int *)&param_2);
    piVar8 = param_2;
    if ((char)uVar1 == '\0') {
      EA_UTFWinControls_IWinGrid_CellFormatExtra_CellFormatExtra(local_38);
      FUN_00976dd0(pvVar7,(int)param_1,0,local_38,(undefined4 *)0x0);
      uVar1 = FUN_00973a90(pvVar7,(int)param_1,0,(int *)&param_2);
      piVar8 = param_2;
    }
  }
  if (piVar8 != (int *)0x0) {
    param_2 = piVar8;
    uVar2 = FUN_00970210(local_38,param_3);
    piVar5 = local_38;
    for (iVar6 = 0xe; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar8 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar8 = piVar8 + 1;
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef piStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_14
#undef local_13
#undef local_12
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00978250 @ 0x00978250 (SporeApp(V2).c:880840) [ci_lift, regvars, stackref, vcall_this, vcall_this_var]
undefined4 FUN_00978250_ghidra(void *this, int param_1, int param_2)
{
  undefined4 stack0xfffffff0;
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_EBP;
  
  uVar2 = (**(code **)(*(int *)this + 0xd4))((void *)(this), param_1,param_2);
  if ((char)uVar2 != '\0') {
    FUN_00973a90((void *)((int)this + 0x114),param_1,param_2,(int *)&stack0xfffffff0);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"UTFWin/Grid",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
    }
    piVar4 = (int *)DoAllocateBuckets_e68c90(0x30,"UTFWin/Grid",0);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      *piVar4 = 0;
      *(undefined1 *)(piVar4 + 9) = 0xff;
      *(undefined1 *)((int)piVar4 + 0x25) = 0;
      *(undefined1 *)((int)piVar4 + 0x26) = 0;
      piVar4[10] = 0;
      piVar4[0xb] = 0;
      piVar4[1] = 0;
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      piVar4[7] = 0;
      piVar4[8] = 0;
      piVar4[5] = 0;
      piVar4[6] = 0;
    }
    puVar3[4] = piVar4;
    *piVar4 = param_1;
    uVar5 = FUN_00976f90((void *)((int)this + 0x114),(int)this,param_2,
                         (undefined4 *)&stack0xfffffff0,(undefined4 *)0x0);
    if (param_1 != 0) {
      pcVar1 = *(code **)(*(int *)(unaff_EBP + -0x208) + 0x7c);
      *(undefined1 *)(unaff_EBP + 8) = 1;
      uVar5 = (*pcVar1)((void *)(unaff_EBP + -0x208), 8,1);
    }
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00978b50 @ 0x00978b50 (SporeApp(V2).c:881011) [code_label, frame]
void FUN_00978b50(void *this, int param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x50);
  float param_3 = (float)param_3_;
  extern uint LAB_00978c9a();
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FARR(int, [9], 0x38)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = *(int *)((int)this + 0x264);
  iVar5 = 0x7fffffff;
  if ((iVar2 != -1) && (iVar2 != 0)) {
    iVar5 = iVar2 + -1;
  }
  if (param_2 == 0x7fffffff) {
    param_2 = 0x7fffffff - param_1;
    if (iVar5 < param_1 + param_2) {
      param_2 = (iVar5 - param_1) + 1;
    }
    if (param_3 == -1.0) {
      FUN_00973740((void *)((int)this + 0x2c0),&local_44,0);
      FUN_009737a0((void *)((int)this + 0x2c0),&local_50,0);
      do {
        if (local_40 == 0) {
          bVar8 = local_4c == 0;
LAB_00978bee: ;
          if (bVar8) {
            return;
          }
        }
        else if (local_40 == local_4c) {
          bVar8 = local_3c == local_48;
          goto LAB_00978bee;
        }
        local_3c[0x13] = -0x40800000;
        local_3c = eastl_RBTreeIncrement(local_3c);
      } while( true );
    }
  }
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      puVar1 = (undefined4 *)((int)this + 0x2c4);
      puVar7 = *(undefined4 **)((int)this + 0x2cc);
      puVar6 = puVar1;
      while (puVar4 = puVar7, puVar4 != (undefined4 *)0x0) {
        if ((int)puVar4[4] < 0) {
          puVar7 = (undefined4 *)*puVar4;
        }
        else {
          puVar7 = (undefined4 *)puVar4[1];
          puVar6 = puVar4;
        }
      }
      if ((puVar6 == puVar1) || (0 < (int)puVar6[4])) {
        puVar6 = puVar1;
      }
      if (puVar6 == puVar1) {
LAB_00978c9a: ;
        if (1.1920929e-07 < ABS(-1.0 - param_3)) {
          local_38[0] = 0;
          local_14 = 0xff;
          local_13 = 0;
          local_12 = 0;
          local_10 = 0;
          local_c = 0;
          local_38[1] = 0;
          local_38[2] = 0;
          local_38[3] = 0;
          local_38[4] = 0;
          local_38[7] = 0;
          local_38[8] = 0;
          local_38[5] = 0;
          local_38[6] = 0;
          local_8 = 0xbf800000;
          local_4 = param_3;
          FUN_00976dd0((void *)((int)this + 0x2c0),param_1,0,local_38,(undefined4 *)0x0);
        }
      }
      else {
        puVar1 = puVar6 + 7;
        puVar4 = (undefined4 *)puVar6[9];
        puVar7 = puVar1;
        while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
          if ((int)puVar3[4] < param_1) {
            puVar4 = (undefined4 *)*puVar3;
          }
          else {
            puVar4 = (undefined4 *)puVar3[1];
            puVar7 = puVar3;
          }
        }
        if ((puVar7 == puVar1) || (param_1 < (int)puVar7[4])) {
          puVar7 = puVar1;
        }
        if (puVar7 == puVar6 + 7) goto LAB_00978c9a;
        puVar7[0x13] = param_3;
      }
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_14
#undef local_13
#undef local_12
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00978d30 @ 0x00978d30 (SporeApp(V2).c:881134) [ci_lift, regvars, stackref, vcall_this_var]
undefined4 FUN_00978d30_ghidra(void *this, int param_1, int param_2)
{
  undefined4 stack0x00000000;
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *unaff_retaddr;
  
  pcVar1 = *(code **)(*(int *)this + 0xd4);
  *(undefined4 *)((int)this + 0x9c) = 1;
  uVar2 = (*pcVar1)((void *)(this), param_1,param_2);
  if ((char)uVar2 == '\0') {
    return uVar2 & 0xffffff00;
  }
  piVar3 = (int *)FUN_00973a90((void *)((int)this + 0x114),param_1,param_2,(int *)&stack0x00000000);
  if (((char)piVar3 == '\0') || (piVar3 = unaff_retaddr, *unaff_retaddr == 0)) {
    unaff_retaddr = piVar3;
    if (param_1 != 0) {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"UTFWin/Grid",0);
      unaff_retaddr = (int *)0x0;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar4[6] = 0;
        puVar4[5] = param_1;
        uVar5 = FUN_00976f90((void *)((int)this + 0x114),param_1,param_2,
                             (undefined4 *)&stack0x00000000,(undefined4 *)0x0);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
  }
  else {
    *(int *)(*unaff_retaddr + 0x14) = param_1;
  }
  return CONCAT31((int3)((uint)unaff_retaddr >> 8),1);
}

// FUN_00979bc0 @ 0x00979bc0 (SporeApp(V2).c:881182) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00979bc0_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xffffffec;
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_EBP;
  int *piVar6;
  void *this_00;
  undefined4 *unaff_EDI;
  int *piVar7;
  int unaff_retaddr;
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar6 = (int *)((int)this + 0x20c);
  uVar2 = (**(code **)(*(int *)((int)this + 0x20c) + 0xd4))((void *)((int)this + 0x20c), param_1);
  if ((char)uVar2 == '\0') {
    return uVar2 & 0xffffff00;
  }
  if (piStack_4 != param_1) {
    cVar1 = (**(code **)(*piVar6 + 0xd4))((void *)(piVar6), param_1,param_2);
    if (cVar1 != '\0') {
      this_00 = (void *)((int)this + 800);
      FUN_009768e0(this_00,unaff_EBP,param_2,(int *)&piStack_4);
      if (piStack_4 != (int *)0x0) {
        uVar3 = FUN_00973a90(this_00,(int)param_1,unaff_retaddr,(int *)&stack0xffffffec);
        if ((char)uVar3 == '\0') {
          piVar4 = (int *)DoAllocateBuckets_e68c90(0x1c,"UTFWin/Grid",0);
          piVar6 = (int *)0x0;
          if (piVar4 != (int *)0x0) {
            *piVar4 = 0;
            piVar4[1] = 0;
            piVar4[2] = 0;
            piVar4[3] = 0;
            piVar4[4] = 0;
            piVar4[5] = 0;
            piVar4[6] = 0;
            piVar6 = piVar4;
          }
          FUN_00976f90(this_00,(int)param_1,unaff_retaddr,(undefined4 *)&stack0xffffffec,
                       (undefined4 *)0x0);
        }
        else {
          piVar6 = (int *)*unaff_EDI;
        }
        FUN_00975c50(param_2,(int)param_1,unaff_retaddr,piVar6,'\0');
        piVar4 = piStack_4;
        piVar7 = piVar6;
        for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar7 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar7 = piVar7 + 1;
        }
        piVar6[1] = (int)param_1;
        piVar6[2] = unaff_retaddr;
        if (*piVar6 == 1) {
          FUN_00973330(param_2,piVar6);
        }
        uVar3 = FUN_00f47380((int)piStack_4);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      uVar3 = (**(code **)(*piVar6 + 0x164))((void *)(piVar6), param_1,unaff_retaddr);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar2 = (**(code **)(*piVar6 + 0x164))((void *)(piVar6), unaff_EBP,param_2);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}
#undef piStack_4

// FUN_00979db0 @ 0x00979db0 (SporeApp(V2).c:881255)
float10 FUN_00979db0(void *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  float fVar7;
  int local_8;
  
  fVar1 = param_2;
  uVar2 = FUN_00973a90((void *)((int)param_1 + 0x2c0),(int)param_2,0,(int *)&param_2);
  if ((char)uVar2 == '\0') {
    iVar4 = FUN_009739e0((void *)((int)param_1 + 800),(int)fVar1);
    if (iVar4 == 0) {
      return (float10)*(float *)((int)param_1 + 0x26c);
    }
  }
  else {
    fVar7 = *(float *)((int)param_2 + 0x30);
    if ((fVar7 != -1.0) || (fVar7 = *(float *)((int)param_2 + 0x34), fVar7 != -1.0)) {
      return (float10)fVar7;
    }
  }
  param_2 = *(float *)((int)param_1 + 0x26c);
  uVar3 = FUN_009739e0((void *)((int)param_1 + 800),(int)fVar1);
  if ((uVar3 != 0) &&
     (iVar4 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)uVar3 * 0xc >> 0x20) != 0) |
                           (uint)((ulonglong)uVar3 * 0xc),"UTFWin/Grid",0), iVar4 != 0)) {
    local_8 = FUN_00973b90((void *)((int)param_1 + 800),(int)fVar1,(int)fVar1,-0x80000000,0x7fffffff
                           ,iVar4);
    if (0 < local_8) {
      piVar5 = (int *)(iVar4 + 4);
      do {
        fVar6 = FUN_00975180((int)param_1,piVar5[-1],*piVar5,(int *)piVar5[1]);
        if ((float10)param_2 < fVar6) {
          param_2 = (float)fVar6;
        }
        piVar5 = piVar5 + 3;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    FUN_00f47380(iVar4);
  }
  FUN_00978b50(param_1,(int)fVar1,1,param_2);
  return (float10)param_2;
}

// FUN_00979f10 @ 0x00979f10 (SporeApp(V2).c:881307) [frame]
float10 FUN_00979f10(void *param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  float fVar7;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar3 = *(int *)((int)param_1 + 0x268);
  local_c = *(float *)((int)param_1 + 0x270);
  if ((iVar3 != 0) && (iVar3 != -1)) {
    local_c = *(float *)((int)param_1 + 0x250) / (float)iVar3;
  }
  uVar2 = FUN_00973a90((void *)((int)param_1 + 0x2f0),0,(int)param_2,(int *)&local_8);
  if ((char)uVar2 == '\0') {
    local_8 = param_2;
    FUN_00e39fb0((void *)((int)param_1 + 800),(int *)&local_4,(int *)&local_8);
    if ((local_4 == (float)((int)param_1 + 0x324)) || (*(int *)((int)local_4 + 0x2c) == 0)) {
      return (float10)*(float *)((int)param_1 + 0x270);
    }
  }
  else {
    fVar7 = *(float *)((int)local_8 + 0x30);
    if ((fVar7 != -1.0) || (fVar7 = *(float *)((int)local_8 + 0x34), fVar7 != -1.0)) {
      return (float10)fVar7;
    }
  }
  local_4 = param_2;
  FUN_00e39fb0((void *)((int)param_1 + 800),(int *)&local_8,(int *)&local_4);
  if (((local_8 != (float)((int)param_1 + 0x324)) && (0 < (int)*(uint *)((int)local_8 + 0x2c))) &&
     (lVar1 = (ulonglong)*(uint *)((int)local_8 + 0x2c) * 0xc,
     iVar3 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,"UTFWin/Grid",
                          0), iVar3 != 0)) {
    iVar4 = FUN_00973b90((void *)((int)param_1 + 800),-0x80000000,0x7fffffff,(int)param_2,
                         (int)param_2,iVar3);
    if (0 < iVar4) {
      piVar5 = (int *)(iVar3 + 4);
      do {
        fVar6 = FUN_00974fc0((int)param_1,piVar5[-1],*piVar5,(int *)piVar5[1]);
        local_4 = (float)fVar6;
        if ((float10)local_c < fVar6) {
          local_c = local_4;
        }
        piVar5 = piVar5 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    FUN_00f47380(iVar3);
  }
  FUN_009789a0(param_1,(int)param_2,1,local_c);
  return (float10)local_c;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0097b110 @ 0x0097b110 (SporeApp(V2).c:881380) [ci_lift, code_label, frame, regvars, vcall_this, vcall_this_var]
undefined4 FUN_0097b110_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  extern uint LAB_0097b1f8();
  int iVar1;
  int iVar2;
  code *pcVar3;
  float extraout_EAX;
  float fVar4;
  int iVar5;
  float fVar6;
  float10 fVar7;
  float fVar8;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar5 = *(int *)((int)this + 0x5c);
  iVar1 = *(int *)((int)this + 0x4c);
  if (((iVar5 == -1) || (iVar5 == 0)) && ((*(uint *)((int)this + 4) & 0x10000) != 0)) {
    *(int *)((int)this + 0x4c) = iVar1 + (int)param_1;
    fVar4 = param_1;
  }
  else {
    if ((*(uint *)((int)this + 4) & 0x10000) == 0) {
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      (**(code **)(*(int *)this + 0xc4))((void *)(this), &local_10);
      iVar5 = local_4 + 1;
    }
    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + (int)param_1;
    fVar4 = *(float *)((int)this + 0x4c);
    if ((int)fVar4 < iVar5) {
      if ((int)fVar4 < 0) {
        *(undefined4 *)((int)this + 0x4c) = 0;
      }
    }
    else {
      *(int *)((int)this + 0x4c) = iVar5 + -1;
    }
    iVar2 = *(int *)((int)this + 0x4c);
    if (iVar2 < 1) goto LAB_0097b1f8;
    fVar8 = 0.0;
    fVar6 = *(float *)((int)this + 0x44);
    do {
      if (fVar6 <= fVar8) break;
      fVar6 = *(float *)((int)this + 0x4c);
      fVar8 = 0.0;
      param_1 = 0.0;
      if ((int)fVar6 < iVar5) {
        do {
          fVar7 = FUN_00979f10((void *)((int)this + -0x20c),fVar6);
          fVar8 = (float)(fVar7 + (float10)param_1);
          fVar4 = extraout_EAX;
          if ((float10)*(float *)((int)this + 0x44) <= fVar7 + (float10)param_1) break;
          fVar6 = (float)((int)fVar6 + 1);
          param_1 = fVar8;
        } while ((int)fVar6 < iVar5);
      }
      fVar6 = *(float *)((int)this + 0x44);
      if (fVar8 < fVar6) {
        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + -1;
      }
    } while (-1 < *(int *)((int)this + 0x4c));
  }
  iVar2 = *(int *)((int)this + 0x4c);
LAB_0097b1f8: ;
  if (iVar2 < 0) {
    *(undefined4 *)((int)this + 0x4c) = 0;
  }
  if (iVar1 != *(int *)((int)this + 0x4c)) {
    pcVar3 = *(code **)(*(int *)((int)this + -0x208) + 0x7c);
    *(undefined1 *)((int)this + 8) = 1;
    fVar4 = (float)(*pcVar3)((void *)((int)this + -0x208), 8,1);
  }
  return CONCAT31((int3)((uint)fVar4 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0097b230 @ 0x0097b230 (SporeApp(V2).c:881462) [frame, vcall_this, vcall_this_var]
undefined4 FUN_0097b230(void *this, double param_1_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float10 fVar6;
  float fVar7;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar4 = *(int *)((int)this + 0x58);
  iVar3 = *(int *)((int)this + 0x48);
  if (((iVar4 == -1) || (iVar4 == 0)) && ((*(uint *)((int)this + -0x1e0) & 0x8000) != 0)) {
    *(int *)((int)this + 0x48) = iVar3 + (int)param_1;
  }
  else {
    if ((*(uint *)((int)this + 4) & 0x10000) == 0) {
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      (**(code **)(*(int *)this + 0xc4))((void *)(this), &local_10);
      iVar4 = local_8 + 1;
    }
    *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + (int)param_1;
    if (iVar4 <= *(int *)((int)this + 0x48)) {
      *(int *)((int)this + 0x48) = iVar4 + -1;
    }
    iVar1 = *(int *)((int)this + 0x48);
    if (iVar1 < 0) {
      *(undefined4 *)((int)this + 0x48) = 0;
    }
    if (0 < iVar1) {
      fVar7 = 0.0;
      fVar5 = *(float *)((int)this + 0x40);
      do {
        if (fVar5 <= fVar7) break;
        fVar5 = *(float *)((int)this + 0x48);
        fVar7 = 0.0;
        param_1 = 0.0;
        if ((int)fVar5 < iVar4) {
          do {
            fVar6 = FUN_00979db0((void *)((int)this + -0x20c),fVar5);
            fVar7 = (float)(fVar6 + (float10)param_1);
            if ((float10)*(float *)((int)this + 0x40) <= fVar6 + (float10)param_1) break;
            fVar5 = (float)((int)fVar5 + 1);
            param_1 = fVar7;
          } while ((int)fVar5 < iVar4);
        }
        fVar5 = *(float *)((int)this + 0x40);
        if (fVar7 < fVar5) {
          *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + -1;
        }
      } while (-1 < *(int *)((int)this + 0x48));
    }
  }
  if (*(int *)((int)this + 0x48) < 0) {
    *(undefined4 *)((int)this + 0x48) = 0;
  }
  if (iVar3 != *(int *)((int)this + 0x48)) {
    pcVar2 = *(code **)(*(int *)((int)this + -0x208) + 0x7c);
    *(undefined1 *)((int)this + 8) = 1;
    iVar3 = (*pcVar2)((void *)((int)this + -0x208), 8,1);
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0097b350 @ 0x0097b350 (SporeApp(V2).c:881536) [ci_lift, code_label, frame, regvars, vcall_this_var]
undefined4 FUN_0097b350_ghidra(void *this, int *param_1, int *param_2, int param_3, int param_4_)
{
  GHIDRA_FRAME(0x50);
  char param_4 = (char)param_4_;
  extern uint LAB_0097b609();
  void *this_00;
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined4 in_EAX;
  undefined4 uVar6;
  int **ppiVar7;
  uint **ppuVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 *this_01;
  int *piVar11;
  int *piVar12;
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(uint, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_c GHIDRA_FARR(uint *, [3], 0xc)
  
  piVar12 = param_1;
  if (param_1 != param_2) {
    piVar11 = (int *)(param_3 + -1 + (int)param_1);
    piVar2 = (int *)((int)param_2 + param_3 + -1);
    param_1 = (int *)0x0;
    if (((int)piVar11 < (int)param_2) || ((int)piVar2 < (int)piVar12)) {
      param_1 = (int *)&DAT_00000001;
    }
    else if ((int)piVar2 < (int)piVar12 || (int)piVar11 < (int)piVar2) {
      param_2 = (int *)0x0;
      piVar12 = (int *)0x0;
      if ((int)piVar11 <= (int)piVar2) {
        param_1 = (int *)0xffffffff;
        param_2 = piVar2;
        piVar12 = piVar11;
      }
    }
    else {
      param_1 = (int *)&DAT_00000001;
    }
    local_40 = (int *)((param_3 + -1) * (int)param_1 + (int)piVar12);
    param_3 = (int)param_2 - (int)piVar12;
    param_2 = piVar2;
    do {
      uVar6 = FUN_00973800((void *)((int)this + 0x114),(int)piVar12,(int *)&local_50,(int *)&param_2
                          );
      if (((char)uVar6 != '\0') && ((int)local_50 <= (int)param_2)) {
        piVar11 = local_50;
        do {
          FUN_009789a0((void *)((int)this + -0x20c),(int)piVar11,1,-1.0);
          FUN_00979bc0((void *)((int)this + -0x20c),piVar12,piVar11);
          piVar11 = (int *)((int)piVar11 + 1);
        } while ((int)piVar11 <= (int)param_2);
      }
      uVar3 = *(uint *)((int)this + 0x1d0);
      iVar4 = *(int *)((int)this + 0x1cc);
      for (piVar11 = *(int **)(iVar4 + ((uint)piVar12 % uVar3) * 4); piVar11 != (int *)0x0;
          piVar11 = (int *)piVar11[2]) {
        if (piVar12 == (int *)*piVar11) {
          local_3c = piVar11;
          local_38 = iVar4 + ((uint)piVar12 % uVar3) * 4;
          ppiVar7 = &local_3c;
          goto LAB_0097b481;
        }
      }
      local_34 = *(int **)(iVar4 + uVar3 * 4);
      local_30 = iVar4 + uVar3 * 4;
      ppiVar7 = &local_34;
LAB_0097b481: ;
      local_14 = *ppiVar7;
      uVar3 = *(uint *)((int)this + 0x1d0);
      if (local_14 != *(int **)(*(int *)((int)this + 0x1cc) + uVar3 * 4)) {
        uVar1 = param_3 + (int)piVar12;
        iVar4 = *(int *)((int)this + 0x1cc);
        for (puVar9 = *(uint **)(iVar4 + (uVar1 % uVar3) * 4); puVar9 != (uint *)0x0;
            puVar9 = (uint *)puVar9[2]) {
          if (uVar1 == *puVar9) {
            local_2c = puVar9;
            local_28 = iVar4 + (uVar1 % uVar3) * 4;
            ppuVar8 = &local_2c;
            goto LAB_0097b4e1;
          }
        }
        local_20 = iVar4 + uVar3 * 4;
        local_24 = *(uint **)(iVar4 + uVar3 * 4);
        ppuVar8 = &local_24;
LAB_0097b4e1: ;
        puVar9 = *ppuVar8;
        if (*ppuVar8 == *(uint **)(iVar4 + uVar3 * 4)) {
          local_4c = local_4c & 0xffffff00;
          local_1c[1] = 0;
          local_1c[0] = uVar1;
          sym_1_DoInsertValue_0f3a10((void *)((int)this + 0x1c8),local_c,local_1c);
          puVar9 = local_c[0];
        }
        puVar9[1] = local_14[1];
        if (param_4 == '\x01') {
          local_48 = piVar12;
          FUN_00a460d0((void *)((int)this + 0x1c8),(uint *)&local_48);
        }
      }
      local_44 = (int *)(param_3 + (int)piVar12);
      this_00 = (void *)((int)this + 0x208);
      local_48 = piVar12;
      puVar10 = (undefined4 *)FUN_0068d340(this_00,(uint *)&local_48);
      this_01 = (undefined4 *)FUN_0068d340(this_00,(uint *)&local_44);
      if (puVar10 != this_01) {
        FUN_00423650(this_01,(void *)*puVar10,(undefined2 *)puVar10[1]);
      }
      if (param_4 == '\x01') {
        local_44 = piVar12;
        FUN_006b5110(this_00,(uint *)&local_44);
      }
      if (piVar12 == local_40) goto LAB_0097b609;
      piVar12 = (int *)((int)piVar12 + (int)param_1);
    } while( true );
  }
LAB_0097b623: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
LAB_0097b609: ;
  pcVar5 = *(code **)(*(int *)((int)this + -0x208) + 0x7c);
  *(undefined1 *)((int)this + 8) = 1;
  in_EAX = (*pcVar5)((void *)((int)this + -0x208), 8,1);
  goto LAB_0097b623;
}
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
#undef local_14
#undef local_c

// FUN_0097b630 @ 0x0097b630 (SporeApp(V2).c:881679) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0097b630_ghidra(void *this, int *param_1, int *param_2, int param_3, int param_4_)
{
  GHIDRA_FRAME(0x40);
  char param_4 = (char)param_4_;
  extern uint LAB_0097b8de();
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_EAX;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int **ppiVar7;
  uint **ppuVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  void *this_00;
  int *piVar13;
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(uint, [2], 0x14)
#define local_c GHIDRA_FARR(uint *, [3], 0xc)
  
  piVar13 = param_1;
  if (param_1 != param_2) {
    piVar12 = (int *)(param_3 + -1 + (int)param_1);
    piVar6 = (int *)((int)param_2 + param_3 + -1);
    param_1 = (int *)0x0;
    if ((((int)piVar12 < (int)param_2) || ((int)piVar6 < (int)piVar13)) ||
       ((int)piVar13 <= (int)piVar6 && (int)piVar6 <= (int)piVar12)) {
      param_1 = (int *)&DAT_00000001;
    }
    else {
      param_2 = (int *)0x0;
      piVar13 = (int *)0x0;
      if ((int)piVar12 <= (int)piVar6) {
        param_1 = (int *)0xffffffff;
        param_2 = piVar6;
        piVar13 = piVar12;
      }
    }
    local_38 = (int *)((param_3 + -1) * (int)param_1 + (int)piVar13);
    iVar4 = (int)param_2 - (int)piVar13;
    do {
      puVar10 = (undefined4 *)((int)this + 0x118);
      puVar11 = *(undefined4 **)((int)this + 0x120);
      if (*(undefined4 **)((int)this + 0x120) != (undefined4 *)0x0) {
        do {
          if ((int)puVar11[4] < (int)piVar13) {
            puVar5 = (undefined4 *)*puVar11;
          }
          else {
            puVar5 = (undefined4 *)puVar11[1];
            puVar10 = puVar11;
          }
          puVar11 = puVar5;
        } while (puVar5 != (undefined4 *)0x0);
        if ((puVar10 != (undefined4 *)((int)this + 0x118)) && ((int)puVar10[4] <= (int)piVar13)) {
          iVar2 = puVar10[8];
          piVar6 = eastl_RBTreeDecrement(puVar10 + 7);
          piVar12 = *(int **)(iVar2 + 0x14);
          iVar2 = piVar6[5];
          if ((int)piVar12 <= iVar2) {
            do {
              FUN_00978b50((void *)((int)this + -0x20c),(int)piVar12,1,-1.0);
              FUN_00979bc0((void *)((int)this + -0x20c),piVar12,piVar13);
              piVar12 = (int *)((int)piVar12 + 1);
            } while ((int)piVar12 <= iVar2);
          }
        }
      }
      uVar3 = *(uint *)((int)this + 0x1b0);
      iVar2 = *(int *)((int)this + 0x1ac);
      for (piVar12 = *(int **)(iVar2 + ((uint)piVar13 % uVar3) * 4); piVar12 != (int *)0x0;
          piVar12 = (int *)piVar12[2]) {
        if (piVar13 == (int *)*piVar12) {
          local_34 = piVar12;
          local_30 = iVar2 + ((uint)piVar13 % uVar3) * 4;
          ppiVar7 = &local_34;
          goto LAB_0097b796;
        }
      }
      local_2c = *(int **)(iVar2 + uVar3 * 4);
      local_28 = iVar2 + uVar3 * 4;
      ppiVar7 = &local_2c;
LAB_0097b796: ;
      piVar12 = *ppiVar7;
      uVar3 = *(uint *)((int)this + 0x1b0);
      if (piVar12 != *(int **)(*(int *)((int)this + 0x1ac) + uVar3 * 4)) {
        uVar1 = iVar4 + (int)piVar13;
        iVar2 = *(int *)((int)this + 0x1ac);
        for (puVar9 = *(uint **)(iVar2 + (uVar1 % uVar3) * 4); puVar9 != (uint *)0x0;
            puVar9 = (uint *)puVar9[2]) {
          if (uVar1 == *puVar9) {
            local_24 = puVar9;
            local_20 = iVar2 + (uVar1 % uVar3) * 4;
            ppuVar8 = &local_24;
            goto LAB_0097b7f1;
          }
        }
        local_18 = iVar2 + uVar3 * 4;
        local_1c = *(uint **)(iVar2 + uVar3 * 4);
        ppuVar8 = &local_1c;
LAB_0097b7f1: ;
        puVar9 = *ppuVar8;
        if (*ppuVar8 == *(uint **)(iVar2 + uVar3 * 4)) {
          local_14[1] = 0;
          local_14[0] = uVar1;
          sym_1_DoInsertValue_0f3a10((void *)((int)this + 0x1a8),local_14 + 2,local_14);
          puVar9 = local_c[0];
        }
        puVar9[1] = piVar12[1];
        if (param_4 == '\x01') {
          local_40 = piVar13;
          FUN_00a460d0((void *)((int)this + 0x1a8),(uint *)&local_40);
        }
      }
      local_3c = (int *)(iVar4 + (int)piVar13);
      this_00 = (void *)((int)this + 0x228);
      local_40 = piVar13;
      puVar10 = (undefined4 *)FUN_0068d340(this_00,(uint *)&local_40);
      puVar11 = (undefined4 *)FUN_0068d340(this_00,(uint *)&local_3c);
      if (puVar10 != puVar11) {
        FUN_00423650(puVar11,(void *)*puVar10,(undefined2 *)puVar10[1]);
      }
      if (param_4 == '\x01') {
        local_3c = piVar13;
        FUN_006b5110(this_00,(uint *)&local_3c);
      }
      if (piVar13 == local_38) goto LAB_0097b8de;
      piVar13 = (int *)((int)piVar13 + (int)param_1);
    } while( true );
  }
LAB_0097b8fd: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
LAB_0097b8de: ;
  *(undefined1 *)((int)this + 8) = 1;
  in_EAX = (**(code **)(*(int *)((int)this + -0x208) + 0x7c))((void *)((int)this + -0x208), 8,1);
  goto LAB_0097b8fd;
}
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
#undef local_c

// FUN_0097b910 @ 0x0097b910 (SporeApp(V2).c:881831) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0097b910_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
  float unaff_EBX;
  float unaff_EDI;
  float10 fVar2;
  float fVar3;
  float unaff_retaddr;
#define afStack_20 GHIDRA_FARR(float, [8], 0x20)
  
  fVar2 = (float10)(**(code **)(*(int *)this + 0xfc))((void *)(this), 0,param_1);
  *param_1 = (float)fVar2;
  fVar2 = FUN_00979db0((void *)((int)this + -0x20c),ghidra_p2f((void *)(param_1)));
  param_1[2] = (float)(fVar2 + (float10)*param_1);
  if (*(int *)((int)this + 0x48) != 0) {
    (**(code **)(*(int *)this + 0xfc))((void *)(this), 0,*(int *)((int)this + 0x48));
  }
  fVar2 = (float10)(**(code **)(*(int *)this + 0x100))((void *)(this), 0,unaff_retaddr);
  param_1[1] = (float)fVar2;
  fVar2 = FUN_00979f10((void *)((int)this + -0x20c),unaff_retaddr);
  param_1[3] = (float)(fVar2 + (float10)param_1[1]);
  if (*(int *)((int)this + 0x4c) == 0) {
    fVar3 = 0.0;
  }
  else {
    fVar2 = (float10)(**(code **)(*(int *)this + 0x100))((void *)(this), 0,*(int *)((int)this + 0x4c));
    fVar3 = (float)fVar2;
  }
  *param_1 = *param_1 + -unaff_EDI;
  param_1[1] = param_1[1] + -fVar3;
  param_1[2] = param_1[2] + -unaff_EDI;
  param_1[3] = param_1[3] + -fVar3;
  uVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this), afStack_20);
  *param_1 = *param_1 + unaff_EBX;
  param_1[1] = param_1[1] + afStack_20[0];
  param_1[2] = param_1[2] + unaff_EBX;
  param_1[3] = param_1[3] + afStack_20[0];
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef afStack_20

// FUN_0097ba60 @ 0x0097ba60 (SporeApp(V2).c:881874) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_0097ba60_ghidra(void *this, double param_1_, int param_2)
{
  GHIDRA_FRAME(0x50);
  float param_1 = (float)param_1_;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float fVar8;
  undefined4 *puVar9;
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_44 GHIDRA_FARR(int, [2], 0x44)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define aiStack_38 GHIDRA_FARR(int, [9], 0x38)
#define uStack_14 GHIDRA_FVAR(undefined1, 0x14)
#define uStack_13 GHIDRA_FVAR(undefined1, 0x13)
#define uStack_12 GHIDRA_FVAR(undefined1, 0x12)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4c = (undefined4 *)0x0;
  bVar4 = false;
  fVar8 = param_1;
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      param_1 = -1.0;
      FUN_00973c30((void *)((int)this + 0x114),local_44,(int)fVar8);
      while (local_3c != 0) {
        piVar2 = *(int **)(local_3c + 4);
        if (((piVar2 != (int *)0x0) && (*piVar2 == 1)) && ((int *)piVar2[3] != (int *)0x0)) {
          pfVar6 = (float *)(**(code **)(*(int *)piVar2[3] + 0x38))();
          if ((param_1 == -1.0) || (param_1 < pfVar6[2] - *pfVar6)) {
            param_1 = pfVar6[2] - *pfVar6;
          }
        }
        FUN_00973640(local_44);
      }
      if (param_1 != -1.0) {
        puVar1 = (undefined4 *)((int)this + 0xb8);
        puVar9 = *(undefined4 **)((int)this + 0xc0);
        puVar7 = puVar1;
        while (puVar5 = puVar9, puVar5 != (undefined4 *)0x0) {
          if ((int)puVar5[4] < 0) {
            puVar9 = (undefined4 *)*puVar5;
          }
          else {
            puVar9 = (undefined4 *)puVar5[1];
            puVar7 = puVar5;
          }
        }
        if ((puVar7 == puVar1) || (0 < (int)puVar7[4])) {
          puVar7 = puVar1;
        }
        if (puVar7 != puVar1) {
          puVar1 = puVar7 + 7;
          puVar5 = (undefined4 *)puVar7[9];
          puVar9 = puVar1;
          while (puVar3 = puVar5, puVar3 != (undefined4 *)0x0) {
            if ((int)puVar3[4] < (int)fVar8) {
              puVar5 = (undefined4 *)*puVar3;
            }
            else {
              puVar5 = (undefined4 *)puVar3[1];
              puVar9 = puVar3;
            }
          }
          if ((puVar9 == puVar1) || ((int)fVar8 < (int)puVar9[4])) {
            puVar9 = puVar1;
          }
          if (puVar9 != puVar7 + 7) {
            local_4c = puVar9 + 6;
            if (((float)puVar9[0x13] == -1.0) || ((float)puVar9[0x13] < param_1)) {
              puVar9[0x13] = param_1;
              bVar4 = true;
            }
            goto LAB_0097bc13;
          }
        }
        aiStack_38[0] = 0;
        uStack_14 = 0xff;
        uStack_13 = 0;
        uStack_12 = 0;
        uStack_10 = 0;
        uStack_c = 0;
        aiStack_38[1] = 0;
        aiStack_38[2] = 0;
        aiStack_38[3] = 0;
        aiStack_38[4] = 0;
        aiStack_38[7] = 0;
        aiStack_38[8] = 0;
        aiStack_38[5] = 0;
        aiStack_38[6] = 0;
        uStack_8 = 0xbf800000;
        uStack_4 = 0xbf800000;
        local_4c[0xd] = param_1;
        bVar4 = true;
        FUN_00976dd0((void *)((int)this + 0xb4),(int)fVar8,0,aiStack_38,(undefined4 *)0x0);
      }
LAB_0097bc13: ;
      fVar8 = (float)((int)fVar8 + 1);
    } while (param_2 != 0);
    if (bVar4) {
      FUN_009789a0((void *)((int)this + -0x20c),0,0x7fffffff,-1.0);
      *(undefined1 *)((int)this + 8) = 1;
                    // WARNING: Could not recover jumptable at 0x0097bc6c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)((int)this + -0x208) + 0x7c))((void *)((int)this + -0x208));
      return;
    }
  }
  return;
}
#undef local_4c
#undef local_44
#undef local_3c
#undef aiStack_38
#undef uStack_14
#undef uStack_13
#undef uStack_12
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_0097bc80 @ 0x0097bc80 (SporeApp(V2).c:881994) [frame, regvars, vcall_this, vcall_this_var]
undefined4 FUN_0097bc80(void *param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 in_EAX;
  int iVar4;
  float fVar5;
  float10 fVar6;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (1 < DAT_0166b20c) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  DAT_0166b20c = DAT_0166b20c + 1;
  (**(code **)(*(int *)((int)param_1 + 4) + 0x90))((void *)((int)param_1 + 4));
  if (*(int *)((int)param_1 + 0x218) < 1) {
    piVar1 = (int *)((int)param_1 + 0x20c);
    (**(code **)(*(int *)((int)param_1 + 0x20c) + 0x1c))((void *)((int)param_1 + 0x20c), &fStack_20);
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), &fStack_14);
    iVar4 = *(int *)((int)param_1 + 0x264);
    fVar5 = *(float *)((int)param_1 + 0x254);
    *(float *)((int)param_1 + 0x244) = fStack_18 - fStack_20;
    *(float *)((int)param_1 + 0x248) = fStack_14 - fStack_1c;
    *(float *)((int)param_1 + 0x24c) = fStack_8 - fStack_10;
    *(float *)((int)param_1 + 0x250) = fStack_4 - fStack_c;
    *(undefined4 *)((int)param_1 + 0x25c) = 0;
    fStack_3c = 0.0;
    if ((iVar4 == -1) || (iVar4 == 0)) {
      iVar4 = 0x7fffffff;
    }
    if ((*(uint *)((int)param_1 + 0x210) & 0x8000) == 0) {
      uStack_30 = 0;
      uStack_2c = 0;
      iStack_28 = 0;
      iStack_24 = 0;
      (**(code **)(*piVar1 + 0xc4))((void *)(piVar1), &uStack_30);
      if (iStack_28 <= iVar4) {
        iVar4 = iStack_28 + 1;
      }
    }
    for (; (int)fVar5 < iVar4; fVar5 = (float)((int)fVar5 + 1)) {
      fVar6 = FUN_00979db0(param_1,fVar5);
      fVar6 = fVar6 + (float10)fStack_3c;
      if ((float10)*(float *)((int)param_1 + 0x24c) < fVar6) {
        fVar6 = ((float10)*(float *)((int)param_1 + 0x24c) - (float10)fStack_3c) /
                (fVar6 - (float10)fStack_3c);
        if ((float10)0.05 < ABS(fVar6)) {
          *(float *)((int)param_1 + 0x25c) = *(float *)((int)param_1 + 0x25c) + (float)fVar6;
        }
        break;
      }
      *(float *)((int)param_1 + 0x25c) = *(float *)((int)param_1 + 0x25c) + 1.0;
      fStack_3c = (float)fVar6;
    }
    iVar4 = *(int *)((int)param_1 + 0x268);
    fVar5 = *(float *)((int)param_1 + 600);
    *(undefined4 *)((int)param_1 + 0x260) = 0;
    fStack_3c = 0.0;
    if ((iVar4 == -1) || (iVar4 == 0)) {
      iVar4 = 0x7fffffff;
    }
    if ((*(uint *)((int)param_1 + 0x210) & 0x10000) == 0) {
      uStack_30 = 0;
      uStack_2c = 0;
      iStack_28 = 0;
      iStack_24 = 0;
      (**(code **)(*piVar1 + 0xc4))((void *)(piVar1), &uStack_30);
      if (iStack_24 <= iVar4) {
        iVar4 = iStack_24 + 1;
      }
    }
    for (; (int)fVar5 < iVar4; fVar5 = (float)((int)fVar5 + 1)) {
      fVar6 = FUN_00979f10(param_1,fVar5);
      fVar6 = fVar6 + (float10)fStack_3c;
      if ((float10)*(float *)((int)param_1 + 0x250) < fVar6) {
        fVar6 = ((float10)*(float *)((int)param_1 + 0x250) - (float10)fStack_3c) /
                (fVar6 - (float10)fStack_3c);
        if ((float10)0.05 < ABS(fVar6)) {
          *(float *)((int)param_1 + 0x260) = *(float *)((int)param_1 + 0x260) + (float)fVar6;
        }
        break;
      }
      *(float *)((int)param_1 + 0x260) = *(float *)((int)param_1 + 0x260) + 1.0;
      fStack_3c = (float)fVar6;
    }
    iVar4 = *(int *)((int)param_1 + 0x3f8);
    iVar2 = *(int *)((int)param_1 + 0x3fc);
    FUN_00974d80(param_1);
    if ((iVar2 != 0 | -(iVar4 != 0) & 2U) !=
        (-(*(int *)((int)param_1 + 0x3f8) != 0) & 2U | *(int *)((int)param_1 + 0x3fc) != 0)) {
      FUN_0097bc80(param_1);
    }
    if (DAT_0166b20c == 1) {
      FUN_00974b00(param_1);
    }
  }
  iVar4 = DAT_0166b20c + -1;
  DAT_0166b20c = iVar4;
  if (iVar4 < 1) {
    pcVar3 = *(code **)(*(int *)((int)param_1 + 4) + 0x7c);
    *(undefined1 *)((int)param_1 + 0x214) = 0;
    iVar4 = (*pcVar3)((void *)((int)param_1 + 4), 8,0);
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}
#undef fStack_3c
#undef uStack_30
#undef uStack_2c
#undef iStack_28
#undef iStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_0097bfb0 @ 0x0097bfb0 (SporeApp(V2).c:882116) [ci_lift, vcall_this_var]
uint FUN_0097bfb0_ghidra(void *this, int *param_1, int *param_2, undefined4 *param_3, int param_4)
{
  code *pcVar1;
  int iVar2;
  int **ppiVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  puVar6 = param_3;
  piVar8 = param_2;
  iVar2 = param_4;
  if (param_4 == 0) {
    iVar2 = 1;
  }
  switch(iVar2 - 1U) {
  case 0: ;
    if (0 < (int)param_3) {
      FUN_009789a0(this,(int)param_2,1,-1.0);
      piVar7 = param_1;
      uVar5 = FUN_00973a90((void *)((int)this + 800),(int)param_1,(int)piVar8,(int *)&param_3);
      puVar6 = param_3;
      if ((char)uVar5 != '\0') {
        FUN_00975c50(this,(int)piVar7,(int)piVar8,(int *)*param_3,'\x01');
        *puVar6 = 0;
      }
    }
    break;
  case 1: ;
    if ((int)param_3 < 1) {
      if ((int)param_3 < 0) {
        puVar6 = (undefined4 *)-(int)param_3;
        param_3 = puVar6;
        FUN_009789a0(this,(int)param_2,1,-1.0);
        uVar4 = FUN_00975350((void *)((int)this + 800),piVar8,&param_4,(int *)&param_2);
        if (((char)uVar4 != '\0') &&
           (piVar7 = (int *)((int)param_1 + (int)puVar6), (int)piVar7 <= (int)param_2)) {
          do {
            FUN_00978b50(this,(int)piVar7,1,-1.0);
            FUN_00979bc0(this,piVar7,piVar8);
            piVar7 = (int *)((int)piVar7 + 1);
          } while ((int)piVar7 <= (int)param_2);
        }
      }
    }
    else {
      FUN_009789a0(this,(int)param_2,1,-1.0);
      uVar4 = FUN_00975350((void *)((int)this + 800),piVar8,&param_4,(int *)&param_2);
      if ((char)uVar4 != '\0') {
        param_3 = (undefined4 *)0x0;
        param_2 = (int *)(param_4 - (int)puVar6);
        ppiVar3 = &param_3;
        if (-1 < param_4 - (int)puVar6) {
          ppiVar3 = &param_2;
        }
        piVar7 = *ppiVar3;
        param_3 = (undefined4 *)((int)param_1 + -1);
        if ((int)piVar7 <= (int)param_3) {
          do {
            FUN_00978b50(this,(int)piVar7,1,-1.0);
            FUN_00979bc0(this,(int *)((int)piVar7 + (int)puVar6),piVar8);
            piVar7 = (int *)((int)piVar7 + 1);
          } while ((int)piVar7 <= (int)param_3);
        }
      }
    }
    break;
  case 2: ;
    if ((int)param_3 < 1) {
      if ((int)param_3 < 0) {
        puVar6 = (undefined4 *)-(int)param_3;
        param_3 = puVar6;
        FUN_009789a0(this,(int)param_2,1,-1.0);
        piVar7 = param_1;
        uVar5 = FUN_00973800((void *)((int)this + 800),(int)param_1,&param_4,(int *)&param_1);
        if (((char)uVar5 != '\0') &&
           (piVar8 = (int *)((int)piVar8 + (int)puVar6), (int)piVar8 <= (int)param_1)) {
          do {
            FUN_009789a0(this,(int)piVar8,1,-1.0);
            FUN_00979bc0(this,piVar7,piVar8);
            piVar8 = (int *)((int)piVar8 + 1);
          } while ((int)piVar8 <= (int)param_1);
        }
      }
    }
    else {
      FUN_009789a0(this,(int)param_2,1,-1.0);
      piVar8 = param_1;
      uVar5 = FUN_00973800((void *)((int)this + 800),(int)param_1,&param_4,(int *)&param_1);
      if ((char)uVar5 != '\0') {
        param_1 = (int *)(param_4 - (int)puVar6);
        param_3 = (undefined4 *)0x0;
        ppiVar3 = &param_3;
        if (-1 < param_4 - (int)puVar6) {
          ppiVar3 = &param_1;
        }
        piVar7 = *ppiVar3;
        param_3 = (undefined4 *)((int)param_2 + -1);
        if ((int)piVar7 <= (int)param_3) {
          do {
            FUN_009789a0(this,(int)piVar7,1,-1.0);
            FUN_00979bc0(this,piVar8,(int *)((int)piVar7 + (int)puVar6));
            piVar7 = (int *)((int)piVar7 + 1);
          } while ((int)piVar7 <= (int)param_3);
        }
      }
    }
    break;
  case 3: ;
    if ((int)param_3 < 1) {
      if ((int)param_3 < 0) {
        FUN_009789a0(this,(int)param_2,1,-1.0);
        uVar4 = FUN_00975350((void *)((int)this + 800),piVar8,&param_2,&param_4);
        if (((char)uVar4 != '\0') &&
           (piVar7 = (int *)((int)param_1 + -1), (int)param_2 <= (int)piVar7)) {
          do {
            FUN_00978b50(this,(int)piVar7,1,-1.0);
            FUN_00979bc0(this,piVar7,piVar8);
            piVar7 = (int *)((int)piVar7 + -1);
          } while ((int)param_2 <= (int)piVar7);
        }
      }
    }
    else {
      FUN_009789a0(this,(int)param_2,1,-1.0);
      uVar4 = FUN_00975350((void *)((int)this + 800),piVar8,&param_2,&param_4);
      if ((char)uVar4 != '\0') {
        iVar9 = (int)puVar6 + param_4;
        iVar2 = *(int *)((int)this + 0x264);
        if ((iVar2 != -1) && (iVar2 < iVar9)) {
          iVar9 = iVar2;
        }
        if ((int)param_1 <= iVar9) {
          piVar7 = (int *)(iVar9 - (int)param_3);
          do {
            FUN_00978b50(this,iVar9,1,-1.0);
            FUN_00979bc0(this,piVar7,piVar8);
            iVar9 = iVar9 + -1;
            piVar7 = (int *)((int)piVar7 + -1);
          } while ((int)param_1 <= iVar9);
        }
      }
    }
    break;
  case 4: ;
    if ((int)param_3 < 1) {
      if ((int)param_3 < 0) {
        FUN_009789a0(this,(int)param_2,1,-1.0);
        piVar7 = param_1;
        uVar5 = FUN_00973800((void *)((int)this + 800),(int)param_1,(int *)&param_1,&param_4);
        if (((char)uVar5 != '\0') &&
           (piVar8 = (int *)((int)piVar8 + -1), (int)param_1 <= (int)piVar8)) {
          do {
            FUN_009789a0(this,(int)piVar8,1,-1.0);
            FUN_00979bc0(this,piVar7,piVar8);
            piVar8 = (int *)((int)piVar8 + -1);
          } while ((int)param_1 <= (int)piVar8);
        }
      }
    }
    else {
      FUN_009789a0(this,(int)param_2,1,-1.0);
      piVar7 = param_1;
      uVar5 = FUN_00973800((void *)((int)this + 800),(int)param_1,(int *)&param_1,&param_4);
      if ((char)uVar5 != '\0') {
        iVar9 = (int)puVar6 + param_4;
        iVar2 = *(int *)((int)this + 0x268);
        if ((iVar2 != -1) && (iVar2 < iVar9)) {
          iVar9 = iVar2;
        }
        if ((int)piVar8 <= iVar9) {
          piVar8 = (int *)(iVar9 - (int)param_3);
          do {
            FUN_009789a0(this,iVar9,1,-1.0);
            FUN_00979bc0(this,piVar7,piVar8);
            iVar9 = iVar9 + -1;
            piVar8 = (int *)((int)piVar8 + -1);
          } while ((int)param_2 <= iVar9);
        }
      }
    }
    break;
  default: ;
    return iVar2 - 1U & 0xffffff00;
  }
  pcVar1 = *(code **)(*(int *)((int)this + 4) + 0x7c);
  *(undefined1 *)((int)this + 0x214) = 1;
  uVar5 = (*pcVar1)((void *)((int)this + 4), 8,1);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_0097c4f0 @ 0x0097c4f0 (SporeApp(V2).c:882313) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0097c4f0_ghidra(void *this, undefined4 *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
  int iVar2;
  int *unaff_EBX;
  int *unaff_retaddr;
#define local_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  if (param_3 == 0) {
    param_3 = 3;
  }
  else if (((param_3 != 1) && (param_3 != 3)) && (param_3 != 5)) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(*(int *)((int)this + 0x20c) + 0xc4))((void *)((int)this + 0x20c), local_10);
  if (((char)uVar1 != '\0') && ((int)unaff_EBX <= iStack_c)) {
    do {
      iVar2 = FUN_009739e0((void *)((int)this + 800),(int)unaff_EBX);
      uVar1 = 0;
      if (iVar2 != 0) {
        uVar1 = FUN_0097bfb0(this,unaff_EBX,unaff_retaddr,param_1,param_3);
      }
      unaff_EBX = (int *)((int)unaff_EBX + 1);
    } while ((int)unaff_EBX <= iStack_c);
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_10
#undef iStack_c

// FUN_0097c580 @ 0x0097c580 (SporeApp(V2).c:882346) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0097c580_ghidra(void *this, undefined4 *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *unaff_retaddr;
#define local_10 GHIDRA_FARR(int *, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_3 == 0) {
    param_3 = 2;
  }
  else if (((param_3 != 1) && (param_3 != 2)) && (param_3 != 4)) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(*(int *)((int)this + 0x20c) + 0xc4))((void *)((int)this + 0x20c), local_10);
  if (((char)uVar1 != '\0') && ((int)local_10[0] <= iStack_8)) {
    piVar5 = local_10[0];
    do {
      uVar1 = 0;
      puVar2 = *(undefined4 **)((int)this + 0x32c);
      puVar4 = (undefined4 *)((int)this + 0x324);
      if (*(undefined4 **)((int)this + 0x32c) != (undefined4 *)0x0) {
        do {
          if ((int)puVar2[4] < (int)piVar5) {
            puVar3 = (undefined4 *)*puVar2;
          }
          else {
            puVar3 = (undefined4 *)puVar2[1];
            puVar4 = puVar2;
          }
          puVar2 = puVar3;
        } while (puVar3 != (undefined4 *)0x0);
        uVar1 = 0;
        if (((puVar4 != (undefined4 *)((int)this + 0x324)) && ((int)puVar4[4] <= (int)piVar5)) &&
           (puVar4[0xb] != 0)) {
          uVar1 = FUN_0097bfb0(this,unaff_retaddr,piVar5,param_1,param_3);
        }
      }
      piVar5 = (int *)((int)piVar5 + 1);
    } while ((int)piVar5 <= iStack_8);
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_10
#undef iStack_8

// FUN_0097c6d0 @ 0x0097c6d0 (SporeApp(V2).c:882397) [regvars]
undefined4 FUN_0097c6d0(void *param_1)
{
  char cVar1;
  uint3 extraout_var;
  undefined4 uVar2;
  
  cVar1 = FUN_00b1fbf0();
  if (cVar1 != '\0') {
    uVar2 = FUN_0097bc80(param_1);
    return uVar2;
  }
  return (uint)extraout_var << 8;
}

// FUN_0097c710 @ 0x0097c710 (SporeApp(V2).c:882414) [code_label, vcall_this_var]
undefined4 FUN_0097c710(void *this, undefined4 *param_1, int param_2, int param_3)
{
  extern uint LAB_0097c88f();
  extern uint LAB_0097c8b0();
  void *this_00;
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  puVar3 = param_1;
  if (param_3 == 0) {
    param_3 = 2;
  }
  else if (((param_3 != 2) && (param_3 != 4)) && (param_3 != 1)) {
    param_3 = 1;
  }
  if (param_2 < 0) {
    return param_2 & 0xffffff00;
  }
  if (param_2 < 1) goto LAB_0097c8b0;
  iVar1 = (int)param_1 + param_2 + -1;
  this_00 = (void *)((int)this + 0x114);
  uVar4 = FUN_00973b00(this_00,(int)param_1,iVar1,0,0x7fffffff);
  iVar5 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)uVar4 * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)uVar4 * 0xc),"UTFWin/Grid",0);
  if (iVar5 != 0) {
    param_1 = (undefined4 *)FUN_00973b90(this_00,(int)param_1,iVar1,0,0x7fffffff,iVar5);
    if (0 < (int)param_1) {
      piVar6 = (int *)(iVar5 + 4);
      do {
        FUN_00975c50((void *)((int)this + -0x20c),piVar6[-1],*piVar6,(int *)piVar6[1],'\x01');
        piVar6 = piVar6 + 3;
        param_1 = (undefined4 *)((int)param_1 + -1);
      } while (param_1 != (undefined4 *)0x0);
    }
    FUN_00f47380(iVar5);
  }
  FUN_00976a40(this_00,(int)puVar3,param_2);
  if (param_3 == 1) {
    FUN_00978b50((void *)((int)this + -0x20c),(int)puVar3,1,-1.0);
  }
  else {
    if (param_3 == 2) {
      FUN_00978b50((void *)((int)this + -0x20c),(int)puVar3,0x7fffffff,-1.0);
    }
    else if (param_3 == 4) {
      FUN_00978b50((void *)((int)this + -0x20c),0,(int)puVar3 + 1,-1.0);
    }
    else if ((param_3 != 2) && (param_3 != 4)) goto LAB_0097c88f;
    FUN_0097c580((void *)((int)this + -0x20c),puVar3,-param_2,param_3);
  }
LAB_0097c88f: ;
  pcVar2 = *(code **)(*(int *)((int)this + -0x208) + 0x7c);
  *(undefined1 *)((int)this + 8) = 1;
  param_2 = (*pcVar2)((void *)((int)this + -0x208), 8,1);
LAB_0097c8b0: ;
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}

// FUN_0097c8c0 @ 0x0097c8c0 (SporeApp(V2).c:882477) [ci_lift, code_label, vcall_this_var]
undefined4 FUN_0097c8c0_ghidra(void *this, undefined4 *param_1, int param_2, int param_3)
{
  extern uint LAB_0097ca3f();
  extern uint LAB_0097ca60();
  void *this_00;
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  puVar3 = param_1;
  if (param_3 == 0) {
    param_3 = 3;
  }
  else if (((param_3 != 3) && (param_3 != 5)) && (param_3 != 1)) {
    param_3 = 1;
  }
  if (param_2 < 0) {
    return param_2 & 0xffffff00;
  }
  if (param_2 < 1) goto LAB_0097ca60;
  iVar1 = (int)param_1 + param_2 + -1;
  this_00 = (void *)((int)this + 0x114);
  uVar4 = FUN_00973b00(this_00,0,0x7fffffff,(int)param_1,iVar1);
  iVar5 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)uVar4 * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)uVar4 * 0xc),"UTFWin/Grid",0);
  if (iVar5 != 0) {
    param_1 = (undefined4 *)FUN_00973b90(this_00,0,0x7fffffff,(int)param_1,iVar1,iVar5);
    if (0 < (int)param_1) {
      piVar6 = (int *)(iVar5 + 4);
      do {
        FUN_00975c50((void *)((int)this + -0x20c),piVar6[-1],*piVar6,(int *)piVar6[1],'\x01');
        piVar6 = piVar6 + 3;
        param_1 = (undefined4 *)((int)param_1 + -1);
      } while (param_1 != (undefined4 *)0x0);
    }
    FUN_00f47380(iVar5);
  }
  FUN_00976980(this_00,(int)puVar3,param_2);
  if (param_3 == 1) {
    FUN_009789a0((void *)((int)this + -0x20c),(int)puVar3,1,-1.0);
  }
  else {
    if (param_3 == 3) {
      FUN_009789a0((void *)((int)this + -0x20c),(int)puVar3,0x7fffffff,-1.0);
    }
    else if (param_3 == 5) {
      FUN_009789a0((void *)((int)this + -0x20c),0,(int)puVar3 + 1,-1.0);
    }
    else if ((param_3 != 3) && (param_3 != 5)) goto LAB_0097ca3f;
    FUN_0097c4f0((void *)((int)this + -0x20c),puVar3,-param_2,param_3);
  }
LAB_0097ca3f: ;
  pcVar2 = *(code **)(*(int *)((int)this + -0x208) + 0x7c);
  *(undefined1 *)((int)this + 8) = 1;
  param_2 = (*pcVar2)((void *)((int)this + -0x208), 8,1);
LAB_0097ca60: ;
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}

// FUN_0097ca70 @ 0x0097ca70 (SporeApp(V2).c:882540) [vcall_this]
undefined4 FUN_0097ca70(void *this, int param_1, int param_2)
{
  undefined4 uVar1;
  
  if (*(char *)((int)this + 8) != '\0') {
    FUN_0097bc80((void *)((int)this + -0x20c));
  }
  uVar1 = (**(code **)(*(int *)this + 0x184))((void *)(this), param_1,param_2);
  if ((char)uVar1 == '\0') {
    (**(code **)(*(int *)this + 0x78))((void *)(this), param_2 - *(int *)((int)this + 0x4c));
    uVar1 = (**(code **)(*(int *)this + 0x184))((void *)(this), param_1,param_2);
    if ((char)uVar1 == '\0') {
      uVar1 = (**(code **)(*(int *)this + 0x7c))((void *)(this), param_1 - *(int *)((int)this + 0x48));
    }
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_0098f3b0 @ 0x0098f3b0 (SporeApp(V2).c:891207)
int FUN_0098f3b0(int param_1)
{
  if (param_1 != 0x20c) {
    return param_1 + -0x208;
  }
  return 0;
}

// FUN_00ecd990 @ 0x00ecd990 (SporeApp(V2).c:1715903)
void FUN_00ecd990(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 100) = param_1;
  return;
}
