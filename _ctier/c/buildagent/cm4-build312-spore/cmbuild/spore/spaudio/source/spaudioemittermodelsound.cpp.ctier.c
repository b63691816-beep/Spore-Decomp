/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a37f70 @ 0x00a37f70 (SporeApp(V2).c:1001013) [global_type_by_use]
undefined4 * FUN_00a37f70(uint param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  if (param_1 != 0xe18) {
    puVar1 = (undefined4 *)SP_cRegistry_GetCacheType(param_1);
    return puVar1;
  }
  do {
    puVar1 = DAT_0166e5d8;
    if (DAT_0166e5d8 != (undefined4 *)0x0) {
      DAT_0166e5d8 = (undefined4 *)*DAT_0166e5d8;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_0166e5c8,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00a37fe0 @ 0x00a37fe0 (SporeApp(V2).c:1001052) [regvars, vcall_this]
uint FUN_00a37fe0(int param_1)
{
  int *piVar1;
  uint in_EAX;
  
  if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
    return in_EAX & 0xffffff00;
  }
  if ((*(int *)(param_1 + 0xc) != 0) && (piVar1 = *(int **)(param_1 + 0xc), piVar1 != (int *)0x0)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((*(int *)(param_1 + 0x10) != 0) && (piVar1 = *(int **)(param_1 + 0x10), piVar1 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0x10) = 0;
    in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xfffffffe;
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_00a38080 @ 0x00a38080 (SporeApp(V2).c:1001103) [ci_lift, regvars, vcall_this]
char FUN_00a38080_ghidra(void *this, undefined8 param_1)
{
  int *piVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  if ((*(byte *)((int)this + 0x30) & 0x40) != 0) {
    cVar2 = '\x01';
    if (*(int **)((int)this + 0xc) != (int *)0x0) {
      cVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0x14))((void *)(*(int *)((int)this + 0xc)), param_1);
    }
    if (*(int **)((int)this + 0x10) != (int *)0x0) {
      cVar3 = (**(code **)(**(int **)((int)this + 0x10) + 0x14))((void *)(*(int *)((int)this + 0x10)), param_1);
      if ((cVar3 != '\0') && (cVar2 != '\0')) {
        return '\x01';
      }
      cVar2 = '\0';
    }
    return cVar2;
  }
  *(uint *)((int)this + 0x30) = *(uint *)((int)this + 0x30) | 0x40;
  piVar1 = (int *)((int)this + -4);
  piVar4 = (int *)EA_Audio_GetSystemAT();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x70))((void *)(piVar4), piVar1);
    *(uint *)((int)this + 0x30) = *(uint *)((int)this + 0x30) | 2;
  }
  (**(code **)*piVar1)((void *)(piVar1));
  *(undefined4 *)((int)this + 0xde8) = 0;
  *(undefined4 *)((int)this + 0xde4) = 0;
  *(undefined4 *)((int)this + 0xdec) = 0;
  *(undefined4 *)((int)this + 0xdf4) = 0;
  *(undefined4 *)((int)this + 0xdf0) = 0;
  *(undefined4 *)((int)this + 0xdf8) = 0;
  *(undefined4 *)((int)this + 0xe00) = 0;
  *(undefined4 *)((int)this + 0xdfc) = 0;
  *(undefined4 *)((int)this + 0xe04) = 0;
  *(undefined4 *)((int)this + 0xe0c) = 0;
  *(undefined4 *)((int)this + 0xe08) = 0;
  *(undefined4 *)((int)this + 0xe10) = 0;
  (**(code **)(*piVar1 + 8))((void *)(piVar1), 0x49742400,0x49742400);
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (cVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0x14))((void *)(*(int *)((int)this + 0xc)), unaff_ESI,unaff_retaddr),
     cVar2 == '\0')) {
    return '\0';
  }
  if ((*(int **)((int)this + 0x10) != (int *)0x0) &&
     (cVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x14))((void *)(*(int *)((int)this + 0x10)), unaff_ESI,unaff_retaddr),
     cVar2 == '\0')) {
    return '\0';
  }
  return '\x01';
}

// FUN_00a381d0 @ 0x00a381d0 (SporeApp(V2).c:1001163) [regvars, vcall_this]
uint FUN_00a381d0(int param_1)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  
  if ((*(byte *)(param_1 + 0x30) & 0x40) == 0) {
    return in_EAX & 0xffffff00;
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x18))((void *)(*(int *)(param_1 + 0xc)));
    (**(code **)(**(int **)(param_1 + 0xc) + 0x38))((void *)(*(int *)(param_1 + 0xc)), 0);
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x18))((void *)(*(int *)(param_1 + 0x10)));
    (**(code **)(**(int **)(param_1 + 0x10) + 0x38))((void *)(*(int *)(param_1 + 0x10)), 0);
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    piVar1 = (int *)EA_Audio_GetSystemAT();
    (**(code **)(*piVar1 + 0x128))((void *)(piVar1), 0x3a129ee,*(undefined4 *)(param_1 + 0x14),0,0,0);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    piVar1 = (int *)EA_Audio_GetSystemAT();
    (**(code **)(*piVar1 + 0x128))((void *)(piVar1), 0x3a129ee,*(undefined4 *)(param_1 + 0x18),0,0,0);
  }
  *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xffffffbf;
  if ((*(byte *)(param_1 + 0x30) & 2) != 0) {
    *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) & 0xfffffffd;
    piVar1 = (int *)EA_Audio_GetSystemAT();
    (**(code **)(*piVar1 + 0x74))((void *)(piVar1), (int *)(param_1 + -4));
  }
  uVar2 = (**(code **)(*(int *)(param_1 + -4) + 4))((void *)(param_1 + -4));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00a382c0 @ 0x00a382c0 (SporeApp(V2).c:1001216) [vcall_this]
void FUN_00a382c0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x34);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x34) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x38))((void *)(*(int *)((int)this + 0xc)), param_1);
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)), param_1);
  }
  return;
}

// FUN_00a383b0 @ 0x00a383b0 (SporeApp(V2).c:1001242) [regvars, vcall_this]
undefined4 FUN_00a383b0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 in_EAX;
  
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    in_EAX = (**(code **)(**(int **)((int)this + 0xc) + 0x34))((void *)(*(int *)((int)this + 0xc)), param_1,param_2,param_3);
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    in_EAX = (**(code **)(**(int **)((int)this + 0x10) + 0x34))((void *)(*(int *)((int)this + 0x10)), param_1,param_2,param_3);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00a383f0 @ 0x00a383f0 (SporeApp(V2).c:1001259) [vcall_this]
void FUN_00a383f0(int param_1)
{
  FUN_00a1a9d0((void *)(param_1 + 0x54),*(int **)(param_1 + 0x34),0x1e344549);
  FUN_00a1a9d0((void *)(param_1 + 0x3b8),*(int **)(param_1 + 0x34),0x578422ba);
  FUN_00a1a9d0((void *)(param_1 + 0x71c),*(int **)(param_1 + 0x34),0x1e34454a);
  FUN_00a1a9d0((void *)(param_1 + 0xa80),*(int **)(param_1 + 0x34),0x578422b9);
  (**(code **)(**(int **)(param_1 + 0x34) + 0x30))((void *)(*(int *)(param_1 + 0x34)), 0x5b1939b1,param_1 + 0x44);
  (**(code **)(**(int **)(param_1 + 0x34) + 0x30))((void *)(*(int *)(param_1 + 0x34)), 0x2c4f23d4,param_1 + 0x48);
  (**(code **)(**(int **)(param_1 + 0x34) + 0x30))((void *)(*(int *)(param_1 + 0x34)), 0x5b1939b2,param_1 + 0x4c);
  (**(code **)(**(int **)(param_1 + 0x34) + 0x30))((void *)(*(int *)(param_1 + 0x34)), 0x2c4f23d7,param_1 + 0x50);
  return;
}

// FUN_00a384d0 @ 0x00a384d0 (SporeApp(V2).c:1001293) [vcall_this]
void FUN_00a384d0(void *this, undefined4 param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (*(char *)((int)this + 0x20) == '\0') {
    if (*(int *)((int)this + 0x10) != 0) {
      fVar1 = FUN_00a1a110((int *)((int)this + 0x58),*(float *)((int)this + 0x3c));
      *(float *)((int)this + 0xde8) = (float)fVar1;
      fVar2 = ABS(fVar1 - (float10)*(float *)((int)this + 0xdec));
      if ((*(float *)((int)this + 0x48) == 0.0) || (fVar2 < (float10)1e-06)) {
        *(float *)((int)this + 0xdec) = (float)fVar1;
      }
      else {
        *(float *)((int)this + 0xdf0) = (float)fVar2 / *(float *)((int)this + 0x48);
      }
      fVar1 = FUN_00a1a110((int *)((int)this + 0x3bc),*(float *)((int)this + 0x3c));
      *(float *)((int)this + 0xdf4) = (float)fVar1;
      fVar2 = ABS(fVar1 - (float10)*(float *)((int)this + 0xdf8));
      if ((*(float *)((int)this + 0x4c) == 0.0) || (fVar2 < (float10)1e-06)) {
        *(float *)((int)this + 0xdf8) = (float)fVar1;
      }
      else {
        *(float *)((int)this + 0xdfc) = (float)fVar2 / *(float *)((int)this + 0x4c);
      }
      fVar5 = *(float *)((int)this + 0xdec);
      if (fVar5 != *(float *)((int)this + 0xde8)) {
        fVar3 = *(float *)((int)this + 0xde8) - fVar5;
        if (fVar3 < 0.0) {
          fVar6 = -1.0;
        }
        else {
          fVar6 = 1.0;
        }
        fVar4 = *(float *)((int)this + 0xdf0) * param_2;
        fVar3 = ABS(fVar3);
        if (fVar3 < fVar4) {
          fVar4 = fVar3;
        }
        *(float *)((int)this + 0xdec) = fVar4 * fVar6 + fVar5;
      }
      fVar5 = *(float *)((int)this + 0xdf8);
      if (fVar5 != *(float *)((int)this + 0xdf4)) {
        fVar3 = *(float *)((int)this + 0xdf4) - fVar5;
        if (fVar3 < 0.0) {
          fVar6 = -1.0;
        }
        else {
          fVar6 = 1.0;
        }
        fVar4 = *(float *)((int)this + 0xdfc) * param_2;
        fVar3 = ABS(fVar3);
        if (fVar3 < fVar4) {
          fVar4 = fVar3;
        }
        *(float *)((int)this + 0xdf8) = fVar4 * fVar6 + fVar5;
      }
      fVar5 = *(float *)((int)this + 0xdec) * *(float *)((int)this + 0x40);
      (**(code **)(**(int **)((int)this + 0x10) + 0x2c))((void *)(*(int *)((int)this + 0x10)), 0x25df0108,fVar5,1);
      (**(code **)(**(int **)((int)this + 0x10) + 0x2c))((void *)(*(int *)((int)this + 0x10)), 0x71bc3009,fVar5,1);
    }
    if (*(int *)((int)this + 0x14) != 0) {
      fVar1 = FUN_00a1a110((int *)((int)this + 0x720),*(float *)((int)this + 0x3c));
      *(float *)((int)this + 0xe00) = (float)fVar1;
      fVar2 = ABS(fVar1 - (float10)*(float *)((int)this + 0xe04));
      if ((*(float *)((int)this + 0x50) == 0.0) || (fVar2 < (float10)1e-06)) {
        *(float *)((int)this + 0xe04) = (float)fVar1;
      }
      else {
        *(float *)((int)this + 0xe08) = (float)fVar2 / *(float *)((int)this + 0x50);
      }
      fVar1 = FUN_00a1a110((int *)((int)this + 0xa84),*(float *)((int)this + 0x3c));
      *(float *)((int)this + 0xe0c) = (float)fVar1;
      fVar2 = ABS(fVar1 - (float10)*(float *)((int)this + 0xe10));
      if ((*(float *)((int)this + 0x54) == 0.0) || (fVar2 < (float10)1e-06)) {
        *(float *)((int)this + 0xe10) = (float)fVar1;
      }
      else {
        *(float *)((int)this + 0xe14) = (float)fVar2 / *(float *)((int)this + 0x54);
      }
      fVar5 = *(float *)((int)this + 0xe04);
      if (fVar5 != *(float *)((int)this + 0xe00)) {
        fVar3 = *(float *)((int)this + 0xe00) - fVar5;
        if (fVar3 < 0.0) {
          fVar6 = -1.0;
        }
        else {
          fVar6 = 1.0;
        }
        fVar4 = *(float *)((int)this + 0xe08) * param_2;
        fVar3 = ABS(fVar3);
        if (fVar3 < fVar4) {
          fVar4 = fVar3;
        }
        *(float *)((int)this + 0xe04) = fVar4 * fVar6 + fVar5;
      }
      fVar5 = *(float *)((int)this + 0xe10);
      if (fVar5 != *(float *)((int)this + 0xe0c)) {
        fVar3 = *(float *)((int)this + 0xe0c) - fVar5;
        if (fVar3 < 0.0) {
          fVar6 = -1.0;
        }
        else {
          fVar6 = 1.0;
        }
        fVar4 = *(float *)((int)this + 0xe14) * param_2;
        fVar3 = ABS(fVar3);
        if (fVar3 < fVar4) {
          fVar4 = fVar3;
        }
        *(float *)((int)this + 0xe10) = fVar4 * fVar6 + fVar5;
      }
      fVar5 = *(float *)((int)this + 0xe04) * *(float *)((int)this + 0x40);
      (**(code **)(**(int **)((int)this + 0x14) + 0x2c))((void *)(*(int *)((int)this + 0x14)), 0x25df0108,fVar5,1);
      (**(code **)(**(int **)((int)this + 0x14) + 0x2c))((void *)(*(int *)((int)this + 0x14)), 0x71bc3009,fVar5,1);
    }
  }
  return;
}

// FUN_00a38900 @ 0x00a38900 (SporeApp(V2).c:1001420) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00a38900_ghidra(void *this, int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01218608();
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *unaff_retaddr;
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218608;
  local_c = ExceptionList;
  pvVar3 = ExceptionList;
  if (param_3 != (int *)0x0) {
    ExceptionList = &local_c;
    piVar2 = (int *)EA_Audio_GetSystemAT();
    pvVar3 = (void *)0x0;
    if (piVar2 != (int *)0x0) {
      param_3 = (int *)0x0;
      local_4 = 0;
      pvVar3 = (void *)(**(code **)(*piVar2 + 0x180))((void *)(piVar2), 0x1a527db,&param_3);
      if ((char)pvVar3 != '\0') {
        piStack_18 = param_1;
        uStack_14 = 0x1a527db;
        pvStack_10 = (void *)0x21407ee;
        (**(code **)(*param_3 + 0x28))((void *)(param_3), &piStack_18);
        (**(code **)(*param_2 + 0x38))((void *)(param_2), *(undefined4 *)((int)this + 0x38));
        (**(code **)(*param_1 + 0x24))((void *)(param_1), unaff_retaddr);
        pvVar3 = (void *)(**(code **)(*unaff_retaddr + 8))((void *)(unaff_retaddr));
        if ((char)pvVar3 != '\0') {
          pvVar3 = (void *)(**(code **)(*param_3 + 0x10))((void *)(param_3));
          if ((char)pvVar3 != '\0') {
            (**(code **)(*param_3 + 0x3c))((void *)(param_3), (*(uint *)((int)this + 0x34) & 0x100) == 0x100);
            uVar4 = (**(code **)*param_2)((void *)(param_2));
            *piVar1 = (int)param_2;
            puStack_8 = (undefined1 *)0xffffffff;
            if (param_2 != (int *)0x0) {
              uVar4 = (**(code **)(*param_2 + 4))((void *)(param_2));
            }
            ExceptionList = pvStack_10;
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
      }
      local_4 = 0xffffffff;
      if (param_3 != (int *)0x0) {
        pvVar3 = (void *)(**(code **)(*param_3 + 4))((void *)(param_3));
      }
    }
  }
  ExceptionList = local_c;
  return (uint)pvVar3 & 0xffffff00;
}
#undef piStack_18
#undef uStack_14
#undef pvStack_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a38a50 @ 0x00a38a50 (SporeApp(V2).c:1001485) [ci_lift, code_label, regvars, stackref, vcall_this]
uint FUN_00a38a50_ghidra(void *this, undefined4 param_1, int *param_2)
{
  undefined4 stack0x00000000;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *local_4;
  
  uVar2 = (**(code **)(**(int **)((int)this + 0x34) + 0x4c))((void *)(*(int *)((int)this + 0x34)), 0x701ed91e);
  if (((char)uVar2 == '\0') || (&stack0x00000000 == &DAT_00000008)) {
    return uVar2 & 0xffffff00;
  }
  piVar3 = (int *)EA_Audio_GetSystemAT();
  uVar4 = (**(code **)(*piVar3 + 0xb8))((void *)(piVar3));
  piVar3 = (int *)((int)this + 0xc);
  *(undefined4 *)((int)this + 0x14) = uVar4;
  piVar1 = (int *)*piVar3;
  if (piVar1 != (int *)0x0) {
    *piVar3 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = FUN_00a38900((void *)((int)this + -4),local_4,*(int **)((int)this + 0x14),piVar3);
  if ((char)uVar2 != '\0') {
    if (&stack0x00000000 == &DAT_0000000a) {
      piVar3 = (int *)EA_Audio_GetSystemAT();
      uVar4 = (**(code **)(*piVar3 + 0xb8))((void *)(piVar3));
      piVar3 = (int *)((int)this + 0x10);
      *(undefined4 *)((int)this + 0x18) = uVar4;
      piVar1 = (int *)*piVar3;
      if (piVar1 != (int *)0x0) {
        *piVar3 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      uVar2 = FUN_00a38900((void *)((int)this + -4),param_2,*(int **)((int)this + 0x18),piVar3);
      if ((char)uVar2 == '\0') return uVar2 & 0xffffff00;
    }
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00a38b30 @ 0x00a38b30 (SporeApp(V2).c:1001530) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_00a38b30_ghidra(undefined4 *param_1)
{
  extern uint LAB_012197d1();
  int *piVar1;
  int iVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_012197d1;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_014533ec;
  param_1[1] = &PTR_LAB_014533a0;
  param_1[2] = &PTR_LAB_01453398;
  local_4 = 7;
  if ((*(byte *)(param_1 + 0xd) & 1) != 0) {
    if ((param_1[4] != 0) && (piVar1 = (int *)param_1[4], piVar1 != (int *)0x0)) {
      param_1[4] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if ((param_1[5] != 0) && (piVar1 = (int *)param_1[5], piVar1 != (int *)0x0)) {
      param_1[5] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    param_1[0xd] = param_1[0xd] & 0xfffffffe;
  }
  iVar2 = param_1[0x2a1];
  if ((iVar2 != 0) && (iVar2 != param_1[0x2a5])) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x1c8];
  if ((iVar2 != 0) && (iVar2 != param_1[0x1cc])) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0xef];
  if ((iVar2 != 0) && (iVar2 != param_1[0xf3])) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x16];
  if ((iVar2 != 0) && (iVar2 != param_1[0x1a])) {
    FUN_00f47380(iVar2);
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[2] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a38c70 @ 0x00a38c70 (SporeApp(V2).c:1001592) [code_label, partial_var, regvars]
undefined4 * FUN_00a38c70(undefined4 *param_1)
{
  extern uint LAB_01219833();
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_01219833;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_purecall_01453e50;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_014533ec;
  param_1[1] = &PTR_LAB_014533a0;
  param_1[2] = &PTR_LAB_01453398;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  local_4 = 3;
  uStack_3 = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0x3f800000;
  param_1[0x11] = 0x3f800000;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  sym_0ResponseCurve(param_1 + 0x16);
  local_4 = 4;
  sym_0ResponseCurve(param_1 + 0xef);
  local_4 = 5;
  sym_0ResponseCurve(param_1 + 0x1c8);
  local_4 = CONCAT31(uStack_3,6);
  sym_0ResponseCurve(param_1 + 0x2a1);
  ExceptionList = local_c;
  return param_1;
}
