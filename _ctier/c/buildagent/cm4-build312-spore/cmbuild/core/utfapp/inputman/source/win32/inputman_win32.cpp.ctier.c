/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_Input_InputMan_GetControllerDeviceInfo @ 0x008d2330 (SporeApp(V2).c:763098) [ci_lift, frame, regvars, reloc_const_scaled, stackref, vcall_this, vcall_this_explicit]
void EA_Input_InputMan_GetControllerDeviceInfo_ghidra(void *this, int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x448);
  undefined4 stack0xfffff94c;
  undefined4 stack0xfffff95c;
  undefined4 stack0xfffff970;
  wchar_t wVar1;
  int *piVar2;
  wchar_t *pwVar3;
  int iVar4;
  wchar_t *pwVar5;
  int iVar6;
  short *psVar7;
#define local_448 GHIDRA_FARR(undefined1, [28], 0x448)
#define awStack_42c GHIDRA_FARR(wchar_t, [534], 0x42c)
  
  pwVar5 = (wchar_t *)(param_2 + 3);
  pwVar3 = L"Controller";
  *param_2 = 1;
  param_2[1] = 6;
  param_2[2] = param_1;
  do {
    wVar1 = *pwVar3;
    *(wchar_t *)((int)(param_2 + -(int)(((uint)GIMG(0x1435828) - 0xcu) / 4u)) + (int)pwVar3) = wVar1;
    pwVar3 = pwVar3 + 1;
  } while (wVar1 != L'\0');
  iVar4 = param_1 * 0xc0;
  if (*(char *)(iVar4 + 0xd8 + (int)this) == '\0') {
    if (*(int *)((int)this + iVar4 + 0xe0) != 0) {
      memset(local_448,0,0x448);
      iVar6 = (**(code **)(**(int **)((int)this + iVar4 + 0xe0) + 0x3c))((void *)(*(int *)((int)this + iVar4 + 0xe0)));
      if (-1 < iVar6) {
        wcsncpy(pwVar5,awStack_42c,0x40);
        *(undefined2 *)((int)param_2 + 0x8a) = 0;
        psVar7 = FUN_0092cc90(pwVar5,(wint_t *)L"xbox");
        if ((psVar7 != (short *)0x0) &&
           (psVar7 = FUN_0092cc90(pwVar5,(wint_t *)&DAT_014357f0), psVar7 != (short *)0x0))
        goto LAB_008d239f;
        memset(&stack0xfffff970,0,0x23c);
        iVar6 = (**(code **)(**(int **)((int)this + iVar4 + 0xe0) + 0x38))((void *)(*(int *)((int)this + iVar4 + 0xe0)));
        if ((-1 < iVar6) &&
           (piVar2 = *(int **)((int)this + iVar4 + 0xe0),
           iVar6 = (**(code **)(*piVar2 + 0x38))(piVar2,&stack0xfffff95c,0x10,1), -1 < iVar6)) {
          return;
        }
        piVar2 = *(int **)((int)this + iVar4 + 0xe0);
        iVar6 = (**(code **)(*piVar2 + 0x38))(piVar2,&stack0xfffff95c,8,1);
        if ((-1 < iVar6) &&
           (piVar2 = *(int **)((int)this + iVar4 + 0xe0),
           iVar4 = (**(code **)(*piVar2 + 0x38))(piVar2,&stack0xfffff94c,0x14,1), -1 < iVar4)) {
          param_2[1] = 1;
        }
      }
    }
    return;
  }
  pwVar5 = L"XInput Controller";
  do {
    wVar1 = *pwVar5;
    *(wchar_t *)((int)(param_2 + -(int)((uint)GIMG(0x14357f8) / 4u)) + (int)pwVar5) = wVar1;
    pwVar5 = pwVar5 + 1;
  } while (wVar1 != L'\0');
LAB_008d239f: ;
  param_2[1] = 3;
  return;
}
#undef local_448
#undef awStack_42c

// FUN_008d2590 @ 0x008d2590 (SporeApp(V2).c:763205) [ci_lift, frame, global_type_by_use, regvars, vcall_this, vcall_this_explicit]
#undef DAT_01667a5c
#define DAT_01667a5c (*(code * *)GIMG(0x1667a5c))
void FUN_008d2590_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0xe0);
  int iVar1;
  short sVar2;
  DWORD DVar3;
  int iVar4;
  uint uVar5;
  short *psVar6;
  ushort *puVar7;
  undefined4 unaff_EBP;
  float *pfVar8;
  int *piVar9;
  uint uVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  char cVar16;
  float fVar17;
#define uStack_e0 GHIDRA_FVAR(uint, 0xe0)
#define iStack_dc GHIDRA_FVAR(int, 0xdc)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c0 GHIDRA_FVAR(short, 0xc0)
#define sStack_be GHIDRA_FVAR(short, 0xbe)
#define sStack_bc GHIDRA_FVAR(short, 0xbc)
#define sStack_ba GHIDRA_FVAR(short, 0xba)
#define aiStack_b8 GHIDRA_FARR(int, [3], 0xb8)
#define local_ac GHIDRA_FARR(undefined1, [4], 0xac)
#define iStack_a8 GHIDRA_FVAR(int, 0xa8)
#define iStack_98 GHIDRA_FVAR(int, 0x98)
#define abStack_88 GHIDRA_FARR(byte, [132], 0x88)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = param_1 * 0xc0 + 0x34 + (int)this;
  DVar3 = GetTickCount();
  uVar10 = 0;
  if (*(char *)(iVar1 + 0xa4) != '\0') {
    iVar4 = (*DAT_01667a5c)(*(undefined4 *)(iVar1 + 0xa8),&local_c0);
    if (iVar4 != 0) {
      if (*(char *)(iVar1 + 0x9c) == '\0') {
        return;
      }
      *(undefined1 *)(iVar1 + 0x9c) = 0;
      (**(code **)(*(int *)this + 0x20))((void *)(this), iVar1,0);
      return;
    }
    if (*(char *)(iVar1 + 0x9c) == '\0') {
      *(undefined1 *)(iVar1 + 0x9c) = 1;
      (**(code **)(*(int *)this + 0x20))((void *)(this), iVar1,1);
    }
    *(float *)(iVar1 + 0x3c) = ((float)(int)local_c0 + 0.5) * 3.0518e-05;
    pfVar8 = (float *)(iVar1 + 0x3c);
    *(float *)(iVar1 + 0x40) = ((float)(int)sStack_be + 0.5) * 3.0518e-05;
    *(float *)(iVar1 + 0x44) = ((float)(int)sStack_bc + 0.5) * 3.0518e-05;
    puVar7 = (ushort *)(iVar1 + 0xc);
    *(float *)(iVar1 + 0x48) = ((float)(int)sStack_ba + 0.5) * 3.0518e-05;
    do {
      uVar5 = FUN_008d1cf0(*pfVar8,*(float *)((int)this + 0x24),*(float *)((int)this + 0x28),pfVar8,
                           puVar7,0);
      if ((char)uVar5 != '\0') {
        unaff_EBP = 0x1000000;
      }
      puVar7 = puVar7 + 1;
      uVar10 = uVar10 + 1;
      pfVar8 = pfVar8 + 1;
    } while (uVar10 < 4);
    *(float *)(iVar1 + 0x5c) = (float)(DVar3 >> 2 & 1);
    *(float *)(iVar1 + 0x60) = (float)(DVar3 & 1);
    *(float *)(iVar1 + 100) = (float)(DVar3 >> 3 & 1);
    pfVar8 = (float *)(iVar1 + 0x5c);
    *(float *)(iVar1 + 0x68) = (float)(DVar3 >> 1 & 1);
    *(float *)(iVar1 + 0x6c) = (float)(DVar3 >> 0xe & 1);
    *(float *)(iVar1 + 0x70) = (float)(DVar3 >> 0xf & 1);
    *(float *)(iVar1 + 0x74) = (float)(DVar3 >> 0xc & 2);
    *(float *)(iVar1 + 0x78) = (float)(DVar3 >> 0xb & 2);
    *(float *)(iVar1 + 0x7c) = (float)(DVar3 >> 5 & 1);
    *(float *)(iVar1 + 0x80) = (float)(DVar3 >> 4 & 1);
    *(float *)(iVar1 + 0x84) = (float)(DVar3 >> 8 & 1);
    *(float *)(iVar1 + 0x88) = (float)(DVar3 >> 9 & 1);
    *(float *)(iVar1 + 0x8c) = (float)(DVar3 >> 0x10 & 0xff) * 0.0039215684;
    *(float *)(iVar1 + 0x94) = (float)(DVar3 >> 6 & 1);
    *(float *)(iVar1 + 0x90) = (float)(DVar3 >> 0x18) * 0.0039215684;
    *(float *)(iVar1 + 0x98) = (float)(DVar3 >> 7 & 1);
    uVar10 = 0;
    puVar7 = (ushort *)(iVar1 + 0x1c);
    do {
      uVar5 = FUN_008d1cf0(*pfVar8,*(float *)(iStack_dc + 0x24),*(float *)(iStack_dc + 0x28),pfVar8,
                           puVar7,0);
      if ((char)uVar5 != '\0') {
        unaff_EBP = 0x1000000;
      }
      cVar16 = (char)((uint)unaff_EBP >> 0x18);
      uVar10 = uVar10 + 1;
      puVar7 = puVar7 + 1;
      pfVar8 = pfVar8 + 1;
    } while (uVar10 < 0x10);
    goto LAB_008d2b2c;
  }
  piVar9 = *(int **)(iVar1 + 0xac);
  if (piVar9 == (int *)0x0) {
    return;
  }
  aiStack_b8[2] = 0;
  memset(local_ac,0,0x4c);
  iVar4 = (**(code **)(*piVar9 + 100))(piVar9);
  if (((iVar4 < 0) &&
      ((iVar4 = (**(code **)(**(int **)(iVar1 + 0xac) + 0x1c))((void *)(*(int *)(iVar1 + 0xac)), *(int **)(iVar1 + 0xac)), iVar4 < 0
       || (iVar4 = (**(code **)(**(int **)(iVar1 + 0xac) + 100))((void *)(*(int *)(iVar1 + 0xac)), *(int **)(iVar1 + 0xac)), iVar4 < 0
          )))) ||
     (iVar4 = (**(code **)(**(int **)(iVar1 + 0xac) + 0x24))
                        ((void *)(*(int *)(iVar1 + 0xac)), *(int **)(iVar1 + 0xac),0x50,aiStack_b8), iVar4 < 0)) {
    memset(aiStack_b8,0,0x50);
    if (*(char *)(iVar1 + 0x9c) != '\0') {
      *(undefined1 *)(iVar1 + 0x9c) = 0;
      uVar15 = 0;
      goto LAB_008d293c;
    }
  }
  else if (*(char *)(iVar1 + 0x9c) == '\0') {
    *(undefined1 *)(iVar1 + 0x9c) = 1;
    uVar15 = 1;
LAB_008d293c: ;
    (**(code **)(*(int *)this + 0x20))((void *)(this), iVar1,uVar15);
  }
  aiStack_b8[1] = 0xffff - aiStack_b8[1];
  iStack_a8 = 0xffff - iStack_a8;
  piVar9 = (int *)(iVar1 + 0xb0);
  do {
    uVar5 = uVar10;
    uVar15 = FUN_008d24e0(this,iVar1,uVar5,(float)aiStack_b8[*piVar9],'\0',0);
    if ((char)uVar15 != '\0') {
      unaff_EBP = 0x1000000;
    }
    cVar16 = (char)((uint)unaff_EBP >> 0x18);
    uVar10 = uVar5 + 1;
    piVar9 = piVar9 + 1;
  } while (uVar10 < 4);
  fVar14 = 0.0;
  if ((iStack_98 == -1) || ((short)iStack_98 == -1)) {
    fVar12 = (float10)0.0;
    fVar17 = 0.0;
  }
  else {
    fVar11 = (float10)iStack_98;
    if (iStack_98 < 0) {
      fVar11 = fVar11 + (float10)4.2949673e+09;
    }
    fVar12 = (float10)fsin(fVar11 * (float10)0.00017453292);
    fVar11 = (float10)fcos(fVar11 * (float10)0.00017453292);
    fVar17 = (float)fVar11;
  }
  uVar15 = FUN_008d24e0(this,iVar1,uVar10,(float)fVar12,'\x01',0);
  if ((char)uVar15 != '\0') {
    cVar16 = '\x01';
  }
  uVar15 = FUN_008d24e0(this,iVar1,uVar5 + 2,fVar17,'\x01',0);
  if ((char)uVar15 != '\0') {
    cVar16 = '\x01';
  }
  iVar4 = iStack_4 * 0x30 + uVar5 + 3;
  pfVar8 = (float *)(iVar1 + 0x5c);
  *(float *)((int)this + iVar4 * 4 + 0x70) = fVar14;
  *(float *)((int)this + iVar4 * 4 + 0x74) = fVar14;
  uStack_e0 = 0;
  psVar6 = (short *)(iVar1 + 0x1c);
  do {
    fVar17 = fVar14;
    if ((abStack_88[uStack_e0] & 0x80) != 0) {
      fVar17 = 1.0;
    }
    fVar13 = fVar17;
    if (ABS(fVar17) < *(float *)((int)this + 0x24)) {
      fVar13 = fVar14;
    }
    *pfVar8 = fVar13;
    if (ABS(fVar17) < *(float *)((int)this + 0x28)) {
      if ((*psVar6 == 0) || (*psVar6 == -1)) {
        sVar2 = 0;
      }
      else {
        sVar2 = -1;
      }
      *psVar6 = sVar2;
    }
    pfVar8 = pfVar8 + 1;
    psVar6 = psVar6 + 1;
    uStack_e0 = uStack_e0 + 1;
  } while (uStack_e0 < 0x10);
LAB_008d2b2c: ;
  if (cVar16 != '\0') {
    *(undefined4 *)(iVar1 + 0xa0) = uStack_cc;
  }
  return;
}
#undef uStack_e0
#undef iStack_dc
#undef uStack_cc
#undef local_c0
#undef sStack_be
#undef sStack_bc
#undef sStack_ba
#undef aiStack_b8
#undef local_ac
#undef iStack_a8
#undef iStack_98
#undef abStack_88
#undef iStack_4
#undef DAT_01667a5c
#define DAT_01667a5c (*(undefined * *)GIMG(0x1667a5c))

// InitXInputFunctions @ 0x008d3080 (SporeApp(V2).c:763486)
#undef DAT_01667a5c
#undef _DAT_01667a60
#undef _DAT_01667a64
#undef _DAT_01667a68
#define DAT_01667a5c (*(FARPROC *)GIMG(0x1667a5c))
#define _DAT_01667a60 (*(undefined4 *)GIMG(0x1667a60))
#define _DAT_01667a64 (*(undefined4 *)GIMG(0x1667a64))
#define _DAT_01667a68 (*(undefined4 *)GIMG(0x1667a68))
bool InitXInputFunctions(void)
{
  HMODULE hModule;
  
  if (DAT_01667a71 == '\0') {
    DAT_01667a71 = '\x01';
    hModule = LoadLibraryA("xinput9_1_0.dll");
    if (((hModule != (HMODULE)0x0) ||
        (hModule = LoadLibraryA("xinput1_1.dll"), hModule != (HMODULE)0x0)) ||
       (hModule = LoadLibraryA("xinput9_1_0.dll"), hModule != (HMODULE)0x0)) {
      DAT_01667a5c = GetProcAddress(hModule,"XInputGetState");
      _DAT_01667a60 = GetProcAddress(hModule,"XInputSetState");
      _DAT_01667a64 = GetProcAddress(hModule,"XInputGetCapabilities");
      _DAT_01667a68 = GetProcAddress(hModule,"XInputGetDSoundAudioDeviceGuids");
    }
  }
  return DAT_01667a5c != (FARPROC)0x0;
}
#undef DAT_01667a5c
#undef _DAT_01667a60
#undef _DAT_01667a64
#undef _DAT_01667a68
#define DAT_01667a5c (*(undefined * *)GIMG(0x1667a5c))

// FUN_00959050 @ 0x00959050 (SporeApp(V2).c:862091) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
int FUN_00959050_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_009591f2();
  undefined4 stack0xffffffd4;
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = (undefined4 *)0xbf800000;
  local_c = param_1[0x2f];
  local_20 = 0xc47a0000;
  local_1c = 0xc47a0000;
  local_8 = param_1[0x30];
  local_18 = 0;
  local_14 = 0;
  local_4 = 0;
  FUN_00958a70(param_1[1],&local_c,&local_18,&local_20);
  if ((param_1[0x20b] == 0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x20b] + 0xf8))(), cVar3 != '\0')) {
    uVar6 = 1;
    uVar5 = 0x95915a;
    (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  }
  else {
    (**(code **)(*param_1 + 0x4c))((void *)(param_1), 1);
    puVar4 = (undefined4 *)
             (**(code **)(*(int *)param_1[0x20b] + 0xc4))(&local_20,param_1[0x2f],param_1[0x30]);
    uVar5 = *puVar4;
    uVar6 = puVar4[1];
  }
  iVar2 = param_1[0x1ad];
  if (param_1[0x1af] != 0) {
    puVar4 = (undefined4 *)
             (**(code **)(*(int *)(param_1[0x1af] + 4) + 0xc4))
                       ((void *)(param_1[0x1af] + 4), &stack0xffffffd4,param_1[0x2f],param_1[0x30]);
    uVar5 = *puVar4;
    uVar6 = puVar4[1];
    if (param_1[0x1af] != 0) goto LAB_009591f2;
  }
  if ((iVar2 != 0) && ((char)local_c != '\0')) {
    if ((*(int *)(iVar2 + 0x38) != 0) &&
       ((piVar1 = (int *)(*(int *)(iVar2 + 0x38) + 4), piVar1 != (int *)0x0 &&
        ((*(byte *)(iVar2 + 0x2c) & 4) != 0)))) {
      (**(code **)(*piVar1 + 0xe8))((void *)(piVar1), iVar2 + 4);
    }
    (**(code **)(*param_1 + 0x4c))((void *)(param_1), 0,iVar2 + 4);
  }
LAB_009591f2: ;
  if (local_10 != (undefined4 *)0x0) {
    *local_10 = uVar5;
    local_10[1] = uVar6;
  }
  if (iVar2 != 0) {
    return iVar2 + 4;
  }
  return 0;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
