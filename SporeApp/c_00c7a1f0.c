/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c7a1f0 @ 0x00c7a1f0 (SporeApp(V2).c:1364846) [ci_lift, frame, regvars, vcall_this]
void FUN_00c7a1f0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x4f8);
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 unaff_EBP;
  int iVar10;
  int *piVar11;
  ulonglong uVar12;
#define local_4f4 GHIDRA_FVAR(int *, 0x4f4)
#define local_4f0 GHIDRA_FVAR(int *, 0x4f0)
#define local_4ec GHIDRA_FVAR(int *, 0x4ec)
#define local_4e4 GHIDRA_FVAR(uint, 0x4e4)
#define local_4e0 GHIDRA_FVAR(uint *, 0x4e0)
#define local_4dc GHIDRA_FVAR(int, 0x4dc)
#define iStack_4d8 GHIDRA_FVAR(int, 0x4d8)
#define local_4d4 GHIDRA_FVAR(int, 0x4d4)
#define local_4d0 GHIDRA_FVAR(int, 0x4d0)
#define iStack_4cc GHIDRA_FVAR(int, 0x4cc)
#define iStack_4c8 GHIDRA_FVAR(int, 0x4c8)
#define iStack_4c4 GHIDRA_FVAR(int, 0x4c4)
#define puStack_4c0 GHIDRA_FVAR(undefined4 *, 0x4c0)
#define aiStack_4bc GHIDRA_FARR(int, [8], 0x4bc)
#define aiStack_49c GHIDRA_FARR(int, [16], 0x49c)
#define local_45c GHIDRA_FARR(undefined1, [4], 0x45c)
#define local_458 GHIDRA_FVAR(int *, 0x458)
#define local_454 GHIDRA_FVAR(uint, 0x454)
#define uStack_450 GHIDRA_FVAR(undefined4, 0x450)
#define iStack_440 GHIDRA_FVAR(int, 0x440)
#define piStack_438 GHIDRA_FVAR(int *, 0x438)
#define piStack_434 GHIDRA_FVAR(int *, 0x434)
#define piStack_42c GHIDRA_FVAR(int *, 0x42c)
  
  if ((*(int *)((int)this + 0x10e8) != 0) && (param_1 != 0)) {
    FUN_00c78790(local_45c);
    local_4dc = *(int *)(param_1 + 0x98);
    iVar9 = *(int *)(param_1 + 0x9c) - local_4dc;
    iVar10 = iVar9 >> 0x1f;
    iVar9 = iVar9 / 0x1d8 + iVar10;
    local_4e4 = 0;
    if (iVar9 != iVar10) {
      local_4e0 = (uint *)(local_4dc + 4);
      do {
        if (local_4e4 <= local_4e0[2]) {
          local_4ec = (int *)local_4e0[-1];
          local_4f0 = (int *)*local_4e0;
          piVar6 = (int *)FUN_00c78860(local_45c,(uint *)&local_4f0);
          *piVar6 = *piVar6 + 1;
        }
        local_4e4 = local_4e4 + 1;
        local_4e0 = local_4e0 + 0x76;
      } while (local_4e4 < (uint)(iVar9 - iVar10));
    }
    local_4f0 = (int *)*local_458;
    local_4ec = local_458;
    if (local_4f0 == (int *)0x0) {
      local_4ec = local_458 + 1;
      iVar10 = *local_4ec;
      while (iVar10 == 0) {
        local_4ec = local_4ec + 1;
        iVar10 = *local_4ec;
      }
      local_4f0 = (int *)*local_4ec;
    }
    if (local_4f0 != (int *)local_458[local_454]) {
      do {
        piVar11 = local_4f0;
        local_4d4 = *local_4f0;
        uVar12 = __aullshr(0x20,local_4f0[1]);
        local_4dc = (int)uVar12;
        local_4d0 = piVar11[2];
        local_4f4 = (int *)0x0;
        piVar7 = (int *)PropertyManager();
        piVar6 = local_4f4;
        if (local_4f4 != (int *)0x0) {
          local_4f4 = (int *)0x0;
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
        cVar4 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), local_4d4,local_4dc,&local_4f4);
        if (cVar4 != '\0') {
          local_4e0 = (uint *)0x0;
          iStack_4cc = 0;
          piVar6 = local_4f4;
          FUN_006a0ae0(local_4f4,(int *)0x46bf76c,(int)&local_4e0,&iStack_4cc,unaff_EBP);
          local_4e4 = 0;
          iStack_4c8 = 0;
          FUN_006a0ae0(local_4f4,(int *)0x4973416,(int)&local_4e4,&iStack_4c8,piVar6);
          aiStack_4bc[0] = 0;
          aiStack_4bc[1] = 0;
          aiStack_4bc[2] = 0;
          aiStack_4bc[3] = 0;
          aiStack_4bc[4] = 0;
          aiStack_4bc[5] = 0;
          aiStack_4bc[6] = 0;
          aiStack_4bc[7] = 0;
          aiStack_49c[8] = 0;
          aiStack_49c[9] = 0;
          aiStack_49c[10] = 0;
          aiStack_49c[0xb] = 0;
          aiStack_49c[0xc] = 0;
          aiStack_49c[0xd] = 0;
          aiStack_49c[0xe] = 0;
          aiStack_49c[0xf] = 0;
          aiStack_49c[0] = 0;
          aiStack_49c[1] = 0;
          aiStack_49c[2] = 0;
          aiStack_49c[3] = 0;
          aiStack_49c[4] = 0;
          aiStack_49c[5] = 0;
          aiStack_49c[6] = 0;
          aiStack_49c[7] = 0;
          piVar6 = (int *)0x52c6cda;
          iVar10 = 0;
          iStack_4d8 = 8;
          do {
            if (((local_4f4 != (int *)0x0) &&
                (cVar4 = (**(code **)(*local_4f4 + 0x24))((void *)(local_4f4), (int)piVar6 + -0x1a,&puStack_4c0),
                cVar4 != '\0')) && (*(short *)((int)puStack_4c0 + 0x12) == 9)) {
              puVar8 = puStack_4c0;
              if ((*(byte *)(puStack_4c0 + 4) & 0x30) != 0) {
                puVar8 = (undefined4 *)*puStack_4c0;
              }
              *(undefined4 *)((int)aiStack_4bc + iVar10) = *puVar8;
            }
            piVar7 = (int *)((int)aiStack_49c + iVar10 + 0x20);
            *piVar7 = 0;
            FUN_006a0ae0(local_4f4,piVar6,(int)piVar7,(int)aiStack_49c + iVar10,unaff_EBP);
            piVar11 = (int *)((int)aiStack_4bc + iVar10);
            if (*(int *)((int)aiStack_4bc + iVar10) < *piVar7) {
              piVar7 = piVar11;
            }
            piVar6 = (int *)((int)piVar6 + 1);
            iVar10 = iVar10 + 4;
            iStack_4d8 = iStack_4d8 + -1;
            *piVar11 = *piVar7;
          } while (iStack_4d8 != 0);
          iStack_4d8 = 0;
          piVar11 = local_4f0;
          if (local_4d0 != 0) {
            local_4dc = local_4d0;
            do {
              iVar10 = 0;
              if (0 < (int)local_4e0) {
                iVar9 = 0;
                do {
                  FUN_00596da0(*(void **)((int)this + 0x10e8),*(uint *)(iVar9 + iStack_4cc),
                               *(undefined4 *)(iVar9 + 8 + iStack_4cc),0);
                  iVar10 = iVar10 + 1;
                  iVar9 = iVar9 + 0xc;
                } while (iVar10 < (int)local_4e0);
              }
              iVar10 = 0;
              if (0 < (int)local_4e4) {
                iVar9 = 0;
                do {
                  FUN_00596da0(*(void **)((int)this + 0x10e8),*(uint *)(iVar9 + iStack_4c8),
                               *(undefined4 *)(iVar9 + 8 + iStack_4c8),0);
                  iVar10 = iVar10 + 1;
                  iVar9 = iVar9 + 0xc;
                } while (iVar10 < (int)local_4e4);
              }
              local_4d4 = 0;
              do {
                iStack_4c4 = *(int *)((int)aiStack_49c + local_4d4);
                uVar1 = *(uint *)((int)aiStack_49c + local_4d4 + 0x20);
                iVar10 = *(int *)((int)aiStack_4bc + local_4d4);
                if (0 < *(int *)((int)aiStack_4bc + local_4d4)) {
                  do {
                    local_4d0 = iVar10;
                    iStack_4d8 = 0;
                    do {
                      iVar10 = FUN_00a68fb0(&DAT_01601760,uVar1);
                      uVar2 = *(undefined4 *)(iStack_4c4 + 8 + iVar10 * 0xc);
                      uVar3 = *(uint *)(iStack_4c4 + iVar10 * 0xc);
                      bVar5 = FUN_00595110(*(int *)((int)this + 0x10e8));
                      if (bVar5 == 0) break;
                      iStack_4d8 = iStack_4d8 + 1;
                    } while ((float)iStack_4d8 < (float)(int)uVar1 * 2.0);
                    FUN_005973a0(*(void **)((int)this + 0x10e8),uVar3,uVar2,0);
                    iVar10 = local_4d0 + -1;
                  } while (local_4d0 + -1 != 0);
                  local_4d0 = 0;
                }
                local_4d4 = local_4d4 + 4;
              } while (local_4d4 < 0x20);
              local_4dc = local_4dc + -1;
              piVar11 = local_4f0;
            } while (local_4dc != 0);
          }
        }
        if (local_4f4 != (int *)0x0) {
          (**(code **)(*local_4f4 + 4))((void *)(local_4f4));
        }
        local_4f0 = (int *)piVar11[4];
        while (local_4f0 == (int *)0x0) {
          local_4ec = local_4ec + 1;
          local_4f0 = (int *)*local_4ec;
        }
      } while (local_4f0 != (int *)local_458[local_454]);
    }
    FUN_005941f0(local_45c,(int)local_458,local_454);
    uStack_450 = 0;
    if ((1 < local_454) && (local_458 != piStack_42c)) {
      if ((piStack_438 <= local_458) && (local_458 < piStack_434)) {
        *local_458 = iStack_440;
        return;
      }
      FUN_00f47380((int)local_458);
    }
  }
  return;
}
#undef local_4f4
#undef local_4f0
#undef local_4ec
#undef local_4e4
#undef local_4e0
#undef local_4dc
#undef iStack_4d8
#undef local_4d4
#undef local_4d0
#undef iStack_4cc
#undef iStack_4c8
#undef iStack_4c4
#undef puStack_4c0
#undef aiStack_4bc
#undef aiStack_49c
#undef local_45c
#undef local_458
#undef local_454
#undef uStack_450
#undef iStack_440
#undef piStack_438
#undef piStack_434
#undef piStack_42c

// FUN_00c7a6c0 @ 0x00c7a6c0 (SporeApp(V2).c:1365068)
uint FUN_00c7a6c0(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  uint3 uVar3;
  
  puVar1 = *(uint **)((int)this + 0x11dc);
  puVar2 = (uint *)FUN_00d01260(*(int *)((int)this + 0x11d8),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  uVar3 = (uint3)((uint)puVar2 >> 8);
  if (puVar2 == puVar1) {
    return (uint)uVar3 << 8;
  }
  return CONCAT31(uVar3,(char)puVar2[1]) & 0xffffff01;
}

// FUN_00c7a710 @ 0x00c7a710 (SporeApp(V2).c:1365089)
uint FUN_00c7a710(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x11dc);
  puVar2 = (uint *)FUN_00d01260(*(int *)((int)this + 0x11d8),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  if (puVar2 == puVar1) {
    return (uint)puVar2 & 0xffffff00;
  }
  return CONCAT31((uint3)(puVar2[1] >> 9),(char)(puVar2[1] >> 1)) & 0xffffff01;
}

// FUN_00c7a770 @ 0x00c7a770 (SporeApp(V2).c:1365108)
uint FUN_00c7a770(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x11dc);
  puVar2 = (uint *)FUN_00d01260(*(int *)((int)this + 0x11d8),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  if (puVar2 == puVar1) {
    return (uint)puVar2 & 0xffffff00;
  }
  return puVar2[1] >> 2 & 0xffffff01;
}

// FUN_00c7a7d0 @ 0x00c7a7d0 (SporeApp(V2).c:1365127)
uint FUN_00c7a7d0(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x11dc);
  puVar2 = (uint *)FUN_00d01260(*(int *)((int)this + 0x11d8),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  if (puVar2 == puVar1) {
    return (uint)puVar2 & 0xffffff00;
  }
  return puVar2[1] >> 3 & 0xffffff01;
}

// FUN_00c7a830 @ 0x00c7a830 (SporeApp(V2).c:1365146)
uint FUN_00c7a830(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x11dc);
  puVar2 = (uint *)FUN_00d01260(*(int *)((int)this + 0x11d8),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  if (puVar2 == puVar1) {
    return (uint)puVar2 & 0xffffff00;
  }
  return puVar2[1] >> 4 & 0xffffff01;
}

// FUN_00c7a890 @ 0x00c7a890 (SporeApp(V2).c:1365165)
uint FUN_00c7a890(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x11dc);
  puVar2 = (uint *)FUN_00d01260(*(int *)((int)this + 0x11d8),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 2)) {
    puVar2 = puVar1;
  }
  if (puVar2 == puVar1) {
    return (uint)puVar2 & 0xffffff00;
  }
  return puVar2[1] >> 5 & 0xffffff01;
}

// FUN_00c7a8f0 @ 0x00c7a8f0 (SporeApp(V2).c:1365184) [frame]
int * FUN_00c7a8f0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_c[0] = *param_1;
  local_c[1] = 0;
  local_c[2] = 0;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  FUN_00abff10(this,&param_1,piVar4,local_c);
  return (int *)(param_1 + 5);
}
#undef local_c

// FUN_00c7a970 @ 0x00c7a970 (SporeApp(V2).c:1365221) [vcall_this]
void FUN_00c7a970(int *param_1, undefined4 *param_2)
{
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *this;
  int *piVar3;
  undefined4 *puVar4;
  
  this = param_2;
  _Src = (void *)param_2[1];
  _Dst = (void *)*param_2;
  memcpy(_Dst,_Src,0);
  piVar2 = param_1;
  this[1] = this[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  param_2 = (undefined4 *)0x0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,(uint *)&param_2,1,0);
  FUN_00c77b60(this,(uint)param_2);
  puVar4 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piVar3 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
      FUN_0093a780(piVar3,(uint *)&param_1,1,0);
      puVar1 = (undefined4 *)this[1];
      if (puVar1 < (undefined4 *)this[2]) {
        this[1] = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = param_1;
        }
      }
      else {
        FUN_00cd0550(this,puVar1,&param_1);
      }
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    } while (puVar4 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c7aa3c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  return;
}

// FUN_00c7aa40 @ 0x00c7aa40 (SporeApp(V2).c:1365270)
void FUN_00c7aa40(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this_00;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 10;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00c76f10(puVar1,puVar1 + -10);
    }
    do_copy_75bcf0((int)param_1,*(int *)((int)this + 4) + -0x28,*(int *)((int)this + 4));
    *param_1 = *param_2;
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    param_1[7] = param_2[7];
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
    param_1[9] = param_2[9];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x28;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x28;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00c7ab16;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x28,"Simulator",0);
LAB_00c7ab16: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00c77160(puVar1,param_1,local_8);
  FUN_0100daa0((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    FUN_00c76f10(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = FUN_00c77160(param_1,puVar1,this_00 + 10);
  FUN_0100daa0((int)param_1,(int)puVar1,(int)(this_00 + 10));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 10;
  return;
}

// FUN_00c7aba0 @ 0x00c7aba0 (SporeApp(V2).c:1365333) [frame]
undefined4 * FUN_00c7aba0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00c78390(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00c78390(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00c78390(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00c79810(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00c7ac70 @ 0x00c7ac70 (SporeApp(V2).c:1365364)
void FUN_00c7ac70(void *param_1, void *param_2, int *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x14)) {
    FUN_00db5b30(param_1,param_3);
  }
  return;
}

// FUN_00c7aca0 @ 0x00c7aca0 (SporeApp(V2).c:1365375)
undefined4 * FUN_00c7aca0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_00ba4430(param_3 + 2,(int)(param_1 + 2));
    param_1 = param_1 + 0x2c;
    param_3 = param_3 + 0x2c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c7ace0 @ 0x00c7ace0 (SporeApp(V2).c:1365392)
undefined4 * FUN_00c7ace0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c79b60(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c7ad00 @ 0x00c7ad00 (SporeApp(V2).c:1365404)
void FUN_00c7ad00(void *this, uint param_1, undefined4 *param_2)
{
  if (param_1 < 10) {
    FUN_00db5b30(param_2,(int *)(*(int *)((int)this + 0x113c) + param_1 * 0x14));
    return;
  }
  FUN_00b48e40(param_2,(int *)*param_2,(int *)param_2[1]);
  return;
}

// FUN_00c7ad40 @ 0x00c7ad40 (SporeApp(V2).c:1365417)
void FUN_00c7ad40(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x1214);
  if (piVar1 != *(int **)((int)this + 0x1218)) {
    while (*piVar1 != *(int *)(param_1 + 0x70)) {
      piVar1 = piVar1 + 10;
      if (piVar1 == *(int **)((int)this + 0x1218)) {
        return;
      }
    }
    if (piVar1 + 10 < *(int **)((int)this + 0x1218)) {
      do_copy_75bc40(piVar1 + 10,*(int **)((int)this + 0x1218),piVar1);
    }
    *(int *)((int)this + 0x1218) = *(int *)((int)this + 0x1218) + -0x28;
    FUN_00b638b0((undefined4 *)(*(int *)((int)this + 0x1218) + 8));
  }
  return;
}

// FUN_00c7ada0 @ 0x00c7ada0 (SporeApp(V2).c:1365441) [ci_lift, regvars]
void FUN_00c7ada0_ghidra(int param_1)
{
  uint *puVar1;
  undefined **this;
  int iVar2;
  void *this_00;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  ulonglong uVar3;
  uint uVar4;
  
  puVar1 = *(uint **)(param_1 + 0x1214);
  if (puVar1 != *(uint **)(param_1 + 0x1218)) {
    do {
      uVar3 = FUN_00bc3190((int)(puVar1 + 2));
      this = FUN_01029940();
      iVar2 = FUN_01029c80(this,unaff_EDI,unaff_ESI,unaff_EBX);
      if ((float)((-(float10)(longlong)((uVar3 >> 0x20 & 0x80000000) << 0x20) +
                  (float10)(uVar3 & 0x7fffffffffffffff)) * (float10)0.001) <= (float)iVar2) {
        return;
      }
      uVar4 = *puVar1;
      this_00 = (void *)FUN_00b3d2a0();
      iVar2 = FUN_00ba6d80(this_00,uVar4);
      FUN_00c8c9d0(iVar2);
      if (puVar1 + 10 < *(uint **)(param_1 + 0x1218)) {
        do_copy_75bc40(puVar1 + 10,*(uint **)(param_1 + 0x1218),puVar1);
      }
      *(int *)(param_1 + 0x1218) = *(int *)(param_1 + 0x1218) + -0x28;
      FUN_00b638b0((undefined4 *)(*(int *)(param_1 + 0x1218) + 8));
    } while (puVar1 != *(uint **)(param_1 + 0x1218));
  }
  return;
}

// FUN_00c7ae80 @ 0x00c7ae80 (SporeApp(V2).c:1365480) [frame]
void FUN_00c7ae80(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
  int iVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  uVar1 = param_1;
  local_4 = this;
  param_1 = XML_GetIdAttributeIndex_08d0e0(param_1);
  piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x1228),(int *)&local_4,&param_1);
  if (*piVar2 == (int)this + 0x122c) {
    param_1 = XML_GetIdAttributeIndex_08d0e0(uVar1);
    piVar2 = FUN_00c7a8f0((void *)((int)this + 0x1228),&param_1);
    piVar2[1] = 0;
    iVar3 = FUN_00b8de30(uVar1);
    iVar3 = FUN_00b1fdb0(iVar3);
    *piVar2 = iVar3;
  }
  return;
}
#undef local_4

// FUN_00c7b120 @ 0x00c7b120 (SporeApp(V2).c:1365505) [frame, vcall_this]
void FUN_00c7b120(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  uint *puVar1;
  undefined4 *this;
  int *piVar2;
  undefined4 *puVar3;
#define auStack_28 GHIDRA_FARR(uint, [2], 0x28)
#define auStack_20 GHIDRA_FARR(undefined4, [2], 0x20)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined1, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  this = param_2;
  FUN_00c798a0(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  param_2 = (undefined4 *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  FUN_00c79530(this,(uint)param_2);
  puVar3 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      auStack_28[0] = 0;
      FUN_00b63890(auStack_20);
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,auStack_28,1,0);
      FUN_00b63930(auStack_20,param_1);
      puVar1 = (uint *)this[1];
      if (puVar1 < (uint *)this[2]) {
        this[1] = puVar1 + 10;
        if (puVar1 != (uint *)0x0) {
          *puVar1 = auStack_28[0];
          puVar1[2] = (uint)&PTR_FUN_01465d4c;
          puVar1[3] = 0;
          puVar1[4] = uStack_18;
          puVar1[5] = uStack_14;
          puVar1[6] = uStack_10;
          puVar1[7] = uStack_c;
          *(undefined1 *)(puVar1 + 8) = uStack_8;
          puVar1[9] = uStack_4;
          puVar1[2] = (uint)&PTR_FUN_01464448;
        }
      }
      else {
        FUN_00c7aa40(this,puVar1,auStack_28);
      }
      FUN_00b638b0(auStack_20);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    } while (puVar3 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c7b23e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef auStack_28
#undef auStack_20
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c7b390 @ 0x00c7b390 (SporeApp(V2).c:1365568) [ci_lift, code_label, frame, vcall_this]
void FUN_00c7b390_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00c7b4a5();
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int *piVar4;
  int *this;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  bool bVar8;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  this = param_2;
  piVar4 = param_1;
  puVar1 = (undefined4 *)param_2[1];
  puVar2 = (undefined4 *)*param_2;
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar2);
  this[1] = this[1] + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  local_20 = (int *)0x0;
  piVar6 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
  FUN_0093a780(piVar6,(uint *)&local_20,1,0);
  param_1 = (int *)0x0;
  if (local_20 != (int *)0x0) {
    do {
      uStack_1c = 0;
      uStack_18 = 0;
      uStack_14 = 0;
      FUN_00ae2ed0(piVar4,&uStack_1c);
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
      piVar6 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6), &param_2);
      FUN_0093ac80(piVar6);
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
      uVar5 = uStack_1c;
      puVar3 = (uint *)this[1];
      uStack_c = uStack_18;
      uStack_8 = uStack_14;
      uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),GHIDRA_PART(uchar, param_2, 0));
      uStack_10 = uStack_1c;
      puVar7 = (uint *)FUN_00ba2e50(*this,(int)puVar3,&uStack_10);
      if (puVar7 == puVar3) {
LAB_00c7b4a5: ;
        if (puVar3 == (uint *)this[2]) {
LAB_00c7b4d1: ;
          FUN_00b96710(this,puVar7,&uStack_10);
        }
        else {
          this[1] = (int)(puVar3 + 4);
          if (puVar3 != (uint *)0x0) {
            *puVar3 = uStack_10;
            puVar3[1] = uStack_c;
            puVar3[2] = uStack_8;
            puVar3[3] = uStack_4;
          }
        }
      }
      else {
        bVar8 = uVar5 < *puVar7;
        if ((uVar5 == *puVar7) && (bVar8 = uStack_14 < puVar7[2], uStack_14 == puVar7[2])) {
          bVar8 = uStack_18 < puVar7[1];
        }
        if (bVar8) {
          if (puVar7 == puVar3) goto LAB_00c7b4a5;
          goto LAB_00c7b4d1;
        }
        *(undefined1 *)(puVar7 + 3) = GHIDRA_PART(uchar, param_2, 0);
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < local_20);
  }
  (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  return;
}
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c7b510 @ 0x00c7b510 (SporeApp(V2).c:1365654) [ci_lift, code_label, frame, vcall_this]
void FUN_00c7b510_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00c7b60c();
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *this;
  int *piVar5;
  int iVar6;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  this = param_2;
  erase_0a5f80(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  piVar4 = param_1;
  local_10 = 0;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093a780(piVar5,&local_10,1,0);
  uStack_c = 0;
  if (local_10 != 0) {
    do {
      piVar5 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093a780(piVar5,(uint *)&param_1,1,0);
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
      piVar5 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5), &param_2);
      FUN_0093ac80(piVar5);
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
      puVar1 = (uint *)this[1];
      uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),GHIDRA_PART(uchar, param_2, 0));
      puVar2 = (uint *)*this;
      piStack_8 = param_1;
      iVar6 = (int)puVar1 - (int)puVar2 >> 3;
      while (iVar3 = iVar6, 0 < iVar3) {
        iVar6 = iVar3 >> 1;
        if ((int *)puVar2[iVar6 * 2] < param_1) {
          puVar2 = puVar2 + iVar6 * 2 + 2;
          iVar6 = iVar3 + (-1 - iVar6);
        }
      }
      if (puVar2 == puVar1) {
LAB_00c7b60c: ;
        if (puVar1 == (uint *)this[2]) {
LAB_00c7b62a: ;
          FUN_00c72a70(this,puVar2,&piStack_8);
        }
        else {
          this[1] = puVar1 + 2;
          if (puVar1 != (uint *)0x0) {
            *puVar1 = (uint)param_1;
            puVar1[1] = uStack_4;
          }
        }
      }
      else {
        if (param_1 < (int *)*puVar2) {
          if (puVar2 == puVar1) goto LAB_00c7b60c;
          goto LAB_00c7b62a;
        }
        *(undefined1 *)(puVar2 + 1) = GHIDRA_PART(uchar, param_2, 0);
      }
      uStack_c = uStack_c + 1;
    } while (uStack_c < local_10);
  }
  (**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
  return;
}
#undef local_10
#undef uStack_c
#undef piStack_8
#undef uStack_4

// FUN_00c7b670 @ 0x00c7b670 (SporeApp(V2).c:1365729) [frame, vcall_this]
int * FUN_00c7b670(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int *piVar3;
  int *this;
  int *piVar4;
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar3 = param_1;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,(uint *)&piStack_8,1,0);
  this = param_2;
  piVar4 = (int *)param_2[1];
  iVar1 = *param_2;
  if ((int *)((int)piVar4 - iVar1 >> 2) < piStack_8) {
    param_2 = (int *)0x0;
    FUN_00c795f0(this,piVar4,(void *)((int)piStack_8 - ((int)piVar4 - iVar1 >> 2)),(int *)&param_2);
  }
  else {
    FUN_00b48e40(param_2,(int *)(iVar1 + (int)piStack_8 * 4),piVar4);
  }
  param_1 = (int *)0x0;
  param_2 = (int *)0x0;
  if (piStack_8 != (int *)0x0) {
    do {
      piVar4 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar4 + 0xc0))((void *)(piVar4));
      }
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x1186577,&param_1,0);
      iVar2 = *this;
      piVar4 = *(int **)(iVar2 + (int)param_2 * 4);
      iVar1 = (int)param_2 * 4;
      piStack_4 = param_1;
      if (param_1 != piVar4) {
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 0xbc))((void *)(param_1));
        }
        *(int **)(iVar2 + iVar1) = piStack_4;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 0xc0))((void *)(piVar4));
        }
      }
      param_2 = (int *)((int)param_2 + 1);
    } while (param_2 < piStack_8);
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0xc0))((void *)(param_1));
    }
  }
  return piVar3;
}
#undef piStack_8
#undef piStack_4

// FUN_00c7b790 @ 0x00c7b790 (SporeApp(V2).c:1365788) [ci_lift, frame]
undefined4 * FUN_00c7b790_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  void *_Dst;
  int *this;
  undefined4 *puVar1;
  uint uVar2;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00b18660(param_1);
  param_1[0xd] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_01472d40;
  param_1[1] = &PTR_LAB_01472d2c;
  param_1[0xd] = &PTR_LAB_01472d1c;
  FUN_00c785e0(param_1 + 0xe);
  param_1[0x1a3] = 0;
  param_1[0x1a4] = 0;
  param_1[0x1a5] = 0;
  FUN_00c786b0(param_1 + 0x1a6);
  param_1[0x43a] = 0;
  param_1[0x43e] = 0;
  param_1[0x43f] = 0;
  param_1[0x440] = 0;
  param_1[0x441] = 0;
  param_1[0x442] = 0;
  param_1[0x443] = 0;
  param_1[0x43c] = 0;
  param_1[0x43d] = 0x3f800000;
  param_1[1099] = 0x3f800000;
  param_1[0x44c] = 0x40000000;
  param_1[0x448] = &DAT_0154df28;
  param_1[0x44a] = 0;
  param_1[0x44d] = 0;
  param_1[0x449] = 1;
  param_1[0x44f] = 0;
  param_1[0x450] = 0;
  param_1[0x451] = 0;
  param_1[0x454] = 0;
  param_1[0x455] = 0;
  param_1[0x456] = 0;
  param_1[0x457] = 0;
  param_1[0x458] = 0;
  param_1[0x459] = 0;
  param_1[0x45a] = 0;
  param_1[0x45b] = 0;
  param_1[0x45c] = 0;
  param_1[0x461] = 0;
  param_1[0x462] = 0;
  param_1[0x463] = 0;
  param_1[0x466] = 0;
  param_1[0x467] = 0;
  param_1[0x468] = 0;
  param_1[0x46b] = 0;
  param_1[0x46c] = 0;
  param_1[0x46d] = 0;
  param_1[0x470] = 0;
  param_1[0x471] = 0;
  param_1[0x472] = 0;
  param_1[0x476] = 0;
  param_1[0x477] = 0;
  param_1[0x478] = 0;
  *(undefined1 *)(param_1 + 0x47c) = 0;
  puVar1 = param_1 + 0x47f;
  param_1[0x47d] = 0;
  param_1[0x480] = 0;
  param_1[0x481] = 0;
  param_1[0x482] = 0;
  *puVar1 = puVar1;
  param_1[0x480] = puVar1;
  param_1[0x481] = 0;
  *(undefined1 *)(param_1 + 0x482) = 0;
  param_1[0x483] = 0;
  param_1[0x485] = 0;
  param_1[0x486] = 0;
  param_1[0x487] = 0;
  param_1[0x48c] = 0;
  param_1[0x48d] = 0;
  puVar1 = param_1 + 0x48b;
  param_1[0x48e] = 0;
  *puVar1 = puVar1;
  param_1[0x48c] = puVar1;
  param_1[0x48d] = 0;
  *(undefined1 *)(param_1 + 0x48e) = 0;
  param_1[0x48f] = 0;
  param_1[0x492] = 1;
  param_1[0x491] = 0;
  param_1[0x493] = 0;
  param_1[0x494] = 0;
  FUN_00b63890(param_1 + 0x496);
  param_1[0x49e] = 0;
  param_1[0x49f] = 0;
  param_1[0x4a0] = 0;
  param_1[0x4a1] = 0;
  param_1[0x4a2] = 0;
  param_1[0x4a3] = 0;
  this = param_1 + 0x4a7;
  param_1[0x4a4] = 0;
  param_1[0x4a5] = 0;
  param_1[0x4a6] = 0;
  puVar1 = param_1 + 0x4ad;
  param_1[0x4ab] = puVar1;
  param_1[0x4a8] = puVar1;
  *this = (int)puVar1;
  param_1[0x4a9] = param_1 + 0x4b6;
  FUN_004e0880(param_1 + 0x461,1000);
  FUN_004e0880(param_1 + 0x466,1000);
  local_4 = 0;
  puVar1 = (undefined4 *)param_1[0x4a8];
  uVar2 = (int)puVar1 - *this >> 2;
  if (uVar2 < 9) {
    FUN_00c79900(this,puVar1,9 - uVar2,&local_4);
    return param_1;
  }
  _Dst = (void *)(*this + 0x24);
  memcpy(_Dst,puVar1,0);
  param_1[0x4a8] = param_1[0x4a8] + ((int)puVar1 - (int)_Dst >> 2) * -4;
  return param_1;
}
#undef local_4

// FUN_00c7ba90 @ 0x00c7ba90 (SporeApp(V2).c:1365909) [frame]
void FUN_00c7ba90(void *this, int param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
  undefined4 *puVar2;
#define local_48 GHIDRA_FARR(undefined4, [8], 0x48)
#define local_28 GHIDRA_FARR(undefined4, [2], 0x28)
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00c7ad40(this,param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x70);
  puVar2 = FUN_00b63890(local_48);
  local_1c = 0;
  local_18 = puVar2[2];
  local_14 = puVar2[3];
  local_10 = puVar2[4];
  local_c = puVar2[5];
  local_8 = *(undefined1 *)(puVar2 + 6);
  local_4 = puVar2[7];
  local_20 = &PTR_FUN_01464448;
  local_28[0] = uVar1;
  FUN_00b638b0(local_48);
  FUN_00bc30f0((int)&local_20);
  puVar2 = *(undefined4 **)((int)this + 0x1218);
  if (puVar2 < *(undefined4 **)((int)this + 0x121c)) {
    *(undefined4 **)((int)this + 0x1218) = puVar2 + 10;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00c76f10(puVar2,local_28);
      FUN_00b638b0(&local_20);
      return;
    }
  }
  else {
    FUN_00c7aa40((void *)((int)this + 0x1214),puVar2,local_28);
  }
  FUN_00b638b0(&local_20);
  return;
}
#undef local_48
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c7bb60 @ 0x00c7bb60 (SporeApp(V2).c:1365957) [ci_lift, regvars, stackref]
void FUN_00c7bb60_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  uint *puVar1;
  
  puVar1 = FUN_00f41aa0((void *)(param_1 + 0x11d8),(uint *)&stack0x00000004);
  *puVar1 = *puVar1 | 1;
  return;
}

// FUN_00c7bb80 @ 0x00c7bb80 (SporeApp(V2).c:1365969) [ci_lift, regvars, stackref]
void FUN_00c7bb80_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  uint *puVar1;
  
  puVar1 = FUN_00f41aa0((void *)(param_1 + 0x11d8),(uint *)&stack0x00000004);
  *puVar1 = *puVar1 | 2;
  return;
}

// FUN_00c7bba0 @ 0x00c7bba0 (SporeApp(V2).c:1365981) [ci_lift, regvars, stackref]
void FUN_00c7bba0_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  uint *puVar1;
  
  puVar1 = FUN_00f41aa0((void *)(param_1 + 0x11d8),(uint *)&stack0x00000004);
  *puVar1 = *puVar1 | 4;
  return;
}

// FUN_00c7bbc0 @ 0x00c7bbc0 (SporeApp(V2).c:1365993)
void FUN_00c7bbc0(void *this, undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint *puVar1;
  
  puVar1 = FUN_00f41aa0((void *)((int)this + 0x11d8),&param_1);
  if (param_2 != '\0') {
    *puVar1 = *puVar1 | 8;
    return;
  }
  *puVar1 = *puVar1 & 0xfffffff7;
  return;
}

// FUN_00c7bbf0 @ 0x00c7bbf0 (SporeApp(V2).c:1366009)
void FUN_00c7bbf0(void *this, undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint *puVar1;
  
  puVar1 = FUN_00f41aa0((void *)((int)this + 0x11d8),&param_1);
  if (param_2 != '\0') {
    *puVar1 = *puVar1 | 0x10;
    return;
  }
  *puVar1 = *puVar1 & 0xffffffef;
  return;
}

// FUN_00c7bc20 @ 0x00c7bc20 (SporeApp(V2).c:1366025)
void FUN_00c7bc20(void *this, undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint *puVar1;
  
  puVar1 = FUN_00f41aa0((void *)((int)this + 0x11d8),&param_1);
  if (param_2 != '\0') {
    *puVar1 = *puVar1 | 0x20;
    return;
  }
  *puVar1 = *puVar1 & 0xffffffdf;
  return;
}

// FUN_00c7bc50 @ 0x00c7bc50 (SporeApp(V2).c:1366041) [frame]
int * FUN_00c7bc50(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x90);
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_88 GHIDRA_FARR(undefined **, [2], 0x88)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_78 GHIDRA_FARR(undefined4, [8], 0x78)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FARR(uint, [2], 0x48)
#define local_40 GHIDRA_FARR(undefined **, [4], 0x40)
#define local_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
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
    return piVar5 + 6;
  }
  local_88[0] = &PTR_FUN_01472cc0;
  local_80 = 0xffffffff;
  FUN_00b63890(local_78);
  local_48[0] = *param_1;
  local_58 = 0xffffffff;
  local_54 = 0xffffffff;
  local_50 = 0xffffffff;
  local_4c = 0xffffffff;
  FUN_00c76f60(local_40,(int)local_88);
  local_8c = local_8c & 0xffffff00;
  FUN_00c7aba0(this,&local_8c,piVar5,local_48);
  uVar2 = local_8c;
  local_40[0] = &PTR_FUN_01472cc0;
  FUN_00b638b0(local_30);
  local_88[0] = &PTR_FUN_01472cc0;
  FUN_00b638b0(local_78);
  return (int *)(uVar2 + 0x18);
}
#undef local_8c
#undef local_88
#undef local_80
#undef local_78
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_30

// FUN_00c7bd40 @ 0x00c7bd40 (SporeApp(V2).c:1366100)
void FUN_00c7bd40(void *this, void *param_1)
{
  void *this_00;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  float *pfVar5;
  void *pvVar6;
  void *this_01;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  
  this_00 = param_1;
  pvVar8 = *(void **)((int)param_1 + 0x84);
  param_1 = pvVar8;
  piVar1 = FUN_00c7bc50((void *)((int)this + 0x11f8),(uint *)&param_1);
  piVar1[2] = (int)pvVar8;
  piVar1[0xf] = 0;
  piVar1[0xe] = 0;
  piVar2 = (int *)FUN_00c308d0((int)this_00);
  piVar1[0xd] = piVar2[1] - *piVar2 >> 2;
  iVar3 = FUN_01021300();
  piVar2 = (int *)FUN_00c308d0(iVar3);
  piVar1[0xc] = piVar2[1] - *piVar2 >> 2;
  FUN_00bc3130((int)(piVar1 + 4));
  FUN_00c77bf0(this,0x5763207);
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c05) {
    iVar3 = FUN_01021240();
    pfVar5 = (float *)FUN_005c65e0(iVar3);
    pvVar6 = (void *)FUN_00c313d0(this_00,*pfVar5,pfVar5[1],pfVar5[2]);
    pvVar8 = pvVar6;
    this_01 = (void *)FUN_00b3d2a0();
    iVar3 = FUN_00bb5ae0(this_01,pvVar8);
    piVar1 = *(int **)((int)this_00 + 0x84);
    cVar12 = '\x01';
    piVar2 = (int *)0x0;
    iVar11 = 2;
    iVar10 = 0x5663ab52;
    iVar9 = -0x6a444404;
    uVar7 = XML_GetIdAttributeIndex_08d0e0(iVar3);
    pvVar8 = (void *)FUN_00b3d4a0();
    FUN_00aeb3e0(pvVar8,piVar1,(uint)pvVar6,uVar7,iVar9,iVar10,iVar11,piVar2,cVar12);
  }
  return;
}

// FUN_00c7be30 @ 0x00c7be30 (SporeApp(V2).c:1366155)
void FUN_00c7be30(void *this, void *param_1)
{
  FUN_00c78450(this,(uint)param_1);
  FUN_00c7bd40(this,param_1);
  return;
}

// FUN_00c7be50 @ 0x00c7be50 (SporeApp(V2).c:1366165)
void * FUN_00c7be50(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00c79ae0(param_2,*(int **)((int)this + 4),param_1);
  FUN_00c77ab0(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_00c7bea0 @ 0x00c7bea0 (SporeApp(V2).c:1366180) [frame]
void FUN_00c7bea0(void *this, int *param_1, void *param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  void *this_00;
  uint uVar7;
  size_t sVar8;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  pvVar6 = param_2;
  if ((void *)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x14) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    uVar7 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar7 = 1;
    }
    uVar4 = iVar2 + (int)param_2;
    if ((uint)(iVar2 + (int)param_2) < uVar7) {
      uVar4 = uVar7;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 0x14,"Simulator",0);
    }
    piVar1 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar5 = memcpy(param_2,*(void **)this,sVar8);
    pvVar5 = (void *)((int)pvVar5 + ((int)sVar8 / 0x14) * 0x14);
    FUN_00c770d0((int)pvVar5,(int)pvVar6,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar1;
    pvVar6 = memcpy((void *)((int)pvVar5 + (int)pvVar6 * 0x14),piVar1,sVar8);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 / 0x14) * 0x14);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 0x14);
  }
  else if (param_2 != (void *)0x0) {
    FUN_00c76fd0(local_14,param_3);
    this_00 = (void *)(*(int *)((int)this + 4) - (int)param_1);
    piVar1 = *(int **)((int)this + 4);
    pvVar5 = (void *)((int)this_00 / 0x14);
    if (pvVar6 < pvVar5) {
      FUN_00c77020(this_00,(int *)&param_3,piVar1 + (int)pvVar6 * -5,piVar1,(int)piVar1);
      piVar3 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar6 * 0x14;
      FUN_00c79b20(param_1,piVar1 + (int)pvVar6 * -5,piVar1);
      FUN_00c7ac70(piVar3,piVar3 + (int)pvVar6 * 5,local_14);
      FUN_00ad92d0(local_14);
      return;
    }
    FUN_00c770d0((int)piVar1,(int)pvVar6 - (int)pvVar5,local_14);
    piVar3 = param_1;
    pvVar6 = (void *)(((int)pvVar6 - (int)pvVar5) * 0x14);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar6;
    FUN_00c77020(pvVar6,(int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 0x14;
    FUN_00c7ac70(piVar3,piVar1,local_14);
    FUN_00ad92d0(local_14);
    return;
  }
  return;
}
#undef local_14

// FUN_00c7c0c0 @ 0x00c7c0c0 (SporeApp(V2).c:1366255)
void FUN_00c7c0c0(void *this, int *param_1, int *param_2)
{
  int *this_00;
  int iVar1;
  void *pvVar2;
  size_t sVar3;
  void *local_8;
  int local_4;
  
  this_00 = *(int **)((int)this + 4);
  if (this_00 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < this_00)) {
      param_2 = param_2 + 5;
    }
    if (this_00 != (int *)0x0) {
      FUN_00c76fd0(this_00,this_00 + -5);
    }
    FUN_00c79b20(param_1,(int *)((int)*(void **)((int)this + 4) + -0x14),*(void **)((int)this + 4));
    FUN_00db5b30(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  local_4 = ((int)this_00 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00c7c176;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x14,"Simulator",0);
LAB_00c7c176: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar2 = memcpy(local_8,*(void **)this,sVar3);
  pvVar2 = (void *)((int)pvVar2 + ((int)sVar3 / 0x14) * 0x14);
  if (pvVar2 != (void *)0x0) {
    FUN_00c76fd0(pvVar2,param_2);
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar2 = memcpy((void *)((int)pvVar2 + 0x14),param_1,sVar3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar2 + ((int)sVar3 / 0x14) * 0x14);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 0x14);
  return;
}

// FUN_00c7c220 @ 0x00c7c220 (SporeApp(V2).c:1366311) [vcall_this]
void FUN_00c7c220(int param_1)
{
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = *(int **)(param_1 + 0x2c);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = *(int **)(param_1 + 0x10e8);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10e8) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = *(int **)(param_1 + 0x1140);
  pvVar1 = *(void **)(param_1 + 0x113c);
  piVar3 = FUN_00c79ae0(piVar4,piVar4,pvVar1);
  FUN_00c77ab0(piVar3,*(int **)(param_1 + 0x1140));
  iVar5 = (int)((ulonglong)((longlong)((int)piVar4 - (int)pvVar1) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0x1140) = *(int *)(param_1 + 0x1140) + ((iVar5 >> 3) - (iVar5 >> 0x1f)) * 0x14;
  pvVar1 = *(void **)(param_1 + 0x1188);
  pvVar2 = *(void **)(param_1 + 0x1184);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x1188) = *(int *)(param_1 + 0x1188) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)(param_1 + 0x119c);
  pvVar2 = *(void **)(param_1 + 0x1198);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x119c) = *(int *)(param_1 + 0x119c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)(param_1 + 0x11b0);
  pvVar2 = *(void **)(param_1 + 0x11ac);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x11b0) = *(int *)(param_1 + 0x11b0) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  piVar4 = *(int **)(param_1 + 0x11f4);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x11f4) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x34;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar5,0x4bef1e3,0xffffd8f1);
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x34;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar5,0x44f1189,0xffffd8f1);
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x34;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar5,0x5e902d3,0xffffd8f1);
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x34;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar5,0x6524498,0xffffd8f1);
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x34;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar5,0x6526395,0xffffd8f1);
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x34;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar5,0x6667038,0xffffd8f1);
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x34;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar5,0x6666683,0xffffd8f1);
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x34;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar5,0x6527231,0xffffd8f1);
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x34;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar5,0x6527eaf,0xffffd8f1);
  if (param_1 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = param_1 + 0x34;
  }
  piVar4 = (int *)SP_MessageServer();
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar5,0x1a0219e,0xffffd8f1);
  return;
}

// FUN_00c7c4a0 @ 0x00c7c4a0 (SporeApp(V2).c:1366438) [frame]
void FUN_00c7c4a0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar1 = *(int **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)piVar1 - iVar2) / 0x14) < param_1) {
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    FUN_00c7bea0(this,piVar1,(void *)(param_1 - ((int)piVar1 - iVar2) / 0x14),local_14);
    FUN_00ad92d0(local_14);
    return;
  }
  FUN_00c7be50(this,(void *)(iVar2 + param_1 * 0x14),piVar1);
  return;
}
#undef local_14

// FUN_00c7c530 @ 0x00c7c530 (SporeApp(V2).c:1366461) [frame, vcall_this]
void FUN_00c7c530(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  void *pvVar1;
  int *piVar2;
  undefined4 *this;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  this = param_2;
  pvVar1 = (void *)*param_2;
  piVar5 = (int *)param_2[1];
  piVar4 = FUN_00c79ae0(piVar5,piVar5,pvVar1);
  FUN_00c77ab0(piVar4,(int *)this[1]);
  iVar7 = (int)((ulonglong)((longlong)((int)piVar5 - (int)pvVar1) * -0x66666667) >> 0x20);
  this[1] = this[1] + ((iVar7 >> 3) - (iVar7 >> 0x1f)) * 0x14;
  param_2 = (undefined4 *)0x0;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093a780(piVar5,(uint *)&param_2,1,0);
  FUN_00c77a00(this,(uint)param_2);
  puStack_1c = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piStack_14 = (int *)0x0;
      piStack_10 = (int *)0x0;
      uStack_c = 0;
      FUN_00c7b670(param_1,(int *)&piStack_14);
      piVar4 = piStack_10;
      piVar5 = (int *)this[1];
      if (piVar5 < (int *)this[2]) {
        this[1] = piVar5 + 5;
        piVar2 = piStack_14;
        piVar3 = piStack_14;
        if (piVar5 != (int *)0x0) {
          iVar7 = (int)piStack_10 - (int)piStack_14 >> 2;
          if (iVar7 == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = DoAllocateBuckets_e68c90(iVar7 * 4,"Simulator",0);
          }
          *piVar5 = iVar6;
          piVar5[1] = iVar6;
          piVar5[2] = iVar6 + iVar7 * 4;
          FUN_00bdaa40(&iStack_18,piStack_14,piVar4,iVar6);
          piVar5[1] = iStack_18;
          piVar2 = piStack_14;
          piVar3 = piStack_14;
        }
      }
      else {
        FUN_00c7c0c0(this,piVar5,(int *)&piStack_14);
        piVar2 = piStack_14;
        piVar3 = piStack_14;
        piVar4 = piStack_10;
      }
      for (; piVar5 = piStack_14, piVar2 < piVar4; piVar2 = piVar2 + 1) {
        piStack_14 = piVar3;
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 0xc0))((void *)(*piVar2));
        }
        piVar3 = piStack_14;
        piStack_14 = piVar5;
      }
      if ((piStack_14 != (int *)0x0) && (piStack_14[-1] != 0)) {
        piStack_14 = piVar3;
        FUN_00f47380((int)piVar5);
        piVar3 = piStack_14;
      }
      piStack_14 = piVar3;
      puStack_1c = (undefined4 *)((int)puStack_1c + 1);
    } while (puStack_1c < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c7c6bf. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef puStack_1c
#undef iStack_18
#undef piStack_14
#undef piStack_10
#undef uStack_c

// FUN_00c7cda0 @ 0x00c7cda0 (SporeApp(V2).c:1366551)
undefined4 * FUN_00c7cda0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014732a0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0147328c;
  *(undefined ***)((int)this + 0x34) = &PTR_LAB_014731c8;
  FUN_00c3fa70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c7cde0 @ 0x00c7cde0 (SporeApp(V2).c:1366566)
undefined4 * FUN_00c7cde0(undefined4 *param_1)
{
  FUN_00c3f9b0(param_1);
  *param_1 = &PTR_FUN_014732a0;
  param_1[1] = &PTR_LAB_0147328c;
  param_1[0xd] = &PTR_LAB_014731c8;
  param_1[0x4c] = DAT_01694b24;
  param_1[0x4d] = DAT_01694b28;
  param_1[0x4e] = DAT_01694b2c;
  param_1[0x4f] = 0;
  param_1[0x50] = 0xffffffff;
  SP_cLocomotiveObject_SetAngleVelocity(param_1,5);
  param_1[0x22] = 4;
  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  param_1[0x21] = param_1[0x21] | 0x200;
  return param_1;
}

// FUN_00c7ce70 @ 0x00c7ce70 (SporeApp(V2).c:1366587) [vcall_this]
void FUN_00c7ce70(int param_1)
{
  float fVar1;
  float fVar2;
  char cVar3;
  void *pvVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined *puVar11;
  
  if (*(char *)(param_1 + 0xa5) != '\0') {
    uVar10 = *(uint *)(param_1 + 0x28);
    uVar9 = 0x2a8fb3f;
    pvVar4 = (void *)FUN_00b3d300();
    iVar5 = FUN_00b21000(pvVar4,uVar9,uVar10);
    if (((iVar5 != 0) && (cVar3 = FUN_0064f350(*(int **)(iVar5 + 0xc),0x67364ba,0), cVar3 != '\0'))
       && (cVar3 = FUN_0064f350(*(int **)(iVar5 + 0xc),0x3d08e15,0), cVar3 != '\0')) {
      pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
      fVar8 = *pfVar6;
      fVar1 = pfVar6[1];
      fVar2 = pfVar6[2];
      puVar11 = (undefined *)0x0;
      uVar10 = 0x10000000;
      fVar7 = (float10)(**(code **)(*(int *)(param_1 + 0x34) + 0x74))((void *)(param_1 + 0x34));
      fVar8 = (float)(SQRT((float10)(fVar8 * fVar8 + fVar1 * fVar1 + fVar2 * fVar2)) *
                      (float10)0.00390625 + fVar7);
      pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
      pvVar4 = (void *)FUN_00b3d350();
      FUN_00b83c40(pvVar4,pfVar6,fVar8,uVar10,puVar11);
    }
  }
  return;
}

// FUN_00c7d050 @ 0x00c7d050 (SporeApp(V2).c:1366628)
uint FUN_00c7d050(void *this, int param_1)
{
  return (param_1 != 0x7b3a16f) - 1 & (uint)this;
}

// FUN_00c7d070 @ 0x00c7d070 (SporeApp(V2).c:1366636)
int FUN_00c7d070(int param_1)
{
  return param_1 + 0x68;
}

// FUN_00c7d080 @ 0x00c7d080 (SporeApp(V2).c:1366644)
int FUN_00c7d080(int param_1)
{
  return param_1 + 0x280;
}

// FUN_00c7d090 @ 0x00c7d090 (SporeApp(V2).c:1366652) [vcall_this]
bool FUN_00c7d090(int *param_1, undefined4 *param_2)
{
  int iVar1;
  int *piVar2;
  
  switch(*param_2) {
  case 0: ;
    return true;
  case 1: ;
    iVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    return iVar1 == param_2[1];
  case 2: ;
    return param_1[7] == param_2[1];
  default: ;
    return false;
  case 8: ;
    iVar1 = FUN_00b3d300();
    piVar2 = (int *)FUN_00b1fdb0(iVar1);
    return param_1 == piVar2;
  }
}

// FUN_00c7d120 @ 0x00c7d120 (SporeApp(V2).c:1366677) [ci_lift, regvars, stackref, vcall_this]
void FUN_00c7d120_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      while ((piVar4 != param_1 &&
             (bVar6 = FUN_00ac0730(&stack0x0000000c,piVar1,(int *)piVar4[-1]), bVar6))) {
        piVar2 = (int *)piVar4[-1];
        piVar3 = (int *)*piVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
          }
          *piVar4 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
          }
        }
        piVar4 = piVar4 + -1;
      }
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00c7d240 @ 0x00c7d240 (SporeApp(V2).c:1366730) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_arr]
uint FUN_00c7d240_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00c7d200();
  undefined4 stack0xffffffc0;
  float fVar1;
  int ***pppiVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int ****ppppiVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float unaff_retaddr;
  int ****ppppiVar14;
#define pppiStack_58 GHIDRA_FVAR(int ***, 0x58)
#define pfStack_54 GHIDRA_FVAR(float *, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  fStack_4c = 1.8350708e-38;
  piVar3 = (int *)(**(code **)(*(int *)this + 0x14))((void *)(this));
  fStack_4c = 1.8350721e-38;
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  fStack_24 = *pfVar4;
  fStack_20 = pfVar4[1];
  fStack_1c = pfVar4[2];
  fVar1 = 1.0 / SQRT(fStack_24 * fStack_24 + fStack_20 * fStack_20 + fStack_1c * fStack_1c + 1e-08);
  fVar10 = *(float *)((int)this + 0x498);
  fStack_24 = fVar10 * fVar1 * fStack_24 + fStack_24;
  fStack_20 = fVar10 * fStack_20 * fVar1 + fStack_20;
  fStack_1c = fVar10 * fStack_1c * fVar1 + fStack_1c;
  fStack_4c = 1.8350953e-38;
  pfVar4 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  fStack_30 = *pfVar4;
  fStack_2c = pfVar4[1];
  fStack_28 = pfVar4[2];
  fStack_4c = 1.8351011e-38;
  iVar5 = (**(code **)(*param_1 + 0x68))((void *)(param_1));
  fStack_34 = *(float *)(iVar5 + 0x14) * 0.95;
  fStack_4c = 1.835105e-38;
  (**(code **)(*param_1 + 0x74))((void *)(param_1));
  fVar12 = fStack_28 - fStack_1c;
  fVar11 = fStack_2c - fStack_20;
  fVar10 = 1.0 / SQRT(fStack_2c * fStack_2c + fStack_28 * fStack_28 + fStack_30 * fStack_30 + 1e-08)
  ;
  fVar8 = fVar10 * fStack_30;
  fVar13 = fStack_30 - fStack_24;
  fVar9 = fStack_2c * fVar10;
  fVar10 = fStack_28 * fVar10;
  fVar1 = 1.0 / SQRT(fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13 + 1e-08);
  fStack_18 = fVar12 * fVar1 * fVar9 - fVar11 * fVar1 * fVar10;
  fStack_14 = fVar10 * fVar1 * fVar13 - fVar12 * fVar1 * fVar8;
  afStack_10[0] = fVar11 * fVar1 * fVar8 - fVar9 * fVar1 * fVar13;
  fVar1 = 1.0 / SQRT(fStack_14 * fStack_14 + afStack_10[0] * afStack_10[0] + fStack_18 * fStack_18 +
                     1e-08);
  fStack_14 = fStack_14 * fVar1;
  fStack_18 = fVar1 * fStack_18;
  afStack_10[0] = afStack_10[0] * fVar1;
  fStack_30 = fVar8 * fStack_34 + fStack_30;
  fStack_2c = fVar9 * fStack_34 + fStack_2c;
  fStack_28 = fVar10 * fStack_34 + fStack_28;
  fStack_4c = 4.6862097e-38;
  uStack_50 = 0xc7d4d3;
  ppppiVar6 = (int ****)(**(code **)(*param_1 + 0xb8))((void *)(param_1));
  uVar7 = 0;
  if (ppppiVar6 != (int ****)0x0) {
    uStack_50 = 0xc7d4e8;
    DAT_01694b70 = (**(code **)(*(int *)this + 0x10))((void *)(this));
    fStack_34 = fStack_1c * unaff_retaddr + fStack_34;
    fStack_30 = fStack_18 * unaff_retaddr + fStack_30;
    fStack_2c = fStack_14 * unaff_retaddr + fStack_2c;
    uStack_50 = 0xc7d53e;
    piVar3 = (int *)FUN_00b3d240();
    uStack_50 = 1;
    pfStack_54 = afStack_10;
    pppiStack_58 = (int ***)&stack0xffffffc0;
    uVar7 = (**(code **)(*piVar3 + 0x50))((void *)(piVar3), &fStack_28,&fStack_34,&LAB_00c7d200);
    pppiVar2 = pppiStack_58;
    if (((int ****)pppiStack_58 != ppppiVar6) && ((int ****)pppiStack_58 != (int ****)0x0)) {
      fStack_4c = fStack_34 * fStack_18 * -2.0 + fStack_4c;
      pppiStack_58 = (int ***)0x0;
      (*(code *)(*pppiVar2)[1])((void *)(pppiVar2));
      piVar3 = (int *)FUN_00b3d240();
      ppppiVar14 = &pppiStack_58;
      uVar7 = (**(code **)(*piVar3 + 0x50))
                        ((void *)(piVar3), &stack0xffffffc0,&fStack_4c,&LAB_00c7d200,ppppiVar14,&fStack_28,1);
      DAT_01694b70 = 0;
      if (((ppppiVar14 != ppppiVar6) &&
          (fStack_30 = (float)((uint)fStack_30 & 0xffffff00), ppppiVar14 != (int ****)0x0)) ||
         (fStack_30 = (float)CONCAT31(GHIDRA_PART(uint3, fStack_30, 1),1), ppppiVar14 != (int ****)0x0)) {
        uVar7 = (*(code *)(*ppppiVar14)[1])((void *)(ppppiVar14));
      }
      return CONCAT31((int3)((uint)uVar7 >> 8),GHIDRA_PART(uchar, fStack_30, 0));
    }
    DAT_01694b70 = 0;
    if ((int ****)pppiStack_58 != (int ****)0x0) {
      uVar7 = (*(code *)(*pppiStack_58)[1])((void *)(pppiStack_58));
    }
  }
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef pppiStack_58
#undef pfStack_54
#undef uStack_50
#undef fStack_4c
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10

// FUN_00c7d650 @ 0x00c7d650 (SporeApp(V2).c:1366848)
void FUN_00c7d650(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0147331c;
  if (param_1[0x127] != 0) {
    FUN_00f47380(param_1[0x127]);
  }
  param_1[0x127] = 0;
  FUN_00ad92d0(param_1 + 0xa0);
  FUN_00ad92d0(param_1 + 0x1a);
  if (param_1[0x14] != 0) {
    FUN_00f47380(param_1[0x14]);
  }
  if (param_1[0xe] != 0) {
    FUN_00f47380(param_1[0xe]);
  }
  iVar1 = param_1[1];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// eastl_allocator_count_fe81e0 @ 0x00c7d6d0 (SporeApp(V2).c:1366875)
bool eastl_allocator_count_fe81e0(void *this, uint *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)sym_1_find_5c3d00(this,(int *)&param_1,param_1);
  return *piVar1 != (int)this + 4;
}

// FUN_00c7d700 @ 0x00c7d700 (SporeApp(V2).c:1366886)
void FUN_00c7d700(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0147331c;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x1a] = param_1 + 0x20;
  param_1[0x1b] = param_1 + 0x20;
  param_1[0x1f] = 0;
  param_1[0x1c] = param_1 + 0xa0;
  param_1[0xa0] = param_1 + 0xa6;
  param_1[0xa1] = param_1 + 0xa6;
  param_1[0xa5] = 0;
  param_1[0xa2] = param_1 + 0x126;
  param_1[0x126] = 0;
  param_1[0x127] = 0;
  param_1[6] = 0;
  return;
}

// FUN_00c7d780 @ 0x00c7d780 (SporeApp(V2).c:1366915)
undefined4 * FUN_00c7d780(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c7d650(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c7d7a0 @ 0x00c7d7a0 (SporeApp(V2).c:1366927) [frame, vcall_this]
int * FUN_00c7d7a0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  if (this == (void *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*(int *)this + 4))((void *)(this), &PTR_LAB_013f94d4);
  }
  piVar8 = *(int **)((int)this + 0x6c);
  piVar7 = *(int **)((int)this + 0x68);
  local_c = (int *)0x0;
  local_8 = piVar8;
  if (piVar7 != piVar8) {
    do {
      if (((((int *)*piVar7 != (int *)0x0) &&
           (piVar4 = (int *)(**(code **)(*(int *)*piVar7 + 0xb8))((void *)(*piVar7), 0x17f243b), piVar4 != (int *)0x0))
          && (cVar1 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4)), cVar1 == '\0')) &&
         ((bVar2 = FUN_00c7d090(piVar4,param_1), bVar2 &&
          ((iVar5 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &PTR_LAB_013f94d4), iVar5 == 0 ||
           (iVar5 = FUN_008e7f80(iVar5), iVar5 != 2)))))) {
        if ((iVar3 == 0) || (local_c != (int *)0x0)) {
          return piVar4;
        }
        local_c = (int *)piVar4[9];
        piVar6 = (int *)sym_1_find_5c3d00((void *)(iVar3 + 0xc),&iStack_4,(uint *)&local_c);
        piVar8 = local_8;
        local_c = piVar4;
        if (*piVar6 == iVar3 + 0x10) {
          return piVar4;
        }
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != piVar8);
  }
  return local_c;
}
#undef local_c
#undef local_8
#undef iStack_4

// FUN_00c7d8a0 @ 0x00c7d8a0 (SporeApp(V2).c:1366979) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00c7d8a0_ghidra(int *param_1, int *param_2, int *param_3)
{
  undefined4 stack0x00000010;
  int *piVar1;
  bool bVar2;
  
  while( true ) {
    while( true ) {
      bVar2 = FUN_00ac0730(&stack0x00000010,(int *)*param_1,param_3);
      if (!bVar2) break;
      param_1 = param_1 + 1;
    }
    piVar1 = param_2 + -1;
    param_2 = param_2 + -1;
    bVar2 = FUN_00ac0730(&stack0x00000010,param_3,(int *)*piVar1);
    if (bVar2) {
      do {
        piVar1 = param_2 + -1;
        param_2 = param_2 + -1;
        bVar2 = FUN_00ac0730(&stack0x00000010,param_3,(int *)*piVar1);
      } while (bVar2);
    }
    if (param_2 <= param_1) break;
    FUN_010216a0(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 0xc0))((void *)(param_3));
  }
  return param_1;
}

// FUN_00c7d930 @ 0x00c7d930 (SporeApp(V2).c:1367013)
void FUN_00c7d930(void *param_1)
{
  FUN_00c7d7a0(param_1,(undefined4 *)((int)param_1 + 0x28));
  return;
}

// FUN_00c7da70 @ 0x00c7da70 (SporeApp(V2).c:1367059)
bool FUN_00c7da70(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 0x3c);
  uVar2 = *(uint *)(param_1 + 0x24);
  param_1 = uVar2;
  puVar3 = FUN_00555a20(*(uint **)((int)this + 0x38),(int)puVar1,&param_1);
  if (((puVar3 == puVar1) || (uVar2 < *puVar3)) || (puVar3 == puVar3 + 1)) {
    puVar3 = puVar1;
  }
  return puVar3 != puVar1;
}

// FUN_00c7dac0 @ 0x00c7dac0 (SporeApp(V2).c:1367078) [ci_lift]
void FUN_00c7dac0_ghidra(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00c7d940(param_1,param_2,iVar2 * 2 + -2,param_3,param_4,param_5);
    if (0x1c < iVar3) {
      FUN_00c7d120(param_1,param_1 + 0x1c);
      FUN_00afa290(param_1 + 0x1c,param_2);
      return;
    }
    FUN_00c7d120(param_1,param_2);
  }
  return;
}

// FUN_00c7dba0 @ 0x00c7dba0 (SporeApp(V2).c:1367105)
void FUN_00c7dba0(int param_1)
{
  void *pvVar1;
  void *pvVar2;
  
  FUN_00b48e40((void *)(param_1 + 0x68),*(int **)(param_1 + 0x68),*(int **)(param_1 + 0x6c));
  pvVar1 = *(void **)(param_1 + 0x3c);
  pvVar2 = *(void **)(param_1 + 0x38);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  FUN_00b48e40((undefined4 *)(param_1 + 0x280),*(int **)(param_1 + 0x280),*(int **)(param_1 + 0x284)
              );
  pvVar1 = *(void **)(param_1 + 0x54);
  pvVar2 = *(void **)(param_1 + 0x50);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  return;
}

// FUN_00c7dc20 @ 0x00c7dc20 (SporeApp(V2).c:1367127)
void FUN_00c7dc20(int param_1)
{
  void *_Src;
  void *_Dst;
  
  FUN_00b48e40((void *)(param_1 + 0x280),*(int **)(param_1 + 0x280),*(int **)(param_1 + 0x284));
  _Src = *(void **)(param_1 + 0x54);
  _Dst = *(void **)(param_1 + 0x50);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00c7dc70 @ 0x00c7dc70 (SporeApp(V2).c:1367143)
void FUN_00c7dc70(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  FUN_00c7dac0(param_1,param_2,param_3,param_4,param_5);
  return;
}

// FUN_00c7dcb0 @ 0x00c7dcb0 (SporeApp(V2).c:1367153) [code_label, frame, vcall_this]
void FUN_00c7dcb0(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00c7dddd();
  extern uint LAB_00c7de1d();
  extern uint LAB_00c7df3b();
  void *_Src;
  void *_Dst;
  uint *puVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  _Src = (void *)param_1[0xf];
  _Dst = (void *)param_1[0xe];
  local_28 = param_1;
  memcpy(_Dst,_Src,0);
  param_1[0xf] = param_1[0xf] + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_00b48e40(param_1 + 0x1a,(int *)param_1[0x1a],(int *)param_1[0x1b]);
  piVar10 = param_1 + 0xa0;
  local_14 = piVar10;
  FUN_00b48e40(piVar10,(int *)param_1[0xa0],(int *)param_1[0xa1]);
  if (param_1 == (int *)0x0) {
    local_24 = (int *)0x0;
  }
  else {
    local_24 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1), 0x116dd1b);
  }
  piVar4 = local_24;
  piStack_10 = (int *)FUN_00c420d0((int)local_24);
  iVar9 = piStack_10[1] - *piStack_10 >> 2;
  iStack_18 = 0;
  iStack_1c = iVar9;
  if (0 < iVar9) {
    do {
      piVar10 = *(int **)(*piStack_10 + iStack_18 * 4);
      if ((piVar10 != (int *)0x0) &&
         (piVar4 = (int *)(**(code **)(*piVar10 + 0xb8))((void *)(piVar10), 0x17f243b), piVar4 != (int *)0x0)) {
        puVar5 = (undefined *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
        if ((int)puVar5 < 0x18eb45f) {
          if (puVar5 == (undefined *)0x18eb45e) {
            cVar3 = FUN_00c0c130((int)piVar4);
            if (cVar3 != '\0') goto LAB_00c7df3b;
          }
          else if (puVar5 != (undefined *)0xf2897537) {
            bVar12 = puVar5 == &DAT_018c6de8;
            goto LAB_00c7dddb;
          }
LAB_00c7dddd: ;
          uVar7 = FUN_00c7d240(param_1,piVar10);
          if ((char)uVar7 == '\0') goto LAB_00c7df3b;
        }
        else if (puVar5 == (undefined *)0x70703b3) {
          iVar6 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &PTR_LAB_013f94d4);
          cVar3 = FUN_00bfc480(iVar6);
          bVar12 = cVar3 == '\0';
LAB_00c7dddb: ;
          if (bVar12) goto LAB_00c7dddd;
        }
        uVar7 = piVar4[9];
        puVar1 = (uint *)param_1[0xf];
        uStack_2c = uVar7;
        puVar8 = FUN_00555a20((uint *)param_1[0xe],(int)puVar1,&uStack_2c);
        if (puVar8 == puVar1) {
LAB_00c7de1d: ;
          if (puVar1 == (uint *)param_1[0x10]) {
LAB_00c7de30: ;
            FUN_005481d0(param_1 + 0xe,puVar8,&uStack_2c);
            uVar7 = uStack_2c;
          }
          else {
            param_1[0xf] = (int)(puVar1 + 1);
            if (puVar1 != (uint *)0x0) {
              *puVar1 = uVar7;
            }
          }
        }
        else if (uVar7 < *puVar8) {
          if (puVar8 == puVar1) goto LAB_00c7de1d;
          goto LAB_00c7de30;
        }
        piStack_20 = piVar10;
        (**(code **)(*piVar10 + 0xbc))((void *)(piVar10));
        piVar2 = local_28;
        piVar4 = (int *)local_28[0x1b];
        if (piVar4 < (int *)local_28[0x1c]) {
          local_28[0x1b] = (int)(piVar4 + 1);
          piVar11 = piVar10;
          if (piVar4 != (int *)0x0) {
            *piVar4 = (int)piVar10;
            (**(code **)(*piVar10 + 0xbc))((void *)(piVar10));
          }
        }
        else {
          FUN_00bab900(local_28 + 0x1a,piVar4,(int *)&piStack_20);
          piVar11 = piStack_20;
        }
        if (piVar11 != (int *)0x0) {
          (**(code **)(*piVar11 + 0xc0))((void *)(piVar11));
        }
        puVar1 = (uint *)piVar2[0x15];
        puVar8 = FUN_00555a20((uint *)piVar2[0x14],(int)puVar1,&uStack_2c);
        if (((puVar8 == puVar1) || (uVar7 < *puVar8)) || (puVar8 == puVar8 + 1)) {
          puVar8 = puVar1;
        }
        param_1 = local_28;
        iVar9 = iStack_1c;
        if (puVar8 == puVar1) {
          FUN_00554020(piVar2 + 0x14,&iStack_c,&uStack_2c);
          piStack_20 = piVar10;
          (**(code **)(*piVar10 + 0xbc))((void *)(piVar10));
          piVar4 = (int *)local_14[1];
          if (piVar4 < (int *)local_14[2]) {
            local_14[1] = (int)(piVar4 + 1);
            if (piVar4 != (int *)0x0) {
              *piVar4 = (int)piVar10;
              (**(code **)(*piVar10 + 0xbc))((void *)(piVar10));
            }
          }
          else {
            FUN_00bab900(local_14,piVar4,(int *)&piStack_20);
            piVar10 = piStack_20;
          }
          param_1 = local_28;
          iVar9 = iStack_1c;
          if (piVar10 != (int *)0x0) {
            (**(code **)(*piVar10 + 0xc0))((void *)(piVar10));
            param_1 = local_28;
            iVar9 = iStack_1c;
          }
        }
      }
LAB_00c7df3b: ;
      iStack_18 = iStack_18 + 1;
      piVar10 = local_14;
      piVar4 = local_24;
    } while (iStack_18 < iVar9);
  }
  piVar4 = (int *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  iStack_c = *piVar4;
  iStack_8 = piVar4[1];
  iStack_4 = piVar4[2];
  FUN_00c7dac0((int *)param_1[0x1a],(int *)param_1[0x1b],iStack_c,iStack_8,iStack_4);
  FUN_00c7dac0((int *)*piVar10,(int *)param_1[0xa1],iStack_c,iStack_8,iStack_4);
  return;
}
#undef uStack_2c
#undef local_28
#undef local_24
#undef piStack_20
#undef iStack_1c
#undef iStack_18
#undef local_14
#undef piStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

// FUN_00c7dfe0 @ 0x00c7dfe0 (SporeApp(V2).c:1367320) [ci_lift, frame, reloc_const]
uint FUN_00c7dfe0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x1428);
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
#define local_1428 GHIDRA_FARR(undefined1, [2580], 0x1428)
#define local_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xc7dfea;
  FUN_00692f90(local_a14,this,((int)GIMG(0x1579c58)),0x1a80d26);
  uVar1 = FUN_00692900(local_a14,param_1);
  if ((char)uVar1 != '\0') {
    iVar4 = (int)this + 4;
    iVar3 = 3;
    do {
      FUN_00692f90(local_1428,iVar4,((int)GIMG(0x1579ae8)),0x1a80d26);
      FUN_00692900(local_1428,param_1);
      iVar4 = iVar4 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar4 = (int)this + 0x34;
    iVar3 = 2;
    do {
      FUN_00692f90(local_1428,iVar4,((int)GIMG(0x1579ba0)),0x1a80d26);
      uVar2 = FUN_00692900(local_1428,param_1);
      iVar4 = iVar4 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    uVar1 = CONCAT31((int3)((uint)uVar2 >> 8),(char)uVar1);
  }
  return uVar1;
}
#undef local_1428
#undef local_a14
#undef uStack_4

// FUN_00c7e0a0 @ 0x00c7e0a0 (SporeApp(V2).c:1367360) [ci_lift, frame, reloc_const]
uint FUN_00c7e0a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x1428);
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
#define local_1428 GHIDRA_FARR(undefined1, [2580], 0x1428)
#define local_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xc7e0aa;
  FUN_00692f90(local_a14,this,((int)GIMG(0x1579c58)),0x1a80d26);
  uVar1 = FUN_00693e10(local_a14,param_1);
  if ((char)uVar1 != '\0') {
    iVar4 = (int)this + 4;
    iVar3 = 3;
    do {
      FUN_00692f90(local_1428,iVar4,((int)GIMG(0x1579ae8)),0x1a80d26);
      FUN_00693e10(local_1428,param_1);
      iVar4 = iVar4 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar4 = (int)this + 0x34;
    iVar3 = 2;
    do {
      FUN_00692f90(local_1428,iVar4,((int)GIMG(0x1579ba0)),0x1a80d26);
      uVar2 = FUN_00693e10(local_1428,param_1);
      iVar4 = iVar4 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    uVar1 = CONCAT31((int3)(uVar2 >> 8),(char)uVar1);
  }
  return uVar1;
}
#undef local_1428
#undef local_a14
#undef uStack_4

// FUN_00c7e160 @ 0x00c7e160 (SporeApp(V2).c:1367398)
undefined4 FUN_00c7e160(int *param_1)
{
  undefined4 uVar1;
  
  param_1[3] = param_1[3] + 0x54;
  uVar1 = 1;
  *param_1 = *param_1 + 1;
  if (3 < *param_1) {
    param_1[1] = param_1[1] + 1;
    *param_1 = 0;
    if (3 < param_1[1]) {
      param_1[2] = param_1[2] + 1;
      param_1[1] = 0;
      if (5 < param_1[2]) {
        param_1[3] = 0;
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}

// FUN_00c7e1a0 @ 0x00c7e1a0 (SporeApp(V2).c:1367423)
int FUN_00c7e1a0(void *this, int *param_1)
{
  return (int)((*param_1 + (param_1[1] + param_1[2] * 4) * 4) * 0x54 + (int)this);
}

// FUN_00c7e1c0 @ 0x00c7e1c0 (SporeApp(V2).c:1367431)
uint FUN_00c7e1c0(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  *param_2 = *param_1;
  param_2[1] = param_1[1];
  param_2[2] = param_1[2];
  *param_2 = *param_2 + -1;
  param_2[3] = *param_1;
  param_2[4] = param_1[1];
  param_2[5] = param_1[2];
  param_2[3] = param_2[3] + 1;
  param_2[6] = *param_1;
  param_2[7] = param_1[1];
  param_2[8] = param_1[2];
  param_2[7] = param_2[7] + -1;
  param_2[9] = *param_1;
  param_2[10] = param_1[1];
  param_2[0xb] = param_1[2];
  param_2[10] = param_2[10] + 1;
  if ((((0 < *param_1) && (*param_1 < 3)) && (0 < param_1[1])) && (param_1[1] < 3)) {
    return (uint)param_2 & 0xffffff00;
  }
  piVar2 = param_2 + 2;
  iVar3 = 4;
  do {
    param_1 = (int *)*piVar2;
    iVar1 = FUN_00684ca0(4,(uint *)&param_1,(uint *)(piVar2 + -2),piVar2 + -1,(int *)0x0,(int *)0x0)
    ;
    *piVar2 = (int)param_1;
    piVar2 = piVar2 + 3;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_00c7e280 @ 0x00c7e280 (SporeApp(V2).c:1367472) [vcall_this]
void FUN_00c7e280(void *this, undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  
  *(undefined4 *)((int)this + 0x4c) = param_1;
  FUN_00bc3170((int)this + 0x1ff0);
  FUN_00bc3170((int)this + 0x2010);
  FUN_00bc30f0((int)this + 0x2010);
  iVar1 = (int)this + 0x34;
  piVar2 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x38) = piVar2;
  *(int *)((int)this + 0x3c) = iVar1;
  *(undefined **)((int)this + 0x40) = &DAT_0147334c;
  *(undefined4 *)((int)this + 0x44) = 1;
  *(undefined4 *)((int)this + 0x48) = 0;
  if ((piVar2 != (int *)0x0) && (iVar1 != 0)) {
    (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar1,0x44448ed);
  }
  return;
}

// FUN_00c7e2f0 @ 0x00c7e2f0 (SporeApp(V2).c:1367497) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c7e2f0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 uVar1;
  undefined4 *puVar2;
  void *this_00;
  float10 fVar3;
  
  *(char *)((int)this + 0x2030) = param_1;
  *(undefined1 *)((int)this + 0x2031) = 0;
  if (param_1 == '\0') {
    *(undefined4 *)((int)this + 0x1fd4) = 0;
    *(undefined4 *)((int)this + 0x1fd8) = 0;
  }
  else {
    FUN_00bc3130((int)this + 0x2038);
  }
  if (*(int *)((int)this + 0x4c) != 0) {
    uVar1 = FUN_00c70a70(*(int *)((int)this + 0x4c));
    if ((char)uVar1 == '\0') {
      fVar3 = FUN_00c71d30(*(int *)((int)this + 0x4c));
      FUN_00c70aa0(*(void **)((int)this + 0x4c),(float)fVar3);
    }
  }
  puVar2 = (undefined4 *)(uint)(param_1 == '\0');
  this_00 = (void *)FUN_01002bd0();
  return (undefined4)FUN_01005180(this_00,puVar2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c7e780 @ 0x00c7e780 (SporeApp(V2).c:1367661) [frame]
void FUN_00c7e780(void *this, undefined4 param_1, undefined *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_2c = (int)this + 500;
  uVar4 = 0;
  do {
    local_30 = 1;
    iVar3 = local_2c;
    do {
      iVar5 = 1;
      do {
        iVar1 = iVar3;
        local_c = iVar1 + -0x54;
        local_8 = iVar1 + 0x150;
        local_4 = iVar1 + -0x150;
        local_24 = local_30;
        piVar7 = &local_10;
        iVar3 = iVar1;
        uVar8 = param_4;
        local_28 = iVar5;
        local_20 = uVar4;
        local_10 = iVar1 + 0x54;
        uVar2 = FUN_00684c50(local_1c,4,&local_28);
        (*(code *)param_2)(param_1,uVar2,iVar3,piVar7,uVar8);
        iVar5 = iVar5 + 1;
        iVar3 = iVar1 + 0x54;
      } while (iVar5 < 3);
      local_30 = local_30 + 1;
      iVar3 = iVar1 + 0xfc;
    } while (local_30 < 3);
    iVar3 = 1;
    do {
      FUN_00c7e5d0(this,param_1,uVar4,0,iVar3,param_2,param_3,param_4);
      FUN_00c7e5d0(this,param_1,uVar4,3,iVar3,param_2,param_3,param_4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 3);
    uVar6 = 0;
    do {
      FUN_00c7e5d0(this,param_1,uVar4,uVar6,0,param_2,param_3,param_4);
      FUN_00c7e5d0(this,param_1,uVar4,uVar6,3,param_2,param_3,param_4);
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < 4);
    local_2c = local_2c + 0x540;
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 6);
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// do_move_start_1c1e80 @ 0x00c7ea30 (SporeApp(V2).c:1367731) [ci_lift, unknown_ret]
undefined4 do_move_start_1c1e80_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
    }
    param_3 = param_3 + 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c7ea70 @ 0x00c7ea70 (SporeApp(V2).c:1367748)
void * FUN_00c7ea70(void *param_1)
{
  void *pvVar1;
  int iVar2;
  
  iVar2 = 0x5f;
  pvVar1 = (void *)((int)param_1 + 0x34);
  do {
    *(undefined4 *)((int)pvVar1 + -0x34) = 0;
    _vector_constructor_iterator_((void *)((int)pvVar1 + -0x30),0x10,3,FUN_00faed90);
    _vector_constructor_iterator_(pvVar1,0x10,2,FUN_00faed90);
    pvVar1 = (void *)((int)pvVar1 + 0x54);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  memset(param_1,0,0x1f80);
  return param_1;
}

// FUN_00c7ead0 @ 0x00c7ead0 (SporeApp(V2).c:1367769)
void FUN_00c7ead0(void *this, undefined4 *param_1)
{
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = this;
  return;
}

// FUN_00c7eaf0 @ 0x00c7eaf0 (SporeApp(V2).c:1367781)
int FUN_00c7eaf0(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  fVar1 = *param_1;
  fVar4 = ABS(fVar1);
  fVar2 = param_1[1];
  fVar6 = ABS(fVar2);
  fVar3 = param_1[2];
  fVar5 = ABS(fVar3);
  if ((fVar5 < fVar4) || (fVar5 < fVar6)) {
    if (fVar6 < fVar4) {
      iVar7 = (int)((fVar2 / fVar1 + 1.0) * 2.0);
      iVar8 = (int)((param_1[2] / fVar4 + 1.0) * 2.0);
      iVar9 = 2;
      if (*param_1 < 0.0) {
        iVar9 = 3;
      }
    }
    else {
      iVar7 = (int)((fVar3 / fVar2 + 1.0) * 2.0);
      iVar8 = (int)((*param_1 / fVar6 + 1.0) * 2.0);
      if (param_1[1] < 0.0) {
        iVar9 = 5;
      }
      else {
        iVar9 = 4;
      }
    }
  }
  else {
    iVar7 = (int)((fVar1 / fVar3 + 1.0) * 2.0);
    iVar8 = (int)((param_1[1] / fVar5 + 1.0) * 2.0);
    if (param_1[2] < 0.0) {
      iVar9 = 1;
    }
    else {
      iVar9 = 0;
    }
  }
  if (iVar7 == 4) {
    iVar7 = 3;
  }
  if (iVar8 == 4) {
    iVar8 = 3;
  }
  return (int)((iVar7 + (iVar8 + iVar9 * 4) * 4) * 0x54 + (int)this);
}

// FUN_00c7ecb0 @ 0x00c7ecb0 (SporeApp(V2).c:1367841) [vcall_this]
void FUN_00c7ecb0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x3c),*(int *)(param_1 + 0x40),
                 *(uint *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48));
  }
  *(undefined4 *)(param_1 + 0x4c) = 0;
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
                    // WARNING: Could not recover jumptable at 0x00c7ecf5. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00c7ed00 @ 0x00c7ed00 (SporeApp(V2).c:1367866) [code_label, frame]
void FUN_00c7ed00(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00c7e530();
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_18 = *param_1;
  local_14 = param_1[1];
  local_10 = param_1[2];
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  FUN_00c7e780(this,0,&LAB_00c7e530,0,&local_18);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c7ee50 @ 0x00c7ee50 (SporeApp(V2).c:1367891) [ci_lift, code_label, frame, regvars]
#undef _DAT_01579a08
#undef _DAT_01694c08
#undef _DAT_01694c0c
#define _DAT_01579a08 (*(undefined4 *)GIMG(0x1579a08))
#define _DAT_01694c08 (*(undefined4 *)GIMG(0x1694c08))
#define _DAT_01694c0c (*(undefined4 *)GIMG(0x1694c0c))
uint FUN_00c7ee50_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00c7f04e();
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined3 extraout_var;
  int *piVar4;
  float *pfVar5;
  float fVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  uint extraout_EAX;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  ulonglong uVar14;
  int iVar15;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(char *)(param_1 + 0x2031) == '\0') {
    cVar3 = FUN_00feba90(param_1 + 0x2038);
    uVar7 = CONCAT31(extraout_var,cVar3);
    if (cVar3 != '\0') {
      uVar14 = FUN_00bc3190(param_1 + 0x2038);
      uVar7 = (uint)uVar14;
      if (CONCAT44(DAT_01579a14,DAT_01579a10) < uVar14) {
        *(undefined1 *)(param_1 + 0x2031) = 1;
      }
    }
    return uVar7 & 0xffffff00;
  }
  piVar4 = FUN_01049a10();
  fVar10 = FUN_01049c90(piVar4);
  if ((_DAT_01694c0c & 1) == 0) {
    local_8 = (float)fVar10 * 0.5;
    _DAT_01694c0c = _DAT_01694c0c | 1;
    local_4 = 0.02;
    pfVar5 = &local_8;
    if (0.02 <= local_8) {
      pfVar5 = &local_4;
    }
    _DAT_01694c08 = *pfVar5;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x4c) + 0x13c);
  iVar15 = iVar1;
  FUN_00b3d430();
  fVar6 = (float)FUN_00bbc670(iVar15);
  if (fVar6 == 0.0) {
    if ((ABS(*(float *)(iVar1 + 0xb0)) < _DAT_01694c08) ||
       (ABS(*(float *)(iVar1 + 0xb0) - 1.0) < _DAT_01694c08)) {
      if ((_DAT_01694c08 <= ABS(*(float *)(iVar1 + 0xb4))) &&
         (_DAT_01694c08 <= ABS(*(float *)(iVar1 + 0xb4) - 1.0))) {
        return 0;
      }
      return 1;
    }
    uVar7 = 0;
  }
  else {
    iVar15 = iVar1;
    local_4 = fVar6;
    FUN_00b3d430();
    uVar7 = FUN_00bbe370(iVar15);
    if ((char)uVar7 != '\0') {
      FUN_00feb9f0();
      pcVar8 = FUN_00fedd50();
      piVar2 = *(int **)(pcVar8 + 4);
      for (piVar4 = *(int **)pcVar8; piVar4 != piVar2; piVar4 = piVar4 + 1) {
        iVar15 = *piVar4;
        if (((iVar15 != 0) && (iVar9 = FUN_01030e10(iVar15), iVar9 == 0x311cc10f)) &&
           (uVar7 = FUN_00970b30(iVar15), uVar7 == *(uint *)(param_1 + 0x4c))) goto LAB_00c7f04e;
        fVar6 = local_4;
      }
      fVar11 = FUN_00fc1fa0((int)fVar6);
      fVar13 = (float10)*(float *)(iVar1 + 0xb0) - (float10)0.5;
      fVar12 = (float10)*(float *)(iVar1 + 0xb4) - (float10)0.5;
      uVar7 = extraout_EAX;
      if (((ABS(SQRT(fVar12 * fVar12 + fVar13 * fVar13) - (fVar11 - (float10)(float)fVar10)) <
            (float10)_DAT_01694c08) && (ABS(*(float *)(param_1 + 0x1fd4)) < _DAT_01579a08)) &&
         (ABS(*(float *)(param_1 + 0x1fd8)) < _DAT_01579a08)) {
        return CONCAT31((int3)(extraout_EAX >> 8),1);
      }
LAB_00c7f04e: ;
      return uVar7 & 0xffffff00;
    }
  }
  return uVar7 & 0xffffff00;
}
#undef local_8
#undef local_4
#undef _DAT_01579a08
#undef _DAT_01694c08
#undef _DAT_01694c0c

// FUN_00c7f060 @ 0x00c7f060 (SporeApp(V2).c:1367986) [code_label, frame, vcall_this]
void FUN_00c7f060(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00c7f109();
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define pvStack_30 GHIDRA_FVAR(void *, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  local_28 = (void *)FUN_00b3d350();
  if (*(int **)((int)local_28 + 0x24) != (int *)0x0) {
    pvStack_30 = (void *)(**(code **)(**(int **)((int)local_28 + 0x24) + 0xc))((void *)(*(int *)((int)local_28 + 0x24)));
    fVar2 = *(float *)((int)pvStack_30 + 0x3c);
    iVar7 = 0;
    iVar9 = 0;
    iVar8 = 0;
    puVar6 = (undefined4 *)(param_1 + 0x50);
    do {
      do {
        do {
          if (puVar6 == (undefined4 *)0x0) goto LAB_00c7f109;
          FUN_00f929c0(pvStack_30,2,iVar7,iVar9,iVar8,&fStack_34,&fStack_2c);
          if (fStack_34 <= fVar2) {
            if (fVar2 <= fStack_2c) {
              *puVar6 = 2;
            }
            else {
              *puVar6 = 1;
            }
          }
          else {
            *puVar6 = 3;
          }
          iVar9 = iVar9 + 1;
          puVar6 = puVar6 + 0x15;
        } while (iVar9 < 4);
        iVar8 = iVar8 + 1;
        iVar9 = 0;
      } while (iVar8 < 4);
      iVar7 = iVar7 + 1;
      iVar8 = 0;
    } while (iVar7 < 6);
LAB_00c7f109: ;
    iVar9 = FUN_00b3d440();
    iVar7 = *(int *)(iVar9 + 0x1e5f0);
    if (iVar7 != *(int *)(iVar9 + 0x1e5f4)) {
      pfVar10 = (float *)(iVar7 + 0x10);
      do {
        pfVar1 = pfVar10 + -2;
        uVar3 = FUN_00b7e3e0(local_28,pfVar1);
        if ((char)uVar3 == '\0') {
          pvStack_30 = (void *)ghidra_f2p(*pfVar1);
          fStack_18 = ABS(ghidra_p2f((void *)(pvStack_30)));
          fStack_34 = pfVar10[-1];
          fStack_2c = ABS(fStack_34);
          fVar2 = *pfVar10;
          fStack_24 = ABS(fVar2);
          if ((fStack_24 < fStack_18) || (fStack_24 < fStack_2c)) {
            if (fStack_2c < fStack_18) {
              fStack_c = (fStack_34 / ghidra_p2f((void *)(pvStack_30)) + 1.0) * 2.0;
              iVar8 = (int)fStack_c;
              fStack_8 = (*pfVar10 / fStack_18 + 1.0) * 2.0;
              iVar4 = (int)fStack_8;
              iVar5 = 2;
              if (*pfVar1 < 0.0) {
                iVar5 = 3;
              }
            }
            else {
              fStack_14 = (fVar2 / fStack_34 + 1.0) * 2.0;
              iVar8 = (int)fStack_14;
              fStack_10 = (*pfVar1 / fStack_2c + 1.0) * 2.0;
              iVar4 = (int)fStack_10;
              if (pfVar10[-1] < 0.0) {
                iVar5 = 5;
              }
              else {
                iVar5 = 4;
              }
            }
          }
          else {
            fStack_20 = (ghidra_p2f((void *)(pvStack_30)) / fVar2 + 1.0) * 2.0;
            iVar8 = (int)fStack_20;
            fStack_1c = (pfVar10[-1] / fStack_24 + 1.0) * 2.0;
            iVar4 = (int)fStack_1c;
            if (*pfVar10 < 0.0) {
              iVar5 = 1;
            }
            else {
              iVar5 = 0;
            }
          }
          if (iVar8 == 4) {
            iVar8 = 3;
          }
          if (iVar4 == 4) {
            iVar4 = 3;
          }
          *(undefined4 *)((iVar8 + (iVar4 + iVar5 * 4) * 4) * 0x54 + 0x50 + local_4) = 3;
        }
        iVar7 = iVar7 + 0x19a8;
        pfVar10 = pfVar10 + 0x66a;
      } while (iVar7 != *(int *)(iVar9 + 0x1e5f4));
    }
  }
  return;
}
#undef fStack_34
#undef pvStack_30
#undef fStack_2c
#undef local_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef local_4

// FUN_00c7f300 @ 0x00c7f300 (SporeApp(V2).c:1368118) [ci_lift, code_label, regvars]
#undef _DAT_01694bac
#undef _DAT_01694bb0
#undef _DAT_01694bb4
#define _DAT_01694bac (*(undefined4 *)GIMG(0x1694bac))
#define _DAT_01694bb0 (*(undefined4 *)GIMG(0x1694bb0))
#define _DAT_01694bb4 (*(undefined4 *)GIMG(0x1694bb4))
uint FUN_00c7f300_ghidra(void *this, int *param_1, double param_2_, double param_3_, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  undefined4 in_EAX;
  undefined2 uVar3;
  int iVar1;
  int *piVar2;
  int iVar4;
  
  uVar3 = (undefined2)((uint)in_EAX >> 0x10);
  piVar2 = (int *)((uint)CONCAT21(uVar3,(param_2 == _DAT_01694bac) << 6 |
                                        (NAN(param_2) || NAN(_DAT_01694bac)) << 2 | 2U |
                                        param_2 < _DAT_01694bac) << 8);
  if (param_2 == _DAT_01694bac) {
    piVar2 = (int *)((uint)CONCAT21(uVar3,(param_3 == _DAT_01694bb0) << 6 |
                                          (NAN(param_3) || NAN(_DAT_01694bb0)) << 2 | 2U |
                                          param_3 < _DAT_01694bb0) << 8);
    if (param_3 == _DAT_01694bb0) {
      piVar2 = (int *)((uint)CONCAT21(uVar3,(param_4 == _DAT_01694bb4) << 6 |
                                            (NAN(param_4) || NAN(_DAT_01694bb4)) << 2 | 2U |
                                            param_4 < _DAT_01694bb4) << 8);
      if (param_4 == _DAT_01694bb4) return (uint)piVar2 & 0xffffff00;
    }
  }
  if (*param_1 != 0) {
    iVar1 = FUN_00c7eaf0((void *)((int)this + 0x50),&param_2);
    iVar4 = 0;
    piVar2 = (int *)(iVar1 + 0xc);
    do {
      if ((((piVar2[-2] == *param_1) && (piVar2[-1] == param_1[1])) && (*piVar2 == param_1[2])) &&
         (0 < piVar2[1])) {
        return CONCAT31((int3)((uint)piVar2 >> 8),1);
      }
      iVar4 = iVar4 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar4 < 3);
  }
  return (uint)piVar2 & 0xffffff00;
}
#undef _DAT_01694bac
#undef _DAT_01694bb0
#undef _DAT_01694bb4

// FUN_00c7f390 @ 0x00c7f390 (SporeApp(V2).c:1368161) [ci_lift, reloc_const, unknown_ret, vcall_this]
undefined4 FUN_00c7f390_ghidra(void)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  FUN_00feb9f0();
  piVar2 = (int *)FUN_00fedd50();
  iVar6 = 0;
  iVar7 = piVar2[1] - *piVar2 >> 2;
  if (0 < iVar7) {
    while( true ) {
      piVar1 = *(int **)(*piVar2 + iVar6 * 4);
      iVar3 = FUN_00970b30((int)piVar1);
      iVar4 = FUN_01021260();
      if ((((iVar3 == iVar4) && (piVar1 != (int *)0x0)) &&
          (iVar3 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x35988ee), iVar3 != 0)) &&
         ((*(uint *)(iVar3 + 0x130) >> 3 & 1) != 0)) break;
      iVar6 = iVar6 + 1;
      if (iVar7 <= iVar6) {
        return GHIDRA_UNKNOWN_RET;
      }
    }
    uVar5 = FUN_01044640();
    if ((char)uVar5 != '\0') {
      FUN_01041c50(((int)GIMG(0x1473360)),0x9fc86b19,1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c7f430 @ 0x00c7f430 (SporeApp(V2).c:1368201) [ci_lift, code_label, regvars]
#undef _DAT_01694bac
#undef _DAT_01694bb0
#undef _DAT_01694bb4
#define _DAT_01694bac (*(undefined4 *)GIMG(0x1694bac))
#define _DAT_01694bb0 (*(undefined4 *)GIMG(0x1694bb0))
#define _DAT_01694bb4 (*(undefined4 *)GIMG(0x1694bb4))
uint FUN_00c7f430_ghidra(void *this, int *param_1, float *param_2)
{
  float fVar1;
  undefined4 in_EAX;
  undefined2 uVar4;
  int iVar2;
  int *piVar3;
  int iVar5;
  
  fVar1 = *param_2;
  uVar4 = (undefined2)((uint)in_EAX >> 0x10);
  piVar3 = (int *)((uint)CONCAT21(uVar4,(fVar1 == _DAT_01694bac) << 6 |
                                        (NAN(fVar1) || NAN(_DAT_01694bac)) << 2 | 2U |
                                        fVar1 < _DAT_01694bac) << 8);
  if (fVar1 == _DAT_01694bac) {
    fVar1 = param_2[1];
    piVar3 = (int *)((uint)CONCAT21(uVar4,(fVar1 == _DAT_01694bb0) << 6 |
                                          (NAN(fVar1) || NAN(_DAT_01694bb0)) << 2 | 2U |
                                          fVar1 < _DAT_01694bb0) << 8);
    if (fVar1 == _DAT_01694bb0) {
      fVar1 = param_2[2];
      piVar3 = (int *)((uint)CONCAT21(uVar4,(fVar1 == _DAT_01694bb4) << 6 |
                                            (NAN(fVar1) || NAN(_DAT_01694bb4)) << 2 | 2U |
                                            fVar1 < _DAT_01694bb4) << 8);
      if (fVar1 == _DAT_01694bb4) return (uint)piVar3 & 0xffffff00;
    }
  }
  if (*param_1 != 0) {
    iVar2 = FUN_00c7eaf0((void *)((int)this + 0x50),param_2);
    iVar5 = 0;
    piVar3 = (int *)(iVar2 + 0x3c);
    do {
      if ((((piVar3[-2] == *param_1) && (piVar3[-1] == param_1[1])) && (*piVar3 == param_1[2])) &&
         (0 < piVar3[1])) {
        return CONCAT31((int3)((uint)piVar3 >> 8),1);
      }
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar5 < 2);
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef _DAT_01694bac
#undef _DAT_01694bb0
#undef _DAT_01694bb4

// FUN_00c7f4c0 @ 0x00c7f4c0 (SporeApp(V2).c:1368248)
undefined4 FUN_00c7f4c0(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_14;
  int local_8;
  
  local_14 = 0;
  iVar3 = (int)this + 0x50;
  iVar5 = 0;
  iVar4 = 0;
  local_8 = 0;
  do {
    if (iVar3 == 0) {
      return local_14;
    }
    iVar2 = 0;
    piVar1 = (int *)(iVar3 + 0x3c);
    do {
      if (((piVar1[-2] == *param_1) && (piVar1[-1] == param_1[1])) && (*piVar1 == param_1[2])) {
        if (iVar2 == 0) {
          local_14 = 1;
        }
        else if (iVar2 == 1) {
          local_14 = 2;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 4;
    } while (iVar2 < 2);
    iVar5 = iVar5 + 1;
    iVar3 = iVar3 + 0x54;
    if (3 < iVar5) {
      iVar4 = iVar4 + 1;
      iVar5 = 0;
      if (3 < iVar4) {
        local_8 = local_8 + 1;
        iVar4 = 0;
        if (5 < local_8) {
          return local_14;
        }
      }
    }
  } while( true );
}

// FUN_00c7f560 @ 0x00c7f560 (SporeApp(V2).c:1368301)
void FUN_00c7f560(void *this, int *param_1, uint *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  puVar3 = (undefined4 *)((int)this + 4);
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar1 = *(undefined4 **)((int)this + 0xc);
    do {
      bVar4 = (uint)puVar1[4] < *param_2;
      if ((puVar1[4] == *param_2) && (bVar4 = (uint)puVar1[6] < param_2[2], puVar1[6] == param_2[2])
         ) {
        bVar4 = (uint)puVar1[5] < param_2[1];
      }
      if (bVar4) {
        puVar2 = (undefined4 *)*puVar1;
      }
      else {
        puVar2 = (undefined4 *)puVar1[1];
        puVar3 = puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != (undefined4 *)0x0);
  }
  *param_1 = (int)puVar3;
  return;
}

// FUN_00c7f5b0 @ 0x00c7f5b0 (SporeApp(V2).c:1368334) [ci_lift, frame, vcall_this]
#undef DAT_01694bb8
#undef DAT_01694bbc
#undef DAT_01694bc0
#define DAT_01694bb8 (*(uint *)GIMG(0x1694bb8))
#define DAT_01694bbc (*(uint *)GIMG(0x1694bbc))
#define DAT_01694bc0 (*(uint *)GIMG(0x1694bc0))
float * FUN_00c7f5b0_ghidra(float *param_1, int param_2, float *param_3)
{
  GHIDRA_FRAME(0x58);
  float *pfVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
#define local_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_44 GHIDRA_FVAR(double, 0x44)
#define local_38 GHIDRA_FVAR(float *, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define aiStack_28 GHIDRA_FARR(int, [6], 0x28)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar3 = FUN_01049a10();
  iVar9 = param_2;
  iVar4 = param_2;
  FUN_00b3d430();
  iVar4 = FUN_00bbc670(iVar4);
  local_30 = *param_3 - 0.5;
  local_2c = param_3[1] - 0.5;
  local_58 = local_2c * local_2c + local_30 * local_30;
  if (local_58 <= 1.5258789e-05) {
    local_58 = 0.0;
  }
  else {
    local_58 = SQRT(local_58);
    local_30 = (1.0 / local_58) * local_30;
    local_2c = (1.0 / local_58) * local_2c;
  }
  fVar10 = FUN_01049b00(piVar3);
  local_38 = (float *)ghidra_f2p((float)fVar10);
  fVar10 = FUN_01049b50(piVar3);
  local_34 = (float)fVar10;
  local_44 = (double)local_58;
  FUN_01049ba0(piVar3);
  fVar10 = (float10)ghidra_CIpow();
  fStack_54 = (float)(((float10)local_30 * (float10)ghidra_p2f((void *)(local_38)) * (float10)local_30 +
                      (float10)local_2c * (float10)local_34 * (float10)local_2c) * fVar10);
  fVar10 = FUN_01049c90(piVar3);
  fVar11 = FUN_01049ce0(piVar3);
  local_38 = (float *)ghidra_f2p((float)fVar11);
  aiStack_28[0] = 0;
  aiStack_28[1] = 0;
  aiStack_28[2] = 0;
  iVar5 = FUN_00b3d430();
  if (iVar5 != 0) {
    iVar5 = 1;
    piVar8 = aiStack_28;
    do {
      piVar6 = (int *)FUN_00bbc870((uint *)&local_44,iVar5,0x6d60a1cc,iVar9);
      if (((*piVar6 != DAT_01694bb8) || (piVar6[1] != DAT_01694bbc)) || (piVar6[2] != DAT_01694bc0))
      {
        *piVar8 = *piVar8 + 1;
      }
      piVar6 = (int *)FUN_00bbc870((uint *)(aiStack_28 + 3),iVar5,0x29c388a,iVar9);
      if (((*piVar6 != DAT_01694bb8) || (piVar6[1] != DAT_01694bbc)) || (piVar6[2] != DAT_01694bc0))
      {
        *piVar8 = *piVar8 + 1;
      }
      piVar6 = (int *)FUN_00bbc870((uint *)afStack_10,iVar5,0x3a8be428,iVar9);
      if (((*piVar6 != DAT_01694bb8) || (piVar6[1] != DAT_01694bbc)) || (piVar6[2] != DAT_01694bc0))
      {
        *piVar8 = *piVar8 + 1;
      }
      iVar5 = iVar5 + 1;
      piVar8 = piVar8 + 1;
    } while (iVar5 < 4);
  }
  iVar9 = 0;
  if (0 < iVar4) {
    do {
      iVar5 = aiStack_28[iVar9];
      if (0 < iVar5) {
        fVar11 = FUN_00fc1fa0(iVar9 + 1);
        fVar11 = fVar11 - (float10)(float)fVar10;
        fVar12 = (float)fVar11;
        if (fVar11 < (float10)local_58) {
          fVar13 = fVar12 + (float)fVar10;
          local_44 = (double)CONCAT44(GHIDRA_PART(uint, local_44, 4),fVar13);
          afStack_10[0] = local_58;
          if (local_58 <= fVar12) {
            afStack_10[0] = fVar12;
          }
          if (fVar13 <= afStack_10[0]) {
            afStack_10[0] = fVar13;
          }
          fVar12 = (afStack_10[0] - fVar12) / (fVar13 - fVar12);
          fStack_54 = fStack_54 -
                      (3.0 - fVar12 * 2.0) * fVar12 * fVar12 * (float)iVar5 * ghidra_p2f((void *)(local_38));
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar4);
  }
  pfVar1 = param_1;
  piVar8 = (int *)*piVar3;
  *param_1 = fStack_54 * local_30;
  param_1[1] = fStack_54 * local_2c;
  local_58 = 0.0;
  if (((piVar8 != (int *)0x0) &&
      (cVar2 = (**(code **)(*piVar8 + 0x24))((void *)(piVar8), 0x5a72fa9,&param_1), cVar2 != '\0')) &&
     (*(short *)((int)param_1 + 0x12) == 0xd)) {
    if (((uint)param_1[4] & 0x30) != 0) {
      param_1 = (float *)ghidra_f2p(*param_1);
    }
    local_58 = *param_1;
  }
  param_1 = (float *)0x0;
  if ((((int *)*piVar3 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar3 + 0x24))((void *)(*piVar3), 0x5a72fad,&local_38), cVar2 != '\0')) &&
     (*(short *)((int)local_38 + 0x12) == 0xd)) {
    pfVar7 = local_38;
    if (((uint)local_38[4] & 0x30) != 0) {
      pfVar7 = (float *)ghidra_f2p(*local_38);
    }
    param_1 = (float *)ghidra_f2p(*pfVar7);
  }
  fStack_54 = 0.0;
  if ((((int *)*piVar3 != (int *)0x0) &&
      (cVar2 = (**(code **)(*(int *)*piVar3 + 0x24))((void *)(*piVar3), 0x5a72fb0,&local_38), cVar2 != '\0')) &&
     (*(short *)((int)local_38 + 0x12) == 0xd)) {
    pfVar7 = local_38;
    if (((uint)local_38[4] & 0x30) != 0) {
      pfVar7 = (float *)ghidra_f2p(*local_38);
    }
    fStack_54 = *pfVar7;
  }
  iVar9 = param_2;
  if ((*(uint *)(param_2 + 0x2c) >> 0xc & 1) == 0) {
    if ((*(uint *)(param_2 + 0x2c) >> 0xd & 1) != 0) {
      *pfVar1 = *pfVar1 - ((*param_3 * fStack_54 + ghidra_p2f((void *)(param_1))) * *param_3 + local_58);
    }
  }
  else {
    *pfVar1 = ((1.0 - *param_3) * fStack_54 + ghidra_p2f((void *)(param_1))) * (1.0 - *param_3) + local_58 +
              *pfVar1;
  }
  iVar4 = FUN_00b8dab0(param_2);
  if (iVar4 == 5) {
    iVar4 = FUN_00b8de30(iVar9);
    iVar4 = FUN_00b1fdb0(iVar4);
    iVar5 = FUN_00b3d2a0();
    iVar5 = FUN_00885c90(iVar5);
    if (iVar4 == iVar5) {
      if (0.5 < *(float *)(iVar9 + 0xb0)) {
        pfVar1[1] = ((1.0 - param_3[1]) * fStack_54 + ghidra_p2f((void *)(param_1))) * (1.0 - param_3[1]) +
                    local_58 + pfVar1[1];
        return pfVar1;
      }
      pfVar1[1] = pfVar1[1] - ((param_3[1] * fStack_54 + ghidra_p2f((void *)(param_1))) * param_3[1] + local_58);
    }
  }
  return pfVar1;
}
#undef local_58
#undef fStack_54
#undef local_44
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef aiStack_28
#undef afStack_10
#undef DAT_01694bb8
#undef DAT_01694bbc
#undef DAT_01694bc0
#define DAT_01694bb8 (*(int *)GIMG(0x1694bb8))
#define DAT_01694bbc (*(int *)GIMG(0x1694bbc))
#define DAT_01694bc0 (*(int *)GIMG(0x1694bc0))

// FUN_00c7fab0 @ 0x00c7fab0 (SporeApp(V2).c:1368504) [ci_lift, frame]
void FUN_00c7fab0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
  
  iVar1 = *(int *)(*(int *)((int)this + 0x4c) + 0x13c);
  piVar2 = FUN_01049a10();
  fVar3 = FUN_01049dd0(piVar2);
  fVar4 = (float10)param_1;
  if (param_1 < 0) {
    fVar4 = fVar4 + (float10)4.2949673e+09;
  }
  fVar6 = (float)(fVar4 * fVar3 * (float10)0.001);
  fVar3 = FUN_01049d30(piVar2);
  local_20 = *(float *)(iVar1 + 0xb4);
  local_1c = *(undefined4 *)(iVar1 + 0xb0);
  FUN_00c7f5b0(&local_10,iVar1,&local_20);
  fVar5 = local_10 * (float)((float10)1 / fVar3) * fVar6 + *(float *)((int)this + 0x1fd8);
  fVar7 = local_c * (float)((float10)1 / fVar3) * fVar6 + *(float *)((int)this + 0x1fd4);
  *(float *)((int)this + 0x1fd8) = fVar5;
  *(float *)((int)this + 0x1fd4) = fVar7;
  if ((0.999 <= *(float *)(iVar1 + 0xb4)) && (0.0 < fVar5)) {
    *(undefined4 *)((int)this + 0x1fd8) = 0;
  }
  if ((*(float *)(iVar1 + 0xb4) <= 0.001) &&
     (*(float *)((int)this + 0x1fd8) <= 0.0 && *(float *)((int)this + 0x1fd8) != 0.0)) {
    *(undefined4 *)((int)this + 0x1fd8) = 0;
  }
  if ((0.999 <= *(float *)(iVar1 + 0xb0)) && (0.0 < fVar7)) {
    *(undefined4 *)((int)this + 0x1fd4) = 0;
  }
  if ((*(float *)(iVar1 + 0xb0) <= 0.001) &&
     (*(float *)((int)this + 0x1fd4) <= 0.0 && *(float *)((int)this + 0x1fd4) != 0.0)) {
    *(undefined4 *)((int)this + 0x1fd4) = 0;
  }
  local_20 = ABS(*(float *)((int)this + 0x1fd4));
  fVar5 = *(float *)((int)this + 0x1fd4);
  fVar3 = FUN_01049e20(piVar2);
  *(float *)((int)this + 0x1fd4) =
       (float)((float10)fVar5 - fVar3 * (float10)fVar5 * (float10)local_20 * (float10)fVar6);
  fVar5 = *(float *)((int)this + 0x1fd8);
  local_20 = *(float *)((int)this + 0x1fd8);
  fVar3 = FUN_01049e20(piVar2);
  *(float *)((int)this + 0x1fd8) =
       (float)((float10)local_20 - fVar3 * (float10)local_20 * (float10)ABS(fVar5) * (float10)fVar6)
  ;
  *(float *)(iVar1 + 0xb0) = fVar6 * *(float *)((int)this + 0x1fd4) + *(float *)(iVar1 + 0xb0);
  *(float *)(iVar1 + 0xb4) = *(float *)((int)this + 0x1fd8) * fVar6 + *(float *)(iVar1 + 0xb4);
  FUN_01049d80(piVar2);
  fVar3 = (float10)ghidra_CIpow();
  *(float *)((int)this + 0x1fd4) = (float)(fVar3 * (float10)*(float *)((int)this + 0x1fd4));
  FUN_01049d80(piVar2);
  fVar3 = (float10)ghidra_CIpow();
  *(float *)((int)this + 0x1fd8) = (float)(fVar3 * (float10)*(float *)((int)this + 0x1fd8));
  fVar6 = *(float *)(iVar1 + 0xb0);
  if (*(float *)(iVar1 + 0xb0) <= 0.0) {
    fVar6 = 0.0;
  }
  if (1.0 <= fVar6) {
    fVar6 = 1.0;
  }
  *(float *)(iVar1 + 0xb0) = fVar6;
  local_20 = 0.0;
  local_10 = *(float *)(iVar1 + 0xb4);
  if (*(float *)(iVar1 + 0xb4) <= 0.0) {
    local_10 = 0.0;
  }
  if (1.0 <= local_10) {
    local_10 = 1.0;
  }
  *(float *)(iVar1 + 0xb4) = local_10;
  if (0.0 <= *(float *)(iVar1 + 0xb8)) {
    FUN_00fc20e0(&local_10,*(float *)(iVar1 + 0xb0),local_10);
    fVar6 = *(float *)(iVar1 + 0xb8);
    if (*(float *)(iVar1 + 0xb8) <= local_10) {
      fVar6 = local_10;
    }
    if (local_c <= fVar6) {
      fVar6 = local_c;
    }
    *(float *)(iVar1 + 0xb8) = fVar6;
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_10
#undef local_c

// FUN_00c7fdd0 @ 0x00c7fdd0 (SporeApp(V2).c:1368601)
void FUN_00c7fdd0(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_014733a0;
  param_1[1] = &PTR_LAB_01473390;
  param_1[0xd] = &PTR_LAB_01473380;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x82b]);
  FUN_007611f0(param_1[0x821],param_1[0x822]);
  param_1[0x823] = 0;
  if (1 < (uint)param_1[0x822]) {
    FUN_00f47380(param_1[0x821]);
  }
  FUN_007611f0(param_1[0x819],param_1[0x81a]);
  param_1[0x81b] = 0;
  if (1 < (uint)param_1[0x81a]) {
    FUN_00f47380(param_1[0x819]);
  }
  FUN_00b638b0(param_1 + 0x80e);
  FUN_00b638b0(param_1 + 0x804);
  FUN_00b638b0(param_1 + 0x7fc);
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    param_1[0xe] = 0;
    FUN_00571db0(piVar1,param_1[0xf],param_1[0x10],param_1[0x11],param_1[0x12]);
  }
  param_1[0xd] = &PTR_FUN_013eb394;
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c7ff00 @ 0x00c7ff00 (SporeApp(V2).c:1368635)
void FUN_00c7ff00(int param_1)
{
  FUN_007611f0(*(int *)(param_1 + 0x2c),*(uint *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (1 < *(uint *)(param_1 + 0x30)) {
    FUN_00f47380(*(int *)(param_1 + 0x2c));
  }
  FUN_007611f0(*(int *)(param_1 + 0xc),*(uint *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (1 < *(uint *)(param_1 + 0x10)) {
    FUN_00f47380(*(int *)(param_1 + 0xc));
  }
  return;
}

// eastl_sp_vector_allocator_erase_136930 @ 0x00c7ff60 (SporeApp(V2).c:1368653)
undefined4 * eastl_sp_vector_allocator_erase_136930(void *this, undefined4 *param_1)
{
  if (param_1 + 4 < *(undefined4 **)((int)this + 4)) {
    sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(param_1 + 4,*(undefined4 **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x10;
  return param_1;
}

// FUN_00c7ff90 @ 0x00c7ff90 (SporeApp(V2).c:1368665)
undefined4 * FUN_00c7ff90(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b18660(param_1);
  param_1[0xd] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_014733a0;
  param_1[1] = &PTR_LAB_01473390;
  param_1[0xd] = &PTR_LAB_01473380;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  FUN_00c7ea70(param_1 + 0x14);
  param_1[0x7f5] = 0;
  param_1[0x7f6] = 0;
  *(undefined1 *)(param_1 + 0x7f4) = 0;
  param_1[0x7f7] = 0xbf800000;
  param_1[0x7f8] = 0xbf800000;
  param_1[0x7f9] = 0xbf800000;
  param_1[0x7fa] = 0xffffffff;
  FUN_00b63890(param_1 + 0x7fc);
  FUN_00b63890(param_1 + 0x804);
  *(undefined1 *)(param_1 + 0x80c) = 0;
  *(undefined1 *)((int)param_1 + 0x2031) = 0;
  FUN_00b63890(param_1 + 0x80e);
  *(undefined1 *)(param_1 + 0x816) = 0;
  param_1[0x817] = 0xffffffff;
  param_1[0x81c] = 0x3f800000;
  param_1[0x81d] = 0x40000000;
  param_1[0x81b] = 0;
  param_1[0x81e] = 0;
  param_1[0x81a] = 1;
  param_1[0x819] = &DAT_0154df28;
  param_1[0x824] = 0x3f800000;
  param_1[0x825] = 0x40000000;
  param_1[0x821] = &DAT_0154df28;
  param_1[0x822] = 1;
  param_1[0x823] = 0;
  param_1[0x826] = 0;
  puVar1 = param_1 + 0x829;
  param_1[0x82a] = 0;
  param_1[0x82b] = 0;
  param_1[0x82c] = 0;
  param_1[0x82a] = puVar1;
  *puVar1 = puVar1;
  param_1[0x82b] = 0;
  *(undefined1 *)(param_1 + 0x82c) = 0;
  param_1[0x82d] = 0;
  return param_1;
}

// FUN_00c800f0 @ 0x00c800f0 (SporeApp(V2).c:1368722)
undefined4 * FUN_00c800f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c7fdd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c80110 @ 0x00c80110 (SporeApp(V2).c:1368734) [frame]
int FUN_00c80110(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00833840(this,local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_10 = *param_1;
    local_c = param_1[1];
    local_8 = param_1[2];
    local_4 = 0;
    FUN_00a26e10(this,local_1c,&local_10);
  }
  return local_1c[0] + 0xc;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c80180 @ 0x00c80180
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ local_84 = (undefined4 **)ABS(local_60); */
void FUN_00c80180_ghidra(float *param_1, undefined4 *param_2)
{
  ghidra_unimplemented("FUN_00c80180_ghidra");
}
#if 0
  undefined4 *puVar1;
  undefined4 *puVar2;
  int ***pppiVar3;
  int ****ppppiVar4;
  float fVar5;
  int **ppiVar6;
  int **ppiVar7;
  int ***pppiVar8;
  undefined4 ****ppppuVar9;
  undefined4 ****ppppuVar10;
  int ***pppiVar11;
  undefined4 ****ppppuVar12;
  int **ppiVar13;
  undefined4 ***pppuVar14;
  int ****ppppiVar15;
  int *piVar16;
  int ***local_90;
  int ***local_8c;
  undefined4 **local_84;
  float local_80;
  undefined1 local_7c [4];
  undefined4 ***local_78;
  undefined4 ***local_74;
  undefined4 ***local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_60;
  float local_5c;
  int local_58;
  int **local_54;
  int **local_50;
  int **local_4c;
  float local_48 [2];
  int **local_40;
  int **local_3c;
  int **local_38;
  undefined4 **local_34;
  int local_30 [12];
  
  puVar1 = (undefined4 *)param_2[1];
  puVar2 = (undefined4 *)*param_2;
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar2);
  local_78 = &local_78;
  param_2[1] = param_2[1] + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  local_80 = *param_1;
  fVar5 = ABS(local_80);
  local_90 = (int ***)&local_90;
  local_5c = param_1[1];
  local_48[0] = ABS(local_5c);
  local_60 = param_1[2];
  local_70 = (undefined4 ****)0x0;
  local_84 = (undefined4 **)ABS(local_60);
  local_6c = 0;
  local_68 = 0;
  if (((float)local_84 < fVar5) || ((float)local_84 < local_48[0])) {
    if (local_48[0] < fVar5) {
      ppiVar6 = (int **)(int)((local_5c / local_80 + 1.0) * 2.0);
      ppiVar7 = (int **)(int)((param_1[2] / fVar5 + 1.0) * 2.0);
      ppiVar13 = (int **)0x2;
      if (*param_1 < 0.0) {
        ppiVar13 = (int **)0x3;
      }
    }
    else {
      ppiVar6 = (int **)(int)((local_60 / local_5c + 1.0) * 2.0);
      ppiVar7 = (int **)(int)((*param_1 / local_48[0] + 1.0) * 2.0);
      if (param_1[1] < 0.0) {
        ppiVar13 = (int **)0x5;
      }
      else {
        ppiVar13 = (int **)0x4;
      }
    }
  }
  else {
    ppiVar6 = (int **)(int)((local_80 / local_60 + 1.0) * 2.0);
    local_84 = (undefined4 **)((param_1[1] / (float)local_84 + 1.0) * 2.0);
    ppiVar7 = (int **)(int)(float)local_84;
    if (param_1[2] < 0.0) {
      ppiVar13 = (int **)0x1;
    }
    else {
      ppiVar13 = (int **)0x0;
    }
  }
  if (ppiVar6 == (int **)0x4) {
    ppiVar6 = (int **)0x3;
  }
  if (ppiVar7 == (int **)0x4) {
    ppiVar7 = (int **)0x3;
  }
  local_8c = local_90;
  local_74 = local_78;
  pppiVar8 = (int ***)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
  if (pppiVar8 + 2 != (int ***)0x0) {
    pppiVar8[2] = ppiVar6;
    pppiVar8[3] = ppiVar7;
    pppiVar8[4] = ppiVar13;
  }
  *pppiVar8 = (int **)&local_90;
  pppiVar8[1] = (int **)local_8c;
  *local_8c = (int **)pppiVar8;
  local_8c = pppiVar8;
  if ((int ****)local_90 != &local_90) {
    do {
      pppiVar8 = (int ***)local_90[2];
      pppiVar3 = (int ***)local_90[3];
      pppiVar11 = (int ***)local_90[4];
      *local_90[1] = (int *)*local_90;
      (*local_90)[1] = (int *)local_90[1];
      local_54 = (int **)pppiVar8;
      local_50 = (int **)pppiVar3;
      local_4c = (int **)pppiVar11;
      FUN_00f47380((int)local_90);
      pppuVar14 = (undefined4 ***)
                  ((int)(pppiVar8 + (int)(pppiVar3 + (int)pppiVar11)) * 0x54 + local_58);
      local_84 = pppuVar14;
      ppppuVar12 = &local_78;
      ppppuVar9 = (undefined4 ****)local_70;
      if ((undefined4 ****)local_70 == (undefined4 ****)0x0) {
LAB_00c80463:
        FUN_00ebbe70(local_7c,local_48,(uint *)&local_84);
        FUN_00c7e1c0((int *)&local_54,local_30);
        piVar16 = local_30;
        local_80 = 5.60519e-45;
        do {
          pppiVar11 = (int ***)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
          if (pppiVar11 + 2 != (int ***)0x0) {
            pppiVar11[2] = (int **)*piVar16;
            pppiVar11[3] = (int **)piVar16[1];
            pppiVar11[4] = (int **)piVar16[2];
          }
          *pppiVar11 = (int **)&local_90;
          pppiVar11[1] = (int **)local_8c;
          piVar16 = piVar16 + 3;
          local_80 = (float)((int)local_80 + -1);
          *local_8c = (int **)pppiVar11;
          local_8c = pppiVar11;
        } while (local_80 != 0.0);
        piVar16 = (int *)param_2[1];
        local_38 = local_4c;
        local_40 = (int **)pppiVar8;
        local_3c = (int **)pppiVar3;
        local_34 = pppuVar14;
        if (piVar16 < (int *)param_2[2]) {
          param_2[1] = piVar16 + 4;
          if (piVar16 != (int *)0x0) {
            *piVar16 = (int)pppiVar8;
            piVar16[1] = (int)pppiVar3;
            piVar16[2] = (int)local_4c;
            piVar16[3] = (int)pppuVar14;
          }
        }
        else {
          FUN_00c19d10(param_2,piVar16,&local_40);
        }
      }
      else {
        do {
          if (ppppuVar9[4] < pppuVar14) {
            ppppuVar10 = (undefined4 ****)*ppppuVar9;
          }
          else {
            ppppuVar10 = (undefined4 ****)ppppuVar9[1];
            ppppuVar12 = ppppuVar9;
          }
          ppppuVar9 = ppppuVar10;
        } while (ppppuVar10 != (undefined4 ****)0x0);
        if ((ppppuVar12 == &local_78) || (pppuVar14 < ppppuVar12[4])) goto LAB_00c80463;
      }
    } while ((int ****)local_90 != &local_90);
  }
  ppppiVar15 = (int ****)local_90;
  ppppuVar12 = (undefined4 ****)local_70;
  if ((int ****)local_90 != &local_90) {
    do {
      ppppiVar4 = (int ****)*ppppiVar15;
      FUN_00f47380((int)ppppiVar15);
      ppppiVar15 = ppppiVar4;
      ppppuVar12 = (undefined4 ****)local_70;
    } while (ppppiVar4 != &local_90);
  }
  while (ppppuVar12 != (undefined4 ****)0x0) {
    sym_1_DoNukeSubtree_12a3b0(*ppppuVar12);
    ppppuVar9 = (undefined4 ****)ppppuVar12[1];
    FUN_00f47380((int)ppppuVar12);
    ppppuVar12 = ppppuVar9;
  }
  return;
#endif

// FUN_00c805b0 @ 0x00c805b0 (SporeApp(V2).c:1368952) [frame]
void FUN_00c805b0(float *param_1, undefined4 *param_2, int param_3_)
{
  GHIDRA_FRAME(0x18);
  char param_3 = (char)param_3_;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar4 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)param_2[1];
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar4);
  local_14 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_c = 0;
  param_2[1] = param_2[1] + ((int)puVar1 - (int)puVar4 >> 4) * -0x10;
  FUN_00c80180(param_1,&local_14);
  puVar3 = local_10;
  puVar1 = local_14;
  for (puVar4 = local_14; puVar4 != puVar3; puVar4 = puVar4 + 4) {
    if ((int)((param_3 == '\0') + 2) <= *(int *)puVar4[3]) {
      puVar2 = (undefined4 *)param_2[1];
      if (puVar2 < (undefined4 *)param_2[2]) {
        param_2[1] = puVar2 + 4;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *puVar4;
          puVar2[1] = puVar4[1];
          puVar2[2] = puVar4[2];
          puVar2[3] = puVar4[3];
        }
      }
      else {
        FUN_00c19d10(param_2,puVar2,puVar4);
      }
    }
  }
  if ((puVar1 != (undefined4 *)0x0) && (puVar1[-1] != 0)) {
    FUN_00f47380((int)puVar1);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00c80680 @ 0x00c80680 (SporeApp(V2).c:1368998) [code_label, frame]
void FUN_00c80680(void *this, int param_1_, uint *param_2)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  extern uint LAB_00c7e490();
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
#define local_10 GHIDRA_FARR(char, [4], 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = param_2[2];
  local_c = *param_2;
  local_8 = param_2[1];
  local_10[0] = param_1;
  FUN_00c7e780(this,0,&LAB_00c7e490,0,local_10);
  if (param_1 == '\0') {
    puVar1 = (undefined4 *)FUN_00c80110((void *)((int)this + 0x2080),param_2);
    *puVar1 = 0;
  }
  else {
    puVar1 = (undefined4 *)FUN_00c80110((void *)((int)this + 0x2060),param_2);
    *puVar1 = 0;
    pvVar2 = (void *)FUN_00b3d420();
    iVar3 = FUN_00b90410(pvVar2,param_2);
    if (iVar3 != 0) {
      uVar4 = 0;
      iVar3 = FUN_00b8f860(iVar3);
      if (iVar3 == 0x29c388a) {
        uVar4 = 2;
      }
      else {
        if (iVar3 == 0x3a8be428) {
          uVar4 = 4;
          pvVar2 = (void *)FUN_00b3d3b0();
          FUN_00b2a750(pvVar2,uVar4);
          return;
        }
        if (iVar3 == 0x6d60a1cc) {
          uVar4 = 1;
          pvVar2 = (void *)FUN_00b3d3b0();
          FUN_00b2a750(pvVar2,uVar4);
          return;
        }
      }
      pvVar2 = (void *)FUN_00b3d3b0();
      FUN_00b2a750(pvVar2,uVar4);
      return;
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c80780 @ 0x00c80780 (SporeApp(V2).c:1369054) [code_label, frame]
void FUN_00c80780(void *this, int param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00c7ed50();
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  void *this_00;
  int iVar9;
  int *piVar10;
  uint *puVar11;
  uint uVar12;
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FARR(int, [2], 0x4c)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_3c GHIDRA_FARR(int, [3], 0x3c)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_50 = *(int **)((int)this + 0x2084);
  iVar8 = (*(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28)) / 0xc;
  local_10 = 0x3f800000;
  local_c = 0x40000000;
  local_18 = 1;
  local_1c = &DAT_0154df28;
  local_14 = 0;
  local_8 = 0;
  piVar10 = (int *)*local_50;
  if (piVar10 == (int *)0x0) {
    local_50 = local_50 + 1;
    iVar9 = *local_50;
    while (iVar9 == 0) {
      local_50 = local_50 + 1;
      iVar9 = *local_50;
    }
    piVar10 = (int *)*local_50;
  }
  piVar5 = *(int **)(*(int *)((int)this + 0x2084) + *(int *)((int)this + 0x2088) * 4);
  piVar7 = local_50;
  local_44 = piVar5;
  if (piVar10 != piVar5) {
    do {
      iVar9 = 0;
      local_60 = iVar8;
      if (0 < iVar8) {
        do {
          piVar5 = (int *)(*(int *)(param_1 + 0x28) + iVar9);
          if (((*piVar10 == *piVar5) && (piVar10[1] == piVar5[1])) && (piVar10[2] == piVar5[2])) {
            puVar11 = (uint *)(*(int *)(param_1 + 0x3c) + iVar9);
            FUN_00833840(local_20,local_4c,puVar11);
            iVar6 = local_4c[0];
            if (local_4c[0] == local_1c[local_18]) {
              local_30 = *puVar11;
              local_2c = puVar11[1];
              local_28 = puVar11[2];
              local_24 = 0;
              FUN_00a26e10(local_20,local_3c,&local_30);
              iVar6 = local_3c[0];
            }
            *(int *)(iVar6 + 0xc) = piVar10[3];
          }
          iVar9 = iVar9 + 0xc;
          local_60 = local_60 + -1;
          piVar7 = local_50;
          piVar5 = local_44;
        } while (local_60 != 0);
      }
      for (piVar10 = (int *)piVar10[4]; piVar10 == (int *)0x0; piVar10 = (int *)*piVar10) {
        piVar10 = piVar7 + 1;
        piVar7 = piVar7 + 1;
        local_50 = piVar7;
      }
    } while (piVar10 != piVar5);
  }
  uVar1 = *(undefined4 *)((int)this + 0x2090);
  uVar2 = *(undefined4 *)((int)this + 0x2094);
  uVar3 = *(undefined4 *)((int)this + 0x2098);
  *(undefined4 *)((int)this + 0x2090) = local_10;
  *(undefined4 *)((int)this + 0x2094) = local_c;
  *(undefined4 *)((int)this + 0x2098) = local_8;
  iVar8 = *(int *)((int)this + 0x2084);
  *(undefined4 **)((int)this + 0x2084) = local_1c;
  uVar12 = *(uint *)((int)this + 0x2088);
  *(uint *)((int)this + 0x2088) = local_18;
  uVar4 = *(undefined4 *)((int)this + 0x208c);
  *(undefined4 *)((int)this + 0x208c) = local_14;
  local_1c = (undefined4 *)iVar8;
  local_18 = uVar12;
  local_14 = uVar4;
  local_10 = uVar1;
  local_c = uVar2;
  local_8 = uVar3;
  FUN_00c7e780(this,0,&LAB_00c7ed50,0,param_1);
  iVar8 = FUN_00b3d3b0();
  FUN_00b2bbe0(iVar8);
  uVar12 = 0xf;
  this_00 = (void *)FUN_00b3d3b0();
  FUN_00b2a750(this_00,uVar12);
  FUN_007611f0((int)local_1c,local_18);
  local_14 = 0;
  if (1 < local_18) {
    FUN_00f47380((int)local_1c);
  }
  return;
}
#undef local_60
#undef local_50
#undef local_4c
#undef local_44
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00c809d0 @ 0x00c809d0 (SporeApp(V2).c:1369176)
undefined4 FUN_00c809d0(void *this, uint *param_1)
{
  int iVar1;
  uint uVar2;
  void *this_00;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  
  iVar4 = *(int *)(*(int *)((int)this + 0x4c) + 0x13c);
  iVar1 = (*(int *)(iVar4 + 0xc0) - *(int *)(iVar4 + 0xbc)) / 0xc;
  uVar2 = 0;
  if (0 < iVar1) {
    puVar6 = *(uint **)(iVar4 + 0xbc);
    do {
      if (((*puVar6 == *param_1) && (puVar6[1] == param_1[1])) && (puVar6[2] == param_1[2]))
      return uVar2 & 0xffffff00;
      uVar2 = uVar2 + 1;
      puVar6 = puVar6 + 3;
    } while ((int)uVar2 < iVar1);
  }
  puVar6 = param_1;
  this_00 = (void *)FUN_00b3d420();
  uVar2 = FUN_00b90410(this_00,puVar6);
  if ((uVar2 != 0) && (iVar1 < 9)) {
    FUN_00c73270(*(void **)((int)this + 0x4c),param_1);
    puVar3 = (undefined4 *)FUN_00c80110((void *)((int)this + 0x2060),param_1);
    *puVar3 = 0;
    iVar4 = FUN_00b3d3b0();
    uVar5 = FUN_00b2bbe0(iVar4);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00c810e0 @ 0x00c810e0 (SporeApp(V2).c:1369514) [ci_lift, frame, vcall_this]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
void FUN_00c810e0_ghidra(void *this, undefined4 *param_1, char *param_2)
{
  GHIDRA_FRAME(0x60);
  undefined4 uVar1;
  undefined4 *puVar2;
  int ******ppppppiVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  int ******ppppppiVar7;
  void *pvVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  uint *puVar13;
  float10 fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_50 GHIDRA_FARR(uint, [2], 0x50)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FARR(uint, [2], 0x44)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int *****, 0x38)
#define local_34 GHIDRA_FVAR(int *****, 0x34)
#define local_2c GHIDRA_FVAR(int *****, 0x2c)
#define local_28 GHIDRA_FVAR(int *****, 0x28)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pcVar4 = param_2;
  if (*(char *)((int)this + 0x2058) != '\0') {
    puVar5 = (undefined4 *)FUN_01021260();
    if ((param_1 == puVar5) && (iVar6 = FUN_01021080(), iVar6 == 0)) {
      iVar6 = FUN_01002bd0();
      iVar6 = FUN_00b1fdb0(iVar6);
      if (*(char *)(iVar6 + 0x158) != '\0') {
        return;
      }
    }
    if (*(int *)((int)this + 0x205c) < 0) {
      fVar14 = FUN_00c71d30((int)param_1);
      local_10 = (float)(((float10)1 - fVar14) * (float10)96.0);
      iVar6 = (int)ROUND(local_10);
      if (local_10 < (float)iVar6) {
        iVar6 = iVar6 + -1;
      }
      *(int *)((int)this + 0x205c) = iVar6;
    }
    DAT_01694ba8 = *(int *)((int)this + 0x205c) / 3;
    DAT_01694ba4 = *(int *)((int)this + 0x205c) / 3;
    iVar6 = param_1[0x4f];
    local_58 = (*(int *)(iVar6 + 0xc0) - *(int *)(iVar6 + 0xbc)) / 0xc;
    if (0 < (int)local_58) {
      param_2 = (char *)0x0;
      local_5c = local_58;
      do {
        puVar5 = (undefined4 *)FUN_00c80110(pcVar4 + 8,(uint *)(param_2 + *(int *)(iVar6 + 0xbc)));
        param_2 = param_2 + 0xc;
        local_5c = local_5c + -1;
        *puVar5 = 0;
      } while (local_5c != 0);
    }
    local_5c = (*(int *)(iVar6 + 0xd4) - *(int *)(iVar6 + 0xd0)) / 0xc;
    local_48 = local_5c;
    if (0 < (int)local_5c) {
      param_2 = (char *)0x0;
      do {
        puVar13 = (uint *)(param_2 + *(int *)(iVar6 + 0xd0));
        FUN_00833840(pcVar4 + 0x28,local_50,puVar13);
        uVar11 = local_50[0];
        if (local_50[0] == *(uint *)(*(int *)(pcVar4 + 0x2c) + *(int *)(pcVar4 + 0x30) * 4)) {
          local_20 = *puVar13;
          local_1c = puVar13[1];
          local_18 = puVar13[2];
          local_14 = 0;
          FUN_00a26e10(pcVar4 + 0x28,local_44,&local_20);
          uVar11 = local_44[0];
        }
        param_2 = param_2 + 0xc;
        local_5c = local_5c - 1;
        *(undefined4 *)(uVar11 + 0xc) = 0;
      } while (local_5c != 0);
    }
    FUN_00c7e780(this,param_1,FUN_00c81070,0,pcVar4);
    *(undefined4 *)((int)this + 0x205c) = *(undefined4 *)(pcVar4 + 4);
    uVar15 = *(undefined4 *)((int)this + 0x2078);
    uVar16 = *(undefined4 *)((int)this + 0x2070);
    uVar1 = *(undefined4 *)((int)this + 0x2074);
    *(undefined4 *)((int)this + 0x2070) = *(undefined4 *)(pcVar4 + 0x18);
    *(undefined4 *)((int)this + 0x2074) = *(undefined4 *)(pcVar4 + 0x1c);
    *(undefined4 *)((int)this + 0x2078) = *(undefined4 *)(pcVar4 + 0x20);
    *(undefined4 *)(pcVar4 + 0x18) = uVar16;
    *(undefined4 *)(pcVar4 + 0x1c) = uVar1;
    *(undefined4 *)(pcVar4 + 0x20) = uVar15;
    uVar15 = *(undefined4 *)((int)this + 0x2064);
    *(undefined4 *)((int)this + 0x2064) = *(undefined4 *)(pcVar4 + 0xc);
    *(undefined4 *)(pcVar4 + 0xc) = uVar15;
    uVar15 = *(undefined4 *)((int)this + 0x2068);
    *(undefined4 *)((int)this + 0x2068) = *(undefined4 *)(pcVar4 + 0x10);
    *(undefined4 *)(pcVar4 + 0x10) = uVar15;
    uVar15 = *(undefined4 *)((int)this + 0x206c);
    *(undefined4 *)((int)this + 0x206c) = *(undefined4 *)(pcVar4 + 0x14);
    *(undefined4 *)(pcVar4 + 0x14) = uVar15;
    local_3c = *(undefined4 *)((int)this + 0x2098);
    uVar15 = *(undefined4 *)((int)this + 0x2090);
    uVar16 = *(undefined4 *)((int)this + 0x2094);
    *(undefined4 *)((int)this + 0x2090) = *(undefined4 *)(pcVar4 + 0x38);
    *(undefined4 *)((int)this + 0x2094) = *(undefined4 *)(pcVar4 + 0x3c);
    *(undefined4 *)((int)this + 0x2098) = *(undefined4 *)(pcVar4 + 0x40);
    *(undefined4 *)(pcVar4 + 0x38) = uVar15;
    *(undefined4 *)(pcVar4 + 0x3c) = uVar16;
    *(undefined4 *)(pcVar4 + 0x40) = local_3c;
    uVar15 = *(undefined4 *)((int)this + 0x2084);
    *(undefined4 *)((int)this + 0x2084) = *(undefined4 *)(pcVar4 + 0x2c);
    *(undefined4 *)(pcVar4 + 0x2c) = uVar15;
    uVar15 = *(undefined4 *)((int)this + 0x2088);
    *(undefined4 *)((int)this + 0x2088) = *(undefined4 *)(pcVar4 + 0x30);
    *(undefined4 *)(pcVar4 + 0x30) = uVar15;
    uVar15 = *(undefined4 *)((int)this + 0x208c);
    *(undefined4 *)((int)this + 0x208c) = *(undefined4 *)(pcVar4 + 0x34);
    local_2c = (int *****)&local_2c;
    *(undefined4 *)(pcVar4 + 0x34) = uVar15;
    local_28 = local_2c;
    if (0 < (int)local_58) {
      param_2 = (char *)0x0;
      do {
        pfVar12 = (float *)(param_2 + *(int *)(iVar6 + 0xbc));
        FUN_00833840((void *)((int)this + 0x2060),local_44,(uint *)pfVar12);
        uVar11 = local_44[0];
        if (local_44[0] ==
            *(uint *)(*(int *)((int)this + 0x2064) + *(int *)((int)this + 0x2068) * 4)) {
          local_10 = *pfVar12;
          local_c = pfVar12[1];
          local_8 = pfVar12[2];
          local_4 = 0;
          FUN_00a26e10((void *)((int)this + 0x2060),&local_20,(uint *)&local_10);
          uVar11 = local_20;
        }
        if (*(int *)(uVar11 + 0xc) == 0) {
          ppppppiVar7 = (int ******)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
          if (ppppppiVar7 + 2 != (int ******)0x0) {
            ppppppiVar7[2] = (int *****)ghidra_f2p(*pfVar12);
            ppppppiVar7[3] = (int *****)ghidra_f2p(pfVar12[1]);
            ppppppiVar7[4] = (int *****)ghidra_f2p(pfVar12[2]);
          }
          *ppppppiVar7 = (int *****)&local_2c;
          ppppppiVar7[1] = local_28;
          *local_28 = (int ****)ppppppiVar7;
          local_5c = 0x540e11a3;
          local_28 = (int *****)ppppppiVar7;
          FUN_00a21dc0((void *)((int)this + 0x20a0),(int *)local_50,(uint *)pfVar12);
          if (local_50[0] != (int)this + 0x20a4U) {
            local_5c = *(undefined4 *)(local_50[0] + 0x1c);
          }
          puVar5 = (undefined4 *)FUN_01021260();
          if (param_1 == puVar5) {
            pvVar8 = (void *)FUN_00b3d420();
            piVar9 = (int *)FUN_00b90410(pvVar8,(uint *)pfVar12);
            iVar10 = (**(code **)(*piVar9 + 0x28))((void *)(piVar9));
            if (iVar10 != 0) {
              uVar15 = 0x131a9f54;
              *(int *)(DAT_016e0d08 + 0x34) = iVar10;
              pvVar8 = (void *)FUN_00b3d3e0();
              FUN_00dd8640(pvVar8,local_5c,uVar15);
            }
          }
        }
        param_2 = param_2 + 0xc;
        local_58 = local_58 + -1;
      } while (local_58 != 0);
    }
    local_38 = (int *****)&local_38;
    local_34 = local_38;
    if (((*(uint *)(iVar6 + 0x2c) & 0x800) == 0) && (0 < (int)local_48)) {
      param_2 = (char *)0x0;
      local_58 = local_48;
      do {
        pfVar12 = (float *)(param_2 + *(int *)(iVar6 + 0xd0));
        FUN_00833840((void *)((int)this + 0x2080),local_44,(uint *)pfVar12);
        uVar11 = local_44[0];
        if (local_44[0] ==
            *(uint *)(*(int *)((int)this + 0x2084) + *(int *)((int)this + 0x2088) * 4)) {
          local_10 = *pfVar12;
          local_c = pfVar12[1];
          local_8 = pfVar12[2];
          local_48 = local_48 & 0xffffff00;
          local_4 = 0;
          FUN_00a26e10((void *)((int)this + 0x2080),&local_20,(uint *)&local_10);
          uVar11 = local_20;
        }
        if (*(int *)(uVar11 + 0xc) == 0) {
          ppppppiVar7 = (int ******)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
          if (ppppppiVar7 + 2 != (int ******)0x0) {
            ppppppiVar7[2] = (int *****)ghidra_f2p(*pfVar12);
            ppppppiVar7[3] = (int *****)ghidra_f2p(pfVar12[1]);
            ppppppiVar7[4] = (int *****)ghidra_f2p(pfVar12[2]);
          }
          *ppppppiVar7 = (int *****)&local_38;
          ppppppiVar7[1] = local_34;
          *local_34 = (int ****)ppppppiVar7;
          local_34 = (int *****)ppppppiVar7;
          FUN_00a21dc0((void *)((int)this + 0x20a0),(int *)local_50,(uint *)pfVar12);
          if (local_50[0] == (int)this + 0x20a4U) {
            uVar15 = 0x540e11a3;
          }
          else {
            uVar15 = *(undefined4 *)(local_50[0] + 0x1c);
          }
          puVar5 = (undefined4 *)FUN_01021260();
          if (param_1 == puVar5) {
            pvVar8 = (void *)FUN_00401090();
            pvVar8 = FUN_004df550(pvVar8,(uint *)pfVar12);
            if ((pvVar8 != (void *)0x0) && (*(int *)((int)pvVar8 + 0x51c) != 0)) {
              uVar16 = 0x131a9f54;
              *(int *)(DAT_016e0d08 + 0x34) = *(int *)((int)pvVar8 + 0x51c);
              pvVar8 = (void *)FUN_00b3d3e0();
              FUN_00dd8640(pvVar8,uVar15,uVar16);
            }
          }
        }
        param_2 = param_2 + 0xc;
        local_58 = local_58 - 1;
      } while (local_58 != 0);
    }
    FUN_00b3d430();
    ppppppiVar7 = (int ******)local_2c;
    if ((int ******)local_2c != &local_2c) {
      do {
        FUN_00bbc540((uint *)(ppppppiVar7 + 2),param_1);
        ppppppiVar7 = (int ******)*ppppppiVar7;
      } while (ppppppiVar7 != &local_2c);
    }
    ppppppiVar7 = (int ******)local_38;
    if ((int ******)local_38 != &local_38) {
      do {
        FUN_00bbcb10((uint *)(ppppppiVar7 + 2),param_1);
        ppppppiVar7 = (int ******)*ppppppiVar7;
      } while (ppppppiVar7 != &local_38);
    }
    if (((int ******)local_2c != &local_2c) || ((int ******)local_38 != &local_38)) {
      FUN_00bbf2b0(param_1);
      FUN_00bbe740(param_1);
    }
    puVar5 = *(undefined4 **)((int)this + 0x20ac);
    while (puVar5 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar5);
      puVar2 = (undefined4 *)puVar5[1];
      FUN_00f47380((int)puVar5);
      puVar5 = puVar2;
    }
    iVar6 = (int)this + 0x20a4;
    *(int *)((int)this + 0x20a8) = iVar6;
    *(int *)iVar6 = iVar6;
    *(undefined4 *)((int)this + 0x20ac) = 0;
    *(undefined1 *)((int)this + 0x20b0) = 0;
    *(undefined4 *)((int)this + 0x20b4) = 0;
    uVar11 = (uint)(*pcVar4 != '\0');
    if (pcVar4[1] != '\0') {
      uVar11 = uVar11 | 2;
    }
    if (pcVar4[2] != '\0') {
      uVar11 = uVar11 | 4;
    }
    if (uVar11 != 0) {
      pvVar8 = (void *)FUN_00b3d3b0();
      FUN_00b2a750(pvVar8,uVar11);
    }
    ppppppiVar7 = (int ******)local_38;
    if ((int ******)local_38 != &local_38) {
      do {
        ppppppiVar3 = (int ******)*ppppppiVar7;
        FUN_00f47380((int)ppppppiVar7);
        ppppppiVar7 = ppppppiVar3;
      } while (ppppppiVar3 != &local_38);
    }
    ppppppiVar7 = (int ******)local_2c;
    if ((int ******)local_2c != &local_2c) {
      do {
        ppppppiVar3 = (int ******)*ppppppiVar7;
        FUN_00f47380((int)ppppppiVar7);
        ppppppiVar7 = ppppppiVar3;
      } while (ppppppiVar3 != &local_2c);
    }
  }
  return;
}
#undef local_5c
#undef local_58
#undef local_50
#undef local_48
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00c817e0 @ 0x00c817e0 (SporeApp(V2).c:1369812) [frame]
void FUN_00c817e0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  int iVar2;
#define local_48 GHIDRA_FARR(char, [4], 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_3c = &DAT_0154df28;
  local_1c = &DAT_0154df28;
  local_48[0] = '\0';
  local_48[1] = 0;
  local_48[2] = 0;
  local_44 = 0;
  local_30 = 0x3f800000;
  local_2c = 0x40000000;
  local_38 = 1;
  local_34 = 0;
  local_28 = 0;
  local_10 = 0x3f800000;
  local_c = 0x40000000;
  local_18 = 1;
  local_14 = 0;
  local_8 = 0;
  iVar1 = FUN_00b8de30(param_1[0x4f]);
  iVar2 = FUN_01021240();
  if (iVar1 == iVar2) {
    FUN_00c810e0(this,param_1,local_48);
  }
  FUN_00c7ff00((int)local_48);
  return;
}
#undef local_48
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00c81890 @ 0x00c81890 (SporeApp(V2).c:1369859) [frame]
#undef DAT_01694bb8
#undef DAT_01694bbc
#undef DAT_01694bc0
#define DAT_01694bb8 (*(uint *)GIMG(0x1694bb8))
#define DAT_01694bbc (*(uint *)GIMG(0x1694bbc))
#define DAT_01694bc0 (*(uint *)GIMG(0x1694bc0))
void FUN_00c81890(void *this, int param_1, uint *param_2, uint param_3, int *param_4)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (0 < (int)param_3) {
    FUN_00c809d0(this,param_2);
  }
  puVar6 = param_2;
  pvVar3 = (void *)FUN_00b3d420();
  iVar4 = FUN_00b90410(pvVar3,puVar6);
  iVar9 = 0;
  iVar4 = FUN_00b8f860(iVar4);
  if (iVar4 == 0x29c388a) {
    iVar9 = 1;
  }
  else if (iVar4 == 0x3a8be428) {
    iVar9 = 0;
  }
  else if (iVar4 == 0x6d60a1cc) {
    iVar9 = 2;
  }
  iVar4 = iVar9 * 0x10;
  local_4 = *(uint *)(iVar4 + 0xc + param_1);
  local_8 = *(uint *)(iVar4 + 8 + param_1);
  uVar1 = *(uint *)(iVar4 + 4 + param_1);
  puVar6 = (uint *)(iVar4 + 4 + param_1);
  uVar2 = puVar6[3];
  puVar6[3] = param_3;
  if ((int)param_3 < 1) {
    param_2 = &DAT_01694bb8;
  }
  *puVar6 = *param_2;
  puVar6[1] = param_2[1];
  puVar6[2] = param_2[2];
  if ((((*puVar6 != uVar1) || (puVar6[1] != local_8)) || (puVar6[2] != local_4)) ||
     (uVar2 != param_3)) {
    local_c = uVar1;
    if ((0 < (int)param_3) &&
       (((*puVar6 != DAT_01694bb8 || (puVar6[1] != DAT_01694bbc)) || (puVar6[2] != DAT_01694bc0))))
    {
      piVar5 = (int *)FUN_00c80110((void *)((int)this + 0x2060),puVar6);
      *piVar5 = *piVar5 + 1;
    }
    if ((0 < (int)uVar2) &&
       (((uVar1 != DAT_01694bb8 || (local_8 != DAT_01694bbc)) || (local_4 != DAT_01694bc0)))) {
      pvVar3 = (void *)((int)this + 0x2060);
      piVar5 = (int *)FUN_00c80110(pvVar3,&local_c);
      *piVar5 = *piVar5 + -1;
      if (*piVar5 == 0) {
        if (param_4 != (int *)0x0) {
          iVar4 = 0;
          iVar10 = param_4[1] - *param_4 >> 4;
          if (0 < iVar10) {
            iVar8 = 0;
            do {
              piVar5 = *(int **)(iVar8 + 0xc + *param_4);
              puVar6 = (uint *)(piVar5 + iVar9 * 4 + 1);
              if (1 < *piVar5) {
                if (puVar6[3] == 0) {
LAB_00c81a6c: ;
                  puVar6[3] = uVar2;
                  *puVar6 = local_c;
                  puVar6[1] = local_8;
                  puVar6[2] = local_4;
                  piVar5 = (int *)FUN_00c80110(pvVar3,&local_c);
                  *piVar5 = *piVar5 + 1;
                  return;
                }
                piVar5 = (int *)FUN_00c80110(pvVar3,puVar6);
                if (1 < *piVar5) {
                  if ((0 < (int)puVar6[3]) &&
                     (uVar7 = FUN_005f78f0((int *)puVar6,(int *)&DAT_01694bb8), (char)uVar7 != '\0')
                     ) {
                    piVar5 = (int *)FUN_00c80110(pvVar3,puVar6);
                    *piVar5 = *piVar5 + -1;
                  }
                  goto LAB_00c81a6c;
                }
              }
              iVar4 = iVar4 + 1;
              iVar8 = iVar8 + 0x10;
            } while (iVar4 < iVar10);
          }
        }
        puVar6 = FUN_0103de50((void *)((int)this + 0x20a0),&local_c);
        *puVar6 = 0x388deb10;
      }
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01694bb8
#undef DAT_01694bbc
#undef DAT_01694bc0
#define DAT_01694bb8 (*(int *)GIMG(0x1694bb8))
#define DAT_01694bbc (*(int *)GIMG(0x1694bbc))
#define DAT_01694bc0 (*(int *)GIMG(0x1694bc0))

// FUN_00c81ab0 @ 0x00c81ab0 (SporeApp(V2).c:1369968) [ci_lift, frame, regvars]
#undef DAT_01694bb8
#undef DAT_01694bbc
#undef DAT_01694bc0
#undef _DAT_01694bac
#undef _DAT_01694bb0
#undef _DAT_01694bb4
#define DAT_01694bb8 (*(uint *)GIMG(0x1694bb8))
#define DAT_01694bbc (*(uint *)GIMG(0x1694bbc))
#define DAT_01694bc0 (*(uint *)GIMG(0x1694bc0))
#define _DAT_01694bac (*(undefined4 *)GIMG(0x1694bac))
#define _DAT_01694bb0 (*(undefined4 *)GIMG(0x1694bb0))
#define _DAT_01694bb4 (*(undefined4 *)GIMG(0x1694bb4))
uint FUN_00c81ab0_ghidra(void *this, uint *param_1, float *param_2, int param_3_)
{
  GHIDRA_FRAME(0x20);
  char param_3 = (char)param_3_;
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  bool bVar11;
  undefined4 in_EAX;
  int iVar12;
  void *pvVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  fVar2 = *param_2;
  if ((fVar2 == _DAT_01694bac) && (param_2[1] == _DAT_01694bb0)) {
    fVar3 = param_2[2];
    if (fVar3 == _DAT_01694bb4) {
      return CONCAT22((short)((uint)in_EAX >> 0x10),
                      CONCAT11((fVar3 == _DAT_01694bb4) << 6 |
                               (NAN(fVar3) || NAN(_DAT_01694bb4)) << 2 | 2U | fVar3 < _DAT_01694bb4,
                               (char)in_EAX));
    }
  }
  if (((*param_1 != DAT_01694bb8) || (param_1[1] != DAT_01694bbc)) ||
     (uVar16 = param_1[2], uVar16 != DAT_01694bc0)) {
    iVar14 = *(int *)(*(int *)((int)this + 0x4c) + 0x13c);
    fVar7 = ABS(fVar2);
    iVar5 = *(int *)(iVar14 + 0xc0);
    iVar6 = *(int *)(iVar14 + 0xbc);
    fVar3 = param_2[1];
    fVar9 = ABS(fVar3);
    fVar4 = param_2[2];
    fVar8 = ABS(fVar4);
    if ((fVar8 < fVar7) || (fVar8 < fVar9)) {
      if (fVar9 < fVar7) {
        local_20 = (int)((fVar3 / fVar2 + 1.0) * 2.0);
        local_1c = (int)((param_2[2] / fVar7 + 1.0) * 2.0);
        local_18 = 2;
        if (*param_2 < 0.0) {
          local_18 = 3;
        }
      }
      else {
        local_20 = (int)((fVar4 / fVar3 + 1.0) * 2.0);
        local_1c = (int)((*param_2 / fVar9 + 1.0) * 2.0);
        if (param_2[1] < 0.0) {
          local_18 = 5;
        }
        else {
          local_18 = 4;
        }
      }
    }
    else {
      local_20 = (int)((fVar2 / fVar4 + 1.0) * 2.0);
      local_1c = (int)((param_2[1] / fVar8 + 1.0) * 2.0);
      if (param_2[2] < 0.0) {
        local_18 = 1;
      }
      else {
        local_18 = 0;
      }
    }
    if (local_20 == 4) {
      local_20 = 3;
    }
    if (local_1c == 4) {
      local_1c = 3;
    }
    piVar1 = (int *)((local_20 + (local_1c + local_18 * 4) * 4) * 0x54 + 0x50 + (int)this);
    local_14 = (int *)0x0;
    local_10 = (int *)0x0;
    local_c = 0;
    FUN_00c805b0(param_2,&local_14,'\0');
    if ((uint)((int)local_10 - (int)local_14 >> 4) < 3) {
      FUN_00c805b0(param_2,&local_14,'\x01');
    }
    if (((local_14 != local_10) && (*local_14 == local_20)) &&
       ((local_14[1] == local_1c && ((local_14[2] == local_18 && ((int *)local_14[3] == piVar1))))))
    {
      eastl_sp_vector_allocator_erase_136930(&local_14,local_14);
    }
    piVar15 = local_14;
    FUN_00c81890(this,(int)piVar1,param_1,1,(int *)&local_14);
    if ((*piVar1 < 3) && (piVar15 != local_10)) {
      iVar12 = piVar15[3];
      eastl_sp_vector_allocator_erase_136930(&local_14,piVar15);
      FUN_00c81890(this,iVar12,param_1,1,(int *)&local_14);
      piVar15 = local_14;
    }
    iVar12 = FUN_00b3d3b0();
    FUN_00b2bbe0(iVar12);
    pvVar13 = (void *)FUN_00b3d420();
    iVar12 = FUN_00b90410(pvVar13,param_1);
    uVar16 = 0;
    if (iVar12 != 0) {
      uVar16 = 0;
      iVar12 = FUN_00b8f860(iVar12);
      if (iVar12 == 0x29c388a) {
        uVar16 = 2;
      }
      else if (iVar12 == 0x3a8be428) {
        uVar16 = 4;
      }
      else if (iVar12 == 0x6d60a1cc) {
        uVar16 = 1;
      }
      pvVar13 = (void *)FUN_00b3d3b0();
      uVar16 = FUN_00b2a750(pvVar13,uVar16);
    }
    if (param_3 != '\0') {
      iVar12 = *(int *)(iVar14 + 0xc0) - *(int *)(iVar14 + 0xbc);
      uVar16 = iVar12 * 0x2aaaaaab;
      uVar10 = iVar12 / 0xc;
      if ((((iVar5 - iVar6) / 0xc < (int)uVar10) &&
          (uVar16 = ((int)uVar10 / 3) * 3, uVar10 == uVar16)) &&
         ((*(uint *)(iVar14 + 0x2c) & 0x800) == 0)) {
        *(undefined1 *)((int)this + 0x2031) = 1;
        iVar14 = FUN_00b3d300();
        pvVar13 = (void *)FUN_00f67d90(iVar14);
        if ((pvVar13 == (void *)0x0) || (bVar11 = FUN_00c772c0(pvVar13,0x541a716), bVar11)) {
          uVar17 = 0x131a9f54;
          uVar18 = 0x398341c;
          pvVar13 = (void *)FUN_00b3d3e0();
          uVar16 = FUN_00dd8640(pvVar13,uVar18,uVar17);
        }
        else {
          FUN_00c77bf0(pvVar13,0x541a716);
          uVar18 = 0xbac0df3e;
          pvVar13 = (void *)FUN_010666a0();
          uVar16 = FUN_0106dcd0(pvVar13,uVar18);
        }
      }
    }
    if ((piVar15 != (int *)0x0) && (piVar15[-1] != 0)) {
      uVar16 = FUN_00f47380((int)piVar15);
    }
  }
  return uVar16;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_01694bb8
#undef DAT_01694bbc
#undef DAT_01694bc0
#undef _DAT_01694bac
#undef _DAT_01694bb0
#undef _DAT_01694bb4
#define DAT_01694bb8 (*(int *)GIMG(0x1694bb8))
#define DAT_01694bbc (*(int *)GIMG(0x1694bbc))
#define DAT_01694bc0 (*(int *)GIMG(0x1694bc0))

// FUN_00c81f40 @ 0x00c81f40 (SporeApp(V2).c:1370129)
void FUN_00c81f40(void *this, int *param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  int *piVar6;
  void *this_00;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  bool bVar14;
  float10 fVar15;
  float10 fVar16;
  float10 fVar17;
  int local_2c;
  int local_28;
  int local_24;
  int local_10;
  
  piVar6 = param_1;
  if (*param_1 != 1) {
    iVar3 = *(int *)(*(int *)((int)this + 0x4c) + 0x13c);
    local_10 = (*(int *)(iVar3 + 0xc0) - *(int *)(iVar3 + 0xbc)) / 0xc;
    if (local_10 != 0) {
      this_00 = (void *)FUN_00b3d420();
      iVar7 = FUN_00a68fb0(&DAT_01694c00,3);
      iVar8 = FUN_00a68fb0(&DAT_01694c00,3);
      iVar9 = FUN_00a68fb0(&DAT_01694c00,3);
      if ((*(int *)(iVar3 + 0x114) - *(int *)(iVar3 + 0x110) >> 2 == local_10) &&
         (*(int *)(iVar3 + 0xfc) - *(int *)(iVar3 + 0xf8) >> 2 == local_10)) {
        fVar15 = FUN_009360d0((int *)&DAT_01694c04);
        fVar16 = FUN_009360d0((int *)&DAT_01694c04);
        fVar17 = FUN_009360d0((int *)&DAT_01694c04);
        iVar12 = 0;
        if (0 < local_10) {
          local_24 = 0;
          do {
            puVar13 = (uint *)(*(int *)(iVar3 + 0xbc) + local_24);
            fVar1 = *(float *)(*(int *)(iVar3 + 0x110) + iVar12 * 4);
            iVar4 = *(int *)(*(int *)(iVar3 + 0xf8) + iVar12 * 4);
            fVar2 = *(float *)(iVar3 + 0x10c);
            iVar10 = FUN_00b90410(this_00,puVar13);
            iVar11 = FUN_00b8f860(iVar10);
            fVar5 = fVar16;
            iVar10 = iVar8;
            if ((((iVar11 == 0x29c388a) || (fVar5 = fVar17, iVar10 = iVar9, iVar11 == 0x3a8be428))
                || (fVar5 = fVar15, iVar10 = iVar7, iVar11 == 0x6d60a1cc)) &&
               ((iVar4 == iVar10 && ((float)fVar5 < fVar1 * fVar2)))) {
              FUN_00c81890(this,(int)param_1,puVar13,1,(int *)0x0);
            }
            local_24 = local_24 + 0xc;
            iVar12 = iVar12 + 1;
          } while (iVar12 < local_10);
          return;
        }
      }
      else {
        local_24 = 0;
        local_2c = 0;
        local_28 = 0;
        if (0 < local_10) {
          param_1 = (int *)0x0;
          do {
            puVar13 = (uint *)(*(int *)(iVar3 + 0xbc) + (int)param_1);
            iVar12 = FUN_00b90410(this_00,puVar13);
            iVar12 = FUN_00b8f860(iVar12);
            if (iVar12 == 0x29c388a) {
              bVar14 = local_2c == iVar8;
              local_2c = local_2c + 1;
LAB_00c82181: ;
              if (bVar14) {
                FUN_00c81890(this,(int)piVar6,puVar13,1,(int *)0x0);
              }
            }
            else {
              if (iVar12 == 0x3a8be428) {
                bVar14 = local_28 == iVar9;
                local_28 = local_28 + 1;
                goto LAB_00c82181;
              }
              if (iVar12 == 0x6d60a1cc) {
                bVar14 = local_24 == iVar7;
                local_24 = local_24 + 1;
                goto LAB_00c82181;
              }
            }
            param_1 = param_1 + 3;
            local_10 = local_10 + -1;
          } while (local_10 != 0);
        }
      }
    }
  }
  return;
}

// FUN_00c821b0 @ 0x00c821b0 (SporeApp(V2).c:1370234) [ci_lift, frame, unknown_ret]
#undef DAT_01694bb8
#undef DAT_01694bbc
#undef DAT_01694bc0
#define DAT_01694bb8 (*(uint *)GIMG(0x1694bb8))
#define DAT_01694bbc (*(uint *)GIMG(0x1694bbc))
#define DAT_01694bc0 (*(uint *)GIMG(0x1694bc0))
undefined4 FUN_00c821b0_ghidra(void *this, int param_1, uint *param_2, uint param_3, int *param_4)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar7 = *(int *)(*(int *)((int)this + 0x4c) + 0x13c);
  piVar9 = *(int **)(iVar7 + 0xd0);
  piVar1 = *(int **)(iVar7 + 0xd4);
  piVar4 = (int *)FUN_00ac0d80(piVar9,piVar1,(int *)param_2);
  if ((piVar4 == piVar1) && ((uint)(((int)piVar1 - (int)piVar9) / 0xc) < 9)) {
    puVar10 = param_2;
    pvVar5 = (void *)FUN_00401090();
    pvVar5 = FUN_004df550(pvVar5,puVar10);
    if (pvVar5 != (void *)0x0) {
      FUN_00c732c0(*(void **)((int)this + 0x4c),param_2);
      puVar6 = (undefined4 *)FUN_00c80110((void *)((int)this + 0x2080),param_2);
      *puVar6 = 0;
    }
  }
  puVar10 = param_2;
  pvVar5 = (void *)FUN_00401090();
  pvVar5 = FUN_004df550(pvVar5,puVar10);
  if ((pvVar5 == (void *)0x0) || (*(int *)((int)pvVar5 + 0x608) == 0)) {
    iVar7 = 0;
  }
  else {
    iVar7 = 1;
  }
  iVar8 = iVar7 * 0x10;
  local_8 = *(uint *)(iVar8 + 0x38 + param_1);
  uVar2 = *(uint *)(iVar8 + 0x34 + param_1);
  uVar3 = *(uint *)(iVar8 + 0x40 + param_1);
  puVar10 = (uint *)(iVar8 + 0x34 + param_1);
  local_4 = puVar10[2];
  *puVar10 = *param_2;
  puVar10[1] = param_2[1];
  puVar10[2] = param_2[2];
  puVar10[3] = param_3;
  if ((((*puVar10 != uVar2) || (puVar10[1] != local_8)) || (puVar10[2] != local_4)) ||
     (uVar3 != param_3)) {
    local_c = uVar2;
    if ((0 < (int)param_3) &&
       (((*puVar10 != DAT_01694bb8 || (puVar10[1] != DAT_01694bbc)) || (puVar10[2] != DAT_01694bc0))
       )) {
      piVar9 = (int *)FUN_00c80110((void *)((int)this + 0x2080),puVar10);
      *piVar9 = *piVar9 + 1;
    }
    if ((0 < (int)uVar3) &&
       (((uVar2 != DAT_01694bb8 || (local_8 != DAT_01694bbc)) || (local_4 != DAT_01694bc0)))) {
      pvVar5 = (void *)((int)this + 0x2080);
      piVar9 = (int *)FUN_00c80110(pvVar5,&local_c);
      *piVar9 = *piVar9 + -1;
      if (*piVar9 == 0) {
        if (param_4 != (int *)0x0) {
          iVar8 = 0;
          iVar13 = param_4[1] - *param_4 >> 4;
          if (0 < iVar13) {
            iVar12 = 0;
            do {
              piVar9 = *(int **)(iVar12 + 0xc + *param_4);
              puVar10 = (uint *)(piVar9 + iVar7 * 4 + 0xd);
              if (1 < *piVar9) {
                if (puVar10[3] == 0) {
LAB_00c823bd: ;
                  *puVar10 = local_c;
                  puVar10[3] = uVar3;
                  puVar10[1] = local_8;
                  puVar10[2] = local_4;
                  piVar9 = (int *)FUN_00c80110(pvVar5,&local_c);
                  *piVar9 = *piVar9 + 1;
                  return GHIDRA_UNKNOWN_RET;
                }
                piVar9 = (int *)FUN_00c80110(pvVar5,puVar10);
                if (1 < *piVar9) {
                  if ((0 < (int)puVar10[3]) &&
                     (uVar11 = FUN_005f78f0((int *)puVar10,(int *)&DAT_01694bb8),
                     (char)uVar11 != '\0')) {
                    piVar9 = (int *)FUN_00c80110(pvVar5,puVar10);
                    *piVar9 = *piVar9 + -1;
                  }
                  goto LAB_00c823bd;
                }
              }
              iVar8 = iVar8 + 1;
              iVar12 = iVar12 + 0x10;
            } while (iVar8 < iVar13);
          }
        }
        puVar10 = FUN_0103de50((void *)((int)this + 0x20a0),&local_c);
        *puVar10 = 0x388deb10;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01694bb8
#undef DAT_01694bbc
#undef DAT_01694bc0
#define DAT_01694bb8 (*(int *)GIMG(0x1694bb8))
#define DAT_01694bbc (*(int *)GIMG(0x1694bbc))
#define DAT_01694bc0 (*(int *)GIMG(0x1694bc0))

// FUN_00c82400 @ 0x00c82400 (SporeApp(V2).c:1370347) [ci_lift, frame, regvars]
#undef DAT_016e0d08
#define DAT_016e0d08 (*(undefined * *)GIMG(0x16e0d08))
uint FUN_00c82400_ghidra(void *this, uint *param_1, float *param_2, int param_3_)
{
  GHIDRA_FRAME(0x20);
  char param_3 = (char)param_3_;
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  int *piVar9;
  bool bVar10;
  uint uVar11;
  uint uVar12;
  void *pvVar13;
  int iVar14;
  undefined3 extraout_var;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar14 = *(int *)(*(int *)((int)this + 0x4c) + 0x13c);
  iVar15 = *(int *)(iVar14 + 0xd4) - *(int *)(iVar14 + 0xd0);
  uVar11 = iVar15 * 0x2aaaaaab;
  if ((*(uint *)(iVar14 + 0x2c) & 0x800) == 0) {
    fVar2 = *param_2;
    fVar5 = ABS(fVar2);
    fVar3 = param_2[1];
    fVar7 = ABS(fVar3);
    fVar4 = param_2[2];
    fVar6 = ABS(fVar4);
    if ((fVar6 < fVar5) || (fVar6 < fVar7)) {
      if (fVar7 < fVar5) {
        local_20 = (int)((fVar3 / fVar2 + 1.0) * 2.0);
        local_1c = (int)((param_2[2] / fVar5 + 1.0) * 2.0);
        local_18 = 2;
        if (*param_2 < 0.0) {
          local_18 = 3;
        }
      }
      else {
        local_20 = (int)((fVar4 / fVar3 + 1.0) * 2.0);
        local_1c = (int)((*param_2 / fVar7 + 1.0) * 2.0);
        if (param_2[1] < 0.0) {
          local_18 = 5;
        }
        else {
          local_18 = 4;
        }
      }
    }
    else {
      local_20 = (int)((fVar2 / fVar4 + 1.0) * 2.0);
      local_1c = (int)((param_2[1] / fVar6 + 1.0) * 2.0);
      if (param_2[2] < 0.0) {
        local_18 = 1;
      }
      else {
        local_18 = 0;
      }
    }
    if (local_20 == 4) {
      local_20 = 3;
    }
    if (local_1c == 4) {
      local_1c = 3;
    }
    piVar1 = (int *)((local_20 + (local_1c + local_18 * 4) * 4) * 0x54 + 0x50 + (int)this);
    local_14 = (int *)0x0;
    local_10 = (int *)0x0;
    local_c = 0;
    FUN_00c805b0(param_2,&local_14,'\0');
    if ((uint)((int)local_10 - (int)local_14 >> 4) < 3) {
      FUN_00c805b0(param_2,&local_14,'\x01');
    }
    if ((((local_14 != local_10) && (*local_14 == local_20)) && (local_14[1] == local_1c)) &&
       ((local_14[2] == local_18 && ((int *)local_14[3] == piVar1)))) {
      eastl_sp_vector_allocator_erase_136930(&local_14,local_14);
    }
    piVar8 = local_14;
    uVar11 = FUN_00c821b0(this,(int)piVar1,param_1,1,(int *)&local_14);
    piVar9 = local_10;
    if ((*piVar1 < 3) && (piVar8 != local_10)) {
      iVar16 = piVar8[3];
      if (piVar8 + 4 < local_10) {
        sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(piVar8 + 4,local_10,piVar8);
      }
      local_10 = piVar9 + -4;
      uVar11 = FUN_00c821b0(this,iVar16,param_1,1,(int *)&local_14);
    }
    if ((piVar8 != (int *)0x0) && (piVar8[-1] != 0)) {
      uVar11 = FUN_00f47380((int)piVar8);
    }
  }
  if ((param_3 != '\0') &&
     ((uVar12 = FUN_00c71e30(*(int *)((int)this + 0x4c)), uVar12 == 0 ||
      (uVar11 = FUN_01021300(), uVar12 == uVar11)))) {
    iVar16 = *(int *)(iVar14 + 0xd4) - *(int *)(iVar14 + 0xd0);
    uVar11 = iVar16 * 0x2aaaaaab;
    iVar16 = iVar16 / 0xc;
    if (iVar15 / 0xc < iVar16) {
      if ((*(uint *)(iVar14 + 0x2c) & 0x800) != 0) {
        pvVar13 = (void *)FUN_00401090();
        pvVar13 = FUN_004df550(pvVar13,param_1);
        iVar15 = DAT_016e0d08;
        *(undefined4 *)(DAT_016e0d08 + 0x14) = 0;
        *(void **)(iVar15 + 0x24) = pvVar13;
        uVar18 = 0x131a9f54;
        uVar17 = 0xb003894;
        *(int *)(DAT_016e0d08 + 0xc) = iVar14;
        pvVar13 = (void *)FUN_00b3d3e0();
        uVar11 = FUN_00dd8640(pvVar13,uVar17,uVar18);
        return uVar11;
      }
      uVar11 = iVar16 / 3;
      if (iVar16 == uVar11 * 3) {
        iVar14 = FUN_00b3d300();
        pvVar13 = (void *)FUN_00f67d90(iVar14);
        if ((pvVar13 == (void *)0x0) || (bVar10 = FUN_00c772c0(pvVar13,0x541a72f), bVar10)) {
          uVar18 = 0x131a9f54;
          uVar17 = 0x739dc1e3;
          pvVar13 = (void *)FUN_00b3d3e0();
          FUN_00dd8640(pvVar13,uVar17,uVar18);
        }
        else {
          FUN_00c77bf0(pvVar13,0x541a72f);
          uVar17 = 0x73adb79d;
          pvVar13 = (void *)FUN_010666a0();
          FUN_0106dcd0(pvVar13,uVar17);
        }
        uVar11 = 0x9fc86b19;
        iVar14 = FUN_00b3d300();
        pvVar13 = (void *)FUN_00f67d90(iVar14);
        bVar10 = FUN_00c772c0(pvVar13,uVar11);
        uVar11 = CONCAT31(extraout_var,bVar10);
        if (!bVar10) {
          uVar11 = FUN_00c7f390();
        }
      }
    }
  }
  return uVar11;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016e0d08
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00c82870 @ 0x00c82870 (SporeApp(V2).c:1370501) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00c82870_ghidra(void *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = FUN_00b3d350();
  piVar4 = *(int **)(iVar1 + 0x24);
  if (piVar4 == (int *)0x0) {
    FUN_00936090(&DAT_01694c00,0);
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_00936090(&DAT_01694c00,iVar1);
    iVar1 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  }
  FUN_00936090(&DAT_01694c04,iVar1);
  iVar1 = 0;
  iVar3 = 0;
  piVar4 = (int *)((int)param_1 + 0x50);
  if (piVar4 != (int *)0x0) {
    iVar2 = 0;
    do {
      FUN_00c81f40(param_1,piVar4);
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 0x15;
      if (3 < iVar3) {
        iVar2 = iVar2 + 1;
        iVar3 = 0;
        if (3 < iVar2) {
          iVar1 = iVar1 + 1;
          iVar2 = 0;
          if (5 < iVar1) {
            return GHIDRA_UNKNOWN_RET;
          }
        }
      }
    } while (piVar4 != (int *)0x0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c82900 @ 0x00c82900 (SporeApp(V2).c:1370548)
void FUN_00c82900(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  uint *puVar5;
  bool bVar6;
  uint *puVar7;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  FUN_00b3d450();
  iVar2 = FUN_00a68fb0(&DAT_01601760,6);
  iVar3 = FUN_00a68fb0(&DAT_01601760,3);
  iVar1 = *(int *)(*(int *)((int)this + 0x4c) + 0x13c);
  local_c = (*(int *)(iVar1 + 0xd4) - *(int *)(iVar1 + 0xd0)) / 0xc;
  local_10 = 0;
  local_14 = 0;
  if (0 < local_c) {
    local_18 = 0;
    do {
      puVar5 = (uint *)(*(int *)(iVar1 + 0xd0) + local_18);
      puVar7 = puVar5;
      pvVar4 = (void *)FUN_00401090();
      pvVar4 = FUN_004df550(pvVar4,puVar7);
      if (pvVar4 != (void *)0x0) {
        if (*(int *)((int)pvVar4 + 0x608) == 0) {
          bVar6 = local_10 == iVar2;
          local_10 = local_10 + 1;
        }
        else {
          bVar6 = local_14 == iVar3;
          local_14 = local_14 + 1;
        }
        if (bVar6) {
          FUN_00c821b0(this,param_1,puVar5,1,(int *)0x0);
        }
      }
      local_18 = local_18 + 0xc;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}

// FUN_00c829e0 @ 0x00c829e0 (SporeApp(V2).c:1370599) [code_label, frame, vcall_this]
uint FUN_00c829e0(int *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00acdff0();
  extern uint LAB_00ad4930();
  extern uint LAB_00b1e500();
  extern uint LAB_00c82c27();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  char *pcVar5;
  char *pcVar6;
  int *piVar7;
  void *pvVar8;
  char *pcVar9;
  float *pfVar10;
  int *piVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  undefined4 *puVar18;
  float10 fVar19;
  char cVar20;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  pvVar4 = (void *)FUN_00b3d300();
  pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad4930,&LAB_00b1e500,0x2dd8c42);
  iVar17 = *(int *)(pcVar5 + 8) - *(int *)(pcVar5 + 4) >> 2;
  pvVar4 = (void *)FUN_00b3d300();
  pcVar6 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar14 = *(int *)(pcVar6 + 8) - *(int *)(pcVar6 + 4) >> 2;
  local_34 = 0;
  if (0 < iVar14) {
    do {
      pvVar4 = *(void **)(*(int *)(pcVar6 + 4) + local_34 * 4);
      iVar15 = FUN_00bd81f0((int)pvVar4);
      fVar19 = FUN_00fd9410(iVar15);
      local_28 = (int)(longlong)ROUND(fVar19);
      piVar7 = (int *)FUN_00b8dad0((int)param_1);
      iVar15 = *piVar7;
      iVar1 = piVar7[1];
      iVar2 = piVar7[2];
      piVar7 = (int *)0x0;
      local_3c = 0;
      piVar11 = piVar7;
      if (0 < iVar17) {
        do {
          piVar3 = *(int **)(*(int *)(pcVar5 + 4) + local_3c * 4);
          piVar7 = piVar11;
          if (piVar3[0x196] == 4) {
            if (((iVar15 == piVar3[0x193]) && (iVar1 == piVar3[0x194])) && (iVar2 == piVar3[0x195]))
            {
              pvVar8 = (void *)FUN_00b3d300();
              pcVar9 = FUN_00b21340(pvVar8,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,
                                    0x18c43e8);
              pfVar10 = (float *)(**(code **)(piVar3[0xd] + 0x2c))((void *)(piVar3 + 0xd));
              pvVar8 = (void *)FUN_00ac9310((int *)(pcVar9 + 4),pfVar10);
              if (((pvVar8 == pvVar4) && (piVar3 != piVar11)) &&
                 ((**(code **)*piVar3)((void *)(piVar3)), piVar7 = piVar3, piVar11 != (int *)0x0)) {
                (**(code **)(*piVar11 + 4))((void *)(piVar11));
              }
            }
          }
          local_3c = local_3c + 1;
          piVar11 = piVar7;
        } while (local_3c < iVar17);
      }
      if (local_28 == 0) {
        if (piVar7 != (int *)0x0) goto LAB_00c82c27;
      }
      else if (piVar7 == (int *)0x0) {
        piVar11 = (int *)FUN_00b8dad0((int)param_1);
        piVar7 = param_1;
        FUN_00b3d3d0();
        FUN_0103ad50(piVar7,piVar11,local_28,pvVar4);
      }
      else {
LAB_00c82c27: ;
        if (*(char *)((int)piVar7 + 0xab) != '\0') {
          if (local_28 == 0) {
            iStack_c = piVar7[0x193];
            iStack_8 = piVar7[0x194];
            iStack_4 = piVar7[0x195];
            FUN_00c71160((int)param_1,&iStack_c,0);
            piVar11 = piVar7;
            pvVar4 = (void *)FUN_00b3d300();
            FUN_00b225d0(pvVar4,piVar11);
          }
          else {
            piVar7[0x18e] = local_28;
          }
        }
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
      local_34 = local_34 + 1;
    } while (local_34 < iVar14);
  }
  iVar14 = param_1[0x4e] - param_1[0x4d];
  uVar13 = iVar14 * 0x2e8ba2e9;
  if (iVar14 / 0x2c + (iVar14 >> 0x1f) != iVar14 >> 0x1f) {
    iVar14 = 0;
    uVar16 = 0;
    do {
      if (*(char *)(param_1[0x4d] + 0x12 + iVar14) == '\x04') {
        puVar12 = (undefined4 *)(param_1[0x4e] + -0x2c);
        puVar18 = (undefined4 *)(param_1[0x4d] + iVar14);
        for (iVar15 = 0xb; iVar15 != 0; iVar15 = iVar15 + -1) {
          *puVar18 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar18 = puVar18 + 1;
        }
        param_1[0x4e] = param_1[0x4e] + -0x2c;
      }
      else {
        uVar16 = uVar16 + 1;
        iVar14 = iVar14 + 0x2c;
      }
      uVar13 = (param_1[0x4e] - param_1[0x4d]) / 0x2c;
    } while (uVar16 < uVar13);
  }
  iVar14 = 0;
  if (0 < iVar17) {
    do {
      iVar15 = *(int *)(*(int *)(pcVar5 + 4) + iVar14 * 4);
      if (*(int *)(iVar15 + 0x658) == 4) {
        cVar20 = '\0';
        puVar12 = (undefined4 *)(**(code **)(*(int *)(iVar15 + 0x34) + 0x2c))((void *)(iVar15 + 0x34));
        iStack_c = *(int *)(iVar15 + 0x64c);
        iStack_8 = *(int *)(iVar15 + 0x650);
        iStack_4 = *(int *)(iVar15 + 0x654);
        uVar13 = FUN_00c731a0((int)param_1,4,&iStack_c,(short)*(undefined4 *)(iVar15 + 0x638),'\x01'
                              ,*puVar12,puVar12[1],puVar12[2],cVar20);
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar17);
  }
  return uVar13;
}
#undef local_3c
#undef local_34
#undef local_28
#undef iStack_c
#undef iStack_8
#undef iStack_4

// FUN_00c82d50 @ 0x00c82d50 (SporeApp(V2).c:1370745) [frame, vcall_this]
void FUN_00c82d50(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined *puVar4;
  ulonglong uVar5;
  int *piVar6;
#define acStack_48 GHIDRA_FARR(char, [4], 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar3 = FUN_00b3d350();
  (**(code **)(**(int **)(iVar3 + 0x24) + 0x10))((void *)(*(int *)(iVar3 + 0x24)));
  FUN_01049a10();
  puStack_3c = &DAT_0154df28;
  puStack_1c = &DAT_0154df28;
  acStack_48[0] = '\0';
  acStack_48[1] = 0;
  acStack_48[2] = 0;
  uStack_44 = 0;
  uStack_30 = 0x3f800000;
  uStack_2c = 0x40000000;
  uStack_38 = 1;
  uStack_34 = 0;
  uStack_28 = 0;
  uStack_10 = 0x3f800000;
  uStack_c = 0x40000000;
  uStack_18 = 1;
  uStack_14 = 0;
  uStack_8 = 0;
  FUN_00c810e0(this,param_1,acStack_48);
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c05) {
    iVar3 = FUN_00c70e00((int)param_1);
    if (2 < iVar3) {
      iVar3 = FUN_00b3d4d0();
      if ((*(int *)(iVar3 + 0x2c) != 1) && (*(int *)(iVar3 + 0x2c) != 2)) {
        piVar1 = (int *)param_1[0x4f];
        piVar6 = piVar1;
        FUN_00b3d430();
        bVar2 = FUN_00bbe5c0((int)piVar6);
        if (bVar2) {
          uVar5 = FUN_00bc3190((int)this + 0x2010);
          if ((float10)6.0 <
              (-(float10)(longlong)((uVar5 >> 0x20 & 0x80000000) << 0x20) +
              (float10)(uVar5 & 0x7fffffffffffffff)) * (float10)0.001) {
            FUN_00bc3130((int)this + 0x2010);
            FUN_00c829e0(piVar1);
          }
        }
      }
    }
  }
  FUN_00c7ff00((int)acStack_48);
  return;
}
#undef acStack_48
#undef uStack_44
#undef puStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef puStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_00c82ea0 @ 0x00c82ea0 (SporeApp(V2).c:1370817)
void FUN_00c82ea0(void *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((*(uint *)(*(int *)(*(int *)((int)param_1 + 0x4c) + 0x13c) + 0x2c) & 0x800) == 0) {
    iVar4 = (int)param_1 + 0x50;
    iVar2 = 0;
    iVar3 = 0;
    iVar1 = 0;
    do {
      do {
        do {
          if (iVar4 == 0) {
            return;
          }
          FUN_00c82900(param_1,iVar4);
          iVar3 = iVar3 + 1;
          iVar4 = iVar4 + 0x54;
        } while (iVar3 < 4);
        iVar1 = iVar1 + 1;
        iVar3 = 0;
      } while (iVar1 < 4);
      iVar2 = iVar2 + 1;
      iVar1 = 0;
    } while (iVar2 < 6);
  }
  return;
}

// FUN_00c82f00 @ 0x00c82f00 (SporeApp(V2).c:1370852)
void FUN_00c82f00(void *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (((*(char *)((int)param_1 + 0x2058) == '\0') && (iVar1 = FUN_01021080(), iVar1 == 0)) &&
     (iVar1 = FUN_01021260(), *(int *)((int)param_1 + 0x4c) == iVar1)) {
    iVar1 = FUN_00b3d350();
    iVar1 = FUN_00b7e380(iVar1);
    iVar2 = FUN_00c713e0(*(int *)((int)param_1 + 0x4c));
    if (*(int *)(iVar2 + 8) == *(int *)(iVar1 + 8)) {
      iVar1 = FUN_00b3d350();
      piVar3 = (int *)FUN_00b7e380(iVar1);
      piVar4 = (int *)FUN_00c713e0(*(int *)((int)param_1 + 0x4c));
      if (*piVar4 == *piVar3) {
        *(undefined1 *)((int)param_1 + 0x2058) = 1;
        FUN_00c7f060((int)param_1);
        FUN_00c82870(param_1);
        FUN_00c82ea0(param_1);
        return;
      }
    }
  }
  return;
}

// FUN_00c82f80 @ 0x00c82f80 (SporeApp(V2).c:1370883) [code_label]
void FUN_00c82f80(void *param_1)
{
  extern uint LAB_00c83033();
  int iVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  if (*(char *)((int)param_1 + 0x2058) == '\0') {
    FUN_00c82f00(param_1);
    return;
  }
  iVar1 = (int)param_1 + 0x50;
  iVar2 = 0;
  local_8 = 0;
  local_c = 0;
  do {
    do {
      do {
        if (iVar1 == 0) goto LAB_00c83033;
        *(undefined4 *)(iVar1 + 4) = 0;
        *(undefined4 *)(iVar1 + 8) = 0;
        *(undefined4 *)(iVar1 + 0xc) = 0;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 0;
        *(undefined4 *)(iVar1 + 0x10) = 0;
        *(undefined4 *)(iVar1 + 0x20) = 0;
        *(undefined4 *)(iVar1 + 0x24) = 0;
        *(undefined4 *)(iVar1 + 0x28) = 0;
        *(undefined4 *)(iVar1 + 0x2c) = 0;
        *(undefined4 *)(iVar1 + 0x30) = 0;
        *(undefined4 *)(iVar1 + 0x34) = 0;
        *(undefined4 *)(iVar1 + 0x38) = 0;
        *(undefined4 *)(iVar1 + 0x3c) = 0;
        *(undefined4 *)(iVar1 + 0x44) = 0;
        *(undefined4 *)(iVar1 + 0x48) = 0;
        *(undefined4 *)(iVar1 + 0x40) = 0;
        *(undefined4 *)(iVar1 + 0x4c) = 0;
        *(undefined4 *)(iVar1 + 0x50) = 0;
        iVar2 = iVar2 + 1;
        iVar1 = iVar1 + 0x54;
      } while (iVar2 < 4);
      local_c = local_c + 1;
      iVar2 = 0;
    } while (local_c < 4);
    local_8 = local_8 + 1;
    local_c = 0;
  } while (local_8 < 6);
LAB_00c83033: ;
  FUN_00c82870(param_1);
  FUN_00c82ea0(param_1);
  return;
}

// FUN_00c83050 @ 0x00c83050 (SporeApp(V2).c:1370940) [ci_lift]
void FUN_00c83050_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  
  if (param_1 == param_2) {
    iVar1 = FUN_01021080();
    if (iVar1 == 0) {
      FUN_00c82d50(this,param_2);
      return;
    }
  }
  FUN_00c817e0(this,param_2);
  return;
}

// FUN_00c83090 @ 0x00c83090 (SporeApp(V2).c:1370958)
void FUN_00c83090(void *this, undefined4 param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  uint *puVar1;
  
  puVar1 = FUN_00ba4e60((void *)((int)this + 0x11c0),&param_1);
  *(undefined1 *)(puVar1 + 0x28) = param_2;
  return;
}

// FUN_00c830b0 @ 0x00c830b0 (SporeApp(V2).c:1370970) [ci_lift, regvars, stackref]
undefined1 FUN_00c830b0_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  uint *puVar1;
  
  puVar1 = FUN_00ba4e60((void *)(param_1 + 0x11c0),(uint *)&stack0x00000004);
  return *(undefined1 *)((int)puVar1 + 0xa1);
}

// FUN_00c830d0 @ 0x00c830d0 (SporeApp(V2).c:1370981)
void FUN_00c830d0(void *this, undefined4 param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  uint *puVar1;
  
  puVar1 = FUN_00ba4e60((void *)((int)this + 0x11c0),&param_1);
  *(undefined1 *)((int)puVar1 + 0xa1) = param_2;
  return;
}

// FUN_00c830f0 @ 0x00c830f0 (SporeApp(V2).c:1370995) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00c830f0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00accbb0();
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00c831d9();
  extern uint LAB_00c8368f();
  extern uint LAB_00c83a07();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 stack0xffffffac;
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  undefined *puVar8;
  undefined4 uVar9;
  void *pvVar10;
  int *piVar11;
  uint *puVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  float *pfVar16;
  int *piVar17;
  char *pcVar18;
  int unaff_ESI;
  float10 fVar19;
  ulonglong uVar20;
  float *pfVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined1 uVar24;
  undefined4 *puVar25;
  float fVar26;
  int **ppiVar27;
  undefined4 uVar28;
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar14 = *(int **)(*(int *)((int)this + 0x4c) + 0x13c);
  local_40 = piVar14;
  local_3c = FUN_00b3d430();
  if (*(int *)((int)this + 0x1fe8) < 0) {
    iVar7 = FUN_00c70880(*(int *)((int)this + 0x4c));
    *(int *)((int)this + 0x1fe8) = iVar7 + -2;
  }
  if (((DAT_016e06dc == '\0') && (*(char *)((int)this + 0x2030) != '\0')) &&
     (puVar8 = (undefined *)FUN_00b5b800(), puVar8 == &DAT_01654c05)) {
    FUN_00c7fab0(this,param_1);
    uVar9 = FUN_00c7ee50((int)this);
    if ((char)uVar9 != '\0') {
      *(undefined1 *)((int)this + 0x2030) = 0;
      *(undefined1 *)((int)this + 0x2031) = 0;
      *(undefined4 *)((int)this + 0x1fd4) = 0;
      *(undefined4 *)((int)this + 0x1fd8) = 0;
      if ((*(int *)((int)this + 0x4c) != 0) &&
         (uVar9 = FUN_00c70a70(*(int *)((int)this + 0x4c)), (char)uVar9 == '\0')) {
        fVar19 = FUN_00c71d30(*(int *)((int)this + 0x4c));
        FUN_00c70aa0(*(void **)((int)this + 0x4c),(float)fVar19);
      }
      puVar25 = (undefined4 *)&DAT_00000001;
      pvVar10 = (void *)FUN_01002bd0();
      FUN_01005180(pvVar10,puVar25);
    }
  }
  piVar11 = (int *)FUN_00bbc670((int)piVar14);
  local_48 = piVar11;
  iVar7 = FUN_01021080();
  if (iVar7 == 0) {
    iVar7 = FUN_01021260();
    bVar2 = true;
    if (*(int *)((int)this + 0x4c) != iVar7) goto LAB_00c831d9;
  }
  else {
LAB_00c831d9: ;
    bVar2 = false;
  }
  bVar1 = false;
  local_44 = (int *)XML_GetIdAttributeIndex_08d0e0((int)piVar14);
  iVar7 = FUN_00b3d300();
  iVar7 = FUN_00f67d90(iVar7);
  puVar12 = FUN_00ba4e60((void *)(iVar7 + 0x11c0),(uint *)&local_44);
  if ((char)puVar12[0x28] == -1) {
    local_44 = (int *)XML_GetIdAttributeIndex_08d0e0((int)piVar14);
    iVar7 = FUN_00b3d300();
    iVar7 = FUN_00f67d90(iVar7);
    puVar12 = FUN_00ba4e60((void *)(iVar7 + 0x11c0),(uint *)&local_44);
    *(char *)(puVar12 + 0x28) = (char)piVar11;
  }
  local_44 = (int *)XML_GetIdAttributeIndex_08d0e0((int)piVar14);
  iVar7 = FUN_00b3d300();
  iVar7 = FUN_00f67d90(iVar7);
  puVar12 = FUN_00ba4e60((void *)(iVar7 + 0x11c0),(uint *)&local_44);
  if (*(char *)((int)puVar12 + 0xa1) == -1) {
    iVar7 = piVar14[0x35];
    iVar15 = piVar14[0x34];
    local_44 = (int *)XML_GetIdAttributeIndex_08d0e0((int)piVar14);
    iVar13 = FUN_00b3d300();
    iVar13 = FUN_00f67d90(iVar13);
    puVar12 = FUN_00ba4e60((void *)(iVar13 + 0x11c0),(uint *)&local_44);
    *(char *)((int)puVar12 + 0xa1) = (char)((uint)((iVar7 - iVar15) / 0xc) / 3);
    piVar11 = local_48;
  }
  if (piVar11 != *(int **)((int)this + 0x1fe8)) {
    iVar7 = FUN_00c70880(*(int *)((int)this + 0x4c));
    if (1 < iVar7) {
      switch((int)(piVar11)) {
      default: ;
        uVar9 = 2;
        break;
      case 0x1: ;
        uVar9 = 3;
        break;
      case 0x2: ;
        uVar9 = 4;
        break;
      case 0x3: ;
        uVar9 = 5;
      }
      FUN_00c71550(*(void **)((int)this + 0x4c),uVar9);
    }
    if (bVar2) {
      piVar14 = (int *)SP_MessageServer();
      (**(code **)(*piVar14 + 0x18))((void *)(piVar14), 0x490d429,0,0,0);
      uVar9 = 0xc5be3f36;
      if (unaff_ESI <= *(int *)((int)this + 0x1fe8)) {
        uVar9 = 0x95857906;
      }
      piVar14 = (int *)FUN_0067ddd0();
      cVar5 = (**(code **)(*piVar14 + 0x2c))((void *)(piVar14), uVar9,0,&stack0xffffffac);
      if (cVar5 != '\0') {
        (**(code **)(*local_44 + 8))((void *)(local_44), 0);
      }
      piVar14 = local_40;
      if (local_44 != (int *)0x0) {
        (**(code **)(*local_44 + 4))((void *)(local_44));
        piVar14 = local_40;
      }
    }
    if ((int)local_48 < *(int *)((int)this + 0x1fe8)) {
      if (bVar2) {
        FUN_00bc3130((int)this + 0x1ff0);
      }
      else {
        bVar1 = true;
      }
    }
    else {
      FUN_00bc3170((int)this + 0x1ff0);
    }
    if (*(char *)((int)this + 0x2030) != '\0') {
      iVar7 = FUN_00c71e30(*(int *)((int)this + 0x4c));
      if ((iVar7 == 0) || (iVar15 = FUN_01021300(), iVar7 == iVar15)) {
        bVar6 = false;
      }
      else {
        pfVar21 = *(float **)(iVar7 + 0x84);
        fVar26 = 1.0;
        bVar6 = true;
        if ((int)local_48 < *(int *)((int)this + 0x1fe8)) {
          uVar22 = 0x526e531;
        }
        else {
          uVar22 = 0x526e535;
        }
        pfVar16 = (float *)FUN_01021090();
        pvVar10 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar10,pfVar21,pfVar16,uVar22,fVar26);
      }
      piVar11 = local_48;
      if (bVar2) {
        iVar7 = *(int *)((int)this + 0x1fe8);
        piVar17 = local_48;
        pvVar10 = (void *)FUN_010666a0();
        FUN_010681e0(pvVar10,(int)piVar17,iVar7);
        if ((int)piVar11 < *(int *)((int)this + 0x1fe8)) {
          piVar11 = (int *)EA_Audio_GetSystemAT();
          if (piVar11 == (int *)0x0) {
            uVar9 = 0;
            uVar23 = 0x5877dcf4;
          }
          else {
            uVar9 = (**(code **)(*piVar11 + 0x20))((void *)(piVar11));
            uVar23 = 0x5877dcf4;
          }
        }
        else {
          piVar11 = (int *)EA_Audio_GetSystemAT();
          if (piVar11 == (int *)0x0) {
            uVar9 = 0;
          }
          else {
            uVar9 = (**(code **)(*piVar11 + 0x20))((void *)(piVar11));
          }
          uVar23 = 0xb1cdbbcf;
        }
        FUN_00435ed0(uVar23,uVar9);
        if (!bVar6) {
          local_40 = (int *)XML_GetIdAttributeIndex_08d0e0((int)piVar14);
          iVar7 = FUN_00b3d300();
          iVar7 = FUN_00f67d90(iVar7);
          puVar12 = FUN_00ba4e60((void *)(iVar7 + 0x11c0),(uint *)&local_40);
          piVar11 = local_48;
          if ((int)(char)puVar12[0x28] < (int)local_48) {
            piVar17 = local_48;
            uVar9 = XML_GetIdAttributeIndex_08d0e0((int)piVar14);
            uVar24 = SUB41(piVar17,0);
            iVar7 = FUN_00b3d300();
            pvVar10 = (void *)FUN_00f67d90(iVar7);
            FUN_00c83090(pvVar10,uVar9,uVar24);
            iVar15 = 1;
            uVar9 = 3;
            iVar7 = FUN_01002bd0();
            pvVar10 = (void *)FUN_00bfc5f0(iVar7);
            FUN_00fe5430(pvVar10,uVar9,iVar15);
            ppiVar27 = &piStack_38;
            puVar25 = &uStack_2c;
            uVar9 = 0;
            piStack_38 = (int *)0x0;
            uStack_34 = 0;
            uStack_30 = 0;
            uStack_2c = 0;
            uStack_28 = 0;
            uStack_24 = 0;
            uStack_20 = 0;
            uStack_1c = 0;
            uStack_18 = 0;
            piStack_14 = (int *)0x0;
            uStack_10 = 0;
            uStack_c = 0;
            iVar7 = FUN_010212a0();
            iVar7 = XML_GetIdAttributeIndex_08d0e0(iVar7);
            FUN_00e39ab0(0xecc0fff3,0,(uint *)&piStack_14,&uStack_20,iVar7,uVar9,puVar25,
                         (int *)ppiVar27);
          }
          if ((*(int *)((int)this + 0x1fe8) < (int)piVar11) && ((piVar14[0xb] & 0x800U) == 0)) {
            iVar7 = FUN_00b3d300();
            pvVar10 = (void *)FUN_00f67d90(iVar7);
            if ((pvVar10 != (void *)0x0) && (bVar6 = FUN_00c772c0(pvVar10,0x4d7f97a), !bVar6)) {
              FUN_00c77bf0(pvVar10,0x4d7f97a);
              uVar9 = 0xb010e8b;
              pvVar10 = (void *)FUN_010666a0();
              FUN_0106dcd0(pvVar10,uVar9);
            }
          }
        }
      }
    }
    *(int **)((int)this + 0x1fe8) = local_48;
    piVar11 = local_48;
  }
  iVar7 = (int)this + 0x1ff0;
  cVar5 = FUN_00feba90(iVar7);
  if (cVar5 == '\0') {
LAB_00c8368f: ;
    piVar11 = local_48;
    piVar14 = piStack_14;
    if (!bVar1) goto LAB_00c83a07;
  }
  else {
    uVar20 = FUN_00bc3190(iVar7);
    uVar22 = (uint)(uVar20 >> 0x20);
    uStack_34 = uVar22 & 0x80000000;
    local_44 = (int *)0x0;
    piStack_38 = (int *)ghidra_f2p((float)((-(float10)(longlong)(((ulonglong)uVar22 & 0x80000000) << 0x20) +
                                (float10)(uVar20 & 0x7fffffffffffffff)) * (float10)0.001));
    piVar17 = FUN_01049a10();
    piVar14 = local_44;
    if ((((int *)*piVar17 != (int *)0x0) &&
        (cVar5 = (**(code **)(*(int *)*piVar17 + 0x24))((void *)(*piVar17), 0x3c5e2f2,&local_40), piVar14 = local_44,
        cVar5 != '\0')) && (*(short *)((int)local_40 + 0x12) == 0xd)) {
      puVar25 = FUN_0041ea70(local_40);
      piVar14 = (int *)*puVar25;
    }
    if ((piVar11 != (int *)0x0) && (ghidra_p2f((void *)(piStack_38)) <= ghidra_p2f((void *)(piVar14)))) goto LAB_00c8368f;
    FUN_00bc3170(iVar7);
  }
  bVar1 = false;
  if (((piVar11 == (int *)0x0) ||
      ((*(uint *)(*(int *)(*(int *)((int)this + 0x4c) + 0x13c) + 0x2c) & 0x800) == 0)) &&
     (iVar7 = 3, (int)piVar11 < 3)) {
    do {
      uVar9 = FUN_00bbcb90(iVar7,*(void **)((int)this + 0x4c));
      if ((char)uVar9 != '\0') {
        bVar1 = true;
      }
      iVar7 = iVar7 + -1;
    } while ((int)piVar11 < iVar7);
    if (bVar1) {
      iVar7 = FUN_00c71e30(*(int *)((int)this + 0x4c));
      if ((iVar7 != 0) && (iVar15 = FUN_01021300(), iVar7 != iVar15)) {
        pfVar21 = *(float **)(iVar7 + 0x84);
        fVar26 = 1.0;
        uVar22 = 0x526e537;
        pfVar16 = (float *)FUN_01021090();
        pvVar10 = (void *)FUN_00b3d2c0();
        FUN_00d06240(pvVar10,pfVar21,pfVar16,uVar22,fVar26);
      }
      if (bVar2) {
        uVar23 = 0x131a9f54;
        uVar9 = 0x752e35a4;
        pvVar10 = (void *)FUN_00b3d3e0();
        FUN_00dd8640(pvVar10,uVar9,uVar23);
      }
      sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x20ac));
      iVar7 = (int)this + 0x20a4;
      *(int *)iVar7 = iVar7;
      *(int *)((int)this + 0x20a8) = iVar7;
      *(undefined4 *)((int)this + 0x20ac) = 0;
      *(undefined1 *)((int)this + 0x20b0) = 0;
      *(undefined4 *)((int)this + 0x20b4) = 0;
      puVar25 = *(undefined4 **)((int)this + 0x4c);
      FUN_00b3d430();
      FUN_00bbe740(puVar25);
    }
  }
  pvVar10 = *(void **)((int)this + 0x4c);
  FUN_00b3d430();
  FUN_00bc1450(pvVar10);
  piVar14 = piStack_14;
  if (piVar11 == (int *)0x0) {
    if (!bVar2) {
      piVar14 = FUN_00c73520(*(void **)((int)this + 0x4c),&piStack_14);
      iVar15 = *piVar14;
      iVar7 = piVar14[1];
      if ((piStack_14 != (int *)0x0) && (piStack_14[-1] != 0)) {
        FUN_00f47380((int)piStack_14);
      }
      if (iVar15 != iVar7) {
        return GHIDRA_UNKNOWN_RET;
      }
      FUN_00c70de0(*(void **)((int)this + 0x4c),1);
      return GHIDRA_UNKNOWN_RET;
    }
    iVar7 = FUN_00b3d480();
    FUN_00acd4a0(iVar7);
    local_44 = (int *)FUN_00b3d300();
    pcVar18 = FUN_00b21340(local_44,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,
                           0x18c6d19);
    FUN_00b93c60(&piStack_14,*(int *)(pcVar18 + 8) - *(int *)(pcVar18 + 4) >> 2);
    piVar14 = piStack_14;
    FUN_00829110((int *)&local_48,*(int **)(pcVar18 + 4),*(int **)(pcVar18 + 8),(int)piStack_14);
    iVar7 = (int)local_48 - (int)piVar14 >> 2;
    local_40 = (int *)0x0;
    if (0 < iVar7) {
      piVar11 = (int *)0x0;
      do {
        local_40 = piVar11;
        iVar15 = (**(code **)(*(int *)piVar14[(int)piVar11] + 0xac))();
        if (iVar15 != 0) {
          piStack_38 = *(int **)(iVar15 + 0x158);
          iVar15 = *(int *)(iVar15 + 0x120);
          uVar28 = 0;
          puVar8 = &DAT_01694bac;
          uVar23 = 0;
          uVar9 = FUN_01021090();
          (**(code **)(iVar15 + 0x18))(piStack_38,uVar9,uVar23,puVar8,uVar28);
          piVar11 = local_40;
          piVar14 = piStack_14;
        }
        piVar11 = (int *)((int)piVar11 + 1);
        local_40 = piVar11;
      } while ((int)piVar11 < iVar7);
    }
    iVar7 = FUN_00c70e00(*(int *)((int)this + 0x4c));
    if (iVar7 == 4) {
      pcVar18 = FUN_00b21340(local_44,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,
                             0x18c43e8);
      iVar7 = *(int *)(pcVar18 + 8) - *(int *)(pcVar18 + 4) >> 2;
      if (iVar7 == 0) {
        piVar14 = (int *)0x0;
      }
      else {
        piVar14 = (int *)DoAllocateBuckets_e68c90(iVar7 * 4,"Simulator",0);
      }
      FUN_00829110((int *)&local_40,*(int **)(pcVar18 + 4),*(int **)(pcVar18 + 8),(int)piVar14);
      iVar7 = (int)local_40 - (int)piVar14 >> 2;
      iVar15 = 0;
      piVar11 = piVar14;
      piVar17 = local_40;
      if (0 < iVar7) {
        do {
          piStack_38 = (int *)piVar14[iVar15];
          FUN_00bdc050((int)piStack_38);
          FUN_00b225d0(local_44,piStack_38);
          iVar15 = iVar15 + 1;
          piVar17 = local_40;
        } while (iVar15 < iVar7);
      }
      for (; piVar3 = local_40, piVar11 < local_40; piVar11 = piVar11 + 1) {
        local_40 = piVar17;
        if ((int *)*piVar11 != (int *)0x0) {
          (**(code **)(*(int *)*piVar11 + 4))((void *)(*piVar11));
        }
        piVar17 = local_40;
        local_40 = piVar3;
      }
      local_40 = piVar17;
      if ((piVar14 != (int *)0x0) && (piVar14[-1] != 0)) {
        FUN_00f47380((int)piVar14);
      }
    }
    piVar3 = local_44;
    FUN_00b22650(local_44,0x18c84a9);
    pcVar18 = FUN_00b21340(piVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8)
    ;
    piVar11 = local_48;
    piVar17 = piStack_14;
    piVar14 = piStack_14;
    if (*(int *)(pcVar18 + 4) == *(int *)(pcVar18 + 8)) {
      FUN_00b22650(piVar3,0x18c6de8);
      FUN_00b25ee0(piVar3);
      FUN_00c70de0(*(void **)((int)this + 0x4c),1);
      piVar11 = local_48;
      piVar17 = piStack_14;
      piVar14 = piStack_14;
    }
    for (; piVar4 = piStack_14, piVar3 = local_48, piVar17 < local_48; piVar17 = piVar17 + 1) {
      local_48 = piVar11;
      piStack_14 = piVar14;
      if ((int *)*piVar17 != (int *)0x0) {
        (**(code **)(*(int *)*piVar17 + 4))((void *)(*piVar17));
      }
      piVar11 = local_48;
      piVar14 = piStack_14;
      piStack_14 = piVar4;
      local_48 = piVar3;
    }
    local_48 = piVar11;
    if ((piStack_14 != (int *)0x0) && (piStack_14[-1] != 0)) {
      piStack_14 = piVar14;
      FUN_00f47380((int)piVar4);
      piVar14 = piStack_14;
    }
  }
LAB_00c83a07: ;
  piStack_14 = piVar14;
  if (bVar2) {
    fVar19 = FUN_00c709d0(*(int *)((int)this + 0x4c));
    if ((((float10)0 < ABS(fVar19 - (float10)*(float *)((int)this + 0x1fdc))) ||
        (fVar19 = FUN_00c70a20(*(int *)((int)this + 0x4c)),
        (float10)0 < ABS(fVar19 - (float10)*(float *)((int)this + 0x1fe0)))) ||
       (fVar19 = FUN_00c71d30(*(int *)((int)this + 0x4c)),
       (float10)0 < ABS(fVar19 - (float10)*(float *)((int)this + 0x1fe4)))) {
      uVar22 = (uint)*(byte *)((int)this + 0x2030);
      fVar19 = FUN_00c70a20(*(int *)((int)this + 0x4c));
      fVar26 = (float)fVar19;
      fVar19 = FUN_00c709d0(*(int *)((int)this + 0x4c));
      FUN_00bbcf00(*(void **)((int)this + 0x4c),(float)fVar19,fVar26,uVar22);
      piVar14 = (int *)SP_MessageServer();
      (**(code **)(*piVar14 + 0x14))((void *)(piVar14), 0x1c3d2e0,1,0);
      fVar19 = FUN_00c709d0(*(int *)((int)this + 0x4c));
      *(float *)((int)this + 0x1fdc) = (float)fVar19;
      fVar19 = FUN_00c70a20(*(int *)((int)this + 0x4c));
      *(float *)((int)this + 0x1fe0) = (float)fVar19;
      fVar19 = FUN_00c71d30(*(int *)((int)this + 0x4c));
      if ((float10)*(float *)((int)this + 0x1fe4) != fVar19) {
        *(undefined1 *)((int)this + 0x1fd0) = 1;
        fVar19 = FUN_00c71d30(*(int *)((int)this + 0x4c));
        *(float *)((int)this + 0x1fe4) = (float)fVar19;
      }
    }
    if (*(char *)((int)this + 0x1fd0) != '\0') {
      FUN_00c7f060((int)this);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef piStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef piStack_14
#undef uStack_10
#undef uStack_c

// FUN_00c83c70 @ 0x00c83c70 (SporeApp(V2).c:1371476)
undefined4 FUN_00c83c70(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != '\0') {
    return *(undefined4 *)((int)this + 0x38);
  }
  return *(undefined4 *)((int)this + 0x3c);
}

// FUN_00c83c90 @ 0x00c83c90 (SporeApp(V2).c:1371487) [vcall_this]
int * FUN_00c83c90(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c83cf0 @ 0x00c83cf0 (SporeApp(V2).c:1371516) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c83cf0_ghidra(int *param_1, int *param_2, undefined4 param_3)
{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  if ((int *)*param_1 != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)*param_1 + 0x10))((void *)(*param_1));
    if (cVar2 == '\0') {
      (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1), 0);
    }
    if (param_2 == (int *)0x0) {
      return;
    }
                    // WARNING: Could not recover jumptable at 0x00c83d23. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_2 + 4))((void *)(param_2));
    return;
  }
  switch(param_3) {
  case 1: ;
    puVar4 = (undefined4 *)(*param_2 + 8);
    piVar3 = FUN_00a16f40(param_1);
    uVar5 = 0x3d6ef7b;
    goto LAB_00c83df7;
  case 2: ;
    iVar1 = *param_2;
    piVar3 = FUN_00a16f40(param_1);
    (**(code **)(iVar1 + 8))(0x3d6eef6,0,piVar3);
    break;
  case 3: ;
    puVar4 = (undefined4 *)(*param_2 + 8);
    piVar3 = FUN_00a16f40(param_1);
    uVar5 = 0x3d6ef40;
    goto LAB_00c83df7;
  case 4: ;
    iVar1 = *param_2;
    piVar3 = FUN_00a16f40(param_1);
    (**(code **)(iVar1 + 8))(0x3d6ef4d,0,piVar3);
    break;
  case 5: ;
    puVar4 = (undefined4 *)(*param_2 + 8);
    piVar3 = FUN_00a16f40(param_1);
    uVar5 = 0x3d6ef59;
LAB_00c83df7: ;
    (*(code *)*puVar4)(uVar5,0,piVar3);
    break;
  case 6: ;
    iVar1 = *param_2;
    piVar3 = FUN_00a16f40(param_1);
    (**(code **)(iVar1 + 8))(0x3d6ef67,0,piVar3);
  }
  (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1), 0);
  if (param_1 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00c83e18. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 4))((void *)(param_1));
  return;
}

// FUN_00c83e40 @ 0x00c83e40 (SporeApp(V2).c:1371585) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00c83e40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffd4;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *unaff_EBP;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define apiStack_24 GHIDRA_FARR(int *, [7], 0x24)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar2 = (int *)FUN_00c713e0(param_1);
  if (*piVar2 == 0) {
    return (uint)piVar2 & 0xffffff00;
  }
  piStack_34 = (int *)0xc83e66;
  piVar2 = (int *)FUN_00c713e0(param_1);
  iVar1 = *piVar2;
  local_4 = piVar2[2];
  uVar3 = local_4 & 0xe0ff28ff;
  local_8 = 0;
  piStack_34 = (int *)0xc83e8d;
  piVar2 = (int *)PropertyManager();
  iStack_38 = iVar1;
  piStack_34 = (int *)(uVar3 | 0x2800);
  uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
  if ((char)uVar3 == '\0') return uVar3 & 0xffffff00;
  apiStack_24[0] = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar2 = apiStack_24[0];
  if (apiStack_24[0] != (int *)0x0) {
    apiStack_24[0] = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar1);
  piStack_34 = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar2 = piStack_34;
  if (piStack_34 != (int *)0x0) {
    piStack_34 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  uVar8 = 0x40842000;
  uVar7 = 0x752f1cd8;
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x752f1cd8,0x40842000,&piStack_34);
  if (unaff_EBP == (int *)0x0) {
LAB_00c83f9f: ;
    if (apiStack_24 != (int **)0x0) {
      (*(code *)apiStack_24[0][1])();
    }
  }
  else if (apiStack_24 != (int **)0x0) {
    uVar6 = 0xf9efbb;
    iStack_38 = 0;
    piStack_34 = (int *)0x0;
    piVar2 = unaff_EBP;
    uVar3 = FUN_006a1250(unaff_EBP,0xf9efbb,&iStack_38,uVar7,uVar8);
    apiStack_24[0] = (int *)0x0;
    uVar5 = FUN_006a1250((int *)apiStack_24,0xf9efbb,&stack0xffffffd4,piVar2,uVar6);
    if ((((char)uVar3 != '\0') && ((char)uVar5 != '\0')) && (iStack_38 != 0)) {
      if (apiStack_24 != (int **)0x0) {
        uVar5 = (*(code *)apiStack_24[0][1])();
      }
      if (unaff_EBP != (int *)0x0) {
        uVar5 = (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
      }
      return CONCAT31((int3)(uVar5 >> 8),1);
    }
    goto LAB_00c83f9f;
  }
  uVar3 = 0;
  if (unaff_EBP != (int *)0x0) {
    uVar3 = (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  return uVar3 & 0xffffff00;
}
#undef iStack_38
#undef piStack_34
#undef apiStack_24
#undef local_8
#undef local_4

// FUN_00c83fd0 @ 0x00c83fd0 (SporeApp(V2).c:1371672) [ci_lift, vcall_this]
void FUN_00c83fd0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  if (param_1 == '\0') {
    piVar6 = *(int **)((int)this + 0x24);
    if (piVar6 != *(int **)((int)this + 0x28)) {
      do {
        iVar2 = *piVar6;
        piVar4 = *(int **)(iVar2 + 0xc4);
        if (piVar4 != (int *)0x0) {
          pvVar3 = (void *)FUN_00b3d300();
          FUN_00b225d0(pvVar3,piVar4);
          piVar4 = *(int **)(iVar2 + 0xc4);
          if (piVar4 != (int *)0x0) {
            *(undefined4 *)(iVar2 + 0xc4) = 0;
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
        }
        piVar6 = piVar6 + 1;
      } while (piVar6 != *(int **)((int)this + 0x28));
    }
  }
  else {
    puVar5 = *(undefined4 **)((int)this + 0x24);
    if (puVar5 != *(undefined4 **)((int)this + 0x28)) {
      do {
        piVar6 = (int *)*puVar5;
        if (piVar6[0x31] == 0) {
          pvVar3 = (void *)FUN_00b3d300();
          piVar4 = FUN_00b20c60(pvVar3,0x32f9778);
          if (piVar4 == (int *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x32f9777);
          }
          piVar1 = (int *)piVar6[0x31];
          if (piVar4 != piVar1) {
            if (piVar4 != (int *)0x0) {
              (**(code **)*piVar4)((void *)(piVar4));
            }
            piVar6[0x31] = (int)piVar4;
            if (piVar1 != (int *)0x0) {
              (**(code **)(*piVar1 + 4))((void *)(piVar1));
            }
          }
          FUN_00c3f160((void *)piVar6[0x31],piVar6 + 0x28);
          FUN_00c3f1b0((void *)piVar6[0x31],0,0x7f7fffff);
          FUN_00c3f2d0((void *)piVar6[0x31],piVar6);
        }
        puVar5 = puVar5 + 1;
      } while (puVar5 != *(undefined4 **)((int)this + 0x28));
      return;
    }
  }
  return;
}

// FUN_00c84120 @ 0x00c84120 (SporeApp(V2).c:1371739) [frame]
#undef DAT_01694c54
#define DAT_01694c54 (*(undefined4 *)GIMG(0x1694c54))
float10 FUN_00c84120(int param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_4 = 30.0;
  switch(param_1) {
  case 1: ;
    local_4 = 300.0;
    break;
  case 2: ;
  case 3: ;
    return (float10)100.0;
  case 4: ;
  case 5: ;
  case 6: ;
    FUN_0040cf10(*(int **)(DAT_01694c54 + param_1 * 4),0x383cd6f,&local_4);
    return (float10)local_4;
  }
  return (float10)local_4;
}
#undef local_4
#undef DAT_01694c54
#define DAT_01694c54 (*(int *)GIMG(0x1694c54))

// FUN_00c841a0 @ 0x00c841a0 (SporeApp(V2).c:1371763) [frame]
#undef DAT_01694c54
#define DAT_01694c54 (*(undefined4 *)GIMG(0x1694c54))
float10 FUN_00c841a0(int param_1)
{
  GHIDRA_FRAME(0x8);
  float10 fVar1;
  float10 fVar2;
  float fVar3;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar3 = 1.0;
  local_4 = 1.0;
  switch(param_1) {
  case 1: ;
  case 2: ;
    fVar3 = 100.0;
  case 3: ;
    local_4 = fVar3;
  default: ;
    return (float10)local_4;
  case 4: ;
  case 5: ;
  case 6: ;
    FUN_0040cf10(*(int **)(DAT_01694c54 + param_1 * 4),0x383cd7c,&local_4);
    return (float10)local_4;
  case 7: ;
    fVar2 = FUN_00c841a0(5);
    return fVar2 + fVar2;
  case 8: ;
    fVar2 = FUN_00c841a0(5);
    fVar1 = FUN_00c841a0(4);
    return fVar1 + (float10)(float)fVar2;
  case 9: ;
    fVar2 = FUN_00c841a0(6);
    fVar1 = FUN_00c841a0(5);
    return fVar1 + (float10)(float)fVar2;
  case 10: ;
    fVar2 = FUN_00c841a0(4);
    return fVar2 + fVar2;
  case 0xb: ;
    fVar2 = FUN_00c841a0(6);
    fVar1 = FUN_00c841a0(4);
    return fVar1 + (float10)(float)fVar2;
  case 0xc: ;
    fVar2 = FUN_00c841a0(6);
    return fVar2 + fVar2;
  }
}
#undef local_4
#undef DAT_01694c54
#define DAT_01694c54 (*(int *)GIMG(0x1694c54))

// FUN_00c842a0 @ 0x00c842a0 (SporeApp(V2).c:1371812) [vcall_this]
#undef DAT_01694c54
#define DAT_01694c54 (*(undefined4 *)GIMG(0x1694c54))
float10 FUN_00c842a0(undefined4 *param_1)
{
  int *piVar1;
  char cVar2;
  float *pfVar3;
  float local_4;
  
  local_4 = 0.1;
  if (((3 < (int)param_1) && ((int)param_1 < 7)) &&
     (piVar1 = *(int **)(DAT_01694c54 + (int)param_1 * 4), piVar1 != (int *)0x0)) {
    cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x383cd8d,&param_1);
    if ((cVar2 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      pfVar3 = (float *)FUN_0041ea70(param_1);
      local_4 = *pfVar3 * 0.017453292;
    }
  }
  return (float10)local_4;
}
#undef DAT_01694c54
#define DAT_01694c54 (*(int *)GIMG(0x1694c54))

// FUN_00c84310 @ 0x00c84310 (SporeApp(V2).c:1371834) [frame]
#undef DAT_01694c54
#define DAT_01694c54 (*(undefined4 *)GIMG(0x1694c54))
float10 FUN_00c84310(int param_1)
{
  GHIDRA_FRAME(0x8);
  float10 fVar1;
  float10 fVar2;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_4 = 1.0;
  switch(param_1) {
  case 4: ;
  case 5: ;
  case 6: ;
    FUN_0040cf10(*(int **)(DAT_01694c54 + param_1 * 4),0x38bb621,&local_4);
    break;
  case 7: ;
    fVar2 = FUN_00c84310(5);
    return fVar2 + fVar2;
  case 8: ;
    fVar2 = FUN_00c84310(5);
    fVar1 = FUN_00c84310(4);
    return fVar1 + (float10)(float)fVar2;
  case 9: ;
    fVar2 = FUN_00c84310(6);
    fVar1 = FUN_00c84310(5);
    return fVar1 + (float10)(float)fVar2;
  case 10: ;
    fVar2 = FUN_00c84310(4);
    return fVar2 + fVar2;
  case 0xb: ;
    fVar2 = FUN_00c84310(6);
    fVar1 = FUN_00c84310(4);
    return fVar1 + (float10)(float)fVar2;
  case 0xc: ;
    fVar2 = FUN_00c84310(6);
    return fVar2 + fVar2;
  }
  return (float10)local_4;
}
#undef local_4
#undef DAT_01694c54
#define DAT_01694c54 (*(int *)GIMG(0x1694c54))

// FUN_00c84420 @ 0x00c84420 (SporeApp(V2).c:1371875) [frame]
#undef DAT_01579d58
#undef DAT_01579d5c
#undef DAT_01579d60
#define DAT_01579d58 (*(float *)GIMG(0x1579d58))
#define DAT_01579d5c (*(float *)GIMG(0x1579d5c))
#define DAT_01579d60 (*(float *)GIMG(0x1579d60))
float10 FUN_00c84420(undefined4 param_1)
{
  GHIDRA_FRAME(0xf0);
  float *pfVar1;
  float10 fVar2;
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(int, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FARR(char, [4], 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_68 GHIDRA_FARR(char, [4], 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
  
  GetBinaryTypes(param_1,&local_d4,&local_e4);
  fVar2 = FUN_00c841a0(local_d4);
  local_e8 = (float)fVar2;
  fVar2 = FUN_00c841a0(local_e4);
  local_f0 = (float)fVar2;
  fVar2 = FUN_00c84120(local_d4);
  local_ec = (float)fVar2;
  local_f0 = local_f0 / local_e8;
  fVar2 = FUN_00c84120(local_e4);
  pfVar1 = &local_f0;
  local_e8 = (float)(((fVar2 + (float10)local_ec) * (float10)1.5) /
                     ((float10)local_f0 + (float10)1.0) + (float10)10.0);
  local_ec = local_e8 * local_f0;
  if (local_d4 == local_e4) {
    local_f0 = 0.2;
  }
  else {
    local_f0 = 0.0;
  }
  local_5c = DAT_01579d60;
  local_d8 = 0;
  local_64 = DAT_01579d58;
  local_60 = DAT_01579d5c;
  local_dc = 0;
  local_4c = 0;
  local_68[0] = '\0';
  local_50 = 0;
  local_48 = 0x42b40000;
  local_e0 = local_ec;
  local_58 = local_f0;
  local_54 = local_ec;
  FUN_00fe8450(local_68);
  local_c0 = local_f0;
  local_e0 = -local_e8;
  local_c4 = DAT_01579d60;
  local_d8 = 0;
  local_dc = 0;
  local_cc = DAT_01579d58;
  local_c8 = DAT_01579d5c;
  local_b4 = 0;
  local_d0[0] = '\0';
  local_b8 = 0;
  local_b0 = 0x42b40000;
  local_bc = local_e0;
  FUN_00fe8450(local_d0);
  local_ec = local_44 + local_ec;
  local_f0 = local_ac + local_e8;
  if (local_ac + local_e8 <= local_ec) {
    pfVar1 = &local_ec;
  }
  return (float10)*pfVar1;
}
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef DAT_01579d58
#undef DAT_01579d5c
#undef DAT_01579d60
#define DAT_01579d58 (*(undefined4 *)GIMG(0x1579d58))
#define DAT_01579d5c (*(undefined4 *)GIMG(0x1579d5c))
#define DAT_01579d60 (*(undefined4 *)GIMG(0x1579d60))

// FUN_00c84620 @ 0x00c84620 (SporeApp(V2).c:1371964) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_01694c9c
#define DAT_01694c9c (*(undefined4 *)GIMG(0x1694c9c))
void FUN_00c84620_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffc4;
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
#define uStack_38 GHIDRA_FVAR(undefined2, 0x38)
#define uStack_36 GHIDRA_FVAR(undefined2, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [32], 0x24)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((char)param_1 == '\0') {
    piVar5 = *(int **)((int)this + 0x24);
    if (piVar5 != *(int **)((int)this + 0x28)) {
      do {
        piVar6 = *(int **)(*piVar5 + 0xc0);
        piVar7 = (int *)(*piVar5 + 0xc0);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0xc))((void *)(piVar6), 1);
          piVar6 = (int *)*piVar7;
          if (piVar6 != (int *)0x0) {
            *piVar7 = 0;
            (**(code **)(*piVar6 + 4))((void *)(piVar6));
          }
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 != *(int **)((int)this + 0x28));
    }
  }
  else {
    iVar3 = FUN_00b3d470();
    piVar5 = *(int **)(iVar3 + 0x9c);
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    iVar3 = FUN_01021080();
    piVar6 = piVar5;
    if (iVar3 == 1) {
      iVar3 = FUN_00b3d470();
      piVar7 = *(int **)(iVar3 + 0x94);
      if (piVar7 != piVar5) {
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)((void *)(piVar7));
        }
        piVar6 = piVar7;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      iVar3 = FUN_00b3d470();
      piVar5 = *(int **)((int)this + 0x24);
      param_1 = *(int **)(iVar3 + 0x94);
      if (piVar5 != *(int **)((int)this + 0x28)) {
        do {
          iVar3 = *piVar5;
          piVar7 = (int *)(iVar3 + 0xc0);
          if ((*(int *)(iVar3 + 0xc0) == 0) && (*(int *)(iVar3 + 0x34) == 2)) {
            piVar1 = (int *)*piVar7;
            if (piVar1 != (int *)0x0) {
              *piVar7 = 0;
              (**(code **)(*piVar1 + 4))((void *)(piVar1));
            }
            cVar2 = (**(code **)(*param_1 + 8))((void *)(param_1), 0x3d6f8d8,0,piVar7);
            if (cVar2 != '\0') {
              (**(code **)(*(int *)*piVar7 + 8))((void *)(*piVar7), 0);
            }
          }
          piVar5 = piVar5 + 1;
        } while (piVar5 != *(int **)((int)this + 0x28));
      }
    }
    uVar4 = FUN_00c8b7e0(*(int *)((int)this + 0xc));
    if ((char)uVar4 == '\0') {
      uVar4 = FUN_00c8b550(*(int *)((int)this + 0xc));
      piVar5 = piVar6;
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      FUN_00c83cf0((int *)(*(int *)((int)this + 0x38) + 0xc0),piVar5,uVar4);
      uStack_34 = DAT_01694c94;
      uStack_30 = DAT_01694c98;
      uStack_36 = 0;
      piStack_2c = DAT_01694c9c;
      uStack_38 = 0;
      uStack_28 = 0x3f800000;
      FUN_0041cb40(auStack_24,(undefined4 *)&DAT_01694c70);
      (**(code **)(**(int **)(*(int *)((int)this + 0x38) + 0xc0) + 0x20))((void *)(*(int *)(*(int *)((int)this + 0x38) + 0xc0)), &uStack_38);
      uStack_34 = uStack_4;
      piVar5 = *(int **)(*(int *)((int)this + 0x38) + 0xc0);
    }
    else {
      uVar4 = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x34);
      piVar5 = piVar6;
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      FUN_00c83cf0((int *)(*(int *)((int)this + 0x38) + 0xc0),piVar5,uVar4);
      uStack_34 = DAT_01694c94;
      uStack_30 = DAT_01694c98;
      uStack_36 = 0;
      piStack_2c = DAT_01694c9c;
      uStack_38 = 0;
      uStack_28 = 0x3f800000;
      FUN_0041cb40(auStack_24,(undefined4 *)&DAT_01694c70);
      (**(code **)(**(int **)(*(int *)((int)this + 0x38) + 0xc0) + 0x20))((void *)(*(int *)(*(int *)((int)this + 0x38) + 0xc0)), &uStack_38);
      piStack_2c = param_1;
      (**(code **)(**(int **)(*(int *)((int)this + 0x38) + 0xc0) + 0x18))((void *)(*(int *)(*(int *)((int)this + 0x38) + 0xc0)), &stack0xffffffc4);
      uVar4 = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x38);
      piVar5 = piVar6;
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      FUN_00c83cf0((int *)(*(int *)((int)this + 0x3c) + 0xc0),piVar5,uVar4);
      (**(code **)(**(int **)(*(int *)((int)this + 0x3c) + 0xc0) + 0x20))((void *)(*(int *)(*(int *)((int)this + 0x3c) + 0xc0)), &stack0xffffffc0);
      uStack_34 = uStack_4;
      piVar5 = *(int **)(*(int *)((int)this + 0x3c) + 0xc0);
    }
    (**(code **)(*piVar5 + 0x18))((void *)(piVar5), &stack0xffffffbc);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
      return;
    }
  }
  return;
}
#undef uStack_38
#undef uStack_36
#undef uStack_34
#undef uStack_30
#undef piStack_2c
#undef uStack_28
#undef auStack_24
#undef uStack_4
#undef DAT_01694c9c
#define DAT_01694c9c (*(int * *)GIMG(0x1694c9c))

// FUN_00c84950 @ 0x00c84950 (SporeApp(V2).c:1372100) [frame, vcall_this]
#undef DAT_01694c9c
#define DAT_01694c9c (*(undefined4 *)GIMG(0x1694c9c))
void FUN_00c84950(int *param_1)
{
  GHIDRA_FRAME(0x78);
  float fVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  void *this;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float10 fVar9;
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define auStack_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  iVar3 = FUN_01021080();
  if (iVar3 == 1) {
    piVar4 = (int *)FUN_0067dd10();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
    this = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
    FUN_007c3d30(this,&fStack_74,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
  }
  else {
    piVar4 = (int *)FUN_01021260();
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    fStack_74 = *pfVar5;
    fStack_70 = pfVar5[1];
    fStack_6c = pfVar5[2];
  }
  pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  fStack_68 = fStack_74 - *pfVar5;
  fStack_64 = fStack_70 - pfVar5[1];
  fStack_60 = fStack_6c - pfVar5[2];
  iVar3 = FUN_01034680((int)param_1);
  iVar6 = FUN_01021080();
  fVar9 = FUN_01034630(iVar3,SQRT(fStack_68 * fStack_68 +
                                  fStack_64 * fStack_64 + fStack_60 * fStack_60),iVar6 == 0);
  puVar7 = (undefined4 *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  pfVar5 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
  FUN_0059c190(auStack_5c,pfVar5);
  fVar1 = (float)param_1[0x61];
  uStack_34 = DAT_01694c94;
  uStack_30 = DAT_01694c98;
  uStack_38 = 0;
  uStack_2c = DAT_01694c9c;
  sStack_36 = 0;
  fStack_28 = 1.0;
  FUN_0041cb40(auStack_24,(undefined4 *)&DAT_01694c70);
  uStack_34 = *puVar7;
  uStack_30 = puVar7[1];
  uStack_2c = puVar7[2];
  uStack_38 = uStack_38 | 4;
  sStack_36 = sStack_36 + 1;
  iVar3 = FUN_00c70880((int)param_1);
  if (iVar3 != 0) {
    puVar7 = auStack_5c;
    puVar8 = auStack_24;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    uStack_38 = uStack_38 | 2;
    sStack_36 = sStack_36 + 2;
    fStack_28 = fVar1 * (float)fVar9;
  }
  puVar7 = (undefined4 *)param_1[0x5c];
  if (puVar7 != (undefined4 *)param_1[0x5d]) {
    do {
      piVar4 = (int *)*puVar7;
      cVar2 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4));
      if (cVar2 != '\0') {
        (**(code **)(*piVar4 + 0x18))((void *)(piVar4), &uStack_38);
      }
      puVar7 = puVar7 + 1;
    } while (puVar7 != (undefined4 *)param_1[0x5d]);
  }
  return;
}
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef auStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef fStack_28
#undef auStack_24
#undef DAT_01694c9c
#define DAT_01694c9c (*(int * *)GIMG(0x1694c9c))

// FUN_00c84b50 @ 0x00c84b50 (SporeApp(V2).c:1372195) [ci_lift, unknown_ret]
undefined4 FUN_00c84b50_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01444424;
  *param_1 = &PTR_FUN_01473494;
  param_1[2] = &PTR_FUN_01473470;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c84be0 @ 0x00c84be0 (SporeApp(V2).c:1372219) [ci_lift, vcall_unknown_this]
void FUN_00c84be0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01473494;
  param_1[2] = &PTR_FUN_01473470;
  FUN_005f3680((int *)param_1[0x10],(int *)param_1[0x11]);
  iVar1 = param_1[0x10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  FUN_00ae6970(param_1 + 9);
  FUN_00ad92d0(param_1 + 4);
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00c84c60 @ 0x00c84c60 (SporeApp(V2).c:1372246)
float10 FUN_00c84c60(int param_1, int param_2)
{
  undefined4 uVar1;
  float10 fVar2;
  
  if (*(float *)(&DAT_01579d10 + param_1 * 4) <= 0.0 &&
      *(float *)(&DAT_01579d10 + param_1 * 4) != 0.0) {
    uVar1 = IsBinary(param_1);
    if ((char)uVar1 == '\0') {
      fVar2 = FUN_00c84120(param_1);
    }
    else {
      fVar2 = FUN_00c84420(param_1);
    }
    *(float *)(&DAT_01579d10 + param_1 * 4) = (float)fVar2;
  }
  fVar2 = FUN_00c84310(param_1);
  if (param_2 == 0) {
    return (float10)*(float *)(&DAT_01579d10 + param_1 * 4) + (float10)15.0;
  }
  if (param_2 == 1) {
    return (float10)*(float *)(&DAT_01579d10 + param_1 * 4) + (float10)((float)fVar2 * 85.0);
  }
  if (param_2 != 2) {
    return (float10)*(float *)(&DAT_01579d10 + param_1 * 4) + (float10)0.0;
  }
  return (float10)*(float *)(&DAT_01579d10 + param_1 * 4) + (float10)((float)fVar2 * 195.0);
}

// FUN_00c84d40 @ 0x00c84d40 (SporeApp(V2).c:1372278) [ci_lift, unknown_ret]
undefined4 FUN_00c84d40_ghidra(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00c8b550(*(int *)((int)this + 0xc));
  FUN_00c84c60(iVar1,param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c84d60 @ 0x00c84d60 (SporeApp(V2).c:1372292) [ci_lift, frame, global_type_by_use, vcall_this, vcall_unknown_this]
#undef DAT_01694c10
#undef DAT_01694c14
#undef DAT_01694c18
#undef _DAT_01579ea4
#define DAT_01694c10 (*(undefined4 *)GIMG(0x1694c10))
#define DAT_01694c14 (*(undefined4 *)GIMG(0x1694c14))
#define DAT_01694c18 (*(undefined4 *)GIMG(0x1694c18))
#define _DAT_01579ea4 (*(undefined4 *)GIMG(0x1579ea4))
void FUN_00c84d60_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x90);
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  undefined *puVar7;
  float fVar8;
  int iVar9;
  void *pvVar10;
  char *pcVar11;
  float *pfVar12;
  undefined4 uVar13;
  float10 fVar14;
  float fVar15;
  ushort *puVar16;
  undefined4 *puVar17;
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define auStack_50 GHIDRA_FARR(ushort, [2], 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [2], 0x18)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  piVar3 = (int *)FUN_01021260();
  iVar4 = FUN_01021080();
  if ((iVar4 == 0) && (param_1 == piVar3)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  local_74 = param_2;
  if (iVar4 == 1) {
    local_64 = 10.0;
    fVar8 = 10.0;
    if (((DAT_01694c68 != (int *)0x0) &&
        (cVar2 = (**(code **)(*DAT_01694c68 + 0x24))((void *)(DAT_01694c68), 0x54fc890,&local_90), fVar8 = local_64,
        cVar2 != '\0')) && (*(short *)((int)local_90 + 0x12) == 0xd)) {
      pfVar5 = (float *)FUN_0041ea70(local_90);
      fVar8 = *pfVar5;
    }
    local_74 = (undefined4 *)ghidra_f2p((fVar8 * ghidra_p2f((void *)(param_2))));
  }
  iVar6 = FUN_00c70880((int)param_1);
  if (iVar6 == 0) {
    return;
  }
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 == &DAT_01654c01) {
    iVar6 = FUN_00b3d300();
    iVar6 = FUN_00b1fdb0(iVar6);
    if (iVar6 != 0) {
      piVar3 = (int *)(iVar6 + 0xc0);
LAB_00c84e2e: ;
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      fStack_8c = *pfVar5;
      fStack_88 = pfVar5[1];
      fStack_84 = pfVar5[2];
      goto LAB_00c84eba;
    }
  }
  else if (puVar7 == &DAT_01654c02) {
    iVar6 = FUN_00b3d300();
    iVar6 = FUN_00bfc5f0(iVar6);
    if (iVar6 == 0) goto LAB_00c84eba;
    iVar6 = FUN_00b3d300();
    piVar3 = (int *)FUN_00bfc5f0(iVar6);
    iVar6 = (**(code **)(*piVar3 + 0xac))((void *)(piVar3));
    if (iVar6 != 0) {
      piVar3 = (int *)(iVar6 + 0x34);
      goto LAB_00c84e2e;
    }
  }
  FUN_00409930(auStack_50);
  piVar3 = (int *)FUN_0067dd10();
  puVar16 = auStack_50;
  pvVar10 = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  FUN_007c40f0(pvVar10,puVar16);
  fStack_8c = fStack_4c;
  fStack_88 = fStack_48;
  fStack_84 = fStack_44;
LAB_00c84eba: ;
  if (bVar1) {
    pfVar5 = &fStack_8c;
    FUN_00bc30b0();
    fVar14 = FUN_00bc2b60(pfVar5);
    local_90 = (undefined4 *)ghidra_f2p((float)fVar14);
    iVar6 = FUN_00bc30b0();
    fVar8 = (float)((*(int *)(iVar6 + 0x14) - (int)*(float **)(iVar6 + 0x10) >> 2) + -1);
    if (fVar8 == 0.0) {
      local_90 = (undefined4 *)ghidra_f2p(**(float **)(iVar6 + 0x10));
    }
    else {
      fVar15 = (float)(int)fVar8;
      if ((int)fVar8 < 0) {
        fVar15 = fVar15 + 4.2949673e+09;
      }
      iVar9 = (int)(fVar15 * ghidra_p2f((void *)(local_90)));
      fVar15 = fVar15 * ghidra_p2f((void *)(local_90)) - (float)iVar9;
      local_64 = fVar8;
      if (fVar15 <= 0.0) {
        local_90 = *(undefined4 **)(*(int *)(iVar6 + 0x10) + iVar9 * 4);
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x10);
        fVar8 = *(float *)(iVar6 + iVar9 * 4);
        local_90 = (undefined4 *)ghidra_f2p(((*(float *)(iVar6 + 4 + iVar9 * 4) - fVar8) * fVar15 + fVar8));
      }
    }
    puVar17 = local_90;
    pvVar10 = (void *)FUN_00bc30b0();
    FUN_00bc28c0(pvVar10,ghidra_p2f((void *)(puVar17)));
  }
  iVar6 = FUN_00c70880((int)param_1);
  local_90 = local_74;
  if (iVar6 == 1) {
    local_90 = param_2;
  }
  FUN_00c72770(param_1,ghidra_p2f((void *)(local_90)));
  fStack_80 = DAT_01694c10;
  fStack_7c = DAT_01694c14;
  fStack_78 = DAT_01694c18;
  piVar3 = (int *)FUN_00c71530((int)param_1);
  if (piVar3 != (int *)0x0) {
    pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    fStack_80 = *pfVar5;
    fStack_7c = pfVar5[1];
    fStack_70 = fStack_80 - (float)param_1[0x52];
    fStack_78 = pfVar5[2];
    fStack_6c = fStack_7c - (float)param_1[0x53];
    fStack_68 = fStack_78 - (float)param_1[0x54];
    pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    fStack_60 = *pfVar5 + fStack_70;
    fStack_5c = pfVar5[1] + fStack_6c;
    fStack_58 = pfVar5[2] + fStack_68;
    (**(code **)(*param_1 + 0x38))((void *)(param_1), &fStack_60);
    piVar3 = (int *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    param_1[0x52] = *piVar3;
    param_1[0x53] = piVar3[1];
    param_1[0x54] = piVar3[2];
  }
  iVar6 = *param_1;
  puVar17 = local_74;
  pcVar11 = FUN_00c708a0((int)param_1);
  pfVar5 = &fStack_80;
  pfVar12 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  uVar13 = FUN_00fe8780(afStack_18,pfVar12,pfVar5,pcVar11,ghidra_p2f((void *)(puVar17)));
  (**(code **)(iVar6 + 0x38))(uVar13);
  if (!bVar1) {
    FUN_00c84950(param_1);
    if (iVar4 == 0) {
      FUN_00c71bf0(param_1,&fStack_1c);
      FUN_00449c20(&local_64,&fStack_1c);
      piVar3 = (int *)FUN_0067dd10();
      pvVar10 = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
      FUN_007c3d30(pvVar10,auStack_10,&local_74,(undefined4 *)0x0,(undefined4 *)0x0);
      if ((*(int *)(param_1[0x4f] + 0x28) == 0) || (*(int *)(param_1[0x4f] + 0x28) == 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if ((fStack_70 * fStack_60 + fStack_6c * fStack_5c + local_64 * ghidra_p2f((void *)(local_74)) <=
           _DAT_01579ea4) ||
         ((bVar1 && (uVar13 = FUN_00c83e40((int)param_1), (char)uVar13 == '\0')))) {
        iVar4 = 3;
      }
      else {
        iVar4 = 2;
      }
      FUN_00c719d0(param_1,iVar4);
    }
    return;
  }
  FUN_01021740(param_1);
  return;
}
#undef local_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef local_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef local_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef auStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_1c
#undef afStack_18
#undef auStack_10
#undef DAT_01694c10
#undef DAT_01694c14
#undef DAT_01694c18
#undef _DAT_01579ea4
#define DAT_01694c10 (*(float *)GIMG(0x1694c10))
#define DAT_01694c14 (*(float *)GIMG(0x1694c14))
#define DAT_01694c18 (*(float *)GIMG(0x1694c18))

// FUN_00c851e0 @ 0x00c851e0 (SporeApp(V2).c:1372492)
undefined4 * FUN_00c851e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c84be0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c85200 @ 0x00c85200 (SporeApp(V2).c:1372504) [frame]
void FUN_00c85200(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  int *this_00;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  short *psVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_24 GHIDRA_FARR(int, [2], 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  uVar2 = FUN_00c8b7e0(*(int *)((int)this + 0xc));
  if ((char)uVar2 == '\0') {
    if ((*(int *)((int)this + 0x38) != 0) &&
       (this_00 = (int *)(*(int *)((int)this + 0x38) + 0xb0), param_1 != this_00)) {
      FUN_00423650(this_00,(void *)*param_1,(undefined2 *)param_1[1]);
      return;
    }
  }
  else {
    iVar3 = iswctype(*(wint_t *)(param_1[1] + -2),4);
    if (*(int *)((int)this + 0x38) != 0) {
      SP_cString_cString_df0910(local_14,0x2db6dad3,(uint)(iVar3 != 0) * 2 + 0x5d66e7c);
      psVar4 = (short *)SP_cString_c_str((int)local_14);
      SP_cString_cString(local_14);
      iVar1 = *(int *)((int)this + 0x38);
      puVar5 = FUN_0057cba0(local_24,param_1,psVar4);
      puVar6 = (undefined4 *)(iVar1 + 0xb0);
      if (puVar5 != puVar6) {
        FUN_00423650(puVar6,(void *)*puVar5,(undefined2 *)puVar5[1]);
      }
      if ((2 < (int)(local_1c - local_24[0] & 0xfffffffeU)) && (local_24[0] != 0)) {
        FUN_00f47380(local_24[0]);
      }
    }
    if (*(int *)((int)this + 0x3c) != 0) {
      SP_cString_cString_df0910(local_14,0x2db6dad3,(-(uint)(iVar3 != 0) & 3) + 0x5d66e7d);
      psVar4 = (short *)SP_cString_c_str((int)local_14);
      SP_cString_cString(local_14);
      iVar3 = *(int *)((int)this + 0x3c);
      puVar6 = FUN_0057cba0(local_24,param_1,psVar4);
      puVar5 = (undefined4 *)(iVar3 + 0xb0);
      if (puVar6 != puVar5) {
        FUN_00423650(puVar5,(void *)*puVar6,(undefined2 *)puVar6[1]);
      }
      if ((2 < (int)(local_1c - local_24[0] & 0xfffffffeU)) && (local_24[0] != 0)) {
        FUN_00f47380(local_24[0]);
      }
    }
  }
  return;
}
#undef local_24
#undef local_1c
#undef local_14

// FUN_00c85380 @ 0x00c85380 (SporeApp(V2).c:1372562) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c85380_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)((int)this + 0x14) - *(int *)((int)this + 0x10) >> 2;
  iVar7 = 0;
  if (0 < iVar6) {
    do {
      FUN_00c84d60(*(int **)(*(int *)((int)this + 0x10) + iVar7 * 4),param_1);
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
  }
  iVar6 = FUN_01021080();
  if ((iVar6 == 0) && (piVar5 = *(int **)((int)this + 0x40), piVar5 != *(int **)((int)this + 0x44)))
  {
    do {
      puVar1 = (undefined4 *)*piVar5;
      if (((int *)puVar1[0x19] != (int *)0x0) &&
         (piVar3 = (int *)(**(code **)(*(int *)puVar1[0x19] + 0xc))(0x3275872), piVar3 != (int *)0x0
         )) {
        iVar6 = FUN_00c6ff90((int)piVar3);
        if (iVar6 == 2) {
          if (((uint)puVar1[1] >> 0xf & 1) == 0) {
            (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,1);
          }
          puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
          puVar1[3] = *puVar4;
          puVar1[4] = puVar4[1];
          uVar2 = puVar4[2];
          *(ushort *)(puVar1 + 2) = *(ushort *)(puVar1 + 2) | 4;
          *(short *)((int)puVar1 + 10) = *(short *)((int)puVar1 + 10) + 1;
          puVar1[5] = uVar2;
        }
        else if (((uint)puVar1[1] >> 0xf & 1) != 0) {
          (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,0);
        }
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)((int)this + 0x44));
  }
  return;
}

// FUN_00c85540 @ 0x00c85540 (SporeApp(V2).c:1372614) [frame, vcall_this]
#undef DAT_01579d58
#undef DAT_01579d5c
#undef DAT_01579d60
#define DAT_01579d58 (*(float *)GIMG(0x1579d58))
#define DAT_01579d5c (*(float *)GIMG(0x1579d5c))
#define DAT_01579d60 (*(float *)GIMG(0x1579d60))
void FUN_00c85540(int param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  short *psVar8;
  undefined4 *puVar9;
  int *piVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float fVar16;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define dStack_24 GHIDRA_FVAR(double, 0x24)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define dStack_10 GHIDRA_FVAR(double, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  iVar5 = FUN_00c8b540(*(int *)(param_1 + 0xc));
  iVar5 = iswctype(*(wint_t *)(*(int *)(iVar5 + 4) + -2),4);
  piVar1 = (int *)(param_1 + 0x38);
  if (*piVar1 == 0) {
    pvVar6 = (void *)DoAllocateBuckets_e68c90(0xcc,"Simulator/cCelestialBody",0);
    if (pvVar6 == (void *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = FUN_00bd6410(pvVar6,0);
    }
    piVar10 = (int *)*piVar1;
    if (piVar7 != piVar10) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      *piVar1 = (int)piVar7;
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 4))((void *)(piVar10));
      }
    }
    piVar7 = *(int **)(param_1 + 0x28);
    if (piVar7 < *(int **)(param_1 + 0x2c)) {
      *(int **)(param_1 + 0x28) = piVar7 + 1;
      if (piVar7 != (int *)0x0) {
        puVar9 = (undefined4 *)*piVar1;
        *piVar7 = (int)puVar9;
        if (puVar9 != (undefined4 *)0x0) {
          (**(code **)*puVar9)((void *)(puVar9));
        }
      }
    }
    else {
      FUN_00aea5d0((void *)(param_1 + 0x24),piVar7,piVar1);
    }
  }
  iVar2 = *piVar1;
  fVar11 = FUN_00c842a0(*(undefined4 **)(*(int *)(param_1 + 0xc) + 0x34));
  *(float *)(iVar2 + 0xac) = (float)fVar11;
  SP_cString_cString_df0910(&dStack_24,0x2db6dad3,(uint)(iVar5 != 0) * 2 + 0x5d66e7c);
  psVar8 = (short *)SP_cString_c_str((int)&dStack_24);
  SP_cString_cString((int *)&dStack_24);
  iVar2 = *piVar1;
  piVar7 = (int *)FUN_00c8b540(*(int *)(param_1 + 0xc));
  puVar9 = FUN_0057cba0((undefined4 *)&dStack_10,piVar7,psVar8);
  if (puVar9 != (undefined4 *)(iVar2 + 0xb0)) {
    FUN_00423650((undefined4 *)(iVar2 + 0xb0),(void *)*puVar9,(undefined2 *)puVar9[1]);
  }
  if ((2 < (int)(iStack_8 - GHIDRA_PART(uint, dStack_10, 0) & 0xfffffffeU)) && (GHIDRA_PART(uint, dStack_10, 0) != 0)) {
    FUN_00f47380(GHIDRA_PART(uint, dStack_10, 0));
  }
  iVar2 = *piVar1;
  fVar11 = FUN_00c84120(*(int *)(*(int *)(param_1 + 0xc) + 0x34));
  *(float *)(iVar2 + 200) = (float)fVar11;
  piVar7 = (int *)(param_1 + 0x3c);
  if (*piVar7 == 0) {
    pvVar6 = (void *)DoAllocateBuckets_e68c90(0xcc,"Simulator/cCelestialBody",0);
    if (pvVar6 == (void *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = FUN_00bd6410(pvVar6,0);
    }
    piVar3 = (int *)*piVar7;
    if (piVar10 != piVar3) {
      if (piVar10 != (int *)0x0) {
        (**(code **)*piVar10)((void *)(piVar10));
      }
      *piVar7 = (int)piVar10;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar10 = *(int **)(param_1 + 0x28);
    if (piVar10 < *(int **)(param_1 + 0x2c)) {
      *(int **)(param_1 + 0x28) = piVar10 + 1;
      if (piVar10 != (int *)0x0) {
        puVar9 = (undefined4 *)*piVar7;
        *piVar10 = (int)puVar9;
        if (puVar9 != (undefined4 *)0x0) {
          (**(code **)*puVar9)((void *)(puVar9));
        }
      }
    }
    else {
      FUN_00aea5d0((void *)(param_1 + 0x24),piVar10,piVar7);
    }
  }
  iVar2 = *piVar7;
  fVar11 = FUN_00c842a0(*(undefined4 **)(*(int *)(param_1 + 0xc) + 0x38));
  *(float *)(iVar2 + 0xac) = (float)fVar11;
  SP_cString_cString_df0910(&dStack_24,0x2db6dad3,(-(uint)(iVar5 != 0) & 3) + 0x5d66e7d);
  psVar8 = (short *)SP_cString_c_str((int)&dStack_24);
  SP_cString_cString((int *)&dStack_24);
  iVar5 = *piVar7;
  piVar10 = (int *)FUN_00c8b540(*(int *)(param_1 + 0xc));
  puVar9 = FUN_0057cba0((undefined4 *)&dStack_10,piVar10,psVar8);
  if (puVar9 != (undefined4 *)(iVar5 + 0xb0)) {
    FUN_00423650((undefined4 *)(iVar5 + 0xb0),(void *)*puVar9,(undefined2 *)puVar9[1]);
  }
  if ((2 < (int)(iStack_8 - GHIDRA_PART(uint, dStack_10, 0) & 0xfffffffeU)) && (GHIDRA_PART(uint, dStack_10, 0) != 0)) {
    FUN_00f47380(GHIDRA_PART(uint, dStack_10, 0));
  }
  iVar5 = *piVar7;
  fVar11 = FUN_00c84120(*(int *)(*(int *)(param_1 + 0xc) + 0x38));
  *(float *)(iVar5 + 200) = (float)fVar11;
  fVar12 = FUN_00c841a0(*(int *)(*(int *)(param_1 + 0xc) + 0x34));
  fVar13 = FUN_00c841a0(*(int *)(*(int *)(param_1 + 0xc) + 0x38));
  fVar11 = FUN_00c84120(*(int *)(*(int *)(param_1 + 0xc) + 0x34));
  dStack_24 = (double)CONCAT44(GHIDRA_PART(uint, dStack_24, 4),(float)fVar11);
  fVar11 = FUN_00c84120(*(int *)(*(int *)(param_1 + 0xc) + 0x38));
  fVar11 = ((fVar11 + (float10)GHIDRA_PART(uint, dStack_24, 0)) * (float10)1.5) /
           ((float10)((float)fVar13 / (float)fVar12) + (float10)1.0);
  dStack_24 = (double)fVar11;
  dStack_10 = (double)(fVar11 + (float10)10.0);
  fVar14 = FUN_009360d0((int *)&DAT_01601760);
  fVar11 = (float10)dStack_10;
  fVar15 = (float10)dStack_24;
  fVar14 = fVar14 * (fVar11 - fVar15) + fVar15;
  if ((fVar14 < fVar11) && (fVar11 = fVar14, fVar14 < fVar15)) {
    fVar11 = fVar15;
  }
  dStack_24 = (double)CONCAT44(GHIDRA_PART(uint, dStack_24, 4),
                               (float)(fVar11 * (float10)((float)fVar13 / (float)fVar12)));
  if (*(int *)(*(int *)(param_1 + 0xc) + 0x34) == *(int *)(*(int *)(param_1 + 0xc) + 0x38)) {
    fVar13 = FUN_009360d0((int *)&DAT_01601760);
    fVar12 = (float10)0.20000000298023224;
    fVar13 = fVar13 * fVar12;
    if ((fVar12 <= fVar13) || (fVar12 = fVar13, (float10)0 <= fVar13)) {
      fStack_2c = (float)fVar12;
    }
    else {
      fStack_2c = (float)(float10)0;
    }
  }
  else {
    fStack_2c = 0.0;
  }
  fVar12 = FUN_009360d0((int *)&DAT_01601760);
  fVar13 = (float10)30.0;
  fVar14 = fVar12 * (float10)60.0 + fVar13;
  fVar12 = (float10)90.0;
  if (((float10)90.0 <= fVar14) || (fVar12 = fVar14, fVar13 <= fVar14)) {
    fVar13 = fVar12;
  }
  iVar5 = *piVar1;
  dStack_10 = (double)CONCAT44(GHIDRA_PART(uint, dStack_10, 4),(float)fVar13);
  *(char *)(iVar5 + 0x38) = '\0';
  *(undefined4 *)(iVar5 + 0x3c) = DAT_01579d58;
  *(undefined4 *)(iVar5 + 0x40) = DAT_01579d5c;
  uVar4 = DAT_01579d60;
  *(float *)(iVar5 + 0x48) = fStack_2c;
  *(undefined4 *)(iVar5 + 0x44) = uVar4;
  iVar2 = *piVar1;
  uVar4 = SUB84(dStack_24,0);
  *(undefined4 *)(iVar2 + 0xa0) = uVar4;
  dStack_24 = (double)((ulonglong)dStack_24 & 0xffffffff);
  *(undefined4 *)(iVar2 + 0xa4) = 0;
  uStack_1c = 0;
  *(undefined4 *)(iVar2 + 0xa8) = 0;
  *(float *)(iVar5 + 0x58) = (float)fVar13;
  *(undefined4 *)(iVar5 + 0x4c) = uVar4;
  *(undefined4 *)(iVar5 + 0x50) = 0;
  *(undefined4 *)(iVar5 + 0x54) = 0;
  FUN_00fe8450((char *)(iVar5 + 0x38));
  iVar5 = *piVar7;
  *(char *)(iVar5 + 0x38) = '\0';
  *(undefined4 *)(iVar5 + 0x3c) = DAT_01579d58;
  *(undefined4 *)(iVar5 + 0x40) = DAT_01579d5c;
  uVar4 = DAT_01579d60;
  *(float *)(iVar5 + 0x48) = fStack_2c;
  *(undefined4 *)(iVar5 + 0x44) = uVar4;
  iVar2 = *piVar7;
  fVar16 = -(float)fVar11;
  *(float *)(iVar2 + 0xa0) = fVar16;
  dStack_24 = (double)(ulonglong)(uint)fVar16;
  *(undefined4 *)(iVar2 + 0xa4) = 0;
  uStack_1c = 0;
  *(undefined4 *)(iVar2 + 0xa8) = 0;
  *(int *)(iVar5 + 0x58) = GHIDRA_PART(uint, dStack_10, 0);
  *(float *)(iVar5 + 0x4c) = fVar16;
  *(undefined4 *)(iVar5 + 0x50) = 0;
  *(undefined4 *)(iVar5 + 0x54) = 0;
  FUN_00fe8450((char *)(iVar5 + 0x38));
  return;
}
#undef fStack_2c
#undef dStack_24
#undef uStack_1c
#undef dStack_10
#undef iStack_8
#undef DAT_01579d58
#undef DAT_01579d5c
#undef DAT_01579d60
#define DAT_01579d58 (*(undefined4 *)GIMG(0x1579d58))
#define DAT_01579d5c (*(undefined4 *)GIMG(0x1579d5c))
#define DAT_01579d60 (*(undefined4 *)GIMG(0x1579d60))

// FUN_00c85a30 @ 0x00c85a30 (SporeApp(V2).c:1372831) [frame, vcall_this]
#undef DAT_01579d58
#undef DAT_01579d5c
#undef DAT_01579d60
#undef DAT_01694c54
#undef _DAT_01579d48
#undef _DAT_01579d4c
#undef _DAT_01579d54
#undef _DAT_01694c6c
#define DAT_01579d58 (*(float *)GIMG(0x1579d58))
#define DAT_01579d5c (*(float *)GIMG(0x1579d5c))
#define DAT_01579d60 (*(float *)GIMG(0x1579d60))
#define DAT_01694c54 (*(undefined4 *)GIMG(0x1694c54))
#define _DAT_01579d48 (*(undefined4 *)GIMG(0x1579d48))
#define _DAT_01579d4c (*(undefined4 *)GIMG(0x1579d4c))
#define _DAT_01579d54 (*(undefined4 *)GIMG(0x1579d54))
#define _DAT_01694c6c (*(undefined4 *)GIMG(0x1694c6c))
void FUN_00c85a30(int param_1)
{
  GHIDRA_FRAME(0xe0);
  short sVar1;
  int *piVar2;
  char cVar3;
  void *this;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  undefined4 *puVar8;
  short *psVar9;
  short *psVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float fVar14;
  int *piVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
#define local_e0 GHIDRA_FVAR(int *, 0xe0)
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(double, 0xc4)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(double, 0x98)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(int, [6], 0x1c)
  
  piVar4 = *(int **)(param_1 + 0x24);
  while( true ) {
    if (piVar4 == *(int **)(param_1 + 0x28)) {
      local_dc = param_1;
      local_bc = FUN_00a68fb0(&DAT_01601760,4);
      local_bc = local_bc + 3;
      if (0 < local_bc) {
        do {
          this = (void *)DoAllocateBuckets_e68c90(0xcc,"Simulator/cCelestialBody",0);
          if (this == (void *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = FUN_00bd6410(this,2);
          }
          fVar11 = FUN_009360d0((int *)&DAT_01601760);
          local_e0 = (int *)ghidra_f2p((float)(fVar11 * (float10)_DAT_01694c6c));
          local_98 = (double)-(_DAT_01579d48 * 0.25);
          local_c4 = (double)(_DAT_01579d48 * 0.25);
          fVar12 = FUN_009360d0((int *)&DAT_01601760);
          fVar11 = (float10)local_c4;
          fVar13 = (float10)local_98;
          fVar12 = fVar12 * (fVar11 - fVar13) + fVar13;
          if ((fVar12 < fVar11) && (fVar11 = fVar12, fVar12 < fVar13)) {
            fVar11 = fVar13;
          }
          fVar11 = fVar11 * (float10)0.5;
          fVar12 = (float10)fsin(fVar11);
          local_b0 = (float)((float10)_DAT_01579d4c * fVar12);
          local_ac = (float)((float10)DAT_01579d50 * fVar12);
          local_a8 = (float)(fVar12 * (float10)_DAT_01579d54);
          fVar11 = (float10)fcos(fVar11);
          local_a4 = (float)fVar11;
          fVar11 = (float10)0.5 * (float10)ghidra_p2f((void *)(local_e0));
          fVar12 = (float10)fsin(fVar11);
          local_e0 = (int *)ghidra_f2p((float)fVar12);
          fVar11 = (float10)fcos(fVar11);
          fVar14 = ghidra_p2f((void *)(local_e0)) * DAT_01579d58;
          fVar16 = ghidra_p2f((void *)(local_e0)) * DAT_01579d5c;
          fVar17 = ghidra_p2f((void *)(local_e0)) * DAT_01579d60;
          local_7c = fVar16 * local_a8 - fVar17 * local_ac;
          local_78 = fVar17 * local_b0 - local_a8 * fVar14;
          local_74 = local_ac * fVar14 - fVar16 * local_b0;
          local_8c = local_a4 * fVar14;
          local_88 = fVar16 * local_a4;
          local_84 = fVar17 * local_a4;
          local_30 = (float)fVar11;
          local_6c = local_30 * local_b0 + local_8c + local_7c;
          local_68 = local_30 * local_ac + local_88 + local_78;
          local_64 = local_30 * local_a8 + local_84 + local_74;
          local_20 = local_30 * local_a4 -
                     (fVar14 * local_b0 + fVar17 * local_a8 + fVar16 * local_ac);
          iVar5 = FUN_00c8b550(*(int *)(param_1 + 0xc));
          if (*(float *)(&DAT_01579d10 + iVar5 * 4) <= 0.0 &&
              *(float *)(&DAT_01579d10 + iVar5 * 4) != 0.0) {
            uVar6 = IsBinary(iVar5);
            if ((char)uVar6 == '\0') {
              local_9c = (int *)0x41f00000;
              piVar15 = (int *)0x41f00000;
              switch(iVar5) {
              case 1: ;
                piVar15 = (int *)0x43960000;
                break;
              case 2: ;
              case 3: ;
                piVar15 = (int *)0x42c80000;
                break;
              case 4: ;
              case 5: ;
              case 6: ;
                piVar2 = *(int **)(DAT_01694c54 + iVar5 * 4);
                if (((piVar2 != (int *)0x0) &&
                    (cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x383cd6f,&local_50), piVar15 = local_9c,
                    cVar3 != '\0')) && (*(short *)((int)local_50 + 0x12) == 0xd)) {
                  pfVar7 = (float *)FUN_0041ea70(local_50);
                  piVar15 = (int *)ghidra_f2p(*pfVar7);
                }
              }
            }
            else {
              fVar11 = FUN_00c84420(iVar5);
              local_e0 = (int *)ghidra_f2p((float)fVar11);
              piVar15 = local_e0;
            }
            *(int **)(&DAT_01579d10 + iVar5 * 4) = piVar15;
          }
          fVar11 = FUN_00c84310(iVar5);
          local_e0 = (int *)ghidra_f2p((float)fVar11);
          local_90 = *(float *)(&DAT_01579d10 + iVar5 * 4) + ghidra_p2f((void *)(local_e0)) * 85.0;
          iVar5 = FUN_00c8b550(*(int *)(local_dc + 0xc));
          if (*(float *)(&DAT_01579d10 + iVar5 * 4) <= 0.0 &&
              *(float *)(&DAT_01579d10 + iVar5 * 4) != 0.0) {
            uVar6 = IsBinary(iVar5);
            if ((char)uVar6 == '\0') {
              local_40 = (int *)0x41f00000;
              piVar15 = (int *)0x41f00000;
              switch(iVar5) {
              case 1: ;
                piVar15 = (int *)0x43960000;
                break;
              case 2: ;
              case 3: ;
                piVar15 = (int *)0x42c80000;
                break;
              case 4: ;
              case 5: ;
              case 6: ;
                piVar2 = *(int **)(DAT_01694c54 + iVar5 * 4);
                if (((piVar2 != (int *)0x0) &&
                    (cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x383cd6f,&local_4c), piVar15 = local_40,
                    cVar3 != '\0')) && (*(short *)((int)local_4c + 0x12) == 0xd)) {
                  pfVar7 = (float *)FUN_0041ea70(local_4c);
                  piVar15 = (int *)ghidra_f2p(*pfVar7);
                }
              }
            }
            else {
              fVar11 = FUN_00c84420(iVar5);
              local_e0 = (int *)ghidra_f2p((float)fVar11);
              piVar15 = local_e0;
            }
            *(int **)(&DAT_01579d10 + iVar5 * 4) = piVar15;
          }
          FUN_00c84310(iVar5);
          local_c4 = (double)(*(float *)(&DAT_01579d10 + iVar5 * 4) + 15.0);
          local_98 = (double)local_90;
          fVar12 = FUN_009360d0((int *)&DAT_01601760);
          fVar11 = (float10)local_98;
          fVar13 = (float10)local_c4;
          fVar12 = fVar12 * (fVar11 - fVar13) + fVar13;
          if ((fVar12 < fVar11) && (fVar11 = fVar12, fVar12 < fVar13)) {
            fVar11 = fVar13;
          }
          local_c4 = (double)CONCAT44(GHIDRA_PART(uint, local_c4, 4),(float)fVar11);
          local_d4 = local_6c * local_6c;
          local_cc = local_6c * local_68;
          local_d8 = local_68 * local_64;
          local_48 = local_20 * local_6c;
          local_c8 = local_20 * local_68;
          local_60 = local_20 * local_64;
          local_70 = local_6c * local_64;
          *(char *)(piVar4 + 0xe) = '\0';
          local_80 = local_68 * local_68;
          local_44 = local_64 * local_64;
          fVar19 = (local_60 + local_cc) * DAT_01579d58;
          fVar16 = (local_d8 - local_48) * DAT_01579d60;
          fVar14 = (local_48 + local_d8) * DAT_01579d5c;
          fVar20 = (1.0 - (local_44 + local_d4) * 2.0) * DAT_01579d5c;
          fVar18 = (local_70 - local_c8) * DAT_01579d58;
          fVar17 = (1.0 - (local_80 + local_d4) * 2.0) * DAT_01579d60;
          piVar4[0xf] = (int)(((local_cc - local_60) * DAT_01579d5c +
                              (local_c8 + local_70) * DAT_01579d60) * 2.0 +
                             (1.0 - (local_44 + local_80) * 2.0) * DAT_01579d58);
          piVar4[0x10] = (int)((fVar16 + fVar19) * 2.0 + fVar20);
          piVar4[0x11] = (int)((fVar14 + fVar18) * 2.0 + fVar17);
          local_d0 = local_d4;
          local_b8 = local_cc;
          local_b4 = local_d8;
          local_a0 = local_c8;
          fVar11 = FUN_009360d0((int *)&DAT_01601760);
          fVar12 = (float10)0.30000001192092896;
          fVar13 = fVar11 * (float10)0.3999999761581421 + fVar12;
          fVar11 = (float10)0.699999988079071;
          if (((float10)0.699999988079071 <= fVar13) || (fVar11 = fVar13, fVar12 <= fVar13)) {
            fVar12 = fVar11;
          }
          piVar4[0x12] = (int)(float)fVar12;
          local_5c = ((local_b8 - local_60) * DAT_01579d50 + (local_c8 + local_70) * _DAT_01579d54)
                     * 2.0 + (1.0 - (local_44 + local_80) * 2.0) * _DAT_01579d4c;
          local_58 = ((local_d8 - local_48) * _DAT_01579d54 + (local_60 + local_b8) * _DAT_01579d4c)
                     * 2.0 + (1.0 - (local_44 + local_d4) * 2.0) * DAT_01579d50;
          local_54 = ((local_48 + local_d8) * DAT_01579d50 + (local_70 - local_c8) * _DAT_01579d4c)
                     * 2.0 + (1.0 - (local_80 + local_d4) * 2.0) * _DAT_01579d54;
          local_e0 = (int *)ghidra_f2p((1.0 / SQRT(local_5c * local_5c +
                                        local_58 * local_58 + local_54 * local_54 + 1e-08)));
          piVar4[0x13] = (int)(ghidra_p2f((void *)(local_e0)) * local_5c * GHIDRA_PART(uint, local_c4, 0));
          piVar4[0x14] = (int)(local_58 * ghidra_p2f((void *)(local_e0)) * GHIDRA_PART(uint, local_c4, 0));
          piVar4[0x15] = (int)(local_54 * ghidra_p2f((void *)(local_e0)) * GHIDRA_PART(uint, local_c4, 0));
          fVar11 = FUN_009360d0((int *)&DAT_01601760);
          fVar12 = (float10)300.0;
          fVar13 = fVar11 * (float10)600.0 + fVar12;
          fVar11 = (float10)900.0;
          if (((float10)900.0 <= fVar13) || (fVar11 = fVar13, fVar12 <= fVar13)) {
            fVar12 = fVar11;
          }
          piVar4[0x16] = (int)(float)fVar12;
          FUN_00fe8450((char *)(piVar4 + 0xe));
          FUN_00bd6300((int)piVar4);
          puVar8 = SP_cString_cString_df0910(local_1c,0x2db6dad3,0x3f5a128);
          psVar9 = (short *)SP_cString_c_str((int)puVar8);
          sVar1 = *psVar9;
          psVar10 = psVar9;
          while (sVar1 != 0) {
            psVar10 = psVar10 + 1;
            sVar1 = *psVar10;
          }
          FUN_00423650(piVar4 + 0x2c,psVar9,psVar9 + ((int)psVar10 - (int)psVar9 >> 1));
          SP_cString_cString(local_1c);
          piVar4[0x32] = 0x40000000;
          local_e0 = piVar4;
          (**(code **)*piVar4)((void *)(piVar4));
          piVar15 = *(int **)(local_dc + 0x28);
          if (piVar15 < *(int **)(local_dc + 0x2c)) {
            *(int **)(local_dc + 0x28) = piVar15 + 1;
            if (piVar15 != (int *)0x0) {
              *piVar15 = (int)piVar4;
              (**(code **)*piVar4)((void *)(piVar4));
            }
          }
          else {
            FUN_00aea5d0((void *)(local_dc + 0x24),piVar15,(int *)&local_e0);
            piVar4 = local_e0;
          }
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
          local_bc = local_bc + -1;
          param_1 = local_dc;
        } while (local_bc != 0);
      }
      return;
    }
    if (*(int *)(*piVar4 + 0x34) == 2) break;
    piVar4 = piVar4 + 1;
  }
  return;
}
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_30
#undef local_20
#undef local_1c
#undef DAT_01579d58
#undef DAT_01579d5c
#undef DAT_01579d60
#undef DAT_01694c54
#undef _DAT_01579d48
#undef _DAT_01579d4c
#undef _DAT_01579d54
#undef _DAT_01694c6c
#define DAT_01579d58 (*(undefined4 *)GIMG(0x1579d58))
#define DAT_01579d5c (*(undefined4 *)GIMG(0x1579d5c))
#define DAT_01579d60 (*(undefined4 *)GIMG(0x1579d60))
#define DAT_01694c54 (*(int *)GIMG(0x1694c54))

// FUN_00c86390 @ 0x00c86390 (SporeApp(V2).c:1373128) [ci_lift, frame, vcall_this]
#undef DAT_01694c9c
#define DAT_01694c9c (*(undefined4 *)GIMG(0x1694c9c))
void FUN_00c86390_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x48);
  void *this_00;
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  void *this_01;
  float *pfVar7;
  undefined4 *puVar8;
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined2, 0x38)
#define uStack_36 GHIDRA_FVAR(undefined2, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  puVar8 = *(undefined4 **)((int)this + 0x24);
  if (puVar8 != *(undefined4 **)((int)this + 0x28)) {
    do {
      this_00 = (void *)*puVar8;
      FUN_00bd6590(this_00,ghidra_p2f((void *)(param_1)));
      if (*(int *)((int)this_00 + 0x34) == 0) {
        iVar5 = FUN_01021080();
        if (iVar5 == 1) {
          piVar6 = (int *)FUN_0067dd10();
          piVar6 = (int *)(**(code **)(*piVar6 + 0x50))((void *)(piVar6));
          this_01 = (void *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6));
          FUN_007c3d30(this_01,&fStack_44,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
        }
        else {
          piVar6 = (int *)FUN_01021260();
          pfVar7 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
          fStack_44 = *pfVar7;
          fStack_40 = pfVar7[1];
          uStack_3c = pfVar7[2];
        }
        fVar1 = fStack_44 - *(float *)((int)this_00 + 0xa0);
        fVar2 = fStack_40 - *(float *)((int)this_00 + 0xa4);
        fVar3 = uStack_3c - *(float *)((int)this_00 + 0xa8);
        FUN_01034630(3,SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1),'\0');
        if ((*(int **)((int)this_00 + 0xc0) != (int *)0x0) &&
           (cVar4 = (**(code **)(**(int **)((int)this_00 + 0xc0) + 0x10))((void *)(*(int *)((int)this_00 + 0xc0))), cVar4 != '\0')) {
          uStack_34 = DAT_01694c94;
          uStack_30 = DAT_01694c98;
          uStack_38 = 0;
          uStack_2c = DAT_01694c9c;
          uStack_36 = 0;
          uStack_28 = 0x3f800000;
          FUN_0041cb40(auStack_24,(undefined4 *)&DAT_01694c70);
          (**(code **)(**(int **)((int)this_00 + 0xc0) + 0x20))((void *)(*(int *)((int)this_00 + 0xc0)), &uStack_38);
          uStack_3c = (float)CONCAT22(GHIDRA_PART(ushort, uStack_3c, 2) + 1,(undefined2)uStack_3c);
          (**(code **)(**(int **)((int)this_00 + 0xc0) + 0x18))((void *)(*(int *)((int)this_00 + 0xc0)), &uStack_3c);
        }
      }
      if (*(void **)((int)this_00 + 0xc4) != (void *)0x0) {
        FUN_00c3f160(*(void **)((int)this_00 + 0xc4),(int)this_00 + 0xa0);
      }
      puVar8 = puVar8 + 1;
    } while (puVar8 != *(undefined4 **)((int)this + 0x28));
  }
  FUN_00c85380(this,param_1);
  return;
}
#undef fStack_44
#undef fStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24
#undef DAT_01694c9c
#define DAT_01694c9c (*(int * *)GIMG(0x1694c9c))

// FUN_00c86640 @ 0x00c86640 (SporeApp(V2).c:1373202) [frame, global_type_by_use, vcall_this]
#undef DAT_01694c54
#undef DAT_01694c68
#define DAT_01694c54 (*(undefined4 * *)GIMG(0x1694c54))
#define DAT_01694c68 (*(undefined4 *)GIMG(0x1694c68))
void FUN_00c86640(void)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar2 = (int *)PropertyManager();
  if (DAT_01694c54 == DAT_01694c58) {
    uVar3 = (int)DAT_01694c58 - (int)DAT_01694c54 >> 2;
    local_4 = 0;
    if (uVar3 < 0xd) {
      FUN_0042aeb0(&DAT_01694c54,DAT_01694c58,0xd - uVar3,&local_4);
    }
    else {
      FUN_00533500(&DAT_01694c54,DAT_01694c54 + 0xd,DAT_01694c58);
    }
    piVar1 = (int *)DAT_01694c54[4];
    piVar4 = DAT_01694c54 + 4;
    if (piVar1 != (int *)0x0) {
      *piVar4 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x4c66e1e4,0x74d2735b,piVar4);
    piVar1 = (int *)DAT_01694c54[5];
    piVar4 = DAT_01694c54 + 5;
    if (piVar1 != (int *)0x0) {
      *piVar4 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x4c66e1ec,0x74d2735b,piVar4);
    piVar1 = (int *)DAT_01694c54[6];
    piVar4 = DAT_01694c54 + 6;
    if (piVar1 != (int *)0x0) {
      *piVar4 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x4c66e1ee,0x74d2735b,piVar4);
  }
  if (DAT_01694c68 == 0) {
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x1106d054,0x2ae0c7e,&DAT_01694c68);
  }
  return;
}
#undef local_4
#undef DAT_01694c54
#undef DAT_01694c68
#define DAT_01694c54 (*(int *)GIMG(0x1694c54))
#define DAT_01694c68 (*(int * *)GIMG(0x1694c68))

// FUN_00c86760 @ 0x00c86760 (SporeApp(V2).c:1373251) [ci_lift, frame, vcall_this]
#undef DAT_01694c10
#undef DAT_01694c14
#undef DAT_01694c18
#define DAT_01694c10 (*(undefined4 *)GIMG(0x1694c10))
#define DAT_01694c14 (*(undefined4 *)GIMG(0x1694c14))
#define DAT_01694c18 (*(undefined4 *)GIMG(0x1694c18))
void FUN_00c86760_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  int **ppiVar11;
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar9 = param_1;
  *(int **)((int)this + 0xc) = param_1;
  local_c = this;
  uVar3 = FUN_00c8b7e0((int)param_1);
  if ((char)uVar3 == '\0') {
    piVar9 = (int *)((int)this + 0x38);
    if (*(int *)((int)this + 0x38) == 0) {
      pvVar7 = (void *)DoAllocateBuckets_e68c90(0xcc,"Simulator/cCelestialBody",0);
      if (pvVar7 == (void *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_00bd6410(pvVar7,0);
      }
      piVar1 = (int *)*piVar9;
      if (piVar4 != piVar1) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *piVar9 = (int)piVar4;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      piVar4 = *(int **)((int)this + 0x28);
      if (piVar4 < *(int **)((int)this + 0x2c)) {
        *(int **)((int)this + 0x28) = piVar4 + 1;
        if (piVar4 != (int *)0x0) {
          puVar5 = (undefined4 *)*piVar9;
          *piVar4 = (int)puVar5;
          if (puVar5 != (undefined4 *)0x0) {
            (**(code **)*puVar5)((void *)(puVar5));
          }
        }
      }
      else {
        FUN_00aea5d0((void *)((int)this + 0x24),piVar4,piVar9);
      }
    }
    *(undefined1 *)(*piVar9 + 0x38) = 1;
    iVar6 = *piVar9;
    *(undefined4 *)(iVar6 + 0xa0) = DAT_01694c10;
    *(undefined4 *)(iVar6 + 0xa4) = DAT_01694c14;
    *(undefined4 *)(iVar6 + 0xa8) = DAT_01694c18;
    iVar6 = *piVar9;
    puVar5 = (undefined4 *)FUN_00c8b550(*(int *)((int)this + 0xc));
    fVar10 = FUN_00c842a0(puVar5);
    *(float *)(iVar6 + 0xac) = (float)fVar10;
    iVar6 = *piVar9;
    puVar5 = (undefined4 *)FUN_00c8b540(*(int *)((int)this + 0xc));
    if (puVar5 != (undefined4 *)(iVar6 + 0xb0)) {
      FUN_00423650((undefined4 *)(iVar6 + 0xb0),(void *)*puVar5,(undefined2 *)puVar5[1]);
    }
    iVar6 = *piVar9;
    iVar8 = FUN_00c8b550(*(int *)((int)this + 0xc));
    fVar10 = FUN_00c84120(iVar8);
    *(float *)(iVar6 + 200) = (float)fVar10;
    piVar9 = param_1;
  }
  else {
    FUN_00c85540((int)this);
  }
  uVar3 = FUN_00c8b800((int)piVar9);
  if ((char)uVar3 != '\0') {
    FUN_00c85a30((int)this);
  }
  iVar6 = FUN_00c8b550(*(int *)((int)this + 0xc));
  if (*(float *)(&DAT_01579d10 + iVar6 * 4) <= 0.0 && *(float *)(&DAT_01579d10 + iVar6 * 4) != 0.0)
  {
    uVar3 = IsBinary(iVar6);
    if ((char)uVar3 == '\0') {
      fVar10 = FUN_00c84120(iVar6);
    }
    else {
      fVar10 = FUN_00c84420(iVar6);
    }
    param_1 = (int *)ghidra_f2p((float)fVar10);
    *(int **)(&DAT_01579d10 + iVar6 * 4) = param_1;
  }
  fVar10 = FUN_00c84310(iVar6);
  param_1 = (int *)ghidra_f2p((float)fVar10);
  fStack_8 = *(float *)(&DAT_01579d10 + iVar6 * 4) + ghidra_p2f((void *)(param_1)) * 85.0;
  iVar6 = FUN_00c8b550(*(int *)((int)this + 0xc));
  if (*(float *)(&DAT_01579d10 + iVar6 * 4) <= 0.0 && *(float *)(&DAT_01579d10 + iVar6 * 4) != 0.0)
  {
    uVar3 = IsBinary(iVar6);
    if ((char)uVar3 == '\0') {
      fVar10 = FUN_00c84120(iVar6);
    }
    else {
      fVar10 = FUN_00c84420(iVar6);
    }
    param_1 = (int *)ghidra_f2p((float)fVar10);
    *(int **)(&DAT_01579d10 + iVar6 * 4) = param_1;
  }
  fVar10 = FUN_00c84310(iVar6);
  param_1 = (int *)ghidra_f2p((float)fVar10);
  fStack_4 = ghidra_p2f((void *)(param_1)) * 195.0 + *(float *)(&DAT_01579d10 + iVar6 * 4);
  piStack_10 = FUN_00bba790(piVar9[0x12]);
  iVar8 = 0;
  iVar6 = piStack_10[1] - *piStack_10 >> 2;
  if (0 < iVar6) {
    do {
      iVar2 = *(int *)(*piStack_10 + iVar8 * 4);
      ppiVar11 = &param_1;
      param_1 = (int *)0x0;
      piVar9 = *(int **)(*piStack_10 + iVar8 * 4);
      pvVar7 = (void *)FUN_00b3d2a0();
      FUN_00bb59b0(pvVar7,piVar9,(int *)ppiVar11);
      piVar9 = param_1;
      if (param_1 != (int *)0x0) {
        piStack_14 = param_1;
        (**(code **)(*param_1 + 0xbc))((void *)(param_1));
        piVar4 = *(int **)((int)local_c + 0x14);
        if (piVar4 < *(int **)((int)local_c + 0x18)) {
          *(int **)((int)local_c + 0x14) = piVar4 + 1;
          if (piVar4 != (int *)0x0) {
            *piVar4 = (int)piVar9;
            (**(code **)(*piVar9 + 0xbc))((void *)(piVar9));
          }
        }
        else {
          FUN_00bab900((void *)((int)local_c + 0x10),piVar4,(int *)&piStack_14);
          piVar9 = piStack_14;
        }
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 0xc0))((void *)(piVar9));
        }
      }
      fVar10 = (float10)FUN_00c70f90(param_1,1);
      piStack_14 = (int *)ghidra_f2p((float)fVar10);
      if ((fVar10 < (float10)fStack_8) && ((*(uint *)(iVar2 + 0x2c) & 1) == 0)) {
        *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | 0x1000;
      }
      if ((fStack_4 < ghidra_p2f((void *)(piStack_14))) && ((*(uint *)(iVar2 + 0x2c) & 1) == 0)) {
        *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | 0x2000;
      }
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 0xc0))((void *)(param_1));
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar6);
  }
  return;
}
#undef piStack_14
#undef piStack_10
#undef local_c
#undef fStack_8
#undef fStack_4
#undef DAT_01694c10
#undef DAT_01694c14
#undef DAT_01694c18
#define DAT_01694c10 (*(float *)GIMG(0x1694c10))
#define DAT_01694c14 (*(float *)GIMG(0x1694c14))
#define DAT_01694c18 (*(float *)GIMG(0x1694c18))

// FUN_00c86aa0 @ 0x00c86aa0 (SporeApp(V2).c:1373419) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00c86aa0_ghidra(void *this, undefined4 *param_1)
{
  extern uint LAB_00c86be9();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  
  if ((char)param_1 == '\0') {
    puVar5 = *(undefined4 **)((int)this + 0x40);
    if (puVar5 != *(undefined4 **)((int)this + 0x44)) {
      do {
        (**(code **)(**(int **)*puVar5 + 0x16c))((undefined4 *)*puVar5,0);
        puVar5 = puVar5 + 1;
      } while (puVar5 != *(undefined4 **)((int)this + 0x44));
    }
  }
  else {
    puVar5 = *(undefined4 **)((int)this + 0x40);
    if (puVar5 == *(undefined4 **)((int)this + 0x44)) {
      piVar2 = (int *)FUN_00b3d240();
      piVar3 = (int *)(**(code **)(*piVar2 + 0x70))((void *)(piVar2));
      piVar2 = *(int **)((int)this + 0x10);
      if (piVar2 != *(int **)((int)this + 0x14)) {
        do {
          iVar6 = *piVar2;
          iVar4 = FUN_00c70880(iVar6);
          if (iVar4 != 0) {
            puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2e81370,DAT_01694c1c,0x10);
            if (iVar6 == 0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = (int *)(iVar6 + 0xd4);
            }
            piVar1 = (int *)puVar5[0x19];
            if (piVar7 != piVar1) {
              if (piVar7 != (int *)0x0) {
                (**(code **)*piVar7)((void *)(piVar7));
              }
              puVar5[0x19] = piVar7;
              if (piVar1 != (int *)0x0) {
                (**(code **)(*piVar1 + 4))((void *)(piVar1));
              }
            }
            iVar6 = FUN_00c70880(iVar6);
            uVar8 = DAT_01579ea8;
            if (iVar6 == 1) {
              uVar8 = DAT_01579eac;
            }
            *(short *)((int)puVar5 + 10) = *(short *)((int)puVar5 + 10) + 1;
            puVar5[6] = uVar8;
            if (puVar5 != (undefined4 *)0x0) {
              puVar5[0x10] = puVar5[0x10] + 1;
            }
            piVar7 = *(int **)((int)this + 0x44);
            param_1 = puVar5;
            if (piVar7 < *(int **)((int)this + 0x48)) {
              *(int **)((int)this + 0x44) = piVar7 + 1;
              if (piVar7 != (int *)0x0) {
                *piVar7 = (int)puVar5;
                if (puVar5 == (undefined4 *)0x0) goto LAB_00c86be9;
                puVar5[0x10] = puVar5[0x10] + 1;
              }
            }
            else {
              FUN_00423c40((void *)((int)this + 0x40),piVar7,(int *)&param_1);
            }
            if (param_1 != (undefined4 *)0x0) {
              if ((int)param_1[0x10] < 2) {
                (**(code **)(*(int *)*param_1 + 0x170))((void *)(*param_1), param_1,(uint)param_1[1] >> 0x1f);
              }
              else {
                param_1[0x10] = param_1[0x10] + -1;
              }
            }
          }
LAB_00c86be9: ;
          piVar2 = piVar2 + 1;
          if (piVar2 == *(int **)((int)this + 0x14)) {
            return;
          }
        } while( true );
      }
    }
    else if (puVar5 != *(undefined4 **)((int)this + 0x44)) {
      do {
        (**(code **)(**(int **)*puVar5 + 0x16c))((undefined4 *)*puVar5,1);
        puVar5 = puVar5 + 1;
      } while (puVar5 != *(undefined4 **)((int)this + 0x44));
      return;
    }
  }
  return;
}

// FUN_00c86c70 @ 0x00c86c70 (SporeApp(V2).c:1373521) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00c86c70_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00c86d65();
  void *this_00;
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if ((char)param_1 == '\0') {
    FUN_00c83fd0(this,'\0');
    puVar7 = *(undefined4 **)((int)this + 0x40);
    if (puVar7 != *(undefined4 **)((int)this + 0x44)) {
      do {
        (**(code **)(**(int **)*puVar7 + 0x16c))((undefined4 *)*puVar7,0);
        puVar7 = puVar7 + 1;
      } while (puVar7 != *(undefined4 **)((int)this + 0x44));
    }
    FUN_00c84620(this,(int *)0x0);
    puVar7 = *(undefined4 **)((int)this + 0x10);
    if (puVar7 != *(undefined4 **)((int)this + 0x14)) {
      do {
        FUN_00c719d0((void *)*puVar7,0);
        puVar7 = puVar7 + 1;
      } while (puVar7 != *(undefined4 **)((int)this + 0x14));
    }
    return;
  }
  iVar3 = FUN_01021080();
  if (iVar3 == 0) {
    param_1 = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar1 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x272ddeda,0x2ae0c7e,&param_1);
    if (((param_1 != (int *)0x0) &&
        (cVar2 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0x379762b,&puStack_4), cVar2 != '\0')) &&
       (*(short *)((int)puStack_4 + 0x12) == 0xd)) {
      FUN_0041ea70(puStack_4);
    }
    pvVar5 = (void *)FUN_01021260();
    FUN_00c83fd0(this,'\0');
    FUN_00c86aa0(this,(undefined4 *)&DAT_00000001);
    puVar7 = *(undefined4 **)((int)this + 0x10);
    if (puVar7 != *(undefined4 **)((int)this + 0x14)) {
      do {
        this_00 = (void *)*puVar7;
        if (this_00 == pvVar5) {
          iVar3 = 0;
        }
        else {
          iVar3 = *(int *)(*(int *)((int)this_00 + 0x13c) + 0x28);
          if ((iVar3 != 0) && (iVar3 != 1)) {
            uVar6 = FUN_00c83e40((int)this_00);
            iVar3 = 3;
            if ((char)uVar6 == '\0') goto LAB_00c86d65;
          }
          iVar3 = 2;
        }
LAB_00c86d65: ;
        FUN_00c719d0(this_00,iVar3);
        puVar7 = puVar7 + 1;
      } while (puVar7 != *(undefined4 **)((int)this + 0x14));
    }
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
  }
  else {
    FUN_00c83fd0(this,'\x01');
    puVar7 = *(undefined4 **)((int)this + 0x40);
    if (puVar7 != *(undefined4 **)((int)this + 0x44)) {
      do {
        (**(code **)(**(int **)*puVar7 + 0x16c))((undefined4 *)*puVar7,0);
        puVar7 = puVar7 + 1;
      } while (puVar7 != *(undefined4 **)((int)this + 0x44));
    }
    puVar7 = *(undefined4 **)((int)this + 0x10);
    if (puVar7 != *(undefined4 **)((int)this + 0x14)) {
      do {
        FUN_00c719d0((void *)*puVar7,1);
        puVar7 = puVar7 + 1;
      } while (puVar7 != *(undefined4 **)((int)this + 0x14));
    }
  }
  FUN_00c84620(this,(int *)&DAT_00000001);
  return;
}
#undef puStack_4

// FUN_00c86e50 @ 0x00c86e50 (SporeApp(V2).c:1373619) [vcall_this]
void FUN_00c86e50(void *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  FUN_00c86c70(param_1,(int *)0x0);
  puVar4 = *(undefined4 **)((int)param_1 + 0x24);
  if (puVar4 != *(undefined4 **)((int)param_1 + 0x28)) {
    do {
      (**(code **)(*(int *)*puVar4 + 0x44))((void *)(*puVar4));
      puVar4 = puVar4 + 1;
    } while (puVar4 != *(undefined4 **)((int)param_1 + 0x28));
  }
  FUN_00e25bd0((undefined4 *)((int)param_1 + 0x24),*(int **)((int)param_1 + 0x24),
               *(int **)((int)param_1 + 0x28));
  FUN_00b48e40((void *)((int)param_1 + 0x10),*(int **)((int)param_1 + 0x10),
               *(int **)((int)param_1 + 0x14));
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  piVar1 = *(int **)((int)param_1 + 0x38);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x38) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x3c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x3c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x40);
  piVar2 = *(int **)((int)param_1 + 0x44);
  piVar3 = FUN_005f4e10(piVar2,piVar2,piVar1);
  FUN_005f3680(piVar3,*(int **)((int)param_1 + 0x44));
  *(int *)((int)param_1 + 0x44) =
       *(int *)((int)param_1 + 0x44) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  return;
}

// FUN_00c86fc0 @ 0x00c86fc0 (SporeApp(V2).c:1373661)
void * FUN_00c86fc0(void *this, int param_1)
{
  void *pvVar1;
  
  if (param_1 == -0x4f8a213b) {
    return this;
  }
  pvVar1 = (void *)FUN_00b18460(this,param_1);
  return pvVar1;
}

// FUN_00c86fe0 @ 0x00c86fe0 (SporeApp(V2).c:1373675) [vcall_this]
// upstream: Simulator::cSpaceInventory::func54h (vtable_names.txt)
void Simulator_cSpaceInventory_func54h_886fe0(int *param_1)
{
  (**(code **)(*param_1 + 0x94))((void *)(param_1), 10);
  return;
}

// FUN_00c86ff0 @ 0x00c86ff0 (SporeApp(V2).c:1373684) [vcall_this]
undefined4 FUN_00c86ff0(void *this, undefined4 param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*(int *)this + 100))((void *)(this), 2,param_1);
  if (iVar1 == -1) {
    return 0;
  }
  uVar2 = (**(code **)(*(int *)this + 0x60))((void *)(this), iVar1);
  return uVar2;
}

// FUN_00c87040 @ 0x00c87040 (SporeApp(V2).c:1373700)
undefined4 FUN_00c87040(int param_1)
{
  return *(undefined4 *)(param_1 + 0x5c);
}

// FUN_00c87070 @ 0x00c87070 (SporeApp(V2).c:1373708) [vcall_this]
undefined4 FUN_00c87070(int param_1)
{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0xc))((void *)(param_1 + 0xc), 0x707459f0);
    return uVar1;
  }
  return 0;
}

// FUN_00c870b0 @ 0x00c870b0 (SporeApp(V2).c:1373722) [vcall_this]
int FUN_00c870b0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (this != (void *)param_1) {
    *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
    *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
    *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
    FUN_006b5430((void *)((int)this + 0x34),(int *)(param_1 + 0x34));
    FUN_006b5430((void *)((int)this + 0x48),(int *)(param_1 + 0x48));
    piVar1 = *(int **)(param_1 + 0x30);
    piVar2 = *(int **)((int)this + 0x30);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)this + 0x30) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
    piVar1 = *(int **)((int)this + 0x2c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x2c) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return (int)this;
}

// FUN_00c87170 @ 0x00c87170 (SporeApp(V2).c:1373759) [ci_lift, regvars]
undefined4 * FUN_00c87170_ghidra(void *this, undefined4 *param_1)
{
  uint uVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar1 = FUN_006a1250(*(int **)((int)this + 0x30),0x3068d95c,param_1,unaff_ESI,unaff_retaddr);
  if ((char)uVar1 != '\0') {
    param_1[1] = 0x2f7d0004;
  }
  return param_1;
}

// FUN_00c871d0 @ 0x00c871d0 (SporeApp(V2).c:1373778) [ci_lift, regvars, vcall_this]
undefined4 * FUN_00c871d0_ghidra(void *this, undefined4 *param_1)
{
  char cVar1;
  uint uVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  cVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this));
  if (cVar1 != '\0') {
    *param_1 = DAT_01579eb0;
    param_1[1] = DAT_01579eb4;
    param_1[2] = DAT_01579eb8;
    return param_1;
  }
  uVar2 = FUN_006a1250(*(int **)((int)this + 0x30),0xa6a37fc4,param_1,unaff_EDI,unaff_ESI);
  if ((char)uVar2 != '\0') {
    param_1[1] = &DAT_00b1b104;
    param_1[2] = 0x5f4d5e7;
  }
  return param_1;
}
