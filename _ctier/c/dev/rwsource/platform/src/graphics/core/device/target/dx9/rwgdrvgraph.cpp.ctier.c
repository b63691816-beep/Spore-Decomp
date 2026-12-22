/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011f7d00 @ 0x011f7d00 (SporeApp(V2).c:2240185)
#undef DAT_016f658c
#undef DAT_016f8b9c
#undef DAT_016f8bc4
#undef _DAT_016f8ba4
#undef _DAT_016f8ba8
#undef _DAT_016f8bb4
#undef _DAT_016f8bb8
#undef _DAT_016f8bbc
#undef _DAT_016f8bc0
#undef _DAT_016f8bc8
#undef _DAT_016f8bcc
#undef _DAT_016f8bd0
#define DAT_016f658c (*(undefined * *)GIMG(0x16f658c))
#define DAT_016f8b9c (*(int *)GIMG(0x16f8b9c))
#define DAT_016f8bc4 (*(int *)GIMG(0x16f8bc4))
#define _DAT_016f8ba4 (*(undefined4 *)GIMG(0x16f8ba4))
#define _DAT_016f8ba8 (*(undefined4 *)GIMG(0x16f8ba8))
#define _DAT_016f8bb4 (*(undefined4 *)GIMG(0x16f8bb4))
#define _DAT_016f8bb8 (*(undefined4 *)GIMG(0x16f8bb8))
#define _DAT_016f8bbc (*(undefined4 *)GIMG(0x16f8bbc))
#define _DAT_016f8bc0 (*(undefined4 *)GIMG(0x16f8bc0))
#define _DAT_016f8bc8 (*(undefined4 *)GIMG(0x16f8bc8))
#define _DAT_016f8bcc (*(undefined4 *)GIMG(0x16f8bcc))
#define _DAT_016f8bd0 (*(undefined4 *)GIMG(0x16f8bd0))
void FUN_011f7d00(int param_1)
{
  DAT_016f8b9c = *(int *)(param_1 + 8);
  DAT_016f8ba0 = *(int *)(param_1 + 0xc);
  if (DAT_016f8b9c == 0) {
    DAT_016f8b9c = 1;
  }
  if (DAT_016f8ba0 == 0) {
    DAT_016f8ba0 = 1;
  }
  _DAT_016f8ba4 = *(undefined4 *)(param_1 + 0x18);
  _DAT_016f8ba8 = 1;
  DAT_016f8bac = 0;
  DAT_016f8bb0 = 0;
  _DAT_016f8bb8 = DAT_016f658c;
  _DAT_016f8bb4 = (uint)(*(int *)(param_1 + 0x24) == 0) * 2 + 1;
  _DAT_016f8bc0 = 1;
  _DAT_016f8bbc = (uint)(*(int *)(param_1 + 0x24) == 0);
  DAT_016f8bc4 = *(undefined4 *)(param_1 + 0x1c);
  if (((*(int *)(param_1 + 0x1c) == 0x46) || (*(int *)(param_1 + 0x1c) == 0x52)) ||
     (_DAT_016f8bc8 = 0, *(int *)(param_1 + 0x28) == 1)) {
    _DAT_016f8bc8 = 1;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    _DAT_016f8bcc = 0;
  }
  else {
    _DAT_016f8bcc = *(undefined4 *)(param_1 + 0x10);
  }
  _DAT_016f8bd0 = (-(uint)(*(int *)(param_1 + 0x20) != 0) & 0x80000001) + 0x80000000;
  return;
}
#undef DAT_016f658c
#undef DAT_016f8b9c
#undef DAT_016f8bc4
#undef _DAT_016f8ba4
#undef _DAT_016f8ba8
#undef _DAT_016f8bb4
#undef _DAT_016f8bb8
#undef _DAT_016f8bbc
#undef _DAT_016f8bc0
#undef _DAT_016f8bc8
#undef _DAT_016f8bcc
#undef _DAT_016f8bd0
#define DAT_016f658c (*(HWND *)GIMG(0x16f658c))
#define DAT_016f8b9c (*(undefined4 *)GIMG(0x16f8b9c))
#define DAT_016f8bc4 (*(undefined4 *)GIMG(0x16f8bc4))

// FUN_011f7de0 @ 0x011f7de0 (SporeApp(V2).c:2240221) [ci_lift, frame, global_type_by_use, vcall_this, vcall_this_explicit]
#undef DAT_016f8b9c
#undef DAT_016f9118
#undef DAT_016f911c
#undef DAT_0171242c
#undef DAT_01712430
#undef DAT_01712434
#define DAT_016f8b9c (*(int *)GIMG(0x16f8b9c))
#define DAT_016f9118 (*(int * *)GIMG(0x16f9118))
#define DAT_016f911c (*(int * *)GIMG(0x16f911c))
#define DAT_0171242c (*(code * *)GIMG(0x171242c))
#define DAT_01712430 (*(code * *)GIMG(0x1712430))
#define DAT_01712434 (*(code * *)GIMG(0x1712434))
void FUN_011f7de0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  bool bVar1;
  int iVar2;
  int *piVar3;
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  bVar1 = true;
  iStack_4 = param_1;
  if (DAT_0171242c != (code *)0x0) {
    piStack_10 = (int *)0x11f7df5;
    (*DAT_0171242c)();
  }
  do {
    do {
      piStack_10 = DAT_016f89d0;
      iVar2 = (**(code **)(*DAT_016f89d0 + 0xc))((void *)(DAT_016f89d0));
    } while (iVar2 == -0x7789f798);
    if (bVar1) {
      if (DAT_01712430 != (code *)0x0) {
        piStack_10 = (int *)0x11f7e16;
        (*DAT_01712430)();
      }
      if (DAT_016f9118 != (int *)0x0) {
        piStack_10 = DAT_016f9118;
        (**(code **)(*DAT_016f9118 + 8))((void *)(DAT_016f9118));
        DAT_016f9118 = (int *)0x0;
      }
      if (DAT_016f911c != (int *)0x0) {
        piStack_10 = DAT_016f911c;
        (**(code **)(*DAT_016f911c + 8))((void *)(DAT_016f911c));
        DAT_016f911c = (int *)0x0;
      }
      piStack_10 = (int *)0x11f7e45;
      FUN_011f3900();
      piStack_10 = (int *)0x11f7e4a;
      FUN_011efa70();
      piStack_10 = (int *)0x11f7e4f;
      FUN_011f5980();
      piStack_10 = (int *)0x11f7e54;
      FUN_011f6110();
      piStack_10 = (int *)0x11f7e59;
      FUN_011f77d0();
      piStack_10 = (int *)0x11f7e5e;
      FUN_011f68c0();
      piStack_10 = *(int **)(PTR_DAT_015d0838 + 8);
      (**(code **)(*piStack_10 + 8))((void *)(piStack_10));
      (**(code **)(**(int **)(PTR_DAT_015d083c + 8) + 8))((void *)(*(int *)(PTR_DAT_015d083c + 8)), *(int **)(PTR_DAT_015d083c + 8));
      bVar1 = false;
    }
    piStack_10 = &DAT_016f8b9c;
    iVar2 = (**(code **)(*DAT_016f89d0 + 0x40))(DAT_016f89d0);
  } while (iVar2 != 0);
  piStack_10 = (int *)0x11f7e9b;
  FUN_011f1d70();
  if (DAT_01712434 != (code *)0x0) {
    piStack_10 = (int *)0x11f7ea6;
    (*DAT_01712434)();
  }
  piStack_10 = &iStack_4;
  piVar3 = DAT_016f89d0;
  (**(code **)(*DAT_016f89d0 + 0x98))(DAT_016f89d0,0);
  *(int **)(PTR_DAT_015d0838 + 8) = piStack_10;
  (**(code **)(*DAT_016f89d0 + 0xa0))(DAT_016f89d0,&piStack_10);
  *(int **)(PTR_DAT_015d083c + 8) = piVar3;
  FUN_011f3990();
  FUN_011f00a0();
  FUN_011f59c0();
  FUN_011f6270();
  FUN_011f7800();
  FUN_011f68f0();
  return;
}
#undef piStack_10
#undef iStack_4
#undef DAT_016f8b9c
#undef DAT_016f9118
#undef DAT_016f911c
#undef DAT_0171242c
#undef DAT_01712430
#undef DAT_01712434
#define DAT_016f8b9c (*(undefined4 *)GIMG(0x16f8b9c))
#define DAT_016f9118 (*(undefined4 *)GIMG(0x16f9118))
#define DAT_016f911c (*(undefined4 *)GIMG(0x16f911c))
#define DAT_0171242c (*(undefined * *)GIMG(0x171242c))
#define DAT_01712430 (*(undefined * *)GIMG(0x1712430))
#define DAT_01712434 (*(undefined * *)GIMG(0x1712434))

// FUN_011f7fd0 @ 0x011f7fd0 (SporeApp(V2).c:2240339) [ci_lift, frame, regvars]
#undef DAT_01712444
#undef DAT_0171244c
#undef DAT_01712450
#define DAT_01712444 (*(uint *)GIMG(0x1712444))
#define DAT_0171244c (*(undefined4 *)GIMG(0x171244c))
#define DAT_01712450 (*(undefined4 *)GIMG(0x1712450))
undefined4 FUN_011f7fd0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined2 uVar1;
  bool bVar2;
  undefined *puVar3;
  int iVar4;
  int extraout_ECX;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_3c GHIDRA_FARR(undefined4, [15], 0x3c)
  
  bVar2 = false;
  if ((DAT_0171244c != param_1[2]) || (DAT_01712450 != param_1[3])) {
    bVar2 = true;
  }
  puVar5 = param_1;
  puVar6 = &DAT_01712444;
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  puVar5 = param_1;
  puVar6 = local_3c;
  for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  FUN_011f7d00((int)local_3c);
  FUN_011f7de0(extraout_ECX);
  puVar3 = PTR_DAT_015d0838;
  if (bVar2) {
    uVar1 = *(undefined2 *)(param_1 + 3);
    *(undefined2 *)(PTR_DAT_015d0838 + 0xc) = *(undefined2 *)(param_1 + 2);
    *(undefined2 *)(puVar3 + 0xe) = uVar1;
    puVar3 = PTR_DAT_015d083c;
    uVar1 = *(undefined2 *)(param_1 + 3);
    *(undefined2 *)(PTR_DAT_015d083c + 0xc) = *(undefined2 *)(param_1 + 2);
    *(undefined2 *)(puVar3 + 0xe) = uVar1;
  }
  return 1;
}
#undef local_3c
#undef DAT_01712444
#undef DAT_0171244c
#undef DAT_01712450
#define DAT_01712444 (*(undefined4 *)GIMG(0x1712444))
#define DAT_0171244c (*(int *)GIMG(0x171244c))
#define DAT_01712450 (*(int *)GIMG(0x1712450))

// FUN_011f8070 @ 0x011f8070 (SporeApp(V2).c:2240386) [ci_lift, global_type_by_use, regvars, reloc_const, unknown_ret, vcall_this_explicit]
#undef DAT_016f658c
#undef DAT_0171243c
#undef DAT_0171244c
#undef DAT_01712450
#define DAT_016f658c (*(undefined * *)GIMG(0x16f658c))
#define DAT_0171243c (*(int *)GIMG(0x171243c))
#define DAT_0171244c (*(undefined4 *)GIMG(0x171244c))
#define DAT_01712450 (*(undefined4 *)GIMG(0x1712450))
undefined4 FUN_011f8070_ghidra(void *this, int param_1, uint param_2_, uint param_3_)
{
  ushort param_2 = (ushort)param_2_;
  ushort param_3 = (ushort)param_3_;
  undefined *puVar1;
  int iVar2;
  void *extraout_ECX;
  
  if (DAT_0171243c == 2) {
    if (param_1 == DAT_016f658c) {
      if (((DAT_0171244c == param_2) && (DAT_01712450 == param_3)) &&
         (iVar2 = (**(code **)(*DAT_016f89d0 + 0xc))(DAT_016f89d0), iVar2 != -0x7789f797)) {
        return GHIDRA_UNKNOWN_RET;
      }
      DAT_01712450 = (uint)param_3;
      DAT_0171244c = (uint)param_2;
      FUN_011f7d00(((int)GIMG(0x1712444)));
      this = extraout_ECX;
    }
    FUN_011f7de0((int)this);
    puVar1 = PTR_DAT_015d0838;
    if (param_1 == DAT_016f658c) {
      *(ushort *)(PTR_DAT_015d0838 + 0xc) = param_2;
      *(ushort *)(puVar1 + 0xe) = param_3;
      puVar1 = PTR_DAT_015d083c;
      *(ushort *)(PTR_DAT_015d083c + 0xc) = param_2;
      *(ushort *)(puVar1 + 0xe) = param_3;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016f658c
#undef DAT_0171243c
#undef DAT_0171244c
#undef DAT_01712450
#define DAT_016f658c (*(HWND *)GIMG(0x16f658c))
#define DAT_0171243c (*(undefined4 *)GIMG(0x171243c))
#define DAT_0171244c (*(int *)GIMG(0x171244c))
#define DAT_01712450 (*(int *)GIMG(0x1712450))

// FUN_011f8120 @ 0x011f8120 (SporeApp(V2).c:2240428) [ci_lift, global_type_by_use, regvars, vcall_this_explicit]
void FUN_011f8120_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar3;
  
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 == (int *)0x0) {
    iVar2 = (**(code **)(*DAT_016f89d0 + 0x44))(DAT_016f89d0,0,0,0,0);
    iVar3 = extraout_ECX_00;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,0);
    iVar3 = extraout_ECX;
  }
  if (iVar2 == -0x7789f798) {
    FUN_011f7de0(iVar3);
  }
  FUN_011f60c0();
  FUN_011f5950();
  return;
}

// FUN_011f8270 @ 0x011f8270 (SporeApp(V2).c:2240531) [ci_lift, unknown_ret]
undefined4 FUN_011f8270_ghidra(undefined4 *param_1)
{
  *param_1 = DAT_0171241c;
  param_1[1] = DAT_01712420;
  param_1[2] = DAT_01712424;
  param_1[3] = DAT_01712428;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011f8310 @ 0x011f8310 (SporeApp(V2).c:2240572) [global_type_by_use, reloc_const, vcall_this_explicit]
uint FUN_011f8310(undefined4 param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*DAT_016f89c8 + 0x14))(DAT_016f89c8,param_1,0,&DAT_01711fd0);
  return (iVar1 < 0) - 1 & ((int)GIMG(0x17121d0));
}

// FUN_011f8400 @ 0x011f8400 (SporeApp(V2).c:2240636) [ci_lift, frame]
undefined4 FUN_011f8400_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined *puVar1;
#define local_8 GHIDRA_FVAR(char *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (0xffff0000 < param_1) {
    if (((param_1 == 0xffff0101) || (param_1 == 0xffff0102)) || (param_1 == 0xffff0103)) {
      return 4;
    }
    if (param_1 == 0xffff0104) {
      return 6;
    }
    if (((param_1 == 0xffff0200) || (param_1 == 0xffff0261)) || (param_1 == 0xffff0300)) {
      return 0x10;
    }
    local_8 = 
    "\\Spore\\SporeEP1ML\\Core\\RenderWare\\platform\\src\\graphics\\core\\device\\target\\dx9\\rwgdrvgraph.cpp"
    ;
    local_4 = 0xcca;
    rw_graphics_DevCapsManager_GetD3DCAPS9();
    FUN_0120bb70(&local_8,0,
                 "Unable to identity pixel shader version 0x%x - using MaxTextureBlendStages (%d)");
  }
  puVar1 = rw_graphics_DevCapsManager_GetD3DCAPS9();
  return *(undefined4 *)(puVar1 + 0x94);
}
#undef local_8
#undef local_4

// FUN_011f84b0 @ 0x011f84b0 (SporeApp(V2).c:2240669) [code_label, frame, global_type_by_use, vcall_this_explicit]
#undef DAT_01712438
#undef DAT_0171243c
#undef DAT_01712444
#undef DAT_0171244c
#undef DAT_01712450
#undef DAT_01712470
#undef DAT_01712474
#undef DAT_01712478
#undef DAT_0171247c
#undef _DAT_01712454
#undef _DAT_0171245c
#undef _DAT_01712460
#undef _DAT_01712464
#undef _DAT_01712468
#define DAT_01712438 (*(uint *)GIMG(0x1712438))
#define DAT_0171243c (*(int *)GIMG(0x171243c))
#define DAT_01712444 (*(uint *)GIMG(0x1712444))
#define DAT_0171244c (*(undefined4 *)GIMG(0x171244c))
#define DAT_01712450 (*(undefined4 *)GIMG(0x1712450))
#define DAT_01712470 (*(int *)GIMG(0x1712470))
#define DAT_01712474 (*(int *)GIMG(0x1712474))
#define DAT_01712478 (*(int *)GIMG(0x1712478))
#define DAT_0171247c (*(undefined4 *)GIMG(0x171247c))
#define _DAT_01712454 (*(undefined4 *)GIMG(0x1712454))
#define _DAT_0171245c (*(undefined4 *)GIMG(0x171245c))
#define _DAT_01712460 (*(undefined4 *)GIMG(0x1712460))
#define _DAT_01712464 (*(undefined4 *)GIMG(0x1712464))
#define _DAT_01712468 (*(undefined4 *)GIMG(0x1712468))
undefined4 FUN_011f84b0(void)
{
  GHIDRA_FRAME(0x138);
  extern uint LAB_011f8554();
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
#define auStack_134 GHIDRA_FARR(undefined1, [308], 0x134)
  
  FUN_011f0840();
  DAT_016f89c8 = (int *)Direct3DCreate9(0x20);
  uVar3 = 0;
  if (DAT_016f89c8 != (int *)0x0) {
    iVar2 = D3DXCheckVersion(0x20,0x1b);
    if (iVar2 != 0) {
      DAT_01712438 = (**(code **)(*DAT_016f89c8 + 0x10))(DAT_016f89c8);
      uVar5 = 0;
      uVar4 = 1;
      if (DAT_01712438 != 0) {
        do {
          iVar2 = (**(code **)(*DAT_016f89c8 + 0x38))(DAT_016f89c8,uVar5,1,auStack_134);
          if (-1 < iVar2) {
            if (uVar5 < DAT_01712438) goto LAB_011f8554;
            break;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < DAT_01712438);
      }
      uVar4 = 2;
      uVar5 = 0;
      iVar2 = (**(code **)(*DAT_016f89c8 + 0x38))(DAT_016f89c8,0,2,auStack_134);
      if (-1 < iVar2) {
LAB_011f8554: ;
        iVar2 = (**(code **)(*DAT_016f89c8 + 0x20))(DAT_016f89c8,uVar5,&DAT_0171241c);
        if (-1 < iVar2) {
          do {
            uVar1 = *(undefined4 *)((int)&DAT_015d0814 + uVar3);
            iVar2 = FUN_011f82a0(uVar5,uVar4,DAT_01712428,DAT_01712428,uVar1);
            if (iVar2 != 0) {
              DAT_0171244c = DAT_0171241c;
              DAT_01712450 = DAT_01712420;
              DAT_01712458 = DAT_01712428;
              _DAT_0171245c = DAT_01712428;
              MXCSR = MXCSR | 0x8000;
              _DAT_01712454 = DAT_01712424;
              _DAT_01712464 = 0;
              _DAT_01712468 = 0;
              DAT_01712470 = 0;
              DAT_01712474 = 0;
              DAT_01712478 = 0;
              DAT_0171247c = 2;
              DAT_0171243c = 1;
              DAT_01712444 = uVar5;
              DAT_01712448 = uVar4;
              _DAT_01712460 = uVar1;
              FUN_011f94a0((char *)0x0);
              return 1;
            }
            uVar3 = uVar3 + 4;
          } while (uVar3 < 0x24);
          (**(code **)(*DAT_016f89c8 + 8))(DAT_016f89c8);
          DAT_016f89c8 = (int *)0x0;
          return 0;
        }
      }
      (**(code **)(*DAT_016f89c8 + 8))(DAT_016f89c8);
      DAT_016f89c8 = (int *)0x0;
      return 0;
    }
    (**(code **)(*DAT_016f89c8 + 8))(DAT_016f89c8);
    DAT_016f89c8 = (int *)0x0;
  }
  return 0;
}
#undef auStack_134
#undef DAT_01712438
#undef DAT_0171243c
#undef DAT_01712444
#undef DAT_0171244c
#undef DAT_01712450
#undef DAT_01712470
#undef DAT_01712474
#undef DAT_01712478
#undef DAT_0171247c
#undef _DAT_01712454
#undef _DAT_0171245c
#undef _DAT_01712460
#undef _DAT_01712464
#undef _DAT_01712468
#define DAT_01712438 (*(undefined4 *)GIMG(0x1712438))
#define DAT_0171243c (*(undefined4 *)GIMG(0x171243c))
#define DAT_01712444 (*(undefined4 *)GIMG(0x1712444))
#define DAT_0171244c (*(int *)GIMG(0x171244c))
#define DAT_01712450 (*(int *)GIMG(0x1712450))
#define DAT_01712470 (*(undefined4 *)GIMG(0x1712470))
#define DAT_01712474 (*(undefined4 *)GIMG(0x1712474))
#define DAT_01712478 (*(undefined4 *)GIMG(0x1712478))
#define DAT_0171247c (*(uint *)GIMG(0x171247c))

// FUN_011f8680 @ 0x011f8680 (SporeApp(V2).c:2240747) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this, vcall_this_explicit]
#undef DAT_016f658c
#undef DAT_016f8b9c
#undef DAT_016f8bc4
#undef DAT_0171243c
#undef DAT_01712470
#undef DAT_01712474
#undef DAT_01712478
#define DAT_016f658c (*(undefined * *)GIMG(0x16f658c))
#define DAT_016f8b9c (*(int *)GIMG(0x16f8b9c))
#define DAT_016f8bc4 (*(int *)GIMG(0x16f8bc4))
#define DAT_0171243c (*(int *)GIMG(0x171243c))
#define DAT_01712470 (*(int *)GIMG(0x1712470))
#define DAT_01712474 (*(int *)GIMG(0x1712474))
#define DAT_01712478 (*(int *)GIMG(0x1712478))
undefined4 FUN_011f8680_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x178);
  undefined4 stack0xfffffe84;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
#define piStack_178 GHIDRA_FVAR(int *, 0x178)
#define uStack_174 GHIDRA_FVAR(undefined4, 0x174)
#define uStack_170 GHIDRA_FVAR(undefined4, 0x170)
#define puStack_16c GHIDRA_FVAR(undefined *, 0x16c)
#define uStack_168 GHIDRA_FVAR(uint, 0x168)
#define puStack_164 GHIDRA_FVAR(undefined4 *, 0x164)
#define puStack_160 GHIDRA_FVAR(undefined4 *, 0x160)
#define uStack_124 GHIDRA_FVAR(uint, 0x124)
  
  PTR_DAT_015d0838 = (undefined *)&DAT_01712480;
  PTR_DAT_015d083c = (undefined *)&DAT_017124a0;
  FUN_011f7d00((int)param_1);
  iVar1 = (**(code **)(*DAT_016f89c8 + 0x38))((void *)(DAT_016f89c8));
  if (iVar1 < 0) {
    return 0;
  }
  uStack_168 = 0;
  if (DAT_01712478 != 0) {
    uStack_168 = 4;
  }
  if (DAT_01712474 == 0) {
    if ((DAT_01712470 == 0) && ((uStack_124 & 0x10000) != 0)) {
      if ((uStack_124 & 0x100000) == 0) {
        uStack_168 = uStack_168 | 0x40;
      }
      else {
        uStack_168 = uStack_168 | 0x50;
      }
      goto LAB_011f872d;
    }
  }
  else if ((uStack_124 & 0x10000) != 0) {
    uStack_168 = uStack_168 | 0x80;
    goto LAB_011f872d;
  }
  uStack_168 = uStack_168 | 0x20;
LAB_011f872d: ;
  puStack_160 = &DAT_016f89d0;
  puStack_164 = &DAT_016f8b9c;
  puStack_16c = DAT_016f658c;
  uStack_170 = param_1[1];
  uStack_174 = *param_1;
  piStack_178 = DAT_016f89c8;
  iVar1 = (**(code **)(*DAT_016f89c8 + 0x40))((void *)(DAT_016f89c8));
  if (-1 < iVar1) {
    if ((DAT_01712470 != 0) && (DAT_01712474 != 0)) {
      (**(code **)(*DAT_016f89d0 + 0x134))(DAT_016f89d0);
    }
    FUN_011f94a0((char *)0x0);
    puStack_16c = PTR_DAT_015d0838;
    uStack_168 = 0;
    puStack_164 = (undefined4 *)0x0;
    puStack_160 = (undefined4 *)0x0;
    piVar2 = FUN_011efeb0(&puStack_16c,*(ushort *)(param_1 + 2),*(ushort *)(param_1 + 3),'\0',1,
                          param_1[6]);
    if (piVar2 != (int *)0x0) {
      puVar4 = &uStack_170;
      piVar2 = DAT_016f89d0;
      iVar1 = (**(code **)(*DAT_016f89d0 + 0x98))(DAT_016f89d0,0);
      if (-1 < iVar1) {
        *(undefined4 **)(PTR_DAT_015d0838 + 8) = puVar4;
        piStack_178 = (int *)PTR_DAT_015d083c;
        uStack_174 = 0;
        uStack_170 = 0;
        puStack_16c = (undefined *)0x0;
        piVar3 = FUN_011efeb0(&piStack_178,*(ushort *)(param_1 + 2),*(ushort *)(param_1 + 3),'\0',2,
                              DAT_016f8bc4);
        if (piVar3 != (int *)0x0) {
          iVar1 = (**(code **)(*DAT_016f89d0 + 0xa0))(DAT_016f89d0,&stack0xfffffe84);
          if (-1 < iVar1) {
            *(int **)(PTR_DAT_015d083c + 8) = piVar2;
            FUN_011f3990();
            FUN_011f2bb0();
            FUN_011f9f90();
            iVar1 = FUN_011f5ac0();
            if (iVar1 != 0) {
              iVar1 = FUN_011f5220();
              if (iVar1 != 0) {
                iVar1 = FUN_011f6180();
                if (iVar1 != 0) {
                  iVar1 = FUN_011f5a40();
                  if (iVar1 != 0) {
                    FUN_011f4630();
                    DAT_0171243c = 2;
                    QueryPerformanceCounter((LARGE_INTEGER *)&lpPerformanceCount_016f9128);
                    return 1;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
#undef piStack_178
#undef uStack_174
#undef uStack_170
#undef puStack_16c
#undef uStack_168
#undef puStack_164
#undef puStack_160
#undef uStack_124
#undef DAT_016f658c
#undef DAT_016f8b9c
#undef DAT_016f8bc4
#undef DAT_0171243c
#undef DAT_01712470
#undef DAT_01712474
#undef DAT_01712478
#define DAT_016f658c (*(HWND *)GIMG(0x16f658c))
#define DAT_016f8b9c (*(undefined4 *)GIMG(0x16f8b9c))
#define DAT_016f8bc4 (*(undefined4 *)GIMG(0x16f8bc4))
#define DAT_0171243c (*(undefined4 *)GIMG(0x171243c))
#define DAT_01712470 (*(undefined4 *)GIMG(0x1712470))
#define DAT_01712474 (*(undefined4 *)GIMG(0x1712474))
#define DAT_01712478 (*(undefined4 *)GIMG(0x1712478))
