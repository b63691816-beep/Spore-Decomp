/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0089ed60 @ 0x0089ed60 (SporeApp(V2).c:728283)
void FUN_0089ed60(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x15c) = param_1;
  return;
}

// FUN_0089edb0 @ 0x0089edb0 (SporeApp(V2).c:728310) [ci_lift, frame, regvars, vcall_unknown_this]
uint FUN_0089edb0_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x20);
  char *pcVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint unaff_ESI;
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
  
  uStack_18 = 0;
  uStack_1c = 0;
  uStack_20 = 0x89edc7;
  (**(code **)(*(int *)param_1[0x4d] + 0x28))();
  uStack_20 = 0xc;
  uVar2 = (**(code **)(*(int *)param_1[0x4d] + 0x30))(param_1);
  if (uVar2 == 0xc) {
    uVar2 = *param_1;
    uVar2 = uVar2 >> 0x18 | (uVar2 & 0xff0000) >> 8 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
    *param_1 = uVar2;
    if (uVar2 == 0x10000) {
      *(ushort *)(param_1 + 1) =
           CONCAT11((char)(short)param_1[1],(char)((ushort)(short)param_1[1] >> 8));
      memset(param_1 + 3,0,0x50);
      puVar3 = (uint *)0x0;
      uVar2 = 0;
      if ((short)param_1[1] != 0) {
        do {
          uStack_20 = 0;
          (**(code **)(*(int *)param_1[0x4d] + 0x30))(&uStack_20,0x10);
          uVar4 = uStack_20 >> 0x18 | (uStack_20 & 0xff0000) >> 8 | (uStack_20 & 0xff00) << 8 |
                  uStack_20 << 0x18;
          puVar3 = (uint *)0x0;
          do {
            pcVar1 = (&PTR_DAT_0154bbc8)[(int)puVar3];
            if (uVar4 == ((((int)*pcVar1 << 8 | (int)pcVar1[1]) << 8 | (int)pcVar1[2]) << 8 |
                         (int)pcVar1[3])) {
              puVar3 = param_1 + (int)puVar3 * 4 + 3;
              uStack_1c = uStack_1c >> 0x18 | (uStack_1c & 0xff0000) >> 8 |
                          (uStack_1c & 0xff00) << 8 | uStack_1c << 0x18;
              *puVar3 = uVar4;
              uStack_18 = uStack_18 >> 0x18 | (uStack_18 & 0xff0000) >> 8 |
                          (uStack_18 & 0xff00) << 8 | uStack_18 << 0x18;
              unaff_ESI = unaff_ESI >> 0x18 | (unaff_ESI & 0xff0000) >> 8 |
                          (unaff_ESI & 0xff00) << 8 | unaff_ESI << 0x18;
              puVar3[1] = uStack_1c;
              puVar3[2] = uStack_18;
              puVar3[3] = unaff_ESI;
              break;
            }
            puVar3 = (uint *)((int)puVar3 + 1);
          } while (puVar3 < (uint *)0x5);
          uVar2 = uVar2 + 1;
        } while (uVar2 < (ushort)param_1[1]);
      }
      return CONCAT31((int3)((uint)puVar3 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}
#undef uStack_20
#undef uStack_1c
#undef uStack_18

// EA_Text_OTF_ReadHead @ 0x0089eed0 (SporeApp(V2).c:728375) [vcall_this]
undefined4 EA_Text_OTF_ReadHead(int param_1)
{
  uint uVar1;
  
  (**(code **)(**(int **)(param_1 + 0x134) + 0x28))((void *)(*(int *)(param_1 + 0x134)), *(undefined4 *)(param_1 + 0x14),0);
  (**(code **)(**(int **)(param_1 + 0x134) + 0x30))((void *)(*(int *)(param_1 + 0x134)), param_1 + 0x60,0x40);
  uVar1 = *(uint *)(param_1 + 0x6c);
  uVar1 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  *(uint *)(param_1 + 0x6c) = uVar1;
  return CONCAT31((int3)(uVar1 >> 8),uVar1 == 0x5f0f3cf5);
}

// FUN_0089f000 @ 0x0089f000 (SporeApp(V2).c:728455)
int * FUN_0089f000(void *this, int *param_1, int *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  uVar2 = 0;
  if (*(ushort *)((int)this + 2) != 0) {
    piVar1 = *(int **)((int)this + 4);
    do {
      if (*piVar1 == 0x44464c54) {
        piVar3 = piVar1;
      }
      if (*piVar1 == *param_1) {
        if (*param_2 != 0) {
          uVar2 = 0;
          if (*(ushort *)(piVar1 + 5) != 0) {
            piVar3 = (int *)piVar1[6];
            do {
              if (*piVar3 == *param_2) {
                return (int *)piVar1[6] + uVar2 * 5 + 2;
              }
              uVar2 = uVar2 + 1;
              piVar3 = piVar3 + 5;
            } while (uVar2 < *(ushort *)(piVar1 + 5));
          }
        }
        return piVar1 + 2;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 7;
    } while (uVar2 < *(ushort *)((int)this + 2));
  }
  if (param_3 != '\0') {
    return (int *)0x0;
  }
  if (piVar3 == (int *)0x0) {
    piVar3 = *(int **)((int)this + 4);
  }
  if (*param_2 != 0) {
    uVar2 = 0;
    if (*(ushort *)(piVar3 + 5) != 0) {
      piVar1 = (int *)piVar3[6];
      do {
        if (*piVar1 == *param_2) {
          return (int *)piVar3[6] + uVar2 * 5 + 2;
        }
        uVar2 = uVar2 + 1;
        piVar1 = piVar1 + 5;
      } while (uVar2 < *(ushort *)(piVar3 + 5));
    }
  }
  return piVar3 + 2;
}

// FUN_0089f2c0 @ 0x0089f2c0 (SporeApp(V2).c:728670)
undefined4 * FUN_0089f2c0(void *this, int param_1)
{
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined1 *)((int)this + 0x130) = 0;
  *(undefined4 *)((int)this + 0x134) = 0;
  FUN_00928cd0((void *)((int)this + 0x138),0,0xffffffff,(undefined1 *)0x0,(undefined *)0x0,0);
  if (param_1 == 0) {
    param_1 = GetAllocator_083300();
  }
  *(int *)((int)this + 0x15c) = param_1;
  *(undefined4 *)((int)this + 0x160) = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  memset((undefined4 *)((int)this + 0xc),0,0x50);
  memset((void *)((int)this + 0x60),0,0x40);
  memset((void *)((int)this + 0xa0),0,0x48);
  *(undefined4 *)((int)this + 0xe8) = 0;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = 0;
  *(undefined4 *)((int)this + 0x100) = 0;
  *(undefined4 *)((int)this + 0x104) = 0;
  *(undefined4 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x10c) = 0;
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0x114) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined4 *)((int)this + 0x11c) = 0;
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  return this;
}

// FUN_0089f400 @ 0x0089f400 (SporeApp(V2).c:728729) [frame, regvars]
uint FUN_0089f400(void *this, char *param_1, char *param_2)
{
  GHIDRA_FRAME(0x8);
  uint in_EAX;
  int *piVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(char *)((int)this + 0x130) == '\0') {
    return in_EAX & 0xffffff00;
  }
  local_4 = (((int)*param_1 << 8 | (int)param_1[1]) << 8 | (int)param_1[2]) << 8 | (int)param_1[3];
  if ((local_4 != 0x61726162) && (local_4 != 0x64657661)) {
    return CONCAT31((int3)(local_4 >> 8),1);
  }
  if (param_2 == (char *)0x0) {
    param_1 = (char *)0x0;
  }
  else {
    param_1 = (char *)((((int)*param_2 << 8 | (int)param_2[1]) << 8 | (int)param_2[2]) << 8 |
                      (int)param_2[3]);
  }
  piVar1 = FUN_0089f000((void *)((int)this + 0xf4),(int *)&local_4,(int *)&param_1,'\x01');
  return (uint)(piVar1 != (int *)0x0);
}
#undef local_4

// FUN_0089f4b0 @ 0x0089f4b0 (SporeApp(V2).c:728756) [ci_lift, regvars, vcall_this]
undefined4 FUN_0089f4b0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  int *piVar4;
  undefined3 extraout_var;
  ushort *unaff_EBX;
  int iVar5;
  uint uVar6;
  
  (**(code **)(**(int **)((int)this + 0x134) + 0x28))((void *)(*(int *)((int)this + 0x134)), param_2,0);
  FUN_0093a700(*(int **)((int)this + 0x134),unaff_EBX,1,0);
  uVar2 = *unaff_EBX;
  uVar3 = (uint)uVar2;
  if (uVar2 != 1) {
    if (uVar2 == 2) {
      iVar5 = 0;
      puVar1 = unaff_EBX + 2;
      FUN_0093a700(*(int **)((int)this + 0x134),puVar1,1,0);
      piVar4 = FUN_0089f120((void *)((int)this + 0x138),(uint)*puVar1);
      *(int **)(unaff_EBX + 4) = piVar4;
      uVar3 = 0;
      uVar6 = 0;
      if (*puVar1 != 0) {
        do {
          FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(unaff_EBX + 4) + iVar5),
                       1,0);
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(unaff_EBX + 4) + 2 + iVar5),1,0);
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(unaff_EBX + 4) + 4 + iVar5),1,0);
          uVar3 = uVar6 + 1;
          iVar5 = iVar5 + 6;
          uVar6 = uVar3;
        } while (uVar3 < *puVar1);
      }
    }
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  FUN_0093a700(*(int **)((int)this + 0x134),unaff_EBX + 2,1,0);
  puVar1 = unaff_EBX + 3;
  FUN_0093a700(*(int **)((int)this + 0x134),puVar1,1,0);
  piVar4 = FUN_0089f0d0((void *)((int)this + 0x138),(uint)*puVar1);
  *(int **)(unaff_EBX + 4) = piVar4;
  FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)piVar4,(uint)*puVar1,0);
  return CONCAT31(extraout_var,1);
}

// FUN_0089f600 @ 0x0089f600 (SporeApp(V2).c:728808) [ci_lift, regvars, vcall_this]
undefined4 FUN_0089f600_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  int *piVar4;
  undefined3 extraout_var;
  ushort *unaff_EBX;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  (**(code **)(**(int **)((int)this + 0x134) + 0x28))((void *)(*(int *)((int)this + 0x134)), param_2,0);
  FUN_0093a700(*(int **)((int)this + 0x134),unaff_EBX,1,0);
  puVar1 = unaff_EBX + 1;
  FUN_0093a700(*(int **)((int)this + 0x134),puVar1,1,0);
  uVar2 = *unaff_EBX;
  uVar3 = (uint)uVar2;
  if (uVar2 != 1) {
    if (uVar2 == 2) {
      piVar4 = FUN_0089f120((void *)((int)this + 0x138),(uint)*puVar1);
      *(int **)(unaff_EBX + 2) = piVar4;
      uVar3 = 0;
      uVar6 = 0;
      if (*puVar1 != 0) {
        do {
          FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(unaff_EBX + 2) + iVar5),
                       1,0);
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(unaff_EBX + 2) + 2 + iVar5),1,0);
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(unaff_EBX + 2) + 4 + iVar5),1,0);
          uVar3 = uVar6 + 1;
          iVar5 = iVar5 + 6;
          uVar6 = uVar3;
        } while (uVar3 < *puVar1);
      }
    }
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  piVar4 = FUN_0089f0d0((void *)((int)this + 0x138),(uint)*puVar1);
  *(int **)(unaff_EBX + 2) = piVar4;
  FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)piVar4,(uint)*puVar1,0);
  return CONCAT31(extraout_var,1);
}

// FUN_0089f720 @ 0x0089f720 (SporeApp(V2).c:728857) [ci_lift, regvars, vcall_this]
undefined4 FUN_0089f720_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int unaff_retaddr;
  uint uVar12;
  uint uStack_4;
  
  uVar4 = uStack_4;
  iVar9 = 0;
  (**(code **)(**(int **)((int)this + 0x134) + 0x28))((void *)(*(int *)((int)this + 0x134)), param_2,0);
  puVar1 = (ushort *)(uStack_4 + 2);
  FUN_0093a700(*(int **)((int)this + 0x134),puVar1,1,0);
  piVar5 = FUN_0089f170((void *)((int)this + 0x138),(uint)*puVar1);
  *(int **)(uStack_4 + 4) = piVar5;
  uVar6 = 0;
  uVar12 = 0;
  if (*puVar1 != 0) {
    do {
      FUN_0093a780(*(int **)((int)this + 0x134),(uint *)(*(int *)(uStack_4 + 4) + iVar9),1,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(uStack_4 + 4) + 4 + iVar9),1
                   ,0);
      uVar6 = uVar12 + 1;
      iVar9 = iVar9 + 0x1c;
      uVar12 = uVar6;
    } while (uVar6 < *puVar1);
  }
  if (*puVar1 != 0) {
    iVar9 = 0;
    uVar6 = 0;
    do {
      (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                ((void *)(*(int *)((int)this + 0x134)), (uint)*(ushort *)(*(int *)(uVar4 + 4) + 4 + iVar9) + unaff_retaddr,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(uVar4 + 4) + 6 + iVar9),1,0)
      ;
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(uVar4 + 4) + 0x14 + iVar9),1
                   ,0);
      uVar12 = (uint)*(ushort *)(*(int *)(uVar4 + 4) + 0x14 + iVar9);
      uVar10 = uVar12 * 0x14 + 0xb & 0xfffffff8;
      if (((int)((*(int *)((int)this + 0x140) - *(int *)((int)this + 0x144)) - uVar10) < 0) &&
         (uVar7 = AllocateNewBlock((void *)((int)this + 0x138),uVar10), (char)uVar7 == '\0')) {
        puVar8 = (uint *)0x0;
      }
      else {
        puVar8 = *(uint **)((int)this + 0x144);
        *(uint *)((int)this + 0x144) = uVar10 + (int)puVar8;
        *(uint *)((int)this + 0x148) = uVar10 + (int)puVar8;
      }
      *puVar8 = uVar12;
      *(uint **)(*(int *)(uVar4 + 4) + 0x18 + iVar9) = puVar8 + 1;
      iVar11 = 0;
      uStack_4 = 0;
      if (*(short *)(*(int *)(uVar4 + 4) + 0x14 + iVar9) != 0) {
        do {
          FUN_0093a780(*(int **)((int)this + 0x134),
                       (uint *)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + iVar11),1,0);
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + 4 + iVar11),1,0
                      );
          uStack_4 = uStack_4 + 1;
          iVar11 = iVar11 + 0x14;
        } while (uStack_4 < *(ushort *)(*(int *)(uVar4 + 4) + 0x14 + iVar9));
      }
      uStack_4 = 0;
      if (*(short *)(*(int *)(uVar4 + 4) + 0x14 + iVar9) != 0) {
        iVar11 = 0;
        do {
          iVar2 = *(int *)(uVar4 + 4) + iVar9;
          (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                    ((void *)(*(int *)((int)this + 0x134)), (uint)*(ushort *)(iVar2 + 4) +
                     (uint)*(ushort *)(*(int *)(iVar2 + 0x18) + 4 + iVar11) + unaff_retaddr,0);
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + 8 + iVar11),1,0
                      );
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + 10 + iVar11),1,
                       0);
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + 0xc + iVar11),1
                       ,0);
          uVar12 = (uint)*(ushort *)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + 0xc + iVar11);
          uVar10 = uVar12 * 2 + 0xb & 0xfffffff8;
          if (((int)((*(int *)((int)this + 0x140) - *(int *)((int)this + 0x144)) - uVar10) < 0) &&
             (uVar7 = AllocateNewBlock((void *)((int)this + 0x138),uVar10), (char)uVar7 == '\0')) {
            puVar8 = (uint *)0x0;
          }
          else {
            puVar8 = *(uint **)((int)this + 0x144);
            *(uint *)((int)this + 0x144) = uVar10 + (int)puVar8;
            *(uint *)((int)this + 0x148) = uVar10 + (int)puVar8;
          }
          *puVar8 = uVar12;
          *(uint **)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + 0x10 + iVar11) = puVar8 + 1;
          iVar2 = *(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9);
          FUN_0093a700(*(int **)((int)this + 0x134),*(undefined2 **)(iVar2 + 0x10 + iVar11),
                       (uint)*(ushort *)(iVar2 + 0xc + iVar11),0);
          uStack_4 = uStack_4 + 1;
          iVar11 = iVar11 + 0x14;
        } while (uStack_4 < *(ushort *)(*(int *)(uVar4 + 4) + 0x14 + iVar9));
      }
      uVar3 = *(ushort *)(*(int *)(uVar4 + 4) + 6 + iVar9);
      iVar11 = *(int *)(uVar4 + 4) + iVar9;
      if (uVar3 == 0) {
        *(undefined4 *)(iVar11 + 8) = 0;
        *(undefined4 *)(iVar11 + 0xc) = 0;
        *(undefined4 *)(iVar11 + 0x10) = 0;
      }
      else {
        (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                  ((void *)(*(int *)((int)this + 0x134)), (uint)uVar3 + (uint)*(ushort *)(iVar11 + 4) + unaff_retaddr,0);
        FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(uVar4 + 4) + 8 + iVar9),1,
                     0);
        FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(uVar4 + 4) + 10 + iVar9),1
                     ,0);
        FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(uVar4 + 4) + 0xc + iVar9),
                     1,0);
        uVar12 = (uint)*(ushort *)(*(int *)(uVar4 + 4) + 0xc + iVar9);
        uVar10 = uVar12 * 2 + 0xb & 0xfffffff8;
        if (((int)((*(int *)((int)this + 0x140) - *(int *)((int)this + 0x144)) - uVar10) < 0) &&
           (uVar7 = AllocateNewBlock((void *)((int)this + 0x138),uVar10), (char)uVar7 == '\0')) {
          puVar8 = (uint *)0x0;
        }
        else {
          puVar8 = *(uint **)((int)this + 0x144);
          *(uint *)((int)this + 0x144) = uVar10 + (int)puVar8;
          *(uint *)((int)this + 0x148) = uVar10 + (int)puVar8;
        }
        *puVar8 = uVar12;
        *(uint **)(*(int *)(uVar4 + 4) + 0x10 + iVar9) = puVar8 + 1;
        FUN_0093a700(*(int **)((int)this + 0x134),
                     *(undefined2 **)(*(int *)(uVar4 + 4) + 0x10 + iVar9),
                     (uint)*(ushort *)(*(int *)(uVar4 + 4) + 0xc + iVar9),0);
      }
      uVar6 = uVar6 + 1;
      iVar9 = iVar9 + 0x1c;
    } while (uVar6 < *(ushort *)(uVar4 + 2));
  }
  return CONCAT31((int3)(uVar6 >> 8),1);
}

// FUN_0089fb80 @ 0x0089fb80 (SporeApp(V2).c:729009) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_0089fb80_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  extern uint LAB_0089fce3();
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_retaddr;
  uint uStack_4;
  
  (**(code **)(**(int **)((int)this + 0x134) + 0x28))((void *)(*(int *)((int)this + 0x134)), param_2,0);
  FUN_0093a700(*(int **)((int)this + 0x134),(ushort *)((int)this + 2),1,0);
  uVar3 = (uint)*(ushort *)((int)this + 2);
  uVar4 = uVar3 * 0x10 + 8;
  if ((int)((*(int *)((int)this + 0x140) - *(int *)((int)this + 0x144)) - uVar4) < 0) {
    uVar1 = AllocateNewBlock((void *)((int)this + 0x138),uVar4);
    if ((char)uVar1 == '\0') {
      puVar2 = (uint *)0x0;
      goto LAB_0089fbf7;
    }
  }
  puVar2 = *(uint **)((int)this + 0x144);
  *(uint **)((int)this + 0x144) = puVar2 + uVar3 * 4 + 2;
  *(uint **)((int)this + 0x148) = puVar2 + uVar3 * 4 + 2;
LAB_0089fbf7: ;
  *puVar2 = uVar3;
  uVar3 = 0;
  *(uint **)((int)this + 4) = puVar2 + 1;
  if (*(short *)((int)this + 2) != 0) {
    iVar5 = 0;
    do {
      FUN_0093a780(*(int **)((int)this + 0x134),(uint *)(*(int *)((int)this + 4) + iVar5),1,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(iVar5 + 4 + *(int *)((int)this + 4)),
                   1,0);
      uVar3 = uVar3 + 1;
      iVar5 = iVar5 + 0x10;
    } while (uVar3 < *(ushort *)((int)this + 2));
  }
  iVar5 = 0;
  uVar3 = 0;
  uStack_4 = 0;
  if (*(short *)((int)this + 2) != 0) {
    do {
      (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                ((void *)(*(int *)((int)this + 0x134)), (uint)*(ushort *)(iVar5 + 4 + *(int *)((int)this + 4)) + unaff_retaddr,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(iVar5 + 6 + *(int *)((int)this + 4)),
                   1,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(iVar5 + 8 + *(int *)((int)this + 4)),
                   1,0);
      uVar3 = (uint)*(ushort *)(iVar5 + 8 + *(int *)((int)this + 4));
      uVar4 = uVar3 * 2 + 0xb & 0xfffffff8;
      if ((int)((*(int *)((int)this + 0x140) - uVar4) - *(int *)((int)this + 0x144)) < 0) {
        uVar1 = AllocateNewBlock((void *)((int)this + 0x138),uVar4);
        if ((char)uVar1 != '\0') goto LAB_0089fce3;
        puVar2 = (uint *)0x0;
      }
      else {
LAB_0089fce3: ;
        puVar2 = *(uint **)((int)this + 0x144);
        *(uint *)((int)this + 0x144) = uVar4 + (int)puVar2;
        *(uint *)((int)this + 0x148) = uVar4 + (int)puVar2;
      }
      *puVar2 = uVar3;
      *(uint **)(iVar5 + 0xc + *(int *)((int)this + 4)) = puVar2 + 1;
      FUN_0093a700(*(int **)((int)this + 0x134),
                   *(undefined2 **)(*(int *)((int)this + 4) + 0xc + iVar5),
                   (uint)*(ushort *)(*(int *)((int)this + 4) + 8 + iVar5),0);
      uVar3 = uStack_4 + 1;
      iVar5 = iVar5 + 0x10;
      uStack_4 = uVar3;
    } while (uVar3 < *(ushort *)((int)this + 2));
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}

// FUN_0089fd50 @ 0x0089fd50 (SporeApp(V2).c:729087) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0089fd50_ghidra(void *this, int param_1, uint param_2, uint param_3, uint param_4)
{
  GHIDRA_FRAME(0x10);
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 uVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
#define local_10 GHIDRA_FARR(ushort, [2], 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar4 = param_4;
  piVar5 = (int *)(param_2 - 1);
  switch((int)(piVar5)) {
  case 0x0: ;
    if (param_3 != 1) {
      puVar1 = (ushort *)(param_4 + 0xc);
      FUN_0089ed70(this,puVar1);
      piVar5 = FUN_0089f0d0((void *)((int)this + 0x138),(uint)*puVar1);
      uVar2 = *puVar1;
      *(int **)(uVar4 + 0x10) = piVar5;
      uVar6 = FUN_0089ed90(this,(undefined2 *)piVar5,(uint)uVar2);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    uVar6 = FUN_00692720(*(int **)((int)this + 0x134),(undefined2 *)(param_4 + 0xc),0);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x1: ;
    puVar1 = (ushort *)(param_4 + 0xc);
    FUN_0089ed70(this,puVar1);
    piVar5 = FUN_0089f1d0((void *)((int)this + 0x138),(uint)*puVar1);
    *(int **)(uVar4 + 0x10) = piVar5;
    piVar5 = (int *)0x0;
    uVar9 = 0;
    if (*puVar1 != 0) {
      do {
        FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(uVar4 + 0x10) + uVar9 * 8)
                     ,1,0);
        piVar5 = (int *)((uint)extraout_var << 8);
        uVar9 = uVar9 + 1;
      } while (uVar9 < *puVar1);
    }
    uVar9 = 0;
    if (*puVar1 != 0) {
      do {
        (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                  ((void *)(*(int *)((int)this + 0x134)), (uint)*(ushort *)(*(int *)(uVar4 + 0x10) + uVar9 * 8) + param_1,0);
        FUN_0093a700(*(int **)((int)this + 0x134),
                     (undefined2 *)(*(int *)(uVar4 + 0x10) + 2 + uVar9 * 8),1,0);
        param_4 = (uint)*(ushort *)(*(int *)(uVar4 + 0x10) + 2 + uVar9 * 8);
        uVar11 = param_4 * 2 + 0xb & 0xfffffff8;
        if (((int)((*(int *)((int)this + 0x140) - uVar11) - *(int *)((int)this + 0x144)) < 0) &&
           (uVar6 = AllocateNewBlock((void *)((int)this + 0x138),uVar11), (char)uVar6 == '\0')) {
          puVar7 = (uint *)0x0;
        }
        else {
          puVar7 = *(uint **)((int)this + 0x144);
          *(uint *)((int)this + 0x144) = uVar11 + (int)puVar7;
          *(uint *)((int)this + 0x148) = uVar11 + (int)puVar7;
        }
        *puVar7 = param_4;
        *(uint **)(*(int *)(uVar4 + 0x10) + 4 + uVar9 * 8) = puVar7 + 1;
        FUN_0093a700(*(int **)((int)this + 0x134),
                     *(undefined2 **)(*(int *)(uVar4 + 0x10) + 4 + uVar9 * 8),
                     (uint)*(ushort *)(*(int *)(uVar4 + 0x10) + 2 + uVar9 * 8),0);
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(ushort *)(uVar4 + 0xc));
      return CONCAT31(extraout_var_00,1);
    }
    break;
  case 0x2: ;
    *(undefined2 *)(param_4 + 0xc) = 0;
    *(undefined4 *)(param_4 + 0x10) = 0;
    return CONCAT31((int3)(param_4 >> 8),1);
  case 0x3: ;
    puVar1 = (ushort *)(param_4 + 0xc);
    FUN_0089ed70(this,puVar1);
    piVar5 = FUN_0089f1d0((void *)((int)this + 0x138),(uint)*puVar1);
    piVar8 = (int *)0x0;
    *(int **)(uVar4 + 0x10) = piVar5;
    if (*puVar1 != 0) {
      do {
        FUN_0093a700(*(int **)((int)this + 0x134),
                     (undefined2 *)(*(int *)(uVar4 + 0x10) + (int)piVar8 * 8),1,0);
        piVar5 = (int *)(uint)*puVar1;
        piVar8 = (int *)((int)piVar8 + 1);
      } while (piVar8 < piVar5);
    }
    iVar10 = 0;
    local_c = 0;
    if (*puVar1 != 0) {
      do {
        (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                  ((void *)(*(int *)((int)this + 0x134)), (uint)*(ushort *)(*(int *)(uVar4 + 0x10) + iVar10) + param_1,0);
        FUN_0093a700(*(int **)((int)this + 0x134),
                     (undefined2 *)(*(int *)(uVar4 + 0x10) + 2 + iVar10),1,0);
        param_4 = (uint)*(ushort *)(*(int *)(uVar4 + 0x10) + 2 + iVar10);
        uVar9 = param_4 * 0xc + 0xb & 0xfffffff8;
        if (((int)((*(int *)((int)this + 0x140) - uVar9) - *(int *)((int)this + 0x144)) < 0) &&
           (uVar6 = AllocateNewBlock((void *)((int)this + 0x138),uVar9), (char)uVar6 == '\0')) {
          puVar7 = (uint *)0x0;
        }
        else {
          puVar7 = *(uint **)((int)this + 0x144);
          *(uint *)((int)this + 0x144) = uVar9 + (int)puVar7;
          *(uint *)((int)this + 0x148) = uVar9 + (int)puVar7;
        }
        *puVar7 = param_4;
        *(uint **)(*(int *)(uVar4 + 0x10) + 4 + iVar10) = puVar7 + 1;
        uVar9 = 0;
        if (*(short *)(*(int *)(uVar4 + 0x10) + 2 + iVar10) != 0) {
          param_4 = 0;
          do {
            FUN_0093a700(*(int **)((int)this + 0x134),
                         (undefined2 *)(*(int *)(*(int *)(uVar4 + 0x10) + 4 + iVar10) + param_4),1,0
                        );
            param_4 = param_4 + 0xc;
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(ushort *)(*(int *)(uVar4 + 0x10) + 2 + iVar10));
        }
        param_4 = 0;
        if (*(short *)(*(int *)(uVar4 + 0x10) + 2 + iVar10) != 0) {
          iVar12 = 0;
          do {
            puVar1 = (ushort *)(*(int *)(uVar4 + 0x10) + iVar10);
            (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                      ((void *)(*(int *)((int)this + 0x134)), (uint)*puVar1 + (uint)*(ushort *)(*(int *)(puVar1 + 2) + iVar12) + param_1,0)
            ;
            FUN_0093a700(*(int **)((int)this + 0x134),
                         (undefined2 *)(*(int *)(*(int *)(uVar4 + 0x10) + 4 + iVar10) + 2 + iVar12),
                         1,0);
            FUN_0093a700(*(int **)((int)this + 0x134),
                         (undefined2 *)(*(int *)(*(int *)(uVar4 + 0x10) + 4 + iVar10) + 4 + iVar12),
                         1,0);
            uVar9 = (uint)*(ushort *)(*(int *)(*(int *)(uVar4 + 0x10) + 4 + iVar10) + 4 + iVar12);
            param_2 = uVar9 - 1;
            param_3 = uVar9 + 10 + param_2 & 0xfffffff8;
            if (((int)((*(int *)((int)this + 0x140) - param_3) - *(int *)((int)this + 0x144)) < 0)
               && (uVar6 = AllocateNewBlock((void *)((int)this + 0x138),param_3), (char)uVar6 == '\0'))
            {
              puVar7 = (uint *)0x0;
            }
            else {
              puVar7 = *(uint **)((int)this + 0x144);
              *(uint *)((int)this + 0x144) = param_3 + (int)puVar7;
              *(uint *)((int)this + 0x148) = param_3 + (int)puVar7;
            }
            *puVar7 = param_2;
            *(uint **)(*(int *)(*(int *)(uVar4 + 0x10) + 4 + iVar10) + 8 + iVar12) = puVar7 + 1;
            FUN_0093a700(*(int **)((int)this + 0x134),
                         *(undefined2 **)
                          (*(int *)(*(int *)(uVar4 + 0x10) + 4 + iVar10) + 8 + iVar12),param_2,0);
            param_4 = param_4 + 1;
            iVar12 = iVar12 + 0xc;
          } while (param_4 < *(ushort *)(*(int *)(uVar4 + 0x10) + 2 + iVar10));
        }
        local_c = local_c + 1;
        iVar10 = iVar10 + 8;
      } while (local_c < *(ushort *)(uVar4 + 0xc));
      return CONCAT31((int3)(local_c >> 8),1);
    }
    break;
  case 0x4: ;
    if (param_3 != 1) {
      if (param_3 == 2) {
        FUN_0089ed70(this,(undefined2 *)&param_3);
        uVar4 = param_4;
        puVar1 = (ushort *)(param_4 + 0x18);
        FUN_0089ed70(this,puVar1);
        piVar5 = FUN_0089f1d0((void *)((int)this + 0x138),(uint)*puVar1);
        uVar9 = 0;
        *(int **)(uVar4 + 0x1c) = piVar5;
        if (*puVar1 != 0) {
          do {
            FUN_0093a700(*(int **)((int)this + 0x134),
                         (undefined2 *)(*(int *)(uVar4 + 0x1c) + uVar9 * 8),1,0);
            uVar9 = uVar9 + 1;
          } while (uVar9 < *puVar1);
        }
        local_c = 0;
        if (*puVar1 != 0) {
          iVar10 = 0;
          do {
            uVar2 = *(ushort *)(*(int *)(uVar4 + 0x1c) + iVar10);
            if (uVar2 == 0) {
              *(undefined2 *)(*(int *)(uVar4 + 0x1c) + iVar10 + 2) = 0;
              *(undefined4 *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10) = 0;
            }
            else {
              (**(code **)(**(int **)((int)this + 0x134) + 0x28))((void *)(*(int *)((int)this + 0x134)), (uint)uVar2 + param_1,0);
              FUN_0093a700(*(int **)((int)this + 0x134),
                           (undefined2 *)(*(int *)(uVar4 + 0x1c) + 2 + iVar10),1,0);
              piVar5 = FUN_0089f220((void *)((int)this + 0x138),
                                    (uint)*(ushort *)(*(int *)(uVar4 + 0x1c) + 2 + iVar10));
              *(int **)(*(int *)(uVar4 + 0x1c) + 4 + iVar10) = piVar5;
              uVar9 = 0;
              if (*(short *)(*(int *)(uVar4 + 0x1c) + 2 + iVar10) != 0) {
                param_4 = 0;
                do {
                  FUN_0093a700(*(int **)((int)this + 0x134),
                               (undefined2 *)
                               (*(int *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10) + param_4),1,0);
                  param_4 = param_4 + 0x10;
                  uVar9 = uVar9 + 1;
                } while (uVar9 < *(ushort *)(*(int *)(uVar4 + 0x1c) + 2 + iVar10));
              }
              param_4 = 0;
              if (*(short *)(*(int *)(uVar4 + 0x1c) + 2 + iVar10) != 0) {
                iVar12 = 0;
                do {
                  (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                            ((void *)(*(int *)((int)this + 0x134)), (uint)*(ushort *)(*(int *)(uVar4 + 0x1c) + iVar10) +
                             (uint)*(ushort *)
                                    (*(int *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10) + iVar12) +
                             param_1,0);
                  FUN_0093a700(*(int **)((int)this + 0x134),
                               (undefined2 *)
                               (*(int *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10) + 2 + iVar12),1,0);
                  uVar9 = (uint)*(ushort *)
                                 (*(int *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10) + 2 + iVar12);
                  uStack_8 = uVar9 - 1;
                  param_2 = uVar9 + 10 + uStack_8 & 0xfffffff8;
                  if (((int)((*(int *)((int)this + 0x140) - param_2) - *(int *)((int)this + 0x144))
                       < 0) && (uVar6 = AllocateNewBlock((void *)((int)this + 0x138),param_2),
                               (char)uVar6 == '\0')) {
                    piVar5 = (int *)0x0;
                  }
                  else {
                    piVar5 = *(int **)((int)this + 0x144);
                    *(uint *)((int)this + 0x144) = param_2 + (int)piVar5;
                    *(uint *)((int)this + 0x148) = param_2 + (int)piVar5;
                  }
                  *piVar5 = uStack_8;
                  *(int **)(*(int *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10) + 4 + iVar12) = piVar5 + 1
                  ;
                  FUN_0093a700(*(int **)((int)this + 0x134),
                               (undefined2 *)
                               (*(int *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10) + 8 + iVar12),1,0);
                  uStack_8 = (uint)*(ushort *)
                                    (*(int *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10) + 8 + iVar12);
                  param_2 = uStack_8 * 4 + 0xb & 0xfffffff8;
                  if (((int)((*(int *)((int)this + 0x140) - param_2) - *(int *)((int)this + 0x144))
                       < 0) && (uVar6 = AllocateNewBlock((void *)((int)this + 0x138),param_2),
                               (char)uVar6 == '\0')) {
                    puVar7 = (uint *)0x0;
                  }
                  else {
                    puVar7 = *(uint **)((int)this + 0x144);
                    *(uint *)((int)this + 0x144) = param_2 + (int)puVar7;
                    *(uint *)((int)this + 0x148) = param_2 + (int)puVar7;
                  }
                  *puVar7 = uStack_8;
                  *(uint **)(*(int *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10) + 0xc + iVar12) =
                       puVar7 + 1;
                  iVar3 = *(int *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10);
                  FUN_0093a700(*(int **)((int)this + 0x134),*(undefined2 **)(iVar3 + iVar12 + 4),
                               *(ushort *)(iVar3 + 2 + iVar12) - 1,0);
                  iVar3 = *(int *)(*(int *)(uVar4 + 0x1c) + 4 + iVar10);
                  FUN_0093a700(*(int **)((int)this + 0x134),*(undefined2 **)(iVar3 + 0xc + iVar12),
                               (uint)*(ushort *)(iVar3 + 8 + iVar12) * 2,0);
                  param_4 = param_4 + 1;
                  iVar12 = iVar12 + 0x10;
                } while (param_4 < *(ushort *)(*(int *)(uVar4 + 0x1c) + 2 + iVar10));
              }
            }
            local_c = local_c + 1;
            iVar10 = iVar10 + 8;
          } while (local_c < *(ushort *)(uVar4 + 0x18));
        }
        uVar6 = FUN_0089f4b0(this,uVar4 + 0xc,(param_3 & 0xffff) + param_1);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
      *(undefined4 *)(param_4 + 0xc) = 0;
      *(undefined4 *)(param_4 + 0x10) = 0;
      *(undefined4 *)(param_4 + 0x14) = 0;
      *(undefined4 *)(param_4 + 0x18) = 0;
      return 1;
    }
    goto LAB_008a052d;
  case 0x5: ;
    if (param_3 != 1) {
      if (param_3 != 2) {
        *(undefined4 *)(param_4 + 0xc) = 0;
        *(undefined4 *)(param_4 + 0x10) = 0;
        *(undefined4 *)(param_4 + 0x14) = 0;
        *(undefined4 *)(param_4 + 0x18) = 0;
        *(undefined4 *)(param_4 + 0x1c) = 0;
        *(undefined4 *)(param_4 + 0x20) = 0;
        *(undefined4 *)(param_4 + 0x24) = 0;
        *(undefined4 *)(param_4 + 0x28) = 0;
        return 1;
      }
      FUN_0089ed70(this,(undefined2 *)&param_3);
      FUN_0089ed70(this,(undefined2 *)&param_2);
      FUN_0089ed70(this,local_10);
      uVar4 = param_4;
      puVar1 = (ushort *)(param_4 + 0x30);
      FUN_0089ed70(this,puVar1);
      piVar5 = FUN_0089f1d0((void *)((int)this + 0x138),(uint)*puVar1);
      uVar9 = 0;
      *(int **)(uVar4 + 0x34) = piVar5;
      if (*puVar1 != 0) {
        do {
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(uVar4 + 0x34) + uVar9 * 8),1,0);
          uVar9 = uVar9 + 1;
        } while (uVar9 < *puVar1);
      }
      local_c = 0;
      if (*puVar1 != 0) {
        iVar10 = 0;
        do {
          uVar2 = *(ushort *)(*(int *)(uVar4 + 0x34) + iVar10);
          if (uVar2 == 0) {
            *(undefined2 *)(*(int *)(uVar4 + 0x34) + iVar10 + 2) = 0;
            *(undefined4 *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) = 0;
          }
          else {
            (**(code **)(**(int **)((int)this + 0x134) + 0x28))((void *)(*(int *)((int)this + 0x134)), (uint)uVar2 + param_1,0);
            FUN_0093a700(*(int **)((int)this + 0x134),
                         (undefined2 *)(*(int *)(uVar4 + 0x34) + 2 + iVar10),1,0);
            piVar5 = FUN_0089f270((void *)((int)this + 0x138),
                                  (uint)*(ushort *)(*(int *)(uVar4 + 0x34) + 2 + iVar10));
            *(int **)(*(int *)(uVar4 + 0x34) + 4 + iVar10) = piVar5;
            uVar9 = 0;
            if (*(short *)(*(int *)(uVar4 + 0x34) + 2 + iVar10) != 0) {
              param_4 = 0;
              do {
                FUN_0093a700(*(int **)((int)this + 0x134),
                             (undefined2 *)(*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + param_4)
                             ,1,0);
                param_4 = param_4 + 0x20;
                uVar9 = uVar9 + 1;
              } while (uVar9 < *(ushort *)(*(int *)(uVar4 + 0x34) + 2 + iVar10));
            }
            param_4 = 0;
            if (*(short *)(*(int *)(uVar4 + 0x34) + 2 + iVar10) != 0) {
              iVar12 = 0;
              do {
                (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                          ((void *)(*(int *)((int)this + 0x134)), (uint)*(ushort *)(*(int *)(uVar4 + 0x34) + iVar10) +
                           (uint)*(ushort *)(*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + iVar12)
                           + param_1,0);
                FUN_0093a700(*(int **)((int)this + 0x134),
                             (undefined2 *)
                             (*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + 2 + iVar12),1,0);
                iVar3 = *(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10);
                uVar2 = *(ushort *)(iVar3 + 2 + iVar12);
                if (uVar2 == 0) {
                  *(undefined4 *)(iVar3 + iVar12 + 4) = 0;
                }
                else {
                  uStack_4 = (uint)uVar2;
                  uStack_8 = uStack_4 * 2 + 0xb & 0xfffffff8;
                  if (((int)((*(int *)((int)this + 0x140) - uStack_8) - *(int *)((int)this + 0x144))
                       < 0) && (uVar6 = AllocateNewBlock((void *)((int)this + 0x138),uStack_8),
                               (char)uVar6 == '\0')) {
                    puVar7 = (uint *)0x0;
                  }
                  else {
                    puVar7 = *(uint **)((int)this + 0x144);
                    *(uint *)((int)this + 0x144) = uStack_8 + (int)puVar7;
                    *(uint *)((int)this + 0x148) = uStack_8 + (int)puVar7;
                  }
                  *puVar7 = uStack_4;
                  *(uint **)(*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + 4 + iVar12) =
                       puVar7 + 1;
                  iVar3 = *(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10);
                  FUN_0093a700(*(int **)((int)this + 0x134),*(undefined2 **)(iVar3 + 4 + iVar12),
                               (uint)*(ushort *)(iVar3 + 2 + iVar12),0);
                }
                FUN_0093a700(*(int **)((int)this + 0x134),
                             (undefined2 *)
                             (*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + 8 + iVar12),1,0);
                iVar3 = *(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + iVar12;
                uVar2 = *(ushort *)(iVar3 + 8);
                if (uVar2 < 2) {
                  *(undefined4 *)(iVar3 + 0xc) = 0;
                }
                else {
                  uStack_4 = uVar2 - 1;
                  uStack_8 = uVar2 + 10 + uStack_4 & 0xfffffff8;
                  if (((int)((*(int *)((int)this + 0x140) - uStack_8) - *(int *)((int)this + 0x144))
                       < 0) && (uVar6 = AllocateNewBlock((void *)((int)this + 0x138),uStack_8),
                               (char)uVar6 == '\0')) {
                    puVar7 = (uint *)0x0;
                  }
                  else {
                    puVar7 = *(uint **)((int)this + 0x144);
                    *(uint *)((int)this + 0x144) = uStack_8 + (int)puVar7;
                    *(uint *)((int)this + 0x148) = uStack_8 + (int)puVar7;
                  }
                  *puVar7 = uStack_4;
                  *(uint **)(*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + 0xc + iVar12) =
                       puVar7 + 1;
                  iVar3 = *(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10);
                  FUN_0093a700(*(int **)((int)this + 0x134),*(undefined2 **)(iVar3 + 0xc + iVar12),
                               *(ushort *)(iVar3 + 8 + iVar12) - 1,0);
                }
                FUN_0093a700(*(int **)((int)this + 0x134),
                             (undefined2 *)
                             (*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + 0x10 + iVar12),1,0);
                iVar3 = *(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + iVar12;
                uVar2 = *(ushort *)(iVar3 + 0x10);
                if (uVar2 == 0) {
                  *(undefined4 *)(iVar3 + 0x14) = 0;
                }
                else {
                  uStack_4 = (uint)uVar2;
                  uStack_8 = uStack_4 * 2 + 0xb & 0xfffffff8;
                  if (((int)((*(int *)((int)this + 0x140) - uStack_8) - *(int *)((int)this + 0x144))
                       < 0) && (uVar6 = AllocateNewBlock((void *)((int)this + 0x138),uStack_8),
                               (char)uVar6 == '\0')) {
                    puVar7 = (uint *)0x0;
                  }
                  else {
                    puVar7 = *(uint **)((int)this + 0x144);
                    *(uint *)((int)this + 0x144) = uStack_8 + (int)puVar7;
                    *(uint *)((int)this + 0x148) = uStack_8 + (int)puVar7;
                  }
                  *puVar7 = uStack_4;
                  *(uint **)(*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + 0x14 + iVar12) =
                       puVar7 + 1;
                  iVar3 = *(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10);
                  FUN_0093a700(*(int **)((int)this + 0x134),*(undefined2 **)(iVar3 + 0x14 + iVar12),
                               (uint)*(ushort *)(iVar3 + 0x10 + iVar12),0);
                }
                FUN_0093a700(*(int **)((int)this + 0x134),
                             (undefined2 *)
                             (*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + 0x18 + iVar12),1,0);
                uStack_4 = (uint)*(ushort *)
                                  (*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + 0x18 + iVar12);
                uStack_8 = uStack_4 * 4 + 0xb & 0xfffffff8;
                if (((int)((*(int *)((int)this + 0x140) - uStack_8) - *(int *)((int)this + 0x144)) <
                     0) && (uVar6 = AllocateNewBlock((void *)((int)this + 0x138),uStack_8),
                           (char)uVar6 == '\0')) {
                  puVar7 = (uint *)0x0;
                }
                else {
                  puVar7 = *(uint **)((int)this + 0x144);
                  *(uint *)((int)this + 0x144) = uStack_8 + (int)puVar7;
                  *(uint *)((int)this + 0x148) = uStack_8 + (int)puVar7;
                }
                *puVar7 = uStack_4;
                *(uint **)(*(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10) + 0x1c + iVar12) =
                     puVar7 + 1;
                iVar3 = *(int *)(*(int *)(uVar4 + 0x34) + 4 + iVar10);
                FUN_0093a700(*(int **)((int)this + 0x134),*(undefined2 **)(iVar3 + iVar12 + 0x1c),
                             (uint)*(ushort *)(iVar3 + 0x18 + iVar12) * 2,0);
                param_4 = param_4 + 1;
                iVar12 = iVar12 + 0x20;
              } while (param_4 < *(ushort *)(*(int *)(uVar4 + 0x34) + 2 + iVar10));
            }
          }
          local_c = local_c + 1;
          iVar10 = iVar10 + 8;
        } while (local_c < *(ushort *)(uVar4 + 0x30));
      }
      if ((short)param_3 == 0) {
        *(undefined4 *)(uVar4 + 0xc) = 0;
        *(undefined4 *)(uVar4 + 0x10) = 0;
        *(undefined4 *)(uVar4 + 0x14) = 0;
      }
      else {
        FUN_0089f4b0(this,uVar4 + 0xc,(param_3 & 0xffff) + param_1);
      }
      if ((short)param_2 == 0) {
        *(undefined4 *)(uVar4 + 0x18) = 0;
        *(undefined4 *)(uVar4 + 0x1c) = 0;
        *(undefined4 *)(uVar4 + 0x20) = 0;
      }
      else {
        FUN_0089f4b0(this,uVar4 + 0x18,(param_2 & 0xffff) + param_1);
      }
      if (local_10[0] == 0) {
        *(undefined4 *)(uVar4 + 0x24) = 0;
        *(undefined4 *)(uVar4 + 0x28) = 0;
        *(undefined4 *)(uVar4 + 0x2c) = 0;
        return 1;
      }
      uVar6 = FUN_0089f4b0(this,uVar4 + 0x24,(uint)local_10[0] + param_1);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
LAB_008a052d: ;
    *(undefined4 *)(param_4 + 0xc) = 0;
    *(undefined4 *)(param_4 + 0x10) = 0;
    return 1;
  case 0x6: ;
    *(undefined4 *)(param_4 + 0xc) = 0;
    *(undefined4 *)(param_4 + 0x10) = 0;
    *(undefined4 *)(param_4 + 0x14) = 0;
    return 1;
  case 0x7: ;
    piVar5 = (int *)0x0;
    *(undefined4 *)(param_4 + 0xc) = 0;
    *(undefined4 *)(param_4 + 0x10) = 0;
    *(undefined4 *)(param_4 + 0x14) = 0;
    *(undefined4 *)(param_4 + 0x18) = 0;
    *(undefined4 *)(param_4 + 0x1c) = 0;
    *(undefined4 *)(param_4 + 0x20) = 0;
  }
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}
#undef local_10
#undef local_c
#undef uStack_8
#undef uStack_4

// FUN_008a0b50 @ 0x008a0b50 (SporeApp(V2).c:729603) [ci_lift, regvars, vcall_this]
undefined4 FUN_008a0b50_ghidra(void *this, int param_1, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int unaff_retaddr;
  int iStack_4;
  
  iVar1 = iStack_4;
  (**(code **)(**(int **)((int)this + 0x134) + 0x28))((void *)(*(int *)((int)this + 0x134)), param_2,0);
  FUN_0093a700(*(int **)((int)this + 0x134),(ushort *)(iStack_4 + 2),1,0);
  uVar8 = (uint)*(ushort *)(iStack_4 + 2);
  uVar9 = uVar8 * 0x10 + 8;
  if (((int)((*(int *)((int)this + 0x140) - *(int *)((int)this + 0x144)) - uVar9) < 0) &&
     (uVar2 = AllocateNewBlock((void *)((int)this + 0x138),uVar9), (char)uVar2 == '\0')) {
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3 = *(uint **)((int)this + 0x144);
    *(uint **)((int)this + 0x144) = puVar3 + uVar8 * 4 + 2;
    *(uint **)((int)this + 0x148) = puVar3 + uVar8 * 4 + 2;
  }
  *puVar3 = uVar8;
  uVar8 = 0;
  *(uint **)(iStack_4 + 4) = puVar3 + 1;
  if (*(short *)(iStack_4 + 2) != 0) {
    iVar5 = 0;
    do {
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(iStack_4 + 4) + iVar5),1,0);
      uVar8 = uVar8 + 1;
      iVar5 = iVar5 + 0x10;
    } while (uVar8 < *(ushort *)(iStack_4 + 2));
  }
  iVar5 = 0;
  uVar9 = 0;
  uVar8 = 0;
  if (*(short *)(iStack_4 + 2) != 0) {
    do {
      (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                ((void *)(*(int *)((int)this + 0x134)), (uint)*(ushort *)(iVar5 + *(int *)(iStack_4 + 4)) + unaff_retaddr,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(iVar5 + 2 + *(int *)(iStack_4 + 4)),1
                   ,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(iVar5 + 4 + *(int *)(iStack_4 + 4)),1
                   ,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(iVar5 + 6 + *(int *)(iStack_4 + 4)),1
                   ,0);
      uVar9 = (uint)*(ushort *)(iVar5 + 6 + *(int *)(iStack_4 + 4));
      uVar6 = uVar9 * 2 + 0xb & 0xfffffff8;
      if (((int)((*(int *)((int)this + 0x140) - uVar6) - *(int *)((int)this + 0x144)) < 0) &&
         (uVar2 = AllocateNewBlock((void *)((int)this + 0x138),uVar6), (char)uVar2 == '\0')) {
        puVar3 = (uint *)0x0;
      }
      else {
        puVar3 = *(uint **)((int)this + 0x144);
        *(uint *)((int)this + 0x144) = uVar6 + (int)puVar3;
        *(uint *)((int)this + 0x148) = uVar6 + (int)puVar3;
      }
      *puVar3 = uVar9;
      *(uint **)(iVar5 + 8 + *(int *)(iStack_4 + 4)) = puVar3 + 1;
      FUN_0093a700(*(int **)((int)this + 0x134),*(undefined2 **)(*(int *)(iStack_4 + 4) + 8 + iVar5)
                   ,(uint)*(ushort *)(*(int *)(iStack_4 + 4) + 6 + iVar5),0);
      uVar9 = uVar8 + 1;
      iVar5 = iVar5 + 0x10;
      uVar8 = uVar9;
    } while (uVar9 < *(ushort *)(iStack_4 + 2));
  }
  iVar5 = 0;
  uVar8 = 0;
  if (*(short *)(iStack_4 + 2) != 0) {
    do {
      if (param_1 == 4) {
        uVar6 = (uint)*(ushort *)(iVar5 + 6 + *(int *)(iVar1 + 4));
        uVar9 = uVar6 * 0x38 + 8;
        if (((int)((*(int *)((int)this + 0x140) - *(int *)((int)this + 0x144)) - uVar9) < 0) &&
           (uVar2 = AllocateNewBlock((void *)((int)this + 0x138),uVar9), (char)uVar2 == '\0')) {
          puVar3 = (uint *)0x0;
        }
        else {
          puVar3 = *(uint **)((int)this + 0x144);
          *(uint **)((int)this + 0x144) = puVar3 + uVar6 * 0xe + 2;
          *(uint **)((int)this + 0x148) = puVar3 + uVar6 * 0xe + 2;
        }
        *puVar3 = uVar6;
        *(uint **)(iVar5 + 0xc + *(int *)(iVar1 + 4)) = puVar3 + 1;
        uVar9 = 0;
        if (*(short *)(iVar5 + 6 + *(int *)(iVar1 + 4)) != 0) {
          iStack_4 = 0;
          do {
            iVar7 = (uint)*(ushort *)(iVar5 + *(int *)(iVar1 + 4)) +
                    (uint)*(ushort *)(*(int *)(iVar5 + 8 + *(int *)(iVar1 + 4)) + uVar9 * 2) +
                    unaff_retaddr;
            (**(code **)(**(int **)((int)this + 0x134) + 0x28))((void *)(*(int *)((int)this + 0x134)), iVar7,0);
            FUN_0093a700(*(int **)((int)this + 0x134),
                         (undefined2 *)(*(int *)(iVar5 + 0xc + *(int *)(iVar1 + 4)) + iStack_4),1,0)
            ;
            FUN_0093a700(*(int **)((int)this + 0x134),
                         (undefined2 *)(*(int *)(iVar5 + 0xc + *(int *)(iVar1 + 4)) + 2 + iStack_4),
                         1,0);
            puVar4 = (ushort *)(*(int *)(*(int *)(iVar1 + 4) + 0xc + iVar5) + iStack_4);
            FUN_0089fd50(this,iVar7,(uint)*(ushort *)(*(int *)(iVar1 + 4) + iVar5 + 2),(uint)*puVar4
                         ,(uint)puVar4);
            iStack_4 = iStack_4 + 0x38;
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(ushort *)(iVar5 + 6 + *(int *)(iVar1 + 4)));
        }
        uVar9 = 0;
        if (*(short *)(iVar5 + 6 + *(int *)(iVar1 + 4)) != 0) {
          iStack_4 = 0;
          do {
            puVar4 = (ushort *)(iVar5 + *(int *)(iVar1 + 4));
            iVar7 = *(int *)(iVar5 + 0xc + *(int *)(iVar1 + 4)) + iStack_4;
            FUN_0089f600(this,iVar7 + 4,
                         (uint)*puVar4 +
                         (uint)*(ushort *)(iVar7 + 2) + unaff_retaddr +
                         (uint)*(ushort *)(*(int *)(puVar4 + 4) + uVar9 * 2));
            iStack_4 = iStack_4 + 0x38;
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(ushort *)(iVar5 + 6 + *(int *)(iVar1 + 4)));
        }
      }
      uVar9 = uVar8 + 1;
      iVar5 = iVar5 + 0x10;
      uVar8 = uVar9;
    } while (uVar9 < *(ushort *)(iVar1 + 2));
  }
  return CONCAT31((int3)(uVar9 >> 8),1);
}

// FUN_008a0ef0 @ 0x008a0ef0 (SporeApp(V2).c:729740) [ci_lift, vcall_this]
undefined4 FUN_008a0ef0_ghidra(void *param_1)
{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  
  if (*(int *)((int)param_1 + 0x54) != 0) {
    (**(code **)(**(int **)((int)param_1 + 0x134) + 0x28))((void *)(*(int *)((int)param_1 + 0x134)), *(int *)((int)param_1 + 0x54),0);
    (**(code **)(**(int **)((int)param_1 + 0x134) + 0x30))((void *)(*(int *)((int)param_1 + 0x134)), (int)param_1 + 0xe8,0x24);
    sVar1 = *(short *)((int)param_1 + 0xec);
    if (sVar1 != 0) {
      uVar2 = CONCAT11((char)sVar1,(char)((ushort)sVar1 >> 8));
      *(ushort *)((int)param_1 + 0xec) = uVar2;
      FUN_0089f720(param_1,(int)param_1 + 0xf4,(uint)uVar2 + *(int *)((int)param_1 + 0x54));
    }
    sVar1 = *(short *)((int)param_1 + 0xee);
    if (sVar1 != 0) {
      uVar2 = CONCAT11((char)sVar1,(char)((ushort)sVar1 >> 8));
      *(ushort *)((int)param_1 + 0xee) = uVar2;
      FUN_0089fb80(param_1,(int)param_1 + 0xfc,(uint)uVar2 + *(int *)((int)param_1 + 0x54));
    }
    uVar2 = *(ushort *)((int)param_1 + 0xf0);
    uVar3 = (uint)uVar2;
    if (uVar2 != 0) {
      uVar2 = CONCAT11((char)uVar2,(char)(uVar2 >> 8));
      *(ushort *)((int)param_1 + 0xf0) = uVar2;
      uVar3 = FUN_008a0b50(param_1,(int)param_1 + 0x104,(uint)uVar2 + *(int *)((int)param_1 + 0x54))
      ;
    }
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  return 0;
}

// FUN_008a11c0 @ 0x008a11c0 (SporeApp(V2).c:729883) [frame]
void FUN_008a11c0(void *this, int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  void *_Src;
  void *_Dst;
  int *piVar1;
  int *piVar2;
  ushort *puVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar2 = FUN_0089f000((void *)((int)this + 0xc),param_1,param_2,'\0');
  param_1 = (int *)((param_3[1] - *param_3) / 0x60);
  if (param_1 != (int *)0x0) {
    param_2 = (int *)0x0;
    do {
      piVar4 = (int *)(*param_3 + (int)param_2);
      uVar5 = 0;
      if (*(ushort *)(piVar2 + 1) != 0) {
        puVar3 = (ushort *)piVar2[2];
        do {
          piVar6 = (int *)((uint)*puVar3 * 0x10 + *(int *)((int)this + 0x18));
          if (*piVar6 == *piVar4) {
            _Src = (void *)piVar4[3];
            _Dst = (void *)piVar4[2];
            memcpy(_Dst,_Src,0);
            piVar4[3] = piVar4[3] + ((int)_Src - (int)_Dst >> 2) * -4;
            uVar5 = 0;
            if ((short)piVar6[2] != 0) {
              do {
                piVar1 = (int *)piVar4[3];
                local_4 = (uint)*(ushort *)(piVar6[3] + uVar5 * 2) * 0x10 +
                          *(int *)((int)this + 0x20);
                if (piVar1 < (int *)piVar4[4]) {
                  piVar4[3] = (int)(piVar1 + 1);
                  if (piVar1 != (int *)0x0) {
                    *piVar1 = local_4;
                  }
                }
                else {
                  FUN_00899480(piVar4 + 2,piVar1,&local_4);
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 < *(ushort *)(piVar6 + 2));
            }
            break;
          }
          uVar5 = uVar5 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar5 < *(ushort *)(piVar2 + 1));
      }
      param_2 = param_2 + 0x18;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  return;
}
#undef local_4

// FUN_008a1350 @ 0x008a1350 (SporeApp(V2).c:729966) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_008a1350_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x830);
  undefined4 stack0xfffff7d8;
  ushort *puVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined2 *unaff_ESI;
  uint uVar8;
#define uStack_830 GHIDRA_FVAR(uint, 0x830)
#define uStack_82c GHIDRA_FVAR(uint, 0x82c)
#define puStack_818 GHIDRA_FVAR(undefined2 *, 0x818)
  
  uStack_830 = *(uint *)((int)param_1 + 0x34);
  if (uStack_830 != 0) {
    uStack_82c = 0;
    (**(code **)(**(int **)((int)param_1 + 0x134) + 0x28))((void *)(*(int *)((int)param_1 + 0x134)));
    (**(code **)(**(int **)((int)param_1 + 0x134) + 0x30))((void *)(*(int *)((int)param_1 + 0x134)), (int)param_1 + 0xa0,0x48);
    sVar2 = *(short *)((int)param_1 + 0xa4);
    if (sVar2 != 0) {
      uVar3 = CONCAT11((char)sVar2,(char)((ushort)sVar2 >> 8));
      *(ushort *)((int)param_1 + 0xa4) = uVar3;
      FUN_0089f4b0(param_1,(int)param_1 + 0xac,(uint)uVar3 + *(int *)((int)param_1 + 0x34));
    }
    sVar2 = *(short *)((int)param_1 + 0xa6);
    if (sVar2 != 0) {
      uVar3 = CONCAT11((char)sVar2,(char)((ushort)sVar2 >> 8));
      *(ushort *)((int)param_1 + 0xa6) = uVar3;
      (**(code **)(**(int **)((int)param_1 + 0x134) + 0x28))
                ((void *)(*(int *)((int)param_1 + 0x134)), (uint)uVar3 + *(int *)((int)param_1 + 0x34),0);
      FUN_0093a700(*(int **)((int)param_1 + 0x134),(undefined2 *)((int)param_1 + 0xb8),1,0);
      puVar1 = (ushort *)((int)param_1 + 0xc4);
      FUN_0093a700(*(int **)((int)param_1 + 0x134),puVar1,1,0);
      uStack_830 = 0;
      FUN_008a12f0(&stack0xfffff7d8,(uint)*puVar1,(undefined2 *)&uStack_830);
      FUN_0093a700(*(int **)((int)param_1 + 0x134),unaff_ESI,(uint)*puVar1,0);
      piVar5 = FUN_0089f1d0((void *)((int)param_1 + 0x138),(uint)*puVar1);
      *(int **)((int)param_1 + 200) = piVar5;
      uStack_830 = 0;
      if (*puVar1 != 0) {
        do {
          uVar8 = uStack_830;
          (**(code **)(**(int **)((int)param_1 + 0x134) + 0x28))
                    ((void *)(*(int *)((int)param_1 + 0x134)), (uint)(ushort)unaff_ESI[uStack_830] + (uint)*(ushort *)((int)param_1 + 0xa6) +
                     *(int *)((int)param_1 + 0x34),0);
          iVar4 = uVar8 * 8;
          FUN_0093a700(*(int **)((int)param_1 + 0x134),
                       (undefined2 *)(*(int *)((int)param_1 + 200) + iVar4),1,0);
          uStack_82c = (uint)*(ushort *)(*(int *)((int)param_1 + 200) + iVar4);
          uVar8 = uStack_82c * 2 + 0xb & 0xfffffff8;
          if (((int)((*(int *)((int)param_1 + 0x140) - *(int *)((int)param_1 + 0x144)) - uVar8) < 0)
             && (uVar6 = AllocateNewBlock((void *)((int)param_1 + 0x138),uVar8), (char)uVar6 == '\0')) {
            puVar7 = (uint *)0x0;
          }
          else {
            puVar7 = *(uint **)((int)param_1 + 0x144);
            *(uint *)((int)param_1 + 0x144) = uVar8 + (int)puVar7;
            *(uint *)((int)param_1 + 0x148) = uVar8 + (int)puVar7;
          }
          *puVar7 = uStack_82c;
          *(uint **)(*(int *)((int)param_1 + 200) + 4 + iVar4) = puVar7 + 1;
          FUN_0093a700(*(int **)((int)param_1 + 0x134),
                       *(undefined2 **)(iVar4 + 4 + *(int *)((int)param_1 + 200)),
                       (uint)*(ushort *)(iVar4 + *(int *)((int)param_1 + 200)),0);
          uStack_830 = uStack_830 + 1;
        } while (uStack_830 < *(ushort *)((int)param_1 + 0xc4));
      }
      FUN_0089f600(param_1,(int)param_1 + 0xbc,
                   (uint)*(ushort *)((int)param_1 + 0xb8) + (uint)*(ushort *)((int)param_1 + 0xa6) +
                   *(int *)((int)param_1 + 0x34));
      if ((unaff_ESI != (undefined2 *)0x0) && (unaff_ESI != puStack_818)) {
        FUN_00f47380((int)unaff_ESI);
      }
    }
    if (*(short *)((int)param_1 + 0xa8) != 0) {
      *(undefined4 *)((int)param_1 + 0xcc) = 0;
      *(undefined4 *)((int)param_1 + 0xd0) = 0;
      *(undefined4 *)((int)param_1 + 0xd4) = 0;
      *(undefined4 *)((int)param_1 + 0xd8) = 0;
    }
    uVar3 = *(ushort *)((int)param_1 + 0xaa);
    uVar8 = (uint)uVar3;
    if (uVar3 != 0) {
      uVar3 = CONCAT11((char)uVar3,(char)(uVar3 >> 8));
      *(ushort *)((int)param_1 + 0xaa) = uVar3;
      uVar8 = FUN_0089f4b0(param_1,(int)param_1 + 0xdc,(uint)uVar3 + *(int *)((int)param_1 + 0x34));
    }
    return CONCAT31((int3)(uVar8 >> 8),1);
  }
  return 0;
}
#undef uStack_830
#undef uStack_82c
#undef puStack_818
