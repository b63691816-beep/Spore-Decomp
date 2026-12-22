/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007445b0 @ 0x007445b0 (SporeApp(V2).c:497939)
undefined4 FUN_007445b0(void *this, int param_1, undefined *param_2, int param_3)
{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  if ((*(uint *)(param_1 + 4) >> 0xe & 1) != 0) {
    uVar1 = (*(code *)param_2)(param_1,param_3);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  piVar3 = (int *)((int)this + 0x318);
  uVar2 = 0;
  piVar4 = piVar3;
  do {
    if (*piVar4 == param_1) {
      uVar2 = 0;
      do {
        if (*piVar3 == param_1) {
          piVar3[6] = param_3;
          piVar3[5] = (int)param_2;
          return CONCAT31((int3)((uint)param_3 >> 8),1);
        }
        uVar2 = uVar2 + 1;
        piVar3 = piVar3 + 0x14;
      } while (uVar2 < 8);
      return uVar2 & 0xffffff00;
    }
    uVar2 = uVar2 + 1;
    piVar4 = piVar4 + 0x14;
  } while (uVar2 < 8);
  piVar4 = *(int **)((int)this + 0x5a0);
  piVar3 = *(int **)((int)this + 0x5a8);
  iVar5 = *(int *)((int)this + 0x5ac);
  while( true ) {
    if (piVar4 == *(int **)((int)this + 0x5b0)) {
      return (uint)piVar4 & 0xffffff00;
    }
    if (*piVar4 == param_1) break;
    piVar4 = piVar4 + 7;
    if (piVar4 == piVar3) {
      piVar4 = *(int **)(iVar5 + 4);
      iVar5 = iVar5 + 4;
      piVar3 = piVar4 + 0x38;
    }
  }
  piVar4[5] = (int)param_2;
  piVar4[6] = param_3;
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}

// FUN_007446a0 @ 0x007446a0 (SporeApp(V2).c:497994) [vcall_this]
float10 FUN_007446a0(int *param_1, int param_2)
{
  if ((*(uint *)(param_2 + 4) >> 0x11 & 1) == 0) {
    (**(code **)(*param_1 + 0x58))((void *)(param_1), param_2);
  }
  return (float10)*(float *)(param_2 + 0x6c);
}

// FUN_007446c0 @ 0x007446c0 (SporeApp(V2).c:498005) [vcall_this]
int FUN_007446c0(void *this, int param_1)
{
  if ((*(byte *)(param_1 + 6) & 1) == 0) {
    (**(code **)(*(int *)this + 0x58))((void *)(this), param_1);
  }
  return param_1 + 0x70;
}

// FUN_00744870 @ 0x00744870 (SporeApp(V2).c:498016)
void FUN_00744870(int param_1, int param_2, int param_3, undefined4 param_4, uint param_5)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  
  iVar1 = param_3;
  iVar2 = 0;
  if (param_1 == 0) {
    param_1 = 0;
  }
  else {
    param_1 = param_1 + -8;
  }
  piVar3 = (int *)(param_1 + 0xb4);
  if (*piVar3 != 0) {
    bVar4 = param_3 == 2;
    if ((bVar4) || (GHIDRA_PART(uchar, param_3, 0) = '\0', iVar1 == 0)) {
      GHIDRA_PART(uchar, param_3, 0) = '\x01';
    }
    do {
      if ((void *)*piVar3 == (void *)0x0) break;
      FUN_0073ac20((void *)*piVar3,param_2,param_5,(char)param_3,param_4,bVar4);
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < 6);
    *(uint *)(param_1 + 0x138) = *(uint *)(param_1 + 0x138) | 0x40000000;
  }
  return;
}

// FUN_007460b0 @ 0x007460b0 (SporeApp(V2).c:498880) [code_label, frame]
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_0162eb0c (*(int *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(int *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 * *)GIMG(0x162eb14))
uint FUN_007460b0(int param_1, void *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00746244();
  char cVar1;
  undefined4 *puVar2;
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define afStack_50 GHIDRA_FARR(float, [3], 0x50)
#define auStack_44 GHIDRA_FARR(undefined4, [3], 0x44)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_34 = DAT_0162eb0c;
  local_30 = DAT_0162eb10;
  local_36 = 0;
  local_2c = DAT_0162eb14;
  local_38 = 0;
  local_28 = 1.0;
  puVar2 = FUN_0041cb40(local_24,&DAT_0162ec4c);
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    if (((*param_3 == 0 && param_3[1] == 0) ||
        (puVar2 = (undefined4 *)0x0,
        (*(uint *)(param_1 + 0x4c) & *param_3) != 0 || (*(uint *)(param_1 + 0x50) & param_3[1]) != 0
        )) && (puVar2 = (undefined4 *)
                        (*(uint *)(param_1 + 0x50) & param_3[3] |
                        *(uint *)(param_1 + 0x4c) & param_3[2]), puVar2 == (undefined4 *)0x0)) {
      if ((code *)param_3[4] != (code *)0x0) {
        puVar2 = (undefined4 *)(*(code *)param_3[4])(param_1 + 8);
        if ((char)puVar2 == '\0') goto LAB_00746244;
      }
      if (((*(byte *)((int)param_3 + 0x15) & 1) == 0) || ((*(uint *)(param_1 + 0xc) >> 8 & 1) == 0))
      {
        cVar1 = (char)param_3[5];
      }
      else {
        cVar1 = *(char *)(param_1 + 0x65);
      }
      FUN_00537dc0(&local_38,(ushort *)(param_1 + 0x10));
      if (((*(uint *)(param_1 + 0xc) >> 7 & 1) != 0) || ((*(byte *)((int)param_3 + 0x15) & 2) != 0))
      {
        local_36 = local_36 + 1;
        local_28 = 1.0;
      }
      fStack_5c = local_34;
      uStack_58 = local_30;
      uStack_54 = local_2c;
      puVar2 = (undefined4 *)FUN_006ffbd0(param_2,&fStack_5c,*(float *)(param_1 + 0x74) * local_28);
      if (((uint)puVar2 & 0x40) == 0) {
        if ((cVar1 != '\0') &&
           (puVar2 = (undefined4 *)(param_1 + 0x78),
           *(float *)(param_1 + 0x78) < *(float *)(param_1 + 0x84) ||
           *(float *)(param_1 + 0x78) == *(float *)(param_1 + 0x84))) {
          FUN_00511140(afStack_50,puVar2);
          FUN_00409dd0(afStack_50,&local_38);
          puVar2 = (undefined4 *)FUN_00700120(param_2,afStack_50,auStack_44,0x200);
          if (((uint)puVar2 & 0x40) != 0) goto LAB_00746244;
        }
        return (uint)puVar2 & 0xffffff00;
      }
    }
  }
LAB_00746244: ;
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}
#undef fStack_5c
#undef uStack_58
#undef uStack_54
#undef afStack_50
#undef auStack_44
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_0162eb0c (*(undefined4 *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(undefined4 *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 *)GIMG(0x162eb14))

// FUN_00746b90 @ 0x00746b90 (SporeApp(V2).c:499014) [vcall_this]
void FUN_00746b90(void *this, int param_1)
{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar4 = 0;
  if (-1 < (int)*(uint *)(param_1 + 0x120)) {
    FUN_00702da0((void *)((int)this + 0x118),*(uint *)(param_1 + 0x120));
    *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x134) != 0) {
    (**(code **)(**(int **)((int)this + 0x1cc) + 0x20))((void *)(*(int *)((int)this + 0x1cc)), *(int *)(param_1 + 0x134));
    *(undefined4 *)(param_1 + 0x134) = 0;
  }
  iVar6 = *(int *)(param_1 + 0xdc);
  if (iVar6 != 0) {
    iVar5 = iVar6 + 8;
    piVar1 = *(int **)(iVar6 + 8);
    while (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 1);
      puVar7 = (undefined4 *)(iVar5 + 0x48);
      iVar5 = iVar5 + 0x48;
      piVar1 = (int *)*puVar7;
    }
    pvVar2 = *(void **)(param_1 + 0xdc);
    if (pvVar2 != (void *)0x0) {
      _eh_vector_destructor_iterator_(pvVar2,0x48,*(int *)((int)pvVar2 + -4),FUN_00ae9670);
      FUN_00f47380((int)pvVar2 + -4);
    }
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  if (*(int **)(param_1 + 0xe0) != (int *)0x0) {
    if (0 < **(int **)(param_1 + 0xe0)) {
      iVar6 = 0x14;
      do {
        iVar5 = *(int *)(iVar6 + *(int *)(param_1 + 0xe0));
        if (iVar5 != -1) {
          (**(code **)(**(int **)((int)this + 0x1cc) + 0x14))((void *)(*(int *)((int)this + 0x1cc)), iVar5);
          *(undefined4 *)(iVar6 + *(int *)(param_1 + 0xe0)) = 0xffffffff;
        }
        iVar4 = iVar4 + 1;
        iVar6 = iVar6 + 4;
      } while (iVar4 < **(int **)(param_1 + 0xe0));
    }
    FUN_00f47380(*(int *)(param_1 + 0xe0));
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  puVar7 = *(undefined4 **)(*(int *)((int)this + 0x18) + 0x4c);
  puVar3 = *(undefined4 **)(*(int *)((int)this + 0x18) + 0x50);
  if (puVar7 != puVar3) {
    do {
      (**(code **)(*(int *)*puVar7 + 4))((void *)(*puVar7), param_1 + 8);
      puVar7 = puVar7 + 1;
    } while (puVar7 != puVar3);
  }
  return;
}

// FUN_007471f0 @ 0x007471f0 (SporeApp(V2).c:499296) [code_label, regvars]
undefined4 * FUN_007471f0(undefined4 *param_1)
{
  extern uint LAB_01211cf4();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01211cf4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 6;
  param_1[0xc] = 0;
  local_4 = 4;
  _eh_vector_constructor_iterator_(param_1 + 0xd,4,6,FUN_00743b50,FUN_0073a820);
  ExceptionList = local_c;
  return param_1;
}

// FUN_00747270 @ 0x00747270 (SporeApp(V2).c:499327) [code_label, regvars, vcall_this]
void FUN_00747270(int param_1)
{
  extern uint LAB_01211cf4();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_01211cf4;
  local_c = ExceptionList;
  local_4 = 4;
  ExceptionList = &local_c;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x34),4,6,FUN_0073a820);
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_00690120(*(int *)(param_1 + 0x30));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00690120(*(int *)(param_1 + 0x24));
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00690120(*(int *)(param_1 + 0x20));
  }
  local_4 = 0xffffffff;
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 4))((void *)(*(int *)(param_1 + 4)));
  }
  ExceptionList = local_c;
  return;
}

// FUN_0074a290 @ 0x0074a290 (SporeApp(V2).c:501114) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_0162eb0c (*(int *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(int *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 * *)GIMG(0x162eb14))
void FUN_0074a290_ghidra(int param_1, ushort *param_2, int param_3)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  int *piVar2;
  undefined2 *puVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  undefined4 unaff_EDI;
  int *piVar8;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  iVar1 = param_1;
  if (param_1 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = param_1 + -8;
  }
  piVar2 = *(int **)(iVar4 + 0xdc);
  if (piVar2 != (int *)0x0) {
    if (param_2 == (ushort *)0x0) {
      local_44 = 0;
      local_40 = 0;
      FUN_006a0c30(*(int **)(param_1 + 0x90),(int *)0x2a907b6,(int)&local_44,&local_40,unaff_EDI);
      piVar2 = *(int **)(iVar4 + 0xdc);
      param_1 = 0;
      if (piVar2[2] != 0) {
        local_48 = 0;
        piVar6 = piVar2 + 7;
        do {
          if ((param_3 == 0) || ((param_3 == *piVar2 && (piVar2[1] == 0)))) {
            if (param_1 < local_44) {
              FUN_00537dc0(piVar6 + -4,(ushort *)(local_48 + local_40));
              local_3c = (int *)piVar6[-5];
              iVar4 = *local_3c;
              puVar3 = FUN_006271a0(&local_38,(ushort *)(piVar6 + -4),(undefined2 *)(iVar1 + 8));
              pcVar5 = *(code **)(iVar4 + 0x18);
            }
            else {
              piVar7 = &DAT_0162ec4c;
              piVar8 = piVar6;
              for (iVar4 = 9; piVar8 = piVar8 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
                *piVar8 = *piVar7;
                piVar7 = piVar7 + 1;
              }
              *piVar6 = 0x3f800000;
              piVar6[-3] = DAT_0162eb0c;
              piVar6[-2] = DAT_0162eb10;
              piVar6[-1] = DAT_0162eb14;
              *(undefined2 *)(piVar6 + -4) = 0;
              *(undefined2 *)((int)piVar6 + -0xe) = 0;
              pcVar5 = *(code **)(*(int *)piVar6[-5] + 0x18);
              puVar3 = (undefined2 *)(iVar1 + 8);
            }
            (*pcVar5)(puVar3);
          }
          param_1 = param_1 + 1;
          local_48 = local_48 + 0x38;
          piVar2 = piVar2 + 0x12;
          piVar8 = piVar6 + 0xd;
          piVar6 = piVar6 + 0x12;
        } while (*piVar8 != 0);
      }
    }
    else if (piVar2[2] != 0) {
      do {
        if ((param_3 == 0) || ((param_3 == *piVar2 && (piVar2[1] == 0)))) {
          FUN_00537dc0(piVar2 + 3,param_2);
          local_34 = *(undefined4 *)(param_1 + 0xc);
          local_38 = *(undefined2 *)(param_1 + 8);
          local_36 = *(undefined2 *)(param_1 + 10);
          piVar6 = (int *)piVar2[2];
          local_30 = *(undefined4 *)(param_1 + 0x10);
          local_2c = *(undefined4 *)(param_1 + 0x14);
          local_28 = *(undefined4 *)(param_1 + 0x18);
          FUN_0041cb40(local_24,(undefined4 *)(param_1 + 0x1c));
          FUN_0040ccb0(&local_38,(ushort *)(piVar2 + 3));
          (**(code **)(*piVar6 + 0x18))((void *)(piVar6), &local_38);
        }
        piVar6 = piVar2 + 0x14;
        piVar2 = piVar2 + 0x12;
      } while (*piVar6 != 0);
      return;
    }
  }
  return;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_0162eb0c (*(undefined4 *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(undefined4 *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 *)GIMG(0x162eb14))

// FUN_0074a920 @ 0x0074a920 (SporeApp(V2).c:501249) [ci_lift, frame, regvars, vcall_this]
void FUN_0074a920_ghidra(int *param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar5;
  float fVar6;
#define auStack_c GHIDRA_FARR(uint, [3], 0xc)
  
  iVar5 = 0;
  piVar3 = (int *)(param_2 + 0xb4);
  do {
    puVar4 = (undefined4 *)piVar3[-6];
    if (puVar4 != (undefined4 *)0x0) {
      piVar3[-6] = 0;
      iVar1 = puVar4[1];
      puVar4[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        puVar4[1] = 1;
        (**(code **)*puVar4)((void *)(puVar4), 1);
      }
    }
    puVar4 = (undefined4 *)*piVar3;
    if (puVar4 != (undefined4 *)0x0) {
      *piVar3 = 0;
      iVar1 = puVar4[1];
      puVar4[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        puVar4[1] = 1;
        (**(code **)*puVar4)((void *)(puVar4), 1);
      }
    }
    *(undefined1 *)(iVar5 + 0xcc + param_2) = 0xff;
    iVar5 = iVar5 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar5 < 6);
  auStack_c[0] = 0;
  auStack_c[1] = 0;
  auStack_c[2] = 0;
  iVar5 = 0;
  piVar3 = (int *)(param_2 + 0x9c);
  do {
    uVar2 = FUN_006a1250(param_1,iVar5 + 0xf9efbb,auStack_c,unaff_EDI,unaff_ESI);
    if ((char)uVar2 == '\0') break;
    puVar4 = (undefined4 *)*piVar3;
    if (auStack_c[2] == -1) {
      if (puVar4 != (undefined4 *)0x0) {
        *piVar3 = 0;
        iVar1 = puVar4[1];
        puVar4[1] = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          puVar4[1] = 1;
          (**(code **)*puVar4)((void *)(puVar4), 1);
        }
      }
      uVar2 = param_1[4];
    }
    else {
      uVar2 = auStack_c[2];
      if (puVar4 != (undefined4 *)0x0) {
        *piVar3 = 0;
        iVar1 = puVar4[1];
        puVar4[1] = iVar1 + -1;
        if (iVar1 + -1 == 0) {
          puVar4[1] = 1;
          (**(code **)*puVar4)((void *)(puVar4), 1);
          uVar2 = auStack_c[2];
        }
      }
    }
    FUN_00754ba0(auStack_c[0],uVar2);
    iVar5 = iVar5 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar5 < 4);
  if (((param_3 & 0x20) != 0) &&
     (uVar2 = FUN_006a1250(param_1,0xf9efc1,auStack_c,unaff_EDI,unaff_ESI), (char)uVar2 != '\0')) {
    uVar2 = auStack_c[2];
    if (auStack_c[2] == -1) {
      uVar2 = param_1[4];
    }
    puVar4 = *(undefined4 **)(param_2 + 0xb0);
    if (puVar4 != (undefined4 *)0x0) {
      *(undefined4 *)(param_2 + 0xb0) = 0;
      iVar5 = puVar4[1];
      puVar4[1] = iVar5 + -1;
      if (iVar5 + -1 == 0) {
        puVar4[1] = 1;
        (**(code **)*puVar4)((void *)(puVar4), 1);
      }
    }
    FUN_00754ba0(auStack_c[0],uVar2);
  }
  uVar2 = FUN_006a1250(param_1,0xf9efc0,auStack_c,unaff_EDI,unaff_ESI);
  if ((char)uVar2 != '\0') {
    puVar4 = *(undefined4 **)(param_2 + 0xac);
    if (auStack_c[2] == -1) {
      if (puVar4 != (undefined4 *)0x0) {
        *(undefined4 *)(param_2 + 0xac) = 0;
        iVar5 = puVar4[1];
        puVar4[1] = iVar5 + -1;
        if (iVar5 + -1 == 0) {
          puVar4[1] = 1;
          (**(code **)*puVar4)((void *)(puVar4), 1);
        }
      }
      uVar2 = 0;
    }
    else {
      uVar2 = auStack_c[2];
      if (puVar4 != (undefined4 *)0x0) {
        *(undefined4 *)(param_2 + 0xac) = 0;
        iVar5 = puVar4[1];
        puVar4[1] = iVar5 + -1;
        if (iVar5 + -1 == 0) {
          puVar4[1] = 1;
          (**(code **)*puVar4)((void *)(puVar4), 1);
          uVar2 = auStack_c[2];
        }
      }
    }
    FUN_00754ba0(auStack_c[0],uVar2);
  }
  FUN_00747340(param_2);
  piVar3 = (int *)(param_2 + 0x9c);
  if (*piVar3 == 0) {
    piVar3 = (int *)(param_2 + 0xac);
  }
  iVar5 = *piVar3;
  if (iVar5 != 0) {
    if ((*(byte *)(param_2 + 0xe) & 1) == 0) {
      *(undefined4 *)(param_2 + 0x84) = *(undefined4 *)(iVar5 + 0xb4);
      *(undefined4 *)(param_2 + 0x88) = *(undefined4 *)(iVar5 + 0xb8);
      *(undefined4 *)(param_2 + 0x8c) = *(undefined4 *)(iVar5 + 0xbc);
      *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(iVar5 + 0xa8);
      *(undefined4 *)(param_2 + 0x7c) = *(undefined4 *)(iVar5 + 0xac);
      *(undefined4 *)(param_2 + 0x80) = *(undefined4 *)(iVar5 + 0xb0);
      if ((*(float *)(param_2 + 0xf4) != 1.0) || ((*(byte *)(param_2 + 0xe4) & 6) != 0)) {
        FUN_00409dd0((undefined4 *)(param_2 + 0x78),(ushort *)(param_2 + 0xe4));
      }
    }
    if ((*(uint *)(param_2 + 0xc) >> 0x11 & 1) == 0) {
      *(undefined4 *)(param_2 + 0x74) = *(undefined4 *)(iVar5 + 0xc0);
      if ((*(float *)(param_2 + 0xf4) != 1.0) || ((*(byte *)(param_2 + 0xe4) & 6) != 0)) {
        fVar6 = *(float *)(param_2 + 0xf4) * *(float *)(param_2 + 0x74);
        *(float *)(param_2 + 0x74) = fVar6;
        *(float *)(param_2 + 0x74) =
             SQRT(*(float *)(param_2 + 0xe8) * *(float *)(param_2 + 0xe8) +
                  *(float *)(param_2 + 0xec) * *(float *)(param_2 + 0xec) +
                  *(float *)(param_2 + 0xf0) * *(float *)(param_2 + 0xf0)) + fVar6;
      }
    }
  }
  *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 0x4000;
  *(short *)(param_2 + 0x70) = *(short *)(param_2 + 0x70) + 1;
  if (((*(int *)(param_2 + 0x6c) != 0) && (*(int **)(param_2 + 0x6c) != (int *)0x0)) &&
     (puVar4 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0x6c) + 0xc))((void *)(*(int *)(param_2 + 0x6c)), 0x7bbc4ff),
     puVar4 != (undefined4 *)0x0)) {
    (**(code **)*puVar4)((void *)(puVar4), param_2 + 8);
  }
  return;
}
#undef auStack_c

// FUN_0074ac80 @ 0x0074ac80 (SporeApp(V2).c:501417) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_0074ac80_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_0074ae3a();
  extern uint LAB_01211dda();
  uint uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  undefined4 unaff_EDI;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(void *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FARR(undefined1, [4], 0x50)
#define puStack_4c GHIDRA_FVAR(uint *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined1, [44], 0x38)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01211dda;
  local_c = ExceptionList;
  if ((*(uint *)(param_1 + 0x138) & 8) == 0) {
    piVar6 = *(int **)(param_1 + 0x98);
    ExceptionList = &local_c;
    local_80 = piVar6;
    local_64 = this;
    if (((*(uint *)(param_1 + 0x138) & 4) == 0) &&
       (ExceptionList = &local_c,
       uVar5 = FUN_006a0ae0(piVar6,(int *)0x2a907b5,(int)&local_78,&local_70,unaff_EDI),
       (char)uVar5 != '\0')) {
      iVar9 = 0;
      local_54 = 0;
      piVar7 = piVar6;
      FUN_006a0c30(piVar6,(int *)0x2a907b6,(int)&local_54,local_50,unaff_EDI);
      local_60 = 0;
      local_5c = 0;
      FUN_006a0ae0(piVar6,(int *)0x2a907b9,(int)&local_60,&local_5c,piVar7);
      local_58 = *(int **)((int)this + 0x5c8);
      if (local_58 == (int *)0x0) {
        piVar6 = (int *)FUN_0067ddd0();
        local_58 = (int *)(**(code **)(*piVar6 + 0x5c))((void *)(piVar6));
      }
      if (0 < local_78) {
        iVar10 = 0;
        iVar12 = 0;
        do {
          piVar6 = (int *)FUN_0067ddd0();
          cVar4 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6), *(undefined4 *)(local_70 + iVar10),0);
          if (cVar4 != '\0') {
            iVar9 = iVar9 + 1;
          }
          iVar12 = iVar12 + 1;
          iVar10 = iVar10 + 0xc;
        } while (iVar12 < local_78);
      }
      uVar1 = iVar9 + 1;
      uVar8 = -(uint)((int)((ulonglong)uVar1 * 0x48 >> 0x20) != 0) | (uint)((ulonglong)uVar1 * 0x48)
      ;
      puStack_4c = (uint *)DoAllocateBuckets_e68c90(-(uint)(0xfffffffb < uVar8) | uVar8 + 4,"Graphics",0);
      uStack_4 = 0;
      if (puStack_4c == (uint *)0x0) {
        puVar11 = (uint *)0x0;
      }
      else {
        puVar11 = puStack_4c + 1;
        *puStack_4c = uVar1;
        _eh_vector_constructor_iterator_(puVar11,0x48,uVar1,FUN_00746de0,FUN_00ae9670);
      }
      uStack_4 = 0xffffffff;
      *(uint **)(param_1 + 0xdc) = puVar11;
      iStack_7c = 0;
      if (0 < local_78) {
        iStack_84 = 0;
        iStack_68 = 0;
        iStack_6c = 0;
        do {
          puVar11 = (uint *)(*(int *)(param_1 + 0xdc) + iStack_6c);
          puStack_4c = puVar11;
          if (iStack_7c < local_60) {
            piVar6 = (int *)FUN_0067ddd0();
            piVar6 = (int *)(**(code **)(*piVar6 + 0x54))((void *)(piVar6), *(undefined4 *)(iStack_84 + local_5c));
            if (piVar6 == (int *)0x0) goto LAB_0074ae3a;
          }
          else {
LAB_0074ae3a: ;
            piVar6 = local_58;
          }
          piVar7 = (int *)puVar11[2];
          puVar2 = puVar11 + 2;
          if (piVar7 != (int *)0x0) {
            *puVar2 = 0;
            (**(code **)(*piVar7 + 4))((void *)(piVar7));
          }
          cVar4 = (**(code **)(*piVar6 + 8))((void *)(piVar6), *(undefined4 *)(iStack_84 + local_70),0,puVar2);
          if (cVar4 != '\0') {
            (**(code **)(*(int *)*puVar2 + 0x4c))((void *)(*puVar2), 6,(int)local_64 + 0xc);
            if (iStack_84 < local_5c) {
              FUN_00537dc0(puVar11 + 3,(ushort *)(local_70 + (int)local_58));
              local_48 = *(int *)(param_1 + 0x14);
              puStack_4c = *(uint **)(param_1 + 0x10);
              piVar6 = (int *)*puVar2;
              uStack_44 = *(undefined4 *)(param_1 + 0x18);
              uStack_40 = *(undefined4 *)(param_1 + 0x1c);
              uStack_3c = *(undefined4 *)(param_1 + 0x20);
              FUN_0041cb40(auStack_38,(undefined4 *)(param_1 + 0x24));
              FUN_0040ccb0(&puStack_4c,(ushort *)(puVar11 + 3));
              (**(code **)(*piVar6 + 0x18))((void *)(piVar6), &puStack_4c);
              puVar11 = puStack_4c;
            }
            else {
              (**(code **)(*(int *)*puVar2 + 0x18))((void *)(*puVar2), param_1 + 0x10);
            }
            if ((*(uint *)(param_1 + 0xc) >> 0x13 & 1) != 0) {
              (**(code **)(*(int *)*puVar2 + 8))((void *)(*puVar2), 0);
            }
            if ((*(byte *)(param_1 + 0xc) & 1) == 0) {
              (**(code **)(*(int *)*puVar2 + 0x30))((void *)(*puVar2), 1);
            }
            iStack_6c = iStack_6c + 0x48;
            *puVar11 = *(uint *)(iStack_84 + local_70);
            puVar11[1] = 0;
          }
          iStack_68 = iStack_68 + 0x38;
          iStack_84 = iStack_84 + 0xc;
          iStack_7c = iStack_7c + 1;
        } while (iStack_7c < local_78);
      }
      piVar6 = local_80;
      if (((((*(uint *)(param_1 + 0x138) & 0x20000000) == 0) &&
           (*(undefined4 *)(param_1 + 0x124) = 0, local_80 != (int *)0x0)) &&
          (cVar4 = (**(code **)(*local_80 + 0x24))((void *)(local_80), 0x2a907b8,&puStack_4c), piVar6 = local_80,
          cVar4 != '\0')) && (*(short *)((int)puStack_4c + 0x12) == 0xd)) {
        puVar11 = puStack_4c;
        if ((puStack_4c[4] & 0x30) != 0) {
          puVar11 = (uint *)*puStack_4c;
        }
        *(uint *)(param_1 + 0x124) = *puVar11;
      }
    }
    if ((*(int *)((int)local_64 + 0x1cc) != 0) &&
       (uVar5 = FUN_006a08b0(piVar6,(int *)0x49fc837,(int)&local_74,&local_48,unaff_EDI),
       iVar9 = local_74, (char)uVar5 != '\0')) {
      uVar1 = local_74 * 4 + 0x14;
      piVar7 = (int *)DoAllocateBuckets_e68c90(uVar1,"Graphics",0);
      memset(piVar7,0,uVar1);
      piVar6 = local_80;
      *piVar7 = iVar9;
      if (0 < iVar9) {
        piVar13 = piVar7 + 5;
        for (; iVar9 != 0; iVar9 = iVar9 + -1) {
          *piVar13 = -1;
          piVar13 = piVar13 + 1;
        }
      }
      *(int **)(param_1 + 0xe0) = piVar7;
      piVar7[1] = local_48;
      uVar5 = FUN_006a0990(local_80,(int *)0x49fc838,(int)&iStack_84,*(int *)(param_1 + 0xe0) + 8,
                           unaff_EDI);
      if (((char)uVar5 != '\0') && (iStack_84 != local_74)) {
        *(undefined4 *)(*(int *)(param_1 + 0xe0) + 8) = 0;
      }
      uVar5 = FUN_006a0990(piVar6,(int *)0x49fc83a,(int)&iStack_84,*(int *)(param_1 + 0xe0) + 0x10,
                           unaff_EDI);
      if (((char)uVar5 != '\0') && (iStack_84 != local_74)) {
        *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0x10) = 0;
      }
      uVar5 = FUN_006a08b0(piVar6,(int *)0x49fc839,(int)&iStack_84,*(int *)(param_1 + 0xe0) + 0xc,
                           unaff_EDI);
      if (((char)uVar5 != '\0') && (iStack_84 != local_74)) {
        *(undefined4 *)(*(int *)(param_1 + 0xe0) + 0xc) = 0;
      }
    }
    puVar14 = *(undefined4 **)(*(int *)((int)local_64 + 0x18) + 0x4c);
    puVar3 = *(undefined4 **)(*(int *)((int)local_64 + 0x18) + 0x50);
    if (puVar14 != puVar3) {
      do {
        (*(code *)**(undefined4 **)*puVar14)((void *)(*puVar14), param_1 + 8);
        puVar14 = puVar14 + 1;
      } while (puVar14 != puVar3);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef iStack_84
#undef local_80
#undef iStack_7c
#undef local_78
#undef local_74
#undef local_70
#undef iStack_6c
#undef iStack_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef puStack_4c
#undef local_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef auStack_38
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_0074b170 @ 0x0074b170 (SporeApp(V2).c:501642) [code_label, regvars, vcall_this]
void FUN_0074b170(undefined4 *param_1)
{
  extern uint LAB_01211df8();
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01211df8;
  local_c = ExceptionList;
  if (*(char *)(param_1 + 7) != '\0') {
    ExceptionList = &local_c;
    *(undefined1 *)(param_1 + 7) = 0;
    iVar3 = param_1[8];
    if (iVar3 != 0) {
      param_1[8] = 0;
      FUN_00690120(iVar3);
    }
    iVar3 = param_1[9];
    if (iVar3 != 0) {
      param_1[9] = 0;
      FUN_00690120(iVar3);
    }
    piVar4 = param_1 + 0xd;
    iVar3 = 6;
    do {
      puVar1 = (undefined4 *)*piVar4;
      if (puVar1 != (undefined4 *)0x0) {
        *piVar4 = 0;
        iVar2 = puVar1[1];
        puVar1[1] = iVar2 + -1;
        if (iVar2 + -1 == 0) {
          puVar1[1] = 1;
          (**(code **)*puVar1)((void *)(puVar1), 1);
        }
      }
      piVar4 = piVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    param_1[0xb] = 6;
    iVar3 = param_1[0xc];
    if (iVar3 != 0) {
      param_1[0xc] = 0;
      FUN_00690120(iVar3);
    }
    param_1[0x13] = 0;
    *param_1 = 0;
    piVar4 = (int *)param_1[1];
    uStack_4 = 0;
    if (piVar4 != (int *)0x0) {
      param_1[1] = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
    puVar1 = (undefined4 *)param_1[10];
    uStack_4 = 0xffffffff;
    if (puVar1 != (undefined4 *)0x0) {
      param_1[10] = 0;
      if (1 < (int)puVar1[0x10]) {
        puVar1[0x10] = puVar1[0x10] + -1;
        ExceptionList = local_c;
        return;
      }
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
  }
  ExceptionList = local_c;
  return;
}

// FUN_0074b760 @ 0x0074b760 (SporeApp(V2).c:501903) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015d115d
#undef DAT_015d1168
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_015d115d (*(char *)GIMG(0x15d115d))
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
#define DAT_0162eb0c (*(int *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(int *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 * *)GIMG(0x162eb14))
void FUN_0074b760_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x90);
  undefined4 stack0xffffff6c;
  undefined4 stack0xffffff8c;
  undefined4 stack0xffffff94;
  float *this;
  ushort *puVar1;
  short sVar2;
  float fVar3;
  char cVar4;
  undefined4 *puVar5;
  float *pfVar6;
  char *pcVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  undefined4 **ppuVar11;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined4 **ppuVar14;
  char cVar15;
  undefined4 **this_00;
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define puStack_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define puStack_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define puStack_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define auStack_60 GHIDRA_FARR(undefined4, [9], 0x60)
#define afStack_3c GHIDRA_FARR(float, [4], 0x3c)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar1 = (ushort *)(param_2 + 0xe4);
  puVar5 = &DAT_0162ec4c;
  puVar12 = (undefined4 *)(param_2 + 0xf8);
  for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
    *puVar12 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar12 = puVar12 + 1;
  }
  *(undefined4 *)(param_2 + 0xf4) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xe8) = DAT_0162eb0c;
  *(undefined4 *)(param_2 + 0xec) = DAT_0162eb10;
  *(undefined4 *)(param_2 + 0xf0) = DAT_0162eb14;
  this = (float *)(param_2 + 0x78);
  *puVar1 = 0;
  *(undefined2 *)(param_2 + 0xe6) = 0;
  *this = -1.0;
  *(undefined4 *)(param_2 + 0x7c) = 0xbf800000;
  *(undefined4 *)(param_2 + 0x80) = 0xbf800000;
  *(undefined4 *)(param_2 + 0x84) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x88) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x8c) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x74) = 0x3f800000;
  puStack_7c = &local_64;
  fStack_80 = 2.3110283e-38;
  local_64 = 0;
  puStack_84 = (undefined4 *)0x74b807;
  cVar4 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if (cVar4 != '\0') {
    sVar2 = *(short *)((int)unaff_EBX + 0x12);
    if ((sVar2 == 0xd) || (sVar2 == 0x10)) {
      if ((*(byte *)(unaff_EBX + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar2 != 0) & (uint)unaff_EBX);
      }
      else {
        puVar5 = (undefined4 *)*unaff_EBX;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    uVar13 = *puVar5;
    *(short *)(param_2 + 0xe6) = *(short *)(param_2 + 0xe6) + 1;
    *(undefined4 *)(param_2 + 0xf4) = uVar13;
  }
  puStack_84 = (undefined4 *)&stack0xffffff94;
  fStack_88 = 2.3110282e-38;
  puStack_8c = (undefined4 *)0x74b859;
  cVar4 = (**(code **)(*piStack_4 + 0x24))((void *)(piStack_4));
  if (cVar4 != '\0') {
    sVar2 = *(short *)((int)unaff_ESI + 0x12);
    if ((sVar2 == 0x31) || (sVar2 == 0x10)) {
      if ((*(byte *)(unaff_ESI + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar2 != 0) & (uint)unaff_ESI);
      }
      else {
        puVar5 = (undefined4 *)*unaff_ESI;
      }
    }
    else {
      puStack_8c = (undefined4 *)0x74b876;
      puVar5 = (undefined4 *)FUN_006bb5e0();
    }
    uVar13 = *puVar5;
    local_64 = puVar5[1];
    auStack_60[0] = puVar5[2];
    *puVar1 = *puVar1 | 4;
    *(short *)(param_2 + 0xe6) = *(short *)(param_2 + 0xe6) + 1;
    *(undefined4 *)(param_2 + 0xe8) = uVar13;
    *(undefined4 *)(param_2 + 0xec) = local_64;
    *(undefined4 *)(param_2 + 0xf0) = auStack_60[0];
  }
  puStack_8c = (undefined4 *)&stack0xffffff8c;
  uStack_90 = 0xfba613;
  cVar4 = (**(code **)(*piStack_4 + 0x24))((void *)(piStack_4));
  piVar9 = piStack_4;
  if (cVar4 != '\0') {
    if ((*(short *)((int)puStack_7c + 0x12) != 0x31) && (*(short *)((int)puStack_7c + 0x12) != 0x10)
       ) {
      FUN_006bb5e0();
    }
    pfVar6 = FUN_00453920(afStack_3c);
    FUN_0041cb40(auStack_60,pfVar6);
    *puVar1 = *puVar1 | 2;
    *(short *)(param_2 + 0xe6) = *(short *)(param_2 + 0xe6) + 1;
    puVar5 = auStack_60;
    puVar12 = (undefined4 *)(param_2 + 0xf8);
    for (iVar10 = 9; piVar9 = piStack_14, iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar12 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar12 = puVar12 + 1;
    }
  }
  this_00 = &puStack_7c;
  cVar15 = '\x03';
  cVar4 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9));
  fVar3 = fStack_18;
  if (cVar4 != '\0') {
    sVar2 = *(short *)((int)puStack_84 + 0x12);
    if ((sVar2 == 1) || (sVar2 == 0x10)) {
      if ((*(byte *)(puStack_84 + 4) & 0x30) == 0) {
        pcVar7 = (char *)(-(uint)(sVar2 != 0) & (uint)puStack_84);
      }
      else {
        pcVar7 = (char *)*puStack_84;
      }
    }
    else {
      pcVar7 = &DAT_015d115d;
    }
    if (*pcVar7 == '\0') {
      *(uint *)((int)fStack_18 + 0xc) = *(uint *)((int)fStack_18 + 0xc) | 0x40000;
      goto LAB_0074b9e5;
    }
  }
  *(uint *)((int)fStack_18 + 0xc) = *(uint *)((int)fStack_18 + 0xc) & 0xfffbffff;
LAB_0074b9e5: ;
  if ((*(int *)((int)fStack_18 + 0x9c) == 0) && (*(int *)((int)fStack_18 + 0xac) == 0)) {
    cVar4 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9), 0x31d2791,&puStack_84);
    if (cVar4 != '\0') {
      uStack_90 = CONCAT13(1,(undefined3)uStack_90);
      pfVar6 = (float *)FUN_005f2320(puStack_8c);
      *(float *)(param_2 + 0x84) = pfVar6[3];
      *(float *)(param_2 + 0x88) = pfVar6[4];
      *(float *)(param_2 + 0x8c) = pfVar6[5];
      *this = *pfVar6;
      *(float *)(param_2 + 0x7c) = pfVar6[1];
      *(float *)(param_2 + 0x80) = pfVar6[2];
      if ((*(float *)(param_2 + 0xf4) != 1.0) || ((*(byte *)puVar1 & 6) != 0)) {
        FUN_00409dd0(this,puVar1);
      }
    }
    cVar4 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9), 0x31d2792,&puStack_8c);
    if (cVar4 != '\0') {
      fStack_88 = (float)((uint)fStack_88 & 0xffffff);
      puVar5 = FUN_0041ea70(puStack_84);
      *(undefined4 *)((int)fVar3 + 0x74) = *puVar5;
      if ((*(float *)(param_2 + 0xf4) != 1.0) || ((*(byte *)puVar1 & 6) != 0)) {
        fStack_18 = *(float *)((int)fVar3 + 0x74) * *(float *)(param_2 + 0xf4);
        *(float *)((int)fVar3 + 0x74) = fStack_18;
        *(float *)((int)fVar3 + 0x74) =
             SQRT(*(float *)(param_2 + 0xe8) * *(float *)(param_2 + 0xe8) +
                  *(float *)(param_2 + 0xec) * *(float *)(param_2 + 0xec) +
                  *(float *)(param_2 + 0xf0) * *(float *)(param_2 + 0xf0)) + fStack_18;
      }
    }
  }
  *(uint *)((int)fVar3 + 0xc) = *(uint *)((int)fVar3 + 0xc) & 0xfffcffff;
  ppuVar14 = &puStack_84;
  cVar4 = (**(code **)(*piStack_1c + 0x24))((void *)(piStack_1c), 0xf9efba);
  if (cVar4 != '\0') {
    sVar2 = *(short *)((int)puStack_8c + 0x12);
    uStack_90 = CONCAT13(1,(undefined3)uStack_90);
    if ((sVar2 == 0x39) || (sVar2 == 0x10)) {
      if ((*(byte *)(puStack_8c + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar2 != 0) & (uint)puStack_8c);
      }
      else {
        pfVar6 = (float *)*puStack_8c;
      }
    }
    else {
      pfVar6 = (float *)FUN_006bb630();
    }
    *(float *)(param_2 + 0x84) = pfVar6[3];
    *(float *)(param_2 + 0x88) = pfVar6[4];
    *(float *)(param_2 + 0x8c) = pfVar6[5];
    *this = *pfVar6;
    *(float *)(param_2 + 0x7c) = pfVar6[1];
    *(float *)(param_2 + 0x80) = pfVar6[2];
    if ((*(float *)(param_2 + 0xf4) != 1.0) || ((*(byte *)puVar1 & 6) != 0)) {
      FUN_00409dd0(this,puVar1);
    }
    *(uint *)((int)fVar3 + 0xc) = *(uint *)((int)fVar3 + 0xc) | 0x10000;
    *(uint *)((int)fVar3 + 0xc) = *(uint *)((int)fVar3 + 0xc) | 0x20000;
  }
  uVar13 = 0xf9efb9;
  cVar4 = (**(code **)(*piStack_24 + 0x24))((void *)(piStack_24), 0xf9efb9,&puStack_8c);
  if (cVar4 == '\0') {
    if (cVar15 != '\0') {
      pfVar8 = (float *)((int)fVar3 + 0x84);
      pfVar6 = (float *)((int)fVar3 + 0x8c);
      fStack_88 = -*this;
      puStack_84 = (undefined4 *)ghidra_f2p(-*(float *)(param_2 + 0x7c));
      fStack_80 = -*(float *)(param_2 + 0x80);
      if (*(float *)((int)fVar3 + 0x8c) <= -*(float *)(param_2 + 0x80)) {
        pfVar6 = &fStack_80;
      }
      ppuVar11 = (undefined4 **)((int)fVar3 + 0x88);
      if (*(float *)((int)fVar3 + 0x88) <= -*(float *)(param_2 + 0x7c)) {
        ppuVar11 = &puStack_84;
      }
      if (*pfVar8 <= -*this) {
        pfVar8 = &fStack_88;
      }
      *(float *)((int)fVar3 + 0x74) =
           SQRT(*pfVar6 * *pfVar6 + ghidra_p2f((void *)(*ppuVar11)) * ghidra_p2f((void *)(*ppuVar11)) + *pfVar8 * *pfVar8);
    }
  }
  else {
    sVar2 = *(short *)((int)this_00 + 0x12);
    if ((sVar2 == 0xd) || (sVar2 == 0x10)) {
      if (((uint)this_00[4] & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar2 != 0) & (uint)this_00);
      }
      else {
        puVar5 = *this_00;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)((int)fVar3 + 0x74) = *puVar5;
    if ((*(float *)(param_2 + 0xf4) != 1.0) || ((*(byte *)puVar1 & 6) != 0)) {
      fStack_28 = *(float *)(param_2 + 0xf4) * *(float *)((int)fVar3 + 0x74);
      *(float *)((int)fVar3 + 0x74) = fStack_28;
      *(float *)((int)fVar3 + 0x74) =
           SQRT(*(float *)(param_2 + 0xe8) * *(float *)(param_2 + 0xe8) +
                *(float *)(param_2 + 0xec) * *(float *)(param_2 + 0xec) +
                *(float *)(param_2 + 0xf0) * *(float *)(param_2 + 0xf0)) + fStack_28;
    }
    *(uint *)((int)fVar3 + 0xc) = *(uint *)((int)fVar3 + 0xc) | 0x20000;
  }
  if (((uint)piStack_24 & 0x10000000) == 0) {
    uVar13 = FUN_006a08b0(piStack_2c,(int *)0x2e33a81,(int)&uStack_90,
                          (undefined4 *)((int)fVar3 + 0xd4),uVar13);
    if ((char)uVar13 != '\0') {
      if (uStack_90 < 1) {
        *(undefined4 *)((int)fVar3 + 0xd4) = 0;
      }
      else {
        *(char *)((int)fVar3 + 0x129) = (char)uStack_90;
      }
    }
  }
  cVar4 = (**(code **)(*piStack_2c + 0x24))((void *)(piStack_2c), 0xfba612,&stack0xffffff6c);
  if (cVar4 != '\0') {
    sVar2 = *(short *)((int)ppuVar14 + 0x12);
    if ((sVar2 == 0x34) || (sVar2 == 0x10)) {
      if (((uint)ppuVar14[4] & 0x30) == 0) {
        piVar9 = (int *)(-(uint)(sVar2 != 0) & (uint)ppuVar14);
      }
      else {
        piVar9 = *ppuVar14;
      }
    }
    else {
      piVar9 = (int *)FUN_006bb610();
    }
    uStack_90 = *piVar9;
    puStack_8c = (undefined4 *)piVar9[1];
    fStack_88 = (float)piVar9[2];
    iVar10 = piVar9[3];
    *(int *)((int)fVar3 + 0x54) = uStack_90;
    *(undefined4 **)((int)fVar3 + 0x58) = puStack_8c;
    *(float *)((int)fVar3 + 0x5c) = fStack_88;
    *(int *)((int)fVar3 + 0x60) = iVar10;
    *(uint *)((int)fVar3 + 0xc) = *(uint *)((int)fVar3 + 0xc) | 2;
  }
  FUN_0074ac80(this_00,(int)fVar3);
  *(short *)((int)fVar3 + 0x70) = *(short *)((int)fVar3 + 0x70) + 1;
  return;
}
#undef uStack_90
#undef puStack_8c
#undef fStack_88
#undef puStack_84
#undef fStack_80
#undef puStack_7c
#undef local_64
#undef auStack_60
#undef afStack_3c
#undef piStack_2c
#undef fStack_28
#undef piStack_24
#undef piStack_1c
#undef fStack_18
#undef piStack_14
#undef piStack_4
#undef DAT_015d115d
#undef DAT_015d1168
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#define DAT_015d115d (*(undefined1 *)GIMG(0x15d115d))
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))
#define DAT_0162eb0c (*(undefined4 *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(undefined4 *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 *)GIMG(0x162eb14))

// FUN_0074c670 @ 0x0074c670 (SporeApp(V2).c:502638) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
bool FUN_0074c670_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00743910();
  extern uint LAB_01211e26();
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 unaff_EBP;
  int iVar6;
  undefined4 unaff_ESI;
#define local_c0 GHIDRA_FVAR(int *, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define ppvStack_9c GHIDRA_FVAR(void **, 0x9c)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define aiStack_8c GHIDRA_FARR(int, [32], 0x8c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211e26;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  bVar1 = FUN_006a25a0(DAT_015fd918,0x69089a6);
  if (!bVar1) {
    ExceptionList = local_c;
    return false;
  }
  if (param_1 == (int *)0x0) {
    ExceptionList = local_c;
    return false;
  }
  piVar3 = (int *)FUN_0067dcd0();
  iVar6 = 0;
  do {
    local_bc = 0;
    local_b8 = 0;
    local_b4 = 0;
    uVar4 = FUN_006a1250(param_1,iVar6 + 0xf9efbb,&local_bc,unaff_ESI,unaff_EBP);
    if ((char)uVar4 == '\0') {
      if (iVar6 == 0) goto LAB_0074c857;
      break;
    }
    local_c0 = (int *)0x0;
    local_4 = 0;
    local_b8 = 0xe6bce5;
    cVar2 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3), &local_bc,&local_c0);
    if ((cVar2 == '\0') && (iVar5 = (**(code **)(*piVar3 + 0x58))((void *)(piVar3), &local_bc), iVar5 != 0)) {
LAB_0074c83d: ;
      local_4 = 0xffffffff;
      if (local_c0 != (int *)0x0) {
        (**(code **)(*local_c0 + 4))((void *)(local_c0));
      }
      goto LAB_0074c857;
    }
    if (local_c0 == (int *)0x0) {
      local_b8 = 0x2f4e681b;
      cVar2 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3), &local_bc,0);
      if ((cVar2 == '\0') && (iVar5 = (**(code **)(*piVar3 + 0x58))((void *)(piVar3), &local_bc), iVar5 != 0))
      goto LAB_0074c83d;
    }
    else {
      piStack_a4 = aiStack_8c;
      ppvStack_9c = &local_c;
      uStack_90 = 0;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      piStack_a0 = piStack_a4;
      FUN_007141e0((int)local_c0,&piStack_a4,&LAB_00743910);
      if (piStack_a4 != piStack_a0) {
        FUN_0070f520(piStack_a4,piStack_a0);
        if ((piStack_a4 != (int *)0x0) && (piStack_a4[-1] != 0)) {
          FUN_00f47380((int)piStack_a4);
        }
        goto LAB_0074c83d;
      }
      FUN_0070f520(piStack_a4,piStack_a0);
      if ((piStack_a4 != (int *)0x0) && (piStack_a4[-1] != 0)) {
        FUN_00f47380((int)piStack_a4);
      }
    }
    local_4 = 0xffffffff;
    if (local_c0 != (int *)0x0) {
      (**(code **)(*local_c0 + 4))((void *)(local_c0));
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 4);
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  uVar4 = FUN_006a1250(param_1,0xf9efc0,&local_b0,unaff_ESI,unaff_EBP);
  if ((char)uVar4 == '\0') {
LAB_0074c8ea: ;
    bVar1 = true;
  }
  else {
    local_ac = 0xe6bce5;
    cVar2 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3), &local_b0,0);
    if ((cVar2 != '\0') || (iVar6 = (**(code **)(*piVar3 + 0x58))((void *)(piVar3), &local_b0), iVar6 == 0)) {
      local_ac = 0x2f4e681b;
      cVar2 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3), &local_b0,0);
      if ((cVar2 != '\0') || (iVar6 = (**(code **)(*piVar3 + 0x58))((void *)(piVar3), &local_b0), iVar6 == 0))
      goto LAB_0074c8ea;
    }
LAB_0074c857: ;
    bVar1 = false;
  }
  ExceptionList = local_c;
  return bVar1;
}
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef piStack_a4
#undef piStack_a0
#undef ppvStack_9c
#undef uStack_90
#undef aiStack_8c
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0074c910 @ 0x0074c910 (SporeApp(V2).c:502758) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_0074c910_ghidra(void *this, int param_1, int *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01211df8();
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int *piVar7;
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar3 = param_2;
  iVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211df8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xffffbfff;
  if (-1 < *(int *)(param_1 + 0x138)) {
    FUN_0074b760(param_2,param_1);
  }
  param_2 = (int *)(iVar2 + 8);
  uVar6 = 0;
  piVar7 = (int *)((int)this + 0x318);
  do {
    if ((int *)*piVar7 == param_2) {
      param_1 = CONCAT31(GHIDRA_PART(uint3, param_1, 1),1);
      goto LAB_0074c976;
    }
    uVar6 = uVar6 + 1;
    piVar7 = piVar7 + 0x14;
  } while (uVar6 < 8);
  param_1 = (uint)GHIDRA_PART(uint3, param_1, 1) << 8;
LAB_0074c976: ;
  bVar4 = FUN_006a25a0(DAT_015fd918,0x3dd1848d);
  bVar5 = FUN_0074c670(piVar3);
  if ((!bVar4) || (((char)param_1 == '\0' && (bVar5)))) {
    param_1 = (int)param_2;
    FUN_0074be40((void *)((int)this + 0x314),&param_1);
    FUN_0074a920(piVar3,iVar2,*(uint *)(iVar2 + 0x138));
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 0x138);
    local_28 = param_2;
    local_24 = piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    local_20 = param_3;
    local_1c = param_4;
    local_14 = 0;
    local_10 = 0;
    local_4 = 0;
    local_18 = uVar1;
    FUN_0074bda0((void *)((int)this + 0x314),&local_28);
    local_4 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0074cad0 @ 0x0074cad0 (SporeApp(V2).c:502872) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0074cad0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0xb0);
  extern uint LAB_00743910();
  extern uint LAB_0074d080();
  extern uint LAB_01211e3b();
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *this_00;
  int iVar6;
#define puStack_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(void **, 0x9c)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FARR(int, [32], 0x8c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar3 = ExceptionList;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01211e3b;
  local_c = ExceptionList;
  if (*(int *)((int)this + 0x2c) == 6) {
    ExceptionList = &local_c;
    *(undefined4 *)((int)this + 0x2c) = 0;
    *(undefined4 *)((int)this + 0x4c) = 1;
  }
  else {
    if (*(int *)((int)this + 0x30) == 0) {
      this_00 = (undefined4 *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      FUN_006926b0(*(int *)((int)this + 0x30));
      this_00 = *(undefined4 **)(*(int *)((int)this + 0x30) + 0x20);
    }
    piVar2 = (int *)FUN_0067dd60();
    puVar1 = *(undefined4 **)((int)this + *(int *)((int)this + 0x2c) * 4 + 0x34);
    piVar3 = (int *)((int)this + *(int *)((int)this + 0x2c) * 4 + 0x34);
    if (this_00 != puVar1) {
      if (this_00 != (undefined4 *)0x0) {
        this_00[1] = this_00[1] + 1;
      }
      *piVar3 = (int)this_00;
      if (puVar1 != (undefined4 *)0x0) {
        piVar3 = (int *)(puVar1[1] + -1);
        puVar1[1] = piVar3;
        if (piVar3 == (int *)0x0) {
          puVar1[1] = 1;
          piVar3 = (int *)(**(code **)*puVar1)((void *)(puVar1), 1);
        }
      }
    }
    if (this_00 != (undefined4 *)0x0) {
      local_a4 = local_8c;
      local_9c = &local_c;
      local_90 = 0;
      local_4 = 0;
      local_a0 = local_a4;
      FUN_0073bd60(this_00,&local_a4,&LAB_00743910);
      piVar3 = local_a4;
      if (local_a4 != local_a0) {
        do {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), *piVar3,*(undefined4 *)((int)this + 0x24));
          piVar3 = piVar3 + 1;
        } while (piVar3 != local_a0);
      }
      local_4 = 0xffffffff;
      FUN_0070f520(local_a4,local_a0);
      piVar3 = local_a4;
      if ((local_a4 != (int *)0x0) && (local_a4[-1] != 0)) {
        piVar3 = (int *)FUN_00f47380((int)local_a4);
      }
    }
    *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
  }
  iVar6 = *(int *)((int)this + 0x30);
  piVar2 = (int *)((int)this + 0x30);
  if (iVar6 != 0) {
    *piVar2 = 0;
    piVar3 = (int *)FUN_00690120(iVar6);
  }
  iVar6 = *(int *)((int)this + 0x2c);
  if (iVar6 == 6) {
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)piVar3 >> 8),1);
  }
  puStack_b0 = (undefined4 *)0x0;
  uStack_ac = 0;
  uStack_a8 = 0;
  if (iVar6 == 0) {
    uVar4 = FUN_006a1250(*(int **)((int)this + 4),0xf9efbb,&puStack_b0,unaff_EDI,unaff_ESI);
    if ((char)uVar4 == '\0') goto LAB_0074cd36;
    uVar4 = uStack_a8;
    if (uStack_a8 == 0xffffffff) {
      uVar4 = *(uint *)((int)this + 0xc);
    }
    iVar6 = *(int *)((int)this + 0x10);
  }
  else if (iVar6 == 4) {
    if ((((*(byte *)((int)this + 0x10) & 0x20) == 0) || (*(int **)((int)this + 4) == (int *)0x0)) ||
       (uVar4 = FUN_006a1250(*(int **)((int)this + 4),0xf9efc1,&puStack_b0,unaff_EDI,unaff_ESI),
       (char)uVar4 == '\0')) goto LAB_0074cd36;
    uVar4 = uStack_a8;
    if (uStack_a8 == 0xffffffff) {
      uVar4 = *(uint *)(*(int *)((int)this + 4) + 0x10);
    }
    iVar6 = *(int *)((int)this + 0x10);
  }
  else {
    if (iVar6 != 5) {
      uVar4 = FUN_006a1250(*(int **)((int)this + 4),iVar6 + 0xf9efbb,&puStack_b0,unaff_EDI,unaff_ESI
                          );
      if ((char)uVar4 == '\0') {
        *(undefined4 *)((int)this + 0x2c) = 3;
      }
      else {
        uVar4 = uStack_a8;
        if (uStack_a8 == 0xffffffff) {
          uVar4 = *(uint *)(*(int *)((int)this + 4) + 0x10);
        }
        FUN_00756790(piVar2,puStack_b0,uVar4,*(int *)((int)this + 0x10));
        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + 1;
      }
      goto LAB_0074cd36;
    }
    uVar4 = FUN_006a1250(*(int **)((int)this + 4),0xf9efc0,&puStack_b0,unaff_EDI,unaff_ESI);
    if ((char)uVar4 == '\0') goto LAB_0074cd36;
    iVar6 = 0;
    uVar4 = -(uint)(uStack_a8 != 0xffffffff) & uStack_a8;
  }
  FUN_00756790(piVar2,puStack_b0,uVar4,iVar6);
LAB_0074cd36: ;
  FUN_006913c0(param_1,*piVar2);
  uVar5 = FUN_0068f9f0(param_1,&LAB_0074d080,this);
  ExceptionList = local_c;
  return uVar5;
}
#undef puStack_b0
#undef uStack_ac
#undef uStack_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_90
#undef local_8c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0074d2c0 @ 0x0074d2c0 (SporeApp(V2).c:503238) [code_label, frame, regvars, vcall_this]
uint FUN_0074d2c0(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_012146f8();
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012146f8;
  local_c = ExceptionList;
  if (param_1 == (int *)0xf62def) {
    local_14 = *(undefined4 *)(param_2 + 8);
    uVar2 = *(undefined4 *)(param_2 + 0x10);
    uVar1 = *(undefined4 *)(param_2 + 0x18);
    param_1 = (int *)0x0;
    local_4 = 0;
    ExceptionList = &local_c;
    local_18 = uVar1;
    local_10 = uVar2;
    piVar3 = (int *)FUN_0067dcd0();
    piVar4 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_18,&param_1,0,0,0,0);
    piVar3 = param_1;
    if ((char)piVar4 != '\0') {
      piVar4 = *(int **)((int)this + 0x194);
      if (piVar4 != (int *)((int)this + 0x194)) {
        do {
          for (piVar5 = (int *)piVar4[0x26]; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[0xc]) {
            if (piVar5 == piVar3) {
              FUN_00746b90((void *)((int)this + -8),(int)piVar4);
              FUN_0074c910((void *)((int)this + -8),(int)piVar4,(int *)piVar4[0x26],uVar1,uVar2);
              piVar3 = param_1;
              break;
            }
          }
          piVar4 = (int *)*piVar4;
        } while (piVar4 != (int *)((int)this + 0x194));
      }
      piVar5 = *(int **)((int)this + 0x19c);
      piVar4 = (int *)((int)this + 0x19c);
      if (piVar5 != piVar4) {
        do {
          for (piVar4 = (int *)piVar5[0x26]; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[0xc]) {
            if (piVar4 == piVar3) {
              FUN_0074c910((void *)((int)this + -8),(int)piVar5,(int *)piVar5[0x26],uVar1,uVar2);
              piVar3 = param_1;
              break;
            }
          }
          piVar5 = (int *)*piVar5;
          piVar4 = (int *)((int)this + 0x19c);
        } while (piVar5 != piVar4);
      }
    }
    local_4 = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  else {
    if (param_1 != (int *)0x2495f34) {
      return (uint)param_1 & 0xffffff00;
    }
    piVar3 = *(int **)((int)this + 0x194);
    piVar4 = (int *)0x2495f34;
    ExceptionList = &local_c;
    if (piVar3 != (int *)((int)this + 0x194)) {
      do {
        uVar2 = 0;
        if (piVar3[0x4d] != 0) {
          uVar2 = (**(code **)(**(int **)((int)this + 0x1c4) + 0x20))((void *)(*(int *)((int)this + 0x1c4)), piVar3[0x4d]);
        }
        piVar3[0x4d] = 0;
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)((int)this + 0x194));
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0074d4b0 @ 0x0074d4b0 (SporeApp(V2).c:503340) [ci_lift, code_label, frame, ramvar, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
int * FUN_0074d4b0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01211e82();
  extern int iRam000000a8;
  extern int iRam000000ac;
  extern int iRam000000b0;
  extern int iRam000000b4;
  extern int iRam000000b8;
  extern int iRam000000bc;
  extern int iRam000000c0;
  undefined4 stack0xffffffe0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *this_00;
  int *unaff_ESI;
  int *piVar6;
  uint unaff_retaddr;
  int iVar7;
#define local_18 GHIDRA_FARR(int *, [2], 0x18)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puStack_8 = &LAB_01211e82;
  pvStack_c = ExceptionList;
  piVar6 = (int *)0x0;
  local_18[0] = (int *)0x0;
  local_4 = (undefined4 *)0x0;
  ExceptionList = &pvStack_c;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_18[0];
  if (local_18[0] != (int *)0x0) {
    local_18[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,param_2,local_18);
  if (cVar2 != '\0') {
    do {
      if (DAT_0162ed18 != (undefined4 *)0x0) {
        this_00 = DAT_0162ed18;
        DAT_0162ed18 = (undefined4 *)*DAT_0162ed18;
        goto LAB_0074d52e;
      }
      uVar4 = FUN_00926650(&DAT_0162ed08,(int *)0x0,0);
    } while ((char)uVar4 != '\0');
    this_00 = (undefined4 *)0x0;
LAB_0074d52e: ;
    GHIDRA_PART(uchar, iStack_10, 0) = 1;
    if (this_00 != (undefined4 *)0x0) {
      piVar6 = FUN_00746e50(this_00,this);
    }
    iStack_10 = (uint)GHIDRA_PART(uint3, iStack_10, 1) << 8;
    if ((unaff_retaddr & 0x80000000) == 0) {
      piVar6[1] = *(int *)((int)this + 0x1a0);
      *piVar6 = (int)this + 0x19c;
      *(int **)((int)this + 0x1a0) = piVar6;
      *(int **)piVar6[1] = piVar6;
      piVar6[3] = piVar6[3] | 0x8000;
    }
    else {
      piVar6[1] = *(int *)((int)this + 0x1a8);
      *piVar6 = (int)this + 0x1a4;
      *(int **)((int)this + 0x1a8) = piVar6;
      *(int **)piVar6[1] = piVar6;
    }
    piVar6[3] = piVar6[3] | 1;
    piVar6[0x4e] = unaff_retaddr;
    piVar1 = (int *)piVar6[0x26];
    if (unaff_ESI != piVar1) {
      if (unaff_ESI != (int *)0x0) {
        (**(code **)*unaff_ESI)((void *)(unaff_ESI));
      }
      piVar6[0x26] = (int)unaff_ESI;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *(int *)((int)this + 0x894) = *(int *)((int)this + 0x894) + 1;
    if ((unaff_retaddr & 0x10) == 0) {
      if ((unaff_retaddr & 0x80000000) == 0) {
        *(int *)((int)this + 0x898) = *(int *)((int)this + 0x898) + 1;
      }
      FUN_0074c910(this,(int)piVar6,unaff_ESI,puStack_8,local_4);
    }
    else {
      piVar6[3] = piVar6[3] | 0x4000;
      FUN_0074b760(unaff_ESI,(int)piVar6);
    }
    piVar6[0x4b] = piVar6[3];
LAB_0074d639: ;
    iStack_10 = 0xffffffff;
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
    ExceptionList = local_18[0];
    return piVar6 + 2;
  }
  if (*(char *)((int)this + 0x1e) != '\0') {
    iStack_10 = CONCAT31(GHIDRA_PART(uint3, iStack_10, 1),2);
    uVar5 = FUN_00754ba0((uint)puStack_8,local_4);
    if (((char)uVar5 != '\0') ||
       ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x94) != 0 &&
        (uVar5 = FUN_00754ba0(0x1565205f,0xd94352ed), (char)uVar5 != '\0')))) {
      local_4 = FUN_004fde40(&DAT_0162ed08);
      GHIDRA_PART(uchar, iStack_10, 0) = 3;
      if (local_4 == (undefined4 *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = FUN_00746e50(local_4,this);
      }
      piVar6[1] = *(int *)((int)this + 0x1a0);
      *piVar6 = (int)this + 0x19c;
      *(int **)((int)this + 0x1a0) = piVar6;
      *(int **)piVar6[1] = piVar6;
      *(int *)((int)this + 0x894) = *(int *)((int)this + 0x894) + 1;
      *(int *)((int)this + 0x898) = *(int *)((int)this + 0x898) + 1;
      piVar6[3] = piVar6[3] | 1;
      piVar6[3] = piVar6[3] | 0x8000;
      piVar1 = piVar6 + 0x27;
      GHIDRA_PART(uchar, iStack_10, 0) = 2;
      piVar6[0x4e] = unaff_retaddr;
      FUN_00609ea0(piVar1,(int *)&stack0xffffffe0);
      piVar6[0x1d] = iRam000000c0;
      piVar6[0x21] = iRam000000b4;
      piVar6[0x22] = iRam000000b8;
      piVar6[0x23] = iRam000000bc;
      piVar6[0x1e] = iRam000000a8;
      piVar6[0x1f] = iRam000000ac;
      piVar6[0x20] = iRam000000b0;
      iVar7 = *piVar1;
      piVar3 = FUN_007454f0(piVar6 + 0x2d);
      FUN_007453d0(piVar3,iVar7,unaff_retaddr);
      FUN_0073ab40((void *)*piVar1,(undefined4 *)piVar6[0x2d]);
      *(undefined1 *)(piVar6 + 0x33) = 0;
      piVar6[3] = piVar6[3] | 0x4000;
      piVar6[0x4b] = piVar6[3];
      goto LAB_0074d639;
    }
  }
  iStack_10 = 0xffffffff;
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  ExceptionList = local_18[0];
  return (int *)0x0;
}
#undef local_18
#undef iStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0074ed00 @ 0x0074ed00 (SporeApp(V2).c:504216) [ci_lift, frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
bool FUN_0074ed00_ghidra(void *this, float *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x1008);
  void *_Src;
  void *_Dst;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
#define local_1008 GHIDRA_FVAR(int *, 0x1008)
#define local_1004 GHIDRA_FVAR(int, 0x1004)
#define local_1000 GHIDRA_FARR(int, [1023], 0x1000)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x74ed0a;
  if ((*(int *)((int)this + 0x13c) == *(int *)((int)this + 0x140)) ||
     (bVar4 = true, *(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x2c) < 2)) {
    bVar4 = false;
  }
  _Src = (void *)param_2[1];
  _Dst = (void *)*param_2;
  memcpy(_Dst,_Src,0);
  param_2[1] = param_2[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  if (bVar4) {
    local_1004 = FUN_007027e0((void *)((int)this + 0x118),param_1,param_1 + 3,0x400,(int)local_1000)
    ;
    if (0 < local_1004) {
      iVar5 = 0;
      do {
        iVar1 = local_1000[iVar5];
        bVar4 = FUN_00748800(iVar1,param_1,param_3);
        if (!bVar4) {
          if (iVar1 == 0) {
            local_1008 = (int *)0x0;
          }
          else {
            local_1008 = (int *)(iVar1 + 8);
          }
          piVar2 = (int *)param_2[1];
          if (piVar2 < (int *)param_2[2]) {
            param_2[1] = (int)(piVar2 + 1);
            if (piVar2 != (int *)0x0) {
              *piVar2 = (int)local_1008;
            }
          }
          else {
            FUN_006c1570(param_2,piVar2,&local_1008);
          }
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < local_1004);
    }
  }
  else {
    for (puVar3 = *(undefined4 **)((int)this + 0x19c); puVar3 != (undefined4 *)((int)this + 0x19c);
        puVar3 = (undefined4 *)*puVar3) {
      bVar4 = FUN_00748800((int)puVar3,param_1,param_3);
      if (!bVar4) {
        if (puVar3 == (undefined4 *)0x0) {
          local_1008 = (int *)0x0;
        }
        else {
          local_1008 = puVar3 + 2;
        }
        piVar2 = (int *)param_2[1];
        if (piVar2 < (int *)param_2[2]) {
          param_2[1] = (int)(piVar2 + 1);
          if (piVar2 != (int *)0x0) {
            *piVar2 = (int)local_1008;
          }
        }
        else {
          FUN_006c1570(param_2,piVar2,&local_1008);
        }
      }
    }
  }
  return *param_2 != param_2[1];
}
#undef local_1008
#undef local_1004
#undef local_1000
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0074ee80 @ 0x0074ee80 (SporeApp(V2).c:504301) [ci_lift, frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
bool FUN_0074ee80_ghidra(void *this, void *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x1008);
  void *_Src;
  void *_Dst;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
#define local_1004 GHIDRA_FVAR(int *, 0x1004)
#define local_1000 GHIDRA_FARR(int, [1023], 0x1000)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x74ee8a;
  if ((*(int *)((int)this + 0x13c) == *(int *)((int)this + 0x140)) ||
     (bVar4 = true, *(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x2c) < 2)) {
    bVar4 = false;
  }
  _Src = (void *)param_2[1];
  _Dst = (void *)*param_2;
  memcpy(_Dst,_Src,0);
  param_2[1] = param_2[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  if (bVar4) {
    iVar5 = FUN_007026d0((void *)((int)this + 0x118),param_1,0x400,(int)local_1000);
    iVar7 = 0;
    if (0 < iVar5) {
      do {
        iVar1 = local_1000[iVar7];
        uVar6 = FUN_007460b0(iVar1,param_1,param_3);
        if ((char)uVar6 == '\0') {
          if (iVar1 == 0) {
            local_1004 = (int *)0x0;
          }
          else {
            local_1004 = (int *)(iVar1 + 8);
          }
          piVar2 = (int *)param_2[1];
          if (piVar2 < (int *)param_2[2]) {
            param_2[1] = (int)(piVar2 + 1);
            if (piVar2 != (int *)0x0) {
              *piVar2 = (int)local_1004;
            }
          }
          else {
            FUN_006c1570(param_2,piVar2,&local_1004);
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar5);
    }
  }
  else {
    for (puVar3 = *(undefined4 **)((int)this + 0x19c); puVar3 != (undefined4 *)((int)this + 0x19c);
        puVar3 = (undefined4 *)*puVar3) {
      uVar6 = FUN_007460b0((int)puVar3,param_1,param_3);
      if ((char)uVar6 == '\0') {
        if (puVar3 == (undefined4 *)0x0) {
          local_1004 = (int *)0x0;
        }
        else {
          local_1004 = puVar3 + 2;
        }
        piVar2 = (int *)param_2[1];
        if (piVar2 < (int *)param_2[2]) {
          param_2[1] = (int)(piVar2 + 1);
          if (piVar2 != (int *)0x0) {
            *piVar2 = (int)local_1004;
          }
        }
        else {
          FUN_006c1570(param_2,piVar2,&local_1004);
        }
      }
    }
  }
  return *param_2 != param_2[1];
}
#undef local_1004
#undef local_1000
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0074fea0 @ 0x0074fea0 (SporeApp(V2).c:504983) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_0074fea0_ghidra(void *this, int *param_1)
{
  extern uint LAB_0074d080();
  extern uint LAB_01211ef8();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  void *unaff_EBP;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01211ef8;
  local_c = ExceptionList;
  if (*param_1 == 0) {
    return 0;
  }
  ExceptionList = &local_c;
  FUN_00478db0((void *)((int)this + 0x28),*param_1);
  FUN_00747190(this,param_1);
  *(undefined4 *)((int)this + 0x4c) = 1;
  *(undefined4 *)((int)this + 0x2c) = 6;
  iVar2 = *(int *)((int)this + 0x30);
  if (iVar2 != 0) {
    *(undefined4 *)((int)this + 0x30) = 0;
    FUN_00690120(iVar2);
  }
  piVar5 = (int *)FUN_0068f4d0();
  (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
  uStack_4 = 0;
  piVar6 = (int *)FUN_0068f4d0();
  iVar2 = *(int *)((int)this + 0x20);
  piVar1 = (int *)((int)this + 0x20);
  if (iVar2 != 0) {
    *piVar1 = 0;
    FUN_00690120(iVar2);
  }
  cVar4 = (**(code **)(*piVar6 + 0x10))((void *)(piVar6), piVar1);
  if (cVar4 == '\0') {
    puStack_8 = (undefined1 *)0xffffffff;
    uVar7 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
    ExceptionList = piVar5;
    return uVar7 & 0xffffff00;
  }
  piVar8 = (int *)FUN_0068f4d0();
  iVar2 = *(int *)((int)this + 0x24);
  piVar6 = (int *)((int)this + 0x24);
  if (iVar2 != 0) {
    *piVar6 = 0;
    FUN_00690120(iVar2);
  }
  cVar4 = (**(code **)(*piVar8 + 0x10))((void *)(piVar8), piVar6);
  if (cVar4 == '\0') {
    local_c = (void *)0xffffffff;
    uVar7 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
    ExceptionList = unaff_EBP;
    return uVar7 & 0xffffff00;
  }
  *(undefined4 *)(*piVar1 + 0x18) = 0x80000000;
  puVar3 = (undefined4 *)*piVar1;
  *puVar3 = &LAB_0074d080;
  puVar3[1] = this;
  FUN_00691380((void *)*piVar6,*piVar1);
  FUN_006909b0(*piVar6);
  *(undefined1 *)((int)this + 0x1c) = 1;
  FUN_006909b0(*piVar1);
  local_c = (void *)0xffffffff;
  uVar9 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
  ExceptionList = unaff_EBP;
  return CONCAT31((int3)((uint)uVar9 >> 8),1);
}

// FUN_007503a0 @ 0x007503a0 (SporeApp(V2).c:505228) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007503a0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01212056();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212056;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_LAB_0140d790;
  param_1[1] = &PTR_LAB_0140d780;
  param_1[2] = &PTR_LAB_0140d770;
  param_1[3] = &PTR_LAB_0140d760;
  param_1[4] = &PTR_LAB_0140d75c;
  local_4 = 0x12;
  if ((int *)param_1[0x220] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x220] + 4))();
  }
  iVar1 = param_1[0x219];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  GHIDRA_PART(uchar, local_4, 0) = 0x10;
  _eh_vector_destructor_iterator_(param_1 + 0x1c4,0x14,0x10,FUN_0041e640);
  GHIDRA_PART(uchar, local_4, 0) = 0xf;
  _eh_vector_destructor_iterator_(param_1 + 0x174,0x14,0x10,FUN_0041e640);
  GHIDRA_PART(uchar, local_4, 0) = 0xe;
  if ((int *)param_1[0x172] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x172] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xd);
  FUN_0074b2b0((int)(param_1 + 0xc5));
  iVar1 = param_1[0xc0];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xbb];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xb6];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (param_1[0xaf] != 0) {
    FUN_00f47380(param_1[0xaf]);
  }
  GHIDRA_PART(uchar, local_4, 0) = 8;
  _eh_vector_destructor_iterator_(param_1 + 0x6d,0x20,8,FUN_007445a0);
  FUN_00620230(param_1 + 0x6b);
  FUN_00620230(param_1 + 0x69);
  FUN_00620230(param_1 + 0x67);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
  FUN_00750310((int)(param_1 + 0x46));
  param_1[4] = &PTR_FUN_013ef094;
  param_1[3] = &PTR_purecall_013eb938;
  param_1[2] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007505a0 @ 0x007505a0 (SporeApp(V2).c:505295) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_007505a0_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00750717();
  extern uint LAB_01212068();
  void *this_00;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  void *this_01;
  void *this_02;
  int iVar6;
  undefined4 unaff_EDI;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar3 = param_2;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01212068;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + param_2 * 0x14 + 0x5d0);
  piVar2 = *(int **)((int)this + param_2 * 0x14 + 0x5d4);
  this_00 = (void *)((int)this + param_2 * 0x14 + 0x5d0);
  ExceptionList = &local_c;
  local_10 = this;
  piVar4 = FUN_005f4e10(piVar2,piVar2,piVar1);
  FUN_005f3680(piVar4,*(int **)((int)this + iVar3 * 0x14 + 0x5d4));
  piVar4 = (int *)((int)this + iVar3 * 0x14 + 0x5d4);
  *piVar4 = *piVar4 + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  piVar1 = *(int **)((int)this + iVar3 * 0x14 + 0x710);
  piVar2 = *(int **)((int)this + iVar3 * 0x14 + 0x714);
  this_02 = (void *)((int)this + iVar3 * 0x14 + 0x710);
  piVar4 = FUN_005f4e10(piVar2,piVar2,piVar1);
  FUN_005f3680(piVar4,*(int **)((int)this + iVar3 * 0x14 + 0x714));
  piVar4 = (int *)((int)this + iVar3 * 0x14 + 0x714);
  *piVar4 = *piVar4 + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  iVar6 = 0;
  if ((param_1 != (int *)0x0) &&
     (uVar5 = FUN_006a0ae0(param_1,(int *)0x49b48ee,(int)&local_1c,&local_14,unaff_EDI),
     (char)uVar5 != '\0')) {
    FUN_004e0880(this_00,local_1c);
    FUN_004e0880(this_02,local_1c);
    local_18 = 0;
    if (0 < (int)local_1c) {
      do {
        param_1 = (int *)(**(code **)(*local_10 + 0xc))
                                   ((void *)(local_10), *(undefined4 *)(iVar6 + local_14),
                                    *(undefined4 *)(iVar6 + 8 + local_14),0x80000008);
        if (param_1 != (int *)0x0) {
          param_1[0x10] = param_1[0x10] + 1;
        }
        uStack_4 = 0;
        if (param_1 != (int *)0x0) {
          if (((uint)param_1[1] >> 0xe & 1) == 0) {
            piVar4 = *(int **)((int)this + iVar3 * 0x14 + 0x5d4);
            this_01 = this_00;
            if (piVar4 < *(int **)((int)this + iVar3 * 0x14 + 0x5d8)) {
              *(int **)((int)this + iVar3 * 0x14 + 0x5d4) = piVar4 + 1;
              if (piVar4 != (int *)0x0) {
                *piVar4 = (int)param_1;
                param_1[0x10] = param_1[0x10] + 1;
              }
            }
            else {
LAB_00750717: ;
              FUN_00423c40(this_01,piVar4,(int *)&param_1);
            }
          }
          else {
            piVar4 = *(int **)((int)this + iVar3 * 0x14 + 0x714);
            this_01 = this_02;
            if (*(int **)((int)this + iVar3 * 0x14 + 0x718) <= piVar4) goto LAB_00750717;
            *(int **)((int)this + iVar3 * 0x14 + 0x714) = piVar4 + 1;
            if (piVar4 != (int *)0x0) {
              *piVar4 = (int)param_1;
              param_1[0x10] = param_1[0x10] + 1;
            }
          }
        }
        uStack_4 = 0xffffffff;
        if (param_1 != (int *)0x0) {
          if (param_1[0x10] < 2) {
            (**(code **)(*(int *)*param_1 + 0x170))((void *)(*param_1), param_1,(uint)param_1[1] >> 0x1f);
          }
          else {
            param_1[0x10] = param_1[0x10] + -1;
          }
        }
        local_18 = local_18 + 1;
        iVar6 = iVar6 + 0xc;
      } while (local_18 < (int)local_1c);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_007507e0 @ 0x007507e0 (SporeApp(V2).c:505401) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#undef DAT_016f8cf8
#undef _DAT_01537bf0
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0162eb0c (*(int *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(int *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 * *)GIMG(0x162eb14))
#define DAT_016f8cf8 (*(int *)GIMG(0x16f8cf8))
#define _DAT_01537bf0 (*(undefined4 *)GIMG(0x1537bf0))
void FUN_007507e0_ghidra(void *this, uint param_1, void *param_2)
{
  GHIDRA_FRAME(0x2d8);
  extern uint LAB_00743920();
  extern uint LAB_00750b30();
  extern uint LAB_007510be();
  extern uint LAB_0121208b();
  undefined4 stack0xfffffd20;
  float *pfVar1;
  void *pvVar2;
  undefined4 *puVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  byte bVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  undefined4 **ppuVar11;
  undefined4 *puVar12;
  void **ppvVar13;
  void *pvVar14;
  undefined4 unaff_EBX;
  char cVar16;
  int iVar15;
  float *unaff_EBP;
  int *piVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  ushort *puVar24;
#define local_2d8 GHIDRA_FVAR(float, 0x2d8)
#define local_2d1 GHIDRA_FVAR(byte, 0x2d1)
#define fStack_2d0 GHIDRA_FVAR(float, 0x2d0)
#define fStack_2cc GHIDRA_FVAR(float, 0x2cc)
#define local_2c8 GHIDRA_FVAR(float, 0x2c8)
#define local_2c4 GHIDRA_FVAR(float, 0x2c4)
#define local_2c0 GHIDRA_FVAR(float, 0x2c0)
#define local_2bc GHIDRA_FVAR(void *, 0x2bc)
#define local_2b8 GHIDRA_FVAR(float, 0x2b8)
#define local_2b4 GHIDRA_FVAR(float, 0x2b4)
#define local_2b0 GHIDRA_FVAR(undefined4 *, 0x2b0)
#define local_2ac GHIDRA_FVAR(float, 0x2ac)
#define local_2a8 GHIDRA_FVAR(float, 0x2a8)
#define fStack_2a4 GHIDRA_FVAR(float, 0x2a4)
#define uStack_2a0 GHIDRA_FVAR(undefined4, 0x2a0)
#define iStack_29c GHIDRA_FVAR(int, 0x29c)
#define local_298 GHIDRA_FVAR(int, 0x298)
#define local_294 GHIDRA_FVAR(int, 0x294)
#define local_290 GHIDRA_FVAR(int *, 0x290)
#define local_28c GHIDRA_FVAR(float, 0x28c)
#define local_288 GHIDRA_FVAR(float, 0x288)
#define local_284 GHIDRA_FVAR(float, 0x284)
#define local_280 GHIDRA_FVAR(float, 0x280)
#define local_27c GHIDRA_FVAR(float, 0x27c)
#define local_278 GHIDRA_FVAR(float, 0x278)
#define local_274 GHIDRA_FVAR(float, 0x274)
#define fStack_270 GHIDRA_FVAR(float, 0x270)
#define uStack_26c GHIDRA_FVAR(undefined4, 0x26c)
#define uStack_268 GHIDRA_FVAR(undefined4, 0x268)
#define uStack_264 GHIDRA_FVAR(undefined4, 0x264)
#define pvStack_260 GHIDRA_FVAR(void *, 0x260)
#define fStack_25c GHIDRA_FVAR(float, 0x25c)
#define uStack_258 GHIDRA_FVAR(undefined4, 0x258)
#define uStack_254 GHIDRA_FVAR(undefined4, 0x254)
#define uStack_250 GHIDRA_FVAR(undefined4, 0x250)
#define pvStack_24c GHIDRA_FVAR(void *, 0x24c)
#define fStack_248 GHIDRA_FVAR(float, 0x248)
#define uStack_244 GHIDRA_FVAR(undefined4, 0x244)
#define uStack_240 GHIDRA_FVAR(undefined4, 0x240)
#define uStack_23c GHIDRA_FVAR(undefined4, 0x23c)
#define pvStack_238 GHIDRA_FVAR(void *, 0x238)
#define fStack_234 GHIDRA_FVAR(float, 0x234)
#define local_230 GHIDRA_FVAR(void *, 0x230)
#define fStack_22c GHIDRA_FVAR(float, 0x22c)
#define pvStack_228 GHIDRA_FVAR(void *, 0x228)
#define fStack_224 GHIDRA_FVAR(float, 0x224)
#define fStack_220 GHIDRA_FVAR(float, 0x220)
#define uStack_21c GHIDRA_FVAR(ushort, 0x21c)
#define uStack_21a GHIDRA_FVAR(undefined2, 0x21a)
#define uStack_218 GHIDRA_FVAR(undefined4, 0x218)
#define uStack_214 GHIDRA_FVAR(undefined4, 0x214)
#define uStack_210 GHIDRA_FVAR(undefined4, 0x210)
#define uStack_20c GHIDRA_FVAR(undefined4, 0x20c)
#define uStack_208 GHIDRA_FVAR(undefined4, 0x208)
#define uStack_204 GHIDRA_FVAR(undefined4, 0x204)
#define uStack_200 GHIDRA_FVAR(undefined4, 0x200)
#define uStack_1fc GHIDRA_FVAR(undefined4, 0x1fc)
#define uStack_1f8 GHIDRA_FVAR(undefined4, 0x1f8)
#define uStack_1f4 GHIDRA_FVAR(undefined4, 0x1f4)
#define uStack_1f0 GHIDRA_FVAR(undefined4, 0x1f0)
#define uStack_1ec GHIDRA_FVAR(undefined4, 0x1ec)
#define uStack_1e8 GHIDRA_FVAR(undefined4, 0x1e8)
#define local_1dc GHIDRA_FVAR(ushort, 0x1dc)
#define local_1da GHIDRA_FVAR(undefined2, 0x1da)
#define local_1d8 GHIDRA_FVAR(float, 0x1d8)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(undefined4 *, 0x1d0)
#define local_1cc GHIDRA_FVAR(undefined4, 0x1cc)
#define local_1c8 GHIDRA_FARR(undefined1, [28], 0x1c8)
#define ppvStack_1ac GHIDRA_FVAR(void **, 0x1ac)
#define ppvStack_1a8 GHIDRA_FVAR(void **, 0x1a8)
#define local_1a4 GHIDRA_FVAR(undefined4 *, 0x1a4)
#define local_1a0 GHIDRA_FVAR(undefined4 *, 0x1a0)
#define local_19c GHIDRA_FVAR(void **, 0x19c)
#define local_194 GHIDRA_FVAR(undefined4 *, 0x194)
#define local_18c GHIDRA_FARR(undefined4, [94], 0x18c)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar17 = DAT_015fd918;
  cVar16 = (char)((uint)unaff_EBX >> 0x18);
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121208b;
  local_c = ExceptionList;
  pvVar2 = *(void **)((int)this + 0x2dc);
  pvVar14 = *(void **)((int)this + 0x2d8);
  local_2ac = 0.0;
  local_290 = DAT_015fd918;
  ExceptionList = &local_c;
  local_2bc = this;
  memcpy(pvVar14,pvVar2,0);
  *(int *)((int)this + 0x2dc) = *(int *)((int)this + 0x2dc) + ((int)pvVar2 - (int)pvVar14 >> 2) * -4
  ;
  erase_0a5f80((undefined4 *)((int)this + 0x2ec),*(undefined4 **)((int)this + 0x2ec),
               *(undefined4 **)((int)this + 0x2f0));
  erase_0a5f80((void *)((int)this + 0x300),*(undefined4 **)((int)this + 0x300),
               *(undefined4 **)((int)this + 0x304));
  local_1d8 = DAT_0162eb0c;
  local_1d4 = DAT_0162eb10;
  local_1dc = 0;
  local_1d0 = DAT_0162eb14;
  local_1da = 0;
  local_1cc = 0x3f800000;
  FUN_0041cb40(local_1c8,&DAT_0162ec4c);
  FUN_007c40f0(param_2,&local_1dc);
  local_2d1 = (byte)(param_1 >> 9) & 1;
  local_2b8 = local_1d8;
  local_2b4 = local_1d4;
  fStack_2cc = (float)(CONCAT13((char)(param_1 >> 0x10),GHIDRA_PART(uint3, fStack_2cc, 0)) & 0x1ffffff);
  iVar10 = *(int *)(piVar17[0xf] + 0x2c);
  local_2b0 = local_1d0;
  local_274 = *(float *)((int)this + 0x2b8) * *(float *)(piVar17[0xf] + 0x9c);
  local_298 = DAT_016f8cf8;
  local_1a4 = local_18c;
  local_19c = &local_c;
  uVar18 = 0;
  local_4 = 0;
  local_294 = iVar10;
  local_1a0 = local_1a4;
  local_194 = local_1a4;
  if ((2 < iVar10) && ((param_1 >> 10 & 1) != 0)) {
    puVar8 = *(uint **)((int)this + 0x2c0);
    if (*(uint *)((int)this + 0x2d0) < 0x3fffffff) {
      puVar8 = (uint *)(*(int *)((int)this + 700) + *(uint *)((int)this + 0x2d0) * 0x14);
    }
    iVar9 = FUN_00745660(puVar8,*(uint **)((int)this + 0x2c0));
    if (0 < iVar9) {
      iVar15 = 0;
      fVar19 = local_2b8;
      puVar12 = local_2b0;
      fVar20 = local_2b4;
      do {
        if ((uVar18 < (uint)((*(int *)((int)local_2bc + 0x2c0) - *(int *)((int)local_2bc + 700)) /
                            0x14)) && (-1 < *(int *)(*(int *)((int)local_2bc + 700) + iVar15))) {
          iVar10 = *(int *)((int)local_2bc + 700) + iVar15;
          local_2c8 = *(float *)(*(int *)((int)local_2bc + 700) + 4 + iVar15) - fVar19;
          local_2c4 = *(float *)(iVar10 + 8) - fVar20;
          local_2c0 = *(float *)(iVar10 + 0xc) - ghidra_p2f((void *)(puVar12));
          local_2d8 = SQRT(local_2c4 * local_2c4 + local_2c0 * local_2c0 + local_2c8 * local_2c8);
          if (local_2d8 <= *(float *)(iVar10 + 0x10)) {
            local_27c = 1.0;
            local_284 = 1.0 / (local_2d8 + 1e-06);
            local_278 = 0.0;
            local_28c = local_284 * local_2c8;
            local_288 = local_284 * local_2c4;
            local_284 = local_284 * local_2c0;
          }
          else {
            local_284 = 1.0 / local_2d8;
            local_2a8 = local_284 * *(float *)(iVar10 + 0x10);
            local_28c = local_284 * local_2c8;
            local_288 = local_284 * local_2c4;
            local_284 = local_284 * local_2c0;
            local_278 = SQRT(1.0 - local_2a8 * local_2a8);
            local_27c = local_2a8;
            if (local_2a8 <= 0.1) goto LAB_00750b30;
          }
          fVar19 = fVar19 - *(float *)(iVar10 + 4);
          fVar20 = fVar20 - *(float *)(iVar10 + 8);
          fVar4 = ghidra_p2f((void *)(puVar12)) - *(float *)(iVar10 + 0xc);
          local_280 = SQRT(fVar20 * fVar20 + fVar4 * fVar4 + fVar19 * fVar19) * local_278;
          FUN_0074cdd0(&local_1a4,&local_28c);
          puVar12 = local_2b0;
          fVar20 = local_2b4;
          fVar19 = local_2b8;
        }
LAB_00750b30: ;
        uVar18 = uVar18 + 1;
        iVar15 = iVar15 + 0x14;
        this = local_2bc;
        iVar10 = local_294;
      } while ((int)uVar18 < iVar9);
    }
    FUN_0074f3a0(local_1a4,local_1a0,&LAB_00743920);
    piVar17 = local_290;
  }
  pvVar2 = (void *)((int)this + 0x28);
  local_230 = pvVar2;
  FUN_006ffe00(pvVar2,(int)param_2 + 0xc0);
  cVar6 = (**(code **)(*piVar17 + 0x24))((void *)(piVar17), &DAT_013d7382,&local_2d8);
  if ((cVar6 != '\0') && (*(short *)((int)unaff_EBP + 0x12) == 0xd)) {
    if (((uint)unaff_EBP[4] & 0x30) != 0) {
      unaff_EBP = (float *)ghidra_f2p(*unaff_EBP);
    }
    OffsetPlanes(pvVar2,*unaff_EBP);
  }
  *(undefined4 *)((int)this + 0x8a0) = 0;
  if ((*(int *)((int)this + 0x13c) == *(int *)((int)this + 0x140)) || (iVar10 < 2)) {
    for (puVar12 = *(undefined4 **)((int)this + 0x19c); puVar12 != (undefined4 *)((int)this + 0x19c)
        ; puVar12 = (undefined4 *)*puVar12) {
      puVar3 = *(undefined4 **)((int)this + 0x2dc);
      if (puVar3 < *(undefined4 **)((int)this + 0x2e0)) {
        *(undefined4 **)((int)this + 0x2dc) = puVar3 + 1;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = puVar12;
        }
      }
      else {
        FUN_006ec4a0((void *)((int)this + 0x2d8),puVar3,(undefined4 *)&stack0xfffffd20);
      }
    }
    iVar10 = *(int *)((int)this + 0x2dc) - *(int *)((int)this + 0x2d8) >> 2;
  }
  else {
    FUN_00758ee0((int *)((int)this + 0x2d8),*(uint *)((int)this + 0x138));
    iVar10 = *(int *)((int)this + 0x2d8);
    iVar10 = FUN_007026d0((void *)((int)this + 0x118),pvVar2,
                          *(int *)((int)this + 0x2dc) - iVar10 >> 2,iVar10);
  }
  *(int *)((int)this + 0x8a0) = iVar10;
  *(undefined4 *)((int)this + 0x8ac) = 0;
  iVar10 = 0;
  if (0 < *(int *)((int)this + 0x8a0)) {
    do {
      pvVar2 = *(void **)(*(int *)((int)local_2c4 + 0x2d8) + iVar10 * 4);
      if (((*(byte *)((int)pvVar2 + 0xc) & 1) == 0) ||
         ((((iVar9 = (int)local_2c4 + param_1 * 0x20,
            *(int *)((int)local_2c4 + 0x1c0 + param_1 * 0x20) != 0 || *(int *)(iVar9 + 0x1bc) != 0
            && ((*(uint *)((int)pvVar2 + 0x4c) & *(uint *)(iVar9 + 0x1bc)) == 0 &&
                (*(uint *)((int)pvVar2 + 0x50) & *(uint *)(iVar9 + 0x1c0)) == 0)) ||
           ((*(uint *)((int)pvVar2 + 0x4c) & *(uint *)(iVar9 + 0x1c4)) != 0)) ||
          ((*(uint *)((int)pvVar2 + 0x50) & *(uint *)(iVar9 + 0x1c8)) != 0)))) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      fStack_2d0 = *(float *)((int)pvVar2 + 0x14);
      fStack_2cc = *(float *)((int)pvVar2 + 0x18);
      local_2c8 = *(float *)((int)pvVar2 + 0x1c);
      local_2ac = *(float *)((int)pvVar2 + 0x20) * *(float *)((int)pvVar2 + 0x74);
      if (0 < iStack_29c) {
        if ((bVar5) &&
           (uVar18 = FUN_006ffbd0(pvStack_238,&fStack_2d0,local_2ac), (uVar18 & 0x40) == 0)) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
      }
      fVar4 = local_2c4;
      fVar19 = local_2c0 - fStack_2d0;
      fVar20 = ghidra_p2f((void *)(local_2bc)) - fStack_2cc;
      local_28c = local_2b8 - local_2c8;
      local_2d8 = SQRT(fVar19 * fVar19 + fVar20 * fVar20 + local_28c * local_28c);
      if (bVar5) {
        local_2a8 = *(float *)((int)local_2c4 + 0x2b4);
        if ((local_2a8 != 0.0) && ((*(uint *)((int)pvVar2 + 0xc) >> 4 & 1) == 0)) {
          if ((*(uint *)((int)pvVar2 + 0xc) >> 5 & 1) == 0) {
            fStack_2a4 = SQRT(fStack_2d0 * fStack_2d0 +
                              fStack_2cc * fStack_2cc + local_2c8 * local_2c8);
            fStack_234 = SQRT(local_2c0 * local_2c0 +
                              ghidra_p2f((void *)(local_2bc)) * ghidra_p2f((void *)(local_2bc)) + local_2b8 * local_2b8);
            if (fStack_234 < fStack_2a4) {
              fVar19 = fStack_2a4 / fStack_234;
              fStack_270 = local_2b8 * fVar19 - local_2c8;
              local_274 = ghidra_p2f((void *)(local_2bc)) * fVar19 - fStack_2cc;
              local_278 = local_2c0 * fVar19 - fStack_2d0;
              fVar19 = fStack_270 * local_2c8 + local_274 * fStack_2cc + local_278 * fStack_2d0;
            }
            else {
              fVar19 = local_28c * local_2c8 + fVar20 * fStack_2cc + fVar19 * fStack_2d0;
            }
            fVar20 = local_2ac + local_2ac;
            fVar20 = (fVar20 * fStack_2a4 * local_2d8) /
                     SQRT(fVar20 * fVar20 + local_2a8 * local_2a8);
          }
          else {
            fVar21 = *(float *)((int)pvVar2 + 0x8c) * *(float *)((int)pvVar2 + 0x20);
            fVar19 = fVar19 * *(float *)((int)pvVar2 + 0x3c) +
                     *(float *)((int)pvVar2 + 0x44) * local_28c +
                     *(float *)((int)pvVar2 + 0x40) * fVar20;
            fVar20 = (fVar21 * local_2d8) / SQRT(local_2a8 * local_2a8 + fVar21 * fVar21);
          }
          if (fVar19 < -fVar20) {
LAB_007510be: ;
            bVar5 = false;
            goto LAB_007510d0;
          }
          bVar5 = true;
        }
        if (ppvStack_1ac != ppvStack_1a8) {
          fStack_220 = *(float *)((int)pvVar2 + 0x74) / local_2d8;
          iVar9 = ((int)ppvStack_1a8 - (int)ppvStack_1ac) / 0x18;
          iVar15 = 0;
          if (0 < iVar9) {
            ppvVar13 = ppvStack_1ac + 5;
            fVar19 = fStack_220;
            do {
              if (ghidra_p2f((void *)(ppvVar13[-1])) <= fVar19) break;
              if (ghidra_p2f((void *)(ppvVar13[-2])) <= local_2d8 && local_2d8 != ghidra_p2f((void *)(ppvVar13[-2]))) {
                fVar22 = fStack_2cc - ghidra_p2f((void *)(local_2bc));
                fVar21 = fStack_2d0 - local_2c0;
                fVar23 = local_2c8 - local_2b8;
                fVar19 = ghidra_p2f((void *)(ppvVar13[-3])) * fVar23 + ghidra_p2f((void *)(ppvVar13[-4])) * fVar22 +
                         ghidra_p2f((void *)(ppvVar13[-5])) * fVar21;
                fVar20 = fVar19 * ghidra_p2f((void *)(ppvVar13[-1])) - local_2ac;
                if ((0.0 <= fVar20) &&
                   (((fVar21 * fVar21 + fVar23 * fVar23 + fVar22 * fVar22) - fVar19 * fVar19) *
                    ghidra_p2f((void *)(*ppvVar13)) * ghidra_p2f((void *)(*ppvVar13)) <= fVar20 * fVar20)) goto LAB_007510be;
              }
              iVar15 = iVar15 + 1;
              ppvVar13 = ppvVar13 + 6;
              fVar19 = fStack_220;
            } while (iVar15 < iVar9);
          }
        }
      }
LAB_007510d0: ;
      if (cVar16 != '\0') {
        *(float *)((int)pvVar2 + 0x90) = local_2d8 * local_27c;
      }
      if (bVar5) {
        if (cVar16 != '\0') {
          iVar9 = *(int *)((int)pvVar2 + 0xd4);
          *(undefined4 *)((int)pvVar2 + 0x130) = uStack_2a0;
          if (iVar9 != 0) {
            cVar6 = *(char *)((int)pvVar2 + 0x128);
            fVar19 = (local_2d8 * local_27c) / *(float *)((int)pvVar2 + 0x20);
            while ((cVar6 != '\0' &&
                   (fVar19 < *(float *)(iVar9 + -4 + (uint)*(byte *)((int)pvVar2 + 0x128) * 4)))) {
              cVar6 = *(byte *)((int)pvVar2 + 0x128) - 1;
              *(char *)((int)pvVar2 + 0x128) = cVar6;
            }
            if (*(byte *)((int)pvVar2 + 0x128) < *(byte *)((int)pvVar2 + 0x129)) {
              do {
                pfVar1 = (float *)(iVar9 + (uint)*(byte *)((int)pvVar2 + 0x128) * 4);
                if (fVar19 < *pfVar1 || fVar19 == *pfVar1) break;
                bVar7 = *(byte *)((int)pvVar2 + 0x128) + 1;
                *(byte *)((int)pvVar2 + 0x128) = bVar7;
              } while (bVar7 < *(byte *)((int)pvVar2 + 0x129));
            }
          }
        }
        if (*(byte *)((int)pvVar2 + 0x128) < 4) {
          ppuVar11 = (undefined4 **)((int)pvVar2 + (uint)*(byte *)((int)pvVar2 + 0x128) * 4 + 0x9c);
        }
        else {
          local_2b4 = (float)((uint)local_2b4 | 1);
          local_2b0 = (undefined4 *)0x0;
          ppuVar11 = &local_2b0;
        }
        puVar12 = *ppuVar11;
        if (((((uint)local_2b4 & 1) != 0) &&
            (local_2b4 = (float)((uint)local_2b4 & 0xfffffffe), local_2b0 != (undefined4 *)0x0)) &&
           (iVar9 = local_2b0[1], local_2b0[1] = iVar9 + -1, iVar9 + -1 == 0)) {
          local_2b0[1] = 1;
          (**(code **)*local_2b0)((void *)(local_2b0), 1);
        }
        if (((*(char *)((int)pvVar2 + 0x128) == '\0') &&
            ((*(uint *)((int)pvVar2 + 0xc) >> 0xd & 1) != 0)) &&
           (*(undefined4 **)((int)pvVar2 + 0xb0) != (undefined4 *)0x0)) {
          puVar12 = *(undefined4 **)((int)pvVar2 + 0xb0);
        }
        if (puVar12 != (undefined4 *)0x0) {
          if ((*(float *)((int)pvVar2 + 0xf4) == 1.0) && ((*(byte *)((int)pvVar2 + 0xe4) & 6) == 0))
          {
            puVar24 = (ushort *)((int)pvVar2 + 0x10);
          }
          else {
            uStack_218 = *(undefined4 *)((int)pvVar2 + 0x14);
            uStack_21c = *(ushort *)((int)pvVar2 + 0x10);
            uStack_21a = *(undefined2 *)((int)pvVar2 + 0x12);
            uStack_214 = *(undefined4 *)((int)pvVar2 + 0x18);
            uStack_210 = *(undefined4 *)((int)pvVar2 + 0x1c);
            uStack_20c = *(undefined4 *)((int)pvVar2 + 0x20);
            uStack_26c = *(undefined4 *)((int)pvVar2 + 0x24);
            uStack_268 = *(undefined4 *)((int)pvVar2 + 0x28);
            uStack_264 = *(undefined4 *)((int)pvVar2 + 0x2c);
            uStack_258 = *(undefined4 *)((int)pvVar2 + 0x30);
            uStack_254 = *(undefined4 *)((int)pvVar2 + 0x34);
            uStack_250 = *(undefined4 *)((int)pvVar2 + 0x38);
            uStack_244 = *(undefined4 *)((int)pvVar2 + 0x3c);
            uStack_240 = *(undefined4 *)((int)pvVar2 + 0x40);
            uStack_23c = *(undefined4 *)((int)pvVar2 + 0x44);
            uStack_208 = uStack_26c;
            uStack_204 = uStack_268;
            uStack_200 = uStack_264;
            uStack_1fc = uStack_258;
            uStack_1f8 = uStack_254;
            uStack_1f4 = uStack_250;
            uStack_1f0 = uStack_244;
            uStack_1ec = uStack_240;
            uStack_1e8 = uStack_23c;
            FUN_0040ccb0(&uStack_21c,(ushort *)((int)pvVar2 + 0xe4));
            puVar24 = &uStack_21c;
          }
          FUN_00537dc0(puVar12 + 0x1c,puVar24);
          if (local_2d1 == 0) {
            if (((_DAT_01537bf0 & *(uint *)((int)pvVar2 + 0xc)) == 0) ||
               (fVar19 = *(float *)((int)pvVar2 + 0x60), 1.0 <= fVar19)) {
              if (((*(byte *)(puVar12 + 0x32) & 1) == 0) &&
                 ((*(uint *)((int)pvVar2 + 0xc) >> 0xc & 1) == 0)) {
                puVar12 = *(undefined4 **)((int)fVar4 + 0x2f0);
                pvVar14 = (void *)((int)fVar4 + 0x2ec);
                local_230 = pvVar2;
                fStack_22c = local_2d8;
                if (puVar12 < *(undefined4 **)((int)fVar4 + 0x2f4)) {
                  *(undefined4 **)((int)fVar4 + 0x2f0) = puVar12 + 2;
                  if (puVar12 != (undefined4 *)0x0) {
                    *puVar12 = pvVar2;
                    puVar12[1] = local_2d8;
                  }
                }
                else {
                  ppvVar13 = &local_230;
LAB_007514fd: ;
                  FUN_006ec390(pvVar14,puVar12,ppvVar13);
                }
              }
              else {
                puVar12 = *(undefined4 **)((int)fVar4 + 0x304);
                pvVar14 = (void *)((int)fVar4 + 0x300);
                pvStack_24c = pvVar2;
                fStack_248 = local_2d8;
                if (*(undefined4 **)((int)fVar4 + 0x308) <= puVar12) {
                  ppvVar13 = &pvStack_24c;
                  goto LAB_007514fd;
                }
                *(undefined4 **)((int)fVar4 + 0x304) = puVar12 + 2;
                if (puVar12 != (undefined4 *)0x0) {
                  *puVar12 = pvVar2;
                  puVar12[1] = local_2d8;
                }
              }
            }
            else {
              pfVar1 = (float *)(*(int *)(local_298 + 0x3c) + 0xe0);
              if (*pfVar1 <= fVar19 && fVar19 != *pfVar1) {
                puVar12 = *(undefined4 **)((int)fVar4 + 0x304);
                pvVar14 = (void *)((int)fVar4 + 0x300);
                pvStack_260 = pvVar2;
                fStack_25c = local_2d8;
                if (*(undefined4 **)((int)fVar4 + 0x308) <= puVar12) {
                  ppvVar13 = &pvStack_260;
                  goto LAB_007514fd;
                }
                *(undefined4 **)((int)fVar4 + 0x304) = puVar12 + 2;
                if (puVar12 != (undefined4 *)0x0) {
                  *puVar12 = pvVar2;
                  puVar12[1] = local_2d8;
                }
              }
            }
          }
          else {
            puVar12 = *(undefined4 **)((int)fVar4 + 0x2f0);
            pvVar14 = (void *)((int)fVar4 + 0x2ec);
            pvStack_228 = pvVar2;
            fStack_224 = local_2d8;
            if (*(undefined4 **)((int)fVar4 + 0x2f4) <= puVar12) {
              ppvVar13 = &pvStack_228;
              goto LAB_007514fd;
            }
            *(undefined4 **)((int)fVar4 + 0x2f0) = puVar12 + 2;
            if (puVar12 != (undefined4 *)0x0) {
              *puVar12 = pvVar2;
              puVar12[1] = local_2d8;
            }
          }
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < *(int *)((int)fVar4 + 0x8a0));
  }
  if ((ppvStack_1ac != (void **)0x0) && (ppvStack_1ac != local_19c)) {
    FUN_00f47380((int)ppvStack_1ac);
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_2d8
#undef local_2d1
#undef fStack_2d0
#undef fStack_2cc
#undef local_2c8
#undef local_2c4
#undef local_2c0
#undef local_2bc
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2ac
#undef local_2a8
#undef fStack_2a4
#undef uStack_2a0
#undef iStack_29c
#undef local_298
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_284
#undef local_280
#undef local_27c
#undef local_278
#undef local_274
#undef fStack_270
#undef uStack_26c
#undef uStack_268
#undef uStack_264
#undef pvStack_260
#undef fStack_25c
#undef uStack_258
#undef uStack_254
#undef uStack_250
#undef pvStack_24c
#undef fStack_248
#undef uStack_244
#undef uStack_240
#undef uStack_23c
#undef pvStack_238
#undef fStack_234
#undef local_230
#undef fStack_22c
#undef pvStack_228
#undef fStack_224
#undef fStack_220
#undef uStack_21c
#undef uStack_21a
#undef uStack_218
#undef uStack_214
#undef uStack_210
#undef uStack_20c
#undef uStack_208
#undef uStack_204
#undef uStack_200
#undef uStack_1fc
#undef uStack_1f8
#undef uStack_1f4
#undef uStack_1f0
#undef uStack_1ec
#undef uStack_1e8
#undef local_1dc
#undef local_1da
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef ppvStack_1ac
#undef ppvStack_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_194
#undef local_18c
#undef pvStack_14
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#undef DAT_0162eb0c
#undef DAT_0162eb10
#undef DAT_0162eb14
#undef DAT_016f8cf8
#undef _DAT_01537bf0
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0162eb0c (*(undefined4 *)GIMG(0x162eb0c))
#define DAT_0162eb10 (*(undefined4 *)GIMG(0x162eb10))
#define DAT_0162eb14 (*(undefined4 *)GIMG(0x162eb14))
#define DAT_016f8cf8 (*(undefined4 *)GIMG(0x16f8cf8))

// FUN_00751560 @ 0x00751560 (SporeApp(V2).c:505906) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00751560_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x3d0);
  extern uint LAB_007519e0();
  extern uint LAB_012120e3();
  void **ppvVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  code *pcVar5;
  bool bVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int *piVar12;
  void **ppvVar13;
  uint *puVar14;
  int iVar15;
  float fVar16;
#define puStack_3d0 GHIDRA_FVAR(uint *, 0x3d0)
#define iStack_3cc GHIDRA_FVAR(int, 0x3cc)
#define ppvStack_3a4 GHIDRA_FVAR(void **, 0x3a4)
#define ppvStack_3a0 GHIDRA_FVAR(void **, 0x3a0)
#define ppvStack_39c GHIDRA_FVAR(void **, 0x39c)
#define ppvStack_394 GHIDRA_FVAR(void **, 0x394)
#define apvStack_38c GHIDRA_FARR(void *, [224], 0x38c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012120e3;
  pvStack_c = ExceptionList;
  if (*param_1 == 0) {
    iVar15 = 0;
  }
  else {
    iVar15 = *param_1 + -8;
  }
  ExceptionList = &pvStack_c;
  if ((*(uint *)(iVar15 + 0x138) & 0x80000000) != 0) {
    ExceptionList = &pvStack_c;
    *(undefined1 *)((int)this + 0x5cc) = 1;
  }
  iVar11 = 0;
  piVar7 = (int *)(iVar15 + 0xb4);
  do {
    puVar2 = (undefined4 *)piVar7[-6];
    if (puVar2 != (undefined4 *)0x0) {
      piVar7[-6] = 0;
      iVar3 = puVar2[1];
      puVar2[1] = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        puVar2[1] = 1;
        (**(code **)*puVar2)((void *)(puVar2), 1);
      }
    }
    puVar2 = (undefined4 *)*piVar7;
    if (puVar2 != (undefined4 *)0x0) {
      *piVar7 = 0;
      iVar3 = puVar2[1];
      puVar2[1] = iVar3 + -1;
      if (iVar3 + -1 == 0) {
        puVar2[1] = 1;
        (**(code **)*puVar2)((void *)(puVar2), 1);
      }
    }
    *(undefined1 *)(iVar15 + 0xcc + iVar11) = 0xff;
    iVar11 = iVar11 + 1;
    piVar7 = piVar7 + 1;
  } while (iVar11 < 6);
  puVar2 = (undefined4 *)param_1[0xd];
  puVar10 = *(undefined4 **)(iVar15 + 0x9c);
  if (puVar2 != puVar10) {
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
    *(undefined4 **)(iVar15 + 0x9c) = puVar2;
    if ((puVar10 != (undefined4 *)0x0) &&
       (iVar11 = puVar10[1], puVar10[1] = iVar11 + -1, iVar11 + -1 == 0)) {
      puVar10[1] = 1;
      (**(code **)*puVar10)((void *)(puVar10), 1);
    }
  }
  piVar12 = param_1 + 0xe;
  piVar7 = (int *)(iVar15 + 0xa0);
  iVar11 = 3;
  do {
    puVar2 = (undefined4 *)*piVar12;
    puVar10 = (undefined4 *)*piVar7;
    if (puVar2 != puVar10) {
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + 1;
      }
      *piVar7 = (int)puVar2;
      if ((puVar10 != (undefined4 *)0x0) &&
         (iVar3 = puVar10[1], puVar10[1] = iVar3 + -1, iVar3 + -1 == 0)) {
        puVar10[1] = 1;
        (**(code **)*puVar10)((void *)(puVar10), 1);
      }
    }
    piVar7 = piVar7 + 1;
    piVar12 = piVar12 + 1;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  puVar2 = (undefined4 *)param_1[0x12];
  puVar10 = *(undefined4 **)(iVar15 + 0xac);
  if (puVar2 != puVar10) {
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
    *(int *)(iVar15 + 0xac) = (int)puVar2;
    if ((puVar10 != (undefined4 *)0x0) &&
       (iVar11 = puVar10[1], puVar10[1] = iVar11 + -1, iVar11 + -1 == 0)) {
      puVar10[1] = 1;
      (**(code **)*puVar10)((void *)(puVar10), 1);
    }
  }
  if ((*(byte *)(iVar15 + 0x138) & 0x20) != 0) {
    puVar2 = (undefined4 *)param_1[0x11];
    puVar10 = *(undefined4 **)(iVar15 + 0xb0);
    if (puVar2 != puVar10) {
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + 1;
      }
      *(undefined4 **)(iVar15 + 0xb0) = puVar2;
      if ((puVar10 != (undefined4 *)0x0) &&
         (iVar11 = puVar10[1], puVar10[1] = iVar11 + -1, iVar11 + -1 == 0)) {
        puVar10[1] = 1;
        (**(code **)*puVar10)((void *)(puVar10), 1);
      }
    }
  }
  FUN_00747340(iVar15);
  piVar7 = (int *)(iVar15 + 0x9c);
  if (*(int *)(iVar15 + 0x9c) == 0) {
    piVar7 = (int *)(iVar15 + 0xac);
  }
  iVar11 = *piVar7;
  if (iVar11 != 0) {
    if ((*(uint *)(iVar15 + 0xc) & 0x10000) == 0) {
      *(undefined4 *)(iVar15 + 0x84) = *(undefined4 *)(iVar11 + 0xb4);
      *(undefined4 *)(iVar15 + 0x88) = *(undefined4 *)(iVar11 + 0xb8);
      *(undefined4 *)(iVar15 + 0x8c) = *(undefined4 *)(iVar11 + 0xbc);
      *(undefined4 *)(iVar15 + 0x78) = *(undefined4 *)(iVar11 + 0xa8);
      *(undefined4 *)(iVar15 + 0x7c) = *(undefined4 *)(iVar11 + 0xac);
      *(undefined4 *)(iVar15 + 0x80) = *(undefined4 *)(iVar11 + 0xb0);
      if ((*(float *)(iVar15 + 0xf4) != 1.0) || ((*(byte *)(iVar15 + 0xe4) & 6) != 0)) {
        FUN_00409dd0((undefined4 *)(iVar15 + 0x78),(ushort *)(iVar15 + 0xe4));
      }
    }
    if ((*(uint *)(iVar15 + 0xc) >> 0x11 & 1) == 0) {
      *(undefined4 *)(iVar15 + 0x74) = *(undefined4 *)(iVar11 + 0xc0);
      if ((*(float *)(iVar15 + 0xf4) != 1.0) || ((*(byte *)(iVar15 + 0xe4) & 6) != 0)) {
        fVar16 = *(float *)(iVar15 + 0x74) * *(float *)(iVar15 + 0xf4);
        *(float *)(iVar15 + 0x74) = fVar16;
        *(float *)(iVar15 + 0x74) =
             SQRT(*(float *)(iVar15 + 0xe8) * *(float *)(iVar15 + 0xe8) +
                  *(float *)(iVar15 + 0xec) * *(float *)(iVar15 + 0xec) +
                  *(float *)(iVar15 + 0xf0) * *(float *)(iVar15 + 0xf0)) + fVar16;
      }
    }
  }
  bVar6 = FUN_00747640((int)this + 0x314);
  if (!bVar6) {
    *(uint *)(iVar15 + 0xc) = *(uint *)(iVar15 + 0xc) | 0x4000;
    if ((code *)param_1[5] != (code *)0x0) {
      (*(code *)param_1[5])(iVar15 + 8,param_1[6]);
    }
    ppvVar13 = apvStack_38c;
    ppvStack_39c = &pvStack_c;
    iStack_3cc = *(int *)((int)this + 0x5ac);
    puVar14 = *(uint **)((int)this + 0x5a0);
    puStack_3d0 = *(uint **)((int)this + 0x5a8);
    GHIDRA_PART(uchar, uStack_4, 0) = 0;
    GHIDRA_PART(uint3, uStack_4, 1) = 0;
    ppvStack_3a4 = ppvVar13;
    ppvStack_3a0 = ppvVar13;
    ppvStack_394 = ppvVar13;
    if (puVar14 != *(uint **)((int)this + 0x5b0)) {
      do {
        GHIDRA_PART(uchar, uStack_4, 0) = 0;
        if (puVar14[1] == param_1[1]) {
          uVar8 = 0;
          puVar9 = (uint *)((int)this + 0x318);
          do {
            if (*puVar9 == *puVar14) goto LAB_007519e0;
            uVar8 = uVar8 + 1;
            puVar9 = puVar9 + 0x14;
          } while (uVar8 < 8);
          if (((*(byte *)(param_1 + 4) & 0x20) != 0) || ((puVar14[4] & 0x20) == 0)) {
            if (ppvVar13 < ppvStack_39c) {
              ppvStack_3a0 = ppvVar13 + 7;
              GHIDRA_PART(uchar, uStack_4, 0) = 1;
              if (ppvVar13 != (void **)0x0) {
                *ppvVar13 = (void *)*puVar14;
                puVar2 = (undefined4 *)puVar14[1];
                ppvVar13[1] = puVar2;
                if (puVar2 != (undefined4 *)0x0) {
                  (**(code **)*puVar2)((void *)(puVar2));
                }
                ppvVar13[2] = (void *)puVar14[2];
                ppvVar13[3] = (void *)puVar14[3];
                ppvVar13[4] = (void *)puVar14[4];
                ppvVar13[5] = (void *)puVar14[5];
                ppvVar13[6] = (void *)puVar14[6];
              }
            }
            else {
              FUN_0074f420(&ppvStack_3a4,ppvVar13,puVar14);
            }
            *puVar14 = 0;
            piVar7 = (int *)puVar14[1];
            GHIDRA_PART(uchar, uStack_4, 0) = 2;
            if (piVar7 != (int *)0x0) {
              puVar14[1] = 0;
              (**(code **)(*piVar7 + 4))((void *)(piVar7));
            }
            puVar14[2] = 0;
            puVar14[3] = 0;
            puVar14[4] = 0;
            puVar14[5] = 0;
            puVar14[6] = 0;
            GHIDRA_PART(uchar, uStack_4, 0) = 0;
            ppvVar13 = ppvStack_3a0;
          }
        }
LAB_007519e0: ;
        puVar14 = puVar14 + 7;
        if (puVar14 == puStack_3d0) {
          puVar14 = *(uint **)(iStack_3cc + 4);
          iStack_3cc = iStack_3cc + 4;
          puStack_3d0 = puVar14 + 0x38;
        }
      } while (puVar14 != *(uint **)((int)this + 0x5b0));
    }
    if (ppvStack_3a4 != ppvVar13) {
      ppvVar13 = ppvStack_3a4 + 4;
      do {
        puVar2 = ppvVar13[-4];
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[0x10] = puVar2[0x10] + 1;
        }
        piVar7 = ppvVar13[-3];
        GHIDRA_PART(uchar, uStack_4, 0) = 3;
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)((void *)(piVar7));
        }
        pvVar4 = ppvVar13[2];
        pcVar5 = ppvVar13[1];
        uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),4);
        if (puVar2 == (undefined4 *)0x0) {
          puVar10 = (undefined4 *)0x0;
        }
        else {
          puVar10 = puVar2 + -2;
        }
        FUN_0074a920(piVar7,(int)puVar10,(uint)*ppvVar13);
        if (pcVar5 != (code *)0x0) {
          (*pcVar5)(puVar2,pvVar4);
        }
        GHIDRA_PART(uchar, uStack_4, 0) = 3;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
        GHIDRA_PART(uchar, uStack_4, 0) = 0;
        if (puVar2 != (undefined4 *)0x0) {
          if ((int)puVar2[0x10] < 2) {
            (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
          }
          else {
            puVar2[0x10] = puVar2[0x10] + -1;
          }
        }
        ppvVar1 = ppvVar13 + 3;
        ppvVar13 = ppvVar13 + 7;
      } while (ppvVar1 != ppvStack_3a0);
    }
    uStack_4 = 0xffffffff;
    FUN_007478b0((uint *)&ppvStack_3a4);
  }
  FUN_0074b170(param_1);
  *(short *)(iVar15 + 0x70) = *(short *)(iVar15 + 0x70) + 1;
  ExceptionList = pvStack_c;
  return;
}
#undef puStack_3d0
#undef iStack_3cc
#undef ppvStack_3a4
#undef ppvStack_3a0
#undef ppvStack_39c
#undef ppvStack_394
#undef apvStack_38c
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00751b30 @ 0x00751b30 (SporeApp(V2).c:506195) [ci_lift, frame, regvars, vcall_this]
void FUN_00751b30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  void *_Src;
  void *_Dst;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *unaff_EBX;
  undefined4 unaff_EDI;
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar1 = (int *)(param_1 + 0x880);
  if (*(int *)(param_1 + 0x880) == 0) {
    piVar4 = (int *)PropertyManager();
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0x823d6818,0x40200100,piVar1);
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x40c44a05,&local_8);
    if ((cVar3 != '\0') && (*(short *)((int)local_8 + 0x12) == 10)) {
      puVar5 = FUN_0041ea00(local_8);
      *(undefined4 *)(param_1 + 0x884) = *puVar5;
    }
    if ((int *)*piVar1 != (int *)0x0) {
      cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x298c3112,&local_8);
      if ((cVar3 != '\0') && (*(short *)((int)local_8 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(local_8);
        *(undefined4 *)(param_1 + 0x888) = *puVar5;
      }
    }
    if ((int *)*piVar1 != (int *)0x0) {
      cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x59d61047,&local_8);
      if ((cVar3 != '\0') && (*(short *)((int)local_8 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(local_8);
        *(undefined4 *)(param_1 + 0x88c) = *puVar5;
      }
    }
    if ((int *)*piVar1 != (int *)0x0) {
      cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x8c0d0f88,&local_8);
      if ((cVar3 != '\0') && (*(short *)((int)local_8 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(local_8);
        *(undefined4 *)(param_1 + 0x890) = *puVar5;
      }
    }
  }
  uVar6 = FUN_006a08b0((int *)*piVar1,(int *)0x4c08536,(int)&uStack_c,&pvStack_4,unaff_EDI);
  if ((char)uVar6 == '\0') {
    _Src = *(void **)(param_1 + 0x868);
    _Dst = *(void **)(param_1 + 0x864);
    memcpy(_Dst,_Src,0);
    *(int *)(param_1 + 0x868) = *(int *)(param_1 + 0x868) + ((int)_Src - (int)_Dst >> 2) * -4;
  }
  else {
    FUN_004afc80((undefined4 *)(param_1 + 0x864),uStack_c);
    memcpy(*(void **)(param_1 + 0x864),pvStack_4,uStack_c * 4);
  }
  if ((int *)*piVar1 != (int *)0x0) {
    cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x4c08537,&local_8);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(unaff_EBX);
      *(undefined4 *)(param_1 + 0x878) = *puVar5;
    }
  }
  return;
}
#undef uStack_c
#undef local_8
#undef pvStack_4

// FUN_00752620 @ 0x00752620 (SporeApp(V2).c:506416) [frame, vcall_this]
#undef DAT_015fd918
#undef DAT_016f8cf8
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_016f8cf8 (*(int *)GIMG(0x16f8cf8))
void FUN_00752620(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0xd8);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  float *pfVar8;
  uint uVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  bool bVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define uStack_c0 GHIDRA_FVAR(uint, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(ushort, 0x84)
#define local_82 GHIDRA_FVAR(undefined2, 0x82)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  FUN_00751de0((undefined4 *)((int)this + 0x314));
  if (*(char *)((int)this + 0x1d) != '\0') {
    piVar13 = *(int **)((int)this + 0x1ac);
    if (piVar13 != (int *)((int)this + 0x1ac)) {
      do {
        iVar11 = (piVar13[0x14] - piVar13[0x13]) / 0x3c;
        if (0 < iVar11) {
          iVar14 = 0;
          do {
            if (*(int *)(piVar13[0x13] + iVar14) != 0) {
              local_80 = piVar13[5];
              local_84 = *(ushort *)(piVar13 + 4);
              local_82 = *(undefined2 *)((int)piVar13 + 0x12);
              local_7c = piVar13[6];
              local_78 = piVar13[7];
              local_74 = piVar13[8];
              local_b8 = (float)piVar13[9];
              local_b4 = piVar13[10];
              local_b0 = piVar13[0xb];
              local_cc = (float)piVar13[0xc];
              local_c8 = (float)piVar13[0xd];
              local_c4 = (float)piVar13[0xe];
              local_ac = (float)piVar13[0xf];
              local_a8 = piVar13[0x10];
              local_a4 = piVar13[0x11];
              local_70 = local_b8;
              local_6c = local_b4;
              local_68 = local_b0;
              local_64 = local_cc;
              local_60 = local_c8;
              local_5c = local_c4;
              local_58 = local_ac;
              local_54 = local_a8;
              local_50 = local_a4;
              FUN_0040ccb0(&local_84,(ushort *)((int *)(piVar13[0x13] + iVar14) + 1));
              FUN_00537dc0((void *)(*(int *)(piVar13[0x13] + iVar14) + 8),&local_84);
            }
            iVar14 = iVar14 + 0x3c;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)((int)this + 0x1ac));
    }
    local_bc = DAT_016f8cf8;
    local_2c = *(int **)((int)this + 0x1cc);
    piVar13 = *(int **)((int)this + 0x19c);
    local_34 = *(float *)(*(int *)(DAT_015fd918 + 0x3c) + 0x9c) * *(float *)((int)this + 0x2b8);
    *(undefined4 *)((int)this + 0x89c) = 0;
    iVar14 = *(int *)(*(int *)((int)this + 0x18) + 0x4c);
    iVar11 = *(int *)(*(int *)((int)this + 0x18) + 0x50);
    if (piVar13 != (int *)((int)this + 0x19c)) {
      local_d8 = 1.0;
      do {
        *(int *)((int)this + 0x89c) = *(int *)((int)this + 0x89c) + 1;
        bVar17 = *(short *)((int)piVar13 + 0x12a) != *(short *)((int)piVar13 + 0x12);
        local_a0 = (float)piVar13[0x1d] * (float)piVar13[8];
        local_b8 = (float)piVar13[5];
        uVar9 = piVar13[0x4b] ^ piVar13[3];
        local_b4 = piVar13[6];
        local_b0 = piVar13[7];
        if (*(int *)((int)this + 0x13c) != *(int *)((int)this + 0x140)) {
          if (piVar13[0x48] < 0) {
            piVar4 = FUN_00703d50((void *)((int)this + 0x118),local_a0,&local_b8,piVar13);
            piVar13[0x48] = (int)piVar4;
          }
          else if (bVar17) {
            FUN_00703b60((void *)((int)this + 0x118),(int *)piVar13[0x48],local_a0,&local_b8);
          }
        }
        if (local_2c != (int *)0x0) {
          if (piVar13[0x4d] == 0) {
            iVar5 = (**(code **)(*local_2c + 0x18))((void *)(local_2c), local_a0,&local_b8);
            piVar13[0x4d] = iVar5;
          }
          else if (bVar17) {
            (**(code **)(*local_2c + 0x1c))((void *)(local_2c), local_a0,&local_b8,piVar13[0x4d]);
          }
        }
        if ((piVar13[0x4e] & 0x40000000U) != 0) {
          local_30 = (float)piVar13[0x47] * param_1;
          iVar5 = 0;
          piVar4 = piVar13 + 0x2d;
          do {
            if ((void *)*piVar4 == (void *)0x0) break;
            FUN_0073afb0((void *)*piVar4,local_30);
            iVar5 = iVar5 + 1;
            piVar4 = piVar4 + 1;
          } while (iVar5 < 4);
        }
        if (((float)piVar13[0x49] == 0.0) ||
           ((float)piVar13[0x24] * local_34 < (float)piVar13[0x49])) {
          bVar10 = 1;
        }
        else {
          bVar10 = 0;
        }
        iVar5 = piVar13[0x37];
        if (iVar5 != 0) {
          if (bVar17) {
            iVar12 = iVar5 + 8;
            piVar4 = *(int **)(iVar5 + 8);
            while (piVar4 != (int *)0x0) {
              local_80 = piVar13[5];
              local_82 = *(undefined2 *)((int)piVar13 + 0x12);
              local_84 = *(ushort *)(piVar13 + 4);
              local_7c = piVar13[6];
              local_78 = piVar13[7];
              local_74 = piVar13[8];
              local_ac = (float)piVar13[9];
              local_a8 = piVar13[10];
              local_a4 = piVar13[0xb];
              local_64 = (float)piVar13[0xc];
              local_60 = (float)piVar13[0xd];
              local_5c = (float)piVar13[0xe];
              local_58 = (float)piVar13[0xf];
              local_54 = piVar13[0x10];
              local_50 = piVar13[0x11];
              local_70 = local_ac;
              local_6c = local_a8;
              local_68 = local_a4;
              fStack_4c = local_64;
              fStack_48 = local_60;
              fStack_44 = local_5c;
              fStack_40 = local_58;
              iStack_3c = local_54;
              iStack_38 = local_50;
              FUN_0040ccb0(&local_84,(ushort *)(iVar12 + 4));
              (**(code **)(*piVar4 + 0x18))((void *)(piVar4), &local_84);
              puVar6 = (undefined4 *)(iVar12 + 0x48);
              iVar12 = iVar12 + 0x48;
              piVar4 = (int *)*puVar6;
            }
          }
          if (bVar10 != ((byte)((uint)piVar13[3] >> 0x13) & 1)) {
            piVar4 = (int *)(piVar13[0x37] + 8);
            if (bVar10 == 0) {
              iVar5 = *piVar4;
              while (iVar5 != 0) {
                if ((char)piVar4[0xf] != '\0') {
                  (**(code **)(*(int *)*piVar4 + 0xc))((void *)(*piVar4), 1);
                }
                piVar4 = piVar4 + 0x12;
                iVar5 = *piVar4;
              }
            }
            else {
              iVar5 = *piVar4;
              while (iVar5 != 0) {
                if ((char)piVar4[0xf] != '\0') {
                  (**(code **)(*(int *)*piVar4 + 8))((void *)(*piVar4), 1);
                }
                piVar4 = piVar4 + 0x12;
                iVar5 = *piVar4;
              }
            }
          }
          if ((uVar9 & 1) != 0) {
            iVar5 = piVar13[0x37] + 8;
            piVar4 = *(int **)(piVar13[0x37] + 8);
            while (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 0x30))((void *)(piVar4), ~*(byte *)(piVar13 + 3) & 1);
              puVar6 = (undefined4 *)(iVar5 + 0x48);
              iVar5 = iVar5 + 0x48;
              piVar4 = (int *)*puVar6;
            }
          }
        }
        if (bVar10 == 0) {
          piVar13[3] = piVar13[3] & 0xfff7ffff;
        }
        else {
          piVar13[3] = piVar13[3] | 0x80000;
        }
        piVar4 = (int *)piVar13[0x38];
        if (piVar4 != (int *)0x0) {
          if (piVar4[5] == -1) {
            local_cc = (float)piVar13[5];
            local_c8 = (float)piVar13[6];
            local_c4 = (float)piVar13[7];
            fStack_9c = (float)piVar13[8];
            iVar5 = 0;
            if (0 < *piVar4) {
              iVar12 = 0;
              do {
                iVar15 = piVar13[0x38];
                iVar1 = *(int *)(iVar15 + 0x10);
                if (iVar1 != 0) {
                  fVar20 = *(float *)(iVar12 + iVar1);
                  fVar22 = *(float *)(iVar12 + 4 + iVar1);
                  fVar24 = *(float *)(iVar12 + 8 + iVar1);
                  if ((*(byte *)(piVar13 + 4) & 2) != 0) {
                    fVar19 = (float)piVar13[0xf] * fVar24;
                    fVar23 = (float)piVar13[0x10] * fVar24;
                    fVar21 = (float)piVar13[10] * fVar20;
                    fVar24 = (float)piVar13[0xb] * fVar20 + (float)piVar13[0x11] * fVar24 +
                             (float)piVar13[0xe] * fVar22;
                    fVar20 = fVar19 + (float)piVar13[0xc] * fVar22 + fVar20 * (float)piVar13[9];
                    fVar22 = fVar21 + fVar23 + (float)piVar13[0xd] * fVar22;
                  }
                  fVar19 = (float)piVar13[8];
                  local_cc = (float)piVar13[5] + fVar20 * fVar19;
                  local_c8 = (float)piVar13[6] + fVar22 * fVar19;
                  local_c4 = (float)piVar13[7] + fVar24 * fVar19;
                }
                if (*(int *)(iVar15 + 0xc) != 0) {
                  fStack_9c = *(float *)(*(int *)(iVar15 + 0xc) + iVar5 * 4) * (float)piVar13[8];
                }
                if (*(int *)(iVar15 + 4) == 0) {
                  uStack_98 = 0x3f800000;
                }
                else {
                  uStack_98 = *(undefined4 *)(*(int *)(iVar15 + 4) + iVar5 * 4);
                }
                puVar6 = (undefined4 *)(iVar12 + *(int *)(iVar15 + 8));
                if (*(int *)(iVar15 + 8) == 0) {
                  puVar6 = &DAT_01537ab0;
                }
                uVar7 = (**(code **)(**(int **)((int)this + 0x1cc) + 0xc))
                                  ((void *)(*(int *)((int)this + 0x1cc)), &local_cc,puVar6,uStack_98,fStack_9c);
                *(undefined4 *)(piVar13[0x38] + 0x14 + iVar5 * 4) = uVar7;
                iVar5 = iVar5 + 1;
                iVar12 = iVar12 + 0xc;
              } while (iVar5 < *(int *)piVar13[0x38]);
            }
          }
          else if ((bVar17) && (iVar5 = 0, 0 < *piVar4)) {
            iVar15 = 0;
            iVar12 = 0x14;
            do {
              iVar1 = *(int *)(piVar13[0x38] + 0x10);
              if (iVar1 == 0) {
                fStack_28 = (float)piVar13[5];
                iStack_24 = piVar13[6];
                iStack_20 = piVar13[7];
                pfVar8 = &fStack_28;
              }
              else {
                fStack_1c = *(float *)(iVar15 + iVar1) + (float)piVar13[5];
                fStack_18 = *(float *)(iVar15 + 4 + iVar1) + (float)piVar13[6];
                fStack_14 = *(float *)(iVar15 + 8 + iVar1) + (float)piVar13[7];
                pfVar8 = &fStack_1c;
              }
              fStack_94 = *pfVar8;
              fStack_90 = pfVar8[1];
              fStack_8c = pfVar8[2];
              (**(code **)(**(int **)((int)this + 0x1cc) + 0x10))
                        ((void *)(*(int *)((int)this + 0x1cc)), *(undefined4 *)(piVar13[0x38] + iVar12),&fStack_94);
              iVar5 = iVar5 + 1;
              iVar12 = iVar12 + 4;
              iVar15 = iVar15 + 0xc;
            } while (iVar5 < *(int *)piVar13[0x38]);
          }
        }
        if (iVar14 != iVar11) {
          if (bVar17) {
            puVar6 = *(undefined4 **)(*(int *)((int)this + 0x18) + 0x4c);
            puVar2 = *(undefined4 **)(*(int *)((int)this + 0x18) + 0x50);
            if (puVar6 != puVar2) {
              do {
                (**(code **)(*(int *)*puVar6 + 8))((void *)(*puVar6), piVar13 + 2);
                puVar6 = puVar6 + 1;
              } while (puVar6 != puVar2);
            }
          }
          if ((uVar9 & 1) != 0) {
            puVar6 = *(undefined4 **)(*(int *)((int)this + 0x18) + 0x4c);
            puVar2 = *(undefined4 **)(*(int *)((int)this + 0x18) + 0x50);
            uStack_c0 = CONCAT31(GHIDRA_PART(uint3, uStack_c0, 1),(char)piVar13[3]) & 0xffffff01;
            if (puVar6 != puVar2) {
              do {
                (**(code **)(*(int *)*puVar6 + 0xc))((void *)(*puVar6), piVar13 + 2,uStack_c0);
                puVar6 = puVar6 + 1;
              } while (puVar6 != puVar2);
            }
          }
        }
        if ((uVar9 >> 0xf & 1) != 0) {
          piVar13[0x4c] = local_bc;
        }
        fVar20 = (float)(local_bc - piVar13[0x4c]);
        if (local_bc - piVar13[0x4c] < 0) {
          fVar20 = fVar20 + 4.2949673e+09;
        }
        fVar20 = (fVar20 - 4.0) * 0.033333335;
        fStack_10 = 0.0;
        if (0.0 <= fVar20) {
          fStack_10 = fVar20;
        }
        if (1.0 <= fStack_10) {
          fStack_10 = local_d8;
        }
        piVar13[0x25] = (int)fStack_10;
        piVar13[0x4b] = piVar13[3];
        *(undefined2 *)((int)piVar13 + 0x12a) = *(undefined2 *)((int)piVar13 + 0x12);
        piVar13 = (int *)*piVar13;
      } while (piVar13 != (int *)((int)this + 0x19c));
    }
    fVar18 = (float10)*(int *)((int)this + 0x884);
    fVar20 = *(float *)((int)this + 0x860) + param_2;
    *(float *)((int)this + 0x860) = fVar20;
    if (*(int *)((int)this + 0x884) < 0) {
      fVar18 = fVar18 + (float10)4.2949673e+09;
    }
    if (fVar18 < (float10)fVar20) {
      *(undefined4 *)((int)this + 0x87c) = *(undefined4 *)((int)this + 0x88c);
    }
    fVar18 = (float10)fsin((float10)fVar20 * (float10)*(float *)((int)this + 0x888));
    fStack_94 = (float)(ABS((fVar18 + (float10)1) * (float10)0.5) *
                        (float10)*(float *)((int)this + 0x87c) + (float10)1);
    if (*(int *)((int)this + 0x864) != *(int *)((int)this + 0x868)) {
      fVar22 = *(float *)((int)this + 0x878);
      if (fVar22 <= fVar20) {
        iVar11 = (*(int *)((int)this + 0x868) - *(int *)((int)this + 0x864) >> 2) + -1;
        fVar20 = (float)iVar11;
        if (iVar11 < 0) {
          fVar20 = fVar20 + 4.2949673e+09;
        }
        *(float *)((int)this + 0x860) = fVar22 - (fVar22 / fVar20 + fVar22 / fVar20);
      }
      iVar11 = (*(int *)((int)this + 0x868) - (int)*(float **)((int)this + 0x864) >> 2) + -1;
      if (iVar11 == 0) {
        fStack_94 = **(float **)((int)this + 0x864) + 1.0;
      }
      else {
        fVar20 = (float)iVar11;
        if (iVar11 < 0) {
          fVar20 = fVar20 + 4.2949673e+09;
        }
        fVar20 = fVar20 * (*(float *)((int)this + 0x860) / fVar22);
        iVar14 = (int)fVar20;
        iVar11 = *(int *)((int)this + 0x864);
        fVar20 = fVar20 - (float)iVar14;
        if (fVar20 <= 0.0) {
          fStack_94 = *(float *)(iVar11 + iVar14 * 4) + 1.0;
        }
        else {
          fVar22 = *(float *)(iVar11 + iVar14 * 4);
          fStack_94 = (*(float *)(iVar11 + 4 + iVar14 * 4) - fVar22) * fVar20 + fVar22 + 1.0;
        }
      }
    }
    *(float *)((int)this + 0x850) = fStack_94;
    *(float *)((int)this + 0x854) = fStack_94;
    uStack_88 = 0x3f800000;
    *(float *)((int)this + 0x858) = fStack_94;
    *(undefined4 *)((int)this + 0x85c) = 0x3f800000;
    if (*(char *)((int)this + 0x5cc) != '\0') {
      piVar13 = (int *)((int)this + 0x5d0);
      local_bc = 0x10;
      fStack_90 = fStack_94;
      fStack_8c = fStack_94;
      do {
        piVar4 = (int *)*piVar13;
        if (piVar4 != (int *)piVar13[1]) {
          uStack_c0 = piVar13[1] - (int)piVar4 >> 2;
          uVar9 = 0;
          iVar11 = 0;
          piVar16 = piVar4;
          if (0 < (int)uStack_c0) {
            do {
              puVar6 = (undefined4 *)*piVar16;
              if (((uint)puVar6[1] >> 0xe & 1) == 0) {
                if (((int)uVar9 < iVar11) &&
                   (puVar2 = (undefined4 *)piVar4[uVar9], puVar6 != puVar2)) {
                  if (puVar6 != (undefined4 *)0x0) {
                    puVar6[0x10] = puVar6[0x10] + 1;
                  }
                  piVar4[uVar9] = (int)puVar6;
                  if (puVar2 != (undefined4 *)0x0) {
                    if (1 < (int)puVar2[0x10]) {
                      puVar2[0x10] = puVar2[0x10] + -1;
                      uVar9 = uVar9 + 1;
                      goto LAB_00753229;
                    }
                    (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
                  }
                }
                uVar9 = uVar9 + 1;
              }
              else {
                piVar3 = (int *)piVar13[0x51];
                if (piVar3 < (int *)piVar13[0x52]) {
                  piVar13[0x51] = (int)(piVar3 + 1);
                  if (piVar3 != (int *)0x0) {
                    iVar14 = *piVar16;
                    *piVar3 = iVar14;
                    if (iVar14 != 0) {
                      *(int *)(iVar14 + 0x40) = *(int *)(iVar14 + 0x40) + 1;
                    }
                  }
                }
                else {
                  FUN_00423c40(piVar13 + 0x50,piVar3,piVar16);
                }
              }
LAB_00753229: ;
              iVar11 = iVar11 + 1;
              piVar16 = piVar16 + 1;
            } while (iVar11 < (int)uStack_c0);
          }
          FUN_00473270(piVar13,uVar9);
        }
        piVar13 = piVar13 + 5;
        local_bc = local_bc + -1;
      } while (local_bc != 0);
      *(undefined1 *)((int)this + 0x5cc) = 0;
    }
  }
  return;
}
#undef local_d8
#undef local_cc
#undef local_c8
#undef local_c4
#undef uStack_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef fStack_9c
#undef uStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef uStack_88
#undef local_84
#undef local_82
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
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef iStack_3c
#undef iStack_38
#undef local_34
#undef local_30
#undef local_2c
#undef fStack_28
#undef iStack_24
#undef iStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef DAT_015fd918
#undef DAT_016f8cf8
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_016f8cf8 (*(undefined4 *)GIMG(0x16f8cf8))

// FUN_00753270 @ 0x00753270 (SporeApp(V2).c:506908) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00753270_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_00743910();
  extern uint LAB_01212131();
  undefined4 *puVar1;
  void *this_00;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
#define local_b8 GHIDRA_FVAR(int *, 0xb8)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(void **, 0x9c)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FARR(int, [32], 0x8c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puStack_8 = &LAB_01212131;
  local_c = ExceptionList;
  puVar1 = (undefined4 *)*param_1;
  ExceptionList = &local_c;
  if (puVar1 != (undefined4 *)0x0) {
    ExceptionList = &local_c;
    puVar1[0x10] = puVar1[0x10] + 1;
  }
  iVar5 = param_1[8];
  local_4 = 0;
  if (iVar5 != 0) {
    FUN_0068f950(iVar5);
  }
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_006926b0(param_1[8]);
  if (((char)param_1[7] == '\0') || (param_1[8] != iVar5)) {
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if (iVar5 != 0) {
      FUN_00690120(iVar5);
    }
    local_4 = 0xffffffff;
    if (puVar1 == (undefined4 *)0x0) {
      ExceptionList = local_c;
      return GHIDRA_UNKNOWN_RET;
    }
    iVar5 = puVar1[0x10];
    if (iVar5 < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
      ExceptionList = local_c;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    piVar2 = (int *)FUN_0067dd60();
    piVar4 = local_8c;
    local_9c = &local_c;
    local_90 = 0;
    local_b8 = param_1 + 0xd;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
    local_b0 = 0;
    piVar6 = piVar4;
    local_a4 = piVar4;
    local_a0 = piVar4;
    do {
      this_00 = (void *)*local_b8;
      if (this_00 != (void *)0x0) {
        piVar3 = (int *)CopyRefPtrRange(piVar6,piVar6,piVar4);
        FUN_0070f520(piVar3,local_a0);
        local_a0 = local_a0 + -((int)piVar6 - (int)piVar4 >> 2);
        FUN_0073bd60(this_00,&local_a4,&LAB_00743910);
        piVar4 = local_a4;
        piVar6 = local_a0;
        piVar3 = local_a4;
        if (local_a4 != local_a0) {
          do {
            (**(code **)(*piVar2 + 0x34))((void *)(piVar2), *piVar3);
            if (((char)param_1[7] == '\0') || (param_1[8] != iVar5)) {
              FUN_0070f520(local_a4,local_a0);
              if ((local_a4 != (int *)0x0) && (local_a4[-1] != 0)) {
                FUN_00f47380((int)local_a4);
              }
              local_4 = local_4 & 0xffffff00;
              if (iVar5 != 0) {
                FUN_00690120(iVar5);
              }
              local_4 = 0xffffffff;
              if (puVar1 == (undefined4 *)0x0) {
                ExceptionList = local_c;
                return GHIDRA_UNKNOWN_RET;
              }
              if (1 < (int)puVar1[0x10]) {
                puVar1[0x10] = puVar1[0x10] + -1;
                ExceptionList = local_c;
                return GHIDRA_UNKNOWN_RET;
              }
              (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
              ExceptionList = local_c;
              return GHIDRA_UNKNOWN_RET;
            }
            piVar3 = piVar3 + 1;
            piVar4 = local_a4;
            piVar6 = local_a0;
          } while (piVar3 != local_a0);
        }
      }
      local_b8 = local_b8 + 1;
      local_b0 = local_b0 + 1;
    } while (local_b0 < 5);
    FUN_00751560(this,param_1);
    FUN_0070f520(local_a4,local_a0);
    if ((local_a4 != (int *)0x0) && (local_a4[-1] != 0)) {
      FUN_00f47380((int)local_a4);
    }
    local_4 = local_4 & 0xffffff00;
    if (iVar5 != 0) {
      FUN_00690120(iVar5);
    }
    local_4 = 0xffffffff;
    if (puVar1 == (undefined4 *)0x0) {
      ExceptionList = local_c;
      return GHIDRA_UNKNOWN_RET;
    }
    iVar5 = puVar1[0x10];
    if (iVar5 < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
      ExceptionList = local_c;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  puVar1[0x10] = iVar5 + -1;
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_b8
#undef local_b0
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_90
#undef local_8c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00753900 @ 0x00753900 (SporeApp(V2).c:507232) [code_label, partial_var, regvars]
undefined4 * FUN_00753900(void *this, undefined4 param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  extern uint LAB_006e5790();
  extern uint LAB_007453a0();
  extern uint LAB_01212270();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_01212270;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_purecall_013f1ab0;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 0xc) = &PTR_purecall_013f1ab0;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x1e) = param_2;
  local_4 = 4;
  uStack_3 = 0;
  *(undefined ***)this = &PTR_LAB_0140d790;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140d780;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0140d770;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_0140d760;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_0140d75c;
  *(undefined4 *)((int)this + 0x18) = param_1;
  *(undefined1 *)((int)this + 0x1c) = 0;
  *(undefined1 *)((int)this + 0x1d) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined1 *)((int)this + 0x24) = 1;
  FUN_00703ce0((undefined4 *)((int)this + 0x118));
  iVar1 = (int)this + 0x19c;
  *(int *)((int)this + 0x1a0) = iVar1;
  *(int *)iVar1 = iVar1;
  iVar1 = (int)this + 0x1a4;
  *(int *)((int)this + 0x1a8) = iVar1;
  *(int *)iVar1 = iVar1;
  iVar1 = (int)this + 0x1ac;
  *(int *)((int)this + 0x1b0) = iVar1;
  *(int *)iVar1 = iVar1;
  local_4 = 8;
  _eh_vector_constructor_iterator_
            ((void *)((int)this + 0x1b4),0x20,8,(_func_void_void_ptr *)&LAB_007453a0,FUN_007445a0);
  *(undefined4 *)((int)this + 0x2b4) = 0;
  *(undefined4 *)((int)this + 0x2b8) = 0x3f800000;
  *(undefined4 *)((int)this + 700) = 0;
  *(undefined4 *)((int)this + 0x2c0) = 0;
  *(undefined4 *)((int)this + 0x2c4) = 0;
  *(undefined4 *)((int)this + 0x2d0) = 0x3fffffff;
  *(undefined4 *)((int)this + 0x2d4) = 0x3fffffff;
  *(undefined4 *)((int)this + 0x2d8) = 0;
  *(undefined4 *)((int)this + 0x2dc) = 0;
  *(undefined4 *)((int)this + 0x2e0) = 0;
  *(undefined4 *)((int)this + 0x2ec) = 0;
  *(undefined4 *)((int)this + 0x2f0) = 0;
  *(undefined4 *)((int)this + 0x2f4) = 0;
  *(undefined4 *)((int)this + 0x300) = 0;
  *(undefined4 *)((int)this + 0x304) = 0;
  *(undefined4 *)((int)this + 0x308) = 0;
  local_4 = 0xd;
  FUN_00753880((undefined4 *)((int)this + 0x314));
  *(undefined4 *)((int)this + 0x5c8) = 0;
  local_4 = 0xf;
  *(undefined1 *)((int)this + 0x5cc) = 0;
  _eh_vector_constructor_iterator_
            ((void *)((int)this + 0x5d0),0x14,0x10,(_func_void_void_ptr *)&LAB_006e5790,FUN_0041e640
            );
  local_4 = CONCAT31(uStack_3,0x10);
  _eh_vector_constructor_iterator_
            ((void *)((int)this + 0x710),0x14,0x10,(_func_void_void_ptr *)&LAB_006e5790,FUN_0041e640
            );
  *(undefined4 *)((int)this + 0x850) = DAT_01537b10;
  *(undefined4 *)((int)this + 0x854) = DAT_01537b14;
  *(undefined4 *)((int)this + 0x858) = DAT_01537b18;
  *(undefined4 *)((int)this + 0x85c) = DAT_01537b1c;
  *(undefined4 *)((int)this + 0x860) = 0;
  *(undefined4 *)((int)this + 0x864) = 0;
  *(undefined4 *)((int)this + 0x868) = 0;
  *(undefined4 *)((int)this + 0x86c) = 0;
  *(undefined4 *)((int)this + 0x878) = 0x40000000;
  *(undefined4 *)((int)this + 0x87c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x880) = 0;
  *(undefined4 *)((int)this + 0x888) = 0x41200000;
  *(undefined4 *)((int)this + 0x88c) = 0x3f000000;
  *(undefined4 *)((int)this + 0x894) = 0;
  *(undefined4 *)((int)this + 0x898) = 0;
  *(undefined4 *)((int)this + 0x89c) = 0;
  *(undefined4 *)((int)this + 0x8a0) = 0;
  *(undefined4 *)((int)this + 0x8a4) = 0;
  *(undefined4 *)((int)this + 0x8a8) = 0;
  *(undefined4 *)((int)this + 0x8ac) = 0;
  *(undefined1 *)((int)this + 0x8b0) = 0;
  *(undefined4 *)((int)this + 0x8b4) = 0;
  *(undefined4 *)((int)this + 0x884) = 200;
  *(undefined4 *)((int)this + 0x890) = 0x40a00000;
  ExceptionList = local_c;
  return this;
}

// FUN_00a2da30 @ 0x00a2da30 (SporeApp(V2).c:993997) [code_label, frame, regvars, vcall_this]
void FUN_00a2da30(int param_1)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_01218ac8();
  DWORD DVar1;
  undefined8 uVar2;
  int iVar3;
  int *piVar4;
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(undefined **, 0x78)
#define uStack_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(LARGE_INTEGER, 0x70)
#define auStack_68 GHIDRA_FARR(undefined4, [3], 0x68)
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
  DWORD DStack_50;
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_38 GHIDRA_FARR(int, [5], 0x38)
#define local_24 GHIDRA_FVAR(DWORD, 0x24)
#define local_20 GHIDRA_FVAR(LONG, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218ac8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0093a560(&local_24,4,'\0');
  if (local_14 == 1) {
    uVar2 = rdtsc();
    local_70.s.HighPart = (LONG)((ulonglong)uVar2 >> 0x20);
    local_24 = (DWORD)uVar2;
  }
  else {
    QueryPerformanceCounter(&local_70);
    local_24 = local_70.s.LowPart;
  }
  local_1c = 0;
  local_18 = 0;
  local_20 = local_70.s.HighPart;
  piVar4 = (int *)FUN_008de1a0();
  if (piVar4 != (int *)0x0) {
    local_78 = &PTR_LAB_014529f0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_4 = 2;
    (**(code **)(*piVar4 + 0x38))((void *)(piVar4), &local_4c,&local_78,local_38);
    FUN_00a276e0((void *)(param_1 + 0x80424),*(int *)(param_1 + 0x80428),
                 *(uint *)(param_1 + 0x8042c));
    iVar3 = (local_48 - local_4c) / 0xc;
    *(undefined4 *)(param_1 + 0x80430) = 0;
    iStack_7c = 0;
    if (0 < iVar3) {
      iStack_80 = 0;
      do {
        DVar1 = *(DWORD *)(local_38[0] + iStack_7c * 4);
        local_70.s.LowPart = DVar1;
        if (DVar1 != 0) {
          (*(code *)**(undefined4 **)(DVar1 + 4))((void *)(DVar1 + 4));
        }
        uStack_5c = *(uint *)(iStack_80 + local_4c);
        uStack_58 = *(undefined4 *)(iStack_80 + 4 + local_4c);
        uStack_54 = *(undefined4 *)(iStack_80 + 8 + local_4c);
        GHIDRA_PART(uchar, local_4, 0) = 3;
        DStack_50 = DVar1;
        if (DVar1 != 0) {
          (*(code *)**(undefined4 **)(DVar1 + 4))((void *)(DVar1 + 4));
        }
        uStack_74 = uStack_74 & 0xffffff00;
        GHIDRA_PART(uchar, local_4, 0) = 4;
        FUN_00a26a20((void *)(param_1 + 0x80424),auStack_68,&uStack_5c);
        GHIDRA_PART(uchar, local_4, 0) = 3;
        if (DStack_50 != 0) {
          (**(code **)(*(int *)(DStack_50 + 4) + 4))((void *)(DStack_50 + 4));
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
        if (DVar1 != 0) {
          (**(code **)(*(int *)(DVar1 + 4) + 4))((void *)(DVar1 + 4));
        }
        iStack_80 = iStack_80 + 0xc;
        iStack_7c = iStack_7c + 1;
      } while (iStack_7c < iVar3);
    }
    if ((local_38[0] != 0) && (*(int *)(local_38[0] + -4) != 0)) {
      FUN_00f47380(local_38[0]);
    }
    if ((local_4c != 0) && (*(int *)(local_4c + -4) != 0)) {
      FUN_00f47380(local_4c);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef iStack_80
#undef iStack_7c
#undef local_78
#undef uStack_74
#undef local_70
#undef auStack_68
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef local_4c
#undef local_48
#undef local_44
#undef local_38
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00ac6e80 @ 0x00ac6e80 (SporeApp(V2).c:1084184)
void FUN_00ac6e80(void *this, ushort *param_1, ushort *param_2)
{
  ushort *this_00;
  int iVar1;
  undefined2 *puVar2;
  void *this_01;
  undefined4 uVar3;
  int local_4;
  
  this_00 = *(ushort **)((int)this + 4);
  if (this_00 != *(ushort **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < this_00)) {
      param_2 = param_2 + 0x1e;
    }
    if (this_00 != (ushort *)0x0) {
      FUN_00ac6c40(this_00,this_00 + -0x1e);
    }
    FUN_00ac6de0(param_1,(ushort *)((int)*(void **)((int)this + 4) + -0x3c),
                 *(void **)((int)this + 4));
    FUN_00537dc0(param_1,param_2);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x3c;
    return;
  }
  local_4 = ((int)this_00 - *(int *)this) / 0x3c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar2 = (undefined2 *)0x0;
      goto LAB_00ac6f34;
    }
  }
  puVar2 = (undefined2 *)DoAllocateBuckets_e68c90(local_4 * 0x3c,"Simulator",0);
LAB_00ac6f34: ;
  this_01 = (void *)FUN_00ac6c90(*(undefined2 **)this,param_1,puVar2);
  if (this_01 != (void *)0x0) {
    FUN_00ac6c40(this_01,param_2);
  }
  uVar3 = FUN_00ac6c90(param_1,*(undefined2 **)((int)this + 4),(undefined2 *)((int)this_01 + 0x3c));
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined2 **)this = puVar2;
  *(undefined2 **)((int)this + 8) = puVar2 + local_4 * 0x1e;
  return;
}

// FUN_00ac6fa0 @ 0x00ac6fa0 (SporeApp(V2).c:1084239) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00ac6fa0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined2 *puVar1;
#define local_3c GHIDRA_FARR(ushort, [2], 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FARR(undefined1, [40], 0x28)
  
  puVar1 = *(undefined2 **)((int)param_1 + 4);
  if (puVar1 < *(undefined2 **)((int)param_1 + 8)) {
    *(undefined2 **)((int)param_1 + 4) = puVar1 + 0x1e;
    if (puVar1 != (undefined2 *)0x0) {
      puVar1[1] = 0;
      *puVar1 = 0;
      *(undefined4 *)(puVar1 + 2) = DAT_0167a2cc;
      *(undefined4 *)(puVar1 + 4) = DAT_0167a2d0;
      *(undefined4 *)(puVar1 + 6) = DAT_0167a2d4;
      *(undefined4 *)(puVar1 + 8) = 0x3f800000;
      return (undefined4)FUN_0041cb40(puVar1 + 10,&DAT_0167a2dc);
    }
  }
  else {
    local_38 = DAT_0167a2cc;
    local_34 = DAT_0167a2d0;
    local_30 = DAT_0167a2d4;
    local_3c[0] = 0;
    local_3c[1] = 0;
    local_2c = 0x3f800000;
    FUN_0041cb40(local_28,&DAT_0167a2dc);
    FUN_00ac6e80(param_1,*(ushort **)((int)param_1 + 4),local_3c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28

// FUN_00b900a0 @ 0x00b900a0 (SporeApp(V2).c:1209351) [ci_lift, frame, regvars, vcall_this]
void FUN_00b900a0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0xb8);
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  undefined4 uVar6;
  undefined4 uVar7;
#define local_b8 GHIDRA_FVAR(int *, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4 *, 0xb4)
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FARR(undefined **, [2], 0xa4)
#define local_9c GHIDRA_FVAR(undefined **, 0x9c)
#define local_98 GHIDRA_FVAR(undefined **, 0x98)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00b8f690(local_a4);
  puVar5 = (uint *)(param_1 + 0x504);
  local_4 = param_1;
  piVar2 = (int *)FUN_00a21dc0((void *)((int)this + 0x1c),(int *)&local_b4,puVar5);
  if (*piVar2 == (int)this + 0x20) {
    local_b0 = *puVar5;
    local_ac = *(undefined4 *)(param_1 + 0x508);
    local_a8 = *(undefined4 *)(param_1 + 0x50c);
    FUN_004da3a0(&local_b0);
    local_b8 = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar2 = local_b8;
    if (local_b8 != (int *)0x0) {
      local_b8 = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    (**(code **)(*piVar3 + 0x2c))
              ((void *)(piVar3), *puVar5,*(uint *)(param_1 + 0x50c) & 0xffff62ff | 0x6200,&local_b8);
    if (local_b8 != (int *)0x0) {
      uVar7 = 0xf9efbb;
      local_b0 = 0;
      local_ac = 0;
      local_a8 = 0;
      piVar3 = local_b8;
      FUN_006a1250(local_b8,0xf9efbb,&local_b0,unaff_EBP,unaff_EDI);
      uStack_28 = -(uint)(local_b0 != 0x2ebcd6a6) & local_b0;
      uVar6 = 0xf9efbc;
      piVar2 = local_b8;
      FUN_006a1250(local_b8,0xf9efbc,&local_b0,piVar3,uVar7);
      uStack_24 = -(uint)(local_b0 != 0x2ebcd6a6) & local_b0;
      uVar7 = 0xf9efbd;
      piVar3 = local_b8;
      FUN_006a1250(local_b8,0xf9efbd,&local_b0,piVar2,uVar6);
      uStack_20 = -(uint)(local_b0 != 0x2ebcd6a6) & local_b0;
      uVar6 = 0xf9efbe;
      piVar2 = local_b8;
      FUN_006a1250(local_b8,0xf9efbe,&local_b0,piVar3,uVar7);
      uStack_1c = -(uint)(local_b0 != 0x2ebcd6a6) & local_b0;
      FUN_006a1250(local_b8,0x279a9c8,&local_b0,piVar2,uVar6);
      uStack_18 = -(uint)(local_b0 != 0x2ebcd6a6) & local_b0;
      if (local_b8 != (int *)0x0) {
        cVar1 = (**(code **)(*local_b8 + 0x24))((void *)(local_b8), 0x4057881,&local_b4);
        if ((cVar1 != '\0') && (*(short *)((int)local_b4 + 0x12) == 0xd)) {
          puVar4 = FUN_0041ea70(local_b4);
          uStack_14 = *puVar4;
        }
        if (local_b8 != (int *)0x0) {
          cVar1 = (**(code **)(*local_b8 + 0x24))((void *)(local_b8), 0x254cf89,&local_b4);
          if ((cVar1 != '\0') && (*(short *)((int)local_b4 + 0x12) == 0xd)) {
            puVar4 = FUN_0041ea70(local_b4);
            uStack_10 = *puVar4;
          }
          if (local_b8 != (int *)0x0) {
            cVar1 = (**(code **)(*local_b8 + 0x24))((void *)(local_b8), 0x254cf8f,&local_b4);
            if ((cVar1 != '\0') && (*(short *)((int)local_b4 + 0x12) == 0xd)) {
              puVar4 = FUN_0041ea70(local_b4);
              uStack_c = *puVar4;
            }
            if (local_b8 != (int *)0x0) {
              cVar1 = (**(code **)(*local_b8 + 0x24))((void *)(local_b8), 0x254cf97,&local_b4);
              if ((cVar1 != '\0') && (*(short *)((int)local_b4 + 0x12) == 0xd)) {
                puVar4 = FUN_0041ea70(local_b4);
                uStack_8 = *puVar4;
              }
            }
          }
        }
      }
    }
    uStack_48 = *puVar5;
    uStack_44 = *(undefined4 *)(param_1 + 0x508);
    uStack_40 = *(undefined4 *)(param_1 + 0x50c);
    uStack_90 = 0;
    piVar2 = (int *)DoAllocateBuckets_e68c90(0xa4,"Simulator/cPlantCargoInfo",0);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      FUN_00c87660(piVar2);
      *piVar2 = (int)&PTR_FUN_01465790;
      piVar2[2] = (int)&PTR_LAB_01465788;
      piVar2[3] = (int)&PTR_LAB_01465764;
      FUN_00b8f730(piVar2,local_a4);
    }
    puVar5 = (uint *)FUN_00b1f9c0((int)local_a4);
    puVar5 = FUN_00b90010((void *)((int)this + 0x1c),puVar5);
    piVar3 = (int *)*puVar5;
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      *puVar5 = (uint)piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
    if (local_b8 != (int *)0x0) {
      (**(code **)(*local_b8 + 4))((void *)(local_b8));
    }
  }
  local_a4[0] = &PTR_FUN_01465790;
  local_9c = &PTR_LAB_01465788;
  local_98 = &PTR_LAB_01465764;
  FUN_00c87770(local_a4);
  return;
}
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_9c
#undef local_98
#undef uStack_90
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef local_4

// FUN_0103ca40 @ 0x0103ca40 (SporeApp(V2).c:1947406) [ci_lift, code_label, frame, vcall_this]
#undef DAT_016df56c
#undef DAT_016df570
#undef DAT_016df574
#define DAT_016df56c (*(undefined4 *)GIMG(0x16df56c))
#define DAT_016df570 (*(undefined4 *)GIMG(0x16df570))
#define DAT_016df574 (*(undefined4 *)GIMG(0x16df574))
void FUN_0103ca40_ghidra(void *this, void *param_1, int param_2_)
{
  GHIDRA_FRAME(0x28);
  char param_2 = (char)param_2_;
  extern uint LAB_00cd3700();
  extern uint LAB_0103cc8e();
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  float10 fVar9;
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar2 = (int *)FUN_00b8dad0((int)param_1);
  if ((((*piVar2 == DAT_016df56c) && (piVar2[1] == DAT_016df570)) && (piVar2[2] == DAT_016df574)) ||
     (param_2 != '\0')) {
    FUN_0103c940((int)this);
    iVar3 = FUN_00b8de30((int)param_1);
    local_18 = png_get_error_ptr_240dc0(iVar3);
    bVar8 = (*(uint *)((int)param_1 + 0x2c) & 0x3000) == 0;
    iVar3 = (*(int *)((int)this + 0x24) - *(int *)((int)this + 0x20)) / 0xc;
    if (0 < iVar3) {
      fVar9 = FUN_009360d0((int *)&DAT_01601760);
      local_4 = (float)fVar9;
      iVar7 = 0;
      local_1c = 0.0;
      if (0 < iVar3) {
        local_18 = local_18 + -4;
        local_20 = 0;
        do {
          local_28 = (int *)0x0;
          piVar4 = (int *)PropertyManager();
          piVar2 = local_28;
          if (local_28 != (int *)0x0) {
            local_28 = (int *)0x0;
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
          (**(code **)(*piVar4 + 0x2c))
                    ((void *)(piVar4), *(undefined4 *)(local_20 + *(int *)((int)this + 0x20)),0x34d97fa,&local_28);
          switch(local_18) {
          case 0: ;
          case 6: ;
          case 7: ;
            if (bVar8) {
              FUN_0040cf10(local_28,0x68b657d,&fStack_24);
            }
            else {
              FUN_0040cf10(local_28,0x68b657e,&fStack_24);
            }
            break;
          case 1: ;
          case 3: ;
          case 4: ;
          case 5: ;
            if (bVar8) {
              FUN_0040cf10(local_28,0x68b6579,&fStack_24);
            }
            else {
              FUN_0040cf10(local_28,0x68b657a,&fStack_24);
            }
            break;
          default: ;
            if (bVar8) {
              if (local_28 != (int *)0x0) {
                cVar1 = (**(code **)(*local_28 + 0x24))((void *)(local_28), 0x68b657b,&puStack_10);
                puVar6 = puStack_10;
                goto joined_r0x0103cc18;
              }
            }
            else if (local_28 != (int *)0x0) {
              cVar1 = (**(code **)(*local_28 + 0x24))((void *)(local_28), 0x68b657c,&puStack_14);
              puVar6 = puStack_14;
joined_r0x0103cc18: ;
              if ((cVar1 != '\0') && (*(short *)((int)puVar6 + 0x12) == 0xd)) {
                pfVar5 = (float *)FUN_0041ea70(puVar6);
                fStack_24 = *pfVar5;
              }
            }
          }
          local_1c = fStack_24 + local_1c;
          if (param_2 == '\0') {
            if (local_4 <= local_1c) goto LAB_0103cc8e;
          }
          else {
            if (((local_28 != (int *)0x0) &&
                (cVar1 = (**(code **)(*local_28 + 0x24))((void *)(local_28), 0x58cbb75,&puStack_c), cVar1 != '\0')) &&
               (*(short *)((int)puStack_c + 0x12) == 10)) {
              puVar6 = FUN_0041ea00(puStack_c);
              puStack_8 = (undefined1 *)*puVar6;
            }
            if (puStack_8 == &LAB_00cd3700) {
LAB_0103cc8e: ;
              FUN_00b8dae0(param_1,(undefined4 *)(*(int *)((int)this + 0x20) + iVar7 * 0xc));
              if (local_28 == (int *)0x0) {
                return;
              }
              (**(code **)(*local_28 + 4))((void *)(local_28));
              return;
            }
          }
          if (local_28 != (int *)0x0) {
            (**(code **)(*local_28 + 4))((void *)(local_28));
          }
          local_20 = local_20 + 0xc;
          iVar7 = iVar7 + 1;
          if (iVar3 <= iVar7) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}
#undef local_28
#undef fStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef puStack_14
#undef puStack_10
#undef puStack_c
#undef puStack_8
#undef local_4
#undef DAT_016df56c
#undef DAT_016df570
#undef DAT_016df574
#define DAT_016df56c (*(int *)GIMG(0x16df56c))
#define DAT_016df570 (*(int *)GIMG(0x16df570))
#define DAT_016df574 (*(int *)GIMG(0x16df574))
