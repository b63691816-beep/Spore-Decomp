/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0081db10 @ 0x0081db10 (SporeApp(V2).c:636032)
undefined4 * FUN_0081db10(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x31)) {
    FUN_0093dd80(this,0x31,0x20,param_1,0xc,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0x31;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0xc;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081db80 @ 0x0081db80 (SporeApp(V2).c:636055)
undefined4 * FUN_0081db80(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x32)) {
    FUN_0093dd80(this,0x32,0x20,param_1,0xc,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0x32;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0xc;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081dbf0 @ 0x0081dbf0 (SporeApp(V2).c:636078)
undefined4 * FUN_0081dbf0(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x34)) {
    FUN_0093dd80(this,0x34,0x20,param_1,0x10,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0x34;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x10;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081dc60 @ 0x0081dc60 (SporeApp(V2).c:636101)
undefined4 * FUN_0081dc60(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x33)) {
    FUN_0093dd80(this,0x33,0x20,param_1,0x10,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0x33;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x10;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081dce0 @ 0x0081dce0 (SporeApp(V2).c:636124) [vcall_this]
void FUN_0081dce0(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_00811ad0((void *)(*(int *)(param_1 + 0xc) + 0x44),'\x01');
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)SP_MessageServer();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,&DAT_015bbbf3,0xffffd8f1);
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,&DAT_016af8d8,0xffffd8f1);
  }
  return;
}

// FUN_0081dd40 @ 0x0081dd40 (SporeApp(V2).c:636147)
void * FUN_0081dd40(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x20;
  FUN_00422f40(this,param_1);
  return this;
}

// FUN_0081dd70 @ 0x0081dd70 (SporeApp(V2).c:636158)
void * FUN_0081dd70(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x30;
  FUN_006a3510(this,param_1);
  return this;
}

// FUN_0081dda0 @ 0x0081dda0 (SporeApp(V2).c:636169)
void * FUN_0081dda0(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x31;
  FUN_006a3570(this,param_1);
  return this;
}

// FUN_0081ddd0 @ 0x0081ddd0 (SporeApp(V2).c:636180)
void * FUN_0081ddd0(void *this, void *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x33;
  FUN_0093dd80(this,0x33,0,param_1,0x10,1);
  return this;
}

// FUN_0081de00 @ 0x0081de00 (SporeApp(V2).c:636191)
void * FUN_0081de00(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x32;
  FUN_006a3610(this,param_1);
  return this;
}

// FUN_0081de30 @ 0x0081de30 (SporeApp(V2).c:636202)
void * FUN_0081de30(void *this, void *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x34;
  FUN_0093dd80(this,0x34,0,param_1,0x10,1);
  return this;
}

// FUN_0081de60 @ 0x0081de60 (SporeApp(V2).c:636213)
void FUN_0081de60(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,&DAT_013f6b3c,0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[2];
        puVar1[2] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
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

// SP_cPropertyUI_FindPropertyUIWindow @ 0x0081df10 (SporeApp(V2).c:636250) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 * SP_cPropertyUI_FindPropertyUIWindow_ghidra(void *this, undefined4 *param_1, int param_2)
{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int local_c;
  
  piVar3 = (int *)cSPUILayout_GetObjects((int)this + 0x44);
  iVar7 = piVar3[1] - *piVar3 >> 2;
  local_c = 0;
  if (iVar7 < 1) {
    *param_1 = 0;
    return param_1;
  }
  do {
    piVar1 = *(int **)(*piVar3 + local_c * 4);
    if (piVar1 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      (**(code **)*piVar1)((void *)(piVar1));
      piVar4 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xeeee8218);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
      iVar5 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
      if (iVar5 == param_2) {
        pcVar2 = *(code **)*piVar4;
        *param_1 = piVar4;
        (*pcVar2)();
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        return param_1;
      }
      piVar6 = (int *)(*(code *)((undefined4 *)*piVar4)[0x3c])(param_2,1);
      if (piVar6 != piVar4) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
        piVar4 = piVar6;
      }
      if (piVar4 != (int *)0x0) {
        pcVar2 = *(code **)*piVar4;
        *param_1 = piVar4;
        (*pcVar2)();
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        return param_1;
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    local_c = local_c + 1;
    if (iVar7 <= local_c) {
      *param_1 = 0;
      return param_1;
    }
  } while( true );
}

// FUN_0081e070 @ 0x0081e070 (SporeApp(V2).c:636323) [ci_lift, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_0081e070_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float unaff_EDI;
  float fVar5;
  undefined4 uVar6;
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define pfStack_3c GHIDRA_FVAR(float *, 0x3c)
#define pfStack_38 GHIDRA_FVAR(float *, 0x38)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  pfStack_38 = (float *)0x81e081;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x5c) + 0x10))((void *)(*(int *)(param_1 + 0x5c)));
  pfStack_38 = (float *)0x81e08a;
  iVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  pfStack_38 = &fStack_24;
  fStack_1c = (*(float *)(iVar2 + 0xc) + *(float *)(iVar2 + 4)) * 0.5;
  pfStack_3c = (float *)0x81e0cd;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 100) + 0xcc))((void *)(*(int *)(param_1 + 100)));
  piVar1 = (int *)*piVar1;
  pfStack_3c = &fStack_28;
  fStack_40 = 1.192745e-38;
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 100) + 0xd0))((void *)(*(int *)(param_1 + 100)));
  if (piVar1 != (int *)*piVar3) {
    do {
      fStack_40 = 1.192752e-38;
      pfVar4 = (float *)(**(code **)(piVar1[-1] + 0x34))();
      fStack_18 = *pfVar4;
      fStack_14 = pfVar4[1];
      fStack_10 = pfVar4[2];
      fStack_c = pfVar4[3];
      fStack_40 = 1.1927603e-38;
      piVar3 = (int *)(**(code **)(piVar1[-1] + 0x10))();
      fStack_40 = (fStack_c + fStack_14) * 0.5;
      (**(code **)(*piVar3 + 0xc0))((void *)(piVar3), &fStack_20,(fStack_10 + fStack_18) * 0.5);
      fVar5 = (fStack_18 - fStack_20) * 0.5;
      if (ghidra_p2f((void *)(pfStack_3c)) <= fStack_28 + fVar5) {
        if (fStack_28 - fVar5 <= ((fStack_24 - unaff_EDI) + 80.0 + fStack_40) - 45.0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 0;
        }
      }
      else {
        uVar6 = 0;
      }
      (**(code **)(piVar1[-1] + 0x7c))(1,uVar6);
      piVar1 = (int *)*piVar1;
      piVar3 = (int *)(**(code **)(**(int **)(param_1 + 100) + 0xd0))((void *)(*(int *)(param_1 + 100)), &fStack_40);
    } while (piVar1 != (int *)*piVar3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_40
#undef pfStack_3c
#undef pfStack_38
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c

// FUN_0081e230 @ 0x0081e230 (SporeApp(V2).c:636391) [vcall_this]
void FUN_0081e230(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)SP_MessageServer();
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x28,&DAT_013f6b3c,0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[8] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    *piVar2 = (int)&PTR_LAB_01452a28;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2[2] = (int)&DAT_00b1b104;
  piVar2[4] = *(int *)(param_1 + 0xc);
  piVar2[6] = *(int *)(param_1 + 0x10);
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0xf62ade,piVar2,0);
                    // WARNING: Could not recover jumptable at 0x0081e2aa. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 8))((void *)(piVar2));
  return;
}

// FUN_0081e2b0 @ 0x0081e2b0 (SporeApp(V2).c:636423) [ci_lift, unknown_ret]
undefined4 FUN_0081e2b0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01419d54;
  param_1[1] = &PTR_LAB_01419d44;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0081e2e0 @ 0x0081e2e0 (SporeApp(V2).c:636437) [vcall_this]
undefined4 * FUN_0081e2e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01419d54;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01419d44;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_FUN_013eb394;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0081e330 @ 0x0081e330 (SporeApp(V2).c:636455)
void * FUN_0081e330(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 1;
  FUN_0081d7a0(this,(void *)*param_1);
  return this;
}

// FUN_0081e360 @ 0x0081e360 (SporeApp(V2).c:636466)
void * FUN_0081e360(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 9;
  FUN_0081d800(this,(void *)*param_1);
  return this;
}

// FUN_0081e390 @ 0x0081e390 (SporeApp(V2).c:636477)
void * FUN_0081e390(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 10;
  FUN_00542b80(this,param_1);
  return this;
}

// FUN_0081e3c0 @ 0x0081e3c0 (SporeApp(V2).c:636488)
void * FUN_0081e3c0(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 10;
  FUN_0081d870(this,(void *)*param_1);
  return this;
}

// FUN_0081e3f0 @ 0x0081e3f0 (SporeApp(V2).c:636499)
void * FUN_0081e3f0(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0xd;
  FUN_0081d8e0(this,(void *)*param_1);
  return this;
}

// FUN_0081e420 @ 0x0081e420 (SporeApp(V2).c:636510)
void * FUN_0081e420(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x12;
  FUN_0081d950(this,(void *)*param_1);
  return this;
}

// FUN_0081e450 @ 0x0081e450 (SporeApp(V2).c:636521)
void * FUN_0081e450(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x13;
  FUN_0081d9c0(this,(void *)*param_1);
  return this;
}

// FUN_0081e480 @ 0x0081e480 (SporeApp(V2).c:636532)
void * FUN_0081e480(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x20;
  FUN_0081da30(this,(void *)*param_1);
  return this;
}

// FUN_0081e4b0 @ 0x0081e4b0 (SporeApp(V2).c:636543)
void * FUN_0081e4b0(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x30;
  FUN_0081daa0(this,(void *)*param_1);
  return this;
}

// FUN_0081e4e0 @ 0x0081e4e0 (SporeApp(V2).c:636554)
void * FUN_0081e4e0(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x31;
  FUN_0081db10(this,(void *)*param_1);
  return this;
}

// FUN_0081e510 @ 0x0081e510 (SporeApp(V2).c:636565)
void * FUN_0081e510(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x31;
  FUN_00542b80(this,param_1);
  return this;
}

// FUN_0081e540 @ 0x0081e540 (SporeApp(V2).c:636576)
void * FUN_0081e540(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x32;
  FUN_0081db80(this,(void *)*param_1);
  return this;
}

// FUN_0081e570 @ 0x0081e570 (SporeApp(V2).c:636587)
void * FUN_0081e570(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x34;
  FUN_0081dbf0(this,(void *)*param_1);
  return this;
}

// FUN_0081e5a0 @ 0x0081e5a0 (SporeApp(V2).c:636598) [frame]
void FUN_0081e5a0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0xc,&DAT_013f6b3c,0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
      }
      puVar5[2] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_0081de60(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[2] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[2];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_0081e690 @ 0x0081e690 (SporeApp(V2).c:636649)
void * FUN_0081e690(void *this, void *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_0081dc60(this,param_1);
  return this;
}

// SP_cPropertyUI_Init @ 0x0081e6c0 (SporeApp(V2).c:636660) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined1 SP_cPropertyUI_Init_ghidra(void *this, wchar_t *param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe0;
  undefined4 stack0xffffffe4;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_EDI;
  int *piVar5;
  int *piVar6;
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define apiStack_8 GHIDRA_FARR(int *, [2], 0x8)
  
  piStack_2c = (int *)0x81e6df;
  cVar1 = cSPUILayout_Init_fb5740((void *)((int)this + 0x44),param_1,(ulong)param_2,'\x01',0x5b598fa);
  if (cVar1 == '\0') {
    return 0;
  }
  SP_cPropertyUI_FindPropertyUIWindow(this,&param_2,0x153a7a9);
  piVar2 = param_2;
  if (param_2 != (int *)0x0) {
    piStack_2c = (int *)0x81e717;
    (**(code **)(*param_2 + 0x104))((void *)(param_2));
    piStack_2c = (int *)0x0;
    piStack_30 = (int *)&DAT_00000001;
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    piVar2 = SP_cPropertyUI_FindPropertyUIWindow(this,apiStack_8,0x153a7c9);
    piVar2 = (int *)*piVar2;
    piVar5 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
      piVar5 = piVar2;
    }
    if (apiStack_8[0] != (int *)0x0) {
      (**(code **)(*apiStack_8[0] + 4))();
    }
    if (piVar5 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x6f0b8ac9);
    }
    piVar6 = *(int **)((int)this + 0x5c);
    if (piVar2 != piVar6) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x5c) = piVar2;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    puVar3 = SP_cPropertyUI_FindPropertyUIWindow(this,(undefined4 *)&stack0xffffffe0,0x154feb2);
    piVar2 = (int *)*puVar3;
    piVar6 = piVar5;
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      piVar6 = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
    }
    if (piVar6 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x6f0b8ac9);
    }
    piVar5 = *(int **)((int)this + 0x60);
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x60) = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    puVar3 = SP_cPropertyUI_FindPropertyUIWindow(this,(undefined4 *)&stack0xffffffe4,0x154fec5);
    piVar2 = (int *)*puVar3;
    piVar5 = piVar6;
    if (piVar2 != piVar6) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      piVar5 = piVar2;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
    if (piVar5 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xaf1ee902);
    }
    piVar6 = *(int **)((int)this + 0x128);
    if (piVar2 != piVar6) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x128) = piVar2;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    (**(code **)(**(int **)((int)this + 0x128) + 0x74))((void *)(*(int *)((int)this + 0x128)), 1,1,1);
    puVar3 = SP_cPropertyUI_FindPropertyUIWindow(this,(undefined4 *)&stack0xffffffdc,0x154fed1);
    piVar2 = (int *)*puVar3;
    piVar6 = piVar5;
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      piVar6 = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (unaff_EBP != (int *)0x0) {
      (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
    }
    if (piVar6 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0xaf1ee902);
    }
    piVar5 = *(int **)((int)this + 300);
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 300) = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    (**(code **)(**(int **)((int)this + 300) + 0x74))((void *)(*(int *)((int)this + 300)), 1,1,1);
    piVar2 = SP_cPropertyUI_FindPropertyUIWindow(this,&piStack_2c,0x15b42aa);
    piVar2 = (int *)*piVar2;
    piVar5 = *(int **)((int)this + 100);
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 100) = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (piStack_2c != (int *)0x0) {
      (**(code **)(*piStack_2c + 4))((void *)(piStack_2c));
    }
    puVar3 = SP_cPropertyUI_FindPropertyUIWindow(this,&piStack_2c,0x15a490f);
    piVar2 = (int *)*puVar3;
    piVar5 = piVar6;
    if (piVar2 != piVar6) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      piVar5 = piVar2;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    if (piStack_2c != (int *)0x0) {
      (**(code **)(*piStack_2c + 4))((void *)(piStack_2c));
    }
    if (piVar5 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x2ef0c885);
    }
    piVar6 = *(int **)((int)this + 0x68);
    if (piVar2 != piVar6) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x68) = piVar2;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    iVar4 = (**(code **)(**(int **)((int)this + 0x68) + 0x38))((void *)(*(int *)((int)this + 0x68)));
    *(float *)((int)this + 0x30) = (float)iVar4;
    (**(code **)(**(int **)((int)this + 0x68) + 0x3c))
              ((void *)(*(int *)((int)this + 0x68)), (int)ROUND((float)iVar4 / *(float *)((int)this + 0x2c)),1);
    puVar3 = SP_cPropertyUI_FindPropertyUIWindow(this,&piStack_30,0x15b569f);
    piVar2 = (int *)*puVar3;
    piVar6 = piVar5;
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      piVar6 = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (piStack_30 != (int *)0x0) {
      (**(code **)(*piStack_30 + 4))((void *)(piStack_30));
    }
    if (piVar6 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0xf15f4bd);
    }
    piVar5 = *(int **)((int)this + 0x6c);
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x6c) = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x6c) + 0x10))((void *)(*(int *)((int)this + 0x6c)));
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    (**(code **)(*piStack_2c + 4))((void *)(piStack_2c));
    return 1;
  }
  return 0;
}
#undef piStack_30
#undef piStack_2c
#undef apiStack_8

// SP_cPropertyUI_PopulateGroupsGrid @ 0x0081eb10 (SporeApp(V2).c:636904) [ci_lift, frame, regvars, vcall_this]
void SP_cPropertyUI_PopulateGroupsGrid_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  int iVar3;
  LPCWSTR pWVar4;
  undefined4 *puVar5;
  int unaff_EBP;
  int unaff_EDI;
  int iVar6;
  undefined4 uVar7;
#define auStack_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  piVar2 = (int *)PropertyManager();
  iVar3 = (**(code **)(*piVar2 + 0x54))((void *)(piVar2));
  iVar6 = 0;
  iStack_14 = iVar3;
  if (0 < iVar3) {
    do {
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2), iVar6,auStack_18);
      pWVar4 = (LPCWSTR)(**(code **)(*piVar2 + 0x24))((void *)(piVar2), unaff_EBP);
      if (pWVar4 != (LPCWSTR)0x0) {
        piVar1 = *(int **)(param_1 + 0x128);
        puVar5 = EA_ConvertToString16(auStack_10,pWVar4,0xffffffff);
        uVar7 = 1;
        (**(code **)(*piVar1 + 0x1a4))((void *)(piVar1), 0,iVar6,*puVar5,0,1,0);
        if ((2 < (int)(unaff_EBP - unaff_EDI & 0xfffffffeU)) && (unaff_EDI != 0)) {
          FUN_00f47380(unaff_EDI);
        }
        (**(code **)(**(int **)(param_1 + 0x128) + 0x1c0))((void *)(*(int *)(param_1 + 0x128)), 0,iVar6,uVar7);
        iVar3 = iStack_14;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  return;
}
#undef auStack_18
#undef iStack_14
#undef auStack_10

// FUN_0081ebe0 @ 0x0081ebe0 (SporeApp(V2).c:636947) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_0081ebe0_ghidra(void *this, undefined2 *param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_EBP;
  int iVar4;
  undefined4 *puVar5;
#define ppuStack_30 GHIDRA_FVAR(undefined **, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  piVar1 = (int *)FUN_008de1a0();
  (**(code **)(**(int **)((int)this + 300) + 0x16c))((void *)(*(int *)((int)this + 300)));
  iVar4 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  ppuStack_30 = &PTR_LAB_013f662c;
  puStack_2c = &DAT_00b1b104;
  puStack_28 = param_1;
  piVar2 = (int *)FUN_008de1a0();
  iVar3 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &uStack_14,&ppuStack_30);
  if (0 < iVar3) {
    puVar5 = (undefined4 *)0x0;
    iStack_8 = iVar3;
    do {
      ppuStack_30 = (undefined **)&_Src_01667bac;
      puStack_2c = &_Src_01667bac;
      puStack_28 = &DAT_01667bae;
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), (int)puVar5 + iStack_20,&ppuStack_30);
      (**(code **)(**(int **)((int)this + 300) + 0x1a4))((void *)(*(int *)((int)this + 300)), 0,iVar4,unaff_EBP,0,1,0);
      (**(code **)(**(int **)((int)this + 300) + 0x1c0))((void *)(*(int *)((int)this + 300)), 0,iVar4,*puVar5);
      iVar4 = iVar4 + 1;
      if ((2 < (int)((int)puStack_28 - (int)ppuStack_30 & 0xfffffffeU)) &&
         (ppuStack_30 != (undefined **)0x0)) {
        FUN_00f47380((int)ppuStack_30);
      }
      puVar5 = puVar5 + 3;
      iStack_8 = iStack_8 + -1;
    } while (iStack_8 != 0);
    iStack_8 = 0;
  }
  if ((iStack_20 != 0) && (*(int *)(iStack_20 + -4) != 0)) {
    FUN_00f47380(iStack_20);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef ppuStack_30
#undef puStack_2c
#undef puStack_28
#undef iStack_20
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef iStack_8

// FUN_0081ed10 @ 0x0081ed10 (SporeApp(V2).c:637007) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_0081ed10_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffcb;
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffd0;
  int **ppiVar1;
  int *piVar2;
  byte bVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int **ppiVar10;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
#define ppiStack_40 GHIDRA_FVAR(int **, 0x40)
  int *piVar11;
#define auStack_2c GHIDRA_FARR(uint, [2], 0x2c)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined2, 0x1c)
#define uStack_1a GHIDRA_FVAR(undefined2, 0x1a)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [4], 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  local_20 = 0;
  auStack_2c[0] = (uint)(uint3)auStack_2c[0];
  auStack_2c[1] = 0;
  local_24 = (int *)0x0;
  local_18 = param_1;
  piVar4 = (int *)PropertyManager();
  piVar11 = local_24;
  if (local_24 != (int *)0x0) {
    local_24 = (int *)0x0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  ppiStack_40 = &local_24;
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc));
  piVar11 = piStack_8;
  if (cStack_4 == '\0') {
    unaff_EBP = (int *)0x0;
    if ((piStack_8 != (int *)0x0) &&
       (piVar4 = (int *)(**(code **)(*piStack_8 + 0xc))((void *)(piStack_8), 0x8ed27e7a), piVar4 != (int *)0x0)) {
      (**(code **)*piVar4)((void *)(piVar4));
      unaff_EBP = piVar4;
      unaff_ESI = piVar4;
    }
    uVar5 = (**(code **)(*unaff_EBP + 0x20))((void *)(unaff_EBP));
    uStack_10 = 0x10002;
    if ((uVar5 & 4) == 0) {
      unaff_EDI = (int *)((uint)unaff_EDI & 0xffffff);
    }
    else {
      unaff_EDI = (int *)CONCAT13(1,(int3)unaff_EDI);
    }
    FUN_00422e20(&local_20,&stack0xffffffcb);
    iVar9 = *unaff_EBX;
    uVar6 = (**(code **)(*piVar11 + 0x1c))((void *)(piVar11), &local_20);
    (**(code **)(iVar9 + 0x14))(uVar6);
    piVar11 = unaff_ESI;
    if ((local_18 & 4) != 0) {
      FUN_0093db80(auStack_2c + 1,'\0');
    }
  }
  else {
    iVar9 = *unaff_EBX;
    uVar6 = (**(code **)(*piStack_8 + 0x1c))((void *)(piStack_8));
    puVar7 = (undefined4 *)(**(code **)(iVar9 + 0x28))(uVar6);
    if ((*(byte *)(puVar7 + 4) & 0x30) == 0) {
      piVar4 = (int *)(-(uint)(*(short *)((int)puVar7 + 0x12) != 0) & (uint)puVar7);
    }
    else {
      piVar4 = (int *)*puVar7;
    }
    iVar9 = *piStack_8;
    piStack_8 = piVar4;
    piVar4 = (int *)(**(code **)(iVar9 + 0xcc))(auStack_c);
    piVar4 = (int *)*piVar4;
    piVar8 = (int *)(**(code **)(*piVar11 + 0xd0))((void *)(piVar11), &stack0xffffffd0);
    if (piVar4 != (int *)*piVar8) {
      uStack_14 = uStack_10;
      do {
        iVar9 = (**(code **)(piVar4[-1] + 0x1c))();
        if (iVar9 != 0) {
          piVar8 = piVar4 + -1;
          piVar2 = unaff_EDI;
          if (piVar8 != unaff_EDI) {
            if (piVar8 != (int *)0x0) {
              (**(code **)*piVar8)((void *)(piVar8));
            }
            piVar2 = piVar8;
            if (unaff_EDI != (int *)0x0) {
              (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
            }
          }
          unaff_EDI = piVar2;
          if (unaff_EDI == (int *)0x0) {
            ppiVar10 = (int **)0x0;
          }
          else {
            ppiVar10 = (int **)(**(code **)(*unaff_EDI + 0xc))((void *)(unaff_EDI), 0x8ed27e7a);
          }
          ppiVar1 = ppiStack_40;
          if (ppiVar10 != ppiStack_40) {
            if (ppiVar10 != (int **)0x0) {
              (*(code *)**ppiVar10)((void *)(ppiVar10));
            }
            ppiVar1 = ppiVar10;
            if (ppiStack_40 != (int **)0x0) {
              (*(code *)(*ppiStack_40)[1])((void *)(ppiStack_40));
            }
          }
          ppiStack_40 = ppiVar1;
          bVar3 = (*(code *)(*ppiStack_40)[8])((void *)(ppiStack_40));
          *(bool *)uStack_14 = (bVar3 & 4) == 4;
          uStack_14 = uStack_14 + 1;
        }
        piVar4 = (int *)*piVar4;
        piVar8 = (int *)(**(code **)(*piVar11 + 0xd0))((void *)(piVar11), &stack0xffffffcc);
      } while (piVar4 != (int *)*piVar8);
    }
    uStack_1a = 1;
    uStack_1c = 0x22;
    auStack_2c[0] = uStack_10;
    auStack_2c[1] = 1;
    local_24 = (int *)&DAT_00000001;
    iVar9 = *unaff_EBP;
    uVar6 = (**(code **)(*piVar11 + 0x1c))((void *)(piVar11), auStack_2c);
    (**(code **)(iVar9 + 0x14))(uVar6);
    if ((local_18 & 4) != 0) {
      FUN_0093db80(auStack_2c + 1,'\0');
    }
    piVar11 = unaff_ESI;
    if ((unaff_ESI != (int *)0x0) && (piVar11 = (int *)0x0, unaff_ESI != (int *)0x0)) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
  }
  if ((unaff_EBP != (int *)0x0) && (unaff_EBP != (int *)0x0)) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  FUN_0081e230(auStack_2c[0]);
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  return;
}
#undef ppiStack_40
#undef auStack_2c
#undef local_24
#undef local_20
#undef uStack_1c
#undef uStack_1a
#undef local_18
#undef uStack_14
#undef uStack_10
#undef auStack_c
#undef piStack_8
#undef cStack_4

// FUN_0081f020 @ 0x0081f020 (SporeApp(V2).c:637165) [ci_lift, code_label, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_0081f020_ghidra(void *this, int *param_1)
{
  extern uint LAB_0081f0c6();
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *unaff_EBP;
  int *unaff_ESI;
  
  piVar1 = param_1;
  iVar6 = *(int *)((int)this + 100);
  iVar2 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  if (iVar2 == iVar6) {
    iVar6 = *piVar1;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    iVar6 = *piVar3;
  }
  uVar4 = (**(code **)(iVar6 + 0x1c))();
  param_1 = (int *)0x0;
  piVar5 = (int *)PropertyManager();
  piVar3 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar5 + 0x2c))
            ((void *)(piVar5), *(undefined4 *)((int)this + 0x10),*(undefined4 *)((int)this + 0xc),&param_1);
  iVar6 = (**(code **)(*unaff_EBP + 0x28))((void *)(unaff_EBP), uVar4);
  if (*(ushort *)(iVar6 + 0x12) != 1) {
    if (*(ushort *)(iVar6 + 0x12) != 0x80000001) goto LAB_0081f0c6;
    (**(code **)(*piVar1 + 0x10))((void *)(piVar1), 1);
  }
  FUN_0081ed10((uint)this);
LAB_0081f0c6: ;
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0081f0e0 @ 0x0081f0e0 (SporeApp(V2).c:637214) [ci_lift, frame, regvars, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_0081f0e0_ghidra(void)
{
  GHIDRA_FRAME(0x68);
  short sVar1;
  int *piVar2;
  ulong uVar3;
  int **ppiVar4;
  int *piVar5;
  short *psVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  short *psVar12;
  int *piVar13;
  int *piVar14;
  wchar_t *pwVar15;
  wchar_t *pwVar16;
  wchar_t *unaff_ESI;
  int **ppiVar17;
  int *unaff_EDI;
  wchar_t *pwVar18;
#define ppiStack_64 GHIDRA_FVAR(int **, 0x64)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define pwStack_40 GHIDRA_FVAR(wchar_t *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define pwStack_38 GHIDRA_FVAR(wchar_t *, 0x38)
#define pwStack_34 GHIDRA_FVAR(wchar_t *, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined2, 0x30)
#define uStack_2e GHIDRA_FVAR(undefined2, 0x2e)
#define bStack_2c GHIDRA_FVAR(byte, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FARR(undefined2 *, [2], 0x20)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(ulong, 0x4)
  
  pwVar16 = (wchar_t *)&_Src_01667bac;
  local_4c = 0;
  local_28 = &_Src_01667bac;
  local_24 = &_Src_01667bac;
  local_20[0] = &DAT_01667bae;
  local_48 = 0;
  local_50 = (int *)0x0;
  piVar5 = (int *)PropertyManager();
  piVar2 = local_50;
  if (local_50 != (int *)0x0) {
    local_50 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  ppiStack_64 = &local_50;
  piVar2 = *(int **)(local_3c + 0xc);
  (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), *(undefined4 *)(local_3c + 0x10));
  if ((char)uStack_4 == '\0') {
    pwVar15 = (wchar_t *)0x0;
    if ((piStack_8 != (int *)0x0) &&
       (pwVar16 = (wchar_t *)(**(code **)(*piStack_8 + 0xc))((void *)(piStack_8), 0xcf428691), pwVar16 != (wchar_t *)0x0)
       ) {
      (*(code *)**(undefined4 **)pwVar16)((void *)(pwVar16));
      pwVar15 = pwVar16;
    }
    psVar6 = (short *)(**(code **)(*(ulong *)pwVar15 + 0x54))((void *)(pwVar15));
    sVar1 = *psVar6;
    psVar12 = psVar6;
    while (sVar1 != 0) {
      psVar12 = psVar12 + 1;
      sVar1 = *psVar12;
    }
    FUN_00423650(&pwStack_34,psVar6,psVar6 + ((int)psVar12 - (int)psVar6 >> 1));
    pwVar16 = pwStack_34;
    pwStack_40 = (wchar_t *)0x0;
    local_3c = 0;
    pwStack_38 = (wchar_t *)0x0;
    FUN_0068d840((ulong *)&pwStack_40,pwStack_34,0,0);
    piStack_10 = (int *)0x200002;
    FUN_00422f40(local_20,&pwStack_40);
    uStack_4 = *(ulong *)unaff_ESI;
    uVar7 = (**(code **)(*piStack_8 + 0x1c))((void *)(piStack_8), local_20);
    (**(code **)(uStack_4 + 0x14))(uVar7);
    pwVar18 = pwStack_34;
    if ((bStack_18 & 4) != 0) {
      FUN_0093db80(&local_28,'\0');
      pwVar18 = pwStack_34;
    }
  }
  else {
    uVar3 = *(ulong *)unaff_ESI;
    uVar7 = (**(code **)(*piStack_8 + 0x1c))((void *)(piStack_8));
    (**(code **)(uVar3 + 0x28))(uVar7);
    piVar14 = piStack_c;
    puVar8 = (undefined4 *)(**(code **)(*piStack_c + 0xcc))((void *)(piStack_c), &piStack_8);
    piVar5 = (int *)*puVar8;
    iVar10 = *piStack_c;
    piStack_c = piVar5;
    piVar9 = (int *)(**(code **)(iVar10 + 0xd0))(&local_4c);
    piVar13 = unaff_EDI;
    pwVar18 = &DAT_01667bae;
    pwVar15 = unaff_ESI;
    if (piVar5 != (int *)*piVar9) {
      do {
        iVar10 = (**(code **)(piVar5[-1] + 0x1c))();
        unaff_EDI = piVar13;
        if (iVar10 != 0) {
          ppiVar17 = (int **)(piVar5 + -1);
          ppiVar4 = ppiStack_64;
          if (ppiVar17 != ppiStack_64) {
            if (ppiVar17 != (int **)0x0) {
              (*(code *)**ppiVar17)((void *)(ppiVar17));
            }
            ppiVar4 = ppiVar17;
            if (ppiStack_64 != (int **)0x0) {
              (*(code *)(*ppiStack_64)[1])((void *)(ppiStack_64));
            }
          }
          ppiStack_64 = ppiVar4;
          if (ppiStack_64 == (int **)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)(*(code *)(*ppiStack_64)[3])((void *)(ppiStack_64), 0xcf428691);
          }
          if (piVar5 != piVar13) {
            if (piVar5 != (int *)0x0) {
              (**(code **)*piVar5)((void *)(piVar5));
            }
            unaff_EDI = piVar5;
            if (piVar13 != (int *)0x0) {
              (**(code **)(*piVar13 + 4))((void *)(piVar13));
            }
          }
          psVar6 = (short *)(**(code **)(*unaff_EDI + 0x54))((void *)(unaff_EDI));
          sVar1 = *psVar6;
          psVar12 = psVar6;
          while (sVar1 != 0) {
            psVar12 = psVar12 + 1;
            sVar1 = *psVar12;
          }
          FUN_00423650(&pwStack_40,psVar6,psVar6 + ((int)psVar12 - (int)psVar6 >> 1));
          pwVar16 = pwStack_40;
          FUN_0068d840((ulong *)pwVar15,pwStack_40,0,0);
          pwVar15 = pwVar15 + 6;
          piVar5 = piStack_10;
        }
        piVar9 = (int *)*piVar5;
        piStack_10 = piVar9;
        piVar11 = (int *)(**(code **)(*piStack_14 + 0xd0))((void *)(piStack_14), &local_50);
        piVar14 = piStack_14;
        piVar13 = unaff_EDI;
        piVar5 = piStack_10;
        pwVar18 = pwStack_38;
      } while (piVar9 != (int *)*piVar11);
    }
    uStack_30 = 0x22;
    uStack_2e = 0x20;
    local_3c = 0xc;
    pwStack_38 = (wchar_t *)0x1;
    piStack_10 = (int *)*piVar2;
    pwStack_40 = unaff_ESI;
    uVar7 = (**(code **)(*piVar14 + 0x1c))((void *)(piVar14), &pwStack_40);
    (**(code **)((int)piStack_10 + 0x14))(uVar7);
    if ((bStack_2c & 4) != 0) {
      FUN_0093db80(&local_3c,'\0');
    }
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
    unaff_EDI = (int *)0x0;
    pwVar15 = unaff_ESI;
  }
  if ((pwVar15 != (wchar_t *)0x0) && (pwVar15 != (wchar_t *)0x0)) {
    (**(code **)(*(ulong *)pwVar15 + 4))((void *)(pwVar15));
  }
  FUN_0081e230((int)local_50);
  if (ppiStack_64 != (int **)0x0) {
    (*(code *)(*ppiStack_64)[1])((void *)(ppiStack_64));
  }
  if ((2 < (int)((int)pwVar18 - (int)pwVar16 & 0xfffffffeU)) && (pwVar16 != (wchar_t *)0x0)) {
    FUN_00f47380((int)pwVar16);
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef ppiStack_64
#undef local_50
#undef local_4c
#undef local_48
#undef pwStack_40
#undef local_3c
#undef pwStack_38
#undef pwStack_34
#undef uStack_30
#undef uStack_2e
#undef bStack_2c
#undef local_28
#undef local_24
#undef local_20
#undef bStack_18
#undef piStack_14
#undef piStack_10
#undef piStack_c
#undef piStack_8
#undef uStack_4

// FUN_0081f490 @ 0x0081f490 (SporeApp(V2).c:637412) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_0081f490_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffb4;
  short sVar1;
  int **ppiVar2;
  int *piVar3;
  int *piVar4;
  int **ppiVar5;
  short *psVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  short *psVar13;
  int *piVar14;
  int *unaff_EBP;
  int iVar15;
  int *unaff_EDI;
  int *piVar16;
  float10 fVar17;
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define ppiStack_5c GHIDRA_FVAR(int **, 0x5c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define pwStack_3c GHIDRA_FVAR(wint_t *, 0x3c)
#define pwStack_38 GHIDRA_FVAR(wint_t *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define auStack_30 GHIDRA_FARR(undefined1, [4], 0x30)
#define auStack_2c GHIDRA_FARR(undefined1, [4], 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(wint_t *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined2, 0x18)
#define uStack_16 GHIDRA_FVAR(undefined2, 0x16)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define acStack_4 GHIDRA_FARR(char, [4], 0x4)
  
  piVar16 = (int *)0x0;
  local_24 = (wint_t *)&_Src_01667bac;
  local_20 = &_Src_01667bac;
  local_1c = &DAT_01667bae;
  local_48 = 0;
  piVar14 = (int *)0x0;
  local_44 = (int *)0x0;
  local_34 = param_1;
  piVar3 = (int *)PropertyManager();
  piVar11 = local_44;
  if (local_44 != (int *)0x0) {
    local_44 = (int *)0x0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  piStack_60 = *(int **)(param_1 + 0xc);
  ppiStack_5c = &local_44;
  piVar11 = *(int **)(param_1 + 0x10);
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (acStack_4[0] == '\0') {
    piVar16 = (int *)(**(code **)(*piStack_8 + 0xcc))((void *)(piStack_8), acStack_4);
    piVar16 = (int *)*piVar16;
    piVar4 = (int *)(**(code **)(*piStack_8 + 0xd0))((void *)(piStack_8), &stack0xffffffb4);
    piVar3 = piStack_8;
    if (piVar16 != (int *)*piVar4) {
      piVar4 = (int *)0x0;
      do {
        piStack_c = (int *)(**(code **)(piVar16[-1] + 0x1c))();
        piVar14 = piVar4;
        if (piStack_c != (int *)0x0) {
          piVar7 = piVar16 + -1;
          if (piVar7 != piVar4) {
            if (piVar7 != (int *)0x0) {
              (**(code **)*piVar7)((void *)(piVar7));
            }
            piVar14 = piVar7;
            piVar3 = piStack_10;
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 4))((void *)(piVar4));
              piVar3 = piStack_10;
            }
          }
          if (piVar14 == (int *)0x0) {
            ppiVar5 = (int **)0x0;
          }
          else {
            ppiVar5 = (int **)(**(code **)(*piVar14 + 0xc))((void *)(piVar14), 0xcf428691);
          }
          ppiVar2 = ppiStack_5c;
          if (ppiVar5 != ppiStack_5c) {
            if (ppiVar5 != (int **)0x0) {
              (*(code *)**ppiVar5)((void *)(ppiVar5));
            }
            piVar3 = piStack_10;
            ppiVar2 = ppiVar5;
            if (ppiStack_5c != (int **)0x0) {
              (*(code *)(*ppiStack_5c)[1])((void *)(ppiStack_5c));
              piVar3 = piStack_10;
            }
          }
          ppiStack_5c = ppiVar2;
          psVar6 = (short *)(*(code *)(*ppiStack_5c)[0x15])((void *)(ppiStack_5c));
          sVar1 = *psVar6;
          psVar13 = psVar6;
          while (sVar1 != 0) {
            psVar13 = psVar13 + 1;
            sVar1 = *psVar13;
          }
          FUN_00423650(&pwStack_38,psVar6,psVar6 + ((int)psVar13 - (int)psVar6 >> 1));
          fVar17 = FUN_0092ddc0(pwStack_38,(undefined4 *)&stack0xffffffb4);
          (&local_44)[(int)piStack_c] = (int *)ghidra_f2p((float)fVar17);
        }
        piVar16 = (int *)*piVar16;
        piVar7 = (int *)(**(code **)(*piVar3 + 0xd0))((void *)(piVar3), &stack0xffffffb0);
        piVar4 = piVar14;
      } while (piVar16 != (int *)*piVar7);
    }
    iStack_28 = iStack_40;
    local_24 = pwStack_3c;
    uStack_16 = 0x30;
    uStack_18 = 2;
    iVar15 = *unaff_EDI;
    uVar8 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), &iStack_28);
    (**(code **)(iVar15 + 0x14))(uVar8);
    if (((uint)local_20 & 4) != 0) {
      FUN_0093db80(auStack_30,'\0');
    }
  }
  else {
    iVar15 = *unaff_EBP;
    uVar8 = (**(code **)(*piStack_8 + 0x1c))((void *)(piStack_8));
    puVar9 = (undefined4 *)(**(code **)(iVar15 + 0x28))(uVar8);
    piVar11 = piStack_c;
    iVar15 = 0;
    if ((*(byte *)(puVar9 + 4) & 0x30) == 0) {
      unaff_EBP = (int *)(-(uint)(*(short *)((int)puVar9 + 0x12) != 0) & (uint)puVar9);
    }
    else {
      unaff_EBP = (int *)*puVar9;
    }
    puVar9 = (undefined4 *)(**(code **)(*piStack_c + 0xcc))((void *)(piStack_c), &piStack_8);
    iVar10 = *piStack_c;
    piStack_c = (int *)*puVar9;
    piVar7 = (int *)(**(code **)(iVar10 + 0xd0))(&stack0xffffffb4);
    piVar3 = piVar14;
    piVar4 = unaff_EDI;
    if (piStack_10 != (int *)*piVar7) {
      do {
        iVar10 = (**(code **)(piStack_10[-1] + 0x1c))();
        piVar14 = piVar3;
        piVar7 = piVar4;
        if (iVar10 != 0) {
          piVar11 = piStack_10 + -1;
          piVar12 = piVar16;
          if (piVar11 != piVar3) {
            if (piVar11 != (int *)0x0) {
              (**(code **)*piVar11)((void *)(piVar11));
            }
            piVar14 = piVar11;
            piVar12 = piStack_60;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
          }
          if (piVar14 == (int *)0x0) {
            piVar11 = (int *)0x0;
          }
          else {
            piVar11 = (int *)(**(code **)(*piVar14 + 0xc))((void *)(piVar14), 0xcf428691);
          }
          piVar16 = piVar12;
          if (piVar11 != piVar12) {
            if (piVar11 != (int *)0x0) {
              (**(code **)*piVar11)((void *)(piVar11));
            }
            piVar16 = piVar11;
            piStack_60 = piVar11;
            if (piVar12 != (int *)0x0) {
              (**(code **)(*piVar12 + 4))((void *)(piVar12));
            }
          }
          psVar6 = (short *)(**(code **)(*piVar16 + 0x54))((void *)(piVar16));
          sVar1 = *psVar6;
          psVar13 = psVar6;
          while (sVar1 != 0) {
            psVar13 = psVar13 + 1;
            sVar1 = *psVar13;
          }
          FUN_00423650(&pwStack_3c,psVar6,psVar6 + ((int)psVar13 - (int)psVar6 >> 1));
          fVar17 = FUN_0092ddc0(pwStack_3c,&local_48);
          (&local_44)[iVar15] = (int *)ghidra_f2p((float)fVar17);
          iVar15 = iVar15 + 1;
          piVar11 = piStack_14;
          if (iVar15 == 2) {
            piVar7 = piVar4 + 2;
            *piVar7 = (int)local_44;
            iVar15 = 0;
            piVar4[3] = iStack_40;
          }
        }
        piStack_10 = (int *)*piStack_10;
        piVar12 = (int *)(**(code **)(*piVar11 + 0xd0))((void *)(piVar11), &stack0xffffffb0);
        piVar3 = piVar14;
        piVar4 = piVar7;
      } while (piStack_10 != (int *)*piVar12);
    }
    local_1c = (undefined2 *)0x300002;
    FUN_0081daa0(auStack_2c,unaff_EDI);
    piVar11 = local_44;
    uVar8 = (**(code **)(*piStack_14 + 0x1c))((void *)(piStack_14), auStack_2c);
    (*(code *)piVar11[5])(uVar8);
    piVar11 = piVar16;
    if (((uint)local_20 & 4) != 0) {
      FUN_0093db80(auStack_30,'\0');
    }
  }
  if ((piVar14 != (int *)0x0) && (piVar14 != (int *)0x0)) {
    (**(code **)(*piVar14 + 4))((void *)(piVar14));
  }
  if ((piVar11 != (int *)0x0) && (piVar11 != (int *)0x0)) {
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  FUN_0081e230((int)unaff_EBP);
  if (piStack_60 != (int *)0x0) {
    (**(code **)(*piStack_60 + 4))((void *)(piStack_60));
  }
  if ((2 < (int)((int)pwStack_38 - iStack_40 & 0xfffffffeU)) && (iStack_40 != 0)) {
    FUN_00f47380(iStack_40);
  }
  return;
}
#undef piStack_60
#undef ppiStack_5c
#undef local_48
#undef local_44
#undef iStack_40
#undef pwStack_3c
#undef pwStack_38
#undef local_34
#undef auStack_30
#undef auStack_2c
#undef iStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef uStack_18
#undef uStack_16
#undef piStack_14
#undef piStack_10
#undef piStack_c
#undef piStack_8
#undef acStack_4

// FUN_0081f900 @ 0x0081f900 (SporeApp(V2).c:637653) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_0081f900_ghidra(wint_t *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb0;
  short sVar1;
  int **ppiVar2;
  int *piVar3;
  int *piVar4;
  int **ppiVar5;
  short *psVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  short *psVar13;
  int *piVar14;
  int *unaff_EBP;
  int iVar15;
  int *unaff_EDI;
  int *piVar16;
  float10 fVar17;
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define ppiStack_60 GHIDRA_FVAR(int **, 0x60)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined *, 0x40)
#define pwStack_3c GHIDRA_FVAR(wint_t *, 0x3c)
#define local_38 GHIDRA_FARR(wint_t *, [2], 0x38)
#define auStack_30 GHIDRA_FARR(undefined1, [4], 0x30)
#define auStack_2c GHIDRA_FARR(undefined1, [4], 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(wint_t *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined2, 0x18)
#define uStack_16 GHIDRA_FVAR(undefined2, 0x16)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define acStack_4 GHIDRA_FARR(char, [4], 0x4)
  
  piVar16 = (int *)0x0;
  local_24 = &_Src_01667bac;
  local_20 = (wint_t *)&_Src_01667bac;
  local_1c = &DAT_01667bae;
  local_4c = 0;
  piVar14 = (int *)0x0;
  local_48 = (int *)0x0;
  local_38[0] = param_1;
  piVar3 = (int *)PropertyManager();
  piVar11 = local_48;
  if (local_48 != (int *)0x0) {
    local_48 = (int *)0x0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  piStack_64 = *(int **)(param_1 + 6);
  ppiStack_60 = &local_48;
  piVar11 = *(int **)(param_1 + 8);
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (acStack_4[0] == '\0') {
    piVar16 = (int *)(**(code **)(*piStack_8 + 0xcc))((void *)(piStack_8), acStack_4);
    piVar16 = (int *)*piVar16;
    piVar4 = (int *)(**(code **)(*piStack_8 + 0xd0))((void *)(piStack_8), &stack0xffffffb0);
    piVar3 = piStack_8;
    if (piVar16 != (int *)*piVar4) {
      piVar4 = (int *)0x0;
      do {
        piStack_c = (int *)(**(code **)(piVar16[-1] + 0x1c))();
        piVar14 = piVar4;
        if (piStack_c != (int *)0x0) {
          piVar7 = piVar16 + -1;
          if (piVar7 != piVar4) {
            if (piVar7 != (int *)0x0) {
              (**(code **)*piVar7)((void *)(piVar7));
            }
            piVar14 = piVar7;
            piVar3 = piStack_10;
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 4))((void *)(piVar4));
              piVar3 = piStack_10;
            }
          }
          if (piVar14 == (int *)0x0) {
            ppiVar5 = (int **)0x0;
          }
          else {
            ppiVar5 = (int **)(**(code **)(*piVar14 + 0xc))((void *)(piVar14), 0xcf428691);
          }
          ppiVar2 = ppiStack_60;
          if (ppiVar5 != ppiStack_60) {
            if (ppiVar5 != (int **)0x0) {
              (*(code *)**ppiVar5)((void *)(ppiVar5));
            }
            piVar3 = piStack_10;
            ppiVar2 = ppiVar5;
            if (ppiStack_60 != (int **)0x0) {
              (*(code *)(*ppiStack_60)[1])((void *)(ppiStack_60));
              piVar3 = piStack_10;
            }
          }
          ppiStack_60 = ppiVar2;
          psVar6 = (short *)(*(code *)(*ppiStack_60)[0x15])((void *)(ppiStack_60));
          sVar1 = *psVar6;
          psVar13 = psVar6;
          while (sVar1 != 0) {
            psVar13 = psVar13 + 1;
            sVar1 = *psVar13;
          }
          FUN_00423650(local_38,psVar6,psVar6 + ((int)psVar13 - (int)psVar6 >> 1));
          fVar17 = FUN_0092ddc0(local_38[0],(undefined4 *)&stack0xffffffb0);
          (&local_48)[(int)piStack_c] = (int *)ghidra_f2p((float)fVar17);
        }
        piVar16 = (int *)*piVar16;
        piVar7 = (int *)(**(code **)(*piVar3 + 0xd0))((void *)(piVar3), &stack0xffffffac);
        piVar4 = piVar14;
      } while (piVar16 != (int *)*piVar7);
    }
    iStack_28 = iStack_44;
    local_24 = puStack_40;
    local_20 = pwStack_3c;
    uStack_16 = 0x31;
    uStack_18 = 2;
    iVar15 = *unaff_EDI;
    uVar8 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), &iStack_28);
    (**(code **)(iVar15 + 0x14))(uVar8);
    if (((uint)local_20 & 4) != 0) {
      FUN_0093db80(auStack_30,'\0');
    }
  }
  else {
    iVar15 = *unaff_EBP;
    uVar8 = (**(code **)(*piStack_8 + 0x1c))((void *)(piStack_8));
    puVar9 = (undefined4 *)(**(code **)(iVar15 + 0x28))(uVar8);
    piVar11 = piStack_c;
    iVar15 = 0;
    if ((*(byte *)(puVar9 + 4) & 0x30) == 0) {
      unaff_EBP = (int *)(-(uint)(*(short *)((int)puVar9 + 0x12) != 0) & (uint)puVar9);
    }
    else {
      unaff_EBP = (int *)*puVar9;
    }
    puVar9 = (undefined4 *)(**(code **)(*piStack_c + 0xcc))((void *)(piStack_c), &piStack_8);
    iVar10 = *piStack_c;
    piStack_c = (int *)*puVar9;
    piVar7 = (int *)(**(code **)(iVar10 + 0xd0))(&stack0xffffffb0);
    piVar3 = piVar14;
    piVar4 = unaff_EDI;
    if (piStack_10 != (int *)*piVar7) {
      do {
        iVar10 = (**(code **)(piStack_10[-1] + 0x1c))();
        piVar14 = piVar3;
        piVar7 = piVar4;
        if (iVar10 != 0) {
          piVar11 = piStack_10 + -1;
          piVar12 = piVar16;
          if (piVar11 != piVar3) {
            if (piVar11 != (int *)0x0) {
              (**(code **)*piVar11)((void *)(piVar11));
            }
            piVar14 = piVar11;
            piVar12 = piStack_64;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
          }
          if (piVar14 == (int *)0x0) {
            piVar11 = (int *)0x0;
          }
          else {
            piVar11 = (int *)(**(code **)(*piVar14 + 0xc))((void *)(piVar14), 0xcf428691);
          }
          piVar16 = piVar12;
          if (piVar11 != piVar12) {
            if (piVar11 != (int *)0x0) {
              (**(code **)*piVar11)((void *)(piVar11));
            }
            piVar16 = piVar11;
            piStack_64 = piVar11;
            if (piVar12 != (int *)0x0) {
              (**(code **)(*piVar12 + 4))((void *)(piVar12));
            }
          }
          psVar6 = (short *)(**(code **)(*piVar16 + 0x54))((void *)(piVar16));
          sVar1 = *psVar6;
          psVar13 = psVar6;
          while (sVar1 != 0) {
            psVar13 = psVar13 + 1;
            sVar1 = *psVar13;
          }
          FUN_00423650(&pwStack_3c,psVar6,psVar6 + ((int)psVar13 - (int)psVar6 >> 1));
          fVar17 = FUN_0092ddc0(pwStack_3c,&local_4c);
          (&local_48)[iVar15] = (int *)ghidra_f2p((float)fVar17);
          iVar15 = iVar15 + 1;
          piVar11 = piStack_14;
          if (iVar15 == 3) {
            piVar7 = piVar4 + 3;
            *piVar7 = (int)local_48;
            piVar4[4] = iStack_44;
            iVar15 = 0;
            piVar4[5] = (int)puStack_40;
          }
        }
        piStack_10 = (int *)*piStack_10;
        piVar12 = (int *)(**(code **)(*piVar11 + 0xd0))((void *)(piVar11), &stack0xffffffac);
        piVar3 = piVar14;
        piVar4 = piVar7;
      } while (piStack_10 != (int *)*piVar12);
    }
    local_1c = (undefined2 *)0x310002;
    FUN_0081db10(auStack_2c,unaff_EDI);
    piVar11 = local_48;
    uVar8 = (**(code **)(*piStack_14 + 0x1c))((void *)(piStack_14), auStack_2c);
    (*(code *)piVar11[5])(uVar8);
    piVar11 = piVar16;
    if (((uint)local_20 & 4) != 0) {
      FUN_0093db80(auStack_30,'\0');
    }
  }
  if ((piVar14 != (int *)0x0) && (piVar14 != (int *)0x0)) {
    (**(code **)(*piVar14 + 4))((void *)(piVar14));
  }
  if ((piVar11 != (int *)0x0) && (piVar11 != (int *)0x0)) {
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  FUN_0081e230((int)unaff_EBP);
  if (piStack_64 != (int *)0x0) {
    (**(code **)(*piStack_64 + 4))((void *)(piStack_64));
  }
  if ((2 < (int)((int)local_38[0] - (int)puStack_40 & 0xfffffffeU)) &&
     (puStack_40 != (undefined *)0x0)) {
    FUN_00f47380((int)puStack_40);
  }
  return;
}
#undef piStack_64
#undef ppiStack_60
#undef local_4c
#undef local_48
#undef iStack_44
#undef puStack_40
#undef pwStack_3c
#undef local_38
#undef auStack_30
#undef auStack_2c
#undef iStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef uStack_18
#undef uStack_16
#undef piStack_14
#undef piStack_10
#undef piStack_c
#undef piStack_8
#undef acStack_4

// FUN_0081fd70 @ 0x0081fd70 (SporeApp(V2).c:637897) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_0081fd70_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x80);
  float param_1 = (float)param_1_;
  extern uint LAB_0082017a();
  undefined4 stack0xffffff94;
  undefined4 stack0xffffff98;
  short sVar1;
  int *piVar2;
  float fVar3;
  wint_t *pwVar4;
  wint_t **ppwVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  wint_t **ppwVar9;
  short *psVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  short *psVar14;
  undefined **this;
  int *piVar15;
  int *piVar16;
  float *unaff_EBP;
  int *unaff_ESI;
  float10 fVar17;
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define ppwStack_78 GHIDRA_FVAR(wint_t **, 0x78)
  float *pfVar18;
  float *pfVar19;
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(wint_t *, 0x60)
#define apwStack_5c GHIDRA_FARR(wint_t *, [3], 0x5c)
#define local_50 GHIDRA_FARR(float, [2], 0x50)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_44 GHIDRA_FVAR(undefined *, 0x44)
#define local_40 GHIDRA_FVAR(undefined2 *, 0x40)
#define auStack_3c GHIDRA_FARR(undefined1, [8], 0x3c)
#define bStack_34 GHIDRA_FVAR(byte, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined2, 0x30)
#define uStack_2e GHIDRA_FVAR(undefined2, 0x2e)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define bStack_20 GHIDRA_FVAR(byte, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined2, 0x1c)
#define uStack_1a GHIDRA_FVAR(undefined2, 0x1a)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define acStack_4 GHIDRA_FARR(char, [4], 0x4)
  
  piVar15 = (int *)0x0;
  local_48 = &_Src_01667bac;
  local_44 = &_Src_01667bac;
  local_40 = &DAT_01667bae;
  local_64 = 0;
  local_60 = (wint_t *)0x0;
  local_50[0] = param_1;
  piVar6 = (int *)PropertyManager();
  pwVar4 = local_60;
  if (local_60 != (wint_t *)0x0) {
    local_60 = (wint_t *)0x0;
    (**(code **)(*(int *)pwVar4 + 4))((void *)(pwVar4));
  }
  piStack_7c = *(int **)((int)param_1 + 0xc);
  ppwStack_78 = &local_60;
  piVar2 = *(int **)((int)param_1 + 0x10);
  (**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
  piVar6 = piStack_8;
  if (acStack_4[0] == '\0') {
    piVar7 = (int *)(**(code **)(*piStack_8 + 0xcc))((void *)(piStack_8), acStack_4);
    piVar7 = (int *)*piVar7;
    piVar8 = (int *)(**(code **)(*piVar6 + 0xd0))((void *)(piVar6), &stack0xffffff98);
    piVar16 = piVar15;
    if (piVar7 != (int *)*piVar8) {
      do {
        iStack_c = (**(code **)(piVar7[-1] + 0x1c))();
        piVar15 = piVar16;
        if (iStack_c != 0) {
          piVar8 = piVar7 + -1;
          if (piVar8 != piVar16) {
            if (piVar8 != (int *)0x0) {
              (**(code **)*piVar8)((void *)(piVar8));
            }
            piVar15 = piVar8;
            piVar6 = piStack_10;
            if (piVar16 != (int *)0x0) {
              (**(code **)(*piVar16 + 4))((void *)(piVar16));
              piVar6 = piStack_10;
            }
          }
          if (piVar15 == (int *)0x0) {
            ppwVar9 = (wint_t **)0x0;
          }
          else {
            ppwVar9 = (wint_t **)(**(code **)(*piVar15 + 0xc))((void *)(piVar15), 0xcf428691);
          }
          ppwVar5 = ppwStack_78;
          if (ppwVar9 != ppwStack_78) {
            if (ppwVar9 != (wint_t **)0x0) {
              (**(code **)*ppwVar9)((void *)(ppwVar9));
            }
            piVar6 = piStack_10;
            ppwVar5 = ppwVar9;
            if (ppwStack_78 != (wint_t **)0x0) {
              (**(code **)(*ppwStack_78 + 2))((void *)(ppwStack_78));
              piVar6 = piStack_10;
            }
          }
          ppwStack_78 = ppwVar5;
          psVar10 = (short *)(**(code **)(*ppwStack_78 + 0x2a))((void *)(ppwStack_78));
          sVar1 = *psVar10;
          psVar14 = psVar10;
          while (sVar1 != 0) {
            psVar14 = psVar14 + 1;
            sVar1 = *psVar14;
          }
          FUN_00423650(apwStack_5c,psVar10,psVar10 + ((int)psVar14 - (int)psVar10 >> 1));
          fVar17 = FUN_0092ddc0(apwStack_5c[0],(undefined4 *)&stack0xffffff98);
          local_50[iStack_c] = (float)fVar17;
        }
        piVar7 = (int *)*piVar7;
        piVar8 = (int *)(**(code **)(*piVar6 + 0xd0))((void *)(piVar6), &stack0xffffff94);
        piVar16 = piVar15;
      } while (piVar7 != (int *)*piVar8);
    }
    GHIDRA_PART(ushort, uStack_2c, 0) = 2;
    GHIDRA_PART(ushort, uStack_2c, 2) = 0x33;
    FUN_0093dd80(auStack_3c,0x33,0,local_50 + 1,0x10,1);
    fVar3 = *unaff_EBP;
    uVar11 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), auStack_3c);
    (**(code **)((int)fVar3 + 0x14))(uVar11);
    if ((bStack_34 & 4) == 0) goto LAB_0082017a;
    this = &local_44;
  }
  else {
    iVar13 = *unaff_ESI;
    uVar11 = (**(code **)(*piStack_8 + 0x1c))((void *)(piStack_8));
    puVar12 = (undefined4 *)(**(code **)(iVar13 + 0x28))(uVar11);
    piStack_8 = (int *)0x0;
    if ((*(byte *)(puVar12 + 4) & 0x30) == 0) {
      unaff_ESI = (int *)(-(uint)(*(short *)((int)puVar12 + 0x12) != 0) & (uint)puVar12);
    }
    else {
      unaff_ESI = (int *)*puVar12;
    }
    puVar12 = (undefined4 *)(**(code **)(*piVar6 + 0xcc))((void *)(piVar6), &iStack_c);
    piVar7 = (int *)*puVar12;
    piStack_10 = piVar7;
    puVar12 = (undefined4 *)(**(code **)(*piVar6 + 0xd0))((void *)(piVar6), &stack0xffffff98);
    piVar16 = piVar15;
    pfVar18 = unaff_EBP;
    if (piVar7 != (int *)*puVar12) {
      do {
        piVar7 = piStack_14;
        iVar13 = (**(code **)(piStack_14[-1] + 0x1c))();
        piVar15 = piVar16;
        pfVar19 = pfVar18;
        if (iVar13 != 0) {
          piVar7 = piVar7 + -1;
          if (piVar7 != piVar16) {
            if (piVar7 != (int *)0x0) {
              (**(code **)*piVar7)((void *)(piVar7));
            }
            piVar15 = piVar7;
            if (piVar16 != (int *)0x0) {
              (**(code **)(*piVar16 + 4))((void *)(piVar16));
            }
          }
          if (piVar15 == (int *)0x0) {
            piVar7 = (int *)0x0;
          }
          else {
            piVar7 = (int *)(**(code **)(*piVar15 + 0xc))((void *)(piVar15), 0xcf428691);
          }
          piVar16 = piStack_7c;
          if (piVar7 != piStack_7c) {
            if (piVar7 != (int *)0x0) {
              (**(code **)*piVar7)((void *)(piVar7));
            }
            piVar16 = piVar7;
            if (piStack_7c != (int *)0x0) {
              (**(code **)(*piStack_7c + 4))((void *)(piStack_7c));
            }
          }
          piStack_7c = piVar16;
          psVar10 = (short *)(**(code **)(*piStack_7c + 0x54))((void *)(piStack_7c));
          sVar1 = *psVar10;
          psVar14 = psVar10;
          while (sVar1 != 0) {
            psVar14 = psVar14 + 1;
            sVar1 = *psVar14;
          }
          FUN_00423650(&local_60,psVar10,psVar10 + ((int)psVar14 - (int)psVar10 >> 1));
          fVar17 = FUN_0092ddc0(local_60,&local_64);
          local_50[(int)piStack_10] = (float)fVar17;
          piStack_10 = (int *)((int)piStack_10 + 1);
          if (piStack_10 == (int *)&DAT_00000004) {
            pfVar19 = pfVar18 + 4;
            *pfVar19 = local_50[0];
            pfVar18[5] = local_50[1];
            pfVar18[6] = ghidra_p2f((void *)(local_48));
            piStack_10 = (int *)0x0;
            pfVar18[7] = ghidra_p2f((void *)(local_44));
          }
        }
        piVar7 = (int *)*piStack_14;
        piStack_14 = piVar7;
        piVar8 = (int *)(**(code **)(*piVar6 + 0xd0))((void *)(piVar6), &stack0xffffff94);
        piVar16 = piVar15;
        pfVar18 = pfVar19;
      } while (piVar7 != (int *)*piVar8);
    }
    uStack_1a = 0;
    uStack_1c = 0;
    FUN_0081dc60(&uStack_2c,unaff_EBP);
    uStack_30 = 2;
    uStack_2e = 0x31;
    FUN_00542b80(&local_40,&uStack_2c);
    pwVar4 = local_60;
    uVar11 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), &local_40);
    (**(code **)(pwVar4 + 10))(uVar11);
    if ((bStack_34 & 4) != 0) {
      FUN_0093db80(&local_44,'\0');
    }
    if ((bStack_20 & 4) == 0) goto LAB_0082017a;
    this = (undefined **)&uStack_30;
  }
  FUN_0093db80(this,'\0');
LAB_0082017a: ;
  if ((piVar15 != (int *)0x0) && (piVar15 != (int *)0x0)) {
    (**(code **)(*piVar15 + 4))((void *)(piVar15));
  }
  piStack_80 = piVar2;
  if ((piVar2 != (int *)0x0) && (piStack_80 = (int *)0x0, piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_0081e230((int)unaff_ESI);
  if (piStack_7c != (int *)0x0) {
    (**(code **)(*piStack_7c + 4))((void *)(piStack_7c));
  }
  if (piStack_80 != (int *)0x0) {
    (**(code **)(*piStack_80 + 4))((void *)(piStack_80));
  }
  if ((2 < (int)((int)apwStack_5c[0] - local_64 & 0xfffffffeU)) && (local_64 != 0)) {
    FUN_00f47380(local_64);
  }
  return;
}
#undef piStack_80
#undef piStack_7c
#undef ppwStack_78
#undef local_64
#undef local_60
#undef apwStack_5c
#undef local_50
#undef local_48
#undef local_44
#undef local_40
#undef auStack_3c
#undef bStack_34
#undef uStack_30
#undef uStack_2e
#undef uStack_2c
#undef bStack_20
#undef uStack_1c
#undef uStack_1a
#undef piStack_14
#undef piStack_10
#undef iStack_c
#undef piStack_8
#undef acStack_4

// FUN_00820210 @ 0x00820210 (SporeApp(V2).c:638151) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_00820210_ghidra(wint_t *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb0;
  short sVar1;
  int **ppiVar2;
  int *piVar3;
  int *piVar4;
  int **ppiVar5;
  short *psVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  short *psVar13;
  int *piVar14;
  int *unaff_EBP;
  int iVar15;
  int *unaff_EDI;
  int *piVar16;
  float10 fVar17;
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define ppiStack_60 GHIDRA_FVAR(int **, 0x60)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined *, 0x40)
#define pwStack_3c GHIDRA_FVAR(wint_t *, 0x3c)
#define local_38 GHIDRA_FARR(wint_t *, [2], 0x38)
#define auStack_30 GHIDRA_FARR(undefined1, [4], 0x30)
#define auStack_2c GHIDRA_FARR(undefined1, [4], 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(wint_t *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined2, 0x18)
#define uStack_16 GHIDRA_FVAR(undefined2, 0x16)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define acStack_4 GHIDRA_FARR(char, [4], 0x4)
  
  piVar16 = (int *)0x0;
  local_24 = &_Src_01667bac;
  local_20 = (wint_t *)&_Src_01667bac;
  local_1c = &DAT_01667bae;
  local_4c = 0;
  piVar14 = (int *)0x0;
  local_48 = (int *)0x0;
  local_38[0] = param_1;
  piVar3 = (int *)PropertyManager();
  piVar11 = local_48;
  if (local_48 != (int *)0x0) {
    local_48 = (int *)0x0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  piStack_64 = *(int **)(param_1 + 6);
  ppiStack_60 = &local_48;
  piVar11 = *(int **)(param_1 + 8);
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (acStack_4[0] == '\0') {
    piVar16 = (int *)(**(code **)(*piStack_8 + 0xcc))((void *)(piStack_8), acStack_4);
    piVar16 = (int *)*piVar16;
    piVar4 = (int *)(**(code **)(*piStack_8 + 0xd0))((void *)(piStack_8), &stack0xffffffb0);
    piVar3 = piStack_8;
    if (piVar16 != (int *)*piVar4) {
      piVar4 = (int *)0x0;
      do {
        piStack_c = (int *)(**(code **)(piVar16[-1] + 0x1c))();
        piVar14 = piVar4;
        if (piStack_c != (int *)0x0) {
          piVar7 = piVar16 + -1;
          if (piVar7 != piVar4) {
            if (piVar7 != (int *)0x0) {
              (**(code **)*piVar7)((void *)(piVar7));
            }
            piVar14 = piVar7;
            piVar3 = piStack_10;
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 4))((void *)(piVar4));
              piVar3 = piStack_10;
            }
          }
          if (piVar14 == (int *)0x0) {
            ppiVar5 = (int **)0x0;
          }
          else {
            ppiVar5 = (int **)(**(code **)(*piVar14 + 0xc))((void *)(piVar14), 0xcf428691);
          }
          ppiVar2 = ppiStack_60;
          if (ppiVar5 != ppiStack_60) {
            if (ppiVar5 != (int **)0x0) {
              (*(code *)**ppiVar5)((void *)(ppiVar5));
            }
            piVar3 = piStack_10;
            ppiVar2 = ppiVar5;
            if (ppiStack_60 != (int **)0x0) {
              (*(code *)(*ppiStack_60)[1])((void *)(ppiStack_60));
              piVar3 = piStack_10;
            }
          }
          ppiStack_60 = ppiVar2;
          psVar6 = (short *)(*(code *)(*ppiStack_60)[0x15])((void *)(ppiStack_60));
          sVar1 = *psVar6;
          psVar13 = psVar6;
          while (sVar1 != 0) {
            psVar13 = psVar13 + 1;
            sVar1 = *psVar13;
          }
          FUN_00423650(local_38,psVar6,psVar6 + ((int)psVar13 - (int)psVar6 >> 1));
          fVar17 = FUN_0092ddc0(local_38[0],(undefined4 *)&stack0xffffffb0);
          (&local_48)[(int)piStack_c] = (int *)ghidra_f2p((float)fVar17);
        }
        piVar16 = (int *)*piVar16;
        piVar7 = (int *)(**(code **)(*piVar3 + 0xd0))((void *)(piVar3), &stack0xffffffac);
        piVar4 = piVar14;
      } while (piVar16 != (int *)*piVar7);
    }
    iStack_28 = iStack_44;
    local_24 = puStack_40;
    local_20 = pwStack_3c;
    uStack_16 = 0x32;
    uStack_18 = 2;
    iVar15 = *unaff_EDI;
    uVar8 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), &iStack_28);
    (**(code **)(iVar15 + 0x14))(uVar8);
    if (((uint)local_20 & 4) != 0) {
      FUN_0093db80(auStack_30,'\0');
    }
  }
  else {
    iVar15 = *unaff_EBP;
    uVar8 = (**(code **)(*piStack_8 + 0x1c))((void *)(piStack_8));
    puVar9 = (undefined4 *)(**(code **)(iVar15 + 0x28))(uVar8);
    piVar11 = piStack_c;
    iVar15 = 0;
    if ((*(byte *)(puVar9 + 4) & 0x30) == 0) {
      unaff_EBP = (int *)(-(uint)(*(short *)((int)puVar9 + 0x12) != 0) & (uint)puVar9);
    }
    else {
      unaff_EBP = (int *)*puVar9;
    }
    puVar9 = (undefined4 *)(**(code **)(*piStack_c + 0xcc))((void *)(piStack_c), &piStack_8);
    iVar10 = *piStack_c;
    piStack_c = (int *)*puVar9;
    piVar7 = (int *)(**(code **)(iVar10 + 0xd0))(&stack0xffffffb0);
    piVar3 = piVar14;
    piVar4 = unaff_EDI;
    if (piStack_10 != (int *)*piVar7) {
      do {
        iVar10 = (**(code **)(piStack_10[-1] + 0x1c))();
        piVar14 = piVar3;
        piVar7 = piVar4;
        if (iVar10 != 0) {
          piVar11 = piStack_10 + -1;
          piVar12 = piVar16;
          if (piVar11 != piVar3) {
            if (piVar11 != (int *)0x0) {
              (**(code **)*piVar11)((void *)(piVar11));
            }
            piVar14 = piVar11;
            piVar12 = piStack_64;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
          }
          if (piVar14 == (int *)0x0) {
            piVar11 = (int *)0x0;
          }
          else {
            piVar11 = (int *)(**(code **)(*piVar14 + 0xc))((void *)(piVar14), 0xcf428691);
          }
          piVar16 = piVar12;
          if (piVar11 != piVar12) {
            if (piVar11 != (int *)0x0) {
              (**(code **)*piVar11)((void *)(piVar11));
            }
            piVar16 = piVar11;
            piStack_64 = piVar11;
            if (piVar12 != (int *)0x0) {
              (**(code **)(*piVar12 + 4))((void *)(piVar12));
            }
          }
          psVar6 = (short *)(**(code **)(*piVar16 + 0x54))((void *)(piVar16));
          sVar1 = *psVar6;
          psVar13 = psVar6;
          while (sVar1 != 0) {
            psVar13 = psVar13 + 1;
            sVar1 = *psVar13;
          }
          FUN_00423650(&pwStack_3c,psVar6,psVar6 + ((int)psVar13 - (int)psVar6 >> 1));
          fVar17 = FUN_0092ddc0(pwStack_3c,&local_4c);
          (&local_48)[iVar15] = (int *)ghidra_f2p((float)fVar17);
          iVar15 = iVar15 + 1;
          piVar11 = piStack_14;
          if (iVar15 == 3) {
            piVar7 = piVar4 + 3;
            *piVar7 = (int)local_48;
            piVar4[4] = iStack_44;
            iVar15 = 0;
            piVar4[5] = (int)puStack_40;
          }
        }
        piStack_10 = (int *)*piStack_10;
        piVar12 = (int *)(**(code **)(*piVar11 + 0xd0))((void *)(piVar11), &stack0xffffffac);
        piVar3 = piVar14;
        piVar4 = piVar7;
      } while (piStack_10 != (int *)*piVar12);
    }
    local_1c = (undefined2 *)0x320002;
    FUN_0081db80(auStack_2c,unaff_EDI);
    piVar11 = local_48;
    uVar8 = (**(code **)(*piStack_14 + 0x1c))((void *)(piStack_14), auStack_2c);
    (*(code *)piVar11[5])(uVar8);
    piVar11 = piVar16;
    if (((uint)local_20 & 4) != 0) {
      FUN_0093db80(auStack_30,'\0');
    }
  }
  if ((piVar14 != (int *)0x0) && (piVar14 != (int *)0x0)) {
    (**(code **)(*piVar14 + 4))((void *)(piVar14));
  }
  if ((piVar11 != (int *)0x0) && (piVar11 != (int *)0x0)) {
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  FUN_0081e230((int)unaff_EBP);
  if (piStack_64 != (int *)0x0) {
    (**(code **)(*piStack_64 + 4))((void *)(piStack_64));
  }
  if ((2 < (int)((int)local_38[0] - (int)puStack_40 & 0xfffffffeU)) &&
     (puStack_40 != (undefined *)0x0)) {
    FUN_00f47380((int)puStack_40);
  }
  return;
}
#undef piStack_64
#undef ppiStack_60
#undef local_4c
#undef local_48
#undef iStack_44
#undef puStack_40
#undef pwStack_3c
#undef local_38
#undef auStack_30
#undef auStack_2c
#undef iStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef uStack_18
#undef uStack_16
#undef piStack_14
#undef piStack_10
#undef piStack_c
#undef piStack_8
#undef acStack_4

// FUN_00820680 @ 0x00820680 (SporeApp(V2).c:638396) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00820680_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x70);
  float param_1 = (float)param_1_;
  undefined4 stack0x00000000;
  undefined4 stack0xffffffa8;
  short sVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  short *psVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
  int *piVar9;
  short *psVar10;
  uint unaff_EBX;
  int *piVar11;
  int *piVar12;
  int *unaff_EBP;
  float *unaff_ESI;
  int *unaff_EDI;
  int *piVar13;
  float10 fVar14;
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
  float *pfVar15;
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(wint_t *, 0x4c)
#define apwStack_48 GHIDRA_FARR(wint_t *, [3], 0x48)
#define local_3c GHIDRA_FARR(float, [2], 0x3c)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined2 *, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined1, [8], 0x28)
#define bStack_20 GHIDRA_FVAR(byte, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined2, 0x1c)
#define uStack_1a GHIDRA_FVAR(undefined2, 0x1a)
#define uStack_18 GHIDRA_FVAR(undefined2, 0x18)
#define uStack_16 GHIDRA_FVAR(undefined2, 0x16)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define acStack_4 GHIDRA_FARR(char, [4], 0x4)
  
  piVar13 = (int *)0x0;
  local_34 = &_Src_01667bac;
  local_30 = &_Src_01667bac;
  local_2c = &DAT_01667bae;
  local_54 = 0;
  local_4c = (wint_t *)0x0;
  piVar11 = (int *)0x0;
  local_50 = (int *)0x0;
  local_3c[0] = param_1;
  piVar2 = (int *)PropertyManager();
  piVar9 = local_50;
  if (local_50 != (int *)0x0) {
    local_50 = (int *)0x0;
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  piStack_6c = *(int **)((int)param_1 + 0xc);
  piVar9 = *(int **)((int)param_1 + 0x10);
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  piVar2 = piStack_8;
  if (acStack_4[0] == '\0') {
    piVar13 = (int *)(**(code **)(*piStack_8 + 0xcc))((void *)(piStack_8), acStack_4);
    piVar13 = (int *)*piVar13;
    piVar3 = (int *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &local_54);
    piVar12 = piVar11;
    if (piVar13 != (int *)*piVar3) {
      do {
        piStack_c = (int *)(**(code **)(piVar13[-1] + 0x1c))();
        piVar11 = piVar12;
        pfVar15 = unaff_ESI;
        if (piStack_c != (int *)0x0) {
          piVar3 = piVar13 + -1;
          if (piVar3 != piVar12) {
            if (piVar3 != (int *)0x0) {
              (**(code **)*piVar3)((void *)(piVar3));
            }
            piVar11 = piVar3;
            piVar2 = piStack_10;
            if (piVar12 != (int *)0x0) {
              (**(code **)(*piVar12 + 4))((void *)(piVar12));
              piVar2 = piStack_10;
            }
          }
          if (piVar11 == (int *)0x0) {
            pfVar4 = (float *)0x0;
          }
          else {
            pfVar4 = (float *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11), 0xcf428691);
          }
          if (pfVar4 != unaff_ESI) {
            if (pfVar4 != (float *)0x0) {
              (**(code **)ghidra_f2p(*pfVar4))((void *)(pfVar4));
            }
            piVar2 = piStack_10;
            pfVar15 = pfVar4;
            if (unaff_ESI != (float *)0x0) {
              (**(code **)((int)*unaff_ESI + 4))();
              piVar2 = piStack_10;
            }
          }
          psVar5 = (short *)(**(code **)((int)*pfVar15 + 0x54))();
          sVar1 = *psVar5;
          psVar10 = psVar5;
          while (sVar1 != 0) {
            psVar10 = psVar10 + 1;
            sVar1 = *psVar10;
          }
          FUN_00423650(apwStack_48,psVar5,psVar5 + ((int)psVar10 - (int)psVar5 >> 1));
          fVar14 = FUN_0092ddc0(apwStack_48[0],&local_54);
          local_3c[(int)piStack_c] = (float)fVar14;
        }
        piVar13 = (int *)*piVar13;
        piVar3 = (int *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &stack0xffffffa8);
        piVar12 = piVar11;
        unaff_ESI = pfVar15;
      } while (piVar13 != (int *)*piVar3);
    }
    uStack_18 = 2;
    uStack_16 = 0x34;
    FUN_0093dd80(auStack_28,0x34,0,local_3c + 1,0x10,1);
    iVar8 = *unaff_EDI;
    uVar6 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), auStack_28);
    (**(code **)(iVar8 + 0x14))(uVar6);
    if ((bStack_20 & 4) != 0) {
      FUN_0093db80(&local_30,'\0');
    }
  }
  else {
    iVar8 = *unaff_EBP;
    uVar6 = (**(code **)(*piStack_8 + 0x1c))((void *)(piStack_8));
    puVar7 = (uint *)(**(code **)(iVar8 + 0x28))(uVar6);
    piVar9 = piStack_c;
    piStack_8 = (int *)0x0;
    if ((puVar7[4] & 0x30) == 0) {
      unaff_EBX = -(uint)(*(short *)((int)puVar7 + 0x12) != 0) & (uint)puVar7;
    }
    else {
      unaff_EBX = *puVar7;
    }
    piVar2 = (int *)(**(code **)(*piStack_c + 0xcc))((void *)(piStack_c), &local_50);
    piVar2 = (int *)*piVar2;
    piVar3 = (int *)(**(code **)(*piVar9 + 0xd0))((void *)(piVar9), &local_54);
    piVar12 = piVar11;
    pfVar15 = unaff_ESI;
    if (piVar2 != (int *)*piVar3) {
      do {
        iVar8 = (**(code **)(piVar2[-1] + 0x1c))();
        piVar11 = piVar12;
        pfVar4 = pfVar15;
        if (iVar8 != 0) {
          piVar9 = piVar2 + -1;
          piVar3 = piVar13;
          if (piVar9 != piVar12) {
            if (piVar9 != (int *)0x0) {
              (**(code **)*piVar9)((void *)(piVar9));
            }
            piVar11 = piVar9;
            piVar3 = piStack_6c;
            if (piVar12 != (int *)0x0) {
              (**(code **)(*piVar12 + 4))((void *)(piVar12));
            }
          }
          if (piVar11 == (int *)0x0) {
            piVar9 = (int *)0x0;
          }
          else {
            piVar9 = (int *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11), 0xcf428691);
          }
          piVar13 = piVar3;
          if (piVar9 != piVar3) {
            if (piVar9 != (int *)0x0) {
              (**(code **)*piVar9)((void *)(piVar9));
            }
            piVar13 = piVar9;
            piStack_6c = piVar9;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
          }
          psVar5 = (short *)(**(code **)(*piVar13 + 0x54))((void *)(piVar13));
          sVar1 = *psVar5;
          psVar10 = psVar5;
          while (sVar1 != 0) {
            psVar10 = psVar10 + 1;
            sVar1 = *psVar10;
          }
          FUN_00423650(&local_4c,psVar5,psVar5 + ((int)psVar10 - (int)psVar5 >> 1));
          fVar14 = FUN_0092ddc0(local_4c,&local_50);
          piVar9 = piStack_14;
          local_3c[(int)piStack_10] = (float)fVar14;
          piStack_10 = (int *)((int)piStack_10 + 1);
          if (piStack_10 == (int *)&DAT_00000004) {
            pfVar4 = pfVar15 + 4;
            *pfVar4 = local_3c[0];
            pfVar15[5] = local_3c[1];
            pfVar15[6] = ghidra_p2f((void *)(local_34));
            piStack_10 = (int *)0x0;
            pfVar15[7] = ghidra_p2f((void *)(local_30));
          }
        }
        piVar2 = (int *)*piVar2;
        piVar3 = (int *)(**(code **)(*piVar9 + 0xd0))((void *)(piVar9), &stack0xffffffa8);
        piVar12 = piVar11;
        pfVar15 = pfVar4;
      } while (piVar2 != (int *)*piVar3);
    }
    uStack_1c = 2;
    uStack_1a = 0x34;
    FUN_0081dbf0(&local_2c,unaff_ESI);
    piVar9 = local_50;
    uVar6 = (**(code **)(*piStack_14 + 0x1c))((void *)(piStack_14), &local_2c);
    (*(code *)piVar9[5])(uVar6);
    piVar9 = piVar13;
    if ((bStack_20 & 4) != 0) {
      FUN_0093db80(&local_30,'\0');
    }
  }
  if ((piVar11 != (int *)0x0) && (piVar11 != (int *)0x0)) {
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  if ((piVar9 != (int *)0x0) && (piVar9 != (int *)0x0)) {
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  FUN_0081e230(unaff_EBX);
  if (piStack_6c != (int *)0x0) {
    (**(code **)(*piStack_6c + 4))((void *)(piStack_6c));
  }
  if (&stack0x00000000 != (undefined1 *)0x50) {
    (*(code *)local_50[1])();
  }
  if ((2 < (int)((int)apwStack_48[0] - (int)local_50 & 0xfffffffeU)) && (local_50 != (int *)0x0)) {
    FUN_00f47380((int)local_50);
  }
  return;
}
#undef piStack_6c
#undef local_54
#undef local_50
#undef local_4c
#undef apwStack_48
#undef local_3c
#undef local_34
#undef local_30
#undef local_2c
#undef auStack_28
#undef bStack_20
#undef uStack_1c
#undef uStack_1a
#undef uStack_18
#undef uStack_16
#undef piStack_14
#undef piStack_10
#undef piStack_c
#undef piStack_8
#undef acStack_4

// FUN_00820af0 @ 0x00820af0 (SporeApp(V2).c:638636) [frame]
int FUN_00820af0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  sym_1_find_082850(this,local_14,param_1);
  if (local_14[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    FUN_0081e5a0(this,local_14 + 2,local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}
#undef local_14

// FUN_00820b50 @ 0x00820b50 (SporeApp(V2).c:638653)
void * FUN_00820b50(void *this, void *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 0xb;
  *(undefined2 *)((int)this + 0x12) = 0x12;
  FUN_0093dd80(this,0x12,9,param_1,0x10,1);
  return this;
}

// FUN_00820b80 @ 0x00820b80 (SporeApp(V2).c:638664)
void * FUN_00820b80(void *this, void *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 0xb;
  *(undefined2 *)((int)this + 0x12) = 0x13;
  FUN_0093dd80(this,0x13,9,param_1,0x10,1);
  return this;
}

// FUN_00820bb0 @ 0x00820bb0 (SporeApp(V2).c:638675)
void FUN_00820bb0(void *this, undefined4 *param_1, undefined4 *param_2)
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
      goto LAB_00820c50;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,&DAT_013f6b3c,0);
LAB_00820c50: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// SP_cPropertyUI_cPropertyUI @ 0x00820cc0 (SporeApp(V2).c:638732)
undefined4 * SP_cPropertyUI_cPropertyUI(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[6] = 0x41200000;
  param_1[0xb] = 0x3f800000;
  param_1[7] = 0x41000000;
  param_1[0xc] = 0x43800000;
  *param_1 = &PTR_FUN_01419d78;
  param_1[1] = &PTR_LAB_01419d68;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[8] = 0x42700000;
  param_1[0xd] = 0;
  param_1[0xe] = 0x3e800000;
  param_1[0xf] = 1;
  *(undefined1 *)(param_1 + 0x10) = 0;
  cSPUILayout_cSPUILayout(param_1 + 0x11);
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x50] = 0x3f800000;
  param_1[0x51] = 0x40000000;
  param_1[0x4e] = 1;
  param_1[0x4f] = 0;
  param_1[0x52] = 0;
  param_1[0x4d] = &DAT_0154df28;
  param_1[0x58] = 0x3f800000;
  param_1[0x59] = 0x40000000;
  param_1[0x56] = 1;
  param_1[0x55] = &DAT_0154df28;
  param_1[0x57] = 0;
  param_1[0x5a] = 0;
  param_1[0x60] = 0x3f800000;
  param_1[0x61] = 0x40000000;
  param_1[0x5e] = 1;
  param_1[0x5d] = &DAT_0154df28;
  param_1[0x5f] = 0;
  param_1[0x62] = 0;
  return param_1;
}

// FUN_00820ec0 @ 0x00820ec0 (SporeApp(V2).c:638814) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_00820ec0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb0;
  short sVar1;
  int *piVar2;
  int *piVar3;
  short *psVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  long lVar11;
  short *psVar12;
  wchar_t *unaff_EBX;
  int *piVar13;
  int *piVar14;
  int *unaff_EBP;
  int *unaff_EDI;
#define ppiStack_60 GHIDRA_FVAR(int **, 0x60)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define auStack_3c GHIDRA_FARR(undefined1, [4], 0x3c)
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define abStack_2c GHIDRA_FARR(byte, [4], 0x2c)
#define auStack_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define uStack_24 GHIDRA_FVAR(undefined2, 0x24)
#define uStack_22 GHIDRA_FVAR(undefined2, 0x22)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined2, 0x1c)
#define uStack_1a GHIDRA_FVAR(undefined2, 0x1a)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar13 = (int *)0x0;
  local_4c = 0;
  local_38 = &_Src_01667bac;
  local_34 = &_Src_01667bac;
  local_30 = &DAT_01667bae;
  local_48 = (int *)0x0;
  local_40 = param_1;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_48;
  if (local_48 != (int *)0x0) {
    local_48 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)param_1[3];
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1[4]);
  piVar2 = piStack_8;
  ppiStack_60 = &local_48;
  if ((char)iStack_4 == '\0') {
    if ((piStack_8 != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(*piStack_8 + 0xc))((void *)(piStack_8), 0xcf428691), piVar3 != (int *)0x0)) {
      (**(code **)*piVar3)((void *)(piVar3));
      piVar13 = piVar3;
    }
    psVar4 = (short *)(**(code **)(*piVar13 + 0x54))((void *)(piVar13));
    sVar1 = *psVar4;
    psVar12 = psVar4;
    while (sVar1 != 0) {
      psVar12 = psVar12 + 1;
      sVar1 = *psVar12;
    }
    FUN_00423650(&iStack_44,psVar4,psVar4 + ((int)psVar12 - (int)psVar4 >> 1));
    piStack_10 = (int *)0x0;
    FUN_0093dd80(&uStack_20,0x13,9,&iStack_44,0x10,1);
    uStack_22 = 9;
    uStack_24 = 2;
    FUN_00542b80(&local_34,&uStack_20);
    iStack_4 = *unaff_EBP;
    uVar5 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), &local_34);
    (**(code **)(iStack_4 + 0x14))(uVar5);
    if ((abStack_2c[0] & 4) != 0) {
      FUN_0093db80(auStack_3c,'\0');
    }
    unaff_EBP = param_1;
    if ((bStack_18 & 4) != 0) {
      FUN_0093db80(auStack_28,'\0');
    }
  }
  else {
    iVar9 = *unaff_EBP;
    uVar5 = (**(code **)(*piStack_8 + 0x1c))((void *)(piStack_8));
    puVar6 = (undefined4 *)(**(code **)(iVar9 + 0x28))(uVar5);
    if ((*(byte *)(puVar6 + 4) & 0x30) == 0) {
      piStack_8 = (int *)(-(uint)(*(short *)((int)puVar6 + 0x12) != 0) & (uint)puVar6);
    }
    else {
      piStack_8 = (int *)*puVar6;
    }
    piVar7 = (int *)(**(code **)(*piVar2 + 0xcc))((void *)(piVar2), &local_4c);
    piVar7 = (int *)*piVar7;
    piVar8 = (int *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &stack0xffffffb0);
    piVar14 = piVar13;
    piVar10 = piStack_10;
    if (piVar7 != (int *)*piVar8) {
      do {
        unaff_EDI = piVar10;
        iVar9 = (**(code **)(piVar7[-1] + 0x1c))();
        piVar13 = piVar14;
        if (iVar9 != 0) {
          piVar10 = piVar7 + -1;
          piVar8 = piVar3;
          if (piVar10 != piVar3) {
            if (piVar10 != (int *)0x0) {
              (**(code **)*piVar10)((void *)(piVar10));
            }
            piVar2 = piStack_14;
            piVar8 = piVar10;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
              piVar2 = piStack_14;
              piVar8 = piVar10;
            }
          }
          if (piVar8 == (int *)0x0) {
            piVar10 = (int *)0x0;
            piVar3 = piVar8;
          }
          else {
            piVar10 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0xcf428691);
            piVar3 = piVar8;
          }
          if (piVar10 != piVar14) {
            if (piVar10 != (int *)0x0) {
              (**(code **)*piVar10)((void *)(piVar10));
            }
            piVar13 = piVar10;
            piVar2 = piStack_14;
            if (piVar14 != (int *)0x0) {
              (**(code **)(*piVar14 + 4))((void *)(piVar14));
              piVar2 = piStack_14;
            }
          }
          psVar4 = (short *)(**(code **)(*piVar13 + 0x54))((void *)(piVar13));
          sVar1 = *psVar4;
          psVar12 = psVar4;
          while (sVar1 != 0) {
            psVar12 = psVar12 + 1;
            sVar1 = *psVar12;
          }
          FUN_00423650(&stack0xffffffb0,psVar4,psVar4 + ((int)psVar12 - (int)psVar4 >> 1));
          lVar11 = wcstol(unaff_EBX,(wchar_t **)0x0,0);
          *unaff_EDI = lVar11;
          unaff_EDI = unaff_EDI + 1;
        }
        piVar7 = (int *)*piVar7;
        piVar8 = (int *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &stack0xffffffac);
        piVar14 = piVar13;
        piVar10 = unaff_EDI;
      } while (piVar7 != (int *)*piVar8);
    }
    uStack_1c = 2;
    uStack_1a = 9;
    FUN_0081d800(abStack_2c,piStack_10);
    piVar3 = local_48;
    uVar5 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), abStack_2c);
    (*(code *)piVar3[5])(uVar5);
    if ((bStack_18 & 4) != 0) {
      FUN_0093db80(auStack_28,'\0');
    }
    if ((&local_48 != (int **)0x0) && (ppiStack_60 = (int **)0x0, &local_48 != (int **)0x0)) {
      (*(code *)local_48[1])();
    }
  }
  if ((piVar13 != (int *)0x0) && (piVar13 != (int *)0x0)) {
    (**(code **)(*piVar13 + 4))((void *)(piVar13));
  }
  FUN_0081e230((int)unaff_EBP);
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  if ((2 < (int)(iStack_44 - local_4c & 0xfffffffeU)) && (local_4c != 0)) {
    FUN_00f47380(local_4c);
  }
  if (ppiStack_60 != (int **)0x0) {
    (*(code *)(*ppiStack_60)[1])((void *)(ppiStack_60));
  }
  return;
}
#undef ppiStack_60
#undef local_4c
#undef local_48
#undef iStack_44
#undef local_40
#undef auStack_3c
#undef local_38
#undef local_34
#undef local_30
#undef abStack_2c
#undef auStack_28
#undef uStack_24
#undef uStack_22
#undef uStack_20
#undef uStack_1c
#undef uStack_1a
#undef bStack_18
#undef piStack_14
#undef piStack_10
#undef piStack_8
#undef iStack_4

// FUN_00821260 @ 0x00821260 (SporeApp(V2).c:639009) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_00821260_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb0;
  short sVar1;
  ulong *puVar2;
  int *piVar3;
  int *piVar4;
  short *psVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  ulong uVar11;
  short *psVar12;
  wchar_t *unaff_EBX;
  int *unaff_EBP;
  int *piVar13;
  int *piVar14;
  ulong *unaff_EDI;
  int *piVar15;
#define ppiStack_60 GHIDRA_FVAR(int **, 0x60)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define auStack_3c GHIDRA_FARR(undefined1, [4], 0x3c)
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define abStack_2c GHIDRA_FARR(byte, [4], 0x2c)
#define auStack_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define uStack_24 GHIDRA_FVAR(undefined2, 0x24)
#define uStack_22 GHIDRA_FVAR(undefined2, 0x22)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined2, 0x1c)
#define uStack_1a GHIDRA_FVAR(undefined2, 0x1a)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define puStack_10 GHIDRA_FVAR(ulong *, 0x10)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar13 = (int *)0x0;
  local_4c = 0;
  local_38 = &_Src_01667bac;
  local_34 = &_Src_01667bac;
  local_30 = &DAT_01667bae;
  local_48 = (int *)0x0;
  local_40 = param_1;
  piVar3 = (int *)PropertyManager();
  piVar4 = local_48;
  if (local_48 != (int *)0x0) {
    local_48 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = (int *)param_1[3];
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1[4]);
  piVar3 = piStack_8;
  ppiStack_60 = &local_48;
  if ((char)iStack_4 == '\0') {
    if ((piStack_8 != (int *)0x0) &&
       (piVar4 = (int *)(**(code **)(*piStack_8 + 0xc))((void *)(piStack_8), 0xcf428691), piVar4 != (int *)0x0)) {
      (**(code **)*piVar4)((void *)(piVar4));
      piVar13 = piVar4;
    }
    psVar5 = (short *)(**(code **)(*piVar13 + 0x54))((void *)(piVar13));
    sVar1 = *psVar5;
    psVar12 = psVar5;
    while (sVar1 != 0) {
      psVar12 = psVar12 + 1;
      sVar1 = *psVar12;
    }
    FUN_00423650(&iStack_44,psVar5,psVar5 + ((int)psVar12 - (int)psVar5 >> 1));
    puStack_10 = (ulong *)0x0;
    FUN_0093dd80(&uStack_20,0x13,9,&iStack_44,0x10,1);
    uStack_22 = 10;
    uStack_24 = 2;
    FUN_00542b80(&local_34,&uStack_20);
    iStack_4 = *unaff_EBP;
    uVar6 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), &local_34);
    (**(code **)(iStack_4 + 0x14))(uVar6);
    if ((abStack_2c[0] & 4) != 0) {
      FUN_0093db80(auStack_3c,'\0');
    }
    unaff_EBP = param_1;
    if ((bStack_18 & 4) != 0) {
      FUN_0093db80(auStack_28,'\0');
    }
  }
  else {
    iVar10 = *unaff_EBP;
    uVar6 = (**(code **)(*piStack_8 + 0x1c))((void *)(piStack_8));
    puVar7 = (undefined4 *)(**(code **)(iVar10 + 0x28))(uVar6);
    if ((*(byte *)(puVar7 + 4) & 0x30) == 0) {
      piStack_8 = (int *)(-(uint)(*(short *)((int)puVar7 + 0x12) != 0) & (uint)puVar7);
    }
    else {
      piStack_8 = (int *)*puVar7;
    }
    piVar8 = (int *)(**(code **)(*piVar3 + 0xcc))((void *)(piVar3), &local_4c);
    piVar8 = (int *)*piVar8;
    piVar9 = (int *)(**(code **)(*piVar3 + 0xd0))((void *)(piVar3), &stack0xffffffb0);
    piVar14 = piVar13;
    puVar2 = puStack_10;
    if (piVar8 != (int *)*piVar9) {
      do {
        unaff_EDI = puVar2;
        iVar10 = (**(code **)(piVar8[-1] + 0x1c))();
        piVar13 = piVar14;
        if (iVar10 != 0) {
          piVar9 = piVar8 + -1;
          piVar15 = piVar4;
          if (piVar9 != piVar4) {
            if (piVar9 != (int *)0x0) {
              (**(code **)*piVar9)((void *)(piVar9));
            }
            piVar3 = piStack_14;
            piVar15 = piVar9;
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 4))((void *)(piVar4));
              piVar3 = piStack_14;
              piVar15 = piVar9;
            }
          }
          if (piVar15 == (int *)0x0) {
            piVar9 = (int *)0x0;
            piVar4 = piVar15;
          }
          else {
            piVar9 = (int *)(**(code **)(*piVar15 + 0xc))((void *)(piVar15), 0xcf428691);
            piVar4 = piVar15;
          }
          if (piVar9 != piVar14) {
            if (piVar9 != (int *)0x0) {
              (**(code **)*piVar9)((void *)(piVar9));
            }
            piVar13 = piVar9;
            piVar3 = piStack_14;
            if (piVar14 != (int *)0x0) {
              (**(code **)(*piVar14 + 4))((void *)(piVar14));
              piVar3 = piStack_14;
            }
          }
          psVar5 = (short *)(**(code **)(*piVar13 + 0x54))((void *)(piVar13));
          sVar1 = *psVar5;
          psVar12 = psVar5;
          while (sVar1 != 0) {
            psVar12 = psVar12 + 1;
            sVar1 = *psVar12;
          }
          FUN_00423650(&stack0xffffffb0,psVar5,psVar5 + ((int)psVar12 - (int)psVar5 >> 1));
          uVar11 = wcstoul(unaff_EBX,(wchar_t **)0x0,0);
          *unaff_EDI = uVar11;
          unaff_EDI = unaff_EDI + 1;
        }
        piVar8 = (int *)*piVar8;
        piVar9 = (int *)(**(code **)(*piVar3 + 0xd0))((void *)(piVar3), &stack0xffffffac);
        piVar14 = piVar13;
        puVar2 = unaff_EDI;
      } while (piVar8 != (int *)*piVar9);
    }
    uStack_1c = 2;
    uStack_1a = 10;
    FUN_0081d870(abStack_2c,puStack_10);
    piVar4 = local_48;
    uVar6 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), abStack_2c);
    (*(code *)piVar4[5])(uVar6);
    if ((bStack_18 & 4) != 0) {
      FUN_0093db80(auStack_28,'\0');
    }
    if ((&local_48 != (int **)0x0) && (ppiStack_60 = (int **)0x0, &local_48 != (int **)0x0)) {
      (*(code *)local_48[1])();
    }
  }
  if ((piVar13 != (int *)0x0) && (piVar13 != (int *)0x0)) {
    (**(code **)(*piVar13 + 4))((void *)(piVar13));
  }
  FUN_0081e230((int)unaff_EBP);
  if (unaff_EDI != (ulong *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  if ((2 < (int)(iStack_44 - local_4c & 0xfffffffeU)) && (local_4c != 0)) {
    FUN_00f47380(local_4c);
  }
  if (ppiStack_60 != (int **)0x0) {
    (*(code *)(*ppiStack_60)[1])((void *)(ppiStack_60));
  }
  return;
}
#undef ppiStack_60
#undef local_4c
#undef local_48
#undef iStack_44
#undef local_40
#undef auStack_3c
#undef local_38
#undef local_34
#undef local_30
#undef abStack_2c
#undef auStack_28
#undef uStack_24
#undef uStack_22
#undef uStack_20
#undef uStack_1c
#undef uStack_1a
#undef bStack_18
#undef piStack_14
#undef puStack_10
#undef piStack_8
#undef iStack_4

// FUN_00821600 @ 0x00821600 (SporeApp(V2).c:639205) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_00821600_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffac;
  short sVar1;
  float *pfVar2;
  int *piVar3;
  int *piVar4;
  short *psVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  short *psVar11;
  int *unaff_EBP;
  int *piVar12;
  int *piVar13;
  float *unaff_EDI;
  float10 fVar14;
  int *piVar15;
#define ppiStack_64 GHIDRA_FVAR(int **, 0x64)
#define local_50 GHIDRA_FVAR(wint_t *, 0x50)
#define local_4c GHIDRA_FARR(int *, [2], 0x4c)
#define local_44 GHIDRA_FARR(int *, [2], 0x44)
#define auStack_3c GHIDRA_FARR(undefined1, [4], 0x3c)
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define abStack_2c GHIDRA_FARR(byte, [4], 0x2c)
#define auStack_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define uStack_24 GHIDRA_FVAR(undefined2, 0x24)
#define uStack_22 GHIDRA_FVAR(undefined2, 0x22)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined2, 0x1c)
#define uStack_1a GHIDRA_FVAR(undefined2, 0x1a)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define pfStack_10 GHIDRA_FVAR(float *, 0x10)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar12 = (int *)0x0;
  local_50 = (wint_t *)0x0;
  local_38 = &_Src_01667bac;
  local_34 = &_Src_01667bac;
  local_30 = &DAT_01667bae;
  local_4c[0] = (int *)0x0;
  local_44[0] = param_1;
  piVar3 = (int *)PropertyManager();
  piVar4 = local_4c[0];
  if (local_4c[0] != (int *)0x0) {
    local_4c[0] = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = (int *)param_1[3];
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1[4]);
  piVar3 = piStack_8;
  ppiStack_64 = local_4c;
  if ((char)iStack_4 == '\0') {
    if ((piStack_8 != (int *)0x0) &&
       (piVar4 = (int *)(**(code **)(*piStack_8 + 0xc))((void *)(piStack_8), 0xcf428691), piVar4 != (int *)0x0)) {
      (**(code **)*piVar4)((void *)(piVar4));
      piVar12 = piVar4;
    }
    psVar5 = (short *)(**(code **)(*piVar12 + 0x54))((void *)(piVar12));
    sVar1 = *psVar5;
    psVar11 = psVar5;
    while (sVar1 != 0) {
      psVar11 = psVar11 + 1;
      sVar1 = *psVar11;
    }
    FUN_00423650(local_44,psVar5,psVar5 + ((int)psVar11 - (int)psVar5 >> 1));
    pfStack_10 = (float *)0x0;
    FUN_0093dd80(&uStack_20,0x13,9,local_44,0x10,1);
    uStack_22 = 0xd;
    uStack_24 = 2;
    FUN_00542b80(&local_34,&uStack_20);
    iStack_4 = *unaff_EBP;
    uVar6 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), &local_34);
    (**(code **)(iStack_4 + 0x14))(uVar6);
    if ((abStack_2c[0] & 4) != 0) {
      FUN_0093db80(auStack_3c,'\0');
    }
    unaff_EBP = param_1;
    if ((bStack_18 & 4) != 0) {
      FUN_0093db80(auStack_28,'\0');
    }
  }
  else {
    iVar10 = *unaff_EBP;
    uVar6 = (**(code **)(*piStack_8 + 0x1c))((void *)(piStack_8));
    puVar7 = (undefined4 *)(**(code **)(iVar10 + 0x28))(uVar6);
    if ((*(byte *)(puVar7 + 4) & 0x30) == 0) {
      piStack_8 = (int *)(-(uint)(*(short *)((int)puVar7 + 0x12) != 0) & (uint)puVar7);
    }
    else {
      piStack_8 = (int *)*puVar7;
    }
    piVar8 = (int *)(**(code **)(*piVar3 + 0xcc))((void *)(piVar3), &local_50);
    piVar8 = (int *)*piVar8;
    piVar9 = (int *)(**(code **)(*piVar3 + 0xd0))((void *)(piVar3), &stack0xffffffac);
    piVar13 = piVar12;
    pfVar2 = pfStack_10;
    if (piVar8 != (int *)*piVar9) {
      do {
        unaff_EDI = pfVar2;
        iVar10 = (**(code **)(piVar8[-1] + 0x1c))();
        piVar12 = piVar13;
        if (iVar10 != 0) {
          piVar9 = piVar8 + -1;
          piVar15 = piVar4;
          if (piVar9 != piVar4) {
            if (piVar9 != (int *)0x0) {
              (**(code **)*piVar9)((void *)(piVar9));
            }
            piVar3 = piStack_14;
            piVar15 = piVar9;
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 4))((void *)(piVar4));
              piVar3 = piStack_14;
              piVar15 = piVar9;
            }
          }
          if (piVar15 == (int *)0x0) {
            piVar9 = (int *)0x0;
            piVar4 = piVar15;
          }
          else {
            piVar9 = (int *)(**(code **)(*piVar15 + 0xc))((void *)(piVar15), 0xcf428691);
            piVar4 = piVar15;
          }
          if (piVar9 != piVar13) {
            if (piVar9 != (int *)0x0) {
              (**(code **)*piVar9)((void *)(piVar9));
            }
            piVar12 = piVar9;
            piVar3 = piStack_14;
            if (piVar13 != (int *)0x0) {
              (**(code **)(*piVar13 + 4))((void *)(piVar13));
              piVar3 = piStack_14;
            }
          }
          psVar5 = (short *)(**(code **)(*piVar12 + 0x54))((void *)(piVar12));
          sVar1 = *psVar5;
          psVar11 = psVar5;
          while (sVar1 != 0) {
            psVar11 = psVar11 + 1;
            sVar1 = *psVar11;
          }
          FUN_00423650(&local_50,psVar5,psVar5 + ((int)psVar11 - (int)psVar5 >> 1));
          fVar14 = FUN_0092ddc0(local_50,(undefined4 *)&stack0xffffffac);
          *unaff_EDI = (float)fVar14;
          unaff_EDI = unaff_EDI + 1;
        }
        piVar8 = (int *)*piVar8;
        piVar9 = (int *)(**(code **)(*piVar3 + 0xd0))((void *)(piVar3), &stack0xffffffa8);
        piVar13 = piVar12;
        pfVar2 = unaff_EDI;
      } while (piVar8 != (int *)*piVar9);
    }
    uStack_1c = 2;
    uStack_1a = 0xd;
    FUN_0081d8e0(abStack_2c,pfStack_10);
    piVar4 = local_4c[0];
    uVar6 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), abStack_2c);
    (*(code *)piVar4[5])(uVar6);
    if ((bStack_18 & 4) != 0) {
      FUN_0093db80(auStack_28,'\0');
    }
    if ((local_4c != (int **)0x0) && (ppiStack_64 = (int **)0x0, local_4c != (int **)0x0)) {
      (*(code *)local_4c[0][1])();
    }
  }
  if ((piVar12 != (int *)0x0) && (piVar12 != (int *)0x0)) {
    (**(code **)(*piVar12 + 4))((void *)(piVar12));
  }
  FUN_0081e230((int)unaff_EBP);
  if (unaff_EDI != (float *)0x0) {
    (**(code **)((int)*unaff_EDI + 4))();
  }
  if ((2 < (int)((int)local_44[0] - (int)local_4c[0] & 0xfffffffeU)) && (local_4c[0] != (int *)0x0))
  {
    FUN_00f47380((int)local_4c[0]);
  }
  if (ppiStack_64 != (int **)0x0) {
    (*(code *)(*ppiStack_64)[1])((void *)(ppiStack_64));
  }
  return;
}
#undef ppiStack_64
#undef local_50
#undef local_4c
#undef local_44
#undef auStack_3c
#undef local_38
#undef local_34
#undef local_30
#undef abStack_2c
#undef auStack_28
#undef uStack_24
#undef uStack_22
#undef uStack_20
#undef uStack_1c
#undef uStack_1a
#undef bStack_18
#undef piStack_14
#undef pfStack_10
#undef piStack_8
#undef iStack_4

// FUN_008219a0 @ 0x008219a0 (SporeApp(V2).c:639400) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_008219a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffb4;
  short sVar1;
  int *piVar2;
  int *piVar3;
  short *psVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  short *psVar12;
  int *unaff_EBP;
  int *piVar13;
  int *unaff_EDI;
#define ppiStack_5c GHIDRA_FVAR(int **, 0x5c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
  LPCWSTR pWStack_40;
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined2 *, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined1, [8], 0x28)
#define auStack_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define uStack_1c GHIDRA_FVAR(undefined2, 0x1c)
#define uStack_1a GHIDRA_FVAR(undefined2, 0x1a)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar13 = (int *)0x0;
  local_48 = 0;
  local_34 = &_Src_01667bac;
  local_30 = &_Src_01667bac;
  local_2c = &DAT_01667bae;
  local_44 = (int *)0x0;
  local_3c = param_1;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_44;
  if (local_44 != (int *)0x0) {
    local_44 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)param_1[3];
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1[4]);
  piVar2 = piStack_8;
  ppiStack_5c = &local_44;
  if ((char)iStack_4 == '\0') {
    if ((piStack_8 != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(*piStack_8 + 0xc))((void *)(piStack_8), 0xcf428691), piVar3 != (int *)0x0)) {
      (**(code **)*piVar3)((void *)(piVar3));
      piVar13 = piVar3;
    }
    psVar4 = (short *)(**(code **)(*piVar13 + 0x54))((void *)(piVar13));
    sVar1 = *psVar4;
    psVar12 = psVar4;
    while (sVar1 != 0) {
      psVar12 = psVar12 + 1;
      sVar1 = *psVar12;
    }
    FUN_00423650(&pWStack_40,psVar4,psVar4 + ((int)psVar12 - (int)psVar4 >> 1));
    EA_ConvertToString8(&local_30,pWStack_40,0xffffffff);
    piStack_10 = (int *)0x12000b;
    FUN_0093dd80(auStack_20,0x12,9,&local_30,0x10,1);
    iStack_4 = *unaff_EBP;
    uVar5 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), auStack_20);
    (**(code **)(iStack_4 + 0x14))(uVar5);
    if ((bStack_18 & 4) != 0) {
      FUN_0093db80(auStack_28,'\0');
    }
    unaff_EBP = param_1;
    if ((1 < (int)local_30 - iStack_38) && (iStack_38 != 0)) {
      FUN_00f47380(iStack_38);
    }
  }
  else {
    iVar9 = *unaff_EBP;
    uVar5 = (**(code **)(*piStack_8 + 0x1c))((void *)(piStack_8));
    puVar6 = (undefined4 *)(**(code **)(iVar9 + 0x28))(uVar5);
    if ((*(byte *)(puVar6 + 4) & 0x30) == 0) {
      piStack_8 = (int *)(-(uint)(*(short *)((int)puVar6 + 0x12) != 0) & (uint)puVar6);
    }
    else {
      piStack_8 = (int *)*puVar6;
    }
    piVar7 = (int *)(**(code **)(*piVar2 + 0xcc))((void *)(piVar2), &local_48);
    piVar7 = (int *)*piVar7;
    piVar8 = (int *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &stack0xffffffb4);
    piVar11 = piVar13;
    piVar10 = piStack_10;
    if (piVar7 != (int *)*piVar8) {
      do {
        unaff_EDI = piVar10;
        iVar9 = (**(code **)(piVar7[-1] + 0x1c))();
        piVar13 = piVar11;
        if (iVar9 != 0) {
          piVar10 = piVar7 + -1;
          piVar8 = piVar3;
          if (piVar10 != piVar3) {
            if (piVar10 != (int *)0x0) {
              (**(code **)*piVar10)((void *)(piVar10));
            }
            piVar2 = piStack_14;
            piVar8 = piVar10;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
              piVar2 = piStack_14;
              piVar8 = piVar10;
            }
          }
          if (piVar8 == (int *)0x0) {
            piVar10 = (int *)0x0;
            piVar3 = piVar8;
          }
          else {
            piVar10 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0xcf428691);
            piVar3 = piVar8;
          }
          if (piVar10 != piVar11) {
            if (piVar10 != (int *)0x0) {
              (**(code **)*piVar10)((void *)(piVar10));
            }
            piVar13 = piVar10;
            piVar2 = piStack_14;
            if (piVar11 != (int *)0x0) {
              (**(code **)(*piVar11 + 4))((void *)(piVar11));
              piVar2 = piStack_14;
            }
          }
          psVar4 = (short *)(**(code **)(*piVar13 + 0x54))((void *)(piVar13));
          sVar1 = *psVar4;
          psVar12 = psVar4;
          while (sVar1 != 0) {
            psVar12 = psVar12 + 1;
            sVar1 = *psVar12;
          }
          FUN_00423650(&stack0xffffffb4,psVar4,psVar4 + ((int)psVar12 - (int)psVar4 >> 1));
          piVar11 = ConvertToString8(&local_3c,(undefined4 *)&stack0xffffffb4);
          if (piVar11 != unaff_EDI) {
            FUN_00454cb0(unaff_EDI,(void *)*piVar11,(undefined1 *)piVar11[1]);
          }
          if ((1 < (int)local_34 - (int)local_3c) && (local_3c != (int *)0x0)) {
            FUN_00f47380((int)local_3c);
          }
          unaff_EDI = unaff_EDI + 4;
        }
        piVar7 = (int *)*piVar7;
        piVar8 = (int *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &stack0xffffffb0);
        piVar11 = piVar13;
        piVar10 = unaff_EDI;
      } while (piVar7 != (int *)*piVar8);
    }
    uStack_1c = 2;
    uStack_1a = 0x12;
    FUN_0081d950(&local_2c,piStack_10);
    piVar3 = local_44;
    uVar5 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), &local_2c);
    (*(code *)piVar3[5])(uVar5);
    if ((bStack_18 & 4) != 0) {
      FUN_0093db80(auStack_28,'\0');
    }
    if ((&local_44 != (int **)0x0) && (ppiStack_5c = (int **)0x0, &local_44 != (int **)0x0)) {
      (*(code *)local_44[1])();
    }
  }
  if ((piVar13 != (int *)0x0) && (piVar13 != (int *)0x0)) {
    (**(code **)(*piVar13 + 4))((void *)(piVar13));
  }
  FUN_0081e230((int)unaff_EBP);
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  if ((2 < (int)((int)pWStack_40 - local_48 & 0xfffffffeU)) && (local_48 != 0)) {
    FUN_00f47380(local_48);
  }
  if (ppiStack_5c != (int **)0x0) {
    (*(code *)(*ppiStack_5c)[1])((void *)(ppiStack_5c));
  }
  return;
}
#undef ppiStack_5c
#undef local_48
#undef local_44
#undef local_3c
#undef iStack_38
#undef local_34
#undef local_30
#undef local_2c
#undef auStack_28
#undef auStack_20
#undef uStack_1c
#undef uStack_1a
#undef bStack_18
#undef piStack_14
#undef piStack_10
#undef piStack_8
#undef iStack_4

// FUN_00821d70 @ 0x00821d70 (SporeApp(V2).c:639593) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_00821d70_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffc4;
  short sVar1;
  int *piVar2;
  int *piVar3;
  short *psVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  short *psVar11;
  void *unaff_EBX;
  int *unaff_EBP;
  int *piVar12;
  int *piVar13;
  int *unaff_EDI;
#define ppiStack_4c GHIDRA_FVAR(int **, 0x4c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar12 = (int *)0x0;
  local_38 = (undefined2 *)0x0;
  local_24 = &_Src_01667bac;
  local_20 = &_Src_01667bac;
  local_1c = &DAT_01667bae;
  local_34 = (int *)0x0;
  local_2c = param_1;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_34;
  if (local_34 != (int *)0x0) {
    local_34 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)param_1[3];
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1[4]);
  piVar2 = piStack_8;
  ppiStack_4c = &local_34;
  if ((char)iStack_4 == '\0') {
    if ((piStack_8 != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(*piStack_8 + 0xc))((void *)(piStack_8), 0xcf428691), piVar3 != (int *)0x0)) {
      (**(code **)*piVar3)((void *)(piVar3));
      piVar12 = piVar3;
    }
    psVar4 = (short *)(**(code **)(*piVar12 + 0x54))((void *)(piVar12));
    sVar1 = *psVar4;
    psVar11 = psVar4;
    while (sVar1 != 0) {
      psVar11 = psVar11 + 1;
      sVar1 = *psVar11;
    }
    FUN_00423650(&iStack_30,psVar4,psVar4 + ((int)psVar11 - (int)psVar4 >> 1));
    piStack_10 = (int *)0x13000b;
    FUN_0093dd80(&local_20,0x13,9,&iStack_30,0x10,1);
    iStack_4 = *unaff_EBP;
    uVar5 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), &local_20);
    (**(code **)(iStack_4 + 0x14))(uVar5);
    unaff_EBP = param_1;
    if ((bStack_18 & 4) != 0) {
      FUN_0093db80(auStack_28,'\0');
    }
  }
  else {
    iVar9 = *unaff_EBP;
    uVar5 = (**(code **)(*piStack_8 + 0x1c))((void *)(piStack_8));
    puVar6 = (undefined4 *)(**(code **)(iVar9 + 0x28))(uVar5);
    if ((*(byte *)(puVar6 + 4) & 0x30) == 0) {
      piStack_8 = (int *)(-(uint)(*(short *)((int)puVar6 + 0x12) != 0) & (uint)puVar6);
    }
    else {
      piStack_8 = (int *)*puVar6;
    }
    piVar7 = (int *)(**(code **)(*piVar2 + 0xcc))((void *)(piVar2), &local_38);
    piVar7 = (int *)*piVar7;
    piVar8 = (int *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &stack0xffffffc4);
    piVar13 = piVar12;
    piVar10 = piStack_10;
    if (piVar7 != (int *)*piVar8) {
      do {
        unaff_EDI = piVar10;
        iVar9 = (**(code **)(piVar7[-1] + 0x1c))();
        piVar12 = piVar13;
        if (iVar9 != 0) {
          piVar10 = piVar7 + -1;
          piVar8 = piVar3;
          if (piVar10 != piVar3) {
            if (piVar10 != (int *)0x0) {
              (**(code **)*piVar10)((void *)(piVar10));
            }
            piVar2 = piStack_14;
            piVar8 = piVar10;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
              piVar2 = piStack_14;
              piVar8 = piVar10;
            }
          }
          if (piVar8 == (int *)0x0) {
            piVar10 = (int *)0x0;
            piVar3 = piVar8;
          }
          else {
            piVar10 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0xcf428691);
            piVar3 = piVar8;
          }
          if (piVar10 != piVar13) {
            if (piVar10 != (int *)0x0) {
              (**(code **)*piVar10)((void *)(piVar10));
            }
            piVar12 = piVar10;
            piVar2 = piStack_14;
            if (piVar13 != (int *)0x0) {
              (**(code **)(*piVar13 + 4))((void *)(piVar13));
              piVar2 = piStack_14;
            }
          }
          psVar4 = (short *)(**(code **)(*piVar12 + 0x54))((void *)(piVar12));
          sVar1 = *psVar4;
          psVar11 = psVar4;
          while (sVar1 != 0) {
            psVar11 = psVar11 + 1;
            sVar1 = *psVar11;
          }
          FUN_00423650(&stack0xffffffc4,psVar4,psVar4 + ((int)psVar11 - (int)psVar4 >> 1));
          if ((int *)&stack0xffffffc4 != unaff_EDI) {
            FUN_00423650(unaff_EDI,unaff_EBX,local_38);
          }
          unaff_EDI = unaff_EDI + 4;
        }
        piVar7 = (int *)*piVar7;
        piVar8 = (int *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &stack0xffffffc0);
        piVar13 = piVar12;
        piVar10 = unaff_EDI;
      } while (piVar7 != (int *)*piVar8);
    }
    local_1c = (undefined2 *)0x130002;
    FUN_0081d9c0(&local_2c,piStack_10);
    piVar3 = local_34;
    uVar5 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), &local_2c);
    (*(code *)piVar3[5])(uVar5);
    if ((bStack_18 & 4) != 0) {
      FUN_0093db80(auStack_28,'\0');
    }
    if ((&local_34 != (int **)0x0) && (ppiStack_4c = (int **)0x0, &local_34 != (int **)0x0)) {
      (*(code *)local_34[1])();
    }
  }
  if ((piVar12 != (int *)0x0) && (piVar12 != (int *)0x0)) {
    (**(code **)(*piVar12 + 4))((void *)(piVar12));
  }
  FUN_0081e230((int)unaff_EBP);
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  if ((2 < (int)(iStack_30 - (int)local_38 & 0xfffffffeU)) && (local_38 != (undefined2 *)0x0)) {
    FUN_00f47380((int)local_38);
  }
  if (ppiStack_4c != (int **)0x0) {
    (*(code *)(*ppiStack_4c)[1])((void *)(ppiStack_4c));
  }
  return;
}
#undef ppiStack_4c
#undef local_38
#undef local_34
#undef iStack_30
#undef local_2c
#undef auStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef bStack_18
#undef piStack_14
#undef piStack_10
#undef piStack_8
#undef iStack_4

// FUN_008220e0 @ 0x008220e0 (SporeApp(V2).c:639780) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_008220e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x1a0);
  extern undefined4 _DAT_00000000;
  undefined4 stack0xfffffe64;
  undefined4 stack0xfffffe68;
  undefined4 stack0xfffffe6c;
  ushort uVar1;
  byte bVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  short *psVar9;
  void *pvVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  int *piVar14;
  float *pfVar15;
  int *unaff_EDI;
  float10 fVar16;
  int *piVar17;
#define piStack_1a0 GHIDRA_FVAR(int *, 0x1a0)
  float *pfVar18;
#define pfStack_18c GHIDRA_FVAR(float *, 0x18c)
#define iStack_188 GHIDRA_FVAR(int, 0x188)
#define pfStack_184 GHIDRA_FVAR(float *, 0x184)
#define local_180 GHIDRA_FVAR(undefined4, 0x180)
#define aiStack_17c GHIDRA_FARR(int, [2], 0x17c)
#define iStack_174 GHIDRA_FVAR(int, 0x174)
#define pwStack_170 GHIDRA_FVAR(wchar_t *, 0x170)
#define piStack_16c GHIDRA_FVAR(int *, 0x16c)
  LPCWSTR pWStack_168;
#define puStack_164 GHIDRA_FVAR(undefined *, 0x164)
#define piStack_160 GHIDRA_FVAR(int *, 0x160)
#define piStack_15c GHIDRA_FVAR(int *, 0x15c)
#define uStack_158 GHIDRA_FVAR(undefined4, 0x158)
#define piStack_154 GHIDRA_FVAR(int *, 0x154)
#define auStack_150 GHIDRA_FARR(undefined1, [16], 0x150)
#define apfStack_140 GHIDRA_FARR(float *, [2], 0x140)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define auStack_134 GHIDRA_FARR(undefined1, [4], 0x134)
#define auStack_130 GHIDRA_FARR(undefined1, [4], 0x130)
#define auStack_12c GHIDRA_FARR(undefined1, [4], 0x12c)
#define iStack_128 GHIDRA_FVAR(int, 0x128)
#define auStack_124 GHIDRA_FARR(undefined1, [4], 0x124)
#define auStack_120 GHIDRA_FARR(undefined1, [4], 0x120)
#define local_11c GHIDRA_FVAR(int, 0x11c)
#define auStack_118 GHIDRA_FARR(undefined1, [4], 0x118)
#define auStack_114 GHIDRA_FARR(undefined1, [4], 0x114)
#define afStack_110 GHIDRA_FARR(float, [3], 0x110)
#define auStack_104 GHIDRA_FARR(undefined1, [4], 0x104)
#define auStack_100 GHIDRA_FARR(undefined1, [4], 0x100)
#define auStack_fc GHIDRA_FARR(undefined1, [4], 0xfc)
#define auStack_f8 GHIDRA_FARR(undefined1, [4], 0xf8)
#define auStack_f4 GHIDRA_FARR(undefined1, [4], 0xf4)
#define auStack_f0 GHIDRA_FARR(undefined1, [4], 0xf0)
#define auStack_ec GHIDRA_FARR(undefined1, [4], 0xec)
#define auStack_e8 GHIDRA_FARR(undefined1, [4], 0xe8)
#define auStack_e4 GHIDRA_FARR(undefined1, [4], 0xe4)
#define afStack_e0 GHIDRA_FARR(float, [4], 0xe0)
#define iStack_d0 GHIDRA_FVAR(int, 0xd0)
#define auStack_c8 GHIDRA_FARR(ulong, [4], 0xc8)
#define iStack_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b0 GHIDRA_FARR(float, [9], 0xb0)
#define auStack_8c GHIDRA_FARR(undefined1, [4], 0x8c)
#define auStack_88 GHIDRA_FARR(undefined1, [4], 0x88)
#define auStack_84 GHIDRA_FARR(undefined1, [4], 0x84)
#define auStack_80 GHIDRA_FARR(undefined1, [4], 0x80)
#define auStack_7c GHIDRA_FARR(undefined1, [4], 0x7c)
#define auStack_78 GHIDRA_FARR(undefined1, [4], 0x78)
#define auStack_74 GHIDRA_FARR(undefined1, [4], 0x74)
#define auStack_70 GHIDRA_FARR(undefined1, [4], 0x70)
#define auStack_6c GHIDRA_FARR(undefined1, [4], 0x6c)
#define auStack_68 GHIDRA_FARR(undefined1, [4], 0x68)
#define auStack_64 GHIDRA_FARR(undefined1, [4], 0x64)
#define auStack_60 GHIDRA_FARR(undefined1, [4], 0x60)
#define auStack_5c GHIDRA_FARR(undefined1, [4], 0x5c)
#define auStack_58 GHIDRA_FARR(undefined1, [4], 0x58)
#define auStack_54 GHIDRA_FARR(undefined1, [4], 0x54)
#define auStack_50 GHIDRA_FARR(undefined1, [4], 0x50)
#define auStack_4c GHIDRA_FARR(undefined1, [4], 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define afStack_44 GHIDRA_FARR(float, [4], 0x44)
#define aiStack_34 GHIDRA_FARR(int, [3], 0x34)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  pfVar15 = (float *)0x0;
  local_180 = (int *)0x0;
  local_b0[0] = 0.0;
  local_b0[1] = 0.0;
  local_b0[2] = 0.0;
  local_11c = param_1;
  piVar3 = (int *)PropertyManager();
  piVar17 = local_180;
  if (local_180 != (int *)0x0) {
    local_180 = (int *)0x0;
    (**(code **)(*piVar17 + 4))((void *)(piVar17));
  }
  piStack_1a0 = &local_180;
  piVar17 = *(int **)(param_1 + 0x10);
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), piVar17,*(undefined4 *)(param_1 + 0xc));
  local_180 = (int *)((uint)local_180 & 0xffffff);
  piStack_154 = (int *)0x0;
  pWStack_168 = (LPCWSTR)&_Src_01667bac;
  puStack_164 = &_Src_01667bac;
  piStack_160 = (int *)&DAT_01667bae;
  pfVar18 = (float *)0x0;
  uStack_158 = 0;
  if ((pfStack_18c != (float *)0x0) &&
     ((**(code **)((int)*pfStack_18c + 0x44))(auStack_c8 + 3), auStack_c8[3] != iStack_b8)) {
    pfVar4 = (float *)(**(code **)(**(int **)(param_1 + 100) + 0xcc))((void *)(*(int *)(param_1 + 100)), &fStack_138);
    pfVar4 = (float *)ghidra_f2p(*pfVar4);
    apfStack_140[0] = pfVar4;
    pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 100) + 0xd0))((void *)(*(int *)(param_1 + 100)), apfStack_140 + 1);
    if (pfVar4 != (float *)ghidra_f2p(*pfVar5)) {
      do {
        piVar3 = piStack_154;
        iStack_188 = (**(code **)((int)pfVar4[-1] + 0x1c))();
        if (iStack_188 != 0) {
          puVar6 = (undefined4 *)(**(code **)((int)*pfStack_18c + 0x28))(iStack_188);
          uVar1 = *(ushort *)((int)puVar6 + 0x12);
          if (uVar1 == 1) {
            pfVar4 = pfVar4 + -1;
            pfVar5 = pfVar15;
            if (pfVar4 != pfVar15) {
              if (pfVar4 != (float *)0x0) {
                (**(code **)ghidra_f2p(*pfVar4))((void *)(pfVar4));
              }
              pfVar5 = pfVar4;
              pfVar18 = pfVar4;
              if (pfVar15 != (float *)0x0) {
                (**(code **)((int)*pfVar15 + 4))();
              }
            }
            if (pfVar5 == (float *)0x0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = (int *)(**(code **)((int)*pfVar5 + 0xc))(0x8ed27e7a);
            }
            piVar14 = piVar3;
            if (piVar7 != piVar3) {
              if (piVar7 != (int *)0x0) {
                (**(code **)*piVar7)((void *)(piVar7));
              }
              piVar14 = piVar7;
              piStack_154 = piVar7;
              if (piVar3 != (int *)0x0) {
                (**(code **)(*piVar3 + 4))((void *)(piVar3));
              }
            }
            uVar8 = (**(code **)(*piVar14 + 0x20))((void *)(piVar14));
            pfVar4 = pfStack_18c;
            pfVar15 = pfVar5;
            if ((uVar8 & 4) == 0) {
              local_180 = (int *)((uint)local_180 & 0xffffff);
              apfStack_140[0] = (float *)0x10002;
              FUN_00422e20(auStack_150,(undefined1 *)((int)&local_180 + 3));
              (**(code **)((int)*pfVar4 + 0x14))(iStack_188,auStack_150);
              if (((uint)apfStack_140[0] & 4) != 0) {
                FUN_0093db80(auStack_150,'\0');
              }
            }
            else {
              local_180 = (int *)CONCAT13(1,(undefined3)local_180);
              apfStack_140[0] = (float *)0x10002;
              FUN_00422e20(auStack_150,(undefined1 *)((int)&local_180 + 3));
              (**(code **)((int)*pfVar4 + 0x14))(iStack_188,auStack_150);
              if (((uint)apfStack_140[0] & 4) != 0) {
                FUN_0093db80(auStack_150,'\0');
              }
            }
          }
          else {
            if (uVar1 == 9) {
              FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
              if (pfVar18 == (float *)0x0) {
                piVar3 = (int *)0x0;
              }
              else {
                piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xc))(0xcf428691);
              }
              FUN_00b5f950(&stack0xfffffe6c,piVar3);
              psVar9 = (short *)(**(code **)(_DAT_00000000 + 0x54))();
              FUN_005c3d90(&pWStack_168,psVar9);
              piStack_16c = (int *)0x0;
              FUN_0093dd80(aiStack_17c,0x13,9,&pWStack_168,0x10,1);
              pfVar15 = pfStack_18c;
              apfStack_140[0] = (float *)0x90002;
              FUN_00542b80(auStack_150,aiStack_17c);
              (**(code **)((int)*pfVar15 + 0x14))(iStack_188,auStack_150);
LAB_00823749: ;
              if (((uint)apfStack_140[0] & 4) != 0) {
                FUN_0093db80(auStack_150,'\0');
              }
            }
            else {
              if (uVar1 == 10) {
                FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                if (pfVar18 == (float *)0x0) {
                  piVar3 = (int *)0x0;
                }
                else {
                  piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xc))(0xcf428691);
                }
                FUN_00b5f950(&stack0xfffffe6c,piVar3);
                psVar9 = (short *)(**(code **)(_DAT_00000000 + 0x54))();
                FUN_005c3d90(&pWStack_168,psVar9);
                FUN_005a74a0(aiStack_17c,&pWStack_168);
                fVar12 = *pfStack_18c;
                pvVar10 = FUN_0081e390(auStack_150,aiStack_17c);
                (**(code **)((int)fVar12 + 0x14))(iStack_188,pvVar10);
                goto LAB_00823749;
              }
              if (uVar1 == 0xd) {
                FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                piVar3 = (int *)FUN_0081d780((int *)&stack0xfffffe68);
                FUN_00b5f950(&stack0xfffffe6c,piVar3);
                psVar9 = (short *)(**(code **)(_DAT_00000000 + 0x54))();
                FUN_005c3d90(&pWStack_168,psVar9);
                FUN_005a74a0(aiStack_17c,&pWStack_168);
                fVar12 = *pfStack_18c;
                pvVar10 = FUN_006a1a10(auStack_150,aiStack_17c);
                (**(code **)((int)fVar12 + 0x14))(iStack_188,pvVar10);
                if (((uint)apfStack_140[0] & 4) != 0) {
                  FUN_0093db80(auStack_150,'\0');
                }
LAB_008224f5: ;
                pfVar15 = pfVar18;
                if (((uint)piStack_16c & 4) != 0) {
LAB_008224fe: ;
                  FUN_0093db80(aiStack_17c,'\0');
                  pfVar15 = pfVar18;
                }
                goto LAB_0082250b;
              }
              if (uVar1 == 0x12) {
                FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                piVar3 = (int *)FUN_0081d780((int *)&stack0xfffffe68);
                FUN_00b5f950(&stack0xfffffe6c,piVar3);
                psVar9 = (short *)(**(code **)(_DAT_00000000 + 0x54))();
                FUN_005c3d90(&pWStack_168,psVar9);
                EA_ConvertToString8(&iStack_48,pWStack_168,0xffffffff);
                fVar12 = *pfStack_18c;
                pvVar10 = FUN_00820b50(aiStack_17c,&iStack_48);
                (**(code **)((int)fVar12 + 0x14))(iStack_188,pvVar10);
                if (((uint)piStack_16c & 4) != 0) {
                  FUN_0093db80(aiStack_17c,'\0');
                }
                FUN_00530670(&iStack_48);
                pfVar15 = pfVar18;
                goto LAB_0082250b;
              }
              if (uVar1 == 0x13) {
                FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                piVar3 = (int *)FUN_0081d780((int *)&stack0xfffffe68);
                FUN_00b5f950(&stack0xfffffe6c,piVar3);
                psVar9 = (short *)(**(code **)(_DAT_00000000 + 0x54))();
                FUN_005c3d90(&pWStack_168,psVar9);
                fVar12 = *pfStack_18c;
                pvVar10 = FUN_00820b80(aiStack_17c,&pWStack_168);
                (**(code **)((int)fVar12 + 0x14))(iStack_188,pvVar10);
                goto LAB_008224f5;
              }
              if (uVar1 == 0x20) {
                FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                piVar3 = (int *)FUN_0081d780((int *)&stack0xfffffe68);
                FUN_00b5f950(&stack0xfffffe6c,piVar3);
                psVar9 = (short *)(**(code **)(_DAT_00000000 + 0x54))();
                FUN_005c3d90(&pWStack_168,psVar9);
                auStack_c8[0] = 0;
                auStack_c8[1] = 0;
                auStack_c8[2] = 0;
                FUN_0068d840(auStack_c8,pWStack_168,0,0);
                fVar12 = *pfStack_18c;
                pvVar10 = FUN_0081dd40(aiStack_17c,auStack_c8);
                (**(code **)((int)fVar12 + 0x14))(iStack_188,pvVar10);
                pfVar15 = pfVar18;
                if (((uint)piStack_16c & 4) == 0) goto LAB_0082250b;
                goto LAB_008224fe;
              }
              if (uVar1 == 0x30) {
                FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_8c);
                piVar3 = (int *)*piVar3;
                piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_f0);
                if (piVar3 != (int *)*piVar7) {
                  do {
                    iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                    if (iVar11 != 0) {
                      FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                      piVar7 = (int *)FUN_0081d780((int *)&stack0xfffffe68);
                      FUN_00b5f950(&piStack_160,piVar7);
                      psVar9 = (short *)(**(code **)(*piStack_160 + 0x54))((void *)(piStack_160));
                      FUN_005c3d90(&pwStack_170,psVar9);
                      fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                      apfStack_140[iVar11] = (float *)ghidra_f2p((float)fVar16);
                    }
                    piVar3 = (int *)*piVar3;
                    piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_f4);
                  } while (piVar3 != (int *)*piVar7);
                }
                pvVar10 = FUN_0081dd70(&pfStack_184,apfStack_140 + 1);
              }
              else if (uVar1 == 0x31) {
                FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_6c);
                piVar3 = (int *)*piVar3;
                piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_124);
                if (piVar3 != (int *)*piVar7) {
                  do {
                    iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                    if (iVar11 != 0) {
                      FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                      piVar7 = (int *)FUN_0081d780((int *)&stack0xfffffe68);
                      FUN_00b5f950(&piStack_160,piVar7);
                      psVar9 = (short *)(**(code **)(*piStack_160 + 0x54))((void *)(piStack_160));
                      FUN_005c3d90(&pwStack_170,psVar9);
                      fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                      afStack_110[iVar11 + -1] = (float)fVar16;
                    }
                    piVar3 = (int *)*piVar3;
                    piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(&iStack_128);
                  } while (piVar3 != (int *)*piVar7);
                }
                pvVar10 = FUN_0081dda0(&pfStack_184,afStack_110);
              }
              else if (uVar1 == 0x33) {
                FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_58);
                piVar3 = (int *)*piVar3;
                piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(&local_11c);
                if (piVar3 != (int *)*piVar7) {
                  do {
                    iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                    if (iVar11 != 0) {
                      FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                      piVar7 = (int *)FUN_0081d780((int *)&stack0xfffffe68);
                      FUN_00b5f950(&piStack_160,piVar7);
                      psVar9 = (short *)(**(code **)(*piStack_160 + 0x54))((void *)(piStack_160));
                      FUN_005c3d90(&pwStack_170,psVar9);
                      fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                      afStack_e0[iVar11 + -1] = (float)fVar16;
                    }
                    piVar3 = (int *)*piVar3;
                    piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_120);
                  } while (piVar3 != (int *)*piVar7);
                }
                pvVar10 = FUN_0081ddd0(&pfStack_184,afStack_e0);
              }
              else if (uVar1 == 0x32) {
                FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_84);
                piVar3 = (int *)*piVar3;
                piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_114);
                if (piVar3 != (int *)*piVar7) {
                  do {
                    iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                    if (iVar11 != 0) {
                      FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                      piVar7 = (int *)FUN_0081d780((int *)&stack0xfffffe68);
                      FUN_00b5f950(&piStack_160,piVar7);
                      psVar9 = (short *)(**(code **)(*piStack_160 + 0x54))((void *)(piStack_160));
                      FUN_005c3d90(&pwStack_170,psVar9);
                      fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                      afStack_44[iVar11] = (float)fVar16;
                    }
                    piVar3 = (int *)*piVar3;
                    piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_118);
                  } while (piVar3 != (int *)*piVar7);
                }
                pvVar10 = FUN_0081de00(&pfStack_184,afStack_44 + 1);
              }
              else if (uVar1 == 0x34) {
                FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_88);
                piVar3 = (int *)*piVar3;
                piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_e4);
                if (piVar3 != (int *)*piVar7) {
                  do {
                    iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                    if (iVar11 != 0) {
                      FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                      piVar7 = (int *)FUN_0081d780((int *)&stack0xfffffe68);
                      FUN_00b5f950(&piStack_160,piVar7);
                      psVar9 = (short *)(**(code **)(*piStack_160 + 0x54))((void *)(piStack_160));
                      FUN_005c3d90(&pwStack_170,psVar9);
                      fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                      (&fStack_28)[iVar11] = (float)fVar16;
                    }
                    piVar3 = (int *)*piVar3;
                    piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_e8);
                  } while (piVar3 != (int *)*piVar7);
                }
                pvVar10 = FUN_0081de30(&pfStack_184,auStack_24);
              }
              else {
                uVar8 = (uint)uVar1;
                if (uVar8 == 0x80000001) {
                  FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                  pfVar15 = (float *)FUN_00446ff0(puVar6);
                  pfStack_184 = pfVar15;
                  piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_70);
                  piVar3 = (int *)*piVar3;
                  piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_f8);
                  if (piVar3 != (int *)*piVar7) {
                    do {
                      iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                      if (iVar11 != 0) {
                        FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                        piVar7 = (int *)FUN_005c2570((int *)&stack0xfffffe68);
                        FUN_00b5f950(&piStack_15c,piVar7);
                        bVar2 = (**(code **)(*piStack_15c + 0x20))((void *)(piStack_15c));
                        *(bool *)pfVar15 = (bVar2 & 4) == 4;
                        pfVar15 = (float *)((int)pfVar15 + 1);
                      }
                      piVar3 = (int *)*piVar3;
                      piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_fc);
                    } while (piVar3 != (int *)*piVar7);
                  }
                  pvVar10 = FUN_0081e330(&pfStack_184,&pfStack_18c);
                }
                else if (uVar8 == 0x80000009) {
                  FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                  pfVar15 = (float *)FUN_00446ff0(puVar6);
                  pfStack_184 = pfVar15;
                  piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_68);
                  piVar3 = (int *)*piVar3;
                  piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(&iStack_128);
                  if (piVar3 != (int *)*piVar7) {
                    do {
                      iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                      if (iVar11 != 0) {
                        FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                        piVar7 = (int *)FUN_0081d780((int *)&stack0xfffffe68);
                        FUN_00b5f950(&stack0xfffffe64,piVar7);
                        psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))((void *)(unaff_EDI));
                        FUN_005c3d90(&pwStack_170,psVar9);
                        fVar12 = (float)wcstol(pwStack_170,(wchar_t **)0x0,0);
                        *pfVar15 = fVar12;
                        pfVar15 = pfVar15 + 1;
                      }
                      piVar3 = (int *)*piVar3;
                      piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_12c);
                    } while (piVar3 != (int *)*piVar7);
                  }
                  pvVar10 = FUN_0081e360(&pfStack_184,&pfStack_18c);
                }
                else if (uVar8 == 0x8000000a) {
                  FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                  pfVar15 = (float *)FUN_00446ff0(puVar6);
                  pfStack_184 = pfVar15;
                  piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_60);
                  piVar3 = (int *)*piVar3;
                  piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_e8);
                  if (piVar3 != (int *)*piVar7) {
                    do {
                      iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                      if (iVar11 != 0) {
                        FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                        piVar7 = (int *)FUN_0081d780((int *)&stack0xfffffe68);
                        FUN_00b5f950(&stack0xfffffe64,piVar7);
                        psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))((void *)(unaff_EDI));
                        FUN_005c3d90(&pwStack_170,psVar9);
                        fVar12 = (float)wcstoul(pwStack_170,(wchar_t **)0x0,0);
                        *pfVar15 = fVar12;
                        pfVar15 = pfVar15 + 1;
                      }
                      piVar3 = (int *)*piVar3;
                      piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_ec);
                    } while (piVar3 != (int *)*piVar7);
                  }
                  pvVar10 = FUN_0081e3c0(&pfStack_184,&pfStack_18c);
                }
                else if (uVar8 == 0x8000000d) {
                  FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                  pfVar15 = (float *)FUN_00446ff0(puVar6);
                  pfStack_184 = pfVar15;
                  piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_4c);
                  piVar3 = (int *)*piVar3;
                  piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_120);
                  if (piVar3 != (int *)*piVar7) {
                    do {
                      iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                      if (iVar11 != 0) {
                        FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                        piVar7 = (int *)FUN_0081d780((int *)&stack0xfffffe68);
                        FUN_00b5f950(&stack0xfffffe64,piVar7);
                        psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))((void *)(unaff_EDI));
                        FUN_005c3d90(&pwStack_170,psVar9);
                        fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                        *pfVar15 = (float)fVar16;
                        pfVar15 = pfVar15 + 1;
                      }
                      piVar3 = (int *)*piVar3;
                      piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_124);
                    } while (piVar3 != (int *)*piVar7);
                  }
                  pvVar10 = FUN_0081e3f0(&pfStack_184,&pfStack_18c);
                }
                else if (uVar8 == 0x80000012) {
                  FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                  pfVar15 = (float *)FUN_00446ff0(puVar6);
                  pfStack_184 = pfVar15;
                  piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_50);
                  piVar3 = (int *)*piVar3;
                  piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_130);
                  if (piVar3 != (int *)*piVar7) {
                    do {
                      iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                      if (iVar11 != 0) {
                        FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                        piVar7 = (int *)FUN_0081d780((int *)&stack0xfffffe68);
                        FUN_00b5f950(&stack0xfffffe64,piVar7);
                        psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))((void *)(unaff_EDI));
                        FUN_005c3d90(&pwStack_170,psVar9);
                        puVar6 = ConvertToString8(aiStack_34,&pwStack_170);
                        FUN_00579c60(pfVar15,puVar6);
                        FUN_00530670(aiStack_34);
                        pfVar15 = pfVar15 + 4;
                      }
                      piVar3 = (int *)*piVar3;
                      piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_134);
                    } while (piVar3 != (int *)*piVar7);
                  }
                  pvVar10 = FUN_0081e420(&pfStack_184,&pfStack_18c);
                }
                else if (uVar8 == 0x80000013) {
                  FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                  pfVar15 = (float *)FUN_00446ff0(puVar6);
                  pfStack_184 = pfVar15;
                  piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_64);
                  piVar3 = (int *)*piVar3;
                  piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_118);
                  if (piVar3 != (int *)*piVar7) {
                    do {
                      iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                      if (iVar11 != 0) {
                        FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                        piVar7 = (int *)FUN_0081d780((int *)&stack0xfffffe68);
                        FUN_00b5f950(&stack0xfffffe64,piVar7);
                        psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))((void *)(unaff_EDI));
                        FUN_005c3d90(&pwStack_170,psVar9);
                        FUN_0057cb60(pfVar15,&pwStack_170);
                        pfVar15 = pfVar15 + 4;
                      }
                      piVar3 = (int *)*piVar3;
                      piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(&local_11c);
                    } while (piVar3 != (int *)*piVar7);
                  }
                  pvVar10 = FUN_0081e450(&pfStack_184,&pfStack_18c);
                }
                else if (uVar8 == 0x80000020) {
                  FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                  pfVar15 = (float *)FUN_00446ff0(puVar6);
                  pfStack_184 = pfVar15;
                  piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_80);
                  piVar3 = (int *)*piVar3;
                  piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(afStack_e0);
                  if (piVar3 != (int *)*piVar7) {
                    do {
                      iVar11 = (**(code **)(piVar3[-1] + 0x1c))();
                      if (iVar11 != 0) {
                        FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                        piVar7 = (int *)FUN_0081d780((int *)&stack0xfffffe68);
                        FUN_00b5f950(&stack0xfffffe64,piVar7);
                        psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))((void *)(unaff_EDI));
                        FUN_005c3d90(&pwStack_170,psVar9);
                        FUN_0068d840((ulong *)pfVar15,pwStack_170,0,0);
                        pfVar15 = pfVar15 + 3;
                      }
                      piVar3 = (int *)*piVar3;
                      piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_e4);
                    } while (piVar3 != (int *)*piVar7);
                  }
                  pvVar10 = FUN_0081e480(&pfStack_184,&pfStack_18c);
                }
                else if (uVar8 == 0x80000030) {
                  FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                  iVar11 = 0;
                  pfVar15 = (float *)FUN_00446ff0(puVar6);
                  pfStack_184 = pfVar15;
                  piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_78);
                  piVar3 = (int *)*piVar3;
                  piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(afStack_110);
                  if (piVar3 != (int *)*piVar7) {
                    do {
                      iVar13 = (**(code **)(piVar3[-1] + 0x1c))();
                      pfVar4 = pfVar15;
                      if (iVar13 != 0) {
                        FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                        piVar7 = (int *)FUN_0081d780((int *)&stack0xfffffe68);
                        FUN_00b5f950(&stack0xfffffe64,piVar7);
                        psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))((void *)(unaff_EDI));
                        FUN_005c3d90(&pwStack_170,psVar9);
                        fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                        apfStack_140[iVar11 + 1] = (float *)ghidra_f2p((float)fVar16);
                        iVar11 = iVar11 + 1;
                        if (iVar11 == 2) {
                          pfVar4 = pfVar15 + 2;
                          *pfVar4 = ghidra_p2f((void *)(apfStack_140[1]));
                          iVar11 = 0;
                          pfVar15[3] = fStack_138;
                        }
                      }
                      piVar3 = (int *)*piVar3;
                      piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_114);
                      pfVar15 = pfVar4;
                    } while (piVar3 != (int *)*piVar7);
                  }
                  pvVar10 = FUN_0081e4b0(&pfStack_184,&pfStack_18c);
                }
                else if (uVar8 == 0x80000031) {
                  FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                  iVar11 = 0;
                  pfVar15 = (float *)FUN_00446ff0(puVar6);
                  pfStack_184 = pfVar15;
                  piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_7c);
                  piVar3 = (int *)*piVar3;
                  piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_fc);
                  if (piVar3 != (int *)*piVar7) {
                    do {
                      iVar13 = (**(code **)(piVar3[-1] + 0x1c))();
                      pfVar4 = pfVar15;
                      if (iVar13 != 0) {
                        FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                        piVar7 = (int *)FUN_0081d780((int *)&stack0xfffffe68);
                        FUN_00b5f950(&stack0xfffffe64,piVar7);
                        psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))((void *)(unaff_EDI));
                        FUN_005c3d90(&pwStack_170,psVar9);
                        fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                        afStack_110[iVar11] = (float)fVar16;
                        iVar11 = iVar11 + 1;
                        if (iVar11 == 3) {
                          pfVar4 = pfVar15 + 3;
                          *pfVar4 = afStack_110[0];
                          pfVar15[4] = afStack_110[1];
                          iVar11 = 0;
                          pfVar15[5] = afStack_110[2];
                        }
                      }
                      piVar3 = (int *)*piVar3;
                      piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_100);
                      pfVar15 = pfVar4;
                    } while (piVar3 != (int *)*piVar7);
                  }
                  pvVar10 = FUN_0081e4e0(&pfStack_184,&pfStack_18c);
                }
                else {
                  if (uVar8 == 0x80000033) {
                    FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                    iVar11 = 0;
                    pfStack_184 = (float *)FUN_00446ff0(puVar6);
                    piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_54);
                    piVar3 = (int *)*piVar3;
                    piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_100);
                    pfVar15 = pfStack_18c;
                    if (piVar3 != (int *)*piVar7) {
                      do {
                        iVar13 = (**(code **)(piVar3[-1] + 0x1c))();
                        pfVar4 = pfVar15;
                        if (iVar13 != 0) {
                          FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                          piVar7 = (int *)FUN_0081d780((int *)&stack0xfffffe68);
                          FUN_00b5f950(&stack0xfffffe64,piVar7);
                          psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))((void *)(unaff_EDI));
                          FUN_005c3d90(&pwStack_170,psVar9);
                          fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                          afStack_e0[iVar11] = (float)fVar16;
                          iVar11 = iVar11 + 1;
                          if (iVar11 == 4) {
                            pfVar4 = pfVar15 + 4;
                            *pfVar4 = afStack_e0[0];
                            pfVar15[5] = afStack_e0[1];
                            pfVar15[6] = afStack_e0[2];
                            iVar11 = 0;
                            pfVar15[7] = afStack_e0[3];
                          }
                        }
                        piVar3 = (int *)*piVar3;
                        piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_104);
                        pfVar15 = pfVar4;
                      } while (piVar3 != (int *)*piVar7);
                    }
                    FUN_0081e690(&pfStack_184,pfStack_18c);
                    pvVar10 = FUN_0081e510(&uStack_158,&pfStack_184);
                    (**(code **)(_DAT_00000000 + 0x14))(0,pvVar10);
                    goto LAB_00823749;
                  }
                  if (uVar8 == 0x80000032) {
                    FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                    iVar11 = 0;
                    pfVar15 = (float *)FUN_00446ff0(puVar6);
                    pfStack_184 = pfVar15;
                    piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_74);
                    piVar3 = (int *)*piVar3;
                    piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_f4);
                    if (piVar3 != (int *)*piVar7) {
                      do {
                        iVar13 = (**(code **)(piVar3[-1] + 0x1c))();
                        pfVar4 = pfVar15;
                        if (iVar13 != 0) {
                          FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                          piVar7 = (int *)FUN_0081d780((int *)&stack0xfffffe68);
                          FUN_00b5f950(&stack0xfffffe64,piVar7);
                          psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))((void *)(unaff_EDI));
                          FUN_005c3d90(&pwStack_170,psVar9);
                          fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                          local_b0[iVar11] = (float)fVar16;
                          iVar11 = iVar11 + 1;
                          if (iVar11 == 3) {
                            pfVar4 = pfVar15 + 3;
                            *pfVar4 = local_b0[0];
                            pfVar15[4] = local_b0[1];
                            iVar11 = 0;
                            pfVar15[5] = local_b0[2];
                          }
                        }
                        piVar3 = (int *)*piVar3;
                        piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_f8);
                        pfVar15 = pfVar4;
                      } while (piVar3 != (int *)*piVar7);
                    }
                    pvVar10 = FUN_0081e540(&pfStack_184,&pfStack_18c);
                  }
                  else {
                    if (uVar8 != 0x80000034) goto LAB_0082250b;
                    FUN_00b5f950(&stack0xfffffe68,(int *)(pfVar4 + -1));
                    iVar11 = 0;
                    pfVar15 = (float *)FUN_00446ff0(puVar6);
                    pfStack_184 = pfVar15;
                    piVar3 = (int *)(**(code **)((int)*pfVar18 + 0xcc))(auStack_5c);
                    piVar3 = (int *)*piVar3;
                    piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_ec);
                    if (piVar3 != (int *)*piVar7) {
                      do {
                        iVar13 = (**(code **)(piVar3[-1] + 0x1c))();
                        pfVar4 = pfVar15;
                        if (iVar13 != 0) {
                          FUN_00b5f950(&stack0xfffffe68,piVar3 + -1);
                          piVar7 = (int *)FUN_0081d780((int *)&stack0xfffffe68);
                          FUN_00b5f950(&stack0xfffffe64,piVar7);
                          psVar9 = (short *)(**(code **)(*unaff_EDI + 0x54))((void *)(unaff_EDI));
                          FUN_005c3d90(&pwStack_170,psVar9);
                          fVar16 = (float10)FUN_00671b80((wint_t *)pwStack_170);
                          local_b0[iVar11 + 3] = (float)fVar16;
                          iVar11 = iVar11 + 1;
                          if (iVar11 == 4) {
                            pfVar4 = pfVar15 + 4;
                            *pfVar4 = local_b0[3];
                            pfVar15[5] = local_b0[4];
                            pfVar15[6] = local_b0[5];
                            iVar11 = 0;
                            pfVar15[7] = local_b0[6];
                          }
                        }
                        piVar3 = (int *)*piVar3;
                        piVar7 = (int *)(**(code **)((int)*pfVar18 + 0xd0))(auStack_f0);
                        pfVar15 = pfVar4;
                      } while (piVar3 != (int *)*piVar7);
                    }
                    pvVar10 = FUN_0081e570(&pfStack_184,&pfStack_18c);
                  }
                }
              }
              (**(code **)(_DAT_00000000 + 0x14))(0,pvVar10);
            }
            pfVar15 = pfVar18;
            if (((uint)piStack_16c & 4) != 0) {
              FUN_0093db80(aiStack_17c,'\0');
            }
          }
        }
LAB_0082250b: ;
        param_1 = iStack_128;
        pfVar4 = (float *)ghidra_f2p(*apfStack_140[1]);
        apfStack_140[1] = pfVar4;
        pfVar5 = (float *)(**(code **)(**(int **)(iStack_128 + 100) + 0xd0))((void *)(*(int *)(iStack_128 + 100)), &fStack_138);
      } while (pfVar4 != (float *)ghidra_f2p(*pfVar5));
    }
  }
  piVar3 = (int *)FUN_008de1a0();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), pfStack_18c,0,0,0,0);
  if (piStack_1a0 != (int *)0x0) {
    piStack_1a0 = (int *)0x0;
    (**(code **)((int)local_180 + 4))();
  }
  piVar3 = (int *)0x0;
  if (piVar17 != (int *)0x0) {
    piVar3 = (int *)0x0;
    (**(code **)(*piVar17 + 4))((void *)(piVar17));
  }
  if ((pfVar15 != (float *)0x0) && (pfVar15 != (float *)0x0)) {
    (**(code **)((int)*pfVar15 + 4))();
  }
  if ((piStack_16c != (int *)0x0) && (piStack_16c != (int *)0x0)) {
    (**(code **)(*piStack_16c + 4))((void *)(piStack_16c));
  }
  FUN_0081e230(param_1);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  if ((2 < (int)(iStack_174 - aiStack_17c[0] & 0xfffffffeU)) && (aiStack_17c[0] != 0)) {
    FUN_00f47380(aiStack_17c[0]);
  }
  if (pWStack_168 != (LPCWSTR)0x0) {
    (**(code **)(*(int *)pWStack_168 + 4))((void *)(pWStack_168));
  }
  if ((iStack_d0 != 0) && (*(int *)(iStack_d0 + -4) != 0)) {
    FUN_00f47380(iStack_d0);
  }
  if (piStack_1a0 != (int *)0x0) {
    (**(code **)(*piStack_1a0 + 4))((void *)(piStack_1a0));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_1a0
#undef pfStack_18c
#undef iStack_188
#undef pfStack_184
#undef local_180
#undef aiStack_17c
#undef iStack_174
#undef pwStack_170
#undef piStack_16c
#undef puStack_164
#undef piStack_160
#undef piStack_15c
#undef uStack_158
#undef piStack_154
#undef auStack_150
#undef apfStack_140
#undef fStack_138
#undef auStack_134
#undef auStack_130
#undef auStack_12c
#undef iStack_128
#undef auStack_124
#undef auStack_120
#undef local_11c
#undef auStack_118
#undef auStack_114
#undef afStack_110
#undef auStack_104
#undef auStack_100
#undef auStack_fc
#undef auStack_f8
#undef auStack_f4
#undef auStack_f0
#undef auStack_ec
#undef auStack_e8
#undef auStack_e4
#undef afStack_e0
#undef iStack_d0
#undef auStack_c8
#undef iStack_b8
#undef local_b0
#undef auStack_8c
#undef auStack_88
#undef auStack_84
#undef auStack_80
#undef auStack_7c
#undef auStack_78
#undef auStack_74
#undef auStack_70
#undef auStack_6c
#undef auStack_68
#undef auStack_64
#undef auStack_60
#undef auStack_5c
#undef auStack_58
#undef auStack_54
#undef auStack_50
#undef auStack_4c
#undef iStack_48
#undef afStack_44
#undef aiStack_34
#undef fStack_28
#undef auStack_24

// SP_cSPUIPropertyEditor_Init @ 0x00823a00 (SporeApp(V2).c:640600) [ci_lift, vcall_this]
void SP_cSPUIPropertyEditor_Init_ghidra(int param_1)
{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(400,"UI/SPUIPropertyEditor/mPropUI",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = SP_cPropertyUI_cPropertyUI(puVar3);
    }
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)(param_1 + 0xc) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    cVar2 = SP_cPropertyUI_Init(*(void **)(param_1 + 0xc),L"PropertyEditor",(int *)0x40464100);
    piVar4 = *(int **)(param_1 + 0xc);
    if (cVar2 == '\0') {
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x00823abe. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
        return;
      }
    }
    else {
      SP_cPropertyUI_PopulateGroupsGrid((int)piVar4);
      *(undefined1 *)(param_1 + 0x10) = 1;
      piVar4 = (int *)SP_MessageServer();
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x20))((void *)(piVar4), param_1,&DAT_015bbbf3);
        (**(code **)(*piVar4 + 0x20))((void *)(piVar4), param_1,&DAT_016af8d8);
      }
    }
  }
  return;
}

// FUN_00823b50 @ 0x00823b50 (SporeApp(V2).c:640654) [ci_lift, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00823b50_ghidra(void *this, int *param_1)
{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int *unaff_EBP;
  int *unaff_ESI;
  
  piVar2 = param_1;
  iVar7 = *(int *)((int)this + 100);
  iVar3 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  if (iVar3 == iVar7) {
    iVar7 = *piVar2;
  }
  else {
    piVar4 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    iVar7 = *piVar4;
  }
  uVar5 = (**(code **)(iVar7 + 0x1c))();
  param_1 = (int *)0x0;
  piVar6 = (int *)PropertyManager();
  piVar4 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  (**(code **)(*piVar6 + 0x2c))
            ((void *)(piVar6), *(undefined4 *)((int)this + 0x10),*(undefined4 *)((int)this + 0xc),&param_1);
  iVar7 = (**(code **)(*unaff_EBP + 0x28))((void *)(unaff_EBP), uVar5);
  uVar1 = *(ushort *)(iVar7 + 0x12);
  if (uVar1 == 9) {
    FUN_00820ec0(this);
    goto LAB_00823dd4;
  }
  if (uVar1 == 10) {
    FUN_00821260(this);
    goto LAB_00823dd4;
  }
  if (uVar1 == 0xd) {
    FUN_00821600(this);
    goto LAB_00823dd4;
  }
  if (uVar1 == 0x13) {
    FUN_00821d70(this);
    goto LAB_00823dd4;
  }
  if (uVar1 == 0x12) {
    FUN_008219a0(this);
    goto LAB_00823dd4;
  }
  if (uVar1 == 0x20) {
    FUN_0081f0e0();
    goto LAB_00823dd4;
  }
  if (uVar1 == 0x30) {
    uVar5 = 0;
LAB_00823d53: ;
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2), uVar5);
    FUN_0081f490((int)this);
  }
  else {
    if (uVar1 == 0x31) {
      uVar5 = 0;
LAB_00823d6f: ;
      (**(code **)(*piVar2 + 0x10))((void *)(piVar2), uVar5);
      FUN_0081f900(this);
      goto LAB_00823dd4;
    }
    if (uVar1 == 0x33) {
      uVar5 = 0;
LAB_00823d8b: ;
      (**(code **)(*piVar2 + 0x10))((void *)(piVar2), uVar5);
      FUN_0081fd70(ghidra_p2f((void *)(this)));
      goto LAB_00823dd4;
    }
    if (uVar1 == 0x32) {
      uVar5 = 0;
LAB_00823da7: ;
      (**(code **)(*piVar2 + 0x10))((void *)(piVar2), uVar5);
      FUN_00820210(this);
      goto LAB_00823dd4;
    }
    if (uVar1 == 0x34) {
      uVar5 = 0;
    }
    else {
      uVar8 = (uint)uVar1;
      if (uVar8 == 0x80000009) {
        (**(code **)(*piVar2 + 0x10))((void *)(piVar2), 1);
        FUN_00820ec0(this);
        goto LAB_00823dd4;
      }
      if (uVar8 == 0x8000000a) {
        (**(code **)(*piVar2 + 0x10))((void *)(piVar2), 1);
        FUN_00821260(this);
        goto LAB_00823dd4;
      }
      if (uVar8 == 0x8000000d) {
        (**(code **)(*piVar2 + 0x10))((void *)(piVar2), 1);
        FUN_00821600(this);
        goto LAB_00823dd4;
      }
      if (uVar8 == 0x80000013) {
        (**(code **)(*piVar2 + 0x10))((void *)(piVar2), 1);
        FUN_00821d70(this);
        goto LAB_00823dd4;
      }
      if (uVar8 == 0x80000012) {
        (**(code **)(*piVar2 + 0x10))((void *)(piVar2), 1);
        FUN_008219a0(this);
        goto LAB_00823dd4;
      }
      if (uVar8 == 0x80000020) {
        (**(code **)(*piVar2 + 0x10))((void *)(piVar2), 1);
        FUN_0081f0e0();
        goto LAB_00823dd4;
      }
      if (uVar8 == 0x80000030) {
        uVar5 = 1;
        goto LAB_00823d53;
      }
      if (uVar8 == 0x80000031) {
        uVar5 = 1;
        goto LAB_00823d6f;
      }
      if (uVar8 == 0x80000033) {
        uVar5 = 1;
        goto LAB_00823d8b;
      }
      if (uVar8 == 0x80000032) {
        uVar5 = 1;
        goto LAB_00823da7;
      }
      if (uVar8 != 0x80000034) goto LAB_00823dd4;
      uVar5 = 1;
    }
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2), uVar5);
    FUN_00820680(ghidra_p2f((void *)(this)));
  }
LAB_00823dd4: ;
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00823e30 @ 0x00823e30 (SporeApp(V2).c:640808) [ci_lift, frame, regvars, reloc_const, reloc_const_scaled, stackref, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00823e30_ghidra(wint_t *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0x00000004;
  undefined4 stack0xffffffc0;
  ushort uVar1;
  wchar_t *pwVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  short *psVar9;
  uint *puVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  int *unaff_EBX;
  int *unaff_EBP;
  longlong lVar14;
#define local_38 GHIDRA_FARR(int *, [2], 0x38)
#define pwStack_30 GHIDRA_FVAR(wchar_t *, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define bStack_c GHIDRA_FVAR(byte, 0xc)
  
  sym_1_find_082850(param_1 + 0xa8,local_38,(uint *)&stack0x00000004);
  piVar11 = local_38[0];
  if (local_38[0] == *(int **)(*(int *)(param_1 + 0xaa) + *(int *)(param_1 + 0xac) * 4)) {
    return GHIDRA_UNKNOWN_RET;
  }
  piVar3 = (int *)(**(code **)(*(int *)local_38[0][1] + 0x10))();
  iVar8 = *(int *)(param_1 + 0x32);
  iVar4 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3));
  pcVar5 = *(code **)(*(int *)local_38[0][1] + 0x10);
  if (iVar4 != iVar8) {
    piVar3 = (int *)(*pcVar5)();
    pcVar5 = *(code **)(*piVar3 + 0x10);
  }
  piVar3 = (int *)(*pcVar5)();
  uVar6 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  local_38[0] = (int *)0x0;
  piVar7 = (int *)PropertyManager();
  piVar3 = local_38[0];
  if (local_38[0] != (int *)0x0) {
    local_38[0] = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 6),local_38);
  iVar8 = (**(code **)(*unaff_EBX + 0x28))((void *)(unaff_EBX), uVar6);
  psVar9 = (short *)(**(code **)(*(int *)piVar11[1] + 0x54))();
  pwStack_30 = (wchar_t *)0x0;
  uStack_2c = 0;
  iStack_28 = 0;
  FUN_00579a90(&pwStack_30,psVar9);
  pwVar2 = pwStack_30;
  uVar1 = *(ushort *)(iVar8 + 0x12);
  if ((bStack_c & 1) == 0) {
    if (uVar1 != 9) {
      if (uVar1 == 10) {
        wcstoul(pwStack_30,(wchar_t **)0x0,0);
        local_38[0] = (int *)&DAT_01667bad;
        FUN_00472fe0((undefined4 *)&stack0xffffffc0,&_Format_013fc740);
        piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
        FUN_0093c6d0(&uStack_20,(undefined4 *)&stack0xffffffc0);
        (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
        if ((2 < (int)(iStack_1c - iStack_24 & 0xfffffffeU)) && (iStack_24 != 0)) {
          FUN_00f47380(iStack_24);
        }
        (**(code **)(*(int *)piVar11[1] + 0x10))(0);
        FUN_00821260((int *)param_1);
        if (1 < (int)(local_38[0] + -(int)((uint)GIMG(0x1667bac) / 4u))) {
          FUN_00f47380(((int)GIMG(0x1667bac)));
        }
        goto LAB_00824bea;
      }
      if (uVar1 == 0xd) {
        FUN_00671b80((wint_t *)pwStack_30);
LAB_008240c9: ;
        local_38[0] = (int *)&DAT_01667bad;
        FUN_00472fe0((undefined4 *)&stack0xffffffc0,&DAT_013fcac8);
        piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
        FUN_0093c6d0(&uStack_20,(undefined4 *)&stack0xffffffc0);
        (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
        FUN_00933960(&iStack_24);
        (**(code **)(*(int *)piVar11[1] + 0x10))(0);
        FUN_00821600((int *)param_1);
      }
      else {
        if (uVar1 == 0x30) {
          FUN_00671b80((wint_t *)pwStack_30);
          goto LAB_00824159;
        }
        if (uVar1 == 0x31) {
          FUN_00671b80((wint_t *)pwStack_30);
          goto LAB_008241f2;
        }
        if (uVar1 == 0x33) {
          FUN_00671b80((wint_t *)pwStack_30);
          goto LAB_0082428b;
        }
        if (uVar1 == 0x32) {
          FUN_00671b80((wint_t *)pwStack_30);
          goto LAB_00824324;
        }
        if (uVar1 == 0x34) {
          FUN_00671b80((wint_t *)pwStack_30);
LAB_008243b9: ;
          local_38[0] = (int *)&DAT_01667bad;
          FUN_00472fe0((undefined4 *)&stack0xffffffc0,&DAT_013fcac8);
          piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
          puVar10 = FUN_0093c6d0(&uStack_20,(undefined4 *)&stack0xffffffc0);
          uVar12 = *puVar10;
          (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
          FUN_00933960(&iStack_24);
          piVar11 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
          lVar14 = (ulonglong)uVar12 << 0x20;
          goto LAB_00824bd0;
        }
        uVar12 = (uint)uVar1;
        if (uVar12 == 0x80000009) {
          wcstol(pwStack_30,(wchar_t **)0x0,0);
          local_38[0] = (int *)&DAT_01667bad;
          FUN_00472fe0((undefined4 *)&stack0xffffffc0,&DAT_013fcac8);
          piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
LAB_0082448a: ;
          FUN_0093c6d0(&uStack_20,(undefined4 *)&stack0xffffffc0);
          (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
          FUN_00933960(&iStack_24);
          piVar11 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
          (**(code **)(*piVar11 + 0x10))((void *)(piVar11), 1);
          FUN_00820ec0((int *)param_1);
        }
        else if (uVar12 == 0x8000000a) {
          wcstoul(pwStack_30,(wchar_t **)0x0,0);
          local_38[0] = (int *)&DAT_01667bad;
          FUN_00472fe0((undefined4 *)&stack0xffffffc0,&DAT_013fcac8);
          piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
LAB_00824528: ;
          FUN_0093c6d0(&uStack_20,(undefined4 *)&stack0xffffffc0);
          (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
          FUN_00933960(&iStack_24);
          piVar11 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
          (**(code **)(*piVar11 + 0x10))((void *)(piVar11), 1);
          FUN_00821260((int *)param_1);
        }
        else {
          if (uVar12 != 0x8000000d) {
            if (uVar12 != 0x80000030) {
              if (uVar12 != 0x80000031) {
                if (uVar12 != 0x80000033) {
                  if (uVar12 != 0x80000032) {
                    if (uVar12 != 0x80000034) goto LAB_00824bea;
                    FUN_00671b80((wint_t *)pwStack_30);
                    goto LAB_00824b60;
                  }
                  FUN_00671b80((wint_t *)pwStack_30);
LAB_008247a6: ;
                  local_38[0] = (int *)&DAT_01667bad;
                  FUN_00472fe0((undefined4 *)&stack0xffffffc0,&DAT_013fcac8);
                  piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
                  puVar13 = FUN_0093c6d0(&uStack_20,(undefined4 *)&stack0xffffffc0);
                  uVar6 = *puVar13;
                  (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
                  FUN_00933960(&iStack_24);
                  piVar11 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
                  lVar14 = CONCAT44(uVar6,1);
                  goto LAB_00824394;
                }
                FUN_00671b80((wint_t *)pwStack_30);
LAB_00824721: ;
                local_38[0] = (int *)&DAT_01667bad;
                FUN_00472fe0((undefined4 *)&stack0xffffffc0,&DAT_013fcac8);
                piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
                puVar13 = FUN_0093c6d0(&uStack_20,(undefined4 *)&stack0xffffffc0);
                uVar6 = *puVar13;
                (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
                FUN_00933960(&iStack_24);
                piVar11 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
                lVar14 = CONCAT44(uVar6,1);
                goto LAB_008242fb;
              }
              FUN_00671b80((wint_t *)pwStack_30);
LAB_0082469c: ;
              local_38[0] = (int *)&DAT_01667bad;
              FUN_00472fe0((undefined4 *)&stack0xffffffc0,&DAT_013fcac8);
              piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
              puVar13 = FUN_0093c6d0(&uStack_20,(undefined4 *)&stack0xffffffc0);
              uVar6 = *puVar13;
              (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
              FUN_00933960(&iStack_24);
              piVar11 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
              lVar14 = CONCAT44(uVar6,1);
              goto LAB_00824262;
            }
            FUN_00671b80((wint_t *)pwStack_30);
LAB_00824617: ;
            local_38[0] = (int *)&DAT_01667bad;
            FUN_00472fe0((undefined4 *)&stack0xffffffc0,&DAT_013fcac8);
            piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
            puVar13 = FUN_0093c6d0(&uStack_20,(undefined4 *)&stack0xffffffc0);
            uVar6 = *puVar13;
            (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
            FUN_00933960(&iStack_24);
            piVar11 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
            lVar14 = CONCAT44(uVar6,1);
            goto LAB_008241c9;
          }
          FUN_00671b80((wint_t *)pwStack_30);
          local_38[0] = (int *)&DAT_01667bad;
          FUN_00472fe0((undefined4 *)&stack0xffffffc0,&DAT_013fcac8);
          piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
          FUN_0093c6d0(&uStack_20,(undefined4 *)&stack0xffffffc0);
          (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
          FUN_00933960(&iStack_24);
          piVar11 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
          (**(code **)(*piVar11 + 0x10))((void *)(piVar11), 1);
          FUN_00821600((int *)param_1);
        }
      }
LAB_00824be1: ;
      FUN_00530670((int *)&stack0xffffffc0);
      goto LAB_00824bea;
    }
    wcstol(pwStack_30,(wchar_t **)0x0,0);
    local_38[0] = (int *)&DAT_01667bad;
    FUN_00472fe0((undefined4 *)&stack0xffffffc0,&_Format_013fc740);
    piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
LAB_00823f72: ;
    FUN_0093c6d0(&uStack_20,(undefined4 *)&stack0xffffffc0);
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
    if ((2 < (int)(iStack_1c - iStack_24 & 0xfffffffeU)) && (iStack_24 != 0)) {
      FUN_00f47380(iStack_24);
    }
    (**(code **)(*(int *)piVar11[1] + 0x10))(0);
    FUN_00820ec0((int *)param_1);
  }
  else {
    if (uVar1 == 9) {
      wcstol(pwStack_30,(wchar_t **)0x0,0);
      local_38[0] = (int *)&DAT_01667bad;
      FUN_00472fe0((undefined4 *)&stack0xffffffc0,&DAT_013fcac8);
      piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
      goto LAB_00823f72;
    }
    if (uVar1 != 10) {
      if (uVar1 == 0xd) {
        FUN_00671b80((wint_t *)pwStack_30);
        goto LAB_008240c9;
      }
      if (uVar1 != 0x30) {
        if (uVar1 != 0x31) {
          if (uVar1 != 0x33) {
            if (uVar1 != 0x32) {
              if (uVar1 == 0x34) {
                FUN_00671b80((wint_t *)pwStack_30);
                goto LAB_008243b9;
              }
              uVar12 = (uint)uVar1;
              if (uVar12 == 0x80000009) {
                wcstol(pwStack_30,(wchar_t **)0x0,0);
                local_38[0] = (int *)&DAT_01667bad;
                FUN_00472fe0((undefined4 *)&stack0xffffffc0,&DAT_013fcac8);
                piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
                goto LAB_0082448a;
              }
              if (uVar12 == 0x8000000a) {
                wcstoul(pwStack_30,(wchar_t **)0x0,0);
                local_38[0] = (int *)&DAT_01667bad;
                FUN_00472fe0((undefined4 *)&stack0xffffffc0,&DAT_013fcac8);
                piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
                goto LAB_00824528;
              }
              if (uVar12 == 0x8000000d) {
                FUN_00671b80((wint_t *)pwStack_30);
                local_38[0] = (int *)&DAT_01667bad;
                FUN_00472fe0((undefined4 *)&stack0xffffffc0,&DAT_013fcac8);
                piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
                FUN_0093c6d0(&uStack_20,(undefined4 *)&stack0xffffffc0);
                (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
                FUN_00933960(&iStack_24);
                piVar11 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
                (**(code **)(*piVar11 + 0x10))((void *)(piVar11), 1);
                FUN_00821600((int *)param_1);
                goto LAB_00824be1;
              }
              if (uVar12 == 0x80000030) {
                FUN_00671b80((wint_t *)pwStack_30);
                goto LAB_00824617;
              }
              if (uVar12 == 0x80000031) {
                FUN_00671b80((wint_t *)pwStack_30);
                goto LAB_0082469c;
              }
              if (uVar12 == 0x80000033) {
                FUN_00671b80((wint_t *)pwStack_30);
                goto LAB_00824721;
              }
              if (uVar12 == 0x80000032) {
                FUN_00671b80((wint_t *)pwStack_30);
                goto LAB_008247a6;
              }
              if (uVar12 != 0x80000034) goto LAB_00824bea;
              FUN_00671b80((wint_t *)pwStack_30);
LAB_00824b60: ;
              local_38[0] = (int *)&DAT_01667bad;
              FUN_00472fe0((undefined4 *)&stack0xffffffc0,&DAT_013fcac8);
              piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
              puVar13 = FUN_0093c6d0(&uStack_20,(undefined4 *)&stack0xffffffc0);
              uVar6 = *puVar13;
              (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
              FUN_00933960(&iStack_24);
              piVar11 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
              lVar14 = CONCAT44(uVar6,1);
LAB_00824bd0: ;
              (**(code **)(*piVar11 + 0x10))((void *)(piVar11), lVar14);
              FUN_00820680(ghidra_p2f((void *)(param_1)));
              goto LAB_00824be1;
            }
            FUN_00671b80((wint_t *)pwStack_30);
LAB_00824324: ;
            local_38[0] = (int *)&DAT_01667bad;
            FUN_00472fe0((undefined4 *)&stack0xffffffc0,&DAT_013fcac8);
            piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
            puVar10 = FUN_0093c6d0(&uStack_20,(undefined4 *)&stack0xffffffc0);
            uVar12 = *puVar10;
            (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
            FUN_00933960(&iStack_24);
            piVar11 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
            lVar14 = (ulonglong)uVar12 << 0x20;
LAB_00824394: ;
            (**(code **)(*piVar11 + 0x10))((void *)(piVar11), lVar14);
            FUN_00820210(param_1);
            goto LAB_00824be1;
          }
          FUN_00671b80((wint_t *)pwStack_30);
LAB_0082428b: ;
          local_38[0] = (int *)&DAT_01667bad;
          FUN_00472fe0((undefined4 *)&stack0xffffffc0,&DAT_013fcac8);
          piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
          puVar10 = FUN_0093c6d0(&uStack_20,(undefined4 *)&stack0xffffffc0);
          uVar12 = *puVar10;
          (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
          FUN_00933960(&iStack_24);
          piVar11 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
          lVar14 = (ulonglong)uVar12 << 0x20;
LAB_008242fb: ;
          (**(code **)(*piVar11 + 0x10))((void *)(piVar11), lVar14);
          FUN_0081fd70(ghidra_p2f((void *)(param_1)));
          goto LAB_00824be1;
        }
        FUN_00671b80((wint_t *)pwStack_30);
LAB_008241f2: ;
        local_38[0] = (int *)&DAT_01667bad;
        FUN_00472fe0((undefined4 *)&stack0xffffffc0,&DAT_013fcac8);
        piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
        puVar10 = FUN_0093c6d0(&uStack_20,(undefined4 *)&stack0xffffffc0);
        uVar12 = *puVar10;
        (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
        FUN_00933960(&iStack_24);
        piVar11 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
        lVar14 = (ulonglong)uVar12 << 0x20;
LAB_00824262: ;
        (**(code **)(*piVar11 + 0x10))((void *)(piVar11), lVar14);
        FUN_0081f900(param_1);
        goto LAB_00824be1;
      }
      FUN_00671b80((wint_t *)pwStack_30);
LAB_00824159: ;
      local_38[0] = (int *)&DAT_01667bad;
      FUN_00472fe0((undefined4 *)&stack0xffffffc0,&DAT_013fcac8);
      piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
      puVar10 = FUN_0093c6d0(&uStack_20,(undefined4 *)&stack0xffffffc0);
      uVar12 = *puVar10;
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
      FUN_00933960(&iStack_24);
      piVar11 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
      lVar14 = (ulonglong)uVar12 << 0x20;
LAB_008241c9: ;
      (**(code **)(*piVar11 + 0x10))((void *)(piVar11), lVar14);
      FUN_0081f490((int)param_1);
      goto LAB_00824be1;
    }
    wcstoul(pwStack_30,(wchar_t **)0x0,0);
    local_38[0] = (int *)&DAT_01667bad;
    FUN_00472fe0((undefined4 *)&stack0xffffffc0,&DAT_013fcac8);
    piVar3 = (int *)(**(code **)(*(int *)piVar11[1] + 0x10))();
    FUN_0093c6d0(&uStack_20,(undefined4 *)&stack0xffffffc0);
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
    if ((2 < (int)(iStack_1c - iStack_24 & 0xfffffffeU)) && (iStack_24 != 0)) {
      FUN_00f47380(iStack_24);
    }
    (**(code **)(*(int *)piVar11[1] + 0x10))(0);
    FUN_00821260((int *)param_1);
  }
  if (1 < (int)(local_38[0] + -(int)((uint)GIMG(0x1667bac) / 4u))) {
    FUN_00f47380(((int)GIMG(0x1667bac)));
  }
LAB_00824bea: ;
  if ((2 < (int)(iStack_28 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
    FUN_00f47380((int)pwVar2);
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_38
#undef pwStack_30
#undef uStack_2c
#undef iStack_28
#undef iStack_24
#undef uStack_20
#undef iStack_1c
#undef bStack_c

// FUN_00824c20 @ 0x00824c20 (SporeApp(V2).c:641220)
void FUN_00824c20(int param_1)
{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = *(void **)(param_1 + 0x70);
  if (pvVar1 != *(void **)(param_1 + 0x74)) {
    pvVar2 = *(void **)(param_1 + 0x74);
    memcpy(pvVar1,pvVar2,0);
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + ((int)pvVar2 - (int)pvVar1 >> 2) * -4;
  }
  pvVar1 = *(void **)(param_1 + 0x84);
  if (pvVar1 != *(void **)(param_1 + 0x88)) {
    pvVar2 = *(void **)(param_1 + 0x88);
    memcpy(pvVar1,pvVar2,0);
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + ((int)pvVar2 - (int)pvVar1 >> 2) * -4;
  }
  pvVar1 = *(void **)(param_1 + 0x98);
  if (pvVar1 != *(void **)(param_1 + 0x9c)) {
    pvVar2 = *(void **)(param_1 + 0x9c);
    memcpy(pvVar1,pvVar2,0);
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + ((int)pvVar2 - (int)pvVar1 >> 2) * -4;
  }
  pvVar1 = *(void **)(param_1 + 0xc0);
  if (pvVar1 != *(void **)(param_1 + 0xc4)) {
    pvVar2 = *(void **)(param_1 + 0xc4);
    memcpy(pvVar1,pvVar2,0);
    *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + ((int)pvVar2 - (int)pvVar1 >> 2) * -4;
  }
  pvVar1 = *(void **)(param_1 + 0xd4);
  if (pvVar1 != *(void **)(param_1 + 0xd8)) {
    pvVar2 = *(void **)(param_1 + 0xd8);
    memcpy(pvVar1,pvVar2,0);
    *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + ((int)pvVar2 - (int)pvVar1 >> 2) * -4;
  }
  pvVar1 = *(void **)(param_1 + 0xe8);
  if (pvVar1 != *(void **)(param_1 + 0xec)) {
    pvVar2 = *(void **)(param_1 + 0xec);
    memcpy(pvVar1,pvVar2,0);
    *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + ((int)pvVar2 - (int)pvVar1 >> 2) * -4;
  }
  pvVar1 = *(void **)(param_1 + 0xfc);
  if (pvVar1 != *(void **)(param_1 + 0x100)) {
    pvVar2 = *(void **)(param_1 + 0x100);
    memcpy(pvVar1,pvVar2,0);
    *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + ((int)pvVar2 - (int)pvVar1 >> 2) * -4;
  }
  pvVar1 = *(void **)(param_1 + 0xac);
  if (pvVar1 != *(void **)(param_1 + 0xb0)) {
    pvVar2 = *(void **)(param_1 + 0xb0);
    memcpy(pvVar1,pvVar2,0);
    *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + ((int)pvVar2 - (int)pvVar1 >> 2) * -4;
  }
  pvVar1 = *(void **)(param_1 + 0x110);
  if (pvVar1 != *(void **)(param_1 + 0x114)) {
    pvVar2 = *(void **)(param_1 + 0x114);
    memcpy(pvVar1,pvVar2,0);
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + ((int)pvVar2 - (int)pvVar1 >> 2) * -4;
  }
  return;
}

// FUN_00824e10 @ 0x00824e10 (SporeApp(V2).c:641285) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00824e10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  int *this;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
#define local_24 GHIDRA_FARR(int, [2], 0x24)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  LPCWSTR pWStack_c;
  
  this = (int *)(param_1 + 0xe8);
  if (*(int *)(param_1 + 0xe8) == *(int *)(param_1 + 0xec)) {
    local_24[0] = 0;
  }
  else {
    local_24[0] = *(int *)(param_1 + 0xec) - *this >> 2;
  }
  piVar2 = EA_UTFWinControls_WinText_CreateDefault(0xffffffff);
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  local_24[1] = 0;
  local_1c = (int *)0x0;
  local_18 = 0x43480000;
  local_14 = 0x42480000;
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 0x84))((void *)(piVar3), &DAT_015a5d0e);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 0x60))((void *)(piVar3), local_24);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 0xac))((void *)(piVar3), 0xffbac1b3);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 0x5c))((void *)(piVar3));
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar4 = EA_ConvertToString16(local_24 + 1,pWStack_c,0xffffffff);
  (**(code **)(*piVar3 + 0x80))((void *)(piVar3), *puVar4);
  if ((2 < (int)((int)local_1c - local_24[0] & 0xfffffffeU)) && (local_24[0] != 0)) {
    FUN_00f47380(local_24[0]);
  }
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 0x90))((void *)(piVar3));
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 1);
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 100))((void *)(piVar3), *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + 210.0;
  puVar4 = *(undefined4 **)(param_1 + 0xec);
  local_1c = piVar2;
  if (puVar4 < *(undefined4 **)(param_1 + 0xf0)) {
    *(undefined4 **)(param_1 + 0xec) = puVar4 + 1;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = piVar2;
    }
  }
  else {
    FUN_00820bb0(this,puVar4,&local_1c);
  }
  iVar1 = **(int **)(param_1 + 100);
  uVar5 = (**(code **)(**(int **)(*this + -4) + 0x10))((void *)(*(int *)(*this + -4)));
  (**(code **)(iVar1 + 0xd8))(uVar5);
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  return;
}
#undef local_24
#undef local_1c
#undef local_18
#undef local_14

// FUN_00824ff0 @ 0x00824ff0 (SporeApp(V2).c:641355) [ci_lift, frame, regvars, vcall_this]
int FUN_00824ff0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 unaff_retaddr;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)(param_1 + 0x110) == *(int *)(param_1 + 0x114)) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x114) - *(int *)(param_1 + 0x110) >> 2;
  }
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x20c,4,"UI/UI/SubWindow",piVar2);
  if (puVar3 != (uint *)0x0) {
    puVar4 = FUN_00962a10(puVar3);
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = puVar4 + 1;
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      goto LAB_00825059;
    }
  }
  piVar2 = (int *)0x0;
LAB_00825059: ;
  local_10 = 0;
  local_c = (int *)0x0;
  local_8 = 0x41a00000;
  local_4 = 0x41a00000;
  (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &local_10);
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), unaff_retaddr);
  (**(code **)(*piVar2 + 100))((void *)(piVar2), *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  piVar1 = *(int **)(param_1 + 0x114);
  local_c = piVar2;
  if (piVar1 < *(int **)(param_1 + 0x118)) {
    *(int **)(param_1 + 0x114) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
    }
  }
  else {
    FUN_00630b30((int *)(param_1 + 0x110),piVar1,&local_c);
  }
  (**(code **)(**(int **)(param_1 + 100) + 0xd8))
            ((void *)(*(int *)(param_1 + 100)), *(undefined4 *)(*(int *)(param_1 + 0x110) + iVar5 * 4));
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  return iVar5;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00825110 @ 0x00825110 (SporeApp(V2).c:641415) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
undefined1 * FUN_00825110_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  undefined4 stack0xffffffe8;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 local_14;
  undefined4 uStack_8;
  int *piStack_4;
  
  piVar2 = EA_UTFWinControls_WinButton_CreateDefault(2);
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,param_2);
  local_14 = 0;
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  puVar6 = &stack0xffffffe8;
  (**(code **)(*piVar3 + 0x60))((void *)(piVar3));
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 0x50))((void *)(piVar3), uStack_8);
  if (piStack_4 == *(int **)((int)this + 100)) {
    piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    (**(code **)(*piVar3 + 100))
              ((void *)(piVar3), *(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18));
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    (**(code **)(*piVar3 + 100))((void *)(piVar3), *(undefined4 *)((int)this + 0x14),0);
    local_14 = (**(code **)(*piStack_4 + 0x1c))((void *)(piStack_4));
  }
  piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar3 + 0x54))((void *)(piVar3), local_14);
  puVar4 = (undefined4 *)FUN_00820af0((void *)((int)this + 0x170),(uint *)&stack0xffffffe8);
  *puVar4 = piVar2;
  puVar4 = *(undefined4 **)((int)this + 0x88);
  if (puVar4 < *(undefined4 **)((int)this + 0x8c)) {
    *(undefined4 **)((int)this + 0x88) = puVar4 + 1;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = piVar2;
    }
  }
  else {
    FUN_00630b30((int *)((int)this + 0x84),puVar4,(undefined4 *)&stack0xffffffe8);
  }
  *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) + 30.0;
  iVar1 = *piStack_4;
  uVar5 = (**(code **)(**(int **)(*(int *)((int)this + 0x84) + (int)puVar6 * 4) + 0x10))((void *)(*(int *)(*(int *)((int)this + 0x84) + (int)puVar6 * 4)));
  (**(code **)(iVar1 + 0xd8))(uVar5);
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  return puVar6;
}

// FUN_008252b0 @ 0x008252b0
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'undefined4' {aka 'unsigned int'}) @@ *_DAT_00000004 = piVar2; */
undefined4 FUN_008252b0_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_008252b0_ghidra");
  return (undefined4)0;
}
#if 0
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 uVar10;
  int unaff_EBX;
  int *unaff_ESI;
  int *piVar11;
  int *this;
  int *piStack_ac;
  int *piStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_88;
  undefined *puStack_84;
  undefined *puStack_80;
  undefined4 uStack_7c;
  uint uVar12;
  int local_58;
  int *local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int *piStack_40;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_54 = (int *)(param_1 + 0xfc);
  if (*(int *)(param_1 + 0xfc) == *(int *)(param_1 + 0x100)) {
    local_58 = 0;
  }
  else {
    local_58 = *(int *)(param_1 + 0x100) - *local_54 >> 2;
  }
  iVar1 = *(int *)(param_1 + 0x70);
  local_4c = param_1 + 0x70;
  if (iVar1 == *(int *)(param_1 + 0x74)) {
    local_48 = 0;
  }
  else {
    local_48 = *(int *)(param_1 + 0x74) - iVar1 >> 2;
  }
  if (iVar1 == *(int *)(param_1 + 0x74)) {
    local_44 = 1;
  }
  else {
    local_44 = (*(int *)(param_1 + 0x74) - iVar1 >> 2) + 1;
  }
  local_50 = param_1;
  piVar2 = EA_UTFWinControls_WinButton_CreateDefault(1);
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)();
  }
  piVar3 = EA_UTFWinControls_WinButton_CreateDefault(1);
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)();
  }
  piVar4 = (int *)FUN_009512c0();
  uStack_7c = 0x82537a;
  puVar5 = FUN_009512d0(0x658,8,"UI/UI/WinTextEdit",piVar4);
  if ((puVar5 == (uint *)0x0) || (puVar6 = FUN_0098c110(puVar5), puVar6 == (undefined4 *)0x0)) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = puVar6 + 0x83;
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)();
    }
  }
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0x42700000;
  uStack_14 = 0x41a00000;
  piVar7 = (int *)(**(code **)(*piVar4 + 0x10))();
  puVar6 = &uStack_20;
  (**(code **)(*piVar7 + 0x60))();
  uVar12 = 0xff000000;
  (**(code **)(*piVar4 + 0x20))();
  uStack_7c = 1;
  puStack_80 = (undefined *)0x825405;
  (**(code **)(*piVar4 + 0x20))();
  puStack_80 = (undefined *)0xff777777;
  puStack_84 = (undefined *)0x2;
  puStack_88 = (undefined *)0x825415;
  (**(code **)(*piVar4 + 0x20))();
  puStack_88 = (undefined *)0xffffffff;
  uStack_8c = 3;
  uStack_90 = 0x825422;
  (**(code **)(*piVar4 + 0x20))();
  uStack_90 = 0xffffffff;
  uStack_94 = 4;
  uStack_98 = 0x82542f;
  (**(code **)(*piVar4 + 0x20))();
  uStack_98 = 0xff43a2ff;
  uStack_9c = 5;
  uStack_a0 = 0x82543f;
  (**(code **)(*piVar4 + 0x20))();
  uStack_a0 = 0xff000000;
  piStack_a4 = (int *)0x6;
  piStack_a8 = (int *)0x82544f;
  (**(code **)(*piVar4 + 0x20))();
  piStack_a8 = (int *)0xff000000;
  piStack_ac = (int *)0x7;
  (**(code **)(*piVar4 + 0x20))();
  (**(code **)(*piVar4 + 0x18))(&DAT_015a4361);
  puStack_88 = &_Src_01667bac;
  puStack_84 = &_Src_01667bac;
  puStack_80 = &DAT_01667bad;
  FUN_00472fe0(&puStack_88,&_Format_013fc740);
  piStack_40 = (int *)(**(code **)(*piVar4 + 0x10))();
  puVar8 = FUN_0093c6d0(&local_58,&puStack_88);
  (**(code **)(*piStack_40 + 0x80))(*puVar8);
  if ((2 < (int)((int)local_54 - unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  (**(code **)(*piVar4 + 0x30))(0x3e800000);
  (**(code **)(*piVar4 + 0x94))(0,0);
  (**(code **)(*piVar4 + 0x44))(0x54,1);
  (**(code **)(*piVar4 + 0x40))(0);
  (**(code **)(*piVar4 + 0xc0))(10);
  if (unaff_EBX == *(int *)(param_1 + 100)) {
    piVar7 = (int *)(**(code **)(*piVar4 + 0x10))();
    (**(code **)(*piVar7 + 100))(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
    piVar7 = (int *)(**(code **)(*piVar4 + 0x10))();
    (**(code **)(*piVar7 + 0x54))(puVar6);
    puVar5 = (uint *)&stack0xffffff90;
  }
  else {
    piVar7 = (int *)(**(code **)(*piVar4 + 0x10))();
    (**(code **)(*piVar7 + 100))(*(undefined4 *)(param_1 + 0x14),0);
    uVar10 = (**(code **)(*unaff_ESI + 0x1c))();
    piVar7 = (int *)(**(code **)(*piVar4 + 0x10))();
    (**(code **)(*piVar7 + 0x54))(uVar10);
    puVar5 = (uint *)&stack0xffffff94;
  }
  piVar7 = (int *)FUN_00820af0((void *)(param_1 + 0x130),puVar5);
  *piVar7 = (int)piVar4;
  piVar7 = (int *)(**(code **)(*piVar4 + 0x10))();
  (**(code **)(*piVar7 + 0x90))();
  piVar7 = (int *)(**(code **)(*piVar4 + 0x10))();
  (**(code **)(*piVar7 + 0x50))(uVar12);
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + 80.0;
  piStack_a8 = (int *)0x0;
  piStack_a4 = (int *)0x0;
  uStack_a0 = 0x41a00000;
  uStack_9c = 0x41200000;
  piVar7 = (int *)(**(code **)(*piVar2 + 0x10))();
  (**(code **)(*piVar7 + 0x60))(&piStack_a8);
  piVar7 = (int *)(**(code **)(*piVar3 + 0x10))();
  (**(code **)(*piVar7 + 0x60))();
  piVar7 = (int *)(**(code **)(*piVar2 + 0x10))();
  (**(code **)(*piVar7 + 0x84))(0xaf14b67e);
  piVar7 = (int *)(**(code **)(*piVar3 + 0x10))();
  (**(code **)(*piVar7 + 0x84))();
  piVar7 = (int *)(**(code **)(*piVar2 + 0x10))();
  (**(code **)(*piVar7 + 0x80))();
  piVar7 = (int *)(**(code **)(*piVar3 + 0x10))();
  (**(code **)(*piVar7 + 0x80))(&DAT_013faf54);
  piVar7 = (int *)(**(code **)(*piVar2 + 0x10))();
  (**(code **)(*piVar7 + 0x50))();
  piVar7 = (int *)(**(code **)(*piVar2 + 0x10))();
  puVar6 = *(undefined4 **)(param_1 + 0x34);
  puVar5 = (uint *)(param_1 + 0x34);
  (**(code **)(*piVar7 + 0x54))();
  piVar7 = (int *)FUN_00820af0(&stack0x000000a4,puVar5);
  *piVar7 = (int)piVar4;
  *puVar5 = *puVar5 + 1;
  piVar7 = (int *)(**(code **)(*piVar3 + 0x10))();
  this = (int *)0x0;
  (**(code **)(*piVar7 + 0x50))();
  piVar9 = (int *)(**(code **)(*piVar3 + 0x10))();
  piVar7 = (int *)*puVar5;
  (**(code **)(*piVar9 + 0x54))();
  piVar9 = (int *)FUN_00820af0((void *)0xaf14b7ce,puVar5);
  *piVar9 = (int)piVar4;
  *puVar5 = *puVar5 + 1;
  piVar9 = (int *)(**(code **)(*piVar2 + 0x10))();
  piVar11 = (int *)0x0;
  (**(code **)(*piVar9 + 100))();
  piVar9 = (int *)(**(code **)(*piVar3 + 0x10))();
  (**(code **)(*piVar9 + 100))(0x42a00000);
  fRamaf14b692 = fRamaf14b692 + 30.0;
  piVar9 = (int *)this[1];
  if (piVar9 < (int *)this[2]) {
    this[1] = (int)(piVar9 + 1);
    if (piVar9 != (int *)0x0) {
      *piVar9 = (int)piVar4;
    }
  }
  else {
    piStack_ac = piVar4;
    FUN_00820bb0(this,piVar9,&piStack_ac);
  }
  if (_DAT_00000004 < _DAT_00000008) {
    puVar8 = _DAT_00000004 + 1;
    if (_DAT_00000004 != (undefined4 *)0x0) {
      *_DAT_00000004 = piVar2;
      _DAT_00000004 = puVar8;
      puVar8 = _DAT_00000004;
    }
  }
  else {
    piStack_ac = piVar2;
    FUN_00630b30((void *)0x0,_DAT_00000004,&piStack_ac);
    puVar8 = _DAT_00000004;
  }
  _DAT_00000004 = puVar8;
  piStack_ac = piVar3;
  if (_DAT_00000004 < _DAT_00000008) {
    puVar8 = _DAT_00000004 + 1;
    if (_DAT_00000004 != (undefined4 *)0x0) {
      *_DAT_00000004 = piVar3;
      _DAT_00000004 = puVar8;
      puVar8 = _DAT_00000004;
    }
  }
  else {
    FUN_00630b30((void *)0x0,_DAT_00000004,&piStack_ac);
    puVar8 = _DAT_00000004;
  }
  _DAT_00000004 = puVar8;
  iVar1 = *piStack_a4;
  uVar10 = (**(code **)(**(int **)(*this + (int)piVar7 * 4) + 0x10))();
  (**(code **)(iVar1 + 0xd8))(uVar10);
  piStack_a8 = *(int **)*puVar6;
  piVar7 = (int *)(**(code **)(**(int **)(*piVar7 + (int)piVar11 * 4) + 0x10))();
  iVar1 = *piVar7;
  uVar10 = (**(code **)(*piStack_a8 + 0x10))();
  (**(code **)(iVar1 + 0xd8))(uVar10);
  piStack_ac = *(int **)*this;
  piVar7 = (int *)(**(code **)(**(int **)(*piVar11 + 0xa800000) + 0x10))();
  iVar1 = *piVar7;
  uVar10 = (**(code **)(*piStack_ac + 0x10))();
  (**(code **)(iVar1 + 0xd8))(uVar10);
  (**(code **)(*piVar4 + 4))();
  (**(code **)(*piVar3 + 4))();
  (**(code **)(*piVar2 + 4))();
  return 0x41300000;
#endif

// FUN_00825930 @ 0x00825930
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'undefined4' {aka 'unsigned int'}) @@ *_DAT_00000004 = piVar3; */
undefined4 FUN_00825930_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00825930_ghidra");
  return (undefined4)0;
}
#if 0
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined4 uVar10;
  int unaff_EBX;
  int *unaff_ESI;
  int *piVar11;
  int *this;
  int *piStack_ac;
  int *piStack_a8;
  int *piStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined *puStack_88;
  undefined *puStack_84;
  undefined *puStack_80;
  undefined4 uStack_7c;
  uint uVar12;
  int local_58;
  int *local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int *piStack_40;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_54 = (int *)(param_1 + 0xfc);
  if (*(int *)(param_1 + 0xfc) == *(int *)(param_1 + 0x100)) {
    local_58 = 0;
  }
  else {
    local_58 = *(int *)(param_1 + 0x100) - *local_54 >> 2;
  }
  iVar1 = *(int *)(param_1 + 0x70);
  local_4c = param_1 + 0x70;
  if (iVar1 == *(int *)(param_1 + 0x74)) {
    local_48 = 0;
  }
  else {
    local_48 = *(int *)(param_1 + 0x74) - iVar1 >> 2;
  }
  if (iVar1 == *(int *)(param_1 + 0x74)) {
    local_44 = 1;
  }
  else {
    local_44 = (*(int *)(param_1 + 0x74) - iVar1 >> 2) + 1;
  }
  local_50 = param_1;
  piVar3 = EA_UTFWinControls_WinButton_CreateDefault(1);
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)();
  }
  piVar4 = EA_UTFWinControls_WinButton_CreateDefault(1);
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)();
  }
  piVar5 = (int *)FUN_009512c0();
  uStack_7c = 0x8259fa;
  puVar6 = FUN_009512d0(0x658,8,"UI/UI/WinTextEdit",piVar5);
  if ((puVar6 == (uint *)0x0) || (puVar7 = FUN_0098c110(puVar6), puVar7 == (undefined4 *)0x0)) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = puVar7 + 0x83;
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)();
    }
  }
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0x42700000;
  uStack_14 = 0x41a00000;
  piVar8 = (int *)(**(code **)(*piVar5 + 0x10))();
  puVar7 = &uStack_20;
  (**(code **)(*piVar8 + 0x60))();
  uVar12 = 0xff000000;
  (**(code **)(*piVar5 + 0x20))();
  uStack_7c = 1;
  puStack_80 = (undefined *)0x825a85;
  (**(code **)(*piVar5 + 0x20))();
  puStack_80 = (undefined *)0xff777777;
  puStack_84 = (undefined *)0x2;
  puStack_88 = (undefined *)0x825a95;
  (**(code **)(*piVar5 + 0x20))();
  puStack_88 = (undefined *)0xffffffff;
  uStack_8c = 3;
  uStack_90 = 0x825aa2;
  (**(code **)(*piVar5 + 0x20))();
  uStack_90 = 0xffffffff;
  uStack_94 = 4;
  uStack_98 = 0x825aaf;
  (**(code **)(*piVar5 + 0x20))();
  uStack_98 = 0xff43a2ff;
  uStack_9c = 5;
  uStack_a0 = 0x825abf;
  (**(code **)(*piVar5 + 0x20))();
  uStack_a0 = 0xff000000;
  piStack_a4 = (int *)0x6;
  piStack_a8 = (int *)0x825acf;
  (**(code **)(*piVar5 + 0x20))();
  piStack_a8 = (int *)0xff000000;
  piStack_ac = (int *)0x7;
  (**(code **)(*piVar5 + 0x20))();
  (**(code **)(*piVar5 + 0x18))(&DAT_015a4361);
  puStack_88 = &_Src_01667bac;
  puStack_84 = &_Src_01667bac;
  puStack_80 = &DAT_01667bad;
  FUN_00472fe0(&puStack_88,&DAT_013fcac8);
  piStack_40 = (int *)(**(code **)(*piVar5 + 0x10))();
  FUN_0093c6d0(&local_58,&puStack_88);
  (**(code **)(*piStack_40 + 0x80))();
  if ((2 < (int)((int)local_54 - unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  (**(code **)(*piVar5 + 0x30))(0x3e800000);
  (**(code **)(*piVar5 + 0x94))(0,0);
  (**(code **)(*piVar5 + 0x44))(0x54,1);
  (**(code **)(*piVar5 + 0x40))(0);
  (**(code **)(*piVar5 + 0xc0))(10);
  if (unaff_EBX == *(int *)(param_1 + 100)) {
    piVar8 = (int *)(**(code **)(*piVar5 + 0x10))();
    (**(code **)(*piVar8 + 100))(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
    piVar8 = (int *)(**(code **)(*piVar5 + 0x10))();
    (**(code **)(*piVar8 + 0x54))(puVar7);
    puVar6 = (uint *)&stack0xffffff90;
  }
  else {
    piVar8 = (int *)(**(code **)(*piVar5 + 0x10))();
    (**(code **)(*piVar8 + 100))(*(undefined4 *)(param_1 + 0x14),0);
    uVar10 = (**(code **)(*unaff_ESI + 0x1c))();
    piVar8 = (int *)(**(code **)(*piVar5 + 0x10))();
    (**(code **)(*piVar8 + 0x54))(uVar10);
    puVar6 = (uint *)&stack0xffffff94;
  }
  piVar8 = (int *)FUN_00820af0((void *)(param_1 + 0x130),puVar6);
  *piVar8 = (int)piVar5;
  piVar8 = (int *)(**(code **)(*piVar5 + 0x10))();
  (**(code **)(*piVar8 + 0x90))();
  piVar8 = (int *)(**(code **)(*piVar5 + 0x10))();
  (**(code **)(*piVar8 + 0x50))(uVar12);
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + 80.0;
  piStack_a8 = (int *)0x0;
  piStack_a4 = (int *)0x0;
  uStack_a0 = 0x41a00000;
  uStack_9c = 0x41200000;
  piVar8 = (int *)(**(code **)(*piVar3 + 0x10))();
  (**(code **)(*piVar8 + 0x60))(&piStack_a8);
  piVar8 = (int *)(**(code **)(*piVar4 + 0x10))();
  (**(code **)(*piVar8 + 0x60))();
  piVar8 = (int *)(**(code **)(*piVar3 + 0x10))();
  (**(code **)(*piVar8 + 0x84))(0xaf14b67e);
  piVar8 = (int *)(**(code **)(*piVar4 + 0x10))();
  (**(code **)(*piVar8 + 0x84))();
  piVar8 = (int *)(**(code **)(*piVar3 + 0x10))();
  (**(code **)(*piVar8 + 0x80))();
  piVar8 = (int *)(**(code **)(*piVar4 + 0x10))();
  (**(code **)(*piVar8 + 0x80))(&DAT_013faf54);
  piVar8 = (int *)(**(code **)(*piVar3 + 0x10))();
  (**(code **)(*piVar8 + 0x50))();
  piVar8 = (int *)(**(code **)(*piVar3 + 0x10))();
  puVar7 = *(undefined4 **)(param_1 + 0x34);
  puVar6 = (uint *)(param_1 + 0x34);
  (**(code **)(*piVar8 + 0x54))();
  piVar8 = (int *)FUN_00820af0(&stack0x000000a4,puVar6);
  *piVar8 = (int)piVar5;
  *puVar6 = *puVar6 + 1;
  piVar8 = (int *)(**(code **)(*piVar4 + 0x10))();
  this = (int *)0x0;
  (**(code **)(*piVar8 + 0x50))();
  piVar9 = (int *)(**(code **)(*piVar4 + 0x10))();
  piVar8 = (int *)*puVar6;
  (**(code **)(*piVar9 + 0x54))();
  piVar9 = (int *)FUN_00820af0((void *)0xaf14b7ce,puVar6);
  *piVar9 = (int)piVar5;
  *puVar6 = *puVar6 + 1;
  piVar9 = (int *)(**(code **)(*piVar3 + 0x10))();
  piVar11 = (int *)0x0;
  (**(code **)(*piVar9 + 100))();
  piVar9 = (int *)(**(code **)(*piVar4 + 0x10))();
  (**(code **)(*piVar9 + 100))(0x42a00000);
  fRamaf14b692 = fRamaf14b692 + 30.0;
  piVar9 = (int *)this[1];
  if (piVar9 < (int *)this[2]) {
    this[1] = (int)(piVar9 + 1);
    if (piVar9 != (int *)0x0) {
      *piVar9 = (int)piVar5;
    }
  }
  else {
    piStack_ac = piVar5;
    FUN_00820bb0(this,piVar9,&piStack_ac);
  }
  if (_DAT_00000004 < _DAT_00000008) {
    puVar2 = _DAT_00000004 + 1;
    if (_DAT_00000004 != (undefined4 *)0x0) {
      *_DAT_00000004 = piVar3;
      _DAT_00000004 = puVar2;
      puVar2 = _DAT_00000004;
    }
  }
  else {
    piStack_ac = piVar3;
    FUN_00630b30((void *)0x0,_DAT_00000004,&piStack_ac);
    puVar2 = _DAT_00000004;
  }
  _DAT_00000004 = puVar2;
  piStack_ac = piVar4;
  if (_DAT_00000004 < _DAT_00000008) {
    puVar2 = _DAT_00000004 + 1;
    if (_DAT_00000004 != (undefined4 *)0x0) {
      *_DAT_00000004 = piVar4;
      _DAT_00000004 = puVar2;
      puVar2 = _DAT_00000004;
    }
  }
  else {
    FUN_00630b30((void *)0x0,_DAT_00000004,&piStack_ac);
    puVar2 = _DAT_00000004;
  }
  _DAT_00000004 = puVar2;
  iVar1 = *piStack_a4;
  uVar10 = (**(code **)(**(int **)(*this + (int)piVar8 * 4) + 0x10))();
  (**(code **)(iVar1 + 0xd8))(uVar10);
  piStack_a8 = *(int **)*puVar7;
  piVar8 = (int *)(**(code **)(**(int **)(*piVar8 + (int)piVar11 * 4) + 0x10))();
  iVar1 = *piVar8;
  uVar10 = (**(code **)(*piStack_a8 + 0x10))();
  (**(code **)(iVar1 + 0xd8))(uVar10);
  piStack_ac = *(int **)*this;
  piVar8 = (int *)(**(code **)(**(int **)(*piVar11 + 0xa800000) + 0x10))();
  iVar1 = *piVar8;
  uVar10 = (**(code **)(*piStack_ac + 0x10))();
  (**(code **)(iVar1 + 0xd8))(uVar10);
  (**(code **)(*piVar5 + 4))();
  (**(code **)(*piVar4 + 4))();
  (**(code **)(*piVar3 + 4))();
  return 0x41300000;
#endif

// FUN_00825fc0 @ 0x00825fc0 (SporeApp(V2).c:641995) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00825fc0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x78);
  int iVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined *, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
  
  piVar2 = (int *)FUN_009512c0();
  uStack_38 = 0x82600b;
  puVar3 = FUN_009512d0(0x658,8,"UI/UI/WinTextEdit",piVar2);
  if ((puVar3 == (uint *)0x0) || (puVar4 = FUN_0098c110(puVar3), puVar4 == (undefined4 *)0x0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = puVar4 + 0x83;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
  }
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar5 + 0x60))((void *)(piVar5));
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_38 = 1;
  uStack_3c = 0x826096;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_3c = 0xff777777;
  uStack_40 = 2;
  uStack_44 = 0x8260a6;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_44 = 0xffffffff;
  uStack_48 = 3;
  uStack_4c = 0x8260b3;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_4c = 0xffffffff;
  uStack_50 = 4;
  uStack_54 = 0x8260c0;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_54 = 0xff43a2ff;
  uStack_58 = 5;
  uStack_5c = 0x8260d0;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_5c = 0xff000000;
  piStack_60 = (int *)0x6;
  uStack_64 = 0x8260e0;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_64 = 0xff000000;
  uStack_68 = 7;
  puStack_6c = (undefined *)0x8260f0;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  puStack_6c = &DAT_015a4361;
  uStack_70 = 0x8260fe;
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  uStack_70 = 0x826107;
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  uStack_70 = uStack_40;
  piStack_74 = (int *)0x826118;
  (**(code **)(*piVar5 + 0x80))((void *)(piVar5));
  piStack_74 = (int *)0x3e800000;
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x94))((void *)(piVar2), 0,0);
  (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 0x54,1);
  (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0);
  (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar5 + 0x90))((void *)(piVar5));
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  uVar7 = uStack_64;
  (**(code **)(*piVar5 + 0x50))((void *)(piVar5), uStack_64);
  piVar5 = piStack_60;
  if (piStack_60 == *(int **)(param_1 + 100)) {
    piVar6 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    (**(code **)(*piVar6 + 100))((void *)(piVar6), *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    (**(code **)(*piVar6 + 100))((void *)(piVar6), *(undefined4 *)(param_1 + 0x14),0);
    uVar7 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
    uStack_70 = uVar7;
  }
  piVar6 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar6 + 0x54))((void *)(piVar6), uVar7);
  piVar6 = (int *)FUN_00820af0((void *)(param_1 + 0x130),(uint *)&piStack_74);
  *piVar6 = (int)piVar2;
  piVar6 = *(int **)(param_1 + 0x100);
  piStack_74 = piVar2;
  if (piVar6 < *(int **)(param_1 + 0x104)) {
    *(int **)(param_1 + 0x100) = piVar6 + 1;
    if (piVar6 != (int *)0x0) {
      *piVar6 = (int)piVar2;
    }
  }
  else {
    FUN_00820bb0((int *)(param_1 + 0xfc),piVar6,&piStack_74);
  }
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + 210.0;
  iVar1 = *piVar5;
  uVar7 = (**(code **)(**(int **)(*(int *)(param_1 + 0xfc) + 0x28) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0xfc) + 0x28)));
  (**(code **)(iVar1 + 0xd8))(uVar7);
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  return 10;
}
#undef piStack_74
#undef uStack_70
#undef puStack_6c
#undef uStack_68
#undef uStack_64
#undef piStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38

// FUN_00826290 @ 0x00826290 (SporeApp(V2).c:642119) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00826290_ghidra(int param_1)
{
  GHIDRA_FRAME(0x78);
  int iVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
#define uStack_74 GHIDRA_FVAR(uint, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined *, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
  
  piVar2 = (int *)FUN_009512c0();
  uStack_38 = 0x8262da;
  puVar3 = FUN_009512d0(0x658,8,"UI/UI/WinTextEdit",piVar2);
  if ((puVar3 == (uint *)0x0) || (puVar4 = FUN_0098c110(puVar3), puVar4 == (undefined4 *)0x0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = puVar4 + 0x83;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
  }
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar5 + 0x60))((void *)(piVar5));
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_38 = 1;
  uStack_3c = 0x826365;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_3c = 0xff777777;
  uStack_40 = 2;
  uStack_44 = 0x826375;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_44 = 0xffffffff;
  uStack_48 = 3;
  uStack_4c = 0x826382;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_4c = 0xffffffff;
  uStack_50 = 4;
  uStack_54 = 0x82638f;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_54 = 0xff43a2ff;
  uStack_58 = 5;
  uStack_5c = 0x82639f;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_5c = 0xff000000;
  piStack_60 = (int *)0x6;
  piStack_64 = (int *)0x8263af;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  piStack_64 = (int *)0xff000000;
  uStack_68 = 7;
  puStack_6c = (undefined *)0x8263bf;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  puStack_6c = &DAT_015a4361;
  uStack_70 = 0x8263cd;
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  uStack_70 = 0x3e800000;
  uStack_74 = 0x8263e0;
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2));
  uStack_74 = 0;
  (**(code **)(*piVar2 + 0x94))((void *)(piVar2), 0);
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar5 + 0x80))((void *)(piVar5), uStack_4c);
  (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 0x54,1);
  (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0);
  (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar5 + 0x50))((void *)(piVar5), piStack_64);
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar5 + 0x90))((void *)(piVar5));
  piVar5 = *(int **)(param_1 + 0x100);
  piStack_64 = piVar2;
  if (piVar5 < *(int **)(param_1 + 0x104)) {
    *(int **)(param_1 + 0x100) = piVar5 + 1;
    if (piVar5 != (int *)0x0) {
      *piVar5 = (int)piVar2;
    }
  }
  else {
    FUN_00820bb0((int *)(param_1 + 0xfc),piVar5,&piStack_64);
  }
  piVar5 = piStack_60;
  if (piStack_60 == *(int **)(param_1 + 100)) {
    piVar6 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    (**(code **)(*piVar6 + 100))((void *)(piVar6), *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    (**(code **)(*piVar6 + 100))((void *)(piVar6), *(undefined4 *)(param_1 + 0x14),0);
    uStack_70 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
  }
  piVar6 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar6 + 0x54))((void *)(piVar6), uStack_70);
  piVar6 = (int *)FUN_00820af0((void *)(param_1 + 0x130),&uStack_74);
  *piVar6 = (int)piVar2;
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + 210.0;
  iVar1 = *piVar5;
  uVar7 = (**(code **)(**(int **)(*(int *)(param_1 + 0xfc) + 0x28) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0xfc) + 0x28)));
  (**(code **)(iVar1 + 0xd8))(uVar7);
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  return 10;
}
#undef uStack_74
#undef uStack_70
#undef puStack_6c
#undef uStack_68
#undef piStack_64
#undef piStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38

// FUN_00826560 @ 0x00826560 (SporeApp(V2).c:642240) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00826560_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_01419d78;
  param_1[1] = &PTR_LAB_01419d68;
  if ((param_1[0x17] != 0) && (piVar1 = (int *)param_1[0x17], piVar1 != (int *)0x0)) {
    param_1[0x17] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((param_1[0x1a] != 0) && (piVar1 = (int *)param_1[0x1a], piVar1 != (int *)0x0)) {
    param_1[0x1a] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((param_1[0x19] != 0) && (piVar1 = (int *)param_1[0x19], piVar1 != (int *)0x0)) {
    param_1[0x19] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((param_1[0x18] != 0) && (piVar1 = (int *)param_1[0x18], piVar1 != (int *)0x0)) {
    param_1[0x18] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((param_1[0x1b] != 0) && (piVar1 = (int *)param_1[0x1b], piVar1 != (int *)0x0)) {
    param_1[0x1b] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00824c20((int)param_1);
  if ((int *)param_1[0x4a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4a] + 0x16c))();
    piVar1 = (int *)param_1[0x4a];
    if (piVar1 != (int *)0x0) {
      param_1[0x4a] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x4b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4b] + 0x16c))();
    piVar1 = (int *)param_1[0x4b];
    if (piVar1 != (int *)0x0) {
      param_1[0x4b] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_1[0x57] != 0) {
    FUN_00693230(param_1[0x55],param_1[0x56]);
    param_1[0x57] = 0;
  }
  if (param_1[0x4f] != 0) {
    FUN_00693230(param_1[0x4d],param_1[0x4e]);
    param_1[0x4f] = 0;
  }
  if (param_1[0x5f] != 0) {
    FUN_00693230(param_1[0x5d],param_1[0x5e]);
    param_1[0x5f] = 0;
  }
  FUN_00693230(param_1[0x5d],param_1[0x5e]);
  param_1[0x5f] = 0;
  if (1 < (uint)param_1[0x5e]) {
    FUN_00f47380(param_1[0x5d]);
  }
  FUN_00693230(param_1[0x55],param_1[0x56]);
  param_1[0x57] = 0;
  if (1 < (uint)param_1[0x56]) {
    FUN_00f47380(param_1[0x55]);
  }
  FUN_00693230(param_1[0x4d],param_1[0x4e]);
  param_1[0x4f] = 0;
  if (1 < (uint)param_1[0x4e]) {
    FUN_00f47380(param_1[0x4d]);
  }
  if ((int *)param_1[0x4b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4b] + 4))();
  }
  if ((int *)param_1[0x4a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4a] + 4))();
  }
  if ((int *)param_1[0x49] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x49] + 4))();
  }
  iVar2 = param_1[0x44];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x3f];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x3a];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x35];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x30];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x2b];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x26];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x21];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x1c];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  FUN_00811fe0(param_1 + 0x11);
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_008268b0 @ 0x008268b0 (SporeApp(V2).c:642380) [vcall_this]
void FUN_008268b0(int param_1)
{
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0x41200000;
  *(undefined4 *)(param_1 + 0x1c) = 0x41000000;
  *(undefined4 *)(param_1 + 0x20) = 0x42700000;
  (**(code **)(**(int **)(param_1 + 100) + 100))((void *)(*(int *)(param_1 + 100)), 0x41000000,0x42700000);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = 0;
  (**(code **)(**(int **)(param_1 + 0x68) + 0x24))((void *)(*(int *)(param_1 + 0x68)), 0,1);
  (**(code **)(**(int **)(param_1 + 100) + 0xe4))((void *)(*(int *)(param_1 + 100)));
  FUN_00824c20(param_1);
  return;
}

// FUN_00826940 @ 0x00826940 (SporeApp(V2).c:642398)
undefined4 * FUN_00826940(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00826560(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00826960 @ 0x00826960 (SporeApp(V2).c:642410) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00826960_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0xb0);
  ushort uVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *unaff_EBX;
  float fVar10;
  char unaff_retaddr;
#define puStack_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define piStack_ac GHIDRA_FVAR(int *, 0xac)
#define local_a8 GHIDRA_FARR(int *, [2], 0xa8)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined2 *, 0x44)
#define puStack_3c GHIDRA_FVAR(undefined *, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined2 *, 0x34)
#define aiStack_2c GHIDRA_FARR(int, [4], 0x2c)
#define aiStack_1c GHIDRA_FARR(int, [7], 0x1c)
  
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = param_2;
  FUN_008268b0((int)this);
  *(undefined4 *)((int)this + 0x34) = 0;
  local_a8[0] = (int *)0x0;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  piVar2 = (int *)PropertyManager();
  piVar5 = local_a8[0];
  local_50 = piVar2;
  if (local_a8[0] != (int *)0x0) {
    local_a8[0] = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_2,param_1,local_a8);
  FUN_00693230(*(int *)((int)this + 0x154),*(uint *)((int)this + 0x158));
  *(undefined4 *)((int)this + 0x15c) = 0;
  FUN_00693230(*(int *)((int)this + 0x134),*(uint *)((int)this + 0x138));
  *(undefined4 *)((int)this + 0x13c) = 0;
  FUN_00693230(*(int *)((int)this + 0x174),*(uint *)((int)this + 0x178));
  *(undefined4 *)((int)this + 0x17c) = 0;
  if ((unaff_EBX != (int *)0x0) &&
     ((**(code **)(*unaff_EBX + 0x44))((void *)(unaff_EBX), &piStack_ac), piStack_ac != local_a8[0])) {
    fStack_8c = (float)((int)local_a8[0] - (int)piStack_ac >> 2);
    iStack_70 = 0;
    if (0 < (int)fStack_8c) {
      do {
        iVar9 = iStack_70;
        piVar5 = (int *)(iStack_70 * 4);
        (**(code **)(*piStack_5c + 0x1c))((void *)(piStack_5c), piStack_ac[iStack_70]);
        pcVar3 = (char *)(**(code **)(*piVar5 + 0x28))((void *)(piVar5), puStack_b0[iVar9]);
        uVar1 = *(ushort *)(pcVar3 + 0x12);
        if (uVar1 == 1) {
          if ((pcVar3[0x10] & 0x30U) != 0) {
            pcVar3 = *(char **)pcVar3;
          }
          if (*pcVar3 == '\0') {
            FUN_00825110(this,piStack_ac[iVar9],0);
            FUN_00824e10((int)this);
          }
          else {
            FUN_00825110(this,piStack_ac[iVar9],1);
            FUN_00824e10((int)this);
          }
          goto LAB_0082709b;
        }
        if (uVar1 == 9) {
          FUN_00824e10((int)this);
LAB_00826b57: ;
          FUN_008252b0((int)this);
LAB_0082709b: ;
          *(undefined4 *)((int)this + 0x14) = 0;
          *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
        }
        else {
          if (uVar1 == 10) {
            FUN_00824e10((int)this);
            goto LAB_00826b57;
          }
          if (uVar1 == 0xd) {
            FUN_00824e10((int)this);
            FUN_0041ea70((undefined4 *)pcVar3);
LAB_00827094: ;
            FUN_00825930((int)this);
            goto LAB_0082709b;
          }
          if (uVar1 == 0x12) {
            FUN_00824e10((int)this);
            puVar4 = FUN_0060ebf0((undefined4 *)pcVar3);
            FUN_0093c6d0(aiStack_1c,puVar4);
            FUN_00825fc0((int)this);
            FUN_00933960(aiStack_1c);
            goto LAB_0082709b;
          }
          if (uVar1 == 0x13) {
            FUN_00824e10((int)this);
            FUN_0068a4f0((undefined4 *)pcVar3);
            FUN_00825fc0((int)this);
            goto LAB_0082709b;
          }
          if (uVar1 == 0x20) {
            piVar5 = (int *)FUN_0067dcd0();
            puVar6 = FUN_006a1030((undefined4 *)pcVar3);
            puStack_3c = &_Src_01667bac;
            puStack_38 = &_Src_01667bac;
            puStack_34 = &DAT_01667bae;
            (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), puVar6,&puStack_3c);
            FUN_00824e10((int)this);
            FUN_00826290((int)this);
            *(undefined4 *)((int)this + 0x14) = 0;
            *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
            FUN_00933960((int *)&puStack_3c);
          }
          else if (uVar1 == 0x30) {
            puVar4 = (undefined4 *)FUN_006a0f70((undefined4 *)pcVar3);
            uStack_78 = *puVar4;
            uStack_74 = puVar4[1];
            FUN_00824e10((int)this);
            *(undefined4 *)((int)this + 0x14) = 0;
            *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
            FUN_00824ff0((int)this);
            FUN_00825930((int)this);
            FUN_00825930((int)this);
            *(undefined4 *)((int)this + 0x14) = 0;
            *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
          }
          else if (uVar1 == 0x31) {
            puVar4 = (undefined4 *)FUN_00cce910((undefined4 *)pcVar3);
            local_98 = *puVar4;
            uStack_94 = puVar4[1];
            uStack_90 = puVar4[2];
            FUN_00824e10((int)this);
            *(undefined4 *)((int)this + 0x14) = 0;
            *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
            FUN_00824ff0((int)this);
            FUN_00825930((int)this);
            FUN_00825930((int)this);
            FUN_00825930((int)this);
            *(undefined4 *)((int)this + 0x14) = 0;
            *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
          }
          else if (uVar1 == 0x33) {
            puVar4 = (undefined4 *)FUN_006a0fa0((undefined4 *)pcVar3);
            uStack_88 = *puVar4;
            uStack_84 = puVar4[1];
            uStack_80 = puVar4[2];
            uStack_7c = puVar4[3];
            FUN_00824e10((int)this);
            *(undefined4 *)((int)this + 0x14) = 0;
            *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
            FUN_00824ff0((int)this);
            FUN_00825930((int)this);
            FUN_00825930((int)this);
            FUN_00825930((int)this);
            FUN_00825930((int)this);
            *(undefined4 *)((int)this + 0x14) = 0;
            *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
          }
          else if (uVar1 == 0x32) {
            puVar4 = (undefined4 *)FUN_006a0fd0((undefined4 *)pcVar3);
            uStack_58 = *puVar4;
            uStack_54 = puVar4[1];
            local_50 = (int *)puVar4[2];
            FUN_00824e10((int)this);
            *(undefined4 *)((int)this + 0x14) = 0;
            *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
            FUN_00824ff0((int)this);
            FUN_00825930((int)this);
            FUN_00825930((int)this);
            FUN_00825930((int)this);
            *(undefined4 *)((int)this + 0x14) = 0;
            *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
          }
          else {
            if (uVar1 == 0x34) {
              puVar4 = (undefined4 *)FUN_006a1000((undefined4 *)pcVar3);
              uStack_6c = *puVar4;
              uStack_68 = puVar4[1];
              uStack_64 = puVar4[2];
              uStack_60 = puVar4[3];
              FUN_00824e10((int)this);
              *(undefined4 *)((int)this + 0x14) = 0;
              *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
              FUN_00824ff0((int)this);
              FUN_00825930((int)this);
              FUN_00825930((int)this);
              FUN_00825930((int)this);
              goto LAB_00827094;
            }
            uVar7 = (uint)uVar1;
            if (uVar7 == 0x80000001) {
              uVar7 = FUN_00571ef0((int)pcVar3);
              puVar4 = FUN_00446ff0((undefined4 *)pcVar3);
              FUN_00824e10((int)this);
              *(undefined4 *)((int)this + 0x14) = 0;
              *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
              FUN_00824ff0((int)this);
              if (0 < (int)uVar7) {
                iVar9 = 1;
                do {
                  FUN_00825110(this,iVar9,(uint)(*(char *)((int)puVar4 + iVar9 + -1) != '\0'));
                  *(undefined4 *)((int)this + 0x14) = 0;
                  iVar9 = iVar9 + 1;
                  uVar7 = uVar7 - 1;
                  *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
                } while (uVar7 != 0);
              }
            }
            else if (uVar7 == 0x80000009) {
              uVar7 = FUN_00571ef0((int)pcVar3);
              FUN_00446ff0((undefined4 *)pcVar3);
              FUN_00824ff0((int)this);
              FUN_00824e10((int)this);
              *(undefined4 *)((int)this + 0x14) = 0;
              iVar9 = 0;
              *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
              if (0 < (int)uVar7) {
                do {
                  iVar9 = iVar9 + 1;
                  FUN_008252b0((int)this);
                  *(undefined4 *)((int)this + 0x14) = 0;
                  *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
                } while (iVar9 < (int)uVar7);
              }
            }
            else if (uVar7 == 0x8000000a) {
              uVar7 = FUN_00571ef0((int)pcVar3);
              FUN_00446ff0((undefined4 *)pcVar3);
              FUN_00824ff0((int)this);
              FUN_00824e10((int)this);
              *(undefined4 *)((int)this + 0x14) = 0;
              iVar9 = 0;
              *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
              if (0 < (int)uVar7) {
                do {
                  iVar9 = iVar9 + 1;
                  FUN_008252b0((int)this);
                  *(undefined4 *)((int)this + 0x14) = 0;
                  *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
                } while (iVar9 < (int)uVar7);
              }
            }
            else if (uVar7 == 0x8000000d) {
              uVar7 = FUN_00571ef0((int)pcVar3);
              FUN_00446ff0((undefined4 *)pcVar3);
              FUN_00824ff0((int)this);
              FUN_00824e10((int)this);
              *(undefined4 *)((int)this + 0x14) = 0;
              iVar9 = 0;
              *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
              if (0 < (int)uVar7) {
                do {
                  iVar9 = iVar9 + 1;
                  FUN_00825930((int)this);
                  *(undefined4 *)((int)this + 0x14) = 0;
                  *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
                } while (iVar9 < (int)uVar7);
              }
            }
            else if (uVar7 == 0x80000012) {
              uVar7 = FUN_00571ef0((int)pcVar3);
              puVar4 = FUN_00446ff0((undefined4 *)pcVar3);
              FUN_00824ff0((int)this);
              FUN_00824e10((int)this);
              *(undefined4 *)((int)this + 0x14) = 0;
              iVar9 = 0;
              *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
              if (0 < (int)uVar7) {
                do {
                  FUN_0093c6d0(aiStack_2c,puVar4);
                  iVar9 = iVar9 + 1;
                  FUN_00825fc0((int)this);
                  FUN_00933960(aiStack_2c);
                  *(undefined4 *)((int)this + 0x14) = 0;
                  puVar4 = puVar4 + 4;
                  *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
                } while (iVar9 < (int)uVar7);
              }
            }
            else if (uVar7 == 0x80000013) {
              uVar7 = FUN_00571ef0((int)pcVar3);
              FUN_00446ff0((undefined4 *)pcVar3);
              FUN_00824ff0((int)this);
              FUN_00824e10((int)this);
              *(undefined4 *)((int)this + 0x14) = 0;
              iVar9 = 0;
              *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
              if (0 < (int)uVar7) {
                do {
                  iVar9 = iVar9 + 1;
                  FUN_00825fc0((int)this);
                  *(undefined4 *)((int)this + 0x14) = 0;
                  *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
                } while (iVar9 < (int)uVar7);
              }
            }
            else if (uVar7 == 0x80000020) {
              piVar5 = (int *)FUN_0067dcd0();
              uVar7 = FUN_00571ef0((int)pcVar3);
              puStack_b0 = FUN_00446ff0((undefined4 *)pcVar3);
              FUN_00824ff0((int)this);
              FUN_00824e10((int)this);
              *(undefined4 *)((int)this + 0x14) = 0;
              *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
              puStack_4c = &_Src_01667bac;
              puStack_48 = &_Src_01667bac;
              puStack_44 = &DAT_01667bae;
              if (0 < (int)uVar7) {
                iVar9 = 0;
                puVar4 = puStack_b0;
                do {
                  (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), puVar4,&puStack_4c);
                  iVar9 = iVar9 + 1;
                  FUN_00826290((int)this);
                  *(undefined4 *)((int)this + 0x14) = 0;
                  puVar4 = puVar4 + 3;
                  *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
                } while (iVar9 < (int)uVar7);
              }
              FUN_00933960((int *)&puStack_4c);
            }
            else if (uVar7 == 0x80000030) {
              uVar7 = FUN_00571ef0((int)pcVar3);
              puVar4 = FUN_00446ff0((undefined4 *)pcVar3);
              FUN_00824ff0((int)this);
              FUN_00824e10((int)this);
              *(undefined4 *)((int)this + 0x14) = 0;
              *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
              if (0 < (int)uVar7) {
                do {
                  uStack_78 = *puVar4;
                  uStack_74 = puVar4[1];
                  FUN_00825930((int)this);
                  FUN_00825930((int)this);
                  *(undefined4 *)((int)this + 0x14) = 0;
                  puVar4 = puVar4 + 2;
                  uVar7 = uVar7 - 1;
                  *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
                } while (uVar7 != 0);
              }
            }
            else if (uVar7 == 0x80000031) {
              puStack_b0 = (undefined4 *)FUN_00571ef0((int)pcVar3);
              puVar8 = FUN_00446ff0((undefined4 *)pcVar3);
              FUN_00824ff0((int)this);
              FUN_00824e10((int)this);
              *(undefined4 *)((int)this + 0x14) = 0;
              *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
              puVar4 = puStack_b0;
              if (0 < (int)puStack_b0) {
                do {
                  local_98 = *puVar8;
                  uStack_94 = puVar8[1];
                  uStack_90 = puVar8[2];
                  FUN_00825930((int)this);
                  FUN_00825930((int)this);
                  FUN_00825930((int)this);
                  *(undefined4 *)((int)this + 0x14) = 0;
                  puVar8 = puVar8 + 3;
                  puVar4 = (undefined4 *)((int)puVar4 + -1);
                  *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
                } while (puVar4 != (undefined4 *)0x0);
              }
            }
            else if (uVar7 == 0x80000033) {
              uVar7 = FUN_00571ef0((int)pcVar3);
              puVar4 = FUN_00446ff0((undefined4 *)pcVar3);
              FUN_00824ff0((int)this);
              FUN_00824e10((int)this);
              *(undefined4 *)((int)this + 0x14) = 0;
              *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
              if (0 < (int)uVar7) {
                puStack_b0 = (undefined4 *)0x2;
                do {
                  uStack_84 = puVar4[1];
                  uStack_80 = puVar4[2];
                  uStack_88 = *puVar4;
                  uStack_7c = puVar4[3];
                  FUN_00825930((int)this);
                  FUN_00825930((int)this);
                  puStack_b0 = (undefined4 *)((int)puStack_b0 + 1);
                  FUN_00825930((int)this);
                  FUN_00825930((int)this);
                  *(undefined4 *)((int)this + 0x14) = 0;
                  puVar4 = puVar4 + 4;
                  uVar7 = uVar7 - 1;
                  *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
                } while (uVar7 != 0);
              }
            }
            else if (uVar7 == 0x80000032) {
              puStack_b0 = (undefined4 *)FUN_00571ef0((int)pcVar3);
              puVar8 = FUN_00446ff0((undefined4 *)pcVar3);
              FUN_00824ff0((int)this);
              FUN_00824e10((int)this);
              *(undefined4 *)((int)this + 0x14) = 0;
              *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
              puVar4 = puStack_b0;
              if (0 < (int)puStack_b0) {
                do {
                  local_98 = *puVar8;
                  uStack_94 = puVar8[1];
                  uStack_90 = puVar8[2];
                  FUN_00825930((int)this);
                  FUN_00825930((int)this);
                  FUN_00825930((int)this);
                  *(undefined4 *)((int)this + 0x14) = 0;
                  puVar8 = puVar8 + 3;
                  puVar4 = (undefined4 *)((int)puVar4 + -1);
                  *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
                } while (puVar4 != (undefined4 *)0x0);
              }
            }
            else if (uVar7 == 0x80000034) {
              uVar7 = FUN_00571ef0((int)pcVar3);
              puVar4 = FUN_00446ff0((undefined4 *)pcVar3);
              FUN_00824ff0((int)this);
              FUN_00824e10((int)this);
              *(undefined4 *)((int)this + 0x14) = 0;
              *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
              if (0 < (int)uVar7) {
                puStack_b0 = (undefined4 *)0x2;
                do {
                  uStack_84 = puVar4[1];
                  uStack_80 = puVar4[2];
                  uStack_88 = *puVar4;
                  uStack_7c = puVar4[3];
                  FUN_00825930((int)this);
                  FUN_00825930((int)this);
                  puStack_b0 = (undefined4 *)((int)puStack_b0 + 1);
                  FUN_00825930((int)this);
                  FUN_00825930((int)this);
                  *(undefined4 *)((int)this + 0x14) = 0;
                  puVar4 = puVar4 + 4;
                  uVar7 = uVar7 - 1;
                  *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) + 30.0;
                } while (uVar7 != 0);
              }
            }
          }
        }
        iStack_70 = iStack_70 + 1;
      } while (iStack_70 < (int)fStack_8c);
    }
    fVar10 = *(float *)((int)this + 0x18) / *(float *)((int)this + 0x30);
    *(float *)((int)this + 0x2c) = fVar10;
    if (1.0 < fVar10) {
      iVar9 = (**(code **)(**(int **)((int)this + 0x68) + 0x38))((void *)(*(int *)((int)this + 0x68)));
      fStack_8c = (float)iVar9 / *(float *)((int)this + 0x2c);
      (**(code **)(**(int **)((int)this + 0x68) + 0x3c))((void *)(*(int *)((int)this + 0x68)), (int)ROUND(fStack_8c),1);
    }
    if (unaff_retaddr != '\0') {
      fStack_8c = *(float *)((int)this + 0x28);
      (**(code **)(**(int **)((int)this + 0x68) + 0x24))((void *)(*(int *)((int)this + 0x68)), (int)ROUND(fStack_8c),1);
    }
    FUN_0081e070((int)this);
  }
  if ((piStack_ac != (int *)0x0) && (piStack_ac[-1] != 0)) {
    FUN_00f47380((int)piStack_ac);
  }
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef puStack_b0
#undef piStack_ac
#undef local_a8
#undef local_a0
#undef local_9c
#undef local_98
#undef uStack_94
#undef uStack_90
#undef fStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef iStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef piStack_5c
#undef uStack_58
#undef uStack_54
#undef local_50
#undef puStack_4c
#undef puStack_48
#undef puStack_44
#undef puStack_3c
#undef puStack_38
#undef puStack_34
#undef aiStack_2c
#undef aiStack_1c

// FUN_00827bf0 @ 0x00827bf0 (SporeApp(V2).c:642907) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined * FUN_00827bf0_ghidra(void *this, undefined4 param_1, undefined *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00827f7e();
  undefined4 stack0xffffffe8;
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FARR(undefined *, [2], 0x8)
  
  puVar3 = (undefined *)FUN_00810070((int)this + 0x44);
  puVar2 = param_2;
  if ((char)puVar3 == '\0') {
    return puVar3;
  }
  if (((*(int *)(param_2 + 8) == 1) && (*(int *)(param_2 + 0x14) == 0)) &&
     (*(int *)(param_2 + 0x10) == 0xd)) {
    *(undefined1 *)((int)this + 0x40) = 1;
  }
  iVar6 = *(int *)(param_2 + 8);
  if (iVar6 == -0x70b2ed7e) {
    puVar3 = *(undefined **)(param_2 + 0xc);
    if (puVar3 == &DAT_0154feb2) {
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x60) + 0x10))((void *)(*(int *)((int)this + 0x60)));
      uVar5 = (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
      return (undefined *)CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    if (puVar3 == &DAT_0153a7c9) {
      FUN_006a17e0(DAT_015fd918,0x15,*(int *)(*(int *)((int)DAT_015fd918 + 0x3c) + 0x54) == 0);
      piVar4 = (int *)SP_MessageServer();
      uVar5 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), &DAT_015bbbf3,0,0);
      return (undefined *)CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  if (iVar6 == -0x64eaad28) {
    param_2 = *(undefined **)(param_2 + 0xc);
    sym_1_find_082850((void *)((int)this + 0x130),local_8,(uint *)&param_2);
    puVar3 = local_8[0];
    if (local_8[0] != *(undefined **)(*(int *)((int)this + 0x134) + *(int *)((int)this + 0x138) * 4)
       ) {
      piVar4 = (int *)(**(code **)(**(int **)(local_8[0] + 4) + 0x10))((void *)(*(int *)(local_8[0] + 4)));
      uVar5 = FUN_00823b50(this,piVar4);
      *(undefined1 *)((int)this + 0x40) = 0;
      return (undefined *)CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  if (iVar6 == 0x287259f6) {
    puVar3 = *(undefined **)(puVar2 + 0xc);
    if (puVar3 == &DAT_0153a7f7) {
      uVar5 = FUN_008220e0((int)this);
      return (undefined *)CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    if (puVar3 == (undefined *)GIMG(0x153a853)) {
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x60) + 0x10))((void *)(*(int *)((int)this + 0x60)));
      uVar5 = (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
      return (undefined *)CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    if (puVar3 == (undefined *)GIMG(0x154febb)) {
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x60) + 0x10))((void *)(*(int *)((int)this + 0x60)));
      uVar5 = (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
      return (undefined *)CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    param_2 = puVar3;
    sym_1_find_082850((void *)((int)this + 0x170),local_8,(uint *)&param_2);
    if (local_8[0] != *(undefined **)(*(int *)((int)this + 0x174) + *(int *)((int)this + 0x178) * 4)
       ) {
      piVar4 = (int *)(**(code **)(**(int **)(local_8[0] + 4) + 0x10))((void *)(*(int *)(local_8[0] + 4)));
      uVar5 = FUN_0081f020(this,piVar4);
      return (undefined *)CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    uVar5 = FUN_00823e30(this);
    return (undefined *)CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  if ((iVar6 == -0x710f3723) && (*(undefined **)(puVar2 + 0xc) == &DAT_015a490f)) {
    iVar6 = (**(code **)(**(int **)((int)this + 0x68) + 0x28))((void *)(*(int *)((int)this + 0x68)));
    fVar1 = *(float *)((int)this + 0x24);
    *(float *)((int)this + 0x24) = (float)iVar6;
    param_2 = (undefined *)ghidra_f2p(
              (*(float *)((int)this + 0x20) - *(float *)((int)this + 0x2c) * ((float)iVar6 - fVar1)))
    ;
    *(undefined **)((int)this + 0x20) = param_2;
    (**(code **)(**(int **)((int)this + 100) + 100))((void *)(*(int *)((int)this + 100)), *(undefined4 *)((int)this + 0x1c),param_2);
    uVar5 = FUN_0081e070((int)this);
    return (undefined *)CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  if (iVar6 == -0x65eaad2d) {
    if (*(undefined **)(puVar2 + 0xc) == &DAT_0154fec5) {
      uVar5 = (**(code **)(**(int **)((int)this + 0x128) + 0xa4))((void *)(*(int *)((int)this + 0x128)), local_8,&param_2);
      if ((char)uVar5 != '\0') {
        puVar7 = (undefined2 *)
                 (**(code **)(**(int **)((int)this + 0x128) + 0x1c4))((void *)(*(int *)((int)this + 0x128)), unaff_ESI,unaff_retaddr);
        *(undefined2 **)((int)this + 0xc) = puVar7;
        uVar5 = FUN_0081ebe0(this,puVar7);
      }
LAB_00827f7e: ;
      return (undefined *)CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    if (*(undefined **)(puVar2 + 0xc) == &DAT_0154fed1) {
      uVar5 = (**(code **)(**(int **)((int)this + 300) + 0xa4))((void *)(*(int *)((int)this + 300)), local_c,&param_2);
      if ((char)uVar5 != '\0') {
        iVar6 = (**(code **)(**(int **)((int)this + 300) + 0x1c4))((void *)(*(int *)((int)this + 300)), unaff_EDI,unaff_retaddr);
        uVar5 = 0;
        if (iVar6 == 0) goto LAB_00827f7e;
        (**(code **)(**(int **)((int)this + 300) + 0x1a0))((void *)(*(int *)((int)this + 300)), unaff_EBP,local_8[0],&stack0xffffffe8);
        piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x6c) + 0x10))((void *)(*(int *)((int)this + 0x6c)));
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
        piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x6c) + 0x10))((void *)(*(int *)((int)this + 0x6c)));
        (**(code **)(*piVar4 + 0x80))((void *)(piVar4), unaff_EDI);
        piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x6c) + 0x10))((void *)(*(int *)((int)this + 0x6c)));
        (**(code **)(*piVar4 + 0x90))((void *)(piVar4));
        uVar5 = FUN_00826960(this,*(undefined4 *)((int)this + 0xc),iVar6);
      }
      return (undefined *)CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  return (undefined *)((uint)puVar3 & 0xffffff00);
}
#undef local_c
#undef local_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// EA_UTFWinTools_SerializationService_SetErrorCallback @ 0x00827fa0 (SporeApp(V2).c:643034)
void EA_UTFWinTools_SerializationService_SetErrorCallback(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x24) = param_1;
  *(undefined4 *)((int)this + 0x28) = param_2;
  return;
}

// FUN_00827fc0 @ 0x00827fc0 (SporeApp(V2).c:643044) [frame]
void FUN_00827fc0(void *this, wchar_t *param_1, ulong param_2)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(ulong, [3], 0xc)
  
  if (param_1 != (wchar_t *)0x0) {
    local_c[0] = 0;
    local_c[1] = 0;
    local_c[2] = 0;
    FUN_0068d840(local_c,param_1,0x510a95b,param_2);
    *(ulong *)((int)this + 0x28) = param_2;
    *(ulong *)((int)this + 0x24) = local_c[0];
  }
  return;
}
#undef local_c

// FUN_00828010 @ 0x00828010 (SporeApp(V2).c:643062)
void FUN_00828010(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x4c) = param_1;
  return;
}

// FUN_00828020 @ 0x00828020 (SporeApp(V2).c:643071) [vcall_this]
void FUN_00828020(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  if (param_1 != *(char *)((int)this + 0x74)) {
    *(char *)((int)this + 0x74) = param_1;
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),*(int *)((int)this + 0x48),'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x104))((void *)(piVar1), this);
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,*(undefined1 *)((int)this + 0x74));
    }
  }
  return;
}

// FUN_00828070 @ 0x00828070 (SporeApp(V2).c:643089)
byte FUN_00828070(int param_1)
{
  return -(*(char *)(param_1 + 0x74) != '\0') & 2;
}

// FUN_00828080 @ 0x00828080 (SporeApp(V2).c:643097) [vcall_this]
uint FUN_00828080(void *this, undefined4 param_1, uint param_2)
{
  longlong lVar1;
  
  if (*(int *)(param_2 + 8) == 0xc) {
    if (*(float *)((int)this + 0x4c) <= *(float *)((int)this + 0x68) &&
        *(float *)((int)this + 0x68) != *(float *)((int)this + 0x4c)) {
      (**(code **)(*(int *)this + 0x20))((void *)(this));
    }
    lVar1 = FUN_0093a3a0((uint *)((int)this + 0x50));
    param_2 = (uint)lVar1;
    *(float *)((int)this + 0x68) = (float)lVar1 * *(float *)((int)this + 100);
  }
  return param_2 & 0xffffff00;
}

// cSPUIPropertyLayout_AsInterface @ 0x008280d0 (SporeApp(V2).c:643116)
uint cSPUIPropertyLayout_AsInterface(void *this, int param_1)
{
  if ((param_1 != -0x51634f06) && (param_1 != -0x11c0ae92)) {
    this = (void *)((uint)this & (param_1 != 0x2f009dd0) - 1);
  }
  return (uint)this;
}

// FUN_00828100 @ 0x00828100 (SporeApp(V2).c:643127) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00828100_ghidra(int param_1)
{
  return (undefined4)cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),*(int *)(param_1 + 0x48),'\x01');
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00828110 @ 0x00828110 (SporeApp(V2).c:643136) [ci_lift, frame, vcall_this]
void FUN_00828110_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [2], 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),*(int *)(param_1 + 0x48),'\x01');
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    if (iVar2 != 0) {
      piVar3 = (int *)WindowManager();
      iVar2 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
      if (iVar2 != 0) {
        piVar3 = (int *)WindowManager();
        piVar3 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
        iVar2 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        FUN_00808370(afStack_10,piVar1,1);
        pfVar4 = (float *)(**(code **)(*piVar3 + 0xc4))((void *)(piVar3), &fStack_18,uStack_8,uStack_4);
        if (*(float *)(iVar2 + 8) <= *pfVar4 && *pfVar4 != *(float *)(iVar2 + 8)) {
          fStack_1c = (fStack_1c - *(float *)(param_1 + 0x6c) * 2.0) - (fStack_14 - fStack_1c);
        }
        if (*(float *)(iVar2 + 0xc) <= pfVar4[1] && pfVar4[1] != *(float *)(iVar2 + 0xc)) {
          fStack_18 = (fStack_18 - *(float *)(param_1 + 0x70) * 2.0) - (afStack_10[0] - fStack_18);
        }
        (**(code **)(*piVar1 + 0x70))((void *)(piVar1), fStack_1c,fStack_18);
      }
    }
  }
  return;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10
#undef uStack_8
#undef uStack_4

// FUN_00828250 @ 0x00828250 (SporeApp(V2).c:643177) [frame, regvars, vcall_this]
uint FUN_00828250(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  undefined4 in_EAX;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (*(char *)(param_1 + 0x44) != '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),*(undefined1 *)(param_1 + 0x44));
  }
  local_c[2] = *(undefined4 *)(param_1 + 0x28);
  local_c[0] = *(int *)(param_1 + 0x24);
  this = (void *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x68) = 0x7149f2ca;
  local_c[1] = 0x510a95b;
  uVar1 = cSPUILayout_Init(this,local_c,'\0',0x5b598fa);
  *(char *)(param_1 + 0x44) = (char)uVar1;
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(this,*(int *)(param_1 + 0x48),'\x01');
    bVar8 = false;
    piVar3 = piVar2;
    piVar4 = piVar2;
    if (piVar2 == (int *)0x0) {
      piVar3 = (int *)cSPUILayout_GetObjects((int)this);
      iVar7 = 0;
      iVar6 = piVar3[1] - *piVar3 >> 2;
      if (0 < iVar6) {
        do {
          piVar4 = (int *)(**(code **)(**(int **)(*piVar3 + iVar7 * 4) + 0xc))((void *)(*(int *)(*piVar3 + iVar7 * 4)), 0xeeee8218);
          if (piVar4 != (int *)0x0) {
            piVar3 = (int *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
            *(int **)(param_1 + 0x48) = piVar3;
            goto LAB_00828316;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
        piVar3 = (int *)0x0;
        piVar4 = piVar2;
      }
LAB_00828316: ;
      bVar8 = piVar4 == (int *)0x0;
    }
    *(bool *)(param_1 + 0x44) = !bVar8;
    if (piVar4 == (int *)0x0) {
      return CONCAT31((int3)((uint)piVar3 >> 8),!bVar8);
    }
    uVar5 = (**(code **)(*piVar4 + 0x104))((void *)(piVar4), param_1);
    uVar1 = CONCAT31((int3)((uint)uVar5 >> 8),*(undefined1 *)(param_1 + 0x44));
  }
  return uVar1;
}
#undef local_c

// ElemDestroyRange @ 0x00828350 (SporeApp(V2).c:643239) [vcall_this]
int ElemDestroyRange(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((*(byte *)(param_1 + 0x18) & 4) != 0) {
      FUN_0093db80((void *)(param_1 + 8),'\0');
    }
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 4))((void *)(*(int *)(param_1 + 4)));
    }
    param_1 = param_1 + 0x20;
    param_3 = param_3 + 0x20;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_008283a0 @ 0x008283a0 (SporeApp(V2).c:643260) [vcall_this]
void FUN_008283a0(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  int *piVar1;
  
  *(float *)((int)this + 0x6c) = param_3;
  *(float *)((int)this + 0x70) = param_4;
  piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),*(int *)((int)this + 0x48),'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x70))((void *)(piVar1), param_1 + param_3,param_2 + param_4);
    FUN_00828110((int)this);
  }
  return;
}

// FUN_00828410 @ 0x00828410 (SporeApp(V2).c:643277) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00828410_ghidra(uint param_1, uint param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x20) {
    if ((*(byte *)(param_1 + 0x18) & 4) != 0) {
      FUN_0093db80((void *)(param_1 + 8),'\0');
    }
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 4))((void *)(*(int *)(param_1 + 4)));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00828450 @ 0x00828450 (SporeApp(V2).c:643293) [vcall_this]
undefined4 * FUN_00828450(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined4 *)param_1[1];
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined2 *)((int)this + 0x18) = 0;
  *(undefined2 *)((int)this + 0x1a) = 0;
  FUN_00542b80((void *)((int)this + 8),param_1 + 2);
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  return this;
}

// FUN_008284a0 @ 0x008284a0 (SporeApp(V2).c:643313) [vcall_this]
undefined4 * FUN_008284a0(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  piVar1 = *(int **)((int)this + 4);
  piVar2 = (int *)param_1[1];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 4) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00542b80((void *)((int)this + 8),param_1 + 2);
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  return this;
}

// FUN_008284f0 @ 0x008284f0 (SporeApp(V2).c:643338) [vcall_this]
undefined4 * FUN_008284f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 7;
    puVar3 = (undefined2 *)((int)param_3 + 0x1a);
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar1 = (undefined4 *)puVar2[-6];
        *(undefined4 **)(puVar3 + -0xb) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)((void *)(puVar1));
        }
        puVar3[-1] = 0;
        *puVar3 = 0;
        FUN_00542b80(puVar3 + -9,puVar2 + -5);
        *(undefined4 *)(puVar3 + 1) = *puVar2;
      }
      param_1 = param_1 + 8;
      puVar2 = puVar2 + 8;
      param_3 = param_3 + 8;
      puVar3 = puVar3 + 0x10;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00828560 @ 0x00828560 (SporeApp(V2).c:643373) [vcall_this]
undefined4 * FUN_00828560(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  puVar3 = param_1 + 7;
  do {
    *param_3 = *param_1;
    piVar1 = (int *)puVar3[-6];
    piVar2 = (int *)param_3[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00542b80(param_3 + 2,puVar3 + -5);
    param_1 = param_1 + 8;
    param_3[7] = *puVar3;
    param_3 = param_3 + 8;
    puVar3 = puVar3 + 8;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_008285e0 @ 0x008285e0 (SporeApp(V2).c:643408) [vcall_this]
undefined4 * FUN_008285e0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  puVar3 = param_2 + 7;
  do {
    param_2 = param_2 + -8;
    puVar4 = param_3 + -8;
    *puVar4 = *param_2;
    piVar1 = (int *)puVar3[-0xe];
    piVar2 = (int *)param_3[-7];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[-7] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00542b80(param_3 + -6,puVar3 + -0xd);
    param_3[-1] = puVar3[-8];
    puVar3 = puVar3 + -8;
    param_3 = puVar4;
  } while (param_2 != param_1);
  return puVar4;
}

// FUN_00828670 @ 0x00828670 (SporeApp(V2).c:643445)
void FUN_00828670(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01419e48;
  param_1[1] = &PTR_LAB_01419e38;
  FUN_00811ad0(param_1 + 3,'\x01');
  FUN_00828410(param_1[0xb],param_1[0xc]);
  if (param_1[0xb] != 0) {
    FUN_00f47380(param_1[0xb]);
  }
  FUN_00811fe0(param_1 + 3);
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_008286d0 @ 0x008286d0 (SporeApp(V2).c:643463)
undefined4 * FUN_008286d0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01419e48;
  param_1[1] = &PTR_LAB_01419e38;
  cSPUILayout_cSPUILayout(param_1 + 3);
  param_1[9] = 0xffffffff;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0x3f800000;
  FUN_0093a560(param_1 + 0x14,5,'\0');
  param_1[0x1a] = 0x7149f2ca;
  *(undefined1 *)(param_1 + 0x1d) = 1;
  return param_1;
}

// FUN_00828740 @ 0x00828740 (SporeApp(V2).c:643487) [ci_lift, frame, reloc_const, vcall_this, vcall_unknown_this]
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
void FUN_00828740_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb0);
  ushort uVar1;
  short sVar2;
  int iVar3;
  undefined8 uVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  undefined4 uVar10;
  float *pfVar11;
  code *pcVar12;
  int *piVar13;
  int *piVar14;
  longlong lVar15;
  float fVar16;
#define local_b0 GHIDRA_FVAR(LARGE_INTEGER, 0xb0)
#define local_a8 GHIDRA_FARR(int, [4], 0xa8)
#define local_98 GHIDRA_FVAR(ushort, 0x98)
#define local_96 GHIDRA_FVAR(undefined2, 0x96)
#define apfStack_94 GHIDRA_FARR(float *, [4], 0x94)
#define uStack_84 GHIDRA_FVAR(ushort, 0x84)
#define sStack_82 GHIDRA_FVAR(short, 0x82)
#define awStack_80 GHIDRA_FARR(wchar_t, [62], 0x80)
  
  piVar14 = *(int **)(param_1 + 0x30);
  piVar13 = *(int **)(param_1 + 0x2c);
  local_b0.s.LowPart = (DWORD)piVar14;
  if (*(int **)(param_1 + 0x2c) != piVar14) {
    do {
      iVar3 = *piVar13;
      piVar14 = piVar13 + 8;
      if ((piVar13[7] & 5U) != 0) {
        piVar13[7] = piVar13[7] & 0xfffffffb;
        piVar8 = piVar13 + 2;
        local_98 = 0;
        local_96 = 0;
        if (*(short *)((int)piVar13 + 0x1a) == 0x1d00) {
          if ((*(byte *)(piVar13 + 6) & 0x30) == 0) {
            puVar6 = (undefined4 *)(-(uint)(*(short *)((int)piVar13 + 0x1a) != 0) & (uint)piVar8);
          }
          else {
            puVar6 = (undefined4 *)*piVar8;
          }
          if (((code *)*puVar6 != (code *)0x0) &&
             (cVar5 = (*(code *)*puVar6)(local_a8,puVar6[1]), cVar5 != '\0')) {
            piVar8 = local_a8;
            goto LAB_008287d3;
          }
        }
        else {
LAB_008287d3: ;
          piVar7 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),iVar3,'\x01');
          if (piVar7 != (int *)0x0) {
            uVar1 = *(ushort *)((int)piVar8 + 0x12);
            if ((uVar1 < 0xf) && (5 < uVar1)) {
              uStack_84 = 2;
              sStack_82 = 0xd;
              FUN_00542b80(apfStack_94,piVar8);
              if ((sStack_82 == 0xd) || (sStack_82 == 0x10)) {
                pfVar11 = apfStack_94[0];
                if ((uStack_84 & 0x30) == 0) {
                  pfVar11 = (float *)(-(uint)(sStack_82 != 0) & (uint)apfStack_94);
                }
              }
              else {
                pfVar11 = (float *)&DAT_015d1168;
              }
              fVar16 = *pfVar11;
              if ((uStack_84 & 4) != 0) {
                FUN_0093db80(apfStack_94,'\0');
              }
              piVar8 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x10edf11);
              if (((*(byte *)(piVar13 + 7) & 2) == 0) || (piVar8 == (int *)0x0)) {
                FUN_00881ea0((double)fVar16,awStack_80,0x20,((int)GIMG(0x13ec5a0)));
                (**(code **)(*piVar7 + 0x80))((void *)(piVar7), awStack_80);
              }
              else {
                if (fVar16 <= 100.0) {
                  if (0.0 <= fVar16) {
                    pcVar12 = *(code **)(*piVar8 + 4);
                  }
                  else {
                    fVar16 = 0.0;
                    pcVar12 = *(code **)(*piVar8 + 4);
                  }
                }
                else {
                  fVar16 = 100.0;
                  pcVar12 = *(code **)(*piVar8 + 4);
                }
LAB_008289c8: ;
                (*pcVar12)(fVar16);
              }
            }
            else {
              if (uVar1 != 0x22) {
                if ((uVar1 == 0x13) || (uVar1 == 0x10)) {
                  if ((*(byte *)(piVar8 + 4) & 0x30) == 0) {
                    pfVar11 = (float *)(-(uint)(uVar1 != 0) & (uint)piVar8);
                  }
                  else {
                    pfVar11 = (float *)*piVar8;
                  }
                }
                else {
                  pfVar11 = (float *)FUN_0068a2e0();
                }
                fVar16 = *pfVar11;
                pcVar12 = *(code **)(*piVar7 + 0x80);
                goto LAB_008289c8;
              }
              FUN_006b5060(apfStack_94);
              sVar2 = *(short *)((int)piVar8 + 0x12);
              if ((sVar2 == 0x22) || (sVar2 == 0x10)) {
                if ((*(byte *)(piVar8 + 4) & 0x30) == 0) {
                  puVar9 = (uint *)(-(uint)(sVar2 != 0) & (uint)piVar8);
                }
                else {
                  puVar9 = (uint *)*piVar8;
                }
              }
              else {
                puVar9 = (uint *)FUN_006bb660();
              }
              FUN_006b56d0(puVar9,apfStack_94);
              iVar3 = *piVar7;
              uVar10 = SP_cString_c_str((int)apfStack_94);
              (**(code **)(iVar3 + 0x80))(uVar10);
              SP_cString_cString((int *)apfStack_94);
            }
          }
        }
        if ((local_98 & 4) != 0) {
          FUN_0093db80(local_a8,'\0');
        }
      }
      piVar13 = piVar14;
    } while (piVar14 != (int *)local_b0.s.LowPart);
  }
  puVar9 = (uint *)(param_1 + 0x50);
  if (*(int *)(param_1 + 0x60) == 1) {
    uVar4 = rdtsc();
    *puVar9 = (uint)uVar4;
    *(int *)(param_1 + 0x54) = (int)((ulonglong)uVar4 >> 0x20);
  }
  else {
    QueryPerformanceCounter(&local_b0);
    *puVar9 = local_b0.s.LowPart;
    *(LONG *)(param_1 + 0x54) = local_b0.s.HighPart;
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  lVar15 = FUN_0093a3a0(puVar9);
  *(float *)(param_1 + 0x68) = (float)lVar15 * *(float *)(param_1 + 100);
  return;
}
#undef local_b0
#undef local_a8
#undef local_98
#undef local_96
#undef apfStack_94
#undef uStack_84
#undef sStack_82
#undef awStack_80
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

// FUN_00828a50 @ 0x00828a50 (SporeApp(V2).c:643650)
void FUN_00828a50(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *this_00;
  undefined4 *puVar2;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 8;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00828450(puVar1,puVar1 + -8);
    }
    FUN_008285e0(param_1,*(undefined4 **)((int)this + 4) + -8,*(undefined4 **)((int)this + 4));
    FUN_008284a0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 5;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00828af7;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 << 5,&DAT_013f6b3c,0);
LAB_00828af7: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_008284f0(puVar1,param_1,local_8);
  ElemDestroyRange((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    FUN_00828450(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = FUN_008284f0(param_1,puVar1,this_00 + 8);
  ElemDestroyRange((int)param_1,(int)puVar1,(int)(this_00 + 8));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar2;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 8;
  return;
}

// FUN_00828b80 @ 0x00828b80 (SporeApp(V2).c:643705)
int FUN_00828b80(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *this_00;
  int iVar1;
  
  this_00 = *(undefined4 **)((int)this + 4);
  iVar1 = (int)param_1 - *(int *)this >> 5;
  if ((param_1 == this_00) && (this_00 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = this_00 + 8;
    if (this_00 != (undefined4 *)0x0) {
      FUN_00828450(this_00,param_2);
      return iVar1 * 0x20 + *(int *)this;
    }
  }
  else {
    FUN_00828a50(this,param_1,param_2);
  }
  return iVar1 * 0x20 + *(int *)this;
}

// FUN_00828be0 @ 0x00828be0 (SporeApp(V2).c:643728) [regvars]
undefined4 FUN_00828be0(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 in_EAX;
  undefined4 *puVar3;
  
  if (*(char *)(param_1 + 0x44) != '\0') {
    FUN_00811ad0((void *)(param_1 + 0xc),'\x01');
    puVar1 = *(undefined4 **)(param_1 + 0x2c);
    puVar2 = *(undefined4 **)(param_1 + 0x30);
    puVar3 = FUN_00828560(puVar2,puVar2,puVar1);
    in_EAX = FUN_00828410((uint)puVar3,*(uint *)(param_1 + 0x30));
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + ((int)puVar2 - (int)puVar1 >> 5) * -0x20;
  }
  *(undefined1 *)(param_1 + 0x44) = 0;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00828c30 @ 0x00828c30 (SporeApp(V2).c:643752) [frame, vcall_this]
undefined4 FUN_00828c30(void *this, uint param_1, undefined4 *param_2, uint param_3, int *param_4)
{
  GHIDRA_FRAME(0x38);
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
#define local_38 GHIDRA_FARR(undefined4, [4], 0x38)
#define local_28 GHIDRA_FVAR(ushort, 0x28)
#define local_26 GHIDRA_FVAR(undefined2, 0x26)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FARR(undefined1, [16], 0x18)
#define local_8 GHIDRA_FVAR(ushort, 0x8)
#define local_6 GHIDRA_FVAR(undefined2, 0x6)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_20 = param_1;
  local_26 = 0;
  local_6 = 0;
  local_28 = 0;
  local_1c = (int *)0x0;
  local_8 = 0;
  FUN_00542b80(local_18,local_38);
  puVar1 = *(uint **)((int)this + 0x30);
  local_4 = local_24;
  puVar3 = (uint *)FUN_00d01210(*(uint **)((int)this + 0x2c),(int)puVar1,&local_20);
  if ((puVar3 == puVar1) || (local_20 < *puVar3)) {
    puVar3 = (uint *)FUN_00828b80((undefined4 *)((int)this + 0x2c),puVar3,&local_20);
  }
  if ((local_8 & 4) != 0) {
    FUN_0093db80(local_18,'\0');
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))((void *)(local_1c));
  }
  if ((local_28 & 4) != 0) {
    FUN_0093db80(local_38,'\0');
  }
  puVar4 = FUN_00542b80(puVar3 + 2,param_2);
  piVar2 = (int *)puVar3[1];
  puVar3[7] = param_3 | 4;
  if (param_4 != piVar2) {
    if (param_4 != (int *)0x0) {
      puVar4 = (undefined4 *)(**(code **)*param_4)((void *)(param_4));
    }
    puVar3[1] = (uint)param_4;
    if (piVar2 != (int *)0x0) {
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}
#undef local_38
#undef local_28
#undef local_26
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_8
#undef local_6
#undef local_4

// FUN_00828d40 @ 0x00828d40 (SporeApp(V2).c:643810) [vcall_this]
undefined4 * FUN_00828d40(void *this, int *param_1, undefined4 *param_2)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_01419eb4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01419ea4;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 **)((int)this + 0x10) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)FUN_00951d50();
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
      goto LAB_00828dab;
    }
  }
  piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x5234b49);
LAB_00828dab: ;
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0xc) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return this;
}

// SP_cSPUIUTFWinRenderableProxy_Render @ 0x00828df0 (SporeApp(V2).c:643851) [vcall_this]
void SP_cSPUIUTFWinRenderableProxy_Render(void *this, undefined4 param_1)
{
  if ((*(int *)((int)this + 0x10) != 0) && (*(int **)((int)this + 0xc) != (int *)0x0)) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x10))((void *)(*(int *)((int)this + 0xc)));
    (**(code **)(**(int **)((int)this + 0xc) + 0x14))((void *)(*(int *)((int)this + 0xc)), param_1,*(undefined4 *)((int)this + 0x10));
    (**(code **)(**(int **)((int)this + 0xc) + 0x18))((void *)(*(int *)((int)this + 0xc)));
  }
  return;
}

// FUN_00828e30 @ 0x00828e30 (SporeApp(V2).c:643864) [vcall_this]
undefined4 FUN_00828e30(void *param_1, int *param_2, int *param_3)
{
  void *this;
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0095bb20((int)param_1);
  this = (void *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (this == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00828d40(this,param_2,(undefined4 *)0x0);
  }
  *param_3 = (int)puVar1;
  (**(code **)*puVar1)((void *)(puVar1));
  iVar2 = FUN_0095bc10(param_1,*(int *)(*param_3 + 0xc));
  *(int *)(*param_3 + 0x14) = iVar2;
  return *(undefined4 *)(*param_3 + 0x14);
}

// FUN_00828ea0 @ 0x00828ea0 (SporeApp(V2).c:643888) [vcall_this]
undefined4 * FUN_00828ea0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00828ef0 @ 0x00828ef0 (SporeApp(V2).c:643907) [vcall_this]
void FUN_00828ef0(int param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  
  if ((param_2 != 0) && (*(int *)(param_2 + 0x14) != 0)) {
    piVar2 = FUN_009557c0(*(int *)(param_2 + 0x14));
    piVar1 = *(int **)(param_2 + 0x10);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_2 + 0x10) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  FUN_0095bb20(param_1);
  return;
}

// FUN_00828f40 @ 0x00828f40 (SporeApp(V2).c:643933) [ci_lift, frame, regvars, vcall_this]
float10 FUN_00828f40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  void *this;
  float unaff_EBP;
  float fVar5;
  undefined4 *puVar6;
#define local_24 GHIDRA_FARR(float, [2], 0x24)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_14 GHIDRA_FARR(float, [2], 0x14)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  local_24[0] = 0.0;
  if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x14) + (int)local_24[0] * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
        piVar2 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd);
        if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1)), (uVar3 & 1) != 0)) {
          FUN_00805ef0(afStack_14,piVar1);
          uVar4 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1));
          puVar6 = (undefined4 *)0x0;
          this = (void *)FUN_00885bd0('\x01');
          puVar6 = FUN_00894670(this,uVar4,puVar6);
          if (puVar6[0x95] != 2) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
            goto LAB_00829055;
          }
          puVar6[0x95] = 0;
          (**(code **)(*piVar2 + 0x20))((void *)(piVar2), local_24,0,1);
          puVar6[0x95] = 2;
          if ((fStack_c - afStack_14[0] < fStack_1c - local_24[0]) &&
             (fVar5 = ((fStack_1c - local_24[0]) - (fStack_c - afStack_14[0])) + 8.0,
             unaff_EBP < fVar5)) {
            unaff_EBP = fVar5;
          }
        }
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
LAB_00829055: ;
      local_24[0] = (float)((int)local_24[0] + 1);
    } while ((uint)local_24[0] < (uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2));
  }
  return (float10)0.0;
}
#undef local_24
#undef fStack_1c
#undef afStack_14
#undef fStack_c

// FUN_00829080 @ 0x00829080 (SporeApp(V2).c:643986) [frame, vcall_this]
undefined4 * FUN_00829080(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  puVar1 = local_10;
  if (*(int *)((int)this + 0x10) == 0) {
    if (*(int **)((int)this + 0x28) != (int *)0x0) {
      puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x28) + 0x38))((void *)(*(int *)((int)this + 0x28)));
    }
    *param_1 = *puVar1;
    param_1[1] = puVar1[1];
    param_1[2] = puVar1[2];
    param_1[3] = puVar1[3];
    return param_1;
  }
  (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)), param_1);
  return param_1;
}
#undef local_10

// FUN_008290e0 @ 0x008290e0 (SporeApp(V2).c:644009) [ci_lift, vcall_this]
void FUN_008290e0_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x10) != 0) {
                    // WARNING: Could not recover jumptable at 0x008290ee. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x10) + 8))((void *)(*(int *)(param_1 + 0x10)));
    return;
  }
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x008290fc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x28) + 0x6c))((void *)(*(int *)(param_1 + 0x28)));
    return;
  }
  return;
}

// FUN_00829110 @ 0x00829110 (SporeApp(V2).c:644029) [vcall_this]
int * FUN_00829110(int *param_1, int *param_2, int *param_3, int param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((int *)*param_1 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_2;
      *(int *)*param_1 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    *param_1 = *param_1 + 4;
  }
  return param_1;
}

// FUN_00829160 @ 0x00829160 (SporeApp(V2).c:644050) [ci_lift, frame, vcall_this]
void FUN_00829160_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x78);
  char param_1 = (char)param_1_;
  undefined4 *this_00;
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float10 fVar5;
  float fVar6;
  undefined1 *puVar7;
#define auStack_78 GHIDRA_FARR(undefined1, [4], 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
  undefined4 uVar8;
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define auStack_54 GHIDRA_FARR(undefined1, [12], 0x54)
#define auStack_48 GHIDRA_FARR(undefined1, [8], 0x48)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined1, [4], 0x38)
#define puStack_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(char *)((int)this + 8) == '\0') {
    *(undefined1 *)((int)this + 8) = 1;
    if (*(int *)((int)this + 0x28) != 0) {
      if (param_1 == '\0') {
        if (*(char *)((int)this + 9) != '\0') {
          if (*(int *)((int)this + 0x30) != 0) {
            *(undefined1 *)((int)this + 10) = 1;
          }
          *(undefined1 *)((int)this + 9) = 0;
          FUN_00829080(this,&local_10);
          local_20 = local_10;
          local_1c = local_c;
          local_18 = (*(float *)((int)this + 0xc) - (local_8 - local_10)) + local_8;
          local_14 = local_4;
          FUN_008290e0((int)this);
        }
      }
      else {
        fVar5 = FUN_00828f40((int)this);
        if ((float10)0 < fVar5) {
          FUN_00829080(this,&local_30);
          if (*(char *)((int)this + 9) == '\0') {
            *(float *)((int)this + 0xc) = local_28 - local_30;
          }
          this_00 = (undefined4 *)((int)this + 0x30);
          if ((*(int *)((int)this + 0x30) == 0) && (*(int *)((int)this + 0x2c) != 0)) {
            uStack_70 = 0x8291eb;
            FUN_00808d20(&local_20,*(int **)((int)this + 0x28),'\0');
            piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)));
            FUN_00b5f950(this_00,piVar2);
            (**(code **)(*(int *)*this_00 + 0xdc))((void *)(*this_00));
            (**(code **)(**(int **)((int)this + 0x2c) + 0xd8))((void *)(*(int *)((int)this + 0x2c)));
            piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x14))((void *)(*(int *)((int)this + 0x28)));
            uVar8 = *(undefined4 *)((int)this + 0x28);
            uStack_70 = 1;
            uStack_74 = 0x82923a;
            (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
            fVar1 = fStack_24;
            uStack_74 = 0x829274;
            piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)));
            puVar7 = auStack_48;
            puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0xc4))((void *)(piVar2), puVar7);
            uStack_74 = *puVar3;
            uStack_70 = puVar3[1];
            fVar6 = local_30;
            piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)));
            pfVar4 = (float *)(**(code **)(*piVar2 + 0xc4))((void *)(piVar2), auStack_54,uVar8,fVar6);
            local_30 = *pfVar4;
            fStack_2c = pfVar4[1];
            puStack_34 = puVar7;
            (**(code **)(**(int **)((int)this + 0x28) + 0x6c))((void *)(*(int *)((int)this + 0x28)), auStack_38);
            (**(code **)(*(int *)*this_00 + 0xc0))((void *)(*this_00), &uStack_74,fVar1,uStack_58);
            piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)));
            (**(code **)(*piVar2 + 0xc4))((void *)(piVar2), auStack_78,fVar6,puVar7);
            fStack_24 = (fStack_24 - fStack_2c) + fStack_3c;
            local_28 = (local_28 - local_30) + fStack_40;
            local_30 = fStack_40;
            fStack_2c = fStack_3c;
          }
          pfVar4 = (float *)FUN_00805ef0(&local_20,*(int **)((int)this + 0x28));
          local_c = fStack_2c;
          local_8 = (pfVar4[2] - *pfVar4) + local_30 + (float)fVar5;
          local_10 = local_30;
          local_4 = fStack_24;
          FUN_008290e0((int)this);
          *(undefined1 *)((int)this + 9) = 1;
          *(undefined1 *)((int)this + 10) = 0;
        }
      }
    }
    *(undefined1 *)((int)this + 8) = 0;
    FUN_00804f50('\x01');
  }
  return;
}
#undef auStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_58
#undef auStack_54
#undef auStack_48
#undef fStack_40
#undef fStack_3c
#undef auStack_38
#undef puStack_34
#undef local_30
#undef fStack_2c
#undef local_28
#undef fStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008294c0 @ 0x008294c0 (SporeApp(V2).c:644163) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_008294c0_ghidra(void *this, float *param_1, int param_2_)
{
  GHIDRA_FRAME(0x20);
  char param_2 = (char)param_2_;
  undefined4 stack0xffffffd4;
  int *piVar1;
  undefined4 unaff_ESI;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int **)((int)this + 0x30) == (int *)0x0) {
    if (param_2 == '\0') {
      if (*(int *)((int)this + 0x10) != 0) {
        (**(code **)(**(int **)((int)this + 0x10) + 8))((void *)(*(int *)((int)this + 0x10)));
        return;
      }
      if (*(int **)((int)this + 0x28) == (int *)0x0) {
        return;
      }
      (**(code **)(**(int **)((int)this + 0x28) + 0x6c))((void *)(*(int *)((int)this + 0x28)));
      return;
    }
    FUN_00829080(this,&local_10);
    local_c = param_1[1];
    local_4 = param_1[3];
    local_8 = (local_8 - local_10) + *param_1;
    local_10 = *param_1;
  }
  else {
    (**(code **)(**(int **)((int)this + 0x30) + 0xc0))((void *)(*(int *)((int)this + 0x30)), local_18,*param_1);
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)));
    (**(code **)(*piVar1 + 0xc4))((void *)(piVar1), &stack0xffffffd4,unaff_ESI,fStack_20);
    if (param_2 == '\0') {
      local_8 = (param_1[2] - *param_1) + fStack_20;
      local_10 = fStack_20;
      local_4 = (param_1[3] - param_1[1]) + fStack_1c;
      local_c = fStack_1c;
    }
    else {
      FUN_00829080(this,&local_10);
      local_8 = (local_8 - local_10) + fStack_20;
      local_4 = (param_1[3] - param_1[1]) + fStack_1c;
      local_10 = fStack_20;
      local_c = fStack_1c;
    }
  }
  if (*(int *)((int)this + 0x10) != 0) {
    (**(code **)(**(int **)((int)this + 0x10) + 8))((void *)(*(int *)((int)this + 0x10)));
    return;
  }
  if (*(int **)((int)this + 0x28) == (int *)0x0) {
    return;
  }
  (**(code **)(**(int **)((int)this + 0x28) + 0x6c))((void *)(*(int *)((int)this + 0x28)));
  return;
}
#undef fStack_20
#undef fStack_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00829690 @ 0x00829690 (SporeApp(V2).c:644225) [ci_lift, frame, regvars, stackref, vcall_this]
float * FUN_00829690_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffdc;
  int *piVar1;
  float unaff_ESI;
  float unaff_EDI;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define pfStack_14 GHIDRA_FVAR(float *, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  if (*(int *)((int)this + 0x30) != 0) {
    FUN_00829080(this,&local_10);
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)));
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1), &fStack_20);
    (**(code **)(**(int **)((int)this + 0x30) + 0xc4))((void *)(*(int *)((int)this + 0x30)), &stack0xffffffdc,fStack_c,unaff_EDI);
    *pfStack_14 = local_10;
    pfStack_14[1] = fStack_c;
    pfStack_14[2] = (fStack_20 - unaff_EDI) + local_10;
    pfStack_14[3] = (fStack_1c - unaff_ESI) + fStack_c;
    return pfStack_14;
  }
  FUN_00829080(this,param_1);
  return param_1;
}
#undef fStack_20
#undef fStack_1c
#undef pfStack_14
#undef local_10
#undef fStack_c

// FUN_00829770 @ 0x00829770 (SporeApp(V2).c:644254) [ci_lift, unknown_ret]
undefined4 FUN_00829770_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01419efc;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 10) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008297b0 @ 0x008297b0 (SporeApp(V2).c:644275) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_008297b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffc8;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined1 *, 0x40)
#define auStack_24 GHIDRA_FARR(undefined4, [3], 0x24)
#define auStack_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(undefined4 **)((int)param_1 + 0x10) == (undefined4 *)0x0) {
    piVar2 = (int *)WindowManager();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x48))((void *)(piVar2));
    puStack_40 = (undefined1 *)0x8297e7;
    uVar3 = SPUIHelpers_IsWindowParent(*(int **)((int)param_1 + 0x28),piVar2);
    cVar1 = (char)uVar3 != '\0';
  }
  else {
    cVar1 = (**(code **)**(undefined4 **)((int)param_1 + 0x10))((void *)(*(int *)((int)param_1 + 0x10)));
  }
  FUN_00829160(param_1,cVar1);
  if (*(char *)((int)param_1 + 10) != '\0') {
    *(undefined1 *)((int)param_1 + 9) = 0;
    piVar4 = (int *)(**(code **)(**(int **)((int)param_1 + 0x28) + 0x10))((void *)(*(int *)((int)param_1 + 0x28)));
    puStack_40 = (undefined1 *)0x829825;
    pfVar5 = (float *)FUN_00805ef0(&uStack_10,*(int **)((int)param_1 + 0x28));
    piVar2 = *(int **)((int)param_1 + 0x30);
    if ((piVar2 != (int *)0x0) && (piVar4 != piVar2)) {
      if (0.1 <= ABS(*(float *)((int)param_1 + 0xc) - (pfVar5[2] - *pfVar5))) {
        return;
      }
      puVar6 = (undefined4 *)(**(code **)(**(int **)((int)param_1 + 0x28) + 0x38))((void *)(*(int *)((int)param_1 + 0x28)));
      uStack_10 = *puVar6;
      uStack_c = puVar6[1];
      uStack_8 = puVar6[2];
      auStack_24[0] = puVar6[3];
      puStack_40 = auStack_18;
      uStack_44 = 0x8298c9;
      uStack_4 = auStack_24[0];
      (**(code **)(*piVar4 + 0xc0))((void *)(piVar4));
      puVar6 = (undefined4 *)(**(code **)(*piVar4 + 0xc0))((void *)(piVar4), auStack_24);
      puStack_40 = (undefined1 *)*puVar6;
      uVar3 = puVar6[1];
      uVar9 = *(undefined4 *)((int)param_1 + 0x28);
      (**(code **)(*piVar4 + 0xdc))((void *)(piVar4), uVar9);
      uVar8 = *(undefined4 *)((int)param_1 + 0x28);
      (**(code **)(**(int **)((int)param_1 + 0x30) + 0xd8))((void *)(*(int *)((int)param_1 + 0x30)), uVar8);
      iVar7 = (**(code **)(**(int **)((int)param_1 + 0x30) + 0xc4))
                        ((void *)(*(int *)((int)param_1 + 0x30)), &stack0xffffffc8,puStack_40,uVar3);
      uStack_48 = *(undefined4 *)(iVar7 + 4);
      puVar6 = (undefined4 *)
               (**(code **)(**(int **)((int)param_1 + 0x30) + 0xc4))((void *)(*(int *)((int)param_1 + 0x30)), &uStack_44,uVar8,uVar9);
      puStack_40 = (undefined1 *)*puVar6;
      uStack_48 = uVar3;
      uStack_44 = uVar8;
      (**(code **)(**(int **)((int)param_1 + 0x28) + 0x6c))((void *)(*(int *)((int)param_1 + 0x28)), &uStack_48);
      piVar2 = *(int **)((int)param_1 + 0x30);
    }
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x30) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(undefined1 *)((int)param_1 + 10) = 0;
  }
  return;
}
#undef uStack_48
#undef uStack_44
#undef puStack_40
#undef auStack_24
#undef auStack_18
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00829a10 @ 0x00829a10 (SporeApp(V2).c:644356)
int FUN_00829a10(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,&DAT_013f6b3c,0);
  }
  FUN_00829110(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00829a70 @ 0x00829a70 (SporeApp(V2).c:644373) [vcall_this]
undefined4 * FUN_00829a70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x30) + 4))((void *)(*(int *)((int)this + 0x30)));
  }
  if (*(int **)((int)this + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x2c) + 4))((void *)(*(int *)((int)this + 0x2c)));
  }
  if (*(int **)((int)this + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x28) + 4))((void *)(*(int *)((int)this + 0x28)));
  }
  FUN_004b5440((int *)((int)this + 0x14));
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00829ad0 @ 0x00829ad0 (SporeApp(V2).c:644395)
int * FUN_00829ad0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  piVar6 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    piVar2 = *(int **)this;
    piVar3 = (int *)param_1[1];
    uVar8 = (int)piVar3 - (int)piVar1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)piVar2 >> 2) < uVar8) {
      iVar5 = FUN_00829a10(uVar8,piVar1,piVar3);
      FUN_00b007f0(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      *(uint *)((int)this + 8) = iVar5 + uVar8 * 4;
      *(uint *)((int)this + 4) = iVar5 + uVar8 * 4;
      *(int *)this = iVar5;
      return this;
    }
    uVar7 = *(int *)((int)this + 4) - (int)piVar2 >> 2;
    if (uVar7 < uVar8) {
      FUN_006782c0(piVar1,piVar1 + uVar7,piVar2);
      FUN_00829110((int *)&param_1,
                   (int *)(*piVar6 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)piVar6[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
      return this;
    }
    piVar6 = FUN_006782c0(piVar1,piVar3,piVar2);
    FUN_00b007f0(piVar6,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
  }
  return this;
}

// FUN_00829bc0 @ 0x00829bc0 (SporeApp(V2).c:644443) [vcall_this]
void FUN_00829bc0(void *this, int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x28);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x28) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00829ad0((void *)((int)this + 0x14),param_2);
  piVar1 = *(int **)((int)this + 0x2c);
  if (param_3 != piVar1) {
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)((void *)(param_3));
    }
    *(int **)((int)this + 0x2c) = param_3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      *(undefined4 *)((int)this + 0x10) = param_4;
      return;
    }
    *(undefined4 *)((int)this + 0x10) = param_4;
    return;
  }
  *(undefined4 *)((int)this + 0x10) = param_4;
  return;
}

// FUN_00829c50 @ 0x00829c50 (SporeApp(V2).c:644479) [code_label, vcall_this]
void FUN_00829c50(void *this, int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  extern uint LAB_00829ce2();
  int *piVar1;
  int *piVar2;
  
  piVar1 = param_1;
  piVar2 = *(int **)((int)this + 0x28);
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x28) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00e25bd0((void *)((int)this + 0x14),*(int **)((int)this + 0x14),*(int **)((int)this + 0x18));
  piVar2 = param_2;
  param_1 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  piVar1 = *(int **)((int)this + 0x18);
  if (piVar1 < *(int **)((int)this + 0x1c)) {
    *(int **)((int)this + 0x18) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
      if (piVar2 == (int *)0x0) goto LAB_00829ce2;
      (**(code **)*piVar2)((void *)(piVar2));
    }
  }
  else {
    FUN_004b6000((void *)((int)this + 0x14),piVar1,(int *)&param_1);
    piVar2 = param_1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
LAB_00829ce2: ;
  piVar1 = param_3;
  piVar2 = *(int **)((int)this + 0x2c);
  if (param_3 == piVar2) {
    *(undefined4 *)((int)this + 0x10) = param_4;
    return;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)*param_3)((void *)(param_3));
  }
  *(int **)((int)this + 0x2c) = piVar1;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    *(undefined4 *)((int)this + 0x10) = param_4;
    return;
  }
  *(undefined4 *)((int)this + 0x10) = param_4;
  return;
}

// FUN_00829d30 @ 0x00829d30 (SporeApp(V2).c:644540) [vcall_this]
void FUN_00829d30(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 0x10))((void *)(*(int *)(param_1 + 0x28)));
    if (piVar1 != *(int **)(param_1 + 0x30)) {
      (**(code **)(*piVar1 + 0xdc))((void *)(piVar1), *(undefined4 *)(param_1 + 0x28));
      (**(code **)(**(int **)(param_1 + 0x30) + 0xd8))((void *)(*(int *)(param_1 + 0x30)), *(undefined4 *)(param_1 + 0x28));
      piVar1 = *(int **)(param_1 + 0x30);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x30) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00e25bd0((void *)(param_1 + 0x14),*(int **)(param_1 + 0x14),*(int **)(param_1 + 0x18));
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
                    // WARNING: Could not recover jumptable at 0x00829dc2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00829dd0 @ 0x00829dd0 (SporeApp(V2).c:644582)
undefined4 * FUN_00829dd0(undefined4 *param_1)
{
  FUN_00980e30(param_1);
  *param_1 = &PTR_thunk_FUN_0083f5d0_01419ff8;
  param_1[1] = &PTR_LAB_01419fe0;
  param_1[3] = &PTR_FUN_01419fa4;
  param_1[0x18] = &PTR_LAB_01419f80;
  param_1[0x1e] = 0;
  return param_1;
}

// FUN_00829ec0 @ 0x00829ec0 (SporeApp(V2).c:644596) [vcall_this]
void FUN_00829ec0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_0141a08c;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00829ef0 @ 0x00829ef0 (SporeApp(V2).c:644611)
undefined4 * FUN_00829ef0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01419ff8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01419fe0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_01419fa4;
  *(undefined ***)((int)this + 0x60) = &PTR_LAB_01419f80;
  FUN_00980c00(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0082a040 @ 0x0082a040 (SporeApp(V2).c:644627) [vcall_this]
undefined4 * FUN_0082a040(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141a0f4;
  param_1[1] = &PTR_LAB_0141a0e4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = (int *)param_1[3];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    param_1[3] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return param_1;
}

// FUN_0082a0d0 @ 0x0082a0d0 (SporeApp(V2).c:644666) [ci_lift, vcall_unknown_this]
void FUN_0082a0d0_ghidra(undefined4 *param_1)
{
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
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

// FUN_0082a140 @ 0x0082a140 (SporeApp(V2).c:644694) [frame, vcall_this]
undefined1 FUN_0082a140(void *this, int param_1, uint param_2_)
{
  GHIDRA_FRAME(0x40);
  undefined1 param_2 = (undefined1)param_2_;
  uint uVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 *puVar5;
  int iVar6;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  local_3c = param_1;
  local_38 = 6.801953e-36;
  local_34 = 3.0977173;
  uVar1 = cSPUILayout_Init(*(void **)((int)this + 0xc),&local_3c,'\x01',0);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x4ab5e60,'\0');
    piVar3 = *(int **)((int)this + 0x10);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x10) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x4ab5e50,'\x01');
    piVar3 = *(int **)((int)this + 0x14);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x14) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x580a910,'\x01');
    piVar3 = *(int **)((int)this + 0x18);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x18) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x4ab5e70,'\x01');
    piVar3 = *(int **)((int)this + 0x1c);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x1c) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    if (*(int **)((int)this + 0x1c) == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), 0x2ef0c885);
    }
    piVar2 = *(int **)((int)this + 0x20);
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0x20) = piVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if ((((*(int *)((int)this + 0x10) != 0) && (*(int *)((int)this + 0x14) != 0)) &&
        (*(int *)((int)this + 0x18) != 0)) &&
       ((*(int *)((int)this + 0x1c) != 0 && (*(int **)((int)this + 0x20) != (int *)0x0)))) {
      (**(code **)(**(int **)((int)this + 0x20) + 0x24))((void *)(*(int *)((int)this + 0x20)), 0,0);
      pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x14) + 0x38))((void *)(*(int *)((int)this + 0x14)));
      local_38 = *pfVar4;
      local_34 = pfVar4[1];
      fStack_30 = pfVar4[2];
      fStack_2c = pfVar4[3];
      puVar5 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x1c) + 0x38))((void *)(*(int *)((int)this + 0x1c)));
      uStack_18 = *puVar5;
      uStack_10 = puVar5[2];
      uStack_28 = 0;
      uStack_24 = 0;
      fStack_20 = fStack_30 - local_38;
      fStack_1c = fStack_2c - local_34;
      (**(code **)(**(int **)((int)this + 0x18) + 0x6c))((void *)(*(int *)((int)this + 0x18)), &uStack_28);
      *(int *)((int)this + 0x28) = local_3c;
      *(float *)((int)this + 0x2c) = local_38;
      iVar6 = (**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)));
      *(float *)((int)this + 0x34) = (*(float *)(iVar6 + 0xc) - *(float *)(iVar6 + 4)) - fStack_30;
      pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)));
      *(float *)((int)this + 0x30) = (pfVar4[2] - *pfVar4) - fStack_14;
      *(float *)((int)this + 0x38) = fStack_1c - local_34;
      *(undefined4 *)((int)this + 0x3c) = 0;
      *(undefined4 *)((int)this + 0x40) = 0;
      (**(code **)(**(int **)((int)this + 0x10) + 0xac))((void *)(*(int *)((int)this + 0x10)), 0);
      (**(code **)(**(int **)((int)this + 0x14) + 0xac))((void *)(*(int *)((int)this + 0x14)), 0);
      (**(code **)(**(int **)((int)this + 0x18) + 0xac))((void *)(*(int *)((int)this + 0x18)), 0);
      FUN_008121b0(*(void **)((int)this + 0xc),(int *)0x0,'\0',0x5b598fa);
      *(uint *)((int)this + 0x44) = (-(uint)((char)uStack_10 != '\0') & 0x41) + 0x80;
      (**(code **)(**(int **)((int)this + 0x10) + 0x104))((void *)(*(int *)((int)this + 0x10)), this);
      *(undefined4 *)((int)this + 0x24) = uStack_10;
      return 1;
    }
    FUN_00811ad0(*(void **)((int)this + 0xc),'\x01');
  }
  return param_2;
}
#undef local_3c
#undef local_38
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef uStack_24
#undef fStack_20
#undef fStack_1c
#undef uStack_18
#undef fStack_14
#undef uStack_10

// FUN_0082a450 @ 0x0082a450 (SporeApp(V2).c:644823) [vcall_this]
void FUN_0082a450(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x10))((void *)(*(int *)(param_1 + 0x10)));
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 0x10))((void *)(*(int *)(param_1 + 0x10)));
    (**(code **)(*piVar2 + 0xdc))((void *)(piVar2), *(undefined4 *)(param_1 + 0x10));
  }
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x18);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x1c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
  return;
}

// FUN_0082a4e0 @ 0x0082a4e0 (SporeApp(V2).c:644865) [vcall_this]
float10 FUN_0082a4e0(int param_1)
{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(**(int **)(param_1 + 0x1c) + 0x38))((void *)(*(int *)(param_1 + 0x1c)));
  return ((float10)pfVar1[2] - (float10)*pfVar1) + (float10)*(float *)(param_1 + 0x38);
}

// FUN_0082a500 @ 0x0082a500 (SporeApp(V2).c:644876) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_0082a500_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x50);
  char param_1 = (char)param_1_;
  extern uint LAB_0082a869();
  bool bVar1;
  byte bVar2;
  float *pfVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  float unaff_EBX;
  int unaff_EDI;
  float10 fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
  
  pfVar3 = (float *)(**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)));
  fVar10 = -*pfVar3;
  fVar11 = -pfVar3[1];
  fStack_40 = (fVar10 + *pfVar3) - -*(float *)((int)this + 0x28);
  fStack_3c = (pfVar3[1] + fVar11) - -*(float *)((int)this + 0x2c);
  fStack_38 = -*(float *)((int)this + 0x30) + pfVar3[2] + fVar10;
  fStack_34 = -*(float *)((int)this + 0x34) + pfVar3[3] + fVar11;
  fStack_30 = fStack_40;
  fStack_2c = fStack_3c;
  fStack_28 = fStack_38;
  fStack_24 = fStack_34;
  pfVar3 = (float *)(**(code **)(**(int **)((int)this + 0x1c) + 0x38))((void *)(*(int *)((int)this + 0x1c)));
  fStack_30 = fStack_28 - (pfVar3[2] - *pfVar3);
  (**(code **)(**(int **)((int)this + 0x1c) + 0x6c))((void *)(*(int *)((int)this + 0x1c)));
  if (*(undefined4 **)((int)this + 0x24) == (undefined4 *)0x0) {
    FUN_00e36670(&fStack_24,*(int **)((int)this + 0x18));
    if ((fStack_24 == fStack_1c) || (fStack_20 == fStack_18)) {
      fStack_18 = fStack_38;
      fStack_20 = fStack_40;
    }
    fStack_48 = fStack_18 - fStack_20;
    fVar10 = fStack_48;
  }
  else {
    fVar9 = (float10)(**(code **)**(undefined4 **)((int)this + 0x24))((void *)(*(int *)((int)this + 0x24)), fStack_3c - fStack_44);
    fStack_4c = (float)fVar9;
    fVar9 = (float10)(**(code **)**(undefined4 **)((int)this + 0x24))
                               ((void *)(*(int *)((int)this + 0x24)), ((fStack_40 - fStack_48) - (fStack_30 - fStack_38)) -
                                *(float *)((int)this + 0x38));
    fStack_4c = (float)fVar9;
    fVar10 = fStack_4c;
  }
  bVar1 = fStack_38 - fStack_40 < fStack_48;
  fStack_50 = fStack_48;
  if (bVar1) {
    fStack_3c = fStack_3c - ((fStack_2c - fStack_34) + *(float *)((int)this + 0x38));
    fStack_50 = fVar10;
  }
  if (*(int **)((int)this + 0x1c) == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), 0x2ef0c885);
  }
  fStack_4c = (float)(int)fStack_50;
  fStack_48 = (float)(int)(fStack_38 - fStack_40);
  bVar2 = (**(code **)(**(int **)((int)this + 0x1c) + 0x28))((void *)(*(int *)((int)this + 0x1c)));
  uVar12 = 1;
  (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,bVar1);
  pfVar3 = &fStack_4c;
  (**(code **)(**(int **)((int)this + 0x14) + 0x6c))((void *)(*(int *)((int)this + 0x14)));
  (**(code **)(**(int **)((int)this + 0x14) + 0x7c))((void *)(*(int *)((int)this + 0x14)), 0x400,unaff_EDI);
  pfVar5 = (float *)(**(code **)(**(int **)((int)this + 0x18) + 0x38))((void *)(*(int *)((int)this + 0x18)));
  fStack_34 = pfVar5[1];
  fStack_38 = *pfVar5;
  fStack_2c = fStack_34 + ghidra_p2f((void *)(&fStack_30));
  fStack_30 = (fStack_50 - unaff_EBX) + fStack_38;
  (**(code **)(**(int **)((int)this + 0x18) + 0x6c))((void *)(*(int *)((int)this + 0x18)), &fStack_38);
  if (((char)uVar12 == '\0') ||
     ((((bVar2 & 1) != 0 && (*(float **)((int)this + 0x3c) == &fStack_30)) &&
      (unaff_EDI == *(int *)((int)this + 0x40))))) {
    if (((bVar2 & 1) == 0) || (((char)uVar12 != '\0' && (param_1 == '\0')))) goto LAB_0082a869;
    iVar7 = *piVar4;
    iVar6 = (**(code **)(iVar7 + 0x30))(1);
    pcVar8 = *(code **)(iVar7 + 0x24);
  }
  else {
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0,1);
    *(undefined4 *)((int)this + 0x3c) = uVar12;
    (**(code **)(*piVar4 + 0x34))((void *)(piVar4), uVar12,1);
    *(float **)((int)this + 0x40) = pfVar3;
    (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), pfVar3,1);
    iVar6 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
    if (((param_1 != '\0') || (iVar7 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4)), iVar6 < iVar7)) ||
       (iVar7 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4)), iVar7 < iVar6)) {
      iVar6 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4));
    }
    pcVar8 = *(code **)(*piVar4 + 0x24);
  }
  (*pcVar8)(iVar6);
LAB_0082a869: ;
  if ((char)uVar12 == '\0') {
    (**(code **)(*piVar4 + 0x34))((void *)(piVar4), 0,1);
    (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), 0,1);
  }
  (**(code **)(**(int **)((int)this + 0x1c) + 0x90))((void *)(*(int *)((int)this + 0x1c)));
  return;
}
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18

// FUN_0082a8a0 @ 0x0082a8a0 (SporeApp(V2).c:645000) [ci_lift, frame, vcall_this, vcall_unknown_this]
uint FUN_0082a8a0_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar6 = (int *)param_2[2];
  if (piVar6 < (int *)0x1d) {
    if (piVar6 == (int *)0x1c) {
      piVar6 = *(int **)((int)this + 0x10);
      if ((param_1 == piVar6) && ((int *)param_2[6] != piVar6)) {
        uVar1 = (**(code **)(*(int *)param_2[6] + 0x108))(this);
        return uVar1 & 0xffffff00;
      }
    }
    else {
      if (piVar6 == (int *)0x9) {
        piVar6 = *(int **)((int)this + 0x20);
        iVar7 = (int)((ulonglong)((longlong)param_2[6] * 0x77777777) >> 0x20) - param_2[6];
        iVar2 = (**(code **)(*piVar6 + 0x50))((void *)(piVar6));
        iVar3 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6));
        uVar4 = (**(code **)(**(int **)((int)this + 0x20) + 0x24))
                          ((void *)(*(int *)((int)this + 0x20)), iVar3 + iVar2 * ((iVar7 >> 6) - (iVar7 >> 0x1f)) * 2,1);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (((piVar6 == (int *)0x1b) && (piVar6 = *(int **)((int)this + 0x10), param_1 == piVar6)) &&
         ((int *)param_2[6] != piVar6)) {
        uVar1 = (**(code **)(*(int *)param_2[6] + 0x104))(this);
        return uVar1 & 0xffffff00;
      }
    }
  }
  else if (((piVar6 == (int *)0x8ef0c8dd) && (param_1 == *(int **)((int)this + 0x10))) &&
          (*param_2 == *(int *)((int)this + 0x1c))) {
    puVar5 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x18) + 0x38))((void *)(*(int *)((int)this + 0x18)));
    uStack_10 = *puVar5;
    uStack_8 = puVar5[2];
    fStack_4 = -(float)param_2[5] - (float)puVar5[1];
    fStack_c = (float)puVar5[1] + fStack_4;
    fStack_4 = (float)puVar5[3] + fStack_4;
    piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x6c))((void *)(*(int *)((int)this + 0x18)), &uStack_10);
  }
  return (uint)piVar6 & 0xffffff00;
}
#undef uStack_10
#undef fStack_c
#undef uStack_8
#undef fStack_4

// FUN_0082aa00 @ 0x0082aa00 (SporeApp(V2).c:645056)
undefined4 * FUN_0082aa00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0082a0d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0082aa20 @ 0x0082aa20 (SporeApp(V2).c:645068) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0082aa20_ghidra(void *this, ushort *param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  uint uVar1;
  
  uVar1 = EA_Hash_FNV1_String16(param_1,0x811c9dc5,1);
  return (undefined4)FUN_0082a140(this,uVar1,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0082aa50 @ 0x0082aa50 (SporeApp(V2).c:645080)
void FUN_0082aa50(void *this, int *param_1)
{
  if ((*(int **)((int)this + 4) < param_1) && (param_1 < *(int **)((int)this + 8))) {
    *(int **)((int)this + 0xc) = param_1;
    *(int **)((int)this + 0x10) = param_1;
    return;
  }
  FUN_00928c40(this,param_1);
  return;
}

// FUN_0082aa70 @ 0x0082aa70 (SporeApp(V2).c:645094)
void FUN_0082aa70(void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
  puVar1 = *(undefined4 **)((int)param_1 + 0x20);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)puVar1[1];
    uVar3 = puVar1[2];
    *(undefined4 *)((int)param_1 + 0x20) = *puVar1;
    if ((*(int **)((int)param_1 + 4) < piVar2) && (piVar2 < *(int **)((int)param_1 + 8))) {
      *(int **)((int)param_1 + 0x10) = piVar2;
      *(undefined4 *)((int)param_1 + 0x10) = uVar3;
      *(int **)((int)param_1 + 0xc) = piVar2;
      return;
    }
    FUN_00928c40(param_1,piVar2);
    *(undefined4 *)((int)param_1 + 0x10) = uVar3;
  }
  return;
}

// FUN_0082aac0 @ 0x0082aac0 (SporeApp(V2).c:645120) [ci_lift, unknown_ret]
undefined4 FUN_0082aac0_ghidra(undefined4 *param_1)
{
  void *this;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
  this = (void *)*param_1;
  puVar1 = *(undefined4 **)((int)this + 0x20);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)puVar1[1];
    uVar3 = puVar1[2];
    *(undefined4 *)((int)this + 0x20) = *puVar1;
    if ((*(int **)((int)this + 4) < piVar2) && (piVar2 < *(int **)((int)this + 8))) {
      *(int **)((int)this + 0x10) = piVar2;
      *(undefined4 *)((int)this + 0x10) = uVar3;
      *(int **)((int)this + 0xc) = piVar2;
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_00928c40(this,piVar2);
    *(undefined4 *)((int)this + 0x10) = uVar3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0082ab00 @ 0x0082ab00 (SporeApp(V2).c:645148)
undefined4 FUN_0082ab00(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  iVar2 = param_1;
  if (param_2 < param_1) {
    do {
      param_2 = iVar2;
      param_1 = iVar1;
      iVar1 = param_2;
      iVar2 = param_1;
    } while (param_2 < param_1);
  }
  if ((param_1 - 3U < 4) && (param_2 - param_1 == 4)) {
    return 1;
  }
  return 0;
}

// FUN_0082ab40 @ 0x0082ab40 (SporeApp(V2).c:645172) [code_label]
undefined4 FUN_0082ab40(int param_1, ushort *param_2)
{
  extern uint LAB_0082ab9a();
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  int iVar6;
  bool bVar7;
  
  if (*(int *)(param_1 + 4) != 1) {
    return 0;
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    puVar5 = *(undefined4 **)(param_1 + 0x14);
    do {
      puVar2 = (ushort *)*puVar5;
      puVar4 = param_2;
      do {
        uVar1 = *puVar2;
        bVar7 = uVar1 < *puVar4;
        if (uVar1 != *puVar4) {
LAB_0082ab9a: ;
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_0082ab9f;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar2[1];
        bVar7 = uVar1 < puVar4[1];
        if (uVar1 != puVar4[1]) goto LAB_0082ab9a;
        puVar2 = puVar2 + 2;
        puVar4 = puVar4 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
LAB_0082ab9f: ;
      if (iVar3 == 0) {
        return (*(undefined4 **)(param_1 + 0x14))[iVar6 * 2 + 1];
      }
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 2;
    } while (iVar6 < *(int *)(param_1 + 0x18));
  }
  return 0;
}

// FUN_0082abd0 @ 0x0082abd0 (SporeApp(V2).c:645221)
int FUN_0082abd0(void *this, int *param_1)
{
  void *_Src;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((*param_1 == 0) || (*(int *)(*param_1 + 4) != 4)) {
    return param_1[3];
  }
  do {
    if (param_1[1] != 4) break;
    _Src = (void *)param_1[3];
    uVar3 = param_1[5] * 2;
    if ((*(int *)((int)this + 0x20) + uVar3 <= *(uint *)((int)this + 0x18)) ||
       (uVar2 = AllocateNewBlock((void *)((int)this + 0x10),uVar3), (char)uVar2 != '\0')) {
      memcpy(*(void **)((int)this + 0x20),_Src,uVar3);
      *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + uVar3;
    }
    param_1 = (int *)*param_1;
  } while (param_1 != (int *)0x0);
  if (*(int *)((int)this + 0x20) != *(int *)((int)this + 0x1c)) {
    if ((*(int *)((int)this + 0x20) + 2U <= *(uint *)((int)this + 0x18)) ||
       (uVar2 = AllocateNewBlock((void *)((int)this + 0x10),2), (char)uVar2 != '\0')) {
      **(undefined2 **)((int)this + 0x20) = 0;
      *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 2;
    }
    iVar1 = *(int *)((int)this + 0x1c);
    uVar3 = *(int *)((int)this + 0x20) + 7U & 0xfffffff8;
    *(uint *)((int)this + 0x20) = uVar3;
    if (*(uint *)((int)this + 0x18) < uVar3) {
      *(uint *)((int)this + 0x20) = *(uint *)((int)this + 0x18);
    }
    *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x20);
    return iVar1;
  }
  return 0;
}

// FUN_0082acb0 @ 0x0082acb0 (SporeApp(V2).c:645263) [code_label, regvars]
uint FUN_0082acb0(void *this, int *param_1, ushort *param_2, undefined4 *param_3)
{
  extern uint LAB_0082ad26();
  extern uint LAB_0082ad6c();
  extern uint LAB_0082adb6();
  extern uint LAB_0082adfc();
  extern uint LAB_0082ae57();
  extern uint LAB_0082aeae();
  extern uint LAB_0082aebb();
  extern uint LAB_0082aeee();
  extern uint LAB_0082af5d();
  extern uint LAB_0082af9a();
  extern uint LAB_0082afd6();
  wchar_t wVar1;
  uint in_EAX;
  wchar_t *pwVar2;
  uint uVar3;
  undefined3 uVar6;
  int *piVar4;
  undefined *puVar5;
  int iVar7;
  int iVar8;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  bool bVar11;
  bool bVar12;
  
  if (param_3[1] != 1) {
    return in_EAX & 0xffffff00;
  }
  pwVar2 = (wchar_t *)FUN_0082ab40((int)param_3,&DAT_013f36bc);
  if (pwVar2 == (wchar_t *)0x0) {
    pwVar2 = (wchar_t *)param_2;
  }
  uVar3 = FUN_0082ab40((int)param_3,(ushort *)&DAT_0141a1b4);
  if (uVar3 != 0) {
    pwVar9 = L"image";
    pwVar10 = pwVar2;
    do {
      wVar1 = *pwVar10;
      bVar11 = (ushort)wVar1 < (ushort)*pwVar9;
      if (wVar1 != *pwVar9) {
LAB_0082ad26: ;
        iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_0082ad2b;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar10[1];
      bVar11 = (ushort)wVar1 < (ushort)pwVar9[1];
      if (wVar1 != pwVar9[1]) goto LAB_0082ad26;
      pwVar10 = pwVar10 + 2;
      pwVar9 = pwVar9 + 2;
    } while (wVar1 != L'\0');
    iVar7 = 0;
LAB_0082ad2b: ;
    uVar6 = (undefined3)(uVar3 >> 8);
    if (iVar7 == 0) {
      param_1[2] = uVar3;
      return CONCAT31(uVar6,1);
    }
    pwVar9 = L"texture";
    pwVar10 = pwVar2;
    do {
      wVar1 = *pwVar10;
      bVar11 = (ushort)wVar1 < (ushort)*pwVar9;
      if (wVar1 != *pwVar9) {
LAB_0082ad6c: ;
        iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_0082ad71;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar10[1];
      bVar11 = (ushort)wVar1 < (ushort)pwVar9[1];
      if (wVar1 != pwVar9[1]) goto LAB_0082ad6c;
      pwVar10 = pwVar10 + 2;
      pwVar9 = pwVar9 + 2;
    } while (wVar1 != L'\0');
    iVar7 = 0;
LAB_0082ad71: ;
    if (iVar7 == 0) {
      param_1[3] = uVar3;
      return CONCAT31(uVar6,1);
    }
    pwVar9 = L"hitmask";
    pwVar10 = pwVar2;
    do {
      wVar1 = *pwVar10;
      bVar11 = (ushort)wVar1 < (ushort)*pwVar9;
      if (wVar1 != *pwVar9) {
LAB_0082adb6: ;
        iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_0082adbb;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar10[1];
      bVar11 = (ushort)wVar1 < (ushort)pwVar9[1];
      if (wVar1 != pwVar9[1]) goto LAB_0082adb6;
      pwVar10 = pwVar10 + 2;
      pwVar9 = pwVar9 + 2;
    } while (wVar1 != L'\0');
    iVar7 = 0;
LAB_0082adbb: ;
    if (iVar7 == 0) {
      param_1[4] = uVar3;
      return CONCAT31(uVar6,1);
    }
    pwVar10 = L"string";
    do {
      wVar1 = *pwVar2;
      bVar11 = (ushort)wVar1 < (ushort)*pwVar10;
      if (wVar1 != *pwVar10) {
LAB_0082adfc: ;
        iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_0082ae01;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar2[1];
      bVar11 = (ushort)wVar1 < (ushort)pwVar10[1];
      if (wVar1 != pwVar10[1]) goto LAB_0082adfc;
      pwVar2 = pwVar2 + 2;
      pwVar10 = pwVar10 + 2;
    } while (wVar1 != L'\0');
    iVar7 = 0;
LAB_0082ae01: ;
    if (iVar7 == 0) {
      param_1[1] = uVar3;
      return CONCAT31(uVar6,1);
    }
    return uVar3 & 0xffffff00;
  }
  iVar7 = FUN_0082ab40((int)param_3,(ushort *)L"value");
  if (iVar7 == 0) {
    piVar4 = (int *)*param_3;
    if ((piVar4 == (int *)0x0) || (piVar4[1] != 4)) {
LAB_0082aebb: ;
      bVar11 = false;
    }
    else {
      pwVar10 = (wchar_t *)param_3[2];
      pwVar9 = L"value";
      do {
        wVar1 = *pwVar10;
        bVar11 = (ushort)wVar1 < (ushort)*pwVar9;
        if (wVar1 != *pwVar9) {
LAB_0082aeae: ;
          iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_0082aeb3;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar10[1];
        bVar11 = (ushort)wVar1 < (ushort)pwVar9[1];
        if (wVar1 != pwVar9[1]) goto LAB_0082aeae;
        pwVar10 = pwVar10 + 2;
        pwVar9 = pwVar9 + 2;
      } while (wVar1 != L'\0');
      iVar7 = 0;
LAB_0082aeb3: ;
      if (iVar7 != 0) goto LAB_0082aebb;
      bVar11 = true;
    }
    pwVar9 = L"object";
    pwVar10 = pwVar2;
    do {
      wVar1 = *pwVar10;
      bVar12 = (ushort)wVar1 < (ushort)*pwVar9;
      if (wVar1 != *pwVar9) {
LAB_0082aeee: ;
        iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
        goto LAB_0082aef3;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar10[1];
      bVar12 = (ushort)wVar1 < (ushort)pwVar9[1];
      if (wVar1 != pwVar9[1]) goto LAB_0082aeee;
      pwVar10 = pwVar10 + 2;
      pwVar9 = pwVar9 + 2;
    } while (wVar1 != L'\0');
    iVar7 = 0;
LAB_0082aef3: ;
    if (iVar7 == 0) {
      if (bVar11) {
        iVar7 = FUN_0082abd0(this,piVar4);
        param_1[5] = iVar7;
        return CONCAT31((int3)((uint)iVar7 >> 8),1);
      }
      piVar4 = FUN_0082d910(this,piVar4);
      uVar3 = 0;
      if (piVar4 != (int *)0x0) {
        param_1[7] = (int)piVar4;
        return CONCAT31((int3)((uint)piVar4 >> 8),1);
      }
      return uVar3 & 0xffffff00;
    }
    pwVar10 = L"struct";
    do {
      wVar1 = *pwVar2;
      bVar12 = (ushort)wVar1 < (ushort)*pwVar10;
      if (wVar1 != *pwVar10) {
LAB_0082af5d: ;
        iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
        goto LAB_0082af62;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar2[1];
      bVar12 = (ushort)wVar1 < (ushort)pwVar10[1];
      if (wVar1 != pwVar10[1]) goto LAB_0082af5d;
      pwVar2 = pwVar2 + 2;
      pwVar10 = pwVar10 + 2;
    } while (wVar1 != L'\0');
    iVar7 = 0;
LAB_0082af62: ;
    if (iVar7 == 0) {
      uVar3 = 0;
      if (piVar4[1] == 1) {
        pwVar2 = (wchar_t *)piVar4[2];
        pwVar10 = L"struct";
        do {
          wVar1 = *pwVar2;
          bVar11 = (ushort)wVar1 < (ushort)*pwVar10;
          if (wVar1 != *pwVar10) {
LAB_0082af9a: ;
            uVar3 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_0082af9f;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar2[1];
          bVar11 = (ushort)wVar1 < (ushort)pwVar10[1];
          if (wVar1 != pwVar10[1]) goto LAB_0082af9a;
          pwVar2 = pwVar2 + 2;
          pwVar10 = pwVar10 + 2;
        } while (wVar1 != L'\0');
        uVar3 = 0;
LAB_0082af9f: ;
        if (uVar3 == 0) {
          puVar5 = FUN_0082d7b0(this,piVar4);
          param_1[6] = (int)puVar5;
          return CONCAT31((int3)((uint)puVar5 >> 8),1);
        }
      }
      return uVar3 & 0xffffff00;
    }
    if (!bVar11) goto LAB_0082afd6;
    iVar7 = FUN_0082abd0(this,piVar4);
  }
  else {
    pwVar10 = L"object";
    do {
      wVar1 = *pwVar2;
      bVar11 = (ushort)wVar1 < (ushort)*pwVar10;
      if (wVar1 != *pwVar10) {
LAB_0082ae57: ;
        iVar8 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_0082ae5c;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar2[1];
      bVar11 = (ushort)wVar1 < (ushort)pwVar10[1];
      if (wVar1 != pwVar10[1]) goto LAB_0082ae57;
      pwVar2 = pwVar2 + 2;
      pwVar10 = pwVar10 + 2;
    } while (wVar1 != L'\0');
    iVar8 = 0;
LAB_0082ae5c: ;
    if (iVar8 == 0) {
      param_1[5] = iVar7;
      return CONCAT31((int3)((uint)iVar7 >> 8),1);
    }
  }
  *param_1 = iVar7;
LAB_0082afd6: ;
  return CONCAT31((int3)((uint)iVar7 >> 8),1);
}

// FUN_0082afe0 @ 0x0082afe0 (SporeApp(V2).c:645529) [code_label]
undefined4 FUN_0082afe0(ushort *param_1)
{
  extern uint LAB_0082b027();
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  iVar7 = 0;
  iVar6 = 0x16;
  do {
    iVar2 = (iVar6 + iVar7) / 2;
    puVar5 = *(ushort **)(&UNK_0141a1c0 + iVar2 * 8);
    puVar3 = param_1;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_0082b027: ;
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_0082b02c;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_0082b027;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0082b02c: ;
    if (iVar4 == 0) {
      return CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(&UNK_0141a1c4 + iVar2 * 8));
    }
    if (-1 < iVar4) {
      iVar7 = iVar2 + 1;
      iVar2 = iVar6;
    }
    iVar6 = iVar2;
    if (iVar2 <= iVar7) {
      return 0;
    }
  } while( true );
}

// FUN_0082b060 @ 0x0082b060 (SporeApp(V2).c:645580)
void * FUN_0082b060(void *this, int param_1)
{
  void *_Dst;
  uint _Size;
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return (void *)0x0;
  }
  _Size = param_1 * 0x20;
  if ((*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c)) + param_1 * -0x20 < 0) {
    uVar1 = AllocateNewBlock((void *)((int)this + 0x10),_Size);
    if ((char)uVar1 == '\0') {
      memset((void *)0x0,0,_Size);
      return (void *)0x0;
    }
  }
  _Dst = *(void **)((int)this + 0x1c);
  *(void **)((int)this + 0x1c) = (void *)((int)_Dst + _Size);
  *(void **)((int)this + 0x20) = (void *)((int)_Dst + _Size);
  memset(_Dst,0,_Size);
  return _Dst;
}

// FUN_0082b0d0 @ 0x0082b0d0 (SporeApp(V2).c:645609)
void FUN_0082b0d0(void *this, int param_1)
{
  extern undefined4 _DAT_00000000;
  extern undefined4 _DAT_00000004;
  extern undefined4 _DAT_00000008;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = param_1;
  if (param_1 == 0) {
    param_1 = *(int *)((int)this + 0x10);
    iVar4 = *(int *)((int)this + 0xc);
  }
  if (*(int *)((int)this + 0xc) != *(int *)((int)this + 0x10)) {
    uVar2 = *(int *)((int)this + 0x10) + 7U & 0xfffffff8;
    *(uint *)((int)this + 0x10) = uVar2;
    if (*(uint *)((int)this + 8) < uVar2) {
      *(uint *)((int)this + 0x10) = *(uint *)((int)this + 8);
    }
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)this + 0x10);
  }
  if (((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -0x10 < 0) &&
     (uVar3 = AllocateNewBlock(this,0x10), (char)uVar3 == '\0')) {
    _DAT_00000000 = *(undefined4 *)((int)this + 0x20);
    _DAT_00000004 = iVar4;
    _DAT_00000008 = param_1;
    *(undefined4 *)((int)this + 0x20) = 0;
    return;
  }
  puVar1 = *(undefined4 **)((int)this + 0xc);
  uVar3 = *(undefined4 *)((int)this + 0x20);
  *(undefined4 **)((int)this + 0xc) = puVar1 + 4;
  *(undefined4 **)((int)this + 0x10) = puVar1 + 4;
  puVar1[1] = iVar4;
  puVar1[2] = param_1;
  *puVar1 = uVar3;
  *(undefined4 **)((int)this + 0x20) = puVar1;
  return;
}

// FUN_0082b160 @ 0x0082b160 (SporeApp(V2).c:645651) [ci_lift, regvars, vcall_this]
bool FUN_0082b160_ghidra(void *this, uint param_1_, uint param_2)
{
  undefined2 param_1 = (undefined2)param_1_;
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint unaff_retaddr;
  
  if (*(int *)((int)this + 0x224) < 2) {
    iVar2 = (**(code **)(**(int **)this + 0x30))((void *)(*(int *)this), &param_2,4);
    if (iVar2 == 4) {
      cVar1 = (**(code **)(**(int **)this + 0x28))((void *)(*(int *)this), unaff_retaddr,1);
      return cVar1 != '\0';
    }
switchD_0082b1b8_caseD_d: ;
    return false;
  }
  switch(param_1) {
  case 2: ;
  case 3: ;
  case 7: ;
    cVar1 = (**(code **)(**(int **)this + 0x28))((void *)(*(int *)this), param_2 & 0xffff,1);
    return cVar1 != '\0';
  case 4: ;
  case 8: ;
  case 0x13: ;
    uVar4 = param_2 & 0xffff;
    break;
  case 5: ;
  case 9: ;
  case 0xb: ;
    cVar1 = (**(code **)(**(int **)this + 0x28))((void *)(*(int *)this), (param_2 & 0xffff) * 4,1);
    return cVar1 != '\0';
  case 6: ;
  case 10: ;
  case 0xc: ;
  case 0xf: ;
  case 0x11: ;
    uVar4 = (param_2 & 0xffff) * 4;
    break;
  default: ;
    goto switchD_0082b1b8_caseD_d;
  case 0xe: ;
  case 0x10: ;
    cVar1 = (**(code **)(**(int **)this + 0x28))((void *)(*(int *)this), (param_2 & 0xffff) << 4,1);
    return cVar1 != '\0';
  case 0x12: ;
    uVar4 = param_2 & 0xffff;
    iVar2 = 0;
    if (uVar4 != 0) {
      do {
        iVar3 = (**(code **)(**(int **)this + 0x30))((void *)(*(int *)this), &param_2,2);
        if (iVar3 != 2) {
          return false;
        }
        if ((short)unaff_retaddr == -1) {
          iVar3 = 8;
        }
        else {
          iVar3 = (unaff_retaddr & 0xffff) * 2;
        }
        cVar1 = (**(code **)(**(int **)this + 0x28))((void *)(*(int *)this), iVar3,1);
        if (cVar1 == '\0') {
          return false;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)uVar4);
    }
    return true;
  case 0x14: ;
    iVar2 = (**(code **)(**(int **)this + 0x30))((void *)(*(int *)this), &param_2,4);
    uVar4 = param_2;
    if (iVar2 != 4) {
      return false;
    }
    goto LAB_0082b1e4;
  }
  uVar4 = uVar4 * 2;
LAB_0082b1e4: ;
  cVar1 = (**(code **)(**(int **)this + 0x28))((void *)(*(int *)this), uVar4,1);
  return cVar1 != '\0';
}

// FUN_0082b310 @ 0x0082b310 (SporeApp(V2).c:645737) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
bool FUN_0082b310_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0082b6c7();
  extern uint LAB_0082b794();
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffac;
  ushort *puVar1;
  short sVar2;
  undefined4 *puVar3;
  bool bVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  short *psVar9;
  uint unaff_EBX;
  int *piVar10;
  undefined4 *this;
  void *_Dst;
  ushort uVar11;
  uint uVar12;
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define psStack_3c GHIDRA_FVAR(short *, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define pvStack_30 GHIDRA_FVAR(void *, 0x30)
#define local_2c GHIDRA_FVAR(ushort *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define puStack_20 GHIDRA_FVAR(ushort *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define aiStack_14 GHIDRA_FARR(int, [4], 0x14)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  puVar1 = (ushort *)(param_1 + 0x8f);
  if (puVar1 == (ushort *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    this = param_1 + 0x90;
  }
  local_50 = this;
  local_2c = puVar1;
  FUN_0082b0d0(this,0);
  iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &local_40,4);
  if (((iVar6 != 4) || (iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &local_50,2), iVar6 != 2)) ||
     (iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &stack0xffffffac,2), iVar6 != 2)) {
    puVar3 = (undefined4 *)this[8];
    if (puVar3 != (undefined4 *)0x0) {
      piVar10 = (int *)puVar3[1];
      uVar7 = puVar3[2];
      this[8] = *puVar3;
      if (((int *)this[1] < piVar10) && (piVar10 < (int *)this[2])) {
        this[4] = piVar10;
        this[4] = uVar7;
        this[3] = piVar10;
        return false;
      }
      FUN_00928c40(this,piVar10);
      this[4] = uVar7;
    }
    return false;
  }
  if (0x12 < (ushort)((short)local_50 - 2U)) {
LAB_0082b794: ;
    FUN_0082aac0((undefined4 *)&stack0xffffffa8);
    return false;
  }
  pvStack_30 = (void *)FUN_0095dd00(pvStack_4,aiStack_14,iStack_48,puVar1);
  if ((pvStack_30 == (void *)0x0) ||
     ((-1 < *(short *)((int)pvStack_30 + 0xc) &&
      ((unaff_EBX & 0xffff) != *(uint *)((int)pvStack_30 + 0x14))))) {
    bVar4 = FUN_0082b160(param_1,(short)local_50,unaff_EBX);
    FUN_0082aac0((undefined4 *)&stack0xffffffa8);
    return bVar4;
  }
  bVar4 = FUN_0095dbd0(pvStack_30,(int *)&local_2c,(int)aiStack_14,unaff_EBX & 0xffff,
                       (undefined4 *)puVar1,'\0');
  puVar1 = local_2c;
  if (!bVar4) goto LAB_0082b794;
  uVar5 = *local_2c & 0xfff;
  uVar11 = (ushort)local_50;
  if ((uVar11 != uVar5) &&
     (uVar7 = FUN_0082ab00((uint)local_50 & 0xffff,(uint)uVar5), (char)uVar7 == '\0')) {
    bVar4 = FUN_0082b160(param_1,uVar11,unaff_EBX);
    FUN_0082aac0((undefined4 *)&stack0xffffffa8);
    return bVar4;
  }
  if (uVar5 == 0x13) {
    for (piVar10 = piStack_28; piVar10 != piStack_28 + (unaff_EBX & 0xffff); piVar10 = piVar10 + 1)
    {
      iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &pvStack_4,2);
      if (iVar6 != 2) goto LAB_0082b783;
      if ((ushort)pvStack_4 != -1) {
        *piVar10 = *(int *)(param_1[2] + ((uint)pvStack_4 & 0xffff) * 4);
      }
    }
  }
  else if (uVar5 == 0x14) {
    (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &piStack_38,4);
    puStack_20 = local_2c;
    piStack_4c = (int *)(unaff_EBX & 0xffff);
    iVar6 = 0;
    piStack_1c = piStack_28;
    uStack_18 = 1;
    if (piStack_4c != (int *)0x0) {
      do {
        iVar8 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &pvStack_4,2);
        if ((iVar8 != 2) || (200 < (ushort)pvStack_4)) goto LAB_0082b783;
        uVar12 = (uint)pvStack_4 & 0xffff;
        iVar8 = 0;
        if (uVar12 != 0) {
          do {
            bVar4 = FUN_0082b310(param_1);
            if (!bVar4) goto LAB_0082b783;
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)uVar12);
        }
        piStack_1c = (int *)((int)piStack_1c + *(int *)(local_2c + 4));
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)piStack_4c);
    }
  }
  else if (uVar5 == 0x12) {
    piStack_38 = piStack_28 + (unaff_EBX & 0xffff);
    piStack_4c = piStack_28;
    piVar10 = piStack_28;
    if (piStack_28 != piStack_38) {
      do {
        piStack_4c = piVar10;
        iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &pvStack_4,2);
        if (iVar6 != 2) goto LAB_0082b783;
        if ((ushort)pvStack_4 == 0xffff) {
          iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &local_40,4);
          if ((iVar6 != 4) ||
             (iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &iStack_44,4), iVar6 != 4))
          goto LAB_0082b783;
          FUN_006b54b0(param_1 + 0x8a,local_40,iStack_44);
          psStack_3c = (short *)SP_cString_c_str((int)(param_1 + 0x8a));
          psVar9 = psStack_3c;
          do {
            sVar2 = *psVar9;
            psVar9 = psVar9 + 1;
          } while (sVar2 != 0);
          iVar6 = ((int)psVar9 - (int)(psStack_3c + 1) >> 1) * 2;
          uVar12 = iVar6 + 9U & 0xfffffff8;
          if (((int)((param_1[0x92] - uVar12) - param_1[0x93]) < 0) &&
             (uVar7 = AllocateNewBlock(param_1 + 0x90,uVar12), (char)uVar7 == '\0')) {
            _Dst = (void *)0x0;
          }
          else {
            _Dst = (void *)param_1[0x93];
            param_1[0x93] = uVar12 + (int)_Dst;
            param_1[0x94] = uVar12 + (int)_Dst;
          }
          memcpy(_Dst,psStack_3c,iVar6 + 2);
          *piStack_4c = (int)_Dst;
          piVar10 = piStack_4c;
        }
        else {
          uVar12 = ((uint)pvStack_4 & 0xffff) * 2 + 9 & 0xfffffff8;
          if ((int)((param_1[0x92] - param_1[0x93]) - uVar12) < 0) {
            uVar7 = AllocateNewBlock(param_1 + 0x90,uVar12);
            if ((char)uVar7 != '\0') goto LAB_0082b6c7;
            iVar6 = 0;
            uVar5 = (ushort)pvStack_4;
          }
          else {
LAB_0082b6c7: ;
            iVar6 = param_1[0x93];
            param_1[0x93] = uVar12 + iVar6;
            param_1[0x94] = uVar12 + iVar6;
            uVar5 = (ushort)pvStack_4;
          }
          uVar11 = 0;
          if (uVar5 != 0) {
            iVar8 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), iVar6,(uint)uVar5 * 2);
            uVar11 = (ushort)pvStack_4;
            if (iVar8 != ((uint)pvStack_4 & 0xffff) * 2) goto LAB_0082b783;
          }
          *(undefined2 *)(iVar6 + (uint)uVar11 * 2) = 0;
          *piVar10 = iVar6;
        }
        piVar10 = piVar10 + 1;
        piStack_4c = piVar10;
      } while (piVar10 != piStack_38);
    }
  }
  else if ((0xf < (ushort)(uVar5 - 2)) ||
          (iVar6 = (**(code **)(*(int *)*param_1 + 0x30))
                             ((void *)(*param_1), piStack_28,(unaff_EBX & 0xffff) * *(int *)(puVar1 + 4)),
          iVar6 != (unaff_EBX & 0xffff) * *(int *)(local_2c + 4))) goto LAB_0082b783;
  uVar7 = FUN_0095dda0(pvStack_30,(int)aiStack_14,&local_2c,uStack_34);
  if ((char)uVar7 != '\0') {
    FUN_0082aac0((undefined4 *)&stack0xffffffa8);
    return true;
  }
LAB_0082b783: ;
  FUN_0082aac0((undefined4 *)&stack0xffffffa8);
  return false;
}
#undef local_50
#undef piStack_4c
#undef iStack_48
#undef iStack_44
#undef local_40
#undef psStack_3c
#undef piStack_38
#undef uStack_34
#undef pvStack_30
#undef local_2c
#undef piStack_28
#undef puStack_20
#undef piStack_1c
#undef uStack_18
#undef aiStack_14
#undef pvStack_4

// FUN_0082b850 @ 0x0082b850 (SporeApp(V2).c:645942)
undefined4 * FUN_0082b850(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00928dc0((void *)((int)this + 4));
  *(undefined ***)this = &PTR_purecall_014613b0;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// namespace_cSPUISerializeHelper_WriteUint8 @ 0x0082b880 (SporeApp(V2).c:645955) [ci_lift, regvars, stackref, unknown_ret, vcall_this]
undefined4 namespace_cSPUISerializeHelper_WriteUint8_ghidra(undefined4 *param_1)
{
  undefined4 stack0x00000004;
  (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &stack0x00000004,1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// namespace_cSPUISerializeHelper_WriteUint16 @ 0x0082b8a0 (SporeApp(V2).c:645964) [ci_lift, regvars, stackref, unknown_ret, vcall_this]
undefined4 namespace_cSPUISerializeHelper_WriteUint16_ghidra(undefined4 *param_1)
{
  undefined4 stack0x00000004;
  (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &stack0x00000004,2);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// namespace_cSPUISerializeHelper_WriteUint32 @ 0x0082b8c0 (SporeApp(V2).c:645973) [ci_lift, regvars, stackref, unknown_ret, vcall_this]
undefined4 namespace_cSPUISerializeHelper_WriteUint32_ghidra(undefined4 *param_1)
{
  undefined4 stack0x00000004;
  (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &stack0x00000004,4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// namespace_cSPUISerializeHelper_WriteUint64 @ 0x0082b8e0 (SporeApp(V2).c:645982) [ci_lift, regvars, stackref, unknown_ret, vcall_this]
undefined4 namespace_cSPUISerializeHelper_WriteUint64_ghidra(undefined4 *param_1)
{
  undefined4 stack0x00000004;
  (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &stack0x00000004,8);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0082b900 @ 0x0082b900 (SporeApp(V2).c:645991) [vcall_this]
undefined4 FUN_0082b900(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0xeec58382);
    return uVar1;
  }
  return 0;
}

// FUN_0082b920 @ 0x0082b920 (SporeApp(V2).c:646007) [ci_lift, unknown_ret]
undefined4 FUN_0082b920_ghidra(int param_1)
{
  extern undefined4 _DAT_00000000;
  extern undefined4 _DAT_00000004;
  extern undefined4 _DAT_00000008;
  extern undefined4 _DAT_0000000c;
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c)) + -0x10 < 0) {
    uVar2 = AllocateNewBlock((void *)(param_1 + 0x10),0x10);
    if ((char)uVar2 == '\0') {
      _DAT_00000000 = 0;
      _DAT_00000004 = 0;
      _DAT_00000008 = 0;
      _DAT_0000000c = 0;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  *(undefined4 **)(param_1 + 0x1c) = puVar1 + 4;
  *(undefined4 **)(param_1 + 0x20) = puVar1 + 4;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0082b970 @ 0x0082b970 (SporeApp(V2).c:646037) [ci_lift, unknown_ret]
undefined4 FUN_0082b970_ghidra(int param_1)
{
  extern undefined4 _DAT_00000000;
  extern undefined4 _DAT_00000004;
  extern undefined4 _DAT_00000008;
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c)) + -0x10 < 0) {
    uVar2 = AllocateNewBlock((void *)(param_1 + 0x10),0x10);
    if ((char)uVar2 == '\0') {
      _DAT_00000000 = 0;
      _DAT_00000004 = 0;
      _DAT_00000008 = 0;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  *(undefined4 **)(param_1 + 0x1c) = puVar1 + 4;
  *(undefined4 **)(param_1 + 0x20) = puVar1 + 4;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0082b9c0 @ 0x0082b9c0 (SporeApp(V2).c:646063) [ci_lift, frame, vcall_this]
uint FUN_0082b9c0_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  short *psVar1;
  short sVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  short *psVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  float10 fVar10;
#define local_10 GHIDRA_FVAR(undefined8, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  piVar4 = param_1;
  if (*param_1 == 0) {
    *param_1 = (int)&DAT_013ec468;
  }
  uVar5 = ((uint)param_2 & 0xffff) - 2;
  switch(uVar5) {
  case 0: ;
    _wcsicmp((wchar_t *)*param_1,L"True");
    uVar7 = namespace_cSPUISerializeHelper_WriteUint8(this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 1: ;
    wcstol((wchar_t *)*param_1,(wchar_t **)0x0,0);
    uVar7 = namespace_cSPUISerializeHelper_WriteUint8(this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 2: ;
    wcstol((wchar_t *)*param_1,(wchar_t **)0x0,0);
    uVar7 = namespace_cSPUISerializeHelper_WriteUint16(this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 3: ;
    wcstol((wchar_t *)*param_1,(wchar_t **)0x0,0);
    uVar7 = namespace_cSPUISerializeHelper_WriteUint32(this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 4: ;
    FUN_0092d6d0((wint_t *)*param_1,(undefined4 *)0x0,0);
    uVar7 = namespace_cSPUISerializeHelper_WriteUint64(this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 5: ;
    wcstoul((wchar_t *)*param_1,(wchar_t **)0x0,0);
    uVar7 = namespace_cSPUISerializeHelper_WriteUint8(this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 6: ;
    wcstoul((wchar_t *)*param_1,(wchar_t **)0x0,0);
    uVar7 = namespace_cSPUISerializeHelper_WriteUint16(this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 7: ;
    wcstoul((wchar_t *)*param_1,(wchar_t **)0x0,0);
    uVar7 = namespace_cSPUISerializeHelper_WriteUint32(this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 8: ;
    FUN_0092d710((wint_t *)*param_1,(undefined4 *)0x0,0);
    uVar7 = namespace_cSPUISerializeHelper_WriteUint64(this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 9: ;
    fVar10 = FUN_0092ddc0((wint_t *)*param_1,(undefined4 *)0x0);
    param_2 = (int *)ghidra_f2p((float)fVar10);
    uVar7 = (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &param_2,4);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 10: ;
    fVar10 = FUN_0092ddc0((wint_t *)*param_1,(undefined4 *)0x0);
    local_10 = (double)fVar10;
    uVar7 = (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &local_10,8);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 0xb: ;
    break;
  case 0xc: ;
    swscanf((wchar_t *)*param_1,L"%d,%d,%d,%d",&local_10,(int)&local_10 + 4,&local_8,local_4);
    uVar7 = (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &local_10,0x10);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 0xd: ;
    swscanf((wchar_t *)*param_1,L"%d,%d",&local_10,(int)&local_10 + 4);
    uVar7 = (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &local_10,8);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 0xe: ;
    swscanf((wchar_t *)*param_1,L"%g,%g,%g,%g",&local_10,(int)&local_10 + 4,&local_8,local_4);
    uVar7 = (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &local_10,0x10);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 0xf: ;
    swscanf((wchar_t *)*param_1,L"%g,%g",&local_10,(int)&local_10 + 4);
    uVar7 = (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &local_10,8);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 0x10: ;
    if ((wchar_t *)param_1[1] != (wchar_t *)0x0) {
      local_10 = 0.0;
      local_8 = 0;
      uVar7 = FUN_008de0c0((wchar_t *)param_1[1],(ulong *)&local_10);
      if ((char)uVar7 == '\0') {
        param_2 = (int *)0x0;
        uVar7 = (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &param_2,2);
        return CONCAT31((int3)((uint)uVar7 >> 8),1);
      }
      param_2 = (int *)0xffff;
      (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this));
      namespace_cSPUISerializeHelper_WriteUint32(this);
      uVar7 = namespace_cSPUISerializeHelper_WriteUint32(this);
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
    psVar6 = (short *)*param_1;
    psVar1 = psVar6 + 1;
    do {
      sVar2 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar2 != 0);
    uVar9 = (int)psVar6 - (int)psVar1 >> 1;
    if (0xfffe < uVar9) {
      uVar9 = 0xfffe;
    }
    uVar5 = namespace_cSPUISerializeHelper_WriteUint16(this);
    if (uVar9 != 0) {
      uVar7 = (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), *piVar4,uVar9 * 2);
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
    break;
  case 0x11: ;
    local_10 = 0.0;
    local_8 = 0;
    if (param_1[7] == 0) {
      if ((wchar_t *)param_1[5] == (wchar_t *)0x0) {
        if (((wchar_t *)param_1[2] == (wchar_t *)0x0) ||
           (uVar7 = FUN_008de0c0((wchar_t *)param_1[2],(ulong *)&local_10), (char)uVar7 == '\0')) {
          if (((wchar_t *)piVar4[3] == (wchar_t *)0x0) ||
             (uVar7 = FUN_008de0c0((wchar_t *)piVar4[3],(ulong *)&local_10), (char)uVar7 == '\0')) {
            if (((wchar_t *)piVar4[4] != (wchar_t *)0x0) &&
               (uVar7 = FUN_008de0c0((wchar_t *)piVar4[4],(ulong *)&local_10), (char)uVar7 != '\0'))
            {
              param_2 = piVar4;
              sym_1_find_5c3d00((void *)((int)this + 0xb0),(int *)&param_1,(uint *)&param_2);
            }
          }
          else {
            param_2 = piVar4;
            sym_1_find_5c3d00((void *)((int)this + 0x94),(int *)&param_1,(uint *)&param_2);
          }
        }
        else {
          param_2 = piVar4;
          sym_1_find_5c3d00((void *)((int)this + 0x78),(int *)&param_1,(uint *)&param_2);
        }
      }
      else {
        param_2 = (int *)wcstoul((wchar_t *)param_1[5],(wchar_t **)0x0,0);
        if (((param_2 != (int *)0x0) &&
            (sym_1_find_5c3d00((void *)((int)this + 0xcc),(int *)&param_1,(uint *)&param_2),
            param_1 != (int *)((int)this + 0xd0))) &&
           (sym_1_find_5c3d00((void *)((int)this + 0xe8),(int *)&param_2,(uint *)(param_1 + 5)),
           param_2 != (int *)((int)this + 0xec))) {
          uVar7 = namespace_cSPUISerializeHelper_WriteUint16(this);
          return CONCAT31((int3)((uint)uVar7 >> 8),1);
        }
      }
    }
    else {
      sym_1_find_5c3d00((void *)((int)this + 0xe8),(int *)&param_2,(uint *)(param_1 + 7));
      if (param_2 != (int *)((int)this + 0xec)) {
        uVar7 = namespace_cSPUISerializeHelper_WriteUint16(this);
        return CONCAT31((int3)((uint)uVar7 >> 8),1);
      }
    }
    uVar7 = namespace_cSPUISerializeHelper_WriteUint16(this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 0x12: ;
    iVar8 = param_1[6];
    uVar5 = 0;
    if (iVar8 == 0) goto switchD_0082b9ea_default;
    uVar9 = 0;
    if (*(short *)(iVar8 + 4) != 0) {
      do {
        iVar8 = *(int *)(iVar8 + 0xc);
        uVar9 = uVar9 + 1;
      } while (iVar8 != 0);
    }
    param_2 = (int *)(uVar9 & 0xffff);
    uVar5 = (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &param_2,2);
    if (uVar9 != 0) {
      for (puVar3 = (undefined4 *)piVar4[6]; puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[3]) {
        uVar5 = FUN_0082c420(this,puVar3);
        if ((char)uVar5 == '\0') goto switchD_0082b9ea_default;
      }
    }
    break;
  default: ;
switchD_0082b9ea_default: ;
    return uVar5 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}
#undef local_10
#undef local_8
#undef local_4

// FUN_0082bfa0 @ 0x0082bfa0 (SporeApp(V2).c:646259)
int * FUN_0082bfa0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 2,&DAT_013f6b3c,0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 2;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_0082c000 @ 0x0082c000 (SporeApp(V2).c:646279) [ci_lift, unknown_ret]
undefined4 FUN_0082c000_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x14,&DAT_013f6b3c,0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
