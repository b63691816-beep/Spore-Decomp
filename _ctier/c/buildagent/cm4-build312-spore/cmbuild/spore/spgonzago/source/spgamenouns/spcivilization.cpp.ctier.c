/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bf03e0 @ 0x00bf03e0 (SporeApp(V2).c:1277353) [vcall_this]
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
void FUN_00bf03e0(void *this, int *param_1, undefined4 param_2)
{
  void *this_00;
  char cVar1;
  void *this_01;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (*(int *)((int)this + 0x440) == 0) {
    cVar1 = (**(code **)(param_1[0x48] + 0x58))((void *)(param_1 + 0x48));
    if (cVar1 == '\0') {
      this_01 = (void *)FUN_00b3d4a0();
      this_00 = DAT_0169d3c8;
      SetOffer(DAT_0169d3c8,0,32000);
      SetOffer(this_00,1,24000);
      SetOffer(this_00,2,16000);
      SetOffer(this_00,3,8000);
      SetOffer(this_00,4,4000);
      *(undefined4 *)((int)this + 0x444) = 0;
      *(undefined4 *)((int)this + 0x448) = param_2;
      iVar2 = FUN_01021260();
      iVar7 = 0;
      iVar6 = -0x1fa2fb7f;
      iVar5 = -0x240c7a41;
      iVar2 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar2 + 0x13c));
      piVar4 = param_1;
      piVar3 = (int *)FUN_00bd9bf0((int)param_1);
      FUN_00aeb760(this_01,piVar3,piVar4,iVar2,iVar5,iVar6,iVar7);
    }
    *(int **)((int)this + 0x440) = param_1;
  }
  return;
}
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// FUN_00bf14b0 @ 0x00bf14b0 (SporeApp(V2).c:1278236) [vcall_this]
void FUN_00bf14b0(int *param_1)
{
  int *piVar1;
  int *this;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  longlong lVar14;
  int iVar15;
  uint uVar16;
  int iStack_10;
  int *piStack_c;
  
  if (4 < (int)(param_1[0x28] - param_1[0x27] & 0xfffffffcU)) {
    piVar1 = *(int **)param_1[0x27];
    iVar12 = 0;
    if ((piVar1 != (int *)0x0) && (*(char *)((int)param_1 + 0x8a) == '\0')) {
      piVar3 = (int *)FUN_00b3d300();
      piVar3 = FUN_00b25fb0(piVar3);
      if ((piVar3 != (int *)0x0) &&
         ((*(char *)((int)piVar3 + 0x8d) != '\0' &&
          (7 < (int)(piVar3[0x28] - piVar3[0x27] & 0xfffffffcU))))) {
        FUN_00b3d300();
        uVar4 = FUN_00b1f9d0();
        uVar5 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
        pvVar6 = (void *)FUN_00b3d2c0();
        bVar2 = FUN_00ae2e20(pvVar6,uVar5,uVar4);
        if (!bVar2) {
          uVar16 = 0x526e4f8;
          FUN_00b3d300();
          uVar7 = FUN_00b1f9d0();
          uVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
          pvVar6 = (void *)FUN_00b3d2c0();
          fVar13 = (float10)FUN_00d01b80(pvVar6,uVar8,uVar7,uVar16);
          if (fVar13 <= (float10)0) {
            pvVar6 = (void *)FUN_00b3d300();
            piVar9 = (int *)FUN_00b25ca0(pvVar6);
            iVar11 = piVar9[1] - *piVar9 >> 2;
            piStack_c = (int *)0x0;
            iStack_10 = 0;
            if (0 < iVar11) {
              do {
                this = *(int **)(*piVar9 + iVar12 * 4);
                if ((((this != param_1) && (*(char *)((int)this + 0x8a) == '\0')) &&
                    (*(char *)((int)this + 0x89) == '\0')) &&
                   (4 < (int)(this[0x28] - this[0x27] & 0xfffffffcU))) {
                  uVar4 = (**(code **)(*this + 0x4c))((void *)(this));
                  uVar5 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
                  pvVar6 = (void *)FUN_00b3d2c0();
                  bVar2 = FUN_00ae2e20(pvVar6,uVar5,uVar4);
                  if (bVar2) {
                    FUN_00b3d300();
                    uVar4 = FUN_00b1f9d0();
                    uVar5 = (**(code **)(*this + 0x4c))((void *)(this));
                    pvVar6 = (void *)FUN_00b3d2c0();
                    bVar2 = FUN_00ae2e20(pvVar6,uVar5,uVar4);
                    if ((!bVar2) &&
                       ((uVar4 = FUN_00bf0130(this,(int)piVar3), (char)uVar4 != '\0' ||
                        (uVar4 = FUN_00bf0130(param_1,(int)piVar3), (char)uVar4 == '\0')))) {
                      iVar10 = FUN_00a68fb0(&DAT_01601760,100);
                      if ((int *)this[0x11b] == param_1) {
                        iVar10 = iVar10 + 100;
                      }
                      if (iStack_10 < iVar10) {
                        iStack_10 = iVar10;
                        piStack_c = this;
                      }
                    }
                  }
                }
                iVar12 = iVar12 + 1;
              } while (iVar12 < iVar11);
              if ((piStack_c != (int *)0x0) &&
                 (piVar3 = *(int **)piStack_c[0x27], piVar3 != (int *)0x0)) {
                lVar14 = FUN_00bc3190((int)(param_1 + 0x8a));
                if (((int)((ulonglong)lVar14 >> 0x20) != 0) || (60000 < (uint)lVar14)) {
                  iVar12 = FUN_00b3d4a0();
                  uVar4 = FUN_00ae9390(iVar12);
                  if ((char)uVar4 == '\0') {
                    uVar7 = 1;
                    iVar12 = FUN_00b3d300();
                    iVar12 = FUN_00f67d90(iVar12);
                    iVar12 = FUN_00c75420(iVar12);
                    if (iVar12 == 0) {
                      uVar7 = 0x10;
                    }
                    else if (iVar12 == 1) {
                      uVar7 = 0xc;
                    }
                    else if (iVar12 == 2) {
                      uVar7 = 8;
                    }
                    iVar12 = FUN_00a68fb0(&DAT_01601760,uVar7);
                    if (iVar12 == 0) {
                      pvVar6 = (void *)FUN_00b3d4a0();
                      iVar12 = FUN_01021260();
                      iVar15 = 0;
                      iVar10 = 0x18371572;
                      iVar11 = -0x240c7a41;
                      iVar12 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar12 + 0x13c));
                      FUN_00aeb760(pvVar6,piVar1,piVar3,iVar12,iVar11,iVar10,iVar15);
                    }
                  }
                  FUN_00bc3130((int)(param_1 + 0x8a));
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}

// FUN_00bf8ff0 @ 0x00bf8ff0 (SporeApp(V2).c:1283966) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00bf8ff0_ghidra(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_00bf9227();
  undefined4 stack0xffffff74;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *unaff_ESI;
  undefined4 *unaff_retaddr;
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FARR(undefined4, [3], 0x78)
#define local_6c GHIDRA_FARR(undefined1, [4], 0x6c)
#define pvStack_68 GHIDRA_FVAR(void *, 0x68)
#define pvStack_64 GHIDRA_FVAR(void *, 0x64)
#define local_5c GHIDRA_FVAR(void *, 0x5c)
#define local_58 GHIDRA_FVAR(void *, 0x58)
#define local_48 GHIDRA_FARR(undefined1, [36], 0x48)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_80 = 0;
  local_7c = 0;
  local_78[0] = 0;
  piVar2 = (int *)FUN_0067cb40();
  if (param_2 == 0x2090a11b) {
    puVar3 = FUN_00558960(local_6c,0x5c96ff0,0,0x5c972f1);
    puVar5 = (undefined4 *)param_1[1];
    if (puVar5 < (undefined4 *)param_1[2]) {
      param_1[1] = puVar5 + 9;
      if (puVar5 != (undefined4 *)0x0) {
        FUN_00606880(puVar5,puVar3);
      }
    }
    else {
      FUN_004e39d0(param_1,puVar5,puVar3);
    }
    FUN_004e39a0(local_5c,local_58);
    if ((local_5c != (void *)0x0) && (*(int *)((int)local_5c + -4) != 0)) {
      FUN_00f47380((int)local_5c);
    }
  }
  else if (param_2 == -0x43efbe1a) {
    puVar3 = FUN_00558960(local_24,0x5c96ff0,0,0x5c972ea);
    puVar5 = (undefined4 *)param_1[1];
    if (puVar5 < (undefined4 *)param_1[2]) {
      param_1[1] = puVar5 + 9;
      if (puVar5 != (undefined4 *)0x0) {
        FUN_00606880(puVar5,puVar3);
        FUN_006066f0((int)local_24);
        goto LAB_00bf9142;
      }
    }
    else {
      FUN_004e39d0(param_1,puVar5,puVar3);
    }
    FUN_006066f0((int)local_24);
  }
  else if (param_2 == -0x3ea96a26) {
    puVar3 = FUN_00558960(local_48,0x5c96ff0,0,0x5c972ee);
    puVar5 = (undefined4 *)param_1[1];
    if (puVar5 < (undefined4 *)param_1[2]) {
      param_1[1] = puVar5 + 9;
      if (puVar5 != (undefined4 *)0x0) {
        FUN_00606880(puVar5,puVar3);
        FUN_006066f0((int)local_48);
        goto LAB_00bf9142;
      }
    }
    else {
      FUN_004e39d0(param_1,puVar5,puVar3);
    }
    FUN_006066f0((int)local_48);
  }
LAB_00bf9142: ;
  puVar5 = param_1;
  (**(code **)(*piVar2 + 0x24))((void *)(piVar2), &local_80,1);
  if (puVar5 == unaff_ESI) {
    param_1[1] = param_1[1] + -0x24;
    iVar1 = param_1[1];
    FUN_004e39a0(*(void **)(iVar1 + 0x10),*(void **)(iVar1 + 0x14));
    iVar1 = *(int *)(iVar1 + 0x10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    puVar4 = FUN_00558960(local_78,0x2dc9d1e,0,-0x7069c235);
    puVar3 = (undefined4 *)param_1[1];
    if (puVar3 < (undefined4 *)param_1[2]) {
      param_1[1] = puVar3 + 9;
      if (puVar3 != (undefined4 *)0x0) {
        FUN_00606880(puVar3,puVar4);
      }
    }
    else {
      FUN_004e39d0(param_1,puVar3,puVar4);
    }
    FUN_004e39a0(pvStack_68,pvStack_64);
    if ((pvStack_68 != (void *)0x0) && (*(int *)((int)pvStack_68 + -4) != 0)) {
      FUN_00f47380((int)pvStack_68);
    }
    (**(code **)(*piVar2 + 0x24))((void *)(piVar2), &stack0xffffff74,1,param_1);
    if (puVar5 == unaff_ESI) goto LAB_00bf9227;
  }
  *unaff_retaddr = *puVar5;
  unaff_retaddr[1] = puVar5[1];
  unaff_retaddr[2] = puVar5[2];
LAB_00bf9227: ;
  if ((puVar5 != (undefined4 *)0x0) && (puVar5[-1] != 0)) {
    FUN_00f47380((int)puVar5);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_80
#undef local_7c
#undef local_78
#undef local_6c
#undef pvStack_68
#undef pvStack_64
#undef local_5c
#undef local_58
#undef local_48
#undef local_24

// FUN_00bf9770 @ 0x00bf9770 (SporeApp(V2).c:1284317) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00bf9770_ghidra(void *this, int param_1)
{
  return (undefined4)FUN_00bf9700((void *)((int)this + 0x6c),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0132ffd0 @ 0x0132ffd0 (SporeApp(V2).c:2453982) [code_label, frame]
void FUN_0132ffd0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00d011e0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mModelTypeToKeyMap";
  local_3c[1] = (char *)0x3acc32f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bf34f0;
  local_14 = FUN_00bf1bc0;
  local_10 = sys_gui;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00d011e0;
  local_4 = FUN_00bf3d40;
  local_3c[2] = (char *)0x0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156fa30;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
