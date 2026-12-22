/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005f6bd0 @ 0x005f6bd0 (SporeApp(V2).c:252809)
undefined4 * FUN_005f6bd0(undefined4 *param_1)
{
  undefined *puVar1;
  
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  param_1[3] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013f9e20;
  param_1[1] = &PTR_LAB_013f9e0c;
  param_1[3] = &PTR_LAB_013f9e04;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0x3f800000;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0x3f800000;
  param_1[0x25] = 0x3f800000;
  FUN_0041cb40(param_1 + 0x26,&DAT_015f1e14);
  puVar1 = PTR_u_ui_material_default_0151c424;
  param_1[0x34] = PTR_u_ui_material_default_0151c424;
  param_1[0x35] = puVar1;
  param_1[0x39] = puVar1;
  param_1[0x30] = 0x3f800000;
  param_1[0x31] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined1 *)((int)param_1 + 0xe9) = 0;
  *(undefined1 *)((int)param_1 + 0xeb) = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  param_1[0x32] = 0xffffffff;
  param_1[0x33] = 0xffffffff;
  param_1[0x38] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x3a) = 1;
  *(undefined1 *)((int)param_1 + 0xea) = 1;
  param_1[0x3c] = 0;
  param_1[0x3d] = 2;
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 0x3f) = 1;
  *(undefined1 *)((int)param_1 + 0xfd) = 0;
  param_1[0x40] = 0x71fa7d3f;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x57] = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined1 *)((int)param_1 + 0x165) = 1;
  *(undefined1 *)((int)param_1 + 0x166) = 1;
  *(undefined1 *)((int)param_1 + 0x16a) = 1;
  *(undefined1 *)((int)param_1 + 0x16b) = 1;
  *(undefined1 *)((int)param_1 + 0x161) = 0;
  *(undefined1 *)((int)param_1 + 0x162) = 0;
  *(undefined1 *)((int)param_1 + 0x163) = 0;
  *(undefined1 *)(param_1 + 0x59) = 0;
  *(undefined1 *)((int)param_1 + 0x167) = 0;
  *(undefined1 *)((int)param_1 + 0x169) = 0;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  return param_1;
}

// FUN_005f6df0 @ 0x005f6df0 (SporeApp(V2).c:252901) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_005f6df0_ghidra(int *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = (int)&PTR_FUN_013f9e20;
  param_1[1] = (int)&PTR_LAB_013f9e0c;
  param_1[3] = (int)&PTR_LAB_013f9e04;
  if (param_1[0x17] != 0) {
    FUN_005f68a0(param_1);
  }
  iVar1 = param_1[0x52];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x51] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x51] + 4))();
  }
  iVar1 = param_1[0x4c];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_005f3680((int *)param_1[0x47],(int *)param_1[0x48]);
  iVar1 = param_1[0x47];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  puVar2 = (undefined4 *)param_1[0x46];
  if (puVar2 != (undefined4 *)0x0) {
    if ((int)puVar2[0x10] < 2) {
      (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
    }
    else {
      puVar2[0x10] = puVar2[0x10] + -1;
    }
  }
  FUN_005f3680((int *)param_1[0x41],(int *)param_1[0x42]);
  iVar1 = param_1[0x41];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x3c] != (int *)0x0) {
    FUN_00a05270((int *)param_1[0x3c]);
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  FUN_005f6b40((undefined1 *)(param_1 + 4));
  param_1[3] = (int)&PTR_FUN_013eb394;
  param_1[1] = (int)&PTR_FUN_013ec458;
  *param_1 = (int)&PTR_purecall_013eb938;
  return;
}

// FUN_005f6f40 @ 0x005f6f40 (SporeApp(V2).c:252961) [ci_lift, code_label, vcall_this]
void FUN_005f6f40_ghidra(void *this, int param_1)
{
  extern uint LAB_005f71bc();
  char *this_00;
  undefined4 *puVar1;
  LPCWSTR pWVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (*(int *)((int)this + 0x60) == 0) {
    return;
  }
  if (*(int *)((int)this + 0x5c) == 0) {
    return;
  }
  this_00 = (char *)((int)this + 0x10);
  FUN_005f3810(this_00,param_1);
  cVar4 = (**(code **)(*(int *)this + 0x5c))((void *)(this));
  if (cVar4 != '\0') {
    (**(code **)(*(int *)this + 0x60))((void *)(this));
  }
  (**(code **)(*(int *)this + 0x54))((void *)(this), param_1);
  fVar9 = (float)param_1;
  if (param_1 < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  fVar9 = fVar9 * 0.012;
  if (1.0 < fVar9) {
    fVar9 = 1.0;
  }
  *(float *)((int)this + 0x84) =
       (*(float *)((int)this + 0x8c) - *(float *)((int)this + 0x84)) * fVar9 +
       *(float *)((int)this + 0x84);
  *(float *)((int)this + 0x88) =
       (*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88)) * fVar9 +
       *(float *)((int)this + 0x88);
  fVar8 = *(float *)((int)this + 0x90) - *(float *)((int)this + 0x88);
  fVar7 = *(float *)((int)this + 0x8c) - *(float *)((int)this + 0x84);
  if (SQRT(fVar7 * fVar7 + fVar8 * fVar8) < 1.0) {
    *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)this + 0x8c);
    *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)this + 0x90);
  }
  if (*(char *)((int)this + 0x16a) == '\0') {
    *(undefined4 *)((int)this + 0x68) = 0;
    *(undefined4 *)((int)this + 0x6c) = 0;
  }
  else {
    fVar6 = FUN_00699730(*(float *)((int)this + 0x6c),*(float *)((int)this + 0x68));
    fVar6 = FUN_0069b840(*(float *)((int)this + 0x68),*(float *)((int)this + 0x6c),
                         (float)(fVar6 * (float10)fVar9));
    *(float *)((int)this + 0x68) = (float)fVar6;
  }
  fVar6 = FUN_00699730(*(float *)((int)this + 0x68),*(float *)((int)this + 0x6c));
  if (fVar6 < (float10)0.01) {
    *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0x6c);
  }
  fVar7 = *(float *)((int)this + 0x70);
  fVar9 = (fVar7 - *(float *)((int)this + 100)) * fVar9 + *(float *)((int)this + 100);
  *(float *)((int)this + 100) = fVar9;
  if (ABS((float10)fVar9 - (float10)fVar7) < (float10)0.01) {
    *(float *)((int)this + 100) = fVar7;
  }
  cVar4 = (**(code **)(*(int *)this + 0x74))((void *)(this));
  if ((((cVar4 != '\0') && (*(char *)((int)this + 0x162) == '\0')) &&
      (*(char *)((int)this + 0x161) == '\0')) && (*(char *)((int)this + 0xe9) == '\0')) {
    FUN_005f5b40(this,(int *)((int)this + 0x4c));
    puVar1 = *(undefined4 **)((int)this + 0x118);
    if ((puVar1 != (undefined4 *)0x0) && (*(int *)((int)this + 0xf0) == 0)) {
      (**(code **)(*(int *)*puVar1 + 0x58))((void *)(*puVar1), puVar1);
    }
  }
  if ((*(int *)((int)this + 0x118) == 0) ||
     ((*(uint *)(*(int *)((int)this + 0x118) + 4) >> 0xe & 1) == 0)) {
LAB_005f71a3: ;
    if (*(char *)((int)this + 0x161) == '\0') goto LAB_005f71bc;
  }
  else if (*(char *)((int)this + 0x161) == '\0') {
    FUN_005f69a0((int)this);
    goto LAB_005f71a3;
  }
  if (*(char *)((int)this + 0x160) == '\0') {
    FUN_005f3cf0((int)this);
  }
LAB_005f71bc: ;
  uVar5 = FUN_005f2180((int)this);
  if (((char)uVar5 == '\0') || (cVar4 == '\0')) {
    cVar4 = '\0';
  }
  else {
    cVar4 = '\x01';
  }
  if (cVar4 == *this_00) {
    if (*(int **)((int)this + 0x60) != (int *)0x0) {
      fVar9 = *(float *)((int)this + 0xc4);
      fVar6 = FUN_00805040(*(int **)((int)this + 0x60));
      if (fVar6 != (float10)fVar9) {
        FUN_00804fc0(*(int **)((int)this + 0x60),fVar9);
      }
    }
  }
  else if (cVar4 == '\0') {
    (**(code **)(*(int *)this + 0x70))((void *)(this));
  }
  else {
    (**(code **)(*(int *)this + 0x6c))((void *)(this));
  }
  if (*(char *)((int)this + 0x16c) != '\0') {
    FUN_00804fc0(*(int **)((int)this + 0x60),0.0);
  }
  (**(code **)(*(int *)this + 0x68))((void *)(this));
  pWVar2 = *(LPCWSTR *)((int)this + 0xd4);
  if (*(LPCWSTR *)((int)this + 0xd0) != pWVar2) {
    *(LPCWSTR *)((int)this + 0xd0) = pWVar2;
    if ((*(int **)((int)this + 0x60) != (int *)0x0) && (*(char *)((int)this + 0x16c) == '\0')) {
      FUN_00808ad0(*(int **)((int)this + 0x60),pWVar2,0);
    }
  }
  iVar3 = *(int *)((int)this + 0xcc);
  if (*(int *)((int)this + 200) != iVar3) {
    *(int *)((int)this + 200) = iVar3;
    if ((*(int **)((int)this + 0x60) != (int *)0x0) && (*(char *)((int)this + 0x16c) == '\0')) {
      (**(code **)(**(int **)((int)this + 0x60) + 0x5c))((void *)(*(int *)((int)this + 0x60)), iVar3);
    }
  }
  fVar9 = *(float *)((int)this + 0xc0);
  if (*(float *)((int)this + 0xc4) != fVar9) {
    *(float *)((int)this + 0xc4) = fVar9;
    if ((*(int **)((int)this + 0x60) != (int *)0x0) && (*(char *)((int)this + 0x16c) == '\0')) {
      FUN_00804fc0(*(int **)((int)this + 0x60),
                   (float)*(byte *)((int)this + 0xcb) * 0.003921569 * fVar9);
    }
  }
  fVar9 = *(float *)((int)this + 0xd8);
  if (*(float *)((int)this + 0xdc) == fVar9) {
    if (*(float *)((int)this + 0xdc) != 0.0) {
      return;
    }
    if (*this_00 == '\0') {
      return;
    }
  }
  else {
    *(float *)((int)this + 0xdc) = fVar9;
    if (fVar9 != 0.0) {
      return;
    }
  }
  if (*(void **)((int)this + 0x14) != (void *)0x0) {
    FUN_0080d7c0(*(void **)((int)this + 0x14),0);
  }
  if (*(int *)((int)this + 0x3c) != 0) {
    (**(code **)(**(int **)((int)this + 0x34) + 0x88))((void *)(*(int *)((int)this + 0x34)), 0);
  }
  *this_00 = '\0';
  return;
}

// FUN_005f7380 @ 0x005f7380 (SporeApp(V2).c:253125)
undefined4 * FUN_005f7380(undefined4 *param_1)
{
  FUN_005f6bd0(param_1);
  *param_1 = &PTR_FUN_013f9eb8;
  param_1[1] = &PTR_LAB_013f9ea4;
  param_1[3] = &PTR_LAB_01489588;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  *(undefined1 *)(param_1 + 0x61) = 0;
  param_1[0x62] = 0x3f800000;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  *(undefined1 *)(param_1 + 0x66) = 1;
  *(undefined1 *)((int)param_1 + 0x19a) = 0;
  FUN_0093a560(param_1 + 0x68,0,'\0');
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  return param_1;
}

// FUN_005f7400 @ 0x005f7400 (SporeApp(V2).c:253149) [ci_lift, vcall_unknown_this]
void FUN_005f7400_ghidra(int *param_1)
{
  *param_1 = (int)&PTR_FUN_013f9eb8;
  param_1[1] = (int)&PTR_LAB_013f9ea4;
  param_1[3] = (int)&PTR_LAB_01489588;
  if ((int *)param_1[0x6f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6f] + 4))();
  }
  if ((int *)param_1[0x6e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x6e] + 4))();
  }
  if ((int *)param_1[0x65] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x65] + 4))();
  }
  if ((int *)param_1[99] != (int *)0x0) {
    (**(code **)(*(int *)param_1[99] + 4))();
  }
  if ((int *)param_1[0x60] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x60] + 8))();
  }
  if ((int *)param_1[0x5f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5f] + 8))();
  }
  FUN_005f6df0(param_1);
  return;
}

// FUN_005f7490 @ 0x005f7490 (SporeApp(V2).c:253179) [ci_lift, code_label, frame]
void FUN_005f7490_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_005f7511();
  DWORD *pDVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  uint uVar7;
  float10 fVar8;
  ulonglong uVar9;
  float fVar10;
  float fVar11;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(int *)((int)this + 0x5c) == 0) {
    return;
  }
  if (*(int *)((int)this + 0x60) == 0) {
    return;
  }
  if (*(int *)((int)this + 0x14) == 0) {
    if (*(int *)((int)this + 0x3c) == 0) goto LAB_005f7511;
    iVar4 = FUN_0080d5f0(*(int *)((int)this + 0x3c));
  }
  else {
    iVar4 = rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x14));
  }
  if (iVar4 != 0) {
    fVar10 = *(float *)((int)this + 0x84);
    fVar11 = *(float *)((int)this + 0x88);
    piVar2 = *(int **)((int)this + 0x60);
    if (*(int *)((int)this + 0x14) == 0) {
      if (*(int *)((int)this + 0x3c) == 0) {
        pvVar5 = (void *)0x0;
      }
      else {
        pvVar5 = (void *)FUN_0080d5f0(*(int *)((int)this + 0x3c));
      }
    }
    else {
      pvVar5 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x14));
    }
    FUN_005f2390(pvVar5,piVar2,*(float *)((int)this + 100),fVar10,fVar11);
  }
LAB_005f7511: ;
  if ((*(int *)((int)this + 0x1b8) != 0) && (*(int *)((int)this + 0x1bc) != 0)) {
    pDVar1 = (DWORD *)((int)this + 0x1a0);
    if ((*(int *)((int)this + 0x1a0) == 0 && *(int *)((int)this + 0x1a4) == 0) &&
       (*(char *)((int)this + 0x184) != '\0')) {
      FUN_00804fc0(*(int **)((int)this + 0x5c),0.0);
      FUN_00805fe0(&local_10,*(int **)((int)this + 0x5c));
      if (0.0 < (local_8 + local_10) * 0.5) {
        FUN_00571e80(pDVar1);
        uVar6 = FUN_00435e90();
        FUN_00435ed0(0xfd91ff9d,uVar6);
      }
    }
    if (*pDVar1 != 0 || *(int *)((int)this + 0x1a4) != 0) {
      uVar9 = FUN_0093a5e0(pDVar1);
      uVar7 = (uint)(uVar9 >> 0x20);
      uStack_c = uVar7 & 0x80000000;
      fVar8 = (-(float10)(longlong)(((ulonglong)uVar7 & 0x80000000) << 0x20) +
              (float10)(uVar9 & 0x7fffffffffffffff)) * (float10)0.0005;
      local_10 = (float)fVar8;
      if ((float10)0.5 <= fVar8) {
        if (1.0 <= local_10) {
          *(undefined1 *)((int)this + 0x184) = 0;
          FUN_00804fc0(*(int **)((int)this + 0x5c),(float)*(byte *)((int)this + 0xcb) * 0.003921569)
          ;
          FUN_00804fc0(*(int **)((int)this + 0x1b8),0.65);
          FUN_00808210(*(int **)((int)this + 0x1b8),0x3f666666);
          FUN_00804fc0(*(int **)((int)this + 0x1bc),0.0);
          FUN_0093a2e0(pDVar1);
        }
        else {
          local_10 = (local_10 - 0.5) * 2.0;
          FUN_00804fc0(*(int **)((int)this + 0x5c),
                       (float)*(byte *)((int)this + 0xcb) * 0.003921569 * local_10);
          FUN_00804fc0(*(int **)((int)this + 0x1b8),(1.0 - local_10) * 0.35000002 + 0.65);
          FUN_00808210(*(int **)((int)this + 0x1b8),
                       (int)((1.0 - local_10 * local_10) * 0.30000007 + 0.9));
          FUN_00804fc0(*(int **)((int)this + 0x1bc),0.0);
        }
      }
      else {
        local_10 = local_10 * 2.0;
        FUN_00804fc0(*(int **)((int)this + 0x5c),0.0);
        FUN_00804fc0(*(int **)((int)this + 0x1b8),local_10);
        FUN_00808210(*(int **)((int)this + 0x1b8),(int)(local_10 * local_10 * 0.95000005 + 0.25));
        FUN_00804fc0(*(int **)((int)this + 0x1bc),1.0 - local_10);
      }
    }
  }
  FUN_005f6f40(this,param_1);
  puVar3 = *(undefined4 **)((int)this + 0x118);
  if ((((*(int *)((int)this + 0x17c) != 0) && (*(int *)(*(int *)((int)this + 0x17c) + 0xc) != 0)) &&
      (*(char *)((int)this + 0x19a) == '\0')) &&
     ((puVar3 != (undefined4 *)0x0 && (((uint)puVar3[1] >> 0xe & 1) != 0)))) {
    puVar3[1] = puVar3[1] & 0xfffffffd;
    puVar3[1] = puVar3[1] | 8;
    *(undefined1 *)(puVar3 + 0x17) = 7;
    FUN_004b31d0(*(void **)(*(int *)((int)this + 0x17c) + 0xc),(int)puVar3,(int *)*puVar3,(int *)0x0
                 ,(void *)0x0);
    *(undefined1 *)((int)this + 0x19a) = 1;
  }
  return;
}
#undef local_10
#undef uStack_c
#undef local_8

// FUN_005f7850 @ 0x005f7850 (SporeApp(V2).c:253293)
int * FUN_005f7850(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005f6df0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005f7870 @ 0x005f7870 (SporeApp(V2).c:253305) [code_label]
uint FUN_005f7870(byte *param_1, byte *param_2, uint param_3)
{
  extern uint LAB_005f789b();
  int iVar1;
  
  for (; 3 < param_3; param_3 = param_3 - 4) {
    if (*(int *)param_1 != *(int *)param_2) goto LAB_005f789b;
    param_2 = param_2 + 4;
    param_1 = param_1 + 4;
  }
  if (param_3 == 0) {
    return 0;
  }
LAB_005f789b: ;
  iVar1 = (uint)*param_1 - (uint)*param_2;
  if (iVar1 == 0) {
    if (param_3 < 2) {
      return 0;
    }
    iVar1 = (uint)param_1[1] - (uint)param_2[1];
    if (iVar1 == 0) {
      if (param_3 < 3) {
        return 0;
      }
      iVar1 = (uint)param_1[2] - (uint)param_2[2];
      if (iVar1 == 0) {
        if (param_3 < 4) {
          return 0;
        }
        iVar1 = (uint)param_1[3] - (uint)param_2[3];
      }
    }
  }
  return iVar1 >> 0x1f | 1;
}

// FUN_005f78f0 @ 0x005f78f0 (SporeApp(V2).c:253343)
undefined4 FUN_005f78f0(int *param_1, int *param_2)
{
  if (((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    return 0;
  }
  return 1;
}

// FUN_005f7920 @ 0x005f7920 (SporeApp(V2).c:253354)
undefined4 FUN_005f7920(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_015f1f38;
  DAT_015f1f38 = param_1;
  return uVar1;
}

// FUN_005f7930 @ 0x005f7930 (SporeApp(V2).c:253366)
undefined4 FUN_005f7930(void)
{
  return DAT_015f1f38;
}

// FUN_005f7940 @ 0x005f7940 (SporeApp(V2).c:253374) [ci_lift, unknown_ret]
undefined4 FUN_005f7940_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = *param_2;
  *(undefined4 *)((int)this + 0x10) = param_2[1];
  *(undefined4 *)((int)this + 0x14) = param_2[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f7970 @ 0x005f7970 (SporeApp(V2).c:253388)
void FUN_005f7970(int *param_1)
{
  int iVar1;
  uint uVar2;
  
  FUN_005e8e80(param_1);
  iVar1 = *param_1;
  uVar2 = 0;
  if (param_1[1] - iVar1 >> 1 != 0) {
    do {
      if (*(short *)(iVar1 + uVar2 * 2) == 0x5c) {
        *(undefined2 *)(iVar1 + uVar2 * 2) = 0x2f;
      }
      iVar1 = *param_1;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(param_1[1] - iVar1 >> 1));
  }
  return;
}

// FUN_005f79b0 @ 0x005f79b0 (SporeApp(V2).c:253411)
void FUN_005f79b0(int *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(*param_1 + 0x1c);
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  return;
}

// FUN_005f79e0 @ 0x005f79e0 (SporeApp(V2).c:253428) [ci_lift, frame]
uint FUN_005f79e0_ghidra(void *this, byte *param_1)
{
  GHIDRA_FRAME(0x8);
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte **ppbVar5;
  byte *pbVar6;
#define local_4 GHIDRA_FVAR(byte *, 0x4)
  
  pbVar2 = param_1;
  pbVar3 = param_1 + 1;
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (bVar1 != 0);
  pbVar3 = param_1 + -(int)pbVar3;
  pbVar6 = (byte *)(*(int *)((int)this + 4) - (int)*(byte **)this);
  local_4 = pbVar6;
  ppbVar5 = &param_1;
  if ((int)pbVar6 <= (int)pbVar3) {
    ppbVar5 = &local_4;
  }
  param_1 = pbVar3;
  uVar4 = FUN_005f7870(*(byte **)this,pbVar2,(uint)*ppbVar5);
  if (uVar4 == 0) {
    if ((int)pbVar6 < (int)pbVar3) {
      return 0xffffffff;
    }
    uVar4 = (uint)((int)pbVar3 < (int)pbVar6);
  }
  return uVar4;
}
#undef local_4

// FUN_005f7a50 @ 0x005f7a50 (SporeApp(V2).c:253465)
int * FUN_005f7a50(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x18);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 != param_2) {
    for (iVar2 = *(int *)(iVar1 + 0x18); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x18)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(iVar2 + 0x18);
    FUN_00f47380(param_2);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
    return param_1;
  }
  *param_3 = *(int *)(iVar1 + 0x18);
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_005f7ad0 @ 0x005f7ad0 (SporeApp(V2).c:253497)
void FUN_005f7ad0(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[7];
        puVar1[7] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_005f7b80 @ 0x005f7b80 (SporeApp(V2).c:253534) [ci_lift, unknown_ret]
undefined4 FUN_005f7b80_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Editor",0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
    puVar1[5] = param_1[5];
  }
  puVar1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f7be0 @ 0x005f7be0 (SporeApp(V2).c:253554)
void FUN_005f7be0(void *this, uint param_1)
{
  size_t _Size;
  int iVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      iVar1 = *(int *)(*(int *)((int)this + 4) + uVar3 * 4);
      while (iVar1 != 0) {
        uVar2 = *(uint *)(iVar1 + 8) % param_1;
        *(undefined4 *)(*(int *)((int)this + 4) + uVar3 * 4) = *(undefined4 *)(iVar1 + 0x18);
        *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)((int)_Dst + uVar2 * 4);
        *(int *)((int)_Dst + uVar2 * 4) = iVar1;
        iVar1 = *(int *)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_005f7c90 @ 0x005f7c90 (SporeApp(V2).c:253591) [ci_lift, unknown_ret]
undefined4 FUN_005f7c90_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Editor",0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
    puVar1[5] = param_1[5];
  }
  puVar1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f7cf0 @ 0x005f7cf0 (SporeApp(V2).c:253611)
void FUN_005f7cf0(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[6];
        puVar1[6] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_005f7da0 @ 0x005f7da0 (SporeApp(V2).c:253648) [ci_lift, frame]
void FUN_005f7da0_ghidra(void *this, void *param_1, void *param_2, uint param_3)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  size_t sVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  void *pvVar8;
  int iVar9;
  void *pvVar10;
  undefined2 *puVar11;
  int iVar12;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar12 = (int)(param_3 - (int)param_2) >> 1;
  if (iVar12 != 0) {
    pvVar8 = *(void **)((int)this + 4);
    uVar4 = *(uint *)this;
    bVar1 = iVar12 + 1 <= *(int *)((int)this + 8) - (int)pvVar8 >> 1;
    if ((param_3 < uVar4) || (bVar3 = true, pvVar8 < param_2)) {
      bVar3 = false;
    }
    if ((bVar1) && (!bVar3)) {
      iVar5 = *(int *)((int)this + 4);
      uVar4 = (int)pvVar8 - (int)param_1 >> 1;
      if (iVar12 <= (int)uVar4) {
        param_3 = uVar4;
        memmove((void *)(iVar5 + 2),(void *)(iVar5 + iVar12 * -2 + 2),iVar12 * 2);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar12 * 2;
        memmove((void *)(iVar12 * 2 + (int)param_1),param_1,(uVar4 - iVar12) * 2 + 2);
        memcpy(param_1,param_2,iVar12 * 2);
        return;
      }
      local_4 = uVar4 * 2;
      pvVar8 = (void *)(local_4 + 2 + (int)param_2);
      iVar9 = param_3 - (int)pvVar8;
      param_3 = uVar4;
      memmove((void *)(iVar5 + 2),pvVar8,(iVar9 >> 1) * 2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (iVar12 - param_3) * 2;
      memmove(*(void **)((int)this + 4),param_1,(iVar5 - (int)param_1 >> 1) * 2 + 2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + local_4;
      memcpy(param_1,param_2,((int)pvVar8 - (int)param_2 >> 1) * 2);
      return;
    }
    iVar5 = (int)((int)pvVar8 - uVar4) >> 1;
    uVar4 = ((int)(*(int *)((int)this + 8) - uVar4) >> 1) - 1;
    if (bVar1) {
      iVar5 = iVar5 + 1 + iVar12;
    }
    else {
      local_4 = iVar5 + iVar12;
      uVar6 = uVar4 * 2;
      if (uVar4 < 9) {
        uVar6 = 8;
      }
      puVar7 = &local_4;
      if (local_4 <= uVar6) {
        puVar7 = &param_3;
      }
      iVar5 = *puVar7 + 1;
    }
    param_3 = iVar5 * 2;
    pvVar8 = (void *)DoAllocateBuckets_e68c90(param_3,"Editor",0);
    sVar2 = ((int)param_1 - (int)*(void **)this >> 1) * 2;
    memcpy(pvVar8,*(void **)this,sVar2);
    pvVar10 = (void *)(sVar2 + (int)pvVar8);
    memcpy(pvVar10,param_2,iVar12 * 2);
    sVar2 = (*(int *)((int)this + 4) - (int)param_1 >> 1) * 2;
    pvVar10 = (void *)((int)pvVar10 + iVar12 * 2);
    memcpy(pvVar10,param_1,sVar2);
    puVar11 = (undefined2 *)((int)pvVar10 + sVar2);
    *puVar11 = 0;
    iVar12 = *(int *)this;
    if ((2 < (int)(*(int *)((int)this + 8) - iVar12 & 0xfffffffeU)) && (iVar12 != 0)) {
      FUN_00f47380(iVar12);
    }
    *(void **)this = pvVar8;
    *(undefined2 **)((int)this + 4) = puVar11;
    *(uint *)((int)this + 8) = param_3 + (int)pvVar8;
  }
  return;
}
#undef local_4

// FUN_005f7fa0 @ 0x005f7fa0 (SporeApp(V2).c:253736) [ci_lift, unknown_ret]
undefined4 FUN_005f7fa0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  
  uVar3 = *param_2;
  uVar4 = param_2[2];
  piVar1 = (int *)(*(int *)((int)this + 4) + ((uVar3 ^ uVar4) % *(uint *)((int)this + 8)) * 4);
  puVar5 = (uint *)*piVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      puVar2 = (undefined4 *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
      uVar6 = *puVar2;
      *param_1 = uVar6;
      param_1[1] = puVar2;
      param_1[2] = uVar6;
      param_1[3] = puVar2;
      return GHIDRA_UNKNOWN_RET;
    }
    if (((uVar3 == *puVar5) && (param_2[1] == puVar5[1])) && (uVar4 == puVar5[2])) break;
    puVar5 = (uint *)puVar5[7];
  }
  puVar8 = (uint *)puVar5[7];
  if (puVar8 != (uint *)0x0) {
    while ((uVar3 == *puVar8 && (param_2[1] == puVar8[1]))) {
      if ((uVar4 != puVar8[2]) || (puVar8 = (uint *)puVar8[7], puVar8 == (uint *)0x0)) break;
    }
  }
  piVar9 = piVar1;
  if (puVar8 == (uint *)0x0) {
    piVar9 = piVar1 + 1;
    iVar7 = piVar1[1];
    while (iVar7 == 0) {
      piVar9 = piVar9 + 1;
      iVar7 = *piVar9;
    }
    puVar8 = (uint *)*piVar9;
  }
  param_1[1] = piVar1;
  *param_1 = puVar5;
  param_1[2] = puVar8;
  param_1[3] = piVar9;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f8050 @ 0x005f8050 (SporeApp(V2).c:253791)
void FUN_005f8050(void *this, undefined4 *param_1, int *param_2)
{
  int iVar1;
  uint uVar2;
  int *local_8;
  undefined4 *local_4;
  
  uVar2 = (uint)param_2[2] % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(int **)(iVar1 + uVar2 * 4); local_8 != (int *)0x0; local_8 = (int *)local_8[6]) {
    if (((*param_2 == *local_8) && (param_2[1] == local_8[1])) && (param_2[2] == local_8[2]))
    goto LAB_005f809b;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (int *)*local_4;
LAB_005f809b: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_005f80d0 @ 0x005f80d0 (SporeApp(V2).c:253816)
int FUN_005f80d0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar4 = (uint)param_1[2] % *(uint *)((int)this + 8);
  piVar5 = (int *)(*(int *)((int)this + 4) + uVar4 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar4 * 4) != 0) {
    do {
      piVar2 = (int *)*piVar5;
      if (((*param_1 == *piVar2) && (param_1[1] == piVar2[1])) && (param_1[2] == piVar2[2])) break;
      piVar5 = piVar2 + 6;
    } while (piVar2[6] != 0);
    iVar3 = *piVar5;
    while (((iVar3 != 0 && (piVar2 = (int *)*piVar5, *param_1 == *piVar2)) &&
           ((param_1[1] == piVar2[1] && (param_1[2] == piVar2[2]))))) {
      *piVar5 = piVar2[6];
      FUN_00f47380((int)piVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      iVar3 = *piVar5;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_005f8170 @ 0x005f8170 (SporeApp(V2).c:253848) [frame]
void FUN_005f8170(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = param_2[2];
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  iVar5 = *(int *)((int)this + 4);
  piVar3 = *(int **)(iVar5 + uVar6 * 4);
  while( true ) {
    if (piVar3 == (int *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar5 = FUN_005f7b80(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_005f7be0(this,local_4);
      }
      iVar1 = uVar6 * 4;
      *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(int *)(iVar1 + *(int *)((int)this + 4)) = iVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = iVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (((*param_2 == *piVar3) && (param_2[1] == piVar3[1])) && (uVar2 == piVar3[2])) break;
    piVar3 = (int *)piVar3[6];
  }
  *param_1 = (int)piVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar5 + uVar6 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_005f8240 @ 0x005f8240 (SporeApp(V2).c:253894) [frame]
void FUN_005f8240(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = param_2[2];
  uVar3 = *param_2;
  uVar7 = (uVar3 ^ uVar2) % *(uint *)((int)this + 8);
  iVar6 = *(int *)((int)this + 4);
  puVar4 = *(uint **)(iVar6 + uVar7 * 4);
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar6 = FUN_005f7c90(param_2);
      if (local_8[0] != '\0') {
        uVar7 = (uVar3 ^ uVar2) % local_4;
        FUN_005f7cf0(this,local_4);
      }
      iVar1 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(int *)(iVar1 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar1;
      return;
    }
    if (((*param_2 == *puVar4) && (param_2[1] == puVar4[1])) && (param_2[2] == puVar4[2])) break;
    puVar4 = (uint *)puVar4[6];
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar6 + uVar7 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_005f8320 @ 0x005f8320 (SporeApp(V2).c:253942)
undefined4 * FUN_005f8320(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  return this;
}

// FUN_005f8390 @ 0x005f8390 (SporeApp(V2).c:253971)
undefined4 * FUN_005f8390(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined2 *puVar1;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  this_00 = (undefined4 *)((int)this + 0xc);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  _Src = (void *)param_1[3];
  iVar2 = param_1[4] - (int)_Src >> 1;
  FUN_00429760(this_00,iVar2 + 1);
  _Dst = (void *)*this_00;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)((int)_Dst + _Size);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *puVar1 = 0;
  return this;
}

// FUN_005f8400 @ 0x005f8400 (SporeApp(V2).c:254002) [ci_lift]
int * FUN_005f8400_ghidra(void *this, void *param_1, void *param_2, void *param_3, void *param_4)
{
  int iVar1;
  size_t sVar2;
  void *_Src;
  void *pvVar3;
  uint uVar4;
  void **ppvVar5;
  void *pvVar6;
  undefined2 *puVar7;
  
  _Src = param_2;
  pvVar3 = (void *)((int)param_2 - (int)param_1 >> 1);
  pvVar6 = (void *)((int)param_4 - (int)param_3 >> 1);
  if (pvVar3 < pvVar6) {
    if ((param_3 <= param_2) && (param_1 < param_4)) {
      uVar4 = (*(int *)((int)this + 8) - *(int *)this >> 1) - 1;
      param_2 = (void *)(((*(int *)((int)this + 4) - *(int *)this >> 1) - (int)pvVar3) + (int)pvVar6
                        );
      if (uVar4 < 9) {
        param_4 = &DAT_00000008;
      }
      else {
        param_4 = (void *)(uVar4 * 2);
      }
      ppvVar5 = &param_2;
      if (param_2 <= param_4) {
        ppvVar5 = &param_4;
      }
      param_2 = (void *)(((int)*ppvVar5 + 1) * 2);
      param_4 = (void *)DoAllocateBuckets_e68c90((uint)param_2,"Editor",0);
      sVar2 = ((int)param_1 - (int)*(void **)this >> 1) * 2;
      memcpy(param_4,*(void **)this,sVar2);
      pvVar3 = (void *)(sVar2 + (int)param_4);
      memcpy(pvVar3,param_3,(int)pvVar6 * 2);
      sVar2 = (*(int *)((int)this + 4) - (int)_Src >> 1) * 2;
      pvVar3 = (void *)((int)pvVar3 + (int)pvVar6 * 2);
      memcpy(pvVar3,_Src,sVar2);
      puVar7 = (undefined2 *)((int)pvVar3 + sVar2);
      *puVar7 = 0;
      iVar1 = *(int *)this;
      if ((2 < (int)(*(int *)((int)this + 8) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
        FUN_00f47380(iVar1);
      }
      *(undefined2 **)((int)this + 4) = puVar7;
      *(void **)this = param_4;
      *(int *)((int)this + 8) = (int)param_2 + (int)param_4;
      return this;
    }
    pvVar6 = (void *)((int)param_3 + (int)pvVar3 * 2);
    if ((param_1 < param_4) && (param_3 <= param_2)) {
      param_2 = pvVar3;
      memmove(param_1,param_3,((int)pvVar6 - (int)param_3 >> 1) * 2);
    }
    else {
      param_2 = pvVar3;
      memcpy(param_1,param_3,((int)pvVar6 - (int)param_3 >> 1) * 2);
    }
    FUN_005f7da0(this,_Src,pvVar6,(uint)param_4);
  }
  else {
    if ((param_2 < param_3) || (param_4 <= param_1)) {
      param_2 = pvVar3;
      memcpy(param_1,param_3,(int)pvVar6 * 2);
    }
    else {
      param_2 = pvVar3;
      memmove(param_1,param_3,(int)pvVar6 * 2);
    }
    pvVar3 = (void *)((int)param_1 + (int)pvVar6 * 2);
    if (pvVar3 != _Src) {
      memmove(pvVar3,_Src,(*(int *)((int)this + 4) - (int)_Src >> 1) * 2 + 2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)pvVar3 >> 1) * -2;
      return this;
    }
  }
  return this;
}

// FUN_005f85c0 @ 0x005f85c0 (SporeApp(V2).c:254084)
void FUN_005f85c0(void *this, uint param_1)
{
  ushort uVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar5 = (ushort *)*puVar2;
        uVar3 = 0x811c9dc5;
        uVar1 = *puVar5;
        while (uVar1 != 0) {
          puVar5 = puVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)uVar1;
          uVar1 = *puVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[7];
        puVar2[7] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  FUN_00f47380(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_005f8690 @ 0x005f8690 (SporeApp(V2).c:254133)
undefined4 * FUN_005f8690(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x10) = *param_2;
  *(undefined4 *)((int)this + 0x14) = param_2[1];
  *(undefined4 *)((int)this + 0x18) = param_2[2];
  return this;
}

// FUN_005f8700 @ 0x005f8700 (SporeApp(V2).c:254162)
undefined4 * FUN_005f8700(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *this_00;
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  this_00 = (undefined4 *)((int)this + 0xc);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  _Src = (void *)*param_2;
  iVar2 = param_2[1] - (int)_Src >> 1;
  FUN_00429760(this_00,iVar2 + 1);
  _Dst = (void *)*this_00;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *puVar1 = 0;
  return this;
}

// FUN_005f8770 @ 0x005f8770 (SporeApp(V2).c:254193)
void FUN_005f8770(void *this, uint param_1)
{
  ushort uVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  ushort *puVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Editor",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar5 = (ushort *)*puVar2;
        uVar3 = 0x811c9dc5;
        uVar1 = *puVar5;
        while (uVar1 != 0) {
          puVar5 = puVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)uVar1;
          uVar1 = *puVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[4];
        puVar2[4] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  FUN_00f47380(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_005f8840 @ 0x005f8840 (SporeApp(V2).c:254242) [frame, vcall_this]
void FUN_005f8840(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar6 = (param_1 >> 2) + 1;
  local_8 = (param_1 >> 2) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = (**(code **)(**(int **)((int)this + 0x28) + 8))
                    ((void *)(*(int *)((int)this + 0x28)), uVar3 * 4,0,*(undefined4 *)((int)this + 0x2c));
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = (**(code **)(**(int **)((int)this + 0x28) + 8))
                      ((void *)(*(int *)((int)this + 0x28)), 0xc0,0,*(undefined4 *)((int)this + 0x2c));
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0xc0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0xc0;
  *(uint *)((int)this + 0x18) = (param_1 & 3) * 0x30 + *(int *)((int)this + 0x1c); /* fix_ctier_manual */
  return;
}
#undef local_8
#undef local_4

// FUN_005f8910 @ 0x005f8910 (SporeApp(V2).c:254289) [ci_lift, unknown_ret]
undefined4 FUN_005f8910_ghidra(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x20];
  if ((1 < param_1[0x22] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1c];
  if ((1 < param_1[0x1e] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x18];
  if ((1 < param_1[0x1a] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x14];
  if ((1 < param_1[0x16] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x10];
  if ((1 < param_1[0x12] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xc];
  if ((1 < param_1[0xe] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[8];
  if ((1 < param_1[10] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[4];
  if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f8a10 @ 0x005f8a10 (SporeApp(V2).c:254335) [frame]
undefined4 FUN_005f8a10(void *this, uint *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  FUN_00b74860((void *)((int)this + 0x68),local_8,param_1);
  if (local_8[0] != *(uint *)(*(int *)((int)this + 0x6c) + *(int *)((int)this + 0x70) * 4)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(local_8[0] + 0xc);
      param_2[1] = *(undefined4 *)(local_8[0] + 0x10);
      local_8[0] = *(uint *)(local_8[0] + 0x14);
      param_2[2] = local_8[0];
    }
    return CONCAT31((int3)(local_8[0] >> 8),1);
  }
  return local_8[0] & 0xffffff00;
}
#undef local_8

// FUN_005f8a70 @ 0x005f8a70 (SporeApp(V2).c:254355) [frame]
undefined4 FUN_005f8a70(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  FUN_005f8050((void *)((int)this + 0x48),local_8,param_1);
  if (local_8[0] != *(uint *)(*(int *)((int)this + 0x4c) + *(int *)((int)this + 0x50) * 4)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(local_8[0] + 0xc);
      param_2[1] = *(undefined4 *)(local_8[0] + 0x10);
      local_8[0] = *(uint *)(local_8[0] + 0x14);
      param_2[2] = local_8[0];
    }
    return CONCAT31((int3)(local_8[0] >> 8),1);
  }
  return local_8[0] & 0xffffff00;
}
#undef local_8

// FUN_005f8ad0 @ 0x005f8ad0 (SporeApp(V2).c:254377) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef _DAT_0151c9e0
#define _DAT_0151c9e0 (*(undefined4 *)GIMG(0x151c9e0))
char FUN_005f8ad0_ghidra(void *this)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc4;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int in_stack_00000054;
  int in_stack_00000058;
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
  
  uStack_24 = 0x11ac19d;
  piStack_28 = (int *)0x5f8ae4;
  local_14 = this;
  piVar7 = (int *)FUN_006b1f90();
  if (piVar7 != (int *)0x0) {
    uStack_24 = 0;
    piStack_28 = (int *)0x1;
    iStack_2c = 2;
    piStack_30 = (int *)0x2;
    local_18 = 0;
    cVar6 = (**(code **)(*piVar7 + 0x34))((void *)(piVar7));
    if (cVar6 != '\0') {
      piVar7 = (int *)(**(code **)(*piStack_30 + 0x18))((void *)(piStack_30));
      cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), &DAT_013fa028,4);
      if ((cVar6 == '\0') ||
         (cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), &stack0xffffffc4,4), cVar6 == '\0')) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      FUN_00594410((void *)((int)this + 4),(int *)&piStack_30);
      piStack_28 = *(int **)(*(int *)((int)this + 8) + *(int *)((int)this + 0xc) * 4);
      iVar9 = iStack_2c;
      piVar8 = piStack_30;
      if (bVar5) {
        do {
          this = &local_18;
          if (piVar8 == piStack_28) break;
          iVar3 = piVar8[1];
          iVar4 = *piVar8;
          if (((bVar5) && (cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), &stack0xffffffc4,4), cVar6 != '\0')
              ) && (cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), *piVar8,(iVar3 - iVar4 >> 1) * 2),
                   cVar6 != '\0')) {
            bVar5 = true;
          }
          else {
            bVar5 = false;
          }
          if (((bVar5) && (cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), piVar8 + 5,4), cVar6 != '\0')) &&
             ((cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), piVar8 + 6,4), cVar6 != '\0' &&
              (cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), piVar8 + 4,4), cVar6 != '\0')))) {
            bVar5 = true;
          }
          else {
            bVar5 = false;
          }
          piVar8 = (int *)piVar8[7];
          while (piVar8 == (int *)0x0) {
            puVar1 = (undefined4 *)(iVar9 + 4);
            iVar9 = iVar9 + 4;
            piVar8 = (int *)*puVar1;
          }
        } while (bVar5);
      }
      if ((bVar5) && (cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), &stack0xffffffc4,4), cVar6 != '\0')) {
        cVar6 = '\x01';
      }
      else {
        cVar6 = '\0';
      }
      piVar8 = *(int **)((int)this + 0x6c);
      iVar9 = *piVar8;
      if (iVar9 == 0) {
        piVar8 = piVar8 + 1;
        iVar9 = *piVar8;
        while (iVar9 == 0) {
          piVar8 = piVar8 + 1;
          iVar9 = *piVar8;
        }
        iVar9 = *piVar8;
      }
      piStack_28 = *(int **)(in_stack_00000054 + in_stack_00000058 * 4);
      while ((cVar6 != '\0' && ((int *)iVar9 != piStack_28))) {
        if ((cVar6 == '\0') ||
           (((cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), iVar9 + 4,4), cVar6 == '\0' ||
             (cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), iVar9 + 8,4), cVar6 == '\0')) ||
            (cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), iVar9,4), cVar6 == '\0')))) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (((bVar5) && (cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), iVar9 + 0xc,4), cVar6 != '\0')) &&
           ((cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), iVar9 + 0x10,4), cVar6 != '\0' &&
            (cVar6 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7), iVar9 + 0x14,4), cVar6 != '\0')))) {
          cVar6 = '\x01';
        }
        else {
          cVar6 = '\0';
        }
        iVar9 = *(int *)(iVar9 + 0x18);
        while (iVar9 == 0) {
          piVar2 = piVar8 + 1;
          piVar8 = piVar8 + 1;
          iVar9 = *piVar2;
        }
      }
      (**(code **)(_DAT_0151c9e0 + 0x24))();
      (**(code **)(_DAT_0151c9e0 + 8))();
      return cVar6;
    }
    if (piStack_30 != (int *)0x0) {
      (**(code **)(*piStack_30 + 8))((void *)(piStack_30));
    }
  }
  return '\0';
}
#undef piStack_30
#undef iStack_2c
#undef piStack_28
#undef uStack_24
#undef local_18
#undef local_14
#undef _DAT_0151c9e0

// FUN_005f8d80 @ 0x005f8d80 (SporeApp(V2).c:254509)
void FUN_005f8d80(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if ((2 < (int)(*(int *)(param_1 + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_005f8da0 @ 0x005f8da0 (SporeApp(V2).c:254523)
bool FUN_005f8da0(undefined4 *param_1, ushort *param_2)
{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  
  if (param_2 != (ushort *)0x0) {
    uVar1 = *param_2;
    puVar2 = param_2;
    while (uVar1 != 0) {
      puVar2 = puVar2 + 1;
      uVar1 = *puVar2;
    }
    uVar3 = FUN_00576970((ushort *)*param_1,param_1[1],param_2,
                         (int)(param_2 + ((int)puVar2 - (int)param_2 >> 1)));
    if (uVar3 == 0) {
      return true;
    }
  }
  uVar3 = FUN_00931fa0((LPCWSTR)*param_1);
  return (char)uVar3 == '\0';
}

// FUN_005f8e00 @ 0x005f8e00 (SporeApp(V2).c:254549)
void FUN_005f8e00(int param_1)
{
  *(undefined **)(param_1 + 0x28) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x2c) = &_Src_01667bac;
  *(undefined2 **)(param_1 + 0x30) = &DAT_01667bae;
  *(undefined **)(param_1 + 0x40) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x44) = &_Src_01667bac;
  *(undefined2 **)(param_1 + 0x48) = &DAT_01667bae;
  *(undefined **)(param_1 + 0x50) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x54) = &_Src_01667bac;
  *(undefined2 **)(param_1 + 0x58) = &DAT_01667bae;
  *(undefined **)(param_1 + 0x60) = &_Src_01667bac;
  *(undefined **)(param_1 + 100) = &_Src_01667bac;
  *(undefined2 **)(param_1 + 0x68) = &DAT_01667bae;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  return;
}

// FUN_005f8e40 @ 0x005f8e40 (SporeApp(V2).c:254572) [ci_lift, unknown_ret]
undefined4 FUN_005f8e40_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x70);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x60);
  if ((2 < (int)(*(int *)(param_1 + 0x68) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x50);
  if ((2 < (int)(*(int *)(param_1 + 0x58) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if ((2 < (int)(*(int *)(param_1 + 0x48) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x28);
  if ((2 < (int)(*(int *)(param_1 + 0x30) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f8ed0 @ 0x005f8ed0 (SporeApp(V2).c:254602)
int * FUN_005f8ed0(void *this, int *param_1, int *param_2)
{
  FUN_005f8170(this,param_1,param_2);
  return param_1;
}

// FUN_005f8f00 @ 0x005f8f00 (SporeApp(V2).c:254611)
int * FUN_005f8f00(void *this, int *param_1, uint *param_2)
{
  FUN_005f8240(this,param_1,param_2);
  return param_1;
}

// FUN_005f8f30 @ 0x005f8f30 (SporeApp(V2).c:254620)
undefined4 * FUN_005f8f30(void *this, size_t param_1, uint param_2_)
{
  byte param_2 = (byte)param_2_;
  undefined1 *puVar1;
  void *_Dst;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_00475ab0(this,param_1 + 1);
  _Dst = *(void **)this;
  memset(_Dst,(uint)param_2,param_1);
  puVar1 = (undefined1 *)(param_1 + (int)_Dst);
  *(undefined1 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  return this;
}

// FUN_005f8f80 @ 0x005f8f80 (SporeApp(V2).c:254640) [ci_lift]
void FUN_005f8f80_ghidra(void *this, uint param_1, uint param_2, short *param_3)
{
  short sVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  short *psVar5;
  
  uVar3 = param_1;
  iVar2 = *(int *)this;
  param_1 = (*(int *)((int)this + 4) - iVar2 >> 1) - param_1;
  puVar4 = &param_1;
  if (param_2 <= param_1) {
    puVar4 = &param_2;
  }
  sVar1 = *param_3;
  psVar5 = param_3;
  while (sVar1 != 0) {
    psVar5 = psVar5 + 1;
    sVar1 = *psVar5;
  }
  FUN_005f8400(this,(void *)(iVar2 + uVar3 * 2),(void *)(iVar2 + (*puVar4 + uVar3) * 2),param_3,
               param_3 + ((int)psVar5 - (int)param_3 >> 1));
  return;
}

// FUN_005f8fe0 @ 0x005f8fe0 (SporeApp(V2).c:254669) [ci_lift, code_label, unknown_ret]
undefined4 FUN_005f8fe0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_005f904d();
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  undefined4 *local_8;
  int local_4;
  
  puVar5 = (ushort *)*param_2;
  uVar3 = 0x811c9dc5;
  uVar1 = *puVar5;
  while (uVar1 != 0) {
    puVar5 = puVar5 + 1;
    uVar3 = uVar3 * 0x1000193 ^ (uint)uVar1;
    uVar1 = *puVar5;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar3 = uVar3 % uVar2;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(undefined4 **)(local_4 + uVar3 * 4);
  do {
    if (local_8 == (undefined4 *)0x0) {
LAB_005f903f: ;
      local_8 = *(undefined4 **)(local_4 + uVar2 * 4);
      uVar3 = uVar2;
LAB_005f904d: ;
      local_4 = local_4 + uVar3 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return GHIDRA_UNKNOWN_RET;
    }
    uVar4 = FUN_0087d9a0(param_2,local_8);
    if ((char)uVar4 != '\0') {
      if (local_8 != (undefined4 *)0x0) goto LAB_005f904d;
      goto LAB_005f903f;
    }
    local_8 = (undefined4 *)local_8[7];
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f9080 @ 0x005f9080 (SporeApp(V2).c:254714) [ci_lift, regvars, stackref]
void * FUN_005f9080_ghidra(void *param_1, int param_2, undefined4 param_3, int param_4)
{
  undefined4 stack0x00000018;
  FUN_005f8690(param_1,&param_2,(undefined4 *)&stack0x00000018);
  if ((2 < (int)(param_4 - param_2 & 0xfffffffeU)) && (param_2 != 0)) {
    FUN_00f47380(param_2);
  }
  return param_1;
}

// FUN_005f90c0 @ 0x005f90c0 (SporeApp(V2).c:254726) [ci_lift, regvars, stackref]
void * FUN_005f90c0_ghidra(void *param_1)
{
  undefined4 stack0x00000008;
  undefined4 stack0x00000014;
  int in_stack_00000014;
  int in_stack_0000001c;
  
  FUN_005f8700(param_1,(undefined4 *)&stack0x00000008,&stack0x00000014);
  if ((2 < (int)(in_stack_0000001c - in_stack_00000014 & 0xfffffffeU)) && (in_stack_00000014 != 0))
  {
    FUN_00f47380(in_stack_00000014);
  }
  return param_1;
}

// FUN_005f9100 @ 0x005f9100 (SporeApp(V2).c:254742) [frame]
void FUN_005f9100(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  void *this_00;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar6 = (ushort *)*param_2;
  uVar8 = 0x811c9dc5;
  uVar2 = *puVar6;
  while (uVar2 != 0) {
    puVar6 = puVar6 + 1;
    uVar8 = uVar8 * 0x1000193 ^ (uint)uVar2;
    uVar2 = *puVar6;
  }
  uVar7 = uVar8 % *(uint *)((int)this + 8);
  puVar3 = *(undefined4 **)(*(int *)((int)this + 4) + uVar7 * 4);
  local_8 = *(int *)((int)this + 4) + uVar7 * 4;
  do {
    if (puVar3 == (undefined4 *)0x0) {
LAB_005f9173: ;
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      this_00 = (void *)DoAllocateBuckets_e68c90(0x14,"Editor",0);
      if (this_00 != (void *)0x0) {
        FUN_0056e2d0(this_00,param_2);
      }
      *(undefined4 *)((int)this_00 + 0x10) = 0;
      if ((char)local_8 != '\0') {
        uVar7 = uVar8 % local_4;
        FUN_005f8770(this,local_4);
      }
      iVar1 = uVar7 * 4;
      *(undefined4 *)((int)this_00 + 0x10) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(void **)(iVar1 + *(int *)((int)this + 4)) = this_00;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = this_00;
      param_1[1] = iVar4 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    uVar5 = FUN_0087d9a0(param_2,puVar3);
    if ((char)uVar5 != '\0') {
      if (puVar3 != (undefined4 *)0x0) {
        *param_1 = puVar3;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_005f9173;
    }
    puVar3 = (undefined4 *)puVar3[4];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_005f9230 @ 0x005f9230 (SporeApp(V2).c:254808)
undefined4 FUN_005f9230(void *this, uint param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  
  if (param_1 < 0x366a930e) {
    if (param_1 != 0x366a930d) {
      if (param_1 < 0x24682295) {
        if (param_1 == 0x24682294) {
          puVar1 = FUN_0057cb60(param_2,(undefined4 *)((int)this + 0x144));
          return CONCAT31((int3)((uint)puVar1 >> 8),1);
        }
        if (param_1 == 0x4f684a4) {
          puVar1 = FUN_0057cb60(param_2,(undefined4 *)((int)this + 0x164));
          return CONCAT31((int3)((uint)puVar1 >> 8),1);
        }
        if (param_1 == 0x2399be55) {
          puVar1 = FUN_0057cb60(param_2,(undefined4 *)((int)this + 0x124));
          return CONCAT31((int3)((uint)puVar1 >> 8),1);
        }
      }
      else if (param_1 == 0x2b978c46) {
        puVar1 = FUN_0057cb60(param_2,(undefined4 *)((int)this + 0x114));
        return CONCAT31((int3)((uint)puVar1 >> 8),1);
      }
      goto LAB_005f930b;
    }
    param_1 = (int)this + 0x174;
  }
  else if (param_1 == 0x3d97a8e4) {
    param_1 = (int)this + 0x104;
  }
  else {
    if (param_1 != 0x438f6347) {
      if (param_1 == 0x476a98c7) {
        puVar1 = FUN_0057cb60(param_2,(undefined4 *)((int)this + 0x154));
        return CONCAT31((int3)((uint)puVar1 >> 8),1);
      }
      goto LAB_005f930b;
    }
    param_1 = (int)this + 0x134;
  }
  if ((undefined4 *)param_1 != param_2) {
    param_1 = (uint)FUN_00423650(param_2,*(void **)param_1,*(undefined2 **)(param_1 + 4));
  }
LAB_005f930b: ;
  return CONCAT31((int3)(param_1 >> 8),1);
}

// FUN_005f9310 @ 0x005f9310 (SporeApp(V2).c:254859) [ci_lift, frame, reloc_const_scaled]
undefined4 FUN_005f9310_ghidra(void *this, int param_1, undefined **param_2, uint param_3)
{
  GHIDRA_FRAME(0x18);
  short sVar1;
  char cVar2;
  wchar_t *pwVar3;
  short *psVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  short *psVar9;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  wchar_t *pwVar4;
  
  if (param_3 == 0xffffffff) {
    param_3 = 0x19f76d11;
  }
  SP_cString_cString_df0910(local_14,param_3,param_1);
  FUN_00688830(0xa0214b,param_2);
  if (*(char *)((int)this + 0x184) == '\0') {
    pwVar3 = L"Thumbnails/";
    do {
      pwVar4 = pwVar3;
      pwVar3 = pwVar4 + 1;
    } while (*pwVar3 != L'\0');
    FUN_00429580(param_2,L"Thumbnails/",L"Thumbnails/" + ((int)(pwVar4 + -(int)(((uint)GIMG(0x13fa030) + 0x2u) / 2u)) >> 1));
  }
  psVar5 = (short *)SP_cString_c_str((int)local_14);
  sVar1 = *psVar5;
  psVar9 = psVar5;
  while (sVar1 != 0) {
    psVar9 = psVar9 + 1;
    sVar1 = *psVar9;
  }
  FUN_00429580(param_2,psVar5,psVar5 + ((int)psVar9 - (int)psVar5 >> 1));
  iVar6 = (int)param_2[1] - (int)*param_2 >> 1;
  sVar1 = *(short *)(*param_2 + iVar6 * 2 + -2);
  if (sVar1 == -0xf1) {
    FUN_005f8f80(param_2,iVar6 - 1,1,(short *)&_Source_013fa030);
  }
  else if (sVar1 != 0x2f) {
    psVar9 = (short *)&_Source_013fa030;
    do {
      psVar5 = psVar9;
      psVar9 = psVar5 + 1;
    } while (*psVar9 != 0);
    FUN_00429580(param_2,(undefined2 *)&_Source_013fa030,
                 (undefined2 *)(&_Source_013fa030 + ((int)(psVar5 + -(int)(((uint)GIMG(0x13fa030) - 0x2u) / 2u)) >> 1) * 2));
  }
  cVar2 = EnsureExists((LPCWSTR)*param_2);
  if (cVar2 != '\0') {
    uVar7 = SP_cString_cString(local_14);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  uVar8 = SP_cString_cString(local_14);
  return uVar8 & 0xffffff00;
}
#undef local_14

// FUN_005f9450 @ 0x005f9450 (SporeApp(V2).c:254919) [ci_lift, regvars, stackref]
void * FUN_005f9450_ghidra(void *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  FUN_00475930(param_1,param_2,(uint *)&stack0x0000000c);
  return param_1;
}

// FUN_005f9470 @ 0x005f9470 (SporeApp(V2).c:254928) [frame]
void FUN_005f9470(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  void *this_00;
  ushort *puVar6;
  uint uVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar6 = (ushort *)*param_2;
  uVar8 = 0x811c9dc5;
  uVar2 = *puVar6;
  while (uVar2 != 0) {
    puVar6 = puVar6 + 1;
    uVar8 = uVar8 * 0x1000193 ^ (uint)uVar2;
    uVar2 = *puVar6;
  }
  uVar7 = uVar8 % *(uint *)((int)this + 8);
  puVar3 = *(undefined4 **)(*(int *)((int)this + 4) + uVar7 * 4);
  local_8 = *(int *)((int)this + 4) + uVar7 * 4;
  do {
    if (puVar3 == (undefined4 *)0x0) {
LAB_005f94e3: ;
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      this_00 = (void *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
      if (this_00 != (void *)0x0) {
        FUN_005f8320(this_00,param_2);
      }
      *(undefined4 *)((int)this_00 + 0x1c) = 0;
      if ((char)local_8 != '\0') {
        uVar7 = uVar8 % local_4;
        FUN_005f85c0(this,local_4);
      }
      iVar1 = uVar7 * 4;
      *(undefined4 *)((int)this_00 + 0x1c) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(void **)(iVar1 + *(int *)((int)this + 4)) = this_00;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = this_00;
      param_1[1] = iVar4 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    uVar5 = FUN_0087d9a0(param_2,puVar3);
    if ((char)uVar5 != '\0') {
      if (puVar3 != (undefined4 *)0x0) {
        *param_1 = puVar3;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_005f94e3;
    }
    puVar3 = (undefined4 *)puVar3[7];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_005f95a0 @ 0x005f95a0 (SporeApp(V2).c:254994) [frame]
void FUN_005f95a0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  void *this_00;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),1.4013e-45);
  if (local_8[0] != '\0') {
    FUN_005f7ad0(this,local_4);
  }
  uVar2 = *param_2;
  uVar3 = param_2[2];
  uVar4 = *(uint *)((int)this + 8);
  this_00 = (void *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
  if (this_00 != (void *)0x0) {
    FUN_005f8390(this_00,param_2);
  }
  *(undefined4 *)((int)this_00 + 0x1c) = 0;
  iVar1 = ((uVar2 ^ uVar3) % uVar4) * 4;
  puVar5 = *(uint **)(iVar1 + *(int *)((int)this + 4));
  puVar6 = puVar5;
  do {
    if (puVar6 == (uint *)0x0) {
      *(uint **)((int)this_00 + 0x1c) = puVar5;
      *(void **)(iVar1 + *(int *)((int)this + 4)) = this_00;
LAB_005f9659: ;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar7 = *(int *)((int)this + 4);
      *param_1 = this_00;
      param_1[1] = iVar7 + iVar1;
      return;
    }
    if (((*param_2 == *puVar6) && (param_2[1] == puVar6[1])) && (param_2[2] == puVar6[2])) {
      *(uint *)((int)this_00 + 0x1c) = puVar6[7];
      puVar6[7] = (uint)this_00;
      goto LAB_005f9659;
    }
    puVar6 = (uint *)puVar6[7];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_005f9680 @ 0x005f9680 (SporeApp(V2).c:255046)
undefined4 * FUN_005f9680(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = *param_1;
  *(undefined4 *)((int)this + 0x2c) = param_1[1];
  FUN_005f8840(this,0);
  return this;
}

// FUN_005f96c0 @ 0x005f96c0 (SporeApp(V2).c:255067) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_005f96c0_ghidra(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = param_1[2];
  iVar3 = param_1[4];
  iVar2 = param_1[5];
  if (iVar4 != param_1[6]) {
    do {
      iVar1 = *(int *)(iVar4 + 4);
      if ((2 < (int)(*(int *)(iVar4 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
        FUN_00f47380(iVar1);
      }
      iVar4 = iVar4 + 0x30;
      if (iVar4 == iVar3) {
        iVar4 = *(int *)(iVar2 + 4);
        iVar2 = iVar2 + 4;
        iVar3 = iVar4 + 0xc0;
      }
    } while (iVar4 != param_1[6]);
  }
  if (*param_1 != 0) {
    iVar3 = param_1[9];
    for (piVar5 = (int *)param_1[5]; piVar5 < (int *)(iVar3 + 4); piVar5 = piVar5 + 1) {
      if (*piVar5 != 0) {
        (**(code **)(*(int *)param_1[10] + 0xc))(*piVar5,0xc0);
      }
    }
    if (*param_1 != 0) {
      (**(code **)(*(int *)param_1[10] + 0xc))(*param_1,param_1[1] * 4);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005f9760 @ 0x005f9760 (SporeApp(V2).c:255109)
void FUN_005f9760(int param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      piVar3 = *(int **)(param_1 + uVar4 * 4);
      while (piVar3 != (int *)0x0) {
        iVar1 = *piVar3;
        piVar2 = (int *)piVar3[4];
        if ((2 < (int)(piVar3[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380((int)piVar3);
        piVar3 = piVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_005f9920 @ 0x005f9920 (SporeApp(V2).c:255211) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined1 FUN_005f9920_ghidra(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_005f9dd4();
  undefined4 stack0xffffffb8;
  int iVar1;
  char cVar2;
  bool bVar3;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 *this;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 uVar11;
  size_t sVar12;
  byte *pbVar13;
  undefined1 uVar14;
  int *unaff_EDI;
  uint uVar15;
  undefined1 uVar16;
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define puStack_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined1 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bad;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bad;
  pvVar4 = (void *)DoAllocateBuckets_e68c90(0x24,"Thumbnail_cImportExport",0);
  if (pvVar4 == (void *)0x0) {
    piVar5 = (int *)0x0;
    local_3c = (int *)0x0;
  }
  else {
    piVar5 = FUN_0093c270(pvVar4,0,0);
    local_3c = piVar5;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  FUN_0093bb40(piVar5,1,1.0);
  FUN_0093bb40(piVar5,2,2.0);
  (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0);
  pvVar4 = (void *)DoAllocateBuckets_e68c90(0x30,"Thumbnail_cImportExport",0);
  if (pvVar4 == (void *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = EA_IO_StreamCompressionZLib_StreamCompressionZLib(pvVar4,(int *)0x0,-1);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  cVar2 = (**(code **)(*piVar6 + 0x48))((void *)(piVar6), piVar5);
  uVar14 = 0;
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), "spore",5);
    FUN_00472fe0(&local_38,&DAT_013fa0a0);
    if ((cVar2 == '\0') || (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6)), cVar2 == '\0')) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    pvVar4 = pvStack_14;
    FUN_005507c0((int)pvStack_14);
    FUN_00472fe0(&local_38,&_Format_013fa098);
    if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    FUN_005507c0((int)pvVar4);
    FUN_00472fe0(&local_38,&_Format_013fa098);
    if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    FUN_005507c0((int)pvVar4);
    FUN_00472fe0(&local_38,&_Format_013fa098);
    if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    FUN_00472fe0(&local_38,&_Format_013fa098);
    if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    FUN_005507a0((int)pvVar4);
    FUN_00472fe0(&local_38,"%016llx");
    if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    uStack_40 = 0xffffffff;
    local_3c = (int *)0xffffffff;
    FUN_00552080((int)pvVar4,(uint *)&stack0xffffffb8,&uStack_40);
    FUN_00472fe0(&local_38,"%016llx");
    if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    FUN_00550840((int)pvVar4);
    FUN_00472fe0(&local_38,"%016llx");
    if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    FUN_00550880((int)pvVar4);
    FUN_00472fe0(&puStack_28,&DAT_013ef064);
    FUN_00472fe0(&local_38,&DAT_013fa088);
    if (((bVar3) &&
        (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38,iStack_34 - local_38), cVar2 != '\0')) &&
       (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), puStack_28,(int)puStack_24 - (int)puStack_28),
       cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    FUN_005508a0((int)pvVar4);
    FUN_00472fe0(&local_38,"%016llx");
    if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    FUN_00414e10((int)pvVar4);
    FUN_00472fe0(&puStack_28,&DAT_013ef064);
    FUN_00472fe0(&local_38,&DAT_013fa088);
    if (((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) &&
       (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), puStack_28), cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    FUN_005508c0((int)pvVar4);
    FUN_00472fe0(&puStack_28,&DAT_013ef064);
    FUN_00472fe0(&local_38,&DAT_013fa080);
    if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
      cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), puStack_28);
      uVar11 = 0x1000000;
      if (cVar2 == '\0') goto LAB_005f9dd4;
    }
    else {
  LAB_005f9dd4: ;
      uVar11 = 0;
    }
    uVar7 = FUN_005509b0((int)pvVar4);
    cVar2 = (char)((uint)uVar11 >> 0x18);
    if (uVar7 == 0) {
      if (puStack_28 != puStack_24) {
        *puStack_28 = 0;
      }
    }
    else {
      FUN_005509e0(pvVar4,0);
      FUN_00472fe0(&puStack_28,&DAT_013ef064);
      cVar2 = (char)((uint)uVar11 >> 0x18);
      uVar15 = 1;
      if (1 < uVar7) {
        do {
          FUN_005509e0(pvVar4,uVar15);
          FUN_005f9450(&puStack_28,", %ls");
          cVar2 = (char)((uint)uVar11 >> 0x18);
          uVar15 = uVar15 + 1;
        } while (uVar15 < uVar7);
      }
    }
    FUN_00472fe0(&local_38,&DAT_013fa088);
    if (((cVar2 == '\0') || (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 == '\0')) ||
       (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), puStack_28), cVar2 == '\0')) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    unaff_EDI = (int *)FUN_00550a30((int)pvVar4);
    FUN_00472fe0(&local_38,&DAT_013fa088);
    if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    piVar5 = (int *)0x0;
    if (bVar3) {
      do {
        if (unaff_EDI <= piVar5) break;
        FUN_00550a60(pvVar4,(uint)piVar5);
        FUN_00472fe0(&local_38,&_Format_013fa098);
        if ((bVar3) && (cVar2 = (**(code **)(*piVar6 + 0x38))((void *)(piVar6), local_38), cVar2 != '\0')) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        piVar5 = (int *)((int)piVar5 + 1);
      } while (bVar3);
    }
    piVar5 = (int *)FUN_0067dcd0();
    iVar1 = *piVar5;
    iVar8 = FUN_005507c0((int)pvStack_14);
    piVar5 = (int *)(**(code **)(iVar1 + 0x48))(*(undefined4 *)(iVar8 + 4));
    if ((bVar3) && (piVar5 != (int *)0x0)) {
      this = FUN_00926020(0x24,"Thumbnail_cImportExport",0);
      if (this == (undefined4 *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        uVar16 = 0;
        uVar14 = 0;
        puVar9 = (undefined4 *)FUN_005507c0((int)local_1c);
        piVar10 = (int *)FUN_008e2380(this,0,piVar6,puVar9,uVar14,uVar16);
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 4))((void *)(piVar10));
        }
      }
      iVar1 = *piVar5;
      iVar8 = (**(code **)(*piVar10 + 0x10))((void *)(piVar10));
      cVar2 = (**(code **)(iVar1 + 0x28))(local_18,piVar10,0,*(undefined4 *)(iVar8 + 4));
      bVar3 = cVar2 != '\0';
      (**(code **)(*piVar10 + 8))((void *)(piVar10));
    }
    else {
      bVar3 = false;
    }
    cVar2 = (**(code **)(*piVar6 + 0x18))((void *)(piVar6));
    if ((cVar2 != '\0') && (bVar3)) {
      uVar14 = 1;
      uVar11 = FUN_0068eef0((void *)0x87,cStack_4);
      if ((char)uVar11 == '\0') goto LAB_005fa047;
      sVar12 = (**(code **)(*unaff_EDI + 0x1c))((void *)(unaff_EDI));
      pbVar13 = (byte *)FUN_0093ba70((int)unaff_EDI);
      bVar3 = FUN_0068eca0((void *)0x87,pbVar13,sVar12);
      if ((bVar3) && (uVar7 = FUN_0068ed70((void *)0x87,'\x01'), (char)uVar7 != '\0')) {
        uVar14 = 1;
        goto LAB_005fa047;
      }
    }
    uVar14 = 0;
  }
LAB_005fa047: ;
  (**(code **)(*piVar6 + 8))((void *)(piVar6));
  (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI));
  if ((1 < (int)local_18 - (int)local_20) && (local_20 != (undefined *)0x0)) {
    FUN_00f47380((int)local_20);
  }
  if ((1 < (int)puStack_28 - iStack_30) && (iStack_30 != 0)) {
    FUN_00f47380(iStack_30);
  }
  return uVar14;
}
#undef uStack_40
#undef local_3c
#undef local_38
#undef iStack_34
#undef iStack_30
#undef puStack_28
#undef puStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef pvStack_14
#undef local_10
#undef local_c
#undef local_8
#undef cStack_4

// FUN_005fa0a0 @ 0x005fa0a0 (SporeApp(V2).c:255497)
undefined4 * FUN_005fa0a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  FUN_005f9470(this,param_1,param_2);
  return param_1;
}

// FUN_005fa0d0 @ 0x005fa0d0 (SporeApp(V2).c:255506)
undefined4 * FUN_005fa0d0(void *this, undefined4 *param_1, uint *param_2)
{
  FUN_005f95a0(this,param_1,param_2);
  return param_1;
}

// FUN_005fa100 @ 0x005fa100 (SporeApp(V2).c:255515)
int FUN_005fa100(void *this, undefined4 *param_1)
{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort *puVar8;
  int *piVar9;
  
  puVar8 = (ushort *)*param_1;
  uVar6 = 0x811c9dc5;
  uVar1 = *puVar8;
  while (uVar1 != 0) {
    puVar8 = puVar8 + 1;
    uVar6 = uVar6 * 0x1000193 ^ (uint)uVar1;
    uVar1 = *puVar8;
  }
  uVar6 = uVar6 % *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 0xc);
  piVar9 = (int *)(*(int *)((int)this + 4) + uVar6 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar6 * 4) != 0) {
    do {
      puVar3 = (undefined4 *)*piVar9;
      uVar7 = FUN_0087d9a0(param_1,puVar3);
      if ((char)uVar7 != '\0') break;
      piVar9 = puVar3 + 4;
    } while (puVar3[4] != 0);
    iVar4 = *piVar9;
    while (iVar4 != 0) {
      piVar5 = (int *)*piVar9;
      uVar7 = FUN_0087d9a0(param_1,piVar5);
      if ((char)uVar7 == '\0') break;
      *piVar9 = piVar5[4];
      iVar4 = *piVar5;
      if ((2 < (int)(piVar5[2] - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) {
        FUN_00f47380(iVar4);
      }
      FUN_00f47380((int)piVar5);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      iVar4 = *piVar9;
    }
  }
  return iVar2 - *(int *)((int)this + 0xc);
}

// FUN_005fa1d0 @ 0x005fa1d0 (SporeApp(V2).c:255566)
void FUN_005fa1d0(int param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      piVar3 = *(int **)(param_1 + uVar4 * 4);
      while (piVar3 != (int *)0x0) {
        iVar1 = *piVar3;
        piVar2 = (int *)piVar3[7];
        if ((2 < (int)(piVar3[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380((int)piVar3);
        piVar3 = piVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_005fa230 @ 0x005fa230 (SporeApp(V2).c:255596)
void FUN_005fa230(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(param_1 + uVar4 * 4);
      while (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 0xc);
        iVar2 = *(int *)(iVar3 + 0x1c);
        if ((2 < (int)(*(int *)(iVar3 + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380(iVar3);
        iVar3 = iVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_005fa290 @ 0x005fa290 (SporeApp(V2).c:255626) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
char FUN_005fa290_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x508);
  extern uint LAB_005fa351();
  extern uint LAB_005fa3c9();
  extern uint LAB_005fa852();
  extern uint LAB_005fa89e();
  undefined4 stack0xfffffb0c;
  undefined4 stack0xfffffb10;
  short sVar1;
  bool bVar2;
  wint_t *pwVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  short *psVar7;
  short *psVar8;
  uint unaff_EBX;
  int *unaff_EBP;
  int unaff_ESI;
#define cStack_505 GHIDRA_FVAR(char, 0x505)
#define uStack_504 GHIDRA_FVAR(uint, 0x504)
#define uStack_500 GHIDRA_FVAR(uint, 0x500)
#define iStack_4fc GHIDRA_FVAR(int, 0x4fc)
#define piStack_4f8 GHIDRA_FVAR(int *, 0x4f8)
#define uStack_4e4 GHIDRA_FVAR(uint, 0x4e4)
#define uStack_4e0 GHIDRA_FVAR(undefined4, 0x4e0)
#define uStack_4dc GHIDRA_FVAR(undefined4, 0x4dc)
#define local_4d8 GHIDRA_FVAR(uint, 0x4d8)
#define psStack_4d4 GHIDRA_FVAR(short *, 0x4d4)
#define puStack_4d0 GHIDRA_FVAR(undefined *, 0x4d0)
#define puStack_4cc GHIDRA_FVAR(undefined2 *, 0x4cc)
#define uStack_4c4 GHIDRA_FVAR(uint, 0x4c4)
#define uStack_4c0 GHIDRA_FVAR(uint, 0x4c0)
#define iStack_4bc GHIDRA_FVAR(int, 0x4bc)
#define uStack_4b8 GHIDRA_FVAR(uint, 0x4b8)
#define uStack_4b4 GHIDRA_FVAR(uint, 0x4b4)
#define iStack_4b0 GHIDRA_FVAR(int, 0x4b0)
#define uStack_4ac GHIDRA_FVAR(uint, 0x4ac)
#define uStack_4a8 GHIDRA_FVAR(uint, 0x4a8)
#define iStack_4a4 GHIDRA_FVAR(int, 0x4a4)
#define pwStack_4a0 GHIDRA_FVAR(wint_t *, 0x4a0)
#define puStack_49c GHIDRA_FVAR(undefined *, 0x49c)
#define puStack_498 GHIDRA_FVAR(undefined2 *, 0x498)
#define uStack_490 GHIDRA_FVAR(uint, 0x490)
#define uStack_48c GHIDRA_FVAR(uint, 0x48c)
#define iStack_488 GHIDRA_FVAR(int, 0x488)
#define aiStack_484 GHIDRA_FARR(int, [2], 0x484)
#define iStack_47c GHIDRA_FVAR(int, 0x47c)
#define iStack_478 GHIDRA_FVAR(int, 0x478)
#define iStack_470 GHIDRA_FVAR(int, 0x470)
#define auStack_468 GHIDRA_FARR(uint, [2], 0x468)
#define iStack_460 GHIDRA_FVAR(int, 0x460)
#define iStack_45c GHIDRA_FVAR(int, 0x45c)
#define iStack_454 GHIDRA_FVAR(int, 0x454)
#define aiStack_44c GHIDRA_FARR(int, [2], 0x44c)
#define iStack_444 GHIDRA_FVAR(int, 0x444)
#define aiStack_43c GHIDRA_FARR(int, [3], 0x43c)
#define auStack_430 GHIDRA_FARR(undefined2, [536], 0x430)
  
  piStack_4f8 = (int *)0x11ac19d;
  iStack_4fc = 0x5fa2a5;
  piVar5 = (int *)FUN_006b1f90();
  if (piVar5 == (int *)0x0) {
    return '\0';
  }
  piStack_4f8 = (int *)0x0;
  iStack_4fc = 1;
  uStack_500 = 6;
  uStack_504 = 1;
  local_4d8 = 0;
  cVar4 = (**(code **)(*piVar5 + 0x34))((void *)(piVar5), &DAT_0151c9e0);
  if (cVar4 == '\0') {
LAB_005fa89e: ;
    if (unaff_EBP != (int *)0x0) {
      (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP));
    }
    return '\x01';
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP));
    unaff_EBP = (int *)0x0;
  }
  cVar4 = (**(code **)(*piVar5 + 0x34))((void *)(piVar5), &DAT_0151c9e0,&stack0xfffffb10,1,3,1,0);
  if (cVar4 == '\0') goto LAB_005fa89e;
  piVar5 = (int *)(**(code **)(*unaff_EBP + 0x18))((void *)(unaff_EBP));
  iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &uStack_4e4,4);
  if ((iVar6 != 0) && (unaff_EBX < 4)) {
    iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &stack0xfffffb0c,4);
    cStack_505 = '\x01';
    if (iVar6 != 0) goto LAB_005fa351;
  }
  cStack_505 = '\0';
LAB_005fa351: ;
  psStack_4d4 = (short *)&_Src_01667bac;
  puStack_4d0 = &_Src_01667bac;
  puStack_4cc = &DAT_01667bae;
  iVar6 = unaff_ESI;
  if (cStack_505 != '\0') {
    while (unaff_ESI = iVar6 + -1, iVar6 != 0) {
      if ((cStack_505 == '\0') || (iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &local_4d8,4), iVar6 == 0))
      {
LAB_005fa3c9: ;
        bVar2 = false;
      }
      else {
        FUN_00429520(&psStack_4d4,local_4d8);
        iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), psStack_4d4,local_4d8 * 2);
        if (iVar6 == 0) goto LAB_005fa3c9;
        bVar2 = true;
      }
      uStack_504 = 0;
      uStack_500 = 0;
      iStack_4fc = 0;
      if ((((!bVar2) || (iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &uStack_500,4), iVar6 == 0)) ||
          (iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &iStack_4fc,4), iVar6 == 0)) ||
         (iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &uStack_504,4), iVar6 == 0)) {
        cStack_505 = '\0';
        break;
      }
      cStack_505 = '\x01';
      if (unaff_EBX < 3) {
        pwStack_4a0 = (wint_t *)&_Src_01667bac;
        puStack_49c = &_Src_01667bac;
        puStack_498 = &DAT_01667bae;
        FUN_005f9230(param_1,uStack_500,&pwStack_4a0);
        FUN_0092fcc0(auStack_430);
        pwVar3 = pwStack_4a0;
        FUN_00930da0(auStack_430,pwStack_4a0);
        FUN_00931100(auStack_430,psStack_4d4,0);
        psVar7 = (short *)FUN_00572590(auStack_430);
        sVar1 = *psVar7;
        psVar8 = psVar7;
        while (sVar1 != 0) {
          psVar8 = psVar8 + 1;
          sVar1 = *psVar8;
        }
        FUN_00423650(&psStack_4d4,psVar7,psVar7 + ((int)psVar8 - (int)psVar7 >> 1));
        FUN_005f7970((int *)&psStack_4d4);
        if ((2 < (int)((int)puStack_498 - (int)pwVar3 & 0xfffffffeU)) && (pwVar3 != (wint_t *)0x0))
        {
          FUN_00f47380((int)pwVar3);
        }
      }
      FUN_0056e2d0(aiStack_44c,&psStack_4d4);
      uStack_490 = uStack_504;
      uStack_48c = uStack_500;
      iStack_488 = iStack_4fc;
      FUN_005f8690(auStack_468,aiStack_44c,&uStack_490);
      if ((2 < (int)(iStack_444 - aiStack_44c[0] & 0xfffffffeU)) && (aiStack_44c[0] != 0)) {
        FUN_00f47380(aiStack_44c[0]);
      }
      FUN_005f8320(aiStack_484,auStack_468);
      FUN_005f9470((void *)((int)param_1 + 4),aiStack_43c,aiStack_484);
      if ((2 < (int)(iStack_47c - aiStack_484[0] & 0xfffffffeU)) && (aiStack_484[0] != 0)) {
        FUN_00f47380(aiStack_484[0]);
      }
      if ((2 < (int)(iStack_460 - auStack_468[0] & 0xfffffffe)) && (auStack_468[0] != 0)) {
        FUN_00f47380(auStack_468[0]);
      }
      FUN_0056e2d0(&uStack_4c4,&psStack_4d4);
      uStack_4ac = uStack_504;
      uStack_4a8 = uStack_500;
      iStack_4a4 = iStack_4fc;
      FUN_005f8700(aiStack_484,&uStack_4ac,&uStack_4c4);
      if ((2 < (int)(iStack_4bc - uStack_4c4 & 0xfffffffe)) && (uStack_4c4 != 0)) {
        FUN_00f47380(uStack_4c4);
      }
      FUN_005f8390(auStack_468,aiStack_484);
      FUN_005f95a0((void *)((int)param_1 + 0x24),&uStack_4e4,auStack_468);
      if ((2 < (int)(iStack_454 - iStack_45c & 0xfffffffeU)) && (iStack_45c != 0)) {
        FUN_00f47380(iStack_45c);
      }
      iVar6 = unaff_ESI;
      if ((2 < (int)(iStack_470 - iStack_478 & 0xfffffffeU)) && (iStack_478 != 0)) {
        FUN_00f47380(iStack_478);
      }
    }
  }
  if (1 < unaff_EBX) {
    if ((cStack_505 == '\0') ||
       (iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &stack0xfffffb0c,4), iVar6 == 0)) {
LAB_005fa852: ;
      cStack_505 = '\0';
    }
    else {
      while( true ) {
        cStack_505 = '\x01';
        if (unaff_ESI == 0) break;
        uStack_504 = 0;
        uStack_500 = 0;
        iStack_4fc = 0;
        iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &uStack_500,4);
        if ((((iVar6 == 0) || (iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &iStack_4fc,4), iVar6 == 0)) ||
            (iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &uStack_504,4), iVar6 == 0)) ||
           (((iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &uStack_4e4,4), iVar6 == 0 ||
             (iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &uStack_4e0,4), iVar6 == 0)) ||
            (iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &uStack_4dc,4), iVar6 == 0)))) goto LAB_005fa852;
        uStack_4c4 = uStack_4e4;
        uStack_4c0 = uStack_4e0;
        iStack_4bc = uStack_4dc;
        uStack_4b8 = uStack_504;
        uStack_4b4 = uStack_500;
        iStack_4b0 = iStack_4fc;
        FUN_005f8170((void *)((int)param_1 + 0x48),aiStack_43c,(int *)&uStack_4c4);
        uStack_4c4 = uStack_504;
        uStack_4c0 = uStack_500;
        iStack_4bc = iStack_4fc;
        uStack_4b8 = uStack_4e4;
        uStack_4b4 = uStack_4e0;
        iStack_4b0 = uStack_4dc;
        FUN_005f8240((void *)((int)param_1 + 0x68),(int *)&uStack_4ac,&uStack_4c4);
        unaff_ESI = unaff_ESI + -1;
      }
    }
  }
  (**(code **)(*piStack_4f8 + 0x24))((void *)(piStack_4f8));
  if ((2 < (int)((int)puStack_4cc - (int)psStack_4d4 & 0xfffffffeU)) &&
     (psStack_4d4 != (short *)0x0)) {
    FUN_00f47380((int)psStack_4d4);
  }
  if (piStack_4f8 != (int *)0x0) {
    (**(code **)(*piStack_4f8 + 8))((void *)(piStack_4f8));
  }
  return cStack_505;
}
#undef cStack_505
#undef uStack_504
#undef uStack_500
#undef iStack_4fc
#undef piStack_4f8
#undef uStack_4e4
#undef uStack_4e0
#undef uStack_4dc
#undef local_4d8
#undef psStack_4d4
#undef puStack_4d0
#undef puStack_4cc
#undef uStack_4c4
#undef uStack_4c0
#undef iStack_4bc
#undef uStack_4b8
#undef uStack_4b4
#undef iStack_4b0
#undef uStack_4ac
#undef uStack_4a8
#undef iStack_4a4
#undef pwStack_4a0
#undef puStack_49c
#undef puStack_498
#undef uStack_490
#undef uStack_48c
#undef iStack_488
#undef aiStack_484
#undef iStack_47c
#undef iStack_478
#undef iStack_470
#undef auStack_468
#undef iStack_460
#undef iStack_45c
#undef iStack_454
#undef aiStack_44c
#undef iStack_444
#undef aiStack_43c
#undef auStack_430

// FUN_005fa8d0 @ 0x005fa8d0 (SporeApp(V2).c:255851) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_005fa8d0_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x2c0);
  undefined4 stack0xfffffcf4;
  undefined4 stack0xfffffd00;
  undefined4 stack0xfffffd28;
  undefined4 stack0xfffffd34;
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  bool bVar4;
  char cVar5;
  uint in_EAX;
  undefined4 *puVar6;
  int iVar7;
  undefined3 extraout_var;
  int *piVar8;
  int iVar9;
  undefined3 extraout_var_00;
  int *piVar10;
  undefined4 uVar11;
  uint *puVar12;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  ushort *puVar16;
  int *piVar17;
#define auStack_2bc GHIDRA_FARR(undefined4, [6], 0x2bc)
#define local_2a4 GHIDRA_FVAR(int, 0x2a4)
#define local_2a0 GHIDRA_FVAR(undefined4, 0x2a0)
#define local_29c GHIDRA_FVAR(undefined4, 0x29c)
#define local_298 GHIDRA_FARR(int, [4], 0x298)
#define auStack_288 GHIDRA_FARR(uint, [7], 0x288)
#define aiStack_26c GHIDRA_FARR(int, [3], 0x26c)
#define aiStack_260 GHIDRA_FARR(int, [7], 0x260)
#define aiStack_244 GHIDRA_FARR(int, [140], 0x244)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_2 != (int *)0x0) {
    bVar1 = *(byte *)(param_2 + 4);
    uVar2 = *(ushort *)((int)param_2 + 0xe);
    uVar3 = *(ushort *)(param_2 + 3);
    puVar6 = (undefined4 *)
             FUN_0068e8f0((void *)((int)this + 0x88),(uint)uVar3,(uint)uVar2,(uint)bVar1,
                          *param_2 == 0x15);
    iVar7 = (uint)bVar1 * (uint)uVar2 * (uint)uVar3;
    bVar4 = FUN_011f0440(param_2,puVar6,(int)(iVar7 + (iVar7 >> 0x1f & 7U)) >> 3,0);
    in_EAX = 0;
    if (CONCAT31(extraout_var,bVar4) != 0) {
      iVar7 = *(int *)(param_1 + 8);
      local_2a0 = *(undefined4 *)(param_1 + 0xc);
      uVar11 = *(undefined4 *)(param_1 + 0x10);
      *(int *)((int)this + 0xf8) = iVar7;
      *(undefined4 *)((int)this + 0xfc) = local_2a0;
      *(undefined4 *)((int)this + 0x100) = uVar11;
      local_298[1] = 0x30bdee3;
      local_2a4 = iVar7;
      local_29c = uVar11;
      local_298[0] = iVar7;
      local_298[2] = uVar11;
      piVar8 = (int *)FUN_0067dcd0();
      piVar17 = (int *)0x0;
      in_EAX = (**(code **)(*piVar8 + 0xc))((void *)(piVar8));
      if ((char)in_EAX != '\0') {
        if (piVar17 == (int *)0x0) {
          iVar9 = 0;
        }
        else {
          iVar9 = (**(code **)(*piVar17 + 0xc))((void *)(piVar17));
        }
        cVar5 = FUN_005f9920();
        in_EAX = CONCAT31(extraout_var_00,cVar5);
        if (cVar5 != '\0') {
          local_2a0 = 0x2f7d0004;
          piVar8 = (int *)0x0;
          iVar13 = 0x5faa50;
          local_2a4 = iVar7;
          local_29c = uVar11;
          (**(code **)(*piStack_c + 0x34))((void *)(piStack_c));
          if (piVar8 != (int *)0x0) {
            iVar7 = 0;
            piVar10 = (int *)(**(code **)(*piVar8 + 0x18))((void *)(piVar8));
            FUN_0068e1a0((void *)((int)this + 0x88),piVar10,iVar7);
            (**(code **)(*piVar8 + 0x24))((void *)(piVar8));
          }
          puVar16 = (ushort *)0x0;
          uVar15 = *(uint *)(iStack_14 + 0xc);
          puVar6 = (undefined4 *)&stack0xfffffd34;
          uVar11 = FUN_00414e10(iVar9);
          uVar14 = 0x5faab8;
          bVar4 = FUN_005f97c0(this,uVar11,uVar15,puVar6,iStack_8,puVar16);
          if (bVar4) {
            sym_0FileStream(aiStack_244,(wchar_t *)&_Src_01667bac);
            EA_IO_FileStream_AddRef((int)aiStack_244);
            iVar7 = 0x5faaf1;
            bVar4 = EA_IO_FileStream_Open(aiStack_244,3,2,1,0);
            if (bVar4) {
              FUN_0068e1a0((void *)((int)this + 0x88),aiStack_244,0);
              FUN_00931a70((int)aiStack_244);
              FUN_0056e2d0(local_298,(undefined4 *)&stack0xfffffd34);
              FUN_005f7970(local_298);
              FUN_0056e2d0(&stack0xfffffcf4,local_298);
              puVar6 = FUN_005f9080(aiStack_260,iVar13,uVar14,iVar7);
              FUN_005f8320(auStack_288,puVar6);
              FUN_005fa0a0((void *)((int)this + 4),(undefined4 *)&stack0xfffffd28,auStack_288);
              FUN_00933960((int *)auStack_288);
              FUN_00933960(aiStack_260);
              FUN_0056e2d0(&stack0xfffffd00,local_298);
              puVar6 = FUN_005f90c0(aiStack_260);
              FUN_005f8390(auStack_288,puVar6);
              FUN_005fa0d0((void *)((int)this + 0x24),(undefined4 *)&stack0xfffffd28,auStack_288);
              FUN_005f8d80((int)auStack_288);
              FUN_005f8d80((int)aiStack_260);
              piVar10 = (int *)FUN_005f7940(auStack_288,(undefined4 *)&stack0xfffffd28,auStack_2bc);
              FUN_005f8ed0((void *)((int)this + 0x48),aiStack_26c,piVar10);
              puVar12 = (uint *)FUN_005f7940(auStack_288,auStack_2bc,(undefined4 *)&stack0xfffffd28)
              ;
              FUN_005f8f00((void *)((int)this + 0x68),aiStack_26c,puVar12);
              FUN_005f8ad0(this);
              FUN_00933960(local_298);
              EA_IO_FileStream_FileStream(aiStack_244);
              uVar11 = FUN_00933960((int *)&stack0xfffffd34);
              if (piVar8 != (int *)0x0) {
                uVar11 = (**(code **)(*piVar8 + 8))((void *)(piVar8));
              }
              if (piVar17 != (int *)0x0) {
                uVar11 = (**(code **)(*piVar17 + 4))((void *)(piVar17));
              }
              return CONCAT31((int3)((uint)uVar11 >> 8),1);
            }
            EA_IO_FileStream_FileStream(aiStack_244);
          }
          in_EAX = FUN_00933960((int *)&stack0xfffffd34);
          if (piVar8 != (int *)0x0) {
            in_EAX = (**(code **)(*piVar8 + 8))((void *)(piVar8));
          }
        }
      }
      if (piVar17 != (int *)0x0) {
        in_EAX = (**(code **)(*piVar17 + 4))((void *)(piVar17));
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef auStack_2bc
#undef local_2a4
#undef local_2a0
#undef local_29c
#undef local_298
#undef auStack_288
#undef aiStack_26c
#undef aiStack_260
#undef aiStack_244
#undef iStack_14
#undef piStack_c
#undef iStack_8

// FUN_005face0 @ 0x005face0 (SporeApp(V2).c:255997)
int FUN_005face0(void *this, undefined4 *param_1)
{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort *puVar8;
  int *piVar9;
  
  puVar8 = (ushort *)*param_1;
  uVar6 = 0x811c9dc5;
  uVar1 = *puVar8;
  while (uVar1 != 0) {
    puVar8 = puVar8 + 1;
    uVar6 = uVar6 * 0x1000193 ^ (uint)uVar1;
    uVar1 = *puVar8;
  }
  uVar6 = uVar6 % *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 0xc);
  piVar9 = (int *)(*(int *)((int)this + 4) + uVar6 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar6 * 4) != 0) {
    do {
      puVar3 = (undefined4 *)*piVar9;
      uVar7 = FUN_0087d9a0(param_1,puVar3);
      if ((char)uVar7 != '\0') break;
      piVar9 = puVar3 + 7;
    } while (puVar3[7] != 0);
    iVar4 = *piVar9;
    while (iVar4 != 0) {
      piVar5 = (int *)*piVar9;
      uVar7 = FUN_0087d9a0(param_1,piVar5);
      if ((char)uVar7 == '\0') break;
      *piVar9 = piVar5[7];
      iVar4 = *piVar5;
      if ((2 < (int)(piVar5[2] - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) {
        FUN_00f47380(iVar4);
      }
      FUN_00f47380((int)piVar5);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      iVar4 = *piVar9;
    }
  }
  return iVar2 - *(int *)((int)this + 0xc);
}

// FUN_005fadb0 @ 0x005fadb0 (SporeApp(V2).c:256048)
int * FUN_005fadb0(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x1c);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0x1c);
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0x1c); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x1c)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar2 + 0x1c);
  }
  iVar1 = *(int *)(param_2 + 0xc);
  if ((2 < (int)(*(int *)(param_2 + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_005fae40 @ 0x005fae40 (SporeApp(V2).c:256083) [vcall_this]
undefined4 FUN_005fae40(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x24ce123,0xffffd8f1);
  FUN_005fa1d0(*(int *)(param_1 + 8),*(uint *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_005fa230(*(int *)(param_1 + 0x28),*(uint *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_00b73070(*(int *)(param_1 + 0x4c),*(uint *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x54) = 0;
  uVar2 = FUN_00b73070(*(int *)(param_1 + 0x6c),*(uint *)(param_1 + 0x70));
  *(undefined4 *)(param_1 + 0x74) = 0;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_005faec0 @ 0x005faec0 (SporeApp(V2).c:256104) [ci_lift, frame]
undefined4 FUN_005faec0_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x28);
  LPCWSTR pWVar1;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(LPCWSTR, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  pWVar1 = (LPCWSTR)FUN_005f7fa0((void *)((int)this + 0x24),&local_20,param_1);
  if (local_20 != local_18) {
    FUN_0056e2d0(local_10,(undefined4 *)(local_20 + 0xc));
    FUN_00931fd0(local_10[0]);
    FUN_005face0((void *)((int)this + 4),(undefined4 *)(local_20 + 0xc));
    FUN_005fadb0((void *)((int)this + 0x24),&local_28,local_20,local_1c);
    FUN_00b74860((void *)((int)this + 0x68),&local_28,param_1);
    if (local_28 != *(int *)(*(int *)((int)this + 0x6c) + *(int *)((int)this + 0x70) * 4)) {
      FUN_005f80d0((void *)((int)this + 0x48),(int *)(local_28 + 0xc));
      FUN_005f7a50((void *)((int)this + 0x68),&local_28,local_28,local_24);
    }
    FUN_005f8ad0(this);
    pWVar1 = local_10[0];
    if ((2 < (int)(local_8 - (int)local_10[0] & 0xfffffffeU)) && (local_10[0] != (LPCWSTR)0x0)) {
      pWVar1 = (LPCWSTR)FUN_00f47380((int)local_10[0]);
    }
  }
  return CONCAT31((int3)((uint)pWVar1 >> 8),1);
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// FUN_005fafb0 @ 0x005fafb0 (SporeApp(V2).c:256138) [ci_lift, frame]
void FUN_005fafb0_ghidra(void *this, uint *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0xa0);
  size_t _Size;
  bool bVar1;
  bool bVar2;
  ushort uVar3;
  uint uVar4;
  undefined *puVar5;
  uint uVar6;
  LPCWSTR *ppWVar7;
  ushort *_Dst;
  int *this_00;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  LPCWSTR pWVar11;
  ushort *puVar12;
  LPCWSTR pWVar13;
  undefined2 *puVar14;
#define local_9c GHIDRA_FVAR(LPCWSTR, 0x9c)
#define local_98 GHIDRA_FVAR(LPCWSTR, 0x98)
#define local_94 GHIDRA_FVAR(LPCWSTR, 0x94)
#define local_90 GHIDRA_FVAR(undefined *, 0x90)
#define local_8c GHIDRA_FVAR(undefined2 *, 0x8c)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(ushort *, 0x6c)
#define local_68 GHIDRA_FVAR(ushort *, 0x68)
#define local_60 GHIDRA_FVAR(undefined *, 0x60)
#define local_5c GHIDRA_FVAR(undefined *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined2 *, 0x58)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FARR(int, [2], 0x44)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_28 GHIDRA_FARR(int, [2], 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  FUN_005f7fa0((void *)((int)this + 0x24),&local_84,param_1);
  bVar1 = false;
  if (local_84 != local_7c) {
    do {
      iVar8 = local_84;
      _Dst = (ushort *)&_Src_01667bac;
      puVar12 = &DAT_01667bae;
      this_00 = (int *)(local_84 + 0xc);
      local_94 = (LPCWSTR)&_Src_01667bac;
      local_90 = &_Src_01667bac;
      local_8c = &DAT_01667bae;
      bVar2 = FUN_005f97c0(this,*param_2,param_1[1],&local_94,0,(ushort *)*this_00);
      puVar5 = local_90;
      uVar4 = ((int)local_90 - (int)local_94 >> 1) + 1;
      local_98 = local_94;
      if (1 < uVar4) {
        _Dst = (ushort *)DoAllocateBuckets_e68c90(uVar4 * 2,"Editor",0);
        puVar12 = _Dst + uVar4;
      }
      iVar9 = (int)puVar5 - (int)local_98 >> 1;
      local_68 = puVar12;
      memcpy(_Dst,local_98,iVar9 * 2);
      puVar12 = _Dst + iVar9;
      *puVar12 = 0;
      puVar10 = _Dst;
      local_6c = puVar12;
      if (_Dst < puVar12) {
        do {
          uVar3 = *puVar10;
          if (uVar3 < 0x100) {
            iVar9 = tolower(uVar3 & 0xff);
            uVar3 = (ushort)iVar9;
            puVar12 = local_6c;
          }
          *puVar10 = uVar3;
          puVar10 = puVar10 + 1;
        } while (puVar10 < puVar12);
      }
      uVar4 = 0;
      uVar6 = (int)puVar12 - (int)_Dst >> 1;
      if (uVar6 != 0) {
        do {
          if (_Dst[uVar4] == 0x5c) {
            _Dst[uVar4] = 0x2f;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar6);
      }
      pWVar11 = (LPCWSTR)((int)local_90 - (int)local_94 >> 1);
      pWVar13 = (LPCWSTR)(*(int *)(iVar8 + 0x10) - *this_00 >> 1);
      local_9c = pWVar11;
      local_98 = pWVar13;
      ppWVar7 = &local_98;
      if ((int)pWVar11 <= (int)pWVar13) {
        ppWVar7 = &local_9c;
      }
      iVar9 = FUN_00572930((ushort *)local_94,(ushort *)*this_00,(int)*ppWVar7);
      if ((((iVar9 != 0) || ((int)pWVar11 < (int)pWVar13)) || ((int)pWVar13 < (int)pWVar11)) &&
         ((bVar2 && (uVar4 = FUN_00931ff0((LPCWSTR)*this_00,local_94,'\x01'), (char)uVar4 != '\0')))
         ) {
        FUN_005face0((void *)((int)this + 4),this_00);
        if (&local_70 != this_00) {
          FUN_00423650(this_00,_Dst,local_6c);
        }
        local_9c = (LPCWSTR)*this_00;
        iVar8 = *(int *)(iVar8 + 0x10) - (int)local_9c >> 1;
        uVar4 = iVar8 + 1;
        if (uVar4 < 2) {
          puVar5 = &_Src_01667bac;
          puVar14 = &DAT_01667bae;
        }
        else {
          uVar4 = uVar4 * 2;
          puVar5 = (undefined *)DoAllocateBuckets_e68c90(uVar4,"Editor",0);
          puVar14 = (undefined2 *)(puVar5 + uVar4);
        }
        _Size = iVar8 * 2;
        local_60 = puVar5;
        local_58 = puVar14;
        memcpy(puVar5,local_9c,_Size);
        *(undefined2 *)(puVar5 + _Size) = 0;
        local_50 = *param_1;
        local_4c = param_1[1];
        local_48 = param_1[2];
        local_5c = puVar5 + _Size;
        FUN_005f8690(local_28,&local_60,&local_50);
        if ((2 < (int)((int)puVar14 - (int)puVar5 & 0xfffffffeU)) && (puVar5 != (undefined *)0x0)) {
          FUN_00f47380((int)puVar5);
        }
        FUN_005f8320(local_44,local_28);
        local_74 = local_74 & 0xffffff00;
        FUN_005f9470((void *)((int)this + 4),local_c,local_44);
        if ((2 < (int)(local_3c - local_44[0] & 0xfffffffeU)) && (local_44[0] != 0)) {
          FUN_00f47380(local_44[0]);
        }
        if ((2 < (int)(local_20 - local_28[0] & 0xfffffffeU)) && (local_28[0] != 0)) {
          FUN_00f47380(local_28[0]);
        }
        bVar1 = true;
      }
      if ((2 < (int)((int)local_68 - (int)_Dst & 0xfffffffeU)) && (_Dst != (ushort *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
      if ((2 < (int)((int)local_8c - (int)local_94 & 0xfffffffeU)) && (local_94 != (LPCWSTR)0x0)) {
        FUN_00f47380((int)local_94);
      }
      local_84 = *(int *)(local_84 + 0x1c);
      while (local_84 == 0) {
        local_80 = local_80 + 1;
        local_84 = *local_80;
      }
    } while (local_84 != local_7c);
    if (bVar1) {
      FUN_005f8ad0(this);
    }
  }
  return;
}
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_84
#undef local_80
#undef local_7c
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_3c
#undef local_28
#undef local_20
#undef local_c

// FUN_005fb350 @ 0x005fb350 (SporeApp(V2).c:256303)
undefined4 * FUN_005fb350(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  if (param_1 + 10 != (undefined4 *)((int)this + 0x28)) {
    FUN_00423650((undefined4 *)((int)this + 0x28),(void *)param_1[10],(undefined2 *)param_1[0xb]);
  }
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  if (param_1 + 0x10 != (undefined4 *)((int)this + 0x40)) {
    FUN_00423650((undefined4 *)((int)this + 0x40),(void *)param_1[0x10],(undefined2 *)param_1[0x11])
    ;
  }
  if (param_1 + 0x14 != (undefined4 *)((int)this + 0x50)) {
    FUN_00423650((undefined4 *)((int)this + 0x50),(void *)param_1[0x14],(undefined2 *)param_1[0x15])
    ;
  }
  if (param_1 + 0x18 != (undefined4 *)((int)this + 0x60)) {
    FUN_00423650((undefined4 *)((int)this + 0x60),(void *)param_1[0x18],(undefined2 *)param_1[0x19])
    ;
  }
  FUN_0050d4e0((void *)((int)this + 0x70),param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x84) = param_1[0x21];
  *(undefined4 *)((int)this + 0x88) = param_1[0x22];
  *(undefined4 *)((int)this + 0x8c) = param_1[0x23];
  return this;
}

// FUN_005fb430 @ 0x005fb430 (SporeApp(V2).c:256351) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
char FUN_005fb430_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x2a8);
  extern uint LAB_005fb8d4();
  extern undefined4 _DAT_00000000;
  undefined4 stack0xfffffd68;
  undefined4 stack0xfffffd6c;
  undefined4 stack0xfffffd70;
  char cVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  short *psVar6;
  int *unaff_EDI;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
#define uStack_2a4 GHIDRA_FVAR(int *, 0x2a4)
#define piStack_2a0 GHIDRA_FVAR(int *, 0x2a0)
#define auStack_28c GHIDRA_FARR(uint, [2], 0x28c)
#define local_284 GHIDRA_FVAR(int *, 0x284)
#define iStack_280 GHIDRA_FVAR(int, 0x280)
#define uStack_27c GHIDRA_FVAR(undefined4, 0x27c)
#define iStack_278 GHIDRA_FVAR(int, 0x278)
#define iStack_274 GHIDRA_FVAR(int, 0x274)
#define puStack_270 GHIDRA_FVAR(undefined *, 0x270)
#define puStack_26c GHIDRA_FVAR(undefined *, 0x26c)
#define local_268 GHIDRA_FVAR(undefined2 *, 0x268)
#define auStack_260 GHIDRA_FARR(uint, [3], 0x260)
#define iStack_254 GHIDRA_FVAR(int, 0x254)
#define uStack_250 GHIDRA_FVAR(undefined4, 0x250)
#define iStack_24c GHIDRA_FVAR(int, 0x24c)
#define aiStack_244 GHIDRA_FARR(int, [145], 0x244)
  
  local_268 = (undefined2 *)((uint)local_268 & 0xffffff00);
  local_284 = (int *)0x0;
  piStack_2a0 = (int *)0x5fb44c;
  piVar4 = (int *)FUN_0067dcd0();
  piVar5 = local_284;
  if (local_284 != (int *)0x0) {
    local_284 = (int *)0x0;
    piStack_2a0 = (int *)0x5fb461;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piStack_2a0 = (int *)0x0;
  uStack_2a4 = (int *)0x0;
  cVar3 = '\0';
  cVar1 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), param_1,&local_284,0);
  if (cVar1 != '\0') {
    auStack_260[0] = *param_1;
    auStack_260[2] = param_1[2];
    auStack_260[1] = 0x30bdee3;
    piVar5 = (int *)FUN_0067dcd0();
    cVar1 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), auStack_260,&stack0xfffffd68,0,0,0,0);
    if (cVar1 != '\0') {
      piStack_2a0 = (int *)0x0;
      puStack_270 = &_Src_01667bac;
      puStack_26c = &_Src_01667bac;
      local_268 = &DAT_01667bae;
      FUN_005f9230(this,param_1[1],&puStack_270);
      FUN_005f7fa0((void *)((int)this + 0x24),&iStack_254,param_1);
      if (iStack_254 == iStack_24c) {
        if ((2 < (int)((int)local_268 - (int)puStack_270 & 0xfffffffeU)) &&
           (puStack_270 != (undefined *)0x0)) {
          FUN_00f47380((int)puStack_270);
        }
        if (unaff_EDI == (int *)0x0) {
          return '\0';
        }
        (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
        return '\0';
      }
      *(undefined4 *)((int)this + 0xf8) = 0xffffffff;
      *(undefined4 *)((int)this + 0xfc) = 0xffffffff;
      *(undefined4 *)((int)this + 0x100) = 0xffffffff;
      auStack_28c[0] = *param_1;
      local_284 = (int *)param_1[2];
      auStack_28c[1] = 0x2f7d0004;
      piVar5 = (int *)FUN_0067dcd0();
      piVar5 = (int *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5), auStack_28c);
      if (piVar5 == (int *)0x0) {
        if ((2 < (int)((int)local_268 - (int)puStack_270 & 0xfffffffeU)) &&
           (puStack_270 != (undefined *)0x0)) {
          FUN_00f47380((int)puStack_270);
        }
        if (piStack_2a0 == (int *)0x0) goto LAB_005fb8d4;
        iVar11 = *piStack_2a0;
      }
      else {
        cVar1 = (**(code **)(*piVar5 + 0x34))((void *)(piVar5), auStack_28c,&stack0xfffffd6c,1,6,1,0);
        if (cVar1 != '\0') {
          piVar5 = (int *)(**(code **)(_DAT_00000000 + 0x18))();
          cVar1 = FUN_0068eb50((void *)((int)this + 0x88),piVar5);
          if (cVar1 != '\0') {
            *(uint *)((int)this + 0xf8) = *param_1;
            *(uint *)((int)this + 0xfc) = param_1[1];
            iStack_280 = CONCAT31(GHIDRA_PART(uint3, iStack_280, 1),*(undefined1 *)((int)this + 0xdd));
            *(uint *)((int)this + 0x100) = param_1[2];
          }
          (**(code **)(_DAT_00000000 + 0x24))();
          piVar5 = piStack_2a0;
          if (cVar1 != '\0') {
            cVar1 = FUN_005f9920();
            if (cVar1 != '\0') {
              uStack_2a4 = (int *)((uint)uStack_2a4 & 0xffffff);
              iStack_280 = iStack_254;
              uStack_27c = uStack_250;
              do {
                sym_0FileStream(aiStack_244,*(wchar_t **)(iStack_280 + 0xc));
                EA_IO_FileStream_AddRef((int)aiStack_244);
                bVar2 = EA_IO_FileStream_Open(aiStack_244,2,2,1,0);
                if (bVar2) {
                  cVar1 = FUN_0068e1a0((void *)((int)this + 0x88),aiStack_244,0);
                  uStack_2a4 = (int *)CONCAT13(cVar1,(undefined3)uStack_2a4);
                  FUN_00931a70((int)aiStack_244);
                }
                EA_IO_FileStream_FileStream(aiStack_244);
                FUN_005f79b0(&iStack_280);
              } while (iStack_280 != iStack_24c);
              psVar6 = (short *)FUN_00414e10((int)piVar5);
              iStack_280 = 0;
              uStack_27c = 0;
              iStack_278 = 0;
              FUN_00579a90(&iStack_280,psVar6);
              FUN_005fafb0(this,param_1,&iStack_280);
              if ((2 < (int)(iStack_278 - iStack_280 & 0xfffffffeU)) && (iStack_280 != 0)) {
                FUN_00f47380(iStack_280);
              }
              auStack_28c[0] = *param_1;
              local_284 = (int *)param_1[2];
              auStack_28c[1] = 0x2f7d0004;
              piVar4 = (int *)FUN_0067dcd0();
              piVar4 = (int *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4), auStack_28c);
              if (piVar4 != (int *)0x0) {
                iVar11 = *piVar4;
                uVar10 = 0;
                uVar9 = 1;
                uVar8 = 2;
                uVar7 = 2;
                uStack_2a4 = (int *)0x0;
                piVar4 = FUN_00c463d0(&uStack_2a4);
                cVar1 = (**(code **)(iVar11 + 0x34))(&stack0xfffffd70,piVar4,uVar7,uVar8,uVar9,uVar10);
                if (cVar1 != '\0') {
                  iVar11 = 0;
                  piVar4 = (int *)(**(code **)(*uStack_2a4 + 0x18))((void *)(uStack_2a4));
                  cVar3 = FUN_0068e1a0((void *)0x0,piVar4,iVar11);
                  (**(code **)(*uStack_2a4 + 0x24))((void *)(uStack_2a4));
                }
                if (uStack_2a4 != (int *)0x0) {
                  (**(code **)(*uStack_2a4 + 8))((void *)(uStack_2a4));
                }
              }
              if ((2 < (int)((int)puStack_26c - iStack_274 & 0xfffffffeU)) && (iStack_274 != 0)) {
                FUN_00f47380(iStack_274);
              }
              if (piVar5 != (int *)0x0) {
                (**(code **)(*piVar5 + 4))((void *)(piVar5));
              }
              if (unaff_EDI != (int *)0x0) {
                (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
              }
              if (piStack_2a0 != (int *)0x0) {
                (**(code **)(*piStack_2a0 + 4))((void *)(piStack_2a0));
              }
              return cVar3;
            }
            FUN_00933960((int *)&puStack_270);
            if (piVar5 == (int *)0x0) goto LAB_005fb8d4;
            iVar11 = *piVar5;
            goto LAB_005fb8c0;
          }
        }
        FUN_00933960((int *)&puStack_270);
        if (piStack_2a0 == (int *)0x0) goto LAB_005fb8d4;
        iVar11 = *piStack_2a0;
      }
    LAB_005fb8c0: ;
      (**(code **)(iVar11 + 4))();
    }
  }
LAB_005fb8d4: ;
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return '\0';
}
#undef uStack_2a4
#undef piStack_2a0
#undef auStack_28c
#undef local_284
#undef iStack_280
#undef uStack_27c
#undef iStack_278
#undef iStack_274
#undef puStack_270
#undef puStack_26c
#undef local_268
#undef auStack_260
#undef iStack_254
#undef uStack_250
#undef iStack_24c
#undef aiStack_244

// FUN_005fb900 @ 0x005fb900 (SporeApp(V2).c:256536)
void FUN_005fb900(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013fa0c0;
  iVar1 = param_1[0x5d];
  if ((2 < (int)(param_1[0x5f] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x59];
  if ((2 < (int)(param_1[0x5b] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x55];
  if ((2 < (int)(param_1[0x57] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x51];
  if ((2 < (int)(param_1[0x53] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4d];
  if ((2 < (int)(param_1[0x4f] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x49];
  if ((2 < (int)(param_1[0x4b] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x45];
  if ((2 < (int)(param_1[0x47] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x41];
  if ((2 < (int)(param_1[0x43] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x38];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x22];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b73070(param_1[0x1b],param_1[0x1c]);
  param_1[0x1d] = 0;
  if (1 < (uint)param_1[0x1c]) {
    FUN_00f47380(param_1[0x1b]);
  }
  FUN_00b73070(param_1[0x13],param_1[0x14]);
  param_1[0x15] = 0;
  if (1 < (uint)param_1[0x14]) {
    FUN_00f47380(param_1[0x13]);
  }
  FUN_005fa230(param_1[10],param_1[0xb]);
  param_1[0xc] = 0;
  if (1 < (uint)param_1[0xb]) {
    FUN_00f47380(param_1[10]);
  }
  FUN_005fa1d0(param_1[2],param_1[3]);
  param_1[4] = 0;
  if (1 < (uint)param_1[3]) {
    FUN_00f47380(param_1[2]);
  }
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_005fbb00 @ 0x005fbb00 (SporeApp(V2).c:256608) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
bool FUN_005fbb00_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_005fbd10();
  extern uint LAB_005fbd6e();
  extern uint LAB_005fbe40();
  extern uint LAB_005fbe81();
  extern uint LAB_005fbecd();
  extern uint LAB_005fbf24();
  extern uint LAB_005fbf7d();
  extern uint LAB_005fc05a();
  extern uint LAB_005fc05e();
  extern uint LAB_005fc2b5();
  extern uint LAB_005fc2bc();
  undefined4 stack0xffffff3c;
  undefined4 stack0xffffff44;
  void *this_00;
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  void *this_01;
  int *this_02;
  byte *pbVar4;
  size_t sVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
#define pbStack_b8 GHIDRA_FVAR(byte *, 0xb8)
#define iStack_b4 GHIDRA_FVAR(int, 0xb4)
#define iStack_b0 GHIDRA_FVAR(int, 0xb0)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define piStack_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define uStack_94 GHIDRA_FVAR(ulong, 0x94)
#define uStack_90 GHIDRA_FVAR(ulong, 0x90)
#define uStack_8c GHIDRA_FVAR(ulong, 0x8c)
#define lStack_84 GHIDRA_FVAR(longlong, 0x84)
#define uStack_7c GHIDRA_FVAR(undefined8, 0x7c)
#define lStack_74 GHIDRA_FVAR(longlong, 0x74)
#define apuStack_6c GHIDRA_FARR(ushort *, [4], 0x6c)
#define uStack_5c GHIDRA_FVAR(undefined8, 0x5c)
#define auStack_44 GHIDRA_FARR(undefined4, [4], 0x44)
#define auStack_34 GHIDRA_FARR(undefined4, [4], 0x34)
#define auStack_24 GHIDRA_FARR(undefined1, [20], 0x24)
#define uStack_10 GHIDRA_FVAR(ulong, 0x10)
#define uStack_c GHIDRA_FVAR(ulong, 0xc)
#define uStack_8 GHIDRA_FVAR(ulong, 0x8)
  
  if (param_1 == (int *)0x0) {
    return false;
  }
  this_00 = (void *)((int)this + 0x88);
  cVar2 = FUN_0068eb50(this_00,param_1);
  local_a4 = 0xffffffff;
  if (((cVar2 == '\0') || (uVar3 = FUN_0068e670(this_00,(int *)&local_a4), (char)uVar3 == '\0')) ||
     (640000 < local_a4)) {
    return false;
  }
  bVar1 = true;
  this_01 = (void *)DoAllocateBuckets_e68c90(0x24,"Thumbnail_cImportExport",0);
  if (this_01 == (void *)0x0) {
    this_02 = (int *)0x0;
    local_98 = (int *)0x0;
  }
  else {
    this_02 = FUN_0093c270(this_01,0,0);
    local_98 = this_02;
    if (this_02 != (int *)0x0) {
      (**(code **)(*this_02 + 4))((void *)(this_02));
    }
  }
  FUN_0093bb40(this_02,1,1.0);
  FUN_0093bb40(this_02,2,2.0);
  (**(code **)(*this_02 + 0x20))((void *)(this_02), local_a4);
  piVar7 = piStack_a8;
  pbVar4 = (byte *)FUN_0093ba70((int)this_02);
  sVar5 = FUN_0068e3b0(this_00,pbVar4,(uint)piVar7);
  if ((sVar5 == 0xffffffff) || (uVar3 = FUN_0068e490(this_00,'\0'), (char)uVar3 == '\0')) {
    bVar1 = false;
    goto LAB_005fc30a;
  }
  (**(code **)(*this_02 + 0x28))((void *)(this_02), 0,0);
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Thumbnail_cImportExport",0);
  if (puVar6 == (undefined4 *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)FUN_0067d800(puVar6);
  }
  piStack_a8 = piVar7;
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  cVar2 = (**(code **)(*piVar7 + 0x44))((void *)(piVar7), this_02);
  if (cVar2 != '\0') {
    FUN_005f8e00((int)&uStack_94);
    FUN_005f8f30(&pbStack_b8,0x100,0);
    FUN_00478930(&pbStack_b8,5);
    (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,iStack_b4 - (int)pbStack_b8);
    iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
    if ((iVar8 == 0) && (uVar9 = FUN_005f79e0(&pbStack_b8,(byte *)"spore"), uVar9 == 0)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    FUN_00478930(&pbStack_b8,4);
    if (bVar1) {
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,iStack_b4 - (int)pbStack_b8);
      iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
      if (iVar8 != 0) goto LAB_005fbd10;
      bVar1 = true;
    }
    else {
LAB_005fbd10: ;
      bVar1 = false;
    }
    uStack_94 = strtoul((char *)pbStack_b8,(char **)0x0,10);
    if ((bVar1) && (uStack_94 < 7)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    FUN_00478930(&pbStack_b8,8);
    if (bVar1) {
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,iStack_b4 - (int)pbStack_b8);
      iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
      if (iVar8 != 0) goto LAB_005fbd6e;
      bVar1 = true;
    }
    else {
LAB_005fbd6e: ;
      bVar1 = false;
    }
    uStack_90 = strtoul((char *)pbStack_b8,(char **)0x0,0x10);
    if (uStack_94 < 3) {
      uVar9 = FUN_004bbc70(uStack_90,'\0');
      uStack_8c = (uVar9 & 0xff) << 0x10 | 0x40006200;
    }
    else {
      FUN_00478930(&pbStack_b8,8);
      if (bVar1) {
        (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,iStack_b4 - (int)pbStack_b8);
        iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
        if (iVar8 == 0) {
          bVar1 = true;
          uStack_8c = strtoul((char *)pbStack_b8,(char **)0x0,0x10);
          goto LAB_005fbdf5;
        }
      }
      bVar1 = false;
      uStack_8c = strtoul((char *)pbStack_b8,(char **)0x0,0x10);
    }
LAB_005fbdf5: ;
    uStack_c = uStack_8c;
    if (3 < uStack_94) {
      FUN_00478930(&pbStack_b8,8);
      if (bVar1) {
        (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,iStack_b4 - (int)pbStack_b8);
        iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
        if (iVar8 != 0) goto LAB_005fbe40;
        bVar1 = true;
      }
      else {
LAB_005fbe40: ;
        bVar1 = false;
      }
      uStack_8 = strtoul((char *)pbStack_b8,(char **)0x0,0x10);
      if (bVar1) {
        (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,iStack_b4 - (int)pbStack_b8);
        iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
        if (iVar8 != 0) goto LAB_005fbe81;
        bVar1 = true;
      }
      else {
LAB_005fbe81: ;
        bVar1 = false;
      }
      uStack_10 = strtoul((char *)pbStack_b8,(char **)0x0,0x10);
    }
    FUN_00478930(&pbStack_b8,0x10);
    if (bVar1) {
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,iStack_b4 - (int)pbStack_b8);
      iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
      if (iVar8 != 0) goto LAB_005fbecd;
      bVar1 = true;
    }
    else {
LAB_005fbecd: ;
      bVar1 = false;
    }
    lStack_84 = StrtoU648(pbStack_b8,(undefined4 *)0x0,0x10);
    if (uStack_94 < 6) {
      uStack_7c = -1;
    }
    else {
      FUN_00478930(&pbStack_b8,0x10);
      if (bVar1) {
        (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,iStack_b4 - (int)pbStack_b8);
        iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
        if (iVar8 != 0) goto LAB_005fbf24;
        bVar1 = true;
      }
      else {
LAB_005fbf24: ;
        bVar1 = false;
      }
      uStack_7c = StrtoU648(pbStack_b8,(undefined4 *)0x0,0x10);
    }
    FUN_00478930(&pbStack_b8,0x10);
    if (bVar1) {
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,iStack_b4 - (int)pbStack_b8);
      iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
      if (iVar8 != 0) goto LAB_005fbf7d;
      bVar1 = true;
    }
    else {
LAB_005fbf7d: ;
      bVar1 = false;
    }
    lStack_74 = StrtoU648(pbStack_b8,(undefined4 *)0x0,0x10);
    if (bVar1) {
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), &stack0xffffff44,2);
      iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
      if (iVar8 != 0) goto LAB_005fc05a;
      uVar10 = strtoul(&stack0xffffff44,(char **)0x0,0x10);
      if (0xff < uVar10) goto LAB_005fc05a;
      bVar1 = true;
      FUN_00478930(&pbStack_b8,uVar10);
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,uVar10);
      FUN_0041e050(apuStack_6c,&DAT_013f3da0);
    }
    else {
LAB_005fc05a: ;
      bVar1 = false;
    }
    if (uStack_94 < 2) {
      uStack_5c = -1;
    }
    else {
      FUN_00478930(&pbStack_b8,0x10);
      if (bVar1) {
        (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,iStack_b4 - (int)pbStack_b8);
        iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
        if (iVar8 != 0) goto LAB_005fc05e;
        bVar1 = true;
      }
      else {
LAB_005fc05e: ;
        bVar1 = false;
      }
      uStack_5c = StrtoU648(pbStack_b8,(undefined4 *)0x0,0x10);
    }
    if (bVar1) {
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), &stack0xffffff44,2);
      iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
      if (iVar8 != 0) goto LAB_005fc2b5;
      uVar10 = strtoul(&stack0xffffff44,(char **)0x0,0x10);
      if (0xff < uVar10) goto LAB_005fc2b5;
      FUN_00478930(&pbStack_b8,uVar10);
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,uVar10);
      FUN_0041e050((undefined4 *)&uStack_5c,&DAT_013f3da0);
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), &stack0xffffff3c,3);
      iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
      if (iVar8 != 0) goto LAB_005fc2b5;
      uVar10 = strtoul(&stack0xffffff44,(char **)0x0,0x10);
      if (0xfff < uVar10) goto LAB_005fc2b5;
      bVar1 = true;
      FUN_00478930(&pbStack_b8,uVar10);
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,uVar10);
      FUN_0041e050(auStack_44,&DAT_013f3da0);
    }
    else {
LAB_005fc2b5: ;
      bVar1 = false;
    }
    if (bVar1) {
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), &stack0xffffff44,2);
      iVar8 = (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
      if (iVar8 != 0) goto LAB_005fc2bc;
      uVar10 = strtoul(&stack0xffffff44,(char **)0x0,0x10);
      if (0xff < uVar10) goto LAB_005fc2bc;
      bVar1 = true;
      FUN_00478930(&pbStack_b8,uVar10);
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,uVar10);
      FUN_0041e050(auStack_34,&DAT_013f3da0);
    }
    else {
LAB_005fc2bc: ;
      bVar1 = false;
    }
    if (4 < uStack_94) {
      (**(code **)(*piVar7 + 0x30))((void *)(piVar7), &stack0xffffff44,2);
      uVar10 = strtoul(&stack0xffffff44,(char **)0x0,0x10);
      FUN_00478930(&pbStack_b8,8);
      for (; uVar10 != 0; uVar10 = uVar10 - 1) {
        (**(code **)(*piVar7 + 0x30))((void *)(piVar7), pbStack_b8,8);
        local_98 = (int *)strtoul((char *)pbStack_b8,(char **)0x0,0x10);
        push_back_0173a0(auStack_24,&local_98);
      }
    }
    if (uStack_94 < 4) {
      uStack_8 = (ulong)lStack_74;
      uStack_10 = EA_Hash_FNV1_String16(apuStack_6c[0],0x811c9dc5,0);
    }
    if (bVar1) {
      if (param_1 != (int *)0x0) {
        FUN_005fb350(param_1,&uStack_94);
      }
      if (param_2 == (undefined4 *)0x0) {
        (**(code **)(*piVar7 + 0x18))((void *)(piVar7));
      }
      else {
        piStack_a0 = (int *)0x0;
        *param_2 = piVar7;
      }
    }
    if ((1 < iStack_b0 - (int)pbStack_b8) && (pbStack_b8 != (byte *)0x0)) {
      FUN_00f47380((int)pbStack_b8);
    }
    FUN_005f8e40((int)&uStack_94);
    this_02 = piStack_9c;
    piVar7 = piStack_a0;
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 8))((void *)(piVar7));
  }
LAB_005fc30a: ;
  (**(code **)(*this_02 + 8))((void *)(this_02));
  return bVar1;
}
#undef pbStack_b8
#undef iStack_b4
#undef iStack_b0
#undef piStack_a8
#undef local_a4
#undef piStack_a0
#undef piStack_9c
#undef local_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef lStack_84
#undef uStack_7c
#undef lStack_74
#undef apuStack_6c
#undef uStack_5c
#undef auStack_44
#undef auStack_34
#undef auStack_24
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_005fc330 @ 0x005fc330 (SporeApp(V2).c:256934) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined1 FUN_005fc330_ghidra(void *this, wchar_t *param_1, int *param_2)
{
  GHIDRA_FRAME(0x310);
  extern uint LAB_005fc710();
  extern uint LAB_005fc7a7();
  undefined4 stack0xfffffcec;
  void *this_00;
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined2 *puVar8;
#define uStack_310 GHIDRA_FVAR(undefined4, 0x310)
#define piStack_30c GHIDRA_FVAR(int *, 0x30c)
#define local_308 GHIDRA_FVAR(undefined4 *, 0x308)
#define local_304 GHIDRA_FVAR(int, 0x304)
#define local_300 GHIDRA_FVAR(int, 0x300)
#define piStack_2fc GHIDRA_FVAR(int *, 0x2fc)
#define piStack_2f8 GHIDRA_FVAR(int *, 0x2f8)
#define piStack_2f4 GHIDRA_FVAR(int *, 0x2f4)
#define local_2f0 GHIDRA_FVAR(int *, 0x2f0)
#define local_2ec GHIDRA_FARR(int *, [2], 0x2ec)
#define local_2e4 GHIDRA_FVAR(undefined4 *, 0x2e4)
#define local_2e0 GHIDRA_FVAR(undefined4, 0x2e0)
#define local_2dc GHIDRA_FVAR(int, 0x2dc)
#define local_2d8 GHIDRA_FVAR(int, 0x2d8)
#define puStack_2d4 GHIDRA_FVAR(undefined4 *, 0x2d4)
#define iStack_2d0 GHIDRA_FVAR(int, 0x2d0)
#define iStack_2cc GHIDRA_FVAR(int, 0x2cc)
#define puStack_2c8 GHIDRA_FVAR(undefined4 *, 0x2c8)
#define iStack_2c4 GHIDRA_FVAR(int, 0x2c4)
#define iStack_2c0 GHIDRA_FVAR(int, 0x2c0)
#define local_2bc GHIDRA_FVAR(undefined4, 0x2bc)
#define uStack_2b8 GHIDRA_FVAR(undefined4, 0x2b8)
#define uStack_2b4 GHIDRA_FVAR(undefined4, 0x2b4)
#define uStack_2b0 GHIDRA_FVAR(undefined4, 0x2b0)
#define local_2ac GHIDRA_FVAR(uint, 0x2ac)
#define local_2a8 GHIDRA_FVAR(uint, 0x2a8)
#define uStack_2a4 GHIDRA_FVAR(undefined4, 0x2a4)
#define psStack_2a0 GHIDRA_FVAR(short *, 0x2a0)
#define local_294 GHIDRA_FVAR(undefined *, 0x294)
#define local_290 GHIDRA_FVAR(undefined *, 0x290)
#define local_28c GHIDRA_FVAR(undefined2 *, 0x28c)
#define psStack_288 GHIDRA_FVAR(short *, 0x288)
#define local_27c GHIDRA_FVAR(undefined *, 0x27c)
#define local_278 GHIDRA_FVAR(short *, 0x278)
#define local_274 GHIDRA_FVAR(undefined2 *, 0x274)
#define local_26c GHIDRA_FVAR(undefined *, 0x26c)
#define local_268 GHIDRA_FVAR(short *, 0x268)
#define local_264 GHIDRA_FVAR(undefined2 *, 0x264)
#define local_25c GHIDRA_FVAR(undefined *, 0x25c)
#define local_258 GHIDRA_FVAR(undefined2 *, 0x258)
#define local_254 GHIDRA_FVAR(undefined2 *, 0x254)
#define local_24c GHIDRA_FVAR(undefined4, 0x24c)
#define local_248 GHIDRA_FVAR(undefined4, 0x248)
#define local_244 GHIDRA_FVAR(int, 0x244)
#define local_238 GHIDRA_FVAR(undefined4 *, 0x238)
#define local_234 GHIDRA_FVAR(undefined4, 0x234)
#define local_230 GHIDRA_FVAR(int, 0x230)
#define local_22c GHIDRA_FARR(int, [139], 0x22c)
  
  *param_2 = -1;
  param_2[1] = -1;
  GHIDRA_PART(uchar, uStack_310, 3) = 0;
  param_2[2] = -1;
  sym_0FileStream(local_22c,param_1);
  EA_IO_FileStream_AddRef((int)local_22c);
  bVar1 = EA_IO_FileStream_Open(local_22c,1,3,1,0);
  if (bVar1) {
    local_2d8 = FUN_0067cb30();
    local_28c = &DAT_01667bae;
    local_274 = &DAT_01667bae;
    local_264 = &DAT_01667bae;
    local_254 = &DAT_01667bae;
    local_294 = &_Src_01667bac;
    local_290 = &_Src_01667bac;
    local_27c = &_Src_01667bac;
    local_278 = (short *)&_Src_01667bac;
    local_26c = &_Src_01667bac;
    local_268 = (short *)&_Src_01667bac;
    local_25c = &_Src_01667bac;
    local_258 = (undefined2 *)&_Src_01667bac;
    local_24c = 0;
    local_248 = 0;
    local_244 = 0;
    local_2f0 = (int *)0x0;
    bVar1 = FUN_005fbb00(this,local_22c,&local_2bc);
    uStack_310 = CONCAT13(bVar1,(undefined3)uStack_310);
    FUN_00931a70((int)local_22c);
    local_2e4 = local_238;
    local_2e0 = local_234;
    local_2dc = local_230;
    FUN_005f8050((void *)((int)this + 0x48),local_2ec,(int *)&local_2e4);
    if (local_2ec[0] != *(int **)(*(int *)((int)this + 0x4c) + *(int *)((int)this + 0x50) * 4)) {
      *param_2 = local_2ec[0][3];
      param_2[1] = local_2ec[0][4];
      param_2[2] = local_2ec[0][5];
      if (local_2f0 != (int *)0x0) {
        (**(code **)(*local_2f0 + 8))((void *)(local_2f0));
      }
  LAB_005fc4a2: ;
      FUN_005f8e40((int)&local_2bc);
      EA_IO_FileStream_FileStream(local_22c);
      return 0;
    }
    local_308 = (undefined4 *)0x0;
    local_304 = 0;
    local_300 = 0;
    uVar3 = FUN_0054e460(*(void **)(local_2d8 + 0x58),local_2ac,local_2a8,&local_308);
    if ((char)uVar3 != '\0') {
      piVar4 = (int *)FUN_008de1a0();
      iVar5 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4), &local_308);
      if (iVar5 != 0) {
        *param_2 = (int)local_308;
        param_2[1] = local_304;
        param_2[2] = local_300;
        if (local_2f0 != (int *)0x0) {
          (**(code **)(*local_2f0 + 8))((void *)(local_2f0));
        }
        goto LAB_005fc4a2;
      }
    }
    if (bVar1) {
      local_308 = (undefined4 *)0x0;
      local_304 = 0;
      local_300 = 0;
      piVar4 = (int *)FUN_0067de60();
      (**(code **)(*piVar4 + 8))((void *)(piVar4), &local_308,uStack_2b8,uStack_2b4);
      puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"Thumbnail_cImportExport",0);
      if (puVar6 == (undefined4 *)0x0) {
        local_308 = (undefined4 *)0x0;
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = FUN_00550450(puVar6);
        local_308 = puVar6;
        if (puVar6 != (undefined4 *)0x0) {
          (**(code **)*puVar6)((void *)(puVar6));
        }
      }
      SP_Pollen_PollinatorAssetMetadata_SetMetadataExplicit(puVar6,(undefined4 *)&stack0xfffffcec,uStack_2b8,uStack_2b4,local_2a8,uStack_2a4,
                   psStack_2a0,local_290,local_28c,psStack_288,local_278,local_268,
                   "tag:spore.com,2006:ImportedContent",'\x01');
      FUN_00551b60(puVar6,uStack_2b0,local_2ac);
      if (local_244 == *(int *)((int)this + 0x44)) {
        FUN_00550990(puVar6,1);
      }
      puVar8 = local_258;
      if (local_258 != local_254) {
        do {
          FUN_00550b00((int)local_308);
          puVar8 = puVar8 + 2;
        } while (puVar8 != local_254);
      }
      local_304 = 0;
      piStack_2f8 = (int *)FUN_006b1f90();
      piVar4 = (int *)FUN_0067dcd0();
      piVar4 = (int *)(**(code **)(*piVar4 + 0x48))((void *)(piVar4), uStack_310,0xffffffff);
      if (piVar4 == (int *)0x0) {
        uStack_310 = 0;
      }
      else {
        piStack_30c = (int *)0x0;
        puVar6 = FUN_00926020(0x24,"Thumbnail_cImportExport",0);
        if (puVar6 == (undefined4 *)0x0) {
          piStack_2f4 = (int *)0x0;
        }
        else {
          piStack_2f4 = (int *)FUN_008e2380(puVar6,0,local_2f0,&local_308,0,0);
          if (piStack_2f4 != (int *)0x0) {
            (**(code **)(*piStack_2f4 + 4))((void *)(piStack_2f4));
          }
        }
        piVar7 = piStack_30c;
        if (piStack_30c != (int *)0x0) {
          piStack_30c = (int *)0x0;
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
        cVar2 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), piStack_2f4,&piStack_30c,0,local_304);
        if (cVar2 == '\0') {
  LAB_005fc710: ;
          uStack_310 = 0;
        }
        else {
          piStack_30c[2] = (int)local_308;
          piStack_30c[3] = local_304;
          piStack_30c[4] = local_300;
          FUN_006ad010(piStack_30c);
          piVar7 = (int *)FUN_0067dcd0();
          piVar4 = local_2ec[0];
          cVar2 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7), piStack_30c,0,local_2ec[0],0,0);
          FUN_006ac0a0(2,piStack_30c);
          FUN_006ad010(piStack_2fc);
          if (cVar2 == '\0') {
  LAB_005fc7a7: ;
            bVar1 = false;
          }
          else {
            piVar7 = (int *)FUN_0067dcd0();
            cVar2 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7), piStack_2fc,0,piVar4,0,0);
            bVar1 = true;
            if (cVar2 == '\0') goto LAB_005fc7a7;
          }
          FUN_006ac0a0(2,piStack_2fc);
          piVar7 = piStack_2f8;
          local_2e4 = local_308;
          local_2dc = local_300;
          local_2e0 = 0x2f7d0004;
          if (!bVar1) goto LAB_005fc710;
          if (piStack_2f8 != (int *)0x0) {
            piStack_2f8 = (int *)0x0;
            (**(code **)(*piVar7 + 8))((void *)(piVar7));
          }
          cVar2 = (**(code **)(*piVar4 + 0x34))((void *)(piVar4), &local_2e4,&piStack_2f8,2,6,1,0);
          if (cVar2 == '\0') goto LAB_005fc710;
          iVar5 = 0;
          uStack_310 = 0x1000000;
          piVar4 = (int *)(**(code **)(*piStack_2f8 + 0x18))((void *)(piStack_2f8));
          FUN_0068e1a0((void *)((int)this + 0x88),piVar4,iVar5);
          (**(code **)(*piStack_2f8 + 0x24))((void *)(piStack_2f8));
        }
        if (piStack_2f4 != (int *)0x0) {
          (**(code **)(*piStack_2f4 + 8))((void *)(piStack_2f4));
        }
        if (piStack_30c != (int *)0x0) {
          (**(code **)(*piStack_30c + 4))((void *)(piStack_30c));
        }
        if (GHIDRA_PART(uchar, uStack_310, 3) != '\0') {
          *param_2 = (int)local_308;
          param_2[1] = local_304;
          param_2[2] = local_300;
          *(undefined4 **)((int)this + 0xf8) = local_308;
          *(int *)((int)this + 0xfc) = local_304;
          *(int *)((int)this + 0x100) = local_300;
          if ((local_2ac & local_2a8) != 0xffffffff) {
            this_00 = *(void **)(local_2d8 + 0x58);
            uVar3 = FUN_0054e460(this_00,local_2ac,local_2a8,(undefined4 *)0x0);
            if ((char)uVar3 != '\0') {
              FUN_0054ed50(this_00,local_2ac,local_2a8,'\x01');
            }
            FUN_0054e250(this_00,local_2ac,local_2a8,(uint *)&local_308);
          }
          puStack_2c8 = (undefined4 *)*param_2;
          iStack_2d0 = local_234;
          iStack_2c4 = param_2[1];
          iStack_2cc = local_230;
          iStack_2c0 = param_2[2];
          local_2ec[0] = (int *)((uint)local_2ec[0] & 0xffffff00);
          puStack_2d4 = local_238;
          FUN_005f8170((void *)((int)this + 0x48),(int *)&local_2e4,(int *)&puStack_2d4);
          puStack_2d4 = (undefined4 *)*param_2;
          iStack_2cc = param_2[2];
          iStack_2d0 = param_2[1];
          iStack_2c4 = local_234;
          local_2ec[0] = (int *)((uint)local_2ec[0] & 0xffffff00);
          iStack_2c0 = local_230;
          puStack_2c8 = local_238;
          FUN_005f8240((void *)((int)this + 0x68),(int *)&local_2e4,(uint *)&puStack_2d4);
          piVar4 = (int *)SP_MessageServer();
          (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x5132ed1,&local_308,0);
        }
      }
      if (piStack_2f8 != (int *)0x0) {
        (**(code **)(*piStack_2f8 + 8))((void *)(piStack_2f8));
      }
      if (piStack_2fc != (int *)0x0) {
        (**(code **)(*piStack_2fc + 4))((void *)(piStack_2fc));
      }
    }
    if (local_2f0 != (int *)0x0) {
      (**(code **)(*local_2f0 + 8))((void *)(local_2f0));
    }
    FUN_005f8e40((int)&local_2bc);
  }
  EA_IO_FileStream_FileStream(local_22c);
  return GHIDRA_PART(uchar, uStack_310, 3);
}
#undef uStack_310
#undef piStack_30c
#undef local_308
#undef local_304
#undef local_300
#undef piStack_2fc
#undef piStack_2f8
#undef piStack_2f4
#undef local_2f0
#undef local_2ec
#undef local_2e4
#undef local_2e0
#undef local_2dc
#undef local_2d8
#undef puStack_2d4
#undef iStack_2d0
#undef iStack_2cc
#undef puStack_2c8
#undef iStack_2c4
#undef iStack_2c0
#undef local_2bc
#undef uStack_2b8
#undef uStack_2b4
#undef uStack_2b0
#undef local_2ac
#undef local_2a8
#undef uStack_2a4
#undef psStack_2a0
#undef local_294
#undef local_290
#undef local_28c
#undef psStack_288
#undef local_27c
#undef local_278
#undef local_274
#undef local_26c
#undef local_268
#undef local_264
#undef local_25c
#undef local_258
#undef local_254
#undef local_24c
#undef local_248
#undef local_244
#undef local_238
#undef local_234
#undef local_230
#undef local_22c

// FUN_005fc9f0 @ 0x005fc9f0 (SporeApp(V2).c:257214) [frame]
undefined1 FUN_005fc9f0(undefined4 *param_1, void *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x520);
  ushort *puVar1;
  short sVar2;
  void *pvVar3;
  char cVar4;
  ushort uVar5;
  short *_Src;
  short *psVar6;
  ushort *_Dst;
  uint uVar8;
  int *piVar9;
  wchar_t *pwVar10;
  undefined *_Dst_00;
  uint uVar11;
  undefined4 *puVar12;
  ushort *puVar13;
  undefined2 *puVar14;
#define local_519 GHIDRA_FVAR(undefined1, 0x519)
#define local_518 GHIDRA_FVAR(int, 0x518)
#define local_514 GHIDRA_FVAR(int, 0x514)
#define local_510 GHIDRA_FVAR(int, 0x510)
#define local_50c GHIDRA_FVAR(void *, 0x50c)
#define local_508 GHIDRA_FVAR(int, 0x508)
#define local_500 GHIDRA_FVAR(int, 0x500)
#define local_4fc GHIDRA_FVAR(int *, 0x4fc)
#define local_4f8 GHIDRA_FVAR(undefined *, 0x4f8)
#define local_4f4 GHIDRA_FVAR(undefined2 *, 0x4f4)
#define local_4f0 GHIDRA_FVAR(undefined2 *, 0x4f0)
#define local_4ec GHIDRA_FVAR(undefined4, 0x4ec)
#define local_4e8 GHIDRA_FVAR(int, 0x4e8)
#define local_4e4 GHIDRA_FVAR(void *, 0x4e4)
#define local_4e0 GHIDRA_FVAR(undefined2 *, 0x4e0)
#define local_4dc GHIDRA_FVAR(int, 0x4dc)
#define local_4d4 GHIDRA_FVAR(uint, 0x4d4)
#define local_4d0 GHIDRA_FVAR(uint, 0x4d0)
#define local_4cc GHIDRA_FVAR(ushort *, 0x4cc)
#define local_4c8 GHIDRA_FVAR(ushort *, 0x4c8)
#define local_4c4 GHIDRA_FVAR(ushort *, 0x4c4)
#define local_4bc GHIDRA_FVAR(int, 0x4bc)
#define local_4b8 GHIDRA_FVAR(undefined4, 0x4b8)
#define local_4b4 GHIDRA_FVAR(int, 0x4b4)
#define local_4b0 GHIDRA_FVAR(undefined4, 0x4b0)
#define local_4ac GHIDRA_FVAR(int, 0x4ac)
#define local_4a8 GHIDRA_FVAR(int *, 0x4a8)
#define local_4a4 GHIDRA_FVAR(int, 0x4a4)
#define local_4a0 GHIDRA_FVAR(undefined4, 0x4a0)
#define local_49c GHIDRA_FVAR(undefined4, 0x49c)
#define local_498 GHIDRA_FVAR(undefined4, 0x498)
#define local_494 GHIDRA_FVAR(undefined4, 0x494)
#define local_490 GHIDRA_FVAR(undefined4, 0x490)
#define local_48c GHIDRA_FVAR(int, 0x48c)
#define local_488 GHIDRA_FVAR(int, 0x488)
#define local_484 GHIDRA_FVAR(int, 0x484)
#define local_480 GHIDRA_FVAR(int, 0x480)
#define local_47c GHIDRA_FVAR(int, 0x47c)
#define local_478 GHIDRA_FVAR(int, 0x478)
#define local_474 GHIDRA_FARR(int, [2], 0x474)
#define local_46c GHIDRA_FVAR(int, 0x46c)
#define local_468 GHIDRA_FVAR(int, 0x468)
#define local_460 GHIDRA_FVAR(int, 0x460)
#define local_458 GHIDRA_FARR(uint, [2], 0x458)
#define local_450 GHIDRA_FVAR(int, 0x450)
#define local_44c GHIDRA_FVAR(int, 0x44c)
#define local_444 GHIDRA_FVAR(int, 0x444)
#define local_43c GHIDRA_FVAR(int, 0x43c)
#define local_42c GHIDRA_FARR(undefined4, [2], 0x42c)
#define local_424 GHIDRA_FARR(undefined4, [2], 0x424)
#define local_41c GHIDRA_FARR(undefined4, [3], 0x41c)
#define local_410 GHIDRA_FARR(undefined2, [520], 0x410)
  int iVar7;
  
  local_519 = 0;
  local_494 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  local_4bc = 0;
  local_4b8 = 0;
  local_4b4 = 0;
  local_4b0 = 0;
  local_4ac = 0;
  local_4a8 = (int *)0x0;
  local_4a4 = 0;
  local_4a0 = 0;
  local_49c = 0;
  local_498 = 0;
  local_490 = 0;
  FUN_005f8840(&local_4bc,0);
  local_4f8 = (undefined *)0x0;
  local_4f4 = (undefined2 *)0x0;
  local_4f0 = (undefined2 *)0x0;
  local_4ec = 0;
  FUN_0092ef40((short *)*param_1,&local_4bc,L"*.png",2,0x100000,'\0');
  local_500 = local_4ac;
  local_508 = local_4b4;
  local_4fc = local_4a8;
  local_43c = local_4a4;
  if (local_4b4 != local_4a4) {
    do {
      puVar12 = (undefined4 *)(local_508 + 4);
      FUN_0092fcc0(local_410);
      FUN_00930da0(local_410,(wint_t *)*param_1);
      FUN_00931100(local_410,(short *)*puVar12,0);
      _Src = (short *)FUN_00572590(local_410);
      sVar2 = *_Src;
      psVar6 = _Src;
      while (sVar2 != 0) {
        psVar6 = psVar6 + 1;
        sVar2 = *psVar6;
      }
      local_4e8 = ((int)psVar6 - (int)_Src >> 1) * 2 >> 1;
      uVar8 = local_4e8 + 1;
      if (uVar8 < 2) {
        _Dst = (ushort *)&_Src_01667bac;
        local_4c4 = &DAT_01667bae;
      }
      else {
        _Dst = (ushort *)DoAllocateBuckets_e68c90(uVar8 * 2,"Editor",0);
        local_4c4 = _Dst + uVar8;
      }
      iVar7 = local_4e8;
      local_4cc = _Dst;
      memcpy(_Dst,_Src,local_4e8 * 2);
      puVar1 = _Dst + iVar7;
      *puVar1 = 0;
      local_4c8 = puVar1;
      pvVar3 = local_50c;
      for (puVar13 = _Dst; local_50c = pvVar3, puVar13 < puVar1; puVar13 = puVar13 + 1) {
        uVar5 = *puVar13;
        if (uVar5 < 0x100) {
          iVar7 = tolower(uVar5 & 0xff);
          uVar5 = (ushort)iVar7;
        }
        *puVar13 = uVar5;
        pvVar3 = local_50c;
      }
      uVar8 = 0;
      uVar11 = (int)puVar1 - (int)_Dst >> 1;
      if (uVar11 != 0) {
        do {
          if (_Dst[uVar8] == 0x5c) {
            _Dst[uVar8] = 0x2f;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar11);
      }
      iVar7 = *(int *)(*(int *)((int)pvVar3 + 8) + *(int *)((int)pvVar3 + 0xc) * 4);
      piVar9 = (int *)FUN_005f8fe0((void *)((int)pvVar3 + 4),local_424,&local_4cc);
      if ((*piVar9 == iVar7) && (*param_3 < 500)) {
        piVar9 = &local_518;
        local_518 = 0;
        local_514 = 0;
        local_510 = 0;
        pwVar10 = (wchar_t *)FUN_00572590(local_410);
        cVar4 = FUN_005fc330(pvVar3,pwVar10,piVar9);
        if ((((cVar4 != '\0') || (local_518 != -1)) || (local_514 != -1)) || (local_510 != -1)) {
          local_4e4 = (void *)0x0;
          local_4e0 = (undefined2 *)0x0;
          local_4dc = 0;
          FUN_00429760(&local_4e4,uVar11 + 1);
          pvVar3 = local_4e4;
          memcpy(local_4e4,_Dst,uVar11 * 2);
          local_4e0 = (undefined2 *)((int)pvVar3 + uVar11 * 2);
          *local_4e0 = 0;
          local_480 = local_518;
          local_47c = local_514;
          local_478 = local_510;
          FUN_005f8700(local_474,&local_480,&local_4e4);
          if ((2 < (int)(local_4dc - (int)pvVar3 & 0xfffffffeU)) && (pvVar3 != (void *)0x0)) {
            FUN_00f47380((int)pvVar3);
          }
          FUN_005f8390(local_458,local_474);
          local_4d4 = local_4d4 & 0xffffff00;
          FUN_005f95a0((void *)((int)local_50c + 0x24),local_42c,local_458);
          if ((2 < (int)(local_444 - local_44c & 0xfffffffeU)) && (local_44c != 0)) {
            FUN_00f47380(local_44c);
          }
          if ((2 < (int)(local_460 - local_468 & 0xfffffffeU)) && (local_468 != 0)) {
            FUN_00f47380(local_468);
          }
          *param_3 = *param_3 + 1;
          local_519 = 1;
        }
        if (uVar11 + 1 < 2) {
          _Dst_00 = &_Src_01667bac;
          puVar14 = &DAT_01667bae;
        }
        else {
          uVar8 = (uVar11 + 1) * 2;
          _Dst_00 = (undefined *)DoAllocateBuckets_e68c90(uVar8,"Editor",0);
          puVar14 = (undefined2 *)(_Dst_00 + uVar8);
        }
        local_4f8 = _Dst_00;
        local_4f0 = puVar14;
        memcpy(_Dst_00,_Dst,uVar11 * 2);
        local_48c = local_518;
        local_4f4 = (undefined2 *)(_Dst_00 + uVar11 * 2);
        local_488 = local_514;
        *local_4f4 = 0;
        local_484 = local_510;
        FUN_005f8690(local_458,&local_4f8,&local_48c);
        if ((2 < (int)((int)puVar14 - (int)_Dst_00 & 0xfffffffeU)) && (_Dst_00 != (undefined *)0x0))
        {
          FUN_00f47380((int)_Dst_00);
        }
        FUN_005f8320(local_474,local_458);
        local_4d0 = local_4d0 & 0xffffff00;
        FUN_005f9470((void *)((int)local_50c + 4),local_41c,local_474);
        if ((2 < (int)(local_46c - local_474[0] & 0xfffffffeU)) && (local_474[0] != 0)) {
          FUN_00f47380(local_474[0]);
        }
        if ((2 < (int)(local_450 - local_458[0] & 0xfffffffe)) && (local_458[0] != 0)) {
          FUN_00f47380(local_458[0]);
        }
      }
      else {
        FUN_005fa100(param_2,(undefined4 *)(local_508 + 4));
      }
      if ((2 < (int)((int)local_4c4 - (int)_Dst & 0xfffffffeU)) && (_Dst != (ushort *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
      local_508 = local_508 + 0x30;
      if (local_508 == local_500) {
        local_4fc = local_4fc + 1;
        local_508 = *local_4fc;
        local_500 = local_508 + 0xc0;
      }
    } while (local_508 != local_43c);
  }
  FUN_005f96c0(&local_4bc);
  return local_519;
}
#undef local_519
#undef local_518
#undef local_514
#undef local_510
#undef local_50c
#undef local_508
#undef local_500
#undef local_4fc
#undef local_4f8
#undef local_4f4
#undef local_4f0
#undef local_4ec
#undef local_4e8
#undef local_4e4
#undef local_4e0
#undef local_4dc
#undef local_4d4
#undef local_4d0
#undef local_4cc
#undef local_4c8
#undef local_4c4
#undef local_4bc
#undef local_4b8
#undef local_4b4
#undef local_4b0
#undef local_4ac
#undef local_4a8
#undef local_4a4
#undef local_4a0
#undef local_49c
#undef local_498
#undef local_494
#undef local_490
#undef local_48c
#undef local_488
#undef local_484
#undef local_480
#undef local_47c
#undef local_478
#undef local_474
#undef local_46c
#undef local_468
#undef local_460
#undef local_458
#undef local_450
#undef local_44c
#undef local_444
#undef local_43c
#undef local_42c
#undef local_424
#undef local_41c
#undef local_410

// FUN_005fcf40 @ 0x005fcf40 (SporeApp(V2).c:257448)
undefined4 * FUN_005fcf40(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013fa0c0;
  param_1[5] = 0x3f800000;
  param_1[6] = 0x40000000;
  param_1[3] = 1;
  param_1[2] = &DAT_0154df28;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[0xd] = 0x3f800000;
  param_1[0xe] = 0x40000000;
  param_1[0xb] = 1;
  param_1[10] = &DAT_0154df28;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0x40000000;
  param_1[0x14] = 1;
  param_1[0x13] = &DAT_0154df28;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x1e] = 0x3f800000;
  param_1[0x1f] = 0x40000000;
  param_1[0x1c] = 1;
  param_1[0x1b] = &DAT_0154df28;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  FUN_0068e610(param_1 + 0x22);
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = &_Src_01667bac;
  param_1[0x42] = &_Src_01667bac;
  param_1[0x43] = &DAT_01667bae;
  param_1[0x45] = &_Src_01667bac;
  param_1[0x46] = &_Src_01667bac;
  param_1[0x47] = &DAT_01667bae;
  param_1[0x49] = &_Src_01667bac;
  param_1[0x4a] = &_Src_01667bac;
  param_1[0x4b] = &DAT_01667bae;
  param_1[0x4d] = &_Src_01667bac;
  param_1[0x4e] = &_Src_01667bac;
  param_1[0x4f] = &DAT_01667bae;
  param_1[0x51] = &_Src_01667bac;
  param_1[0x52] = &_Src_01667bac;
  param_1[0x53] = &DAT_01667bae;
  param_1[0x55] = &_Src_01667bac;
  param_1[0x56] = &_Src_01667bac;
  param_1[0x57] = &DAT_01667bae;
  param_1[0x59] = &_Src_01667bac;
  param_1[0x5a] = &_Src_01667bac;
  param_1[0x5b] = &DAT_01667bae;
  param_1[0x5d] = &_Src_01667bac;
  param_1[0x5e] = &_Src_01667bac;
  param_1[0x5f] = &DAT_01667bae;
  return param_1;
}

// FUN_005fd080 @ 0x005fd080 (SporeApp(V2).c:257509)
undefined4 * FUN_005fd080(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005fb900(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005fd0a0 @ 0x005fd0a0 (SporeApp(V2).c:257521) [frame]
byte FUN_005fd0a0(int param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  int *piVar11;
  undefined4 *puVar12;
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_2c GHIDRA_FARR(undefined4, [3], 0x2c)
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar11 = *(int **)(param_1 + 8);
  local_10 = 0x3f800000;
  local_c = 0x40000000;
  local_18 = 1;
  local_1c = &DAT_0154df28;
  local_14 = 0;
  local_8 = 0;
  puVar12 = (undefined4 *)*piVar11;
  if (puVar12 == (undefined4 *)0x0) {
    piVar11 = piVar11 + 1;
    iVar2 = *piVar11;
    while (iVar2 == 0) {
      piVar11 = piVar11 + 1;
      iVar2 = *piVar11;
    }
    puVar12 = (undefined4 *)*piVar11;
  }
  local_34 = *(undefined4 **)(*(int *)(param_1 + 8) + *(int *)(param_1 + 0xc) * 4);
  if (puVar12 != local_34) {
    do {
      local_38 = local_38 & 0xffffff00;
      FUN_005f9100(local_20,local_2c,puVar12);
      puVar12 = (undefined4 *)puVar12[7];
      while (puVar12 == (undefined4 *)0x0) {
        piVar1 = piVar11 + 1;
        piVar11 = piVar11 + 1;
        puVar12 = (undefined4 *)*piVar1;
      }
    } while (puVar12 != local_34);
  }
  local_38 = 0;
  bVar3 = FUN_005fc9f0((undefined4 *)(param_1 + 0x104),local_20,&local_38);
  bVar4 = FUN_005fc9f0((undefined4 *)(param_1 + 0x114),local_20,&local_38);
  bVar5 = FUN_005fc9f0((undefined4 *)(param_1 + 0x124),local_20,&local_38);
  bVar6 = FUN_005fc9f0((undefined4 *)(param_1 + 0x134),local_20,&local_38);
  bVar7 = FUN_005fc9f0((undefined4 *)(param_1 + 0x144),local_20,&local_38);
  bVar8 = FUN_005fc9f0((undefined4 *)(param_1 + 0x154),local_20,&local_38);
  bVar9 = FUN_005fc9f0((undefined4 *)(param_1 + 0x164),local_20,&local_38);
  bVar10 = FUN_005fc9f0((undefined4 *)(param_1 + 0x174),local_20,&local_38);
  FUN_005f9760((int)local_1c,local_18);
  local_14 = 0;
  if (1 < local_18) {
    FUN_00f47380((int)local_1c);
  }
  return bVar10 | bVar3 | bVar4 | bVar5 | bVar6 | bVar7 | bVar8 | bVar9;
}
#undef local_38
#undef local_34
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_005fd260 @ 0x005fd260 (SporeApp(V2).c:257596) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_005fd260_ghidra(void *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x2f0);
  extern uint LAB_005fd7df();
  undefined4 stack0xfffffce4;
  undefined4 stack0xfffffcf0;
  wchar_t wVar1;
  void *pvVar2;
  undefined1 *puVar3;
  char cVar4;
  bool bVar5;
  ushort uVar6;
  wchar_t *_Src;
  wchar_t *pwVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  ushort *puVar14;
  ushort *puVar15;
  uint uVar16;
  int iVar17;
  undefined4 uVar18;
  wchar_t **ppwVar19;
  int iVar20;
  ushort *puVar21;
#define local_2ed GHIDRA_FVAR(undefined1, 0x2ed)
#define local_2ec GHIDRA_FVAR(int *, 0x2ec)
#define local_2e8 GHIDRA_FVAR(uint, 0x2e8)
#define local_2e4 GHIDRA_FVAR(int, 0x2e4)
#define local_2e0 GHIDRA_FVAR(uint, 0x2e0)
#define local_2dc GHIDRA_FVAR(int, 0x2dc)
#define local_2d8 GHIDRA_FVAR(undefined4, 0x2d8)
#define local_2d4 GHIDRA_FVAR(undefined1 *, 0x2d4)
#define local_2d0 GHIDRA_FVAR(undefined1 *, 0x2d0)
#define local_2c4 GHIDRA_FVAR(void *, 0x2c4)
#define pwStack_2c0 GHIDRA_FVAR(wchar_t *, 0x2c0)
#define puStack_2bc GHIDRA_FVAR(undefined *, 0x2bc)
#define puStack_2b8 GHIDRA_FVAR(undefined2 *, 0x2b8)
#define local_2b0 GHIDRA_FVAR(ushort *, 0x2b0)
#define local_2ac GHIDRA_FVAR(ushort *, 0x2ac)
#define local_2a8 GHIDRA_FVAR(ushort *, 0x2a8)
#define local_2a0 GHIDRA_FVAR(undefined4, 0x2a0)
#define local_298 GHIDRA_FVAR(uint, 0x298)
#define uStack_294 GHIDRA_FVAR(uint, 0x294)
#define uStack_290 GHIDRA_FVAR(uint, 0x290)
#define local_28c GHIDRA_FVAR(int, 0x28c)
#define local_288 GHIDRA_FVAR(undefined4, 0x288)
#define local_284 GHIDRA_FVAR(int, 0x284)
#define auStack_280 GHIDRA_FARR(uint, [2], 0x280)
#define iStack_278 GHIDRA_FVAR(int, 0x278)
#define iStack_274 GHIDRA_FVAR(int, 0x274)
#define iStack_26c GHIDRA_FVAR(int, 0x26c)
#define aiStack_264 GHIDRA_FARR(int, [2], 0x264)
#define iStack_25c GHIDRA_FVAR(int, 0x25c)
#define iStack_258 GHIDRA_FVAR(int, 0x258)
#define iStack_250 GHIDRA_FVAR(int, 0x250)
#define auStack_248 GHIDRA_FARR(undefined4, [2], 0x248)
#define local_240 GHIDRA_FARR(undefined4, [2], 0x240)
#define auStack_238 GHIDRA_FARR(undefined4, [3], 0x238)
#define aiStack_22c GHIDRA_FARR(int, [139], 0x22c)
  
  local_298 = FUN_008d3ac0((int)param_1);
  local_2d8 = 0;
  local_2d4 = (undefined1 *)0x0;
  local_2d0 = (undefined1 *)0x0;
  local_2e8 = 0;
  if (local_298 != 0) {
    do {
      _Src = (wchar_t *)SP_cOSFileDropNotificationMessage_GetFilePath(param_1,local_2e8);
      local_2e4 = 0;
      local_2e0 = 0;
      local_2dc = 0;
      wVar1 = *_Src;
      pwVar7 = _Src;
      while (wVar1 != L'\0') {
        pwVar7 = pwVar7 + 1;
        wVar1 = *pwVar7;
      }
      iVar17 = ((int)pwVar7 - (int)_Src >> 1) * 2 >> 1;
      uVar8 = iVar17 + 1;
      if (uVar8 < 2) {
        local_2b0 = (ushort *)&_Src_01667bac;
        local_2a8 = &DAT_01667bae;
      }
      else {
        local_2b0 = (ushort *)DoAllocateBuckets_e68c90(uVar8 * 2,"Editor",0);
        local_2a8 = local_2b0 + uVar8;
      }
      puVar14 = local_2b0;
      memcpy(local_2b0,_Src,iVar17 * 2);
      puVar15 = puVar14 + iVar17;
      *puVar15 = 0;
      local_2ac = puVar15;
      pvVar2 = local_2c4;
      for (puVar21 = puVar14; local_2c4 = pvVar2, puVar21 < puVar15; puVar21 = puVar21 + 1) {
        uVar6 = *puVar21;
        if (uVar6 < 0x100) {
          iVar17 = tolower(uVar6 & 0xff);
          uVar6 = (ushort)iVar17;
        }
        *puVar21 = uVar6;
        pvVar2 = local_2c4;
      }
      uVar8 = 0;
      uVar16 = (int)puVar15 - (int)puVar14 >> 1;
      if (uVar16 != 0) {
        do {
          if (puVar14[uVar8] == 0x5c) {
            puVar14[uVar8] = 0x2f;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar16);
      }
      piVar9 = (int *)FUN_005f8fe0((void *)((int)pvVar2 + 4),local_240,&local_2b0);
      iVar17 = *piVar9;
      if (iVar17 == *(int *)(*(int *)((int)pvVar2 + 8) + *(int *)((int)pvVar2 + 0xc) * 4)) {
        cVar4 = FUN_005fc330(pvVar2,_Src,&local_2e4);
        uVar8 = local_2e0;
        if (cVar4 == '\0') {
          if (((local_2e4 != -1) || (local_2e0 != 0xffffffff)) ||
             (puVar3 = local_2d4, local_2dc != -1)) {
            piVar9 = *(int **)(param_2 + 2);
            if (piVar9 < *(int **)(param_2 + 4)) {
              *(int **)(param_2 + 2) = piVar9 + 3;
              if (piVar9 != (int *)0x0) {
                *piVar9 = local_2e4;
                piVar9[1] = local_2e0;
                piVar9[2] = local_2dc;
              }
            }
            else {
              FUN_004e3e10(param_2,piVar9,&local_2e4);
            }
            local_2ed = 0;
            if (local_2d4 < local_2d0) goto LAB_005fd7df;
            eastl_sp_vector_allocator_DoInsertValue_013740(&local_2d8,local_2d4,&local_2ed);
            puVar3 = local_2d4;
          }
        }
        else {
          local_28c = local_2e4;
          local_284 = local_2dc;
          local_288 = 0x30bdee3;
          local_2ec = (int *)0x0;
          piVar10 = (int *)FUN_0067dcd0();
          piVar9 = local_2ec;
          if (local_2ec != (int *)0x0) {
            local_2ec = (int *)0x0;
            (**(code **)(*piVar9 + 4))((void *)(piVar9));
          }
          iVar17 = 0x5fd42e;
          cVar4 = (**(code **)(*piVar10 + 0xc))((void *)(piVar10));
          if (cVar4 != '\0') {
            if (local_2ec == (int *)0x0) {
              iVar11 = 0;
            }
            else {
              iVar11 = (**(code **)(*local_2ec + 0xc))((void *)(local_2ec));
            }
            puVar21 = (ushort *)0x0;
            pwStack_2c0 = (wchar_t *)&_Src_01667bac;
            puStack_2bc = &_Src_01667bac;
            iVar20 = 0;
            ppwVar19 = &pwStack_2c0;
            puStack_2b8 = &DAT_01667bae;
            uVar12 = FUN_00414e10(iVar11);
            pvVar2 = local_2c4;
            uVar18 = 0x5fd480;
            bVar5 = FUN_005f97c0(local_2c4,uVar12,uVar8,ppwVar19,iVar20,puVar21);
            if (bVar5) {
              sym_0FileStream(aiStack_22c,pwStack_2c0);
              EA_IO_FileStream_AddRef((int)aiStack_22c);
              iVar11 = 0x5fd4b9;
              bVar5 = EA_IO_FileStream_Open(aiStack_22c,3,1,1,0);
              puVar3 = local_2d4;
              if (bVar5) {
                FUN_0068e1a0((void *)((int)pvVar2 + 0x88),aiStack_22c,0);
                FUN_00931a70((int)aiStack_22c);
                FUN_005f7970((int *)&pwStack_2c0);
                FUN_0056e2d0(&stack0xfffffce4,&pwStack_2c0);
                puVar13 = FUN_005f9080(aiStack_264,iVar17,uVar18,iVar11);
                FUN_005f8320(auStack_280,puVar13);
                uStack_294 = uStack_294 & 0xffffff00;
                FUN_005f9470((void *)((int)pvVar2 + 4),auStack_238,auStack_280);
                if ((2 < (int)(iStack_278 - auStack_280[0] & 0xfffffffe)) && (auStack_280[0] != 0))
                {
                  FUN_00f47380(auStack_280[0]);
                }
                if ((2 < (int)(iStack_25c - aiStack_264[0] & 0xfffffffeU)) && (aiStack_264[0] != 0))
                {
                  FUN_00f47380(aiStack_264[0]);
                }
                FUN_0056e2d0(&stack0xfffffcf0,&pwStack_2c0);
                puVar13 = FUN_005f90c0(aiStack_264);
                FUN_005f8390(auStack_280,puVar13);
                uStack_290 = uStack_290 & 0xffffff00;
                FUN_005f95a0((void *)((int)pvVar2 + 0x24),auStack_248,auStack_280);
                if ((2 < (int)(iStack_26c - iStack_274 & 0xfffffffeU)) && (iStack_274 != 0)) {
                  FUN_00f47380(iStack_274);
                }
                if ((2 < (int)(iStack_250 - iStack_258 & 0xfffffffeU)) && (iStack_258 != 0)) {
                  FUN_00f47380(iStack_258);
                }
                FUN_005f8ad0(pvVar2);
                FUN_004e19a0(param_2,&local_2e4);
                local_2ed = 1;
                if (local_2d4 < local_2d0) {
                  puVar3 = local_2d4 + 1;
                  if (local_2d4 != (undefined1 *)0x0) {
                    *local_2d4 = 1;
                  }
                }
                else {
                  eastl_sp_vector_allocator_DoInsertValue_013740(&local_2d8,local_2d4,&local_2ed);
                  puVar3 = local_2d4;
                }
              }
              local_2d4 = puVar3;
              EA_IO_FileStream_FileStream(aiStack_22c);
            }
            if ((2 < (int)((int)puStack_2b8 - (int)pwStack_2c0 & 0xfffffffeU)) &&
               (pwStack_2c0 != (wchar_t *)0x0)) {
              FUN_00f47380((int)pwStack_2c0);
            }
          }
          puVar14 = local_2b0;
          puVar3 = local_2d4;
          if (local_2ec != (int *)0x0) {
            (**(code **)(*local_2ec + 4))((void *)(local_2ec));
            puVar14 = local_2b0;
            puVar3 = local_2d4;
          }
        }
      }
      else {
        puVar13 = *(undefined4 **)(param_2 + 2);
        if (puVar13 < *(undefined4 **)(param_2 + 4)) {
          *(undefined4 **)(param_2 + 2) = puVar13 + 3;
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = *(undefined4 *)(iVar17 + 0x10);
            puVar13[1] = *(undefined4 *)(iVar17 + 0x14);
            puVar13[2] = *(undefined4 *)(iVar17 + 0x18);
          }
        }
        else {
          FUN_004e3e10(param_2,puVar13,(undefined4 *)(iVar17 + 0x10));
        }
        local_2ed = 0;
        if (local_2d4 < local_2d0) {
LAB_005fd7df: ;
          local_2ed = 0;
          puVar3 = local_2d4 + 1;
          if (local_2d4 != (undefined1 *)0x0) {
            *local_2d4 = 0;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013740(&local_2d8,local_2d4,&local_2ed);
          puVar3 = local_2d4;
        }
      }
      local_2d4 = puVar3;
      if ((2 < (int)((int)local_2a8 - (int)puVar14 & 0xfffffffeU)) && (puVar14 != (ushort *)0x0)) {
        FUN_00f47380((int)puVar14);
      }
      local_2e8 = local_2e8 + 1;
    } while (local_2e8 < local_298);
  }
  if (*(int *)param_2 == *(int *)(param_2 + 2)) {
    piVar9 = (int *)SP_MessageServer();
    (**(code **)(*piVar9 + 0x14))((void *)(piVar9));
  }
  else {
    local_2a8 = (ushort *)&local_2d8;
    local_2a0 = 0;
    local_2b0 = param_2;
    piVar9 = (int *)SP_MessageServer();
    (**(code **)(*piVar9 + 0x14))((void *)(piVar9));
  }
  if ((local_2e4 != 0) && (*(int *)(local_2e4 + -4) != 0)) {
    FUN_00f47380(local_2e4);
  }
  return;
}
#undef local_2ed
#undef local_2ec
#undef local_2e8
#undef local_2e4
#undef local_2e0
#undef local_2dc
#undef local_2d8
#undef local_2d4
#undef local_2d0
#undef local_2c4
#undef pwStack_2c0
#undef puStack_2bc
#undef puStack_2b8
#undef local_2b0
#undef local_2ac
#undef local_2a8
#undef local_2a0
#undef local_298
#undef uStack_294
#undef uStack_290
#undef local_28c
#undef local_288
#undef local_284
#undef auStack_280
#undef iStack_278
#undef iStack_274
#undef iStack_26c
#undef aiStack_264
#undef iStack_25c
#undef iStack_258
#undef iStack_250
#undef auStack_248
#undef local_240
#undef auStack_238
#undef aiStack_22c

// FUN_005fd850 @ 0x005fd850 (SporeApp(V2).c:257883)
undefined4 * FUN_005fd850(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x188,"Thumbnail_cImportExport",0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_005fcf40(puVar1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_005fd880 @ 0x005fd880 (SporeApp(V2).c:257898) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_005fd880_ghidra(void *this, uint param_1_)
{
  GHIDRA_FRAME(0xd8);
  undefined1 param_1 = (undefined1)param_1_;
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_ESI;
#define local_d8 GHIDRA_FVAR(uint, 0xd8)
#define local_d4 GHIDRA_FARR(LPCWSTR, [4], 0xd4)
#define local_c4 GHIDRA_FARR(WCHAR, [6], 0xc4)
#define aiStack_b8 GHIDRA_FARR(int, [2], 0xb8)
#define local_b0 GHIDRA_FARR(byte *, [20], 0xb0)
#define local_60 GHIDRA_FVAR(byte *, 0x60)
  
  FUN_006b8460(local_b0);
  FUN_006b8680(local_b0);
  uVar2 = EA_Hash_FNV1_String8(local_b0[0],0x811c9dc5,0);
  *(uint *)((int)this + 0x44) = uVar2;
  uVar2 = EA_Hash_FNV1_String8(local_60,uVar2,0);
  *(uint *)((int)this + 0x44) = uVar2;
  local_d8 = local_d8 & 0xffffff00;
  FUN_00473020(local_d4,local_d8,(short *)&DAT_013f3da0);
  iVar3 = EA_IO_GetDriveSerialNumber(local_d4[0],local_c4);
  if (iVar3 == 10) {
    uVar2 = EA_Hash_FNV1_String16((ushort *)local_c4,*(uint *)((int)this + 0x44),0);
    *(uint *)((int)this + 0x44) = uVar2;
  }
  *(undefined1 *)((int)this + 0x184) = param_1;
  FUN_005f9310(this,0x54a8fe1,(undefined **)((int)this + 0x114),0xffffffff);
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
    FUN_005f9310(this,0x54a8fe0,(undefined **)((int)this + 0x104),0xffffffff);
    FUN_005f9310(this,0x54a8fe2,(undefined **)((int)this + 0x124),0xffffffff);
    FUN_005f9310(this,0x54a8fe3,(undefined **)((int)this + 0x134),0xffffffff);
    FUN_005f9310(this,0x54a8fe4,(undefined **)((int)this + 0x144),0xffffffff);
    FUN_005f9310(this,0x54a8fe5,(undefined **)((int)this + 0x154),0xffffffff);
    FUN_005f9310(this,0x55d09da,(undefined **)((int)this + 0x164),0xffffffff);
    FUN_005f9310(this,-0x7287f022,(undefined **)((int)this + 0x174),0xbf170c98);
  }
  FUN_005fa290(this);
  bVar1 = FUN_005fd0a0((int)this);
  if (bVar1 != 0) {
    FUN_005f8ad0(this);
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x24))((void *)(piVar4), this,0x24ce123);
  if ((2 < (int)((int)local_d4[0] - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
    FUN_00f47380(unaff_ESI);
  }
  uVar5 = FUN_005f8910(aiStack_b8);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_d8
#undef local_d4
#undef local_c4
#undef aiStack_b8
#undef local_b0
#undef local_60
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005fdaa0 @ 0x005fdaa0 (SporeApp(V2).c:257954) [vcall_this]
void FUN_005fdaa0(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x44),0x6244c50,'\x01');
  if (piVar1 != (int *)0x0) {
    if ((char)param_1 != '\0') {
      piVar2 = (int *)FUN_0067dd10();
      puVar3 = (undefined *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      if ((puVar3 == &DAT_00dbdba1) || (iVar6 = 0x66e6b90, puVar3 == (undefined *)0x2ccd1d2)) {
        iVar6 = 0x66e6b98;
      }
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x44),iVar6,'\x01');
      if (iVar6 != 0) {
        puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        (**(code **)(*piVar1 + 0x70))((void *)(piVar1), *puVar4,puVar4[1]);
      }
      iVar6 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      if (iVar6 != 0) {
        piVar2 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        (**(code **)(*piVar2 + 0xe8))((void *)(piVar2), piVar1);
      }
      piVar2 = (int *)EA_Audio_GetSystemAT();
      if (piVar2 == (int *)0x0) {
        uVar5 = 0;
      }
      else {
        uVar5 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      }
      FUN_00435ed0(0x12e11b1b,uVar5);
    }
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  return;
}

// FUN_005fdbb0 @ 0x005fdbb0 (SporeApp(V2).c:257998) [ci_lift, vcall_unknown_this]
void FUN_005fdbb0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_013fa158;
  param_1[2] = &PTR_LAB_013fa148;
  param_1[3] = &PTR_LAB_013fa12c;
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 4))();
  }
  if (param_1[0x12] != 0) {
    piVar2 = (int *)(param_1[0x12] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  iVar1 = param_1[0xc];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[4];
  if (piVar2 != (int *)0x0) {
    param_1[4] = 0;
    FUN_00571db0(piVar2,param_1[5],param_1[6],param_1[7],param_1[8]);
  }
  param_1[3] = &PTR_purecall_013eb938;
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_005fdca0 @ 0x005fdca0 (SporeApp(V2).c:258053) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_005fdca0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc0;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_EBP;
  int *unaff_ESI;
  undefined4 uVar5;
  undefined4 uVar6;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FARR(int, [5], 0x34)
#define aiStack_20 GHIDRA_FARR(int, [3], 0x20)
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  local_38 = (int *)0x0;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  FUN_006b5060(local_14);
  FUN_006b5060(local_34 + 3);
  piVar1 = (int *)PropertyManager();
  piVar3 = local_38;
  if (local_38 != (int *)0x0) {
    local_38 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar6 = 0x5befd27;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x5befd27,&local_38);
  uVar5 = 0x5ee1fac;
  piVar3 = unaff_ESI;
  FUN_006a1360(unaff_ESI,0x5ee1fac,aiStack_20,param_1,uVar6);
  FUN_006a1360(unaff_ESI,0x5ee1fba,local_34,piVar3,uVar5);
  if (*(int **)((int)this + 0x5c) != (int *)0x0) {
    iVar4 = **(int **)((int)this + 0x5c);
    uVar5 = SP_cString_c_str((int)aiStack_20);
    (**(code **)(iVar4 + 0x80))(uVar5);
  }
  if (*(int **)((int)this + 0x60) != (int *)0x0) {
    iVar4 = **(int **)((int)this + 0x60);
    uVar5 = SP_cString_c_str((int)local_34);
    (**(code **)(iVar4 + 0x80))(uVar5);
  }
  uVar2 = FUN_006a1250(unaff_ESI,0x5ee1fbb,&stack0xffffffc0,param_1,uVar6);
  if ((char)uVar2 == '\0') {
    if (*(int *)((int)this + 0x48) != 0) {
      piVar3 = (int *)(*(int *)((int)this + 0x48) + 8);
      *(undefined4 *)((int)this + 0x48) = 0;
      LOCK();
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      LOCK();
      iVar4 = *piVar3;
      *piVar3 = *piVar3;
      UNLOCK();
      if (iVar4 < 1) {
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar3 = *piVar3;
        UNLOCK();
      }
    }
  }
  else {
    piVar3 = (int *)FUN_0067dd60();
    iVar4 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), unaff_EBP,0x2f7d0004,local_38,0);
    FUN_00576650((void *)((int)this + 0x48),iVar4);
    *(undefined4 *)((int)this + 0x4c) = unaff_EBP;
    *(undefined4 *)((int)this + 0x50) = 0x2f7d0004;
    *(int **)((int)this + 0x54) = local_38;
  }
  SP_cString_cString(local_34);
  SP_cString_cString(aiStack_20);
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return;
}
#undef local_38
#undef local_34
#undef aiStack_20
#undef local_14

// FUN_005fde30 @ 0x005fde30 (SporeApp(V2).c:258139) [ci_lift]
uint FUN_005fde30_ghidra(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x48);
  piVar3 = (int *)0x0;
  if (uVar4 != 0) {
    if ((*(byte *)(uVar4 + 4) & 1) == 0) {
      return uVar4 & 0xffffff00;
    }
    piVar3 = *(int **)(param_1 + 0x58);
    uVar4 = 0xffffffff;
    puVar2 = FUN_008060d0(*(int *)(param_1 + 0x4c),*(undefined4 *)(param_1 + 0x54));
    FUN_008068d0(piVar3,(int)puVar2,uVar4);
    piVar3 = *(int **)(param_1 + 0x48);
    if (piVar3 != (int *)0x0) {
      piVar3 = piVar3 + 2;
      *(undefined4 *)(param_1 + 0x48) = 0;
      LOCK();
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar3;
      *piVar3 = *piVar3;
      UNLOCK();
      if (0 < iVar1) {
        LOCK();
        *piVar3 = *piVar3;
        UNLOCK();
        return CONCAT31((int3)((uint)piVar3 >> 8),1);
      }
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
    }
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}

// FUN_005fdeb0 @ 0x005fdeb0 (SporeApp(V2).c:258184) [ci_lift, unknown_ret]
undefined4 FUN_005fdeb0_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb384;
  param_1[3] = &PTR_purecall_01442690;
  *param_1 = &PTR_FUN_013fa158;
  param_1[2] = &PTR_LAB_013fa148;
  param_1[3] = &PTR_LAB_013fa12c;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x11] = 0;
  param_1[0xb] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005fdf20 @ 0x005fdf20 (SporeApp(V2).c:258217)
undefined4 * FUN_005fdf20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005fdbb0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005fdf40 @ 0x005fdf40 (SporeApp(V2).c:258229) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005fdf40_ghidra(void *param_1)
{
  uint uVar1;
  int *piVar2;
  float10 fVar3;
  float fVar4;
  
  fVar3 = FUN_00805080();
  fVar4 = (float)(fVar3 - (float10)*(float *)((int)param_1 + 0x2c));
  *(float *)((int)param_1 + 0x2c) = (float)fVar3;
  switch(*(undefined4 *)((int)param_1 + 0x24)) {
  case 0: ;
    if (*(int *)((int)param_1 + 0x30) != *(int *)((int)param_1 + 0x34)) {
      FUN_005fdca0(param_1,*(undefined4 *)(*(int *)((int)param_1 + 0x34) + -4));
      *(int *)((int)param_1 + 0x34) = *(int *)((int)param_1 + 0x34) + -4;
      *(undefined4 *)((int)param_1 + 0x24) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    break;
  case 1: ;
    uVar1 = FUN_005fde30((int)param_1);
    if ((char)uVar1 != '\0') {
      FUN_00810590(*(void **)((int)param_1 + 0x44),1);
      FUN_005fdaa0(param_1,1);
      *(undefined4 *)((int)param_1 + 0x28) = 0;
      *(undefined4 *)((int)param_1 + 0x24) = 2;
      return GHIDRA_UNKNOWN_RET;
    }
    break;
  case 2: ;
    fVar4 = *(float *)((int)param_1 + 0x28) + fVar4;
    *(float *)((int)param_1 + 0x28) = fVar4;
    if (5.0 < fVar4) {
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x44),0x6244c50,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      }
      *(undefined4 *)((int)param_1 + 0x28) = 0;
      *(undefined4 *)((int)param_1 + 0x24) = 3;
      return GHIDRA_UNKNOWN_RET;
    }
    break;
  case 3: ;
    fVar4 = *(float *)((int)param_1 + 0x28) + fVar4;
    *(float *)((int)param_1 + 0x28) = fVar4;
    if (3.0 < fVar4) {
      FUN_00810590(*(void **)((int)param_1 + 0x44),0);
      *(undefined4 *)((int)param_1 + 0x24) = 0;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005fe050 @ 0x005fe050 (SporeApp(V2).c:258285) [vcall_this]
void FUN_005fe050(int param_1)
{
  int iVar1;
  void *_Dst;
  undefined4 *puVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  
  pvVar3 = *(void **)(param_1 + 0x34);
  _Dst = *(void **)(param_1 + 0x30);
  memcpy(_Dst,pvVar3,0);
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + ((int)pvVar3 - (int)_Dst >> 2) * -4;
  *(undefined4 *)(param_1 + 0x24) = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    pvVar3 = (void *)cSPUILayout_cSPUILayout(puVar2);
  }
  *(void **)(param_1 + 0x44) = pvVar3;
  cSPUILayout_Init_fb5740(pvVar3,L"Achievement",0x40464100,'\x01',0x5b598f7);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x44),-1,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1 + 0xc);
  }
  FUN_00810590(*(void **)(param_1 + 0x44),0);
  piVar4 = (int *)SP_MessageServer();
  iVar1 = param_1 + 8;
  *(int **)(param_1 + 0x10) = piVar4;
  *(int *)(param_1 + 0x14) = iVar1;
  *(undefined **)(param_1 + 0x18) = &DAT_013fa168;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if ((piVar4 != (int *)0x0) && (iVar1 != 0)) {
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4), iVar1,0x5c6930e);
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x44),0x5244c08,'\x01');
  piVar4 = *(int **)(param_1 + 0x58);
  if (piVar5 != piVar4) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x58) = piVar5;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x44),0x52432e0,'\x01');
  piVar4 = *(int **)(param_1 + 0x5c);
  if (piVar5 != piVar4) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x5c) = piVar5;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x44),0x5244c68,'\x01');
  piVar4 = *(int **)(param_1 + 0x60);
  if (piVar5 != piVar4) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x60) = piVar5;
    if (piVar4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005fe1be. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      return;
    }
  }
  return;
}

// FUN_005fe1d0 @ 0x005fe1d0 (SporeApp(V2).c:258365) [vcall_this]
void FUN_005fe1d0(int param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  
  _Src = *(void **)(param_1 + 0x34);
  _Dst = *(void **)(param_1 + 0x30);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + ((int)_Src - (int)_Dst >> 2) * -4;
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x18),
                 *(uint *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
  }
  piVar2 = *(int **)(param_1 + 0x58);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x58) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x5c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x5c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x60);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x60) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x48) + 8);
    *(undefined4 *)(param_1 + 0x48) = 0;
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if (*(void **)(param_1 + 0x44) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x44),'\x01');
    if (*(undefined4 **)(param_1 + 0x44) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x44))((void *)(*(int *)(param_1 + 0x44)), 1);
    }
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}

// FUN_005fe300 @ 0x005fe300 (SporeApp(V2).c:258431)
undefined4 FUN_005fe300(void *this, uint param_1_)
{
  ushort param_1 = (ushort)param_1_;
  if (*(int *)((int)this + 8) != 0) {
    return *(undefined4 *)(*(int *)((int)this + 8) + 8 + (uint)param_1 * 0xc);
  }
  return 0;
}

// sDestoryCollectibles @ 0x005fe320 (SporeApp(V2).c:258442) [vcall_this]
void sDestoryCollectibles(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
                    // WARNING: Could not recover jumptable at 0x005fe333. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_005fe340 @ 0x005fe340 (SporeApp(V2).c:258460) [ci_lift, regvars, stackref, vcall_this]
void FUN_005fe340_ghidra(int *param_1)
{
  undefined4 stack0xfffffff0;
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *unaff_EDI;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  param_1[2] = 0;
  piVar2 = (int *)PropertyManager();
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  iVar5 = param_1[8];
  uVar6 = 0x9a76ea1a;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar5,0x9a76ea1a,param_1);
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0x77384c4,&stack0xfffffff0);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 10)) {
      piVar3 = FUN_0041ea00(unaff_EDI);
      param_1[7] = *piVar3;
    }
  }
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0x7bfe364,&stack0xfffffff0);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 10)) {
      piVar3 = FUN_0041ea00(unaff_EDI);
      param_1[0x14] = *piVar3;
    }
  }
  if ((int *)*param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1), 0x7bfe376,&stack0xfffffff0);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 10)) {
      piVar3 = FUN_0041ea00(unaff_EDI);
      param_1[0x15] = *piVar3;
    }
  }
  piVar3 = (int *)*param_1;
  uVar4 = 0x774b42e;
  FUN_006a1250(piVar3,0x774b42e,param_1 + 9,iVar5,uVar6);
  piVar2 = (int *)*param_1;
  uVar6 = 0x7a2cc3d;
  FUN_006a1250(piVar2,0x7a2cc3d,param_1 + 0xc,piVar3,uVar4);
  piVar3 = (int *)*param_1;
  FUN_006a1360(piVar3,0x7a55691,param_1 + 0xf,piVar2,uVar6);
  FUN_006a0ae0((int *)*param_1,(int *)0x463d294,(int)(param_1 + 1),param_1 + 2,piVar3);
  return;
}

// FUN_005fe470 @ 0x005fe470 (SporeApp(V2).c:258521)
undefined4 * FUN_005fe470(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = &DAT_01667bae;
  param_1[3] = &_Src_01667bac;
  param_1[4] = &_Src_01667bac;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  FUN_006b5060(param_1 + 0xf);
  return param_1;
}

// FUN_005fe4b0 @ 0x005fe4b0 (SporeApp(V2).c:258542) [vcall_this]
void FUN_005fe4b0(int *param_1)
{
  int iVar1;
  
  SP_cString_cString(param_1 + 0xf);
  iVar1 = param_1[3];
  if ((2 < (int)(param_1[5] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005fe4e4. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    return;
  }
  return;
}

// FUN_005fe4f0 @ 0x005fe4f0 (SporeApp(V2).c:258563) [ci_lift]
void FUN_005fe4f0_ghidra(void *this, int param_1)
{
  *(int *)((int)this + 0x20) = param_1;
  FUN_005fe340(this);
  return;
}

// FUN_005fe500 @ 0x005fe500 (SporeApp(V2).c:258573) [frame, reloc_const_scaled]
undefined4 FUN_005fe500(void *this, uint param_1_)
{
  GHIDRA_FRAME(0x230);
  ushort param_1 = (ushort)param_1_;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined4 *puVar5;
  short *psVar6;
#define local_230 GHIDRA_FARR(int, [5], 0x230)
#define local_21c GHIDRA_FARR(int, [5], 0x21c)
#define local_208 GHIDRA_FVAR(uint, 0x208)
#define local_204 GHIDRA_FVAR(undefined4, 0x204)
#define local_200 GHIDRA_FVAR(undefined2, 0x200)
  
  FUN_006b5060(local_21c);
  if (*(int *)((int)this + 8) != 0) {
    FUN_006b5060(local_230);
    piVar1 = (int *)((uint)param_1 * 0xc + *(int *)((int)this + 8));
    iVar2 = piVar1[2];
    if (iVar2 == 0) {
      psVar6 = (short *)&DAT_013fa1d4;
      do {
        psVar4 = psVar6;
        psVar6 = psVar4 + 1;
      } while (*psVar6 != 0);
      FUN_00423650((void *)((int)this + 0xc),&DAT_013fa1d4,
                   (undefined2 *)(&DAT_013fa1d4 + ((int)(psVar4 + -(int)(((uint)GIMG(0x13fa1d4) - 0x2u) / 2u)) >> 1) * 2));
    }
    else {
      if ((iVar2 == 1) || ((iVar2 == -0x541f33c9 && (*piVar1 == 0)))) {
        psVar6 = (short *)&DAT_013fa1d4;
      }
      else {
        puVar5 = (undefined4 *)((uint)param_1 * 0xc + *(int *)((int)this + 8));
        local_200 = 0;
        local_208 = puVar5[2];
        local_204 = *puVar5;
        FUN_006b56d0(&local_208,local_230);
        psVar6 = (short *)SP_cString_c_str((int)local_230);
      }
      FUN_005c3d90((void *)((int)this + 0xc),psVar6);
    }
    SP_cString_cString(local_230);
  }
  uVar3 = *(undefined4 *)((int)this + 0xc);
  SP_cString_cString(local_21c);
  return uVar3;
}
#undef local_230
#undef local_21c
#undef local_208
#undef local_204
#undef local_200

// FUN_005fe5f0 @ 0x005fe5f0 (SporeApp(V2).c:258625)
undefined1 FUN_005fe5f0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x11);
}

// FUN_005fe600 @ 0x005fe600 (SporeApp(V2).c:258633) [ci_lift, unknown_ret]
undefined4 FUN_005fe600_ghidra(void *this, undefined4 param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_013fa234;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fa224;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x11) = 0;
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  *(undefined4 *)((int)this + 0x18) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1c) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005fe650 @ 0x005fe650 (SporeApp(V2).c:258651) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005fe650_ghidra(int param_1)
{
  char cVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x61b2daa,'\x01');
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)WindowManager();
      cVar1 = (**(code **)(*piVar3 + 0x80))((void *)(piVar3), piVar2);
      if (cVar1 != '\0') {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
        FUN_00809c50(piVar2,0);
      }
    }
    FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
    piVar2 = *(int **)(param_1 + 0xc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005fe6c0 @ 0x005fe6c0 (SporeApp(V2).c:258681) [vcall_this]
void FUN_005fe6c0(int param_1)
{
  int *piVar1;
  
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x61b5e4e,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,1);
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x61f3ce5,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,1);
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x61b2daa,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_008099a0(piVar1,*(undefined4 *)(param_1 + 0x1c),'\0');
  }
  return;
}

// FUN_005fe760 @ 0x005fe760 (SporeApp(V2).c:258713) [vcall_this]
undefined4 FUN_005fe760(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),param_1,'\x01');
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      if ((uVar2 & 4) != 0) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_005fe7a0 @ 0x005fe7a0 (SporeApp(V2).c:258736) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_005fe7a0_ghidra(void *param_1)
{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  
  *(undefined1 *)((int)param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0xc),0x61b5e4d,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      if ((uVar2 & 4) != 0) {
        *(undefined4 *)((int)param_1 + 0x14) = 0;
        goto LAB_005fe835;
      }
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0xc),0x61b5e4e,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      if ((uVar2 & 4) != 0) {
        *(undefined4 *)((int)param_1 + 0x14) = 1;
        goto LAB_005fe835;
      }
    }
  }
  uVar3 = FUN_005fe760(param_1,0x61b5e4f);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)((int)param_1 + 0x14) = 2;
  }
LAB_005fe835: ;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0xc),0x61f3ce5,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      if ((uVar2 & 4) != 0) {
        *(undefined4 *)((int)param_1 + 0x18) = 0;
        return (undefined4)FUN_005fe650((int)param_1);
      }
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0xc),0x61f3ce6,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      if ((uVar2 & 4) != 0) {
        *(undefined4 *)((int)param_1 + 0x18) = 2;
        return (undefined4)FUN_005fe650((int)param_1);
      }
    }
  }
  uVar3 = FUN_005fe760(param_1,0x61f3ce7);
  if ((char)uVar3 != '\0') {
    *(undefined4 *)((int)param_1 + 0x18) = 1;
  }
  return (undefined4)FUN_005fe650((int)param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005fe8e0 @ 0x005fe8e0 (SporeApp(V2).c:258806) [code_label, regvars]
uint FUN_005fe8e0(void *this, undefined4 param_1, int param_2)
{
  uint in_EAX;
  undefined4 uVar1;
  uint uVar2;
  
  if (*(int *)((int)this + 0xc) != 0) {
    uVar2 = *(uint *)(param_2 + 8);
    if (uVar2 < 6) {
      if (uVar2 != 5) {
        if (uVar2 == 1) {
          uVar1 = 0;
          if ((*(byte *)(param_2 + 0x14) & 0x47) == 0) {
            if (*(int *)(param_2 + 0x10) == 0xd) {
              uVar1 = FUN_005fe7a0(this);
            }
            if (*(int *)(param_2 + 0x10) == 0x1b) {
              *(undefined1 *)((int)this + 0x10) = 0;
              *(undefined1 *)((int)this + 0x11) = 1;
              uVar1 = FUN_005fe650((int)this);
            }
          }
          return CONCAT31((int3)((uint)uVar1 >> 8),1);
        }
        in_EAX = uVar2 - 2;
        uVar2 = 0;
        if (in_EAX != 0) return in_EAX & 0xffffff00;
      }
    }
    else {
      in_EAX = uVar2;
      if (uVar2 != 0x287259f6) return in_EAX & 0xffffff00;
      uVar2 = *(uint *)(param_2 + 0xc);
      if (uVar2 == 0x61c282f) {
        *(undefined1 *)((int)this + 0x10) = 0;
        *(undefined1 *)((int)this + 0x11) = 1;
        uVar1 = FUN_005fe650((int)this);
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
      if (uVar2 == 0x61c282e) {
        uVar2 = FUN_005fe7a0(this);
      }
    }
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_005fea10 @ 0x005fea10 (SporeApp(V2).c:258858) [vcall_this]
undefined4 * FUN_005fea10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fa234;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fa224;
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

// FUN_005fea60 @ 0x005fea60 (SporeApp(V2).c:258876) [ci_lift, code_label, frame, vcall_this]
void FUN_005fea60_ghidra(void *this, int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_005fe970();
  undefined4 *puVar1;
  int *piVar2;
  void *this_00;
  int *piVar3;
  int iVar4;
  uint uVar5;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)cSPUILayout_cSPUILayout(puVar1);
  }
  piVar3 = *(int **)((int)this + 0xc);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)((int)this + 0xc) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  local_c[0] = -0x6f5a8406;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  cSPUILayout_Init(*(void **)((int)this + 0xc),local_c,'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 0xc),&LAB_005fe970,this);
  uVar5 = 0x5b598f7;
  this_00 = (void *)thunk_FUN_0080fee0();
  piVar2 = (int *)cSPUILayoutManager_GetWorldMainWindow(this_00,uVar5);
  FUN_008121b0(*(void **)((int)this + 0xc),piVar2,'\x01',0x5b598fa);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x61b2daa,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), this);
    FUN_00807340(piVar2);
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x61f3c8b,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,param_2);
  }
  if (param_1 != 0) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x62e9622,'\x01');
    if (piVar2 != (int *)0x0) {
      iVar4 = FUN_008061c0(*(void **)((int)this + 0xc),param_1);
      FUN_008068d0(piVar2,iVar4,0xffffffff);
    }
  }
  return;
}
#undef local_c

// FUN_005febb0 @ 0x005febb0 (SporeApp(V2).c:258934)
void FUN_005febb0(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x48) = param_1;
  *(undefined4 *)((int)this + 0x4c) = param_2;
  return;
}

// FUN_005febd0 @ 0x005febd0 (SporeApp(V2).c:258944) [vcall_this]
undefined4 FUN_005febd0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xcf428691);
    return uVar1;
  }
  return 0;
}

// FUN_005febf0 @ 0x005febf0 (SporeApp(V2).c:258958) [regvars, vcall_this]
undefined4 FUN_005febf0(int param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    in_EAX = FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      in_EAX = (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_005fec30 @ 0x005fec30 (SporeApp(V2).c:258982) [vcall_this]
undefined4 FUN_005fec30(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x40cf9b0,'\x01');
  uVar3 = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_1);
    piVar2 = (int *)WindowManager();
    uVar3 = (**(code **)(*piVar2 + 0x80))((void *)(piVar2), piVar1);
    if ((char)uVar3 != '\0') {
      uVar3 = FUN_00809c50(piVar1,*(undefined4 *)(param_1 + 0x14));
    }
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_005fec90 @ 0x005fec90 (SporeApp(V2).c:259005) [vcall_this]
undefined4 FUN_005fec90(int param_1)
{
  int *piVar1;
  int *piVar2;
  void *this;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  
  *(undefined4 *)(param_1 + 0x14) = 0;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x40cf9b0,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x104))((void *)(piVar1), param_1);
  }
  piVar2 = (int *)WindowManager();
  if (piVar1 != (int *)0x0) {
    uVar6 = 0x5b598f7;
    this = (void *)thunk_FUN_0080fee0();
    piVar3 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar6);
    iVar4 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    if (iVar4 == 0) {
      (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), piVar1);
    }
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    piVar3 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2), piVar1,0x300,0);
    FUN_00807340(piVar3);
    piVar3 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
    pfVar5 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    FUN_00806d10(piVar1,pfVar5);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x80))((void *)(piVar2), piVar1);
    if ((char)piVar2 == '\0') {
      piVar2 = (int *)FUN_008099a0(piVar1,*(undefined4 *)(param_1 + 0x30),'\0');
    }
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// FUN_005fed70 @ 0x005fed70 (SporeApp(V2).c:259046)
undefined4 FUN_005fed70(int param_1)
{
  if (*(int *)(param_1 + 0x10) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x8ac);
  }
  return 0xffffffff;
}

// FUN_005fed90 @ 0x005fed90 (SporeApp(V2).c:259057)
void FUN_005fed90(void *this, int param_1)
{
  if (*(void **)((int)this + 0x10) != (void *)0x0) {
    OnMenuItemSelected(*(void **)((int)this + 0x10),0,param_1);
  }
  return;
}

// FUN_005fedb0 @ 0x005fedb0 (SporeApp(V2).c:259068) [ci_lift, frame, vcall_this]
int FUN_005fedb0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  iVar1 = 0;
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    local_c[0] = -0x5ef27bb6;
    local_c[1] = 0x510a95b;
    local_c[2] = 0x40464100;
    iVar1 = FUN_0081b6a0(*(void **)(param_1 + 0x10),local_c,0);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x6163290,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,1);
    }
  }
  return iVar1;
}
#undef local_c

// FUN_005fee20 @ 0x005fee20 (SporeApp(V2).c:259092) [vcall_this]
uint FUN_005fee20(void *this, undefined4 param_1, undefined4 *param_2)
{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = param_2[2];
  if (uVar3 < 6) {
    if (uVar3 != 5) {
      if (uVar3 == 1) {
        uVar3 = 0;
        if (((*(byte *)(param_2 + 5) & 0x47) == 0) && ((param_2[4] == 0xd || (param_2[4] == 0x1b))))
        {
          *(undefined4 *)((int)this + 0x14) = 0x6163280;
          uVar2 = FUN_005fec30((int)this);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
      else {
        uVar1 = uVar3 - 2;
        uVar3 = 0;
        if (uVar1 != 0) {
          return uVar1 & 0xffffff00;
        }
      }
    }
LAB_005fee97: ;
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  if (uVar3 == 0x287259f6) {
    uVar3 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    if ((uVar3 == 0x6163280) || (uVar3 == 0x6163290)) {
      *(uint *)((int)this + 0x14) = uVar3;
      uVar3 = FUN_005fec30((int)this);
      goto LAB_005fee97;
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_005feea0 @ 0x005feea0 (SporeApp(V2).c:259135) [frame, vcall_this]
undefined4 FUN_005feea0(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  *(undefined4 *)((int)this + 0x30) = param_1;
  FUN_006b54b0((void *)((int)this + 0x1c),0x7c6511a1,0x6162c22);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0xc) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_c[2] = DAT_0151d5a4;
  local_c[0] = 0x2b47985b;
  local_c[1] = 0x510a95b;
  uVar4 = cSPUILayout_Init(*(void **)((int)this + 0xc),local_c,'\x01',0x5b598f7);
  if ((char)uVar4 != '\0') {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x6849178,'\x01');
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x4c058d5);
    }
    piVar1 = *(int **)((int)this + 0x10);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0x10) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x6163280,'\x01');
    FUN_00806e40(piVar3,0);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x6163290,'\x01');
    FUN_00806e40(piVar3,1);
    uVar5 = FUN_005fec30((int)this);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return uVar4 & 0xffffff00;
}
#undef local_c

// FUN_005feff0 @ 0x005feff0 (SporeApp(V2).c:259198)
undefined4 * FUN_005feff0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013fa2b8;
  param_1[1] = &PTR_LAB_013fa2a8;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_006b5060(param_1 + 7);
  param_1[0xc] = 0;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &_Src_01667bac;
  param_1[0xf] = &DAT_01667bae;
  return param_1;
}

// FUN_005ff050 @ 0x005ff050 (SporeApp(V2).c:259219) [ci_lift, vcall_unknown_this]
void FUN_005ff050_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013fa2b8;
  param_1[1] = &PTR_LAB_013fa2a8;
  iVar1 = param_1[0xd];
  if ((2 < (int)(param_1[0xf] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  SP_cString_cString(param_1 + 7);
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_005ff0b0 @ 0x005ff0b0 (SporeApp(V2).c:259244)
undefined4 * FUN_005ff0b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005ff050(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005ff0d0 @ 0x005ff0d0 (SporeApp(V2).c:259258) [code_label, vcall_this]
#undef _DAT_015f2918
#undef _DAT_015f2924
#define _DAT_015f2918 (*(undefined4 *)GIMG(0x15f2918))
#define _DAT_015f2924 (*(undefined4 *)GIMG(0x15f2924))
void FUN_005ff0d0(int param_1)
{
  extern uint LAB_013bd940();
  int *piVar1;
  
  if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
    FUN_0081cce0(*(undefined4 **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x18) = 0;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x6163290,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,0);
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x6163256,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xcf428691);
    if (piVar1 != (int *)0x0) {
      if ((_DAT_015f2924 & 1) == 0) {
        _DAT_015f2924 = _DAT_015f2924 | 1;
        DAT_015f2914 = &_Src_01667bac;
        _DAT_015f2918 = &_Src_01667bac;
        DAT_015f291c = &DAT_01667bae;
        _atexit((_func_4879 *)&LAB_013bd940);
      }
      (**(code **)(*piVar1 + 0x60))((void *)(piVar1), DAT_015f2914,0);
    }
  }
  return;
}
#undef _DAT_015f2918
#undef _DAT_015f2924

// FUN_005ff180 @ 0x005ff180 (SporeApp(V2).c:259290) [ci_lift]
void FUN_005ff180_ghidra(int param_1)
{
  FUN_0041e050((undefined4 *)(param_1 + 0x34),&DAT_013f5b90);
  return;
}

// FUN_005ff1a0 @ 0x005ff1a0 (SporeApp(V2).c:259299)
float10 FUN_005ff1a0(uint *param_1)
{
  longlong lVar1;
  
  lVar1 = FUN_0093a3a0(param_1);
  return (float10)lVar1 * (float10)(float)param_1[5];
}

// FUN_005ff1c0 @ 0x005ff1c0 (SporeApp(V2).c:259310) [frame]
undefined4 FUN_005ff1c0(int param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint uVar2;
  bool bVar3;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  QueryPerformanceCounter(&local_8);
  uVar1 = (uint)(*(uint *)(param_1 + 0x18) < local_8.s.LowPart);
  uVar2 = *(int *)(param_1 + 0x1c) - GHIDRA_PART(uint, local_8, 4);
  bVar3 = (int)(uVar2 - uVar1) < 0;
  if ((uVar2 == uVar1 || bVar3) && (bVar3)) {
    return 1;
  }
  return 0;
}
#undef local_8

// FUN_005ff230 @ 0x005ff230 (SporeApp(V2).c:259330) [ci_lift, frame, unknown_ret]
undefined4 FUN_005ff230_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined8 uVar1;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  if (*(int *)(param_1 + 0x90) == 1) {
    uVar1 = rdtsc();
    local_8.s.HighPart = (LONG)((ulonglong)uVar1 >> 0x20);
    *(int *)(param_1 + 0x80) = (int)uVar1;
  }
  else {
    QueryPerformanceCounter(&local_8);
    *(DWORD *)(param_1 + 0x80) = local_8.s.LowPart;
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x84) = local_8.s.HighPart;
  *(undefined1 *)(param_1 + 0x98) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8

// FUN_005ff2a0 @ 0x005ff2a0 (SporeApp(V2).c:259358) [ci_lift]
void FUN_005ff2a0_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00572020();
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  FUN_00811ad0((void *)(param_1 + 8),'\x01');
  return;
}

// FUN_005ff460 @ 0x005ff460 (SporeApp(V2).c:259371) [vcall_this]
void FUN_005ff460(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x4ea96cb,*(undefined1 *)(param_1 + 0x24));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x5b5bb5e,*(undefined1 *)(param_1 + 0x25));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x636ec26,*(undefined1 *)(param_1 + 0x26));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x473b8cb,*(undefined1 *)(param_1 + 0x28));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x473b8cc,*(undefined1 *)(param_1 + 0x27));
  return;
}

// FUN_005ff4e0 @ 0x005ff4e0 (SporeApp(V2).c:259391) [vcall_this]
void FUN_005ff4e0(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x24;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x44db12e,0xffffd8f1);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x24;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x5b96086,0xffffd8f1);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x24;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar2,0x5c5594a,0xffffd8f1);
  FUN_00811ad0((void *)(param_1 + 8),'\x01');
  return;
}

// FUN_005ff560 @ 0x005ff560 (SporeApp(V2).c:259427) [vcall_this]
void FUN_005ff560(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x5664a8b,*(undefined1 *)(param_1 + 0x48));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x5de7b4a,*(undefined1 *)(param_1 + 0x49));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x626f940,*(undefined1 *)(param_1 + 0x4a));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x626f958,*(undefined1 *)(param_1 + 0x4b));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x626f9c0,*(undefined1 *)(param_1 + 0x4c));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x685a785,*(undefined1 *)(param_1 + 0x4d));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x685a821,*(undefined1 *)(param_1 + 0x4e));
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 0x685a63c,*(undefined1 *)(param_1 + 0x4f));
  return;
}

// FUN_005ff640 @ 0x005ff640 (SporeApp(V2).c:259453) [vcall_this]
void FUN_005ff640(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dd30();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), *(undefined4 *)(param_1 + 0x28),*(undefined1 *)(param_1 + 0x24));
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x679c40d,0,0);
  return;
}

// FUN_005ff680 @ 0x005ff680 (SporeApp(V2).c:259467) [vcall_this]
undefined4 FUN_005ff680(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x2ef0c885);
    return uVar1;
  }
  return 0;
}

// FUN_005ff6a0 @ 0x005ff6a0 (SporeApp(V2).c:259481) [vcall_this]
undefined4 FUN_005ff6a0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xf00a8a0);
    return uVar1;
  }
  return 0;
}

// FUN_005ff6c0 @ 0x005ff6c0 (SporeApp(V2).c:259495)
int FUN_005ff6c0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_005fe4b0(param_1);
    param_1 = param_1 + 0x16;
    param_3 = param_3 + 0x58;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_005ff700 @ 0x005ff700 (SporeApp(V2).c:259511) [vcall_this]
void FUN_005ff700(double param_1_)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  void *this;
  float10 fVar4;
  float fStack_4;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x14),0x43c8b98,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    for (piVar2 = (int *)(**(code **)(*piVar1 + 0x10c))((void *)(piVar1), 0); fStack_4 = param_1, piVar2 != (int *)0x0
        ; piVar2 = (int *)(**(code **)(*piVar1 + 0x10c))((void *)(piVar1), piVar2)) {
      piVar3 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8f2b630b);
      if (piVar3 != (int *)0x0) {
        fVar4 = (float10)(**(code **)(*piVar3 + 0x14))((void *)(piVar3));
        fStack_4 = (float)fVar4;
        break;
      }
    }
    FUN_00809c50(piVar1,0);
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x14),0x5c05d20,'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,0);
    }
    FUN_0093a480((void *)((int)param_1 + 0x228),(int)ROUND(fStack_4 * 1000.0),'\x01');
  }
  if (*(int **)((int)param_1 + 0x220) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x220) + 0xc))((void *)(*(int *)((int)param_1 + 0x220)), 0);
    piVar1 = *(int **)((int)param_1 + 0x220);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x220) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  this = (void *)FUN_0080fee0();
  FUN_00810660(this,0x5b598f7,0);
  FUN_00810660(this,0x5b598f6,0);
  FUN_008106a0(this,1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x4519b5a,0,0);
  return;
}

// FUN_005ff850 @ 0x005ff850 (SporeApp(V2).c:259559) [vcall_this]
void FUN_005ff850(int param_1)
{
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  
  piVar2 = (int *)FUN_00607a60();
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x43b6428,'\x01');
  if (piVar3 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    bVar5 = (uVar4 & 4) != 0;
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    if (bVar5 != (bool)cVar1) {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), bVar5);
      (**(code **)(*piVar2 + 0x54))((void *)(piVar2));
    }
  }
  piVar2 = (int *)FUN_0067dd30();
  uVar4 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x5de7b4a);
  if (*(byte *)(param_1 + 0x1a9) != uVar4) {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x5de7b4a,0,0);
  }
  return;
}

// FUN_005ff940 @ 0x005ff940 (SporeApp(V2).c:259590) [vcall_this]
void FUN_005ff940(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0x108))((void *)(*(int *)(param_1 + 0x4c)), *(undefined4 *)(param_1 + 4));
  }
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    FUN_008076f0(*(int **)(param_1 + 0x48));
    piVar1 = *(int **)(param_1 + 0x48);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x4c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x50);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar2 = *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24);
  iVar3 = iVar2 >> 0x1f;
  if (iVar2 / 0x58 + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      sDestoryCollectibles((int *)(*(int *)(param_1 + 0x24) + iVar3));
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x58;
    } while (uVar4 < (uint)((*(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x24)) / 0x58));
  }
  FUN_00811ad0((void *)(param_1 + 8),'\x01');
  return;
}

// FUN_005ffa00 @ 0x005ffa00 (SporeApp(V2).c:259636)
undefined4 * FUN_005ffa00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_013fa364;
  FUN_00811fe0((undefined4 *)((int)this + 8));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00600180 @ 0x00600180 (SporeApp(V2).c:259649) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_00600180_ghidra(int param_1)
{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_EBP;
  
  piVar3 = (int *)FUN_0067dcf0();
  cVar2 = (**(code **)(*piVar3 + 0x54))((void *)(piVar3));
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 8),0x5b591d8,'\x01');
  if ((piVar3 != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a), piVar4 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,cVar2 == '\0');
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 0x10,unaff_EBP);
    piVar3 = (int *)FUN_0067dd30();
    iVar1 = *piVar4;
    iVar5 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0x636ec26);
    (**(code **)(iVar1 + 0x28))(4,iVar5 != 0);
  }
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 8),0x669ea05,'\x01');
  if ((piVar3 != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xf15f4bd), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), (-(uint)(cVar2 != '\0') & 0xc299999a) + 0xd6ffffff);
  }
  return;
}

// FUN_00600260 @ 0x00600260 (SporeApp(V2).c:259681) [vcall_this]
void FUN_00600260(int param_1)
{
  undefined1 uVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_0067dd30();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x5de7b4a,*(undefined1 *)(param_1 + 0x49));
  piVar2 = (int *)FUN_0067dd30();
  uVar1 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x5de7b4a);
  *(undefined1 *)(param_1 + 0x49) = uVar1;
  piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 8),0x5b1cc48,'\x01');
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,*(char *)(param_1 + 0x49) == '\x01');
    }
  }
  return;
}

// FUN_006008c0 @ 0x006008c0 (SporeApp(V2).c:259704) [vcall_this]
uint FUN_006008c0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  switch(param_1 + 0xfe9ab400U) {
  case 0: ;
    *(undefined4 *)((int)this + 0x28) = 0x679b833;
    *(undefined4 *)((int)this + 0x2c) = 0x679bebd;
    break;
  case 1: ;
    *(undefined4 *)((int)this + 0x28) = 0x679b85e;
    *(undefined4 *)((int)this + 0x2c) = 0x679bed6;
    break;
  case 2: ;
    *(undefined4 *)((int)this + 0x28) = 0x679b868;
    *(undefined4 *)((int)this + 0x2c) = 0x679bee7;
    break;
  default: ;
    return param_1 + 0xfe9ab400U & 0xffffff00;
  case 4: ;
    *(undefined4 *)((int)this + 0x28) = 0x679b873;
    *(undefined4 *)((int)this + 0x2c) = 0x679bef7;
    break;
  case 5: ;
    *(undefined4 *)((int)this + 0x28) = 0x679b880;
    *(undefined4 *)((int)this + 0x2c) = 0x679bf0b;
  }
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), *(undefined4 *)((int)this + 0x28));
  *(bool *)((int)this + 0x24) = iVar2 != 0;
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 8),*(int *)((int)this + 0x2c),'\x01');
  uVar4 = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,0);
    iVar2 = 0;
    do {
      piVar3 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), iVar2 + 0x67a0a6d,0);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x104))((void *)(piVar3), *(undefined4 *)((int)this + 4));
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0xb);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x679b630,1);
    uVar4 = 0;
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
      uVar4 = 0;
      if (piVar1 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,*(undefined1 *)((int)this + 0x24));
      }
    }
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_00600ab0 @ 0x00600ab0 (SporeApp(V2).c:259769) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_00600ab0_ghidra(int param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  void *this;
  undefined4 *puVar5;
  
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x43c8b98,'\x01');
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    FUN_00809910(piVar3);
  }
  (**(code **)(*piVar3 + 0x104))((void *)(piVar3), param_1);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),-0x5212ae2b,'\x01');
  (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),-0x7422c614,'\x01');
  (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x3af239c4,'\x01');
  (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x9a0474a,'\x01');
  (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
  piVar4 = (int *)FUN_0067ddd0();
  if (piVar4 != (int *)0x0) {
    piVar1 = *(int **)(param_1 + 0x220);
    puVar5 = (undefined4 *)(param_1 + 0x220);
    if (piVar1 != (int *)0x0) {
      *puVar5 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x4c4ba0a9,0,puVar5);
    if (cVar2 != '\0') {
      (**(code **)(*(int *)*puVar5 + 8))((void *)(*puVar5), 0);
    }
  }
  this = (void *)FUN_0080fee0();
  FUN_008106a0(this,0);
  FUN_00810660(this,0x5b598f7,1);
  FUN_00810660(this,0x5b598f6,1);
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x6203fdc,0,0);
  return (undefined4)FUN_008099a0(piVar3,0,'\x01');
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00600c00 @ 0x00600c00 (SporeApp(V2).c:259817) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00600c00_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = *(int **)(param_1 + 0x4c);
  piVar6 = (int *)(param_1 + 0x4c);
  if (piVar5 != (int *)0x0) {
    *piVar6 = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar2 = FUN_00807600((ushort *)L"ScrollFrameVerticalGeneric",piVar6,0);
  piVar5 = *(int **)(param_1 + 0x48);
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x48) = piVar2;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 8),0x6036e80,'\x01');
  piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 8),0x6036e78,'\x01');
  piVar5 = *(int **)(param_1 + 0x44);
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x44) = piVar3;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x44) + 0x7c))((void *)(*(int *)(param_1 + 0x44)), 0x10,1);
  if ((((*(int *)(param_1 + 0x48) != 0) && (*piVar6 != 0)) && (piVar2 != (int *)0x0)) &&
     (*(int *)(param_1 + 0x44) != 0)) {
    (**(code **)(*piVar2 + 0xd8))((void *)(piVar2), *(int *)(param_1 + 0x48));
    (**(code **)(*piVar2 + 0xe8))((void *)(piVar2), *(undefined4 *)(param_1 + 0x48));
    iVar1 = **(int **)(param_1 + 0x48);
    uVar4 = (**(code **)(**(int **)(param_1 + 0x44) + 0x38))((void *)(*(int *)(param_1 + 0x44)));
    (**(code **)(iVar1 + 0x6c))(uVar4);
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x44) + 0x10))((void *)(*(int *)(param_1 + 0x44)));
    (**(code **)(*piVar5 + 0xdc))((void *)(piVar5), *(undefined4 *)(param_1 + 0x44));
    (**(code **)(*(int *)*piVar6 + 0xd8))((void *)(*piVar6), *(undefined4 *)(param_1 + 0x44));
    (**(code **)(**(int **)(param_1 + 0x44) + 100))((void *)(*(int *)(param_1 + 0x44)), 0,0);
    (**(code **)(*(int *)*piVar6 + 0x104))((void *)(*piVar6), *(undefined4 *)(param_1 + 4));
    piVar6 = (int *)(**(code **)(**(int **)(param_1 + 0x48) + 0xf0))((void *)(*(int *)(param_1 + 0x48)), 0x4ab5e70,0);
    if (piVar6 != (int *)0x0) {
      piVar6 = (int *)FUN_005ff680(piVar6);
      FUN_00b5f950((undefined4 *)(param_1 + 0x50),piVar6);
      (**(code **)(**(int **)(param_1 + 0x50) + 0x1c))((void *)(*(int *)(param_1 + 0x50)), 1,1);
    }
  }
  return;
}

// FUN_00600da0 @ 0x00600da0 (SporeApp(V2).c:259881)
undefined4 * FUN_00600da0(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_013fa364;
  cSPUILayout_cSPUILayout(param_1 + 2);
  *param_1 = &PTR_LAB_013fa400;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  FUN_0093a560(param_1 + 0x18,4,'\0');
  FUN_0093a560(param_1 + 0x20,5,'\0');
  return param_1;
}

// FUN_00600df0 @ 0x00600df0 (SporeApp(V2).c:259901) [ci_lift, vcall_unknown_this]
void FUN_00600df0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_LAB_013fa400;
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  piVar1 = (int *)param_1[10];
  for (piVar3 = (int *)param_1[9]; piVar3 < piVar1; piVar3 = piVar3 + 0x16) {
    FUN_005fe4b0(piVar3);
  }
  iVar2 = param_1[9];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *param_1 = &PTR_LAB_013fa364;
  FUN_00811fe0(param_1 + 2);
  return;
}

// FUN_00600e80 @ 0x00600e80 (SporeApp(V2).c:259936) [ci_lift, regvars, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_00600e80_ghidra(void *this, int param_1)
{
  short *psVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  undefined8 uVar5;
  bool bVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  uint *puVar12;
  undefined4 uVar13;
  short *psVar14;
  undefined4 uVar15;
  int iVar16;
  int *piVar17;
  undefined4 unaff_ESI;
  float fVar18;
  int *piVar19;
  int unaff_EDI;
  int *piVar20;
  char unaff_retaddr;
  int iVar21;
  uint uStack_2c;
  undefined4 *puStack_24;
  char cStack_1c;
  LARGE_INTEGER LStack_8;
  
  if (*(int *)((int)this + 0x24) != *(int *)((int)this + 0x28)) {
    if (*(int **)((int)this + 0x44) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x44) + 0xe4))((void *)(*(int *)((int)this + 0x44)));
    }
    piVar7 = cSPUILayout_FindWindowByID((void *)((int)this + 8),0x6036e80,'\x01');
    pfVar8 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
    fVar2 = *pfVar8;
    iVar16 = param_1 * 0x58;
    fVar3 = pfVar8[2];
    uStack_2c = 0;
    if (*(short *)(iVar16 + 4 + *(int *)((int)this + 0x24)) != 0) {
      do {
        iVar9 = FUN_005fe300((void *)(*(int *)((int)this + 0x24) + iVar16),(ushort)uStack_2c);
        fVar18 = (float)((uStack_2c & 0xffff) + 1);
        FUN_005fe300((void *)(*(int *)((int)this + 0x24) + iVar16),SUB42(fVar18,0));
        bVar6 = FUN_006a25a0(DAT_015fd918,0x61b67b6);
        if ((bVar6) ||
           (uVar11 = unaff_ESI, iVar9 != *(int *)(iVar16 + 0x54 + *(int *)((int)this + 0x24)))) {
          piVar7 = (int *)FUN_0067de40();
          puVar10 = (undefined4 *)(**(code **)(*piVar7 + 0x14))((void *)(piVar7));
          uVar11 = IsTracing(puVar10,(int *)&_Source_013f5a88);
          if (((char)uVar11 == '\0') &&
             (uVar11 = unaff_ESI, iVar9 == *(int *)(iVar16 + 0x50 + *(int *)((int)this + 0x24))))
          goto LAB_00600f90;
          piVar7 = (int *)FUN_009512c0();
          puVar12 = FUN_009512d0(0x834,4,"UTFWinControls/WinText",piVar7);
          if (puVar12 == (uint *)0x0) {
            puStack_24 = (undefined4 *)0x0;
          }
          else {
            puStack_24 = FUN_00989000(puVar12);
            if (puStack_24 != (undefined4 *)0x0) {
              (**(code **)*puStack_24)((void *)(puStack_24));
            }
          }
          piVar7 = (int *)FUN_009512c0();
          puVar12 = FUN_009512d0(0x834,4,"UTFWinControls/WinText",piVar7);
          if ((puVar12 != (uint *)0x0) &&
             (puVar10 = FUN_00989000(puVar12), puVar10 != (undefined4 *)0x0)) {
            (**(code **)*puVar10)((void *)(puVar10));
          }
          iVar9 = puStack_24[1];
          piVar7 = puStack_24 + 1;
          uVar13 = FUN_005fe500((void *)(*(int *)((int)this + 0x24) + iVar16),(ushort)uStack_2c);
          (**(code **)(iVar9 + 0x80))(uVar13);
          if (unaff_retaddr == '\0') {
            piVar20 = (int *)0x41700000;
          }
          else {
            piVar20 = (int *)ghidra_f2p((fVar18 - 30.0));
          }
          (**(code **)(*piVar7 + 0x68))((void *)(piVar7), piVar20,0x41f00000);
          psVar14 = (short *)FUN_005fe500((void *)(*(int *)((int)this + 0x24) + iVar16),
                                          (ushort)unaff_ESI);
          psVar1 = psVar14 + 1;
          do {
            sVar4 = *psVar14;
            psVar14 = psVar14 + 1;
          } while (sVar4 != 0);
          if ((int)psVar14 - (int)psVar1 >> 1 != 0) {
            (**(code **)(*(int *)(unaff_EDI + 0x20c) + 0x14))((void *)(unaff_EDI + 0x20c), 1);
          }
          piVar17 = piVar7;
          (**(code **)(**(int **)((int)this + 0x44) + 0xd8))((void *)(*(int *)((int)this + 0x44)));
          (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 0x10,1);
          iVar21 = 0x41200000;
          uVar11 = unaff_ESI;
          (**(code **)(*piVar7 + 100))((void *)(piVar7), 0x41200000,unaff_ESI);
          iVar9 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7));
          cStack_1c = SUB41((fVar3 - fVar2) * 0.5 - 30.0,0);
          uStack_2c = *(uint *)(iVar9 + 0xc);
          piVar7 = piVar20;
          if (cStack_1c == '\0') {
            iVar9 = piVar20[1];
            piVar19 = piVar20 + 1;
            uVar15 = FUN_005fe500((void *)(*(int *)((int)this + 0x24) + iVar16),(ushort)uVar11);
            (**(code **)(iVar9 + 0x80))(uVar15);
            (**(code **)(*piVar19 + 0x68))((void *)(piVar19), uVar13,0x41f00000);
            (**(code **)(*piVar19 + 0x7c))((void *)(piVar19), 0x10,1);
            psVar14 = (short *)FUN_005fe500((void *)(*(int *)((int)this + 0x24) + iVar16),
                                            (ushort)piVar17);
            psVar1 = psVar14 + 1;
            do {
              sVar4 = *psVar14;
              psVar14 = psVar14 + 1;
            } while (sVar4 != 0);
            if ((int)psVar14 - (int)psVar1 >> 1 != 0) {
              (**(code **)(*(int *)(iVar21 + 0x20c) + 0x14))((void *)(iVar21 + 0x20c), 1);
            }
            (**(code **)(**(int **)((int)this + 0x44) + 0xd8))((void *)(*(int *)((int)this + 0x44)), piVar19);
            (**(code **)(*piVar19 + 100))((void *)(piVar19), ghidra_p2f((void *)(piVar7)) + 10.0,unaff_ESI);
          }
          else {
            (**(code **)(piVar20[1] + 0x80))((void *)(piVar20 + 1), &DAT_013ec468);
            piVar17 = piVar20;
          }
          (**(code **)(piVar20[1] + 0x38))((void *)(piVar20 + 1));
          (**(code **)(*piVar17 + 4))((void *)(piVar17));
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
        else {
LAB_00600f90: ;
          uStack_2c = uStack_2c + 2;
        }
        unaff_ESI = uVar11;
      } while ((int)uStack_2c < (int)(uint)*(ushort *)(iVar16 + 4 + *(int *)((int)this + 0x24)));
    }
    *(undefined4 *)((int)this + 0x38) = 0;
    *(undefined4 *)((int)this + 0x3c) = 0x3c23d70a;
    *(undefined4 *)((int)this + 0x60) = 0;
    *(undefined4 *)((int)this + 100) = 0;
    *(undefined4 *)((int)this + 0x68) = 0;
    *(undefined4 *)((int)this + 0x6c) = 0;
    *(undefined4 *)((int)this + 0x80) = 0;
    *(undefined4 *)((int)this + 0x84) = 0;
    *(undefined4 *)((int)this + 0x88) = 0;
    *(undefined4 *)((int)this + 0x8c) = 0;
    if (*(int *)((int)this + 0x90) == 1) {
      uVar5 = rdtsc();
      *(int *)((int)this + 0x80) = (int)uVar5;
      *(int *)((int)this + 0x84) = (int)((ulonglong)uVar5 >> 0x20);
      *(undefined1 *)((int)this + 0x98) = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    QueryPerformanceCounter(&LStack_8);
    *(DWORD *)((int)this + 0x80) = LStack_8.s.LowPart;
    *(LONG *)((int)this + 0x84) = LStack_8.s.HighPart;
    *(undefined1 *)((int)this + 0x98) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006012e0 @ 0x006012e0 (SporeApp(V2).c:260102) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_006012e0_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffdc;
  uint *puVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  undefined2 uVar10;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  float10 fVar11;
  float fVar12;
  ulonglong uVar13;
#define local_20 GHIDRA_FVAR(undefined8, 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  uVar4 = *(uint *)(param_2 + 8);
  if (uVar4 < 0x287259f7) {
    if (uVar4 == 0x287259f6) {
      if (*(int *)(param_2 + 0xc) != 0) {
        uVar4 = (*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24)) / 0x58;
        iVar5 = 0;
        if (0 < (int)uVar4) {
          piVar3 = (int *)(*(int *)((int)this + 0x24) + 0x20);
          do {
            if (*piVar3 == *(int *)(param_2 + 0xc)) {
              *(int *)((int)this + 0x9c) = iVar5;
              uVar9 = FUN_00600e80(this,iVar5);
              return CONCAT31((int3)((uint)uVar9 >> 8),1);
            }
            iVar5 = iVar5 + 1;
            piVar3 = piVar3 + 0x16;
          } while (iVar5 < (int)uVar4);
          return uVar4 & 0xffffff00;
        }
      }
    }
    else {
      if (uVar4 == 9) {
        if ((*(int *)(param_2 + 4) == *(int *)((int)this + 0x44)) ||
           (*(int *)(param_2 + 4) == *(int *)((int)this + 0x4c))) {
          local_10 = *(float *)((int)this + 0x38) - (float)*(int *)(param_2 + 0x18) * 0.8;
          *(float *)((int)this + 0x38) = local_10;
          local_20 = (ulonglong)GHIDRA_PART(uint, local_20, 4) << 0x20;
          if (local_10 <= 0.0) {
            local_10 = 0.0;
          }
          if (*(float *)((int)this + 0x40) <= local_10) {
            local_10 = *(float *)((int)this + 0x40);
          }
          *(float *)((int)this + 0x38) = local_10;
          *(undefined1 *)((int)this + 0x54) = 1;
          uVar9 = FUN_005ff230((int)this);
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
      }
      else if (uVar4 != 0xc) {
        return uVar4 & 0xffffff00;
      }
      if (*(char *)((int)this + 0x98) == '\0') {
        uVar13 = FUN_0093a5e0((uint *)((int)this + 0x80));
        if (((int)(uVar13 >> 0x20) != 0) || (3 < (uint)uVar13)) {
          *(undefined1 *)((int)this + 0x98) = 1;
        }
      }
      piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 8),0x463f008,'\x01');
      puVar1 = (uint *)((int)this + 0x60);
      local_20 = FUN_0093a3a0(puVar1);
      fVar2 = (float)local_20;
      fVar12 = *(float *)((int)this + 0x74);
      *puVar1 = 0;
      *(undefined4 *)((int)this + 100) = 0;
      *(undefined4 *)((int)this + 0x68) = 0;
      *(undefined4 *)((int)this + 0x6c) = 0;
      uVar4 = FUN_00571e80(puVar1);
      if (*(char *)((int)this + 0x98) != '\0') {
        uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
        if ((uVar4 & 1) != 0) {
          *(float *)((int)this + 0x38) = *(float *)((int)this + 0x38) + 0.1;
        }
      }
      uVar10 = (undefined2)(uVar4 >> 0x10);
      if ((*(int *)((int)this + 0x44) != 0) &&
         (*(float *)((int)this + 0x38) != *(float *)((int)this + 0x3c))) {
        fVar11 = FUN_005a6e00(fVar2 * fVar12 * 0.008);
        fVar12 = (*(float *)((int)this + 0x38) - *(float *)((int)this + 0x3c)) * (float)fVar11 +
                 *(float *)((int)this + 0x3c);
        *(float *)((int)this + 0x3c) = fVar12;
        uVar10 = extraout_var;
        if (*(int **)((int)this + 0x50) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x50) + 0x24))((void *)(*(int *)((int)this + 0x50)), (int)fVar12,1);
          uVar10 = extraout_var_00;
        }
        if (ABS(*(float *)((int)this + 0x3c) - *(float *)((int)this + 0x38)) < 0.5) {
          *(float *)((int)this + 0x3c) = *(float *)((int)this + 0x38);
        }
      }
      fVar12 = *(float *)((int)this + 0x3c);
      pfVar8 = (float *)((int)this + 0x38);
      uVar4 = (uint)CONCAT21(uVar10,(fVar12 == *pfVar8) << 6 | (NAN(fVar12) || NAN(*pfVar8)) << 2 |
                                    2U | fVar12 < *pfVar8) << 8;
      if (fVar12 == *pfVar8) {
        *(undefined1 *)((int)this + 0x54) = 0;
      }
      if ((((*(int *)((int)this + 0x48) != 0) && (*(int *)((int)this + 0x50) != 0)) &&
          (*(int *)((int)this + 0x4c) != 0)) && (*(int *)((int)this + 0x44) != 0)) {
        uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
        if ((uVar4 & 1) != 0) {
          iVar5 = (**(code **)(**(int **)((int)this + 0x4c) + 0x38))((void *)(*(int *)((int)this + 0x4c)));
          fVar12 = *(float *)((int)this + 0x58);
          pfVar8 = (float *)(iVar5 + 0xc);
          uVar4 = (uint)CONCAT21((short)((uint)iVar5 >> 0x10),
                                 (fVar12 == *pfVar8) << 6 | (NAN(fVar12) || NAN(*pfVar8)) << 2 | 2U
                                 | fVar12 < *pfVar8) << 8;
          if (fVar12 != *pfVar8) {
            puVar6 = (undefined8 *)(**(code **)(**(int **)((int)this + 0x44) + 0x38))((void *)(*(int *)((int)this + 0x44)));
            local_20 = *puVar6;
            uStack_18 = *(undefined4 *)(puVar6 + 1);
            uStack_14 = *(undefined4 *)((int)puVar6 + 0xc);
            (**(code **)(**(int **)((int)this + 0x44) + 0x6c))((void *)(*(int *)((int)this + 0x44)), &local_20);
            FUN_00807690(*(int **)((int)this + 0x48));
            piVar3 = *(int **)((int)this + 0x50);
            iVar5 = (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
            iVar7 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
            *(float *)((int)this + 0x40) = (float)(iVar7 - iVar5);
            pfVar8 = (float *)(**(code **)(**(int **)((int)this + 0x4c) + 0x38))((void *)(*(int *)((int)this + 0x4c)));
            fVar12 = *pfVar8;
            fVar2 = pfVar8[2];
            *(float *)((int)this + 0x58) = pfVar8[3];
            local_20 = CONCAT44((fVar2 - fVar12) + fVar12,(float)local_20);
            (**(code **)(**(int **)((int)this + 0x44) + 0x6c))((void *)(*(int *)((int)this + 0x44)), &stack0xffffffdc);
            uVar4 = (**(code **)(**(int **)((int)this + 0x50) + 0x4c))((void *)(*(int *)((int)this + 0x50)), 1000);
            return uVar4 & 0xffffff00;
          }
        }
      }
    }
  }
  else if (((uVar4 == 0x8ef0c8dd) &&
           (uVar4 = *(uint *)(param_2 + 4), uVar4 == *(uint *)((int)this + 0x48))) &&
          (*(int **)((int)this + 0x50) != (int *)0x0)) {
    local_20 = CONCAT44(GHIDRA_PART(uint, local_20, 4),*(undefined4 *)((int)this + 0x3c));
    iVar5 = (**(code **)(**(int **)((int)this + 0x50) + 0x28))((void *)(*(int *)((int)this + 0x50)));
    *(float *)((int)this + 0x3c) = (float)iVar5;
    uVar4 = (**(code **)(**(int **)((int)this + 0x50) + 0x28))((void *)(*(int *)((int)this + 0x50)));
    *(float *)((int)this + 0x38) = (float)(int)uVar4;
    if (10.0 < ABS((float)(int)uVar4 - (float)local_20)) {
      uVar4 = FUN_005ff230((int)this);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef local_20
#undef uStack_18
#undef uStack_14
#undef local_10

// FUN_006016c0 @ 0x006016c0 (SporeApp(V2).c:260264)
undefined4 * FUN_006016c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_LAB_013fa3ec;
  iVar1 = *(int *)((int)this + 0x40);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_00f47380(*(int *)((int)this + 0x24));
  }
  *(undefined ***)this = &PTR_LAB_013fa364;
  FUN_00811fe0((undefined4 *)((int)this + 8));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00601730 @ 0x00601730 (SporeApp(V2).c:260287)
void FUN_00601730(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_LAB_013fa434;
  param_1[9] = &PTR_LAB_013fa42c;
  iVar1 = param_1[0xe];
  if ((1 < param_1[0x10] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[10];
  if ((1 < param_1[0xc] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[9] = &PTR_FUN_013eb394;
  *param_1 = &PTR_LAB_013fa364;
  FUN_00811fe0(param_1 + 2);
  return;
}
