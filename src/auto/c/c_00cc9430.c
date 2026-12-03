/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cc9430 @ 0x00cc9430 (SporeApp(V2).c:1410903) [vcall_this]
void FUN_00cc9430(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = param_1 + 8;
  iVar3 = 5;
  do {
    piVar1 = puVar2 + -1;
    puVar2 = puVar2 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00cc9460 @ 0x00cc9460 (SporeApp(V2).c:1410926) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00cc9460_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  bool bVar2;
  undefined4 *puVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)this + 0x70) != 0) {
    bVar2 = FUN_00c905a0((int)param_1);
    local_14 = -(uint)bVar2 & 0x100000 | 2;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0xbf800000;
    local_10 = (int *)0x0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    puVar3 = (undefined4 *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
    local_20 = *puVar3;
    local_1c = puVar3[1];
    local_18 = puVar3[2];
    pfVar4 = (float *)FUN_00b6f0c0();
    piVar1 = local_10;
    uStack_30 = (uint)(longlong)ROUND(*pfVar4 * 255.0);
    uVar6 = uStack_30 | 0xffffff00;
    uStack_30 = (uint)(longlong)ROUND(pfVar4[1] * 255.0);
    uVar5 = uStack_30 & 0xff;
    uStack_30 = (uint)(longlong)ROUND(pfVar4[2] * 255.0);
    local_24 = (uVar6 << 8 | uVar5) << 8 | uStack_30 & 0xff;
    if (param_1 != local_10) {
      (**(code **)*param_1)((void *)(param_1));
      local_10 = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_00e0f9c0(*(void **)((int)this + 0x70),param_1,1,(int *)0x0);
    FUN_00e10580(*(void **)((int)this + 0x70),param_1,&local_24,0);
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00cc9620 @ 0x00cc9620 (SporeApp(V2).c:1410987)
void FUN_00cc9620(int param_1)
{
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    FUN_00e0e1a0(*(int **)(param_1 + 0x70));
    return;
  }
  return;
}

// FUN_00cc9630 @ 0x00cc9630 (SporeApp(V2).c:1410999)
void FUN_00cc9630(void *this, float *param_1)
{
  FUN_00cc9270(*(void **)((int)this + 0x78),param_1);
  return;
}

// FUN_00cc9640 @ 0x00cc9640 (SporeApp(V2).c:1411008) [ci_lift, frame, vcall_this]
void FUN_00cc9640_ghidra(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x28);
  char param_2 = (char)param_2_;
  void *this_00;
  undefined4 uVar1;
  undefined4 *puVar2;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_00 = *(void **)((int)this + 0x70);
  if (this_00 != (void *)0x0) {
    if (param_2 == '\0') {
      FUN_00e0f9c0(this_00,param_1,1,(int *)0x0);
      return;
    }
    if (param_1 != (int *)0x0) {
      (**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd), 0);
      uVar1 = FUN_00e0df70(this_00,(uint)param_1);
      if ((char)uVar1 == '\0') {
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0xbf800000;
        uStack_14 = 1;
        piStack_10 = (int *)0x0;
        uStack_c = 0;
        uStack_8 = 0;
        uStack_4 = 0;
        puVar2 = (undefined4 *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
        uStack_20 = *puVar2;
        uStack_1c = puVar2[1];
        uStack_18 = puVar2[2];
        FUN_00b5f950(&piStack_10,param_1);
        uStack_14 = 0x20;
        FUN_00e10580(*(void **)((int)this + 0x70),param_1,&uStack_24,0);
        if (piStack_10 != (int *)0x0) {
          (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
        }
      }
    }
  }
  return;
}
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef piStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00cc9830 @ 0x00cc9830 (SporeApp(V2).c:1411116) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00cc9830_ghidra(int param_1, undefined4 param_2)
{
  extern undefined4 _DAT_00000000;
  int *piVar1;
  int iVar2;
  void *this;
  
  piVar1 = (int *)FUN_00cd40b0();
  iVar2 = (**(code **)(*piVar1 + 0x6c))((void *)(piVar1));
  this = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)(iVar2 + 0x4c));
  piVar1 = cSPUILayout_FindWindowByID(this,param_1,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,param_1);
    return;
  }
  (**(code **)(_DAT_00000000 + 0x28))(4,param_2);
  return;
}

// FUN_00cc9890 @ 0x00cc9890 (SporeApp(V2).c:1411138)
void FUN_00cc9890(void)
{
  int iVar1;
  
  iVar1 = FUN_00cd40b0();
  if (*(int *)(iVar1 + 0x390) == 1) {
    FUN_00cc9830(0x4c61b50,0);
    FUN_00cc9830(0x4c61dd9,1);
    return;
  }
  FUN_00cc9830(0x4c61b50,1);
  FUN_00cc9830(0x4c61dd9,0);
  return;
}

// FUN_00cc98e0 @ 0x00cc98e0 (SporeApp(V2).c:1411156) [ci_lift, code_label, vcall_this]
int FUN_00cc98e0_ghidra(int param_1)
{
  extern uint LAB_00cc9958();
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  if (param_1 == 0) {
    return 0;
  }
  cVar1 = (**(code **)(*(int *)(param_1 + 0x120) + 0x58))((void *)(param_1 + 0x120));
  iVar6 = 0;
  iVar7 = 0x7fffffff;
  uVar8 = 0xffffffff;
  iVar2 = FUN_00cd40b0();
  iVar4 = iVar2 + 600;
  if (cVar1 == '\0') {
    iVar4 = iVar2 + 0x2a8;
  }
  uVar3 = 0;
  do {
    iVar2 = *(int *)(iVar4 + uVar3 * 4);
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 0x240);
      if (iVar2 < 1) {
        iVar6 = *(int *)(iVar4 + uVar3 * 4);
        if (iVar6 != 0) goto LAB_00cc9958;
        break;
      }
      if (iVar2 < iVar7) {
        iVar7 = iVar2;
        uVar8 = uVar3;
      }
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x14);
  if ((-1 < (int)uVar8) && (iVar6 = *(int *)(iVar4 + uVar8 * 4), iVar6 != 0)) {
LAB_00cc9958: ;
    iVar4 = (**(code **)(*(int *)(iVar6 + 0x34) + 0xac))((void *)(iVar6 + 0x34));
    if ((iVar4 != 0) && (iVar4 = (**(code **)(*(int *)(iVar6 + 0x34) + 0xac))((void *)(iVar6 + 0x34)), iVar4 != 0)) {
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 4;
      puVar5 = (undefined4 *)FUN_00b6f0c0();
      *(undefined4 *)(iVar4 + 0x4c) = *puVar5;
      *(undefined4 *)(iVar4 + 0x50) = puVar5[1];
      *(undefined4 *)(iVar4 + 0x54) = puVar5[2];
    }
  }
  return iVar6;
}

// FUN_00cc99b0 @ 0x00cc99b0 (SporeApp(V2).c:1411213) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00cc99b0_ghidra(void *this, undefined4 param_1)
{
  undefined4 stack0x00000000;
  byte bVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  void *this_00;
  int *piVar10;
  int *piVar11;
  undefined4 *puVar12;
  byte bVar13;
  undefined4 *unaff_ESI;
  
  iVar4 = FUN_00b3d280();
  if ((*(int *)((int)this + 0x4c) != 0) && (iVar4 != 0)) {
    pvVar5 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x4c));
    if (pvVar5 != (void *)0x0) {
      piVar6 = cSPUILayout_FindWindowByID(pvVar5,0x4cab570,'\x01');
      if (piVar6 == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a);
      }
      bVar13 = 0;
      if (piVar6 != (int *)0x0) {
        uVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        bVar13 = (byte)(uVar7 >> 1) & 1;
        *(byte *)(iVar4 + 0x14) = bVar13;
      }
      piVar6 = cSPUILayout_FindWindowByID(pvVar5,0x4cab571,'\x01');
      if ((piVar6 != (int *)0x0) &&
         (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a), piVar6 != (int *)0x0)) {
        uVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        bVar1 = (byte)(uVar7 >> 1) & 1;
        bVar13 = bVar13 | bVar1;
        *(byte *)(iVar4 + 0x15) = bVar1;
      }
      piVar6 = cSPUILayout_FindWindowByID(pvVar5,0x4cab56f,'\x01');
      if ((piVar6 != (int *)0x0) &&
         (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a), piVar6 != (int *)0x0)) {
        uVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        bVar1 = (byte)(uVar7 >> 1) & 1;
        bVar13 = bVar13 | bVar1;
        *(byte *)(iVar4 + 0x17) = bVar1;
      }
      piVar6 = cSPUILayout_FindWindowByID(pvVar5,0x4cab56e,'\x01');
      if ((piVar6 != (int *)0x0) &&
         (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x8ed27e7a), piVar6 != (int *)0x0)) {
        uVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
        bVar1 = (byte)(uVar7 >> 1) & 1;
        bVar13 = bVar13 | bVar1;
        *(byte *)(iVar4 + 0x16) = bVar1;
      }
      if ((bVar13 != 0) && (*(char *)((int)this + 0x85) == '\0')) {
        uVar8 = FUN_00435e90();
        FUN_00435ed0(0x9203d717,uVar8);
      }
      *(byte *)((int)this + 0x85) = bVar13;
    }
    if (*(char *)((int)this + 0x85) != '\0') {
      pvVar5 = (void *)FUN_00cd40b0();
      uVar7 = 0x56d1871;
      iVar9 = FUN_00b3d300();
      this_00 = (void *)FUN_00f67d90(iVar9);
      bVar2 = FUN_00c772c0(this_00,uVar7);
      if ((!bVar2) && (uVar8 = FUN_00cd4460(0x64be5ff), (char)uVar8 != '\0')) {
        uVar8 = FUN_00cd4460(0x53203528);
        if (((char)uVar8 == '\0') && (uVar8 = FUN_00cc8810(iVar4), (char)uVar8 != '\0')) {
          FUN_00cd6980(pvVar5,0x53203528);
        }
        uVar8 = FUN_00cd4460(0x64c010f);
        if (((char)uVar8 == '\0') && (uVar8 = FUN_00cc87f0(iVar4), (char)uVar8 != '\0')) {
          FUN_00cd6980(pvVar5,0x64c010f);
        }
      }
    }
    if (*(int **)((int)this + 0x2b8) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x2b8) + 0x20))((void *)(*(int *)((int)this + 0x2b8)), param_1);
      piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x2b8) + 0x3c))((void *)(*(int *)((int)this + 0x2b8)));
      if (piVar6 != (int *)0x0) {
        iVar4 = FUN_00b3d300();
        piVar10 = (int *)FUN_00bfc5f0(iVar4);
        *(undefined1 *)(piVar6 + 0x21) = 1;
        piVar11 = (int *)FUN_00b6f0c0();
        piVar6[0x1d] = *piVar11;
        piVar6[0x1e] = piVar11[1];
        piVar6[0x1f] = piVar11[2];
        piVar6[0x20] = 0x3f800000;
        piVar6[0xf] = 0x3f800000;
        puVar12 = (undefined4 *)(**(code **)(*piVar10 + 0x90))((void *)(piVar10));
        piVar11 = (int *)puVar12[1];
        for (piVar10 = (int *)*puVar12; piVar10 != piVar11; piVar10 = piVar10 + 1) {
          iVar4 = *piVar10;
          cVar3 = (**(code **)(*(int *)(iVar4 + 0xc0) + 0x50))((void *)(iVar4 + 0xc0));
          if (cVar3 != '\0') {
            iVar9 = *(int *)(iVar4 + 0xb54);
            piVar6[0x1d] = *(int *)(iVar9 + 0x74);
            piVar6[0x1e] = *(int *)(iVar9 + 0x78);
            piVar6[0x1f] = *(int *)(iVar9 + 0x7c);
            piVar6[0x20] = *(int *)(iVar9 + 0x80);
            (**(code **)(*piVar6 + 0x58))((void *)(piVar6), &stack0x00000000,0,0,0);
            puVar12 = FUN_00c0e040(iVar4);
            if (unaff_ESI == puVar12) {
              return;
            }
            iVar9 = *piVar6;
            uVar8 = 0;
            puVar12 = FUN_00c0e040(iVar4);
            (**(code **)(iVar9 + 4))(puVar12,uVar8);
            return;
          }
        }
        (**(code **)(*piVar6 + 0x58))((void *)(piVar6), &stack0x00000000,0,0,0);
        if (unaff_ESI != (undefined4 *)0x2481de5) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6), 0x2481de5,0);
        }
      }
    }
  }
  return;
}

// FUN_00cc9cd0 @ 0x00cc9cd0 (SporeApp(V2).c:1411344)
void FUN_00cc9cd0(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_00cd40b0();
  puVar4 = (undefined4 *)(iVar1 + 600);
  iVar3 = 0x14;
  do {
    if ((void *)*puVar4 != (void *)0x0) {
      FUN_00c408f0((void *)*puVar4,param_1);
    }
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar4 = (undefined4 *)(iVar1 + 0x2a8);
  iVar1 = 0x14;
  do {
    if ((void *)*puVar4 != (void *)0x0) {
      FUN_00c408f0((void *)*puVar4,param_1);
    }
    puVar4 = puVar4 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  piVar2 = (int *)((int)this + 0x218);
  iVar1 = 0x28;
  do {
    piVar2[-0x28] = piVar2[-0x28] - param_1;
    *piVar2 = *piVar2 - param_1;
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

// FUN_00cc9d50 @ 0x00cc9d50 (SporeApp(V2).c:1411384) [ci_lift, vcall_this]
void FUN_00cc9d50_ghidra(void *this, int *param_1)
{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  if (*(void **)((int)this + 0x70) != (void *)0x0) {
    FUN_00e0f9c0(*(void **)((int)this + 0x70),param_1,1,(int *)0x0);
  }
  iVar1 = *(int *)((int)this + 0x78);
  bVar2 = FUN_00c0b770((int)param_1);
  if (bVar2) {
    uVar3 = FUN_00c22dc0((int)param_1);
    iVar4 = FUN_00cc88e0(uVar3);
  }
  else {
    iVar4 = 5;
  }
  piVar5 = (int *)FUN_00e24c90(*(void **)(iVar1 + 8 + iVar4 * 4),param_1);
  if ((param_1 != (int *)0x0) && (piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 0x80))((void *)(piVar5), 0x3dea7f0,0,1,1);
    (**(code **)(*piVar5 + 0x80))((void *)(piVar5), 0x3d99184,0,1,0);
    (**(code **)(*piVar5 + 0x80))((void *)(piVar5), 0x3d99162,0,1,0);
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 0,0);
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), 1,0);
  }
  return;
}

// FUN_00cc9e20 @ 0x00cc9e20 (SporeApp(V2).c:1411418) [ci_lift, frame, vcall_this]
void FUN_00cc9e20_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  bool bVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(int *)((int)this + 0x70) != 0) && (iVar2 = FUN_00c22f50((int)param_1), iVar2 != 0)) {
    FUN_00e0f9c0(*(void **)((int)this + 0x70),param_1,1,(int *)0x0);
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0xbf800000;
    local_10 = (int *)0x0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_14 = 0x2008;
    pfVar3 = (float *)(**(code **)(*param_1 + 0xe0))((void *)(param_1));
    uStack_2c = (uint)(longlong)ROUND(*pfVar3 * 255.0);
    uVar8 = uStack_2c | 0xffffff00;
    uStack_2c = (uint)(longlong)ROUND(pfVar3[1] * 255.0);
    uVar9 = uStack_2c & 0xff;
    uStack_2c = (uint)(longlong)ROUND(pfVar3[2] * 255.0);
    local_24 = (uVar8 << 8 | uVar9) << 8 | uStack_2c & 0xff;
    puVar4 = (undefined4 *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
    piVar7 = local_10;
    local_20 = *puVar4;
    local_1c = puVar4[1];
    local_18 = puVar4[2];
    if (param_1 != local_10) {
      (**(code **)*param_1)((void *)(param_1));
      local_10 = param_1;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    FUN_00e10580(*(void **)((int)this + 0x70),param_1,&local_24,0);
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  iVar2 = *(int *)((int)this + 0x78);
  bVar1 = FUN_00c0b770((int)param_1);
  if (bVar1) {
    uVar5 = FUN_00c22dc0((int)param_1);
    iVar6 = FUN_00cc88e0(uVar5);
  }
  else {
    iVar6 = 5;
  }
  piVar7 = (int *)FUN_00e24c90(*(void **)(iVar2 + 8 + iVar6 * 4),param_1);
  if ((param_1 != (int *)0x0) && (piVar7 != (int *)0x0)) {
    (**(code **)(*piVar7 + 0x80))((void *)(piVar7), 0x3dea7f0,0x42c80000,1,1);
  }
  return;
}
#undef uStack_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00cca000 @ 0x00cca000 (SporeApp(V2).c:1411494) [vcall_this]
void FUN_00cca000(void *this, int *param_1, undefined4 param_2)
{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = *(int *)((int)this + 0x78);
  bVar2 = FUN_00c0b770((int)param_1);
  if (bVar2) {
    uVar3 = FUN_00c22dc0((int)param_1);
    iVar4 = FUN_00cc88e0(uVar3);
  }
  else {
    iVar4 = 5;
  }
  piVar5 = (int *)FUN_00e24c90(*(void **)(iVar1 + 8 + iVar4 * 4),param_1);
  if ((param_1 != (int *)0x0) && (piVar5 != (int *)0x0)) {
    (**(code **)(*piVar5 + 0x80))((void *)(piVar5), 0x3dea7f0,param_2,1,1);
  }
  return;
}

// FUN_00cca060 @ 0x00cca060 (SporeApp(V2).c:1411521)
void FUN_00cca060(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x78) != 0) {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x78) + 8);
    iVar2 = 6;
    do {
      if ((int *)*puVar1 != (int *)0x0) {
        FUN_00e21960((int *)*puVar1);
      }
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00cca090 @ 0x00cca090 (SporeApp(V2).c:1411543) [regvars]
uint FUN_00cca090(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (*(int *)(param_1 + 0x78) != 0) {
    uVar1 = FUN_00cc9360(*(int *)(param_1 + 0x78));
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_00cca0a0 @ 0x00cca0a0 (SporeApp(V2).c:1411558)
void FUN_00cca0a0(int param_1)
{
  void *this;
  
  if ((*(int *)(param_1 + 0x78) != 0) &&
     (this = *(void **)(*(int *)(param_1 + 0x78) + 8), this != (void *)0x0)) {
    FUN_00e26a90(this,'\0');
  }
  return;
}

// FUN_00cca0c0 @ 0x00cca0c0 (SporeApp(V2).c:1411572) [vcall_this]
undefined4 FUN_00cca0c0(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x116d858);
    return uVar1;
  }
  return 0;
}

// FUN_00cca0e0 @ 0x00cca0e0 (SporeApp(V2).c:1411586)
void FUN_00cca0e0(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1 = param_1 + 3;
  }
  return;
}

// FUN_00cca110 @ 0x00cca110 (SporeApp(V2).c:1411600)
void FUN_00cca110(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar1 = param_4 + 4;
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        puVar1[-2] = param_2[2];
        puVar1[-1] = param_2[3];
        *puVar1 = param_2[4];
      }
      param_2 = param_2 + 6;
      param_4 = param_4 + 6;
      puVar1 = puVar1 + 6;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00cca170 @ 0x00cca170 (SporeApp(V2).c:1411628) [vcall_this]
int FUN_00cca170(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if ((int *)(iVar2 + 0x10) != (int *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    *(int *)(iVar2 + 0x10) = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    *(int *)(iVar2 + 0x14) = param_1[1];
    *(int *)(iVar2 + 0x18) = param_1[2];
    *(int *)(iVar2 + 0x1c) = param_1[3];
  }
  return iVar2;
}

// cSPVector3_7bc460 @ 0x00cca1d0 (SporeApp(V2).c:1411650) [ci_lift, unknown_ret]
undefined4 cSPVector3_7bc460_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 4;
    puVar1 = param_1 + 4;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        param_3[1] = param_1[1];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
      }
      param_1 = param_1 + 6;
      puVar1 = puVar1 + 6;
      param_3 = param_3 + 6;
      puVar2 = puVar2 + 6;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cca230 @ 0x00cca230 (SporeApp(V2).c:1411678) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00cca230_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffd4;
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  local_18 = 5;
  piVar5 = (int *)(param_1 + 0x1c);
  do {
    piVar2 = (int *)FUN_009512c0();
    puVar3 = FUN_009512d0(0x20c,4,"UI/Posse",piVar2);
    if (puVar3 == (uint *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00e25710(puVar3);
    }
    piVar1 = (int *)*piVar5;
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *piVar5 = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    (**(code **)(*(int *)*piVar5 + 0x80))((void *)(*piVar5), L"PosseBar");
    local_18 = local_18 + -1;
    piVar5 = piVar5 + -1;
  } while (-1 < local_18);
  SP_cString_cString_df0910(auStack_14,0xf71fa311,-0xc83d8c5);
  iVar4 = **(int **)(param_1 + 8);
  piVar5 = (int *)(param_1 + 8);
  SP_cString_c_str((int)auStack_14);
  (**(code **)(iVar4 + 0xb8))();
  (**(code **)(**(int **)(param_1 + 0x1c) + 0xb8))((void *)(*(int *)(param_1 + 0x1c)), &DAT_013ec468);
  (**(code **)(**(int **)(param_1 + 0x10) + 0xb8))((void *)(*(int *)(param_1 + 0x10)), &DAT_013ec468);
  (**(code **)(**(int **)(param_1 + 0xc) + 0xb8))((void *)(*(int *)(param_1 + 0xc)), &DAT_013ec468);
  (**(code **)(**(int **)(param_1 + 0x14) + 0xb8))((void *)(*(int *)(param_1 + 0x14)), &DAT_013ec468);
  (**(code **)(**(int **)(param_1 + 0x18) + 0xb8))((void *)(*(int *)(param_1 + 0x18)), &DAT_013ec468);
  iVar4 = 0;
  do {
    (**(code **)(*(int *)*piVar5 + 0xc4))((void *)(*piVar5), 0x3f0f5c29);
    if (iVar4 != 0) {
      piVar2 = cSPUILayout_FindWindowByID((void *)(*piVar5 + 0x1bc),0x3dae412,'\x01');
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,1);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar4 < 6);
  FUN_00cc8be0(param_1);
  SP_cString_cString((int *)&stack0xffffffd4);
  return;
}
#undef local_18
#undef auStack_14

// FUN_00cca3d0 @ 0x00cca3d0 (SporeApp(V2).c:1411743) [vcall_this]
undefined4 FUN_00cca3d0(int param_1)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  
  if (*(char *)(param_1 + 0xb5e) != '\0') {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0xb4c);
  uVar1 = *(uint *)(iVar4 + 0x1d8);
  if (uVar1 < 0x4639cd2) {
    if (uVar1 == 0x4639cd1) {
      return 7;
    }
    if (uVar1 < 0x4625f65) {
      if (uVar1 == 0x4625f64) {
        return 9;
      }
      if (uVar1 == 0x4611ff4) {
        return 8;
      }
      if (uVar1 == 0x461300f) {
        return 3;
      }
      if ((uVar1 == 0x4623e0c) && (piVar2 = (int *)FUN_00bca2c0(iVar4), piVar2 != (int *)0x0)) {
        if (*piVar2 == 8) {
          return 4;
        }
        if (*piVar2 == 9) {
          return 0xe;
        }
      }
      goto switchD_00cca4b9_default;
    }
    if (uVar1 == 0x462854d) {
      piVar2 = (int *)FUN_00bca2c0(iVar4);
      if (((piVar2 != (int *)0x0) && (*piVar2 == 3)) &&
         (piVar2 = (int *)FUN_00cca0c0(piVar2 + 10), piVar2 != (int *)0x0)) {
        uVar3 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        switch(uVar3) {
        case 1: ;
        case 2: ;
        case 3: ;
        case 9: ;
          return 10;
        case 4: ;
        case 5: ;
        case 6: ;
          return 0xd;
        case 7: ;
          return 0xc;
        case 8: ;
          return 0xb;
        }
      }
      goto switchD_00cca4b9_default;
    }
    if (uVar1 == 0x462854e) {
      return 1;
    }
    bVar5 = uVar1 == 0x462855e;
  }
  else {
    if (uVar1 < 0x569236f) {
      if (uVar1 == 0x569236e) {
        return 7;
      }
      if (uVar1 == 0x5218bb3) {
        return 1;
      }
      if (uVar1 == 0x562aa6f) {
        return 8;
      }
      if (uVar1 == 0x562c0fb) {
        return 8;
      }
      goto switchD_00cca4b9_default;
    }
    if (uVar1 == 0x5b9b7f5) {
      return 7;
    }
    if (uVar1 == 0xb46e8803) {
      return 5;
    }
    bVar5 = uVar1 == 0xf56baff5;
  }
  if (bVar5) {
    return 0xe;
  }
switchD_00cca4b9_default: ;
  piVar2 = (int *)(**(code **)(*(int *)(param_1 + 0x58) + 0x20))((void *)(param_1 + 0x58));
  if (piVar2 != (int *)0x0) {
    iVar4 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    if (iVar4 == 0x3c19bc97) {
      return 6;
    }
    if (iVar4 == -0xf64bf20) {
      return 2;
    }
  }
  return 0;
}

// FUN_00cca5b0 @ 0x00cca5b0 (SporeApp(V2).c:1411852) [frame, vcall_this]
void FUN_00cca5b0(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar3 = param_1;
  if (*(int *)((int)this + 0x78) != 0) {
    local_4 = this;
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    sym_1_find_5c3d00((void *)((int)this + 0x94),(int *)&local_4,(uint *)&param_1);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    pvVar1 = local_4;
    iVar4 = param_2;
    if (((local_4 != (void *)((int)this + 0x98)) && (*(int *)((int)local_4 + 0x1c) != param_2)) &&
       (piVar3 = (int *)FUN_00cc90a0(*(void **)((int)this + 0x78),*(int **)((int)local_4 + 0x14)),
       piVar3 != (int *)0x0)) {
      *(int *)((int)pvVar1 + 0x1c) = iVar4;
      switch(iVar4) {
      case 1: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x74e57247,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 2: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0xe7032112,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 3: ;
        iVar4 = FUN_00b3d300();
        iVar4 = FUN_00bfc5f0(iVar4);
        bVar2 = FUN_00c8e870(iVar4);
        if (!bVar2) {
          (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0xaf899239,*(undefined4 *)((int)this + 0x74),0);
          return;
        }
        bVar2 = FUN_00c8e850(iVar4);
        if (bVar2) {
          (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x1088670e,*(undefined4 *)((int)this + 0x74),0);
          return;
        }
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x9f9c8136,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 4: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0xbfffc8aa,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 5: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x3ee93e5d,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 6: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x2f96d59d,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 7: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0xfb0e7c68,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 8: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x76de3589,*(undefined4 *)((int)this + 0x74),0);
        return;
      default: ;
        (**(code **)(*piVar3 + 0xa4))((void *)(piVar3), 0);
        break;
      case 10: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x5b47d20e,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 0xb: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x2b5af9b8,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 0xc: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x6c7ef657,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 0xd: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x7e91c364,*(undefined4 *)((int)this + 0x74),0);
        return;
      case 0xe: ;
        (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 0x6f50def7,*(undefined4 *)((int)this + 0x74),0);
        return;
      }
    }
  }
  return;
}
#undef local_4

// FUN_00cca880 @ 0x00cca880 (SporeApp(V2).c:1411940) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_00cca880_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00cca935();
  int *piVar1;
  void *pvVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar1 = param_1;
  local_4 = this;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  sym_1_find_5c3d00((void *)((int)this + 0x94),(int *)&local_4,(uint *)&param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  pvVar2 = local_4;
  if (local_4 == (void *)((int)this + 0x98)) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(int *)((int)this + 0x78) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  iVar4 = FUN_00c22dc0((int)piVar1);
  if (param_2 != iVar4) {
    FUN_00cc90f0(*(void **)((int)this + 0x78),piVar1,param_2);
  }
  piVar5 = (int *)FUN_00cc90a0(*(void **)((int)this + 0x78),*(int **)((int)pvVar2 + 0x14));
  if (piVar5 == (int *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  bVar3 = FUN_00c232d0((int)piVar1);
  if ((bVar3) && (iVar4 == 0)) {
    iVar4 = -0x3c858729;
LAB_00cca935: ;
    uVar6 = FUN_008061c0(*(void **)((int)this + 0x74),iVar4);
    (**(code **)(*piVar5 + 0x94))((void *)(piVar5), uVar6,0);
  }
  else {
    if (0 < iVar4) {
      iVar4 = FUN_00c9cec0(iVar4);
      iVar4 = *(int *)(iVar4 + 0x20);
      if (iVar4 != 0) goto LAB_00cca935;
    }
    FUN_00cc8a30(this,piVar5,(int)piVar1);
  }
  uVar6 = FUN_00cc8830((int)piVar1);
  (**(code **)(*piVar5 + 0x88))((void *)(piVar5), uVar6);
  bVar3 = FUN_00c0b770((int)piVar1);
  if (!bVar3) {
    FUN_00e28230(*(int *)(*(int *)((int)this + 0x78) + 0x1c));
    return GHIDRA_UNKNOWN_RET;
  }
  uVar6 = FUN_00c22dc0((int)piVar1);
  iVar4 = FUN_00cc88e0(uVar6);
  FUN_00e28230(*(int *)(*(int *)((int)this + 0x78) + 8 + iVar4 * 4));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00cca9c0 @ 0x00cca9c0 (SporeApp(V2).c:1412005)
undefined4 * FUN_00cca9c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cc9430(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cca9e0 @ 0x00cca9e0 (SporeApp(V2).c:1412017)
undefined4 FUN_00cca9e0(void *this, int param_1_, uint param_2, ushort *param_3, undefined4 param_4)
{
  char param_1 = (char)param_1_;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  bVar4 = param_1 == '\0';
  iVar3 = (int)this + 0x178;
  if (param_1 == '\0') {
    iVar3 = (int)this + 0x218;
  }
  iVar2 = *(int *)((int)this + (uint)bVar4 * 0x60 + 200) -
          *(int *)((int)this + (uint)bVar4 * 0x60 + 0xc4);
  if (param_2 < (uint)(iVar2 / 0x38)) {
    FUN_00537dc0((void *)(*(int *)((int)this + (uint)bVar4 * 0x60 + 0xc4) + param_2 * 0x38),param_3)
    ;
    *(undefined4 *)(iVar3 + param_2 * 4) = param_4;
    uVar1 = FUN_006f3b70((int)this + (uint)bVar4 * 0x60 + 0xb8);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return (uint)(uint3)((ulonglong)((longlong)iVar2 * -0x6db6db6d) >> 8) << 8;
}

// FUN_00ccaa80 @ 0x00ccaa80 (SporeApp(V2).c:1412045) [vcall_this]
void FUN_00ccaa80(void *this, int param_1)
{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = *(int **)((int)this + 0x9c);
  if (piVar7 != (int *)((int)this + 0x98)) {
    do {
      piVar4 = (int *)piVar7[5];
      iVar5 = *(int *)((int)this + 0x78);
      iVar6 = piVar7[4];
      bVar1 = FUN_00c0b770((int)piVar4);
      if (bVar1) {
        uVar2 = FUN_00c22dc0((int)piVar4);
        switch(uVar2) {
        case 1: ;
        case 2: ;
        case 3: ;
        case 9: ;
          iVar3 = 2;
          break;
        case 4: ;
        case 5: ;
        case 6: ;
          iVar3 = 1;
          break;
        case 7: ;
        case 8: ;
          iVar3 = 3;
          break;
        default: ;
          iVar3 = 4;
          break;
        case 0xb: ;
          iVar3 = 0;
        }
      }
      else {
        iVar3 = 5;
      }
      piVar4 = (int *)FUN_00e24c90(*(void **)(iVar5 + 8 + iVar3 * 4),piVar4);
      if ((iVar6 != 0) && (piVar4 != (int *)0x0)) {
        iVar5 = FUN_00c22dc0(iVar6);
        iVar6 = FUN_00c22dc0(param_1);
        if (iVar5 == iVar6) {
          (**(code **)(*piVar4 + 0xb8))((void *)(piVar4), 2);
        }
      }
      piVar7 = eastl_RBTreeIncrement(piVar7);
    } while (piVar7 != (int *)((int)this + 0x98));
  }
  return;
}

// FUN_00ccab80 @ 0x00ccab80 (SporeApp(V2).c:1412107) [vcall_this]
void FUN_00ccab80(int param_1)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  piVar7 = *(int **)(param_1 + 0x9c);
  if (piVar7 != (int *)(param_1 + 0x98)) {
    do {
      piVar6 = (int *)piVar7[5];
      iVar1 = *(int *)(param_1 + 0x78);
      iVar2 = piVar7[4];
      bVar3 = FUN_00c0b770((int)piVar6);
      if (bVar3) {
        uVar4 = FUN_00c22dc0((int)piVar6);
        switch(uVar4) {
        case 1: ;
        case 2: ;
        case 3: ;
        case 9: ;
          iVar5 = 2;
          break;
        case 4: ;
        case 5: ;
        case 6: ;
          iVar5 = 1;
          break;
        case 7: ;
        case 8: ;
          iVar5 = 3;
          break;
        default: ;
          iVar5 = 4;
          break;
        case 0xb: ;
          iVar5 = 0;
        }
      }
      else {
        iVar5 = 5;
      }
      piVar6 = (int *)FUN_00e24c90(*(void **)(iVar1 + 8 + iVar5 * 4),piVar6);
      if ((iVar2 != 0) && (piVar6 != (int *)0x0)) {
        (**(code **)(*piVar6 + 0xb8))((void *)(piVar6), 2);
      }
      piVar7 = eastl_RBTreeIncrement(piVar7);
    } while (piVar7 != (int *)(param_1 + 0x98));
  }
  return;
}

// FUN_00ccac60 @ 0x00ccac60 (SporeApp(V2).c:1412165) [ci_lift, regvars]
void * FUN_00ccac60_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x140,0x14,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x140;
  *(undefined4 *)((int)this + 0x2c) = 0x14;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00daed90(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00ccad10 @ 0x00ccad10 (SporeApp(V2).c:1412200) [vcall_this]
undefined4 * FUN_00ccad10(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)this + 0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *puVar2;
  }
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    puVar1 = (undefined4 *)param_1[2];
    puVar2[2] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(param_1 + 3);
  }
  puVar2[4] = 0;
  return puVar2;
}

// FUN_00ccad80 @ 0x00ccad80 (SporeApp(V2).c:1412229)
uint * FUN_00ccad80(uint *param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_2 - (int)param_1) / 0x18;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if ((param_1[iVar1 * 6 + 1] <= param_3[1]) &&
         ((param_1[iVar1 * 6 + 1] < param_3[1] || (param_1[iVar1 * 6] < *param_3)))) {
        param_1 = param_1 + iVar1 * 6 + 6;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return param_1;
}

// FUN_00ccadf0 @ 0x00ccadf0 (SporeApp(V2).c:1412252)
void FUN_00ccadf0(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)FUN_00cca170((int *)param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_00ccae50 @ 0x00ccae50 (SporeApp(V2).c:1412275) [ci_lift, unknown_ret]
undefined4 FUN_00ccae50_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)FUN_00cca170((int *)param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)FUN_00cca170((int *)param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ccaf60 @ 0x00ccaf60 (SporeApp(V2).c:1412337) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00ccaf60_ghidra(int *param_1)
{
  undefined3 uVar1;
  bool bVar2;
  int *piVar3;
  undefined3 extraout_var;
  int *piVar4;
  int iVar5;
  void *this;
  undefined4 uVar6;
  
  piVar3 = (int *)(**(code **)(*param_1 + 0xc4))((void *)(param_1));
  if (piVar3 == (int *)0x0) {
    return 1;
  }
  piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x4f176642);
  uVar1 = 0;
  if (piVar3 != (int *)0x0) {
    bVar2 = FUN_00c0b770((int)piVar3);
    uVar1 = extraout_var;
    if (bVar2) {
      (**(code **)(*(int *)param_1[7] + 0xa8))(param_1,1);
      FUN_00cc8ed0(param_1,piVar3);
      piVar4 = (int *)FUN_00cd40b0();
      iVar5 = FUN_00c22dc0((int)piVar3);
      this = (void *)(**(code **)(*piVar4 + 0x6c))((void *)(piVar4));
      uVar6 = FUN_00cca880(this,piVar3,iVar5);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  return CONCAT31(uVar1,1);
}

// FUN_00ccaff0 @ 0x00ccaff0 (SporeApp(V2).c:1412373) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00ccaff0_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar3 = param_1;
  local_4 = this;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  sym_1_find_5c3d00((void *)((int)this + 0x94),(int *)&local_4,(uint *)&param_1);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  pvVar2 = local_4;
  if (local_4 != (void *)((int)this + 0x98)) {
    piVar3 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3[0xc] = 0x3e41916;
      *piVar3 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar3[1] = 0;
      UNLOCK();
      *piVar3 = (int)&PTR_FUN_013eb844;
      piVar3[0xe] = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    puVar1 = *(undefined4 **)((int)pvVar2 + 0x14);
    if (((*(byte *)(piVar3 + 0xe) & 1) != 0) && ((int *)piVar3[2] != (int *)0x0)) {
      (**(code **)(*(int *)piVar3[2] + 4))();
    }
    piVar3[2] = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    piVar3[0xe] = piVar3[0xe] | 1;
    piVar3[4] = param_2;
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x18))((void *)(piVar4), piVar3[0xc],piVar3,0,0);
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  return;
}
#undef local_4

// FUN_00ccb0f0 @ 0x00ccb0f0 (SporeApp(V2).c:1412426) [frame, vcall_this]
void FUN_00ccb0f0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = param_1;
  local_4 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  sym_1_find_5c3d00((void *)((int)this + 0x94),(int *)&param_1,(uint *)&local_4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (param_1 != (int *)((int)this + 0x98)) {
    cVar3 = (**(code **)(piVar1[0x30] + 0x50))((void *)(piVar1 + 0x30));
    uVar4 = (uint)(cVar3 != '\0');
    cVar3 = FUN_00bfc5d0((int)(piVar1 + 0x16a));
    if ((cVar3 != '\0') || (cVar3 = (**(code **)(piVar1[0x30] + 0x24))((void *)(piVar1 + 0x30)), cVar3 != '\0')) {
      uVar4 = uVar4 | 2;
    }
    piVar2 = param_1;
    if (uVar4 != param_1[6]) {
      FUN_00ccaff0(this,piVar1,uVar4);
      piVar2[6] = uVar4;
    }
  }
  return;
}
#undef local_4

// FUN_00ccb1a0 @ 0x00ccb1a0 (SporeApp(V2).c:1412462) [frame]
void FUN_00ccb1a0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_00ccad10(this,param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_00daee00(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[4] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[4];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_00ccb260 @ 0x00ccb260 (SporeApp(V2).c:1412508)
undefined4 * FUN_00ccb260(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x18,"Simulator",0);
  }
  FUN_00cca110(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00ccb2c0 @ 0x00ccb2c0 (SporeApp(V2).c:1412525) [vcall_this]
void FUN_00ccb2c0(int param_1)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  
  (**(code **)(**(int **)(param_1 + 0x1c) + 0xa0))((void *)(*(int *)(param_1 + 0x1c)), FUN_00ccaf60,param_1);
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00bfc5f0(iVar1);
  uVar2 = FUN_00c8eae0(iVar1);
  iVar1 = *(int *)(param_1 + 8);
  uVar6 = 0;
  if (iVar1 != 0) {
    uVar6 = *(int *)(iVar1 + 0xa8) - *(int *)(iVar1 + 0xa4) >> 3;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    uVar6 = uVar6 + (*(int *)(iVar1 + 0xa8) - *(int *)(iVar1 + 0xa4) >> 3);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != 0) {
    uVar6 = uVar6 + (*(int *)(iVar1 + 0xa8) - *(int *)(iVar1 + 0xa4) >> 3);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    uVar6 = uVar6 + (*(int *)(iVar1 + 0xa8) - *(int *)(iVar1 + 0xa4) >> 3);
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    uVar6 = uVar6 + (*(int *)(iVar1 + 0xa8) - *(int *)(iVar1 + 0xa4) >> 3);
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if (iVar1 != 0) {
    uVar6 = uVar6 + (*(int *)(iVar1 + 0xa8) - *(int *)(iVar1 + 0xa4) >> 3);
  }
  if (uVar6 < uVar2) {
    iVar1 = uVar2 - uVar6;
    do {
      piVar3 = (int *)FUN_009512c0();
      puVar4 = FUN_009512d0(0x14c,4,"UI/PosseItemTribeGhostShell",piVar3);
      if (puVar4 == (uint *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = FUN_00e25b50(puVar4);
      }
      (**(code **)(*piVar3 + 0x88))((void *)(piVar3), 0xb);
      (**(code **)(**(int **)(param_1 + 0x1c) + 0xa4))((void *)(*(int *)(param_1 + 0x1c)), piVar3);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
    FUN_00cc8be0(param_1);
    return;
  }
  if (uVar2 < uVar6) {
    if (uVar2 < uVar6) {
      iVar1 = uVar6 - uVar2;
      do {
        iVar5 = FUN_00e24c90(*(void **)(param_1 + 0x1c),(int *)0x0);
        if (iVar5 != 0) {
          (**(code **)(**(int **)(param_1 + 0x1c) + 0xa8))((void *)(*(int *)(param_1 + 0x1c)), iVar5,1);
        }
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_00cc8be0(param_1);
  }
  return;
}

// FUN_00ccb420 @ 0x00ccb420 (SporeApp(V2).c:1412600) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_00ccb420_ghidra(void *this, uint param_1, int *param_2)
{
  extern uint LAB_00ccb45d();
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  void *pvVar5;
  int *piVar6;
  undefined3 extraout_var;
  int iVar7;
  int iVar8;
  void *unaff_EBX;
  
  if (param_1 < 0x3e41918) {
    if (param_1 == 0x3e41917) {
      FUN_0075d4b0("c:\\dumpthumb.png",*(int **)((int)this + 0x10),'\x01');
      return CONCAT31(extraout_var,1);
    }
    if (param_1 < 0x1ee100e) {
      if (param_1 == 0x1ee100d) {
        param_1 = 0;
        if (*(int *)((int)this + 0x38) != 0) {
          (**(code **)(*(int *)(*(int *)((int)this + 0x38) + 4) + 0x90))((void *)(*(int *)((int)this + 0x38) + 4));
          uVar3 = FUN_00e0ad00(*(void **)((int)this + 0x38),4);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
      }
      else if (param_1 == 3) {
        param_1 = 0;
        if ((int *)param_2[4] != (int *)0x0) {
          piVar4 = (int *)FUN_00ac8730((int *)param_2[4]);
          param_1 = 0;
          if (piVar4 != (int *)0x0) {
            uVar3 = FUN_00cc9460((void *)((int)this + -0x38),piVar4);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
        }
      }
      else if (param_1 == 0x1e8c9e0) goto LAB_00ccb45d;
    }
    else if (param_1 == 0x3deb129) {
      param_1 = param_2[2];
      if (((int *)param_1 != (int *)0x0) &&
         (piVar4 = *(int **)((int)this + 100), piVar4 != (int *)((int)this + 0x60))) {
        do {
          if ((int *)param_1 == (int *)piVar4[5]) {
            piVar6 = (int *)piVar4[4];
            uVar1 = param_2[4];
            if (*(char *)((int)piVar6 + 0xb5e) == '\0') {
              if ((uVar1 & 1) == 0) {
                (**(code **)(piVar6[0x30] + 0x54))((void *)(piVar6 + 0x30), 0);
              }
              else {
                (**(code **)(piVar6[0x30] + 0x54))((void *)(piVar6 + 0x30), 1);
                pvVar5 = (void *)FUN_00cd40b0();
                uVar3 = FUN_00cd4460(0x56d1871);
                this = unaff_EBX;
                if (((char)uVar3 == '\0') && (uVar3 = FUN_00cd4460(0x64be5ff), (char)uVar3 != '\0'))
                {
                  FUN_00cd6980(pvVar5,0x64e70b3);
                }
              }
              FUN_00bfc5e0(piVar6 + 0x16a,(uVar1 & 2) != 0);
              FUN_00ccb0f0((void *)((int)this + -0x38),piVar6);
              piVar6 = (int *)FUN_00b30d70();
              (**(code **)(*piVar6 + 0x74))((void *)(piVar6));
              piVar6 = (int *)FUN_00b30d70();
              (**(code **)(*piVar6 + 200))((void *)(piVar6));
            }
          }
          piVar4 = eastl_RBTreeIncrement(piVar4);
        } while (piVar4 != (int *)((int)this + 0x60));
        return CONCAT31((int3)((uint)((int)this + 0x60) >> 8),1);
      }
    }
    else {
      param_1 = param_1 + 0xfc214ed6;
      if (((int *)param_1 == (int *)0x0) &&
         (iVar8 = param_2[2], param_1 = (uint)param_2, iVar8 != 0)) {
        piVar4 = *(int **)((int)this + 100);
        if (piVar4 != (int *)((int)this + 0x60)) {
          do {
            if (iVar8 == piVar4[5]) {
              piVar6 = (int *)piVar4[4];
              pvVar5 = (void *)FUN_00cd40b0();
              FUN_00cd50b0(pvVar5,piVar6);
            }
            piVar4 = eastl_RBTreeIncrement(piVar4);
          } while (piVar4 != (int *)((int)this + 0x60));
          return CONCAT31((int3)((uint)piVar4 >> 8),1);
        }
      }
    }
  }
  else if (param_1 < 0x685ce6d) {
    if (param_1 == 0x685ce6c) {
      iVar8 = param_2[2];
      iVar2 = *param_2;
      piVar4 = *(int **)(iVar2 + 100);
      param_2 = (int *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),iVar8 == 0);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x4f396a66);
      }
      iVar7 = FUN_00b3d300();
      param_1 = FUN_00bfc5f0(iVar7);
      if (((int *)param_1 != (int *)0x0) && ((int *)param_1 == piVar4)) {
        if (iVar8 != 0) {
          pvVar5 = (void *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
          if (pvVar5 == (void *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = FUN_00421c80(pvVar5,0);
          }
          FUN_0061df40(&param_2,piVar4);
          piVar4 = param_2;
          param_2[0xc] = 0x68b2082;
          param_2[2] = iVar2;
          piVar6 = (int *)SP_MessageServer();
          (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x68b2082,piVar4,0,0);
          uVar3 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        iVar8 = (**(code **)(*(int *)param_1 + 0xac))((void *)(param_1));
        param_1 = 0;
        if (iVar8 != 0) {
          pvVar5 = (void *)(**(code **)(*(int *)(iVar8 + 0x34) + 0xac))((void *)(iVar8 + 0x34));
          param_1 = 0;
          if (pvVar5 != (void *)0x0) {
            uVar3 = FUN_00437f70(pvVar5,(char)param_2);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
        }
      }
    }
    else {
      if (param_1 == 0x58baddd) {
LAB_00ccb45d: ;
        uVar3 = FUN_00cc9460((void *)((int)this + -0x38),(int *)param_2[2]);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      if (((param_1 == 0x61ed580) && (param_1 = param_2[2], (int *)param_1 != (int *)0x0)) &&
         (*(int *)((int)this + 0x40) != 0)) {
        uVar3 = FUN_00cc91e0(*(int *)((int)this + 0x40));
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  else if (param_1 == 0x68b2082) {
    if (*(int **)(param_2[2] + 100) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)(param_2[2] + 100) + 0xc))((void *)(*(int *)(param_2[2] + 100)), 0x4f396a66);
    }
    iVar8 = FUN_00b3d300();
    param_1 = FUN_00bfc5f0(iVar8);
    if (((int *)param_1 != (int *)0x0) && ((int *)param_1 == piVar4)) {
      FUN_00c99c30((void *)param_1);
      iVar8 = (**(code **)(*(int *)param_1 + 0xac))((void *)(param_1));
      param_1 = 0;
      if ((iVar8 != 0) &&
         (param_1 = (**(code **)(*(int *)(iVar8 + 0x34) + 0xac))((void *)(iVar8 + 0x34)), (int *)param_1 != (int *)0x0)) {
        *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xfffffffe;
      }
    }
  }
  return CONCAT31((int3)(param_1 >> 8),1);
}

// FUN_00ccb810 @ 0x00ccb810 (SporeApp(V2).c:1412776)
int * FUN_00ccb810(void *this, int *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    uVar2 = (param_1[1] - (int)puVar5) / 0x18;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x18) < uVar2) {
      puVar5 = FUN_00ccb260(uVar2,puVar5,(undefined4 *)param_1[1]);
      if (*(int *)this != 0) {
        FUN_00f47380(*(int *)this);
      }
      *(undefined4 **)((int)this + 8) = puVar5 + uVar2 * 6;
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 4) = puVar5 + uVar2 * 6;
      return this;
    }
    uVar3 = (*(int *)((int)this + 4) - (int)puVar1) / 0x18;
    if (uVar3 < uVar2) {
      FUN_00720250(puVar5,puVar5 + uVar3 * 6,puVar1);
      param_1 = (int *)piVar4[1];
      FUN_00cca110(&param_1,(undefined4 *)
                            (*piVar4 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x18) * 0x18),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar2 * 0x18;
      return this;
    }
    FUN_00720250(puVar5,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar2 * 0x18;
  }
  return this;
}

// FUN_00ccb930 @ 0x00ccb930 (SporeApp(V2).c:1412819) [ci_lift, frame]
undefined4 * FUN_00ccb930_ghidra(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar3 = param_3;
  piVar4 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar4) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (uVar2 = *param_3, uVar2 <= (uint)piVar4[4]))
    goto LAB_00ccb9f4;
    if ((piVar4 == piVar1) || (param_3 = (uint *)&DAT_00000001, uVar2 < (uint)piVar4[4])) {
      param_3 = (uint *)0x0;
    }
    piVar5 = (int *)FUN_00cca170((int *)puVar3);
  }
  else {
    piVar4 = eastl_RBTreeIncrement(param_2);
    if ((*param_3 <= (uint)param_2[4]) || ((uint)piVar4[4] <= *param_3)) {
LAB_00ccb9f4: ;
      FUN_00ccae50(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_00ccadf0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar5 = (int *)FUN_00cca170((int *)param_3);
    param_3 = (uint *)0x0;
  }
  eastl_RBTreeInsert(piVar5,piVar4,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar5;
  return param_1;
}
#undef local_8

// FUN_00ccba20 @ 0x00ccba20 (SporeApp(V2).c:1412863)
void FUN_00ccba20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 6;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-6];
      puVar1[1] = puVar1[-5];
      puVar1[2] = puVar1[-4];
      puVar1[3] = puVar1[-3];
      puVar1[4] = puVar1[-2];
    }
    FUN_00cc8b50((int)param_1,*(int *)((int)this + 4) + -0x18,*(int *)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  iVar4 = ((int)puVar1 - *(int *)this) / 0x18;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = iVar4 * 2;
    if (iVar4 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_00ccbaf0;
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(iVar4 * 0x18,"Simulator",0);
LAB_00ccbaf0: ;
  puVar2 = (undefined4 *)cSPVector3_7bc460(*(undefined4 **)this,param_1,puVar1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    puVar2[1] = param_2[1];
    puVar2[2] = param_2[2];
    puVar2[3] = param_2[3];
    puVar2[4] = param_2[4];
  }
  uVar3 = cSPVector3_7bc460(param_1,*(undefined4 **)((int)this + 4),puVar2 + 6);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)((int)this + 8) = puVar1 + iVar4 * 6;
  return;
}

// FUN_00ccbb60 @ 0x00ccbb60 (SporeApp(V2).c:1412926) [ci_lift, frame, vcall_this]
void FUN_00ccbb60_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar1 = param_1;
  local_4 = this;
  if (*(void **)((int)this + 0x70) != (void *)0x0) {
    FUN_00e0f9c0(*(void **)((int)this + 0x70),param_1,1,(int *)0x0);
  }
  param_1 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  sym_1_find_5c3d00((void *)((int)this + 0x94),(int *)&local_4,(uint *)&param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (local_4 != (void *)((int)this + 0x98)) {
    if (*(void **)((int)this + 0x78) != (void *)0x0) {
      FUN_00cc9040(*(void **)((int)this + 0x78),piVar1);
    }
    param_1 = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    eastl_rbtree_erase((void *)((int)this + 0x94),(uint *)&param_1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}
#undef local_4

// FUN_00ccbc00 @ 0x00ccbc00 (SporeApp(V2).c:1412963) [frame, vcall_this]
int FUN_00ccbc00(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_10 GHIDRA_FARR(uint, [2], 0x10)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  FUN_00db4780(this,local_1c,param_1);
  if (local_1c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_1c[0] + 4;
  }
  local_10[0] = *param_1;
  local_4 = local_14;
  local_10[1] = 0;
  local_8 = (int *)0x0;
  FUN_00ccb1a0(this,local_1c,local_10);
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return local_1c[0] + 4;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_8
#undef local_4

// FUN_00ccbc90 @ 0x00ccbc90 (SporeApp(V2).c:1412989)
int FUN_00ccbc90(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = ((int)param_1 - *(int *)this) / 0x18;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 6;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      puVar1[4] = param_2[4];
      return *(int *)this + iVar2 * 0x18;
    }
  }
  else {
    FUN_00ccba20(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 0x18;
}

// FUN_00ccc070 @ 0x00ccc070 (SporeApp(V2).c:1413190) [ci_lift, frame, vcall_this]
int * FUN_00ccc070_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = (int *)((int)this + 4);
  piVar5 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar3[4] < *param_1) {
        piVar4 = (int *)*piVar3;
      }
      else {
        piVar4 = (int *)piVar3[1];
        piVar5 = piVar3;
      }
      piVar3 = piVar4;
    } while (piVar4 != (int *)0x0);
  }
  if ((piVar5 != piVar1) && ((uint)piVar5[4] <= *param_1)) {
    return piVar5 + 5;
  }
  piVar1 = (int *)*param_1;
  local_10 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_00ccb930(this,&param_1,piVar5,(uint *)&local_10);
  puVar2 = param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return (int *)(puVar2 + 5);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ccc120 @ 0x00ccc120 (SporeApp(V2).c:1413240) [ci_lift, unknown_ret]
undefined4 FUN_00ccc120_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = puVar1;
  if (((param_1 != puVar1) && (param_2[1] <= param_1[1])) &&
     ((param_2[1] < param_1[1] || (*param_2 < *param_1)))) {
    puVar2 = *(uint **)this;
    puVar3 = param_1;
  }
  puVar2 = FUN_00ccad80(puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) ||
     ((param_2[1] <= puVar2[1] && ((param_2[1] < puVar2[1] || (*param_2 < *puVar2)))))) {
    FUN_00ccbc90(this,puVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ccc190 @ 0x00ccc190 (SporeApp(V2).c:1413265) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0169b41c
#define DAT_0169b41c (*(int * *)GIMG(0x169b41c))
void FUN_00ccc190_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_01476b20;
  param_1[0xe] = &PTR_LAB_01476b18;
  param_1[0xf] = &PTR_FUN_01476afc;
  param_1[0x10] = &PTR_LAB_01476aec;
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 0xc))(0);
  }
  piVar2 = (int *)FUN_0067de40();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), DAT_0169b41c);
  (**(code **)(*DAT_0169b41c + 8))((void *)(DAT_0169b41c));
  DAT_0169b41c = (int *)0x0;
  if ((int *)param_1[0x13c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13c] + 4))(1);
  }
  if ((int *)param_1[0x13d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13d] + 4))(1);
  }
  if (param_1[0x136] != 0) {
    FUN_00f47380(param_1[0x136]);
  }
  FUN_00b759b0(param_1 + 0xb0,param_1[0xb1],param_1[0xb2]);
  puVar4 = (undefined4 *)param_1[0xb1];
  param_1[0xb3] = 0;
  if ((1 < (uint)param_1[0xb2]) && (puVar4 != (undefined4 *)param_1[0xbc])) {
    if ((puVar4 < (undefined4 *)param_1[0xb9]) || ((undefined4 *)param_1[0xba] <= puVar4)) {
      FUN_00f47380((int)puVar4);
    }
    else {
      *puVar4 = param_1[0xb7];
      param_1[0xb7] = puVar4;
    }
  }
  if ((int *)param_1[0xaf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xaf] + 4))();
  }
  if ((int *)param_1[0xae] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xae] + 4))();
  }
  iVar3 = 1;
  puVar4 = param_1 + 0x5e;
  do {
    puVar4[-0x18] = &PTR_FUN_0140b6f4;
    if ((int *)puVar4[-0xb] != (int *)0x0) {
      (**(code **)(*(int *)puVar4[-0xb] + 4))();
    }
    iVar1 = puVar4[-0x10];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = puVar4[-0x15];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar3 = iVar3 + -1;
    puVar4 = puVar4 + -0x18;
  } while (-1 < iVar3);
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 4))();
  }
  puVar4 = (undefined4 *)param_1[0x2c];
  if ((puVar4 != (undefined4 *)0x0) && (iVar3 = puVar4[1], puVar4[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar4[1] = 1;
    (**(code **)*puVar4)((void *)(puVar4), 1);
  }
  FUN_00eb6280((undefined4 *)param_1[0x28]);
  puVar4 = (undefined4 *)param_1[0x1e];
  if ((puVar4 != (undefined4 *)0x0) && (iVar3 = puVar4[1], puVar4[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar4[1] = 1;
    (**(code **)*puVar4)((void *)(puVar4), 1);
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 8))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  piVar2 = (int *)param_1[0x16];
  if (piVar2 != (int *)0x0) {
    param_1[0x16] = 0;
    FUN_00571db0(piVar2,param_1[0x17],param_1[0x18],param_1[0x19],param_1[0x1a]);
  }
  if ((int *)param_1[0x14] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x14] + 4))();
  }
  param_1[0x10] = &PTR_FUN_013ec458;
  param_1[0xf] = &PTR_purecall_013eb938;
  param_1[0xe] = &PTR_FUN_013eb394;
  FUN_00af1430(param_1);
  return;
}
#undef DAT_0169b41c
#define DAT_0169b41c (*(int *)GIMG(0x169b41c))

// FUN_00ccc400 @ 0x00ccc400 (SporeApp(V2).c:1413369) [ci_lift, frame, regvars, vcall_this]
void FUN_00ccc400_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined2 in_FPUControlWord;
#define lStack_2c GHIDRA_FVAR(longlong, 0x2c)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar6 = param_1;
  if ((*(int *)((int)this + 0x70) != 0) && (iVar2 = FUN_00c22f50((int)param_1), iVar2 != 0)) {
    FUN_00e0f9c0(*(void **)((int)this + 0x70),piVar6,1,(int *)0x0);
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0xbf800000;
    local_10 = (int *)0x0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_14 = 0x2000;
    pfVar3 = (float *)(**(code **)(*piVar6 + 0xe0))((void *)(piVar6));
    GHIDRA_PART(uint, lStack_2c, 0) = (uint)(longlong)ROUND(*pfVar3 * 255.0);
    uVar7 = (uint)lStack_2c | 0xffffff00;
    GHIDRA_PART(uint, lStack_2c, 0) = (uint)(longlong)ROUND(pfVar3[1] * 255.0);
    uVar8 = (uint)lStack_2c & 0xff;
    param_1 = (int *)CONCAT22(GHIDRA_PART(ushort, param_1, 2),in_FPUControlWord);
    lStack_2c = (longlong)ROUND(pfVar3[2] * 255.0);
    local_24 = (uVar7 << 8 | uVar8) << 8 | (uint)lStack_2c & 0xff;
    puVar4 = (undefined4 *)(**(code **)(piVar6[0x30] + 0x2c))((void *)(piVar6 + 0x30));
    local_20 = *puVar4;
    local_1c = puVar4[1];
    local_18 = puVar4[2];
    if (piVar6 != local_10) {
      param_1 = local_10;
      (**(code **)*piVar6)((void *)(piVar6));
      local_10 = piVar6;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
    }
    cVar1 = (**(code **)(piVar6[0x30] + 0x58))((void *)(piVar6 + 0x30));
    if (cVar1 != '\0') {
      if (*(int *)((int)this + 0x78) != 0) {
        param_1 = piVar6;
        (**(code **)*piVar6)((void *)(piVar6));
        sym_1_find_5c3d00((void *)((int)this + 0x94),(int *)&lStack_2c,(uint *)&param_1);
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
        if ((uint)lStack_2c == (int)this + 0x98) {
          FUN_00cc8ed0(*(void **)((int)this + 0x78),piVar6);
          FUN_00572660(&param_1,piVar6);
          piVar5 = FUN_00ccc070((void *)((int)this + 0x94),(uint *)&param_1);
          *piVar5 = (int)piVar6;
          piVar5[1] = 0;
          piVar5[2] = 0;
          if (param_1 != (int *)0x0) {
            (**(code **)(*param_1 + 4))((void *)(param_1));
          }
          iVar2 = FUN_00c22dc0((int)piVar6);
          FUN_00cca880(this,piVar6,iVar2);
        }
      }
      local_14 = local_14 | 8;
    }
    FUN_00e10580(*(void **)((int)this + 0x70),piVar6,&local_24,0);
    piVar6 = (int *)FUN_00c22f50((int)piVar6);
    FUN_00cc9460(this,piVar6);
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  return;
}
#undef lStack_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ccc640 @ 0x00ccc640 (SporeApp(V2).c:1413459) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_0169b054
#undef DAT_0169b0f0
#undef DAT_0169b0f4
#undef DAT_0169b0f8
#define DAT_0169b054 (*(int * *)GIMG(0x169b054))
#define DAT_0169b0f0 (*(undefined4 *)GIMG(0x169b0f0))
#define DAT_0169b0f4 (*(undefined4 *)GIMG(0x169b0f4))
#define DAT_0169b0f8 (*(undefined4 *)GIMG(0x169b0f8))
void FUN_00ccc640_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00ccc7f2();
  extern uint LAB_00ccca25();
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  float *pfVar9;
  int *piVar10;
  float10 fVar11;
  undefined4 uVar12;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define apiStack_14 GHIDRA_FARR(int *, [2], 0x14)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int *)((int)param_1 + 0x78) != 0) {
    local_24 = *(int **)((int)param_1 + 0x9c);
    if (local_24 != (int *)((int)param_1 + 0x98)) {
      do {
        piVar10 = (int *)local_24[4];
        iVar6 = *(int *)((int)param_1 + 0x78);
        bVar1 = FUN_00c0b770((int)piVar10);
        if (bVar1) {
          uVar3 = FUN_00c22dc0((int)piVar10);
          iVar4 = FUN_00cc88e0(uVar3);
        }
        else {
          iVar4 = 5;
        }
        piVar5 = (int *)FUN_00e24c90(*(void **)(iVar6 + 8 + iVar4 * 4),piVar10);
        if (piVar10 != (int *)0x0) {
          if (piVar5 != (int *)0x0) {
            if (*(char *)((int)piVar10 + 0xb5e) == '\0') {
              iVar6 = *piVar5;
              uVar12 = 1;
              uVar3 = 1;
              fVar11 = FUN_00c0b9c0((int)piVar10);
              (**(code **)(iVar6 + 0x80))(0x3d99184,(float)fVar11,uVar3,uVar12);
              iVar6 = *piVar5;
              uVar12 = 1;
              uVar3 = 1;
              fVar11 = FUN_00bfc490(piVar10 + 0x16a);
              (**(code **)(iVar6 + 0x80))(0x3d99162,(float)(fVar11 * (float10)100.0),uVar3,uVar12);
            }
            iVar6 = FUN_00c0b760((int)piVar10);
            if (iVar6 == 0) {
              if (DAT_0169b054 == (undefined4 *)0x0) {
                puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Simulator/SimSingleton",0);
                if (puVar7 == (undefined4 *)0x0) {
                  DAT_0169b054 = (undefined4 *)0x0;
                }
                else {
                  DAT_0169b054 = FUN_00cc5a70(puVar7);
                }
              }
              fVar11 = FUN_00cc5100(DAT_0169b054,piVar10);
              (**(code **)(*piVar5 + 0x80))((void *)(piVar5), 0x3dea7f0,(float)(fVar11 * (float10)100.0),1,1);
            }
            FUN_00ccb0f0(param_1,piVar10);
            if ((*(byte *)(local_24 + 6) & 2) != 0) {
              iVar6 = FUN_00b3d230();
              bVar1 = FUN_00b5ca60(iVar6);
              if (bVar1) {
                FUN_00b69990(piVar10);
              }
            }
            iVar6 = FUN_00cca3d0((int)piVar10);
            FUN_00cca5b0(param_1,piVar10,iVar6);
          }
          cVar2 = (**(code **)(piVar10[0x30] + 0x50))((void *)(piVar10 + 0x30));
          if (cVar2 != '\0') {
            bVar1 = false;
            piVar5 = (int *)FUN_00c0ee60((int)piVar10);
            piVar8 = (int *)FUN_00bca2c0(piVar10[0x2d3]);
            if (piVar8 != (int *)0x0) {
              if (*piVar8 == 0) {
                if (piVar8[10] != 0) goto LAB_00ccc7f2;
              }
              else if (*piVar8 == 0x1a) {
LAB_00ccc7f2: ;
                bVar1 = true;
              }
            }
            if (piVar5 == (int *)0x0) {
LAB_00ccc82c: ;
              if (!bVar1) goto LAB_00ccca25;
            }
            else {
              iVar6 = (**(code **)(*piVar5 + 8))((void *)(piVar5));
              piVar8 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5));
              if ((((iVar6 == 0) || (*(char *)(iVar6 + 0x75) == '\0')) || (piVar8 == (int *)0x0)) ||
                 (cVar2 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8)), cVar2 != '\0')) {
                piVar5 = (int *)0x0;
                goto LAB_00ccc82c;
              }
            }
            fStack_c = DAT_0169b0f0;
            fStack_8 = DAT_0169b0f4;
            fStack_4 = DAT_0169b0f8;
            if (piVar5 != (int *)0x0) {
              piVar8 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
              pfVar9 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
              fStack_c = *pfVar9;
              fStack_8 = pfVar9[1];
              fStack_4 = pfVar9[2];
              piVar8 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
              fVar11 = (float10)(**(code **)(*piVar8 + 0x74))((void *)(piVar8));
              iVar6 = (**(code **)(*piVar5 + 8))((void *)(piVar5));
              cVar2 = *(char *)(iVar6 + 0x77);
              uVar3 = FUN_00c0c1b0((int)piVar10);
              iVar6 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
              FUN_00ccbd10(param_1,(int)piVar10,*(undefined4 *)(iVar6 + 0x24),&fStack_c,
                           (float)fVar11,uVar3,cVar2);
            }
            if (bVar1) {
              piVar5 = (int *)FUN_00bca2c0(piVar10[0x2d3]);
              if (*piVar5 == 0) {
                if (piVar5[10] != 0) {
                  iVar6 = FUN_00b199a0(piVar5 + 10);
                  piVar5 = (int *)FUN_00ad7360(piVar5 + 10);
                  if ((iVar6 != 0) && (piVar5 != (int *)0x0)) {
                    uVar3 = *(undefined4 *)(iVar6 + 0x24);
                    pfVar9 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
                    fStack_c = *pfVar9;
                    fStack_8 = pfVar9[1];
                    fStack_4 = pfVar9[2];
                    fVar11 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
                    FUN_00ccbd10(param_1,(int)piVar10,uVar3,&fStack_c,(float)fVar11,0,
                                 *(char *)((int)piVar5 + 0x77));
                  }
                }
              }
              else if (((*piVar5 == 0x1a) && (*(int *)(piVar10[0x2d3] + 0x1d8) == -0x4b9177fd)) &&
                      ((apiStack_14[0] =
                             FUN_00d9f530(*(uint *)(*(int *)(piVar10[0x2d3] + 0x600) + 0x1a8)),
                       apiStack_14[0] != (int *)0x0 &&
                       (piVar5 = (int *)apiStack_14[0][0x1e], piVar5 != (int *)apiStack_14[0][0x1f])
                       ))) {
                do {
                  iVar6 = *piVar5;
                  uVar3 = *(undefined4 *)(iVar6 + 0x24);
                  pfVar9 = (float *)(**(code **)(*(int *)(iVar6 + 0xc0) + 0x2c))((void *)(iVar6 + 0xc0));
                  fStack_c = *pfVar9;
                  fStack_8 = pfVar9[1];
                  fStack_4 = pfVar9[2];
                  fVar11 = (float10)(**(code **)(*(int *)(iVar6 + 0xc0) + 0x74))((void *)(iVar6 + 0xc0));
                  FUN_00ccbd10(param_1,(int)piVar10,uVar3,&fStack_c,(float)fVar11,2,
                               *(char *)(iVar6 + 0x137));
                  piVar5 = piVar5 + 1;
                } while (piVar5 != (int *)apiStack_14[0][0x1f]);
              }
            }
          }
        }
LAB_00ccca25: ;
        local_24 = eastl_RBTreeIncrement(local_24);
      } while (local_24 != (int *)((int)param_1 + 0x98));
    }
    piVar10 = *(int **)((int)param_1 + 0x2c4);
    puVar7 = (undefined4 *)*piVar10;
    if (puVar7 == (undefined4 *)0x0) {
      piVar10 = piVar10 + 1;
      iVar6 = *piVar10;
      while (iVar6 == 0) {
        piVar10 = piVar10 + 1;
        iVar6 = *piVar10;
      }
      puVar7 = (undefined4 *)*piVar10;
    }
    if (puVar7 != *(undefined4 **)
                   (*(int *)((int)param_1 + 0x2c4) + *(int *)((int)param_1 + 0x2c8) * 4)) {
      do {
        if (((int *)puVar7[2] != (int *)0x0) && (*(char *)(puVar7 + 3) == '\0')) {
          (**(code **)(*(int *)puVar7[2] + 0xc))(1);
          piVar5 = (int *)puVar7[2];
          if (piVar5 != (int *)0x0) {
            puVar7[2] = 0;
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
          puVar7[1] = 0;
        }
        *(undefined1 *)(puVar7 + 3) = 0;
        if (puVar7[2] == 0) {
          piVar10 = FUN_00b75910((void *)((int)param_1 + 0x2c0),(int *)apiStack_14,puVar7,piVar10);
          puVar7 = (undefined4 *)*piVar10;
          piVar10 = (int *)piVar10[1];
        }
        else {
          puVar7 = (undefined4 *)puVar7[4];
          while (puVar7 == (undefined4 *)0x0) {
            piVar5 = piVar10 + 1;
            piVar10 = piVar10 + 1;
            puVar7 = (undefined4 *)*piVar5;
          }
        }
      } while (puVar7 != *(undefined4 **)
                          (*(int *)((int)param_1 + 0x2c4) + *(int *)((int)param_1 + 0x2c8) * 4));
    }
  }
  return;
}
#undef local_24
#undef apiStack_14
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0169b054
#undef DAT_0169b0f0
#undef DAT_0169b0f4
#undef DAT_0169b0f8
#define DAT_0169b054 (*(undefined * *)GIMG(0x169b054))
#define DAT_0169b0f0 (*(float *)GIMG(0x169b0f0))
#define DAT_0169b0f4 (*(float *)GIMG(0x169b0f4))
#define DAT_0169b0f8 (*(float *)GIMG(0x169b0f8))

// FUN_00cccb00 @ 0x00cccb00 (SporeApp(V2).c:1413669) [ci_lift, frame]
void * FUN_00cccb00_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x7c,0x140,0x14,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x1bc;
  local_8 = 0x14;
  local_10 = (int)param_1 + 0x7c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00ccac60(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00daee00(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00cccbd0 @ 0x00cccbd0 (SporeApp(V2).c:1413703) [frame]
uint * FUN_00cccbd0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint *puVar2;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = FUN_00ccad80(*(uint **)this,(int)puVar1,param_1);
  if ((puVar2 == puVar1) ||
     ((param_1[1] <= puVar2[1] && ((param_1[1] < puVar2[1] || (*param_1 < *puVar2)))))) {
    local_18 = *param_1;
    local_14 = param_1[1];
    local_10 = local_18;
    local_c = local_14;
    local_8 = local_18;
    puVar2 = (uint *)FUN_00ccc120(this,puVar2,&local_18);
  }
  return puVar2 + 2;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00cccc50 @ 0x00cccc50 (SporeApp(V2).c:1413730) [ci_lift, vcall_this]
#undef DAT_0169b41c
#define DAT_0169b41c (*(int * *)GIMG(0x169b41c))
undefined4 * FUN_00cccc50_ghidra(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  void *this_00;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_00af14b0(this);
  *(undefined ***)((int)this + 0x38) = &PTR_FUN_013eb394;
  *(undefined ***)((int)this + 0x3c) = &PTR_purecall_01442690;
  *(undefined ***)((int)this + 0x40) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined ***)this = &PTR_FUN_01476b20;
  *(undefined ***)((int)this + 0x38) = &PTR_LAB_01476b18;
  *(undefined ***)((int)this + 0x3c) = &PTR_FUN_01476afc;
  *(undefined ***)((int)this + 0x40) = &PTR_LAB_01476aec;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined1 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = param_1;
  *(undefined1 *)((int)this + 0x84) = 0;
  *(undefined1 *)((int)this + 0x85) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  iVar3 = (int)this + 0x98;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(int *)iVar3 = iVar3;
  *(int *)((int)this + 0x9c) = iVar3;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined1 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  puVar1 = (undefined4 *)((int)this + 0xb8);
  iVar3 = 1;
  do {
    FUN_006f3d00(puVar1);
    puVar1 = puVar1 + 0x18;
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  *(undefined4 *)((int)this + 0x178) = 0xffffffff;
  *(undefined4 *)((int)this + 0x17c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x180) = 0xffffffff;
  *(undefined4 *)((int)this + 0x184) = 0xffffffff;
  *(undefined4 *)((int)this + 0x188) = 0xffffffff;
  *(undefined4 *)((int)this + 0x18c) = 0xffffffff;
  *(undefined4 *)((int)this + 400) = 0xffffffff;
  *(undefined4 *)((int)this + 0x194) = 0xffffffff;
  *(undefined4 *)((int)this + 0x198) = 0xffffffff;
  *(undefined4 *)((int)this + 0x19c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1a0) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1a4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1a8) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1ac) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1b0) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1b4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1b8) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1bc) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1c0) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1c4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1c8) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1cc) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1d0) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1d4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1d8) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1dc) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1e0) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1e4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1e8) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1ec) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1f0) = 0xffffffff;
  *(undefined4 *)((int)this + 500) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1f8) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1fc) = 0xffffffff;
  *(undefined4 *)((int)this + 0x200) = 0xffffffff;
  *(undefined4 *)((int)this + 0x204) = 0xffffffff;
  *(undefined4 *)((int)this + 0x208) = 0xffffffff;
  *(undefined4 *)((int)this + 0x20c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x210) = 0xffffffff;
  *(undefined4 *)((int)this + 0x214) = 0xffffffff;
  *(undefined4 *)((int)this + 0x218) = 0xffffffff;
  *(undefined4 *)((int)this + 0x21c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x220) = 0xffffffff;
  *(undefined4 *)((int)this + 0x224) = 0xffffffff;
  *(undefined4 *)((int)this + 0x228) = 0xffffffff;
  *(undefined4 *)((int)this + 0x22c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x230) = 0xffffffff;
  *(undefined4 *)((int)this + 0x234) = 0xffffffff;
  *(undefined4 *)((int)this + 0x238) = 0xffffffff;
  *(undefined4 *)((int)this + 0x23c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x240) = 0xffffffff;
  *(undefined4 *)((int)this + 0x244) = 0xffffffff;
  *(undefined4 *)((int)this + 0x248) = 0xffffffff;
  *(undefined4 *)((int)this + 0x24c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x250) = 0xffffffff;
  *(undefined4 *)((int)this + 0x254) = 0xffffffff;
  *(undefined4 *)((int)this + 600) = 0xffffffff;
  *(undefined4 *)((int)this + 0x25c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x260) = 0xffffffff;
  *(undefined4 *)((int)this + 0x264) = 0xffffffff;
  *(undefined4 *)((int)this + 0x268) = 0xffffffff;
  *(undefined4 *)((int)this + 0x26c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x270) = 0xffffffff;
  *(undefined4 *)((int)this + 0x274) = 0xffffffff;
  *(undefined4 *)((int)this + 0x278) = 0xffffffff;
  *(undefined4 *)((int)this + 0x27c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x280) = 0xffffffff;
  *(undefined4 *)((int)this + 0x284) = 0xffffffff;
  *(undefined4 *)((int)this + 0x288) = 0xffffffff;
  *(undefined4 *)((int)this + 0x28c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x290) = 0xffffffff;
  *(undefined4 *)((int)this + 0x294) = 0xffffffff;
  *(undefined4 *)((int)this + 0x298) = 0xffffffff;
  *(undefined4 *)((int)this + 0x29c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x2a0) = 0xffffffff;
  *(undefined4 *)((int)this + 0x2a4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x2a8) = 0xffffffff;
  *(undefined4 *)((int)this + 0x2ac) = 0xffffffff;
  *(undefined4 *)((int)this + 0x2b0) = 0xffffffff;
  *(undefined4 *)((int)this + 0x2b4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x2b8) = 0;
  *(undefined4 *)((int)this + 700) = 0;
  FUN_00cccb00((void *)((int)this + 0x2c0));
  *(undefined4 *)((int)this + 0x4d8) = 0;
  *(undefined4 *)((int)this + 0x4dc) = 0;
  *(undefined4 *)((int)this + 0x4e0) = 0;
  *(undefined4 *)((int)this + 0x4f0) = 0;
  *(undefined4 *)((int)this + 0x4f4) = 0;
  if (DAT_0169b41c == (int *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
    if (puVar1 == (undefined4 *)0x0) {
      DAT_0169b41c = (int *)0x0;
    }
    else {
      DAT_0169b41c = FUN_00ce6610(puVar1);
    }
    (**(code **)(*DAT_0169b41c + 4))((void *)(DAT_0169b41c));
  }
  piVar2 = (int *)FUN_0067de40();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), DAT_0169b41c);
  uVar5 = 0xc3480000;
  uVar4 = 0;
  this_00 = (void *)FUN_00b3d3e0();
  SetViewOffset(this_00,uVar4,uVar5);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/cSelectionEffectStreamer",0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00ce97b0(puVar1);
  }
  *(undefined4 *)((int)this + 0x4f0) = uVar4;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/cSelectionEffectStreamer",0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar4 = FUN_00ce97b0(puVar1);
    *(undefined4 *)((int)this + 0x4f4) = uVar4;
    return this;
  }
  *(undefined4 *)((int)this + 0x4f4) = 0;
  return this;
}
#undef DAT_0169b41c
#define DAT_0169b41c (*(int *)GIMG(0x169b41c))

// FUN_00ccd030 @ 0x00ccd030 (SporeApp(V2).c:1413911)
undefined4 * FUN_00ccd030(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ccc190(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ccd050 @ 0x00ccd050 (SporeApp(V2).c:1413926) [vcall_this]
void FUN_00ccd050(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int iStack_c;
  
  piVar3 = *(int **)(param_1 + 0x58);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x58) = 0;
    FUN_00571db0(piVar3,*(undefined4 *)(param_1 + 0x5c),*(int *)(param_1 + 0x60),
                 *(uint *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68));
  }
  if (*(void **)(param_1 + 0x4c) != (void *)0x0) {
    piVar3 = FUN_00e012b0(*(void **)(param_1 + 0x4c),0x6454b47);
    if (piVar3 != (int *)0x0) {
      iVar4 = FUN_00cd40b0();
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = iVar4 + 4;
      }
      (**(code **)(*piVar3 + 0x108))((void *)(piVar3), iVar4);
    }
    (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))((void *)(*(int *)(param_1 + 0x4c)));
    if (*(undefined4 **)(param_1 + 0x4c) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_1 + 0x4c))((void *)(*(int *)(param_1 + 0x4c)), 1);
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
    piVar3 = *(int **)(param_1 + 0x70);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x70) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    FUN_00e28a80(*(int *)(param_1 + 0xb0));
    puVar1 = *(undefined4 **)(param_1 + 0xb0);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0xb0) = 0;
      iVar4 = puVar1[1];
      puVar1[1] = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        puVar1[1] = 1;
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
  }
  if (*(void **)(param_1 + 0x74) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x74),'\x01');
    piVar3 = *(int **)(param_1 + 0x74);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x74) = 0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00cc8ba0(*(int *)(param_1 + 0x78));
    puVar1 = *(undefined4 **)(param_1 + 0x78);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x78) = 0;
      iVar4 = puVar1[1];
      puVar1[1] = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        puVar1[1] = 1;
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
    FUN_00eb6280(*(undefined4 **)(param_1 + 0xa0));
    iVar4 = param_1 + 0x98;
    *(int *)iVar4 = iVar4;
    *(int *)(param_1 + 0x9c) = iVar4;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined1 *)(param_1 + 0xa4) = 0;
    *(undefined4 *)(param_1 + 0xa8) = 0;
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_00e31130(*(int *)(param_1 + 0x50));
    piVar3 = *(int **)(param_1 + 0x50);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (*(int **)(param_1 + 0x2b8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2b8) + 0x1c))((void *)(*(int *)(param_1 + 0x2b8)));
    piVar3 = *(int **)(param_1 + 0x2b8);
    pvVar5 = (void *)FUN_00401020();
    FUN_005f0a60(pvVar5,piVar3);
    piVar3 = *(int **)(param_1 + 0x2b8);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2b8) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)(param_1 + 700);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 700) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  iVar4 = FUN_00cd40b0();
  pvVar5 = (void *)FUN_00b3d300();
  piVar3 = (int *)(iVar4 + 600);
  iVar6 = 0x14;
  do {
    if ((int *)*piVar3 != (int *)0x0) {
      FUN_00b225d0(pvVar5,(int *)*piVar3);
      piVar2 = (int *)*piVar3;
      if (piVar2 != (int *)0x0) {
        *piVar3 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar3 = piVar3 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  piVar3 = (int *)(iVar4 + 0x2a8);
  iVar4 = 0x14;
  do {
    if ((int *)*piVar3 != (int *)0x0) {
      FUN_00b225d0(pvVar5,(int *)*piVar3);
      piVar2 = (int *)*piVar3;
      if (piVar2 != (int *)0x0) {
        *piVar3 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  iVar4 = param_1 + 0xb8;
  iVar6 = 2;
  do {
    FUN_006f33d0(iVar4);
    iVar4 = iVar4 + 0x60;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  piVar3 = (int *)(param_1 + 0xc4);
  iStack_c = 2;
  do {
    iVar4 = (int)((ulonglong)((longlong)(piVar3[1] - *piVar3) * 0x6db6db6d) >> 0x20) -
            (piVar3[1] - *piVar3);
    piVar3[1] = piVar3[1] + ((iVar4 >> 5) - (iVar4 >> 0x1f)) * 0x38;
    piVar3 = piVar3 + 0x18;
    iStack_c = iStack_c + -1;
  } while (iStack_c != 0);
  piVar3 = *(int **)(param_1 + 0x2c4);
  iVar4 = *piVar3;
  if (iVar4 == 0) {
    piVar3 = piVar3 + 1;
    iVar4 = *piVar3;
    while (iVar4 == 0) {
      piVar3 = piVar3 + 1;
      iVar4 = *piVar3;
    }
    iVar4 = *piVar3;
  }
  if (iVar4 != *(int *)(*(int *)(param_1 + 0x2c4) + *(int *)(param_1 + 0x2c8) * 4)) {
    do {
      if (*(int **)(iVar4 + 8) != (int *)0x0) {
        (**(code **)(**(int **)(iVar4 + 8) + 0xc))((void *)(*(int *)(iVar4 + 8)), 1);
      }
      iVar4 = *(int *)(iVar4 + 0x10);
      while (iVar4 == 0) {
        piVar2 = piVar3 + 1;
        piVar3 = piVar3 + 1;
        iVar4 = *piVar2;
      }
    } while (iVar4 != *(int *)(*(int *)(param_1 + 0x2c4) + *(int *)(param_1 + 0x2c8) * 4));
  }
  FUN_00b759b0((void *)(param_1 + 0x2c0),*(int *)(param_1 + 0x2c4),*(uint *)(param_1 + 0x2c8));
  *(undefined4 *)(param_1 + 0x2cc) = 0;
  FUN_00ce8d80(*(int *)(param_1 + 0x4f0));
  FUN_00ce8d80(*(int *)(param_1 + 0x4f4));
  return;
}

// FUN_00ccd3a0 @ 0x00ccd3a0 (SporeApp(V2).c:1414112) [code_label, frame, vcall_this]
#undef DAT_015d9c6c
#undef _DAT_0169b1b0
#undef _DAT_0169b1c0
#define DAT_015d9c6c (*(undefined4 * *)GIMG(0x15d9c6c))
#define _DAT_0169b1b0 (*(undefined4 *)GIMG(0x169b1b0))
#define _DAT_0169b1c0 (*(undefined4 *)GIMG(0x169b1c0))
void FUN_00ccd3a0(int param_1)
{
  GHIDRA_FRAME(0x438);
  extern uint LAB_013c4620();
  extern uint LAB_013c4640();
  short sVar1;
  int iVar2;
  uint *puVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  void *pvVar9;
  uint uVar10;
  float *pfVar11;
  float fVar12;
  undefined4 *puVar13;
  uint *puVar14;
  float fVar15;
  uint uVar16;
  int *piVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined4 **ppuVar21;
  float *pfVar22;
#define puStack_438 GHIDRA_FVAR(undefined4 *, 0x438)
#define piStack_434 GHIDRA_FVAR(int *, 0x434)
#define fStack_430 GHIDRA_FVAR(float, 0x430)
#define fStack_42c GHIDRA_FVAR(float, 0x42c)
#define fStack_428 GHIDRA_FVAR(float, 0x428)
#define local_424 GHIDRA_FVAR(int, 0x424)
#define pvStack_420 GHIDRA_FVAR(void *, 0x420)
#define piStack_41c GHIDRA_FVAR(int *, 0x41c)
#define puStack_418 GHIDRA_FVAR(undefined4 *, 0x418)
#define puStack_414 GHIDRA_FVAR(undefined4 *, 0x414)
#define auStack_400 GHIDRA_FARR(undefined4, [256], 0x400)
  
  local_424 = param_1;
  iVar5 = FUN_00b3d300();
  piVar6 = (int *)FUN_00bfc5f0(iVar5);
  piVar6 = (int *)(**(code **)(*piVar6 + 0x90))((void *)(piVar6));
  if ((_DAT_0169b1c0 & 1) == 0) {
    _DAT_0169b1c0 = _DAT_0169b1c0 | 1;
    DAT_0169b1a8 = (float *)0x0;
    DAT_0169b1ac = (float *)0x0;
    _DAT_0169b1b0 = 0;
    _atexit((_func_4879 *)&LAB_013c4620);
  }
  piStack_434 = (int *)(param_1 + 0x4d8);
  FUN_00ccb810(&DAT_0169b1a8,piStack_434);
  DAT_0169b1bc = *(undefined1 *)(param_1 + 0x4ec);
  if ((_DAT_0169b1c0 & 2) == 0) {
    _DAT_0169b1c0 = _DAT_0169b1c0 | 2;
    DAT_0169b190 = (uint *)0x0;
    DAT_0169b194 = (void *)0x0;
    DAT_0169b198 = (uint *)0x0;
    _atexit((_func_4879 *)&LAB_013c4640);
  }
  pvVar9 = DAT_0169b194;
  puVar14 = DAT_0169b190;
  memcpy(DAT_0169b190,DAT_0169b194,0);
  DAT_0169b194 = (uint *)((int)DAT_0169b194 + ((int)pvVar9 - (int)puVar14 >> 2) * -4);
  if ((DAT_0158128c == (int *)0x0) ||
     (cVar4 = (**(code **)(*DAT_0158128c + 0x24))((void *)(DAT_0158128c), 0x2ffd8df3,&puStack_438), cVar4 == '\0')) {
    puVar13 = (undefined4 *)0x41200000;
  }
  else {
    sVar1 = *(short *)((int)puStack_438 + 0x12);
    if ((sVar1 == 0xd) || (puVar13 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(puStack_438 + 4) & 0x30) == 0) {
        puVar13 = *(undefined4 **)(-(uint)(sVar1 != 0) & (uint)puStack_438);
      }
      else {
        puVar13 = *(undefined4 **)*puStack_438;
      }
    }
  }
  piVar17 = (int *)*piVar6;
  piStack_41c = (int *)piVar6[1];
  puStack_438 = puVar13;
  if (piVar17 != piStack_41c) {
    do {
      iVar5 = *piVar17;
      piVar6 = (int *)FUN_00bca2c0(*(int *)(iVar5 + 0xb4c));
      if (((piVar6 != (int *)0x0) && (*piVar6 == 2)) &&
         (cVar4 = (**(code **)(*(int *)(iVar5 + 0xc0) + 0x50))((void *)(iVar5 + 0xc0)), cVar4 != '\0')) {
        pfVar22 = (float *)(piVar6 + 0xb);
        uVar18 = FUN_011e0846();
        uVar19 = FUN_011e0846();
        uVar20 = FUN_011e0846();
        pfVar8 = DAT_0169b1ac;
        fVar15 = (float)((uint)uVar19 << 0x10 | (uint)uVar20);
        fVar12 = (float)(((uint)(uVar18 >> 0x10) | (uint)(uVar19 >> 0x20)) << 0x10 |
                         ((uint)(uVar18 << 0x10) | (uint)uVar19) >> 0x10 | (uint)(uVar20 >> 0x20));
        fStack_430 = fVar15;
        fStack_42c = fVar12;
        pfVar7 = (float *)FUN_00ccad80((uint *)DAT_0169b1a8,(int)DAT_0169b1ac,(uint *)&fStack_430);
        if ((((pfVar7 != pfVar8) && ((uint)pfVar7[1] <= (uint)fVar12)) &&
            (((uint)pfVar7[1] < (uint)fVar12 || ((uint)*pfVar7 <= (uint)fVar15)))) &&
           (pfVar11 = pfVar7 + 6, pfVar7 != pfVar11)) {
          if (pfVar11 < pfVar8) {
            FUN_00720250(pfVar11,pfVar8,pfVar7);
            pfVar8 = DAT_0169b1ac;
          }
          DAT_0169b1ac = pfVar8 + -6;
        }
        pfVar8 = (float *)piStack_434[1];
        pfVar7 = (float *)FUN_00ccad80((uint *)*piStack_434,(int)pfVar8,(uint *)&fStack_430);
        if (((pfVar7 == pfVar8) || ((uint)fVar12 < (uint)pfVar7[1])) ||
           ((((uint)fVar12 <= (uint)pfVar7[1] && ((uint)fVar15 < (uint)*pfVar7)) ||
            (pfVar7 == pfVar7 + 6)))) {
          pfVar7 = pfVar8;
        }
        if (pfVar7 == *(float **)(local_424 + 0x4dc)) {
          pfVar8 = (float *)FUN_00cccbd0(piStack_434,(uint *)&fStack_430);
          *pfVar8 = *pfVar22;
          pfVar8[1] = (float)piVar6[0xc];
          pfVar8[2] = (float)piVar6[0xd];
        }
        puStack_418 = auStack_400;
        pfVar8 = (float *)0x0;
        ppuVar21 = &puStack_418;
        puVar13 = puStack_438;
        puStack_414 = puStack_418;
        pvVar9 = (void *)FUN_00b3d440();
        FUN_00b09070(pvVar9,pfVar22,ghidra_p2f((void *)(puVar13)),ppuVar21,pfVar8);
        puVar13 = puStack_418;
        if (puStack_418 != puStack_414) {
          do {
            pvVar9 = (void *)*puVar13;
            uVar16 = 0;
            pvStack_420 = pvVar9;
            if (pvVar9 != (void *)0x0) {
              uVar16 = (uint)(*(int *)((int)pvVar9 + 0xa0) != 0);
              uVar10 = BitRec_F05980((int)pvVar9);
              if (uVar10 != 0) {
                uVar16 = 2;
              }
            }
            FUN_00b01b50(pvVar9,uVar16,'\0');
            puVar14 = DAT_0169b194;
            if (uVar16 != 0) {
              if (DAT_0169b194 < DAT_0169b198) {
                puVar14 = DAT_0169b194 + 1;
                if (DAT_0169b194 != (uint *)0x0) {
                  *DAT_0169b194 = (uint)pvVar9;
                  DAT_0169b194 = puVar14;
                  puVar14 = DAT_0169b194;
                }
              }
              else {
                FUN_00ea9440(&DAT_0169b190,DAT_0169b194,&pvStack_420);
                puVar14 = DAT_0169b194;
              }
            }
            DAT_0169b194 = puVar14;
            puVar13 = puVar13 + 1;
          } while (puVar13 != puStack_414);
        }
        if ((puStack_418 != (undefined4 *)0x0) && (puStack_418[-1] != 0)) {
          FUN_00f47380((int)puStack_418);
        }
      }
      piVar17 = piVar17 + 1;
    } while (piVar17 != piStack_41c);
  }
  pfVar8 = DAT_0169b1a8;
  if (DAT_0169b1a8 != DAT_0169b1ac) {
    do {
      fStack_430 = pfVar8[2];
      puStack_418 = auStack_400;
      pfVar22 = (float *)0x0;
      ppuVar21 = &puStack_418;
      fStack_42c = pfVar8[3];
      pfVar7 = &fStack_430;
      fStack_428 = pfVar8[4];
      puVar13 = puStack_438;
      puStack_414 = puStack_418;
      pvVar9 = (void *)FUN_00b3d440();
      FUN_00b09070(pvVar9,pfVar7,ghidra_p2f((void *)(puVar13)),ppuVar21,pfVar22);
      puVar14 = DAT_0169b190;
      puVar13 = puStack_418;
      if (puStack_418 != puStack_414) {
        do {
          pvVar9 = (void *)*puVar13;
          iVar5 = (int)DAT_0169b194 - (int)puVar14 >> 2;
          puVar3 = puVar14;
          while (iVar2 = iVar5, 0 < iVar2) {
            iVar5 = iVar2 >> 1;
            if ((void *)puVar3[iVar5] < pvVar9) {
              puVar3 = puVar3 + iVar5 + 1;
              iVar5 = iVar2 + (-1 - iVar5);
            }
          }
          if (((puVar3 == DAT_0169b194) || (pvVar9 < (void *)*puVar3)) || (puVar3 == puVar3 + 1)) {
            FUN_00b01b50(pvVar9,0,'\0');
            puVar14 = DAT_0169b190;
          }
          puVar13 = puVar13 + 1;
        } while (puVar13 != puStack_414);
      }
      puVar13 = puStack_418;
      piVar6 = piStack_434;
      pfVar7 = (float *)piStack_434[1];
      pfVar22 = (float *)FUN_00ccad80((uint *)*piStack_434,(int)pfVar7,(uint *)pfVar8);
      if ((((pfVar22 == pfVar7) || ((uint)pfVar8[1] < (uint)pfVar22[1])) ||
          ((pfVar8[1] == pfVar22[1] && ((uint)*pfVar8 < (uint)*pfVar22)))) ||
         (pfVar22 == pfVar22 + 6)) {
        pfVar22 = pfVar7;
      }
      if (pfVar22 != pfVar7) {
        pfVar11 = pfVar22 + 6;
        if (pfVar11 < pfVar7) {
          do {
            *pfVar22 = *pfVar11;
            pfVar22[1] = pfVar11[1];
            pfVar22[2] = pfVar11[2];
            pfVar22[3] = pfVar11[3];
            pfVar22[4] = pfVar11[4];
            pfVar22[5] = pfVar11[5];
            pfVar11 = pfVar11 + 6;
            pfVar22 = pfVar22 + 6;
            puVar13 = puStack_418;
          } while (pfVar11 != pfVar7);
        }
        piVar6[1] = piVar6[1] + -0x18;
      }
      if ((puVar13 != (undefined4 *)0x0) && (puVar13[-1] != 0)) {
        FUN_00f47380((int)puVar13);
      }
      pfVar8 = pfVar8 + 6;
    } while (pfVar8 != DAT_0169b1ac);
  }
  return;
}
#undef puStack_438
#undef piStack_434
#undef fStack_430
#undef fStack_42c
#undef fStack_428
#undef local_424
#undef pvStack_420
#undef piStack_41c
#undef puStack_418
#undef puStack_414
#undef auStack_400
#undef DAT_015d9c6c
#undef _DAT_0169b1b0
#undef _DAT_0169b1c0
#define DAT_015d9c6c (*(undefined4 *)GIMG(0x15d9c6c))

// FUN_00ccd8a0 @ 0x00ccd8a0 (SporeApp(V2).c:1414352) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef PTR_DAT_0157abb0
#undef _DAT_01581274
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))
#define _DAT_01581274 (*(undefined4 *)GIMG(0x1581274))
void FUN_00ccd8a0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_00accb30();
  extern uint LAB_00accbb0();
  extern uint LAB_00ace070();
  extern uint LAB_00b1e500();
  extern uint LAB_00bbf9b0();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  ushort uVar5;
  void *this;
  void *pvVar6;
  char *pcVar7;
  int iVar8;
  float *pfVar9;
  undefined2 extraout_var;
  char *pcVar10;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  float fVar14;
  undefined4 **ppuVar15;
  char cVar16;
  int *piVar17;
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_80 GHIDRA_FARR(undefined4, [32], 0x80)
  
  if (*(int *)((int)param_1 + 0x70) != 0) {
    this = (void *)FUN_00b3d350();
    FUN_00e0fb50(*(void **)((int)param_1 + 0x70));
    pvVar6 = (void *)FUN_00b3d300();
    pcVar7 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
    iVar8 = FUN_00b3d300();
    iVar8 = FUN_00bfc5f0(iVar8);
    local_a0 = -1;
    if (iVar8 != 0) {
      pfVar9 = (float *)(**(code **)(*(int *)(iVar8 + 0x120) + 0x2c))((void *)(iVar8 + 0x120));
      uVar5 = FUN_00b88590(this,pfVar9);
      local_a0 = CONCAT22(extraout_var,uVar5);
      FUN_00e0c1f0(*(void **)((int)param_1 + 0x70),pfVar9);
      FUN_00e0c2a0(*(void **)((int)param_1 + 0x70),_DAT_01581274);
      FUN_00e0abe0(*(void **)((int)param_1 + 0x70),*pfVar9,pfVar9[1],pfVar9[2],'\x01');
      if (DAT_0169b0ec == '\0') {
        iVar13 = 0;
        iVar11 = *(int *)(pcVar7 + 8) - *(int *)(pcVar7 + 4) >> 2;
        if (0 < iVar11) {
          do {
            cVar16 = '\0';
            pfVar9 = (float *)(**(code **)(*(int *)(*(int *)(*(int *)(pcVar7 + 4) + iVar13 * 4) +
                                                   0x120) + 0x2c))();
            FUN_00e0abe0(*(void **)((int)param_1 + 0x70),*pfVar9,pfVar9[1],pfVar9[2],cVar16);
            iVar13 = iVar13 + 1;
          } while (iVar13 < iVar11);
        }
        pvVar6 = (void *)FUN_00b3d300();
        pcVar10 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace070,&LAB_00b1e500,
                               0x36be27e);
        piVar1 = *(int **)(pcVar10 + 8);
        for (piVar17 = *(int **)(pcVar10 + 4); piVar17 != piVar1; piVar17 = piVar17 + 1) {
          if (*(int *)(*piVar17 + 0x108) == 0x57f09e5e) {
            cVar16 = '\0';
            pfVar9 = (float *)(**(code **)(*(int *)(*piVar17 + 0x34) + 0x2c))((void *)(*piVar17 + 0x34));
            FUN_00e0abe0(*(void **)((int)param_1 + 0x70),*pfVar9,pfVar9[1],pfVar9[2],cVar16);
          }
        }
      }
      FUN_00e0c320(*(void **)((int)param_1 + 0x70),'\x01');
    }
    local_98 = local_80;
    piVar17 = (int *)0x0;
    cVar16 = '\0';
    ppuVar15 = &local_98;
    fVar14 = 350.0;
    local_94 = local_98;
    pfVar9 = (float *)(**(code **)(*(int *)(iVar8 + 0x120) + 0x2c))((void *)(iVar8 + 0x120));
    pvVar6 = (void *)FUN_00b3d440();
    FUN_00b09340(pvVar6,pfVar9,fVar14,(int *)ppuVar15,cVar16,piVar17);
    puVar2 = local_94;
    puVar3 = PTR_DAT_0157abb4;
    for (puVar12 = local_98; PTR_DAT_0157abb4 = puVar3, puVar4 = PTR_DAT_0157abb0, puVar12 != puVar2
        ; puVar12 = puVar12 + 1) {
      pfVar9 = (float *)*puVar12;
      uVar5 = FUN_00b88590(this,pfVar9);
      if (CONCAT22(extraout_var_00,uVar5) == local_a0) {
        FUN_00cc9740(param_1,(int *)ghidra_f2p(pfVar9[4]),*pfVar9,pfVar9[1],pfVar9[2],1,'\x01');
      }
      puVar3 = PTR_DAT_0157abb4;
    }
    for (; puVar4 != puVar3; puVar4 = puVar4 + 0x60) {
      FUN_00cc9740(param_1,(int *)(puVar4 + 8),*(undefined4 *)(puVar4 + 8),
                   *(undefined4 *)(puVar4 + 0xc),*(undefined4 *)(puVar4 + 0x10),0,'\x01');
    }
    FUN_00e0ad00(*(void **)((int)param_1 + 0x70),4);
    FUN_00e0e1a0(*(int **)((int)param_1 + 0x70));
    pvVar6 = (void *)FUN_00b3d300();
    pcVar10 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accb30,&LAB_00b1e500,0x18eb4b7)
    ;
    puVar2 = *(undefined4 **)(pcVar10 + 8);
    for (puVar12 = *(undefined4 **)(pcVar10 + 4); puVar12 != puVar2; puVar12 = puVar12 + 1) {
      piVar17 = (int *)*puVar12;
      iVar8 = FUN_00c22f50((int)piVar17);
      if (iVar8 != 0) {
        FUN_00ccc400(param_1,piVar17);
      }
    }
    pvVar6 = (void *)FUN_00b3d300();
    pcVar10 = FUN_00b21340(pvVar6,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00bbf9b0,&LAB_00b1e500,0x52aa6122
                          );
    puVar2 = *(undefined4 **)(pcVar10 + 8);
    for (puVar12 = *(undefined4 **)(pcVar10 + 4); puVar12 != puVar2; puVar12 = puVar12 + 1) {
      piVar17 = (int *)*puVar12;
      pfVar9 = (float *)(**(code **)(piVar17[0xd] + 0x2c))((void *)(piVar17 + 0xd));
      uVar5 = FUN_00b88590(this,pfVar9);
      if (CONCAT22(extraout_var_01,uVar5) == local_a0) {
        FUN_00cc9640(param_1,piVar17,'\x01');
      }
    }
    iVar11 = 0;
    iVar8 = *(int *)(pcVar7 + 8) - *(int *)(pcVar7 + 4) >> 2;
    if (0 < iVar8) {
      do {
        FUN_00cc9460(param_1,*(int **)(*(int *)(pcVar7 + 4) + iVar11 * 4));
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar8);
    }
    if ((local_98 != (undefined4 *)0x0) && (local_98[-1] != 0)) {
      FUN_00f47380((int)local_98);
    }
  }
  return;
}
#undef local_a0
#undef local_98
#undef local_94
#undef local_80
#undef PTR_DAT_0157abb0
#undef _DAT_01581274
#define PTR_DAT_0157abb0 (*(undefined * *)GIMG(0x157abb0))

// FUN_00ccdc30 @ 0x00ccdc30 (SporeApp(V2).c:1414488) [ci_lift, frame, vcall_this]
void FUN_00ccdc30_ghidra(void *this, undefined4 param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  float fVar2;
  float fVar3;
  void *this_00;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_00d4a930();
  pvVar4 = (void *)FUN_00b3d280();
  if ((pvVar4 != (void *)0x0) && (this_00 = *(void **)((int)this + 0x70), this_00 != (void *)0x0)) {
    piVar5 = (int *)FUN_00b13900(pvVar4,local_c);
    piVar6 = (int *)FUN_00b10200((int)pvVar4);
    FUN_00e0c490(this_00,piVar6,piVar5);
  }
  iVar7 = FUN_00b3d300();
  piVar5 = (int *)FUN_00bfc5f0(iVar7);
  if (piVar5 != (int *)0x0) {
    iVar7 = FUN_00b3d300();
    iVar7 = FUN_00f67d90(iVar7);
    pfVar1 = (float *)(iVar7 + 0x10f4);
    pfVar8 = (float *)(iVar7 + 0x10f0);
    if (*pfVar1 <= *(float *)(iVar7 + 0x10f0) && *(float *)(iVar7 + 0x10f0) != *pfVar1) {
      pfVar8 = pfVar1;
    }
    pvVar4 = *(void **)((int)this + 0xb0);
    fVar2 = *pfVar8;
    fVar3 = *pfVar1;
    if (pvVar4 != (void *)0x0) {
      iVar7 = (**(code **)(*piVar5 + 0xa4))((void *)(piVar5));
      FUN_00e29da0(pvVar4,fVar2 / fVar3,iVar7);
    }
    FUN_00ccc640(this);
    FUN_00ccd3a0((int)this);
    FUN_00cc9890();
    FUN_00ccb2c0(*(int *)((int)this + 0x78));
    fVar2 = (float)param_3;
    if (param_3 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    FUN_00e313c0(*(void **)((int)this + 0x50),fVar2 * 0.001);
    pfnAPC_010829f0();
  }
  return;
}
#undef local_c

// FUN_00ccdd70 @ 0x00ccdd70 (SporeApp(V2).c:1414542) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#undef DAT_0169b0f0
#undef DAT_0169b0f4
#undef DAT_0169b0f8
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0169b0f0 (*(undefined4 *)GIMG(0x169b0f0))
#define DAT_0169b0f4 (*(undefined4 *)GIMG(0x169b0f4))
#define DAT_0169b0f8 (*(undefined4 *)GIMG(0x169b0f8))
void FUN_00ccdd70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00cce355();
  extern uint LAB_00cce3e5();
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  uint *this;
  void *pvVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  int unaff_ESI;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int *piVar16;
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  local_2c = param_1;
  piVar3 = (int *)GetServer();
  uVar13 = 0;
  if (param_1 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = param_1 + 0x38;
  }
  *(int **)(param_1 + 0x58) = piVar3;
  *(int *)(param_1 + 0x5c) = iVar6;
  *(undefined4 **)(param_1 + 0x60) = &DAT_01476bdc;
  *(undefined4 *)(param_1 + 100) = 10;
  *(undefined4 *)(param_1 + 0x68) = 0;
  if ((piVar3 != (int *)0x0) && (iVar6 != 0)) {
    do {
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar6,*(undefined4 *)((int)&DAT_01476bdc + uVar13));
      uVar13 = uVar13 + 4;
    } while (uVar13 < 0x28);
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator/PosseItemTribeIcons",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar8 = *(int **)(param_1 + 0x74);
  if (piVar3 != piVar8) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0x74) = piVar3;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
  }
  cVar1 = cSPUILayout_Init_fb5740(*(void **)(param_1 + 0x74),L"PosseItemTribeIcons",0x40464100,'\x01',0x5b598fa
                      );
  if (cVar1 != '\0') {
    FUN_00810590(*(void **)(param_1 + 0x74),0);
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 0;
    *puVar4 = &PTR_FUN_01476a84;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
  }
  puVar14 = *(undefined4 **)(param_1 + 0x78);
  if (puVar4 != puVar14) {
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    *(undefined4 **)(param_1 + 0x78) = puVar4;
    if ((puVar14 != (undefined4 *)0x0) &&
       (iVar6 = puVar14[1], puVar14[1] = iVar6 + -1, iVar6 + -1 == 0)) {
      puVar14[1] = 1;
      (**(code **)*puVar14)((void *)(puVar14), 1);
    }
  }
  FUN_00cca230(*(int *)(param_1 + 0x78));
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,"Simulator/cSPGlobalUI-TribeUI",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e03ab0(puVar4);
  }
  *(int **)(param_1 + 0x4c) = piVar3;
  (**(code **)(*piVar3 + 8))((void *)(piVar3), &DAT_0157ecc8);
  piVar3 = (int *)rw_movie_BufferedWriter_GetBuffer(*(int *)(param_1 + 0x4c));
  pvVar5 = (void *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
  if (pvVar5 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_00e28a10(pvVar5,piVar3,(undefined4 *)&DAT_01476b60);
  }
  puVar14 = *(undefined4 **)(param_1 + 0xb0);
  if (puVar4 != puVar14) {
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    *(undefined4 **)(param_1 + 0xb0) = puVar4;
    if ((puVar14 != (undefined4 *)0x0) &&
       (iVar6 = puVar14[1], puVar14[1] = iVar6 + -1, iVar6 + -1 == 0)) {
      puVar14[1] = 1;
      (**(code **)*puVar14)((void *)(puVar14), 1);
    }
  }
  if (*(void **)(param_1 + 0xb0) != (void *)0x0) {
    FUN_00e29c80(*(void **)(param_1 + 0xb0));
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xa8,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00e31320(puVar4);
  }
  piVar8 = *(int **)(param_1 + 0x50);
  if (piVar3 != piVar8) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x50) = piVar3;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  FUN_00e31670(*(int *)(param_1 + 0x50));
  FUN_00e31160(*(void **)(param_1 + 0x50),0);
  piVar3 = FUN_00e012b0(*(void **)(param_1 + 0x4c),0x53f02b0);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = FUN_00e012b0(*(void **)(param_1 + 0x4c),-1);
  pvVar5 = (void *)FUN_00cd40b0();
  if (pvVar5 == (void *)0x0) {
    iVar6 = 0;
  }
  else {
    iVar6 = (int)pvVar5 + 4;
  }
  (**(code **)(*piVar3 + 0x104))((void *)(piVar3), iVar6);
  piVar3 = FUN_00e012b0(*(void **)(param_1 + 0x4c),0x190722e);
  pfVar7 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  fStack_18 = *pfVar7;
  fStack_14 = pfVar7[1];
  fStack_10 = pfVar7[2];
  fStack_c = pfVar7[3];
  piVar8 = (int *)FUN_009512c0();
  this = FUN_009512d0(0x9a8,8,"UI/CivMinimap",piVar8);
  if (this == (uint *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    uStack_30 = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0xbf800000;
    local_2c = 0x3f800000;
    pvVar5 = (void *)ghidra_f2p((fStack_10 - fStack_18));
    piVar8 = FUN_00e0fc90(this,(int)ghidra_p2f((void *)(pvVar5)),(int)(fStack_c - fStack_14),&uStack_24,&uStack_30,
                          0.0,0);
  }
  piVar16 = *(int **)(param_1 + 0x70);
  if (piVar8 != piVar16) {
    if (piVar8 != (int *)0x0) {
      (**(code **)*piVar8)((void *)(piVar8));
    }
    *(int **)(param_1 + 0x70) = piVar8;
    if (piVar16 != (int *)0x0) {
      (**(code **)(*piVar16 + 4))((void *)(piVar16));
    }
  }
  if (*(int *)(param_1 + 0x70) == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(param_1 + 0x70) + 4;
  }
  (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), iVar6);
  bVar2 = FUN_006a25a0(DAT_015fd918,0x4da5b79);
  if (bVar2) {
    iVar6 = FUN_00b3d300();
    pvVar9 = (void *)FUN_00bfc5f0(iVar6);
    iVar6 = FUN_00c8e820(pvVar9,0);
    piVar8 = FUN_00e012b0(*(void **)(param_1 + 0x4c),0x4da6498);
    piVar3 = *(int **)(param_1 + 700);
    if (piVar8 != piVar3) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)(param_1 + 700) = piVar8;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x17c,&DAT_013f6b3c,0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_005f6bd0(puVar4);
    }
    pvVar9 = (void *)FUN_00401020();
    piVar8 = FUN_005f0ca0(pvVar9,piVar3);
    piVar3 = *(int **)(param_1 + 0x2b8);
    if (piVar8 != piVar3) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)(param_1 + 0x2b8) = piVar8;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    FUN_005f4f80(*(void **)(param_1 + 0x2b8),(int *)(iVar6 + 0x504),*(int **)(param_1 + 700),1,1,2,0
                 ,-1);
    (**(code **)(**(int **)(param_1 + 0x2b8) + 0x2c))((void *)(*(int *)(param_1 + 0x2b8)), 1);
    FUN_005f2240(*(void **)(param_1 + 0x2b8),1);
    FUN_005f2250(*(void **)(param_1 + 0x2b8),0);
    FUN_005f2d00(*(void **)(param_1 + 0x2b8),0x2481de5,'\x01');
  }
  else {
    piVar3 = FUN_00e012b0(*(void **)(param_1 + 0x4c),0x4da6498);
    piVar8 = FUN_00e012b0(*(void **)(param_1 + 0x4c),0x4da6948);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,0);
    }
  }
  piVar3 = FUN_00e012b0(*(void **)(param_1 + 0x4c),0x6454b47);
  if (piVar3 != (int *)0x0) {
    if (unaff_ESI == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = unaff_ESI + 4;
    }
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), iVar6);
    iVar6 = *piVar3;
    uVar13 = FUN_00cd54f0(unaff_ESI);
    (**(code **)(iVar6 + 0x7c))(1,uVar13 & 0xff);
    piVar3 = FUN_00e012b0(*(void **)(param_1 + 0x4c),0x652a628);
    iVar6 = *piVar3;
    uVar13 = FUN_00cd54f0(unaff_ESI);
    (**(code **)(iVar6 + 0x7c))(1,uVar13 & 0xff);
  }
  piVar3 = (int *)(unaff_ESI + 600);
  iVar6 = 0x14;
  do {
    piVar8 = (int *)*piVar3;
    if (piVar8 == (int *)0x0) {
      uVar13 = 0x99f41d70;
      uVar15 = 0x3a2511e;
      piVar16 = piVar8;
      pvVar9 = (void *)FUN_00b3d300();
      piVar8 = FUN_00b23650(pvVar9,uVar15,uVar13,(int)piVar8,(int)piVar16);
      if (piVar8 == (int *)0x0) {
LAB_00cce355: ;
        piVar8 = (int *)0x0;
      }
      else {
        iVar10 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
        if (iVar10 != 0x3a2511e) goto LAB_00cce355;
      }
      piVar16 = (int *)*piVar3;
      if (piVar8 != piVar16) {
        if (piVar8 != (int *)0x0) {
          (**(code **)*piVar8)((void *)(piVar8));
        }
        *piVar3 = (int)piVar8;
        if (piVar16 != (int *)0x0) {
          (**(code **)(*piVar16 + 4))((void *)(piVar16));
        }
      }
    }
    *(undefined1 *)((int)piVar8 + 0xa5) = 1;
    *(undefined1 *)((int)piVar8 + 0xa9) = 0;
    piVar8[0x21] = piVar8[0x21] | 0x80;
    piVar3 = piVar3 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  piVar3 = (int *)(unaff_ESI + 0x2a8);
  iVar6 = 0x14;
  do {
    piVar8 = (int *)*piVar3;
    if (piVar8 == (int *)0x0) {
      uVar13 = 0x99f41d70;
      uVar15 = 0x3a2511e;
      piVar16 = piVar8;
      pvVar9 = (void *)FUN_00b3d300();
      piVar8 = FUN_00b23650(pvVar9,uVar15,uVar13,(int)piVar8,(int)piVar16);
      if (piVar8 == (int *)0x0) {
LAB_00cce3e5: ;
        piVar8 = (int *)0x0;
      }
      else {
        iVar10 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
        if (iVar10 != 0x3a2511e) goto LAB_00cce3e5;
      }
      piVar16 = (int *)*piVar3;
      if (piVar8 != piVar16) {
        if (piVar8 != (int *)0x0) {
          (**(code **)*piVar8)((void *)(piVar8));
        }
        *piVar3 = (int)piVar8;
        if (piVar16 != (int *)0x0) {
          (**(code **)(*piVar16 + 4))((void *)(piVar16));
        }
      }
    }
    *(undefined1 *)((int)piVar8 + 0xa5) = 1;
    *(undefined1 *)((int)piVar8 + 0xa9) = 0;
    piVar8[0x21] = piVar8[0x21] | 0x80;
    piVar3 = piVar3 + 1;
    iVar6 = iVar6 + -1;
    if (iVar6 == 0) {
      piVar3 = (int *)(param_1 + 0xc4);
      iVar6 = 2;
      do {
        piVar3[-2] = -0x5dfe9a71;
        if (*piVar3 == piVar3[1]) {
          FUN_0041e3b0(piVar3,0x28);
        }
        iVar10 = piVar3[1] - *piVar3 >> 0x1f;
        uVar13 = 0;
        if ((piVar3[1] - *piVar3) / 0x38 + iVar10 != iVar10) {
          iVar10 = 0;
          do {
            puVar11 = (undefined2 *)(*piVar3 + iVar10);
            puVar4 = &DAT_0169b13c;
            puVar14 = (undefined4 *)(puVar11 + 10);
            for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
              *puVar14 = *puVar4;
              puVar4 = puVar4 + 1;
              puVar14 = puVar14 + 1;
            }
            *(undefined4 *)(puVar11 + 8) = 0x3f800000;
            *(undefined4 *)(puVar11 + 2) = DAT_0169b0f0;
            *(undefined4 *)(puVar11 + 4) = DAT_0169b0f4;
            *(undefined4 *)(puVar11 + 6) = DAT_0169b0f8;
            *puVar11 = 0;
            puVar11[1] = 0;
            iVar10 = iVar10 + 0x38;
            uVar13 = uVar13 + 1;
          } while (uVar13 < (uint)((piVar3[1] - *piVar3) / 0x38));
        }
        piVar3 = piVar3 + 0x18;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      pvVar9 = (void *)((int)pvVar5 + 0xb8);
      iVar6 = 2;
      do {
        piVar3 = (int *)FUN_0067de00();
        FUN_006f3df0(pvVar9,piVar3);
        pvVar9 = (void *)((int)pvVar9 + 0x60);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      FUN_00ccd8a0(pvVar5);
      piVar3 = FUN_00e012b0(*(void **)((int)pvVar5 + 0x4c),0x562a0f7);
      piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), 0x562a2da,1);
      if (piVar3 != (int *)0x0) {
        iVar6 = FUN_01021260();
        puVar4 = (undefined4 *)FUN_00c707e0(iVar6);
        (**(code **)(*piVar3 + 0x80))((void *)(piVar3), *puVar4);
      }
      FUN_00ce9e20(*(void **)((int)pvVar5 + 0x4f0),0,0);
      FUN_00ce9e20(*(void **)((int)pvVar5 + 0x4f4),1,0);
      return;
    }
  } while( true );
}
#undef uStack_30
#undef local_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef DAT_015fd918
#undef DAT_0169b0f0
#undef DAT_0169b0f4
#undef DAT_0169b0f8
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0169b0f0 (*(float *)GIMG(0x169b0f0))
#define DAT_0169b0f4 (*(float *)GIMG(0x169b0f4))
#define DAT_0169b0f8 (*(float *)GIMG(0x169b0f8))

// FUN_00cce590 @ 0x00cce590 (SporeApp(V2).c:1414943) [ci_lift]
bool FUN_00cce590_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00b320d0(param_1);
  return 0 < iVar1;
}

// FUN_00cce5b0 @ 0x00cce5b0 (SporeApp(V2).c:1414954)
void FUN_00cce5b0(int param_1)
{
  if (*(int *)(param_1 + 0xa0) == 1) {
    *(undefined4 *)(param_1 + 0xa0) = 0;
    FUN_00dd1840('\x01');
    return;
  }
  *(undefined4 *)(param_1 + 0xa0) = 1;
  FUN_00dd17f0('\x01');
  return;
}

// FUN_00cce5e0 @ 0x00cce5e0 (SporeApp(V2).c:1414969)
void FUN_00cce5e0(int param_1)
{
  if (*(int *)(param_1 + 0xa0) == 2) {
    *(undefined4 *)(param_1 + 0xa0) = 0;
    FUN_00e09a50('\0');
    return;
  }
  *(undefined4 *)(param_1 + 0xa0) = 2;
  FUN_00e099d0('\0');
  return;
}

// FUN_00cce610 @ 0x00cce610 (SporeApp(V2).c:1414984)
void FUN_00cce610(void)
{
  void *this;
  
  this = (void *)FUN_0067cab0();
  FUN_00802050(this,0x3febe37,L"cursor-trg-tool-pickup-fish",'\x01',0,0);
  FUN_00802050(this,0x3febe38,L"cursor-trg-tool-pickup-gather",'\x01',0,0);
  FUN_00802050(this,0x63fe8d4,L"cursor_pickup-maracas",'\x01',0,0);
  FUN_00802050(this,0x63fe8d5,L"cursor_pickup-horn",'\x01',0,0);
  FUN_00802050(this,0x63fe8d6,L"cursor_pickup-didgeridoo",'\x01',0,0);
  FUN_00802050(this,0x63fe8d7,L"cursor_pickup-axe",'\x01',0,0);
  FUN_00802050(this,0x63fe8d8,L"cursor_pickup-spears",'\x01',0,0);
  FUN_00802050(this,0x63fe8d9,L"cursor_pickup-torch",'\x01',0,0);
  FUN_00802050(this,0x3febe3b,L"cursor_pickup-heal",'\x01',0,0);
  FUN_00802050(this,0x3febe3d,L"cursor-dance",'\x01',0,0);
  FUN_00802050(this,0x3febe33,L"cursor-heal",'\x01',0,0);
  FUN_00802050(this,0x3febe50,L"cursor-eat-carcass",'\x01',0,0);
  FUN_00802050(this,0x3febe51,L"cursor-eat-fruit",'\x01',0,0);
  FUN_00802050(this,0x3febe52,L"cursor-eat-omni",'\x01',0,0);
  FUN_00802050(this,0x3febe3f,L"cursor-fish",'\x01',0,0);
  FUN_00802050(this,0x3febe40,L"cursor-gather",'\x01',0,0);
  FUN_00802050(this,0x3febe42,L"cursor-steal",'\x01',0,0);
  FUN_00802050(this,0x3febe43,L"cursor_atk",'\x01',0,0);
  FUN_00802050(this,0x525ff0f,L"cursor_repair",'\x01',0,0);
  FUN_00802050(this,0x5498863,L"cursor-mate",'\x01',0,0);
  FUN_00802050(this,0x8b875bdc,L"cursor-crg-give-grn",'\x01',0,0);
  FUN_00802050(this,0xf59ce677,L"cursor-crg-give-grn-no",'\x01',0,0);
  FUN_00802050(this,0x57801b0,L"cur-planner",'\x01',0,0);
  FUN_00802050(this,0x3570021,L"cursor_atk",'\x01',0,0);
  FUN_00802050(this,0x3a204b0,L"cursor-no-opt",'\x01',0,0);
  FUN_00802050(this,0x3febe36,L"cursor-trg-tool-pickup-gather",'\x01',0,0);
  FUN_00802050(this,0x3febe41,L"cursor-more",'\x01',0,0);
  FUN_00802050(this,0x525ff7d,L"cursor_social",'\x01',0,0);
  FUN_00802050(this,0xe382f00e,L"cursor-trg-domesticate",'\x01',0,0);
  FUN_00802050(this,0x600cd69,L"cursor-camera-translate",'\x01',0,0);
  return;
}

// FUN_00cce8d0 @ 0x00cce8d0 (SporeApp(V2).c:1415025) [vcall_this]
undefined4 FUN_00cce8d0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xee02c7);
    return uVar1;
  }
  return 0;
}

// FUN_00cce8f0 @ 0x00cce8f0 (SporeApp(V2).c:1415039) [vcall_this]
undefined4 FUN_00cce8f0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4ffcdeda);
    return uVar1;
  }
  return 0;
}

// FUN_00cce910 @ 0x00cce910 (SporeApp(V2).c:1415053)
undefined * FUN_00cce910(undefined4 *param_1)
{
  short sVar1;
  undefined *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x31) && (sVar1 != 0x10)) {
    puVar2 = FUN_006bb5e0();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined *)*param_1;
  }
  return (undefined *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_00cce940 @ 0x00cce940 (SporeApp(V2).c:1415074) [vcall_this]
#undef _DAT_0169b1c4
#define _DAT_0169b1c4 (*(undefined4 *)GIMG(0x169b1c4))
void FUN_00cce940(int param_1)
{
  int *piVar1;
  
  if (*(void **)(param_1 + 0x5c) != (void *)0x0) {
    FUN_00d12fc0(*(void **)(param_1 + 0x5c));
    piVar1 = *(int **)(param_1 + 0x5c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x44);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x48),*(int *)(param_1 + 0x4c),
                 *(uint *)(param_1 + 0x50),*(undefined4 *)(param_1 + 0x54));
  }
  _DAT_0169b1c4 = 0;
  piVar1 = (int *)GetServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x706bf688,0,0);
  return;
}
#undef _DAT_0169b1c4

// FUN_00cce9b0 @ 0x00cce9b0 (SporeApp(V2).c:1415101) [vcall_this]
undefined4 FUN_00cce9b0(int *param_1, undefined4 param_2, int *param_3, undefined4 *param_4)
{
  int *piVar1;
  void *this;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  if (piVar2 != piVar1) {
    do {
      if ((int *)*piVar2 == (int *)0x0) {
        this = (void *)0x0;
      }
      else {
        this = (void *)(**(code **)(*(int *)*piVar2 + 0xb8))((void *)(*piVar2), 0x4f176642);
      }
      FUN_00c275b0(this,param_2,param_3,param_4);
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
    return 0;
  }
  return 1;
}

// SP_cTribeInputStrategy_SignalCameraTrackMouse @ 0x00ccea10 (SporeApp(V2).c:1415128) [vcall_this]
void SP_cTribeInputStrategy_SignalCameraTrackMouse(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  
  iVar2 = FUN_00b3d280();
  if (((iVar2 == 0) || (iVar2 = FUN_00b3d280(), *(char *)(iVar2 + 0x390) == '\0')) &&
     (param_2 == '\0')) {
    FUN_00571e80((DWORD *)((int)this + 0xa8));
    if (param_1 != (int *)0x0) {
      piVar1 = *(int **)((int)this + 0xc0);
      if (param_1 != piVar1) {
        (**(code **)*param_1)((void *)(param_1));
        *(int **)((int)this + 0xc0) = param_1;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      puVar3 = (undefined *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      if (((puVar3 == &DAT_018c88e4) && (param_1[0x8a] == 0x356eb8a)) &&
         (piVar1 = *(int **)((int)this + 0xc0), piVar1 != (int *)0x0)) {
        *(undefined4 *)((int)this + 0xc0) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  else {
    *(undefined4 *)((int)this + 0xa8) = 0;
    *(undefined4 *)((int)this + 0xac) = 0;
    *(undefined4 *)((int)this + 0xb0) = 0;
    *(undefined4 *)((int)this + 0xb4) = 0;
    piVar1 = *(int **)((int)this + 0xc0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xc0) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00cceae0 @ 0x00cceae0 (SporeApp(V2).c:1415173) [vcall_this]
undefined4 FUN_00cceae0(int *param_1, undefined4 param_2)
{
  void *this;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_4;
  
  local_4 = 0;
  switch(param_2) {
  case 0: ;
    local_4 = 1;
    goto switchD_00cceaf2_default;
  case 1: ;
    uVar1 = 2;
    break;
  case 2: ;
    uVar1 = 0;
    break;
  case 3: ;
    uVar1 = 1;
    break;
  default: ;
    goto switchD_00cceaf2_default;
  }
  this = (void *)FUN_00b30d70();
  SetMaxTimePerRenderJob(this,uVar1);
switchD_00cceaf2_default: ;
  uVar1 = FUN_00cd4460(0x56d1871);
  if (((char)uVar1 == '\0') && (uVar1 = FUN_00cd4460(0x64be5ff), (char)uVar1 != '\0')) {
    iVar2 = FUN_00b3d300();
    piVar3 = (int *)FUN_00bfc5f0(iVar2);
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x94))((void *)(piVar3));
      uVar5 = 0;
      uVar4 = piVar3[1] - *piVar3 >> 2;
      if (uVar4 != 0) {
        do {
          (**(code **)(**(int **)(*piVar3 + uVar5 * 4) + 0x54))((void *)(*(int *)(*piVar3 + uVar5 * 4)), 0);
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar4);
      }
    }
  }
  piVar3 = (int *)FUN_00b30d70();
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  (**(code **)(*piVar3 + 0xa0))((void *)(piVar3), local_4,uVar1);
  return 0;
}

// FUN_00ccebd0 @ 0x00ccebd0 (SporeApp(V2).c:1415233) [vcall_this]
undefined4 FUN_00ccebd0(int *param_1, int param_2)
{
  void *this;
  int *piVar1;
  undefined4 uVar2;
  
  if (param_2 == 0) {
    uVar2 = 0;
    this = (void *)FUN_00b30d70();
    SetMaxTimePerRenderJob(this,uVar2);
  }
  piVar1 = (int *)FUN_00b30d70();
  if (param_1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  (**(code **)(*piVar1 + 0x9c))((void *)(piVar1), 0,uVar2);
  return 0;
}

// FUN_00ccec20 @ 0x00ccec20 (SporeApp(V2).c:1415258) [vcall_this]
void FUN_00ccec20(void *this, undefined4 param_1)
{
  undefined *puVar1;
  void *this_00;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c02) {
    this_00 = (void *)(**(code **)(**(int **)((int)this + 0x40) + 0x6c))((void *)(*(int *)((int)this + 0x40)));
    FUN_00cc93b0(this_00,param_1);
    iVar2 = FUN_00b3d400();
    if (iVar2 != 0) {
      uVar4 = param_1;
      pvVar3 = (void *)FUN_00b3d400();
      FUN_00e14c10(pvVar3,uVar4);
    }
    pvVar3 = *(void **)((int)this_00 + 0x50);
    if (pvVar3 != (void *)0x0) {
      if ((char)param_1 == '\0') {
        uVar4 = FUN_00e31170((int)pvVar3);
        *(char *)((int)this_00 + 0x54) = (char)uVar4;
        FUN_00e31160(*(void **)((int)this_00 + 0x50),0);
      }
      else if (*(char *)((int)this_00 + 0x54) != '\0') {
        FUN_00e31160(pvVar3,1);
        return;
      }
    }
  }
  return;
}

// FUN_00cceca0 @ 0x00cceca0 (SporeApp(V2).c:1415295)
undefined4 FUN_00cceca0(int param_1)
{
  void *this;
  
  this = (void *)FUN_00b3d280();
  if (this != (void *)0x0) {
    if (*(int *)(param_1 + 0xa8) != 0 || *(int *)(param_1 + 0xac) != 0) {
      FUN_00b0f950(this,'\x01');
      return 0;
    }
    FUN_00b0f950(this,'\0');
  }
  return 0;
}

// FUN_00ccece0 @ 0x00ccece0 (SporeApp(V2).c:1415313) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00ccece0_ghidra(double param_1_, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0xa0);
  float param_1 = (float)param_1_;
  int *piVar1;
  short sVar2;
  char cVar3;
  int *piVar4;
  void *pvVar5;
  float *pfVar6;
  int iVar7;
  float unaff_ESI;
  float *pfVar8;
  int ***pppiVar9;
#define ppiStack_9c GHIDRA_FVAR(int **, 0x9c)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define uStack_74 GHIDRA_FVAR(ushort, 0x74)
#define sStack_72 GHIDRA_FVAR(short, 0x72)
#define ppiStack_70 GHIDRA_FVAR(int **, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define afStack_60 GHIDRA_FARR(float, [9], 0x60)
#define afStack_3c GHIDRA_FARR(float, [3], 0x3c)
#define afStack_30 GHIDRA_FARR(float, [10], 0x30)
#define pfStack_8 GHIDRA_FVAR(float *, 0x8)
  
  local_94 = (int *)0x0;
  ppiStack_9c = (int **)0xccecf4;
  piVar4 = (int *)FUN_0067ddd0();
  piVar1 = local_94;
  if (local_94 != (int *)0x0) {
    local_94 = (int *)0x0;
    ppiStack_9c = (int **)0xcced0d;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_9c = &local_94;
  cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  if (cVar3 != '\0') {
    pvVar5 = (void *)FUN_00b3d350();
    FUN_00b81630(pvVar5,(float *)&ppiStack_9c,pfStack_8);
    ppiStack_70 = (int **)DAT_0169b264;
    uStack_6c = DAT_0169b268;
    sStack_72 = 0;
    piStack_68 = (int *)DAT_0169b26c;
    uStack_74 = 0;
    fStack_64 = 1.0;
    FUN_0041cb40(afStack_60,(undefined4 *)&DAT_0169b240);
    uStack_74 = uStack_74 | 4;
    sStack_72 = sStack_72 + 1;
    ppiStack_70 = ppiStack_9c;
    piStack_68 = local_94;
    if ((char)param_2 == '\0') {
      fStack_78 = 1.0 / SQRT(ghidra_p2f((void *)(ppiStack_9c)) * ghidra_p2f((void *)(ppiStack_9c)) +
                             unaff_ESI * unaff_ESI + ghidra_p2f((void *)(local_94)) * ghidra_p2f((void *)(local_94)) + 1e-08);
      fStack_90 = fStack_78 * ghidra_p2f((void *)(ppiStack_9c));
      fStack_8c = fStack_78 * unaff_ESI;
      fStack_88 = ghidra_p2f((void *)(local_94)) * fStack_78;
      fStack_84 = fStack_90;
      fStack_80 = fStack_8c;
      fStack_7c = fStack_88;
    }
    else {
      pppiVar9 = &ppiStack_9c;
      pfVar6 = &fStack_84;
      pvVar5 = (void *)FUN_00b3d350();
      pfVar6 = FUN_00b7e3b0(pvVar5,pfVar6,(float *)pppiVar9);
      fStack_90 = *pfVar6;
      fStack_8c = pfVar6[1];
      fStack_88 = pfVar6[2];
    }
    FUN_006985b0(afStack_3c,&fStack_90);
    FUN_0069b440(afStack_30,afStack_3c,&fStack_90);
    pfVar6 = afStack_30;
    pfVar8 = afStack_60;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    uStack_74 = uStack_74 | 2;
    sVar2 = sStack_72 + 1;
    if (param_1 != 1.0) {
      fStack_64 = param_1;
      sVar2 = sStack_72 + 2;
    }
    sStack_72 = sVar2;
    (**(code **)(*param_3 + 0x18))((void *)(param_3), &uStack_74);
    (**(code **)(*param_2 + 8))((void *)(param_2), 0);
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef ppiStack_9c
#undef local_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef uStack_74
#undef sStack_72
#undef ppiStack_70
#undef uStack_6c
#undef piStack_68
#undef fStack_64
#undef afStack_60
#undef afStack_3c
#undef afStack_30
#undef pfStack_8

// FUN_00ccef10 @ 0x00ccef10 (SporeApp(V2).c:1415417) [vcall_this]
void FUN_00ccef10(void *this, int param_1)
{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  
  if (((*(int *)((int)this + 0x5c) != 0) &&
      (bVar1 = FUN_00d09660(*(int *)((int)this + 0x5c)), !bVar1)) && (param_1 != -1)) {
    piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2[0xc] = 0;
      *piVar2 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar2[1] = 0;
      UNLOCK();
      *piVar2 = (int)&PTR_FUN_013eb844;
      piVar2[0xe] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    piVar2[0xc] = -0x4d966eba;
    piVar2[2] = param_1;
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x18))((void *)(piVar3), piVar2[0xc],piVar2,0,0);
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  return;
}

// FUN_00ccefb0 @ 0x00ccefb0 (SporeApp(V2).c:1415451) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015fd928
#define DAT_015fd928 (*(undefined4 *)GIMG(0x15fd928))
uint FUN_00ccefb0_ghidra(int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x70);
  float fVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  ushort uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  int *piVar10;
  void *pvVar11;
  float *pfVar12;
  undefined2 extraout_var;
  undefined4 uVar13;
  void *this;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined4 uVar17;
  float10 fVar18;
  undefined4 uVar19;
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define auStack_64 GHIDRA_FARR(undefined1, [8], 0x64)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define aiStack_40 GHIDRA_FARR(int, [16], 0x40)
  
  piVar6 = (int *)FUN_00cd40b0();
  iVar7 = (**(code **)(*piVar6 + 0x70))((void *)(piVar6));
  if (iVar7 == 0) {
    return 0;
  }
  iVar8 = FUN_00b3d4d0();
  if ((*(int *)(iVar8 + 0x2c) == 1) || (*(int *)(iVar8 + 0x2c) == 2)) {
    return 2;
  }
  iVar8 = FUN_00b3d230();
  bVar2 = FUN_00b5ca60(iVar8);
  if ((bVar2) &&
     ((DAT_015fd928 == 0 || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))))) {
    piVar6 = (int *)WindowManager();
    piVar6 = (int *)(**(code **)(*piVar6 + 0x48))((void *)(piVar6), 1);
    if (piVar6 == (int *)0x0) {
      return 0;
    }
    iVar7 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
    if ((iVar7 != 0x36ad4a4) && (iVar7 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6)), iVar7 != 0x625cd52)) {
      return 0;
    }
    return 0x26;
  }
  bVar2 = FUN_00d09660(*(int *)(iVar7 + 0x5c));
  if (bVar2) {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    piVar6 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x17f243b);
    if (piVar6 == (int *)0x0) {
      return 0;
    }
    puVar9 = (undefined *)(**(code **)(*piVar6 + 0x20))((void *)(piVar6));
    if (puVar9 != &DAT_018c8f0c) {
      return 0;
    }
    piVar6 = FUN_00ac80d0(piVar6,0x18c8f0c);
    cVar3 = (**(code **)(piVar6[0xd] + 0x58))((void *)(piVar6 + 0xd));
    if (cVar3 == '\0') {
      return 0;
    }
    iVar7 = (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
    if (iVar7 == 10) {
      return 0;
    }
    return 0x2f;
  }
  piVar6 = (int *)FUN_00b30d70();
  if ((piVar6 != (int *)0x0) && (cVar3 = (**(code **)(*piVar6 + 0xa8))((void *)(piVar6)), cVar3 != '\0')) {
    return 0;
  }
  piVar10 = (int *)FUN_00cd40b0();
  iVar8 = (**(code **)(*piVar10 + 0x70))((void *)(piVar10));
  if (*(int *)(iVar8 + 0xa8) != 0 || *(int *)(iVar8 + 0xac) != 0) {
    return 8;
  }
  if (*(int *)(iVar7 + 0xa0) == 1) {
    piVar6 = (int *)FUN_00c9f060(param_1);
    if ((piVar6 != (int *)0x0) && (bVar2 = FUN_00dd18b0(piVar6), bVar2)) {
      return 4;
    }
    return 3;
  }
  if (*(int *)(iVar7 + 0xa0) == 2) {
    piVar6 = (int *)FUN_00c9f060(param_1);
    if ((piVar6 != (int *)0x0) && (bVar2 = FUN_00e09ad0(piVar6), bVar2)) {
      return 6;
    }
    return 5;
  }
  iVar7 = (**(code **)(*piVar6 + 0x70))((void *)(piVar6));
  if (iVar7 == 0) {
    piVar6 = (int *)FUN_00c9f060(param_1);
    if (piVar6 == (int *)0x0) {
      return 0;
    }
    iVar7 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
    if (iVar7 == 0x18ebadc) {
      return 0x30;
    }
    if (iVar7 != 0x1e4daae) {
      return 0;
    }
    piVar6 = FUN_00ac80d0(piVar6,0x1e4daae);
    cVar3 = (**(code **)(piVar6[0xd] + 0x58))((void *)(piVar6 + 0xd));
    if (cVar3 == '\0') {
      return 0;
    }
    return 0x26;
  }
  iVar7 = FUN_00b3d300();
  piVar6 = (int *)FUN_00bfc5f0(iVar7);
  pvVar11 = (void *)FUN_00b3d350();
  pfVar12 = (float *)(**(code **)(piVar6[0x48] + 0x2c))((void *)(piVar6 + 0x48));
  uVar5 = FUN_00b88590(pvVar11,pfVar12);
  iVar7 = CONCAT22(extraout_var,uVar5);
  if (param_2 == (float *)0x0) {
    piVar10 = (int *)FUN_00b3d240();
    param_2 = (float *)(**(code **)(*piVar10 + 0x38))
                                 ((void *)(piVar10), auStack_64,0,DAT_0169b1c8,DAT_0169b1cc,DAT_0169b1d0);
  }
  fStack_70 = *param_2;
  fStack_6c = param_2[1];
  fStack_68 = param_2[2];
  bVar2 = true;
  uVar13 = FUN_0041dd30(&fStack_70,(float *)&DAT_0169b1c8);
  if ((char)uVar13 != '\0') {
    this = (void *)FUN_00b3d350();
    uVar5 = FUN_00b88590(this,&fStack_70);
    bVar2 = CONCAT22(extraout_var_00,uVar5) == iVar7;
  }
  piVar10 = (int *)FUN_00c9f060(param_1);
  if (piVar10 == (int *)0x0) {
    iVar8 = FUN_00c22df0(param_1);
    if (iVar8 != 0) {
      uVar5 = FUN_00b88590(pvVar11,(float *)(iVar8 + 0x10));
      if (CONCAT22(extraout_var_01,uVar5) != iVar7) {
        return 7;
      }
      bVar4 = FUN_00c8e850((int)piVar6);
      if (bVar4) {
        return 0x25;
      }
    }
    goto LAB_00ccf34c;
  }
  FUN_01021260();
  puVar9 = (undefined *)(**(code **)(*piVar10 + 0x20))((void *)(piVar10));
  if ((int)puVar9 < 0x18ebadd) {
    if (puVar9 == (undefined *)0x18ebadc) {
      return 0x30;
    }
    if (0x18c8f0c < (int)puVar9) {
      if (puVar9 == (undefined *)0x18eb45e) {
        piVar10 = FUN_00ac80d0(piVar10,0x18eb45e);
        pfVar12 = (float *)(**(code **)(piVar10[0x30] + 0x2c))((void *)(piVar10 + 0x30));
        uVar5 = FUN_00b88590(pvVar11,pfVar12);
        if (iVar7 != CONCAT22(extraout_var_02,uVar5)) {
          return 7;
        }
        if (*(char *)((int)piVar10 + 0xb5e) == '\0') {
          iVar7 = FUN_00cd40b0();
          if (*(int *)(iVar7 + 0x390) == 0) {
            uVar13 = FUN_00c0c0e0((int)piVar10);
            if ((char)uVar13 != '\0') {
              return 0;
            }
            iVar7 = (**(code **)(*piVar10 + 0x4c))((void *)(piVar10));
            iVar8 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
            if (iVar7 == iVar8) {
              return 0;
            }
            return 0x29;
          }
          if (*(int *)(iVar7 + 0x390) == 1) {
            return 0xb;
          }
        }
        bVar4 = FUN_00c8e870((int)piVar6);
        if (bVar4) {
          return 0x1c;
        }
      }
      else if (puVar9 == (undefined *)0x18eb4b7) {
        piVar10 = FUN_00ac80d0(piVar10,0x18eb4b7);
        if (*(char *)((int)piVar10 + 0xb5e) == '\x01') {
          return 0;
        }
        cVar3 = (**(code **)(piVar10[0x30] + 0x58))((void *)(piVar10 + 0x30));
        if (cVar3 != '\0') {
          fVar1 = (float)piVar10[0x178];
          fVar18 = (float10)(**(code **)(piVar10[0x16a] + 0x58))((void *)(piVar10 + 0x16a));
          if ((float10)fVar1 < fVar18) {
            piStack_58 = aiStack_40;
            piStack_54 = piStack_58;
            piVar6 = (int *)FUN_00b30d70();
            (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), &piStack_58);
            piVar14 = piStack_58;
            for (piVar6 = piStack_5c; piVar6 != piVar14; piVar6 = piVar6 + 1) {
              piVar16 = (int *)FUN_00c9f000(piVar6);
              if (((piVar16 != (int *)0x0) && (piVar16 != piVar10)) &&
                 (iVar7 = FUN_00c22dc0((int)piVar16), iVar7 == 9)) {
                FUN_00ad92d0((int *)&piStack_5c);
                return 0x28;
              }
            }
            FUN_00ad92d0((int *)&piStack_5c);
          }
          return 0x2e;
        }
        iVar7 = FUN_00cd40b0();
        if (*(int *)(iVar7 + 0x390) != 0) {
          if (*(int *)(iVar7 + 0x390) != 1) {
            return 0;
          }
          piVar6 = (int *)FUN_00c22f50((int)piVar10);
          bVar2 = FUN_00c8eb90(piVar6);
          return (-(uint)bVar2 & 0xffffffe0) + 0x2a;
        }
        iVar7 = FUN_00c22f50((int)piVar10);
        if (*(char *)(iVar7 + 0x556) != '\0') {
          return 0;
        }
        piVar14 = (int *)FUN_00c22f50((int)piVar10);
        uVar17 = 1;
        uVar13 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
        uVar19 = (**(code **)(*piVar14 + 0x4c))((void *)(piVar14));
        pvVar11 = (void *)FUN_00b3d2c0();
        iVar7 = FUN_00d00a70(pvVar11,uVar19,uVar13,uVar17);
        if (1 < iVar7) {
          if (*(int *)(piVar10[0x2d3] + 0x1d8) == 0x546e8804) {
            return 0x2d;
          }
          iVar7 = FUN_00c00650((int)piVar6);
          if ((iVar7 != 0) &&
             ((cVar3 = (**(code **)(*(int *)(iVar7 + 0xc0) + 0x50))((void *)(iVar7 + 0xc0)), cVar3 == '\0' ||
              (*(char *)(iVar7 + 0xb5e) != '\0')))) {
            return 0x2b;
          }
          return 0x27;
        }
        uVar15 = FUN_00da81f0((int)piVar10);
        return (-(uint)((uVar15 & 0xff) != 0) & 3) + 0xd;
      }
      goto LAB_00ccf34c;
    }
    if (puVar9 == &DAT_018c8f0c) {
      piVar6 = FUN_00ac80d0(piVar10,0x18c8f0c);
      piVar10 = (int *)FUN_00c9d9e0((int)piVar6);
      (**(code **)(*piVar10 + 0x4c))((void *)(piVar10));
      cVar3 = (**(code **)(piVar6[0xd] + 0x58))((void *)(piVar6 + 0xd));
      if (cVar3 == '\0') {
        iVar7 = FUN_00cd40b0();
        if (*(int *)(iVar7 + 0x390) != 1) {
          return 0;
        }
        iVar7 = (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
        if (iVar7 == 10) {
          return 0;
        }
        iVar7 = FUN_008e7f80((int)(piVar6 + 0x48));
        if (iVar7 == 2) {
          return 0;
        }
        piVar6 = (int *)FUN_00c9d9e0((int)piVar6);
        bVar2 = FUN_00c8eb90(piVar6);
        return (-(uint)bVar2 & 0xffffffe2) + 0x2a;
      }
      fVar18 = FUN_00bfc490(piVar6 + 0x48);
      if ((float10)1 <= fVar18) {
        uVar13 = (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
        switch(uVar13) {
        case 1: ;
          return 0x13;
        case 2: ;
          return 0x14;
        case 3: ;
          return 0x15;
        case 4: ;
          return 0x16;
        case 5: ;
          return 0x17;
        case 6: ;
          return 0x18;
        case 7: ;
          return 0x12;
        case 8: ;
          return 0x11;
        case 9: ;
          return 0x19;
        case 10: ;
          return 0x1a;
        default: ;
          return 0;
        }
      }
      fVar18 = FUN_00bfc490(piVar6 + 0x48);
      if ((float10)0 < fVar18) {
        return 9;
      }
      return 0;
    }
    if (puVar9 != &DAT_018c431c) {
      if (puVar9 == &DAT_018c88e4) {
        piVar6 = FUN_00ac80d0(piVar10,0x18c88e4);
        if (piVar6[0x8a] == 0x356eb8a) {
          uVar13 = FUN_0041dd30(&fStack_70,(float *)&DAT_0169b1c8);
          if ((char)uVar13 != '\0') {
            pfVar12 = &fStack_70;
            pvVar11 = (void *)FUN_00b3d350();
            uVar13 = FUN_00b7e3e0(pvVar11,pfVar12);
            if ((char)uVar13 == '\0') {
              return 1;
            }
            cVar3 = FUN_00b1fbf0();
            return (-(uint)(cVar3 != '\0') & 0x1b) + 7;
          }
        }
        else if (piVar6[0x8a] == 0x5b9a06e) {
          fVar18 = FUN_004e1c70(DAT_0158128c,0xd2078a9b,10.0);
          piVar6 = (int *)(**(code **)(*piVar6 + 0x30))((void *)(piVar6));
          iVar7 = FUN_00ac8730(piVar6);
          if ((iVar7 != 0) && ((float)fVar18 < *(float *)(iVar7 + 0x2c0))) {
            return 0x23;
          }
        }
      }
      goto LAB_00ccf34c;
    }
    piVar10 = FUN_00ac80d0(piVar10,0x18c431c);
    iVar7 = piVar10[0x4a];
    iVar8 = FUN_00b3d2b0();
    iVar8 = FUN_00ac79d0(iVar8);
    if (iVar7 == iVar8) {
      return 0x1b;
    }
    piVar10 = (int *)FUN_00ac7880((int *)piVar10[0x4a]);
    if (piVar10 == (int *)0x0) goto LAB_00ccf34c;
    iVar7 = FUN_00b3d300();
    piVar14 = (int *)FUN_00bfc5f0(iVar7);
    if (piVar10 == piVar14) {
      bVar2 = FUN_00c8e870((int)piVar10);
      if (!bVar2) {
        return 0x1e;
      }
      bVar2 = FUN_00c8e850((int)piVar10);
      return bVar2 + 0x1f;
    }
    if (*(char *)((int)piVar10 + 0x556) != '\0') {
      return 0x1b;
    }
    iVar7 = FUN_00cd40b0();
    if (*(int *)(iVar7 + 0x390) == 0) {
      uVar17 = 1;
      uVar13 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
      iVar7 = *piVar10;
      goto LAB_00ccfbc4;
    }
    if (*(int *)(iVar7 + 0x390) != 1) goto LAB_00ccf34c;
    uVar19 = 1;
    uVar13 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
    iVar7 = *piVar10;
  }
  else {
    if ((int)puVar9 < 0x2c9cc92) {
      if (puVar9 == (undefined *)0x2c9cc91) {
        piVar10 = FUN_00ac80d0(piVar10,0x2c9cc91);
        bVar4 = FUN_00c8e850((int)piVar6);
        if (bVar4) {
          pfVar12 = (float *)(**(code **)(piVar10[0xd] + 0x2c))((void *)(piVar10 + 0xd));
          uVar5 = FUN_00b88590(pvVar11,pfVar12);
          if (CONCAT22(extraout_var_03,uVar5) == iVar7) {
            return 0x24;
          }
        }
        goto LAB_00ccf34c;
      }
      if (puVar9 != (undefined *)0x1e4daae) {
        if ((puVar9 == (undefined *)0x2a034cd) &&
           (iVar7 = FUN_00cd40b0(), *(int *)(iVar7 + 0x390) == 1)) {
          return 0x1d;
        }
        goto LAB_00ccf34c;
      }
      piVar10 = FUN_00ac80d0(piVar10,0x1e4daae);
      piVar14 = (int *)(**(code **)(*piVar10 + 0x58))((void *)(piVar10));
      (**(code **)(*piVar14 + 0x4c))((void *)(piVar14));
      cVar3 = (**(code **)(piVar10[0xd] + 0x58))((void *)(piVar10 + 0xd));
      if (cVar3 != '\0') {
        fVar18 = FUN_00bfc490(piVar10 + 0x48);
        if ((float10)1 <= fVar18) {
          return 0x26;
        }
        fVar18 = FUN_00bfc490(piVar10 + 0x48);
        if ((float10)0 < fVar18) {
          return 9;
        }
        return 0x26;
      }
      if (*(char *)((int)piVar14 + 0x556) != '\0') {
        return 0;
      }
      iVar7 = FUN_008e7f80((int)(piVar10 + 0x48));
      if (iVar7 == 2) {
        return 0;
      }
      iVar7 = FUN_00cd40b0();
      if (*(int *)(iVar7 + 0x390) != 0) {
        if (*(int *)(iVar7 + 0x390) == 1) {
          piVar6 = (int *)(**(code **)(*piVar10 + 0x58))((void *)(piVar10));
          bVar2 = FUN_00c8eb90(piVar6);
          return (-(uint)bVar2 & 0xffffffe2) + 0x2a;
        }
        goto LAB_00ccf34c;
      }
      uVar17 = 1;
      uVar13 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
      uVar19 = (**(code **)(*piVar14 + 0x4c))((void *)(piVar14));
      goto LAB_00ccfbca;
    }
    if (puVar9 != (undefined *)0x629bafe) goto LAB_00ccf34c;
    piVar14 = FUN_00ac80d0(piVar10,0x629bafe);
    piVar10 = (int *)piVar14[0x43];
    (**(code **)(*piVar14 + 0x4c))((void *)(piVar14));
    cVar3 = (**(code **)(piVar14[0xd] + 0x58))((void *)(piVar14 + 0xd));
    if (cVar3 != '\0') {
      bVar2 = FUN_00c8e870((int)piVar6);
      if (!bVar2) {
        return 0x1e;
      }
      bVar2 = FUN_00c8e850((int)piVar6);
      return bVar2 + 0x1f;
    }
    fVar18 = FUN_00cee380((int)(piVar10 + 0x83));
    if (fVar18 <= (float10)0) {
      return 0;
    }
    iVar7 = FUN_00cd40b0();
    if (*(int *)(iVar7 + 0x390) == 0) {
      if (*(char *)((int)piVar10 + 0x556) != '\0') {
        return 0;
      }
      uVar17 = 1;
      uVar13 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
      iVar7 = *piVar10;
LAB_00ccfbc4: ;
      uVar19 = (**(code **)(iVar7 + 0x4c))();
LAB_00ccfbca: ;
      pvVar11 = (void *)FUN_00b3d2c0();
      iVar7 = FUN_00d00a70(pvVar11,uVar19,uVar13,uVar17);
      return (1 < iVar7) + 0xe;
    }
    if (*(int *)(iVar7 + 0x390) != 1) goto LAB_00ccf34c;
    uVar19 = 1;
    uVar13 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
    iVar7 = *piVar10;
  }
  uVar17 = (**(code **)(iVar7 + 0x4c))();
  pvVar11 = (void *)FUN_00b3d2c0();
  iVar7 = FUN_00d00a70(pvVar11,uVar17,uVar13,uVar19);
  if (iVar7 < 4) {
    return 0x21;
  }
LAB_00ccf34c: ;
  return bVar2 - 1 & 7;
}
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef auStack_64
#undef piStack_5c
#undef piStack_58
#undef piStack_54
#undef aiStack_40
#undef DAT_015fd928
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))

// FUN_00ccfc20 @ 0x00ccfc20 (SporeApp(V2).c:1415938) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00ccfc20_ghidra(void)
{
  GHIDRA_FRAME(0x58);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_ESI;
  undefined4 unaff_retaddr;
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_40 GHIDRA_FARR(int, [16], 0x40)
  
  local_58 = local_40;
  local_54 = local_58;
  piVar3 = (int *)FUN_00b30d70();
  (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), &local_58);
  piVar2 = local_58;
  piVar4 = local_58;
  for (piVar3 = unaff_ESI; piVar1 = unaff_ESI, local_58 = piVar4, piVar3 != piVar2;
      piVar3 = piVar3 + 1) {
    if (((int *)*piVar3 != (int *)0x0) &&
       (piVar4 = (int *)(**(code **)(*(int *)*piVar3 + 0xb8))((void *)(*piVar3), 0x4f176642), piVar4 != (int *)0x0)) {
      (**(code **)(*piVar4 + 0xf0))((void *)(piVar4), unaff_retaddr);
    }
    piVar4 = local_58;
  }
  for (; piVar1 < piVar4; piVar1 = piVar1 + 1) {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0xc0))((void *)(*piVar1));
    }
  }
  if ((unaff_ESI != (int *)0x0) && (unaff_ESI[-1] != 0)) {
    FUN_00f47380((int)unaff_ESI);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_58
#undef local_54
#undef local_40

// FUN_00ccfcf0 @ 0x00ccfcf0 (SporeApp(V2).c:1415978) [ci_lift]
void FUN_00ccfcf0_ghidra(int *param_1, undefined4 param_2, int *param_3, undefined4 *param_4)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00cce9b0(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    FUN_00ccfc20();
    switch(param_2) {
    case 0: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xa1f51624,uVar2);
      return;
    case 1: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xcfd23998,uVar2);
      return;
    case 2: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0x35988437,uVar2);
      return;
    case 5: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xcc04a90,uVar2);
      return;
    case 7: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xb14abee,uVar2);
      return;
    case 8: ;
    case 0xf: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0x53eb2296,uVar2);
      return;
    case 9: ;
    case 0x15: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0x2f154034,uVar2);
      return;
    case 10: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xf3991445,uVar2);
      return;
    case 0xb: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xbfc0a391,uVar2);
      return;
    case 0xc: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xebf31cbe,uVar2);
      return;
    case 0xd: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0x3c9af58a,uVar2);
      return;
    case 0xe: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xebb53b1a,uVar2);
      return;
    case 0x14: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xc30c84c5,uVar2);
      return;
    case 0x18: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0x76796a51,uVar2);
      return;
    case 0x19: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0x92bcb575,uVar2);
      return;
    case 0x1a: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0xf1cc1ac4,uVar2);
      return;
    case 0x1b: ;
      uVar2 = FUN_00435e90();
      FUN_00435ed0(0x8a8e072b,uVar2);
    }
  }
  return;
}

// FUN_00ccff40 @ 0x00ccff40 (SporeApp(V2).c:1416064) [vcall_this]
#undef DAT_01686af0
#define DAT_01686af0 (*(undefined1 *)GIMG(0x1686af0))
void FUN_00ccff40(void)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  void *this;
  uint uVar5;
  
  if (DAT_01686af0 == '\0') {
    piVar1 = (int *)FUN_00b3d240();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
    if (piVar1 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x17f243b);
    }
    uVar5 = 0x1002;
    uVar3 = FUN_00ccefb0(piVar1,(float *)0x0);
    switch(uVar3) {
    case 2: ;
      iVar4 = FUN_0067cab0();
      uVar5 = cSPUICursorManager_GetLocalCursor(iVar4);
      break;
    case 3: ;
    case 5: ;
      uVar5 = 0x5ecbdffd;
      break;
    case 4: ;
      uVar5 = 0xf212a38b;
      break;
    case 6: ;
      uVar5 = 0xf6879190;
      break;
    case 7: ;
      uVar5 = 0x3a204b0;
      break;
    case 8: ;
      uVar5 = 0x600cd69;
      break;
    case 9: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x525ff0f;
      break;
    case 10: ;
    case 0xb: ;
    case 0xc: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x3570021;
      break;
    case 0xd: ;
      FUN_00b69990(piVar2);
      uVar5 = 0xf59ce677;
      break;
    case 0xe: ;
      piVar1 = FUN_00ac80d0(piVar2,0x1e4daae);
      FUN_00b69990(piVar1);
      uVar5 = 0x8b875bdc;
      break;
    case 0xf: ;
      piVar1 = FUN_00ac80d0(piVar2,0x1e4daae);
      FUN_00b69990(piVar1);
      break;
    case 0x10: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x8b875bdc;
      break;
    case 0x11: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x3febe37;
      break;
    case 0x12: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x3febe38;
      break;
    case 0x13: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x63fe8d9;
      break;
    case 0x14: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x63fe8d7;
      break;
    case 0x15: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x63fe8d8;
      break;
    case 0x16: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x63fe8d5;
      break;
    case 0x17: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x63fe8d4;
      break;
    case 0x18: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x63fe8d6;
      break;
    case 0x19: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x3febe3b;
      break;
    case 0x1a: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x3febe3d;
      break;
    case 0x1b: ;
    case 0x1c: ;
    case 0x1d: ;
    case 0x23: ;
    case 0x24: ;
    case 0x25: ;
      uVar5 = 0x3febe40;
      break;
    case 0x1e: ;
      uVar5 = 0x3febe51;
      break;
    case 0x1f: ;
      uVar5 = 0x3febe50;
      break;
    case 0x20: ;
      uVar5 = 0x3febe52;
      break;
    case 0x21: ;
      uVar5 = 0x3febe42;
      break;
    case 0x22: ;
      uVar5 = 0x3febe3f;
      break;
    case 0x26: ;
      iVar4 = FUN_00b3d300();
      piVar1 = (int *)FUN_00bfc5f0(iVar4);
      piVar1 = (int *)(**(code **)(*piVar1 + 0xac))((void *)(piVar1));
      FUN_00b69990(piVar1);
      break;
    case 0x27: ;
    case 0x2b: ;
    case 0x2d: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x525ff7d;
      break;
    case 0x28: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x3febe33;
      break;
    case 0x29: ;
      FUN_00b69990(piVar2);
      uVar5 = 0xe382f00e;
      break;
    case 0x2a: ;
    case 0x2c: ;
    case 0x2e: ;
      FUN_00b69990(piVar2);
      break;
    case 0x2f: ;
      FUN_00b69990(piVar2);
      uVar5 = 0x648fbf1;
    }
    iVar4 = FUN_0067cab0();
    uVar3 = cSPUICursorManager_GetLocalCursor(iVar4);
    if (uVar3 != uVar5) {
      this = (void *)FUN_0067cab0();
      FUN_00801bb0(this,uVar5);
    }
  }
  return;
}
#undef DAT_01686af0
#define DAT_01686af0 (*(char *)GIMG(0x1686af0))

// FUN_00cd0260 @ 0x00cd0260 (SporeApp(V2).c:1416237)
int FUN_00cd0260(int *param_1)
{
  uint uVar1;
  uint3 uVar2;
  
  uVar1 = FUN_00ccefb0(param_1,(float *)0x0);
  uVar2 = (uint3)(uVar1 - 4 >> 8);
  switch(uVar1) {
  case 4: ;
  case 6: ;
  case 9: ;
  case 10: ;
  case 0xb: ;
  case 0xc: ;
  case 0xd: ;
  case 0xe: ;
  case 0xf: ;
  case 0x10: ;
  case 0x11: ;
  case 0x12: ;
  case 0x13: ;
  case 0x14: ;
  case 0x15: ;
  case 0x16: ;
  case 0x17: ;
  case 0x18: ;
  case 0x19: ;
  case 0x1a: ;
  case 0x1b: ;
  case 0x1c: ;
  case 0x1d: ;
  case 0x1e: ;
  case 0x1f: ;
  case 0x20: ;
  case 0x21: ;
  case 0x22: ;
  case 0x23: ;
  case 0x24: ;
  case 0x25: ;
  case 0x26: ;
  case 0x27: ;
  case 0x28: ;
  case 0x29: ;
  case 0x2a: ;
  case 0x2b: ;
  case 0x2d: ;
  case 0x2e: ;
  case 0x2f: ;
  case 0x30: ;
    return CONCAT31(uVar2,1);
  default: ;
    return (uint)uVar2 << 8;
  }
}

// FUN_00cd02d0 @ 0x00cd02d0 (SporeApp(V2).c:1416295) [ci_lift, code_label, frame, regvars, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00cd02d0_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00cd04df();
  short sVar1;
  bool bVar2;
  ushort uVar3;
  ushort uVar4;
  int *piVar5;
  undefined4 uVar6;
  void *this;
  int iVar7;
  undefined2 extraout_var;
  int iVar8;
  float *pfVar9;
  undefined2 extraout_var_00;
  uint uVar10;
  int *piVar11;
  undefined2 extraout_var_01;
  int *piVar12;
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar5 = (int *)EA_Audio_GetSystemAT();
  if (piVar5 == (int *)0x0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
  }
  piVar5 = (int *)EA_Audio_GetSystemAT();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x38))((void *)(piVar5), 0x3475365);
    (**(code **)(*piVar5 + 0x40))((void *)(piVar5), 0x3475381,0xc45c1574);
    (**(code **)(*piVar5 + 0x40))((void *)(piVar5), 0x3475385,uVar6);
    (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
  }
  this = (void *)FUN_00b3d350();
  iVar7 = FUN_00b82fc0(this,param_1);
  uVar3 = FUN_00b88590(this,param_1);
  iVar8 = FUN_00b3d300();
  iVar8 = FUN_00bfc5f0(iVar8);
  pfVar9 = (float *)(**(code **)(*(int *)(iVar8 + 0x120) + 0x2c))((void *)(iVar8 + 0x120));
  uVar4 = FUN_00b88590(this,pfVar9);
  piStack_18 = (int *)CONCAT22(extraout_var_00,uVar4);
  if (iVar7 == 0) {
    uVar10 = FUN_00ccefb0((int *)0x0,param_1);
    if (uVar10 != 7) {
      piStack_14 = (int *)0x0;
      uStack_10 = 0;
      uStack_c = 0;
      piVar5 = (int *)FUN_00b30d70();
      (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), &piStack_14);
      bVar2 = true;
      piVar5 = piStack_18;
      if (piStack_18 != piStack_14) {
        do {
          if ((int *)*piVar5 == (int *)0x0) {
            piVar11 = (int *)0x0;
          }
          else {
            piVar11 = (int *)(**(code **)(*(int *)*piVar5 + 0xb8))((void *)(*piVar5), 0x4f176642);
          }
          pfVar9 = (float *)(**(code **)(piVar11[0x30] + 0x2c))((void *)(piVar11 + 0x30));
          uVar4 = FUN_00b88590(this,pfVar9);
          if (((iStack_20 == CONCAT22(extraout_var_01,uVar4)) ||
              (*(char *)(CONCAT22(extraout_var_01,uVar4) + *(int *)((int)this + 100)) == '\0')) ||
             (iStack_20 == CONCAT22(extraout_var,uVar3))) {
            if (bVar2) {
              bVar2 = false;
              piVar12 = (int *)FUN_00b3d240();
              (**(code **)(*piVar12 + 0x6c))((void *)(piVar12), 0x1d110a0,param_1);
            }
            piVar12 = (int *)FUN_00bca2c0(piVar11[0x2d3]);
            if (((piVar12 == (int *)0x0) || (*piVar12 != 4)) ||
               (*(short *)((int)piVar12 + 0x4b) != 0x31)) {
LAB_00cd04df: ;
              piVar12 = FUN_00c275b0(piVar11,4,(int *)0x0,(undefined4 *)0x0);
              FUN_006a3570((void *)((int)piVar12 + 0x39),param_1);
            }
            else {
              sVar1 = *(short *)((int)piVar12 + 0x4b);
              if ((sVar1 == 0x31) || (sVar1 == 0x10)) {
                if ((*(byte *)((int)piVar12 + 0x49) & 0x30) == 0) {
                  pfVar9 = (float *)(-(uint)(sVar1 != 0) & (int)piVar12 + 0x39U);
                }
                else {
                  pfVar9 = *(float **)((int)piVar12 + 0x39U);
                }
              }
              else {
                pfVar9 = (float *)FUN_006bb5e0();
              }
              if (1.0 < (pfVar9[2] - param_1[2]) * (pfVar9[2] - param_1[2]) +
                        (pfVar9[1] - param_1[1]) * (pfVar9[1] - param_1[1]) +
                        (*pfVar9 - *param_1) * (*pfVar9 - *param_1)) goto LAB_00cd04df;
            }
            (**(code **)(*piVar11 + 0xf0))((void *)(piVar11), 4);
          }
          else {
            piVar11 = (int *)FUN_00b3d240();
            (**(code **)(*piVar11 + 0x6c))((void *)(piVar11), 0xb062b167,param_1);
          }
          piVar5 = piVar5 + 1;
        } while (piVar5 != piStack_14);
      }
      return (undefined4)FUN_00ad92d0((int *)&piStack_18);
    }
  }
  piVar5 = (int *)FUN_00b3d240();
  (**(code **)(*piVar5 + 0x6c))((void *)(piVar5), 0xb062b167,param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_20
#undef piStack_18
#undef piStack_14
#undef uStack_10
#undef uStack_c

// FUN_00cd0550 @ 0x00cd0550 (SporeApp(V2).c:1416414)
void FUN_00cd0550(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00cd05f0;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_00cd05f0: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_00cd0660 @ 0x00cd0660 (SporeApp(V2).c:1416471) [ci_lift, frame, vcall_this]
undefined4 FUN_00cd0660_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  int *piVar1;
  undefined4 uVar2;
#define puStack_68 GHIDRA_FVAR(undefined1 *, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined1 *, 0x64)
#define auStack_4c GHIDRA_FARR(undefined1, [68], 0x4c)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define pfStack_4 GHIDRA_FVAR(float *, 0x4)
  
  puStack_64 = (undefined1 *)0xcd066c;
  piVar1 = (int *)FUN_00b30d70();
  puStack_64 = (undefined1 *)0x0;
  puStack_68 = (undefined1 *)0xcd067b;
  (**(code **)(*piVar1 + 0xb8))((void *)(piVar1));
  puStack_68 = (undefined1 *)0xcd0680;
  piVar1 = (int *)FUN_00b30d70();
  puStack_68 = (undefined1 *)0xcd068c;
  (**(code **)(*piVar1 + 0xa4))((void *)(piVar1));
  puStack_68 = (undefined1 *)0xcd0691;
  piVar1 = (int *)FUN_00b30d70();
  puStack_68 = (undefined1 *)0x3f800000;
  (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
  piVar1 = (int *)FUN_00b30d70();
  (**(code **)(*piVar1 + 0xb0))((void *)(piVar1), 0x3f800000);
  puStack_64 = auStack_4c;
  piVar1 = (int *)FUN_00b30d70();
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), &puStack_64);
  if ((uStack_8 == 0) && (puStack_68 != puStack_64)) {
    uVar2 = FUN_00cd4460(0x56d1871);
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_00cd4460(0x64be5ff);
      if ((char)uVar2 != '\0') {
        FUN_00cd6980(*(void **)(param_1 + 0x40),0x5ac72d7c);
        FUN_00ad92d0((int *)&puStack_68);
        return 0;
      }
    }
  }
  else if ((uStack_8 & 2) != 0) {
    if (puStack_68 == puStack_64) {
      FUN_00ad92d0((int *)&puStack_68);
      return 1;
    }
    if (0.0 < *pfStack_4 * *pfStack_4 + pfStack_4[1] * pfStack_4[1] + pfStack_4[2] * pfStack_4[2]) {
      FUN_00cd02d0(pfStack_4);
    }
  }
  FUN_00ad92d0((int *)&puStack_68);
  return 0;
}
#undef puStack_68
#undef puStack_64
#undef auStack_4c
#undef uStack_8
#undef pfStack_4

// FUN_00cd07c0 @ 0x00cd07c0 (SporeApp(V2).c:1416526) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this]
undefined4 FUN_00cd07c0_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffa4;
  int *piVar1;
  undefined4 unaff_retaddr;
#define local_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define local_40 GHIDRA_FARR(undefined1, [64], 0x40)
  
  local_58 = local_40;
  local_54 = local_58;
  piVar1 = (int *)FUN_00b30d70();
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), &local_58);
  FUN_00ccfcf0((int *)&stack0xffffffa4,unaff_retaddr,param_1,param_2);
  return (undefined4)FUN_00ad92d0((int *)&stack0xffffffa4);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_58
#undef local_54
#undef local_40

// FUN_00cd0830 @ 0x00cd0830 (SporeApp(V2).c:1416546) [ci_lift, vcall_this]
undefined4 FUN_00cd0830_ghidra(int *param_1)
{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float10 fVar5;
  int *piVar6;
  int *piVar7;
  
  fVar4 = (float)param_1[0x56];
  fVar5 = (float10)(**(code **)(param_1[0x48] + 0x58))((void *)(param_1 + 0x48));
  if (((float10)fVar4 < fVar5) && (fVar5 = FUN_00bfc490(param_1 + 0x48), (float10)0 < fVar5)) {
    FUN_00cd07c0((int *)0x18,param_1);
    return 1;
  }
  uVar2 = (**(code **)(*param_1 + 0x58))((void *)(param_1));
  switch(uVar2) {
  case 1: ;
  case 2: ;
  case 3: ;
  case 4: ;
  case 5: ;
  case 6: ;
  case 7: ;
  case 8: ;
  case 9: ;
    FUN_00cd07c0((int *)0x3,param_1);
    return 1;
  case 10: ;
    iVar3 = FUN_00c9d9e0((int)param_1);
    cVar1 = (**(code **)(*(int *)(iVar3 + 0x120) + 0x58))((void *)(iVar3 + 0x120));
    if ((cVar1 != '\0') && (cVar1 = FUN_00c8e7c0(iVar3), cVar1 == '\0')) {
      FUN_00cd07c0((int *)&DAT_0000000c,param_1);
      fVar5 = (float10)(**(code **)(param_1[0xd] + 0x34))((void *)(param_1 + 0xd), 1);
      piVar7 = (int *)0x0;
      piVar6 = (int *)0x4ae30884;
      fVar4 = (float)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd), 0x4ae30884,0,(float)fVar5);
      FUN_00ccece0(fVar4,piVar6,piVar7);
    }
  }
  return 1;
}

// FUN_00cd0950 @ 0x00cd0950 (SporeApp(V2).c:1416593) [frame, vcall_this]
void FUN_00cd0950(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (*(int *)(param_1 + 200) == 1) {
    *(undefined4 *)(param_1 + 200) = 0;
    iVar1 = FUN_00b3d300();
    FUN_00bfc5f0(iVar1);
    pvVar2 = (void *)FUN_00b3d280();
    if (pvVar2 != (void *)0x0) {
      FUN_00b11870(pvVar2,-0x30f588e5);
    }
    piVar3 = (int *)FUN_00cd40b0();
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0;
    FUN_00579a90(local_10,L"Free Camera OFF");
    piVar4 = local_10;
    pvVar2 = (void *)(**(code **)(*piVar3 + 0x6c))((void *)(piVar3));
    FUN_00af1450(pvVar2,piVar4);
    if ((2 < (int)(local_10[2] - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
      return;
    }
  }
  else {
    *(undefined4 *)(param_1 + 200) = 1;
    piVar3 = (int *)FUN_00cd40b0();
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0;
    FUN_00579a90(local_10,L"Free Camera ON");
    piVar4 = local_10;
    pvVar2 = (void *)(**(code **)(*piVar3 + 0x6c))((void *)(piVar3));
    FUN_00af1450(pvVar2,piVar4);
    if ((2 < (int)(local_10[2] - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    iVar1 = FUN_00b3d280();
    if (iVar1 != 0) {
      iVar1 = -0x30eb9fc5;
      pvVar2 = (void *)FUN_00b3d280();
      FUN_00b11870(pvVar2,iVar1);
    }
  }
  return;
}
#undef local_10

// FUN_00cd0a70 @ 0x00cd0a70 (SporeApp(V2).c:1416648)
void FUN_00cd0a70(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      return;
    }
  }
  else {
    FUN_00cd0550(this,puVar1,param_1);
  }
  return;
}

// FUN_00cd0aa0 @ 0x00cd0aa0 (SporeApp(V2).c:1416669) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169b41c
#define DAT_0169b41c (*(int * *)GIMG(0x169b41c))
void FUN_00cd0aa0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xa8);
  undefined4 stack0xffffff54;
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined *puVar5;
  int *piVar6;
  int **ppiVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined4 uVar10;
  float fVar11;
  void *pvVar12;
  int iVar13;
  float10 fVar14;
  uint *puVar15;
  uint uVar16;
  int *piVar17;
#define uStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define piStack_9c GHIDRA_FVAR(int *, 0x9c)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define iStack_88 GHIDRA_FVAR(int, 0x88)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define auStack_6c GHIDRA_FARR(undefined1, [16], 0x6c)
#define bStack_5c GHIDRA_FVAR(byte, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define aiStack_40 GHIDRA_FARR(int, [16], 0x40)
  
  local_a4 = (int *)FUN_00ccefb0(param_1,(float *)0x0);
  if (local_a4 == (int *)0x0) {
    return;
  }
  iVar2 = FUN_00b3d300();
  FUN_00bfc5f0(iVar2);
  if (param_1 == (int *)0x0) {
    piVar3 = (int *)0x0;
    piVar4 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x17f243b);
    piVar4 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  switch((int)(local_a4)) {
  case 0x1: ;
    piVar3 = (int *)FUN_00b3d240();
    (**(code **)(*piVar3 + 0x38))((void *)(piVar3), &piStack_98,0,DAT_0169b1c8,DAT_0169b1cc,DAT_0169b1d0);
    pfVar9 = (float *)&stack0xffffff54;
    ppiVar7 = &piStack_98;
    pvVar12 = (void *)FUN_00b3d350();
    FUN_00b81630(pvVar12,(float *)ppiVar7,pfVar9);
    FUN_00cd02d0((float *)&piStack_98);
    return;
  default: ;
    return;
  case 0x9: ;
    FUN_00cd07c0((int *)0x18,param_1);
    return;
  case 0xa: ;
    FUN_00cd07c0((int *)&DAT_00000007,param_1);
    return;
  case 0xb: ;
    FUN_00cd07c0((int *)&DAT_0000000a,param_1);
    uVar16 = 0x55e9383;
    goto LAB_00cd0bd2;
  case 0xc: ;
    piVar4 = FUN_00ac80d0(piVar3,0x1e4daae);
    piVar3 = FUN_00ac80d0(piVar3,0x18c8f0c);
    if (piVar4 == (int *)0x0) {
      piVar3 = (int *)FUN_00c9d9e0((int)piVar3);
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
    }
    pvVar12 = (void *)FUN_00cd3440();
    FUN_00cd3bf0(pvVar12,piVar3);
    FUN_00cd07c0((int *)&DAT_0000000f,param_1);
    return;
  case 0xe: ;
    fVar14 = FUN_004e1c70(DAT_0158128c,0xfd444753,10.0);
    local_a4 = (int *)ghidra_f2p((float)fVar14);
    piStack_a0 = (int *)(int)fVar14;
    iVar2 = FUN_00b3d300();
    piVar17 = (int *)FUN_00bfc5f0(iVar2);
    iVar2 = (**(code **)(*piVar17 + 0xa4))((void *)(piVar17));
    if (iVar2 < (int)fVar14) {
      piStack_58 = aiStack_40;
      uStack_a8 = (int *)((uint)uStack_a8 & 0xffffff);
      piStack_54 = piStack_58;
      piVar17 = (int *)FUN_00b30d70();
      (**(code **)(*piVar17 + 0x5c))((void *)(piVar17), &piStack_58);
      piStack_9c = piStack_54;
      piVar17 = piStack_58;
      if (piStack_58 != piStack_54) {
        do {
          iVar2 = FUN_00c9f000(piVar17);
          if (iVar2 != 0) {
            local_a4 = (int *)(iVar2 + 0x34);
            iVar2 = FUN_00cee330((int)local_a4);
            if ((iVar2 != 0) && (iVar2 = FUN_00cee330((int)local_a4), *(int *)(iVar2 + 300) == 5)) {
              uStack_a8 = (int *)CONCAT13(1,(undefined3)uStack_a8);
              goto LAB_00cd0d39;
            }
          }
          piVar17 = piVar17 + 1;
        } while (piVar17 != piStack_9c);
      }
      iVar2 = -0x5f9906b7;
      *(int **)(DAT_0169b41c + 0xc) = piStack_a0;
      pvVar12 = (void *)FUN_0067cac0();
      FUN_0067c830(pvVar12,iVar2);
LAB_00cd0d39: ;
      FUN_00ad92d0((int *)&piStack_58);
      if (GHIDRA_PART(uchar, uStack_a8, 3) == '\0') {
        return;
      }
    }
    piVar17 = (int *)0x0;
    puVar8 = (undefined4 *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    piStack_98 = (int *)*puVar8;
    uStack_94 = puVar8[1];
    uStack_90 = puVar8[2];
    puVar5 = (undefined *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    piVar6 = piVar17;
    if ((int)puVar5 < 0x1e4daaf) {
      if (puVar5 == (undefined *)0x1e4daae) {
        piVar3 = FUN_00ac80d0(piVar3,0x1e4daae);
        piVar17 = (int *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
        piVar6 = piVar17;
      }
      else if (puVar5 == &DAT_018c431c) {
        piVar3 = FUN_00ac80d0(piVar3,0x18c431c);
        piVar17 = (int *)FUN_00ac7880((int *)piVar3[0x4a]);
        puVar8 = (undefined4 *)(**(code **)(*(int *)(piVar17[0x98] + 0x34) + 0x2c))((void *)(piVar17[0x98] + 0x34));
        piStack_98 = (int *)*puVar8;
        uStack_94 = puVar8[1];
        uStack_90 = puVar8[2];
        piVar6 = piVar17;
      }
      else if (puVar5 == (undefined *)0x18eb4b7) {
        piVar3 = FUN_00ac80d0(piVar3,0x18eb4b7);
        piVar17 = (int *)FUN_00c22f50((int)piVar3);
        piVar6 = piVar17;
      }
    }
    else if (puVar5 == (undefined *)0x629bafe) {
      piVar3 = FUN_00ac80d0(piVar3,0x629bafe);
      piVar17 = (int *)piVar3[0x43];
      piVar6 = piVar17;
    }
    goto LAB_00cd0e36;
  case 0xf: ;
    iVar2 = 0x30d20036;
    pvVar12 = (void *)FUN_0067cac0();
    FUN_0067c830(pvVar12,iVar2);
    return;
  case 0x10: ;
    fVar14 = FUN_004e1c70(DAT_0158128c,0xfd444753,10.0);
    piStack_a0 = (int *)ghidra_f2p((float)fVar14);
    iVar2 = FUN_00b3d300();
    piVar17 = (int *)FUN_00bfc5f0(iVar2);
    iVar2 = (**(code **)(*piVar17 + 0xa4))((void *)(piVar17));
    if (iVar2 < (int)fVar14) {
      iVar2 = -0x5f9906b7;
      *(int *)(DAT_0169b41c + 0xc) = (int)fVar14;
      pvVar12 = (void *)FUN_0067cac0();
      FUN_0067c830(pvVar12,iVar2);
      return;
    }
    puVar8 = (undefined4 *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    piStack_98 = (int *)*puVar8;
    uStack_94 = puVar8[1];
    uStack_90 = puVar8[2];
    piVar17 = (int *)FUN_00c0c380(piVar3);
    if (piVar17 == (int *)0x0) {
      return;
    }
    piVar6 = (int *)FUN_00c22f50((int)piVar17);
LAB_00cd0e36: ;
    pvVar12 = (void *)FUN_00cd3440();
    FUN_00cd3bf0(pvVar12,piVar6);
    FUN_00cd07c0((int *)0x9,piVar17);
    (**(code **)(*piVar4 + 0x34))((void *)(piVar4), 1);
    piVar4 = (int *)0x0;
    piVar3 = (int *)0x4ae30884;
    ppiVar7 = &piStack_98;
    goto LAB_00cd0e69;
  case 0x11: ;
  case 0x12: ;
  case 0x13: ;
  case 0x14: ;
  case 0x15: ;
  case 0x16: ;
  case 0x17: ;
  case 0x18: ;
  case 0x19: ;
  case 0x1a: ;
    piVar3 = FUN_00ac80d0(piVar3,0x18c8f0c);
    FUN_00cd0830(piVar3);
    return;
  case 0x1b: ;
    piVar3 = (int *)0xe;
    break;
  case 0x1c: ;
  case 0x1d: ;
    piVar3 = (int *)0x1b;
    break;
  case 0x1e: ;
  case 0x1f: ;
  case 0x20: ;
    piVar3 = (int *)0x0;
    break;
  case 0x21: ;
    piVar17 = FUN_00ac80d0(piVar3,0x629bafe);
    piVar3 = FUN_00ac80d0(piVar3,0x18c431c);
    if (piVar3 == (int *)0x0) {
      puVar8 = (undefined4 *)piVar17[0x43];
    }
    else {
      puVar8 = (undefined4 *)FUN_00ac7880((int *)piVar3[0x4a]);
      piVar17 = (int *)puVar8[0x98];
    }
    FUN_00cd07c0((int *)&DAT_00000008,puVar8);
    fVar14 = (float10)(**(code **)(*piVar4 + 0x34))((void *)(piVar4), 1);
    iVar2 = piVar17[0xd];
    goto LAB_00cd0f91;
  case 0x22: ;
    pfVar9 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    ppiVar7 = &piStack_98;
    pvVar12 = (void *)FUN_00b3d350();
    FUN_00b81630(pvVar12,(float *)ppiVar7,pfVar9);
    FUN_00b19970(auStack_6c,&piStack_98);
    FUN_00cd07c0((int *)&DAT_00000001,(undefined4 *)0x0);
    if ((bStack_5c & 4) != 0) {
      FUN_0093db80(auStack_6c,'\0');
    }
    FUN_00ccece0(ghidra_p2f((void *)(&piStack_98)),(int *)0xbadb68ea,(int *)0x0);
    uVar16 = 0x55e9382;
    goto LAB_00cd0bd2;
  case 0x23: ;
    piVar3 = (int *)0xd;
    break;
  case 0x24: ;
    piVar3 = FUN_00ac80d0(piVar3,0x2c9cc91);
    goto LAB_00cd1091;
  case 0x25: ;
    piVar3 = (int *)FUN_00c22df0(param_1);
LAB_00cd1091: ;
    FUN_00cd07c0((int *)0x2,piVar3);
    uVar16 = 0x55e9384;
LAB_00cd0bd2: ;
    iVar2 = FUN_00b3d300();
    pvVar12 = (void *)FUN_00f67d90(iVar2);
    FUN_00c77bf0(pvVar12,uVar16);
    return;
  case 0x27: ;
    FUN_00cd07c0((int *)0x1a,param_1);
    return;
  case 0x28: ;
    piStack_98 = (int *)0x0;
    uStack_94 = 0;
    uStack_90 = 0;
    piVar17 = (int *)FUN_00b30d70();
    (**(code **)(*piVar17 + 0x5c))((void *)(piVar17), &piStack_98);
    iStack_88 = 0;
    iStack_84 = 0;
    uStack_80 = 0;
    FUN_00d01790(&iStack_88,(int)piStack_98 - (int)piStack_9c >> 2);
    piStack_a0 = piStack_9c;
    local_a4 = piStack_98;
    if (piStack_9c != piStack_98) {
      do {
        piVar17 = (int *)FUN_00c9f000(piStack_a0);
        if (((piVar17 != (int *)0x0) && (piVar17 != piVar3)) &&
           (iVar2 = FUN_00c22dc0((int)piVar17), iVar2 == 9)) {
          FUN_00ad72e0(&uStack_a8,piVar17 + 0x30);
          FUN_00afc470(&iStack_88,&uStack_a8);
          if (uStack_a8 != (int *)0x0) {
            (**(code **)(*uStack_a8 + 0xc0))((void *)(uStack_a8));
          }
        }
        piStack_a0 = piStack_a0 + 1;
      } while (piStack_a0 != local_a4);
    }
    if (iStack_88 != iStack_84) {
      iVar2 = FUN_00cce9b0(&iStack_88,5,param_1,(undefined4 *)0x0);
      if (iVar2 == 0) {
        FUN_00ccfc20();
        uVar10 = FUN_00435e90();
        FUN_00435ed0(0xcc04a90,uVar10);
      }
      cVar1 = *(char *)((int)piVar4 + 0x77);
      fVar14 = (float10)(**(code **)(*piVar4 + 0x34))((void *)(piVar4), 1);
      piVar3 = (int *)((-(uint)(cVar1 != '\0') & 0xd6b51d29) + 0x742deb5b);
      piVar17 = (int *)0x0;
      fVar11 = (float)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4), piVar3,0,(float)fVar14);
      FUN_00ccece0(fVar11,piVar3,piVar17);
    }
    FUN_00ad92d0(&iStack_88);
    FUN_00ad92d0((int *)&piStack_9c);
    return;
  case 0x29: ;
    piVar3 = FUN_00ac80d0(piVar3,0x18eb45e);
    iVar2 = FUN_00c04590((int)piVar3);
    if (*(int *)(iVar2 + 0x15c) == 7) {
      return;
    }
    piVar17 = (int *)0x0;
    puVar15 = (uint *)(piVar3 + 0x2ca);
    piVar4 = (int *)0x0;
    pvVar12 = (void *)FUN_00b3d4c0();
    iVar2 = FUN_00ba3f90(pvVar12,puVar15,piVar4,piVar17);
    if (iVar2 != 6) {
      piVar4 = (int *)0x84f037b0;
      pvVar12 = (void *)FUN_00cd3440();
      FUN_00b706a0(pvVar12,piVar4);
      iVar13 = 5;
      iVar2 = FUN_00c0c1a0((int)piVar3);
      if (iVar2 != 0) {
        iVar13 = FUN_004e1c30(*(int **)(iVar2 + 0x43c),0xeb69140e,5);
      }
      iVar2 = FUN_00b3d300();
      piVar4 = (int *)FUN_00bfc5f0(iVar2);
      iVar2 = (**(code **)(*piVar4 + 0xa4))((void *)(piVar4));
      if (iVar2 < iVar13) {
        iVar2 = 0x6f902625;
        *(int *)(DAT_0169b41c + 0xc) = iVar13;
        pvVar12 = (void *)FUN_0067cac0();
        FUN_0067c830(pvVar12,iVar2);
        return;
      }
      FUN_00cd07c0((int *)0x14,piVar3);
      return;
    }
    iVar2 = FUN_00b3d300();
    piVar4 = (int *)FUN_00bfc5f0(iVar2);
    cVar1 = FUN_00db5e80(piVar3,piVar4);
    if (cVar1 != '\0') {
      FUN_00cd07c0((int *)0x19,piVar3);
      return;
    }
    return;
  case 0x2a: ;
    iVar2 = 0x3b052a35;
    pvVar12 = (void *)FUN_0067cac0();
    FUN_0067c830(pvVar12,iVar2);
  case 0x7: ;
    FUN_00ccfc20();
    return;
  case 0x2b: ;
    iVar2 = -0xf025a3f;
    pvVar12 = (void *)FUN_0067cac0();
    FUN_0067c830(pvVar12,iVar2);
    return;
  case 0x2c: ;
    iVar2 = 0x6b01d763;
    pvVar12 = (void *)FUN_0067cac0();
    FUN_0067c830(pvVar12,iVar2);
    return;
  case 0x30: ;
    piVar3 = FUN_00ac80d0(piVar3,0x18ebadc);
    pvVar12 = (void *)FUN_01021260();
    cVar1 = FUN_00c74400(pvVar12,(uint *)(piVar3 + 0x1e0));
    if (cVar1 != '\0') {
      return;
    }
    FUN_00c74470(pvVar12,(uint *)(piVar3 + 0x1e0));
    return;
  }
  FUN_00cd07c0(piVar3,param_1);
  fVar14 = (float10)(**(code **)(*piVar4 + 0x34))((void *)(piVar4), 1);
  iVar2 = *piVar4;
LAB_00cd0f91: ;
  piVar4 = (int *)0x0;
  piVar3 = (int *)0x4ae30884;
  ppiVar7 = (int **)(**(code **)(iVar2 + 0x2c))(0x4ae30884,0,(float)fVar14);
LAB_00cd0e69: ;
  FUN_00ccece0(ghidra_p2f((void *)(ppiVar7)),piVar3,piVar4);
  return;
}
#undef uStack_a8
#undef local_a4
#undef piStack_a0
#undef piStack_9c
#undef piStack_98
#undef uStack_94
#undef uStack_90
#undef iStack_88
#undef iStack_84
#undef uStack_80
#undef auStack_6c
#undef bStack_5c
#undef piStack_58
#undef piStack_54
#undef aiStack_40
#undef DAT_0169b41c
#define DAT_0169b41c (*(int *)GIMG(0x169b41c))

// FUN_00cd1470 @ 0x00cd1470
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'undefined4 *' {aka 'unsigned int *'} @@ if ((sVar1 == 0xd) || (fVar7 = DAT_015d9c6c, sVar1 == 0x10)) { */
void FUN_00cd1470_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00cd1470_ghidra");
}
#if 0
  short sVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  float fVar7;
  char *pcStack_48;
  undefined4 uStack_44;
  char *pcStack_40;
  undefined4 uStack_3c;
  char *pcStack_38;
  int iStack_34;
  char *pcStack_30;
  undefined4 uStack_2c;
  int iVar8;
  
  uStack_2c = 0xcd147e;
  FUN_00cce610();
  uStack_2c = 0xcd1483;
  piVar4 = (int *)FUN_00b30d70();
  uStack_2c = 0;
  pcStack_30 = (char *)0xcd1492;
  (**(code **)(*piVar4 + 0xb8))();
  if (param_1 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = param_1 + 0x3c;
  }
  pcStack_30 = (char *)0xcd14aa;
  piVar4 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x44) = piVar4;
  *(int *)(param_1 + 0x48) = iVar8;
  *(undefined4 **)(param_1 + 0x4c) = &DAT_01476c20;
  *(undefined4 *)(param_1 + 0x50) = 0x28;
  *(undefined4 *)(param_1 + 0x54) = 0;
  if ((piVar4 != (int *)0x0) && (iVar8 != 0)) {
    uVar6 = 0;
    do {
      pcStack_30 = *(char **)((int)&DAT_01476c20 + uVar6);
      pcStack_38 = (char *)0xcd14e5;
      iStack_34 = iVar8;
      (**(code **)(*piVar4 + 0x24))();
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0xa0);
  }
  pcStack_30 = (char *)0xcd14f5;
  piVar4 = (int *)FUN_00b3d250();
  pcStack_30 = "TribeBanContent";
  iStack_34 = 0x4518420;
  pcStack_38 = (char *)0xcd150a;
  (**(code **)(*piVar4 + 0x40))();
  pcStack_38 = "BanContentToolToggled";
  uStack_3c = 0x4518420;
  pcStack_40 = (char *)0xcd151d;
  (**(code **)(*piVar4 + 0x40))();
  pcStack_40 = "TribeInspectAsset";
  uStack_44 = 0x6203086;
  pcStack_48 = (char *)0xcd1530;
  (**(code **)(*piVar4 + 0x40))();
  pcStack_48 = "InspectAssetToolToggled";
  (**(code **)(*piVar4 + 0x40))(0x6203086);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x2fc,"Simulator/cCommunityEditor",0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00d0d200(puVar5);
  }
  piVar2 = *(int **)(param_1 + 0x5c);
  if (piVar4 != piVar2) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))();
    }
    *(int **)(param_1 + 0x5c) = piVar4;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))();
    }
  }
  if (*(void **)(param_1 + 0x5c) != (void *)0x0) {
    FUN_00d0a760(*(void **)(param_1 + 0x5c),&DAT_0169b214,0x19e50d45,0,'\0');
  }
  FUN_00b1b830(*(undefined4 **)(param_1 + 0x6c));
  iVar8 = param_1 + 100;
  *(int *)iVar8 = iVar8;
  *(int *)(param_1 + 0x68) = iVar8;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  FUN_00e4b990(*(undefined4 **)(param_1 + 0x88));
  iVar8 = param_1 + 0x80;
  *(int *)iVar8 = iVar8;
  *(int *)(param_1 + 0x84) = iVar8;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined1 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  FUN_00b198d0(&pcStack_38,param_1 + 0x60);
  FUN_00b1b410(&pcStack_38,(LPCWSTR)"UIMachineTribeEditor");
  FUN_00b19b60((int)&pcStack_38);
  _DAT_0169b1c4 = 0;
  piVar4 = (int *)GetServer();
  (**(code **)(*piVar4 + 0x14))(0x706bf688,0,0);
  if ((DAT_0158128c == (int *)0x0) ||
     (cVar3 = (**(code **)(*DAT_0158128c + 0x24))(0xa32a6182,&pcStack_48), cVar3 == '\0')) {
    fVar7 = 15.0;
  }
  else {
    sVar1 = *(short *)(pcStack_48 + 0x12);
    if ((sVar1 == 0xd) || (fVar7 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((pcStack_48[0x10] & 0x30U) == 0) {
        fVar7 = *(float *)(-(uint)(sVar1 != 0) & (uint)pcStack_48);
      }
      else {
        fVar7 = **(float **)pcStack_48;
      }
    }
  }
  *(float *)(param_1 + 0x58) = fVar7 * fVar7;
  FUN_0083c750(&uStack_44);
  return;
#endif

// FUN_00cd16a0 @ 0x00cd16a0 (SporeApp(V2).c:1417189) [frame]
void FUN_00cd16a0(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  char *pcVar2;
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  FUN_00b1b830(*(undefined4 **)((int)this + 0x10));
  iVar1 = (int)this + 8;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  FUN_00e4b990(*(undefined4 **)((int)this + 0x2c));
  iVar1 = (int)this + 0x24;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x28) = iVar1;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined1 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  FUN_00b198d0(local_14,(int)this + 4);
  FUN_00b1c080(local_14,0,"CISNeutral");
  if ((param_1 == 0) || (param_1 != 1)) {
    pcVar2 = "UIMachineLeftRightTranslate";
  }
  else {
    pcVar2 = "UIMachineTribeRotate";
  }
  FUN_00b1b410(local_14,(LPCWSTR)pcVar2);
  FUN_00b1b410(local_14,(LPCWSTR)"UIMachineTribe");
  FUN_00b19b60((int)local_14);
  FUN_0083c750(local_14);
  return;
}
#undef local_14

// FUN_00cd1750 @ 0x00cd1750 (SporeApp(V2).c:1417227)
undefined4 * FUN_00cd1750(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014771d8;
  FUN_00e4b990(*(undefined4 **)((int)this + 0x2c));
  FUN_00b1b830(*(undefined4 **)((int)this + 0x10));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cd1790 @ 0x00cd1790 (SporeApp(V2).c:1417241)
undefined4 * FUN_00cd1790(void *this, undefined4 param_1)
{
  int iVar1;
  
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = (int)this + 8;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined1 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  iVar1 = (int)this + 0x24;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x28) = iVar1;
  *(undefined ***)((int)this + 0x3c) = &PTR_FUN_013eb394;
  *(undefined4 *)((int)this + 0x40) = param_1;
  *(undefined ***)this = &PTR_FUN_014771e4;
  *(undefined ***)((int)this + 0x3c) = &PTR_LAB_014771dc;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0x43610000;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  iVar1 = (int)this + 100;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x68) = iVar1;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined1 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  iVar1 = (int)this + 0x80;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x84) = iVar1;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined1 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  FUN_0093a560((void *)((int)this + 0xa8),4,'\0');
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined1 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  return this;
}

// FUN_00cd18a0 @ 0x00cd18a0 (SporeApp(V2).c:1417305) [ci_lift, vcall_unknown_this]
void FUN_00cd18a0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_014771e4;
  param_1[0xf] = &PTR_LAB_014771dc;
  if ((int *)param_1[0x30] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x30] + 4))();
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))();
  }
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))();
  }
  FUN_00e4b990((undefined4 *)param_1[0x22]);
  FUN_00b1b830((undefined4 *)param_1[0x1b]);
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 0xc))();
  }
  piVar1 = (int *)param_1[0x11];
  if (piVar1 != (int *)0x0) {
    param_1[0x11] = 0;
    FUN_00571db0(piVar1,param_1[0x12],param_1[0x13],param_1[0x14],param_1[0x15]);
  }
  param_1[0xf] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_014771d8;
  FUN_00e4b990((undefined4 *)param_1[0xb]);
  FUN_00b1b830((undefined4 *)param_1[4]);
  return;
}

// FUN_00cd1960 @ 0x00cd1960 (SporeApp(V2).c:1417340) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00cd1960_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00cd1a2f();
  extern uint LAB_00cd1a84();
  extern uint LAB_00cd1a8e();
  extern uint LAB_00cd1af4();
  undefined4 stack0x00000000;
  char cVar1;
  int iVar2;
  void *this;
  uint uVar3;
  int *piVar4;
  undefined3 extraout_var;
  uint *puVar5;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined4 uVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar4 = param_1;
  piVar7 = (int *)0x0;
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0x0;
    local_8 = 0;
    iVar2 = 0;
    local_4 = (int *)0x0;
  }
  else {
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
    piVar7 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xee02c7);
    (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x4f176642);
    iVar2 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x116d858);
    local_4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x629baec);
  }
  this = (void *)FUN_01021260();
  uVar3 = 0;
  if (param_1 != (int *)0x0) {
    piVar4 = param_1;
    FUN_00b3d4c0();
    uVar3 = FUN_00ba4f30(piVar4);
    if ((char)uVar3 != '\0') goto LAB_00cd1a84;
  }
  if (piVar7 == (int *)0x0) {
LAB_00cd1a8e: ;
    if (iVar2 != 0) {
      piVar4 = (int *)FUN_00c9d9e0(iVar2);
      uVar3 = 0;
      if (piVar4 != (int *)0x0) {
        param_1 = (int *)(**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
        cVar1 = FUN_00c744e0(this,(uint *)&param_1);
        uVar3 = CONCAT31(extraout_var_00,cVar1);
        if (cVar1 == '\0') goto LAB_00cd1a2f;
      }
    }
    if (local_8 == 0) {
LAB_00cd1af4: ;
      if (local_4 != (int *)0x0) {
        piVar4 = (int *)(**(code **)(*local_4 + 0x30))((void *)(local_4));
        uVar3 = 0;
        if (piVar4 != (int *)0x0) {
          piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x4f396a66);
          uVar3 = 0;
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
            cVar1 = FUN_00c744e0(this,(uint *)&stack0x00000000);
            uVar3 = CONCAT31(extraout_var_02,cVar1);
            if (cVar1 == '\0') {
              XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
              iVar2 = FUN_00b3d300();
              iVar2 = FUN_00f67d90(iVar2);
              puVar5 = FUN_00ba4e60((void *)(iVar2 + 0x11c0),(uint *)&stack0x00000000);
              (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
              puVar5 = FUN_00c735e0(puVar5 + 0x1a,(uint *)&stack0x00000000);
              *(undefined1 *)puVar5 = 1;
              FUN_00ba58e0(piVar4,1);
              piVar4 = (int *)FUN_00b3d4f0();
              uVar6 = FUN_00e30d20(piVar4);
              return CONCAT31((int3)((uint)uVar6 >> 8),1);
            }
          }
        }
      }
      return uVar3 & 0xffffff00;
    }
    piVar4 = (int *)FUN_00c22f50(local_8);
    uVar3 = 0;
    if (piVar4 == (int *)0x0) goto LAB_00cd1af4;
    param_1 = (int *)(**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
    cVar1 = FUN_00c744e0(this,(uint *)&param_1);
    uVar3 = CONCAT31(extraout_var_01,cVar1);
    if (cVar1 != '\0') goto LAB_00cd1af4;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar7 + 0x58))((void *)(piVar7));
    uVar3 = 0;
    if (piVar4 == (int *)0x0) goto LAB_00cd1a8e;
    param_1 = (int *)(**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
    cVar1 = FUN_00c744e0(this,(uint *)&param_1);
    uVar3 = CONCAT31(extraout_var,cVar1);
    if (cVar1 != '\0') goto LAB_00cd1a8e;
  }
LAB_00cd1a2f: ;
  local_4 = (int *)XML_GetIdAttributeIndex_08d0e0(*(int *)((int)this + 0x13c));
  iVar2 = FUN_00b3d300();
  iVar2 = FUN_00f67d90(iVar2);
  puVar5 = FUN_00ba4e60((void *)(iVar2 + 0x11c0),(uint *)&local_4);
  puVar5 = FUN_00c735e0(puVar5 + 0x1a,(uint *)&param_1);
  *(undefined1 *)puVar5 = 1;
  FUN_00ba58e0(piVar4,1);
  piVar4 = (int *)FUN_00b3d4f0();
  uVar3 = FUN_00e30d20(piVar4);
LAB_00cd1a84: ;
  return CONCAT31((int3)(uVar3 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_00cd1bc0 @ 0x00cd1bc0 (SporeApp(V2).c:1417456)
undefined4 * FUN_00cd1bc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cd18a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cd3440 @ 0x00cd3440 (SporeApp(V2).c:1417468)
undefined4 FUN_00cd3440(void)
{
  return DAT_0169b27c;
}

// FUN_00cd35c0 @ 0x00cd35c0 (SporeApp(V2).c:1417476) [ci_lift, vcall_this]
void FUN_00cd35c0_ghidra(int param_1)
{
  FUN_00b6f7d0(param_1);
  if (*(char *)(param_1 + 0x70) != '\0') {
    if (*(int **)(param_1 + 0x68) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x68) + 0x80))((void *)(*(int *)(param_1 + 0x68)));
    }
    if (*(int **)(param_1 + 0x74) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x74) + 0x80))((void *)(*(int *)(param_1 + 0x74)));
    }
    FUN_00b6f650(param_1);
    *(undefined1 *)(param_1 + 0x70) = 0;
  }
  return;
}

// FUN_00cd3610 @ 0x00cd3610 (SporeApp(V2).c:1417495)
void FUN_00cd3610(int param_1)
{
  void *this;
  undefined4 uVar1;
  
  FUN_00b6f760(param_1);
  this = (void *)FUN_00b3d400();
  if ((this != (void *)0x0) && (*(int *)(param_1 + 0x74) != 0)) {
    uVar1 = FUN_00e15cd0(this,*(int *)(param_1 + 0x74));
    if ((char)uVar1 == '\0') {
      FUN_00e18200(this,*(int **)(param_1 + 0x74),'\0',1,0);
    }
  }
  return;
}

// FUN_00cd3650 @ 0x00cd3650 (SporeApp(V2).c:1417514) [vcall_this]
void FUN_00cd3650(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x74);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x74) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00b70070(param_1);
  return;
}

// FUN_00cd36c0 @ 0x00cd36c0 (SporeApp(V2).c:1417530) [vcall_this]
undefined4 FUN_00cd36c0(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x34364118,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00cd3760 @ 0x00cd3760 (SporeApp(V2).c:1417547) [frame, vcall_this]
void FUN_00cd3760(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  uVar1 = param_1;
  FUN_00b6f4e0((int)this);
  if (uVar1 != 0) {
    sym_1_find_082850((void *)((int)this + 0x78),local_8,&param_1);
    if (local_8[0] != *(int *)(*(int *)((int)this + 0x7c) + *(int *)((int)this + 0x80) * 4)) {
      (**(code **)(**(int **)(local_8[0] + 4) + 0x80))((void *)(*(int *)(local_8[0] + 4)));
    }
  }
  return;
}
#undef local_8

// FUN_00cd37b0 @ 0x00cd37b0 (SporeApp(V2).c:1417566) [frame, vcall_this]
void FUN_00cd37b0(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  void *this;
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define aiStack_c GHIDRA_FARR(int, [2], 0xc)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  this = param_2;
  FUN_00961d60(*(int *)((int)param_2 + 4),*(uint *)((int)param_2 + 8));
  piVar2 = param_1;
  *(undefined4 *)((int)this + 0xc) = 0;
  local_24 = 0;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,&local_24,1,0);
  uStack_20 = 0;
  if (local_24 != 0) {
    do {
      param_1 = (int *)0x0;
      piVar4 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
      FUN_0093a780(piVar4,&uStack_1c,1,0);
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      piVar4 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x34364118,&param_1,0);
      (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      uStack_14 = uStack_1c;
      piStack_10 = param_1;
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      uStack_18 = uStack_18 & 0xffffff00;
      FUN_00b6f940(this,aiStack_c,&uStack_14);
      if (piStack_10 != (int *)0x0) {
        (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
      }
      iVar3 = aiStack_c[0];
      piVar4 = param_1;
      if ((cStack_4 == '\0') && (piVar1 = *(int **)(aiStack_c[0] + 4), param_1 != piVar1)) {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)((void *)(param_1));
        }
        *(int **)(iVar3 + 4) = piVar4;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      uStack_20 = uStack_20 + 1;
      this = param_2;
    } while (uStack_20 < local_24);
  }
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}
#undef local_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef piStack_10
#undef aiStack_c
#undef cStack_4

// FUN_00cd3ab0 @ 0x00cd3ab0 (SporeApp(V2).c:1417640) [ci_lift, vcall_unknown_this]
#undef DAT_0169b27c
#define DAT_0169b27c (*(int * *)GIMG(0x169b27c))
void FUN_00cd3ab0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01477344;
  param_1[2] = &PTR_LAB_01477320;
  param_1[4] = &PTR_LAB_01477310;
  DAT_0169b27c = 0;
  FUN_00961d60(param_1[0x1f],param_1[0x20]);
  param_1[0x21] = 0;
  if (1 < (uint)param_1[0x20]) {
    FUN_00f47380(param_1[0x1f]);
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  FUN_00b705a0(param_1);
  return;
}
#undef DAT_0169b27c
#define DAT_0169b27c (*(undefined4 *)GIMG(0x169b27c))

// FUN_00cd3b60 @ 0x00cd3b60 (SporeApp(V2).c:1417661)
#undef DAT_0169b27c
#define DAT_0169b27c (*(int * *)GIMG(0x169b27c))
undefined4 * FUN_00cd3b60(undefined4 *param_1)
{
  FUN_00b70820(param_1);
  *param_1 = &PTR_FUN_01477344;
  param_1[2] = &PTR_LAB_01477320;
  param_1[4] = &PTR_LAB_01477310;
  param_1[0x1d] = 0;
  param_1[0x22] = 0x3f800000;
  param_1[0x23] = 0x40000000;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x20] = 1;
  param_1[0x1f] = &DAT_0154df28;
  DAT_0169b27c = param_1;
  return param_1;
}
#undef DAT_0169b27c
#define DAT_0169b27c (*(undefined4 *)GIMG(0x169b27c))

// FUN_00cd3bd0 @ 0x00cd3bd0 (SporeApp(V2).c:1417681)
undefined4 * FUN_00cd3bd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cd3ab0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cd3bf0 @ 0x00cd3bf0 (SporeApp(V2).c:1417693) [code_label, frame, vcall_this]
void FUN_00cd3bf0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00cd3d36();
  int iVar1;
  int *piVar2;
  void *pvVar3;
  int *this_00;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define apiStack_c GHIDRA_FARR(int *, [2], 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = (void *)FUN_00b3d400();
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f176642);
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f396a66);
    if ((piVar2 == (int *)0x0) &&
       ((iVar1 == 0 || (piVar2 = (int *)FUN_00c22f50(iVar1), piVar2 == (int *)0x0))))
    goto LAB_00cd3de8;
    uStack_10 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
    sym_1_find_082850((void *)((int)this + 0x78),apiStack_c,&uStack_10);
    if (apiStack_c[0] == *(int **)(*(int *)((int)this + 0x7c) + *(int *)((int)this + 0x80) * 4)) {
      uVar6 = 0x5436411a;
      pvVar3 = (void *)FUN_00b3d300();
      this_00 = FUN_00b20c60(pvVar3,uVar6);
      FUN_00c30270(this_00,piVar2);
      piVar4 = (int *)FUN_00b6ff20((void *)((int)this + 0x78),&uStack_10);
      piVar5 = (int *)*piVar4;
      if (this_00 != piVar5) {
        if (this_00 != (int *)0x0) {
          (**(code **)*this_00)((void *)(this_00));
        }
        *piVar4 = (int)this_00;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      apiStack_c[0] = this_00;
      if (this_00 != (int *)0x0) {
        (**(code **)*this_00)((void *)(this_00));
      }
      piVar5 = *(int **)((int)this + 0x18);
      if (piVar5 < *(int **)((int)this + 0x1c)) {
        *(int **)((int)this + 0x18) = piVar5 + 1;
        if (piVar5 != (int *)0x0) {
          *piVar5 = (int)this_00;
          if (this_00 == (int *)0x0) goto LAB_00cd3d36;
          (**(code **)*this_00)((void *)(this_00));
        }
      }
      else {
        FUN_00aea5d0((void *)((int)this + 0x14),piVar5,(int *)apiStack_c);
        this_00 = apiStack_c[0];
      }
      if (this_00 != (int *)0x0) {
        (**(code **)(*this_00 + 4))((void *)(this_00));
      }
    }
  LAB_00cd3d36: ;
    if ((*(int *)((int)this + 0x74) == 0) ||
       (piVar5 = (int *)FUN_00c2f680(*(int *)((int)this + 0x74)), piVar5 != piVar2)) {
      pvVar3 = local_4;
      if (*(int *)((int)this + 0x74) != 0) {
        if (local_4 != (void *)0x0) {
          FUN_00e17fb0(local_4,*(int *)((int)this + 0x74));
        }
        piVar2 = *(int **)((int)this + 0x74);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x74) = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar2 = (int *)FUN_00b6ff20((void *)((int)this + 0x78),&uStack_10);
      piVar2 = (int *)*piVar2;
      piVar5 = *(int **)((int)this + 0x74);
      if (piVar2 != piVar5) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)((int)this + 0x74) = piVar2;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      iVar1 = (**(code **)(**(int **)((int)this + 0x74) + 0x60))((void *)(*(int *)((int)this + 0x74)));
      if (((iVar1 != 5) && (pvVar3 != (void *)0x0)) &&
         (uVar6 = FUN_00e15cd0(pvVar3,*(int *)((int)this + 0x74)), (char)uVar6 == '\0')) {
        FUN_00e18200(pvVar3,*(int **)((int)this + 0x74),'\0',1,0);
        FUN_00e15b90(pvVar3,*(int *)((int)this + 0x74));
      }
    }
  }
LAB_00cd3de8: ;
  (**(code **)(*(int *)this + 0x28))((void *)(this), 0);
  return;
}
#undef uStack_10
#undef apiStack_c
#undef local_4

// FUN_00cd3e00 @ 0x00cd3e00 (SporeApp(V2).c:1417794)
void FUN_00cd3e00(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x1150) = *param_1;
  *(undefined4 *)((int)this + 0x1154) = param_1[1];
  *(undefined4 *)((int)this + 0x1158) = param_1[2];
  return;
}

// FUN_00cd3e30 @ 0x00cd3e30 (SporeApp(V2).c:1417805)
void FUN_00cd3e30(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x115c) = *param_1;
  *(undefined4 *)((int)this + 0x1160) = param_1[1];
  *(undefined4 *)((int)this + 0x1164) = param_1[2];
  return;
}

// FUN_00cd3e60 @ 0x00cd3e60 (SporeApp(V2).c:1417816) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00cd3e60_ghidra(void)
{
  bool bVar1;
  
  bVar1 = FUN_006a25a0(DAT_015fd918,0x61b67b6);
  if (bVar1) {
    return (undefined4)EA_Hash_FNV1_String8((byte *)"TRG-CamRotate-MAC",0x811c9dc5,1);
  }
  return (undefined4)EA_Hash_FNV1_String8((byte *)"TRG-CamRotate",0x811c9dc5,1);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00cd3ee0 @ 0x00cd3ee0 (SporeApp(V2).c:1417832) [ci_lift, frame, reloc_const]
void FUN_00cd3ee0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x157f190)),0x1a80d26);
  FUN_00693e10(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00cd3f20 @ 0x00cd3f20 (SporeApp(V2).c:1417844) [ci_lift, frame, regvars, stackref]
void FUN_00cd3f20_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  undefined4 uVar1;
  int iVar2;
  void *this;
  uint uVar3;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar3 = 0;
  local_8 = 0;
  uVar1 = FUN_006a0840(DAT_01581288,(int *)0xf5bf4d8e,(int)&stack0xfffffff4,&local_8,0);
  if ((((char)uVar1 != '\0') && (0 < (int)uVar3)) && (param_1 < uVar3)) {
    iVar2 = FUN_00b3d300();
    this = (void *)FUN_00f67d90(iVar2);
    iVar2 = *(int *)(local_8 + param_1 * 4);
    local_4 = 0;
    FUN_00c77380(this,0x55d6335,&local_4);
    FUN_00c79f00(this,0x55d6335,local_4 + iVar2);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00cd3fb0 @ 0x00cd3fb0 (SporeApp(V2).c:1417870)
void FUN_00cd3fb0(uint param_1)
{
  int iVar1;
  void *this;
  
  iVar1 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar1);
  if (this != (void *)0x0) {
    FUN_00c77bf0(this,param_1);
  }
  return;
}

// FUN_00cd3fd0 @ 0x00cd3fd0 (SporeApp(V2).c:1417886)
void FUN_00cd3fd0(uint param_1)
{
  int iVar1;
  void *this;
  
  iVar1 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar1);
  if (this != (void *)0x0) {
    FUN_00c77300(this,param_1);
  }
  return;
}

// FUN_00cd3ff0 @ 0x00cd3ff0 (SporeApp(V2).c:1417902) [frame]
void FUN_00cd3ff0(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  void *this;
  undefined4 *puVar2;
  int iVar3;
#define local_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  switch(param_1) {
  case 0: ;
    puVar2 = (undefined4 *)0x4dbdc67d;
    break;
  case 1: ;
    puVar2 = (undefined4 *)0x4dbdc67e;
    break;
  case 2: ;
    puVar2 = (undefined4 *)0x4dbdc67f;
    break;
  case 3: ;
    puVar2 = (undefined4 *)0x4dbdc678;
    break;
  case 4: ;
    puVar2 = (undefined4 *)0x4dbdc679;
    break;
  default: ;
    goto switchD_00cd3ffd_default;
  }
  iVar3 = 0;
  puVar1 = FUN_00ad7a30(local_30,param_2);
  this = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(this,puVar2,puVar1,iVar3);
  FUN_00ad7ad0((int)local_30);
switchD_00cd3ffd_default: ;
  return;
}
#undef local_30

// FUN_00cd40b0 @ 0x00cd40b0 (SporeApp(V2).c:1417941)
undefined4 FUN_00cd40b0(void)
{
  return DAT_0169b2c8;
}

// FUN_00cd4280 @ 0x00cd4280 (SporeApp(V2).c:1417949) [ci_lift, frame, vcall_this]
void FUN_00cd4280_ghidra(void)
{
  GHIDRA_FRAME(0x40);
  void *pvVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  char cVar12;
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  cVar12 = '\x01';
  pvVar1 = (void *)FUN_00b3d4d0();
  FUN_00adf390(pvVar1,cVar12);
  iVar2 = FUN_00b3d300();
  piVar3 = (int *)FUN_00bfc5f0(iVar2);
  iVar4 = (**(code **)(*piVar3 + 0xac))((void *)(piVar3));
  piVar5 = FUN_00c8f6e0(piVar3,10);
  puVar8 = (undefined4 *)&DAT_00000001;
  cVar12 = '\x01';
  pcVar7 = "TRG_Begin";
  pvVar1 = (void *)FUN_00b3d4d0();
  iVar6 = FUN_00ae0930(pvVar1,(int)pcVar7,cVar12,puVar8);
  iVar2 = iVar6;
  puVar8 = FUN_00ad7a30(auStack_30,piVar3 + 0x48);
  puVar9 = (undefined4 *)0x3d7f90a;
  pvVar1 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar1,puVar9,puVar8,iVar2);
  FUN_00ad7ad0((int)auStack_30);
  if (iVar4 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(iVar4 + 0x34);
  }
  iVar2 = iVar6;
  puVar8 = FUN_00ad7a30(auStack_30,piVar3);
  puVar9 = (undefined4 *)0xaa227986;
  pvVar1 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar1,puVar9,puVar8,iVar2);
  FUN_00ad7ad0((int)auStack_30);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = piVar5 + 0xd;
  }
  iVar2 = iVar6;
  puVar8 = FUN_00ad7a30(auStack_30,piVar5);
  puVar9 = (undefined4 *)0x60ed02ef;
  pvVar1 = (void *)FUN_00b3d4d0();
  FUN_00ae09b0(pvVar1,puVar9,puVar8,iVar2);
  FUN_00ad7ad0((int)auStack_30);
  puVar8 = &uStack_3c;
  puVar9 = (undefined4 *)0xe6311d5a;
  uStack_3c = 0x200;
  uStack_38 = 0;
  uStack_34 = 0x934dcce7;
  pvVar1 = (void *)FUN_00b3d4d0();
  FUN_00adde90(pvVar1,puVar9,puVar8,iVar6);
  cVar12 = '\x01';
  uVar11 = 4;
  uVar10 = 0xd082675a;
  pvVar1 = (void *)FUN_00675250();
  FUN_00676ed0(pvVar1,uVar10,uVar11,cVar12);
  return;
}
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef auStack_30

// FUN_00cd43c0 @ 0x00cd43c0 (SporeApp(V2).c:1418028) [vcall_this]
void FUN_00cd43c0(void *this, float *param_1)
{
  void *this_00;
  
  this_00 = (void *)(**(code **)(*(int *)this + 0x6c))((void *)(this));
  FUN_00cc9630(this_00,param_1);
  return;
}

// FUN_00cd43e0 @ 0x00cd43e0 (SporeApp(V2).c:1418040) [frame, vcall_this]
void FUN_00cd43e0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  void *this_00;
  uint uVar3;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined2, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  *(undefined4 *)(iVar1 + 0x1150) = *param_1;
  *(undefined4 *)(iVar1 + 0x1154) = param_1[1];
  *(undefined4 *)(iVar1 + 0x1158) = param_1[2];
  local_8 = 0x2ea8fb98;
  local_4 = 0;
  local_2 = 0;
  piVar2 = (int *)FUN_00401010();
  (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), param_1,&local_8);
  uVar3 = 0x1003;
  this_00 = (void *)FUN_0067cab0();
  FUN_00801bb0(this_00,uVar3);
  *(undefined1 *)((int)this + 0x3a0) = 1;
  return;
}
#undef local_8
#undef local_4
#undef local_2

// FUN_00cd4460 @ 0x00cd4460 (SporeApp(V2).c:1418070)
undefined4 FUN_00cd4460(uint param_1)
{
  bool bVar1;
  int iVar2;
  void *this;
  
  iVar2 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar2);
  if (this != (void *)0x0) {
    bVar1 = FUN_00c772c0(this,param_1);
    if (bVar1) {
      return 1;
    }
  }
  return 0;
}

// FUN_00cd4490 @ 0x00cd4490 (SporeApp(V2).c:1418090)
bool FUN_00cd4490(int param_1)
{
  return *(int *)(param_1 + 0x22c) != 0xb;
}

// FUN_00cd44a0 @ 0x00cd44a0 (SporeApp(V2).c:1418098)
undefined4 FUN_00cd44a0(void)
{
  bool bVar1;
  int iVar2;
  void *this;
  
  iVar2 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar2);
  if (this != (void *)0x0) {
    bVar1 = FUN_00c772c0(this,0x56d1871);
    if (bVar1) {
      return 0;
    }
  }
  return 1;
}

// FUN_00cd4520 @ 0x00cd4520 (SporeApp(V2).c:1418118) [vcall_this]
undefined4 FUN_00cd4520(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x7ba6612);
    return uVar1;
  }
  return 0;
}

// SP_cUIMissionButton @ 0x00cd4540 (SporeApp(V2).c:1418132) [vcall_this]
int SP_cUIMissionButton(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    (**(code **)*param_1)((void *)(param_1), 0);
    param_1 = param_1 + 4;
    param_3 = param_3 + 0x10;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00cd4580 @ 0x00cd4580 (SporeApp(V2).c:1418148) [ci_lift, unknown_ret]
undefined4 FUN_00cd4580_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_LAB_014774a8;
  iVar1 = 0x17;
  do {
    param_1[2] = 0;
    param_1[3] = 0x7f7fffff;
    iVar1 = iVar1 + -1;
    param_1 = param_1 + 2;
  } while (-1 < iVar1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cd45c0 @ 0x00cd45c0 (SporeApp(V2).c:1418167) [ci_lift, regvars, vcall_this]
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
void FUN_00cd45c0_ghidra(int *param_1, undefined4 param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  byte bVar6;
  byte unaff_retaddr;
  int *piVar7;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x28))((void *)(param_1), param_2);
    piVar2 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b);
    piVar7 = piVar2;
    (**(code **)(*DAT_0169b2c8 + 0x70))((void *)(DAT_0169b2c8));
    iVar3 = FUN_00cd0260(piVar7);
    bVar6 = unaff_retaddr & (byte)iVar3;
    iVar3 = (**(code **)(*param_1 + 0xac))((void *)(param_1));
    if (iVar3 != 0) {
      if (bVar6 == 0) {
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 0xfffffff7;
      }
      else {
        *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 8;
        *(char *)(iVar3 + 0x5c) = (*(char *)((int)param_1 + 0x6e) == '\0') + '\x01';
      }
      if (((piVar2 != (int *)0x0) && (iVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2)), iVar4 == 0x629bafe))
         && (iVar4 = piVar2[0x43], iVar4 != 0)) {
        piVar2 = *(int **)(iVar4 + 0x214);
        for (piVar7 = *(int **)(iVar4 + 0x210); piVar7 != piVar2; piVar7 = piVar7 + 1) {
          piVar1 = (int *)(*piVar7 + 0x34);
          iVar4 = (**(code **)(*(int *)(*piVar7 + 0x34) + 0xac))((void *)(*piVar7 + 0x34));
          if (iVar4 != 0) {
            iVar4 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
            *(undefined1 *)(iVar4 + 0x5c) = *(undefined1 *)(iVar3 + 0x5c);
            iVar4 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
            puVar5 = (uint *)(iVar4 + 4);
            if (bVar6 == 0) {
              *puVar5 = *puVar5 & 0xfffffff7;
            }
            else {
              *puVar5 = *puVar5 | 8;
            }
          }
        }
      }
    }
  }
  return;
}
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

// FUN_00cd4720 @ 0x00cd4720 (SporeApp(V2).c:1418222) [vcall_this]
undefined4 * FUN_00cd4720(void *this, undefined4 param_1, int *param_2)
{
  int *piVar1;
  
  *(undefined ***)this = &PTR_FUN_014774bc;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = param_1;
  piVar1 = *(int **)((int)this + 8);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 8) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined1 *)((int)this + 0xc) = 0;
  return this;
}

// FUN_00cd4770 @ 0x00cd4770 (SporeApp(V2).c:1418246) [vcall_this]
#undef DAT_0169b2d0
#undef DAT_0169b2d4
#define DAT_0169b2d0 (*(undefined4 *)GIMG(0x169b2d0))
#define DAT_0169b2d4 (*(undefined4 *)GIMG(0x169b2d4))
int FUN_00cd4770(int *param_1, int *param_2)
{
  float fVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  piVar2 = param_1;
  iVar3 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  if ((char)iVar3 == '\0') {
    FUN_00c6cbf0((int)param_1);
    fVar10 = (float10)(**(code **)(*param_2 + 0x60))((void *)(param_2));
    fVar1 = (float)(fVar10 * (float10)1.5);
    pfVar4 = (float *)(**(code **)(param_2[0x48] + 0x2c))((void *)(param_2 + 0x48));
    pfVar5 = (float *)FUN_00c6acc0((int)param_1);
    pfVar6 = (float *)FUN_00c6bdc0((int)param_1);
    uVar9 = 0;
    if ((((*pfVar6 != DAT_0169b2cc) || (pfVar6[1] != DAT_0169b2d0)) || (pfVar6[2] != DAT_0169b2d4))
       && (uVar7 = FUN_00700c80(pfVar5,pfVar6,pfVar4,fVar1,(float *)0x0), (char)uVar7 != '\0')) {
      SP_cHerd_SetWateringHole(param_1,&DAT_0169b2cc);
    }
    iVar3 = 0;
    if ((param_1[0x1b] - param_1[0x1a]) / 0xc != 0) {
      param_1 = (int *)0x0;
      do {
        fVar11 = *(float *)(piVar2[0x1a] + (int)param_1) - *pfVar5;
        fVar16 = pfVar5[1] - pfVar4[1];
        puVar8 = (undefined4 *)(piVar2[0x1a] + (int)param_1);
        fVar15 = *pfVar5 - *pfVar4;
        fVar13 = (float)puVar8[1] - pfVar5[1];
        fVar14 = (float)puVar8[2] - pfVar5[2];
        fVar17 = pfVar5[2] - pfVar4[2];
        fVar12 = fVar11 * fVar15 + fVar14 * fVar17 + fVar13 * fVar16;
        fVar13 = fVar11 * fVar11 + fVar14 * fVar14 + fVar13 * fVar13;
        fVar11 = fVar12 * fVar12 -
                 ((fVar15 * fVar15 + fVar17 * fVar17 + fVar16 * fVar16) - fVar1 * fVar1) * fVar13;
        if (((fVar11 < 0.0) || (fVar11 = SQRT(fVar11), fVar11 - fVar12 < 0.0)) ||
           (fVar13 < -fVar12 - fVar11)) {
          uVar9 = uVar9 + 1;
          param_1 = param_1 + 3;
        }
        else {
          iVar3 = piVar2[0x1b];
          *puVar8 = *(undefined4 *)(iVar3 + -0xc);
          puVar8[1] = *(undefined4 *)(iVar3 + -8);
          puVar8[2] = *(undefined4 *)(iVar3 + -4);
          piVar2[0x1b] = piVar2[0x1b] + -0xc;
          piVar2[0x20] = -1;
        }
        iVar3 = (piVar2[0x1b] - piVar2[0x1a]) * 0x2aaaaaab;
      } while (uVar9 < (uint)((piVar2[0x1b] - piVar2[0x1a]) / 0xc));
    }
  }
  return iVar3;
}
#undef DAT_0169b2d0
#undef DAT_0169b2d4
#define DAT_0169b2d0 (*(float *)GIMG(0x169b2d0))
#define DAT_0169b2d4 (*(float *)GIMG(0x169b2d4))

// FUN_00cd49a0 @ 0x00cd49a0 (SporeApp(V2).c:1418318) [vcall_this]
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
void FUN_00cd49a0(void)
{
  int *piVar1;
  
  FUN_00d48ae0();
  piVar1 = *(int **)(DAT_0169b2c8 + 0x19c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(DAT_0169b2c8 + 0x19c) = 0;
                    // WARNING: Could not recover jumptable at 0x00cd49c3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

// FUN_00cd49d0 @ 0x00cd49d0 (SporeApp(V2).c:1418337) [vcall_this]
void FUN_00cd49d0(int *param_1, int param_2, int *param_3)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  int *piVar7;
  
  piVar1 = param_3;
  if ((param_3 != (int *)0x0) && (iVar2 = (**(code **)(*param_3 + 8))((void *)(param_3)), iVar2 != 0)) {
    if (param_1 == (int *)0x0) {
      if (param_2 != 0) {
        piVar7 = *(int **)(param_2 + 0x40);
        param_3 = (int *)0x0;
        if (piVar7 != *(int **)(param_2 + 0x44)) {
          do {
            iVar2 = *piVar7;
            piVar3 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
            pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
            pfVar6 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
            if ((pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
                (pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
                (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5) <= 2500.0) {
              FUN_00cd3ff0(param_3,(int *)(iVar2 + 0xc0));
              param_3 = (int *)((int)param_3 + 1);
            }
            piVar7 = piVar7 + 1;
          } while (piVar7 != *(int **)(param_2 + 0x44));
        }
      }
    }
    else {
      param_3 = (int *)0x0;
      piVar3 = (int *)(**(code **)(*param_1 + 0x90))((void *)(param_1));
      piVar7 = (int *)*piVar3;
      if (piVar7 != (int *)piVar3[1]) {
        do {
          iVar2 = *piVar7;
          piVar4 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
          pfVar5 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
          pfVar6 = (float *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
          if ((pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
              (pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
              (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5) <= 2500.0) {
            FUN_00cd3ff0(param_3,(int *)(iVar2 + 0xc0));
            param_3 = (int *)((int)param_3 + 1);
          }
          piVar7 = piVar7 + 1;
        } while (piVar7 != (int *)piVar3[1]);
        return;
      }
    }
  }
  return;
}

// FUN_00cd4b70 @ 0x00cd4b70 (SporeApp(V2).c:1418398) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00cd4b70_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_00b3d280();
  if ((iVar2 != 0) && (iVar2 = FUN_00b3d280(), *(char *)(iVar2 + 0x390) != '\0')) {
    param_1 = '\0';
  }
  *(char *)((int)this + 0x24a) = param_1;
  if ((param_1 == '\0') && (piVar1 = *(int **)((int)this + 0x250), piVar1 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x250) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cd4bc0 @ 0x00cd4bc0 (SporeApp(V2).c:1418418) [vcall_this]
void FUN_00cd4bc0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  int *piVar2;
  void *this_00;
  float *pfVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00b3d280();
  if ((iVar1 != 0) && (iVar1 = FUN_00b3d280(), *(char *)(iVar1 + 0x390) != '\0')) {
    param_1 = '\0';
  }
  *(char *)((int)this + 0x249) = param_1;
  if (param_1 != '\0') {
    iVar1 = FUN_00b3d300();
    iVar1 = FUN_00bfc5f0(iVar1);
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0xe3057616);
    if (((piVar2 != (int *)0x0) &&
        (this_00 = (void *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x11966ed), this_00 != (void *)0x0)) &&
       (iVar1 != 0)) {
      uVar4 = 0;
      pfVar3 = (float *)(**(code **)(*(int *)(iVar1 + 0x120) + 0x2c))((void *)(iVar1 + 0x120));
      FUN_00b13bb0(this_00,pfVar3,uVar4);
      if ((DAT_0157f524 != '\0') && (*(char *)((int)this_00 + 0x168) == '\0')) {
        FUN_00b16270(this_00);
      }
    }
  }
  return;
}

// FUN_00cd4d50 @ 0x00cd4d50 (SporeApp(V2).c:1418454) [code_label]
undefined4 FUN_00cd4d50(int param_1)
{
  extern uint LAB_00cd46d0();
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined1 *puVar5;
  
  iVar1 = FUN_00b3d3c0();
  FUN_00b72880(iVar1);
  pcVar4 = FUN_00cd45c0;
  pvVar2 = (void *)FUN_00b3d240();
  FUN_00b33ce0(pvVar2,pcVar4);
  puVar5 = &LAB_00cd46d0;
  pvVar2 = (void *)FUN_00b3d240();
  FUN_00b33cf0(pvVar2,puVar5);
  uVar3 = FUN_00bc3170(param_1 + 0x1a8);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00cd4d90 @ 0x00cd4d90 (SporeApp(V2).c:1418477) [ci_lift, regvars, vcall_this]
void FUN_00cd4d90_ghidra(void)
{
  int *piVar1;
  int *this;
  int *unaff_EDI;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  this = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1), 0x3098af98,0x9098aeb2,0,0);
  FUN_00ce6260(this,unaff_EDI,0);
  piVar1 = (int *)unaff_EDI[0xa4];
  if (this != piVar1) {
    if (this != (int *)0x0) {
      (**(code **)(*this + 4))((void *)(this));
    }
    unaff_EDI[0xa4] = (int)this;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = (int *)FUN_00b3d330();
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), this);
  FUN_00c9b6d0((int)unaff_EDI);
  return;
}

// FUN_00cd4e10 @ 0x00cd4e10 (SporeApp(V2).c:1418505) [frame, vcall_this]
void FUN_00cd4e10(void)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  int iVar2;
  int *this;
  undefined4 *puVar3;
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define pfStack_1c GHIDRA_FVAR(float *, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = FUN_00b3d300();
  this = (int *)FUN_00bfc5f0(iVar2);
  if (this != (int *)0x0) {
    if (DAT_01581288 != (int *)0x0) {
      cVar1 = (**(code **)(*DAT_01581288 + 0x24))((void *)(DAT_01581288), 0xc899522,&local_20);
      if ((cVar1 != '\0') && (*(short *)((int)local_20 + 0x12) == 0xd)) {
        puVar3 = FUN_0041ea70(local_20);
        pfStack_1c = (float *)*puVar3;
      }
      if (DAT_01581288 != (int *)0x0) {
        cVar1 = (**(code **)(*DAT_01581288 + 0x24))((void *)(DAT_01581288), 0x91d15b,&local_20);
        if ((cVar1 != '\0') && (*(short *)((int)local_20 + 0x12) == 0xd)) {
          local_20 = FUN_0041ea70(local_20);
          local_20 = (undefined4 *)*local_20;
        }
      }
    }
    iVar2 = FUN_00c8e820(this,0);
    fStack_c = *(float *)(iVar2 + 0x4ec);
    fStack_8 = *(float *)(iVar2 + 0x4f0);
    fStack_4 = *(float *)(iVar2 + 0x4f4);
    FUN_00b6e4b0(&fStack_18,fStack_c,fStack_8,fStack_4,pfStack_1c,ghidra_p2f((void *)(local_20)));
    FUN_00b6f140((int)fStack_18,iStack_14,iStack_10);
    FUN_00b6f180();
    this[0x8d] = 0x53dbcf1;
    FUN_00c93a40(this);
    this[0x95] = (int)fStack_18;
    this[0x96] = iStack_14;
    this[0x97] = iStack_10;
  }
  return;
}
#undef local_20
#undef pfStack_1c
#undef fStack_18
#undef iStack_14
#undef iStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00cd5010 @ 0x00cd5010 (SporeApp(V2).c:1418556) [vcall_this]
void FUN_00cd5010(void *this, int *param_1)
{
  int *piVar1;
  
  if ((*(int *)((int)this + 0x240) != 0) && (param_1 != (int *)0x0)) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f176642);
    if (piVar1 != (int *)0x0) {
      FUN_00ccc400(*(void **)((int)this + 0x240),piVar1);
      return;
    }
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1b92b27);
    if (piVar1 != (int *)0x0) {
      FUN_00cc9640(*(void **)((int)this + 0x240),piVar1,'\x01');
    }
  }
  return;
}

// FUN_00cd5070 @ 0x00cd5070 (SporeApp(V2).c:1418577) [vcall_this]
void FUN_00cd5070(void *this, int *param_1)
{
  int *piVar1;
  
  if ((*(int *)((int)this + 0x240) != 0) && (param_1 != (int *)0x0)) {
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f176642);
    if (piVar1 != (int *)0x0) {
      FUN_00ccbb60(*(void **)((int)this + 0x240),piVar1);
    }
  }
  return;
}

// FUN_00cd50b0 @ 0x00cd50b0 (SporeApp(V2).c:1418593) [vcall_this]
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
void FUN_00cd50b0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *this_00;
  float *pfVar4;
  uint uVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_00b3d280();
  if ((((iVar1 == 0) || (iVar1 = FUN_00b3d280(), *(char *)(iVar1 + 0x390) == '\0')) &&
      (param_1 != (int *)0x0)) && (iVar1 = FUN_00c22f50((int)param_1), iVar1 != 0)) {
    piVar2 = (int *)FUN_00c22f50((int)param_1);
    piVar2 = (int *)(**(code **)(*piVar2 + 0x90))((void *)(piVar2));
    iVar1 = *piVar2;
    uVar5 = 0;
    if (piVar2[1] - iVar1 >> 2 != 0) {
      do {
        if (*(int **)(iVar1 + uVar5 * 4) == param_1) {
          *(uint *)((int)DAT_0169b2c8 + 0x2fc) = uVar5;
          piVar3 = (int *)FUN_0067dd10();
          piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
          piVar3 = (int *)(**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0xe3057616);
          if ((piVar3 != (int *)0x0) &&
             (this_00 = (void *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x11966ed), this_00 != (void *)0x0)) {
            uVar6 = 0;
            pfVar4 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
            FUN_00b13bb0(this_00,pfVar4,uVar6);
            if ((DAT_0157f525 != '\0') && (*(char *)((int)this_00 + 0x168) == '\0')) {
              FUN_00b16270(this_00);
            }
          }
          piVar3 = *(int **)((int)this + 0x250);
          if (param_1 != piVar3) {
            (**(code **)*param_1)((void *)(param_1));
            *(int **)((int)this + 0x250) = param_1;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
          }
          FUN_00cd4b70(DAT_0169b2c8,'\x01');
        }
        iVar1 = *piVar2;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(piVar2[1] - iVar1 >> 2));
    }
  }
  return;
}
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

// FUN_00cd5200 @ 0x00cd5200 (SporeApp(V2).c:1418647) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this]
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 * *)GIMG(0x169b2c8))
undefined4 FUN_00cd5200_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
#define auStack_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  iVar1 = (**(code **)(*DAT_0169b2c8 + 0x6c))((void *)(DAT_0169b2c8));
  piVar2 = FUN_00e012b0(*(void **)(iVar1 + 0x4c),0x562a141);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
  }
  piVar3 = FUN_00e012b0(*(void **)(iVar1 + 0x4c),0x562a0f7);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
  }
  FUN_006b5060(auStack_14);
  uVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  if ((uVar4 & 4) == 0) {
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,0);
    iVar1 = 0x615ffa7;
  }
  else {
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4,1);
    iVar1 = 0x615ffa8;
  }
  FUN_006b54b0(&stack0xffffffe4,0xc0152a6d,iVar1);
  uVar7 = 1;
  uVar6 = 0xffffffff;
  uVar5 = SP_cString_c_str((int)&stack0xffffffe4);
  piVar2 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2), uVar5,uVar6,uVar7);
  FUN_00806de0(piVar2,(char)uVar5);
  return (undefined4)SP_cString_cString((int *)&stack0xffffffe4);
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_14
#undef DAT_0169b2c8
#define DAT_0169b2c8 (*(undefined4 *)GIMG(0x169b2c8))

// FUN_00cd52e0 @ 0x00cd52e0 (SporeApp(V2).c:1418696) [ci_lift, vcall_this]
void * FUN_00cd52e0_ghidra(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float *pfVar4;
  void *pvVar5;
  float10 fVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined4 uStack_8;
  
  pvVar5 = (void *)0x0;
  iVar1 = FUN_00b3d300();
  piVar2 = (int *)FUN_00bfc5f0(iVar1);
  if (piVar2 != (int *)0x0) {
    uVar8 = 2;
    pvVar5 = (void *)FUN_0067de90();
    pvVar5 = (void *)FUN_007ec160(pvVar5,uVar8,param_1);
    if (pvVar5 != (void *)0x0) {
      FUN_007eb820(pvVar5,7);
      iVar1 = FUN_00b3d380();
      uVar7 = FUN_00b316c0(iVar1);
      uVar7 = __aulldiv((uint)uVar7,(uint)((ulonglong)uVar7 >> 0x20),1000,0);
      **(undefined4 **)((int)pvVar5 + 0xc) = (int)uVar7;
      uVar3 = (**(code **)(*piVar2 + 0x74))((void *)(piVar2));
      *(undefined4 *)(*(int *)((int)pvVar5 + 0xc) + 4) = uVar3;
      fVar6 = FUN_00cee380((int)(piVar2 + 0x83));
      uStack_8 = (undefined4)(longlong)ROUND(fVar6);
      *(undefined4 *)(*(int *)((int)pvVar5 + 0xc) + 8) = uStack_8;
      *(undefined4 *)(*(int *)((int)pvVar5 + 0xc) + 0xc) = param_2;
      *(undefined4 *)(*(int *)((int)pvVar5 + 0xc) + 0x10) = param_3;
      *(undefined4 *)(*(int *)((int)pvVar5 + 0xc) + 0x14) = param_4;
      pfVar4 = (float *)FUN_00b6f0c0();
      uVar8 = FUN_00458a40(pfVar4);
      *(uint *)(*(int *)((int)pvVar5 + 0xc) + 0x18) = uVar8;
    }
  }
  return pvVar5;
}

// FUN_00cd53e0 @ 0x00cd53e0 (SporeApp(V2).c:1418740) [ci_lift, frame, vcall_this]
#undef DAT_015fd928
#define DAT_015fd928 (*(undefined4 *)GIMG(0x15fd928))
void FUN_00cd53e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  void *this;
  int *piVar2;
  uint uVar3;
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  if ((((DAT_015fd928 == 0) || (*(int **)(DAT_015fd928 + 0x70) == (int *)(DAT_015fd928 + 0x70))) ||
      (*(undefined **)(param_1 + 0x230) != &DAT_01654c08)) && (*(int *)(param_1 + 0x254) == 0)) {
    this = (void *)DoAllocateBuckets_e68c90(0x34,"Simulator",0);
    if (this == (void *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_007b07e0(this,0xffffffff);
    }
    piVar1 = *(int **)(param_1 + 0x254);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x254) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_007b1de0(DAT_01581288);
    aiStack_c[1] = 0xefbda3ff;
    aiStack_c[2] = 0x40464100;
    uVar3 = 0;
    do {
      aiStack_c[0] = *(int *)((int)&DAT_0157f528 + uVar3);
      FUN_007b1e90(aiStack_c);
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0x58);
  }
  return;
}
#undef aiStack_c
#undef DAT_015fd928
#define DAT_015fd928 (*(int *)GIMG(0x15fd928))

// FUN_00cd54c0 @ 0x00cd54c0 (SporeApp(V2).c:1418783) [vcall_this]
void FUN_00cd54c0(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x254) != 0) {
    FUN_007b1950(*(int *)(param_1 + 0x254));
    piVar1 = *(int **)(param_1 + 0x254);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x254) = 0;
                    // WARNING: Could not recover jumptable at 0x00cd54ec. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00cd54f0 @ 0x00cd54f0 (SporeApp(V2).c:1418804)
uint FUN_00cd54f0(int param_1)
{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  
  iVar2 = FUN_00b3d300();
  uVar3 = FUN_00f67d90(iVar2);
  if ((uVar3 == 0) || (*(int *)(param_1 + 0x40) == *(int *)(param_1 + 0x44))) {
    return uVar3 & 0xffffff00;
  }
  pfVar1 = (float *)(uVar3 + 0x10f4);
  pfVar4 = (float *)(uVar3 + 0x10f0);
  if (*pfVar1 <= *(float *)(uVar3 + 0x10f0) && *(float *)(uVar3 + 0x10f0) != *pfVar1) {
    pfVar4 = pfVar1;
  }
  if (1.0 <= *pfVar4 / *pfVar1) {
    return 1;
  }
  return 0;
}

// FUN_00cd5550 @ 0x00cd5550 (SporeApp(V2).c:1418830)
int FUN_00cd5550(int param_1)
{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)*(int *)(param_1 + 0x40) >> 8);
  if (*(int *)(param_1 + 0x40) != *(int *)(param_1 + 0x44)) {
    return CONCAT31(uVar1,*(undefined1 *)(*(int *)(param_1 + 0x44) + -4));
  }
  return (uint)uVar1 << 8;
}

// FUN_00cd56e0 @ 0x00cd56e0 (SporeApp(V2).c:1418844) [vcall_this]
void FUN_00cd56e0(int param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x98,"Simulator",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00cd3b60(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0x394);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0x394) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
                    // WARNING: Could not recover jumptable at 0x00cd5748. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x394) + 0x1c))((void *)(*(int *)(param_1 + 0x394)));
  return;
}

// FUN_00cd5750 @ 0x00cd5750
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'int *' @@ fVar1 = DAT_0158133c; */
undefined4 FUN_00cd5750_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00cd5750_ghidra");
  return (undefined4)0;
}
#if 0
  float fVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  
  iVar2 = FUN_00b3d300();
  piVar3 = (int *)FUN_00bfc5f0(iVar2);
  fVar1 = DAT_0158133c;
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  if (*(char *)(param_1 + 0x3a3) != '\0') {
    uVar4 = FUN_00cd44a0();
    if ((char)uVar4 == '\0') {
      iVar2 = (**(code **)(*piVar3 + 0xa4))();
      if ((int)fVar1 <= iVar2) {
        uVar5 = FUN_00c8f3a0(piVar3);
        uVar6 = FUN_00c8eae0((int)piVar3);
        if (uVar5 < uVar6) {
          return 1;
        }
      }
    }
  }
  return 0;
#endif

// FUN_00cd57d0 @ 0x00cd57d0 (SporeApp(V2).c:1418910) [vcall_this]
void FUN_00cd57d0(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)param_1[1];
  for (puVar3 = (undefined4 *)*param_1; puVar3 < puVar1; puVar3 = puVar3 + 4) {
    (**(code **)*puVar3)((void *)(puVar3), 0);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00cd5810 @ 0x00cd5810 (SporeApp(V2).c:1418930) [vcall_this]
int FUN_00cd5810(int *param_1, float *param_2, undefined *param_3)
{
  int *piVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  int *piVar5;
  float fVar6;
  float local_8;
  int local_4;
  
  piVar1 = (int *)param_1[1];
  piVar5 = (int *)*param_1;
  local_4 = 0;
  local_8 = 3.4028235e+38;
  if (piVar5 == piVar1) {
    return 0;
  }
  do {
    iVar2 = *piVar5;
    cVar3 = (*(code *)param_3)(iVar2);
    if (cVar3 != '\0') {
      pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0x120) + 0x2c))((void *)(iVar2 + 0x120));
      fVar6 = (*pfVar4 - *param_2) * (*pfVar4 - *param_2) +
              (pfVar4[1] - param_2[1]) * (pfVar4[1] - param_2[1]) +
              (pfVar4[2] - param_2[2]) * (pfVar4[2] - param_2[2]);
      if (fVar6 < local_8) {
        local_8 = fVar6;
        local_4 = iVar2;
      }
    }
    piVar5 = piVar5 + 1;
  } while (piVar5 != piVar1);
  return local_4;
}

// FUN_00cd58d0 @ 0x00cd58d0 (SporeApp(V2).c:1418969) [vcall_this]
void FUN_00cd58d0(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 4);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  piVar3 = (int *)piVar4[1];
  for (piVar4 = (int *)*piVar4; piVar4 != piVar3; piVar4 = piVar4 + 4) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4), param_1);
  }
                    // WARNING: Could not recover jumptable at 0x00cd592f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
