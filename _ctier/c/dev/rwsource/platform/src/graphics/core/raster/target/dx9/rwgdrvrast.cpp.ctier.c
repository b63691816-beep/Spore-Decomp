/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011efb60 @ 0x011efb60 (SporeApp(V2).c:2233094) [ci_lift, code_label, frame, global_type_by_use, vcall_this_explicit, vcall_unknown_this]
#undef DAT_016f658c
#undef DAT_016f8bc4
#undef DAT_01712444
#define DAT_016f658c (*(undefined * *)GIMG(0x16f658c))
#define DAT_016f8bc4 (*(int *)GIMG(0x16f8bc4))
#define DAT_01712444 (*(uint *)GIMG(0x1712444))
undefined4 * FUN_011efb60_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0xc8);
  extern uint LAB_011efbd4();
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
#define local_c4 GHIDRA_FVAR(tagRECT, 0xc4)
#define local_b4 GHIDRA_FARR(undefined4, [5], 0xb4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_78 GHIDRA_FARR(undefined4, [15], 0x78)
#define local_3c GHIDRA_FARR(undefined4, [15], 0x3c)
  
  uVar3 = param_1[1];
  switch(uVar3 & 0xf) {
  case 1: ;
    goto switchD_011efb7e_caseD_1;
  case 2: ;
    GetClientRect(DAT_016f658c,&local_c4);
    if (((local_c4.right != (uint)*(ushort *)(param_1 + 3)) ||
        (local_c4.bottom != (uint)*(ushort *)((int)param_1 + 0xe))) &&
       (*(int *)(PTR_DAT_015d083c + 8) != 0)) {
      (**(code **)(*DAT_016f89d0 + 0x14))(DAT_016f89d0);
      (**(code **)(*DAT_016f89d0 + 0x74))
                (DAT_016f89d0,*(undefined2 *)(param_1 + 3),*(undefined2 *)((int)param_1 + 0xe),
                 DAT_016f8bc4,DAT_016f8bac,DAT_016f8bb0,0,param_1 + 2,0);
      FUN_011ef710((int)param_1);
      return param_1;
    }
    if ((undefined4 *)PTR_DAT_015d083c == param_1) {
      return param_1;
    }
    param_1[2] = *(undefined4 *)(PTR_DAT_015d083c + 8);
    FUN_011ef710((int)param_1);
    return param_1;
  default: ;
    goto switchD_011efb7e_caseD_3;
  case 8: ;
    if ((uVar3 & 0x1000) == 0) {
      cVar4 = ((uVar3 & 0x2000) != 0) + '\x03';
    }
    else {
      cVar4 = '\x05';
    }
    if ((uVar3 & 0x200) != 0) {
      if ((uVar3 & 0x10) != 0) {
        return (undefined4 *)0x0;
      }
      puVar2 = rw_graphics_DevCapsManager_GetD3DCAPS9();
      if ((*(uint *)(puVar2 + 0xc) & 0x40000000) == 0) {
        return (undefined4 *)0x0;
      }
      uVar9 = *param_1;
      puVar5 = &DAT_01712444;
      puVar6 = local_b4;
      for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      puVar5 = &DAT_01712444;
      puVar6 = local_78;
      for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      puVar5 = &DAT_01712444;
      puVar6 = local_3c;
      for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      iVar1 = (**(code **)(*DAT_016f89c8 + 0x28))
                        (DAT_016f89c8,local_3c[0],local_78[1],local_a0,0x400,cVar4,uVar9);
      if (iVar1 < 0) {
        return (undefined4 *)0x0;
      }
    }
    uVar3 = (param_1[1] & 0x200) << 1;
    bVar7 = (param_1[1] & 0x10) == 0;
    if (!bVar7) {
      uVar3 = uVar3 | 0x200;
    }
    if (cVar4 == '\x03') {
      iVar1 = (**(code **)(*DAT_016f89d0 + 0x5c))
                        (DAT_016f89d0,*(undefined2 *)(param_1 + 3),
                         *(undefined2 *)((int)param_1 + 0xe),*(undefined1 *)((int)param_1 + 0x11),
                         uVar3,*param_1,bVar7,param_1 + 2,0);
    }
    else if (cVar4 == '\x04') {
      iVar1 = (**(code **)(*DAT_016f89d0 + 0x60))
                        (DAT_016f89d0,*(undefined2 *)(param_1 + 3),*(undefined2 *)(param_1 + 3),
                         *(undefined2 *)((int)param_1 + 6),*(undefined1 *)((int)param_1 + 0x11),
                         uVar3,*param_1,bVar7,param_1 + 2,0);
    }
    else {
      if (cVar4 != '\x05') {
        return (undefined4 *)0x0;
      }
      iVar1 = (**(code **)(*DAT_016f89d0 + 100))
                        (DAT_016f89d0,*(undefined2 *)(param_1 + 3),
                         *(undefined1 *)((int)param_1 + 0x11),uVar3,*param_1,bVar7,param_1 + 2,0);
    }
    if (iVar1 < 0) {
      return (undefined4 *)0x0;
    }
    if (bVar7) {
      return param_1;
    }
    break;
  case 9: ;
    uVar9 = *param_1;
    iVar1 = *DAT_016f89d0;
    uVar8 = 1;
    if ((uVar3 & 0x1000) == 0) goto LAB_011efbd4;
    iVar1 = (**(code **)(iVar1 + 100))(DAT_016f89d0,*(undefined2 *)(param_1 + 3));
    if (iVar1 < 0) {
      return (undefined4 *)0x0;
    }
    break;
  case 10: ;
    iVar1 = *DAT_016f89d0;
    uVar9 = *param_1;
    uVar8 = 2;
LAB_011efbd4: ;
    iVar1 = (**(code **)(iVar1 + 0x5c))
                      (DAT_016f89d0,*(undefined2 *)(param_1 + 3),*(undefined2 *)((int)param_1 + 0xe)
                       ,1,uVar8,uVar9,0,param_1 + 2,0);
    if (-1 < iVar1) {
      FUN_011ef710((int)param_1);
      return param_1;
    }
switchD_011efb7e_caseD_3: ;
    return (undefined4 *)0x0;
  }
  FUN_011ef710((int)param_1);
switchD_011efb7e_caseD_1: ;
  return param_1;
}
#undef local_c4
#undef local_b4
#undef local_a0
#undef local_78
#undef local_3c
#undef DAT_016f658c
#undef DAT_016f8bc4
#undef DAT_01712444
#define DAT_016f658c (*(HWND *)GIMG(0x16f658c))
#define DAT_016f8bc4 (*(undefined4 *)GIMG(0x16f8bc4))
#define DAT_01712444 (*(undefined4 *)GIMG(0x1712444))

// FUN_011efe30 @ 0x011efe30 (SporeApp(V2).c:2233243) [ci_lift, regvars]
int FUN_011efe30_ghidra(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  uint uVar2;
  int extraout_EDX;
  
  uVar2 = (uint)(*(ushort *)((int)this + 0xc) >> (param_1 & 0x1f));
  if (uVar2 == 0) {
    uVar2 = 0;
  }
  iVar1 = *(int *)this;
  if ((((iVar1 != 0x31545844) && (iVar1 != 0x32545844)) && (iVar1 != 0x33545844)) &&
     ((iVar1 != 0x34545844 && (iVar1 != 0x35545844)))) {
    uVar2 = FormatGetDepth(iVar1);
    return ((uVar2 & 0xff) >> 3) * extraout_EDX;
  }
  uVar2 = uVar2 >> 2;
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  if (iVar1 == 0x31545844) {
    return uVar2 * 8;
  }
  return uVar2 << 4;
}

// FUN_011f0000 @ 0x011f0000 (SporeApp(V2).c:2233373)
int FUN_011f0000(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)(*(ushort *)((int)this + 0xe) >> (param_1 & 0x1f));
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  iVar2 = *(int *)this;
  if ((((iVar2 != 0x31545844) && (iVar2 != 0x32545844)) && (iVar2 != 0x33545844)) &&
     ((iVar2 != 0x34545844 && (iVar2 != 0x35545844)))) {
    iVar2 = FUN_011efe30(this,param_1);
    return iVar2 * uVar3;
  }
  uVar1 = (uint)(*(ushort *)((int)this + 0xc) >> (param_1 & 0x1f));
  if (uVar1 == 0) {
    uVar1 = 0;
  }
  uVar1 = uVar1 >> 2;
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  uVar3 = uVar3 >> 2;
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  return uVar3 * uVar1 << (iVar2 != 0x31545844) + 3;
}

// FUN_011f00a0 @ 0x011f00a0 (SporeApp(V2).c:2233407) [frame, global_type_by_use, vcall_this_explicit]
#undef DAT_016f5c0c
#undef DAT_016f658c
#undef DAT_016f8b9c
#undef DAT_016f8bc4
#define DAT_016f5c0c (*(undefined4 * *)GIMG(0x16f5c0c))
#define DAT_016f658c (*(undefined * *)GIMG(0x16f658c))
#define DAT_016f8b9c (*(int *)GIMG(0x16f8b9c))
#define DAT_016f8bc4 (*(int *)GIMG(0x16f8bc4))
void FUN_011f00a0(void)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  HWND hWnd;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define tStack_58 GHIDRA_FVAR(tagRECT, 0x58)
#define local_48 GHIDRA_FVAR(tagRECT, 0x48)
#define auStack_38 GHIDRA_FARR(uint, [7], 0x38)
  HWND pHStack_1c;
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  for (puVar2 = DAT_016f5c0c; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[5]) {
    piVar1 = puVar2 + 2;
    if (puVar2[2] == 0) {
      if ((puVar2[1] & 0xf) == 2) {
        GetClientRect(DAT_016f658c,&local_48);
        if ((local_48.right == (uint)*(ushort *)(puVar2 + 3)) &&
           (local_48.bottom == (uint)*(ushort *)((int)puVar2 + 0xe))) {
          *piVar1 = *(int *)(PTR_DAT_015d083c + 8);
        }
        else {
          (**(code **)(*DAT_016f89d0 + 0x14))(DAT_016f89d0);
          (**(code **)(*DAT_016f89d0 + 0x74))
                    (DAT_016f89d0,*(undefined2 *)(puVar2 + 3),*(undefined2 *)((int)puVar2 + 0xe),
                     DAT_016f8bc4,DAT_016f8bac,DAT_016f8bb0,0,piVar1,0);
        }
      }
      else if ((puVar2[1] & 0xf) == 1) {
        hWnd = (HWND)puVar2[7];
        puVar4 = &DAT_016f8b9c;
        puVar6 = auStack_38;
        for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
        pHStack_1c = hWnd;
        GetClientRect(hWnd,&tStack_58);
        auStack_38[0] = (uint)(tStack_58.right == tStack_58.left);
        auStack_38[1] = (uint)(tStack_58.bottom == tStack_58.top);
        uStack_14 = 0;
        iVar3 = (**(code **)(*DAT_016f89d0 + 0x34))(DAT_016f89d0,auStack_38,&piStack_60);
        if (-1 < iVar3) {
          puVar2[6] = piStack_60;
          (**(code **)(*piStack_60 + 0x14))(piStack_60,0,0,&iStack_5c);
          if (iStack_5c != 0) {
            *piVar1 = iStack_5c;
          }
        }
      }
      else {
        FUN_011efb60(puVar2);
      }
      uVar5 = 0;
      do {
        if ((undefined4 *)(&DAT_016f5c58)[uVar5] == puVar2) {
          (**(code **)(*DAT_016f89d0 + 0x104))(DAT_016f89d0,uVar5,*piVar1);
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < 0x11);
    }
  }
  return;
}
#undef piStack_60
#undef iStack_5c
#undef tStack_58
#undef local_48
#undef auStack_38
#undef uStack_14
#undef DAT_016f5c0c
#undef DAT_016f658c
#undef DAT_016f8b9c
#undef DAT_016f8bc4
#define DAT_016f5c0c (*(int *)GIMG(0x16f5c0c))
#define DAT_016f658c (*(HWND *)GIMG(0x16f658c))
#define DAT_016f8b9c (*(undefined4 *)GIMG(0x16f8b9c))
#define DAT_016f8bc4 (*(undefined4 *)GIMG(0x16f8bc4))

// FUN_011f0270 @ 0x011f0270 (SporeApp(V2).c:2233507) [ci_lift, frame, partial_var]
undefined4 FUN_011f0270_ghidra(void *this, undefined4 *param_1, uint param_2_)
{
  GHIDRA_FRAME(0x20);
  byte param_2 = (byte)param_2_;
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(undefined4 *, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar1 = 2;
  if ((*(byte *)((int)this + 4) & 0x10) != 0) {
    uVar1 = 10;
  }
  iVar2 = FUN_011ef750(this,uVar1,param_2);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = *(int *)this;
  if ((((iVar2 != 0x31545844) && (iVar2 != 0x32545844)) && (iVar2 != 0x33545844)) &&
     ((iVar2 != 0x34545844 && (iVar2 != 0x35545844)))) {
    uVar1 = FUN_011efe30(this,param_2);
    if ((*(uint *)((int)this + 4) & 0x2000) != 0) {
      param_2 = (undefined4 *)(uint)(*(ushort *)((int)this + 0xe) >> (param_2 & 0x1f));
      if (param_2 == (undefined4 *)0x0) {
        param_2 = (undefined4 *)&DAT_00000001;
      }
      if ((uVar1 == local_10) && ((int)param_2 * uVar1 - local_c == 0)) {
        for (uVar1 = (uint)(local_4 * local_c) >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
          *local_1c[0] = *param_1;
          param_1 = param_1 + 1;
          local_1c[0] = local_1c[0] + 1;
        }
        for (uVar1 = local_4 * local_c & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
          *(undefined1 *)local_1c[0] = *(undefined1 *)param_1;
          param_1 = (undefined4 *)((int)param_1 + 1);
          local_1c[0] = (undefined4 *)((int)local_1c[0] + 1);
        }
      }
      else {
        local_20 = local_4;
        puVar5 = param_1;
        param_1 = param_2;
        puVar4 = local_1c[0];
        do {
          do {
            puVar6 = puVar5;
            puVar7 = local_1c[0];
            for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
              *puVar7 = *puVar6;
              puVar6 = puVar6 + 1;
              puVar7 = puVar7 + 1;
            }
            for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
              *(undefined1 *)puVar7 = *(undefined1 *)puVar6;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
              puVar7 = (undefined4 *)((int)puVar7 + 1);
            }
            puVar5 = (undefined4 *)((int)puVar5 + uVar1);
            local_1c[0] = (undefined4 *)((int)local_1c[0] + local_10);
            param_1 = (undefined4 *)((int)param_1 + -1);
          } while (param_1 != (undefined4 *)0x0);
          local_1c[0] = (undefined4 *)((int)puVar4 + local_c);
          local_20 = local_20 + -1;
          param_1 = param_2;
          puVar4 = local_1c[0];
        } while (local_20 != 0);
      }
      goto LAB_011f0412;
    }
    if (uVar1 != local_10) {
      puVar4 = (undefined4 *)(uint)(*(ushort *)((int)this + 0xe) >> (param_2 & 0x1f));
      puVar5 = param_1;
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)&DAT_00000001;
      }
      do {
        param_1 = puVar4;
        puVar4 = puVar5;
        puVar6 = local_1c[0];
        for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar6 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar6 = puVar6 + 1;
        }
        for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar6 = *(undefined1 *)puVar4;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
          puVar6 = (undefined4 *)((int)puVar6 + 1);
        }
        local_1c[0] = (undefined4 *)((int)local_1c[0] + local_10);
        puVar5 = (undefined4 *)((int)puVar5 + uVar1);
        puVar4 = (undefined4 *)((int)param_1 + -1);
      } while ((undefined4 *)((int)param_1 + -1) != (undefined4 *)0x0);
      goto LAB_011f0412;
    }
  }
  uVar1 = FUN_011f0000(this,param_2);
  for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *local_1c[0] = *param_1;
    param_1 = param_1 + 1;
    local_1c[0] = local_1c[0] + 1;
  }
  for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)local_1c[0] = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    local_1c[0] = (undefined4 *)((int)local_1c[0] + 1);
  }
LAB_011f0412: ;
  rw_graphics_Raster_Unlock(this,(int)local_1c);
  return 1;
}
#undef local_20
#undef local_1c
#undef local_10
#undef local_c
#undef local_4

// FUN_011f0440 @ 0x011f0440
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'int') @@ (**(code **)(*param_3 + 0x30))((void *)(param_3)); */
bool FUN_011f0440_ghidra(void *this, undefined4 *param_1, undefined4 param_2, uint param_3_)
{
  ghidra_unimplemented("FUN_011f0440_ghidra");
  return (bool)0;
}
#if 0
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iStack_58;
  undefined4 *puStack_54;
  int *piStack_50;
  int iStack_28;
  undefined4 *local_20 [2];
  int *piStack_18;
  uint local_14;
  
  uVar6 = *(uint *)((int)this + 4);
  if ((uVar6 & 1) == 0) {
    piStack_50 = (int *)0x11f05c1;
    iVar2 = FUN_011ef750(this,1,param_3);
    if (iVar2 != 0) {
      iVar2 = *(int *)this;
      if ((((iVar2 == 0x31545844) || (iVar2 == 0x32545844)) || (iVar2 == 0x33545844)) ||
         ((iVar2 == 0x34545844 || (iVar2 == 0x35545844)))) {
        uVar6 = FUN_011f0000(this,param_3);
        for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *param_1 = *local_20[0];
          local_20[0] = local_20[0] + 1;
          param_1 = param_1 + 1;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)param_1 = *(undefined1 *)local_20[0];
          local_20[0] = (undefined4 *)((int)local_20[0] + 1);
          param_1 = (undefined4 *)((int)param_1 + 1);
        }
      }
      else {
        uVar6 = FUN_011efe30(this,param_3);
        if (uVar6 == local_14) {
          uVar6 = FUN_011f0000(this,param_3);
          for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *param_1 = *local_20[0];
            local_20[0] = local_20[0] + 1;
            param_1 = param_1 + 1;
          }
          for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)param_1 = *(undefined1 *)local_20[0];
            local_20[0] = (undefined4 *)((int)local_20[0] + 1);
            param_1 = (undefined4 *)((int)param_1 + 1);
          }
        }
        else {
          puVar7 = (undefined4 *)(uint)(*(ushort *)((int)this + 0xe) >> (param_3 & 0x1f));
          puVar3 = param_1;
          if (puVar7 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)&DAT_00000001;
          }
          do {
            param_1 = puVar7;
            puVar7 = local_20[0];
            puVar8 = puVar3;
            for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar8 = *puVar7;
              puVar7 = puVar7 + 1;
              puVar8 = puVar8 + 1;
            }
            for (uVar5 = uVar6 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
              *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
              puVar7 = (undefined4 *)((int)puVar7 + 1);
              puVar8 = (undefined4 *)((int)puVar8 + 1);
            }
            local_20[0] = (undefined4 *)((int)local_20[0] + uVar6);
            puVar3 = (undefined4 *)((int)puVar3 + local_14);
            puVar7 = (undefined4 *)((int)param_1 + -1);
          } while ((undefined4 *)((int)param_1 + -1) != (undefined4 *)0x0);
        }
      }
      rw_graphics_Raster_Unlock(this,(int)local_20);
      return true;
    }
    return false;
  }
  puVar3 = (undefined4 *)(uint)(((byte)uVar6 & 9) == 9);
  piVar4 = *(int **)((int)this + 8);
  _param_3 = (int *)0x0;
  if ((uVar6 & 0x1000) == 0) {
    _param_3 = piVar4;
    if (puVar3 != (undefined4 *)0x0) {
      piStack_50 = (int *)0x11f0581;
      param_1 = (undefined4 *)(**(code **)(**(int **)((int)this + 8) + 0x48))();
      goto LAB_011f048a;
    }
  }
  else {
    puStack_54 = (undefined4 *)0x11f048a;
    piStack_50 = piVar4;
    param_1 = (undefined4 *)(**(code **)(*piVar4 + 0x48))();
LAB_011f048a:
    if ((int)param_1 < 0) goto LAB_011f059d;
  }
  if (_param_3 != (int *)0x0) {
    (**(code **)(*_param_3 + 0x30))();
    piStack_50 = (int *)&stack0xffffffc8;
    puStack_54 = (undefined4 *)0x2;
    iStack_58 = iStack_28;
    uVar1 = *(ushort *)((int)this + 0xe);
    piVar4 = (int *)(uint)*(ushort *)((int)this + 0xc);
    param_1 = (undefined4 *)(**(code **)(*DAT_016f89d0 + 0x90))(DAT_016f89d0);
    if (-1 < (int)param_1) {
      param_1 = (undefined4 *)
                (**(code **)(*DAT_016f89d0 + 0x80))(DAT_016f89d0,piStack_18,puStack_54);
      if ((-1 < (int)param_1) &&
         (param_1 = (undefined4 *)(**(code **)(*piVar4 + 0x34))(piVar4,&iStack_58,0,0x10),
         -1 < (int)param_1)) {
        uVar5 = (uint)*(ushort *)((int)this + 0xe) * iStack_58;
        puVar7 = puStack_54;
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar3 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar3 = puVar3 + 1;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar3 = *(undefined1 *)puVar7;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
          puVar3 = (undefined4 *)((int)puVar3 + 1);
        }
        (**(code **)(*piVar4 + 0x38))(piVar4);
        puVar3 = (undefined4 *)(uint)uVar1;
      }
      (**(code **)(*piVar4 + 8))(piVar4);
    }
    if ((*(uint *)((int)this + 4) & 0x1000) != 0) {
      (**(code **)(*piStack_18 + 8))(piStack_18);
      return -1 < (int)param_1;
    }
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)(*piStack_18 + 8))(piStack_18);
    }
  }
LAB_011f059d:
  return -1 < (int)param_1;
#endif

// FUN_011f06c0 @ 0x011f06c0 (SporeApp(V2).c:2233776)
undefined4 FUN_011f06c0(undefined4 *param_1, undefined4 *param_2)
{
  bool bVar1;
  bool bVar2;
  undefined4 *this;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  
  this = param_1;
  puVar3 = (undefined4 *)FUN_011e2300((void *)param_2[0x1e],param_1[7]);
  param_1[7] = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    param_1[5] = 0;
    puVar4 = FUN_011efb60(param_1);
    if (puVar4 != (undefined4 *)0x0) {
      if ((param_1[1] & 0x50) != 0) {
        return 1;
      }
      bVar1 = false;
      uVar6 = 0;
      bVar2 = false;
      param_2 = puVar3;
      if ((param_1[1] & 0x1000) != 0) {
        bVar2 = true;
        bVar1 = true;
        uVar6 = 0x3f;
      }
      while( true ) {
        if (bVar1) {
          if ((uVar6 & 1) == 0) {
            if ((uVar6 & 2) == 0) {
              if ((uVar6 & 4) == 0) {
                if ((uVar6 & 8) == 0) {
                  if ((uVar6 & 0x10) == 0) {
                    if ((uVar6 & 0x20) == 0) {
                      return 1;
                    }
                    *(undefined1 *)((int)this + 0x12) = 5;
                    uVar6 = 0;
                  }
                  else {
                    *(undefined1 *)((int)this + 0x12) = 4;
                    uVar6 = uVar6 & 0xffffffef;
                  }
                }
                else {
                  *(undefined1 *)((int)this + 0x12) = 3;
                  uVar6 = uVar6 & 0xfffffff7;
                }
              }
              else {
                *(undefined1 *)((int)this + 0x12) = 2;
                uVar6 = uVar6 & 0xfffffffb;
              }
            }
            else {
              *(undefined1 *)((int)this + 0x12) = 1;
              uVar6 = uVar6 & 0xfffffffd;
            }
          }
          else {
            *(undefined1 *)((int)this + 0x12) = 0;
            uVar6 = uVar6 & 0xfffffffe;
          }
        }
        param_1 = (undefined4 *)0x0;
        if (*(char *)((int)this + 0x11) != '\0') {
          do {
            bVar8 = (byte)param_1;
            iVar5 = FUN_011f0270(this,puVar3,bVar8);
            if (iVar5 == 0) {
              return 0;
            }
            if ((this[1] & 0x2000) == 0) {
              iVar5 = FUN_011f0000(this,bVar8);
              puVar3 = (undefined4 *)((int)puVar3 + iVar5);
            }
            else {
              uVar7 = (uint)(*(ushort *)((int)this + 6) >> (bVar8 & 0x1f));
              if (uVar7 == 0) {
                uVar7 = 1;
              }
              iVar5 = FUN_011f0000(this,bVar8);
              puVar3 = (undefined4 *)((int)param_2 + iVar5 * uVar7);
            }
            param_1 = (undefined4 *)(uint)(byte)(bVar8 + 1);
            param_2 = puVar3;
            bVar1 = bVar2;
          } while ((byte)(bVar8 + 1) < *(byte *)((int)this + 0x11));
        }
        if (!bVar1) break;
        if (uVar6 == 0) {
          return 1;
        }
      }
      return 1;
    }
  }
  return 0;
}

// FUN_011f0820 @ 0x011f0820 (SporeApp(V2).c:2233884) [code_label]
void FUN_011f0820(void)
{
  extern uint LAB_011efff0();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x20003);
  *(code **)(iVar1 + 0xc) = FUN_011f06c0;
  *(undefined1 **)(iVar1 + 0x10) = &LAB_011efff0;
  return;
}
