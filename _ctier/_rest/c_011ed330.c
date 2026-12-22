/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011ed330 @ 0x011ed330 (SporeApp(V2).c:2230584)
#undef _DAT_016f5bd4
#define _DAT_016f5bd4 (*(undefined4 *)GIMG(0x16f5bd4))
void FUN_011ed330(undefined4 param_1)
{
  _DAT_016f5bd4 = param_1;
  return;
}
#undef _DAT_016f5bd4

// FUN_011ed340 @ 0x011ed340 (SporeApp(V2).c:2230595)
#undef _DAT_016f5bd8
#define _DAT_016f5bd8 (*(undefined4 *)GIMG(0x16f5bd8))
void FUN_011ed340(undefined4 param_1)
{
  _DAT_016f5bd8 = param_1;
  return;
}
#undef _DAT_016f5bd8

// FUN_011ed3f0 @ 0x011ed3f0 (SporeApp(V2).c:2230651)
void FUN_011ed3f0(undefined4 *param_1)
{
  if ((HANDLE)*param_1 != (HANDLE)0x0) {
    CloseHandle((HANDLE)*param_1);
  }
  return;
}

// rw_graphics_CompiledState_Fixup @ 0x011ed690 (SporeApp(V2).c:2230790)
undefined4 rw_graphics_CompiledState_Fixup(int param_1, void *param_2)
{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  
  if (*(uint *)(param_1 + 0x18) != 0) {
    iVar2 = FUN_011fa000(*(uint *)(param_1 + 0x18));
    *(int *)(param_1 + 0x18) = iVar2;
  }
  uVar3 = *(uint *)(param_1 + 8);
  puVar5 = (uint *)(param_1 + 0x2bU & 0xfffffff0);
  if (uVar3 != 0) {
    if ((uVar3 & 1) != 0) {
      if ((uVar3 & 2) == 0) {
        puVar5 = puVar5 + 0x10;
      }
      else {
        uVar3 = FUN_011e2300(*(void **)((int)param_2 + 0x78),*puVar5);
        *puVar5 = uVar3;
        puVar5 = puVar5 + 1;
      }
    }
    if ((*(uint *)(param_1 + 8) & 0x100000) != 0) {
      FUN_011f2e10((int *)puVar5);
      puVar5 = puVar5 + ((ushort)puVar5[3] + 2) * 3;
    }
    if ((*(byte *)(param_1 + 8) & 8) != 0) {
      uVar3 = FUN_011f42c0((uint)(ushort)*puVar5,param_2);
      uVar1 = (ushort)uVar3;
      *(ushort *)puVar5 = uVar1;
      puVar6 = puVar5;
      while (puVar5 = puVar6 + 2, uVar1 != 0) {
        if ((ushort)puVar6[1] == 0) {
          uVar4 = FUN_011e2300(*(void **)((int)param_2 + 0x78),*puVar5);
          *puVar5 = uVar4;
          if (uVar4 == 0) {
            *puVar5 = (&DAT_016fa5f4)[(uVar3 & 0xffff) * 8];
          }
          puVar6 = puVar6 + 3;
        }
        else {
          iVar2 = (int)puVar5 + (uint)*(ushort *)((int)puVar6 + 2);
          if ((code *)(&DAT_016fa600)[(uVar3 & 0xffff) * 8] != (code *)0x0) {
            (*(code *)(&DAT_016fa600)[(uVar3 & 0xffff) * 8])(iVar2,param_2);
          }
          puVar6 = (uint *)(iVar2 + (uint)(ushort)puVar6[1]);
        }
        uVar3 = FUN_011f42c0((uint)(ushort)*puVar6,param_2);
        uVar1 = (ushort)uVar3;
        *(ushort *)puVar6 = uVar1;
      }
    }
    uVar3 = *(uint *)(param_1 + 8);
    if ((uVar3 & 0x10) != 0) {
      puVar5 = puVar5 + 4;
    }
    if ((uVar3 & 0x20) != 0) {
      puVar5 = puVar5 + 3;
    }
    if ((uVar3 & 0x3fc0) != 0) {
      iVar2 = 6;
      do {
        uVar4 = 1 << ((byte)iVar2 & 0x1f);
        if ((uVar3 & 0x3fc0) < uVar4) break;
        if ((*(uint *)(param_1 + 8) & uVar4) != 0) {
          uVar4 = FUN_011e2300(*(void **)((int)param_2 + 0x78),*puVar5);
          *puVar5 = uVar4;
          if (uVar4 != 0) {
            puVar5 = puVar5 + 1;
          }
        }
        uVar4 = iVar2 - 5;
        iVar2 = iVar2 + 1;
      } while (uVar4 < 8);
    }
    uVar3 = *(uint *)(param_1 + 8);
    if ((char)(uVar3 >> 8) < '\0') {
      puVar5 = (uint *)((int)puVar5 + 0x11);
    }
    if ((uVar3 & 0xf0000) != 0) {
      if ((uVar3 & 0x10000) != 0) {
        puVar5 = puVar5 + 1;
      }
      if ((uVar3 & 0xe0000) != 0) {
        if ((uVar3 & 0x20000) != 0) {
          puVar5 = puVar5 + 3;
        }
        if ((uVar3 & 0x40000) != 0) {
          puVar5 = puVar5 + 1;
        }
        if ((uVar3 & 0x80000) != 0) {
          puVar5 = puVar5 + 1;
        }
      }
    }
  }
  uVar3 = *(uint *)(param_1 + 0x14);
  if (uVar3 != 0) {
    if ((uVar3 & 0x20000) != 0) {
      puVar5 = puVar5 + 7;
    }
    if ((uVar3 & 0x40000) != 0) {
      puVar5 = puVar5 + 0x11;
    }
    if ((uVar3 & 0x80000) != 0) {
      puVar5 = puVar5 + 0x11;
    }
  }
  if ((*(uint *)(param_1 + 0x10) & 0x20000) != 0) {
    puVar5 = puVar5 + 1;
    do {
      puVar5 = puVar5 + 1;
      do {
        puVar6 = puVar5;
        puVar5 = puVar6 + 2;
      } while (puVar6[1] != 0xffffffff);
      puVar5 = puVar6 + 3;
    } while (puVar6[2] != 0xffffffff);
  }
  if (((*(uint *)(param_1 + 0x10) & 0x100000) != 0) && (*puVar5 != 0xffffffff)) {
    uVar3 = FUN_011e2300(*(void **)((int)param_2 + 0x78),*puVar5);
    *puVar5 = uVar3;
  }
  if ((*(uint *)(param_1 + 0x10) & 0xdffff) != 0) {
    puVar5 = puVar5 + 2;
    do {
      if (*puVar5 != 0xffffffff) {
        uVar3 = FUN_011e2300(*(void **)((int)param_2 + 0x78),*puVar5);
        *puVar5 = uVar3;
      }
      puVar6 = puVar5 + 2;
      if (puVar5[1] != 0) {
        puVar6 = puVar5 + 3;
        do {
          puVar5 = puVar6 + 1;
          puVar6 = puVar6 + 2;
        } while (*puVar5 != 0xffffffff);
      }
      puVar7 = puVar6 + 1;
      if (*puVar6 != 0) {
        puVar7 = puVar6 + 2;
        do {
          puVar5 = puVar7 + 1;
          puVar7 = puVar7 + 2;
        } while (*puVar5 != 0xffffffff);
      }
      puVar5 = puVar7 + 1;
    } while (*puVar7 != 0xffffffff);
  }
  return 1;
}

// FUN_011ed910 @ 0x011ed910 (SporeApp(V2).c:2230950)
#undef DAT_016f89f8
#undef DAT_016f9110
#define DAT_016f89f8 (*(undefined *)GIMG(0x16f89f8))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
void FUN_011ed910(int param_1)
{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  
  uVar2 = *(uint *)(param_1 + 8);
  puVar3 = (ushort *)(param_1 + 0x2bU & 0xfffffff0);
  if ((uVar2 & 1) != 0) {
    if ((uVar2 & 2) == 0) {
      puVar3 = puVar3 + 0x20;
    }
    else {
      puVar3 = puVar3 + 2;
    }
  }
  puVar5 = puVar3;
  if ((uVar2 & 0x100000) != 0) {
    puVar5 = puVar3 + (puVar3[6] + 2) * 6;
    FUN_011f3130((undefined4 *)puVar3);
  }
  if ((*(byte *)(param_1 + 8) & 8) != 0) {
    uVar1 = *puVar5;
    while (uVar1 != 0) {
      if (puVar5[2] == 0) {
        puVar5 = puVar5 + 6;
      }
      else {
        iVar4 = (int)puVar5 + puVar5[1] + 8;
        if ((&DAT_016f65a8)[uVar1] == iVar4) {
          (&DAT_016f65a8)[uVar1] = 0;
          DAT_016f9110 = DAT_016f9110 | 8;
          uVar1 = *puVar5 >> 5;
          (&DAT_016f89f8)[uVar1] = (&DAT_016f89f8)[uVar1] | 1 << ((byte)*puVar5 & 0x1f);
        }
        puVar5 = (ushort *)(iVar4 + (uint)puVar5[2]);
      }
      uVar1 = *puVar5;
    }
  }
  return;
}
#undef DAT_016f89f8
#undef DAT_016f9110
#define DAT_016f89f8 (*(undefined4 *)GIMG(0x16f89f8))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))

// FUN_011ef6f0 @ 0x011ef6f0 (SporeApp(V2).c:2232746) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011ef6f0_ghidra(int *param_1, uint *param_2)
{
  return (undefined4)FUN_011eef30(param_1,param_2,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011ef710 @ 0x011ef710 (SporeApp(V2).c:2232755)
#undef DAT_016f5c0c
#define DAT_016f5c0c (*(undefined4 * *)GIMG(0x16f5c0c))
void FUN_011ef710(int param_1)
{
  int iVar1;
  
  for (iVar1 = DAT_016f5c0c; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x14)) {
    if (iVar1 == param_1) {
      return;
    }
  }
  if (DAT_016f5c0c == 0) {
    DAT_016f5c0c = param_1;
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  *(int *)(param_1 + 0x14) = DAT_016f5c0c;
  DAT_016f5c0c = param_1;
  return;
}
#undef DAT_016f5c0c
#define DAT_016f5c0c (*(int *)GIMG(0x16f5c0c))

// FUN_011ef750 @ 0x011ef750 (SporeApp(V2).c:2232777) [ci_lift, frame, regvars, vcall_this, vcall_this_explicit]
int FUN_011ef750_ghidra(void *this, uint param_1, uint param_2_)
{
  GHIDRA_FRAME(0x10);
  byte param_2 = (byte)param_2_;
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 unaff_EBX;
  uint uVar5;
  undefined4 **ppuVar6;
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  uVar4 = *(uint *)((int)this + 4);
  switch(uVar4 & 0xf) {
  default: ;
    return 0;
  case 8: ;
    break;
  }
  uVar2 = 0;
  if ((param_1 & 2) == 0) {
    uVar2 = 0x10;
  }
  if ((param_1 & 8) != 0) {
    uVar2 = uVar2 | 0x2000;
  }
  uVar5 = (uint)param_2;
  if ((uVar4 & 0x1000) == 0) {
    piVar1 = *(int **)((int)this + 8);
    if ((uVar4 & 0x2000) != 0) {
      iVar3 = (**(code **)(*piVar1 + 0x4c))(piVar1,uVar5,&local_c);
      if (iVar3 < 0) {
        return 0;
      }
      *puStack_8 = unaff_EBX;
      puStack_8[3] = 0;
      puStack_8[4] = uVar2;
      uVar4 = (uint)(*(ushort *)((int)this + 6) >> (param_2 & 0x1f));
      puStack_8[6] = uVar4;
      local_c = puStack_8;
      if (uVar4 == 0) {
        puStack_8[2] = uVar5;
        puStack_8[5] = param_1;
        puStack_8[1] = this;
        puStack_8[6] = 1;
        return (int)this;
      }
      goto LAB_011ef84b;
    }
    ppuVar6 = &local_c;
    iVar3 = (**(code **)(*piVar1 + 0x4c))(piVar1,uVar5);
  }
  else {
    ppuVar6 = &local_c;
    iVar3 = (**(code **)(**(int **)((int)this + 8) + 0x4c))
                      ((void *)(*(int *)((int)this + 8)), *(int **)((int)this + 8),*(undefined1 *)((int)this + 0x12),uVar5);
  }
  if (iVar3 < 0) {
    return 0;
  }
  *local_c = 0;
  local_c[3] = ppuVar6;
  local_c[4] = 0;
LAB_011ef84b: ;
  local_c[2] = uVar5;
  local_c[5] = param_1;
  local_c[1] = this;
  return (int)this;
}
#undef local_c
#undef puStack_8

// FUN_011efa70 @ 0x011efa70 (SporeApp(V2).c:2233010) [code_label, global_type_by_use, vcall_this, vcall_this_explicit]
#undef DAT_016f5c0c
#define DAT_016f5c0c (*(undefined4 * *)GIMG(0x16f5c0c))
void FUN_011efa70(void)
{
  extern uint LAB_011efb04();
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = DAT_016f5c0c;
  do {
    if (iVar2 == 0) {
      return;
    }
    uVar3 = 0;
    do {
      if ((&DAT_016f5c58)[uVar3] == iVar2) {
        (**(code **)(*DAT_016f89d0 + 0x104))(DAT_016f89d0,uVar3,0);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x11);
    uVar3 = *(uint *)(iVar2 + 4);
    if ((uVar3 & 0x1000) == 0) {
      if ((uVar3 & 0x2000) == 0) {
        uVar3 = uVar3 & 0xf;
        if (uVar3 == 2) {
          (**(code **)(**(int **)(iVar2 + 8) + 8))((void *)(*(int *)(iVar2 + 8)), *(int **)(iVar2 + 8));
        }
        else if (uVar3 == 1) {
          piVar1 = *(int **)(iVar2 + 0x18);
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
            *(undefined4 *)(iVar2 + 0x18) = 0;
          }
          (**(code **)(**(int **)(iVar2 + 8) + 8))((void *)(*(int *)(iVar2 + 8)), *(int **)(iVar2 + 8));
        }
        else {
          if ((uVar3 == 10) || (uVar3 != 9)) goto LAB_011efb04;
          (**(code **)(**(int **)(iVar2 + 8) + 8))((void *)(*(int *)(iVar2 + 8)), *(int **)(iVar2 + 8));
        }
      }
      else {
LAB_011efb04: ;
        (**(code **)(**(int **)(iVar2 + 8) + 8))((void *)(*(int *)(iVar2 + 8)), *(int **)(iVar2 + 8));
      }
    }
    else {
      (**(code **)(**(int **)(iVar2 + 8) + 8))((void *)(*(int *)(iVar2 + 8)), *(int **)(iVar2 + 8));
    }
    *(undefined4 *)(iVar2 + 8) = 0;
    iVar2 = *(int *)(iVar2 + 0x14);
  } while( true );
}
#undef DAT_016f5c0c
#define DAT_016f5c0c (*(int *)GIMG(0x16f5c0c))

// FUN_011efb20 @ 0x011efb20 (SporeApp(V2).c:2233064)
#undef DAT_016f5c0c
#define DAT_016f5c0c (*(undefined4 * *)GIMG(0x16f5c0c))
void FUN_011efb20(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_016f5c0c;
  iVar3 = 0;
  if (DAT_016f5c0c != 0) {
    while (iVar2 = iVar1, iVar2 != param_1) {
      iVar1 = *(int *)(iVar2 + 0x14);
      iVar3 = iVar2;
      if (*(int *)(iVar2 + 0x14) == 0) {
        return;
      }
    }
    if (iVar2 == DAT_016f5c0c) {
      DAT_016f5c0c = *(undefined4 *)(iVar2 + 0x14);
      return;
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
    }
  }
  return;
}
#undef DAT_016f5c0c
#define DAT_016f5c0c (*(int *)GIMG(0x16f5c0c))

// FUN_011eff60 @ 0x011eff60 (SporeApp(V2).c:2233330) [vcall_this, vcall_this_explicit]
void FUN_011eff60(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_011efb20(param_1);
    uVar2 = 0;
    do {
      if ((&DAT_016f5c58)[uVar2] == param_1) {
        FUN_011f12e0(uVar2,0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x11);
    uVar2 = *(uint *)(param_1 + 4);
    if ((uVar2 & 0x1000) != 0) goto LAB_011effbb;
    if ((uVar2 & 0x2000) == 0) {
      uVar2 = uVar2 & 0xf;
      if (uVar2 == 2) {
LAB_011effbb: ;
        (**(code **)(**(int **)(param_1 + 8) + 8))((void *)(*(int *)(param_1 + 8)), *(int **)(param_1 + 8));
        *(undefined4 *)(param_1 + 8) = 0;
        return;
      }
      if (uVar2 == 1) {
        piVar1 = *(int **)(param_1 + 0x18);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(param_1 + 0x18) = 0;
        }
        goto LAB_011effbb;
      }
      if ((uVar2 != 10) && (uVar2 == 9)) goto LAB_011effbb;
    }
    (**(code **)(**(int **)(param_1 + 8) + 8))((void *)(*(int *)(param_1 + 8)), *(int **)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

// FUN_011f0840 @ 0x011f0840 (SporeApp(V2).c:2233899)
#undef DAT_016f5c40
#undef DAT_016f5c44
#undef DAT_016f5c48
#undef DAT_016f5c50
#undef DAT_016f5c54
#undef DAT_016f6564
#undef DAT_016f6568
#undef DAT_016f658c
#undef DAT_016f6590
#undef DAT_016f6594
#undef DAT_016f6598
#undef DAT_016f659c
#undef DAT_016f65a0
#undef DAT_016f85a8
#undef DAT_016f85ac
#undef DAT_016f85b0
#undef DAT_016f8910
#undef DAT_016f8914
#undef DAT_016f8934
#undef DAT_016f8958
#undef DAT_016f897c
#undef DAT_016f89a0
#undef DAT_016f89c8
#undef DAT_016f89cc
#undef DAT_016f89d0
#undef DAT_016f89d8
#undef DAT_016f89dc
#undef DAT_016f89e0
#undef DAT_016f89e4
#undef DAT_016f89e8
#undef DAT_016f89ec
#undef DAT_016f89f0
#undef DAT_016f89f8
#undef DAT_016f8af8
#undef DAT_016f8afc
#undef DAT_016f8b00
#undef DAT_016f8b10
#undef DAT_016f8b14
#undef DAT_016f8b20
#undef DAT_016f8b30
#undef DAT_016f8b40
#undef DAT_016f8b50
#undef DAT_016f8b9c
#undef DAT_016f8be0
#undef DAT_016f8be4
#undef DAT_016f8bec
#undef DAT_016f8bfc
#undef DAT_016f8c0c
#undef DAT_016f8c1c
#undef DAT_016f8c70
#undef DAT_016f8c74
#undef DAT_016f8cf4
#undef DAT_016f8cf8
#undef DAT_016f8d00
#undef DAT_016f90c0
#undef DAT_016f9110
#undef DAT_016f9118
#undef DAT_016f911c
#undef DAT_016f9120
#undef DAT_016f9130
#undef DAT_016f9134
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#undef DAT_016f9194
#undef DAT_016f9198
#undef DAT_016f919c
#undef DAT_016f91a0
#undef DAT_016f91a4
#undef DAT_016f91a8
#undef DAT_016f91ac
#undef _DAT_016f5c4c
#undef _DAT_016f5c7c
#undef _DAT_016f5c80
#undef _DAT_016f5c84
#undef _DAT_016f5c88
#undef _DAT_016f5c8c
#undef _DAT_016f5c90
#undef _DAT_016f5c94
#undef _DAT_016f5c98
#undef _DAT_016f6578
#undef _DAT_016f657c
#undef _DAT_016f6580
#undef _DAT_016f6584
#undef _DAT_016f6588
#undef _DAT_016f85b4
#undef _DAT_016f85b8
#undef _DAT_016f85bc
#undef _DAT_016f85c0
#undef _DAT_016f891c
#undef _DAT_016f8920
#undef _DAT_016f8924
#undef _DAT_016f8928
#undef _DAT_016f892c
#undef _DAT_016f8930
#undef _DAT_016f893c
#undef _DAT_016f8940
#undef _DAT_016f8944
#undef _DAT_016f8948
#undef _DAT_016f894c
#undef _DAT_016f8950
#undef _DAT_016f8954
#undef _DAT_016f8960
#undef _DAT_016f8964
#undef _DAT_016f8968
#undef _DAT_016f896c
#undef _DAT_016f8970
#undef _DAT_016f8974
#undef _DAT_016f8978
#undef _DAT_016f8984
#undef _DAT_016f8988
#undef _DAT_016f898c
#undef _DAT_016f8990
#undef _DAT_016f8994
#undef _DAT_016f8998
#undef _DAT_016f899c
#undef _DAT_016f89a8
#undef _DAT_016f89ac
#undef _DAT_016f89b0
#undef _DAT_016f89b4
#undef _DAT_016f89b8
#undef _DAT_016f89bc
#undef _DAT_016f89c0
#undef _DAT_016f89c4
#undef _DAT_016f89d4
#undef _DAT_016f8b18
#undef _DAT_016f8b1c
#undef _DAT_016f8b24
#undef _DAT_016f8b28
#undef _DAT_016f8b2c
#undef _DAT_016f8b34
#undef _DAT_016f8b38
#undef _DAT_016f8b3c
#undef _DAT_016f8b44
#undef _DAT_016f8b48
#undef _DAT_016f8b4c
#undef _DAT_016f8b60
#undef _DAT_016f8b64
#undef _DAT_016f8b68
#undef _DAT_016f8b6c
#undef _DAT_016f8b70
#undef _DAT_016f8b74
#undef _DAT_016f8b78
#undef _DAT_016f8b7c
#undef _DAT_016f8b80
#undef _DAT_016f8b84
#undef _DAT_016f8b88
#undef _DAT_016f8b8c
#undef _DAT_016f8b90
#undef _DAT_016f8b94
#undef _DAT_016f8b98
#undef _DAT_016f8be8
#undef _DAT_016f8bf0
#undef _DAT_016f8bf4
#undef _DAT_016f8bf8
#undef _DAT_016f8c00
#undef _DAT_016f8c04
#undef _DAT_016f8c08
#undef _DAT_016f8c10
#undef _DAT_016f8c14
#undef _DAT_016f8c18
#undef _DAT_016f8c20
#undef _DAT_016f8c24
#undef _DAT_016f8c28
#undef _DAT_016f8c2c
#undef _DAT_016f8c30
#undef _DAT_016f8c34
#undef _DAT_016f8c38
#undef _DAT_016f8c3c
#undef _DAT_016f8c40
#undef _DAT_016f8c44
#undef _DAT_016f8c48
#undef _DAT_016f8c4c
#undef _DAT_016f8c50
#undef _DAT_016f8c54
#undef _DAT_016f8c58
#undef _DAT_016f8c5c
#undef _DAT_016f8c78
#undef _DAT_016f8c7c
#undef _DAT_016f8c80
#undef _DAT_016f8c84
#undef _DAT_016f8c88
#undef _DAT_016f8c8c
#undef _DAT_016f8c90
#undef _DAT_016f8c94
#undef _DAT_016f8c98
#undef _DAT_016f8c9c
#undef _DAT_016f8ca0
#undef _DAT_016f8ca4
#undef _DAT_016f8ca8
#undef _DAT_016f8cac
#undef _DAT_016f8cb8
#undef _DAT_016f8cbc
#undef _DAT_016f8cc0
#undef _DAT_016f8cc4
#undef _DAT_016f8cc8
#undef _DAT_016f8ccc
#undef _DAT_016f8cd0
#undef _DAT_016f8cd4
#undef _DAT_016f8cd8
#undef _DAT_016f8cdc
#undef _DAT_016f8ce0
#undef _DAT_016f8ce4
#undef _DAT_016f8ce8
#undef _DAT_016f8cec
#undef _DAT_016f8cf0
#undef _DAT_016f8cfc
#undef _DAT_016f90c4
#undef _DAT_016f90d0
#undef _DAT_016f90d4
#undef _DAT_016f90d8
#undef _DAT_016f90dc
#undef _DAT_016f90e0
#undef _DAT_016f90e4
#undef _DAT_016f90e8
#undef _DAT_016f90ec
#undef _DAT_016f90f0
#undef _DAT_016f90f4
#undef _DAT_016f90f8
#undef _DAT_016f90fc
#undef _DAT_016f9100
#undef _DAT_016f9104
#undef _DAT_016f9108
#undef _DAT_016f910c
#undef _DAT_016f9168
#undef _DAT_016f916c
#undef _DAT_016f9170
#undef _DAT_016f9184
#undef _DAT_016f9188
#undef _DAT_016f918c
#undef _DAT_016f9190
#define DAT_016f5c40 (*(undefined4 *)GIMG(0x16f5c40))
#define DAT_016f5c44 (*(undefined4 *)GIMG(0x16f5c44))
#define DAT_016f5c48 (*(undefined4 *)GIMG(0x16f5c48))
#define DAT_016f5c50 (*(uint *)GIMG(0x16f5c50))
#define DAT_016f5c54 (*(undefined4 *)GIMG(0x16f5c54))
#define DAT_016f6564 (*(undefined4 * *)GIMG(0x16f6564))
#define DAT_016f6568 (*(undefined4 *)GIMG(0x16f6568))
#define DAT_016f658c (*(undefined * *)GIMG(0x16f658c))
#define DAT_016f6590 (*(undefined4 *)GIMG(0x16f6590))
#define DAT_016f6594 (*(undefined4 *)GIMG(0x16f6594))
#define DAT_016f6598 (*(undefined4 *)GIMG(0x16f6598))
#define DAT_016f659c (*(undefined4 *)GIMG(0x16f659c))
#define DAT_016f65a0 (*(undefined4 * *)GIMG(0x16f65a0))
#define DAT_016f85a8 (*(int *)GIMG(0x16f85a8))
#define DAT_016f85ac (*(undefined4 *)GIMG(0x16f85ac))
#define DAT_016f85b0 (*(uint *)GIMG(0x16f85b0))
#define DAT_016f8910 (*(int *)GIMG(0x16f8910))
#define DAT_016f8914 (*(int *)GIMG(0x16f8914))
#define DAT_016f8934 (*(int *)GIMG(0x16f8934))
#define DAT_016f8958 (*(int *)GIMG(0x16f8958))
#define DAT_016f897c (*(int *)GIMG(0x16f897c))
#define DAT_016f89a0 (*(int *)GIMG(0x16f89a0))
#define DAT_016f89c8 (*(undefined4 *)GIMG(0x16f89c8))
#define DAT_016f89cc (*(uint *)GIMG(0x16f89cc))
#define DAT_016f89d0 (*(undefined4 *)GIMG(0x16f89d0))
#define DAT_016f89d8 (*(uint *)GIMG(0x16f89d8))
#define DAT_016f89dc (*(uint *)GIMG(0x16f89dc))
#define DAT_016f89e0 (*(uint *)GIMG(0x16f89e0))
#define DAT_016f89e4 (*(uint *)GIMG(0x16f89e4))
#define DAT_016f89e8 (*(uint *)GIMG(0x16f89e8))
#define DAT_016f89ec (*(uint *)GIMG(0x16f89ec))
#define DAT_016f89f0 (*(uint *)GIMG(0x16f89f0))
#define DAT_016f89f8 (*(undefined *)GIMG(0x16f89f8))
#define DAT_016f8af8 (*(undefined4 *)GIMG(0x16f8af8))
#define DAT_016f8afc (*(undefined4 *)GIMG(0x16f8afc))
#define DAT_016f8b00 (*(undefined4 *)GIMG(0x16f8b00))
#define DAT_016f8b10 (*(float *)GIMG(0x16f8b10))
#define DAT_016f8b14 (*(float *)GIMG(0x16f8b14))
#define DAT_016f8b20 (*(float *)GIMG(0x16f8b20))
#define DAT_016f8b30 (*(float *)GIMG(0x16f8b30))
#define DAT_016f8b40 (*(float *)GIMG(0x16f8b40))
#define DAT_016f8b50 (*(int *)GIMG(0x16f8b50))
#define DAT_016f8b9c (*(int *)GIMG(0x16f8b9c))
#define DAT_016f8be0 (*(undefined4 *)GIMG(0x16f8be0))
#define DAT_016f8be4 (*(undefined4 *)GIMG(0x16f8be4))
#define DAT_016f8bec (*(undefined4 *)GIMG(0x16f8bec))
#define DAT_016f8bfc (*(undefined4 *)GIMG(0x16f8bfc))
#define DAT_016f8c0c (*(undefined4 *)GIMG(0x16f8c0c))
#define DAT_016f8c1c (*(undefined4 *)GIMG(0x16f8c1c))
#define DAT_016f8c70 (*(undefined4 *)GIMG(0x16f8c70))
#define DAT_016f8c74 (*(undefined4 *)GIMG(0x16f8c74))
#define DAT_016f8cf4 (*(int *)GIMG(0x16f8cf4))
#define DAT_016f8cf8 (*(int *)GIMG(0x16f8cf8))
#define DAT_016f8d00 (*(undefined4 *)GIMG(0x16f8d00))
#define DAT_016f90c0 (*(int *)GIMG(0x16f90c0))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define DAT_016f9118 (*(int * *)GIMG(0x16f9118))
#define DAT_016f911c (*(int * *)GIMG(0x16f911c))
#define DAT_016f9120 (*(undefined4 *)GIMG(0x16f9120))
#define DAT_016f9130 (*(undefined4 *)GIMG(0x16f9130))
#define DAT_016f9134 (*(byte *)GIMG(0x16f9134))
#define DAT_016f9138 (*(int *)GIMG(0x16f9138))
#define DAT_016f913c (*(int *)GIMG(0x16f913c))
#define DAT_016f9140 (*(int *)GIMG(0x16f9140))
#define DAT_016f9194 (*(int *)GIMG(0x16f9194))
#define DAT_016f9198 (*(float *)GIMG(0x16f9198))
#define DAT_016f919c (*(float *)GIMG(0x16f919c))
#define DAT_016f91a0 (*(float *)GIMG(0x16f91a0))
#define DAT_016f91a4 (*(float *)GIMG(0x16f91a4))
#define DAT_016f91a8 (*(float *)GIMG(0x16f91a8))
#define DAT_016f91ac (*(float *)GIMG(0x16f91ac))
#define _DAT_016f5c4c (*(undefined4 *)GIMG(0x16f5c4c))
#define _DAT_016f5c7c (*(undefined4 *)GIMG(0x16f5c7c))
#define _DAT_016f5c80 (*(undefined4 *)GIMG(0x16f5c80))
#define _DAT_016f5c84 (*(undefined4 *)GIMG(0x16f5c84))
#define _DAT_016f5c88 (*(undefined4 *)GIMG(0x16f5c88))
#define _DAT_016f5c8c (*(undefined4 *)GIMG(0x16f5c8c))
#define _DAT_016f5c90 (*(undefined4 *)GIMG(0x16f5c90))
#define _DAT_016f5c94 (*(undefined4 *)GIMG(0x16f5c94))
#define _DAT_016f5c98 (*(undefined4 *)GIMG(0x16f5c98))
#define _DAT_016f6578 (*(undefined4 *)GIMG(0x16f6578))
#define _DAT_016f657c (*(undefined4 *)GIMG(0x16f657c))
#define _DAT_016f6580 (*(undefined4 *)GIMG(0x16f6580))
#define _DAT_016f6584 (*(undefined4 *)GIMG(0x16f6584))
#define _DAT_016f6588 (*(undefined4 *)GIMG(0x16f6588))
#define _DAT_016f85b4 (*(undefined4 *)GIMG(0x16f85b4))
#define _DAT_016f85b8 (*(undefined4 *)GIMG(0x16f85b8))
#define _DAT_016f85bc (*(undefined4 *)GIMG(0x16f85bc))
#define _DAT_016f85c0 (*(undefined4 *)GIMG(0x16f85c0))
#define _DAT_016f891c (*(undefined4 *)GIMG(0x16f891c))
#define _DAT_016f8920 (*(undefined4 *)GIMG(0x16f8920))
#define _DAT_016f8924 (*(undefined4 *)GIMG(0x16f8924))
#define _DAT_016f8928 (*(undefined4 *)GIMG(0x16f8928))
#define _DAT_016f892c (*(undefined4 *)GIMG(0x16f892c))
#define _DAT_016f8930 (*(undefined4 *)GIMG(0x16f8930))
#define _DAT_016f893c (*(undefined4 *)GIMG(0x16f893c))
#define _DAT_016f8940 (*(undefined4 *)GIMG(0x16f8940))
#define _DAT_016f8944 (*(undefined4 *)GIMG(0x16f8944))
#define _DAT_016f8948 (*(undefined4 *)GIMG(0x16f8948))
#define _DAT_016f894c (*(undefined4 *)GIMG(0x16f894c))
#define _DAT_016f8950 (*(undefined4 *)GIMG(0x16f8950))
#define _DAT_016f8954 (*(undefined4 *)GIMG(0x16f8954))
#define _DAT_016f8960 (*(undefined4 *)GIMG(0x16f8960))
#define _DAT_016f8964 (*(undefined4 *)GIMG(0x16f8964))
#define _DAT_016f8968 (*(undefined4 *)GIMG(0x16f8968))
#define _DAT_016f896c (*(undefined4 *)GIMG(0x16f896c))
#define _DAT_016f8970 (*(undefined4 *)GIMG(0x16f8970))
#define _DAT_016f8974 (*(undefined4 *)GIMG(0x16f8974))
#define _DAT_016f8978 (*(undefined4 *)GIMG(0x16f8978))
#define _DAT_016f8984 (*(undefined4 *)GIMG(0x16f8984))
#define _DAT_016f8988 (*(undefined4 *)GIMG(0x16f8988))
#define _DAT_016f898c (*(undefined4 *)GIMG(0x16f898c))
#define _DAT_016f8990 (*(undefined4 *)GIMG(0x16f8990))
#define _DAT_016f8994 (*(undefined4 *)GIMG(0x16f8994))
#define _DAT_016f8998 (*(undefined4 *)GIMG(0x16f8998))
#define _DAT_016f899c (*(undefined4 *)GIMG(0x16f899c))
#define _DAT_016f89a8 (*(undefined4 *)GIMG(0x16f89a8))
#define _DAT_016f89ac (*(undefined4 *)GIMG(0x16f89ac))
#define _DAT_016f89b0 (*(undefined4 *)GIMG(0x16f89b0))
#define _DAT_016f89b4 (*(undefined4 *)GIMG(0x16f89b4))
#define _DAT_016f89b8 (*(undefined4 *)GIMG(0x16f89b8))
#define _DAT_016f89bc (*(undefined4 *)GIMG(0x16f89bc))
#define _DAT_016f89c0 (*(undefined4 *)GIMG(0x16f89c0))
#define _DAT_016f89c4 (*(undefined4 *)GIMG(0x16f89c4))
#define _DAT_016f89d4 (*(undefined4 *)GIMG(0x16f89d4))
#define _DAT_016f8b18 (*(undefined4 *)GIMG(0x16f8b18))
#define _DAT_016f8b1c (*(undefined4 *)GIMG(0x16f8b1c))
#define _DAT_016f8b24 (*(undefined4 *)GIMG(0x16f8b24))
#define _DAT_016f8b28 (*(undefined4 *)GIMG(0x16f8b28))
#define _DAT_016f8b2c (*(undefined4 *)GIMG(0x16f8b2c))
#define _DAT_016f8b34 (*(undefined4 *)GIMG(0x16f8b34))
#define _DAT_016f8b38 (*(undefined4 *)GIMG(0x16f8b38))
#define _DAT_016f8b3c (*(undefined4 *)GIMG(0x16f8b3c))
#define _DAT_016f8b44 (*(undefined4 *)GIMG(0x16f8b44))
#define _DAT_016f8b48 (*(undefined4 *)GIMG(0x16f8b48))
#define _DAT_016f8b4c (*(undefined4 *)GIMG(0x16f8b4c))
#define _DAT_016f8b60 (*(undefined4 *)GIMG(0x16f8b60))
#define _DAT_016f8b64 (*(undefined4 *)GIMG(0x16f8b64))
#define _DAT_016f8b68 (*(undefined4 *)GIMG(0x16f8b68))
#define _DAT_016f8b6c (*(undefined4 *)GIMG(0x16f8b6c))
#define _DAT_016f8b70 (*(undefined4 *)GIMG(0x16f8b70))
#define _DAT_016f8b74 (*(undefined4 *)GIMG(0x16f8b74))
#define _DAT_016f8b78 (*(undefined4 *)GIMG(0x16f8b78))
#define _DAT_016f8b7c (*(undefined4 *)GIMG(0x16f8b7c))
#define _DAT_016f8b80 (*(undefined4 *)GIMG(0x16f8b80))
#define _DAT_016f8b84 (*(undefined4 *)GIMG(0x16f8b84))
#define _DAT_016f8b88 (*(undefined4 *)GIMG(0x16f8b88))
#define _DAT_016f8b8c (*(undefined4 *)GIMG(0x16f8b8c))
#define _DAT_016f8b90 (*(undefined4 *)GIMG(0x16f8b90))
#define _DAT_016f8b94 (*(undefined4 *)GIMG(0x16f8b94))
#define _DAT_016f8b98 (*(undefined4 *)GIMG(0x16f8b98))
#define _DAT_016f8be8 (*(undefined4 *)GIMG(0x16f8be8))
#define _DAT_016f8bf0 (*(undefined4 *)GIMG(0x16f8bf0))
#define _DAT_016f8bf4 (*(undefined4 *)GIMG(0x16f8bf4))
#define _DAT_016f8bf8 (*(undefined4 *)GIMG(0x16f8bf8))
#define _DAT_016f8c00 (*(undefined4 *)GIMG(0x16f8c00))
#define _DAT_016f8c04 (*(undefined4 *)GIMG(0x16f8c04))
#define _DAT_016f8c08 (*(undefined4 *)GIMG(0x16f8c08))
#define _DAT_016f8c10 (*(undefined4 *)GIMG(0x16f8c10))
#define _DAT_016f8c14 (*(undefined4 *)GIMG(0x16f8c14))
#define _DAT_016f8c18 (*(undefined4 *)GIMG(0x16f8c18))
#define _DAT_016f8c20 (*(undefined4 *)GIMG(0x16f8c20))
#define _DAT_016f8c24 (*(undefined4 *)GIMG(0x16f8c24))
#define _DAT_016f8c28 (*(undefined4 *)GIMG(0x16f8c28))
#define _DAT_016f8c2c (*(undefined4 *)GIMG(0x16f8c2c))
#define _DAT_016f8c30 (*(undefined4 *)GIMG(0x16f8c30))
#define _DAT_016f8c34 (*(undefined4 *)GIMG(0x16f8c34))
#define _DAT_016f8c38 (*(undefined4 *)GIMG(0x16f8c38))
#define _DAT_016f8c3c (*(undefined4 *)GIMG(0x16f8c3c))
#define _DAT_016f8c40 (*(undefined4 *)GIMG(0x16f8c40))
#define _DAT_016f8c44 (*(undefined4 *)GIMG(0x16f8c44))
#define _DAT_016f8c48 (*(undefined4 *)GIMG(0x16f8c48))
#define _DAT_016f8c4c (*(undefined4 *)GIMG(0x16f8c4c))
#define _DAT_016f8c50 (*(undefined4 *)GIMG(0x16f8c50))
#define _DAT_016f8c54 (*(undefined4 *)GIMG(0x16f8c54))
#define _DAT_016f8c58 (*(undefined4 *)GIMG(0x16f8c58))
#define _DAT_016f8c5c (*(undefined4 *)GIMG(0x16f8c5c))
#define _DAT_016f8c78 (*(undefined4 *)GIMG(0x16f8c78))
#define _DAT_016f8c7c (*(undefined4 *)GIMG(0x16f8c7c))
#define _DAT_016f8c80 (*(undefined4 *)GIMG(0x16f8c80))
#define _DAT_016f8c84 (*(undefined4 *)GIMG(0x16f8c84))
#define _DAT_016f8c88 (*(undefined4 *)GIMG(0x16f8c88))
#define _DAT_016f8c8c (*(undefined4 *)GIMG(0x16f8c8c))
#define _DAT_016f8c90 (*(undefined4 *)GIMG(0x16f8c90))
#define _DAT_016f8c94 (*(undefined4 *)GIMG(0x16f8c94))
#define _DAT_016f8c98 (*(undefined4 *)GIMG(0x16f8c98))
#define _DAT_016f8c9c (*(undefined4 *)GIMG(0x16f8c9c))
#define _DAT_016f8ca0 (*(undefined4 *)GIMG(0x16f8ca0))
#define _DAT_016f8ca4 (*(undefined4 *)GIMG(0x16f8ca4))
#define _DAT_016f8ca8 (*(undefined4 *)GIMG(0x16f8ca8))
#define _DAT_016f8cac (*(undefined4 *)GIMG(0x16f8cac))
#define _DAT_016f8cb8 (*(undefined4 *)GIMG(0x16f8cb8))
#define _DAT_016f8cbc (*(undefined4 *)GIMG(0x16f8cbc))
#define _DAT_016f8cc0 (*(undefined4 *)GIMG(0x16f8cc0))
#define _DAT_016f8cc4 (*(undefined4 *)GIMG(0x16f8cc4))
#define _DAT_016f8cc8 (*(undefined4 *)GIMG(0x16f8cc8))
#define _DAT_016f8ccc (*(undefined4 *)GIMG(0x16f8ccc))
#define _DAT_016f8cd0 (*(undefined4 *)GIMG(0x16f8cd0))
#define _DAT_016f8cd4 (*(undefined4 *)GIMG(0x16f8cd4))
#define _DAT_016f8cd8 (*(undefined4 *)GIMG(0x16f8cd8))
#define _DAT_016f8cdc (*(undefined4 *)GIMG(0x16f8cdc))
#define _DAT_016f8ce0 (*(undefined4 *)GIMG(0x16f8ce0))
#define _DAT_016f8ce4 (*(undefined4 *)GIMG(0x16f8ce4))
#define _DAT_016f8ce8 (*(undefined4 *)GIMG(0x16f8ce8))
#define _DAT_016f8cec (*(undefined4 *)GIMG(0x16f8cec))
#define _DAT_016f8cf0 (*(undefined4 *)GIMG(0x16f8cf0))
#define _DAT_016f8cfc (*(undefined4 *)GIMG(0x16f8cfc))
#define _DAT_016f90c4 (*(undefined4 *)GIMG(0x16f90c4))
#define _DAT_016f90d0 (*(undefined4 *)GIMG(0x16f90d0))
#define _DAT_016f90d4 (*(undefined4 *)GIMG(0x16f90d4))
#define _DAT_016f90d8 (*(undefined4 *)GIMG(0x16f90d8))
#define _DAT_016f90dc (*(undefined4 *)GIMG(0x16f90dc))
#define _DAT_016f90e0 (*(undefined4 *)GIMG(0x16f90e0))
#define _DAT_016f90e4 (*(undefined4 *)GIMG(0x16f90e4))
#define _DAT_016f90e8 (*(undefined4 *)GIMG(0x16f90e8))
#define _DAT_016f90ec (*(undefined4 *)GIMG(0x16f90ec))
#define _DAT_016f90f0 (*(undefined4 *)GIMG(0x16f90f0))
#define _DAT_016f90f4 (*(undefined4 *)GIMG(0x16f90f4))
#define _DAT_016f90f8 (*(undefined4 *)GIMG(0x16f90f8))
#define _DAT_016f90fc (*(undefined4 *)GIMG(0x16f90fc))
#define _DAT_016f9100 (*(undefined4 *)GIMG(0x16f9100))
#define _DAT_016f9104 (*(undefined4 *)GIMG(0x16f9104))
#define _DAT_016f9108 (*(undefined4 *)GIMG(0x16f9108))
#define _DAT_016f910c (*(undefined4 *)GIMG(0x16f910c))
#define _DAT_016f9168 (*(undefined4 *)GIMG(0x16f9168))
#define _DAT_016f916c (*(undefined4 *)GIMG(0x16f916c))
#define _DAT_016f9170 (*(undefined4 *)GIMG(0x16f9170))
#define _DAT_016f9184 (*(undefined4 *)GIMG(0x16f9184))
#define _DAT_016f9188 (*(undefined4 *)GIMG(0x16f9188))
#define _DAT_016f918c (*(undefined4 *)GIMG(0x16f918c))
#define _DAT_016f9190 (*(undefined4 *)GIMG(0x16f9190))
undefined4 FUN_011f0840(void)
{
  int iVar1;
  undefined4 *puVar2;
  
  DAT_016f89c8 = 0;
  DAT_016f658c = 0;
  puVar2 = &DAT_016f8b9c;
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_016f89d0 = 0;
  DAT_016f9118 = 0;
  DAT_016f911c = 0;
  DAT_016f8afc = 0;
  DAT_016f9138 = 0;
  DAT_016f913c = 0;
  DAT_016f9140 = 0;
  DAT_016f9144 = 0;
  DAT_016f9148 = 0;
  DAT_016f914c = 0;
  DAT_016f9150 = 0;
  DAT_016f9154 = 0;
  DAT_016f9158 = 0;
  DAT_016f915c = 0;
  DAT_016f9160 = 0;
  DAT_016f9164 = 0;
  DAT_016f8b50 = 0;
  DAT_016f85ac = 0;
  DAT_016f8cf4 = 0;
  DAT_016f9120 = 0;
  DAT_016f9114 = 0;
  _DAT_016f8b48 = 0;
  _DAT_016f8b44 = 0;
  DAT_016f8b40 = 0;
  _DAT_016f8b3c = 0;
  _DAT_016f8b34 = 0;
  DAT_016f8b30 = 0;
  _DAT_016f8b2c = 0;
  _DAT_016f8b28 = 0;
  DAT_016f8b20 = 0;
  _DAT_016f8b1c = 0;
  _DAT_016f8b18 = 0;
  DAT_016f8b14 = 0;
  _DAT_016f8b4c = 0x3f800000;
  _DAT_016f8b38 = 0x3f800000;
  _DAT_016f8b24 = 0x3f800000;
  DAT_016f8b10 = 0x3f800000;
  _DAT_016f9108 = 0;
  _DAT_016f9104 = 0;
  _DAT_016f9100 = 0;
  _DAT_016f90fc = 0;
  _DAT_016f90f4 = 0;
  _DAT_016f90f0 = 0;
  _DAT_016f90ec = 0;
  _DAT_016f90e8 = 0;
  _DAT_016f90e0 = 0;
  _DAT_016f90dc = 0;
  _DAT_016f90d8 = 0;
  _DAT_016f90d4 = 0;
  _DAT_016f910c = 0x3f800000;
  _DAT_016f90f8 = 0x3f800000;
  _DAT_016f90e4 = 0x3f800000;
  _DAT_016f90d0 = 0x3f800000;
  _DAT_016f8c18 = 0;
  _DAT_016f8c14 = 0;
  _DAT_016f8c10 = 0;
  DAT_016f8c0c = 0;
  _DAT_016f8c04 = 0;
  _DAT_016f8c00 = 0;
  DAT_016f8bfc = 0;
  _DAT_016f8bf8 = 0;
  _DAT_016f8bf0 = 0;
  DAT_016f8bec = 0;
  _DAT_016f8be8 = 0;
  DAT_016f8be4 = 0;
  DAT_016f8c1c = 0x3f800000;
  _DAT_016f8c08 = 0x3f800000;
  _DAT_016f8bf4 = 0x3f800000;
  DAT_016f8be0 = 0x3f800000;
  _DAT_016f8ca8 = 0;
  _DAT_016f8ca4 = 0;
  puVar2 = &DAT_016f89f8;
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  puVar2 = &DAT_016f65a8;
  for (iVar1 = 0x800; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_016f8cb0 = 0;
  DAT_016f8cb4 = 0;
  _DAT_016f8cb8 = 0;
  _DAT_016f8cbc = 0;
  _DAT_016f8cc0 = 0;
  _DAT_016f8cc4 = 0;
  _DAT_016f8cc8 = 0;
  _DAT_016f8ccc = 0;
  _DAT_016f8cd0 = 0;
  _DAT_016f8cd4 = 0;
  _DAT_016f8cd8 = 0;
  _DAT_016f8cdc = 0;
  _DAT_016f8ce0 = 0;
  _DAT_016f8ce4 = 0;
  DAT_016f8b58 = 0;
  _DAT_016f8ce8 = 0;
  _DAT_016f8cec = 0;
  DAT_016f8b5c = 0;
  _DAT_016f8ca0 = 0;
  _DAT_016f8c9c = 0;
  _DAT_016f8c94 = 0;
  _DAT_016f8c90 = 0;
  _DAT_016f8c8c = 0;
  _DAT_016f8c88 = 0;
  _DAT_016f8c80 = 0;
  _DAT_016f8c7c = 0;
  _DAT_016f8c78 = 0;
  DAT_016f8c74 = 0;
  _DAT_016f8cac = 0x3f800000;
  _DAT_016f8c98 = 0x3f800000;
  _DAT_016f8c84 = 0x3f800000;
  DAT_016f8c70 = 0x3f800000;
  DAT_016f9174 = 0;
  DAT_016f9178 = 0;
  DAT_016f917c = 0;
  DAT_016f9180 = 0;
  _DAT_016f9184 = 0;
  _DAT_016f9188 = 0;
  _DAT_016f918c = 0;
  _DAT_016f9190 = 0;
  DAT_016f9194 = 0;
  DAT_016f91a4 = 0;
  DAT_016f91a0 = 0;
  DAT_016f919c = 0;
  DAT_016f9198 = 0;
  DAT_016f91ac = 0;
  DAT_016f91a8 = 0;
  DAT_016f6568 = 0;
  DAT_016f6564 = 0;
  DAT_016f89cc = 0;
  _DAT_016f8cfc = 0;
  DAT_016f659c = 0x3f800000;
  DAT_016f6598 = 0x3f800000;
  DAT_016f6594 = 0x3f800000;
  DAT_016f6590 = 0x3f800000;
  _DAT_016f89c4 = 1;
  DAT_016f5c48 = 0;
  DAT_016f5c44 = 0;
  DAT_016f5c40 = 0;
  _DAT_016f5c4c = 0x3f800000;
  _DAT_016f89d4 = 1;
  DAT_016f9110 = 0;
  DAT_016f8af8 = 0;
  DAT_016f89d8 = 0;
  DAT_016f89dc = 0;
  DAT_016f89e0 = 0;
  DAT_016f89e4 = 0;
  DAT_016f89e8 = 0;
  DAT_016f89ec = 0;
  DAT_016f89f0 = 0;
  DAT_016f85b0 = 0;
  DAT_016f8b00 = 0;
  _DAT_016f8cf0 = 0;
  _DAT_016f8b60 = 0;
  _DAT_016f8b64 = 0;
  _DAT_016f8b68 = 0;
  _DAT_016f8b6c = 0;
  _DAT_016f8b70 = 0;
  _DAT_016f8b74 = 0;
  _DAT_016f8b78 = 0;
  _DAT_016f8b7c = 0;
  _DAT_016f8b80 = 0;
  _DAT_016f8b84 = 0;
  _DAT_016f8b88 = 0;
  _DAT_016f8b8c = 0;
  _DAT_016f8b90 = 0;
  _DAT_016f8b94 = 0;
  _DAT_016f8b98 = 0;
  puVar2 = &DAT_016f85c8;
  for (iVar1 = 0xd2; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_016f5c58 = 0;
  DAT_016f5c5c = 0;
  DAT_016f5c60 = 0;
  DAT_016f5c64 = 0;
  DAT_016f5c68 = 0;
  DAT_016f5c6c = 0;
  DAT_016f5c70 = 0;
  DAT_016f5c74 = 0;
  DAT_016f5c78 = 0;
  _DAT_016f5c7c = 0;
  _DAT_016f5c80 = 0;
  _DAT_016f5c84 = 0;
  _DAT_016f5c88 = 0;
  _DAT_016f5c8c = 0;
  _DAT_016f5c90 = 0;
  _DAT_016f5c94 = 0;
  puVar2 = &DAT_016f8d08;
  for (iVar1 = 0xee; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_016f9130 = 0;
  _DAT_016f5c98 = 0;
  puVar2 = &DAT_016f5ca0;
  for (iVar1 = 0x231; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_016f90c4 = 0;
  DAT_016f89a0 = 0;
  DAT_016f897c = 0;
  DAT_016f8958 = 0;
  DAT_016f8934 = 0;
  DAT_016f8910 = 0;
  DAT_016f656c = 0;
  DAT_016f8914 = 0;
  DAT_016f8938 = 0;
  DAT_016f895c = 0;
  DAT_016f8980 = 0;
  DAT_016f89a4 = 0;
  DAT_016f6570 = 0;
  DAT_016f8918 = 0;
  _DAT_016f893c = 0;
  _DAT_016f8960 = 0;
  _DAT_016f8984 = 0;
  _DAT_016f89a8 = 0;
  DAT_016f6574 = 0;
  _DAT_016f891c = 0;
  _DAT_016f8940 = 0;
  _DAT_016f8964 = 0;
  _DAT_016f8988 = 0;
  _DAT_016f89ac = 0;
  _DAT_016f6578 = 0;
  _DAT_016f8920 = 0;
  _DAT_016f8944 = 0;
  _DAT_016f8968 = 0;
  _DAT_016f898c = 0;
  _DAT_016f89b0 = 0;
  _DAT_016f657c = 0;
  _DAT_016f8924 = 0;
  _DAT_016f8948 = 0;
  _DAT_016f896c = 0;
  _DAT_016f8990 = 0;
  _DAT_016f89b4 = 0;
  _DAT_016f6580 = 0;
  _DAT_016f8928 = 0;
  _DAT_016f894c = 0;
  _DAT_016f8970 = 0;
  _DAT_016f85b4 = 0;
  _DAT_016f85b8 = 0;
  _DAT_016f85bc = 0;
  _DAT_016f85c0 = 0;
  _DAT_016f8994 = 0;
  _DAT_016f89b8 = 0;
  _DAT_016f6584 = 0;
  _DAT_016f892c = 0;
  _DAT_016f8950 = 0;
  _DAT_016f8974 = 0;
  _DAT_016f8998 = 0;
  _DAT_016f89bc = 0;
  _DAT_016f6588 = 0;
  _DAT_016f8930 = 0;
  _DAT_016f8954 = 0;
  _DAT_016f8978 = 0;
  _DAT_016f899c = 0;
  _DAT_016f89c0 = 0;
  DAT_016f8cf8 = 0;
  DAT_016f9134 = 0;
  DAT_016f5c50 = 0;
  DAT_016f85c4 = 0;
  DAT_016f90c0 = 0;
  _DAT_016f9170 = 0x3f800000;
  _DAT_016f916c = 0x3f800000;
  _DAT_016f9168 = 0x3f800000;
  DAT_016f5c54 = 0;
  DAT_016f8d00 = 0x3f800000;
  _DAT_016f8c2c = 0x3f800000;
  _DAT_016f8c28 = 0x3f800000;
  _DAT_016f8c24 = 0x3f800000;
  _DAT_016f8c20 = 0x3f800000;
  _DAT_016f8c3c = 0;
  _DAT_016f8c38 = 0;
  _DAT_016f8c34 = 0;
  _DAT_016f8c30 = 0;
  _DAT_016f8c4c = 0;
  _DAT_016f8c48 = 0;
  _DAT_016f8c44 = 0;
  _DAT_016f8c40 = 0;
  _DAT_016f8c5c = 0;
  _DAT_016f8c58 = 0;
  _DAT_016f8c54 = 0;
  _DAT_016f8c50 = 0;
  DAT_016f85a8 = 0xffffffff;
  DAT_016f65a0 = 0;
  return 1;
}
#undef DAT_016f5c40
#undef DAT_016f5c44
#undef DAT_016f5c48
#undef DAT_016f5c50
#undef DAT_016f5c54
#undef DAT_016f6564
#undef DAT_016f6568
#undef DAT_016f658c
#undef DAT_016f6590
#undef DAT_016f6594
#undef DAT_016f6598
#undef DAT_016f659c
#undef DAT_016f65a0
#undef DAT_016f85a8
#undef DAT_016f85ac
#undef DAT_016f85b0
#undef DAT_016f8910
#undef DAT_016f8914
#undef DAT_016f8934
#undef DAT_016f8958
#undef DAT_016f897c
#undef DAT_016f89a0
#undef DAT_016f89c8
#undef DAT_016f89cc
#undef DAT_016f89d0
#undef DAT_016f89d8
#undef DAT_016f89dc
#undef DAT_016f89e0
#undef DAT_016f89e4
#undef DAT_016f89e8
#undef DAT_016f89ec
#undef DAT_016f89f0
#undef DAT_016f89f8
#undef DAT_016f8af8
#undef DAT_016f8afc
#undef DAT_016f8b00
#undef DAT_016f8b10
#undef DAT_016f8b14
#undef DAT_016f8b20
#undef DAT_016f8b30
#undef DAT_016f8b40
#undef DAT_016f8b50
#undef DAT_016f8b9c
#undef DAT_016f8be0
#undef DAT_016f8be4
#undef DAT_016f8bec
#undef DAT_016f8bfc
#undef DAT_016f8c0c
#undef DAT_016f8c1c
#undef DAT_016f8c70
#undef DAT_016f8c74
#undef DAT_016f8cf4
#undef DAT_016f8cf8
#undef DAT_016f8d00
#undef DAT_016f90c0
#undef DAT_016f9110
#undef DAT_016f9118
#undef DAT_016f911c
#undef DAT_016f9120
#undef DAT_016f9130
#undef DAT_016f9134
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#undef DAT_016f9194
#undef DAT_016f9198
#undef DAT_016f919c
#undef DAT_016f91a0
#undef DAT_016f91a4
#undef DAT_016f91a8
#undef DAT_016f91ac
#undef _DAT_016f5c4c
#undef _DAT_016f5c7c
#undef _DAT_016f5c80
#undef _DAT_016f5c84
#undef _DAT_016f5c88
#undef _DAT_016f5c8c
#undef _DAT_016f5c90
#undef _DAT_016f5c94
#undef _DAT_016f5c98
#undef _DAT_016f6578
#undef _DAT_016f657c
#undef _DAT_016f6580
#undef _DAT_016f6584
#undef _DAT_016f6588
#undef _DAT_016f85b4
#undef _DAT_016f85b8
#undef _DAT_016f85bc
#undef _DAT_016f85c0
#undef _DAT_016f891c
#undef _DAT_016f8920
#undef _DAT_016f8924
#undef _DAT_016f8928
#undef _DAT_016f892c
#undef _DAT_016f8930
#undef _DAT_016f893c
#undef _DAT_016f8940
#undef _DAT_016f8944
#undef _DAT_016f8948
#undef _DAT_016f894c
#undef _DAT_016f8950
#undef _DAT_016f8954
#undef _DAT_016f8960
#undef _DAT_016f8964
#undef _DAT_016f8968
#undef _DAT_016f896c
#undef _DAT_016f8970
#undef _DAT_016f8974
#undef _DAT_016f8978
#undef _DAT_016f8984
#undef _DAT_016f8988
#undef _DAT_016f898c
#undef _DAT_016f8990
#undef _DAT_016f8994
#undef _DAT_016f8998
#undef _DAT_016f899c
#undef _DAT_016f89a8
#undef _DAT_016f89ac
#undef _DAT_016f89b0
#undef _DAT_016f89b4
#undef _DAT_016f89b8
#undef _DAT_016f89bc
#undef _DAT_016f89c0
#undef _DAT_016f89c4
#undef _DAT_016f89d4
#undef _DAT_016f8b18
#undef _DAT_016f8b1c
#undef _DAT_016f8b24
#undef _DAT_016f8b28
#undef _DAT_016f8b2c
#undef _DAT_016f8b34
#undef _DAT_016f8b38
#undef _DAT_016f8b3c
#undef _DAT_016f8b44
#undef _DAT_016f8b48
#undef _DAT_016f8b4c
#undef _DAT_016f8b60
#undef _DAT_016f8b64
#undef _DAT_016f8b68
#undef _DAT_016f8b6c
#undef _DAT_016f8b70
#undef _DAT_016f8b74
#undef _DAT_016f8b78
#undef _DAT_016f8b7c
#undef _DAT_016f8b80
#undef _DAT_016f8b84
#undef _DAT_016f8b88
#undef _DAT_016f8b8c
#undef _DAT_016f8b90
#undef _DAT_016f8b94
#undef _DAT_016f8b98
#undef _DAT_016f8be8
#undef _DAT_016f8bf0
#undef _DAT_016f8bf4
#undef _DAT_016f8bf8
#undef _DAT_016f8c00
#undef _DAT_016f8c04
#undef _DAT_016f8c08
#undef _DAT_016f8c10
#undef _DAT_016f8c14
#undef _DAT_016f8c18
#undef _DAT_016f8c20
#undef _DAT_016f8c24
#undef _DAT_016f8c28
#undef _DAT_016f8c2c
#undef _DAT_016f8c30
#undef _DAT_016f8c34
#undef _DAT_016f8c38
#undef _DAT_016f8c3c
#undef _DAT_016f8c40
#undef _DAT_016f8c44
#undef _DAT_016f8c48
#undef _DAT_016f8c4c
#undef _DAT_016f8c50
#undef _DAT_016f8c54
#undef _DAT_016f8c58
#undef _DAT_016f8c5c
#undef _DAT_016f8c78
#undef _DAT_016f8c7c
#undef _DAT_016f8c80
#undef _DAT_016f8c84
#undef _DAT_016f8c88
#undef _DAT_016f8c8c
#undef _DAT_016f8c90
#undef _DAT_016f8c94
#undef _DAT_016f8c98
#undef _DAT_016f8c9c
#undef _DAT_016f8ca0
#undef _DAT_016f8ca4
#undef _DAT_016f8ca8
#undef _DAT_016f8cac
#undef _DAT_016f8cb8
#undef _DAT_016f8cbc
#undef _DAT_016f8cc0
#undef _DAT_016f8cc4
#undef _DAT_016f8cc8
#undef _DAT_016f8ccc
#undef _DAT_016f8cd0
#undef _DAT_016f8cd4
#undef _DAT_016f8cd8
#undef _DAT_016f8cdc
#undef _DAT_016f8ce0
#undef _DAT_016f8ce4
#undef _DAT_016f8ce8
#undef _DAT_016f8cec
#undef _DAT_016f8cf0
#undef _DAT_016f8cfc
#undef _DAT_016f90c4
#undef _DAT_016f90d0
#undef _DAT_016f90d4
#undef _DAT_016f90d8
#undef _DAT_016f90dc
#undef _DAT_016f90e0
#undef _DAT_016f90e4
#undef _DAT_016f90e8
#undef _DAT_016f90ec
#undef _DAT_016f90f0
#undef _DAT_016f90f4
#undef _DAT_016f90f8
#undef _DAT_016f90fc
#undef _DAT_016f9100
#undef _DAT_016f9104
#undef _DAT_016f9108
#undef _DAT_016f910c
#undef _DAT_016f9168
#undef _DAT_016f916c
#undef _DAT_016f9170
#undef _DAT_016f9184
#undef _DAT_016f9188
#undef _DAT_016f918c
#undef _DAT_016f9190
#define DAT_016f5c40 (*(float *)GIMG(0x16f5c40))
#define DAT_016f5c44 (*(float *)GIMG(0x16f5c44))
#define DAT_016f5c48 (*(float *)GIMG(0x16f5c48))
#define DAT_016f5c50 (*(undefined4 *)GIMG(0x16f5c50))
#define DAT_016f5c54 (*(float *)GIMG(0x16f5c54))
#define DAT_016f6564 (*(int *)GIMG(0x16f6564))
#define DAT_016f6568 (*(int *)GIMG(0x16f6568))
#define DAT_016f658c (*(HWND *)GIMG(0x16f658c))
#define DAT_016f6590 (*(float *)GIMG(0x16f6590))
#define DAT_016f6594 (*(float *)GIMG(0x16f6594))
#define DAT_016f6598 (*(float *)GIMG(0x16f6598))
#define DAT_016f659c (*(float *)GIMG(0x16f659c))
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))
#define DAT_016f85a8 (*(undefined4 *)GIMG(0x16f85a8))
#define DAT_016f85ac (*(int *)GIMG(0x16f85ac))
#define DAT_016f85b0 (*(undefined4 *)GIMG(0x16f85b0))
#define DAT_016f8910 (*(uint *)GIMG(0x16f8910))
#define DAT_016f8914 (*(undefined4 *)GIMG(0x16f8914))
#define DAT_016f8934 (*(undefined4 *)GIMG(0x16f8934))
#define DAT_016f8958 (*(undefined4 *)GIMG(0x16f8958))
#define DAT_016f897c (*(undefined4 *)GIMG(0x16f897c))
#define DAT_016f89a0 (*(undefined4 *)GIMG(0x16f89a0))
#define DAT_016f89c8 (*(int * *)GIMG(0x16f89c8))
#define DAT_016f89cc (*(int *)GIMG(0x16f89cc))
#define DAT_016f89d0 (*(int * *)GIMG(0x16f89d0))
#define DAT_016f89d8 (*(undefined4 *)GIMG(0x16f89d8))
#define DAT_016f89dc (*(float *)GIMG(0x16f89dc))
#define DAT_016f89e0 (*(float *)GIMG(0x16f89e0))
#define DAT_016f89e4 (*(float *)GIMG(0x16f89e4))
#define DAT_016f89e8 (*(float *)GIMG(0x16f89e8))
#define DAT_016f89ec (*(float *)GIMG(0x16f89ec))
#define DAT_016f89f0 (*(float *)GIMG(0x16f89f0))
#define DAT_016f89f8 (*(undefined4 *)GIMG(0x16f89f8))
#define DAT_016f8af8 (*(uint *)GIMG(0x16f8af8))
#define DAT_016f8afc (*(int *)GIMG(0x16f8afc))
#define DAT_016f8b00 (*(uint *)GIMG(0x16f8b00))
#define DAT_016f8b10 (*(undefined4 *)GIMG(0x16f8b10))
#define DAT_016f8b14 (*(undefined4 *)GIMG(0x16f8b14))
#define DAT_016f8b20 (*(uint *)GIMG(0x16f8b20))
#define DAT_016f8b30 (*(uint *)GIMG(0x16f8b30))
#define DAT_016f8b40 (*(uint *)GIMG(0x16f8b40))
#define DAT_016f8b50 (*(uint *)GIMG(0x16f8b50))
#define DAT_016f8b9c (*(undefined4 *)GIMG(0x16f8b9c))
#define DAT_016f8be0 (*(float *)GIMG(0x16f8be0))
#define DAT_016f8be4 (*(float *)GIMG(0x16f8be4))
#define DAT_016f8bec (*(float *)GIMG(0x16f8bec))
#define DAT_016f8bfc (*(float *)GIMG(0x16f8bfc))
#define DAT_016f8c0c (*(float *)GIMG(0x16f8c0c))
#define DAT_016f8c1c (*(float *)GIMG(0x16f8c1c))
#define DAT_016f8c70 (*(float *)GIMG(0x16f8c70))
#define DAT_016f8c74 (*(float *)GIMG(0x16f8c74))
#define DAT_016f8cf4 (*(undefined4 *)GIMG(0x16f8cf4))
#define DAT_016f8cf8 (*(undefined4 *)GIMG(0x16f8cf8))
#define DAT_016f8d00 (*(float *)GIMG(0x16f8d00))
#define DAT_016f90c0 (*(float *)GIMG(0x16f90c0))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
#define DAT_016f9118 (*(undefined4 *)GIMG(0x16f9118))
#define DAT_016f911c (*(undefined4 *)GIMG(0x16f911c))
#define DAT_016f9120 (*(float * *)GIMG(0x16f9120))
#define DAT_016f9130 (*(int *)GIMG(0x16f9130))
#define DAT_016f9134 (*(undefined1 *)GIMG(0x16f9134))
#define DAT_016f9138 (*(undefined4 *)GIMG(0x16f9138))
#define DAT_016f913c (*(undefined4 *)GIMG(0x16f913c))
#define DAT_016f9140 (*(undefined4 *)GIMG(0x16f9140))
#define DAT_016f9194 (*(undefined4 *)GIMG(0x16f9194))
#define DAT_016f9198 (*(undefined4 *)GIMG(0x16f9198))
#define DAT_016f919c (*(undefined4 *)GIMG(0x16f919c))
#define DAT_016f91a0 (*(undefined4 *)GIMG(0x16f91a0))
#define DAT_016f91a4 (*(undefined4 *)GIMG(0x16f91a4))
#define DAT_016f91a8 (*(undefined4 *)GIMG(0x16f91a8))
#define DAT_016f91ac (*(undefined4 *)GIMG(0x16f91ac))

// FUN_011f1120 @ 0x011f1120 (SporeApp(V2).c:2234277)
undefined4 FUN_011f1120(void)
{
  return DAT_016fa5b8;
}

// rw_graphics_VertexDescriptor_D3D9Set @ 0x011f2bc0 (SporeApp(V2).c:2235464) [global_type_by_use, vcall_this_explicit]
#undef DAT_016fa55c
#define DAT_016fa55c (*(undefined4 *)GIMG(0x16fa55c))
void rw_graphics_VertexDescriptor_D3D9Set(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (DAT_016fa55c != iVar1) {
    iVar2 = (**(code **)(*DAT_016f89d0 + 0x15c))(DAT_016f89d0,iVar1);
    if (-1 < iVar2) {
      DAT_016fa55c = iVar1;
    }
  }
  return;
}
#undef DAT_016fa55c
#define DAT_016fa55c (*(int *)GIMG(0x16fa55c))

// FUN_011f2bf0 @ 0x011f2bf0 (SporeApp(V2).c:2235482)
#undef DAT_016f65a0
#undef DAT_016fa55c
#define DAT_016f65a0 (*(undefined4 * *)GIMG(0x16f65a0))
#define DAT_016fa55c (*(undefined4 *)GIMG(0x16fa55c))
void FUN_011f2bf0(void)
{
  DAT_016fa55c = 0;
  DAT_016f65a0 = 0;
  return;
}
#undef DAT_016f65a0
#undef DAT_016fa55c
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))
#define DAT_016fa55c (*(int *)GIMG(0x16fa55c))

// FUN_011f2c00 @ 0x011f2c00 (SporeApp(V2).c:2235492) [ci_lift, code_label, frame, global_type_by_use, vcall_this_explicit, vcall_unknown_this]
#undef DAT_016fa558
#define DAT_016fa558 (*(undefined4 * *)GIMG(0x16fa558))
undefined4 FUN_011f2c00_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_011f2c90();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 *puVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  bool bVar11;
  bool bVar12;
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FARR(undefined1, [132], 0x84)
  
  piVar2 = DAT_016fa558;
  if (DAT_016fa558 != (int *)0x0) {
    do {
      if ((*(ushort *)(param_1 + 3) == *(ushort *)(piVar2 + 3)) && (param_1[4] == piVar2[4])) {
        iVar5 = (uint)*(ushort *)(piVar2 + 3) * 0xc;
        bVar11 = false;
        iVar7 = 0;
        bVar12 = true;
        pbVar8 = (byte *)(param_1 + 6);
        pbVar10 = (byte *)(piVar2 + 6);
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          bVar11 = *pbVar8 < *pbVar10;
          bVar12 = *pbVar8 == *pbVar10;
          pbVar8 = pbVar8 + 1;
          pbVar10 = pbVar10 + 1;
        } while (bVar12);
        if (!bVar12) {
          iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        }
        piVar1 = piVar2;
        if (iVar7 == 0) goto LAB_011f2c90;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  if (DAT_016fa558 != (int *)0x0) {
    *param_1 = (int)DAT_016fa558;
  }
  DAT_016fa558 = param_1;
LAB_011f2c69: ;
  if (piVar2 == (int *)0x0) {
    puVar4 = &local_88;
    if ((short)param_1[3] != 0) {
      uVar9 = (uint)*(ushort *)(param_1 + 3);
      puVar6 = (undefined2 *)((int)param_1 + 0x1a);
      do {
        *(undefined2 *)puVar4 = puVar6[-1];
        *(undefined2 *)((int)puVar4 + 2) = *puVar6;
        *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(puVar6 + 1);
        *(undefined1 *)((int)puVar4 + 5) = *(undefined1 *)((int)puVar6 + 3);
        *(undefined1 *)((int)puVar4 + 6) = *(undefined1 *)(puVar6 + 2);
        *(undefined1 *)((int)puVar4 + 7) = *(undefined1 *)((int)puVar6 + 5);
        puVar4 = puVar4 + 2;
        puVar6 = puVar6 + 6;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    puVar4[1] = 0x11;
    *puVar4 = 0xff;
    iVar5 = (**(code **)(*DAT_016f89d0 + 0x158))(DAT_016f89d0,&local_88,param_1 + 2);
    if (iVar5 < 0) {
      return 0;
    }
  }
  else {
    param_1[2] = piVar2[2];
    (**(code **)(*(int *)piVar2[2] + 4))((int *)piVar2[2]);
  }
  return 1;
LAB_011f2c90: ;
  do {
    piVar3 = piVar1;
    piVar1 = (int *)piVar3[1];
  } while (piVar1 != (int *)0x0);
  piVar3[1] = (int)param_1;
  goto LAB_011f2c69;
}
#undef local_88
#undef local_84
#undef DAT_016fa558
#define DAT_016fa558 (*(int * *)GIMG(0x16fa558))

// FUN_011f2d20 @ 0x011f2d20 (SporeApp(V2).c:2235582) [vcall_this_explicit]
#undef DAT_016fa558
#undef DAT_016fa55c
#define DAT_016fa558 (*(undefined4 * *)GIMG(0x16fa558))
#define DAT_016fa55c (*(undefined4 *)GIMG(0x16fa55c))
void FUN_011f2d20(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  
  puVar3 = (undefined4 *)0x0;
  for (puVar4 = DAT_016fa558; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
    if ((*(ushort *)(param_1 + 3) == *(ushort *)(puVar4 + 3)) && (param_1[4] == puVar4[4])) {
      iVar5 = (uint)*(ushort *)(puVar4 + 3) * 0xc;
      bVar9 = false;
      iVar6 = 0;
      bVar10 = true;
      pbVar7 = (byte *)(param_1 + 6);
      pbVar8 = (byte *)(puVar4 + 6);
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        bVar9 = *pbVar7 < *pbVar8;
        bVar10 = *pbVar7 == *pbVar8;
        pbVar7 = pbVar7 + 1;
        pbVar8 = pbVar8 + 1;
      } while (bVar10);
      if (!bVar10) {
        iVar6 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
      }
      if (iVar6 == 0) break;
    }
    puVar3 = puVar4;
  }
  if (puVar4 == param_1) {
    puVar1 = (undefined4 *)puVar4[1];
    if (puVar4 == DAT_016fa558) {
      if (puVar1 == (undefined4 *)0x0) {
        DAT_016fa558 = (undefined4 *)*puVar4;
      }
      else {
        DAT_016fa558 = puVar1;
        *(undefined4 *)puVar4[1] = *puVar4;
      }
    }
    else if (puVar1 == (undefined4 *)0x0) {
      *puVar3 = *puVar4;
    }
    else {
      *puVar3 = puVar4[1];
      *(undefined4 *)puVar4[1] = *puVar4;
    }
  }
  else {
    puVar3 = (undefined4 *)0x0;
    for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == param_1) {
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = puVar4[1];
        }
        break;
      }
      puVar3 = puVar4;
    }
  }
  piVar2 = (int *)param_1[2];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    if (DAT_016fa55c == param_1[2]) {
      DAT_016fa55c = 0;
    }
    param_1[2] = 0;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
#undef DAT_016fa558
#undef DAT_016fa55c
#define DAT_016fa558 (*(int * *)GIMG(0x16fa558))
#define DAT_016fa55c (*(int *)GIMG(0x16fa55c))

// FUN_011f2e10 @ 0x011f2e10 (SporeApp(V2).c:2235666)
bool FUN_011f2e10(int *param_1)
{
  int iVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  iVar1 = FUN_011f2c00(param_1);
  return iVar1 != 0;
}

// FUN_011f2f10 @ 0x011f2f10 (SporeApp(V2).c:2235738) [reloc_const]
void FUN_011f2f10(void *this, int param_1, int *param_2)
{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  
  *(short *)((int)this + (param_1 * 3 + 6) * 4) = (short)param_2[2];
  uVar2 = 0;
  do {
    if ((&DAT_015d0720)[uVar2 * 2] == param_2[1]) {
      uVar1 = *(undefined1 *)(uVar2 * 8 + ((int)GIMG(0x15d0724)));
      goto LAB_011f2f41;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x12);
  uVar1 = 0x11;
LAB_011f2f41: ;
  *(undefined1 *)((int)this + param_1 * 0xc + 0x1c) = uVar1;
  *(undefined1 *)((int)this + param_1 * 0xc + 0x1d) = 0;
  uVar2 = 0;
  do {
    if ((&DAT_015d06e0)[uVar2 * 2] == *param_2) {
      uVar1 = *(undefined1 *)(uVar2 * 8 + ((int)GIMG(0x15d06e4)));
      goto LAB_011f2f64;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  uVar1 = 0xff;
LAB_011f2f64: ;
  *(undefined1 *)((int)this + param_1 * 0xc + 0x1e) = uVar1;
  *(undefined1 *)((int)this + param_1 * 0xc + 0x1f) = *(undefined1 *)((int)param_2 + 10);
  uVar2 = 0;
  do {
    if ((&DAT_015d06a0)[uVar2 * 2] == *param_2) {
      if (*param_2 == 1) {
        iVar3 = (uint)*(ushort *)((int)param_2 + 10) + *(int *)(uVar2 * 8 + ((int)GIMG(0x15d06a4)));
      }
      else {
        iVar3 = *(int *)(uVar2 * 8 + ((int)GIMG(0x15d06a4)));
      }
      goto LAB_011f2f83;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  iVar3 = -1;
LAB_011f2f83: ;
  *(int *)((int)this + param_1 * 0xc + 0x20) = iVar3;
  *(undefined2 *)((int)this + param_1 * 0xc + 0x1a) = 0xffff;
  if (param_2[1] == 0x2a) {
    *(undefined4 *)((int)this + param_1 * 0xc + 0x20) = 4;
  }
  return;
}

// FUN_011f3130 @ 0x011f3130 (SporeApp(V2).c:2235883)
#undef DAT_016f65a0
#define DAT_016f65a0 (*(undefined4 * *)GIMG(0x16f65a0))
void FUN_011f3130(undefined4 *param_1)
{
  if (DAT_016f65a0 == param_1) {
    DAT_016f65a0 = (undefined4 *)0x0;
  }
  if (param_1[2] != 0) {
    FUN_011f2d20(param_1);
  }
  return;
}
#undef DAT_016f65a0
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))

// FUN_011f3160 @ 0x011f3160 (SporeApp(V2).c:2235897)
#undef DAT_016f65a0
#define DAT_016f65a0 (*(undefined4 * *)GIMG(0x16f65a0))
int * FUN_011f3160(void *this, int *param_1)
{
  int *piVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  if (DAT_016f65a0 == this) {
    DAT_016f65a0 = (void *)0x0;
  }
  if (param_1[2] != 0) {
    FUN_011f2d20(param_1);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined2 *)(param_1 + 3) = *(undefined2 *)((int)this + 0xc);
  *(undefined1 *)((int)param_1 + 0xf) = *(undefined1 *)((int)this + 0xf);
  param_1[4] = *(int *)((int)this + 0x10);
  param_1[5] = *(int *)((int)this + 0x14);
  uVar3 = (uint)*(ushort *)((int)this + 0xc);
  if (uVar3 != 0) {
    piVar1 = param_1 + uVar3 * 3 + 6;
    puVar2 = (undefined1 *)((int)this + uVar3 * 0xc + 0x1c);
    do {
      uVar3 = uVar3 - 1;
      *(undefined2 *)(piVar1 + -3) =
           *(undefined2 *)((int)this + (-0xc - (int)param_1) + (int)piVar1);
      *(undefined2 *)((int)piVar1 + -10) = *(undefined2 *)(puVar2 + -0xe);
      *(undefined1 *)(piVar1 + -2) = puVar2[-0xc];
      *(undefined1 *)((int)piVar1 + -7) = puVar2[-0xb];
      *(undefined1 *)((int)piVar1 + -6) = puVar2[-10];
      *(undefined1 *)((int)piVar1 + -5) = puVar2[-9];
      piVar1[-1] = *(int *)(puVar2 + -8);
      piVar1 = piVar1 + -3;
      puVar2 = puVar2 + -0xc;
    } while (uVar3 != 0);
  }
  FUN_011f2c00(param_1);
  return param_1;
}
#undef DAT_016f65a0
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))

// rw_graphics_VertexDescriptor_Initialize @ 0x011f34a0 (SporeApp(V2).c:2236124)
int * rw_graphics_VertexDescriptor_Initialize(undefined4 *param_1, int param_2, int param_3)
{
  int *this;
  undefined2 *puVar1;
  int *piVar2;
  
  this = (int *)*param_1;
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  *(short *)(this + 3) = (short)param_2;
  *(undefined1 *)((int)this + 0xe) = 0;
  *(undefined1 *)((int)this + 0xf) = 0;
  this[4] = 0;
  this[5] = 0;
  if (param_3 == 0) {
    if (param_2 != 0) {
      puVar1 = (undefined2 *)((int)this + param_2 * 0xc + 0x1a);
      do {
        param_2 = param_2 + -1;
        puVar1[-7] = 0;
        puVar1[-6] = 0xffff;
        *(undefined1 *)(puVar1 + -5) = 0xff;
        *(undefined1 *)((int)puVar1 + -9) = 0;
        *(undefined1 *)(puVar1 + -4) = 0xff;
        *(undefined1 *)((int)puVar1 + -7) = 0xff;
        *(undefined4 *)(puVar1 + -3) = 0xffffffff;
        puVar1 = puVar1 + -6;
      } while (param_2 != 0);
    }
    return this;
  }
  *(undefined1 *)((int)this + 0xe) = 2;
  if (param_2 != 0) {
    piVar2 = (int *)(param_3 + param_2 * 0xc);
    do {
      piVar2 = piVar2 + -3;
      param_2 = param_2 + -1;
      FUN_011f2f10(this,param_2,piVar2);
    } while (param_2 != 0);
  }
  FUN_011f3220(this);
  return this;
}

// FUN_011f3540 @ 0x011f3540 (SporeApp(V2).c:2236172) [ci_lift, regvars]
undefined4 FUN_011f3540_ghidra(void)
{
  uint in_EAX;
  undefined *puVar1;
  
  if ((in_EAX & 0x800000) != 0) {
    return 0;
  }
  if (((in_EAX & 0x400000) != 0) && (puVar1 = rw_graphics_DevCapsManager_GetD3DCAPS9(), (*(uint *)(puVar1 + 0xd4) & 1) == 0))
  {
    return 0;
  }
  return 1;
}

// FUN_011f3620 @ 0x011f3620 (SporeApp(V2).c:2236228) [frame, vcall_this]
undefined4 FUN_011f3620(void *this, uint param_1_, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  byte param_1 = (byte)param_1_;
  int iVar1;
  uint uVar2;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = 0;
  local_4 = 0;
  if (((param_1 & 2) == 0) && ((*(uint *)((int)this + 0x10) & 8) == 0)) {
    uVar2 = 0x10;
  }
  if ((param_1 & 4) == 0) {
    if ((param_1 & 8) != 0) {
      uVar2 = uVar2 | 0x1000;
    }
  }
  else {
    uVar2 = uVar2 | 0x2000;
  }
  iVar1 = (**(code **)(**(int **)((int)this + 4) + 0x2c))
                    ((void *)(*(int *)((int)this + 4)), *(int **)((int)this + 4),param_2,param_3,&local_4,uVar2);
  if (iVar1 < 0) {
    return 0;
  }
  *(byte *)((int)this + 0x15) = *(byte *)((int)this + 0x15) | param_1 & 3;
  return param_3;
}
#undef local_4

// FUN_011f36d0 @ 0x011f36d0 (SporeApp(V2).c:2236274) [code_label]
int * FUN_011f36d0(int *param_1, int param_2, int param_3, uint param_4)
{
  extern uint LAB_011f3780();
  int *piVar1;
  bool bVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;
  uint uVar6;
  
  piVar1 = (int *)*param_1;
  uVar3 = param_4 & 3;
  if (uVar3 == 0) {
    uVar3 = 8;
  }
  else if (uVar3 == 1) {
    uVar3 = 0x208;
  }
  else {
    if (uVar3 != 2) {
      return (int *)0x0;
    }
    uVar3 = 0;
  }
  if ((param_4 & 4) != 0) {
    uVar3 = uVar3 | 0x400000;
  }
  if ((param_4 & 8) != 0) {
    uVar3 = uVar3 | 0x800000;
  }
  *piVar1 = param_2;
  piVar1[1] = 0;
  piVar1[2] = 0;
  piVar1[3] = param_3;
  piVar1[4] = uVar3;
  *(undefined1 *)(piVar1 + 5) = *(undefined1 *)(param_2 + 0xf);
  *(undefined1 *)((int)piVar1 + 0x15) = 0;
  *(undefined2 *)((int)piVar1 + 0x16) = 0;
  piVar1[6] = 0;
  uVar6 = (uint)*(byte *)(param_2 + 0xf) * param_3;
  if ((uVar3 & 0x200) != 0) {
    iVar5 = FUN_011f56b0(uVar6,&param_1,piVar1);
    if (iVar5 < 0) {
      return (int *)0x0;
    }
    goto LAB_011f37cd;
  }
  if ((uVar3 & 0x800000) == 0) {
    if ((uVar3 & 0x400000) != 0) {
      puVar4 = rw_graphics_DevCapsManager_GetD3DCAPS9();
      if ((*(uint *)(puVar4 + 0xd4) & 1) == 0) goto LAB_011f3780;
    }
    bVar2 = false;
  }
  else {
LAB_011f3780: ;
    bVar2 = true;
  }
  iVar5 = FUN_011f5330((uint)*(byte *)(piVar1 + 5),uVar3 & 0xff3fffff,uVar6,(uint)!bVar2,
                       (uint *)&param_1,(uint *)(piVar1 + 2));
  if (iVar5 < 0) {
    return (int *)0x0;
  }
LAB_011f37cd: ;
  piVar1[1] = (int)param_1;
  return piVar1;
}

// FUN_011f38e0 @ 0x011f38e0 (SporeApp(V2).c:2236421)
#undef DAT_016fa5b8
#define DAT_016fa5b8 (*(undefined4 * *)GIMG(0x16fa5b8))
undefined4 FUN_011f38e0(void)
{
  DAT_016fa5b8 = 0;
  return 1;
}
#undef DAT_016fa5b8
#define DAT_016fa5b8 (*(int *)GIMG(0x16fa5b8))

// FUN_011f3990 @ 0x011f3990 (SporeApp(V2).c:2236469)
#undef DAT_016f9194
#define DAT_016f9194 (*(int *)GIMG(0x16f9194))
void FUN_011f3990(void)
{
  DAT_016f9178 = *(undefined4 *)(PTR_DAT_015d0838 + 8);
  DAT_016f9194 = *(undefined4 *)(PTR_DAT_015d083c + 8);
  return;
}
#undef DAT_016f9194
#define DAT_016f9194 (*(undefined4 *)GIMG(0x16f9194))

// FUN_011f3d40 @ 0x011f3d40 (SporeApp(V2).c:2236679) [code_label, global_type_by_use, vcall_this_explicit]
#undef DAT_016f8bc4
#undef DAT_016f9198
#undef DAT_016f919c
#undef DAT_016f91a0
#undef DAT_016f91a4
#undef DAT_016f91a8
#undef DAT_016f91ac
#define DAT_016f8bc4 (*(int *)GIMG(0x16f8bc4))
#define DAT_016f9198 (*(float *)GIMG(0x16f9198))
#define DAT_016f919c (*(float *)GIMG(0x16f919c))
#define DAT_016f91a0 (*(float *)GIMG(0x16f91a0))
#define DAT_016f91a4 (*(float *)GIMG(0x16f91a4))
#define DAT_016f91a8 (*(float *)GIMG(0x16f91a8))
#define DAT_016f91ac (*(float *)GIMG(0x16f91ac))
bool FUN_011f3d40(void *this, undefined4 param_1, uint param_2)
{
  extern uint LAB_011f3ee2();
  int iVar1;
  uint uVar2;
  byte bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar2 = 0;
  bVar3 = (param_2 & 1) != 0;
  if ((bool)bVar3) {
    uVar4 = FUN_011e0846();
    uVar5 = FUN_011e0846();
    uVar6 = FUN_011e0846();
    uVar7 = FUN_011e0846();
    uVar2 = (((int)uVar4 << 8 | (uint)uVar5 & 0xff) << 8 | (uint)uVar6 & 0xff) << 8 |
            (uint)uVar7 & 0xff;
  }
  if (*(int *)((int)this + 0x50) != 0) {
    if ((param_2 & 2) != 0) {
      bVar3 = bVar3 | 2;
    }
    if (((param_2 & 4) != 0) &&
       ((((DAT_016f8bc4 == 0x4b || (DAT_016f8bc4 == 0x4f)) || (DAT_016f8bc4 == 0x53)) ||
        (DAT_016f8bc4 == 0x49)))) {
      bVar3 = bVar3 | 4;
    }
  }
  FUN_011f39b0((int)this);
  if (((DAT_016f9198 == *(int *)((int)this + 0x78)) && (DAT_016f919c == *(int *)((int)this + 0x7c)))
     && ((DAT_016f91a0 == *(int *)((int)this + 0x80) && (DAT_016f91a4 == *(int *)((int)this + 0x84))
         ))) {
    if (ABS(DAT_016f91a8 - *(float *)((int)this + 0x88)) <= 1.1920929e-07) {
      if (ABS(DAT_016f91ac - *(float *)((int)this + 0x8c)) <= 1.1920929e-07) goto LAB_011f3ee2;
    }
  }
  DAT_016f919c = *(int *)((int)this + 0x7c);
  DAT_016f91a0 = *(int *)((int)this + 0x80);
  DAT_016f91a4 = *(int *)((int)this + 0x84);
  DAT_016f91a8 = *(float *)((int)this + 0x88);
  DAT_016f91ac = *(float *)((int)this + 0x8c);
  DAT_016f9198 = *(int *)((int)this + 0x78);
  iVar1 = (**(code **)(*DAT_016f89d0 + 0xbc))(DAT_016f89d0,(int)this + 0x78);
  if (iVar1 < 0) {
    return false;
  }
LAB_011f3ee2: ;
  iVar1 = (**(code **)(*DAT_016f89d0 + 0xac))
                    (DAT_016f89d0,0,0,bVar3,uVar2,0x3f800000,*(undefined4 *)((int)this + 0x94));
  return -1 < iVar1;
}
#undef DAT_016f8bc4
#undef DAT_016f9198
#undef DAT_016f919c
#undef DAT_016f91a0
#undef DAT_016f91a4
#undef DAT_016f91a8
#undef DAT_016f91ac
#define DAT_016f8bc4 (*(undefined4 *)GIMG(0x16f8bc4))
#define DAT_016f9198 (*(undefined4 *)GIMG(0x16f9198))
#define DAT_016f919c (*(undefined4 *)GIMG(0x16f919c))
#define DAT_016f91a0 (*(undefined4 *)GIMG(0x16f91a0))
#define DAT_016f91a4 (*(undefined4 *)GIMG(0x16f91a4))
#define DAT_016f91a8 (*(undefined4 *)GIMG(0x16f91a8))
#define DAT_016f91ac (*(undefined4 *)GIMG(0x16f91ac))

// FUN_011f3f20 @ 0x011f3f20 (SporeApp(V2).c:2236738) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f8b10
#undef DAT_016f8b20
#undef DAT_016f8b30
#undef DAT_016f8b40
#undef DAT_016f8be0
#undef DAT_016f8c70
#undef DAT_016f9110
#undef DAT_016f9198
#undef DAT_016f919c
#undef DAT_016f91a0
#undef DAT_016f91a4
#undef DAT_016f91a8
#undef DAT_016f91ac
#undef DAT_016fa5b8
#undef _DAT_016f8b1c
#undef _DAT_016f8b2c
#undef _DAT_016f8b3c
#undef _DAT_016f8b4c
#undef _DAT_016f90d0
#undef _DAT_016f90e4
#undef _DAT_016f90f0
#undef _DAT_016f90f4
#undef _DAT_016f90f8
#undef _DAT_016f90fc
#undef _DAT_016f9100
#undef _DAT_016f9104
#undef _DAT_016f9108
#undef _DAT_016f910c
#define DAT_016f8b10 (*(float *)GIMG(0x16f8b10))
#define DAT_016f8b20 (*(float *)GIMG(0x16f8b20))
#define DAT_016f8b30 (*(float *)GIMG(0x16f8b30))
#define DAT_016f8b40 (*(float *)GIMG(0x16f8b40))
#define DAT_016f8be0 (*(undefined4 *)GIMG(0x16f8be0))
#define DAT_016f8c70 (*(undefined4 *)GIMG(0x16f8c70))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define DAT_016f9198 (*(float *)GIMG(0x16f9198))
#define DAT_016f919c (*(float *)GIMG(0x16f919c))
#define DAT_016f91a0 (*(float *)GIMG(0x16f91a0))
#define DAT_016f91a4 (*(float *)GIMG(0x16f91a4))
#define DAT_016f91a8 (*(float *)GIMG(0x16f91a8))
#define DAT_016f91ac (*(float *)GIMG(0x16f91ac))
#define DAT_016fa5b8 (*(undefined4 * *)GIMG(0x16fa5b8))
#define _DAT_016f8b1c (*(undefined4 *)GIMG(0x16f8b1c))
#define _DAT_016f8b2c (*(undefined4 *)GIMG(0x16f8b2c))
#define _DAT_016f8b3c (*(undefined4 *)GIMG(0x16f8b3c))
#define _DAT_016f8b4c (*(undefined4 *)GIMG(0x16f8b4c))
#define _DAT_016f90d0 (*(undefined4 *)GIMG(0x16f90d0))
#define _DAT_016f90e4 (*(undefined4 *)GIMG(0x16f90e4))
#define _DAT_016f90f0 (*(undefined4 *)GIMG(0x16f90f0))
#define _DAT_016f90f4 (*(undefined4 *)GIMG(0x16f90f4))
#define _DAT_016f90f8 (*(undefined4 *)GIMG(0x16f90f8))
#define _DAT_016f90fc (*(undefined4 *)GIMG(0x16f90fc))
#define _DAT_016f9100 (*(undefined4 *)GIMG(0x16f9100))
#define _DAT_016f9104 (*(undefined4 *)GIMG(0x16f9104))
#define _DAT_016f9108 (*(undefined4 *)GIMG(0x16f9108))
#define _DAT_016f910c (*(undefined4 *)GIMG(0x16f910c))
undefined4 FUN_011f3f20(float *param_1)
{
  int iVar1;
  
  FUN_011f3ab0(param_1);
  DAT_016f8b10 = 0.0 - DAT_016f8b10;
  DAT_016f8b20 = 0.0 - DAT_016f8b20;
  _DAT_016f8b1c = 0;
  _DAT_016f8b2c = 0;
  DAT_016f8b30 = 0.0 - DAT_016f8b30;
  _DAT_016f8b3c = 0;
  DAT_016f8b40 = 0.0 - DAT_016f8b40;
  _DAT_016f8b4c = 0x3f800000;
  (**(code **)(*DAT_016f89d0 + 0xb0))(DAT_016f89d0,2,&DAT_016f8b10);
  _DAT_016f90d0 = param_1[0x19];
  _DAT_016f90e4 = param_1[0x1a];
  _DAT_016f90f0 = param_1[0x15] * param_1[0x19];
  _DAT_016f90f4 = param_1[0x16] * param_1[0x1a];
  _DAT_016f9100 = 0.0 - _DAT_016f90f0;
  _DAT_016f9104 = 0.0 - _DAT_016f90f4;
  if (param_1[0x1b] == 2.8026e-45) {
    _DAT_016f90f8 = 1.0 / (param_1[0x1d] - param_1[0x1c]);
    _DAT_016f90fc = 0;
    _DAT_016f910c = 0x3f800000;
  }
  else {
    if (param_1[0x1b] == 4.2039e-45) {
      _DAT_016f90f8 = 1.0;
    }
    else {
      _DAT_016f90f8 = param_1[0x1d] / (param_1[0x1d] - param_1[0x1c]);
    }
    _DAT_016f90fc = 0x3f800000;
    _DAT_016f910c = 0;
  }
  _DAT_016f9108 = 0.0 - param_1[0x1c] * _DAT_016f90f8;
  (**(code **)(*DAT_016f89d0 + 0xb0))(DAT_016f89d0,3,&DAT_016f90d0);
  D3DXMatrixMultiply(&DAT_016f8be0,&DAT_016f8b10,&DAT_016f90d0);
  D3DXMatrixTranspose(&DAT_016f8c70,&DAT_016f8be0);
  DAT_016f9110 = DAT_016f9110 | 0x4000;
  FUN_011f39b0((int)param_1);
  if ((((DAT_016f9198 == param_1[0x1e]) && (DAT_016f919c == param_1[0x1f])) &&
      (DAT_016f91a0 == param_1[0x20])) &&
     (((DAT_016f91a4 == param_1[0x21] && (ABS(DAT_016f91a8 - param_1[0x22]) <= 1.1920929e-07)) &&
      (ABS(DAT_016f91ac - param_1[0x23]) <= 1.1920929e-07)))) {
    DAT_016fa5b8 = param_1;
    return 1;
  }
  DAT_016f919c = param_1[0x1f];
  DAT_016f91a0 = param_1[0x20];
  DAT_016f91a4 = param_1[0x21];
  DAT_016f91a8 = param_1[0x22];
  DAT_016f91ac = param_1[0x23];
  DAT_016f9198 = param_1[0x1e];
  iVar1 = (**(code **)(*DAT_016f89d0 + 0xbc))(DAT_016f89d0,param_1 + 0x1e);
  if (-1 < iVar1) {
    DAT_016fa5b8 = param_1;
    return 1;
  }
  return 0;
}
#undef DAT_016f8b10
#undef DAT_016f8b20
#undef DAT_016f8b30
#undef DAT_016f8b40
#undef DAT_016f8be0
#undef DAT_016f8c70
#undef DAT_016f9110
#undef DAT_016f9198
#undef DAT_016f919c
#undef DAT_016f91a0
#undef DAT_016f91a4
#undef DAT_016f91a8
#undef DAT_016f91ac
#undef DAT_016fa5b8
#undef _DAT_016f8b1c
#undef _DAT_016f8b2c
#undef _DAT_016f8b3c
#undef _DAT_016f8b4c
#undef _DAT_016f90d0
#undef _DAT_016f90e4
#undef _DAT_016f90f0
#undef _DAT_016f90f4
#undef _DAT_016f90f8
#undef _DAT_016f90fc
#undef _DAT_016f9100
#undef _DAT_016f9104
#undef _DAT_016f9108
#undef _DAT_016f910c
#define DAT_016f8b10 (*(undefined4 *)GIMG(0x16f8b10))
#define DAT_016f8b20 (*(uint *)GIMG(0x16f8b20))
#define DAT_016f8b30 (*(uint *)GIMG(0x16f8b30))
#define DAT_016f8b40 (*(uint *)GIMG(0x16f8b40))
#define DAT_016f8be0 (*(float *)GIMG(0x16f8be0))
#define DAT_016f8c70 (*(float *)GIMG(0x16f8c70))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
#define DAT_016f9198 (*(undefined4 *)GIMG(0x16f9198))
#define DAT_016f919c (*(undefined4 *)GIMG(0x16f919c))
#define DAT_016f91a0 (*(undefined4 *)GIMG(0x16f91a0))
#define DAT_016f91a4 (*(undefined4 *)GIMG(0x16f91a4))
#define DAT_016f91a8 (*(undefined4 *)GIMG(0x16f91a8))
#define DAT_016f91ac (*(undefined4 *)GIMG(0x16f91ac))
#define DAT_016fa5b8 (*(int *)GIMG(0x16fa5b8))

// FUN_011f4200 @ 0x011f4200 (SporeApp(V2).c:2236803)
void FUN_011f4200(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x3c);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    FUN_011fa050(*(uint *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}

// FUN_011f4220 @ 0x011f4220 (SporeApp(V2).c:2236820)
void FUN_011f4220(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x3c);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    FUN_011fa050(*(uint *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}

// FUN_011f42c0 @ 0x011f42c0 (SporeApp(V2).c:2236871)
int FUN_011f42c0(int param_1, void *param_2)
{
  ushort uVar1;
  int iVar2;
  
  uVar1 = (ushort)param_1;
  if ((0x3ff < uVar1) && (uVar1 < 0x800)) {
    iVar2 = FixupAtom(param_2,uVar1 - 0x400);
    param_1 = iVar2 + 0x400;
  }
  return param_1;
}

// FUN_011f45a0 @ 0x011f45a0 (SporeApp(V2).c:2236970)
#undef DAT_0170a628
#undef _DAT_0170a62c
#undef _DAT_0170a630
#define DAT_0170a628 (*(int *)GIMG(0x170a628))
#define _DAT_0170a62c (*(undefined4 *)GIMG(0x170a62c))
#define _DAT_0170a630 (*(undefined4 *)GIMG(0x170a630))
void FUN_011f45a0(void)
{
  _DAT_0170a62c = _DAT_0170a62c + -1;
  if (_DAT_0170a62c == 0) {
    FUN_011fa050(DAT_0170a628);
    DAT_0170a628 = 0;
    _DAT_0170a630 = 0;
  }
  return;
}
#undef DAT_0170a628
#undef _DAT_0170a62c
#undef _DAT_0170a630
#define DAT_0170a628 (*(uint *)GIMG(0x170a628))

// FUN_011f45d0 @ 0x011f45d0 (SporeApp(V2).c:2236986) [code_label]
#undef DAT_0170a628
#undef _DAT_0170a604
#undef _DAT_0170a62c
#define DAT_0170a628 (*(int *)GIMG(0x170a628))
#define _DAT_0170a604 (*(undefined4 *)GIMG(0x170a604))
#define _DAT_0170a62c (*(undefined4 *)GIMG(0x170a62c))
undefined * FUN_011f45d0(void)
{
  extern uint LAB_011f4420();
  if (DAT_0170a628 == 0) {
    FUN_011f4440((undefined4 *)&DAT_0170a5f0,-0x80000000,0xffffffff,0,0xffffff,0x101,0x300,0,0x300);
    _DAT_0170a604 = &LAB_011f4420;
    return &DAT_0170a5f0;
  }
  _DAT_0170a62c = _DAT_0170a62c + 1;
  return &DAT_0170a5f0;
}
#undef DAT_0170a628
#undef _DAT_0170a604
#undef _DAT_0170a62c
#define DAT_0170a628 (*(uint *)GIMG(0x170a628))

// FUN_011f4630 @ 0x011f4630 (SporeApp(V2).c:2237002) [code_label]
#undef _DAT_016fa648
#undef _DAT_016fa64c
#undef _DAT_016fa658
#undef _DAT_016fa65c
#undef _DAT_016fa660
#undef _DAT_016fa664
#undef _DAT_016fa668
#undef _DAT_016fa66c
#undef _DAT_016fa678
#undef _DAT_016fa67c
#undef _DAT_016fa680
#undef _DAT_016fa684
#undef _DAT_016fa688
#undef _DAT_016fa68c
#undef _DAT_016fa698
#undef _DAT_016fa69c
#undef _DAT_016fa6a0
#undef _DAT_016fa6a4
#undef _DAT_016fa6a8
#undef _DAT_016fa6ac
#undef _DAT_016fa6b8
#undef _DAT_016fa6bc
#undef _DAT_016fa6c0
#undef _DAT_016fa6c4
#undef _DAT_016fa6c8
#undef _DAT_016fa6cc
#undef _DAT_016fa6d8
#undef _DAT_016fa6dc
#undef _DAT_016fa6e0
#undef _DAT_016fa6e4
#undef _DAT_016fa6e8
#undef _DAT_016fa6ec
#undef _DAT_016fa6f8
#undef _DAT_016fa6fc
#undef _DAT_016fa700
#undef _DAT_016fa704
#undef _DAT_016fa708
#undef _DAT_016fa70c
#undef _DAT_016fa718
#undef _DAT_016fa71c
#undef _DAT_016fa720
#undef _DAT_016fa724
#undef _DAT_016fa728
#undef _DAT_016fa72c
#undef _DAT_016fa738
#undef _DAT_016fa73c
#undef _DAT_016fa740
#undef _DAT_016fa744
#undef _DAT_016fa748
#undef _DAT_016fa74c
#undef _DAT_016fa758
#undef _DAT_016fa75c
#undef _DAT_016fa760
#undef _DAT_016fa764
#undef _DAT_016fa768
#undef _DAT_016fa76c
#undef _DAT_016fa778
#undef _DAT_016fa77c
#undef _DAT_016fa780
#undef _DAT_016fa784
#undef _DAT_016fa788
#undef _DAT_016fa78c
#undef _DAT_016fa798
#undef _DAT_016fa79c
#undef _DAT_016fa7a0
#undef _DAT_016fa7a4
#undef _DAT_016fa7a8
#undef _DAT_016fa7ac
#undef _DAT_016fa7b8
#undef _DAT_016fa7bc
#undef _DAT_016fa7c0
#undef _DAT_016fa7c4
#undef _DAT_016fa7c8
#undef _DAT_016fa7cc
#undef _DAT_016fa7d8
#undef _DAT_016fa7dc
#undef _DAT_016fa7e0
#undef _DAT_016fa7e4
#undef _DAT_016fa7e8
#undef _DAT_016fa7ec
#undef _DAT_016fa7f8
#undef _DAT_016fa7fc
#undef _DAT_016fa800
#undef _DAT_016fa804
#undef _DAT_016fa808
#undef _DAT_016fa80c
#undef _DAT_016fa818
#undef _DAT_016fa81c
#undef _DAT_016fa820
#undef _DAT_016fa824
#undef _DAT_016fa828
#undef _DAT_016fa82c
#undef _DAT_016fa838
#undef _DAT_016fa83c
#undef _DAT_016fa840
#undef _DAT_016fa844
#undef _DAT_016fa848
#undef _DAT_016fa84c
#undef _DAT_016fa858
#undef _DAT_016fa85c
#undef _DAT_016fa860
#undef _DAT_016fa864
#undef _DAT_016fa868
#undef _DAT_016fa86c
#undef _DAT_016fa878
#undef _DAT_016fa87c
#undef _DAT_016fa880
#undef _DAT_016fa884
#undef _DAT_016fa888
#undef _DAT_016fa88c
#undef _DAT_016fa898
#undef _DAT_016fa89c
#undef _DAT_016fa8a0
#undef _DAT_016fa8a4
#undef _DAT_016fa8a8
#undef _DAT_016fa8ac
#undef _DAT_016fa8b8
#undef _DAT_016fa8bc
#undef _DAT_016fa8c0
#undef _DAT_016fa8c4
#undef _DAT_016fa8c8
#undef _DAT_016fa8cc
#undef _DAT_016fa8d8
#undef _DAT_016fa8dc
#undef _DAT_016fa8e0
#undef _DAT_016fa8e4
#undef _DAT_016fa8e8
#undef _DAT_016fa8ec
#undef _DAT_016fa8f8
#undef _DAT_016fa8fc
#undef _DAT_016fa900
#undef _DAT_016fa904
#undef _DAT_016fa908
#undef _DAT_016fa90c
#undef _DAT_016fa918
#undef _DAT_016fa91c
#undef _DAT_016fa920
#undef _DAT_016fa924
#undef _DAT_016fa928
#undef _DAT_016fa92c
#undef _DAT_016fa938
#undef _DAT_016fa93c
#undef _DAT_016fa940
#undef _DAT_016fa944
#undef _DAT_016fa948
#undef _DAT_016fa94c
#undef _DAT_016fa958
#undef _DAT_016fa95c
#undef _DAT_016fa960
#undef _DAT_016fa964
#undef _DAT_016fa968
#undef _DAT_016fa96c
#undef _DAT_016fa978
#undef _DAT_016fa97c
#undef _DAT_016fa980
#undef _DAT_016fa984
#undef _DAT_016fa988
#undef _DAT_016fa98c
#undef _DAT_016fa998
#undef _DAT_016fa99c
#undef _DAT_016fa9a0
#undef _DAT_016fa9a4
#undef _DAT_016fa9a8
#undef _DAT_016fa9ac
#undef _DAT_016fa9b8
#undef _DAT_016fa9bc
#undef _DAT_016fa9c0
#undef _DAT_016fa9c4
#undef _DAT_016fa9c8
#undef _DAT_016fa9cc
#undef _DAT_016fa9d8
#undef _DAT_016fa9dc
#undef _DAT_016fa9e0
#undef _DAT_016fa9e4
#undef _DAT_016fa9e8
#undef _DAT_016fa9ec
#undef _DAT_016fa9f8
#undef _DAT_016fa9fc
#undef _DAT_016faa00
#undef _DAT_016faa04
#undef _DAT_016faa08
#undef _DAT_016faa0c
#undef _DAT_016faa18
#undef _DAT_016faa1c
#undef _DAT_016faa20
#undef _DAT_016faa24
#undef _DAT_016faa28
#undef _DAT_016faa2c
#undef _DAT_016faa38
#undef _DAT_016faa3c
#undef _DAT_016faa40
#undef _DAT_016faa44
#undef _DAT_016faa48
#undef _DAT_016faa4c
#undef _DAT_016faa58
#undef _DAT_016faa5c
#undef _DAT_016faa60
#undef _DAT_016faa64
#undef _DAT_016faa68
#undef _DAT_016faa6c
#undef _DAT_016faa78
#undef _DAT_016faa7c
#undef _DAT_016faa80
#undef _DAT_016faa84
#undef _DAT_016faa88
#undef _DAT_016faa8c
#undef _DAT_016faa98
#undef _DAT_016faa9c
#undef _DAT_016faaa0
#undef _DAT_016faaa4
#undef _DAT_016faaa8
#undef _DAT_016faaac
#undef _DAT_016faab8
#undef _DAT_016faabc
#undef _DAT_016faac0
#undef _DAT_016faac4
#undef _DAT_016faac8
#undef _DAT_016faacc
#undef _DAT_016faad8
#undef _DAT_016faadc
#undef _DAT_016faae0
#undef _DAT_016faae4
#undef _DAT_016faae8
#undef _DAT_016faaec
#undef _DAT_016faaf8
#undef _DAT_016faafc
#undef _DAT_016fab00
#undef _DAT_016fab04
#undef _DAT_016fab08
#undef _DAT_016fab0c
#undef _DAT_016fab18
#undef _DAT_016fab1c
#undef _DAT_016fab20
#undef _DAT_016fab24
#undef _DAT_016fab28
#undef _DAT_016fab2c
#undef _DAT_016fab38
#undef _DAT_016fab3c
#undef _DAT_016fab40
#undef _DAT_016fab44
#undef _DAT_016fab48
#undef _DAT_016fab4c
#undef _DAT_016fab58
#undef _DAT_016fab5c
#undef _DAT_016fab60
#undef _DAT_016fab64
#undef _DAT_016fab68
#undef _DAT_016fab6c
#undef _DAT_016fab78
#undef _DAT_016fab7c
#undef _DAT_016fab80
#undef _DAT_016fab84
#define _DAT_016fa648 (*(undefined4 *)GIMG(0x16fa648))
#define _DAT_016fa64c (*(undefined4 *)GIMG(0x16fa64c))
#define _DAT_016fa658 (*(undefined4 *)GIMG(0x16fa658))
#define _DAT_016fa65c (*(undefined4 *)GIMG(0x16fa65c))
#define _DAT_016fa660 (*(undefined4 *)GIMG(0x16fa660))
#define _DAT_016fa664 (*(undefined4 *)GIMG(0x16fa664))
#define _DAT_016fa668 (*(undefined4 *)GIMG(0x16fa668))
#define _DAT_016fa66c (*(undefined4 *)GIMG(0x16fa66c))
#define _DAT_016fa678 (*(undefined4 *)GIMG(0x16fa678))
#define _DAT_016fa67c (*(undefined4 *)GIMG(0x16fa67c))
#define _DAT_016fa680 (*(undefined4 *)GIMG(0x16fa680))
#define _DAT_016fa684 (*(undefined4 *)GIMG(0x16fa684))
#define _DAT_016fa688 (*(undefined4 *)GIMG(0x16fa688))
#define _DAT_016fa68c (*(undefined4 *)GIMG(0x16fa68c))
#define _DAT_016fa698 (*(undefined4 *)GIMG(0x16fa698))
#define _DAT_016fa69c (*(undefined4 *)GIMG(0x16fa69c))
#define _DAT_016fa6a0 (*(undefined4 *)GIMG(0x16fa6a0))
#define _DAT_016fa6a4 (*(undefined4 *)GIMG(0x16fa6a4))
#define _DAT_016fa6a8 (*(undefined4 *)GIMG(0x16fa6a8))
#define _DAT_016fa6ac (*(undefined4 *)GIMG(0x16fa6ac))
#define _DAT_016fa6b8 (*(undefined4 *)GIMG(0x16fa6b8))
#define _DAT_016fa6bc (*(undefined4 *)GIMG(0x16fa6bc))
#define _DAT_016fa6c0 (*(undefined4 *)GIMG(0x16fa6c0))
#define _DAT_016fa6c4 (*(undefined4 *)GIMG(0x16fa6c4))
#define _DAT_016fa6c8 (*(undefined4 *)GIMG(0x16fa6c8))
#define _DAT_016fa6cc (*(undefined4 *)GIMG(0x16fa6cc))
#define _DAT_016fa6d8 (*(undefined4 *)GIMG(0x16fa6d8))
#define _DAT_016fa6dc (*(undefined4 *)GIMG(0x16fa6dc))
#define _DAT_016fa6e0 (*(undefined4 *)GIMG(0x16fa6e0))
#define _DAT_016fa6e4 (*(undefined4 *)GIMG(0x16fa6e4))
#define _DAT_016fa6e8 (*(undefined4 *)GIMG(0x16fa6e8))
#define _DAT_016fa6ec (*(undefined4 *)GIMG(0x16fa6ec))
#define _DAT_016fa6f8 (*(undefined4 *)GIMG(0x16fa6f8))
#define _DAT_016fa6fc (*(undefined4 *)GIMG(0x16fa6fc))
#define _DAT_016fa700 (*(undefined4 *)GIMG(0x16fa700))
#define _DAT_016fa704 (*(undefined4 *)GIMG(0x16fa704))
#define _DAT_016fa708 (*(undefined4 *)GIMG(0x16fa708))
#define _DAT_016fa70c (*(undefined4 *)GIMG(0x16fa70c))
#define _DAT_016fa718 (*(undefined4 *)GIMG(0x16fa718))
#define _DAT_016fa71c (*(undefined4 *)GIMG(0x16fa71c))
#define _DAT_016fa720 (*(undefined4 *)GIMG(0x16fa720))
#define _DAT_016fa724 (*(undefined4 *)GIMG(0x16fa724))
#define _DAT_016fa728 (*(undefined4 *)GIMG(0x16fa728))
#define _DAT_016fa72c (*(undefined4 *)GIMG(0x16fa72c))
#define _DAT_016fa738 (*(undefined4 *)GIMG(0x16fa738))
#define _DAT_016fa73c (*(undefined4 *)GIMG(0x16fa73c))
#define _DAT_016fa740 (*(undefined4 *)GIMG(0x16fa740))
#define _DAT_016fa744 (*(undefined4 *)GIMG(0x16fa744))
#define _DAT_016fa748 (*(undefined4 *)GIMG(0x16fa748))
#define _DAT_016fa74c (*(undefined4 *)GIMG(0x16fa74c))
#define _DAT_016fa758 (*(undefined4 *)GIMG(0x16fa758))
#define _DAT_016fa75c (*(undefined4 *)GIMG(0x16fa75c))
#define _DAT_016fa760 (*(undefined4 *)GIMG(0x16fa760))
#define _DAT_016fa764 (*(undefined4 *)GIMG(0x16fa764))
#define _DAT_016fa768 (*(undefined4 *)GIMG(0x16fa768))
#define _DAT_016fa76c (*(undefined4 *)GIMG(0x16fa76c))
#define _DAT_016fa778 (*(undefined4 *)GIMG(0x16fa778))
#define _DAT_016fa77c (*(undefined4 *)GIMG(0x16fa77c))
#define _DAT_016fa780 (*(undefined4 *)GIMG(0x16fa780))
#define _DAT_016fa784 (*(undefined4 *)GIMG(0x16fa784))
#define _DAT_016fa788 (*(undefined4 *)GIMG(0x16fa788))
#define _DAT_016fa78c (*(undefined4 *)GIMG(0x16fa78c))
#define _DAT_016fa798 (*(undefined4 *)GIMG(0x16fa798))
#define _DAT_016fa79c (*(undefined4 *)GIMG(0x16fa79c))
#define _DAT_016fa7a0 (*(undefined4 *)GIMG(0x16fa7a0))
#define _DAT_016fa7a4 (*(undefined4 *)GIMG(0x16fa7a4))
#define _DAT_016fa7a8 (*(undefined4 *)GIMG(0x16fa7a8))
#define _DAT_016fa7ac (*(undefined4 *)GIMG(0x16fa7ac))
#define _DAT_016fa7b8 (*(undefined4 *)GIMG(0x16fa7b8))
#define _DAT_016fa7bc (*(undefined4 *)GIMG(0x16fa7bc))
#define _DAT_016fa7c0 (*(undefined4 *)GIMG(0x16fa7c0))
#define _DAT_016fa7c4 (*(undefined4 *)GIMG(0x16fa7c4))
#define _DAT_016fa7c8 (*(undefined4 *)GIMG(0x16fa7c8))
#define _DAT_016fa7cc (*(undefined4 *)GIMG(0x16fa7cc))
#define _DAT_016fa7d8 (*(undefined4 *)GIMG(0x16fa7d8))
#define _DAT_016fa7dc (*(undefined4 *)GIMG(0x16fa7dc))
#define _DAT_016fa7e0 (*(undefined4 *)GIMG(0x16fa7e0))
#define _DAT_016fa7e4 (*(undefined4 *)GIMG(0x16fa7e4))
#define _DAT_016fa7e8 (*(undefined4 *)GIMG(0x16fa7e8))
#define _DAT_016fa7ec (*(undefined4 *)GIMG(0x16fa7ec))
#define _DAT_016fa7f8 (*(undefined4 *)GIMG(0x16fa7f8))
#define _DAT_016fa7fc (*(undefined4 *)GIMG(0x16fa7fc))
#define _DAT_016fa800 (*(undefined4 *)GIMG(0x16fa800))
#define _DAT_016fa804 (*(undefined4 *)GIMG(0x16fa804))
#define _DAT_016fa808 (*(undefined4 *)GIMG(0x16fa808))
#define _DAT_016fa80c (*(undefined4 *)GIMG(0x16fa80c))
#define _DAT_016fa818 (*(undefined4 *)GIMG(0x16fa818))
#define _DAT_016fa81c (*(undefined4 *)GIMG(0x16fa81c))
#define _DAT_016fa820 (*(undefined4 *)GIMG(0x16fa820))
#define _DAT_016fa824 (*(undefined4 *)GIMG(0x16fa824))
#define _DAT_016fa828 (*(undefined4 *)GIMG(0x16fa828))
#define _DAT_016fa82c (*(undefined4 *)GIMG(0x16fa82c))
#define _DAT_016fa838 (*(undefined4 *)GIMG(0x16fa838))
#define _DAT_016fa83c (*(undefined4 *)GIMG(0x16fa83c))
#define _DAT_016fa840 (*(undefined4 *)GIMG(0x16fa840))
#define _DAT_016fa844 (*(undefined4 *)GIMG(0x16fa844))
#define _DAT_016fa848 (*(undefined4 *)GIMG(0x16fa848))
#define _DAT_016fa84c (*(undefined4 *)GIMG(0x16fa84c))
#define _DAT_016fa858 (*(undefined4 *)GIMG(0x16fa858))
#define _DAT_016fa85c (*(undefined4 *)GIMG(0x16fa85c))
#define _DAT_016fa860 (*(undefined4 *)GIMG(0x16fa860))
#define _DAT_016fa864 (*(undefined4 *)GIMG(0x16fa864))
#define _DAT_016fa868 (*(undefined4 *)GIMG(0x16fa868))
#define _DAT_016fa86c (*(undefined4 *)GIMG(0x16fa86c))
#define _DAT_016fa878 (*(undefined4 *)GIMG(0x16fa878))
#define _DAT_016fa87c (*(undefined4 *)GIMG(0x16fa87c))
#define _DAT_016fa880 (*(undefined4 *)GIMG(0x16fa880))
#define _DAT_016fa884 (*(undefined4 *)GIMG(0x16fa884))
#define _DAT_016fa888 (*(undefined4 *)GIMG(0x16fa888))
#define _DAT_016fa88c (*(undefined4 *)GIMG(0x16fa88c))
#define _DAT_016fa898 (*(undefined4 *)GIMG(0x16fa898))
#define _DAT_016fa89c (*(undefined4 *)GIMG(0x16fa89c))
#define _DAT_016fa8a0 (*(undefined4 *)GIMG(0x16fa8a0))
#define _DAT_016fa8a4 (*(undefined4 *)GIMG(0x16fa8a4))
#define _DAT_016fa8a8 (*(undefined4 *)GIMG(0x16fa8a8))
#define _DAT_016fa8ac (*(undefined4 *)GIMG(0x16fa8ac))
#define _DAT_016fa8b8 (*(undefined4 *)GIMG(0x16fa8b8))
#define _DAT_016fa8bc (*(undefined4 *)GIMG(0x16fa8bc))
#define _DAT_016fa8c0 (*(undefined4 *)GIMG(0x16fa8c0))
#define _DAT_016fa8c4 (*(undefined4 *)GIMG(0x16fa8c4))
#define _DAT_016fa8c8 (*(undefined4 *)GIMG(0x16fa8c8))
#define _DAT_016fa8cc (*(undefined4 *)GIMG(0x16fa8cc))
#define _DAT_016fa8d8 (*(undefined4 *)GIMG(0x16fa8d8))
#define _DAT_016fa8dc (*(undefined4 *)GIMG(0x16fa8dc))
#define _DAT_016fa8e0 (*(undefined4 *)GIMG(0x16fa8e0))
#define _DAT_016fa8e4 (*(undefined4 *)GIMG(0x16fa8e4))
#define _DAT_016fa8e8 (*(undefined4 *)GIMG(0x16fa8e8))
#define _DAT_016fa8ec (*(undefined4 *)GIMG(0x16fa8ec))
#define _DAT_016fa8f8 (*(undefined4 *)GIMG(0x16fa8f8))
#define _DAT_016fa8fc (*(undefined4 *)GIMG(0x16fa8fc))
#define _DAT_016fa900 (*(undefined4 *)GIMG(0x16fa900))
#define _DAT_016fa904 (*(undefined4 *)GIMG(0x16fa904))
#define _DAT_016fa908 (*(undefined4 *)GIMG(0x16fa908))
#define _DAT_016fa90c (*(undefined4 *)GIMG(0x16fa90c))
#define _DAT_016fa918 (*(undefined4 *)GIMG(0x16fa918))
#define _DAT_016fa91c (*(undefined4 *)GIMG(0x16fa91c))
#define _DAT_016fa920 (*(undefined4 *)GIMG(0x16fa920))
#define _DAT_016fa924 (*(undefined4 *)GIMG(0x16fa924))
#define _DAT_016fa928 (*(undefined4 *)GIMG(0x16fa928))
#define _DAT_016fa92c (*(undefined4 *)GIMG(0x16fa92c))
#define _DAT_016fa938 (*(undefined4 *)GIMG(0x16fa938))
#define _DAT_016fa93c (*(undefined4 *)GIMG(0x16fa93c))
#define _DAT_016fa940 (*(undefined4 *)GIMG(0x16fa940))
#define _DAT_016fa944 (*(undefined4 *)GIMG(0x16fa944))
#define _DAT_016fa948 (*(undefined4 *)GIMG(0x16fa948))
#define _DAT_016fa94c (*(undefined4 *)GIMG(0x16fa94c))
#define _DAT_016fa958 (*(undefined4 *)GIMG(0x16fa958))
#define _DAT_016fa95c (*(undefined4 *)GIMG(0x16fa95c))
#define _DAT_016fa960 (*(undefined4 *)GIMG(0x16fa960))
#define _DAT_016fa964 (*(undefined4 *)GIMG(0x16fa964))
#define _DAT_016fa968 (*(undefined4 *)GIMG(0x16fa968))
#define _DAT_016fa96c (*(undefined4 *)GIMG(0x16fa96c))
#define _DAT_016fa978 (*(undefined4 *)GIMG(0x16fa978))
#define _DAT_016fa97c (*(undefined4 *)GIMG(0x16fa97c))
#define _DAT_016fa980 (*(undefined4 *)GIMG(0x16fa980))
#define _DAT_016fa984 (*(undefined4 *)GIMG(0x16fa984))
#define _DAT_016fa988 (*(undefined4 *)GIMG(0x16fa988))
#define _DAT_016fa98c (*(undefined4 *)GIMG(0x16fa98c))
#define _DAT_016fa998 (*(undefined4 *)GIMG(0x16fa998))
#define _DAT_016fa99c (*(undefined4 *)GIMG(0x16fa99c))
#define _DAT_016fa9a0 (*(undefined4 *)GIMG(0x16fa9a0))
#define _DAT_016fa9a4 (*(undefined4 *)GIMG(0x16fa9a4))
#define _DAT_016fa9a8 (*(undefined4 *)GIMG(0x16fa9a8))
#define _DAT_016fa9ac (*(undefined4 *)GIMG(0x16fa9ac))
#define _DAT_016fa9b8 (*(undefined4 *)GIMG(0x16fa9b8))
#define _DAT_016fa9bc (*(undefined4 *)GIMG(0x16fa9bc))
#define _DAT_016fa9c0 (*(undefined4 *)GIMG(0x16fa9c0))
#define _DAT_016fa9c4 (*(undefined4 *)GIMG(0x16fa9c4))
#define _DAT_016fa9c8 (*(undefined4 *)GIMG(0x16fa9c8))
#define _DAT_016fa9cc (*(undefined4 *)GIMG(0x16fa9cc))
#define _DAT_016fa9d8 (*(undefined4 *)GIMG(0x16fa9d8))
#define _DAT_016fa9dc (*(undefined4 *)GIMG(0x16fa9dc))
#define _DAT_016fa9e0 (*(undefined4 *)GIMG(0x16fa9e0))
#define _DAT_016fa9e4 (*(undefined4 *)GIMG(0x16fa9e4))
#define _DAT_016fa9e8 (*(undefined4 *)GIMG(0x16fa9e8))
#define _DAT_016fa9ec (*(undefined4 *)GIMG(0x16fa9ec))
#define _DAT_016fa9f8 (*(undefined4 *)GIMG(0x16fa9f8))
#define _DAT_016fa9fc (*(undefined4 *)GIMG(0x16fa9fc))
#define _DAT_016faa00 (*(undefined4 *)GIMG(0x16faa00))
#define _DAT_016faa04 (*(undefined4 *)GIMG(0x16faa04))
#define _DAT_016faa08 (*(undefined4 *)GIMG(0x16faa08))
#define _DAT_016faa0c (*(undefined4 *)GIMG(0x16faa0c))
#define _DAT_016faa18 (*(undefined4 *)GIMG(0x16faa18))
#define _DAT_016faa1c (*(undefined4 *)GIMG(0x16faa1c))
#define _DAT_016faa20 (*(undefined4 *)GIMG(0x16faa20))
#define _DAT_016faa24 (*(undefined4 *)GIMG(0x16faa24))
#define _DAT_016faa28 (*(undefined4 *)GIMG(0x16faa28))
#define _DAT_016faa2c (*(undefined4 *)GIMG(0x16faa2c))
#define _DAT_016faa38 (*(undefined4 *)GIMG(0x16faa38))
#define _DAT_016faa3c (*(undefined4 *)GIMG(0x16faa3c))
#define _DAT_016faa40 (*(undefined4 *)GIMG(0x16faa40))
#define _DAT_016faa44 (*(undefined4 *)GIMG(0x16faa44))
#define _DAT_016faa48 (*(undefined4 *)GIMG(0x16faa48))
#define _DAT_016faa4c (*(undefined4 *)GIMG(0x16faa4c))
#define _DAT_016faa58 (*(undefined4 *)GIMG(0x16faa58))
#define _DAT_016faa5c (*(undefined4 *)GIMG(0x16faa5c))
#define _DAT_016faa60 (*(undefined4 *)GIMG(0x16faa60))
#define _DAT_016faa64 (*(undefined4 *)GIMG(0x16faa64))
#define _DAT_016faa68 (*(undefined4 *)GIMG(0x16faa68))
#define _DAT_016faa6c (*(undefined4 *)GIMG(0x16faa6c))
#define _DAT_016faa78 (*(undefined4 *)GIMG(0x16faa78))
#define _DAT_016faa7c (*(undefined4 *)GIMG(0x16faa7c))
#define _DAT_016faa80 (*(undefined4 *)GIMG(0x16faa80))
#define _DAT_016faa84 (*(undefined4 *)GIMG(0x16faa84))
#define _DAT_016faa88 (*(undefined4 *)GIMG(0x16faa88))
#define _DAT_016faa8c (*(undefined4 *)GIMG(0x16faa8c))
#define _DAT_016faa98 (*(undefined4 *)GIMG(0x16faa98))
#define _DAT_016faa9c (*(undefined4 *)GIMG(0x16faa9c))
#define _DAT_016faaa0 (*(undefined4 *)GIMG(0x16faaa0))
#define _DAT_016faaa4 (*(undefined4 *)GIMG(0x16faaa4))
#define _DAT_016faaa8 (*(undefined4 *)GIMG(0x16faaa8))
#define _DAT_016faaac (*(undefined4 *)GIMG(0x16faaac))
#define _DAT_016faab8 (*(undefined4 *)GIMG(0x16faab8))
#define _DAT_016faabc (*(undefined4 *)GIMG(0x16faabc))
#define _DAT_016faac0 (*(undefined4 *)GIMG(0x16faac0))
#define _DAT_016faac4 (*(undefined4 *)GIMG(0x16faac4))
#define _DAT_016faac8 (*(undefined4 *)GIMG(0x16faac8))
#define _DAT_016faacc (*(undefined4 *)GIMG(0x16faacc))
#define _DAT_016faad8 (*(undefined4 *)GIMG(0x16faad8))
#define _DAT_016faadc (*(undefined4 *)GIMG(0x16faadc))
#define _DAT_016faae0 (*(undefined4 *)GIMG(0x16faae0))
#define _DAT_016faae4 (*(undefined4 *)GIMG(0x16faae4))
#define _DAT_016faae8 (*(undefined4 *)GIMG(0x16faae8))
#define _DAT_016faaec (*(undefined4 *)GIMG(0x16faaec))
#define _DAT_016faaf8 (*(undefined4 *)GIMG(0x16faaf8))
#define _DAT_016faafc (*(undefined4 *)GIMG(0x16faafc))
#define _DAT_016fab00 (*(undefined4 *)GIMG(0x16fab00))
#define _DAT_016fab04 (*(undefined4 *)GIMG(0x16fab04))
#define _DAT_016fab08 (*(undefined4 *)GIMG(0x16fab08))
#define _DAT_016fab0c (*(undefined4 *)GIMG(0x16fab0c))
#define _DAT_016fab18 (*(undefined4 *)GIMG(0x16fab18))
#define _DAT_016fab1c (*(undefined4 *)GIMG(0x16fab1c))
#define _DAT_016fab20 (*(undefined4 *)GIMG(0x16fab20))
#define _DAT_016fab24 (*(undefined4 *)GIMG(0x16fab24))
#define _DAT_016fab28 (*(undefined4 *)GIMG(0x16fab28))
#define _DAT_016fab2c (*(undefined4 *)GIMG(0x16fab2c))
#define _DAT_016fab38 (*(undefined4 *)GIMG(0x16fab38))
#define _DAT_016fab3c (*(undefined4 *)GIMG(0x16fab3c))
#define _DAT_016fab40 (*(undefined4 *)GIMG(0x16fab40))
#define _DAT_016fab44 (*(undefined4 *)GIMG(0x16fab44))
#define _DAT_016fab48 (*(undefined4 *)GIMG(0x16fab48))
#define _DAT_016fab4c (*(undefined4 *)GIMG(0x16fab4c))
#define _DAT_016fab58 (*(undefined4 *)GIMG(0x16fab58))
#define _DAT_016fab5c (*(undefined4 *)GIMG(0x16fab5c))
#define _DAT_016fab60 (*(undefined4 *)GIMG(0x16fab60))
#define _DAT_016fab64 (*(undefined4 *)GIMG(0x16fab64))
#define _DAT_016fab68 (*(undefined4 *)GIMG(0x16fab68))
#define _DAT_016fab6c (*(undefined4 *)GIMG(0x16fab6c))
#define _DAT_016fab78 (*(undefined4 *)GIMG(0x16fab78))
#define _DAT_016fab7c (*(undefined4 *)GIMG(0x16fab7c))
#define _DAT_016fab80 (*(undefined4 *)GIMG(0x16fab80))
#define _DAT_016fab84 (*(undefined4 *)GIMG(0x16fab84))
void FUN_011f4630(void)
{
  extern uint LAB_011fa370();
  extern uint LAB_011fa8c0();
  extern uint LAB_011fa8f0();
  extern uint LAB_011faa50();
  extern uint LAB_011faae0();
  extern uint LAB_011fab60();
  extern uint LAB_011faf00();
  extern uint LAB_011faf30();
  extern uint LAB_011faf60();
  extern uint LAB_011fb1c0();
  extern uint LAB_011fb1f0();
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_016fa5e8;
  for (iVar1 = 0x4000; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  _DAT_016fa65c = FUN_011fb220;
  _DAT_016fa660 = FUN_011fb220;
  _DAT_016fa67c = &LAB_011fb1f0;
  _DAT_016fa680 = &LAB_011fb1f0;
  _DAT_016fa658 = FUN_011fb220;
  _DAT_016fa648 = 3;
  _DAT_016fa64c = 0;
  DAT_016fa650 = 0;
  DAT_016fa651 = 0;
  _DAT_016fa664 = 0;
  _DAT_016fa678 = &LAB_011fb1c0;
  _DAT_016fa668 = 4;
  _DAT_016fa66c = 0;
  DAT_016fa670 = 0;
  DAT_016fa671 = 0;
  _DAT_016fa684 = &LAB_011fa370;
  _DAT_016fa698 = FUN_011fb220;
  _DAT_016fa69c = FUN_011fb220;
  _DAT_016fa6a0 = FUN_011fb220;
  _DAT_016fa688 = 5;
  _DAT_016fa68c = 0;
  DAT_016fa690 = 0;
  DAT_016fa691 = 0;
  _DAT_016fa6a4 = FUN_011fa310;
  _DAT_016fa6b8 = 0;
  _DAT_016fa6bc = 0;
  _DAT_016fa6c0 = 0;
  _DAT_016fa6a8 = 6;
  _DAT_016fa6ac = 0;
  DAT_016fa6b0 = 0;
  DAT_016fa6b1 = 0;
  _DAT_016fa6c4 = FUN_011fa630;
  _DAT_016fa6d8 = 0;
  _DAT_016fa6dc = 0;
  _DAT_016fa6e0 = 0;
  _DAT_016fa6c8 = 7;
  _DAT_016fa6cc = 0;
  DAT_016fa6d0 = 0;
  DAT_016fa6d1 = 0;
  _DAT_016fa6e4 = FUN_011fa4f0;
  _DAT_016fa6f8 = 0;
  _DAT_016fa6fc = 0;
  _DAT_016fa700 = 0;
  _DAT_016fa6e8 = 8;
  _DAT_016fa6ec = 0;
  DAT_016fa6f0 = 0;
  DAT_016fa6f1 = 0;
  _DAT_016fa704 = FUN_011fa5a0;
  _DAT_016fa718 = 0;
  _DAT_016fa71c = 0;
  _DAT_016fa720 = 0;
  _DAT_016fa708 = 9;
  _DAT_016fa70c = 0;
  DAT_016fa710 = 0;
  DAT_016fa711 = 0;
  _DAT_016fa724 = FUN_011fa480;
  _DAT_016fa738 = 0;
  _DAT_016fa73c = 0;
  _DAT_016fa740 = 0;
  _DAT_016fa728 = 10;
  _DAT_016fa72c = 0;
  DAT_016fa730 = 0;
  DAT_016fa731 = 0;
  _DAT_016fa744 = FUN_011fa6d0;
  _DAT_016fa758 = 0;
  _DAT_016fa75c = 0;
  _DAT_016fa760 = 0;
  _DAT_016fa748 = 0xb;
  _DAT_016fa74c = 0;
  DAT_016fa750 = 0;
  DAT_016fa751 = 0;
  _DAT_016fa764 = &LAB_011fa8c0;
  _DAT_016fa778 = 0;
  _DAT_016fa77c = 0;
  _DAT_016fa780 = 0;
  _DAT_016fa768 = 0xc;
  _DAT_016fa76c = 0;
  DAT_016fa770 = 0;
  DAT_016fa771 = 0;
  _DAT_016fa784 = &LAB_011fa8f0;
  _DAT_016fa798 = 0;
  _DAT_016fa79c = 0;
  _DAT_016fa7a0 = 0;
  _DAT_016fa788 = 0xd;
  _DAT_016fa78c = 0;
  DAT_016fa790 = 0;
  DAT_016fa791 = 0;
  _DAT_016fa7a4 = FUN_011fa920;
  _DAT_016fa7b8 = 0;
  _DAT_016fa7bc = 0;
  _DAT_016fa7c0 = 0;
  _DAT_016fa7a8 = 0xe;
  _DAT_016fa7ac = 0;
  DAT_016fa7b0 = 0;
  DAT_016fa7b1 = 0;
  _DAT_016fa7c4 = FUN_011fa9d0;
  _DAT_016fa7d8 = 0;
  _DAT_016fa7dc = 0;
  _DAT_016fa7e0 = 0;
  _DAT_016fa7c8 = 0xf;
  _DAT_016fa7cc = 0;
  DAT_016fa7d0 = 0;
  DAT_016fa7d1 = 0;
  _DAT_016fa7e4 = &LAB_011faa50;
  _DAT_016fa7f8 = 0;
  _DAT_016fa7fc = 0;
  _DAT_016fa800 = 0;
  _DAT_016fa7e8 = 0x10;
  _DAT_016fa7ec = 0;
  DAT_016fa7f0 = 0;
  DAT_016fa7f1 = 0;
  _DAT_016fa804 = FUN_011faa80;
  _DAT_016fa818 = 0;
  _DAT_016fa81c = 0;
  _DAT_016fa820 = 0;
  _DAT_016fa808 = 0x11;
  _DAT_016fa80c = 0;
  DAT_016fa810 = 0;
  DAT_016fa811 = 0;
  _DAT_016fa824 = &LAB_011faae0;
  _DAT_016fa838 = 0;
  _DAT_016fa83c = 0;
  _DAT_016fa840 = 0;
  _DAT_016fa828 = 0x12;
  _DAT_016fa82c = 0;
  DAT_016fa830 = 0;
  DAT_016fa831 = 0;
  _DAT_016fa844 = FUN_011fab10;
  _DAT_016fa858 = 0;
  _DAT_016fa85c = 0;
  _DAT_016fa860 = 0;
  _DAT_016fa848 = 0x13;
  _DAT_016fa84c = 0;
  DAT_016fa850 = 0;
  DAT_016fa851 = 0;
  _DAT_016fa864 = &LAB_011fab60;
  _DAT_016fa878 = 0;
  _DAT_016fa87c = 0;
  _DAT_016fa880 = 0;
  _DAT_016fa868 = 0x14;
  _DAT_016fa86c = 0;
  DAT_016fa870 = 0;
  DAT_016fa871 = 0;
  _DAT_016fa884 = FUN_011fbea0;
  _DAT_016fa898 = 0;
  _DAT_016fa89c = 0;
  _DAT_016fa8a0 = 0;
  _DAT_016fa888 = 0x15;
  _DAT_016fa88c = 0;
  DAT_016fa890 = 0;
  DAT_016fa891 = 0;
  _DAT_016fa8a4 = FUN_011fab90;
  _DAT_016fa8b8 = 0;
  _DAT_016fa8bc = 0;
  _DAT_016fa8c0 = 0;
  _DAT_016fa8a8 = 0x16;
  _DAT_016fa8ac = 0;
  DAT_016fa8b0 = 0;
  DAT_016fa8b1 = 0;
  _DAT_016fa8c4 = FUN_011fbf50;
  _DAT_016fa8d8 = 0;
  _DAT_016fa8dc = 0;
  _DAT_016fa8e0 = 0;
  _DAT_016fa8c8 = 0x17;
  _DAT_016fa8cc = 0;
  DAT_016fa8d0 = 0;
  DAT_016fa8d1 = 0;
  _DAT_016fa8e4 = FUN_011fcbc0;
  _DAT_016fa8f8 = 0;
  _DAT_016fa8fc = 0;
  _DAT_016fa900 = 0;
  _DAT_016fa8e8 = 0x18;
  _DAT_016fa8ec = 0;
  DAT_016fa8f0 = 0;
  DAT_016fa8f1 = 0;
  _DAT_016fa904 = FUN_011fac30;
  _DAT_016fa918 = 0;
  _DAT_016fa91c = 0;
  _DAT_016fa920 = 0;
  _DAT_016fa908 = 0x19;
  _DAT_016fa90c = 0;
  DAT_016fa910 = 0;
  DAT_016fa911 = 0;
  _DAT_016fa924 = FUN_011fc040;
  _DAT_016fa938 = 0;
  _DAT_016fa93c = 0;
  _DAT_016fa940 = 0;
  _DAT_016fa928 = 0x1a;
  _DAT_016fa92c = 0;
  DAT_016fa930 = 0;
  DAT_016fa931 = 0;
  _DAT_016fa944 = FUN_011fc120;
  _DAT_016fa958 = 0;
  _DAT_016fa95c = 0;
  _DAT_016fa960 = 0;
  _DAT_016fa948 = 0x1b;
  _DAT_016fa94c = 0;
  DAT_016fa950 = 0;
  DAT_016fa951 = 0;
  _DAT_016fa964 = FUN_011fad70;
  _DAT_016fa978 = 0;
  _DAT_016fa97c = 0;
  _DAT_016fa980 = 0;
  _DAT_016fa968 = 0x1c;
  _DAT_016fa96c = 0;
  DAT_016fa970 = 0;
  DAT_016fa971 = 0;
  _DAT_016fa984 = FUN_011fc200;
  _DAT_016fa998 = 0;
  _DAT_016fa99c = 0;
  _DAT_016fa9a0 = 0;
  _DAT_016fa988 = 0x1d;
  _DAT_016fa98c = 0;
  DAT_016fa990 = 0;
  DAT_016fa991 = 0;
  _DAT_016fa9a4 = FUN_011face0;
  _DAT_016fa9b8 = 0;
  _DAT_016fa9bc = 0;
  _DAT_016fa9c0 = 0;
  _DAT_016fa9a8 = 0x1e;
  _DAT_016fa9ac = 0;
  DAT_016fa9b0 = 0;
  DAT_016fa9b1 = 0;
  _DAT_016fa9c4 = FUN_011fc3d0;
  _DAT_016fa9d8 = 0;
  _DAT_016fa9dc = 0;
  _DAT_016fa9e0 = 0;
  _DAT_016fa9c8 = 0x1f;
  _DAT_016fa9cc = 0;
  DAT_016fa9d0 = 0;
  DAT_016fa9d1 = 0;
  _DAT_016fa9e4 = FUN_011fae40;
  _DAT_016fa9f8 = 0;
  _DAT_016fa9fc = 0;
  _DAT_016faa00 = 0;
  _DAT_016fa9e8 = 0x20;
  _DAT_016fa9ec = 0;
  DAT_016fa9f0 = 0;
  DAT_016fa9f1 = 0;
  _DAT_016faa04 = FUN_011fcc70;
  _DAT_016faa18 = 0;
  _DAT_016faa1c = 0;
  _DAT_016faa20 = 0;
  _DAT_016faa08 = 0x21;
  _DAT_016faa0c = 0;
  DAT_016faa10 = 0;
  DAT_016faa11 = 0;
  _DAT_016faa24 = FUN_011faea0;
  _DAT_016faa38 = 0;
  _DAT_016faa3c = 0;
  _DAT_016faa40 = 0;
  _DAT_016faa28 = 0x22;
  _DAT_016faa2c = 0;
  DAT_016faa30 = 0;
  DAT_016faa31 = 0;
  _DAT_016faa44 = &LAB_011faf00;
  _DAT_016faa58 = 0;
  _DAT_016faa5c = 0;
  _DAT_016faa60 = 0;
  _DAT_016faa48 = 0x23;
  _DAT_016faa4c = 0;
  DAT_016faa50 = 0;
  DAT_016faa51 = 0;
  _DAT_016faa64 = &LAB_011faf30;
  _DAT_016faa78 = 0;
  _DAT_016faa7c = 0;
  _DAT_016faa80 = 0;
  _DAT_016faa68 = 0x24;
  _DAT_016faa6c = 0;
  DAT_016faa70 = 0;
  DAT_016faa71 = 0;
  _DAT_016faa84 = &LAB_011faf60;
  _DAT_016faa98 = 0;
  _DAT_016faa9c = 0;
  _DAT_016faaa0 = 0;
  _DAT_016faa88 = 0x25;
  _DAT_016faa8c = 0;
  DAT_016faa90 = 0;
  DAT_016faa91 = 0;
  _DAT_016faaa4 = FUN_011fc470;
  _DAT_016faab8 = 0;
  _DAT_016faabc = 0;
  _DAT_016faac0 = 0;
  _DAT_016faaa8 = 0x26;
  _DAT_016faaac = 0;
  DAT_016faab0 = 0;
  DAT_016faab1 = 0;
  _DAT_016faac4 = FUN_011faf90;
  _DAT_016faad8 = 0;
  _DAT_016faadc = 0;
  _DAT_016faae0 = 0;
  _DAT_016faac8 = 0x27;
  _DAT_016faacc = 0;
  DAT_016faad0 = 0;
  DAT_016faad1 = 0;
  _DAT_016faae4 = FUN_011fb030;
  _DAT_016faaf8 = 0;
  _DAT_016faafc = 0;
  _DAT_016fab00 = 0;
  _DAT_016faae8 = 0x28;
  _DAT_016faaec = 0;
  DAT_016faaf0 = 0;
  DAT_016faaf1 = 0;
  _DAT_016fab04 = FUN_011fb0f0;
  _DAT_016fab18 = 0;
  _DAT_016fab1c = 0;
  _DAT_016fab20 = 0;
  _DAT_016fab08 = 0x29;
  _DAT_016fab0c = 0;
  DAT_016fab10 = 0;
  DAT_016fab11 = 0;
  _DAT_016fab24 = FUN_011fbce0;
  _DAT_016fab38 = 0;
  _DAT_016fab3c = 0;
  _DAT_016fab40 = 0;
  _DAT_016fab28 = 0x2a;
  _DAT_016fab2c = 0;
  DAT_016fab30 = 0;
  DAT_016fab31 = 0;
  _DAT_016fab44 = FUN_011fbda0;
  _DAT_016fab58 = 0;
  _DAT_016fab5c = 0;
  _DAT_016fab60 = 0;
  _DAT_016fab48 = 0x2b;
  _DAT_016fab4c = 0;
  DAT_016fab50 = 0;
  DAT_016fab51 = 0;
  _DAT_016fab64 = FUN_011fbbf0;
  _DAT_016fab78 = 0;
  _DAT_016fab7c = 0;
  _DAT_016fab80 = 0;
  _DAT_016fab68 = 0x2c;
  _DAT_016fab6c = 0;
  DAT_016fab70 = 0;
  DAT_016fab71 = 0;
  _DAT_016fab84 = FUN_011fa410;
  FUN_011f45d0();
  return;
}
#undef _DAT_016fa648
#undef _DAT_016fa64c
#undef _DAT_016fa658
#undef _DAT_016fa65c
#undef _DAT_016fa660
#undef _DAT_016fa664
#undef _DAT_016fa668
#undef _DAT_016fa66c
#undef _DAT_016fa678
#undef _DAT_016fa67c
#undef _DAT_016fa680
#undef _DAT_016fa684
#undef _DAT_016fa688
#undef _DAT_016fa68c
#undef _DAT_016fa698
#undef _DAT_016fa69c
#undef _DAT_016fa6a0
#undef _DAT_016fa6a4
#undef _DAT_016fa6a8
#undef _DAT_016fa6ac
#undef _DAT_016fa6b8
#undef _DAT_016fa6bc
#undef _DAT_016fa6c0
#undef _DAT_016fa6c4
#undef _DAT_016fa6c8
#undef _DAT_016fa6cc
#undef _DAT_016fa6d8
#undef _DAT_016fa6dc
#undef _DAT_016fa6e0
#undef _DAT_016fa6e4
#undef _DAT_016fa6e8
#undef _DAT_016fa6ec
#undef _DAT_016fa6f8
#undef _DAT_016fa6fc
#undef _DAT_016fa700
#undef _DAT_016fa704
#undef _DAT_016fa708
#undef _DAT_016fa70c
#undef _DAT_016fa718
#undef _DAT_016fa71c
#undef _DAT_016fa720
#undef _DAT_016fa724
#undef _DAT_016fa728
#undef _DAT_016fa72c
#undef _DAT_016fa738
#undef _DAT_016fa73c
#undef _DAT_016fa740
#undef _DAT_016fa744
#undef _DAT_016fa748
#undef _DAT_016fa74c
#undef _DAT_016fa758
#undef _DAT_016fa75c
#undef _DAT_016fa760
#undef _DAT_016fa764
#undef _DAT_016fa768
#undef _DAT_016fa76c
#undef _DAT_016fa778
#undef _DAT_016fa77c
#undef _DAT_016fa780
#undef _DAT_016fa784
#undef _DAT_016fa788
#undef _DAT_016fa78c
#undef _DAT_016fa798
#undef _DAT_016fa79c
#undef _DAT_016fa7a0
#undef _DAT_016fa7a4
#undef _DAT_016fa7a8
#undef _DAT_016fa7ac
#undef _DAT_016fa7b8
#undef _DAT_016fa7bc
#undef _DAT_016fa7c0
#undef _DAT_016fa7c4
#undef _DAT_016fa7c8
#undef _DAT_016fa7cc
#undef _DAT_016fa7d8
#undef _DAT_016fa7dc
#undef _DAT_016fa7e0
#undef _DAT_016fa7e4
#undef _DAT_016fa7e8
#undef _DAT_016fa7ec
#undef _DAT_016fa7f8
#undef _DAT_016fa7fc
#undef _DAT_016fa800
#undef _DAT_016fa804
#undef _DAT_016fa808
#undef _DAT_016fa80c
#undef _DAT_016fa818
#undef _DAT_016fa81c
#undef _DAT_016fa820
#undef _DAT_016fa824
#undef _DAT_016fa828
#undef _DAT_016fa82c
#undef _DAT_016fa838
#undef _DAT_016fa83c
#undef _DAT_016fa840
#undef _DAT_016fa844
#undef _DAT_016fa848
#undef _DAT_016fa84c
#undef _DAT_016fa858
#undef _DAT_016fa85c
#undef _DAT_016fa860
#undef _DAT_016fa864
#undef _DAT_016fa868
#undef _DAT_016fa86c
#undef _DAT_016fa878
#undef _DAT_016fa87c
#undef _DAT_016fa880
#undef _DAT_016fa884
#undef _DAT_016fa888
#undef _DAT_016fa88c
#undef _DAT_016fa898
#undef _DAT_016fa89c
#undef _DAT_016fa8a0
#undef _DAT_016fa8a4
#undef _DAT_016fa8a8
#undef _DAT_016fa8ac
#undef _DAT_016fa8b8
#undef _DAT_016fa8bc
#undef _DAT_016fa8c0
#undef _DAT_016fa8c4
#undef _DAT_016fa8c8
#undef _DAT_016fa8cc
#undef _DAT_016fa8d8
#undef _DAT_016fa8dc
#undef _DAT_016fa8e0
#undef _DAT_016fa8e4
#undef _DAT_016fa8e8
#undef _DAT_016fa8ec
#undef _DAT_016fa8f8
#undef _DAT_016fa8fc
#undef _DAT_016fa900
#undef _DAT_016fa904
#undef _DAT_016fa908
#undef _DAT_016fa90c
#undef _DAT_016fa918
#undef _DAT_016fa91c
#undef _DAT_016fa920
#undef _DAT_016fa924
#undef _DAT_016fa928
#undef _DAT_016fa92c
#undef _DAT_016fa938
#undef _DAT_016fa93c
#undef _DAT_016fa940
#undef _DAT_016fa944
#undef _DAT_016fa948
#undef _DAT_016fa94c
#undef _DAT_016fa958
#undef _DAT_016fa95c
#undef _DAT_016fa960
#undef _DAT_016fa964
#undef _DAT_016fa968
#undef _DAT_016fa96c
#undef _DAT_016fa978
#undef _DAT_016fa97c
#undef _DAT_016fa980
#undef _DAT_016fa984
#undef _DAT_016fa988
#undef _DAT_016fa98c
#undef _DAT_016fa998
#undef _DAT_016fa99c
#undef _DAT_016fa9a0
#undef _DAT_016fa9a4
#undef _DAT_016fa9a8
#undef _DAT_016fa9ac
#undef _DAT_016fa9b8
#undef _DAT_016fa9bc
#undef _DAT_016fa9c0
#undef _DAT_016fa9c4
#undef _DAT_016fa9c8
#undef _DAT_016fa9cc
#undef _DAT_016fa9d8
#undef _DAT_016fa9dc
#undef _DAT_016fa9e0
#undef _DAT_016fa9e4
#undef _DAT_016fa9e8
#undef _DAT_016fa9ec
#undef _DAT_016fa9f8
#undef _DAT_016fa9fc
#undef _DAT_016faa00
#undef _DAT_016faa04
#undef _DAT_016faa08
#undef _DAT_016faa0c
#undef _DAT_016faa18
#undef _DAT_016faa1c
#undef _DAT_016faa20
#undef _DAT_016faa24
#undef _DAT_016faa28
#undef _DAT_016faa2c
#undef _DAT_016faa38
#undef _DAT_016faa3c
#undef _DAT_016faa40
#undef _DAT_016faa44
#undef _DAT_016faa48
#undef _DAT_016faa4c
#undef _DAT_016faa58
#undef _DAT_016faa5c
#undef _DAT_016faa60
#undef _DAT_016faa64
#undef _DAT_016faa68
#undef _DAT_016faa6c
#undef _DAT_016faa78
#undef _DAT_016faa7c
#undef _DAT_016faa80
#undef _DAT_016faa84
#undef _DAT_016faa88
#undef _DAT_016faa8c
#undef _DAT_016faa98
#undef _DAT_016faa9c
#undef _DAT_016faaa0
#undef _DAT_016faaa4
#undef _DAT_016faaa8
#undef _DAT_016faaac
#undef _DAT_016faab8
#undef _DAT_016faabc
#undef _DAT_016faac0
#undef _DAT_016faac4
#undef _DAT_016faac8
#undef _DAT_016faacc
#undef _DAT_016faad8
#undef _DAT_016faadc
#undef _DAT_016faae0
#undef _DAT_016faae4
#undef _DAT_016faae8
#undef _DAT_016faaec
#undef _DAT_016faaf8
#undef _DAT_016faafc
#undef _DAT_016fab00
#undef _DAT_016fab04
#undef _DAT_016fab08
#undef _DAT_016fab0c
#undef _DAT_016fab18
#undef _DAT_016fab1c
#undef _DAT_016fab20
#undef _DAT_016fab24
#undef _DAT_016fab28
#undef _DAT_016fab2c
#undef _DAT_016fab38
#undef _DAT_016fab3c
#undef _DAT_016fab40
#undef _DAT_016fab44
#undef _DAT_016fab48
#undef _DAT_016fab4c
#undef _DAT_016fab58
#undef _DAT_016fab5c
#undef _DAT_016fab60
#undef _DAT_016fab64
#undef _DAT_016fab68
#undef _DAT_016fab6c
#undef _DAT_016fab78
#undef _DAT_016fab7c
#undef _DAT_016fab80
#undef _DAT_016fab84

// FUN_011f4e90 @ 0x011f4e90 (SporeApp(V2).c:2237368) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f8afc
#define DAT_016f8afc (*(undefined4 *)GIMG(0x16f8afc))
void FUN_011f4e90(int *param_1)
{
  uint uVar1;
  
  if (DAT_016f8afc == *param_1) {
    DAT_016f8afc = 0;
    (**(code **)(*DAT_016f89d0 + 0x1a0))(DAT_016f89d0,0);
  }
  if ((param_1[3] & 0x208U) != 0x208) {
    uVar1 = (uint)(param_1[4] != 0x65) * 2 + 2;
    FUN_011f5db0(uVar1,param_1[3] & 0xff3fffff,param_1[2] * uVar1,*param_1,param_1[1] * uVar1);
    *param_1 = 0;
    return;
  }
  FUN_011f6080(*param_1);
  *param_1 = 0;
  return;
}
#undef DAT_016f8afc
#define DAT_016f8afc (*(int *)GIMG(0x16f8afc))

// FUN_011f4f20 @ 0x011f4f20 (SporeApp(V2).c:2237390) [vcall_this]
uint FUN_011f4f20(void *this, uint param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  *param_2 = 0;
  param_2[1] = *(undefined4 *)((int)this + 0x10);
  param_2[2] = param_1;
  uVar2 = 0;
  iVar1 = (uint)(*(int *)((int)this + 0x10) != 0x65) * 2 + 2;
  if ((param_1 & 2) == 0) {
    if ((*(uint *)((int)this + 0xc) & 8) == 0) {
      uVar2 = 0x10;
    }
  }
  else if ((*(uint *)((int)this + 0xc) & 0x200) != 0) {
    if ((param_1 & 4) == 0) {
      if ((param_1 & 8) != 0) {
        uVar2 = 0x1000;
      }
    }
    else {
      uVar2 = 0x2000;
    }
  }
  iVar1 = (**(code **)(**(int **)this + 0x2c))
                    ((void *)(*(int *)this), *(int **)this,*(int *)((int)this + 4) * iVar1,*(int *)((int)this + 8) * iVar1,
                     param_2,uVar2);
  return (iVar1 < 0) - 1 & (uint)this;
}

// FUN_011f4fd0 @ 0x011f4fd0 (SporeApp(V2).c:2237432) [ci_lift, regvars, vcall_this_explicit]
undefined4 * FUN_011f4fd0_ghidra(undefined4 *param_1)
{
  int iVar1;
  undefined4 *unaff_retaddr;
  
  iVar1 = (**(code **)(*(int *)*param_1 + 0x30))((int *)*param_1);
  if (iVar1 < 0) {
    return (undefined4 *)0x0;
  }
  *unaff_retaddr = 0;
  unaff_retaddr[1] = 0;
  unaff_retaddr[2] = 0;
  return param_1;
}

// FUN_011f5220 @ 0x011f5220 (SporeApp(V2).c:2237585)
#undef DAT_0170a6b4
#define DAT_0170a6b4 (*(ushort * *)GIMG(0x170a6b4))
undefined4 FUN_011f5220(void)
{
  if (DAT_0170a6ec != 0) {
    return 0;
  }
  FUN_011fd530(&DAT_0170a6e4,0x10,0x10);
  DAT_0170a6b4 = 0;
  FUN_011fd530(&DAT_0170a6bc,0x14,100);
  FUN_011fd530(&DAT_0170a6d0,8,100);
  return 1;
}
#undef DAT_0170a6b4
#define DAT_0170a6b4 (*(int *)GIMG(0x170a6b4))

// FUN_011f5270 @ 0x011f5270 (SporeApp(V2).c:2237600) [vcall_this_explicit]
#undef DAT_0170a6b4
#define DAT_0170a6b4 (*(ushort * *)GIMG(0x170a6b4))
void FUN_011f5270(void)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (DAT_0170a6b4 != 0) {
    do {
      iVar1 = *(int *)(DAT_0170a6b4 + 4);
      while (iVar1 != 0) {
        uVar2 = *(undefined4 *)(*(int *)(DAT_0170a6b4 + 4) + 0xc);
        Free_61f450(&DAT_0170a6bc,*(int *)(DAT_0170a6b4 + 4));
        *(undefined4 *)(DAT_0170a6b4 + 4) = uVar2;
        iVar1 = *(int *)(DAT_0170a6b4 + 4);
      }
      iVar1 = *(int *)(DAT_0170a6b4 + 8);
      while (iVar1 != 0) {
        piVar3 = *(int **)(DAT_0170a6b4 + 8);
        iVar1 = piVar3[1];
        if (*piVar3 != 0) {
          (**(code **)(*(int *)*piVar3 + 8))((int *)*piVar3);
        }
        Free_61f450(&DAT_0170a6d0,*(int *)(DAT_0170a6b4 + 8));
        *(int *)(DAT_0170a6b4 + 8) = iVar1;
        iVar1 = *(int *)(DAT_0170a6b4 + 8);
      }
      iVar1 = *(int *)(DAT_0170a6b4 + 0xc);
      Free_61f450(&DAT_0170a6e4,DAT_0170a6b4);
      DAT_0170a6b4 = iVar1;
    } while (iVar1 != 0);
    DAT_0170a6b4 = 0;
  }
  FUN_011fd5d0((int *)&DAT_0170a6d0);
  FUN_011fd5d0((int *)&DAT_0170a6bc);
  FUN_011fd5d0((int *)&DAT_0170a6e4);
  return;
}
#undef DAT_0170a6b4
#define DAT_0170a6b4 (*(int *)GIMG(0x170a6b4))

// FUN_011f5330 @ 0x011f5330 (SporeApp(V2).c:2237641) [code_label, global_type_by_use, vcall_this_explicit]
#undef DAT_015d07c0
#undef DAT_0170a6b4
#define DAT_015d07c0 (*(int *)GIMG(0x15d07c0))
#define DAT_0170a6b4 (*(ushort * *)GIMG(0x170a6b4))
int FUN_011f5330(uint param_1, uint param_2, uint param_3, int param_4, uint *param_5, uint *param_6)
{
  extern uint LAB_011f5396();
  extern uint LAB_011f54e4();
  ushort *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int local_4;
  
  for (puVar1 = DAT_0170a6b4; puVar1 != (ushort *)0x0; puVar1 = *(ushort **)(puVar1 + 6)) {
    if ((param_1 == *puVar1) && (param_2 == puVar1[1])) goto LAB_011f5396;
  }
  puVar1 = (ushort *)FUN_011fd610((int *)&DAT_0170a6e4);
  if (puVar1 == (ushort *)0x0) {
    return -0x7ff8fff2;
  }
  *puVar1 = (ushort)param_1;
  puVar1[1] = (ushort)param_2;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(ushort **)(puVar1 + 6) = DAT_0170a6b4;
  DAT_0170a6b4 = puVar1;
LAB_011f5396: ;
  if ((param_4 == 0) || (DAT_015d07c0 == 0)) {
    puVar2 = (uint *)0x0;
  }
  else {
    for (puVar2 = *(uint **)(puVar1 + 2); (puVar2 != (uint *)0x0 && (puVar2[1] < param_3));
        puVar2 = (uint *)puVar2[3]) {
    }
  }
  local_4 = 0;
  if (puVar2 == (uint *)0x0) {
    puVar2 = (uint *)FUN_011fd610((int *)&DAT_0170a6bc);
    if (puVar2 == (uint *)0x0) {
      return -0x7ff8fff2;
    }
    *puVar2 = 0;
    if ((param_4 == 0) || (DAT_015d07c0 == 0)) {
      puVar2[1] = (((param_3 - 1) + param_1) / param_1) * param_1;
    }
    else {
      uVar3 = ((DAT_015d07c0 + -1 + param_1) / param_1) * param_1;
      puVar2[1] = uVar3;
      if (uVar3 < param_3) {
        puVar2[1] = param_3;
      }
    }
    local_4 = (**(code **)(*DAT_016f89d0 + 0x68))(DAT_016f89d0,puVar2[1],param_2,0,1,puVar2 + 2,0);
    if (local_4 < 0) goto LAB_011f54e4;
    puVar2[4] = 0;
    puVar2[3] = *(uint *)(puVar1 + 2);
    if (*(int *)(puVar1 + 2) != 0) {
      *(uint **)(*(int *)(puVar1 + 2) + 0x10) = puVar2;
    }
    *(uint **)(puVar1 + 2) = puVar2;
    puVar4 = (uint *)FUN_011fd610((int *)&DAT_0170a6d0);
    if (puVar4 == (uint *)0x0) {
      return -0x7ff8fff2;
    }
    *puVar4 = puVar2[2];
    puVar4[1] = *(uint *)(puVar1 + 4);
    *(uint **)(puVar1 + 4) = puVar4;
  }
  *param_5 = puVar2[2];
  *param_6 = *puVar2 / param_1;
  uVar3 = puVar2[1];
  puVar2[1] = uVar3 - param_3;
  *puVar2 = *puVar2 + param_3;
  if (uVar3 - param_3 != 0) {
    return local_4;
  }
  if (puVar2[4] != 0) {
    *(uint *)(puVar2[4] + 0xc) = puVar2[3];
  }
  if (puVar2[3] != 0) {
    *(uint *)(puVar2[3] + 0x10) = puVar2[4];
  }
  if (puVar2 == *(uint **)(puVar1 + 2)) {
    *(uint *)(puVar1 + 2) = puVar2[3];
  }
LAB_011f54e4: ;
  Free_61f450(&DAT_0170a6bc,(int)puVar2);
  return local_4;
}
#undef DAT_015d07c0
#undef DAT_0170a6b4
#define DAT_015d07c0 (*(undefined4 *)GIMG(0x15d07c0))
#define DAT_0170a6b4 (*(int *)GIMG(0x170a6b4))

// FUN_011f5500 @ 0x011f5500 (SporeApp(V2).c:2237732)
#undef DAT_0170a6b4
#define DAT_0170a6b4 (*(ushort * *)GIMG(0x170a6b4))
void FUN_011f5500(uint param_1, uint param_2, int param_3, int param_4, int param_5)
{
  ushort *puVar1;
  int *piVar2;
  ushort *puVar3;
  int *piVar4;
  int iVar5;
  
  puVar3 = DAT_0170a6b4;
  if (DAT_0170a6b4 != (ushort *)0x0) {
    while ((param_1 != *puVar3 || (param_2 != puVar3[1]))) {
      puVar1 = puVar3 + 6;
      puVar3 = *(ushort **)puVar1;
      if (*(ushort **)puVar1 == (ushort *)0x0) {
        return;
      }
    }
    for (piVar2 = *(int **)(puVar3 + 2); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[3]) {
      if ((param_4 == piVar2[2]) &&
         ((iVar5 = param_5, piVar2[1] + *piVar2 == param_5 || (param_3 + param_5 == *piVar2))))
      goto LAB_011f55a0;
    }
    piVar2 = (int *)FUN_011fd610((int *)&DAT_0170a6bc);
    piVar2[2] = param_4;
    *piVar2 = param_5;
    piVar2[1] = param_3;
    piVar2[4] = 0;
    piVar2[3] = *(int *)(puVar3 + 2);
    if (*(int *)(puVar3 + 2) != 0) {
      *(int **)(*(int *)(puVar3 + 2) + 0x10) = piVar2;
    }
    *(int **)(puVar3 + 2) = piVar2;
  }
  return;
LAB_011f55a0: ;
  if (*piVar2 + piVar2[1] == param_5) {
LAB_011f55b7: ;
    piVar2[1] = piVar2[1] + param_3;
  }
  else if (param_3 + iVar5 == *piVar2) {
    *piVar2 = iVar5;
    goto LAB_011f55b7;
  }
  iVar5 = *piVar2;
  param_3 = piVar2[1];
  piVar4 = *(int **)(puVar3 + 2);
  if (piVar4 == (int *)0x0) {
    return;
  }
  while ((param_4 != piVar4[2] || ((piVar4[1] + *piVar4 != iVar5 && (param_3 + iVar5 != *piVar4)))))
  {
    piVar4 = (int *)piVar4[3];
    if (piVar4 == (int *)0x0) {
      return;
    }
  }
  if (piVar2[4] != 0) {
    *(int *)(piVar2[4] + 0xc) = piVar2[3];
  }
  if (piVar2[3] != 0) {
    *(int *)(piVar2[3] + 0x10) = piVar2[4];
  }
  if (piVar2 == *(int **)(puVar3 + 2)) {
    *(int *)(puVar3 + 2) = piVar2[3];
  }
  Free_61f450(&DAT_0170a6bc,(int)piVar2);
  piVar2 = piVar4;
  goto LAB_011f55a0;
}
#undef DAT_0170a6b4
#define DAT_0170a6b4 (*(int *)GIMG(0x170a6b4))

// FUN_011f5630 @ 0x011f5630 (SporeApp(V2).c:2237807) [vcall_this_explicit]
#undef DAT_0170a754
#undef _DAT_0170a738
#undef _DAT_0170a73c
#undef _DAT_0170a740
#undef _DAT_0170a744
#undef _DAT_0170a748
#undef _DAT_0170a74c
#define DAT_0170a754 (*(undefined4 *)GIMG(0x170a754))
#define _DAT_0170a738 (*(undefined4 *)GIMG(0x170a738))
#define _DAT_0170a73c (*(undefined4 *)GIMG(0x170a73c))
#define _DAT_0170a740 (*(undefined4 *)GIMG(0x170a740))
#define _DAT_0170a744 (*(undefined4 *)GIMG(0x170a744))
#define _DAT_0170a748 (*(undefined4 *)GIMG(0x170a748))
#define _DAT_0170a74c (*(undefined4 *)GIMG(0x170a74c))
void FUN_011f5630(void)
{
  int *piVar1;
  int *piVar2;
  
  DAT_0170a720 = 0;
  DAT_0170a724 = 0;
  DAT_0170a728 = 0;
  DAT_0170a72c = 0;
  DAT_0170a730 = 0;
  DAT_0170a734 = 0;
  _DAT_0170a738 = 0;
  _DAT_0170a73c = 0;
  _DAT_0170a740 = 0;
  _DAT_0170a744 = 0;
  _DAT_0170a748 = 0;
  _DAT_0170a74c = 0;
  for (piVar2 = DAT_0170a754; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[4]) {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *piVar2 = 0;
    }
    piVar2[2] = 0;
    piVar2[3] = 0;
  }
  FUN_011fd5d0((int *)&DAT_0170a75c);
  return;
}
#undef DAT_0170a754
#undef _DAT_0170a738
#undef _DAT_0170a73c
#undef _DAT_0170a740
#undef _DAT_0170a744
#undef _DAT_0170a748
#undef _DAT_0170a74c
#define DAT_0170a754 (*(int * *)GIMG(0x170a754))

// FUN_011f56b0 @ 0x011f56b0 (SporeApp(V2).c:2237840) [global_type_by_use, vcall_this_explicit]
#undef DAT_0170a754
#define DAT_0170a754 (*(undefined4 *)GIMG(0x170a754))
int FUN_011f56b0(uint param_1, undefined4 *param_2, undefined4 param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar2 = (undefined4 *)0x0;
  for (puVar4 = DAT_0170a754; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[4]) {
    if (puVar4[2] == 0) {
      if (puVar4[1] == param_1) break;
      if ((puVar2 == (undefined4 *)0x0) || ((uint)puVar2[1] < param_1)) {
        puVar2 = puVar4;
      }
    }
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[3] = param_3;
    puVar4[2] = 1;
    *param_2 = *puVar4;
    return 0;
  }
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)FUN_011fd610((int *)&DAT_0170a75c);
    if (puVar2 == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
    puVar2[4] = DAT_0170a754;
    DAT_0170a754 = puVar2;
  }
  else {
    (**(code **)(*(int *)*puVar2 + 8))((int *)*puVar2);
  }
  puVar3 = (undefined4 *)0x0;
  puVar4 = puVar2;
  iVar1 = (**(code **)(*DAT_016f89d0 + 0x68))(DAT_016f89d0,param_1,0x208,0,0,puVar2,0);
  if (-1 < iVar1) {
    puVar2[3] = puVar4;
    puVar2[2] = 1;
    puVar2[1] = param_1;
    *puVar3 = *puVar2;
  }
  return iVar1;
}
#undef DAT_0170a754
#define DAT_0170a754 (*(int * *)GIMG(0x170a754))

// FUN_011f5950 @ 0x011f5950 (SporeApp(V2).c:2237997)
#undef DAT_0170a750
#undef _DAT_0170a740
#undef _DAT_0170a74c
#define DAT_0170a750 (*(undefined4 *)GIMG(0x170a750))
#define _DAT_0170a740 (*(undefined4 *)GIMG(0x170a740))
#define _DAT_0170a74c (*(undefined4 *)GIMG(0x170a74c))
void FUN_011f5950(void)
{
  DAT_0170a750 = DAT_0170a750 + 1;
  DAT_0170a728 = 0;
  DAT_0170a734 = 0;
  _DAT_0170a740 = 0;
  _DAT_0170a74c = 0;
  if (3 < DAT_0170a750) {
    DAT_0170a750 = 0;
  }
  return;
}
#undef DAT_0170a750
#undef _DAT_0170a740
#undef _DAT_0170a74c
#define DAT_0170a750 (*(uint *)GIMG(0x170a750))

// FUN_011f59c0 @ 0x011f59c0 (SporeApp(V2).c:2238037) [global_type_by_use, vcall_this_explicit]
#undef DAT_0170a750
#undef DAT_0170a754
#define DAT_0170a750 (*(undefined4 *)GIMG(0x170a750))
#define DAT_0170a754 (*(undefined4 *)GIMG(0x170a754))
void FUN_011f59c0(void)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  for (puVar1 = DAT_0170a754; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[4]) {
    (**(code **)(*DAT_016f89d0 + 0x68))(DAT_016f89d0,puVar1[1],0x208,0,0,puVar1,0);
    if (puVar1[3] != 0) {
      *(undefined4 *)(puVar1[3] + 4) = *puVar1;
    }
  }
  DAT_0170a750 = 0;
  uVar3 = 0;
  do {
    iVar2 = FUN_011f56b0(*(uint *)((int)&DAT_0170a724 + uVar3),
                         (undefined4 *)((int)&DAT_0170a720 + uVar3),0);
    if (iVar2 < 0) {
      return;
    }
    *(undefined4 *)((int)&DAT_0170a728 + uVar3) = 0;
    uVar3 = uVar3 + 0xc;
  } while (uVar3 < 0x30);
  return;
}
#undef DAT_0170a750
#undef DAT_0170a754
#define DAT_0170a750 (*(uint *)GIMG(0x170a750))
#define DAT_0170a754 (*(int * *)GIMG(0x170a754))

// FUN_011f5a40 @ 0x011f5a40 (SporeApp(V2).c:2238066)
#undef DAT_015d07c4
#undef DAT_0170a750
#undef DAT_0170a754
#define DAT_015d07c4 (*(uint *)GIMG(0x15d07c4))
#define DAT_0170a750 (*(undefined4 *)GIMG(0x170a750))
#define DAT_0170a754 (*(undefined4 *)GIMG(0x170a754))
undefined4 FUN_011f5a40(void)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_0170a764 != 0) {
    return 0;
  }
  FUN_011fd530(&DAT_0170a75c,0x14,4);
  DAT_0170a754 = 0;
  if (DAT_015d07c4 == 0) {
    return 1;
  }
  DAT_0170a750 = 0;
  uVar3 = 0;
  uVar1 = DAT_015d07c4;
  do {
    iVar2 = FUN_011f56b0(uVar1,(undefined4 *)((int)&DAT_0170a720 + uVar3),0);
    uVar1 = DAT_015d07c4;
    if (iVar2 < 0) {
      return 0;
    }
    *(uint *)((int)&DAT_0170a724 + uVar3) = DAT_015d07c4;
    *(undefined4 *)((int)&DAT_0170a728 + uVar3) = 0;
    uVar3 = uVar3 + 0xc;
  } while (uVar3 < 0x30);
  return 1;
}
#undef DAT_015d07c4
#undef DAT_0170a750
#undef DAT_0170a754
#define DAT_015d07c4 (*(undefined4 *)GIMG(0x15d07c4))
#define DAT_0170a750 (*(uint *)GIMG(0x170a750))
#define DAT_0170a754 (*(int * *)GIMG(0x170a754))

// FUN_011f5ac0 @ 0x011f5ac0 (SporeApp(V2).c:2238099)
#undef DAT_0170a798
#define DAT_0170a798 (*(ushort * *)GIMG(0x170a798))
undefined4 FUN_011f5ac0(void)
{
  if (DAT_0170a7bc != 0) {
    return 0;
  }
  FUN_011fd530(&DAT_0170a7b4,0x10,0x10);
  DAT_0170a798 = 0;
  FUN_011fd530(&DAT_0170a7a0,0x14,100);
  FUN_011fd530(&DAT_0170a7c8,8,100);
  return 1;
}
#undef DAT_0170a798
#define DAT_0170a798 (*(int *)GIMG(0x170a798))

// FUN_011f5b10 @ 0x011f5b10 (SporeApp(V2).c:2238114) [vcall_this_explicit]
#undef DAT_0170a798
#define DAT_0170a798 (*(ushort * *)GIMG(0x170a798))
void FUN_011f5b10(void)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  if (DAT_0170a798 != 0) {
    do {
      iVar1 = *(int *)(DAT_0170a798 + 4);
      while (iVar1 != 0) {
        uVar2 = *(undefined4 *)(*(int *)(DAT_0170a798 + 4) + 0xc);
        Free_61f450(&DAT_0170a7a0,*(int *)(DAT_0170a798 + 4));
        *(undefined4 *)(DAT_0170a798 + 4) = uVar2;
        iVar1 = *(int *)(DAT_0170a798 + 4);
      }
      iVar1 = *(int *)(DAT_0170a798 + 8);
      while (iVar1 != 0) {
        piVar3 = *(int **)(DAT_0170a798 + 8);
        iVar1 = piVar3[1];
        if (*piVar3 != 0) {
          (**(code **)(*(int *)*piVar3 + 8))((int *)*piVar3);
        }
        Free_61f450(&DAT_0170a7c8,*(int *)(DAT_0170a798 + 8));
        *(int *)(DAT_0170a798 + 8) = iVar1;
        iVar1 = *(int *)(DAT_0170a798 + 8);
      }
      iVar1 = *(int *)(DAT_0170a798 + 0xc);
      Free_61f450(&DAT_0170a7b4,DAT_0170a798);
      DAT_0170a798 = iVar1;
    } while (iVar1 != 0);
    DAT_0170a798 = 0;
  }
  FUN_011fd5d0((int *)&DAT_0170a7c8);
  FUN_011fd5d0((int *)&DAT_0170a7a0);
  FUN_011fd5d0((int *)&DAT_0170a7b4);
  return;
}
#undef DAT_0170a798
#define DAT_0170a798 (*(int *)GIMG(0x170a798))

// FUN_011f5bd0 @ 0x011f5bd0 (SporeApp(V2).c:2238155) [code_label, global_type_by_use, vcall_this_explicit]
#undef DAT_0170a798
#define DAT_0170a798 (*(ushort * *)GIMG(0x170a798))
int FUN_011f5bd0(uint param_1, uint param_2, uint param_3, int param_4, uint *param_5, uint *param_6)
{
  extern uint LAB_011f5c36();
  extern uint LAB_011f5d8f();
  ushort *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int local_4;
  
  for (puVar1 = DAT_0170a798; puVar1 != (ushort *)0x0; puVar1 = *(ushort **)(puVar1 + 6)) {
    if ((param_1 == *puVar1) && (param_2 == puVar1[1])) goto LAB_011f5c36;
  }
  puVar1 = (ushort *)FUN_011fd610((int *)&DAT_0170a7b4);
  if (puVar1 == (ushort *)0x0) {
    return -0x7ff8fff2;
  }
  *puVar1 = (ushort)param_1;
  puVar1[1] = (ushort)param_2;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  *(ushort **)(puVar1 + 6) = DAT_0170a798;
  DAT_0170a798 = puVar1;
LAB_011f5c36: ;
  if ((param_4 == 0) || (DAT_015d07c8 == 0)) {
    puVar2 = (uint *)0x0;
  }
  else {
    for (puVar2 = *(uint **)(puVar1 + 2); (puVar2 != (uint *)0x0 && (puVar2[1] < param_3));
        puVar2 = (uint *)puVar2[3]) {
    }
  }
  local_4 = 0;
  if (puVar2 == (uint *)0x0) {
    puVar2 = (uint *)FUN_011fd610((int *)&DAT_0170a7a0);
    if (puVar2 == (uint *)0x0) {
      return -0x7ff8fff2;
    }
    *puVar2 = 0;
    if ((param_4 == 0) || (DAT_015d07c8 == 0)) {
      puVar2[1] = (((param_1 - 1) + param_3) / param_1) * param_1;
    }
    else {
      uVar3 = ((DAT_015d07c8 + -1 + param_1) / param_1) * param_1;
      puVar2[1] = uVar3;
      if (uVar3 < param_3) {
        puVar2[1] = param_3;
      }
    }
    local_4 = (**(code **)(*DAT_016f89d0 + 0x6c))
                        (DAT_016f89d0,puVar2[1],param_2,(param_1 != 2) + 'e',1,puVar2 + 2,0);
    if (local_4 < 0) goto LAB_011f5d8f;
    puVar2[4] = 0;
    puVar2[3] = *(uint *)(puVar1 + 2);
    if (*(int *)(puVar1 + 2) != 0) {
      *(uint **)(*(int *)(puVar1 + 2) + 0x10) = puVar2;
    }
    *(uint **)(puVar1 + 2) = puVar2;
    puVar4 = (uint *)FUN_011fd610((int *)&DAT_0170a7c8);
    if (puVar4 == (uint *)0x0) {
      return -0x7ff8fff2;
    }
    *puVar4 = puVar2[2];
    puVar4[1] = *(uint *)(puVar1 + 4);
    *(uint **)(puVar1 + 4) = puVar4;
  }
  *param_5 = puVar2[2];
  *param_6 = *puVar2 / param_1;
  uVar3 = puVar2[1];
  puVar2[1] = uVar3 - param_3;
  *puVar2 = *puVar2 + param_3;
  if (uVar3 - param_3 != 0) {
    return local_4;
  }
  if (puVar2[4] != 0) {
    *(uint *)(puVar2[4] + 0xc) = puVar2[3];
  }
  if (puVar2[3] != 0) {
    *(uint *)(puVar2[3] + 0x10) = puVar2[4];
  }
  if (puVar2 == *(uint **)(puVar1 + 2)) {
    *(uint *)(puVar1 + 2) = puVar2[3];
  }
LAB_011f5d8f: ;
  Free_61f450(&DAT_0170a7a0,(int)puVar2);
  return local_4;
}
#undef DAT_0170a798
#define DAT_0170a798 (*(int *)GIMG(0x170a798))

// FUN_011f5db0 @ 0x011f5db0 (SporeApp(V2).c:2238247)
#undef DAT_0170a798
#define DAT_0170a798 (*(ushort * *)GIMG(0x170a798))
void FUN_011f5db0(uint param_1, uint param_2, int param_3, int param_4, int param_5)
{
  ushort *puVar1;
  int *piVar2;
  ushort *puVar3;
  int *piVar4;
  int iVar5;
  
  puVar3 = DAT_0170a798;
  if (DAT_0170a798 != (ushort *)0x0) {
    while ((param_1 != *puVar3 || (param_2 != puVar3[1]))) {
      puVar1 = puVar3 + 6;
      puVar3 = *(ushort **)puVar1;
      if (*(ushort **)puVar1 == (ushort *)0x0) {
        return;
      }
    }
    for (piVar2 = *(int **)(puVar3 + 2); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[3]) {
      if ((param_4 == piVar2[2]) &&
         ((iVar5 = param_5, piVar2[1] + *piVar2 == param_5 || (param_3 + param_5 == *piVar2))))
      goto LAB_011f5e50;
    }
    piVar2 = (int *)FUN_011fd610((int *)&DAT_0170a7a0);
    piVar2[2] = param_4;
    *piVar2 = param_5;
    piVar2[1] = param_3;
    piVar2[4] = 0;
    piVar2[3] = *(int *)(puVar3 + 2);
    if (*(int *)(puVar3 + 2) != 0) {
      *(int **)(*(int *)(puVar3 + 2) + 0x10) = piVar2;
    }
    *(int **)(puVar3 + 2) = piVar2;
  }
  return;
LAB_011f5e50: ;
  if (*piVar2 + piVar2[1] == param_5) {
LAB_011f5e67: ;
    piVar2[1] = piVar2[1] + param_3;
  }
  else if (param_3 + iVar5 == *piVar2) {
    *piVar2 = iVar5;
    goto LAB_011f5e67;
  }
  iVar5 = *piVar2;
  param_3 = piVar2[1];
  piVar4 = *(int **)(puVar3 + 2);
  if (piVar4 == (int *)0x0) {
    return;
  }
  while ((param_4 != piVar4[2] || ((piVar4[1] + *piVar4 != iVar5 && (param_3 + iVar5 != *piVar4)))))
  {
    piVar4 = (int *)piVar4[3];
    if (piVar4 == (int *)0x0) {
      return;
    }
  }
  if (piVar2[4] != 0) {
    *(int *)(piVar2[4] + 0xc) = piVar2[3];
  }
  if (piVar2[3] != 0) {
    *(int *)(piVar2[3] + 0x10) = piVar2[4];
  }
  if (piVar2 == *(int **)(puVar3 + 2)) {
    *(int *)(puVar3 + 2) = piVar2[3];
  }
  Free_61f450(&DAT_0170a7a0,(int)piVar2);
  piVar2 = piVar4;
  goto LAB_011f5e50;
}
#undef DAT_0170a798
#define DAT_0170a798 (*(int *)GIMG(0x170a798))

// FUN_011f5ee0 @ 0x011f5ee0 (SporeApp(V2).c:2238322) [vcall_this_explicit]
#undef DAT_0170a804
#undef DAT_0170a808
#undef _DAT_0170a80c
#undef _DAT_0170a818
#undef _DAT_0170a820
#undef _DAT_0170a824
#undef _DAT_0170a830
#undef _DAT_0170a838
#define DAT_0170a804 (*(undefined4 * *)GIMG(0x170a804))
#define DAT_0170a808 (*(undefined4 * *)GIMG(0x170a808))
#define _DAT_0170a80c (*(undefined4 *)GIMG(0x170a80c))
#define _DAT_0170a818 (*(undefined4 *)GIMG(0x170a818))
#define _DAT_0170a820 (*(undefined4 *)GIMG(0x170a820))
#define _DAT_0170a824 (*(undefined4 *)GIMG(0x170a824))
#define _DAT_0170a830 (*(undefined4 *)GIMG(0x170a830))
#define _DAT_0170a838 (*(undefined4 *)GIMG(0x170a838))
void FUN_011f5ee0(void)
{
  int *piVar1;
  int *piVar2;
  
  _DAT_0170a80c = 0;
  DAT_0170a810 = 0;
  DAT_0170a814 = 0;
  _DAT_0170a818 = 0;
  DAT_0170a81c = 0;
  _DAT_0170a820 = 0;
  _DAT_0170a824 = 0;
  DAT_0170a828 = 0;
  DAT_0170a82c = 0;
  _DAT_0170a830 = 0;
  DAT_0170a834 = 0;
  _DAT_0170a838 = 0;
  for (piVar2 = DAT_0170a808; piVar1 = DAT_0170a804, piVar2 != (int *)0x0; piVar2 = (int *)piVar2[4]
      ) {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      *piVar2 = 0;
    }
    piVar2[2] = 0;
    piVar2[3] = 0;
  }
  for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[4]) {
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *piVar1 = 0;
    }
    piVar1[2] = 0;
    piVar1[3] = 0;
  }
  FUN_011fd5d0((int *)&DAT_0170a85c);
  FUN_011fd5d0((int *)&DAT_0170a848);
  return;
}
#undef DAT_0170a804
#undef DAT_0170a808
#undef _DAT_0170a80c
#undef _DAT_0170a818
#undef _DAT_0170a820
#undef _DAT_0170a824
#undef _DAT_0170a830
#undef _DAT_0170a838
#define DAT_0170a804 (*(int * *)GIMG(0x170a804))
#define DAT_0170a808 (*(int * *)GIMG(0x170a808))

// FUN_011f5fa0 @ 0x011f5fa0 (SporeApp(V2).c:2238366) [ci_lift, global_type_by_use, regvars, vcall_this_explicit]
#undef DAT_0170a804
#define DAT_0170a804 (*(undefined4 * *)GIMG(0x170a804))
int FUN_011f5fa0_ghidra(uint param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_ESI;
  undefined4 *puVar4;
  undefined4 *unaff_EDI;
  
  uVar2 = (uint)(param_2 != 0x65);
  puVar4 = (undefined4 *)0x0;
  for (puVar1 = (undefined4 *)(&DAT_0170a804)[uVar2]; puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[4]) {
    if (puVar1[2] == 0) {
      if (puVar1[1] == param_1) break;
      if ((puVar4 == (undefined4 *)0x0) || ((uint)puVar4[1] < param_1)) {
        puVar4 = puVar1;
      }
    }
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 1;
    *param_3 = *puVar1;
    return 0;
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_011fd610((int *)(&DAT_0170a848 + uVar2 * 0x14));
    if (puVar4 == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
    puVar4[4] = (&DAT_0170a804)[uVar2];
    (&DAT_0170a804)[uVar2] = puVar4;
  }
  else {
    (**(code **)(*(int *)*puVar4 + 8))((int *)*puVar4);
  }
  iVar3 = (**(code **)(*DAT_016f89d0 + 0x6c))(DAT_016f89d0,param_1,0x208,param_2,0,puVar4,0);
  if (-1 < iVar3) {
    puVar4[3] = unaff_ESI;
    puVar4[2] = 1;
    puVar4[1] = param_1;
    *unaff_EDI = *puVar4;
  }
  return iVar3;
}
#undef DAT_0170a804
#define DAT_0170a804 (*(int * *)GIMG(0x170a804))

// FUN_011f6180 @ 0x011f6180 (SporeApp(V2).c:2238500) [ci_lift]
#undef DAT_0170a804
#undef DAT_0170a808
#undef DAT_0170a83c
#undef DAT_0170a840
#define DAT_0170a804 (*(undefined4 * *)GIMG(0x170a804))
#define DAT_0170a808 (*(undefined4 * *)GIMG(0x170a808))
#define DAT_0170a83c (*(undefined4 *)GIMG(0x170a83c))
#define DAT_0170a840 (*(undefined4 *)GIMG(0x170a840))
undefined4 FUN_011f6180_ghidra(void)
{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if ((DAT_0170a850 == 0) && (DAT_0170a864 == 0)) {
    FUN_011fd530(&DAT_0170a848,0x14,4);
    FUN_011fd530(&DAT_0170a85c,0x14,4);
    DAT_0170a804 = 0;
    DAT_0170a808 = 0;
    if (DAT_015d07cc == 0) {
      return 1;
    }
    DAT_0170a83c = 0;
    uVar2 = DAT_015d07cc * 2;
    puVar3 = &DAT_0170a814;
    uVar4 = 0;
    do {
      iVar1 = FUN_011f5fa0(uVar2,0x65,puVar3 + -2);
      if (iVar1 < 0) {
        return 0;
      }
      puVar3[-1] = uVar2;
      *puVar3 = 0;
      uVar4 = uVar4 + 0xc;
      puVar3 = puVar3 + 3;
    } while (uVar4 < 0x18);
    uVar2 = DAT_015d07cc << 2;
    DAT_0170a840 = 0;
    puVar3 = &DAT_0170a82c;
    uVar4 = 0;
    do {
      iVar1 = FUN_011f5fa0(uVar2,0x66,puVar3 + -2);
      if (iVar1 < 0) {
        return 0;
      }
      puVar3[-1] = uVar2;
      *puVar3 = 0;
      uVar4 = uVar4 + 0xc;
      puVar3 = puVar3 + 3;
    } while (uVar4 < 0x18);
    return 1;
  }
  return 0;
}
#undef DAT_0170a804
#undef DAT_0170a808
#undef DAT_0170a83c
#undef DAT_0170a840
#define DAT_0170a804 (*(int * *)GIMG(0x170a804))
#define DAT_0170a808 (*(int * *)GIMG(0x170a808))
#define DAT_0170a83c (*(uint *)GIMG(0x170a83c))
#define DAT_0170a840 (*(uint *)GIMG(0x170a840))

// FUN_011f61d6 @ 0x011f61d6 (SporeApp(V2).c:2238551) [ci_lift, regvars]
#undef DAT_0170a83c
#undef DAT_0170a840
#define DAT_0170a83c (*(undefined4 *)GIMG(0x170a83c))
#define DAT_0170a840 (*(undefined4 *)GIMG(0x170a840))
undefined4 FUN_011f61d6_ghidra(void)
{
  int in_EAX;
  int iVar1;
  undefined4 unaff_EBP;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  
  puVar2 = &DAT_0170a814;
  uVar3 = 0;
  DAT_0170a83c = unaff_EBP;
  do {
    iVar1 = FUN_011f5fa0(in_EAX * 2,0x65,puVar2 + -2);
    if (iVar1 < 0) {
      return unaff_EBP;
    }
    puVar2[-1] = in_EAX * 2;
    *puVar2 = unaff_EBP;
    uVar3 = uVar3 + 0xc;
    puVar2 = puVar2 + 3;
  } while (uVar3 < 0x18);
  uVar3 = DAT_015d07cc << 2;
  puVar2 = &DAT_0170a82c;
  uVar4 = 0;
  DAT_0170a840 = unaff_EBP;
  do {
    iVar1 = FUN_011f5fa0(uVar3,0x66,puVar2 + -2);
    if (iVar1 < 0) {
      return unaff_EBP;
    }
    puVar2[-1] = uVar3;
    *puVar2 = unaff_EBP;
    uVar4 = uVar4 + 0xc;
    puVar2 = puVar2 + 3;
  } while (uVar4 < 0x18);
  return 1;
}
#undef DAT_0170a83c
#undef DAT_0170a840
#define DAT_0170a83c (*(uint *)GIMG(0x170a83c))
#define DAT_0170a840 (*(uint *)GIMG(0x170a840))

// FUN_011f6270 @ 0x011f6270 (SporeApp(V2).c:2238593) [ci_lift, global_type_by_use, vcall_this_explicit]
#undef DAT_0170a804
#undef DAT_0170a808
#undef DAT_0170a83c
#undef DAT_0170a840
#define DAT_0170a804 (*(undefined4 * *)GIMG(0x170a804))
#define DAT_0170a808 (*(undefined4 * *)GIMG(0x170a808))
#define DAT_0170a83c (*(undefined4 *)GIMG(0x170a83c))
#define DAT_0170a840 (*(undefined4 *)GIMG(0x170a840))
void FUN_011f6270_ghidra(void)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  for (puVar3 = DAT_0170a804; puVar1 = DAT_0170a808, puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)puVar3[4]) {
    (**(code **)(*DAT_016f89d0 + 0x6c))(DAT_016f89d0,puVar3[1],0x208,0x65,0,puVar3,0);
    if ((undefined4 *)puVar3[3] != (undefined4 *)0x0) {
      *(undefined4 *)puVar3[3] = *puVar3;
    }
  }
  for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[4]) {
    (**(code **)(*DAT_016f89d0 + 0x6c))(DAT_016f89d0,puVar1[1],0x208,0x66,0,puVar1,0);
    if ((undefined4 *)puVar1[3] != (undefined4 *)0x0) {
      *(undefined4 *)puVar1[3] = *puVar1;
    }
  }
  DAT_0170a83c = 0;
  puVar3 = &DAT_0170a814;
  uVar4 = 0;
  do {
    iVar2 = FUN_011f5fa0(puVar3[-1],0x65,puVar3 + -2);
    if (iVar2 < 0) break;
    *puVar3 = 0;
    uVar4 = uVar4 + 0xc;
    puVar3 = puVar3 + 3;
  } while (uVar4 < 0x18);
  DAT_0170a840 = 0;
  puVar3 = &DAT_0170a82c;
  uVar4 = 0;
  do {
    iVar2 = FUN_011f5fa0(puVar3[-1],0x66,puVar3 + -2);
    if (iVar2 < 0) {
      return;
    }
    *puVar3 = 0;
    uVar4 = uVar4 + 0xc;
    puVar3 = puVar3 + 3;
  } while (uVar4 < 0x18);
  return;
}
#undef DAT_0170a804
#undef DAT_0170a808
#undef DAT_0170a83c
#undef DAT_0170a840
#define DAT_0170a804 (*(int * *)GIMG(0x170a804))
#define DAT_0170a808 (*(int * *)GIMG(0x170a808))
#define DAT_0170a83c (*(uint *)GIMG(0x170a83c))
#define DAT_0170a840 (*(uint *)GIMG(0x170a840))

// FUN_011f6370 @ 0x011f6370 (SporeApp(V2).c:2238641)
void FUN_011f6370(int param_1)
{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  pbVar3 = (byte *)(param_1 + 0x11);
  piVar4 = (int *)(param_1 + 0x34);
  bVar1 = *pbVar3;
  iVar5 = 0;
  do {
    pbVar3 = pbVar3 + 1;
    if ((&DAT_01719c08)[bVar1] == 0) {
      iVar2 = 0;
      iVar6 = iVar5;
    }
    else {
      iVar6 = iVar5 + (uint)(byte)(&DAT_01719c08)[bVar1];
      iVar2 = iVar5;
    }
    *piVar4 = iVar2;
    bVar1 = *pbVar3;
    piVar4 = piVar4 + 1;
    iVar5 = iVar6;
  } while (bVar1 != 0);
  return;
}

// FUN_011f6920 @ 0x011f6920 (SporeApp(V2).c:2239065)
#undef _DAT_0170ee14
#define _DAT_0170ee14 (*(undefined4 *)GIMG(0x170ee14))
void FUN_011f6920(void)
{
  DAT_0170ed71 = 0;
  _DAT_0170ee14 = 0;
  DAT_0170eca9 = 0;
  DAT_0170ed4c = 0;
  return;
}
#undef _DAT_0170ee14

// FUN_011f6940 @ 0x011f6940 (SporeApp(V2).c:2239079)
#undef _DAT_0170ee14
#define _DAT_0170ee14 (*(undefined4 *)GIMG(0x170ee14))
void FUN_011f6940(void)
{
  char cVar1;
  undefined4 uVar2;
  byte bVar3;
  
  DAT_0170ed5c = 0;
  bVar3 = 0;
  do {
    cVar1 = (&DAT_0170eca9)[bVar3];
    uVar2 = (&DAT_0170eccc)[bVar3];
    (&DAT_0170ed71)[bVar3] = cVar1;
    (&DAT_0170ed94)[bVar3] = uVar2;
    bVar3 = bVar3 + 1;
  } while (cVar1 != '\0');
  _DAT_0170ee14 = DAT_0170ed4c;
  return;
}
#undef _DAT_0170ee14

// FUN_011f6980 @ 0x011f6980 (SporeApp(V2).c:2239101) [reloc_const]
void FUN_011f6980(void)
{
  FUN_011f6370(((int)GIMG(0x170ec98)));
  FUN_011fcd10(((int)GIMG(0x170ec98)),(int *)&DAT_0170ed60);
  return;
}

// FUN_011f6f20 @ 0x011f6f20 (SporeApp(V2).c:2239406)
void FUN_011f6f20(undefined4 param_1, byte *param_2)
{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  
  bVar1 = *param_2;
  pbVar3 = param_2 + 0x20;
  iVar4 = 4;
  do {
    param_2 = param_2 + 1;
    if ((&DAT_0171be38)[bVar1] == 0) {
      iVar2 = 0;
      iVar5 = iVar4;
    }
    else {
      iVar5 = iVar4 + (uint)(byte)(&DAT_0171be38)[bVar1];
      iVar2 = iVar4;
    }
    *(int *)pbVar3 = iVar2;
    bVar1 = *param_2;
    pbVar3 = pbVar3 + 4;
    iVar4 = iVar5;
  } while (bVar1 != 0);
  return;
}

// FUN_011f7850 @ 0x011f7850 (SporeApp(V2).c:2239903)
#undef _DAT_01711fa0
#define _DAT_01711fa0 (*(undefined4 *)GIMG(0x1711fa0))
void FUN_011f7850(void)
{
  DAT_01711f00 = 0;
  _DAT_01711fa0 = 0;
  DAT_0170ee48 = 0;
  DAT_0170eee8 = 0;
  return;
}
#undef _DAT_01711fa0

// FUN_011f7870 @ 0x011f7870 (SporeApp(V2).c:2239917)
#undef _DAT_01711fa0
#define _DAT_01711fa0 (*(undefined4 *)GIMG(0x1711fa0))
void FUN_011f7870(void)
{
  char cVar1;
  undefined4 uVar2;
  byte bVar3;
  
  DAT_01711efc = 0;
  bVar3 = 0;
  do {
    cVar1 = (&DAT_0170ee48)[bVar3];
    uVar2 = (&DAT_0170ee68)[bVar3];
    (&DAT_01711f00)[bVar3] = cVar1;
    (&DAT_01711f20)[bVar3] = uVar2;
    bVar3 = bVar3 + 1;
  } while (cVar1 != '\0');
  _DAT_01711fa0 = DAT_0170eee8;
  return;
}
#undef _DAT_01711fa0

// FUN_011f78b0 @ 0x011f78b0 (SporeApp(V2).c:2239939)
void FUN_011f78b0(undefined4 param_1)
{
  FUN_011f6f20(param_1,&DAT_0170ee48);
  FUN_011fce20(&DAT_0170ee48,&DAT_01711f00);
  return;
}

// FUN_011f7f10 @ 0x011f7f10 (SporeApp(V2).c:2240299) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f9118
#undef DAT_016f911c
#undef DAT_0171243c
#define DAT_016f9118 (*(int * *)GIMG(0x16f9118))
#define DAT_016f911c (*(int * *)GIMG(0x16f911c))
#define DAT_0171243c (*(int *)GIMG(0x171243c))
void FUN_011f7f10(void)
{
  FUN_011f45a0();
  FUN_011f5630();
  FUN_011f5ee0();
  FUN_011f5270();
  FUN_011f5b10();
  FUN_011fa0b0();
  if (DAT_016f9118 != (int *)0x0) {
    (**(code **)(*DAT_016f9118 + 8))(DAT_016f9118);
    DAT_016f9118 = (int *)0x0;
  }
  if (DAT_016f911c != (int *)0x0) {
    (**(code **)(*DAT_016f911c + 8))(DAT_016f911c);
    DAT_016f911c = (int *)0x0;
  }
  FUN_011f3900();
  FUN_011eff60((int)PTR_DAT_015d0838);
  FUN_011eff60((int)PTR_DAT_015d083c);
  (**(code **)(*DAT_016f89d0 + 8))(DAT_016f89d0);
  DAT_016f89d0 = (int *)0x0;
  DAT_0171243c = 1;
  return;
}
#undef DAT_016f9118
#undef DAT_016f911c
#undef DAT_0171243c
#define DAT_016f9118 (*(undefined4 *)GIMG(0x16f9118))
#define DAT_016f911c (*(undefined4 *)GIMG(0x16f911c))
#define DAT_0171243c (*(undefined4 *)GIMG(0x171243c))

// FUN_011f7fa0 @ 0x011f7fa0 (SporeApp(V2).c:2240327) [global_type_by_use, vcall_this_explicit]
#undef DAT_0171243c
#define DAT_0171243c (*(int *)GIMG(0x171243c))
void FUN_011f7fa0(void)
{
  (**(code **)(*DAT_016f89c8 + 8))(DAT_016f89c8);
  DAT_016f89c8 = (int *)0x0;
  FUN_011fb220();
  DAT_0171243c = 0;
  return;
}
#undef DAT_0171243c
#define DAT_0171243c (*(undefined4 *)GIMG(0x171243c))

// FUN_011f8110 @ 0x011f8110 (SporeApp(V2).c:2240419)
#undef DAT_016f658c
#define DAT_016f658c (*(undefined * *)GIMG(0x16f658c))
void FUN_011f8110(undefined4 param_1)
{
  DAT_016f658c = param_1;
  return;
}
#undef DAT_016f658c
#define DAT_016f658c (*(HWND *)GIMG(0x16f658c))

// FUN_011f8160 @ 0x011f8160 (SporeApp(V2).c:2240456) [ci_lift, global_type_by_use, vcall_this_explicit, vcall_unknown_this]
#undef DAT_0171247c
#define DAT_0171247c (*(undefined4 *)GIMG(0x171247c))
bool FUN_011f8160_ghidra(void)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = DAT_0171247c;
  if ((DAT_0171247c < 3) && ((&DAT_016f9114)[DAT_0171247c] != 0)) {
    do {
      iVar2 = (**(code **)(*(int *)(&DAT_016f9114)[uVar1] + 0x1c))
                        ((int *)(&DAT_016f9114)[uVar1],0,0,1);
    } while (iVar2 == 1);
    (**(code **)(*(int *)(&DAT_016f9114)[uVar1] + 8))((int *)(&DAT_016f9114)[uVar1]);
    (&DAT_016f9114)[uVar1] = 0;
  }
  iVar2 = (**(code **)(*DAT_016f89d0 + 0xa4))(DAT_016f89d0);
  return -1 < iVar2;
}
#undef DAT_0171247c
#define DAT_0171247c (*(uint *)GIMG(0x171247c))

// FUN_011f81d0 @ 0x011f81d0 (SporeApp(V2).c:2240477) [global_type_by_use, vcall_this_explicit]
#undef DAT_016f8cf8
#undef DAT_016f9118
#undef DAT_016f911c
#undef DAT_0171247c
#define DAT_016f8cf8 (*(int *)GIMG(0x16f8cf8))
#define DAT_016f9118 (*(int * *)GIMG(0x16f9118))
#define DAT_016f911c (*(int * *)GIMG(0x16f911c))
#define DAT_0171247c (*(undefined4 *)GIMG(0x171247c))
void FUN_011f81d0(void)
{
  int iVar1;
  
  (**(code **)(*DAT_016f89d0 + 0xa8))(DAT_016f89d0);
  if (DAT_016f911c != (int *)0x0) {
    (**(code **)(*DAT_016f911c + 8))(DAT_016f911c);
  }
  DAT_016f911c = DAT_016f9118;
  if (DAT_0171247c < 3) {
    iVar1 = (**(code **)(*DAT_016f89d0 + 0x1d8))(DAT_016f89d0,8,&DAT_016f9118);
    if (-1 < iVar1) {
      (**(code **)(*DAT_016f9118 + 0x18))(DAT_016f9118,1);
      DAT_016f8cf8 = DAT_016f8cf8 + 1;
      return;
    }
  }
  else {
    DAT_016f9118 = (int *)0x0;
  }
  DAT_016f8cf8 = DAT_016f8cf8 + 1;
  return;
}
#undef DAT_016f8cf8
#undef DAT_016f9118
#undef DAT_016f911c
#undef DAT_0171247c
#define DAT_016f8cf8 (*(undefined4 *)GIMG(0x16f8cf8))
#define DAT_016f9118 (*(undefined4 *)GIMG(0x16f9118))
#define DAT_016f911c (*(undefined4 *)GIMG(0x16f911c))
#define DAT_0171247c (*(uint *)GIMG(0x171247c))

// FUN_011f8240 @ 0x011f8240 (SporeApp(V2).c:2240504)
#undef DAT_0171242c
#define DAT_0171242c (*(undefined4 *)GIMG(0x171242c))
void FUN_011f8240(undefined4 param_1)
{
  DAT_0171242c = param_1;
  return;
}
#undef DAT_0171242c
#define DAT_0171242c (*(undefined * *)GIMG(0x171242c))

// FUN_011f8250 @ 0x011f8250 (SporeApp(V2).c:2240513)
#undef DAT_01712430
#define DAT_01712430 (*(undefined4 *)GIMG(0x1712430))
void FUN_011f8250(undefined4 param_1)
{
  DAT_01712430 = param_1;
  return;
}
#undef DAT_01712430
#define DAT_01712430 (*(undefined * *)GIMG(0x1712430))

// FUN_011f8260 @ 0x011f8260 (SporeApp(V2).c:2240522)
#undef DAT_01712434
#define DAT_01712434 (*(undefined4 *)GIMG(0x1712434))
void FUN_011f8260(undefined4 param_1)
{
  DAT_01712434 = param_1;
  return;
}
#undef DAT_01712434
#define DAT_01712434 (*(undefined * *)GIMG(0x1712434))
