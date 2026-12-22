/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
// FUN_00c19e30 @ 0x00c19e30 (SporeApp(V2).c:1304989) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00c19e30_ghidra(int param_1)
{
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffc4;
  uint in_EAX;
  void *this;
  int *piVar1;
  undefined4 uVar2;
  void *pvVar3;
  
  if (*(int **)(param_1 + 0x3c) == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  this = (void *)(**(code **)(**(int **)(param_1 + 0x3c) + 0xc))((void *)(*(int *)(param_1 + 0x3c)), 0xce9f6639);
  pvVar3 = this;
  if (((this != (void *)0x0) && (param_1 != 0)) && (1 < *(int *)((int)this + 0xeac))) {
    piVar1 = FUN_00c17c80(this,(int *)0x0,DAT_015716d0,DAT_015716d0 + param_1);
    pvVar3 = (void *)0x0;
    if (piVar1 != (int *)0x0) {
      FUN_00434040((undefined2 *)&stack0xffffffc4);
      (**(code **)(*piVar1 + 0x20))((void *)(piVar1), &stack0xffffffc4);
      (**(code **)(*(int *)((int)this + 0xc0) + 0x74))((void *)((int)this + 0xc0));
      uVar2 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), &stack0xffffffc0);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return (uint)pvVar3 & 0xffffff00;
}

// FUN_00c25480 @ 0x00c25480 (SporeApp(V2).c:1311570) [ci_lift]
bool FUN_00c25480_ghidra(void *this, int param_1, int *param_2)
{
  bool bVar1;
  uint uVar2;
  
  if (*(int *)((int)this + 0xffc) == param_1) {
    bVar1 = thunk_FUN_00c0e170(this,0x2c39200);
    return bVar1;
  }
  uVar2 = FUN_00c0e0c0((int)this);
  if ((char)uVar2 == '\0') {
    if ((char)param_2 != '\0') {
      FUN_00c12310(this,(int *)0x2c39200);
      return false;
    }
    FUN_00c12190(this,(int *)0x2c39200);
    return false;
  }
  param_2 = (int *)0xffffffff;
  uVar2 = FUN_00c14ef0(this,0x7d7502fc,&param_2,0x2c39200,0);
  if ((char)uVar2 != '\0') {
    FUN_00c24f40(this,param_1,param_2);
  }
  return false;
}

// FUN_00d9ba60 @ 0x00d9ba60 (SporeApp(V2).c:1532844) [ci_lift, frame, vcall_this]
void FUN_00d9ba60_ghidra(void *this, double param_1_, int param_2, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  float *pfVar5;
  uint uVar6;
  float10 fVar7;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  cVar3 = FUN_00e31a90(*(int *)((int)this + 0x20));
  if ((cVar3 == '\0') && (*(char *)((int)this + 0x14) == '\0')) {
    if ((*(char *)((int)this + 0xd) == '\0') && (*(char *)((int)this + 0xc) == '\0')) {
      fVar7 = FUN_00e31a30(*(int *)((int)this + 0x20),0.0);
      local_8 = (float)fVar7;
      fVar7 = FUN_00e31a30(*(int *)((int)this + 0x20),1.4013e-45);
      fVar1 = param_3;
      local_4 = (float)fVar7;
      if ((param_3 != 0.0) && (*(uint *)((int)this + 0x18) != 0)) {
        bVar4 = FUN_00a02b70(*(void **)((int)param_3 + 0xb54),*(uint *)((int)this + 0x18));
        if (bVar4) {
          cVar3 = (**(code **)(**(int **)((int)fVar1 + 0xb54) + 0x5c))
                            ((void *)(*(int *)((int)fVar1 + 0xb54)), *(undefined4 *)((int)this + 0x18),&param_1,&param_3);
          if (cVar3 == '\0') {
            fVar1 = 0.0;
          }
          else {
            fStack_10 = 1.0;
            fStack_c = param_3 / param_1;
            pfVar5 = &fStack_10;
            if (param_3 / param_1 <= 1.0) {
              pfVar5 = &fStack_c;
            }
            fVar1 = *pfVar5;
          }
        }
        else {
          fVar1 = 1.0;
        }
        FUN_00e319d0(*(void **)((int)this + 0x20),0,fVar1);
      }
      fVar1 = param_4;
      if ((param_4 != 0.0) && (*(uint *)((int)this + 0x1c) != 0)) {
        bVar4 = FUN_00a02b70(*(void **)((int)param_4 + 0xb54),*(uint *)((int)this + 0x1c));
        if (bVar4) {
          cVar3 = (**(code **)(**(int **)((int)fVar1 + 0xb54) + 0x5c))
                            ((void *)(*(int *)((int)fVar1 + 0xb54)), *(undefined4 *)((int)this + 0x1c),&param_4,&param_3);
          if (cVar3 == '\0') {
            fVar1 = 0.0;
          }
          else {
            param_1 = 1.0;
            fStack_c = param_3 / param_4;
            pfVar5 = &param_1;
            if (param_3 / param_4 <= 1.0) {
              pfVar5 = &fStack_c;
            }
            fVar1 = *pfVar5;
          }
        }
        else {
          fVar1 = 1.0;
        }
        FUN_00e319d0(*(void **)((int)this + 0x20),1,fVar1);
      }
      uVar6 = FUN_00e31aa0(*(void **)((int)this + 0x20),0,'\0');
      iVar2 = param_2;
      if (((char)uVar6 != '\0') && (param_2 != 0)) {
        FUN_005ca880();
      }
      uVar6 = FUN_00e31aa0(*(void **)((int)this + 0x20),1,'\0');
      if (((char)uVar6 != '\0') && (iVar2 != 0)) {
        FUN_005ca880();
      }
    }
    else if (*(char *)((int)this + 0xc) != '\0') {
      if (0.0 < *(float *)((int)this + 8)) {
        *(float *)((int)this + 8) = *(float *)((int)this + 8) - param_1;
        return;
      }
      if (*(char *)((int)this + 0xc) != '\0') {
        *(undefined1 *)((int)this + 0xd) = 1;
        *(undefined1 *)((int)this + 0xc) = 0;
        FUN_00e32460(*(void **)((int)this + 0x20),0.0,*(float *)((int)this + 4),0);
        return;
      }
    }
  }
  return;
}
#undef fStack_10
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00d9bc70 @ 0x00d9bc70 (SporeApp(V2).c:1532942) [ci_lift, frame, vcall_this]
#undef DAT_0169e294
#undef DAT_016c7aa4
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00d9bc70_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  float *pfVar6;
  float10 fVar7;
  uint *puVar8;
  int *piVar9;
  uint *puVar10;
  float fVar11;
  int *piVar12;
  char cVar13;
  uint uVar14;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  piVar12 = param_1;
  uVar14 = 0x34220e8e;
  local_28 = 0xffffffff;
  iVar1 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00f67d90(iVar1);
  FUN_00c77bf0(pvVar2,uVar14);
  iVar1 = FUN_00b3d300();
  local_1c = FUN_00b1fdb0(iVar1);
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0x0;
  }
  else {
    param_1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
  }
  puVar10 = (uint *)(piVar12 + 0x2ca);
  puVar8 = puVar10;
  piVar4 = piVar12;
  piVar9 = param_2;
  pvVar2 = (void *)FUN_00b3d4c0();
  iVar1 = FUN_00ba3f90(pvVar2,puVar8,piVar4,piVar9);
  iVar3 = FUN_00c0e6a0(piVar12);
  if (iVar3 != 0) {
    local_28 = 0x738bf75b;
    switch(iVar1) {
    case 1: ;
      local_28 = 0xf37db906;
      break;
    case 2: ;
    case 5: ;
      local_28 = 0xd37db8f6;
      break;
    case 3: ;
      local_28 = 0x538bf747;
    }
    if (iVar3 == 4) {
      *(uint *)((int)this + 0x58) = *(uint *)((int)this + 0x58) | 0x10;
    }
    piVar9 = (int *)0x3;
    puVar8 = puVar10;
    piVar4 = piVar12;
    pvVar2 = (void *)FUN_00b3d4c0();
    FUN_00ba48b0(pvVar2,piVar9,puVar8,piVar4);
    if (iVar3 != 4) {
      fStack_24 = 0.0;
      fVar7 = FUN_00e31a30(*(int *)((int)this + 0x38),1.4013e-45);
      pfVar6 = &fStack_24;
      fStack_20 = (float)(fVar7 - (float10)0.5);
      if ((float10)0 <= fVar7 - (float10)0.5) {
        pfVar6 = &fStack_20;
      }
      iVar1 = FUN_00c0c1a0((int)piVar12);
      fVar7 = FUN_00c03440(*(int *)(iVar1 + 0x330));
      fStack_20 = (float)(fVar7 * (float10)*(float *)(iVar1 + 0x328) * (float10)*pfVar6);
      fVar7 = FUN_00c04140((int)param_1,1.4013e-45);
      fVar11 = (float)(fVar7 + (float10)fStack_20);
      FUN_00d2e8a0((float)(fVar7 + (float10)fStack_20));
      cVar13 = '\x01';
      iVar1 = FUN_00b3d300();
      pvVar2 = (void *)FUN_00f67d90(iVar1);
      FUN_00c756a0(pvVar2,fVar11,cVar13);
      iStack_18 = local_1c;
      piStack_14 = param_1;
      uStack_10 = 0;
      FUN_00d39360(DAT_0169e294,0x60b4123,&iStack_18);
    }
  }
  piVar12[0x2d6] = piVar12[0x2d6] | 0x80;
  iVar1 = FUN_00d37cb0();
  if (iVar1 != 0) {
    piVar4 = (int *)FUN_00d37cb0();
    (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 0);
  }
  puVar5 = (undefined *)FUN_00b5b800();
  if (puVar5 == &DAT_01654c10) {
    FUN_00f1d430(*(void **)(DAT_016c7aa4 + 0x78),piVar12);
  }
  piVar4 = (int *)EA_Audio_GetSystemAT();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x38))((void *)(piVar4), 0x3cdd1a9);
    (**(code **)(*piVar4 + 0x40))((void *)(piVar4), 0x34753a7,0x8da68d69);
    (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), 0x34753aa,0x3f800000);
    (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
  }
  FUN_00e31c90(*(int *)((int)this + 0x38));
  pvVar2 = (void *)FUN_00b3d4c0();
  iVar1 = FUN_00ba3f90(pvVar2,puVar10,piVar12,param_2);
  FUN_00e31cb0(*(void **)((int)this + 0x38),iVar1);
  return local_28;
}
#undef local_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef iStack_18
#undef piStack_14
#undef uStack_10
#undef DAT_0169e294
#undef DAT_016c7aa4
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00d9bee0 @ 0x00d9bee0 (SporeApp(V2).c:1533059) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00d9bee0_ghidra(int *param_1, uint param_2, int *param_3, int *param_4)
{
  float fVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar2 = *param_4;
  iVar3 = *param_3;
  iVar7 = param_2 * 0x20;
  iVar6 = *(int *)(iVar2 + *(int *)(iVar3 + iVar7) * 4);
  while ((iVar6 != 0 &&
         (fVar1 = *(float *)(iVar7 + 0x1c + iVar3),
         pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(iVar2 + *(int *)(iVar7 + iVar3) * 4) +
                                                0xc0) + 0x2c))(),
         fVar10 = pfVar5[2] - *(float *)(iVar7 + 0x18 + iVar3),
         fVar8 = *pfVar5 - *(float *)(iVar7 + 0x10 + iVar3),
         fVar9 = pfVar5[1] - *(float *)(iVar7 + 0x14 + iVar3),
         fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9 <= fVar1 + 0.2))) {
    param_2 = param_2 + 1;
    iVar7 = iVar7 + 0x20;
    if (2 < param_2) {
      return 0xffffffff;
    }
    iVar3 = *param_3;
    iVar2 = *param_4;
    iVar6 = *(int *)(iVar2 + *(int *)(iVar7 + iVar3) * 4);
  }
  iVar6 = param_2 * 0x20;
  iVar2 = *(int *)(iVar6 + *param_3);
  iVar3 = *param_4;
  piVar4 = *(int **)(iVar3 + iVar2 * 4);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)(iVar3 + iVar2 * 4) = param_1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  FUN_00c1c1d0(param_1,2,(undefined4 *)(iVar6 + 0x10 + *param_3),0x3f800000,0x40000000);
  return *(undefined4 *)(iVar6 + *param_3);
}

// FUN_00d9c020 @ 0x00d9c020 (SporeApp(V2).c:1533113) [vcall_this]
int FUN_00d9c020(void *this, void *param_1)
{
  int *piVar1;
  uint *puVar2;
  void *this_00;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  
  this_00 = param_1;
  piVar1 = (int *)((int)param_1 + 0xc0);
  iVar3 = *(int *)((int)this + 4);
  (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  (**(code **)(*(int *)(iVar3 + 0xc0) + 0x2c))((void *)(iVar3 + 0xc0));
  fVar5 = (float10)(**(code **)(*(int *)(*(int *)((int)this + 4) + 0xc0) + 0x74))((void *)(*(int *)((int)this + 4) + 0xc0));
  fVar6 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  puVar2 = (uint *)((int)param_1 + 0xb58);
  param_1 = (void *)ghidra_f2p((float)(fVar6 + (float10)(float)fVar5 + (float10)2.0));
  if ((*puVar2 >> 8 & 1) != 0) {
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00b1fdb0(iVar3);
    fVar5 = (float10)(**(code **)(*(int *)(iVar3 + 0xc0) + 0x74))((void *)(iVar3 + 0xc0));
    param_1 = (void *)ghidra_f2p((float)(fVar5 + fVar5 + (float10)ghidra_p2f((void *)(param_1))));
  }
  fVar5 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  fVar7 = (float)(fVar5 + (float10)ghidra_p2f((void *)(param_1)));
  puVar4 = (undefined4 *)(**(code **)(*(int *)(*(int *)((int)this + 4) + 0xc0) + 0x2c))((void *)(*(int *)((int)this + 4) + 0xc0));
  FUN_00c1c1d0(this_00,2,puVar4,param_1,fVar7);
  iVar3 = FUN_00c41ec0((int)piVar1);
  *(uint *)(iVar3 + 0x70) = *(uint *)(iVar3 + 0x70) | 2;
  return iVar3 + 0x70;
}

// FUN_00d9c1a0 @ 0x00d9c1a0 (SporeApp(V2).c:1533182) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
uint FUN_00d9c1a0_ghidra(int *param_1)
{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint *extraout_EAX;
  undefined *puVar5;
  void *this;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
  float10 fVar10;
  float fVar11;
  undefined4 *in_stack_00000018;
  float in_stack_00000020;
  
  uVar8 = in_stack_00000018[1];
  uVar2 = FUN_00c0ee70((int)param_1);
  if (uVar2 == uVar8) {
    piVar3 = FUN_00d99470((int *)in_stack_00000018[1]);
    uVar2 = 0;
    if (piVar3 != (int *)0x0) {
      if (((uint)param_1[0x2d6] >> 8 & 1) != 0) {
        iVar4 = FUN_00b3d300();
        iVar4 = FUN_00b1fdb0(iVar4);
        uVar8 = in_stack_00000018[1];
        uVar2 = FUN_00c0ee70(iVar4);
        if (uVar2 != uVar8) return uVar2 & 0xffffff00;
      }
      puVar9 = (uint *)*in_stack_00000018;
      switch((int)(puVar9)) {
      case 0x0: ;
        fVar11 = (float)in_stack_00000018[6] - in_stack_00000020;
        in_stack_00000018[6] = fVar11;
        if (fVar11 < 0.0) {
          in_stack_00000018[6] = 0x3f000000;
          FUN_00d9c020(in_stack_00000018,param_1);
        }
        if (in_stack_00000018[1] == 0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)(in_stack_00000018[1] + 0xc0);
        }
        piVar1 = param_1 + 0x30;
        fVar10 = FUN_00d99ac0(piVar1,piVar3,'\x01');
        if ((fVar10 < (float10)2.1) ||
           ((puVar9 = extraout_EAX, fVar11 < 0.0 &&
            (puVar9 = (uint *)FUN_00c42e20(piVar1), (char)puVar9 != '\0')))) {
          iVar4 = (**(code **)(*piVar1 + 0xec))((void *)(piVar1));
          if (((uint)param_1[0x2d6] >> 9 & 1) != 0) {
            puVar5 = (undefined *)FUN_00b5b800();
            if (puVar5 == &DAT_01654c10) {
              uVar6 = FUN_00c12190(param_1,(int *)0x7a3d058);
              in_stack_00000018[2] = uVar6;
              *in_stack_00000018 = 1;
              return CONCAT31((int3)((uint)uVar6 >> 8),1);
            }
            uVar6 = FUN_00c12190(param_1,(int *)0xb4212a07);
            in_stack_00000018[2] = uVar6;
            *in_stack_00000018 = 1;
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
LAB_00d9c2df: ;
          *in_stack_00000018 = 2;
          return CONCAT31((int3)((uint)iVar4 >> 8),1);
        }
        break;
      case 0x1: ;
        puVar9 = (uint *)thunk_FUN_00c0e2c0(param_1,in_stack_00000018[2]);
        if ((char)puVar9 != '\0') {
          in_stack_00000018[2] = 0;
          FUN_00bc97f0((void *)(*(int *)(in_stack_00000018[1] + 0xb4c) + 8),0x10000,0,0x40a00000,
                       param_1);
          puVar9 = FUN_00bc96a0((void *)(*(int *)(in_stack_00000018[1] + 0xb4c) + 8),0x10000,0);
          puVar9[3] = 1;
          iVar4 = (**(code **)(*(int *)in_stack_00000018[1] + 0xd4))();
          if (((char)iVar4 != '\0') &&
             (iVar4 = FUN_00c0e6a0((int *)in_stack_00000018[1]), iVar4 == 0)) {
            return 0;
          }
          goto LAB_00d9c2df;
        }
        break;
      case 0x2: ;
        puVar9 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x10000000,0);
        if ((puVar9 != (uint *)0x0) && (puVar9[3] == 0)) {
          uVar8 = puVar9[4];
          in_stack_00000018[3] = uVar8;
          if (uVar8 != 0xffffffff) {
            this = (void *)(**(code **)(*param_1 + 0xb4))((void *)(param_1), uVar8);
            piVar3 = (int *)FUN_004d3cd0(this,0);
            uVar6 = FUN_00c12190(param_1,piVar3);
            in_stack_00000018[2] = uVar6;
            in_stack_00000018[4] = *(undefined4 *)((int)this + 8);
            in_stack_00000018[5] = *(undefined4 *)((int)this + 0x10);
            *in_stack_00000018 = 3;
            if (((uint)param_1[0x2d6] >> 9 & 1) != 0) {
              FUN_00c15dc0(param_1,*(float *)((int)this + 0x104));
              FUN_00bc97f0((void *)(*(int *)(in_stack_00000018[1] + 0xb4c) + 8),0x10000000,0,
                           0x7f7fffff,(int *)0x0);
              puVar9 = FUN_00bc96a0((void *)(*(int *)(in_stack_00000018[1] + 0xb4c) + 8),0x10000000,
                                    0);
              puVar9[3] = 1;
              puVar9[4] = *(uint *)((int)this + 8);
              puVar9[5] = *(uint *)((int)this + 0x10);
              fVar10 = FUN_00d9c100(ghidra_p2f((void *)(param_1)),(int)this);
              puVar9[6] = (uint)(float)fVar10;
              puVar9[7] = in_stack_00000018[2];
              iVar4 = FUN_00b3d300();
              puVar7 = (undefined4 *)FUN_00b1f9c0(iVar4);
              piVar1 = (int *)puVar7[1];
              for (piVar3 = (int *)*puVar7; piVar3 != piVar1; piVar3 = piVar3 + 1) {
                iVar4 = *piVar3;
                uVar8 = FUN_004d4750(*(void **)(iVar4 + 0xb20),*(int *)((int)this + 0x10));
                if (uVar8 != 0xffffffff) {
                  FUN_00bc97f0((void *)(*(int *)(iVar4 + 0xb4c) + 8),0x10000000,0,0x40000000,
                               (int *)0x0);
                  puVar9 = FUN_00bc96a0((void *)(*(int *)(iVar4 + 0xb4c) + 8),0x10000000,0);
                  puVar9[3] = 0;
                  puVar9[4] = uVar8;
                }
              }
            }
          }
          uVar6 = FUN_00bc98f0((void *)(param_1[0x2d3] + 8),0x10000000,0);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        break;
      case 0x3: ;
        puVar9 = (uint *)thunk_FUN_00c0e2c0(param_1,in_stack_00000018[2]);
        if ((char)puVar9 != '\0') {
          if (((uint)param_1[0x2d6] >> 9 & 1) != 0) {
            FUN_00bc97f0((void *)(*(int *)(in_stack_00000018[1] + 0xb4c) + 8),0x10000000,0,
                         0x7f7fffff,(int *)0x0);
            puVar9 = FUN_00bc96a0((void *)(*(int *)(in_stack_00000018[1] + 0xb4c) + 8),0x10000000,0)
            ;
            puVar9[3] = 2;
            puVar9[4] = in_stack_00000018[4];
            puVar9[5] = in_stack_00000018[5];
          }
          puVar9 = (uint *)0x0;
          in_stack_00000018[3] = 0;
          *in_stack_00000018 = 2;
          in_stack_00000018[2] = 0;
        }
      }
      return CONCAT31((int3)((uint)puVar9 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00d9c6f0 @ 0x00d9c6f0 (SporeApp(V2).c:1533341) [ci_lift, frame, vcall_this]
uint FUN_00d9c6f0_ghidra(int *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  void *this;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  float *pfVar7;
  float10 fVar8;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define pcStack_8 GHIDRA_FVAR(char *, 0x8)
  
  puVar1 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x8000000,0);
  if (puVar1 == (uint *)0x0) {
    uVar2 = FUN_00da6270(param_1,0x14);
    return uVar2 & 0xffffff00;
  }
  piVar3 = FUN_00d999d0((int)puVar1);
  piVar3 = BuildingTarget(piVar3);
  if (piVar3 == (int *)0x0) {
    uVar2 = FUN_00da6270(param_1,0x14);
    return uVar2 & 0xffffff00;
  }
  (**(code **)(*param_1 + 0x84))((void *)(param_1), piVar3 + 0x16a,1,2);
  this = (void *)FUN_00b3d480();
  FUN_00acd2d0(this,piVar3);
  iVar4 = *(int *)(param_1[0x2d3] + 0x600);
  uVar2 = 0;
  *(int **)(iVar4 + 0x1ac) = param_1;
  if (*(int *)(iVar4 + 0x18) != 0) {
    pcStack_8 = (char *)(iVar4 + 0x20);
    do {
      if ((*pcStack_8 != '\0') && (piVar3 = *(int **)(pcStack_8 + 4), piVar3 != param_1)) {
        FUN_00bcaf40(piVar3[0x2d3]);
        FUN_00bc98f0((void *)(piVar3[0x2d3] + 8),0x1d3fbffa,0x8124080);
      }
      uVar2 = uVar2 + 1;
      pcStack_8 = pcStack_8 + 0xc;
    } while (uVar2 < *(uint *)(iVar4 + 0x18));
  }
  iVar4 = FUN_00cee330((int)(param_1 + 0xd));
  if (iVar4 == 0) {
    uVar5 = FUN_00c12190(param_1,(int *)0x2c39200);
    param_3[1] = uVar5;
    *param_3 = 1;
    param_3[2] = 0;
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  if (*(int *)(iVar4 + 300) != 6) {
    FUN_00c0fa10(param_1,iVar4 + 0x34,(uint *)0x0);
    uVar5 = FUN_00c12190(param_1,(int *)0x4ffb325);
    param_3[1] = uVar5;
    *param_3 = 0;
    param_3[2] = 0;
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  iVar4 = FUN_00c0ee70((int)param_1);
  pfVar6 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
  pfVar7 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
  fStack_18 = *pfVar6 - *pfVar7;
  fStack_14 = pfVar6[1] - pfVar7[1];
  fStack_10 = pfVar6[2] - pfVar7[2];
  pcStack_8 = (char *)ghidra_f2p((1.0 / SQRT(fStack_10 * fStack_10 +
                                  fStack_14 * fStack_14 + fStack_18 * fStack_18 + 1e-08)));
  fStack_18 = ghidra_p2f((void *)(pcStack_8)) * fStack_18;
  fStack_14 = ghidra_p2f((void *)(pcStack_8)) * fStack_14;
  fStack_10 = ghidra_p2f((void *)(pcStack_8)) * fStack_10;
  iVar4 = FUN_00c0ee70((int)param_1);
  fVar8 = (float10)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x74))((void *)(iVar4 + 0xc0));
  pcStack_8 = (char *)ghidra_f2p((float)fVar8);
  fVar8 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
  fVar8 = fVar8 + (float10)ghidra_p2f((void *)(pcStack_8)) + (float10)1.0;
  uVar5 = FUN_00c1c5c0(param_1,2,pfVar6,&fStack_18,(float)fVar8,(float)fVar8);
  *param_3 = 2;
  param_3[2] = 0;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef pcStack_8

// FUN_00d9f0a0 @ 0x00d9f0a0 (SporeApp(V2).c:1534801)
#undef DAT_015935a8
#define DAT_015935a8 (*(int *)GIMG(0x15935a8))
undefined4 FUN_00d9f0a0(int param_1, int *param_2)
{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  uVar1 = FUN_00bc9b50(param_1);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00d9eb70(&DAT_015935a8,*(uint *)(param_1 + 0x1a8));
    if (((*(int *)(uVar1 + 8) == *param_2) && (*(int *)(uVar1 + 0xc) == param_2[1])) &&
       (fVar2 = *(float *)(uVar1 + 0x10) - (float)param_2[2],
       fVar3 = *(float *)(uVar1 + 0x14) - (float)param_2[3],
       fVar4 = *(float *)(uVar1 + 0x18) - (float)param_2[4],
       fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4 < 400.0)) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}
#undef DAT_015935a8
#define DAT_015935a8 (*(undefined4 *)GIMG(0x15935a8))

// FUN_00d9f7e0 @ 0x00d9f7e0 (SporeApp(V2).c:1534966)
void FUN_00d9f7e0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[2] = 1;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  puVar1 = param_1 + 0x1d;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x1b] = puVar1;
  param_1[0x18] = puVar1;
  param_1[0x17] = puVar1;
  param_1[0x19] = param_1 + 0x20;
  return;
}

// FUN_00da2360 @ 0x00da2360 (SporeApp(V2).c:1536249) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_0169f32c
#undef DAT_0169f330
#undef DAT_0169f334
#define DAT_0169f32c (*(undefined4 *)GIMG(0x169f32c))
#define DAT_0169f330 (*(undefined4 *)GIMG(0x169f330))
#define DAT_0169f334 (*(undefined4 *)GIMG(0x169f334))
void FUN_00da2360_ghidra(int param_1)
{
  GHIDRA_FRAME(0x1a8);
  extern undefined4 _PtFuncCompare_00d9b4e0;
  float *pfVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  void *this;
  int *piVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  int *piVar12;
  float **ppfVar13;
  uint uVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
#define piStack_1a4 GHIDRA_FVAR(int *, 0x1a4)
#define local_1a0 GHIDRA_FVAR(float, 0x1a0)
#define local_19c GHIDRA_FVAR(float, 0x19c)
#define local_198 GHIDRA_FVAR(float, 0x198)
#define local_194 GHIDRA_FVAR(float, 0x194)
#define local_190 GHIDRA_FVAR(int *, 0x190)
#define fStack_18c GHIDRA_FVAR(float, 0x18c)
#define local_188 GHIDRA_FVAR(int *, 0x188)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define local_16c GHIDRA_FVAR(int *, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(void *, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_130 GHIDRA_FVAR(float *, 0x130)
#define local_12c GHIDRA_FVAR(float *, 0x12c)
#define local_128 GHIDRA_FVAR(float *, 0x128)
#define local_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_118 GHIDRA_FARR(float, [4], 0x118)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_f8 GHIDRA_FVAR(float *, 0xf8)
#define local_f4 GHIDRA_FVAR(float *, 0xf4)
#define local_f0 GHIDRA_FVAR(float *, 0xf0)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_e0 GHIDRA_FARR(float, [4], 0xe0)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c0 GHIDRA_FVAR(float *, 0xc0)
#define local_bc GHIDRA_FVAR(float *, 0xbc)
#define local_b8 GHIDRA_FVAR(float *, 0xb8)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FARR(float, [4], 0xa8)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_88 GHIDRA_FVAR(float *, 0x88)
#define local_84 GHIDRA_FVAR(float *, 0x84)
#define local_80 GHIDRA_FVAR(float *, 0x80)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FARR(float, [4], 0x70)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_50 GHIDRA_FVAR(undefined1 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined1 *, 0x4c)
#define local_48 GHIDRA_FVAR(float **, 0x48)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FARR(undefined1, [16], 0x38)
#define local_28 GHIDRA_FARR(float *, [4], 0x28)
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  local_144 = (void *)FUN_00b3d350();
  iVar4 = FUN_00c00650(*(int *)(param_1 + 8));
  fVar15 = SP_cTribeTokenTranslator_ComputeMass((float *)&DAT_01581208,*(int *)(iVar4 + 0xb20));
  local_1a0 = (float)(fVar15 + (float10)1.0);
  local_130 = local_118;
  local_12c = local_118;
  local_128 = &local_108;
  local_f8 = local_e0;
  local_f4 = local_e0;
  local_f0 = &local_d0;
  local_c0 = local_a8;
  local_bc = local_a8;
  local_b8 = &local_98;
  local_88 = local_70;
  local_84 = local_70;
  local_80 = &local_60;
  local_50 = local_38;
  local_11c = 0;
  local_e4 = 0;
  local_ac = 0;
  local_74 = 0;
  local_3c = 0;
  local_18[0] = 0;
  local_18[1] = 0;
  local_18[2] = 0;
  local_18[3] = 0;
  local_18[4] = 0;
  local_18[5] = 0;
  local_190 = *(int **)(param_1 + 100);
  local_48 = local_28;
  local_188 = *(int **)(param_1 + 0x68);
  local_140 = DAT_0169f32c;
  local_13c = DAT_0169f330;
  local_138 = DAT_0169f334;
  local_108 = DAT_0169f32c;
  local_104 = DAT_0169f330;
  local_100 = DAT_0169f334;
  local_d0 = DAT_0169f32c;
  local_cc = DAT_0169f330;
  local_c8 = DAT_0169f334;
  local_98 = DAT_0169f32c;
  local_94 = DAT_0169f330;
  local_90 = DAT_0169f334;
  local_60 = DAT_0169f32c;
  local_5c = DAT_0169f330;
  local_58 = DAT_0169f334;
  local_4c = local_38;
  local_19c = DAT_0169f32c;
  local_198 = DAT_0169f330;
  local_194 = DAT_0169f334;
  if (local_190 != local_188) {
    do {
      piVar7 = (int *)*local_190;
      if ((piVar7 == (int *)0x0) ||
         (iVar4 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7)), piVar12 = piVar7, iVar4 != 0x18eb4b7)) {
        piVar12 = (int *)0x0;
      }
      pfVar5 = (float *)(**(code **)(piVar7[0x30] + 0x2c))((void *)(piVar7 + 0x30));
      local_19c = local_19c + *pfVar5;
      local_198 = pfVar5[1] + local_198;
      local_194 = pfVar5[2] + local_194;
      if (piVar12 == (int *)0x0) {
        iVar4 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
        if (iVar4 == 0x18eb45e) {
          piStack_1a4 = piVar7;
          if (local_84 < local_80) {
            pfVar5 = local_84 + 1;
            if (local_84 != (float *)0x0) {
              *local_84 = ghidra_p2f((void *)(piVar7));
            }
          }
          else {
            FUN_00b96600(&local_88,local_84,&piStack_1a4);
            pfVar5 = local_84;
          }
          local_84 = pfVar5;
          iVar4 = piVar7[0x30];
          goto LAB_00da28fa;
        }
      }
      else {
        uVar6 = FUN_00c22dc0((int)piVar12);
        switch(uVar6) {
        case 4: ;
          if (local_bc < local_b8) {
            piStack_1a4 = piVar12;
            pfVar5 = local_bc + 1;
            if (local_bc != (float *)0x0) {
              *local_bc = ghidra_p2f((void *)(piVar12));
            }
          }
          else {
            piStack_1a4 = piVar12;
            FUN_00b96600(&local_c0,local_bc,&piStack_1a4);
            pfVar5 = local_bc;
          }
          local_bc = pfVar5;
          pfVar5 = (float *)(**(code **)(piVar12[0x30] + 0x2c))((void *)(piVar12 + 0x30));
          local_d0 = local_d0 + *pfVar5;
          local_cc = pfVar5[1] + local_cc;
          local_c8 = pfVar5[2] + local_c8;
          break;
        case 5: ;
          if (local_12c < local_128) {
            piStack_1a4 = piVar12;
            pfVar5 = local_12c + 1;
            if (local_12c != (float *)0x0) {
              *local_12c = ghidra_p2f((void *)(piVar12));
            }
          }
          else {
            piStack_1a4 = piVar12;
            FUN_00b96600(&local_130,local_12c,&piStack_1a4);
            pfVar5 = local_12c;
          }
          local_12c = pfVar5;
          pfVar5 = (float *)(**(code **)(piVar12[0x30] + 0x2c))((void *)(piVar12 + 0x30));
          local_140 = *pfVar5 + local_140;
          local_13c = pfVar5[1] + local_13c;
          local_138 = pfVar5[2] + local_138;
          break;
        case 6: ;
          if (local_f4 < local_f0) {
            piStack_1a4 = piVar12;
            pfVar5 = local_f4 + 1;
            if (local_f4 != (float *)0x0) {
              *local_f4 = ghidra_p2f((void *)(piVar12));
            }
          }
          else {
            piStack_1a4 = piVar12;
            FUN_00b96600(&local_f8,local_f4,&piStack_1a4);
            pfVar5 = local_f4;
          }
          local_f4 = pfVar5;
          pfVar5 = (float *)(**(code **)(piVar12[0x30] + 0x2c))((void *)(piVar12 + 0x30));
          local_108 = *pfVar5 + local_108;
          local_104 = pfVar5[1] + local_104;
          local_100 = pfVar5[2] + local_100;
          break;
        default: ;
          if (local_84 < local_80) {
            piStack_1a4 = piVar12;
            pfVar5 = local_84 + 1;
            if (local_84 != (float *)0x0) {
              *local_84 = ghidra_p2f((void *)(piVar12));
              iVar4 = piVar12[0x30];
              local_84 = local_84 + 1;
              goto LAB_00da28fa;
            }
          }
          else {
            piStack_1a4 = piVar12;
            FUN_00b96600(&local_88,local_84,&piStack_1a4);
            pfVar5 = local_84;
          }
          local_84 = pfVar5;
          iVar4 = piVar12[0x30];
LAB_00da28fa: ;
          pfVar5 = (float *)(**(code **)(iVar4 + 0x2c))();
          local_90 = pfVar5[2] + local_90;
          local_94 = pfVar5[1] + local_94;
          local_98 = local_98 + *pfVar5;
          break;
        case 0xb: ;
          fVar17 = local_1a0 * 2.0 + 3.0;
          fStack_168 = *(float *)(param_1 + 0x10) - *(float *)(param_1 + 0x1c) * fVar17;
          fStack_164 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x20) * fVar17;
          fStack_160 = *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x24) * fVar17;
          uVar14 = FUN_00afa5d0((void *)(param_1 + 0x178),&fStack_168);
          if (uVar14 != 0xffffffff) {
            this = (void *)FUN_00af9ff0((void *)(param_1 + 0x178),uVar14);
            FUN_00afa030(this,piVar12);
            FUN_00c1c5c0(piVar12,2,(float *)((int)this + 0xc),(float *)(param_1 + 0x1c),0x3f800000,
                         0x40000000);
          }
        }
      }
      local_190 = local_190 + 1;
    } while (local_190 != local_188);
  }
  local_16c = (int *)(*(int *)(param_1 + 0x68) - *(int *)(param_1 + 100) >> 2);
  fVar17 = (float)(int)local_16c;
  if ((int)local_16c < 0) {
    fVar17 = fVar17 + 4.2949673e+09;
  }
  ppfVar13 = &local_130;
  fVar17 = 1.0 / fVar17;
  iVar4 = 5;
  local_19c = local_19c * fVar17;
  local_198 = local_198 * fVar17;
  local_194 = fVar17 * local_194;
  do {
    ppfVar13[-1] = (float *)0x7f7fffff;
    piVar7 = (int *)((int)ppfVar13[1] - (int)*ppfVar13 >> 2);
    if (piVar7 != (int *)0x0) {
      local_1a0 = (float)(int)piVar7;
      if ((int)piVar7 < 0) {
        local_1a0 = local_1a0 + 4.2949673e+09;
      }
      pfVar5 = ppfVar13[-4];
      local_1a0 = 1.0 / local_1a0;
      pfVar8 = ppfVar13[-3];
      pfVar1 = ppfVar13[-2];
      ppfVar13[-4] = (float *)ghidra_f2p((ghidra_p2f((void *)(pfVar5)) * local_1a0));
      ppfVar13[-3] = (float *)ghidra_f2p((ghidra_p2f((void *)(pfVar8)) * local_1a0));
      ppfVar13[-2] = (float *)ghidra_f2p((local_1a0 * ghidra_p2f((void *)(pfVar1))));
      local_16c = piVar7;
      FUN_00da1060((int *)*ppfVar13,(int *)ppfVar13[1],(float *)ghidra_f2p((ghidra_p2f((void *)(pfVar5)) * local_1a0)),
                   (float *)ghidra_f2p((ghidra_p2f((void *)(pfVar8)) * local_1a0)),(float *)ghidra_f2p((local_1a0 * ghidra_p2f((void *)(pfVar1)))));
      ppfVar13[-1] = (float *)ghidra_f2p(((ghidra_p2f((void *)(ppfVar13[-2])) - local_194) * (ghidra_p2f((void *)(ppfVar13[-2])) - local_194)
                               + (ghidra_p2f((void *)(ppfVar13[-3])) - local_198) *
                                 (ghidra_p2f((void *)(ppfVar13[-3])) - local_198) +
                              (ghidra_p2f((void *)(ppfVar13[-4])) - local_19c) * (ghidra_p2f((void *)(ppfVar13[-4])) - local_19c)))
      ;
    }
    ppfVar13 = ppfVar13 + 0xe;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_28[1] = &local_108;
  local_28[0] = &local_140;
  local_28[2] = &local_d0;
  local_28[3] = &local_98;
  qsort(local_28,4,4,(_PtFuncCompare *)&_PtFuncCompare_00d9b4e0);
  uVar14 = 0;
  do {
    pfVar5 = local_28[uVar14];
    fStack_17c = pfVar5[2] - local_194;
    fStack_180 = pfVar5[1] - local_198;
    fStack_184 = *pfVar5 - local_19c;
    fVar19 = 0.0;
    iVar4 = 0;
    iVar10 = 1;
    uVar9 = 0xc;
    fVar17 = 1.0 / SQRT(fStack_184 * fStack_184 + fStack_180 * fStack_180 + fStack_17c * fStack_17c
                        + 1e-08);
    do {
      if ((local_18[iVar10] == 0) && (iVar10 != 5)) {
        iVar2 = *(int *)(param_1 + 0xf4);
        fStack_170 = *(float *)(iVar2 + 8 + uVar9) - local_194;
        fStack_174 = *(float *)(iVar2 + 4 + uVar9) - local_198;
        fStack_178 = *(float *)(iVar2 + uVar9) - local_19c;
        fVar16 = 1.0 / (SQRT(fStack_178 * fStack_178 +
                             fStack_174 * fStack_174 + fStack_170 * fStack_170) + 1.5258789e-05);
        fVar16 = (fStack_170 * fVar16 * fStack_17c * fVar17 +
                  fStack_174 * fVar16 * fStack_180 * fVar17 +
                  fVar17 * fStack_184 * fStack_178 * fVar16 + 1.0) * fVar16;
        if (fVar19 < fVar16) {
          iVar4 = iVar10;
          fVar19 = fVar16;
        }
      }
      uVar9 = uVar9 + 0xc;
      iVar10 = iVar10 + 1;
    } while (uVar9 < 0x48);
    uVar14 = uVar14 + 1;
    local_18[iVar4] = (int)pfVar5;
  } while (uVar14 < 4);
  local_188 = local_18 + 1;
  local_1a0 = 1.68156e-44;
  do {
    fVar17 = local_1a0;
    pfVar5 = (float *)*local_188;
    if ((pfVar5 != (float *)0x0) && (pfVar5[4] != pfVar5[5])) {
      FUN_00b815a0(local_144,&local_19c,(float *)(*(int *)(param_1 + 0xf4) + (int)local_1a0));
      local_190 = (int *)0x0;
      piVar7 = (int *)((int)pfVar5[5] - (int)pfVar5[4] >> 2);
      piStack_1a4 = piVar7;
      if (piVar7 != (int *)0x0) {
        do {
          local_16c = *(int **)((int)pfVar5[4] + (int)local_190 * 4);
          pfVar8 = (float *)(**(code **)(local_16c[0x30] + 0x2c))((void *)(local_16c + 0x30));
          piVar12 = local_16c;
          fStack_170 = pfVar8[2] - pfVar5[2];
          fStack_174 = pfVar8[1] - pfVar5[1];
          fStack_178 = *pfVar8 - *pfVar5;
          fStack_18c = 1.0 / SQRT(fStack_178 * fStack_178 +
                                  fStack_174 * fStack_174 + fStack_170 * fStack_170 + 1e-08);
          fStack_184 = fStack_18c * fStack_178;
          fVar19 = fStack_170 * fStack_18c;
          fVar17 = fStack_174 * fStack_18c;
          if (((fStack_184 == DAT_0169f32c) && (fVar17 == DAT_0169f330)) && (fVar19 == DAT_0169f334)
             ) {
            fStack_148 = pfVar8[2] - local_194;
            fStack_14c = pfVar8[1] - local_198;
            fStack_150 = *pfVar8 - local_19c;
            fStack_18c = 1.0 / SQRT(fStack_150 * fStack_150 +
                                    fStack_14c * fStack_14c + fStack_148 * fStack_148 + 1e-08);
            fVar17 = fStack_14c * fStack_18c;
            fVar19 = fStack_148 * fStack_18c;
            fStack_184 = fStack_18c * fStack_150;
            fStack_180 = fVar17;
            fStack_17c = fVar19;
            fStack_15c = fStack_184;
            fStack_158 = fVar17;
            fStack_154 = fVar19;
          }
          iVar10 = *(int *)(param_1 + 0x1cc) - *(int *)(param_1 + 0x1c8);
          fVar16 = 0.0;
          iVar4 = iVar10 >> 0x1f;
          iVar10 = iVar10 / 0x18 + iVar4;
          uVar14 = 0xffffffff;
          uVar9 = 0;
          if (iVar10 != iVar4) {
            pcVar3 = *(char **)(param_1 + 0x1c8);
            pfVar8 = (float *)(pcVar3 + 0x14);
            pcVar11 = pcVar3;
            do {
              if (*pcVar11 == '\0') {
                fStack_168 = pfVar8[-2] - local_19c;
                fStack_160 = *pfVar8 - local_194;
                fStack_164 = pfVar8[-1] - local_198;
                fStack_18c = 1.0 / SQRT(fStack_164 * fStack_164 +
                                        fStack_160 * fStack_160 + fStack_168 * fStack_168);
                fVar18 = (fStack_168 * fStack_18c * fStack_184 + fVar19 * fStack_18c * fStack_160 +
                          fVar17 * fStack_18c * fStack_164 + 1.0) * fStack_18c;
                if (fVar16 < fVar18) {
                  uVar14 = uVar9;
                  fVar16 = fVar18;
                }
              }
              uVar9 = uVar9 + 1;
              pcVar11 = pcVar11 + 0x18;
              pfVar8 = pfVar8 + 6;
            } while (uVar9 < (uint)(iVar10 - iVar4));
            piVar7 = piStack_1a4;
            if (uVar14 != 0xffffffff) {
              FUN_00afa030(pcVar3 + uVar14 * 0x18,local_16c);
              FUN_00c1c5c0(piVar12,2,(float *)(pcVar3 + uVar14 * 0x18 + 0xc),
                           (float *)(param_1 + 0x1c),0x3f800000,0x40000000);
              piVar7 = piStack_1a4;
            }
          }
          local_190 = (int *)((int)local_190 + 1);
          fVar17 = local_1a0;
        } while (local_190 < piVar7);
      }
    }
    local_188 = local_188 + 1;
    local_1a0 = (float)((int)fVar17 + 0xc);
  } while ((uint)local_1a0 < 0x48);
  iVar4 = 4;
  piVar7 = local_18;
  do {
    iVar10 = piVar7[-0xe];
    piVar7 = piVar7 + -0xe;
    if ((iVar10 != 0) && (*(int *)(iVar10 + -4) != 0)) {
      FUN_00f47380(iVar10);
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  return;
}
#undef piStack_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef fStack_18c
#undef local_188
#undef fStack_184
#undef fStack_180
#undef fStack_17c
#undef fStack_178
#undef fStack_174
#undef fStack_170
#undef local_16c
#undef fStack_168
#undef fStack_164
#undef fStack_160
#undef fStack_15c
#undef fStack_158
#undef fStack_154
#undef fStack_150
#undef fStack_14c
#undef fStack_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_130
#undef local_12c
#undef local_128
#undef local_11c
#undef local_118
#undef local_108
#undef local_104
#undef local_100
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_e4
#undef local_e0
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_ac
#undef local_a8
#undef local_98
#undef local_94
#undef local_90
#undef local_88
#undef local_84
#undef local_80
#undef local_74
#undef local_70
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_3c
#undef local_38
#undef local_28
#undef local_18
#undef DAT_0169f32c
#undef DAT_0169f330
#undef DAT_0169f334
#define DAT_0169f32c (*(float *)GIMG(0x169f32c))
#define DAT_0169f330 (*(float *)GIMG(0x169f330))
#define DAT_0169f334 (*(float *)GIMG(0x169f334))

// FUN_00da2fd0 @ 0x00da2fd0 (SporeApp(V2).c:1536698) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015935a8
#undef _DAT_01581320
#define DAT_015935a8 (*(int *)GIMG(0x15935a8))
#define _DAT_01581320 (*(undefined4 *)GIMG(0x1581320))
uint FUN_00da2fd0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00da3812();
  extern uint LAB_00da39d4();
  extern uint LAB_00da3a77();
  char cVar1;
  bool bVar2;
  undefined3 extraout_var;
  int *piVar3;
  float *pfVar4;
  undefined4 uVar5;
  int *piVar6;
  float *pfVar7;
  uint *puVar8;
  int iVar9;
  undefined3 extraout_var_00;
  uint uVar10;
  int iVar11;
  void *pvVar12;
  void *pvVar13;
  float10 fVar14;
  float fVar15;
  undefined4 *puVar16;
  float fVar17;
  float fVar18;
  int *in_stack_00000018;
  float in_stack_00000020;
  undefined4 uVar19;
  int *piVar20;
  int *piVar21;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar21 = param_1;
  pvVar12 = (void *)0x0;
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0x0;
    local_4 = 0;
  }
  else {
    pvVar12 = (void *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f176642);
    local_4 = (**(code **)(*piVar21 + 0xc))((void *)(piVar21), 0xd0036e08);
  }
  iVar9 = *(int *)(piVar21[0x2d3] + 0x600);
  uVar10 = *(uint *)(iVar9 + 0x1a8) & 0xbfffffff;
  if ((uVar10 < (uint)((DAT_015935ac - DAT_015935a8) / 0x210)) &&
     (iVar11 = uVar10 * 0x210, -1 < *(int *)(iVar11 + DAT_015935a8))) {
    pvVar13 = (void *)(iVar11 + DAT_015935a8 + 4);
  }
  else {
    pvVar13 = (void *)0x0;
  }
  cVar1 = FUN_00a75010(iVar9);
  uVar10 = CONCAT31(extraout_var,cVar1);
  if (cVar1 != '\0') {
    if (pvVar12 != (void *)0x0) {
      uVar10 = FUN_00da6270(pvVar12,0x1a);
    }
    return uVar10 & 0xffffff00;
  }
  piVar3 = (int *)SP_FIGHT_memory_block_GetPrimaryAgent(iVar9);
  if (piVar3 == piVar21) {
    if (*(int *)((int)pvVar13 + 0xe8) != 0) {
      FUN_00e50750((float *)((int)pvVar13 + 0x28),&fStack_c,(float *)&puStack_8);
      FUN_00b267f0();
      fVar18 = DAT_0167ea38 - *(float *)((int)pvVar13 + 0x30);
      fVar17 = DAT_0167ea34 - *(float *)((int)pvVar13 + 0x2c);
      fVar15 = DAT_0167ea30 - *(float *)((int)pvVar13 + 0x28);
      FUN_00e31160(*(void **)((int)pvVar13 + 0xe8),
                   (uint)(fVar18 * fVar18 + fVar17 * fVar17 + fVar15 * fVar15 <
                         DAT_01581330 * DAT_01581330));
    }
    if (*(int *)((int)pvVar13 + 4) != 6) {
      pfVar4 = (float *)(**(code **)(**(int **)((int)pvVar13 + 0xc) + 0x90))((void *)(*(int *)((int)pvVar13 + 0xc)));
      puVar16 = (undefined4 *)ghidra_f2p(*pfVar4);
      puStack_8 = (undefined4 *)ghidra_f2p(pfVar4[1]);
      if (puVar16 != puStack_8) {
        do {
          piVar3 = FUN_00d994c0((int *)*puVar16);
          if ((piVar3 != (int *)0x0) &&
             (pfVar4 = (float *)(**(code **)(piVar3[0x30] + 0x2c))((void *)(piVar3 + 0x30)),
             fVar18 = *(float *)((int)pvVar13 + 0x18) - pfVar4[2],
             fVar17 = *(float *)((int)pvVar13 + 0x14) - pfVar4[1],
             fVar15 = *(float *)((int)pvVar13 + 0x10) - *pfVar4,
             fVar18 * fVar18 + fVar17 * fVar17 + fVar15 * fVar15 < 400.0)) {
            FUN_00bc97f0((void *)(piVar3[0x2d3] + 8),0,0x200000,0x40a00000,piVar21);
          }
          puVar16 = puVar16 + 1;
        } while (puVar16 != puStack_8);
      }
    }
    if (*(int *)((int)pvVar13 + 0xf0) == 1) {
      uVar10 = 0x157bdf98;
      *(undefined4 *)((int)pvVar13 + 0xf0) = 2;
      iVar9 = FUN_00b3d300();
      pvVar12 = (void *)FUN_00f67d90(iVar9);
      FUN_00c77bf0(pvVar12,uVar10);
      cVar1 = '\x01';
      iVar9 = -0x17f816f4;
      pvVar12 = (void *)FUN_0067cac0();
      FUN_0067c8c0(pvVar12,iVar9,cVar1);
    }
    else if (*(int *)((int)pvVar13 + 0xf0) == 2) {
      FUN_00da01a0(pvVar13);
      *(undefined4 *)((int)pvVar13 + 0xf0) = 0;
    }
    if ((0.0 < *(float *)((int)pvVar13 + 0x54)) &&
       (in_stack_00000020 = *(float *)((int)pvVar13 + 0x54) - in_stack_00000020,
       *(float *)((int)pvVar13 + 0x54) = in_stack_00000020, in_stack_00000020 <= 0.0)) {
      FUN_00da01a0(pvVar13);
      *(int *)((int)pvVar13 + 0x60) = *(int *)((int)pvVar13 + 0x60) + 1;
      *(undefined4 *)((int)pvVar13 + 0x54) = 0;
    }
    switch(*(undefined4 *)((int)pvVar13 + 4)) {
    case 0: ;
      for (piVar3 = *(int **)((int)pvVar13 + 100); piVar3 != *(int **)((int)pvVar13 + 0x68);
          piVar3 = piVar3 + 1) {
        iVar9 = *(int *)(*piVar3 + 0xb4c);
        if ((*(int *)(iVar9 + 0x1d8) != -0x4b9177fd) ||
           (*(int *)(*(int *)(iVar9 + 0x1dc) * 0xac + iVar9 + 0x160) != 1))
        goto switchD_00da3291_default;
      }
      uVar10 = 0x157bdf98;
      iVar9 = FUN_00b3d300();
      pvVar12 = (void *)FUN_00f67d90(iVar9);
      bVar2 = FUN_00c772c0(pvVar12,uVar10);
      if (!bVar2) {
        iVar9 = -0x17f816f4;
        pvVar12 = (void *)FUN_0067cac0();
        FUN_0067c830(pvVar12,iVar9);
      }
      FUN_00da2360((int)pvVar13);
      *(undefined4 *)((int)pvVar13 + 4) = 1;
      break;
    case 1: ;
      puStack_8 = *(undefined4 **)((int)pvVar13 + 0x68);
      puVar16 = *(undefined4 **)((int)pvVar13 + 100);
      if (puVar16 != puStack_8) {
        do {
          pvVar12 = (void *)*puVar16;
          uVar5 = FUN_00c42e20((int *)((int)pvVar12 + 0xc0));
          if ((char)uVar5 == '\0') {
            if ((*(byte *)((int)pvVar12 + 0x330) & 1) != 0) {
              uVar19 = 0x40000000;
              pfVar4 = (float *)((int)pvVar13 + 0x1c);
              uVar5 = 0x3f800000;
              pfVar7 = (float *)(**(code **)(*(int *)((int)pvVar12 + 0xc0) + 0x2c))((void *)((int)pvVar12 + 0xc0));
              FUN_00c1c5c0(pvVar12,2,pfVar7,pfVar4,uVar5,uVar19);
            }
            goto switchD_00da3291_default;
          }
          puVar16 = puVar16 + 1;
        } while (puVar16 != puStack_8);
      }
      *(undefined4 *)((int)pvVar13 + 4) = 2;
      break;
    case 2: ;
      *(undefined4 *)((int)pvVar13 + 4) = 3;
      break;
    case 3: ;
      piVar6 = *(int **)((int)pvVar13 + 0x68);
      for (piVar3 = *(int **)((int)pvVar13 + 100); piVar3 != piVar6; piVar3 = piVar3 + 1) {
        if (*(int *)(*(int *)(*(int *)(*piVar3 + 0xb4c) + 0x1dc) * 0xac +
                    *(int *)(*piVar3 + 0xb4c) + 0x160) != 4) goto switchD_00da3291_default;
      }
      if (*(int *)((int)pvVar13 + 0x78) != *(int *)((int)pvVar13 + 0x7c)) {
        FUN_005ca880();
        FUN_005ca880();
        FUN_005ca880();
        piVar3 = *(int **)((int)pvVar13 + 100);
        puStack_8 = (undefined4 *)0x0;
        fStack_c = 0.0;
        for (; piVar3 != piVar6; piVar3 = piVar3 + 1) {
          if (((int *)*piVar3 != (int *)0x0) &&
             (iVar9 = (**(code **)(*(int *)*piVar3 + 0xc))((void *)(*piVar3), 0x4f176642), iVar9 != 0)) {
            iVar9 = FUN_00c22dc0(iVar9);
            if (iVar9 == 4) {
              puStack_8 = (undefined4 *)((int)puStack_8 + 1);
            }
            else if ((iVar9 != 5) && (iVar9 == 6)) {
              fStack_c = (float)((int)fStack_c + 1);
            }
          }
        }
        *(undefined1 *)((int)pvVar13 + 0x50) = 1;
        FUN_005ca880();
        FUN_005ca880();
        FUN_005ca880();
        *(undefined4 *)((int)pvVar13 + 4) = 4;
      }
      break;
    case 4: ;
      if ((*(int *)((int)pvVar13 + 0x48) != 0) && (1.5258789e-05 < *(float *)((int)pvVar13 + 0x4c)))
      {
        *(undefined4 *)((int)pvVar13 + 4) = 5;
        FUN_00d9cd90(pvVar13);
      }
      break;
    case 5: ;
      if (*(int *)((int)pvVar13 + 0xe8) == 0) {
        if (((*(char *)((int)pvVar13 + 0x52) != '\0') ||
            (*(uint *)((int)pvVar13 + 0x44) < *(uint *)((int)pvVar13 + 0x48))) ||
           (0.0 < *(float *)((int)pvVar13 + 0x54))) break;
      }
      else {
        uVar5 = FUN_00e31110(*(int *)((int)pvVar13 + 0xe8));
        if ((char)uVar5 == '\0') {
          if (((*(char *)((int)pvVar13 + 0x52) != '\0') ||
              (*(uint *)((int)pvVar13 + 0x44) < *(uint *)((int)pvVar13 + 0x48))) ||
             ((uVar5 = FUN_00e31210(*(int *)((int)pvVar13 + 0xe8)), (char)uVar5 != '\0' ||
              (0.0 < *(float *)((int)pvVar13 + 0x54))))) break;
          if (*(int *)((int)pvVar13 + 0xe8) != 0) {
            FUN_00e31650(*(int *)((int)pvVar13 + 0xe8));
          }
        }
        else {
          if (*(uint *)((int)pvVar13 + 0x44) < *(uint *)((int)pvVar13 + 0x48)) {
            FUN_005ca880();
          }
          FUN_00e31190(*(int *)((int)pvVar13 + 0xe8));
          piVar3 = *(int **)((int)pvVar13 + 0xc);
          piVar20 = (int *)0x0;
          piVar6 = (int *)(**(code **)(**(int **)((int)pvVar13 + 8) + 0x4c))((void *)(*(int *)((int)pvVar13 + 8)));
          pfVar4 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
          pvVar12 = (void *)FUN_00b3d2c0();
          fVar14 = FUN_00d05a20(pvVar12,pfVar4,piVar6,piVar20);
          fVar15 = DAT_01581368;
          if (((*(int *)((int)pvVar13 + 0xec) == 1) ||
              (fVar15 = DAT_0158136c, puStack_8 = (undefined4 *)ghidra_f2p((float)fVar14),
              *(int *)((int)pvVar13 + 0xec) == 2)) &&
             (puVar16 = (undefined4 *)ghidra_f2p((fVar15 - (float)fVar14)), puStack_8 = puVar16,
             0.0 < ghidra_p2f((void *)(puVar16)))) {
            piVar3 = *(int **)((int)pvVar13 + 0xc);
            uVar10 = 0x530cf07;
            pfVar4 = (float *)(**(code **)(**(int **)((int)pvVar13 + 8) + 0x4c))((void *)(*(int *)((int)pvVar13 + 8)));
            pfVar7 = (float *)(**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
            pvVar12 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar12,pfVar7,pfVar4,uVar10,ghidra_p2f((void *)(puVar16)));
          }
          *(undefined4 *)(*(int *)((int)pvVar13 + 0xc) + 0x2cc) = 0;
          *(undefined4 *)((int)pvVar13 + 0x5c) = 0;
        }
      }
      *(undefined4 *)((int)pvVar13 + 4) = 6;
    }
switchD_00da3291_default: ;
    *(undefined1 *)((int)pvVar13 + 0x52) = 0;
  }
  puVar8 = FUN_00bc96a0((void *)(piVar21[0x2d3] + 8),0x10000000,0);
  if (puVar8 != (uint *)0x0) {
    iVar9 = (**(code **)(*piVar21 + 0xb4))((void *)(piVar21), puVar8[3]);
    if ((iVar9 != 0) &&
       (((iVar9 = *(int *)(iVar9 + 8), iVar9 == 7 || (iVar9 == 6)) || (iVar9 == 5)))) {
      *(undefined1 *)(in_stack_00000018 + 4) = 1;
      *(undefined1 *)((int)pvVar13 + 0x51) = 0;
      if (*(int *)((int)pvVar13 + 0xf0) == 0) {
        *(undefined4 *)((int)pvVar13 + 0xf0) = 1;
      }
    }
    FUN_00bc98f0((void *)(piVar21[0x2d3] + 8),0x10000000,0);
  }
  piVar3 = param_1;
  iVar9 = *in_stack_00000018;
  switch(iVar9) {
  case 0: ;
    if ((param_1 == (int *)0x0) ||
       (iVar9 = FUN_00c26c90(param_1,0x2e000,(int *)&DAT_00000001), (char)iVar9 != '\0')) {
      *in_stack_00000018 = 1;
      return CONCAT31((int3)((uint)iVar9 >> 8),1);
    }
    break;
  case 1: ;
    if (1 < *(int *)((int)pvVar13 + 4)) {
      piVar21[0x2d6] = piVar21[0x2d6] & 0xffffffdf;
      piVar21 = piVar21 + 0x30;
      pvVar12 = (void *)FUN_00b3d310();
      uVar5 = FUN_00b453a0(pvVar12,piVar21);
      *in_stack_00000018 = 2;
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    break;
  case 2: ;
    iVar9 = FUN_00c42e20(piVar21 + 0x30);
    if ((char)iVar9 != '\0') {
      *(undefined1 *)(piVar21 + 0x2d7) = 1;
      *in_stack_00000018 = 4;
      if ((param_1 != (int *)0x0) &&
         (((iVar9 = FUN_00c22dc0((int)param_1), iVar9 == 4 || (iVar9 == 6)) || (iVar9 == 5)))) {
        *in_stack_00000018 = 3;
        return CONCAT31((int3)((uint)iVar9 >> 8),1);
      }
    }
    break;
  case 3: ;
    if (1 < *(int *)((int)pvVar13 + 4)) {
      if (param_1 != (int *)0x0) {
        iVar9 = FUN_00c22dc0((int)param_1);
        if (iVar9 == 4) {
          piVar3 = (int *)0x1472ce9a;
        }
        else if (iVar9 == 5) {
          piVar3 = (int *)0x547436f1;
        }
        else {
          iVar9 = iVar9 + -6;
          if (iVar9 != 0) goto LAB_00da3812;
          piVar3 = (int *)0x147436a2;
        }
        FUN_00c0b270(piVar3,in_stack_00000018 + 3);
        FUN_00c0b2f0(piVar3,in_stack_00000018[3],&param_1);
        iVar9 = FUN_00c12310(piVar21,param_1);
        in_stack_00000018[1] = iVar9;
      }
LAB_00da3812: ;
      *in_stack_00000018 = 4;
      return CONCAT31((int3)((uint)iVar9 >> 8),1);
    }
    goto LAB_00da389a;
  case 4: ;
    if (3 < *(int *)((int)pvVar13 + 4)) {
      *in_stack_00000018 = 5;
    }
LAB_00da389a: ;
    bVar2 = thunk_FUN_00c0e170(piVar21,0);
    piVar3 = param_1;
    iVar9 = CONCAT31(extraout_var_00,bVar2);
    if ((bVar2) && (param_1 != (int *)0x0)) {
      bVar2 = FUN_00c232d0((int)param_1);
      if (bVar2) {
        uVar5 = FUN_00c12190(piVar21,(int *)0xf477f9b6);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      iVar9 = FUN_00c22dc0((int)piVar3);
      if (iVar9 == 4) {
        uVar5 = FUN_00c12190(piVar21,(int *)0xf477f9ba);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      if (iVar9 == 5) {
        uVar5 = FUN_00c12190(piVar21,(int *)0xf477f9bf);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      if (iVar9 != 6) {
        uVar5 = FUN_00c12190(piVar21,(int *)0xf477f9bc);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      uVar5 = FUN_00c12190(piVar21,(int *)0xf477f9b8);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    break;
  case 5: ;
    if (param_1 == (int *)0x0) {
      if (local_4 == 0) goto LAB_00da39d4;
      pvVar12 = (void *)FUN_00c0bbd0((int)piVar21);
      uVar10 = FUN_004d4750(pvVar12,1);
      pvVar12 = (void *)(**(code **)(*piVar21 + 0xb4))((void *)(piVar21), uVar10);
      iVar9 = 0;
      if (pvVar12 == (void *)0x0) goto LAB_00da39d4;
      piVar3 = (int *)FUN_004d3cd0(pvVar12,0);
      FUN_00c12190(piVar21,piVar3);
      FUN_00c12190(piVar21,piVar3);
      FUN_00c12190(piVar21,piVar3);
    }
    else {
      bVar2 = FUN_00c232d0((int)param_1);
      if (bVar2) {
        piVar3 = (int *)0xb51e24d4;
      }
      else {
        iVar9 = FUN_00c22dc0((int)piVar3);
        if (iVar9 == 4) {
          piVar3 = (int *)0xb508f7e9;
LAB_00da392e: ;
          FUN_00c0b2f0(piVar3,in_stack_00000018[3],&param_1);
          iVar9 = FUN_00c12310(piVar21,param_1);
          in_stack_00000018[1] = iVar9;
          *in_stack_00000018 = 7;
          return CONCAT31((int3)((uint)iVar9 >> 8),1);
        }
        if (iVar9 == 5) {
          piVar3 = (int *)0xf508f8ee;
          goto LAB_00da392e;
        }
        if (iVar9 == 6) {
          piVar3 = (int *)0x5508f8cd;
          goto LAB_00da392e;
        }
        piVar3 = (int *)0x946ed014;
      }
    }
    iVar9 = FUN_00c12190(piVar21,piVar3);
    in_stack_00000018[1] = iVar9;
LAB_00da39d4: ;
    *in_stack_00000018 = 7;
    return CONCAT31((int3)((uint)iVar9 >> 8),1);
  case 7: ;
    *(undefined1 *)((int)pvVar13 + 0x52) = 1;
    if (((*(uint *)((int)pvVar13 + 0x48) <= *(uint *)((int)pvVar13 + 0x44)) ||
        (*(int *)((int)pvVar13 + 4) == 6)) &&
       ((iVar9 = thunk_FUN_00c0e2c0(piVar21,in_stack_00000018[1]), (char)iVar9 != '\0' ||
        ((*(int *)((int)pvVar13 + 0xe8) == 0 ||
         (iVar9 = FUN_00e31210(*(int *)((int)pvVar13 + 0xe8)), (char)iVar9 == '\0')))))) {
      *(undefined1 *)((int)pvVar13 + 0x50) = 0;
      if (param_1 != (int *)0x0) {
        iVar9 = FUN_00c22dc0((int)param_1);
        if (iVar9 == 4) {
          piVar3 = (int *)0xd472ce9c;
        }
        else if (iVar9 == 5) {
          piVar3 = (int *)0x547436f2;
        }
        else {
          iVar9 = iVar9 + -6;
          if (iVar9 != 0) goto LAB_00da3a77;
          piVar3 = (int *)0x147436a3;
        }
        FUN_00c0b2f0(piVar3,in_stack_00000018[3],&param_1);
        iVar9 = FUN_00c12310(piVar21,param_1);
        in_stack_00000018[1] = iVar9;
      }
LAB_00da3a77: ;
      *in_stack_00000018 = 8;
      return CONCAT31((int3)((uint)iVar9 >> 8),1);
    }
    break;
  case 8: ;
    iVar9 = thunk_FUN_00c0e2c0(piVar21,in_stack_00000018[1]);
    if (((char)iVar9 != '\0') && (*(char *)((int)pvVar13 + 0x52) == '\0')) {
      if (*(float *)((int)pvVar13 + 0x38) <= _DAT_01581320) {
        piVar3 = (int *)0x14780312;
      }
      else if ((param_1 == (int *)0x0) || (bVar2 = FUN_00c232d0((int)param_1), !bVar2)) {
        piVar3 = (int *)0x547462ff;
      }
      else {
        piVar3 = (int *)0xd478051a;
      }
      iVar9 = FUN_00c12190(piVar21,piVar3);
      in_stack_00000018[1] = iVar9;
      *in_stack_00000018 = 9;
    }
  }
  return CONCAT31((int3)((uint)iVar9 >> 8),1);
}
#undef fStack_c
#undef puStack_8
#undef local_4
#undef DAT_015935a8
#undef _DAT_01581320
#define DAT_015935a8 (*(undefined4 *)GIMG(0x15935a8))

// FUN_00da3b90 @ 0x00da3b90 (SporeApp(V2).c:1537168) [code_label, frame, vcall_this]
#undef _DAT_01593470
#undef _DAT_01593474
#undef _DAT_01593478
#define _DAT_01593470 (*(undefined4 *)GIMG(0x1593470))
#define _DAT_01593474 (*(undefined4 *)GIMG(0x1593474))
#define _DAT_01593478 (*(undefined4 *)GIMG(0x1593478))
int FUN_00da3b90(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0xd0);
  extern uint LAB_00d9b2b0();
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  void *this_00;
  float *pfVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define aiStack_60 GHIDRA_FARR(int, [24], 0x60)
  
  pfVar7 = (float *)(**(code **)(*(int *)(*(int *)this + 0xc0) + 0x2c))((void *)(*(int *)this + 0xc0));
  fVar1 = *pfVar7;
  fVar2 = pfVar7[1];
  fVar3 = pfVar7[2];
  fVar13 = (float10)(**(code **)(param_1[0x30] + 0x74))((void *)(param_1 + 0x30));
  fVar16 = (float)(fVar13 + (float10)1.0 + fVar13 + (float10)1.0);
  fStack_a8 = (fVar16 + 5.0) * (fVar16 + 5.0);
  pfVar7 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
  fStack_c0 = *pfVar7;
  fStack_bc = pfVar7[1];
  fStack_b8 = pfVar7[2];
  this_00 = (void *)FUN_00b3d350();
  if ((*(byte *)((int)this + 0x58) & 0x20) != 0) {
    fVar17 = fStack_bc - fVar2;
    fVar18 = fStack_b8 - fVar3;
    fVar19 = fStack_c0 - fVar1;
    fVar16 = fVar18 * fVar18 + fVar17 * fVar17 + fVar19 * fVar19;
    if (fStack_a8 <= fVar16) {
      (**(code **)(param_1[0x30] + 0xec))((void *)(param_1 + 0x30));
    }
    else {
      fVar16 = 1.0 / SQRT(fVar16 + 1e-08);
      fStack_a0 = fVar17 * fVar16 * fStack_a8 + fVar2;
      fStack_a4 = fVar16 * fVar19 * fStack_a8 + fVar1;
      fStack_9c = fVar3 + fVar18 * fVar16 * fStack_a8;
      fStack_a8 = fVar16;
      FUN_00b815a0(this_00,&fStack_cc,&fStack_a4);
      FUN_00c1c1d0(param_1,2,&fStack_cc,0x3f800000,0x40000000);
      if (param_2 != -1) {
        piVar11 = (int *)(*(int *)((int)this + 0x5c) + param_2 * 4);
        piVar9 = (int *)*piVar11;
        if (piVar9 != (int *)0x0) {
          *piVar11 = 0;
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
          return -1;
        }
      }
    }
    return -1;
  }
  if ((param_2 == -1) || (*(int **)(*(int *)((int)this + 0x5c) + param_2 * 4) != param_1)) {
    piStack_78 = aiStack_60;
    piStack_74 = aiStack_60;
    FUN_00da1db0(&piStack_78,3);
    iVar4 = *(int *)((int)this + 4);
    pfVar7 = (float *)(**(code **)(*(int *)(*(int *)this + 0xc0) + 0x2c))((void *)(*(int *)this + 0xc0));
    pfVar8 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
    fStack_b4 = *pfVar8 - *pfVar7;
    fVar17 = pfVar8[2] - pfVar7[2];
    fStack_b0 = pfVar8[1] - pfVar7[1];
    fStack_ac = 1.0 / SQRT(fStack_b0 * fStack_b0 + fVar17 * fVar17 + fStack_b4 * fStack_b4 + 1e-08);
    fStack_b4 = fStack_ac * fStack_b4;
    fStack_b0 = fStack_ac * fStack_b0;
    fStack_ac = fStack_ac * fVar17;
    fStack_a4 = fStack_b4;
    fStack_a0 = fStack_b0;
    fStack_9c = fStack_ac;
    pfVar7 = (float *)(**(code **)(*(int *)(*(int *)this + 0xc0) + 0x2c))((void *)(*(int *)this + 0xc0));
    fVar17 = *pfVar7;
    fVar5 = 1.0 / SQRT(fVar17 * fVar17 + pfVar7[1] * pfVar7[1] + pfVar7[2] * pfVar7[2] + 1e-08);
    fVar13 = (float10)_DAT_01593470;
    fVar18 = pfVar7[2];
    fVar19 = pfVar7[1];
    fVar15 = ((float10)_DAT_01593474 + fVar13) * (float10)0.5;
    pfVar7 = &fStack_98;
    *piStack_78 = 0;
    fVar14 = (float10)fsin(fVar15);
    fStack_94 = (float)fVar14;
    fVar14 = (float10)fcos(fVar15);
    fStack_98 = fStack_94 * fVar5 * fVar17;
    fStack_90 = fStack_94 * fVar5 * fVar18;
    fStack_94 = fStack_94 * fVar5 * fVar19;
    fStack_8c = (float)fVar14;
    fVar14 = (float10)0.5 * ((float10)_DAT_01593478 + fVar13);
    fVar13 = (float10)fsin(fVar14);
    fStack_80 = (float)fVar13;
    fVar13 = (float10)fcos(fVar14);
    fStack_88 = fStack_80 * fVar5 * fVar17;
    fStack_84 = fStack_80 * fVar5 * fVar19;
    fStack_80 = fStack_80 * fVar5 * fVar18;
    fStack_7c = (float)fVar13;
    piVar9 = (int *)FUN_0059aed0(&fStack_cc,&fStack_a4,pfVar7);
    piVar11 = piStack_78;
    piStack_78[1] = *piVar9;
    piVar11[2] = piVar9[1];
    piVar11[3] = piVar9[2];
    piVar11 = piStack_78;
    fStack_cc = (float)piStack_78[1] * fVar16 + fVar1;
    fStack_c8 = fVar2 + (float)piStack_78[2] * fVar16;
    fStack_c4 = fVar3 + (float)piStack_78[3] * fVar16;
    piVar9 = (int *)FUN_00b815a0(this_00,&fStack_98,&fStack_cc);
    fVar19 = fStack_b8;
    fVar18 = fStack_bc;
    fVar17 = fStack_c0;
    piVar11[4] = *piVar9;
    piVar11[5] = piVar9[1];
    piVar11[6] = piVar9[2];
    piStack_78[7] =
         (int)((fVar17 - (float)piStack_78[4]) * (fVar17 - (float)piStack_78[4]) +
               (fVar19 - (float)piStack_78[6]) * (fVar19 - (float)piStack_78[6]) +
              (fVar18 - (float)piStack_78[5]) * (fVar18 - (float)piStack_78[5]));
    pfVar7 = &fStack_88;
    piStack_78[8] = 1;
    piVar9 = (int *)FUN_0059aed0(&fStack_98,&fStack_a4,pfVar7);
    piVar11 = piStack_78;
    piStack_78[9] = *piVar9;
    piVar11[10] = piVar9[1];
    piVar11[0xb] = piVar9[2];
    piVar11 = piStack_78;
    fStack_cc = fVar16 * (float)piStack_78[9] + fVar1;
    fStack_c8 = fVar2 + (float)piStack_78[10] * fVar16;
    fStack_c4 = fVar3 + (float)piStack_78[0xb] * fVar16;
    piVar9 = (int *)FUN_00b815a0(this_00,&fStack_98,&fStack_cc);
    fVar6 = fStack_b8;
    fVar5 = fStack_bc;
    fVar19 = fStack_c0;
    piVar11[0xc] = *piVar9;
    piVar11[0xd] = piVar9[1];
    piVar11[0xe] = piVar9[2];
    fVar17 = fStack_b4 * fStack_b4;
    fVar18 = fStack_ac * fStack_ac;
    piStack_78[0xf] =
         (int)((fVar19 - (float)piStack_78[0xc]) * (fVar19 - (float)piStack_78[0xc]) +
               (fVar6 - (float)piStack_78[0xe]) * (fVar6 - (float)piStack_78[0xe]) +
              (fVar5 - (float)piStack_78[0xd]) * (fVar5 - (float)piStack_78[0xd]));
    piStack_78[0x10] = 2;
    piVar11 = piStack_78;
    pfVar8 = (float *)(piStack_78 + 0x11);
    pfVar7 = &fStack_cc;
    fVar17 = 1.0 / SQRT(fStack_b0 * fStack_b0 + fVar18 + fVar17 + 1e-08);
    fVar18 = fVar17 * fStack_b4;
    fVar19 = fVar17 * fStack_ac;
    piStack_78[0x12] = (int)-(fVar17 * fStack_b0);
    *pfVar8 = -fVar18;
    piVar11[0x13] = (int)-fVar19;
    piVar11 = piStack_78;
    fStack_cc = (float)piStack_78[0x11] * fVar16 + fVar1;
    fStack_c8 = fVar2 + (float)piStack_78[0x12] * fVar16;
    fStack_c4 = fVar3 + (float)piStack_78[0x13] * fVar16;
    piVar9 = (int *)FUN_00b815a0(this_00,&fStack_98,pfVar7);
    fVar18 = fStack_b8;
    fVar17 = fStack_bc;
    fVar16 = fStack_c0;
    piVar11[0x14] = *piVar9;
    piVar11[0x15] = piVar9[1];
    piVar11[0x16] = piVar9[2];
    piStack_78[0x17] =
         (int)((fVar16 - (float)piStack_78[0x14]) * (fVar16 - (float)piStack_78[0x14]) +
               (fVar18 - (float)piStack_78[0x16]) * (fVar18 - (float)piStack_78[0x16]) +
              (fVar17 - (float)piStack_78[0x15]) * (fVar17 - (float)piStack_78[0x15]));
    FUN_00da1e00(piStack_78,piStack_74,&LAB_00d9b2b0);
    uVar10 = 0;
    piVar11 = piStack_78;
    do {
      uVar12 = uVar10;
      if ((2 < *(uint *)((int)this + 0x50)) || (*piVar11 != 2)) break;
      uVar10 = uVar10 + 1;
      piVar11 = piVar11 + 8;
      uVar12 = 0;
    } while (uVar10 < 3);
    param_2 = FUN_00d9bee0(param_1,uVar12,(int *)&piStack_78,(int *)((int)this + 0x5c));
    if (param_2 == -1) {
      fVar17 = fStack_c0 - fVar1;
      fVar19 = fStack_b8 - fVar3;
      fVar18 = fStack_bc - fVar2;
      fVar16 = fVar17 * fVar17 + fVar19 * fVar19 + fVar18 * fVar18;
      if (fVar16 < fStack_a8) {
        fVar16 = 1.0 / SQRT(fVar16 + 1e-08);
        fStack_cc = fVar16 * fVar17 * fStack_a8 + fVar1;
        fStack_c8 = fVar2 + fVar16 * fVar18 * fStack_a8;
        fStack_c4 = fVar3 + fVar16 * fVar19 * fStack_a8;
        FUN_00b815a0(this_00,&fStack_a4,&fStack_cc);
        FUN_00c1c1d0(param_1,2,&fStack_a4,0x3f800000,0x40000000);
      }
    }
    if ((piStack_78 != (int *)0x0) && (piStack_78 != aiStack_60)) {
      FUN_00f47380((int)piStack_78);
    }
  }
  return param_2;
}
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef piStack_78
#undef piStack_74
#undef aiStack_60
#undef _DAT_01593470
#undef _DAT_01593474
#undef _DAT_01593478

// FUN_00da4400 @ 0x00da4400 (SporeApp(V2).c:1537402) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_016c7aa4
#undef _DAT_01582f14
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define _DAT_01582f14 (*(undefined4 *)GIMG(0x1582f14))
undefined4 FUN_00da4400_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00da47f2();
  extern uint LAB_00da47fd();
  extern uint LAB_00dd3d10();
  undefined4 stack0x00000018;
  float fVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  int *piVar10;
  int **ppiVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined *puVar14;
  undefined2 in_FPUControlWord;
  int *in_stack_00000018;
  int iVar15;
  uint uVar16;
  int iVar17;
  code *pcVar18;
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(undefined8, 0xc)
  
  piVar6 = in_stack_00000018;
  piVar2 = param_1;
  if (in_stack_00000018 != (int *)0x0) {
    *in_stack_00000018 = 0;
    in_stack_00000018[1] = 0;
    *(undefined1 *)(in_stack_00000018 + 2) = 0;
    in_stack_00000018[3] = -1;
  }
  puVar5 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0x10000,0);
  if (puVar5 != (uint *)0x0) {
    *(bool *)(piVar6 + 2) = puVar5[3] == 1;
  }
  if ((char)piVar6[2] == '\0') {
    piVar10 = FUN_00d99980((int)puVar5);
    piVar10 = BuildingTarget(piVar10);
    uVar16 = 0;
    if (piVar10 == (int *)0x0) goto LAB_00da497d;
    pcVar18 = FUN_00d9ba30;
    iVar7 = 0x14fcf96e;
    pvVar9 = (void *)FUN_00bc9b00();
    piVar10 = FUN_00bca620(pvVar9,iVar7,pcVar18,piVar10);
    uVar16 = 0;
    if (piVar10 == (int *)0x0) goto LAB_00da497d;
    if ((*(byte *)(piVar10 + 0x7f) & 0x20) != 0) {
      uVar16 = FUN_00bc98f0((void *)(piVar2[0x2d3] + 8),0x10000,0);
      goto LAB_00da497d;
    }
    FUN_00bcb480((void *)piVar2[0x2d3],piVar10,(int)piVar2,0,FUN_00d9ba30);
    if (piVar10[0x6a] == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = piVar10[0x6a] + 0x5a8;
    }
    (**(code **)(*piVar2 + 0x84))((void *)(piVar2), iVar7,0,2);
    iVar7 = FUN_00da3b90(piVar10 + 0x69,piVar2,piVar6[3]);
    piVar6[3] = iVar7;
    goto LAB_00da49c6;
  }
  piVar6 = FUN_00d99980((int)puVar5);
  piVar6 = BuildingTarget(piVar6);
  uVar16 = 0;
  if (piVar6 == (int *)0x0) {
LAB_00da497d: ;
    return uVar16 & 0xffffff00;
  }
  iVar7 = FUN_00c0c1a0((int)piVar2);
  uVar16 = 0;
  if (iVar7 == 0) goto LAB_00da497d;
  local_10 = *(int *)(piVar2[0x2c8] + 0x7a8) - *(int *)(piVar2[0x2c8] + 0x7a4) >> 2;
  uVar16 = 0;
  if (local_10 == 0) goto LAB_00da497d;
  iVar8 = FUN_00c0e6a0(piVar2);
  uVar16 = 0;
  if (iVar8 == 0) goto LAB_00da497d;
  iVar17 = 0x18eb45e;
  uVar16 = 0x20;
  iVar15 = 0x14fcf96e;
  pvVar9 = (void *)FUN_00bc9b00();
  piVar10 = FUN_00bcb0b0(pvVar9,iVar15,uVar16,iVar17);
  piVar10[0x8a] = (int)&LAB_00dd3d10;
  FUN_00bcb480((void *)piVar2[0x2d3],piVar10,(int)piVar2,0,FUN_00d9ba30);
  piVar12 = piVar10 + 0x69;
  if (piVar12 != (int *)0x0) {
    FUN_00d9f7e0(piVar12);
  }
  FUN_00b5f950(piVar12,piVar2);
  piVar10[0x78] = iVar8;
  FUN_00b5f950(piVar10 + 0x6a,piVar6);
  if (iVar8 == 4) {
    piVar10[0x7d] = 0;
  }
  else {
    param_1 = (int *)(*(int *)(iVar7 + 0x430) + -1);
    in_stack_00000018 = (int *)0x0;
    ppiVar11 = &stack0x00000018;
    if (-1 < (int)param_1) {
      ppiVar11 = &param_1;
    }
    piVar10[0x7d] = (int)*ppiVar11;
  }
  LogReporterVector_resize(piVar10 + 0x80,3);
  uVar16 = 0;
  do {
    iVar8 = piVar10[0x80];
    piVar6 = *(int **)(iVar8 + uVar16);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)(iVar8 + uVar16) = 0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    uVar16 = uVar16 + 4;
  } while (uVar16 < 0xc);
  piVar6 = (int *)0x0;
  param_1 = (int *)0x0;
  piVar10[0x6b] = *(int *)(iVar7 + 0x424);
  bVar3 = FUN_00c0b770((int)piVar2);
  if (bVar3) {
    if ((*(byte *)(piVar2 + 0x2d6) & 1) != 0) {
      piVar10[0x6b] = piVar10[0x6b] + DAT_01582f10;
    }
  }
  else {
    in_stack_00000018 = (int *)&DAT_00000001;
    iStack_14 = piVar10[0x6b] - _DAT_01582f14;
    piVar12 = (int *)&stack0x00000018;
    if (piVar10[0x6b] - _DAT_01582f14 != 0) {
      piVar12 = &iStack_14;
    }
    piVar10[0x6b] = *piVar12;
  }
  uVar16 = piVar10[0x6b];
  iStack_14 = piVar2[0x2c8];
  piVar12 = piVar2 + 0x408;
  if (piVar2[0x409] - piVar2[0x408] >> 2 == uVar16) {
    if (uVar16 != 0) {
      piVar12 = (int *)*piVar12;
      do {
        iVar8 = *piVar12;
        in_stack_00000018 = (int *)CONCAT22(GHIDRA_PART(ushort, in_stack_00000018, 2),in_FPUControlWord);
        piVar12 = piVar12 + 1;
        uStack_c = (longlong)
                   ROUND(*(float *)(*(int *)(*(int *)(iStack_14 + 0x6d4) + iVar8 * 4) + 0x3c));
        piVar6 = (int *)((int)piVar6 + (int)(int *)uStack_c);
        uVar16 = uVar16 - 1;
        param_1 = piVar6;
      } while (uVar16 != 0);
    }
  }
  else {
    FUN_004cd3c0(piVar12,uVar16);
    uVar16 = 0;
    if (piVar10[0x6b] != 0) {
      do {
        iVar8 = FUN_00a68fb0(&DAT_01601760,local_10);
        in_stack_00000018 = (int *)CONCAT22(GHIDRA_PART(ushort, in_stack_00000018, 2),in_FPUControlWord);
        *(undefined4 *)(*piVar12 + uVar16 * 4) =
             *(undefined4 *)(*(int *)(iStack_14 + 0x7a4) + iVar8 * 4);
        iVar8 = uVar16 * 4;
        uVar16 = uVar16 + 1;
        uStack_c = (longlong)
                   ROUND(*(float *)(*(int *)(*(int *)(iStack_14 + 0x6d4) +
                                            *(int *)(*piVar12 + iVar8) * 4) + 0x3c));
        param_1 = (int *)((int)param_1 + (int)(int *)uStack_c);
      } while (uVar16 < (uint)piVar10[0x6b]);
    }
  }
  if (piVar10[0x7d] != 0) {
    piVar6 = (int *)piVar2[0x449];
    uStack_c = *(longlong *)(piVar2 + 0x449);
    bVar3 = false;
    if (piVar6 != (int *)piVar2[0x44a]) {
      uVar13 = FUN_00c02600(*piVar6);
      if ((char)uVar13 == '\0') {
        FUN_00b3d850((int *)&uStack_c);
      }
      if ((int *)uStack_c != GHIDRA_PART(uint, uStack_c, 4)) {
        do {
          piVar6 = *(int **)(*(int *)uStack_c + 8);
          if ((piVar6 == (int *)0x0) ||
             (iVar8 = (**(code **)(*piVar6 + 0x20))((void *)(piVar6)), iVar8 != 0x18eb45e)) {
            piVar6 = (int *)0x0;
          }
          piVar6 = BuildingTarget(piVar6);
          if ((((piVar6 != (int *)0x0) && (piVar6 != piVar2)) &&
              (cVar4 = (**(code **)(piVar6[0x30] + 0x58))((void *)(piVar6 + 0x30)), cVar4 == '\0')) &&
             (((piVar6[0x2ca] == piVar2[0x2ca] && (piVar6[0x2cb] == piVar2[0x2cb])) &&
              (piVar6[0x2cc] == piVar2[0x2cc])))) {
            FUN_00bc97f0((void *)(piVar6[0x2d3] + 8),0x10000,0,0x41200000,piVar2);
            puVar5 = FUN_00bc96a0((void *)(piVar6[0x2d3] + 8),0x10000,0);
            puVar5[3] = 2;
            bVar3 = true;
          }
          do {
            piVar6 = (int *)((int)(int *)uStack_c + 4);
            uStack_c = CONCAT44(GHIDRA_PART(uint, uStack_c, 4),piVar6);
            if (piVar6 == GHIDRA_PART(uint, uStack_c, 4)) goto LAB_00da47f2;
            uVar13 = FUN_00c02600(*piVar6);
          } while ((char)uVar13 == '\0');
        } while ((int *)uStack_c != GHIDRA_PART(uint, uStack_c, 4));
LAB_00da47f2: ;
        if (bVar3) goto LAB_00da47fd;
      }
    }
    piVar10[0x7d] = 0;
  }
LAB_00da47fd: ;
  in_stack_00000018 = *(int **)(iVar7 + 0x42c);
  iVar8 = piVar10[0x6b];
  uStack_c = CONCAT44(GHIDRA_PART(uint, uStack_c, 4),*(undefined4 *)(iVar7 + 0x428));
  puVar14 = (undefined *)FUN_00b5b800();
  if (puVar14 == &DAT_01654c10) {
    piVar6 = (int *)FUN_005e1fc0(*(int *)(DAT_016c7aa4 + 0x6c));
  }
  else {
    iVar7 = FUN_00d38840();
    piVar6 = (int *)FUN_00d2ba50(*(int *)(iVar7 + 0x68));
  }
  piVar10[0x77] = (int)piVar6;
  FUN_00e33ce0(piVar6);
  FUN_00e31a10((void *)piVar10[0x77],0);
  FUN_00e31b20((void *)piVar10[0x77],iVar8);
  fVar1 = (float)(int)param_1;
  if ((int)param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  piVar10[0x70] = (int)in_stack_00000018;
  piVar10[0x6f] = (int)(fVar1 + fVar1);
  piVar10[0x73] = (int)(int *)uStack_c;
  piVar6 = (int *)piVar10[0x6a];
  puVar5 = (uint *)(piVar2 + 0x2ca);
  piVar12 = piVar2;
  pvVar9 = (void *)FUN_00b3d4c0();
  iVar7 = FUN_00ba3f90(pvVar9,puVar5,piVar12,piVar6);
  FUN_00e31cb0((void *)piVar10[0x77],iVar7);
  FUN_00e31a10((void *)piVar10[0x77],1);
  uVar16 = 0x34220e8e;
  iVar7 = FUN_00b3d300();
  pvVar9 = (void *)FUN_00f67d90(iVar7);
  bVar3 = FUN_00c772c0(pvVar9,uVar16);
  if (!bVar3) {
    iVar7 = 0x1ea83595;
    pvVar9 = (void *)FUN_0067cac0();
    FUN_0067c830(pvVar9,iVar7);
  }
  if (piVar10[0x6a] == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = piVar10[0x6a] + 0x5a8;
  }
  (**(code **)(*piVar2 + 0x84))((void *)(piVar2), iVar7,1,2);
  (**(code **)(piVar2[0x30] + 0xec))((void *)(piVar2 + 0x30));
LAB_00da49c6: ;
  uVar13 = FUN_00bc98f0((void *)(piVar2[0x2d3] + 8),0x10000,0);
  return CONCAT31((int3)((uint)uVar13 >> 8),1);
}
#undef iStack_14
#undef local_10
#undef uStack_c
#undef DAT_016c7aa4
#undef _DAT_01582f14
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00da4f00 @ 0x00da4f00 (SporeApp(V2).c:1537668)
undefined4 * FUN_00da4f00(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_0147c1d8;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((int)param_1 + 0x51) = 0;
  *(undefined1 *)((int)param_1 + 0x52) = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  puVar1 = param_1 + 0x29;
  param_1[0x27] = puVar1;
  param_1[0x24] = puVar1;
  param_1[0x23] = puVar1;
  param_1[0x25] = param_1 + 0x39;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3c] = 0;
  param_1[0x3e] = param_1 + 0x42;
  param_1[0x3d] = param_1 + 0x42;
  param_1[0x3f] = param_1 + 0x54;
  FUN_00da1d40(param_1 + 0x3d,6);
  param_1[0x55] = param_1 + 0x59;
  param_1[0x54] = param_1 + 0x59;
  param_1[0x56] = param_1 + 0x5e;
  FUN_00da3b30(param_1 + 0x54,5);
  FUN_00afba10(param_1 + 0x5e);
  param_1[0x78] = 0;
  puVar1 = param_1 + 0x7f;
  param_1[0x77] = 0xffffffff;
  param_1[0x7d] = puVar1;
  param_1[0x7a] = puVar1;
  param_1[0x79] = puVar1;
  param_1[0x7b] = param_1 + 0x83;
  return param_1;
}

// FUN_00da5a40 @ 0x00da5a40 (SporeApp(V2).c:1538188) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015935a8
#define DAT_015935a8 (*(int *)GIMG(0x15935a8))
undefined4 FUN_00da5a40_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00d9f130();
  extern uint LAB_00da05f0();
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int *piVar8;
  undefined3 extraout_var;
  int *piVar9;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  int *piVar13;
  int **ppiVar14;
  int *piVar15;
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar9 = param_1;
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0x0;
    piVar2 = param_1;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f176642);
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
  }
  puVar3 = FUN_00bc96a0((void *)(piVar9[0x2d3] + 8),0x10000,0);
  if (puVar3 != (uint *)0x0) {
    piVar4 = FUN_00d999d0((int)puVar3);
    piVar4 = FUN_00d994c0(piVar4);
    if (piVar4 != (int *)0x0) {
      iVar5 = FUN_00b3d300();
      piStack_18 = (int *)FUN_00bfc5f0(iVar5);
      if (piVar2 != (int *)0x0) {
        piStack_18 = (int *)FUN_00c22f50((int)piVar2);
      }
      piVar2 = (int *)FUN_00c22f50((int)piVar4);
      piStack_14 = piStack_18;
      piStack_10 = piVar2;
      puVar6 = (undefined4 *)(**(code **)(piVar4[0x30] + 0x2c))((void *)(piVar4 + 0x30));
      uStack_c = *puVar6;
      uStack_8 = puVar6[1];
      ppiVar14 = &piStack_14;
      uStack_4 = puVar6[2];
      pcVar11 = FUN_00d9f0a0;
      iVar5 = -0xbba2e34;
      pvVar7 = (void *)FUN_00bc9b00();
      piVar8 = FUN_00bca620(pvVar7,iVar5,pcVar11,ppiVar14);
      if (piVar8 == (int *)0x0) {
        if (param_1 == (int *)0x0) {
          return 0;
        }
        iVar12 = 0x18eb4b7;
        uVar10 = 0x20;
        iVar5 = -0xbba2e34;
        pvVar7 = (void *)FUN_00bc9b00();
        piVar8 = FUN_00bcb0b0(pvVar7,iVar5,uVar10,iVar12);
        piVar8[0x89] = (int)&LAB_00da05f0;
        piVar8[0x8a] = (int)&LAB_00d9f130;
        uVar10 = FUN_00da5a00(&DAT_015935a8);
        piVar8[0x6a] = uVar10;
        piVar13 = piVar4;
        piVar15 = param_1;
        pvVar7 = (void *)FUN_00d9eb70(&DAT_015935a8,uVar10);
        FUN_00da1330(pvVar7,piStack_18,piVar2,piVar13,ghidra_p2f((void *)(piVar15)));
        FUN_00bc97f0((void *)(piVar4[0x2d3] + 8),0,0x200000,0x40a00000,piVar9);
      }
      FUN_00bcb480((void *)piVar9[0x2d3],piVar8,(int)piVar9,0,FUN_00d9f0a0);
      piVar2 = piVar9;
      pvVar7 = (void *)FUN_00d9eb70(&DAT_015935a8,piVar8[0x6a]);
      FUN_00da1b00(pvVar7,piVar2);
      puVar3 = (uint *)FUN_00c0b970(piVar9,0);
      if (param_1 != (int *)0x0) {
        bVar1 = FUN_00c232d0((int)param_1);
        puVar3 = (uint *)CONCAT31(extraout_var,bVar1);
        if (bVar1) {
          puVar3 = (uint *)FUN_00cd40b0();
          piVar2 = (int *)puVar3[0x26];
          for (piVar9 = (int *)puVar3[0x25]; piVar9 != piVar2; piVar9 = piVar9 + 1) {
            iVar5 = *piVar9;
            FUN_00bc97f0((void *)(*(int *)(iVar5 + 0xb4c) + 8),0x100000,0,0x7f7fffff,(int *)0x0);
            puVar3 = FUN_00bc97f0((void *)(*(int *)(iVar5 + 0xb4c) + 8),0x10000,0,0x40a00000,piVar4)
            ;
          }
        }
      }
      return CONCAT31((int3)((uint)puVar3 >> 8),1);
    }
  }
  return 0;
}
#undef piStack_18
#undef piStack_14
#undef piStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_015935a8
#define DAT_015935a8 (*(undefined4 *)GIMG(0x15935a8))
