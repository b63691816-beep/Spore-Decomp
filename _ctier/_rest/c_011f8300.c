/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011f8300 @ 0x011f8300 (SporeApp(V2).c:2240564)
undefined4 FUN_011f8300(void)
{
  return DAT_01712438;
}

// FUN_011f8340 @ 0x011f8340 (SporeApp(V2).c:2240583)
#undef DAT_01712444
#define DAT_01712444 (*(uint *)GIMG(0x1712444))
void FUN_011f8340(void *this, undefined4 param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_01712444;
  puVar3 = this;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  switch(param_1) {
  case 0: ;
    *(undefined4 *)((int)this + 8) = 0x640;
    *(undefined4 *)((int)this + 0xc) = 0x4b0;
    break;
  case 1: ;
    *(undefined4 *)((int)this + 8) = 0x500;
    *(undefined4 *)((int)this + 0xc) = 0x400;
    break;
  case 2: ;
    *(undefined4 *)((int)this + 8) = 0x400;
    *(undefined4 *)((int)this + 0xc) = 0x300;
    break;
  case 3: ;
    *(undefined4 *)((int)this + 8) = 800;
    *(undefined4 *)((int)this + 0xc) = 600;
    break;
  case 4: ;
    *(undefined4 *)((int)this + 8) = 0x280;
    *(undefined4 *)((int)this + 0xc) = 0x1e0;
    break;
  case 5: ;
    *(undefined4 *)((int)this + 8) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 2;
  return;
}
#undef DAT_01712444
#define DAT_01712444 (*(undefined4 *)GIMG(0x1712444))

// FUN_011f88c0 @ 0x011f88c0 (SporeApp(V2).c:2240854) [ci_lift, frame, global_type_by_use, vcall_this_explicit]
#undef DAT_01712438
#define DAT_01712438 (*(uint *)GIMG(0x1712438))
undefined4 * FUN_011f88c0_ghidra(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x150);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
#define local_14c GHIDRA_FVAR(uint, 0x14c)
#define local_148 GHIDRA_FVAR(int, 0x148)
#define local_144 GHIDRA_FVAR(int *, 0x144)
#define puStack_140 GHIDRA_FVAR(uint *, 0x140)
#define iStack_13c GHIDRA_FVAR(int, 0x13c)
#define iStack_138 GHIDRA_FVAR(int, 0x138)
#define local_130 GHIDRA_FARR(undefined1, [304], 0x130)
  
  puVar1 = (undefined4 *)*param_1;
  puVar6 = puVar1 + param_2 * 0x11;
  puVar9 = puVar1;
  for (uVar3 = (uint)(param_2 * 0x44) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)puVar9 = 0;
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  local_14c = 0;
  if (DAT_01712438 == 0) {
    return puVar1;
  }
  local_148 = 0;
  local_144 = puVar1 + 4;
  do {
    iVar4 = 0;
    uVar3 = 0;
    do {
      iVar2 = (**(code **)(*DAT_016f89c8 + 0x38))
                        (DAT_016f89c8,local_14c,*(undefined4 *)((int)&DAT_015d07e0 + uVar3),
                         local_130);
      if (-1 < iVar2) {
        puVar1[local_148 + iVar4 + 1] = *(undefined4 *)((int)&DAT_015d07e0 + uVar3);
        iVar4 = iVar4 + 1;
      }
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0xc);
    local_144[-4] = iVar4;
    puVar8 = (uint *)(local_144 + 2);
    iStack_13c = 0;
    puVar5 = &DAT_015d07ec;
    iStack_138 = 4;
    puStack_140 = puVar8;
    do {
      uVar3 = (**(code **)(*DAT_016f89c8 + 0x18))(DAT_016f89c8,local_14c,*puVar5);
      if (uVar3 != 0) {
        puVar8[-1] = *puVar5;
        *puVar8 = uVar3;
        puVar8[1] = (uint)puVar6;
        uVar7 = 0;
        if (uVar3 != 0) {
          do {
            (**(code **)(*DAT_016f89c8 + 0x1c))(DAT_016f89c8,local_14c,*puVar5,uVar7,puVar6);
            puVar6 = puVar6 + 4;
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar3);
        }
        iStack_13c = iStack_13c + 1;
        puVar8 = puStack_140 + 3;
        puStack_140 = puVar8;
      }
      puVar5 = puVar5 + 1;
      iStack_138 = iStack_138 + -1;
    } while (iStack_138 != 0);
    *local_144 = iStack_13c;
    local_144 = local_144 + 0x11;
    local_14c = local_14c + 1;
    local_148 = local_148 + 0x11;
  } while (local_14c < DAT_01712438);
  return puVar1;
}
#undef local_14c
#undef local_148
#undef local_144
#undef puStack_140
#undef iStack_13c
#undef iStack_138
#undef local_130
#undef DAT_01712438
#define DAT_01712438 (*(undefined4 *)GIMG(0x1712438))

// FUN_011f8a40 @ 0x011f8a40 (SporeApp(V2).c:2240941) [global_type_by_use, vcall_this_explicit]
#undef DAT_01712438
#define DAT_01712438 (*(uint *)GIMG(0x1712438))
void FUN_011f8a40(int *param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  uVar2 = 0;
  if (DAT_01712438 != 0) {
    do {
      uVar3 = 0;
      do {
        iVar1 = (**(code **)(*DAT_016f89c8 + 0x18))
                          (DAT_016f89c8,uVar2,*(undefined4 *)((int)&DAT_015d07ec + uVar3));
        uVar3 = uVar3 + 4;
        iVar4 = iVar4 + iVar1;
      } while (uVar3 < 0x10);
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_01712438);
  }
  *param_1 = 0;
  param_1[2] = 0;
  param_1[1] = 1;
  param_1[3] = 1;
  param_1[4] = 0;
  param_1[5] = 1;
  param_1[6] = 0;
  param_1[7] = 1;
  *param_1 = param_2 * 0x44 + iVar4 * 0x10;
  param_1[1] = 1;
  return;
}
#undef DAT_01712438
#define DAT_01712438 (*(undefined4 *)GIMG(0x1712438))

// FUN_011f8ae0 @ 0x011f8ae0 (SporeApp(V2).c:2240978)
void FUN_011f8ae0(undefined *param_1)
{
  PTR_FUN_015d092c = param_1;
  return;
}

// FUN_011f8bc0 @ 0x011f8bc0 (SporeApp(V2).c:2241031) [frame, vcall_this_explicit]
void FUN_011f8bc0(int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = param_2;
  uVar7 = 0;
  param_2 = 0;
  *(undefined4 *)(uVar2 + 0x40c) = 0;
  local_1c = 0;
  do {
    uVar1 = *(undefined4 *)((int)&DAT_014f7d94 + local_1c);
    iVar3 = (**(code **)(*param_1 + 0x18))(param_1,*(undefined4 *)(uVar2 + 0x148),uVar1);
    iStack_20 = 0;
    if (0 < iVar3) {
      puVar8 = (uint *)(uVar7 * 0x5c + 0x428 + uVar2);
      do {
        (**(code **)(*param_1 + 0x1c))
                  (param_1,*(undefined4 *)(uVar2 + 0x148),uVar1,iStack_20,&uStack_10);
        if (0xff < uVar7) break;
        iVar4 = 0;
        if (0 < (int)uVar7) {
          puVar5 = (uint *)(uVar2 + 0x414);
          do {
            if ((((puVar5[-1] == 1) && (*puVar5 == uStack_10)) && (puVar5[1] == uStack_c)) &&
               (puVar5[4] == uStack_4)) {
              uVar7 = *(uint *)(iVar4 * 0x5c + 0x428 + uVar2);
              iVar4 = iVar4 * 0x5c + 0x410 + uVar2;
              if (uVar7 == 0) {
                *(uint *)(iVar4 + 0xc) = uStack_8;
                *(uint *)(iVar4 + 0x10) = uStack_8;
                *(uint *)(iVar4 + 0x1c) = uStack_8;
                *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + 1;
              }
              else if (uVar7 < 0x10) {
                uVar6 = *(uint *)(iVar4 + 0xc);
                if (*(uint *)(iVar4 + 0xc) <= uStack_8) {
                  uVar6 = uStack_8;
                }
                *(uint *)(iVar4 + 0xc) = uVar6;
                uVar6 = *(uint *)(iVar4 + 0x10);
                if (uStack_8 <= *(uint *)(iVar4 + 0x10)) {
                  uVar6 = uStack_8;
                }
                *(uint *)(iVar4 + 0x10) = uVar6;
                *(uint *)(iVar4 + 0x1c + uVar7 * 4) = uStack_8;
                *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + 1;
              }
              goto LAB_011f8d1d;
            }
            iVar4 = iVar4 + 1;
            puVar5 = puVar5 + 0x17;
          } while (iVar4 < (int)param_2);
        }
        puVar8[-6] = 1;
        puVar8[-5] = uStack_10;
        puVar8[-4] = uStack_c;
        puVar8[-1] = uStack_4;
        uVar7 = *puVar8;
        if (uVar7 == 0) {
          puVar8[-3] = uStack_8;
          puVar8[-2] = uStack_8;
LAB_011f8d10: ;
          puVar8[uVar7 + 1] = uStack_8;
          *puVar8 = *puVar8 + 1;
        }
        else if (uVar7 < 0x10) {
          uVar6 = puVar8[-3];
          if (puVar8[-3] <= uStack_8) {
            uVar6 = uStack_8;
          }
          puVar8[-3] = uVar6;
          uVar6 = puVar8[-2];
          if (uStack_8 <= puVar8[-2]) {
            uVar6 = uStack_8;
          }
          puVar8[-2] = uVar6;
          goto LAB_011f8d10;
        }
        param_2 = param_2 + 1;
        puVar8 = puVar8 + 0x17;
LAB_011f8d1d: ;
        iStack_20 = iStack_20 + 1;
        uVar7 = param_2;
      } while (iStack_20 < iVar3);
    }
    local_1c = local_1c + 4;
    if (0x17 < local_1c) {
      *(uint *)(uVar2 + 0x40c) = uVar7;
      return;
    }
  } while( true );
}
#undef iStack_20
#undef local_1c
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_011f9240 @ 0x011f9240 (SporeApp(V2).c:2241358)
undefined * FUN_011f9240(void)
{
  return FUN_011f8dc0;
}

// FUN_011f94f0 @ 0x011f94f0 (SporeApp(V2).c:2241487)
undefined4 FUN_011f94f0(int param_1, int param_2)
{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  uVar1 = FUN_011e2300(*(void **)(param_2 + 0x78),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar3 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    puVar4 = (uint *)(param_1 + 0x24);
    do {
      uVar2 = FUN_011e2300(*(void **)(param_2 + 0x78),*puVar4);
      *puVar4 = uVar2;
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x10));
  }
  return 1;
}

// SetVertexBuffer @ 0x011f9670 (SporeApp(V2).c:2241608)
undefined4 SetVertexBuffer(void *this, int param_1, int param_2)
{
  uint uVar1;
  
  *(int *)((int)this + param_1 * 4 + 0x24) = param_2;
  uVar1 = D3D9RecalculatePrimCount(this,*(int *)((int)this + 4));
  *(uint *)((int)this + 0xc) = uVar1;
  if ((*(uint *)((int)this + 0x20) == 0) || (*(uint *)(param_2 + 0xc) < *(uint *)((int)this + 0x20))
     ) {
    *(uint *)((int)this + 0x20) = *(uint *)(param_2 + 0xc);
  }
  return 1;
}

// SASDesc_f96b0 @ 0x011f96b0 (SporeApp(V2).c:2241625)
void SASDesc_f96b0(void *this, undefined4 param_1)
{
  uint uVar1;
  
  *(undefined4 *)((int)this + 0x18) = param_1;
  if (*(int *)((int)this + 8) != 0) {
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(*(int *)((int)this + 8) + 0x14);
  }
  uVar1 = D3D9RecalculatePrimCount(this,*(int *)((int)this + 4));
  *(uint *)((int)this + 0xc) = uVar1;
  return;
}

// SetIndexBuffer @ 0x011f96e0 (SporeApp(V2).c:2241641)
void SetIndexBuffer(void *this, int param_1)
{
  uint uVar1;
  
  *(int *)((int)this + 8) = param_1;
  if (param_1 != 0) {
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 0x14);
  }
  uVar1 = D3D9RecalculatePrimCount(this,*(int *)((int)this + 4));
  *(uint *)((int)this + 0xc) = uVar1;
  return;
}

// FUN_011f9710 @ 0x011f9710 (SporeApp(V2).c:2241657) [ci_lift, global_type_by_use, vcall_this_explicit, vcall_unknown_this]
#undef DAT_016f6568
#undef DAT_016f85a8
#undef DAT_016f8afc
#undef DAT_016f9110
#undef DAT_016f913c
#define DAT_016f6568 (*(undefined4 *)GIMG(0x16f6568))
#define DAT_016f85a8 (*(int *)GIMG(0x16f85a8))
#define DAT_016f8afc (*(undefined4 *)GIMG(0x16f8afc))
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define DAT_016f913c (*(int *)GIMG(0x16f913c))
void FUN_011f9710_ghidra(void *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uStack_10;
  int iStack_c;
  
  FUN_011f21a0();
  iVar3 = (**(code **)(DAT_016f6568 + 0x14))(param_1);
  if (iVar3 != 0) {
    DAT_016f9110 = 0;
    if (*(int *)((int)param_1 + 0x10) == 1) {
      DAT_01718614 = *(undefined4 *)(*(int *)((int)param_1 + 0x24) + 8);
      DAT_01718618 = DAT_01718614;
    }
    uStack_10 = 0;
    if (*(int *)((int)param_1 + 0x10) != 0) {
      piVar9 = (int *)((int)param_1 + 0x24);
      piVar7 = &DAT_016f913c;
      do {
        piVar1 = (int *)*piVar9;
        iVar3 = 0;
        uVar8 = 0;
        iStack_c = 0;
        if (piVar1 != (int *)0x0) {
          iStack_c = piVar1[1];
          uVar8 = (uint)*(byte *)(*piVar1 + 0xf);
          puVar4 = rw_graphics_DevCapsManager_GetD3DCAPS9();
          if ((puVar4[0xd4] & 1) == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = piVar1[2] * uVar8;
            DAT_01718614 = 0;
            DAT_01718618 = 0;
          }
        }
        if (((piVar7[-1] != iStack_c) || (*piVar7 != iVar3)) || (piVar7[1] != uVar8)) {
          iVar5 = (**(code **)(*DAT_016f89d0 + 400))(DAT_016f89d0,uStack_10,iStack_c,iVar3,uVar8);
          if (iVar5 < 0) {
            return;
          }
          piVar7[-1] = iStack_c;
          *piVar7 = iVar3;
          piVar7[1] = uVar8;
        }
        uStack_10 = uStack_10 + 1;
        piVar9 = piVar9 + 1;
        piVar7 = piVar7 + 3;
      } while (uStack_10 < *(uint *)((int)param_1 + 0x10));
    }
    if (uStack_10 < DAT_015d0934) {
      puVar10 = &DAT_016f913c + uStack_10 * 3;
      do {
        iVar3 = (**(code **)(*DAT_016f89d0 + 400))(DAT_016f89d0,uStack_10,0,0,0);
        uVar8 = DAT_015d0934;
        if (iVar3 < 0) {
          return;
        }
        puVar10[-1] = 0;
        *puVar10 = 0;
        puVar10[1] = 0;
        uStack_10 = uStack_10 + 1;
        puVar10 = puVar10 + 3;
      } while (uStack_10 < uVar8);
      DAT_015d0934 = *(uint *)((int)param_1 + 0x10);
    }
    iVar3 = DAT_016f85a8;
    if (*(int *)((int)param_1 + 4) == DAT_016f85a8) {
      DAT_01718610 = *(uint *)((int)param_1 + 0xc);
    }
    else {
      DAT_01718610 = D3D9RecalculatePrimCount(param_1,DAT_016f85a8);
    }
    piVar7 = *(int **)((int)param_1 + 8);
    if (piVar7 == (int *)0x0) {
      (**(code **)(*DAT_016f89d0 + 0x144))(DAT_016f89d0,iVar3,DAT_01718618,DAT_01718610);
    }
    else {
      iVar5 = *piVar7;
      iVar2 = DAT_016f8afc;
      if ((iVar5 == DAT_016f8afc) ||
         (iVar6 = (**(code **)(*DAT_016f89d0 + 0x1a0))(DAT_016f89d0,iVar5), iVar3 = DAT_016f85a8,
         iVar2 = iVar5, -1 < iVar6)) {
        DAT_016f8afc = iVar2;
        (**(code **)(*DAT_016f89d0 + 0x148))
                  (DAT_016f89d0,iVar3,DAT_01718614,*(undefined4 *)((int)param_1 + 0x1c),
                   *(undefined4 *)((int)param_1 + 0x20),piVar7[1] + *(int *)((int)param_1 + 0x14),
                   DAT_01718610);
        return;
      }
    }
  }
  return;
}
#undef DAT_016f6568
#undef DAT_016f85a8
#undef DAT_016f8afc
#undef DAT_016f9110
#undef DAT_016f913c
#define DAT_016f6568 (*(int *)GIMG(0x16f6568))
#define DAT_016f85a8 (*(undefined4 *)GIMG(0x16f85a8))
#define DAT_016f8afc (*(int *)GIMG(0x16f8afc))
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
#define DAT_016f913c (*(undefined4 *)GIMG(0x16f913c))

// SASDesc_f9ae0 @ 0x011f9ae0 (SporeApp(V2).c:2241862)
void SASDesc_f9ae0(void *this, int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = **(int **)((int)this + 4);
  param_1[1] = (uint)*(byte *)(iVar1 + 0xf);
  iVar2 = *(int *)this;
  *param_1 = iVar2;
  *param_1 = (uint)*(ushort *)(iVar1 + 0x1a + param_2 * 0xc) + iVar2;
  return;
}

// FUN_011f9c50 @ 0x011f9c50 (SporeApp(V2).c:2241969)
void FUN_011f9c50(void *this, uint param_1, int param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = ~param_1;
  uVar2 = *(uint *)((int)this + 4) & uVar1;
  *(uint *)((int)this + 4) = uVar2;
  uVar3 = *(uint *)((int)this + 0xc) & uVar1;
  uVar1 = *(uint *)((int)this + 8) & uVar1;
  *(uint *)((int)this + 0xc) = uVar3;
  *(uint *)((int)this + 8) = uVar1;
  if (param_2 == 1) {
    *(uint *)((int)this + 4) = uVar2 | param_1;
    return;
  }
  if (param_2 == 2) {
    *(uint *)((int)this + 8) = uVar1 | param_1;
    return;
  }
  if ((param_2 == 3) || (param_2 == 4)) {
    *(uint *)((int)this + 0xc) = uVar3 | param_1;
  }
  return;
}

// FUN_011f9eb0 @ 0x011f9eb0 (SporeApp(V2).c:2242114) [frame]
uint * FUN_011f9eb0(undefined4 *param_1, uint param_2, uint param_3)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  puVar1 = (uint *)*param_1;
  puVar2 = (uint *)rw_graphics_BuildState_GetResourceDescriptor(local_20,param_2,param_3);
  uVar4 = *puVar2;
  puVar2 = puVar1;
  for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar2 = 0;
    puVar2 = (uint *)((int)puVar2 + 1);
  }
  puVar1[0x108] = 0;
  puVar1[0x109] = 0;
  puVar1[0x10a] = 0;
  puVar1[0x10b] = 0;
  *(undefined1 *)(puVar1 + 0x10c) = 0;
  puVar1[0x48c] = 0xffffffff;
  puVar1[0x48d] = 0;
  if (param_2 == 0) {
    puVar1[0x18] = 0;
  }
  else {
    uVar4 = FUN_011fa000(param_2);
    puVar1[0x18] = uVar4;
  }
  puVar1[0x48e] = param_3;
  if (param_2 != 0) {
    *puVar1 = *puVar1 | 4;
  }
  puVar1[0x19] = 0x3f800000;
  puVar1[0x1a] = 0x3f800000;
  puVar1[0x1b] = 0x3f800000;
  puVar1[0x1c] = 0x3f800000;
  puVar1[0x488] = 0x3f800000;
  puVar1[0x489] = 0x3f800000;
  puVar1[0x48a] = 0x3f800000;
  puVar1[0x48b] = 0x3f800000;
  return puVar1;
}
#undef local_20

// FUN_011f9f90 @ 0x011f9f90 (SporeApp(V2).c:2242166)
#undef DAT_017186d0
#undef DAT_017186d4
#define DAT_017186d0 (*(int *)GIMG(0x17186d0))
#define DAT_017186d4 (*(int *)GIMG(0x17186d4))
void FUN_011f9f90(void)
{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_017186d8;
  for (iVar1 = 0x80; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_017186d0 = 0;
  DAT_017186d4 = 0;
  return;
}
#undef DAT_017186d0
#undef DAT_017186d4
#define DAT_017186d0 (*(undefined4 *)GIMG(0x17186d0))
#define DAT_017186d4 (*(undefined4 *)GIMG(0x17186d4))

// FUN_011f9fb0 @ 0x011f9fb0 (SporeApp(V2).c:2242184)
#undef DAT_017186d0
#undef DAT_017186d4
#define DAT_017186d0 (*(int *)GIMG(0x17186d0))
#define DAT_017186d4 (*(int *)GIMG(0x17186d4))
void FUN_011f9fb0(int param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  
  DAT_017186d4 = param_2;
  uVar2 = *(uint *)(param_2 + 0x38) & 0x7f;
  iVar1 = (&DAT_017186d8)[uVar2];
  while( true ) {
    if (iVar1 == 0) {
      *(undefined4 *)(param_2 + 0x40) = (&DAT_017186d8)[uVar2];
      (&DAT_017186d8)[uVar2] = param_2;
      DAT_017186d0 = DAT_017186d0 + 1;
      return;
    }
    if (*(int *)(iVar1 + 0x38) == param_1) break;
    iVar1 = *(int *)(iVar1 + 0x40);
  }
  return;
}
#undef DAT_017186d0
#undef DAT_017186d4
#define DAT_017186d0 (*(undefined4 *)GIMG(0x17186d0))
#define DAT_017186d4 (*(undefined4 *)GIMG(0x17186d4))

// FUN_011fa000 @ 0x011fa000 (SporeApp(V2).c:2242208)
#undef DAT_017186d0
#undef DAT_017186d4
#define DAT_017186d0 (*(int *)GIMG(0x17186d0))
#define DAT_017186d4 (*(int *)GIMG(0x17186d4))
int FUN_011fa000(uint param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_017186d4;
  if ((DAT_017186d4 == 0) || (iVar2 = DAT_017186d4, *(uint *)(DAT_017186d4 + 0x38) != param_1)) {
    if (DAT_017186d0 == 0) {
      return 0;
    }
    iVar2 = (&DAT_017186d8)[param_1 & 0x7f];
    if (iVar2 != 0) {
      while (iVar1 = iVar2, *(uint *)(iVar2 + 0x38) != param_1) {
        iVar2 = *(int *)(iVar2 + 0x40);
        if (iVar2 == 0) {
          return 0;
        }
      }
    }
  }
  DAT_017186d4 = iVar1;
  return iVar2;
}
#undef DAT_017186d0
#undef DAT_017186d4
#define DAT_017186d0 (*(undefined4 *)GIMG(0x17186d0))
#define DAT_017186d4 (*(undefined4 *)GIMG(0x17186d4))

// FUN_011fa050 @ 0x011fa050 (SporeApp(V2).c:2242235)
#undef DAT_017186d0
#undef DAT_017186d4
#define DAT_017186d0 (*(int *)GIMG(0x17186d0))
#define DAT_017186d4 (*(int *)GIMG(0x17186d4))
void FUN_011fa050(uint param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_017186d0 != 0) {
    iVar1 = (&DAT_017186d8)[param_1 & 0x7f];
    iVar3 = 0;
    if ((&DAT_017186d8)[param_1 & 0x7f] != 0) {
      while (iVar2 = iVar1, iVar1 = *(int *)(iVar2 + 0x40), *(uint *)(iVar2 + 0x38) != param_1) {
        iVar3 = iVar2;
        if (iVar1 == 0) {
          return;
        }
      }
      if (iVar3 == 0) {
        (&DAT_017186d8)[param_1 & 0x7f] = iVar1;
      }
      else {
        *(int *)(iVar3 + 0x40) = iVar1;
      }
      *(undefined4 *)(iVar2 + 0x40) = 0;
      DAT_017186d0 = DAT_017186d0 + -1;
      DAT_017186d4 = 0;
    }
  }
  return;
}
#undef DAT_017186d0
#undef DAT_017186d4
#define DAT_017186d0 (*(undefined4 *)GIMG(0x17186d0))
#define DAT_017186d4 (*(undefined4 *)GIMG(0x17186d4))

// FUN_011fa0b0 @ 0x011fa0b0 (SporeApp(V2).c:2242268)
#undef DAT_017186d0
#undef DAT_017186d4
#define DAT_017186d0 (*(int *)GIMG(0x17186d0))
#define DAT_017186d4 (*(int *)GIMG(0x17186d4))
void FUN_011fa0b0(void)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_017186d0 != 0) {
    DAT_017186d0 = 0;
    uVar3 = 0;
    do {
      iVar2 = *(int *)((int)&DAT_017186d8 + uVar3);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x40);
        FUN_011f4200(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)((int)&DAT_017186d8 + uVar3) = 0;
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0x200);
    DAT_017186d4 = 0;
  }
  return;
}
#undef DAT_017186d0
#undef DAT_017186d4
#define DAT_017186d0 (*(undefined4 *)GIMG(0x17186d0))
#define DAT_017186d4 (*(undefined4 *)GIMG(0x17186d4))

// FUN_011fa100 @ 0x011fa100 (SporeApp(V2).c:2242295)
void FUN_011fa100(undefined4 *param_1)
{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1[1] != 0) {
    piVar2 = (int *)((int)param_1 + 199U & 0xfffffff0);
    uVar1 = 0;
    if (param_1[1] != 0) {
      do {
        piVar3 = (int *)((int)piVar2 + 0xfU & 0xfffffff0);
        piVar2 = (int *)((int)piVar3 + *piVar3);
        if ((piVar3[2] & 0x200000U) != 0) {
          piVar2 = (int *)((int)piVar2 + *piVar2);
        }
        FUN_011ed910((int)piVar3);
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)param_1[1]);
    }
    param_1[1] = 0;
  }
  *param_1 = 0;
  return;
}

// FUN_011fa2c0 @ 0x011fa2c0 (SporeApp(V2).c:2242362)
void FUN_011fa2c0(undefined4 *param_1)
{
  *param_1 = 0xffffffff;
  return;
}

// FUN_011fa2d0 @ 0x011fa2d0 (SporeApp(V2).c:2242371)
undefined4 * FUN_011fa2d0(undefined4 *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)*param_1;
  puVar3 = puVar1;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  *puVar1 = param_2;
  return puVar1;
}

// FUN_011fa310 @ 0x011fa310 (SporeApp(V2).c:2242394) [frame, global_type_by_use, vcall_this_explicit]
void FUN_011fa310(undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = *DAT_016f65bc;
  local_c = 1.0 - *DAT_016f65bc;
  local_8 = 0;
  local_4 = 0x3f800000;
  (**(code **)(*DAT_016f89d0 + 0x178))(DAT_016f89d0,param_1,&local_10,1);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011fa410 @ 0x011fa410 (SporeApp(V2).c:2242415) [ci_lift, frame, global_type_by_use, regvars, stackref]
#undef DAT_016f65b4
#define DAT_016f65b4 (*(uint * *)GIMG(0x16f65b4))
void FUN_011fa410_ghidra(undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xfffffff0;
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
#define auStack_24 GHIDRA_FARR(undefined4, [3], 0x24)
#define auStack_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
  
  uStack_14 = 0x11fa431;
  iVar2 = param_2 * -4;
  puVar7 = (undefined4 *)(&stack0xfffffff0 + iVar2);
  uVar6 = *DAT_016f65b4;
  if (param_2 <= *DAT_016f65b4) {
    uVar6 = param_2;
  }
  uVar3 = 0;
  uVar4 = uVar6;
  if (uVar6 != 0) {
    for (; uVar3 = uVar6, uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar7 = 1;
      puVar7 = puVar7 + 1;
    }
  }
  if (uVar3 < param_2) {
    puVar7 = (undefined4 *)(&stack0xfffffff0 + uVar3 * 4 + iVar2);
    for (iVar5 = param_2 - uVar3; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
  }
  iVar5 = *DAT_016f89d0;
  (&uStack_14)[-param_2] = param_2;
  *(undefined1 **)(auStack_18 + iVar2) = &stack0xfffffff0 + iVar2;
  auStack_24[2 - param_2] = param_1;
  auStack_24[1 - param_2] = DAT_016f89d0;
  pcVar1 = *(code **)(iVar5 + 0x188);
  auStack_24[-param_2] = 0x11fa470;
  (*pcVar1)();
  return;
}
#undef auStack_24
#undef auStack_18
#undef uStack_14
#undef DAT_016f65b4
#define DAT_016f65b4 (*(int *)GIMG(0x16f65b4))

// FUN_011fa480 @ 0x011fa480 (SporeApp(V2).c:2242464) [frame, global_type_by_use, vcall_this, vcall_this_explicit]
#undef DAT_016f85ac
#undef DAT_016f8b50
#undef DAT_016f8be0
#define DAT_016f85ac (*(undefined4 *)GIMG(0x16f85ac))
#define DAT_016f8b50 (*(int *)GIMG(0x16f8b50))
#define DAT_016f8be0 (*(undefined4 *)GIMG(0x16f8be0))
void FUN_011fa480(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_50 GHIDRA_FARR(undefined4, [19], 0x50)
  
  if (DAT_016f8b50 == 4) {
    puVar2 = &DAT_016f8be0;
    puVar3 = local_50;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  else {
    D3DXMatrixMultiply(local_50,DAT_016f85ac,&DAT_016f8be0);
  }
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,local_50,param_2);
  return;
}
#undef local_50
#undef DAT_016f85ac
#undef DAT_016f8b50
#undef DAT_016f8be0
#define DAT_016f85ac (*(int *)GIMG(0x16f85ac))
#define DAT_016f8b50 (*(uint *)GIMG(0x16f8b50))
#define DAT_016f8be0 (*(float *)GIMG(0x16f8be0))

// FUN_011fa4f0 @ 0x011fa4f0 (SporeApp(V2).c:2242494) [ci_lift, frame, global_type_by_use, vcall_this, vcall_this_explicit]
#undef DAT_016f85ac
#undef DAT_016f8b10
#undef DAT_016f8b50
#undef DAT_016f8cf4
#define DAT_016f85ac (*(undefined4 *)GIMG(0x16f85ac))
#define DAT_016f8b10 (*(float *)GIMG(0x16f8b10))
#define DAT_016f8b50 (*(int *)GIMG(0x16f8b50))
#define DAT_016f8cf4 (*(int *)GIMG(0x16f8cf4))
void FUN_011fa4f0_ghidra(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0xe8);
#define puStack_e4 GHIDRA_FVAR(undefined1 *, 0xe4)
#define puStack_e0 GHIDRA_FVAR(undefined1 *, 0xe0)
#define iStack_dc GHIDRA_FVAR(int, 0xdc)
#define puStack_d8 GHIDRA_FVAR(undefined1 *, 0xd8)
#define puStack_d4 GHIDRA_FVAR(undefined4 *, 0xd4)
#define local_d0 GHIDRA_FARR(undefined1, [48], 0xd0)
#define auStack_a0 GHIDRA_FARR(undefined1, [8], 0xa0)
#define auStack_98 GHIDRA_FARR(undefined1, [8], 0x98)
#define local_90 GHIDRA_FARR(undefined1, [48], 0x90)
#define auStack_60 GHIDRA_FARR(undefined1, [8], 0x60)
#define auStack_58 GHIDRA_FARR(undefined1, [84], 0x58)
  
  puStack_d8 = local_d0;
  puStack_d4 = &DAT_016f8b10;
  if (DAT_016f8b50 == 4) {
    iStack_dc = 0x11fa565;
    D3DXMatrixTranspose();
  }
  else {
    puStack_d8 = local_90;
    iStack_dc = 0x11fa514;
    D3DXMatrixTranspose();
    if (DAT_016f8cf4 == 0) {
      iStack_dc = DAT_016f85ac;
      puStack_e0 = auStack_58;
      puStack_e4 = (undefined1 *)0x11fa542;
      D3DXMatrixTranspose();
      puStack_e4 = auStack_60;
      D3DXMatrixMultiply(&puStack_e0,auStack_a0);
    }
    else {
      iStack_dc = DAT_016f8cf4;
      puStack_e0 = auStack_98;
      puStack_e4 = (undefined1 *)&puStack_d8;
      D3DXMatrixMultiply();
    }
  }
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&puStack_e4,param_2);
  return;
}
#undef puStack_e4
#undef puStack_e0
#undef iStack_dc
#undef puStack_d8
#undef puStack_d4
#undef local_d0
#undef auStack_a0
#undef auStack_98
#undef local_90
#undef auStack_60
#undef auStack_58
#undef DAT_016f85ac
#undef DAT_016f8b10
#undef DAT_016f8b50
#undef DAT_016f8cf4
#define DAT_016f85ac (*(int *)GIMG(0x16f85ac))
#define DAT_016f8b10 (*(undefined4 *)GIMG(0x16f8b10))
#define DAT_016f8b50 (*(uint *)GIMG(0x16f8b50))
#define DAT_016f8cf4 (*(undefined4 *)GIMG(0x16f8cf4))

// FUN_011fa5a0 @ 0x011fa5a0 (SporeApp(V2).c:2242544) [frame, global_type_by_use, vcall_this, vcall_this_explicit]
#undef DAT_016f85ac
#undef DAT_016f8cf4
#define DAT_016f85ac (*(undefined4 *)GIMG(0x16f85ac))
#define DAT_016f8cf4 (*(int *)GIMG(0x16f8cf4))
void FUN_011fa5a0(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x58);
#define auStack_58 GHIDRA_FARR(undefined1, [8], 0x58)
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  if (DAT_016f8cf4 == 0) {
    D3DXMatrixTranspose(local_50,DAT_016f85ac);
    if (param_3 != 0) {
      (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
      return;
    }
    (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,auStack_58,param_2);
    return;
  }
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,DAT_016f8cf4,param_2);
  return;
}
#undef auStack_58
#undef local_50
#undef DAT_016f85ac
#undef DAT_016f8cf4
#define DAT_016f85ac (*(int *)GIMG(0x16f85ac))
#define DAT_016f8cf4 (*(undefined4 *)GIMG(0x16f8cf4))

// FUN_011fa630 @ 0x011fa630 (SporeApp(V2).c:2242569) [frame, global_type_by_use, vcall_this, vcall_this_explicit]
#undef DAT_016f85ac
#undef DAT_016f8b50
#undef DAT_016f8c70
#undef DAT_016f8cf4
#define DAT_016f85ac (*(undefined4 *)GIMG(0x16f85ac))
#define DAT_016f8b50 (*(int *)GIMG(0x16f8b50))
#define DAT_016f8c70 (*(undefined4 *)GIMG(0x16f8c70))
#define DAT_016f8cf4 (*(int *)GIMG(0x16f8cf4))
void FUN_011fa630(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x98);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define auStack_98 GHIDRA_FARR(undefined1, [8], 0x98)
#define local_90 GHIDRA_FARR(undefined4, [14], 0x90)
#define auStack_58 GHIDRA_FARR(undefined1, [8], 0x58)
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  if (DAT_016f8b50 == 4) {
    puVar2 = &DAT_016f8c70;
    puVar3 = local_90;
    for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  else if (DAT_016f8cf4 == 0) {
    D3DXMatrixTranspose(local_50,DAT_016f85ac);
    D3DXMatrixMultiply(auStack_98,&DAT_016f8c70,auStack_58);
  }
  else {
    D3DXMatrixMultiply(local_90,&DAT_016f8c70,DAT_016f8cf4);
  }
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,local_90,param_2);
  return;
}
#undef auStack_98
#undef local_90
#undef auStack_58
#undef local_50
#undef DAT_016f85ac
#undef DAT_016f8b50
#undef DAT_016f8c70
#undef DAT_016f8cf4
#define DAT_016f85ac (*(int *)GIMG(0x16f85ac))
#define DAT_016f8b50 (*(uint *)GIMG(0x16f8b50))
#define DAT_016f8c70 (*(float *)GIMG(0x16f8c70))
#define DAT_016f8cf4 (*(undefined4 *)GIMG(0x16f8cf4))

// FUN_011fa6d0 @ 0x011fa6d0 (SporeApp(V2).c:2242608) [frame, global_type_by_use, vcall_this, vcall_this_explicit]
#undef DAT_016f85ac
#undef DAT_016f8b10
#undef DAT_016f8b14
#undef DAT_016f8b20
#undef DAT_016f8b30
#undef DAT_016f8b40
#undef DAT_016f8b50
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
#define DAT_016f85ac (*(undefined4 * *)GIMG(0x16f85ac))
#define DAT_016f8b10 (*(float *)GIMG(0x16f8b10))
#define DAT_016f8b14 (*(float *)GIMG(0x16f8b14))
#define DAT_016f8b20 (*(float *)GIMG(0x16f8b20))
#define DAT_016f8b30 (*(float *)GIMG(0x16f8b30))
#define DAT_016f8b40 (*(float *)GIMG(0x16f8b40))
#define DAT_016f8b50 (*(int *)GIMG(0x16f8b50))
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
void FUN_011fa6d0(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x90);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
#define local_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
  
  if (DAT_016f8b50 == 4) {
    pfVar6 = &DAT_016f8b10;
  }
  else {
    fVar1 = *DAT_016f85ac;
    fVar2 = DAT_016f85ac[1];
    fVar3 = DAT_016f85ac[2];
    fVar4 = DAT_016f85ac[3];
    fVar5 = DAT_016f85ac[4];
    local_90 = DAT_016f8b40 * fVar4 +
               DAT_016f8b30 * fVar3 + DAT_016f8b20 * fVar2 + DAT_016f8b10 * fVar1;
    fStack_8c = _DAT_016f8b44 * fVar4 +
                _DAT_016f8b34 * fVar3 + _DAT_016f8b24 * fVar2 + DAT_016f8b14 * fVar1;
    fStack_88 = _DAT_016f8b48 * fVar4 +
                _DAT_016f8b38 * fVar3 + _DAT_016f8b28 * fVar2 + _DAT_016f8b18 * fVar1;
    fStack_84 = _DAT_016f8b4c * fVar4 +
                _DAT_016f8b3c * fVar3 + _DAT_016f8b2c * fVar2 + _DAT_016f8b1c * fVar1;
    fVar1 = DAT_016f85ac[5];
    fVar2 = DAT_016f85ac[6];
    fVar3 = DAT_016f85ac[7];
    local_80 = DAT_016f8b40 * fVar3 +
               DAT_016f8b30 * fVar2 + DAT_016f8b20 * fVar1 + DAT_016f8b10 * fVar5;
    fStack_7c = _DAT_016f8b44 * fVar3 +
                _DAT_016f8b34 * fVar2 + _DAT_016f8b24 * fVar1 + DAT_016f8b14 * fVar5;
    fStack_78 = _DAT_016f8b48 * fVar3 +
                _DAT_016f8b38 * fVar2 + _DAT_016f8b28 * fVar1 + _DAT_016f8b18 * fVar5;
    fStack_74 = _DAT_016f8b4c * fVar3 +
                _DAT_016f8b3c * fVar2 + _DAT_016f8b2c * fVar1 + _DAT_016f8b1c * fVar5;
    fVar1 = DAT_016f85ac[9];
    fVar2 = DAT_016f85ac[8];
    fVar3 = DAT_016f85ac[10];
    fVar4 = DAT_016f85ac[0xb];
    fVar5 = DAT_016f85ac[0xd];
    local_70 = DAT_016f8b40 * fVar4 +
               DAT_016f8b30 * fVar3 + DAT_016f8b20 * fVar1 + DAT_016f8b10 * fVar2;
    fStack_6c = _DAT_016f8b44 * fVar4 +
                _DAT_016f8b34 * fVar3 + _DAT_016f8b24 * fVar1 + DAT_016f8b14 * fVar2;
    fStack_68 = _DAT_016f8b48 * fVar4 +
                _DAT_016f8b38 * fVar3 + _DAT_016f8b28 * fVar1 + _DAT_016f8b18 * fVar2;
    fStack_64 = _DAT_016f8b4c * fVar4 +
                _DAT_016f8b3c * fVar3 + _DAT_016f8b2c * fVar1 + _DAT_016f8b1c * fVar2;
    fVar1 = DAT_016f85ac[0xc];
    fVar2 = DAT_016f85ac[0xe];
    fVar3 = DAT_016f85ac[0xf];
    pfVar6 = &local_90;
    local_60 = DAT_016f8b40 * fVar3 +
               DAT_016f8b30 * fVar2 + DAT_016f8b20 * fVar5 + DAT_016f8b10 * fVar1;
    fStack_5c = _DAT_016f8b44 * fVar3 +
                _DAT_016f8b34 * fVar2 + _DAT_016f8b24 * fVar5 + DAT_016f8b14 * fVar1;
    fStack_58 = _DAT_016f8b48 * fVar3 +
                _DAT_016f8b38 * fVar2 + _DAT_016f8b28 * fVar5 + _DAT_016f8b18 * fVar1;
    fStack_54 = _DAT_016f8b4c * fVar3 +
                _DAT_016f8b3c * fVar2 + _DAT_016f8b2c * fVar5 + _DAT_016f8b1c * fVar1;
    local_40 = local_80;
    fStack_3c = fStack_7c;
    fStack_38 = fStack_78;
    fStack_34 = fStack_74;
  }
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,pfVar6,param_2);
  return;
}
#undef local_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef local_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef local_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef local_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef local_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef DAT_016f85ac
#undef DAT_016f8b10
#undef DAT_016f8b14
#undef DAT_016f8b20
#undef DAT_016f8b30
#undef DAT_016f8b40
#undef DAT_016f8b50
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
#define DAT_016f85ac (*(int *)GIMG(0x16f85ac))
#define DAT_016f8b10 (*(undefined4 *)GIMG(0x16f8b10))
#define DAT_016f8b14 (*(undefined4 *)GIMG(0x16f8b14))
#define DAT_016f8b20 (*(uint *)GIMG(0x16f8b20))
#define DAT_016f8b30 (*(uint *)GIMG(0x16f8b30))
#define DAT_016f8b40 (*(uint *)GIMG(0x16f8b40))
#define DAT_016f8b50 (*(uint *)GIMG(0x16f8b50))

// FUN_011fa920 @ 0x011fa920 (SporeApp(V2).c:2242706) [frame, global_type_by_use, vcall_this, vcall_this_explicit]
#undef DAT_016fa5b8
#define DAT_016fa5b8 (*(undefined4 * *)GIMG(0x16fa5b8))
void FUN_011fa920(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x90);
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FARR(undefined1, [40], 0x50)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  local_90 = *DAT_016fa5b8;
  uStack_8c = DAT_016fa5b8[1];
  uStack_88 = DAT_016fa5b8[2];
  uStack_84 = DAT_016fa5b8[3];
  local_80 = DAT_016fa5b8[4];
  uStack_7c = DAT_016fa5b8[5];
  uStack_78 = DAT_016fa5b8[6];
  uStack_74 = DAT_016fa5b8[7];
  local_70 = DAT_016fa5b8[8];
  uStack_6c = DAT_016fa5b8[9];
  uStack_68 = DAT_016fa5b8[10];
  uStack_64 = DAT_016fa5b8[0xb];
  local_60 = DAT_016fa5b8[0xc];
  uStack_5c = DAT_016fa5b8[0xd];
  uStack_58 = DAT_016fa5b8[0xe];
  uStack_54 = DAT_016fa5b8[0xf];
  D3DXMatrixTranspose(local_50,&local_90);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0x3f800000;
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&uStack_58,param_2);
  return;
}
#undef local_90
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef local_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef local_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef local_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef local_50
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef DAT_016fa5b8
#define DAT_016fa5b8 (*(int *)GIMG(0x16fa5b8))

// FUN_011fa9d0 @ 0x011fa9d0 (SporeApp(V2).c:2242762) [frame, global_type_by_use, vcall_this, vcall_this_explicit]
#undef DAT_016f8b10
#define DAT_016f8b10 (*(float *)GIMG(0x16f8b10))
void FUN_011fa9d0(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x58);
#define auStack_58 GHIDRA_FARR(undefined1, [8], 0x58)
#define local_50 GHIDRA_FARR(undefined1, [40], 0x50)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  D3DXMatrixTranspose(local_50,&DAT_016f8b10);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0x3f800000;
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,auStack_58,param_2);
  return;
}
#undef auStack_58
#undef local_50
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef DAT_016f8b10
#define DAT_016f8b10 (*(undefined4 *)GIMG(0x16f8b10))

// FUN_011faa80 @ 0x011faa80 (SporeApp(V2).c:2242787) [frame, global_type_by_use, vcall_this, vcall_this_explicit]
#undef DAT_016fa5b8
#define DAT_016fa5b8 (*(undefined4 * *)GIMG(0x16fa5b8))
void FUN_011faa80(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x50);
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_50 = *DAT_016fa5b8;
  uStack_4c = DAT_016fa5b8[1];
  uStack_48 = DAT_016fa5b8[2];
  uStack_44 = DAT_016fa5b8[3];
  local_40 = DAT_016fa5b8[4];
  uStack_3c = DAT_016fa5b8[5];
  uStack_38 = DAT_016fa5b8[6];
  uStack_34 = DAT_016fa5b8[7];
  local_30 = DAT_016fa5b8[8];
  uStack_2c = DAT_016fa5b8[9];
  uStack_28 = DAT_016fa5b8[10];
  uStack_24 = DAT_016fa5b8[0xb];
  local_20 = DAT_016fa5b8[0xc];
  uStack_1c = DAT_016fa5b8[0xd];
  uStack_18 = DAT_016fa5b8[0xe];
  uStack_14 = DAT_016fa5b8[0xf];
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&local_50,param_2);
  return;
}
#undef local_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef local_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef DAT_016fa5b8
#define DAT_016fa5b8 (*(int *)GIMG(0x16fa5b8))

// FUN_011fab10 @ 0x011fab10 (SporeApp(V2).c:2242833) [frame, global_type_by_use, vcall_this, vcall_this_explicit]
void FUN_011fab10(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x58);
#define puStack_58 GHIDRA_FVAR(undefined1 *, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined *, 0x54)
#define local_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  puStack_58 = local_50;
  puStack_54 = &DAT_016f90d0;
  D3DXMatrixTranspose();
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&puStack_58,param_2);
  return;
}
#undef puStack_58
#undef puStack_54
#undef local_50

// FUN_011fab90 @ 0x011fab90 (SporeApp(V2).c:2242853) [code_label, frame, global_type_by_use, vcall_this, vcall_this_explicit]
void FUN_011fab90(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_011fabb6();
  int *piVar1;
  uint uVar2;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
  
  uVar2 = 0;
  if (DAT_016f656c == 0) {
    do {
      piVar1 = &DAT_016f6570 + uVar2;
      uVar2 = uVar2 + 1;
    } while (*piVar1 == 0);
    if (uVar2 < 8) goto LAB_011fabb6;
  }
  else {
LAB_011fabb6: ;
    piVar1 = (int *)(&DAT_016f656c)[uVar2];
    if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && (*piVar1 != 4)) {
      local_20 = piVar1[0xc];
      iStack_1c = piVar1[0xd];
      iStack_18 = piVar1[0xe];
      iStack_14 = piVar1[0xf];
      goto LAB_011fabf0;
    }
  }
  local_20 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
  iStack_14 = 0;
LAB_011fabf0: ;
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&local_20,1);
  return;
}
#undef local_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14

// FUN_011fac30 @ 0x011fac30 (SporeApp(V2).c:2242897) [code_label, frame, global_type_by_use, vcall_this, vcall_this_explicit]
void FUN_011fac30(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_011fac56();
  int *piVar1;
  uint uVar2;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uVar2 = 0;
  if (DAT_016f656c == 0) {
    do {
      piVar1 = &DAT_016f6570 + uVar2;
      uVar2 = uVar2 + 1;
    } while (*piVar1 == 0);
    if (uVar2 < 8) goto LAB_011fac56;
  }
  else {
LAB_011fac56: ;
    piVar1 = (int *)(&DAT_016f656c)[uVar2];
    if (((piVar1 != (int *)0x0) && (*piVar1 != 1)) && (*piVar1 != 3)) {
      local_20 = piVar1[8];
      iStack_1c = piVar1[9];
      iStack_18 = piVar1[10];
      goto LAB_011faca2;
    }
  }
  local_20 = 0;
  iStack_1c = 0;
  iStack_18 = 0;
LAB_011faca2: ;
  uStack_14 = 0;
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&local_20,1);
  return;
}
#undef local_20
#undef iStack_1c
#undef iStack_18
#undef uStack_14

// FUN_011face0 @ 0x011face0 (SporeApp(V2).c:2242940) [code_label, frame, global_type_by_use, vcall_this, vcall_this_explicit]
void FUN_011face0(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_011fad06();
  int *piVar1;
  int iVar2;
  uint uVar3;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uVar3 = 0;
  if (DAT_016f656c == 0) {
    do {
      piVar1 = &DAT_016f6570 + uVar3;
      uVar3 = uVar3 + 1;
    } while (*piVar1 == 0);
    if (uVar3 < 8) goto LAB_011fad06;
  }
  else {
LAB_011fad06: ;
    iVar2 = (&DAT_016f656c)[uVar3];
    if (iVar2 != 0) {
      local_20 = *(undefined4 *)(iVar2 + 0x10);
      uStack_1c = *(undefined4 *)(iVar2 + 0x14);
      uStack_18 = *(undefined4 *)(iVar2 + 0x18);
      uStack_14 = *(undefined4 *)(iVar2 + 0x1c);
      goto LAB_011fad35;
    }
  }
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
LAB_011fad35: ;
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&local_20,1);
  return;
}
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14

// FUN_011fad70 @ 0x011fad70 (SporeApp(V2).c:2242985) [frame, global_type_by_use, vcall_this, vcall_this_explicit]
void FUN_011fad70(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  int *piVar2;
#define local_30 GHIDRA_FARR(int, [5], 0x30)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uVar1 = 0;
  if (DAT_016f656c == 0) {
    do {
      piVar2 = &DAT_016f6570 + uVar1;
      uVar1 = uVar1 + 1;
    } while (*piVar2 == 0);
    if (7 < uVar1) {
      piVar2 = (int *)0x0;
      goto LAB_011fada1;
    }
  }
  piVar2 = (int *)(&DAT_016f656c)[uVar1];
LAB_011fada1: ;
  if (((piVar2 == (int *)0x0) || (*piVar2 == 0)) || (*piVar2 == 4)) {
    local_30[0] = 0x7f7fffff;
  }
  else {
    local_30[0] = piVar2[1];
  }
  uStack_14 = 0x3f800000;
  uStack_18 = 0;
  uStack_1c = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0x3f800000;
  local_30[4] = local_30[0];
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,local_30,1);
  return;
}
#undef local_30
#undef uStack_1c
#undef uStack_18
#undef uStack_14

// FUN_011fae40 @ 0x011fae40 (SporeApp(V2).c:2243031) [frame, global_type_by_use, vcall_this, vcall_this_explicit]
#undef DAT_016fa5b8
#define DAT_016fa5b8 (*(undefined4 * *)GIMG(0x16fa5b8))
void FUN_011fae40(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_20 = DAT_016fa5b8[0xc];
  uStack_1c = DAT_016fa5b8[0xd];
  uStack_18 = DAT_016fa5b8[0xe];
  uStack_14 = DAT_016fa5b8[0xf];
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))
            (DAT_016f89d0,param_1,&local_20,1,*DAT_016fa5b8,DAT_016fa5b8[1],DAT_016fa5b8[2],
             DAT_016fa5b8[3],DAT_016fa5b8[4],DAT_016fa5b8[5],DAT_016fa5b8[6],DAT_016fa5b8[7],
             DAT_016fa5b8[8],DAT_016fa5b8[9],DAT_016fa5b8[10],DAT_016fa5b8[0xb]);
  return;
}
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef DAT_016fa5b8
#define DAT_016fa5b8 (*(int *)GIMG(0x16fa5b8))

// FUN_011faea0 @ 0x011faea0 (SporeApp(V2).c:2243056) [frame, global_type_by_use, vcall_this, vcall_this_explicit]
#undef DAT_016fa5b8
#define DAT_016fa5b8 (*(undefined4 * *)GIMG(0x16fa5b8))
void FUN_011faea0(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_30 = DAT_016fa5b8[8];
  uStack_2c = DAT_016fa5b8[9];
  uStack_28 = DAT_016fa5b8[10];
  uStack_24 = DAT_016fa5b8[0xb];
  local_20 = DAT_016fa5b8[0xc];
  uStack_1c = DAT_016fa5b8[0xd];
  uStack_18 = DAT_016fa5b8[0xe];
  uStack_14 = DAT_016fa5b8[0xf];
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))
            (DAT_016f89d0,param_1,&local_30,1,*DAT_016fa5b8,DAT_016fa5b8[1],DAT_016fa5b8[2],
             DAT_016fa5b8[3],DAT_016fa5b8[4],DAT_016fa5b8[5],DAT_016fa5b8[6],DAT_016fa5b8[7]);
  return;
}
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef DAT_016fa5b8
#define DAT_016fa5b8 (*(int *)GIMG(0x16fa5b8))

// FUN_011faf90 @ 0x011faf90 (SporeApp(V2).c:2243088) [frame, global_type_by_use, vcall_this, vcall_this_explicit]
#undef DAT_016f91a4
#define DAT_016f91a4 (*(float *)GIMG(0x16f91a4))
void FUN_011faf90(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  local_20[0] = (float)DAT_016f91a4;
  if (DAT_016f91a4 < 0) {
    local_20[0] = local_20[0] + 4.2949673e+09;
  }
  local_20[0] = local_20[0] * 1.4142135;
  local_20[1] = 0.0;
  local_20[2] = 0.0;
  local_20[3] = 1.0;
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,local_20,1);
  return;
}
#undef local_20
#undef DAT_016f91a4
#define DAT_016f91a4 (*(undefined4 *)GIMG(0x16f91a4))

// FUN_011fb030 @ 0x011fb030
/* GHIDRA-STUB: body failed to compile as C: aggregate value used where an integer was expected @@ (float10)(longlong)local_38); */
void FUN_011fb030_ghidra(undefined4 param_1, undefined4 param_2, int param_3)
{
  ghidra_unimplemented("FUN_011fb030_ghidra");
}
#if 0
  bool bVar1;
  LARGE_INTEGER local_40;
  LARGE_INTEGER local_38;
  float local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float local_20 [7];
  
  QueryPerformanceFrequency(&local_38);
  QueryPerformanceCounter(&local_40);
  bVar1 = local_40.s.LowPart < lpPerformanceCount_016f9128;
  local_40.s.LowPart = local_40.s.LowPart - (int)lpPerformanceCount_016f9128;
  local_40.s.HighPart = (local_40.s.HighPart - DAT_016f912c) - (uint)bVar1;
  local_30 = (float)((float10)CONCAT44(local_40.s.HighPart,local_40.s.LowPart) /
                    (float10)(longlong)local_38);
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0x3f800000;
  local_20[1] = 0.0;
  local_20[2] = 0.0;
  local_20[3] = 1.0;
  local_20[0] = local_30;
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))();
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,local_20,1);
  return;
#endif

// FUN_011fb0f0 @ 0x011fb0f0
/* GHIDRA-STUB: body failed to compile as C: cast to union type from type not present in union @@ local_40 = (LARGE_INTEGER) */
void FUN_011fb0f0_ghidra(undefined4 param_1, undefined4 param_2, int param_3)
{
  ghidra_unimplemented("FUN_011fb0f0_ghidra");
}
#if 0
  LARGE_INTEGER local_40;
  LARGE_INTEGER local_38;
  float local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float local_20 [7];
  
  QueryPerformanceFrequency(&local_38);
  QueryPerformanceCounter(&local_40);
  local_40 = (LARGE_INTEGER)
             __allrem(local_40.s.LowPart - (int)lpPerformanceCount_016f9128,
                      (local_40.s.HighPart - DAT_016f912c) -
                      (uint)(local_40.s.LowPart < lpPerformanceCount_016f9128),local_38.s.LowPart,
                      local_38.s.HighPart);
  local_30 = (float)((float10)(longlong)local_40 /
                    (float10)CONCAT44(local_38.s.HighPart,local_38.s.LowPart));
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0x3f800000;
  local_20[1] = 0.0;
  local_20[2] = 0.0;
  local_20[3] = 1.0;
  local_20[0] = local_30;
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))();
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,local_20,1);
  return;
#endif

// FUN_011fb220 @ 0x011fb220 (SporeApp(V2).c:2243184) [ci_lift, unknown_ret]
undefined4 FUN_011fb220_ghidra(void)
{
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011fb230 @ 0x011fb230 (SporeApp(V2).c:2243192) [code_label]
#undef DAT_016f5c54
#undef DAT_016f8d00
#undef DAT_016f90c0
#define DAT_016f5c54 (*(undefined4 *)GIMG(0x16f5c54))
#define DAT_016f8d00 (*(undefined4 *)GIMG(0x16f8d00))
#define DAT_016f90c0 (*(int *)GIMG(0x16f90c0))
void FUN_011fb230(float *param_1)
{
  extern uint LAB_011fb2dd();
  float local_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  if (0 < DAT_016f90c0) {
    if (DAT_016f90c0 < 3) {
      fStack_18 = param_1[2];
      fStack_14 = param_1[3];
      local_20 = DAT_016f5c54 * 1.442695;
      fStack_1c = 0.0;
    }
    else {
      if (DAT_016f90c0 != 3) goto LAB_011fb2dd;
      fStack_18 = param_1[2];
      fStack_14 = param_1[3];
      local_20 = -1.0 / (DAT_016f8d00 - DAT_016f5c54);
      *param_1 = local_20;
      param_1[1] = param_1[1];
      param_1[2] = fStack_18;
      param_1[3] = fStack_14;
      fStack_1c = DAT_016f8d00 / (DAT_016f8d00 - DAT_016f5c54);
    }
    *param_1 = local_20;
    param_1[1] = fStack_1c;
    param_1[2] = fStack_18;
    param_1[3] = fStack_14;
  }
LAB_011fb2dd: ;
  *param_1 = *param_1;
  param_1[1] = param_1[1];
  param_1[2] = 0.0;
  param_1[3] = 1.0;
  return;
}
#undef DAT_016f5c54
#undef DAT_016f8d00
#undef DAT_016f90c0
#define DAT_016f5c54 (*(float *)GIMG(0x16f5c54))
#define DAT_016f8d00 (*(float *)GIMG(0x16f8d00))
#define DAT_016f90c0 (*(float *)GIMG(0x16f90c0))

// FUN_011fb950 @ 0x011fb950 (SporeApp(V2).c:2243424) [ci_lift, frame, ramvar]
#undef DAT_016f85ac
#undef DAT_016f8b50
#undef DAT_016f9120
#undef _DAT_01718a60
#undef _DAT_01718a70
#undef _DAT_01718a80
#undef _DAT_01718a90
#undef uRam01718a64
#undef uRam01718a68
#undef uRam01718a6c
#undef uRam01718a74
#undef uRam01718a78
#undef uRam01718a7c
#undef uRam01718a84
#undef uRam01718a88
#undef uRam01718a8c
#undef uRam01718a94
#undef uRam01718a98
#undef uRam01718a9c
#define DAT_016f85ac (*(undefined4 *)GIMG(0x16f85ac))
#define DAT_016f8b50 (*(int *)GIMG(0x16f8b50))
#define DAT_016f9120 (*(undefined4 *)GIMG(0x16f9120))
#define _DAT_01718a60 (*(undefined4 *)GIMG(0x1718a60))
#define _DAT_01718a70 (*(undefined4 *)GIMG(0x1718a70))
#define _DAT_01718a80 (*(undefined4 *)GIMG(0x1718a80))
#define _DAT_01718a90 (*(undefined4 *)GIMG(0x1718a90))
#define uRam01718a64 (*(undefined4 *)GIMG(0x1718a64))
#define uRam01718a68 (*(undefined4 *)GIMG(0x1718a68))
#define uRam01718a6c (*(undefined4 *)GIMG(0x1718a6c))
#define uRam01718a74 (*(undefined4 *)GIMG(0x1718a74))
#define uRam01718a78 (*(undefined4 *)GIMG(0x1718a78))
#define uRam01718a7c (*(undefined4 *)GIMG(0x1718a7c))
#define uRam01718a84 (*(undefined4 *)GIMG(0x1718a84))
#define uRam01718a88 (*(undefined4 *)GIMG(0x1718a88))
#define uRam01718a8c (*(undefined4 *)GIMG(0x1718a8c))
#define uRam01718a94 (*(undefined4 *)GIMG(0x1718a94))
#define uRam01718a98 (*(undefined4 *)GIMG(0x1718a98))
#define uRam01718a9c (*(undefined4 *)GIMG(0x1718a9c))
void FUN_011fb950_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x60);
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined *puVar5;
#define local_60 GHIDRA_FARR(undefined1, [16], 0x60)
#define local_50 GHIDRA_FARR(float, [19], 0x50)
  
  if (DAT_016f9120 == (undefined *)0x0) {
    if (DAT_016f8b50 == 3) {
      namespace_rwg_D3D9MatrixInvertOrthoNormalized((float *)&DAT_01718a60,DAT_016f85ac);
    }
    else {
      if (DAT_016f8b50 == 4) {
        DAT_016f9120 = &DAT_01718aa0;
        goto LAB_011fb991;
      }
      puVar4 = (undefined4 *)rw_math_vpu_InverseGeneric3x3(DAT_016f85ac,local_50,DAT_016f85ac);
      _DAT_01718a60 = *puVar4;
      uRam01718a64 = puVar4[1];
      uRam01718a68 = puVar4[2];
      uRam01718a6c = puVar4[3];
      _DAT_01718a70 = puVar4[4];
      uRam01718a74 = puVar4[5];
      uRam01718a78 = puVar4[6];
      uRam01718a7c = puVar4[7];
      _DAT_01718a80 = puVar4[8];
      uRam01718a84 = puVar4[9];
      uRam01718a88 = puVar4[10];
      uRam01718a8c = puVar4[0xb];
      _DAT_01718a90 = puVar4[0xc];
      uRam01718a94 = puVar4[0xd];
      uRam01718a98 = puVar4[0xe];
      uRam01718a9c = puVar4[0xf];
    }
    DAT_016f9120 = &DAT_01718a60;
  }
  if (DAT_016f9120 != &DAT_01718aa0) {
    puVar5 = DAT_016f9120;
    D3DXVec3Transform();
    uVar1 = param_1[3];
    *param_1 = local_60;
    param_1[1] = param_1[1];
    param_1[2] = param_1[2];
    param_1[3] = uVar1;
    *param_1 = local_60;
    param_1[1] = param_2;
    param_1[2] = puVar5;
    param_1[3] = uVar1;
    return;
  }
LAB_011fb991: ;
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  return;
}
#undef local_60
#undef local_50
#undef DAT_016f85ac
#undef DAT_016f8b50
#undef DAT_016f9120
#undef _DAT_01718a60
#undef _DAT_01718a70
#undef _DAT_01718a80
#undef _DAT_01718a90
#undef uRam01718a64
#undef uRam01718a68
#undef uRam01718a6c
#undef uRam01718a74
#undef uRam01718a78
#undef uRam01718a7c
#undef uRam01718a84
#undef uRam01718a88
#undef uRam01718a8c
#undef uRam01718a94
#undef uRam01718a98
#undef uRam01718a9c
#define DAT_016f85ac (*(int *)GIMG(0x16f85ac))
#define DAT_016f8b50 (*(uint *)GIMG(0x16f8b50))
#define DAT_016f9120 (*(float * *)GIMG(0x16f9120))

// FUN_011fba40 @ 0x011fba40
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar5 = rsqrtps(auVar4,auVar5); */
void FUN_011fba40_ghidra(float *param_1, double param_2_)
{
  ghidra_unimplemented("FUN_011fba40_ghidra");
}
#if 0
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 local_50 [76];
  
  if ((DAT_016f8b50 != 3) && (DAT_016f8b50 != 4)) {
    if (DAT_016f9120 == (float *)0x0) {
      puVar1 = (undefined4 *)rw_math_vpu_InverseGeneric3x3(local_50,(float *)local_50,DAT_016f85ac);
      _DAT_01718a60 = *puVar1;
      uRam01718a64 = puVar1[1];
      uRam01718a68 = puVar1[2];
      uRam01718a6c = puVar1[3];
      _DAT_01718a70 = puVar1[4];
      uRam01718a74 = puVar1[5];
      uRam01718a78 = puVar1[6];
      uRam01718a7c = puVar1[7];
      _DAT_01718a80 = puVar1[8];
      uRam01718a84 = puVar1[9];
      uRam01718a88 = puVar1[10];
      uRam01718a8c = puVar1[0xb];
      _DAT_01718a90 = puVar1[0xc];
      uRam01718a94 = puVar1[0xd];
      uRam01718a98 = puVar1[0xe];
      uRam01718a9c = puVar1[0xf];
      DAT_016f9120 = (float *)&DAT_01718a60;
    }
    if ((DAT_017189e0 & 1) == 0) {
      DAT_017189e0 = DAT_017189e0 | 1;
      DAT_017189d0 = 0.57735026;
      DAT_017189d4 = 0.57735026;
      DAT_017189d8 = 0.57735026;
      uRam017189dc = 0x3f13cd3a;
    }
    if ((DAT_017189e0 & 2) == 0) {
      DAT_017189e0 = DAT_017189e0 | 2;
      _DAT_017189c0 =
           *DAT_016f9120 * DAT_017189d0 + DAT_016f9120[4] * DAT_017189d4 +
           DAT_016f9120[8] * DAT_017189d8;
      fRam017189c4 = DAT_016f9120[1] * DAT_017189d0 + DAT_016f9120[5] * DAT_017189d4 +
                     DAT_016f9120[9] * DAT_017189d8;
      fRam017189c8 = DAT_016f9120[2] * DAT_017189d0 + DAT_016f9120[6] * DAT_017189d4 +
                     DAT_016f9120[10] * DAT_017189d8;
      fRam017189cc = DAT_016f9120[3] * DAT_017189d0 + DAT_016f9120[7] * DAT_017189d4 +
                     DAT_016f9120[0xb] * DAT_017189d8;
    }
    fVar2 = _DAT_017189c0 * _DAT_017189c0 +
            fRam017189c4 * fRam017189c4 + fRam017189c8 * fRam017189c8;
    auVar4._4_4_ = fVar2;
    auVar4._0_4_ = fVar2;
    auVar4._8_4_ = fVar2;
    auVar4._12_4_ = fVar2;
    auVar5._4_4_ = fVar2;
    auVar5._0_4_ = fVar2;
    auVar5._8_4_ = fVar2;
    auVar5._12_4_ = fVar2;
    auVar5 = rsqrtps(auVar4,auVar5);
    fVar3 = auVar5._0_4_;
    fVar3 = fVar3 + (1.0 - fVar2 * fVar3 * fVar3) * fVar3 * 0.5;
    *param_1 = (fVar3 + (1.0 - fVar2 * fVar3 * fVar3) * fVar3 * 0.5) * param_2;
    return;
  }
  *param_1 = param_2;
  return;
#endif

// FUN_011fbce0 @ 0x011fbce0 (SporeApp(V2).c:2243624) [frame, global_type_by_use, ramvar, vcall_this, vcall_this_explicit]
#undef DAT_016f85ac
#undef DAT_016f8b50
#undef DAT_016f9120
#undef _DAT_01718a60
#undef _DAT_01718a70
#undef _DAT_01718a80
#undef _DAT_01718a90
#undef uRam01718a64
#undef uRam01718a68
#undef uRam01718a6c
#undef uRam01718a74
#undef uRam01718a78
#undef uRam01718a7c
#undef uRam01718a84
#undef uRam01718a88
#undef uRam01718a8c
#undef uRam01718a94
#undef uRam01718a98
#undef uRam01718a9c
#define DAT_016f85ac (*(undefined4 * *)GIMG(0x16f85ac))
#define DAT_016f8b50 (*(int *)GIMG(0x16f8b50))
#define DAT_016f9120 (*(undefined4 *)GIMG(0x16f9120))
#define _DAT_01718a60 (*(undefined4 *)GIMG(0x1718a60))
#define _DAT_01718a70 (*(undefined4 *)GIMG(0x1718a70))
#define _DAT_01718a80 (*(undefined4 *)GIMG(0x1718a80))
#define _DAT_01718a90 (*(undefined4 *)GIMG(0x1718a90))
#define uRam01718a64 (*(undefined4 *)GIMG(0x1718a64))
#define uRam01718a68 (*(undefined4 *)GIMG(0x1718a68))
#define uRam01718a6c (*(undefined4 *)GIMG(0x1718a6c))
#define uRam01718a74 (*(undefined4 *)GIMG(0x1718a74))
#define uRam01718a78 (*(undefined4 *)GIMG(0x1718a78))
#define uRam01718a7c (*(undefined4 *)GIMG(0x1718a7c))
#define uRam01718a84 (*(undefined4 *)GIMG(0x1718a84))
#define uRam01718a88 (*(undefined4 *)GIMG(0x1718a88))
#define uRam01718a8c (*(undefined4 *)GIMG(0x1718a8c))
#define uRam01718a94 (*(undefined4 *)GIMG(0x1718a94))
#define uRam01718a98 (*(undefined4 *)GIMG(0x1718a98))
#define uRam01718a9c (*(undefined4 *)GIMG(0x1718a9c))
void FUN_011fbce0(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x50);
  undefined4 *puVar1;
#define local_50 GHIDRA_FARR(float, [19], 0x50)
  
  if (DAT_016f9120 == (undefined *)0x0) {
    _DAT_01718a60 = *DAT_016f85ac;
    uRam01718a64 = DAT_016f85ac[1];
    uRam01718a68 = DAT_016f85ac[2];
    uRam01718a6c = DAT_016f85ac[3];
    _DAT_01718a70 = DAT_016f85ac[4];
    uRam01718a74 = DAT_016f85ac[5];
    uRam01718a78 = DAT_016f85ac[6];
    uRam01718a7c = DAT_016f85ac[7];
    _DAT_01718a80 = DAT_016f85ac[8];
    uRam01718a84 = DAT_016f85ac[9];
    uRam01718a88 = DAT_016f85ac[10];
    uRam01718a8c = DAT_016f85ac[0xb];
    _DAT_01718a90 = DAT_016f85ac[0xc];
    uRam01718a94 = DAT_016f85ac[0xd];
    uRam01718a98 = DAT_016f85ac[0xe];
    uRam01718a9c = DAT_016f85ac[0xf];
    puVar1 = (undefined4 *)FUN_00778060(local_50,(float *)&DAT_01718a60,DAT_016f8b50);
    _DAT_01718a60 = *puVar1;
    uRam01718a64 = puVar1[1];
    uRam01718a68 = puVar1[2];
    uRam01718a6c = puVar1[3];
    _DAT_01718a70 = puVar1[4];
    uRam01718a74 = puVar1[5];
    uRam01718a78 = puVar1[6];
    uRam01718a7c = puVar1[7];
    _DAT_01718a80 = puVar1[8];
    uRam01718a84 = puVar1[9];
    uRam01718a88 = puVar1[10];
    uRam01718a8c = puVar1[0xb];
    _DAT_01718a90 = puVar1[0xc];
    uRam01718a94 = puVar1[0xd];
    uRam01718a98 = puVar1[0xe];
    uRam01718a9c = puVar1[0xf];
    DAT_016f9120 = &DAT_01718a60;
  }
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,DAT_016f9120,param_2);
  return;
}
#undef local_50
#undef DAT_016f85ac
#undef DAT_016f8b50
#undef DAT_016f9120
#undef _DAT_01718a60
#undef _DAT_01718a70
#undef _DAT_01718a80
#undef _DAT_01718a90
#undef uRam01718a64
#undef uRam01718a68
#undef uRam01718a6c
#undef uRam01718a74
#undef uRam01718a78
#undef uRam01718a7c
#undef uRam01718a84
#undef uRam01718a88
#undef uRam01718a8c
#undef uRam01718a94
#undef uRam01718a98
#undef uRam01718a9c
#define DAT_016f85ac (*(int *)GIMG(0x16f85ac))
#define DAT_016f8b50 (*(uint *)GIMG(0x16f8b50))
#define DAT_016f9120 (*(float * *)GIMG(0x16f9120))

// FUN_011fbda0 @ 0x011fbda0 (SporeApp(V2).c:2243678) [frame, global_type_by_use, ramvar, vcall_this, vcall_this_explicit]
#undef DAT_016f85ac
#undef DAT_016f8b50
#undef DAT_016f9120
#undef _DAT_01718a60
#undef _DAT_01718a70
#undef _DAT_01718a80
#undef _DAT_01718a90
#undef uRam01718a64
#undef uRam01718a68
#undef uRam01718a6c
#undef uRam01718a74
#undef uRam01718a78
#undef uRam01718a7c
#undef uRam01718a84
#undef uRam01718a88
#undef uRam01718a8c
#undef uRam01718a94
#undef uRam01718a98
#undef uRam01718a9c
#define DAT_016f85ac (*(undefined4 * *)GIMG(0x16f85ac))
#define DAT_016f8b50 (*(int *)GIMG(0x16f8b50))
#define DAT_016f9120 (*(undefined4 *)GIMG(0x16f9120))
#define _DAT_01718a60 (*(undefined4 *)GIMG(0x1718a60))
#define _DAT_01718a70 (*(undefined4 *)GIMG(0x1718a70))
#define _DAT_01718a80 (*(undefined4 *)GIMG(0x1718a80))
#define _DAT_01718a90 (*(undefined4 *)GIMG(0x1718a90))
#define uRam01718a64 (*(undefined4 *)GIMG(0x1718a64))
#define uRam01718a68 (*(undefined4 *)GIMG(0x1718a68))
#define uRam01718a6c (*(undefined4 *)GIMG(0x1718a6c))
#define uRam01718a74 (*(undefined4 *)GIMG(0x1718a74))
#define uRam01718a78 (*(undefined4 *)GIMG(0x1718a78))
#define uRam01718a7c (*(undefined4 *)GIMG(0x1718a7c))
#define uRam01718a84 (*(undefined4 *)GIMG(0x1718a84))
#define uRam01718a88 (*(undefined4 *)GIMG(0x1718a88))
#define uRam01718a8c (*(undefined4 *)GIMG(0x1718a8c))
#define uRam01718a94 (*(undefined4 *)GIMG(0x1718a94))
#define uRam01718a98 (*(undefined4 *)GIMG(0x1718a98))
#define uRam01718a9c (*(undefined4 *)GIMG(0x1718a9c))
void FUN_011fbda0(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x98);
  undefined4 *puVar1;
#define auStack_98 GHIDRA_FARR(undefined1, [8], 0x98)
#define local_90 GHIDRA_FARR(undefined1, [40], 0x90)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_50 GHIDRA_FARR(float, [19], 0x50)
  
  if (DAT_016f9120 == (undefined *)0x0) {
    _DAT_01718a60 = *DAT_016f85ac;
    uRam01718a64 = DAT_016f85ac[1];
    uRam01718a68 = DAT_016f85ac[2];
    uRam01718a6c = DAT_016f85ac[3];
    _DAT_01718a70 = DAT_016f85ac[4];
    uRam01718a74 = DAT_016f85ac[5];
    uRam01718a78 = DAT_016f85ac[6];
    uRam01718a7c = DAT_016f85ac[7];
    _DAT_01718a80 = DAT_016f85ac[8];
    uRam01718a84 = DAT_016f85ac[9];
    uRam01718a88 = DAT_016f85ac[10];
    uRam01718a8c = DAT_016f85ac[0xb];
    _DAT_01718a90 = DAT_016f85ac[0xc];
    uRam01718a94 = DAT_016f85ac[0xd];
    uRam01718a98 = DAT_016f85ac[0xe];
    uRam01718a9c = DAT_016f85ac[0xf];
    puVar1 = (undefined4 *)FUN_00778060(local_50,(float *)&DAT_01718a60,DAT_016f8b50);
    _DAT_01718a60 = *puVar1;
    uRam01718a64 = puVar1[1];
    uRam01718a68 = puVar1[2];
    uRam01718a6c = puVar1[3];
    _DAT_01718a70 = puVar1[4];
    uRam01718a74 = puVar1[5];
    uRam01718a78 = puVar1[6];
    uRam01718a7c = puVar1[7];
    _DAT_01718a80 = puVar1[8];
    uRam01718a84 = puVar1[9];
    uRam01718a88 = puVar1[10];
    uRam01718a8c = puVar1[0xb];
    _DAT_01718a90 = puVar1[0xc];
    uRam01718a94 = puVar1[0xd];
    uRam01718a98 = puVar1[0xe];
    uRam01718a9c = puVar1[0xf];
    DAT_016f9120 = &DAT_01718a60;
  }
  D3DXMatrixTranspose(local_90,DAT_016f9120);
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0x3f800000;
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,auStack_98,param_2);
  return;
}
#undef auStack_98
#undef local_90
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef local_50
#undef DAT_016f85ac
#undef DAT_016f8b50
#undef DAT_016f9120
#undef _DAT_01718a60
#undef _DAT_01718a70
#undef _DAT_01718a80
#undef _DAT_01718a90
#undef uRam01718a64
#undef uRam01718a68
#undef uRam01718a6c
#undef uRam01718a74
#undef uRam01718a78
#undef uRam01718a7c
#undef uRam01718a84
#undef uRam01718a88
#undef uRam01718a8c
#undef uRam01718a94
#undef uRam01718a98
#undef uRam01718a9c
#define DAT_016f85ac (*(int *)GIMG(0x16f85ac))
#define DAT_016f8b50 (*(uint *)GIMG(0x16f8b50))
#define DAT_016f9120 (*(float * *)GIMG(0x16f9120))

// FUN_011fc040 @ 0x011fc040 (SporeApp(V2).c:2243847) [code_label, frame, global_type_by_use, vcall_this, vcall_this_explicit]
#undef DAT_016f8b10
#undef DAT_016f8b14
#undef DAT_016f8b20
#undef DAT_016f8b30
#undef _DAT_016f8b18
#undef _DAT_016f8b1c
#undef _DAT_016f8b24
#undef _DAT_016f8b28
#undef _DAT_016f8b2c
#undef _DAT_016f8b34
#undef _DAT_016f8b38
#undef _DAT_016f8b3c
#define DAT_016f8b10 (*(float *)GIMG(0x16f8b10))
#define DAT_016f8b14 (*(float *)GIMG(0x16f8b14))
#define DAT_016f8b20 (*(float *)GIMG(0x16f8b20))
#define DAT_016f8b30 (*(float *)GIMG(0x16f8b30))
#define _DAT_016f8b18 (*(undefined4 *)GIMG(0x16f8b18))
#define _DAT_016f8b1c (*(undefined4 *)GIMG(0x16f8b1c))
#define _DAT_016f8b24 (*(undefined4 *)GIMG(0x16f8b24))
#define _DAT_016f8b28 (*(undefined4 *)GIMG(0x16f8b28))
#define _DAT_016f8b2c (*(undefined4 *)GIMG(0x16f8b2c))
#define _DAT_016f8b34 (*(undefined4 *)GIMG(0x16f8b34))
#define _DAT_016f8b38 (*(undefined4 *)GIMG(0x16f8b38))
#define _DAT_016f8b3c (*(undefined4 *)GIMG(0x16f8b3c))
void FUN_011fc040(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_011fc066();
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  uVar5 = 0;
  if (DAT_016f656c == 0) {
    do {
      piVar1 = &DAT_016f6570 + uVar5;
      uVar5 = uVar5 + 1;
    } while (*piVar1 == 0);
    if (uVar5 < 8) goto LAB_011fc066;
  }
  else {
LAB_011fc066: ;
    piVar1 = (int *)(&DAT_016f656c)[uVar5];
    if (((piVar1 != (int *)0x0) && (*piVar1 != 1)) && (*piVar1 != 3)) {
      fVar2 = (float)piVar1[8];
      fVar3 = (float)piVar1[9];
      fVar4 = (float)piVar1[10];
      local_20 = DAT_016f8b10 * fVar2 + DAT_016f8b20 * fVar3 + DAT_016f8b30 * fVar4;
      fStack_1c = DAT_016f8b14 * fVar2 + _DAT_016f8b24 * fVar3 + _DAT_016f8b34 * fVar4;
      fStack_18 = _DAT_016f8b18 * fVar2 + _DAT_016f8b28 * fVar3 + _DAT_016f8b38 * fVar4;
      fStack_14 = _DAT_016f8b1c * fVar2 + _DAT_016f8b2c * fVar3 + _DAT_016f8b3c * fVar4;
      goto LAB_011fc0ee;
    }
  }
  local_20 = 0.0;
  fStack_1c = 0.0;
  fStack_18 = 0.0;
  fStack_14 = 0.0;
LAB_011fc0ee: ;
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&local_20,1);
  return;
}
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef DAT_016f8b10
#undef DAT_016f8b14
#undef DAT_016f8b20
#undef DAT_016f8b30
#undef _DAT_016f8b18
#undef _DAT_016f8b1c
#undef _DAT_016f8b24
#undef _DAT_016f8b28
#undef _DAT_016f8b2c
#undef _DAT_016f8b34
#undef _DAT_016f8b38
#undef _DAT_016f8b3c
#define DAT_016f8b10 (*(undefined4 *)GIMG(0x16f8b10))
#define DAT_016f8b14 (*(undefined4 *)GIMG(0x16f8b14))
#define DAT_016f8b20 (*(uint *)GIMG(0x16f8b20))
#define DAT_016f8b30 (*(uint *)GIMG(0x16f8b30))

// FUN_011fc120 @ 0x011fc120 (SporeApp(V2).c:2243897) [frame, global_type_by_use, vcall_this, vcall_this_explicit]
void FUN_011fc120(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x38);
  uint uVar1;
  int *piVar2;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uVar1 = 0;
  if (DAT_016f656c == 0) {
    do {
      piVar2 = &DAT_016f6570 + uVar1;
      uVar1 = uVar1 + 1;
    } while (*piVar2 == 0);
    if (7 < uVar1) {
      piVar2 = (int *)0x0;
      goto LAB_011fc151;
    }
  }
  piVar2 = (int *)(&DAT_016f656c)[uVar1];
LAB_011fc151: ;
  local_30 = 0.0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0x3f800000;
  if (((piVar2 == (int *)0x0) || (*piVar2 == 0)) || (*piVar2 == 4)) {
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0x3f800000;
    local_34 = 3.4028235e+38;
  }
  else {
    FUN_011fba40(&local_34,(float)piVar2[1]);
    uStack_1c = uStack_2c;
    uStack_18 = uStack_28;
    uStack_14 = uStack_24;
  }
  uStack_2c = uStack_1c;
  uStack_28 = uStack_18;
  uStack_24 = uStack_14;
  local_30 = local_34;
  local_20 = local_34;
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&local_30,1);
  return;
}
#undef local_34
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14

// FUN_011fc200 @ 0x011fc200
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar7 = rsqrtps(auVar6,auVar7); */
void FUN_011fc200_ghidra(undefined4 param_1, undefined4 param_2, int param_3)
{
  ghidra_unimplemented("FUN_011fc200_ghidra");
}
#if 0
  uint uVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float local_30 [5];
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  uVar1 = 0;
  if (DAT_016f656c == 0) {
    do {
      piVar2 = &DAT_016f6570 + uVar1;
      uVar1 = uVar1 + 1;
    } while (*piVar2 == 0);
    if (7 < uVar1) {
      piVar2 = (int *)0x0;
      goto LAB_011fc231;
    }
  }
  piVar2 = (int *)(&DAT_016f656c)[uVar1];
LAB_011fc231:
  if (((piVar2 == (int *)0x0) || (*piVar2 == 0)) || (*piVar2 == 4)) {
    local_30[0] = 3.4028235e+38;
  }
  else {
    if ((DAT_01718a00 & 1) == 0) {
      DAT_01718a00 = DAT_01718a00 | 1;
      DAT_017189f0 = 0.57735026;
      DAT_017189f4 = 0.57735026;
      DAT_017189f8 = 0.57735026;
      uRam017189fc = 0x3f13cd3a;
    }
    fVar3 = DAT_016f8b10 * DAT_017189f0 + DAT_016f8b20 * DAT_017189f4 + DAT_016f8b30 * DAT_017189f8;
    fVar4 = DAT_016f8b14 * DAT_017189f0 + _DAT_016f8b24 * DAT_017189f4 +
            _DAT_016f8b34 * DAT_017189f8;
    fVar5 = _DAT_016f8b18 * DAT_017189f0 + _DAT_016f8b28 * DAT_017189f4 +
            _DAT_016f8b38 * DAT_017189f8;
    fVar3 = fVar3 * fVar3;
    fVar5 = fVar5 * fVar5;
    auVar6._4_4_ = fVar3;
    auVar6._0_4_ = fVar5;
    auVar6._8_4_ = fVar3;
    auVar6._12_4_ = fVar3;
    fVar3 = fVar3 + fVar4 * fVar4 + fVar5;
    auVar7._4_4_ = fVar3;
    auVar7._0_4_ = fVar3;
    auVar7._8_4_ = fVar3;
    auVar7._12_4_ = fVar3;
    auVar7 = rsqrtps(auVar6,auVar7);
    local_30[4] = auVar7._0_4_;
    fStack_1c = auVar7._4_4_;
    fStack_18 = auVar7._8_4_;
    fStack_14 = auVar7._12_4_;
    local_30[4] = local_30[4] + (1.0 - fVar3 * local_30[4] * local_30[4]) * local_30[4] * 0.5;
    fStack_1c = fStack_1c + (1.0 - fVar3 * fStack_1c * fStack_1c) * fStack_1c * 0.5;
    fStack_18 = fStack_18 + (1.0 - fVar3 * fStack_18 * fStack_18) * fStack_18 * 0.5;
    fStack_14 = fStack_14 + (1.0 - fVar3 * fStack_14 * fStack_14) * fStack_14 * 0.5;
    local_30[4] = local_30[4] + (1.0 - fVar3 * local_30[4] * local_30[4]) * local_30[4] * 0.5;
    fStack_1c = fStack_1c + (1.0 - fVar3 * fStack_1c * fStack_1c) * fStack_1c * 0.5;
    fStack_18 = fStack_18 + (1.0 - fVar3 * fStack_18 * fStack_18) * fStack_18 * 0.5;
    fStack_14 = fStack_14 + (1.0 - fVar3 * fStack_14 * fStack_14) * fStack_14 * 0.5;
    local_30[0] = (float)piVar2[1] * local_30[4];
  }
  local_30[1] = 0.0;
  local_30[2] = 0.0;
  local_30[3] = 1.0;
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))();
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,local_30,1);
  return;
#endif

// FUN_011fc3d0 @ 0x011fc3d0 (SporeApp(V2).c:2244041) [frame, global_type_by_use, vcall_this, vcall_this_explicit]
#undef DAT_016fa5b8
#define DAT_016fa5b8 (*(undefined4 * *)GIMG(0x16fa5b8))
void FUN_011fc3d0(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x70);
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_50 = *DAT_016fa5b8;
  uStack_4c = DAT_016fa5b8[1];
  uStack_48 = DAT_016fa5b8[2];
  uStack_44 = DAT_016fa5b8[3];
  local_40 = DAT_016fa5b8[4];
  uStack_3c = DAT_016fa5b8[5];
  uStack_38 = DAT_016fa5b8[6];
  uStack_34 = DAT_016fa5b8[7];
  local_30 = DAT_016fa5b8[8];
  uStack_2c = DAT_016fa5b8[9];
  uStack_28 = DAT_016fa5b8[10];
  uStack_24 = DAT_016fa5b8[0xb];
  local_20 = DAT_016fa5b8[0xc];
  uStack_1c = DAT_016fa5b8[0xd];
  uStack_18 = DAT_016fa5b8[0xe];
  uStack_14 = DAT_016fa5b8[0xf];
  FUN_011fb950(&local_70,&local_20);
  local_60 = local_70;
  uStack_5c = uStack_6c;
  uStack_58 = uStack_68;
  uStack_54 = 0x3f800000;
  uStack_64 = 0x3f800000;
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&local_70,1);
  return;
}
#undef local_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef local_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef local_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef local_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef DAT_016fa5b8
#define DAT_016fa5b8 (*(int *)GIMG(0x16fa5b8))

// FUN_011fc470 @ 0x011fc470 (SporeApp(V2).c:2244101) [frame, global_type_by_use, vcall_this, vcall_this_explicit]
void FUN_011fc470(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  FUN_011fb230(local_20);
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,local_20,1);
  return;
}
#undef local_20

// FUN_011fc4c0 @ 0x011fc4c0
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar1 = *param_2; */
undefined4 FUN_011fc4c0(float *param_1, undefined1 (*param_2) [12])
{
  ghidra_unimplemented("FUN_011fc4c0");
  return (undefined4)0;
}
#if 0
  undefined1 auVar1 [12];
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar9;
  float fVar10;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar29;
  undefined1 in_XMM4 [16];
  undefined1 auVar18 [16];
  float fVar30;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float fVar28;
  float fVar31;
  undefined1 auVar24 [16];
  float fVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float local_80 [24];
  float local_20;
  float fStack_1c;
  float fStack_18;
  
  auVar1 = *param_2;
  fVar5 = *(float *)*param_2 * *(float *)*param_2;
  fVar9 = *(float *)(*param_2 + 4) * *(float *)(*param_2 + 4);
  fVar10 = *(float *)(*param_2 + 8) * *(float *)(*param_2 + 8);
  auVar35._0_4_ = fVar5 + fVar9 + fVar10;
  auVar35._4_4_ = auVar35._0_4_;
  auVar35._8_4_ = auVar35._0_4_;
  auVar35._12_4_ = auVar35._0_4_;
  auVar18 = rsqrtps(in_XMM4,auVar35);
  fVar16 = auVar18._0_4_;
  fVar25 = auVar18._4_4_;
  fVar27 = auVar18._8_4_;
  fVar30 = auVar18._12_4_;
  fVar16 = fVar16 + (1.0 - auVar35._0_4_ * fVar16 * fVar16) * fVar16 * 0.5;
  fVar25 = fVar25 + (1.0 - auVar35._0_4_ * fVar25 * fVar25) * fVar25 * 0.5;
  fVar27 = fVar27 + (1.0 - auVar35._0_4_ * fVar27 * fVar27) * fVar27 * 0.5;
  fVar30 = fVar30 + (1.0 - auVar35._0_4_ * fVar30 * fVar30) * fVar30 * 0.5;
  local_20 = auVar1._0_4_;
  fStack_1c = auVar1._4_4_;
  fStack_18 = auVar1._8_4_;
  local_80[0] = local_20 * (fVar16 + (1.0 - auVar35._0_4_ * fVar16 * fVar16) * fVar16 * 0.5);
  local_80[1] = fStack_1c * (fVar25 + (1.0 - auVar35._0_4_ * fVar25 * fVar25) * fVar25 * 0.5);
  local_80[2] = fStack_18 * (fVar27 + (1.0 - auVar35._0_4_ * fVar27 * fVar27) * fVar27 * 0.5);
  local_80[3] = *(float *)param_2[1] *
                (fVar30 + (1.0 - auVar35._0_4_ * fVar30 * fVar30) * fVar30 * 0.5);
  fVar16 = *(float *)*(undefined1 (*) [12])(param_2[1] + 4);
  auVar1 = *(undefined1 (*) [12])(param_2[1] + 4);
  fVar16 = fVar16 * fVar16;
  fVar25 = *(float *)param_2[2] * *(float *)param_2[2];
  auVar19._4_4_ = fVar16;
  auVar19._0_4_ = fVar25;
  auVar19._8_4_ = fVar16;
  auVar19._12_4_ = fVar16;
  auVar38._0_4_ = fVar16 + *(float *)(param_2[1] + 8) * *(float *)(param_2[1] + 8) + fVar25;
  auVar38._4_4_ = auVar38._0_4_;
  auVar38._8_4_ = auVar38._0_4_;
  auVar38._12_4_ = auVar38._0_4_;
  auVar18 = rsqrtps(auVar19,auVar38);
  fVar16 = auVar18._0_4_;
  fVar25 = auVar18._4_4_;
  fVar27 = auVar18._8_4_;
  fVar30 = auVar18._12_4_;
  fVar16 = fVar16 + (1.0 - auVar38._0_4_ * fVar16 * fVar16) * fVar16 * 0.5;
  fVar25 = fVar25 + (1.0 - auVar38._0_4_ * fVar25 * fVar25) * fVar25 * 0.5;
  fVar27 = fVar27 + (1.0 - auVar38._0_4_ * fVar27 * fVar27) * fVar27 * 0.5;
  fVar30 = fVar30 + (1.0 - auVar38._0_4_ * fVar30 * fVar30) * fVar30 * 0.5;
  local_20 = auVar1._0_4_;
  fStack_1c = auVar1._4_4_;
  fStack_18 = auVar1._8_4_;
  local_80[4] = local_20 * (fVar16 + (1.0 - auVar38._0_4_ * fVar16 * fVar16) * fVar16 * 0.5);
  local_80[5] = fStack_1c * (fVar25 + (1.0 - auVar38._0_4_ * fVar25 * fVar25) * fVar25 * 0.5);
  local_80[6] = fStack_18 * (fVar27 + (1.0 - auVar38._0_4_ * fVar27 * fVar27) * fVar27 * 0.5);
  local_80[7] = *(float *)(param_2[2] + 4) *
                (fVar30 + (1.0 - auVar38._0_4_ * fVar30 * fVar30) * fVar30 * 0.5);
  fVar16 = *(float *)*(undefined1 (*) [12])(param_2[2] + 8);
  auVar1 = *(undefined1 (*) [12])(param_2[2] + 8);
  fVar16 = fVar16 * fVar16;
  fVar25 = *(float *)(param_2[3] + 4) * *(float *)(param_2[3] + 4);
  auVar20._4_4_ = fVar16;
  auVar20._0_4_ = fVar25;
  auVar20._8_4_ = fVar16;
  auVar20._12_4_ = fVar16;
  auVar11._0_4_ = fVar16 + *(float *)param_2[3] * *(float *)param_2[3] + fVar25;
  auVar11._4_4_ = auVar11._0_4_;
  auVar11._8_4_ = auVar11._0_4_;
  auVar11._12_4_ = auVar11._0_4_;
  auVar18 = rsqrtps(auVar20,auVar11);
  fVar16 = auVar18._0_4_;
  fVar25 = auVar18._4_4_;
  fVar27 = auVar18._8_4_;
  fVar30 = auVar18._12_4_;
  fVar16 = fVar16 + (1.0 - auVar11._0_4_ * fVar16 * fVar16) * fVar16 * 0.5;
  fVar25 = fVar25 + (1.0 - auVar11._0_4_ * fVar25 * fVar25) * fVar25 * 0.5;
  fVar27 = fVar27 + (1.0 - auVar11._0_4_ * fVar27 * fVar27) * fVar27 * 0.5;
  fVar30 = fVar30 + (1.0 - auVar11._0_4_ * fVar30 * fVar30) * fVar30 * 0.5;
  local_20 = auVar1._0_4_;
  fStack_1c = auVar1._4_4_;
  fStack_18 = auVar1._8_4_;
  local_80[8] = local_20 * (fVar16 + (1.0 - auVar11._0_4_ * fVar16 * fVar16) * fVar16 * 0.5);
  local_80[9] = fStack_1c * (fVar25 + (1.0 - auVar11._0_4_ * fVar25 * fVar25) * fVar25 * 0.5);
  local_80[10] = fStack_18 * (fVar27 + (1.0 - auVar11._0_4_ * fVar27 * fVar27) * fVar27 * 0.5);
  local_80[0xb] =
       *(float *)(param_2[3] + 8) *
       (fVar30 + (1.0 - auVar11._0_4_ * fVar30 * fVar30) * fVar30 * 0.5);
  fVar16 = *(float *)(param_2[2] + 8) * *(float *)(param_2[2] + 8);
  fVar25 = *(float *)param_2[3] * *(float *)param_2[3];
  fVar27 = *(float *)(param_2[3] + 4) * *(float *)(param_2[3] + 4);
  auVar12._0_4_ = fVar16 + fVar25 + fVar27;
  auVar12._4_4_ = fVar25 + fVar16 + fVar16;
  auVar12._8_4_ = fVar27 + fVar16 + fVar16;
  auVar12._12_4_ = *(float *)(param_2[3] + 8) * *(float *)(param_2[3] + 8) + fVar16 + fVar16;
  auVar21._4_4_ = auVar12._0_4_;
  auVar21._0_4_ = auVar12._0_4_;
  auVar21._8_4_ = auVar12._0_4_;
  auVar21._12_4_ = auVar12._0_4_;
  auVar18 = rsqrtps(auVar12,auVar21);
  fVar25 = auVar18._8_4_;
  fVar25 = fVar25 + (1.0 - auVar12._0_4_ * fVar25 * fVar25) * fVar25 * 0.5;
  fVar16 = *(float *)(param_2[1] + 4) * *(float *)(param_2[1] + 4);
  fVar27 = *(float *)param_2[2] * *(float *)param_2[2];
  auVar33._4_4_ = fVar16;
  auVar33._0_4_ = fVar27;
  auVar33._8_4_ = fVar16;
  auVar33._12_4_ = fVar16;
  auVar13._0_4_ = fVar16 + *(float *)(param_2[1] + 8) * *(float *)(param_2[1] + 8) + fVar27;
  auVar13._4_4_ = auVar13._0_4_;
  auVar13._8_4_ = auVar13._0_4_;
  auVar13._12_4_ = auVar13._0_4_;
  auVar18 = rsqrtps(auVar33,auVar13);
  fVar27 = auVar18._4_4_;
  fVar27 = fVar27 + (1.0 - auVar13._0_4_ * fVar27 * fVar27) * fVar27 * 0.5;
  auVar34._4_4_ = fVar5;
  auVar34._0_4_ = fVar10;
  auVar34._8_4_ = fVar5;
  auVar34._12_4_ = fVar5;
  auVar18._0_4_ = fVar5 + fVar9 + fVar10;
  auVar18._4_4_ = auVar18._0_4_;
  auVar18._8_4_ = auVar18._0_4_;
  auVar18._12_4_ = auVar18._0_4_;
  auVar35 = rsqrtps(auVar34,auVar18);
  fVar16 = auVar35._0_4_;
  fVar16 = fVar16 + (1.0 - auVar18._0_4_ * fVar16 * fVar16) * fVar16 * 0.5;
  local_80[0xc] = 0.0;
  local_80[0xd] = 0.0;
  if ((float)(~-(uint)(auVar18._0_4_ == 0.0) &
             (uint)(auVar18._0_4_ *
                   (fVar16 + (1.0 - auVar18._0_4_ * fVar16 * fVar16) * fVar16 * 0.5))) <= 0.0) {
LAB_011fc917:
    pfVar2 = local_80 + 4;
    pfVar3 = local_80 + 8;
    pfVar4 = local_80;
    goto LAB_011fc923;
  }
  if ((float)(~-(uint)(auVar13._0_4_ == 0.0) &
             (uint)(auVar13._0_4_ *
                   (fVar27 + (1.0 - auVar13._0_4_ * fVar27 * fVar27) * fVar27 * 0.5))) <= 0.0) {
LAB_011fc909:
    pfVar2 = local_80 + 8;
    pfVar3 = local_80;
    pfVar4 = local_80 + 4;
  }
  else {
    if (0.0 < (float)(~-(uint)(auVar12._0_4_ == 0.0) &
                     (uint)(auVar12._0_4_ *
                           (fVar25 + (1.0 - auVar12._0_4_ * fVar25 * fVar25) * fVar25 * 0.5)))) {
      fVar16 = local_80[0] * local_80[4] + local_80[1] * local_80[5] + local_80[2] * local_80[6];
      auVar14._4_4_ = fVar16;
      auVar14._0_4_ = fVar16;
      auVar14._8_4_ = fVar16;
      auVar14._12_4_ = fVar16;
      fVar5 = local_80[8] * local_80[0] + local_80[9] * local_80[1] + local_80[10] * local_80[2];
      auVar22._4_4_ = fVar5;
      auVar22._0_4_ = fVar5;
      auVar22._8_4_ = fVar5;
      auVar22._12_4_ = fVar5;
      fVar9 = local_80[4] * local_80[8] + local_80[5] * local_80[9] + local_80[6] * local_80[10];
      auVar36._4_4_ = fVar9;
      auVar36._0_4_ = fVar9;
      auVar36._8_4_ = fVar9;
      auVar36._12_4_ = fVar9;
      auVar37._0_4_ = fVar16 * -1.0;
      auVar37._4_4_ = fVar16 * -1.0;
      auVar37._8_4_ = fVar16 * -1.0;
      auVar37._12_4_ = fVar16 * -1.0;
      auVar38 = maxps(auVar37,auVar14);
      auVar6._0_4_ = fVar9 * -1.0;
      auVar6._4_4_ = fVar9 * -1.0;
      auVar6._8_4_ = fVar9 * -1.0;
      auVar6._12_4_ = fVar9 * -1.0;
      auVar15._0_4_ = fVar5 * -1.0;
      auVar15._4_4_ = fVar5 * -1.0;
      auVar15._8_4_ = fVar5 * -1.0;
      auVar15._12_4_ = fVar5 * -1.0;
      auVar18 = maxps(auVar6,auVar36);
      auVar35 = maxps(auVar15,auVar22);
      if (auVar35._4_4_ <= auVar18._0_4_) {
        if (auVar35._4_4_ < auVar38._8_4_) goto LAB_011fc909;
      }
      else if (auVar18._0_4_ < auVar38._8_4_) goto LAB_011fc917;
    }
    pfVar2 = local_80;
    pfVar3 = local_80 + 4;
    pfVar4 = local_80 + 8;
  }
LAB_011fc923:
  fVar16 = *pfVar2;
  fVar5 = *pfVar3;
  fVar27 = pfVar2[1] * pfVar3[2] - pfVar3[1] * pfVar2[2];
  fVar10 = pfVar2[2] * fVar5 - pfVar3[2] * fVar16;
  fVar25 = fVar16 * pfVar3[1] - fVar5 * pfVar2[1];
  fVar9 = fVar27 * fVar27;
  auVar23._4_4_ = fVar9;
  auVar23._0_4_ = fVar25 * fVar25;
  auVar23._8_4_ = fVar9;
  auVar23._12_4_ = fVar9;
  auVar7._0_4_ = fVar9 + fVar10 * fVar10 + fVar25 * fVar25;
  auVar7._4_4_ = auVar7._0_4_;
  auVar7._8_4_ = auVar7._0_4_;
  auVar7._12_4_ = auVar7._0_4_;
  auVar18 = rsqrtps(auVar23,auVar7);
  fVar9 = auVar18._0_4_;
  fVar30 = auVar18._4_4_;
  fVar28 = auVar18._8_4_;
  fVar31 = auVar18._12_4_;
  fVar9 = fVar9 + (1.0 - auVar7._0_4_ * fVar9 * fVar9) * fVar9 * 0.5;
  fVar30 = fVar30 + (1.0 - auVar7._0_4_ * fVar30 * fVar30) * fVar30 * 0.5;
  fVar28 = fVar28 + (1.0 - auVar7._0_4_ * fVar28 * fVar28) * fVar28 * 0.5;
  fVar31 = fVar31 + (1.0 - auVar7._0_4_ * fVar31 * fVar31) * fVar31 * 0.5;
  fVar27 = fVar27 * (fVar9 + (1.0 - auVar7._0_4_ * fVar9 * fVar9) * fVar9 * 0.5);
  fVar10 = fVar10 * (fVar30 + (1.0 - auVar7._0_4_ * fVar30 * fVar30) * fVar30 * 0.5);
  fVar25 = fVar25 * (fVar28 + (1.0 - auVar7._0_4_ * fVar28 * fVar28) * fVar28 * 0.5);
  *pfVar4 = fVar27;
  pfVar4[1] = fVar10;
  pfVar4[2] = fVar25;
  pfVar4[3] = (fVar16 * fVar5 - fVar5 * fVar16) *
              (fVar31 + (1.0 - auVar7._0_4_ * fVar31 * fVar31) * fVar31 * 0.5);
  fVar16 = *pfVar2;
  fVar30 = fVar10 * pfVar2[2] - pfVar2[1] * fVar25;
  fVar28 = fVar25 * fVar16 - pfVar2[2] * fVar27;
  fVar31 = fVar27 * pfVar2[1] - fVar16 * fVar10;
  fVar5 = fVar30 * fVar30;
  auVar24._4_4_ = fVar5;
  auVar24._0_4_ = fVar31 * fVar31;
  auVar24._8_4_ = fVar5;
  auVar24._12_4_ = fVar5;
  auVar8._0_4_ = fVar5 + fVar28 * fVar28 + fVar31 * fVar31;
  auVar8._4_4_ = auVar8._0_4_;
  auVar8._8_4_ = auVar8._0_4_;
  auVar8._12_4_ = auVar8._0_4_;
  auVar18 = rsqrtps(auVar24,auVar8);
  fVar17 = auVar18._0_4_;
  fVar26 = auVar18._4_4_;
  fVar29 = auVar18._8_4_;
  fVar32 = auVar18._12_4_;
  fVar17 = fVar17 + (1.0 - auVar8._0_4_ * fVar17 * fVar17) * fVar17 * 0.5;
  fVar26 = fVar26 + (1.0 - auVar8._0_4_ * fVar26 * fVar26) * fVar26 * 0.5;
  fVar29 = fVar29 + (1.0 - auVar8._0_4_ * fVar29 * fVar29) * fVar29 * 0.5;
  fVar32 = fVar32 + (1.0 - auVar8._0_4_ * fVar32 * fVar32) * fVar32 * 0.5;
  fVar5 = *(float *)param_2[4];
  fVar9 = *(float *)(param_2[4] + 4);
  fVar10 = *(float *)(param_2[4] + 8);
  fVar25 = *(float *)param_2[5];
  *pfVar3 = fVar30 * (fVar17 + (1.0 - auVar8._0_4_ * fVar17 * fVar17) * fVar17 * 0.5);
  pfVar3[1] = fVar28 * (fVar26 + (1.0 - auVar8._0_4_ * fVar26 * fVar26) * fVar26 * 0.5);
  pfVar3[2] = fVar31 * (fVar29 + (1.0 - auVar8._0_4_ * fVar29 * fVar29) * fVar29 * 0.5);
  pfVar3[3] = (fVar27 * fVar16 - fVar16 * fVar27) *
              (fVar32 + (1.0 - auVar8._0_4_ * fVar32 * fVar32) * fVar32 * 0.5);
  *param_1 = local_80[0];
  param_1[1] = local_80[1];
  param_1[2] = local_80[2];
  param_1[3] = local_80[3];
  param_1[4] = local_80[4];
  param_1[5] = local_80[5];
  param_1[6] = local_80[6];
  param_1[7] = local_80[7];
  param_1[8] = local_80[8];
  param_1[9] = local_80[9];
  param_1[10] = local_80[10];
  param_1[0xb] = local_80[0xb];
  param_1[0xc] = fVar5;
  param_1[0xd] = fVar9;
  param_1[0xe] = fVar10;
  param_1[0xf] = fVar25;
  return;
#endif

// FUN_011fca60 @ 0x011fca60 (SporeApp(V2).c:2244434) [code_label, frame, ramvar]
#undef DAT_016f85ac
#undef DAT_016f8b50
#undef DAT_016f8cf4
#undef DAT_016f9120
#undef _DAT_01718a20
#undef _DAT_01718a30
#undef _DAT_01718a40
#undef _DAT_01718a50
#undef _DAT_01718a60
#undef _DAT_01718a70
#undef _DAT_01718a80
#undef _DAT_01718a90
#undef uRam01718a24
#undef uRam01718a28
#undef uRam01718a2c
#undef uRam01718a34
#undef uRam01718a38
#undef uRam01718a3c
#undef uRam01718a44
#undef uRam01718a48
#undef uRam01718a4c
#undef uRam01718a54
#undef uRam01718a58
#undef uRam01718a5c
#undef uRam01718a64
#undef uRam01718a68
#undef uRam01718a6c
#undef uRam01718a74
#undef uRam01718a78
#undef uRam01718a7c
#undef uRam01718a84
#undef uRam01718a88
#undef uRam01718a8c
#undef uRam01718a94
#undef uRam01718a98
#undef uRam01718a9c
#define DAT_016f85ac (*(undefined4 *)GIMG(0x16f85ac))
#define DAT_016f8b50 (*(int *)GIMG(0x16f8b50))
#define DAT_016f8cf4 (*(int *)GIMG(0x16f8cf4))
#define DAT_016f9120 (*(undefined4 *)GIMG(0x16f9120))
#define _DAT_01718a20 (*(undefined4 *)GIMG(0x1718a20))
#define _DAT_01718a30 (*(undefined4 *)GIMG(0x1718a30))
#define _DAT_01718a40 (*(undefined4 *)GIMG(0x1718a40))
#define _DAT_01718a50 (*(undefined4 *)GIMG(0x1718a50))
#define _DAT_01718a60 (*(undefined4 *)GIMG(0x1718a60))
#define _DAT_01718a70 (*(undefined4 *)GIMG(0x1718a70))
#define _DAT_01718a80 (*(undefined4 *)GIMG(0x1718a80))
#define _DAT_01718a90 (*(undefined4 *)GIMG(0x1718a90))
#define uRam01718a24 (*(undefined4 *)GIMG(0x1718a24))
#define uRam01718a28 (*(undefined4 *)GIMG(0x1718a28))
#define uRam01718a2c (*(undefined4 *)GIMG(0x1718a2c))
#define uRam01718a34 (*(undefined4 *)GIMG(0x1718a34))
#define uRam01718a38 (*(undefined4 *)GIMG(0x1718a38))
#define uRam01718a3c (*(undefined4 *)GIMG(0x1718a3c))
#define uRam01718a44 (*(undefined4 *)GIMG(0x1718a44))
#define uRam01718a48 (*(undefined4 *)GIMG(0x1718a48))
#define uRam01718a4c (*(undefined4 *)GIMG(0x1718a4c))
#define uRam01718a54 (*(undefined4 *)GIMG(0x1718a54))
#define uRam01718a58 (*(undefined4 *)GIMG(0x1718a58))
#define uRam01718a5c (*(undefined4 *)GIMG(0x1718a5c))
#define uRam01718a64 (*(undefined4 *)GIMG(0x1718a64))
#define uRam01718a68 (*(undefined4 *)GIMG(0x1718a68))
#define uRam01718a6c (*(undefined4 *)GIMG(0x1718a6c))
#define uRam01718a74 (*(undefined4 *)GIMG(0x1718a74))
#define uRam01718a78 (*(undefined4 *)GIMG(0x1718a78))
#define uRam01718a7c (*(undefined4 *)GIMG(0x1718a7c))
#define uRam01718a84 (*(undefined4 *)GIMG(0x1718a84))
#define uRam01718a88 (*(undefined4 *)GIMG(0x1718a88))
#define uRam01718a8c (*(undefined4 *)GIMG(0x1718a8c))
#define uRam01718a94 (*(undefined4 *)GIMG(0x1718a94))
#define uRam01718a98 (*(undefined4 *)GIMG(0x1718a98))
#define uRam01718a9c (*(undefined4 *)GIMG(0x1718a9c))
void FUN_011fca60(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_011fcbad();
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 (*pauVar6) [12];
#define local_50 GHIDRA_FARR(float, [19], 0x50)
  
  pauVar6 = DAT_016f9114;
  if (DAT_016f9114 == (undefined1 (*) [12])0x0) {
    if (DAT_016f8b50 == 3) {
      pauVar6 = DAT_016f8cf4;
      if (DAT_016f8cf4 != (undefined1 (*) [12])0x0) goto LAB_011fcbad;
      pauVar6 = DAT_016f9120;
      if (DAT_016f9120 == (undefined1 (*) [12])0x0) {
        namespace_rwg_D3D9MatrixInvertOrthoNormalized((float *)&DAT_01718a60,DAT_016f85ac);
        DAT_016f9120 = (undefined1 (*) [12])&DAT_01718a60;
        pauVar6 = (undefined1 (*) [12])&DAT_01718a60;
      }
    }
    else {
      if (DAT_016f8b50 == 4) {
        DAT_016f9120 = (undefined1 (*) [12])&DAT_01718aa0;
        DAT_016f9114 = (undefined1 (*) [12])&DAT_01718aa0;
        goto LAB_011fcace;
      }
      if (DAT_016f9120 == (undefined1 (*) [12])0x0) {
        puVar5 = (undefined4 *)rw_math_vpu_InverseGeneric3x3(local_50,local_50,DAT_016f85ac);
        _DAT_01718a60 = *puVar5;
        uRam01718a64 = puVar5[1];
        uRam01718a68 = puVar5[2];
        uRam01718a6c = puVar5[3];
        _DAT_01718a70 = puVar5[4];
        uRam01718a74 = puVar5[5];
        uRam01718a78 = puVar5[6];
        uRam01718a7c = puVar5[7];
        _DAT_01718a80 = puVar5[8];
        uRam01718a84 = puVar5[9];
        uRam01718a88 = puVar5[10];
        uRam01718a8c = puVar5[0xb];
        _DAT_01718a90 = puVar5[0xc];
        uRam01718a94 = puVar5[0xd];
        uRam01718a98 = puVar5[0xe];
        uRam01718a9c = puVar5[0xf];
        DAT_016f9120 = (undefined1 (*) [12])&DAT_01718a60;
      }
      puVar5 = (undefined4 *)FUN_011fc4c0(local_50,DAT_016f9120);
      _DAT_01718a20 = *puVar5;
      uRam01718a24 = puVar5[1];
      uRam01718a28 = puVar5[2];
      uRam01718a2c = puVar5[3];
      _DAT_01718a30 = puVar5[4];
      uRam01718a34 = puVar5[5];
      uRam01718a38 = puVar5[6];
      uRam01718a3c = puVar5[7];
      _DAT_01718a40 = puVar5[8];
      uRam01718a44 = puVar5[9];
      uRam01718a48 = puVar5[10];
      uRam01718a4c = puVar5[0xb];
      _DAT_01718a50 = puVar5[0xc];
      uRam01718a54 = puVar5[0xd];
      uRam01718a58 = puVar5[0xe];
      uRam01718a5c = puVar5[0xf];
      pauVar6 = (undefined1 (*) [12])&DAT_01718a20;
    }
  }
  DAT_016f9114 = pauVar6;
  pauVar6 = DAT_016f9114;
  if (DAT_016f9114 == (undefined1 (*) [12])&DAT_01718aa0) {
LAB_011fcace: ;
    uVar1 = *param_2;
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    *param_1 = uVar1;
    param_1[1] = param_1[1];
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    uVar4 = param_2[1];
    *param_1 = uVar1;
    param_1[1] = uVar4;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    uVar2 = param_2[2];
    *param_1 = uVar1;
    param_1[1] = uVar4;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    return;
  }
LAB_011fcbad: ;
  D3DXVec3TransformNormal(param_1,param_2,pauVar6);
  return;
}
#undef local_50
#undef DAT_016f85ac
#undef DAT_016f8b50
#undef DAT_016f8cf4
#undef DAT_016f9120
#undef _DAT_01718a20
#undef _DAT_01718a30
#undef _DAT_01718a40
#undef _DAT_01718a50
#undef _DAT_01718a60
#undef _DAT_01718a70
#undef _DAT_01718a80
#undef _DAT_01718a90
#undef uRam01718a24
#undef uRam01718a28
#undef uRam01718a2c
#undef uRam01718a34
#undef uRam01718a38
#undef uRam01718a3c
#undef uRam01718a44
#undef uRam01718a48
#undef uRam01718a4c
#undef uRam01718a54
#undef uRam01718a58
#undef uRam01718a5c
#undef uRam01718a64
#undef uRam01718a68
#undef uRam01718a6c
#undef uRam01718a74
#undef uRam01718a78
#undef uRam01718a7c
#undef uRam01718a84
#undef uRam01718a88
#undef uRam01718a8c
#undef uRam01718a94
#undef uRam01718a98
#undef uRam01718a9c
#define DAT_016f85ac (*(int *)GIMG(0x16f85ac))
#define DAT_016f8b50 (*(uint *)GIMG(0x16f8b50))
#define DAT_016f8cf4 (*(undefined4 *)GIMG(0x16f8cf4))
#define DAT_016f9120 (*(float * *)GIMG(0x16f9120))

// FUN_011fcc70 @ 0x011fcc70 (SporeApp(V2).c:2244582) [frame, global_type_by_use, vcall_this, vcall_this_explicit]
#undef DAT_016fa5b8
#define DAT_016fa5b8 (*(undefined4 * *)GIMG(0x16fa5b8))
void FUN_011fcc70(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x70);
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_50 = *DAT_016fa5b8;
  uStack_4c = DAT_016fa5b8[1];
  uStack_48 = DAT_016fa5b8[2];
  uStack_44 = DAT_016fa5b8[3];
  local_40 = DAT_016fa5b8[4];
  uStack_3c = DAT_016fa5b8[5];
  uStack_38 = DAT_016fa5b8[6];
  uStack_34 = DAT_016fa5b8[7];
  local_30 = DAT_016fa5b8[8];
  uStack_2c = DAT_016fa5b8[9];
  uStack_28 = DAT_016fa5b8[10];
  uStack_24 = DAT_016fa5b8[0xb];
  local_20 = DAT_016fa5b8[0xc];
  uStack_1c = DAT_016fa5b8[0xd];
  uStack_18 = DAT_016fa5b8[0xe];
  uStack_14 = DAT_016fa5b8[0xf];
  FUN_011fca60(&local_70,&local_30);
  local_60 = local_70;
  uStack_5c = uStack_6c;
  uStack_58 = uStack_68;
  uStack_54 = 0x3f800000;
  uStack_64 = 0x3f800000;
  if (param_3 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&local_70,1);
  return;
}
#undef local_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef local_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef local_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef local_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef local_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef DAT_016fa5b8
#define DAT_016fa5b8 (*(int *)GIMG(0x16fa5b8))

// FUN_011fcd10 @ 0x011fcd10 (SporeApp(V2).c:2244642)
uint FUN_011fcd10(int param_1, int *param_2)
{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  uint local_8;
  
  piVar4 = param_2;
  uVar6 = (uint)*(byte *)(param_1 + 0x11);
  pbVar8 = (byte *)(param_1 + 0x12);
  uVar5 = 0;
  if (*(char *)((int)param_2 + 0x11) != '\0') {
    param_2 = (int *)(param_1 + 0x34);
    local_8 = 0;
    do {
      uVar3 = *(uint *)(&DAT_0171a108 + uVar6 * 4);
      if (uVar3 != 0) {
        uVar5 = uVar5 | uVar3;
        iVar7 = 0;
        bVar2 = *(byte *)((int)piVar4 + 0x11);
        while ((uVar6 != bVar2 && (bVar2 != 0))) {
          iVar1 = iVar7 + 0x12;
          iVar7 = iVar7 + 1;
          bVar2 = *(byte *)(iVar1 + (int)piVar4);
        }
        if ((*(char *)(iVar7 + 0x11 + (int)piVar4) == '\0') || (*param_2 != piVar4[iVar7 + 0xd])) {
          local_8 = local_8 | uVar3;
        }
      }
      uVar6 = (uint)*pbVar8;
      param_2 = param_2 + 1;
      pbVar8 = pbVar8 + 1;
    } while (uVar6 != 0);
    *(uint *)(param_1 + 0xb4) = uVar5;
    return local_8;
  }
  do {
    iVar7 = uVar6 * 4;
    uVar6 = (uint)*pbVar8;
    uVar5 = uVar5 | *(uint *)(&DAT_0171a108 + iVar7);
    pbVar8 = pbVar8 + 1;
  } while (uVar6 != 0);
  *(uint *)(param_1 + 0xb4) = uVar5;
  return uVar5;
}

// FUN_011fce20 @ 0x011fce20 (SporeApp(V2).c:2244721)
uint FUN_011fce20(byte *param_1, byte *param_2)
{
  int iVar1;
  byte bVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint local_4;
  uint uVar5;
  
  pbVar3 = param_2;
  bVar4 = *param_1;
  uVar8 = 0;
  pbVar7 = param_1 + 1;
  if (*param_2 != 0) {
    param_2 = param_1 + 0x20;
    local_4 = 0;
    do {
      uVar5 = *(uint *)(&DAT_0171b538 + (uint)bVar4 * 4);
      if (uVar5 != 0) {
        uVar8 = uVar8 | uVar5;
        iVar6 = 0;
        bVar2 = *pbVar3;
        while ((bVar4 != bVar2 && (bVar2 != 0))) {
          iVar1 = iVar6 + 1;
          iVar6 = iVar6 + 1;
          bVar2 = pbVar3[iVar1];
        }
        if ((pbVar3[iVar6] == 0) || (*(int *)param_2 != *(int *)(pbVar3 + iVar6 * 4 + 0x20))) {
          local_4 = local_4 | uVar5;
        }
      }
      bVar4 = *pbVar7;
      param_2 = param_2 + 4;
      pbVar7 = pbVar7 + 1;
    } while (bVar4 != 0);
    *(uint *)(param_1 + 0xa0) = uVar8;
    return local_4;
  }
  do {
    uVar5 = (uint)bVar4;
    bVar4 = *pbVar7;
    uVar8 = uVar8 | *(uint *)(&DAT_0171b538 + uVar5 * 4);
    pbVar7 = pbVar7 + 1;
  } while (bVar4 != 0);
  *(uint *)(param_1 + 0xa0) = uVar8;
  return uVar8;
}

// FUN_011fcee0 @ 0x011fcee0 (SporeApp(V2).c:2244775) [ci_lift, vcall_unknown_this]
void FUN_011fcee0_ghidra(byte *param_1, uint param_2)
{
  byte bVar1;
  byte *pbVar3;
  uint uVar2;
  
  bVar1 = *param_1;
  pbVar3 = param_1 + 0x20;
  do {
    uVar2 = (uint)bVar1;
    if ((*(uint *)(&DAT_0171b538 + uVar2 * 4) & param_2) != 0) {
      (**(code **)(&DAT_0171b938 + uVar2 * 4))(uVar2,param_2,*(undefined4 *)pbVar3);
    }
    bVar1 = param_1[1];
    pbVar3 = pbVar3 + 4;
    param_1 = param_1 + 1;
  } while (bVar1 != 0);
  return;
}

// FUN_011fd3a0 @ 0x011fd3a0 (SporeApp(V2).c:2245001) [ci_lift, frame, global_type_by_use, vcall_this_explicit, vcall_unknown_this]
void FUN_011fd3a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
#define uStack_c GHIDRA_FVAR(undefined1, 0xc)
#define uStack_b GHIDRA_FVAR(undefined1, 0xb)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
  
  puVar2 = (ushort *)(param_1 + 8);
  uVar1 = *(ushort *)(param_1 + 8);
  while (uVar1 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x1b4))
              (DAT_016f89d0,(char)puVar2[1],(&DAT_016f65a8)[uVar1],*(undefined1 *)((int)puVar2 + 3))
    ;
    puVar2 = puVar2 + 2;
    uVar1 = *puVar2;
  }
  puVar3 = puVar2 + 2;
  uVar1 = puVar2[2];
  while (uVar1 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x1bc))
              (DAT_016f89d0,(char)puVar3[1],(&DAT_016f65a8)[uVar1],*(undefined1 *)((int)puVar3 + 3))
    ;
    puVar3 = puVar3 + 2;
    uVar1 = *puVar3;
  }
  puVar2 = puVar3 + 2;
  uVar1 = puVar3[2];
  while (uVar1 != 0) {
    (**(code **)(*DAT_016f89d0 + 0x1c4))
              (DAT_016f89d0,(char)puVar2[1],(&DAT_016f65a8)[uVar1],*(undefined1 *)((int)puVar2 + 3))
    ;
    puVar2 = puVar2 + 2;
    uVar1 = *puVar2;
  }
  uVar1 = puVar2[4];
  puVar2 = puVar2 + 2;
  while (uVar1 != 0) {
    uVar1 = puVar2[2];
    if ((uVar1 < 0x400) || (0x7ff < uVar1)) {
      (**(code **)puVar2)((char)puVar2[3],*(undefined1 *)((int)puVar2 + 7),0);
    }
    else {
      uStack_b = *(undefined1 *)((int)puVar2 + 7);
      uStack_c = (undefined1)puVar2[3];
      uStack_8 = (&DAT_016fa5ec)[(uint)uVar1 * 8];
      uStack_4 = 0;
      (**(code **)puVar2)(&uStack_c);
    }
    uVar1 = puVar2[6];
    puVar2 = puVar2 + 4;
  }
  return;
}
#undef uStack_c
#undef uStack_b
#undef uStack_8
#undef uStack_4

// FUN_011fd4d0 @ 0x011fd4d0 (SporeApp(V2).c:2245061)
#undef DAT_016f89f8
#define DAT_016f89f8 (*(undefined *)GIMG(0x16f89f8))
void FUN_011fd4d0(void)
{
  int *piVar1;
  
  piVar1 = DAT_016f65ac;
  if (((byte)DAT_016f89f8 & 2) != 0) {
    FUN_011fd6f0(*DAT_016f65ac);
    FUN_011fd0c0((int)piVar1);
    return;
  }
  FUN_011fcf20((int)DAT_016f65ac);
  return;
}
#undef DAT_016f89f8
#define DAT_016f89f8 (*(undefined4 *)GIMG(0x16f89f8))

// FUN_011fd500 @ 0x011fd500 (SporeApp(V2).c:2245078)
#undef DAT_016f89f8
#define DAT_016f89f8 (*(undefined *)GIMG(0x16f89f8))
void FUN_011fd500(void)
{
  int *piVar1;
  
  piVar1 = DAT_016f65b0;
  if (((byte)DAT_016f89f8 & 4) != 0) {
    FUN_011fd730(*DAT_016f65b0);
    FUN_011fd3a0((int)piVar1);
    return;
  }
  FUN_011fd1f0((int)DAT_016f65b0);
  return;
}
#undef DAT_016f89f8
#define DAT_016f89f8 (*(undefined4 *)GIMG(0x16f89f8))

// FUN_011fd530 @ 0x011fd530 (SporeApp(V2).c:2245095)
#undef DAT_015d0938
#define DAT_015d0938 (*(uint *)GIMG(0x15d0938))
undefined4 FUN_011fd530(void *this, int param_1, uint param_2)
{
  LPVOID pvVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  *(int *)this = param_1;
  *(uint *)((int)this + 4) = param_2;
  *(uint *)((int)this + 0xc) = param_2;
  pvVar1 = VirtualAlloc((LPVOID)0x0,(param_1 + 2) * DAT_015d0938,0x102000,4);
  *(LPVOID *)((int)this + 8) = pvVar1;
  if (pvVar1 != (LPVOID)0x0) {
    uVar3 = (param_1 + 2) * param_2;
    pvVar1 = VirtualAlloc(pvVar1,uVar3,0x101000,4);
    if (pvVar1 != (LPVOID)0x0) {
      puVar4 = *(undefined4 **)((int)this + 8);
      for (uVar2 = uVar3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar4 = 0;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      uVar3 = 0;
      *(uint *)((int)this + 0x10) = param_1 * param_2 + *(int *)((int)this + 8);
      if (param_2 != 0) {
        do {
          *(short *)(*(int *)((int)this + 0x10) + uVar3 * 2) = ((short)param_2 - (short)uVar3) + -1;
          uVar3 = uVar3 + 1;
        } while (uVar3 < param_2);
      }
      return 1;
    }
  }
  return 0;
}
#undef DAT_015d0938
#define DAT_015d0938 (*(int *)GIMG(0x15d0938))

// FUN_011fd5d0 @ 0x011fd5d0 (SporeApp(V2).c:2245137)
#undef DAT_015d0938
#define DAT_015d0938 (*(uint *)GIMG(0x15d0938))
void FUN_011fd5d0(int *param_1)
{
  if ((LPVOID)param_1[2] != (LPVOID)0x0) {
    VirtualFree((LPVOID)param_1[2],(*param_1 + 2) * DAT_015d0938,0xc000);
    param_1[2] = 0;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}
#undef DAT_015d0938
#define DAT_015d0938 (*(int *)GIMG(0x15d0938))

// FUN_011fd610 @ 0x011fd610 (SporeApp(V2).c:2245153)
#undef DAT_015d0938
#define DAT_015d0938 (*(uint *)GIMG(0x15d0938))
int FUN_011fd610(int *param_1)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  iVar2 = 0;
  if (param_1[3] != 0) {
    iVar2 = param_1[3] + -1;
    param_1[3] = iVar2;
    return (uint)*(ushort *)(param_1[4] + iVar2 * 2) * *param_1 + param_1[2];
  }
  uVar1 = param_1[1];
  if (uVar1 < DAT_015d0938) {
    uVar5 = (uVar1 >> 1) + 1;
    uVar4 = uVar5 + uVar1;
    if (DAT_015d0938 < uVar5 + uVar1) {
      uVar5 = DAT_015d0938 - uVar1;
      uVar4 = DAT_015d0938;
    }
    param_1[1] = uVar4;
    param_1[3] = uVar5;
    VirtualAlloc((LPVOID)param_1[2],(*param_1 + 2) * uVar4,0x101000,4);
    uVar3 = 0;
    param_1[4] = *param_1 * uVar4 + param_1[2];
    if (uVar5 != 0) {
      do {
        *(short *)(param_1[4] + uVar3 * 2) = ((short)uVar4 - (short)uVar3) + -1;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar5);
    }
    param_1[3] = param_1[3] + -1;
    iVar2 = *param_1 * uVar1 + param_1[2];
  }
  return iVar2;
}
#undef DAT_015d0938
#define DAT_015d0938 (*(int *)GIMG(0x15d0938))

// FUN_011fd770 @ 0x011fd770 (SporeApp(V2).c:2245259)
#undef DAT_0171e118
#undef DAT_0171e11c
#undef DAT_0171e124
#define DAT_0171e118 (*(int * *)GIMG(0x171e118))
#define DAT_0171e11c (*(int *)GIMG(0x171e11c))
#define DAT_0171e124 (*(uint *)GIMG(0x171e124))
undefined4 FUN_011fd770(void)
{
  DAT_0171e11c = 0;
  DAT_0171e124 = 0;
  DAT_0171e120 = 0;
  DAT_0171e118 = 0;
  return 1;
}
#undef DAT_0171e118
#undef DAT_0171e11c
#undef DAT_0171e124
#define DAT_0171e118 (*(undefined4 *)GIMG(0x171e118))
#define DAT_0171e11c (*(undefined4 *)GIMG(0x171e11c))
#define DAT_0171e124 (*(undefined4 *)GIMG(0x171e124))

// FUN_011fd790 @ 0x011fd790 (SporeApp(V2).c:2245271)
uint FUN_011fd790(int param_1)
{
  uint uVar1;
  
  uVar1 = rw_graphics_EmbeddedState_GetVertexDescriptor(param_1);
  return DAT_0171e12c / *(byte *)(uVar1 + 0xf);
}

// FUN_011fd7b0 @ 0x011fd7b0 (SporeApp(V2).c:2245282)
#undef DAT_016f65a0
#undef DAT_0171e11c
#define DAT_016f65a0 (*(undefined4 * *)GIMG(0x16f65a0))
#define DAT_0171e11c (*(int *)GIMG(0x171e11c))
void FUN_011fd7b0(void *param_1)
{
  FUN_011ee580(param_1);
  FUN_011f21a0();
  DAT_0171e11c = (uint)*(byte *)(DAT_016f65a0 + 0xf);
  return;
}
#undef DAT_016f65a0
#undef DAT_0171e11c
#define DAT_016f65a0 (*(int *)GIMG(0x16f65a0))
#define DAT_0171e11c (*(undefined4 *)GIMG(0x171e11c))

// FUN_011fd7d0 @ 0x011fd7d0 (SporeApp(V2).c:2245293)
#undef DAT_0171e11c
#define DAT_0171e11c (*(int *)GIMG(0x171e11c))
void FUN_011fd7d0(void)
{
  DAT_0171e11c = 0;
  return;
}
#undef DAT_0171e11c
#define DAT_0171e11c (*(undefined4 *)GIMG(0x171e11c))

// FUN_011fd7e0 @ 0x011fd7e0 (SporeApp(V2).c:2245302) [ci_lift, frame]
#undef DAT_0171e118
#undef DAT_0171e11c
#undef DAT_0171e124
#define DAT_0171e118 (*(int * *)GIMG(0x171e118))
#define DAT_0171e11c (*(int *)GIMG(0x171e11c))
#define DAT_0171e124 (*(uint *)GIMG(0x171e124))
undefined4 FUN_011fd7e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  DAT_0171e124 = param_1;
  iVar1 = FUN_011f57a0(DAT_0171e11c,param_1,&param_1,&local_4);
  if (iVar1 < 0) {
    return 0;
  }
  DAT_0171e118 = param_1;
  return local_4;
}
#undef local_4
#undef DAT_0171e118
#undef DAT_0171e11c
#undef DAT_0171e124
#define DAT_0171e118 (*(undefined4 *)GIMG(0x171e118))
#define DAT_0171e11c (*(undefined4 *)GIMG(0x171e11c))
#define DAT_0171e124 (*(undefined4 *)GIMG(0x171e124))

// FUN_011fd820 @ 0x011fd820 (SporeApp(V2).c:2245319)
#undef DAT_0171e118
#undef DAT_0171e11c
#undef DAT_0171e124
#define DAT_0171e118 (*(int * *)GIMG(0x171e118))
#define DAT_0171e11c (*(int *)GIMG(0x171e11c))
#define DAT_0171e124 (*(uint *)GIMG(0x171e124))
void FUN_011fd820(void)
{
  Unlock_6100e0(DAT_0171e118);
  FUN_011f9920((int)DAT_0171e118,DAT_0171e120,DAT_0171e124,DAT_0171e11c);
  DAT_0171e118 = (int *)0x0;
  DAT_0171e124 = 0;
  return;
}
#undef DAT_0171e118
#undef DAT_0171e11c
#undef DAT_0171e124
#define DAT_0171e118 (*(undefined4 *)GIMG(0x171e118))
#define DAT_0171e11c (*(undefined4 *)GIMG(0x171e11c))
#define DAT_0171e124 (*(undefined4 *)GIMG(0x171e124))

// rw_oldanimation_remapDataPtr_UpdateRemap @ 0x011fd990 (SporeApp(V2).c:2245364)
undefined4 rw_oldanimation_remapDataPtr_UpdateRemap(void *this, int param_1, undefined4 *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 local_8;
  
  if (*(int *)(*(int *)this + 8) == param_2[2]) {
    *(undefined4 *)((int)this + 4) = 0;
    return 1;
  }
  *(undefined4 *)((int)this + 4) = 1;
  uVar1 = *(uint *)(*(int *)this + 4);
  uVar5 = 0;
  uVar2 = param_2[1];
  local_8 = 1;
  if (uVar1 != 0) {
    do {
      uVar3 = 0;
      if (uVar2 != 0) {
        piVar4 = (int *)*param_2;
        do {
          if (*piVar4 == *(int *)(**(int **)this + uVar5 * 4)) {
            *(uint *)(*(int *)((int)this + param_1 * 4 + 8) + uVar5 * 4) = uVar3;
            break;
          }
          uVar3 = uVar3 + 1;
          piVar4 = piVar4 + 1;
        } while (uVar3 < uVar2);
      }
      if (uVar3 == uVar2) {
        *(undefined4 *)(*(int *)((int)this + param_1 * 4 + 8) + uVar5 * 4) = 0xffffffff;
        local_8 = 0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
  }
  return local_8;
}

// FUN_011fda40 @ 0x011fda40 (SporeApp(V2).c:2245409)
void FUN_011fda40(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xc) = param_1;
  return;
}

// FUN_011fdb30 @ 0x011fdb30 (SporeApp(V2).c:2245469)
void FUN_011fdb30(int *param_1, void *param_2, int param_3, int param_4)
{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  if (param_3 != 0) {
    param_1[2] = param_1[2] + param_3;
    if (*param_1 == 0) {
      return;
    }
    *param_1 = *param_1 + param_3;
    if (param_4 != 0) {
      iVar5 = 8;
      do {
        piVar1 = (int *)(*param_1 + iVar5);
        piVar3 = (int *)(*param_1 + iVar5);
        iVar5 = iVar5 + 4;
        param_4 = param_4 + -1;
        *piVar3 = *piVar1 + param_3;
      } while (param_4 != 0);
    }
  }
  puVar2 = (uint *)*param_1;
  if (puVar2 != (uint *)0x0) {
    uVar4 = FUN_011e2300(param_2,*puVar2);
    *puVar2 = uVar4;
  }
  return;
}

// FUN_011fdba0 @ 0x011fdba0 (SporeApp(V2).c:2245505) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011fdba0_ghidra(void *this, void *param_1, undefined4 param_2)
{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (*(int *)((int)this + 0x18) != 0) {
    uVar1 = *(int *)((int)this + 0x14) * *(int *)((int)this + 0x10);
    puVar3 = *(undefined4 **)((int)this + 8);
    puVar4 = *(undefined4 **)((int)this + 0x3c);
    for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    *(undefined4 *)((int)this + 0x44) = param_2;
    return (undefined4)FUN_011fe100(this,param_1);
  }
  *(undefined4 *)((int)this + 0x44) = 0xbf800000;
  return (undefined4)FUN_011fe100(this,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011fdc30 @ 0x011fdc30 (SporeApp(V2).c:2245538)
void FUN_011fdc30(void *this, undefined4 param_1)
{
  FUN_011fda40(this,param_1);
  if ((((char)param_1 == '\x01') && ((char)((uint)param_1 >> 8) == '\x03')) &&
     (GHIDRA_PART(uchar, param_1, 2) == '\0')) {
    *(code **)((int)this + 0x38) = FUN_011ff680;
    return;
  }
  *(code **)((int)this + 0x38) = FUN_011fed20;
  return;
}

// FUN_011fdc70 @ 0x011fdc70 (SporeApp(V2).c:2245553)
void * FUN_011fdc70(void *this, int param_1, uint param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = -(uint)((char)param_2 != '\0') & 0xc;
  iVar2 = 4;
  if ((char)param_2 != '\0') {
    iVar2 = 0x10;
  }
  uVar5 = (iVar2 - 1U) +
          ((param_2 >> 0x10 & 0xff) + (param_2 & 0xff) * 4 + (param_2 >> 8 & 0xff)) * 4 + 4 &
          ~(iVar2 - 1U);
  iVar2 = rw_oldanimation_Controller_Initialize(this,0x48,1,param_1,param_2,param_3);
  uVar4 = iVar2 + param_1 * 8;
  if (1 < uVar1 + 4) {
    uVar1 = uVar1 + 3;
    uVar4 = uVar4 + uVar1 & ~uVar1;
  }
  iVar3 = (param_1 + 1) * uVar5 + uVar4 + (int)this;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(int *)((int)this + 8) = iVar3;
  *(undefined4 *)((int)this + 0x24) = 0x3f800000;
  *(int *)((int)this + 0x28) = iVar2 + (int)this;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_015d093c;
  *(undefined4 *)((int)this + 0x44) = 0xbf800000;
  *(uint *)((int)this + 0x3c) = uVar4 + (int)this;
  *(uint *)((int)this + 0x40) = iVar3 - uVar5;
  return this;
}

// FUN_011fdd40 @ 0x011fdd40 (SporeApp(V2).c:2245593)
void * FUN_011fdd40(undefined4 *param_1, int param_2, uint param_3, int param_4)
{
  void *pvVar1;
  
  if ((void *)*param_1 != (void *)0x0) {
    pvVar1 = FUN_011fdc70((void *)*param_1,param_2,param_3,param_4);
    return pvVar1;
  }
  return (void *)0x0;
}

// FUN_011fdd70 @ 0x011fdd70 (SporeApp(V2).c:2245607)
void FUN_011fdd70(int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  void *this;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint local_14;
  int local_10;
  
  if (param_1[6] != 0) {
    param_1[6] = 1;
    return;
  }
  uVar4 = param_1[5];
  iVar7 = param_1[2];
  this = (void *)param_1[7];
  uVar5 = (*(byte *)((int)this + 0x1c) & 1) << 3 | 4;
  uVar8 = 0;
  if ((float)param_1[8] < (float)param_1[0x11]) {
    fVar1 = (float)param_1[0x11];
    fVar2 = (float)param_1[8];
    local_10 = param_1[0xf];
    fVar3 = (float)param_1[0x11];
    if (uVar4 != 0) {
      do {
        iVar6 = *param_1;
        local_14 = uVar8;
        if ((iVar6 != 0) && (*(int *)(iVar6 + 4) != 0)) {
          local_14 = *(uint *)(*(int *)(iVar6 + 8) + uVar8 * 4);
        }
        iVar6 = GetSequenceHeader(this,local_14);
        (*(code *)param_1[0xb])
                  (param_1[0x10],param_1[10] + local_14 * 8,*(int *)(iVar6 + 4) - uVar5,param_1[8],
                   *(undefined4 *)((int)this + 0xc),iVar6);
        (*(code *)param_1[0xe])(iVar7,param_1[0x10],local_10,param_1[3],(fVar1 - fVar2) / fVar3);
        local_10 = local_10 + param_1[4];
        iVar7 = iVar7 + param_1[4];
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar4);
      param_1[6] = 1;
      return;
    }
  }
  else if (uVar4 != 0) {
    do {
      iVar6 = *param_1;
      local_14 = uVar8;
      if ((iVar6 != 0) && (*(int *)(iVar6 + 4) != 0)) {
        local_14 = *(uint *)(*(int *)(iVar6 + 8) + uVar8 * 4);
      }
      iVar6 = GetSequenceHeader(this,local_14);
      (*(code *)param_1[0xb])
                (iVar7,param_1[10] + local_14 * 8,*(int *)(iVar6 + 4) - uVar5,param_1[8],
                 *(undefined4 *)((int)this + 0xc),iVar6);
      iVar7 = iVar7 + param_1[4];
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar4);
    param_1[6] = 1;
    return;
  }
  param_1[6] = 1;
  return;
}

// FUN_011fdff0 @ 0x011fdff0 (SporeApp(V2).c:2245721)
undefined4 FUN_011fdff0(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = GetInterpolatorInfo(param_1);
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)((int)this + 0x34) = param_1;
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(iVar1 + 4);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(iVar1 + 8);
  return 1;
}

// FUN_011fe050 @ 0x011fe050 (SporeApp(V2).c:2245738)
void * FUN_011fe050(void *this, int param_1, uint param_2, int param_3)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = -(uint)((char)param_2 != '\0') & 0xc;
  iVar1 = rw_oldanimation_Controller_Initialize(this,0x38,1,param_1,param_2,param_3);
  uVar3 = iVar1 + param_1 * 8;
  if (1 < uVar2 + 4) {
    uVar2 = uVar2 + 3;
    uVar3 = uVar3 + uVar2 & ~uVar2;
  }
  *(undefined4 *)((int)this + 0x20) = 0;
  *(int *)((int)this + 0x28) = iVar1 + (int)this;
  *(undefined ***)((int)this + 4) = &PTR_FUN_015d0968;
  *(uint *)((int)this + 8) = uVar3 + (int)this;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x24) = 0x3f800000;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  return this;
}

// FUN_011fe0d0 @ 0x011fe0d0 (SporeApp(V2).c:2245765)
void * FUN_011fe0d0(undefined4 *param_1, int param_2, uint param_3, int param_4)
{
  void *pvVar1;
  
  if ((void *)*param_1 != (void *)0x0) {
    pvVar1 = FUN_011fe050((void *)*param_1,param_2,param_3,param_4);
    return pvVar1;
  }
  return (void *)0x0;
}

// FUN_011fe100 @ 0x011fe100 (SporeApp(V2).c:2245779) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_011fe100_ghidra(void *this, void *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  *(void **)((int)this + 0x1c) = param_1;
  uVar4 = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  if ((*(int **)this != (int *)0x0) && (**(int **)this != 0)) {
    (**(code **)(*(int *)((int)this + 4) + 0x28))((void *)((int)this + 4));
  }
  piVar5 = *(int **)((int)this + 0x28);
  *(undefined4 *)((int)this + 0x18) = 0;
  if (*(int *)((int)this + 0x14) != 0) {
    do {
      piVar2 = (int *)GetSequenceHeader(param_1,uVar4);
      iVar3 = (**(code **)((int)this + 0x30))
                        (piVar2[2],*(undefined4 *)(*(int *)((int)this + 0x1c) + 0x1c),
                         *(undefined4 *)(*(int *)((int)this + 0x1c) + 0xc));
      iVar1 = *piVar2;
      *piVar5 = iVar1 + (int)param_1;
      piVar5[1] = iVar1 + (int)param_1 + iVar3;
      piVar5 = piVar5 + 2;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 0x14));
  }
  return 1;
}

// FUN_011fe180 @ 0x011fe180 (SporeApp(V2).c:2245814)
undefined4 FUN_011fe180(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float *pfVar1;
  float fVar2;
  void *this_00;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  float fVar8;
  
  fVar8 = *(float *)((int)this + 0x24) * param_1;
  if (0.0 < fVar8) {
    this_00 = *(void **)((int)this + 0x1c);
    fVar2 = *(float *)((int)this_00 + 0x20);
    fVar8 = *(float *)((int)this + 0x20) + fVar8;
    iVar7 = *(int *)((int)this + 0x14);
    *(float *)((int)this + 0x20) = fVar8;
    *(undefined4 *)((int)this + 0x18) = 0;
    if (fVar2 < fVar8) {
      do {
        fVar8 = fVar8 - fVar2;
      } while (fVar2 < fVar8);
      *(float *)((int)this + 0x20) = fVar8;
      FUN_011fe100(this,this_00);
      *(float *)((int)this + 0x20) = fVar8;
    }
    piVar6 = *(int **)((int)this + 0x28);
    if ((*(byte *)(*(int *)((int)this + 0x1c) + 0x1c) & 1) == 0) {
      while (iVar7 != 0) {
        iVar7 = iVar7 + -1;
        iVar3 = GetSequenceHeader(this_00,iVar7);
        iVar3 = *(int *)(iVar3 + 4);
        pfVar1 = (float *)(piVar6[1] + -4 + iVar3);
        pfVar4 = (float *)(piVar6[1] + -4 + iVar3);
        if (*pfVar1 <= *(float *)((int)this + 0x20) && *(float *)((int)this + 0x20) != *pfVar1) {
          do {
            pfVar4 = (float *)((int)pfVar4 + iVar3);
          } while (*pfVar4 <= *(float *)((int)this + 0x20) &&
                   *(float *)((int)this + 0x20) != *pfVar4);
        }
        iVar5 = (int)pfVar4 + (4 - iVar3);
        piVar6[1] = iVar5;
        *piVar6 = iVar5 - iVar3;
        piVar6 = piVar6 + 2;
      }
    }
    else if (iVar7 != 0) {
      do {
        iVar7 = iVar7 + -1;
        iVar3 = GetSequenceHeader(this_00,iVar7);
        iVar3 = *(int *)(iVar3 + 4);
        pfVar1 = (float *)(piVar6[1] + -0xc + iVar3);
        pfVar4 = (float *)(piVar6[1] + -0xc + iVar3);
        if (*pfVar1 <= *(float *)((int)this + 0x20) && *(float *)((int)this + 0x20) != *pfVar1) {
          do {
            pfVar4 = (float *)((int)pfVar4 + (int)pfVar4[1]);
          } while (*pfVar4 <= *(float *)((int)this + 0x20) &&
                   *(float *)((int)this + 0x20) != *pfVar4);
        }
        piVar6[1] = (int)pfVar4 + (0xc - iVar3);
        *piVar6 = ((int)pfVar4[2] - iVar3) + 0xc + (int)pfVar4;
        piVar6 = piVar6 + 2;
      } while (iVar7 != 0);
      return 1;
    }
  }
  return 1;
}

// FUN_011fe2c0 @ 0x011fe2c0 (SporeApp(V2).c:2245888)
undefined4 FUN_011fe2c0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  void *this_00;
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
  fVar7 = *(float *)((int)this + 0x24) * param_1;
  if (0.0 < fVar7) {
    this_00 = *(void **)((int)this + 0x1c);
    fVar8 = *(float *)((int)this_00 + 0x20);
    iVar6 = *(int *)((int)this + 0x14);
    fVar7 = *(float *)((int)this + 0x20) - fVar7;
    *(undefined4 *)((int)this + 0x18) = 0;
    if (fVar7 < 0.0) {
      do {
        fVar7 = fVar7 + fVar8;
      } while (fVar7 < 0.0);
      fVar8 = fVar7 - *(float *)((int)this + 0x20);
      if (0.0 < fVar8) {
        uVar1 = FUN_011fe180(this,fVar8);
        return uVar1;
      }
    }
    *(float *)((int)this + 0x20) = fVar7;
    piVar5 = *(int **)((int)this + 0x28);
    if ((*(byte *)((int)this_00 + 0x1c) & 1) == 0) {
      while (iVar6 != 0) {
        iVar6 = iVar6 + -1;
        iVar2 = GetSequenceHeader(this_00,iVar6);
        iVar2 = *(int *)(iVar2 + 4);
        fVar7 = *(float *)(*piVar5 + -4 + iVar2);
        pfVar3 = (float *)(*piVar5 + -4 + iVar2);
        if (*(float *)((int)this + 0x20) <= fVar7 && fVar7 != *(float *)((int)this + 0x20)) {
          do {
            pfVar3 = (float *)((int)pfVar3 - iVar2);
          } while (*(float *)((int)this + 0x20) <= *pfVar3 &&
                   *pfVar3 != *(float *)((int)this + 0x20));
        }
        iVar4 = (int)pfVar3 + (4 - iVar2);
        *piVar5 = iVar4;
        piVar5[1] = iVar4 + iVar2;
        piVar5 = piVar5 + 2;
      }
    }
    else if (iVar6 != 0) {
      do {
        iVar6 = iVar6 + -1;
        iVar2 = GetSequenceHeader(this_00,iVar6);
        iVar4 = *(int *)(iVar2 + 4);
        fVar7 = *(float *)(*piVar5 + -0xc + iVar4);
        iVar2 = *piVar5 + -0xc + iVar4;
        if (*(float *)((int)this + 0x20) <= fVar7 && fVar7 != *(float *)((int)this + 0x20)) {
          do {
            fVar7 = *(float *)(iVar2 + *(int *)(iVar2 + 8));
            iVar2 = iVar2 + *(int *)(iVar2 + 8);
          } while (*(float *)((int)this + 0x20) <= fVar7 && fVar7 != *(float *)((int)this + 0x20));
        }
        *piVar5 = (iVar2 - iVar4) + 0xc;
        piVar5[1] = (*(int *)(iVar2 + 4) - iVar4) + 0xc + iVar2;
        piVar5 = piVar5 + 2;
      } while (iVar6 != 0);
      return 1;
    }
  }
  return 1;
}

// FUN_011fe3f0 @ 0x011fe3f0 (SporeApp(V2).c:2245964)
void FUN_011fe3f0(int *param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int local_8;
  
  if (param_1[6] != 0) {
    param_1[6] = 1;
    return;
  }
  uVar1 = param_1[5];
  uVar4 = 0;
  uVar5 = (*(byte *)(param_1[7] + 0x1c) & 1) << 3 | 4;
  iVar6 = param_1[2];
  if ((*param_1 == 0) || (*(int *)(*param_1 + 4) == 0)) {
    local_8 = param_1[10];
    if (uVar1 != 0) {
      do {
        iVar3 = GetSequenceHeader((void *)param_1[7],uVar4);
        (*(code *)param_1[0xb])
                  (iVar6,local_8,*(int *)(iVar3 + 4) - uVar5,param_1[8],
                   *(undefined4 *)(param_1[7] + 0xc),iVar3);
        iVar6 = iVar6 + param_1[4];
        local_8 = local_8 + 8;
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar1);
      param_1[6] = 1;
      return;
    }
  }
  else if (uVar1 != 0) {
    do {
      iVar3 = *(int *)(*(int *)(*param_1 + 8) + uVar4 * 4);
      iVar2 = GetSequenceHeader((void *)param_1[7],iVar3);
      (*(code *)param_1[0xb])
                (iVar6,param_1[10] + iVar3 * 8,*(int *)(iVar2 + 4) - uVar5,param_1[8],
                 *(undefined4 *)(param_1[7] + 0xc),iVar2);
      iVar6 = iVar6 + param_1[4];
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
    param_1[6] = 1;
    return;
  }
  param_1[6] = 1;
  return;
}

// FUN_011fe600 @ 0x011fe600 (SporeApp(V2).c:2246059)
undefined4 FUN_011fe600(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  fVar1 = param_1 - *(float *)((int)this + 0x20);
  if (fVar1 < 0.0) {
    FUN_011fe2c0(this,0.0 - fVar1);
    return 1;
  }
  FUN_011fe180(this,fVar1);
  return 1;
}

// FUN_011fff30 @ 0x011fff30 (SporeApp(V2).c:2247055) [ci_lift, vcall_unknown_this]
void FUN_011fff30_ghidra(int param_1, undefined4 param_2, int param_3)
{
  int iVar1;
  
  if ((char)param_2 != '\0') {
    (**(code **)(param_3 + 0x28))(param_1);
    param_1 = *(int *)(param_3 + 8) + param_1;
  }
  if ((char)((uint)param_2 >> 8) != '\0') {
    (**(code **)(param_3 + 0x2c))(param_1);
    iVar1 = param_1 + *(int *)(param_3 + 4);
    (**(code **)(param_3 + 0x2c))(iVar1);
    (**(code **)(param_3 + 0x2c))(*(int *)(param_3 + 4) + iVar1);
  }
  return;
}

// FUN_01200010 @ 0x01200010
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar13 = divps(auVar13,auVar18); */
void FUN_01200010_ghidra(float *param_1, int *param_2, int param_3, double param_4_, int *param_5, int param_6)
{
  ghidra_unimplemented("FUN_01200010_ghidra");
}
#if 0
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  float fVar9;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar10;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar23;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  float fVar24;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float local_a4;
  float local_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float local_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  local_a4 = *(float *)(param_6 + 8);
  pfVar2 = (float *)param_2[1];
  pfVar3 = (float *)*param_2;
  local_84 = (param_4 - *(float *)((int)pfVar3 + param_3)) /
             (*(float *)((int)pfVar2 + param_3) - *(float *)((int)pfVar3 + param_3));
  if (*param_5 == 0) {
    if (SUB41(local_a4,0) != '\0') {
      local_40 = *pfVar2;
      local_50 = pfVar2[1];
      fStack_38 = pfVar2[2];
      fStack_34 = pfVar2[3];
      local_70 = *pfVar3;
      fStack_6c = pfVar3[1];
      fStack_68 = pfVar3[2];
      fStack_64 = pfVar3[3];
      local_a0 = local_70 * local_40 + fStack_6c * local_50 + fStack_68 * fStack_38 +
                 fStack_64 * fStack_34;
      fStack_9c = local_70 * local_40 + fStack_6c * local_50 + fStack_68 * fStack_38 +
                  fStack_64 * fStack_34;
      fStack_98 = local_70 * local_40 + fStack_6c * local_50 + fStack_68 * fStack_38 +
                  fStack_64 * fStack_34;
      fStack_94 = local_70 * local_40 + fStack_6c * local_50 + fStack_68 * fStack_38 +
                  fStack_64 * fStack_34;
      if (local_a0 < 0.0) {
        local_70 = local_70 * -1.0;
        fStack_6c = fStack_6c * -1.0;
        fStack_68 = fStack_68 * -1.0;
        fStack_64 = fStack_64 * -1.0;
        local_a0 = 0.0 - local_a0;
        fStack_9c = 0.0 - fStack_9c;
        fStack_98 = 0.0 - fStack_98;
        fStack_94 = 0.0 - fStack_94;
      }
      fVar4 = (float10)fcos((float10)DAT_0171e318);
      if (local_a0 <= (float)fVar4) {
        local_80 = local_a0;
        fStack_7c = fStack_9c;
        fStack_78 = fStack_98;
        fStack_74 = fStack_94;
        local_60 = local_84;
        fStack_5c = local_84;
        fStack_58 = local_84;
        fStack_54 = local_84;
        fStack_4c = local_50;
        fStack_48 = local_50;
        fStack_44 = local_50;
        fStack_3c = local_50;
        local_30 = fStack_38;
        fStack_2c = fStack_38;
        fStack_28 = fStack_38;
        fStack_24 = fStack_38;
        fVar4 = (float10)_CIacos();
        fVar10 = (float)fVar4;
        fVar4 = (float10)fsin((float10)fVar10);
        fVar14 = (float)fVar4;
        fVar4 = (float10)fsin((float10)((1.0 - local_60) * fVar10));
        fVar15 = (float)fVar4;
        fVar4 = (float10)fsin((float10)fVar10);
        auVar13._4_4_ = fVar15;
        auVar13._0_4_ = fVar15;
        auVar13._8_4_ = fVar15;
        auVar13._12_4_ = fVar15;
        auVar18._4_4_ = fVar14;
        auVar18._0_4_ = fVar14;
        auVar18._8_4_ = fVar14;
        auVar18._12_4_ = fVar14;
        auVar13 = divps(auVar13,auVar18);
        fVar14 = (float)fVar4;
        fVar4 = (float10)fsin((float10)(local_60 * fVar10));
        auVar22._4_4_ = fVar14;
        auVar22._0_4_ = fVar14;
        auVar22._8_4_ = fVar14;
        auVar22._12_4_ = fVar14;
        fVar10 = (float)fVar4;
        auVar12._4_4_ = fVar10;
        auVar12._0_4_ = fVar10;
        auVar12._8_4_ = fVar10;
        auVar12._12_4_ = fVar10;
        auVar18 = divps(auVar12,auVar22);
        fVar10 = local_70 * auVar13._0_4_ + local_40 * auVar18._0_4_;
        fVar14 = fStack_6c * auVar13._4_4_ + fStack_3c * auVar18._4_4_;
        fVar15 = fStack_68 * auVar13._8_4_ + fStack_38 * auVar18._8_4_;
        fVar16 = fStack_64 * auVar13._12_4_ + fStack_34 * auVar18._12_4_;
      }
      else {
        if (local_70 * local_40 + fStack_6c * local_50 + fStack_68 * fStack_38 +
            fStack_64 * fStack_34 <= 0.0) {
          fVar10 = (local_40 + local_70) * (0.0 - local_84);
          fVar14 = (local_50 + fStack_6c) * (0.0 - local_84);
          fVar15 = (fStack_38 + fStack_68) * (0.0 - local_84);
          fVar16 = (fStack_34 + fStack_64) * (0.0 - local_84);
        }
        else {
          fVar10 = (local_40 - local_70) * local_84;
          fVar14 = (local_50 - fStack_6c) * local_84;
          fVar15 = (fStack_38 - fStack_68) * local_84;
          fVar16 = (fStack_34 - fStack_64) * local_84;
        }
        fVar10 = fVar10 + local_70;
        fVar14 = fVar14 + fStack_6c;
        fVar15 = fVar15 + fStack_68;
        fVar16 = fVar16 + fStack_64;
        fVar5 = fVar10 * fVar10 + fVar15 * fVar15;
        fVar9 = fVar14 * fVar14 + fVar16 * fVar16;
        auVar21._4_4_ = fVar5;
        auVar21._0_4_ = fVar9;
        auVar21._8_4_ = fVar5;
        auVar21._12_4_ = fVar5;
        auVar8._0_4_ = fVar5 + fVar9;
        auVar8._4_4_ = auVar8._0_4_;
        auVar8._8_4_ = auVar8._0_4_;
        auVar8._12_4_ = auVar8._0_4_;
        auVar18 = rsqrtps(auVar21,auVar8);
        fVar5 = auVar18._0_4_;
        fVar9 = auVar18._4_4_;
        fVar23 = auVar18._8_4_;
        fVar24 = auVar18._12_4_;
        fVar5 = fVar5 + (1.0 - auVar8._0_4_ * fVar5 * fVar5) * fVar5 * 0.5;
        fVar9 = fVar9 + (1.0 - auVar8._0_4_ * fVar9 * fVar9) * fVar9 * 0.5;
        fVar23 = fVar23 + (1.0 - auVar8._0_4_ * fVar23 * fVar23) * fVar23 * 0.5;
        fVar24 = fVar24 + (1.0 - auVar8._0_4_ * fVar24 * fVar24) * fVar24 * 0.5;
        fVar10 = fVar10 * (fVar5 + (1.0 - auVar8._0_4_ * fVar5 * fVar5) * fVar5 * 0.5);
        fVar14 = fVar14 * (fVar9 + (1.0 - auVar8._0_4_ * fVar9 * fVar9) * fVar9 * 0.5);
        fVar15 = fVar15 * (fVar23 + (1.0 - auVar8._0_4_ * fVar23 * fVar23) * fVar23 * 0.5);
        fVar16 = fVar16 * (fVar24 + (1.0 - auVar8._0_4_ * fVar24 * fVar24) * fVar24 * 0.5);
      }
      *param_1 = fVar10;
      param_1[1] = fVar14;
      param_1[2] = fVar15;
      param_1[3] = fVar16;
      pfVar3 = pfVar3 + 4;
      pfVar2 = pfVar2 + 4;
      param_1 = param_1 + 4;
    }
    if ((char)((uint)local_a4 >> 8) != '\0') {
      fVar10 = pfVar3[1];
      fVar14 = pfVar3[2];
      fVar15 = pfVar3[3];
      fVar16 = pfVar2[1];
      fVar5 = pfVar2[2];
      fVar9 = pfVar2[3];
      *param_1 = *pfVar3 + (*pfVar2 - *pfVar3) * local_84;
      param_1[1] = fVar10 + (fVar16 - fVar10) * local_84;
      param_1[2] = fVar14 + (fVar5 - fVar14) * local_84;
      param_1[3] = fVar15 + (fVar9 - fVar15) * local_84;
    }
  }
  else {
    if (SUB41(local_a4,0) != '\0') {
      (*(code *)param_5[8])(&local_70,pfVar3);
      (*(code *)param_5[8])(&fStack_20,pfVar2);
      local_60 = local_84;
      fStack_5c = local_84;
      fStack_58 = local_84;
      fStack_54 = local_84;
      local_30 = fStack_14;
      fStack_2c = fStack_14;
      fStack_28 = fStack_14;
      fStack_24 = fStack_14;
      local_80 = fStack_18;
      fStack_7c = fStack_18;
      fStack_78 = fStack_18;
      fStack_74 = fStack_18;
      local_a0 = local_70 * fStack_20 + fStack_6c * fStack_1c + fStack_68 * fStack_18 +
                 fStack_64 * fStack_14;
      fStack_9c = local_70 * fStack_20 + fStack_6c * fStack_1c + fStack_68 * fStack_18 +
                  fStack_64 * fStack_14;
      fStack_98 = local_70 * fStack_20 + fStack_6c * fStack_1c + fStack_68 * fStack_18 +
                  fStack_64 * fStack_14;
      fStack_94 = local_70 * fStack_20 + fStack_6c * fStack_1c + fStack_68 * fStack_18 +
                  fStack_64 * fStack_14;
      if (local_a0 < 0.0) {
        local_70 = local_70 * -1.0;
        fStack_6c = fStack_6c * -1.0;
        fStack_68 = fStack_68 * -1.0;
        fStack_64 = fStack_64 * -1.0;
        local_a0 = 0.0 - local_a0;
        fStack_9c = 0.0 - fStack_9c;
        fStack_98 = 0.0 - fStack_98;
        fStack_94 = 0.0 - fStack_94;
      }
      fVar4 = (float10)fcos((float10)DAT_0171e318);
      local_50 = (float)fVar4;
      fStack_4c = local_50;
      fStack_48 = local_50;
      fStack_44 = local_50;
      local_40 = local_a0;
      fStack_3c = fStack_9c;
      fStack_38 = fStack_98;
      fStack_34 = fStack_94;
      if (local_a0 <= local_50) {
        fVar4 = (float10)_CIacos();
        local_a0 = (float)fVar4;
        fVar4 = (float10)fsin((float10)local_a0);
        local_80 = local_60 * local_a0;
        fStack_7c = fStack_5c * local_a0;
        fStack_78 = fStack_58 * local_a0;
        fStack_74 = fStack_54 * local_a0;
        fVar10 = (float)fVar4;
        fVar4 = (float10)fsin((float10)((1.0 - local_60) * local_a0));
        auVar19._4_4_ = fVar10;
        auVar19._0_4_ = fVar10;
        auVar19._8_4_ = fVar10;
        auVar19._12_4_ = fVar10;
        fVar10 = (float)fVar4;
        fVar4 = (float10)fsin((float10)local_a0);
        auVar11._4_4_ = fVar10;
        auVar11._0_4_ = fVar10;
        auVar11._8_4_ = fVar10;
        auVar11._12_4_ = fVar10;
        auVar12 = divps(auVar11,auVar19);
        fVar10 = (float)fVar4;
        fVar4 = (float10)fsin((float10)local_80);
        auVar20._4_4_ = fVar10;
        auVar20._0_4_ = fVar10;
        auVar20._8_4_ = fVar10;
        auVar20._12_4_ = fVar10;
        fVar10 = (float)fVar4;
        auVar7._4_4_ = fVar10;
        auVar7._0_4_ = fVar10;
        auVar7._8_4_ = fVar10;
        auVar7._12_4_ = fVar10;
        auVar18 = divps(auVar7,auVar20);
        fVar10 = local_70 * auVar12._0_4_ + fStack_20 * auVar18._0_4_;
        fVar14 = fStack_6c * auVar12._4_4_ + fStack_1c * auVar18._4_4_;
        fVar15 = fStack_68 * auVar12._8_4_ + fStack_18 * auVar18._8_4_;
        fVar16 = fStack_64 * auVar12._12_4_ + fStack_14 * auVar18._12_4_;
        fStack_9c = local_a0;
        fStack_98 = local_a0;
        fStack_94 = local_a0;
      }
      else {
        local_a0 = local_70 * fStack_20 + fStack_6c * fStack_1c + fStack_68 * fStack_18 +
                   fStack_64 * fStack_14;
        local_80 = 0.0;
        fStack_7c = 0.0;
        fStack_78 = 0.0;
        fStack_74 = 0.0;
        if (local_a0 <= 0.0) {
          fVar10 = (fStack_20 + local_70) * (0.0 - local_84);
          fVar14 = (fStack_1c + fStack_6c) * (0.0 - local_84);
          fVar15 = (fStack_18 + fStack_68) * (0.0 - local_84);
          fVar16 = (fStack_14 + fStack_64) * (0.0 - local_84);
        }
        else {
          fVar10 = (fStack_20 - local_70) * local_84;
          fVar14 = (fStack_1c - fStack_6c) * local_84;
          fVar15 = (fStack_18 - fStack_68) * local_84;
          fVar16 = (fStack_14 - fStack_64) * local_84;
        }
        fVar10 = fVar10 + local_70;
        fVar14 = fVar14 + fStack_6c;
        fVar15 = fVar15 + fStack_68;
        fVar16 = fVar16 + fStack_64;
        fVar5 = fVar10 * fVar10 + fVar15 * fVar15;
        fVar9 = fVar14 * fVar14 + fVar16 * fVar16;
        auVar17._4_4_ = fVar5;
        auVar17._0_4_ = fVar9;
        auVar17._8_4_ = fVar5;
        auVar17._12_4_ = fVar5;
        auVar6._0_4_ = fVar5 + fVar9;
        auVar6._4_4_ = auVar6._0_4_;
        auVar6._8_4_ = auVar6._0_4_;
        auVar6._12_4_ = auVar6._0_4_;
        auVar18 = rsqrtps(auVar17,auVar6);
        fVar5 = auVar18._0_4_;
        fVar9 = auVar18._4_4_;
        fVar23 = auVar18._8_4_;
        fVar24 = auVar18._12_4_;
        fVar5 = fVar5 + (1.0 - auVar6._0_4_ * fVar5 * fVar5) * fVar5 * 0.5;
        fVar9 = fVar9 + (1.0 - auVar6._0_4_ * fVar9 * fVar9) * fVar9 * 0.5;
        fVar23 = fVar23 + (1.0 - auVar6._0_4_ * fVar23 * fVar23) * fVar23 * 0.5;
        fVar24 = fVar24 + (1.0 - auVar6._0_4_ * fVar24 * fVar24) * fVar24 * 0.5;
        fVar10 = fVar10 * (fVar5 + (1.0 - auVar6._0_4_ * fVar5 * fVar5) * fVar5 * 0.5);
        fVar14 = fVar14 * (fVar9 + (1.0 - auVar6._0_4_ * fVar9 * fVar9) * fVar9 * 0.5);
        fVar15 = fVar15 * (fVar23 + (1.0 - auVar6._0_4_ * fVar23 * fVar23) * fVar23 * 0.5);
        fVar16 = fVar16 * (fVar24 + (1.0 - auVar6._0_4_ * fVar24 * fVar24) * fVar24 * 0.5);
        fStack_9c = local_70 * fStack_20 + fStack_6c * fStack_1c + fStack_68 * fStack_18 +
                    fStack_64 * fStack_14;
        fStack_98 = local_70 * fStack_20 + fStack_6c * fStack_1c + fStack_68 * fStack_18 +
                    fStack_64 * fStack_14;
        fStack_94 = local_70 * fStack_20 + fStack_6c * fStack_1c + fStack_68 * fStack_18 +
                    fStack_64 * fStack_14;
      }
      *param_1 = fVar10;
      param_1[1] = fVar14;
      param_1[2] = fVar15;
      param_1[3] = fVar16;
      pfVar3 = (float *)((int)pfVar3 + param_5[2]);
      pfVar2 = (float *)((int)pfVar2 + param_5[2]);
      param_1 = param_1 + 4;
    }
    if ((char)((uint)local_a4 >> 8) != '\0') {
      (*(code *)param_5[6])(&local_a4,pfVar3);
      iVar1 = param_5[1];
      local_70 = local_a4;
      (*(code *)param_5[6])(&local_a4,(int)pfVar3 + iVar1);
      fStack_6c = local_a4;
      (*(code *)param_5[6])(&local_a4,(int)pfVar3 + iVar1 + param_5[1]);
      fStack_68 = local_a4;
      (*(code *)param_5[6])(&local_a4,pfVar2);
      iVar1 = param_5[1];
      local_60 = local_a4;
      (*(code *)param_5[6])(&local_a4,(int)pfVar2 + iVar1);
      fStack_5c = local_a4;
      (*(code *)param_5[6])(&local_a4,(int)pfVar2 + iVar1 + param_5[1]);
      fVar10 = param_1[2];
      fVar15 = param_1[3];
      fVar16 = *(float *)(param_6 + 0x10) * (local_70 + (local_60 - local_70) * local_84) +
               *(float *)(param_6 + 0xc);
      *param_1 = fVar16;
      param_1[1] = param_1[1];
      param_1[2] = fVar10;
      param_1[3] = fVar15;
      fVar5 = *(float *)(param_6 + 0x18) * (fStack_6c + (fStack_5c - fStack_6c) * local_84) +
              *(float *)(param_6 + 0x14);
      *param_1 = fVar16;
      param_1[1] = fVar5;
      param_1[2] = fVar10;
      param_1[3] = fVar15;
      fVar10 = *(float *)(param_6 + 0x20);
      fVar14 = *(float *)(param_6 + 0x1c);
      *param_1 = fVar16;
      param_1[1] = fVar5;
      param_1[2] = fVar10 * (fStack_68 + (local_a4 - fStack_68) * local_84) + fVar14;
      param_1[3] = fVar15;
      return;
    }
  }
  return;
#endif

// FUN_01200800 @ 0x01200800 (SporeApp(V2).c:2247472)
undefined * FUN_01200800(int param_1)
{
  int iVar1;
  
  iVar1 = 0;
  if (0 < DAT_015d09e0) {
    do {
      if (*(int *)(&PTR_DAT_015d09e8)[iVar1] == param_1) {
        return (&PTR_DAT_015d09e8)[iVar1];
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_015d09e0);
  }
  return (undefined *)0x0;
}

// FUN_01200960 @ 0x01200960 (SporeApp(V2).c:2247528)
int FUN_01200960(uint *param_1, int param_2)
{
  uint uVar1;
  
  uVar1 = FUN_011e3c30(*(void **)(*(int *)(param_2 + 0x1c) + 0x78),*param_1);
  *param_1 = uVar1;
  uVar1 = FUN_011e3c30(*(void **)(*(int *)(param_2 + 0x1c) + 0x78),param_1[2]);
  param_1[2] = uVar1;
  uVar1 = FUN_011e3c30(*(void **)(*(int *)(param_2 + 0x1c) + 0x78),param_1[3]);
  param_1[3] = uVar1;
  uVar1 = FUN_011e3c30(*(void **)(*(int *)(param_2 + 0x1c) + 0x78),param_1[4]);
  param_1[4] = uVar1;
  return param_2;
}

// FUN_012009c0 @ 0x012009c0 (SporeApp(V2).c:2247546)
void FUN_012009c0(uint *param_1, undefined4 param_2, int param_3)
{
  uint uVar1;
  
  uVar1 = FUN_011e2300(*(void **)(param_3 + 0x78),*param_1);
  *param_1 = uVar1;
  uVar1 = FUN_011e2300(*(void **)(param_3 + 0x78),param_1[2]);
  param_1[2] = uVar1;
  uVar1 = FUN_011e2300(*(void **)(param_3 + 0x78),param_1[3]);
  param_1[3] = uVar1;
  uVar1 = FUN_011e2300(*(void **)(param_3 + 0x78),param_1[4]);
  param_1[4] = uVar1;
  return;
}

// FUN_01200a10 @ 0x01200a10 (SporeApp(V2).c:2247564) [code_label]
undefined4 FUN_01200a10(uint *param_1, int param_2)
{
  extern uint LAB_01200f80();
  uint uVar1;
  
  param_1[1] = (uint)&LAB_01200f80;
  uVar1 = FUN_011e2300(*(void **)(param_2 + 0x78),*param_1);
  *param_1 = uVar1;
  uVar1 = FUN_011e2300(*(void **)(param_2 + 0x78),param_1[2]);
  param_1[2] = uVar1;
  uVar1 = FUN_011e2300(*(void **)(param_2 + 0x78),param_1[3]);
  param_1[3] = uVar1;
  uVar1 = FUN_011e2300(*(void **)(param_2 + 0x78),param_1[4]);
  param_1[4] = uVar1;
  return 1;
}

// FUN_01200ee0 @ 0x01200ee0 (SporeApp(V2).c:2247892)
undefined4 FUN_01200ee0(uint *param_1, int param_2)
{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  param_1[1] = (uint)FUN_01200ab0;
  uVar2 = FUN_011e2300(*(void **)(param_2 + 0x78),*param_1);
  *param_1 = uVar2;
  uVar2 = FUN_011e2300(*(void **)(param_2 + 0x78),param_1[4]);
  param_1[4] = uVar2;
  uVar2 = 0;
  param_1[2] = (int)param_1 + (param_1[2] - *(int *)(param_2 + 0x7c));
  if (param_1[5] != 0) {
    do {
      uVar1 = param_1[2];
      uVar3 = FUN_011e2300(*(void **)(param_2 + 0x78),*(uint *)(uVar1 + uVar2 * 8));
      *(undefined4 *)(uVar1 + uVar2 * 8) = uVar3;
      uVar2 = uVar2 + 1;
    } while (uVar2 < param_1[5]);
  }
  uVar2 = FUN_011e2300(*(void **)(param_2 + 0x78),param_1[3]);
  param_1[3] = uVar2;
  return 1;
}

// rw_platform_skin_SkinUpdateMatrixArray @ 0x012010e0 (SporeApp(V2).c:2247985) [ci_lift, frame]
undefined4 FUN_012010e0_ghidra(int *param_1, int *param_2, void *param_3, int *param_4)
{
  GHIDRA_FRAME(0x11e8);
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  float *pfVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float *pfVar20;
  uint uVar21;
  int iVar22;
  float *pfVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
#define local_11e4 GHIDRA_FVAR(float *, 0x11e4)
#define local_11c0 GHIDRA_FVAR(float, 0x11c0)
#define fStack_11bc GHIDRA_FVAR(float, 0x11bc)
#define fStack_11b8 GHIDRA_FVAR(float, 0x11b8)
#define fStack_11b4 GHIDRA_FVAR(float, 0x11b4)
#define local_11b0 GHIDRA_FVAR(float, 0x11b0)
#define fStack_11ac GHIDRA_FVAR(float, 0x11ac)
#define fStack_11a8 GHIDRA_FVAR(float, 0x11a8)
#define fStack_11a4 GHIDRA_FVAR(float, 0x11a4)
#define local_11a0 GHIDRA_FVAR(float, 0x11a0)
#define fStack_119c GHIDRA_FVAR(float, 0x119c)
#define fStack_1198 GHIDRA_FVAR(float, 0x1198)
#define fStack_1194 GHIDRA_FVAR(float, 0x1194)
#define local_1190 GHIDRA_FVAR(float, 0x1190)
#define fStack_118c GHIDRA_FVAR(float, 0x118c)
#define fStack_1188 GHIDRA_FVAR(float, 0x1188)
#define fStack_1184 GHIDRA_FVAR(float, 0x1184)
#define local_fd0 GHIDRA_FARR(float, [1007], 0xfd0)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x12010f0;
  local_11e4 = local_fd0;
  pfVar23 = (float *)*param_4;
  uVar4 = *(uint *)((int)param_3 + 0x14);
  uVar24 = 0;
  local_11c0 = 1.0;
  fStack_11bc = 0.0;
  fStack_11b8 = 0.0;
  fStack_11b4 = 0.0;
  local_11b0 = 0.0;
  fStack_11ac = 1.0;
  fStack_11a8 = 0.0;
  fStack_11a4 = 0.0;
  local_11a0 = 0.0;
  fStack_119c = 0.0;
  fStack_1198 = 1.0;
  fStack_1194 = 0.0;
  local_1190 = 0.0;
  fStack_118c = 0.0;
  fStack_1188 = 0.0;
  fStack_1184 = 0.0;
  if (uVar4 != 0) {
    iVar22 = 0;
    do {
      pfVar20 = (float *)GetNode(param_3,uVar24);
      fVar25 = *pfVar20 * 1.4142135;
      fVar27 = pfVar20[1] * 1.4142135;
      fVar29 = pfVar20[2] * 1.4142135;
      fVar31 = pfVar20[3] * 1.4142135;
      fVar33 = (0.0 - fVar25) * fVar25 + 0.5;
      fVar35 = (0.0 - fVar27) * fVar27 + 0.5;
      fVar37 = (0.0 - fVar29) * fVar29 + 0.5;
      fVar40 = fVar25 * fVar27 + fVar31 * fVar29;
      fVar42 = fVar27 * fVar29 + fVar31 * fVar25;
      fVar44 = fVar29 * fVar25 + fVar31 * fVar27;
      fVar47 = fVar25 * fVar27 - fVar31 * fVar29;
      fVar49 = fVar27 * fVar29 - fVar31 * fVar25;
      fVar51 = fVar29 * fVar25 - fVar31 * fVar27;
      fVar31 = fVar33 + fVar35;
      fVar35 = fVar35 + fVar37;
      fVar37 = fVar37 + fVar33;
      fVar25 = pfVar20[4];
      fVar27 = pfVar20[5];
      fVar29 = pfVar20[6];
      fVar26 = local_11a0 * fVar51 + local_11b0 * fVar40 + local_11c0 * fVar35;
      fVar28 = fStack_119c * fVar51 + fStack_11ac * fVar40 + fStack_11bc * fVar35;
      fVar30 = fStack_1198 * fVar51 + fStack_11a8 * fVar40 + fStack_11b8 * fVar35;
      fVar32 = fStack_1194 * fVar51 + fStack_11a4 * fVar40 + fStack_11b4 * fVar35;
      fVar34 = local_11a0 * fVar42 + local_11b0 * fVar37 + local_11c0 * fVar47;
      fVar36 = fStack_119c * fVar42 + fStack_11ac * fVar37 + fStack_11bc * fVar47;
      fVar38 = fStack_1198 * fVar42 + fStack_11a8 * fVar37 + fStack_11b8 * fVar47;
      fVar39 = fStack_1194 * fVar42 + fStack_11a4 * fVar37 + fStack_11b4 * fVar47;
      fVar41 = local_11a0 * fVar31 + local_11b0 * fVar49 + local_11c0 * fVar44;
      fVar43 = fStack_119c * fVar31 + fStack_11ac * fVar49 + fStack_11bc * fVar44;
      fVar45 = fStack_1198 * fVar31 + fStack_11a8 * fVar49 + fStack_11b8 * fVar44;
      fVar46 = fStack_1194 * fVar31 + fStack_11a4 * fVar49 + fStack_11b4 * fVar44;
      fVar48 = local_1190 * 1.0 + local_11a0 * fVar29 + local_11b0 * fVar27 + local_11c0 * fVar25;
      fVar50 = fStack_118c * 1.0 +
               fStack_119c * fVar29 + fStack_11ac * fVar27 + fStack_11bc * fVar25;
      fVar52 = fStack_1188 * 1.0 +
               fStack_1198 * fVar29 + fStack_11a8 * fVar27 + fStack_11b8 * fVar25;
      fVar53 = fStack_1184 * 1.0 +
               fStack_1194 * fVar29 + fStack_11a4 * fVar27 + fStack_11b4 * fVar25;
      pfVar20 = (float *)(*param_1 + iVar22);
      fVar25 = *pfVar20;
      fVar27 = pfVar20[1];
      fVar29 = pfVar20[2];
      fVar31 = pfVar20[5];
      fVar33 = pfVar20[4];
      fVar35 = pfVar20[6];
      fVar37 = pfVar20[9];
      fVar40 = pfVar20[8];
      fVar42 = pfVar20[10];
      fVar44 = pfVar20[0xd];
      fVar47 = pfVar20[0xc];
      fVar49 = pfVar20[0xe];
      pfVar23[8] = fVar45 * fVar29 + fVar38 * fVar27 + fVar30 * fVar25;
      pfVar23[1] = fVar41 * fVar35 + fVar34 * fVar31 + fVar26 * fVar33;
      pfVar23[5] = fVar43 * fVar35 + fVar36 * fVar31 + fVar28 * fVar33;
      pfVar23[9] = fVar45 * fVar35 + fVar38 * fVar31 + fVar30 * fVar33;
      pfVar23[10] = fVar45 * fVar42 + fVar38 * fVar37 + fVar30 * fVar40;
      pfVar23[3] = fVar48 * 1.0 + fVar41 * fVar49 + fVar34 * fVar44 + fVar26 * fVar47;
      *pfVar23 = fVar41 * fVar29 + fVar34 * fVar27 + fVar26 * fVar25;
      pfVar23[2] = fVar41 * fVar42 + fVar34 * fVar37 + fVar26 * fVar40;
      pfVar23[7] = fVar50 * 1.0 + fVar43 * fVar49 + fVar36 * fVar44 + fVar28 * fVar47;
      pfVar23[4] = fVar43 * fVar29 + fVar36 * fVar27 + fVar28 * fVar25;
      pfVar23[6] = fVar43 * fVar42 + fVar36 * fVar37 + fVar28 * fVar40;
      pfVar23[0xb] = fVar52 * 1.0 + fVar45 * fVar49 + fVar38 * fVar44 + fVar30 * fVar47;
      uVar21 = *(uint *)(*param_2 + uVar24 * 4) & 3;
      fVar25 = fVar26;
      fVar27 = fVar28;
      fVar29 = fVar30;
      fVar31 = fVar32;
      fVar33 = fVar34;
      fVar35 = fVar36;
      fVar37 = fVar38;
      fVar40 = fVar39;
      fVar42 = fVar41;
      fVar44 = fVar43;
      fVar47 = fVar45;
      fVar49 = fVar46;
      fVar51 = fVar48;
      fVar17 = fVar50;
      fVar18 = fVar52;
      fVar19 = fVar53;
      if (uVar21 != 0) {
        if (uVar21 == 1) {
          pfVar20 = local_11e4 + -0x10;
          pfVar8 = local_11e4 + -0xf;
          pfVar9 = local_11e4 + -0xe;
          pfVar10 = local_11e4 + -0xd;
          pfVar1 = local_11e4 + -0xc;
          pfVar11 = local_11e4 + -0xb;
          pfVar12 = local_11e4 + -10;
          pfVar13 = local_11e4 + -9;
          pfVar2 = local_11e4 + -8;
          pfVar14 = local_11e4 + -7;
          pfVar15 = local_11e4 + -6;
          pfVar16 = local_11e4 + -5;
          pfVar3 = local_11e4 + -4;
          pfVar5 = local_11e4 + -3;
          pfVar6 = local_11e4 + -2;
          pfVar7 = local_11e4 + -1;
          local_11e4 = local_11e4 + -0x10;
          fVar25 = *pfVar20;
          fVar27 = *pfVar8;
          fVar29 = *pfVar9;
          fVar31 = *pfVar10;
          fVar33 = *pfVar1;
          fVar35 = *pfVar11;
          fVar37 = *pfVar12;
          fVar40 = *pfVar13;
          fVar42 = *pfVar2;
          fVar44 = *pfVar14;
          fVar47 = *pfVar15;
          fVar49 = *pfVar16;
          fVar51 = *pfVar3;
          fVar17 = *pfVar5;
          fVar18 = *pfVar6;
          fVar19 = *pfVar7;
        }
        else {
          fVar25 = local_11c0;
          fVar27 = fStack_11bc;
          fVar29 = fStack_11b8;
          fVar31 = fStack_11b4;
          fVar33 = local_11b0;
          fVar35 = fStack_11ac;
          fVar37 = fStack_11a8;
          fVar40 = fStack_11a4;
          fVar42 = local_11a0;
          fVar44 = fStack_119c;
          fVar47 = fStack_1198;
          fVar49 = fStack_1194;
          fVar51 = local_1190;
          fVar17 = fStack_118c;
          fVar18 = fStack_1188;
          fVar19 = fStack_1184;
          if (uVar21 == 2) {
            *local_11e4 = local_11c0;
            local_11e4[1] = fStack_11bc;
            local_11e4[2] = fStack_11b8;
            local_11e4[3] = fStack_11b4;
            local_11e4[4] = local_11b0;
            local_11e4[5] = fStack_11ac;
            local_11e4[6] = fStack_11a8;
            local_11e4[7] = fStack_11a4;
            local_11e4[8] = local_11a0;
            local_11e4[9] = fStack_119c;
            local_11e4[10] = fStack_1198;
            local_11e4[0xb] = fStack_1194;
            local_11e4[0xc] = local_1190;
            local_11e4[0xd] = fStack_118c;
            local_11e4[0xe] = fStack_1188;
            local_11e4[0xf] = fStack_1184;
            local_11e4 = local_11e4 + 0x10;
            fVar25 = fVar26;
            fVar27 = fVar28;
            fVar29 = fVar30;
            fVar31 = fVar32;
            fVar33 = fVar34;
            fVar35 = fVar36;
            fVar37 = fVar38;
            fVar40 = fVar39;
            fVar42 = fVar41;
            fVar44 = fVar43;
            fVar47 = fVar45;
            fVar49 = fVar46;
            fVar51 = fVar48;
            fVar17 = fVar50;
            fVar18 = fVar52;
            fVar19 = fVar53;
          }
        }
      }
      fStack_1184 = fVar19;
      fStack_1188 = fVar18;
      fStack_118c = fVar17;
      local_1190 = fVar51;
      fStack_1194 = fVar49;
      fStack_1198 = fVar47;
      fStack_119c = fVar44;
      local_11a0 = fVar42;
      fStack_11a4 = fVar40;
      fStack_11a8 = fVar37;
      fStack_11ac = fVar35;
      local_11b0 = fVar33;
      fStack_11b4 = fVar31;
      fStack_11b8 = fVar29;
      fStack_11bc = fVar27;
      local_11c0 = fVar25;
      pfVar23 = pfVar23 + 0xc;
      uVar24 = uVar24 + 1;
      iVar22 = iVar22 + 0x40;
    } while (uVar24 < uVar4);
  }
  return 1;
}
#undef local_11e4
#undef local_11c0
#undef fStack_11bc
#undef fStack_11b8
#undef fStack_11b4
#undef local_11b0
#undef fStack_11ac
#undef fStack_11a8
#undef fStack_11a4
#undef local_11a0
#undef fStack_119c
#undef fStack_1198
#undef fStack_1194
#undef local_1190
#undef fStack_118c
#undef fStack_1188
#undef fStack_1184
#undef local_fd0
#undef uStack_14

// FUN_012016d0 @ 0x012016d0 (SporeApp(V2).c:2248322)
undefined4 FUN_012016d0(undefined4 *param_1, int param_2, int param_3)
{
  undefined4 uVar1;
  
  if ((void *)*param_1 != (void *)0x0) {
    uVar1 = rw_collision_VolumeLineQuery_VolumeLineQuery((void *)*param_1,param_2,param_3,param_3);
    return uVar1;
  }
  return 0;
}

// FUN_012018f0 @ 0x012018f0 (SporeApp(V2).c:2248465) [ci_lift, frame, unknown_ret]
undefined4 FUN_012018f0_ghidra(void *this, int param_1, float *param_2)
{
  GHIDRA_FRAME(0x20);
  void *pvVar1;
  int iVar2;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  iVar2 = 0;
  if (param_1 == 0) {
    if (0 < *(int *)((int)this + 0x130)) {
      pvVar1 = (void *)((int)this + 0x10);
      do {
        local_20 = 0.0 - *param_2;
        fStack_1c = 0.0 - param_2[1];
        fStack_18 = 0.0 - param_2[2];
        fStack_14 = 0.0 - param_2[3];
        rw_collision_FeatureEdge_build_plane(pvVar1,&local_20);
        iVar2 = iVar2 + 1;
        pvVar1 = (void *)((int)pvVar1 + 0x40);
      } while (iVar2 < *(int *)((int)this + 0x130));
    }
  }
  else if (0 < *(int *)((int)this + 0x130)) {
    pvVar1 = (void *)((int)this + 0x10);
    do {
      rw_collision_FeatureEdge_build_plane(pvVar1,param_2);
      iVar2 = iVar2 + 1;
      pvVar1 = (void *)((int)pvVar1 + 0x40);
    } while (iVar2 < *(int *)((int)this + 0x130));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14

// FUN_01201980 @ 0x01201980 (SporeApp(V2).c:2248504)
void FUN_01201980(void *this, int param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(&DAT_0171e598 + param_1 * 4);
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x40) = uVar1;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 1;
  *(undefined4 *)this = 0x3f800000;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0x3f800000;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0x3f800000;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  return;
}

// FUN_01201a20 @ 0x01201a20
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar14 = rcpps(auVar13,auVar14); */
undefined4 FUN_01201a20_ghidra(int param_1, float *param_2, float *param_3, float *param_4, float *param_5, float *param_6)
{
  ghidra_unimplemented("FUN_01201a20_ghidra");
  return (undefined4)0;
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar15;
  float fVar16;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  fVar9 = *param_4;
  fVar10 = param_4[1];
  fVar11 = param_4[2];
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar12 = *param_6 - fVar9;
  fVar15 = param_6[1] - fVar10;
  fVar16 = param_6[2] - fVar11;
  fVar6 = fVar2 * fVar16 - fVar15 * fVar3;
  fVar7 = fVar3 * fVar12 - fVar16 * fVar1;
  fVar8 = fVar1 * fVar15 - fVar12 * fVar2;
  fVar17 = *param_5 - fVar9;
  fVar18 = param_5[1] - fVar10;
  fVar19 = param_5[2] - fVar11;
  fVar4 = fVar17 * fVar6 + fVar18 * fVar7 + fVar19 * fVar8;
  if (1e-08 < fVar4) {
    fVar20 = fVar4 * -1e-05;
    fVar5 = fVar4 - fVar20;
    fVar9 = *param_2 - fVar9;
    fVar10 = param_2[1] - fVar10;
    fVar11 = param_2[2] - fVar11;
    fVar6 = fVar9 * fVar6 + fVar10 * fVar7 + fVar11 * fVar8;
    if ((fVar20 <= fVar6) && (fVar6 <= fVar5)) {
      fVar7 = fVar10 * fVar19 - fVar18 * fVar11;
      fVar11 = fVar11 * fVar17 - fVar19 * fVar9;
      fVar8 = fVar9 * fVar18 - fVar17 * fVar10;
      fVar10 = fVar1 * fVar7 + fVar2 * fVar11 + fVar3 * fVar8;
      if ((fVar20 <= fVar10) && (fVar10 + fVar6 <= fVar5)) {
        fVar12 = fVar12 * fVar7;
        fVar15 = fVar15 * fVar11;
        fVar16 = fVar16 * fVar8;
        auVar13._0_4_ = fVar12 + fVar15 + fVar16;
        auVar13._4_4_ = fVar15 + fVar12 + fVar12;
        auVar13._8_4_ = fVar16 + fVar12 + fVar12;
        auVar13._12_4_ =
             (param_6[3] - param_4[3]) * (fVar9 * fVar17 - fVar17 * fVar9) + fVar12 + fVar12;
        *(float *)(param_1 + 0x40) = auVar13._0_4_;
        if ((fVar20 <= auVar13._0_4_) && (auVar13._0_4_ <= fVar5)) {
          auVar14._4_4_ = fVar4;
          auVar14._0_4_ = fVar4;
          auVar14._8_4_ = fVar4;
          auVar14._12_4_ = fVar4;
          auVar14 = rcpps(auVar13,auVar14);
          fVar7 = (2.0 - auVar14._0_4_ * fVar4) * auVar14._0_4_;
          fVar7 = (2.0 - fVar7 * fVar4) * fVar7;
          fVar8 = fVar7 * auVar13._0_4_;
          *(float *)(param_1 + 0x40) = fVar8;
          fVar9 = param_3[1];
          fVar11 = param_3[2];
          fVar1 = param_3[3];
          fVar2 = param_2[1];
          fVar3 = param_2[2];
          fVar4 = param_2[3];
          *(float *)(param_1 + 0x10) = *param_2 + *param_3 * fVar8;
          *(float *)(param_1 + 0x14) = fVar2 + fVar9 * fVar8;
          *(float *)(param_1 + 0x18) = fVar3 + fVar11 * fVar8;
          *(float *)(param_1 + 0x1c) = fVar4 + fVar1 * fVar8;
          *(float *)(param_1 + 0x30) = fVar7 * fVar6;
          *(float *)(param_1 + 0x34) = fVar7 * fVar10;
          *(undefined4 *)(param_1 + 0x38) = 0;
          *(float *)(param_1 + 0x3c) = fVar7 * fVar6;
          return 1;
        }
      }
    }
  }
  return 0;
#endif

// TriangleVolume_GetWorldVertices @ 0x01202160 (SporeApp(V2).c:2248905)
void TriangleVolume_GetWorldVertices(void *this, float *param_1, float *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if (param_4 != (float *)0x0) {
    fVar1 = *(float *)((int)this + 8);
    fVar4 = param_4[9];
    fVar5 = param_4[10];
    fVar6 = param_4[0xb];
    fVar7 = param_4[5];
    fVar8 = param_4[6];
    fVar9 = param_4[7];
    fVar10 = param_4[1];
    fVar11 = param_4[2];
    fVar12 = param_4[3];
    fVar13 = param_4[0xd];
    fVar14 = param_4[0xe];
    fVar15 = param_4[0xf];
    fVar2 = *(float *)((int)this + 4);
    fVar3 = *(float *)this;
    *param_1 = *param_4 * fVar3 + param_4[4] * fVar2 + param_4[8] * fVar1 + param_4[0xc];
    param_1[1] = fVar10 * fVar3 + fVar7 * fVar2 + fVar4 * fVar1 + fVar13;
    param_1[2] = fVar11 * fVar3 + fVar8 * fVar2 + fVar5 * fVar1 + fVar14;
    param_1[3] = fVar12 * fVar3 + fVar9 * fVar2 + fVar6 * fVar1 + fVar15;
    fVar1 = *(float *)((int)this + 0x18);
    fVar4 = param_4[9];
    fVar5 = param_4[10];
    fVar6 = param_4[0xb];
    fVar7 = param_4[5];
    fVar8 = param_4[6];
    fVar9 = param_4[7];
    fVar10 = param_4[1];
    fVar11 = param_4[2];
    fVar12 = param_4[3];
    fVar13 = param_4[0xd];
    fVar14 = param_4[0xe];
    fVar15 = param_4[0xf];
    fVar2 = *(float *)((int)this + 0x14);
    fVar3 = *(float *)((int)this + 0x10);
    *param_2 = *param_4 * fVar3 + param_4[4] * fVar2 + param_4[8] * fVar1 + param_4[0xc];
    param_2[1] = fVar10 * fVar3 + fVar7 * fVar2 + fVar4 * fVar1 + fVar13;
    param_2[2] = fVar11 * fVar3 + fVar8 * fVar2 + fVar5 * fVar1 + fVar14;
    param_2[3] = fVar12 * fVar3 + fVar9 * fVar2 + fVar6 * fVar1 + fVar15;
    fVar1 = *(float *)((int)this + 0x28);
    fVar4 = param_4[9];
    fVar5 = param_4[10];
    fVar6 = param_4[0xb];
    fVar7 = param_4[5];
    fVar8 = param_4[6];
    fVar9 = param_4[7];
    fVar10 = param_4[1];
    fVar11 = param_4[2];
    fVar12 = param_4[3];
    fVar13 = param_4[0xd];
    fVar14 = param_4[0xe];
    fVar15 = param_4[0xf];
    fVar2 = *(float *)((int)this + 0x24);
    fVar3 = *(float *)((int)this + 0x20);
    *param_3 = *param_4 * fVar3 + param_4[4] * fVar2 + param_4[8] * fVar1 + param_4[0xc];
    param_3[1] = fVar10 * fVar3 + fVar7 * fVar2 + fVar4 * fVar1 + fVar13;
    param_3[2] = fVar11 * fVar3 + fVar8 * fVar2 + fVar5 * fVar1 + fVar14;
    param_3[3] = fVar12 * fVar3 + fVar9 * fVar2 + fVar6 * fVar1 + fVar15;
    return;
  }
  fVar1 = *(float *)((int)this + 4);
  fVar2 = *(float *)((int)this + 8);
  fVar3 = *(float *)((int)this + 0xc);
  *param_1 = *(float *)this;
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  param_1[3] = fVar3;
  fVar1 = *(float *)((int)this + 0x14);
  fVar2 = *(float *)((int)this + 0x18);
  fVar3 = *(float *)((int)this + 0x1c);
  *param_2 = *(float *)((int)this + 0x10);
  param_2[1] = fVar1;
  param_2[2] = fVar2;
  param_2[3] = fVar3;
  fVar1 = *(float *)((int)this + 0x24);
  fVar2 = *(float *)((int)this + 0x28);
  fVar3 = *(float *)((int)this + 0x2c);
  *param_3 = *(float *)((int)this + 0x20);
  param_3[1] = fVar1;
  param_3[2] = fVar2;
  param_3[3] = fVar3;
  return;
}

// FUN_01202260 @ 0x01202260 (SporeApp(V2).c:2249010)
undefined4 * FUN_01202260(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *this;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  this = (undefined4 *)*param_1;
  if (this != (undefined4 *)0x0) {
    FUN_01201980(this,3);
    this[0x14] = 0;
    this[0x11] = 0xf;
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    *this = *param_2;
    this[1] = uVar1;
    this[2] = uVar2;
    this[3] = uVar3;
    uVar1 = param_3[1];
    uVar2 = param_3[2];
    uVar3 = param_3[3];
    this[4] = *param_3;
    this[5] = uVar1;
    this[6] = uVar2;
    this[7] = uVar3;
    uVar1 = param_4[1];
    uVar2 = param_4[2];
    uVar3 = param_4[3];
    this[8] = *param_4;
    this[9] = uVar1;
    this[10] = uVar2;
    this[0xb] = uVar3;
    this[0x17] = this[0x17] | 2;
    return this;
  }
  return (undefined4 *)0x0;
}

// FUN_012022b0 @ 0x012022b0
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar25 = *(undefined1 (*) [16])this; */
undefined4 FUN_012022b0(void *this, float *param_1, undefined4 param_2, undefined1 (*param_3) [16])
{
  ghidra_unimplemented("FUN_012022b0");
  return (undefined4)0;
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  
  if (param_1 == (float *)0x0) {
    auVar25 = *(undefined1 (*) [16])this;
    auVar26 = *(undefined1 (*) [16])((int)this + 0x10);
    fVar20 = *(float *)((int)this + 0x20);
    fVar21 = *(float *)((int)this + 0x24);
    fVar22 = *(float *)((int)this + 0x28);
    fVar23 = *(float *)((int)this + 0x2c);
  }
  else {
    fVar8 = param_1[8];
    fVar9 = param_1[9];
    fVar10 = param_1[10];
    fVar11 = param_1[0xb];
    fVar1 = *(float *)((int)this + 8);
    fVar12 = param_1[4];
    fVar13 = param_1[5];
    fVar14 = param_1[6];
    fVar15 = param_1[7];
    fVar16 = *param_1;
    fVar17 = param_1[1];
    fVar18 = param_1[2];
    fVar19 = param_1[3];
    fVar20 = param_1[0xc];
    fVar21 = param_1[0xd];
    fVar22 = param_1[0xe];
    fVar23 = param_1[0xf];
    fVar2 = *(float *)((int)this + 4);
    fVar3 = *(float *)this;
    auVar25._0_4_ = fVar16 * fVar3 + fVar12 * fVar2 + fVar8 * fVar1 + fVar20;
    auVar25._4_4_ = fVar17 * fVar3 + fVar13 * fVar2 + fVar9 * fVar1 + fVar21;
    auVar25._8_4_ = fVar18 * fVar3 + fVar14 * fVar2 + fVar10 * fVar1 + fVar22;
    auVar25._12_4_ = fVar19 * fVar3 + fVar15 * fVar2 + fVar11 * fVar1 + fVar23;
    fVar1 = *(float *)((int)this + 0x18);
    fVar2 = *(float *)((int)this + 0x14);
    fVar3 = *(float *)((int)this + 0x10);
    fVar4 = *(float *)((int)this + 0x28);
    fVar5 = *(float *)((int)this + 0x24);
    fVar6 = *(float *)((int)this + 0x20);
    auVar26._0_4_ = fVar16 * fVar3 + fVar12 * fVar2 + fVar8 * fVar1 + fVar20;
    auVar26._4_4_ = fVar17 * fVar3 + fVar13 * fVar2 + fVar9 * fVar1 + fVar21;
    auVar26._8_4_ = fVar18 * fVar3 + fVar14 * fVar2 + fVar10 * fVar1 + fVar22;
    auVar26._12_4_ = fVar19 * fVar3 + fVar15 * fVar2 + fVar11 * fVar1 + fVar23;
    fVar20 = fVar16 * fVar6 + fVar12 * fVar5 + fVar8 * fVar4 + fVar20;
    fVar21 = fVar17 * fVar6 + fVar13 * fVar5 + fVar9 * fVar4 + fVar21;
    fVar22 = fVar18 * fVar6 + fVar14 * fVar5 + fVar10 * fVar4 + fVar22;
    fVar23 = fVar19 * fVar6 + fVar15 * fVar5 + fVar11 * fVar4 + fVar23;
  }
  auVar24._4_4_ = fVar21;
  auVar24._0_4_ = fVar20;
  auVar24._8_4_ = fVar22;
  auVar24._12_4_ = fVar23;
  auVar24 = minps(auVar26,auVar24);
  auVar24 = minps(auVar25,auVar24);
  *param_3 = auVar24;
  auVar7._4_4_ = fVar21;
  auVar7._0_4_ = fVar20;
  auVar7._8_4_ = fVar22;
  auVar7._12_4_ = fVar23;
  auVar26 = maxps(auVar26,auVar7);
  auVar25 = maxps(auVar25,auVar26);
  param_3[1] = auVar25;
  fVar20 = *(float *)((int)this + 0x50);
  fVar21 = *(float *)(*param_3 + 4);
  fVar22 = *(float *)(*param_3 + 8);
  fVar23 = *(float *)(*param_3 + 0xc);
  *(float *)*param_3 = *(float *)*param_3 - fVar20;
  *(float *)(*param_3 + 4) = fVar21 - fVar20;
  *(float *)(*param_3 + 8) = fVar22 - fVar20;
  *(float *)(*param_3 + 0xc) = fVar23 - fVar20;
  fVar21 = *(float *)(param_3[1] + 4);
  fVar22 = *(float *)(param_3[1] + 8);
  fVar23 = *(float *)(param_3[1] + 0xc);
  *(float *)param_3[1] = *(float *)param_3[1] + fVar20;
  *(float *)(param_3[1] + 4) = fVar21 + fVar20;
  *(float *)(param_3[1] + 8) = fVar22 + fVar20;
  *(float *)(param_3[1] + 0xc) = fVar23 + fVar20;
  return 1;
#endif

// FUN_012023f0 @ 0x012023f0 (SporeApp(V2).c:2249165)
void FUN_012023f0(float *param_1, uint param_2, float *param_3, undefined4 *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar11 = fVar1 * param_1[4] + fVar2 * param_1[5] + fVar3 * param_1[6];
  if (0.95 < ABS(fVar11)) {
    if (fVar11 < 0.0 == param_2) {
      fVar2 = param_1[1];
      fVar3 = param_1[2];
      fVar11 = param_1[3];
      fVar12 = param_1[0x10];
      fVar4 = param_1[0x11];
      fVar5 = param_1[0x12];
      fVar6 = param_1[0x13];
      fVar1 = param_1[0x1c];
      param_4[4] = *param_1;
      param_4[5] = fVar2;
      param_4[6] = fVar3;
      param_4[7] = fVar11;
      param_4[8] = fVar12;
      param_4[9] = fVar4;
      param_4[10] = fVar5;
      param_4[0xb] = fVar6;
      param_4[0xc] = local_30;
      param_4[0xd] = uStack_2c;
      param_4[0xe] = uStack_28;
      param_4[0xf] = uStack_24;
      param_4[0x10] = fVar1;
      fVar2 = param_1[9];
      fVar3 = param_1[10];
      fVar11 = param_1[0xb];
      fVar12 = param_1[0x14];
      fVar4 = param_1[0x15];
      fVar5 = param_1[0x16];
      fVar6 = param_1[0x17];
      fVar1 = param_1[0x1d];
      param_4[0x14] = param_1[8];
      param_4[0x15] = fVar2;
      param_4[0x16] = fVar3;
      param_4[0x17] = fVar11;
      param_4[0x18] = fVar12;
      param_4[0x19] = fVar4;
      param_4[0x1a] = fVar5;
      param_4[0x1b] = fVar6;
      param_4[0x1c] = local_30;
      param_4[0x1d] = uStack_2c;
      param_4[0x1e] = uStack_28;
      param_4[0x1f] = uStack_24;
      param_4[0x20] = fVar1;
      fVar2 = param_1[0xd];
      fVar3 = param_1[0xe];
      fVar11 = param_1[0xf];
      fVar12 = param_1[0x18];
      fVar4 = param_1[0x19];
      fVar5 = param_1[0x1a];
      fVar6 = param_1[0x1b];
      fVar1 = param_1[0x1e];
      param_4[0x24] = param_1[0xc];
      param_4[0x25] = fVar2;
      param_4[0x26] = fVar3;
      param_4[0x27] = fVar11;
      param_4[0x28] = fVar12;
      param_4[0x29] = fVar4;
      param_4[0x2a] = fVar5;
      param_4[0x2b] = fVar6;
      param_4[0x2c] = local_30;
      param_4[0x2d] = uStack_2c;
      param_4[0x2e] = uStack_28;
      param_4[0x2f] = uStack_24;
      param_4[0x30] = fVar1;
      *param_4 = 8;
    }
    else {
      fVar2 = param_1[0x18];
      fVar3 = param_1[0x19];
      fVar11 = param_1[0x1a];
      fVar12 = param_1[0x1b];
      fVar4 = param_1[1];
      fVar5 = param_1[2];
      fVar6 = param_1[3];
      fVar1 = param_1[0x1e];
      param_4[4] = *param_1;
      param_4[5] = fVar4;
      param_4[6] = fVar5;
      param_4[7] = fVar6;
      param_4[8] = 0.0 - fVar2;
      param_4[9] = 0.0 - fVar3;
      param_4[10] = 0.0 - fVar11;
      param_4[0xb] = 0.0 - fVar12;
      param_4[0xc] = local_30;
      param_4[0xd] = uStack_2c;
      param_4[0xe] = uStack_28;
      param_4[0xf] = uStack_24;
      param_4[0x10] = fVar1;
      fVar2 = param_1[0x14];
      fVar3 = param_1[0x15];
      fVar11 = param_1[0x16];
      fVar12 = param_1[0x17];
      fVar4 = param_1[0xd];
      fVar5 = param_1[0xe];
      fVar6 = param_1[0xf];
      fVar1 = param_1[0x1d];
      param_4[0x14] = param_1[0xc];
      param_4[0x15] = fVar4;
      param_4[0x16] = fVar5;
      param_4[0x17] = fVar6;
      param_4[0x18] = 0.0 - fVar2;
      param_4[0x19] = 0.0 - fVar3;
      param_4[0x1a] = 0.0 - fVar11;
      param_4[0x1b] = 0.0 - fVar12;
      param_4[0x1c] = local_30;
      param_4[0x1d] = uStack_2c;
      param_4[0x1e] = uStack_28;
      param_4[0x1f] = uStack_24;
      param_4[0x20] = fVar1;
      fVar2 = param_1[0x10];
      fVar3 = param_1[0x11];
      fVar11 = param_1[0x12];
      fVar12 = param_1[0x13];
      fVar4 = param_1[9];
      fVar5 = param_1[10];
      fVar6 = param_1[0xb];
      fVar1 = param_1[0x1c];
      param_4[0x24] = param_1[8];
      param_4[0x25] = fVar4;
      param_4[0x26] = fVar5;
      param_4[0x27] = fVar6;
      param_4[0x28] = 0.0 - fVar2;
      param_4[0x29] = 0.0 - fVar3;
      param_4[0x2a] = 0.0 - fVar11;
      param_4[0x2b] = 0.0 - fVar12;
      param_4[0x2c] = local_30;
      param_4[0x2d] = uStack_2c;
      param_4[0x2e] = uStack_28;
      param_4[0x2f] = uStack_24;
      param_4[0x30] = fVar1;
      *param_4 = 0;
    }
    fVar1 = param_1[5];
    fVar2 = param_1[6];
    fVar3 = param_1[7];
    param_4[0x44] = param_1[4];
    param_4[0x45] = fVar1;
    param_4[0x46] = fVar2;
    param_4[0x47] = fVar3;
    param_4[0x4c] = 3;
    FUN_012018f0(param_4,param_2,param_3);
    return;
  }
  bVar7 = false;
  uVar10 = 0;
  uVar8 = 0;
  pfVar9 = param_1 + 0x10;
  do {
    if (ABS(fVar1 * *pfVar9 + fVar2 * pfVar9[1] + fVar3 * pfVar9[2]) < 0.05) {
      bVar7 = true;
      uVar10 = uVar8;
    }
    uVar8 = uVar8 + 1;
    pfVar9 = pfVar9 + 4;
  } while (uVar8 < 3);
  if (bVar7) {
    if (uVar10 != 0) {
      if (uVar10 != 1) {
        fVar11 = param_1[0xd];
        fVar12 = param_1[0xe];
        fVar4 = param_1[0xf];
        if (param_1[8] * fVar1 + param_1[9] * fVar2 + param_1[10] * fVar3 <
            param_1[0xc] * fVar1 + fVar11 * fVar2 + fVar12 * fVar3) {
          fVar2 = param_1[0x18];
          fVar3 = param_1[0x19];
          fVar5 = param_1[0x1a];
          fVar6 = param_1[0x1b];
          fVar1 = param_1[0x1e];
          param_4[4] = param_1[0xc];
          param_4[5] = fVar11;
          param_4[6] = fVar12;
          param_4[7] = fVar4;
          param_4[8] = fVar2;
          param_4[9] = fVar3;
          param_4[10] = fVar5;
          param_4[0xb] = fVar6;
          param_4[0xc] = local_30;
          param_4[0xd] = uStack_2c;
          param_4[0xe] = uStack_28;
          param_4[0xf] = uStack_24;
          param_4[0x10] = fVar1;
          param_4[0x4c] = 1;
          *param_4 = 2;
          FUN_012018f0(param_4,param_2,param_3);
          return;
        }
        param_4[0x4c] = 0;
        fVar1 = param_1[9];
        fVar2 = param_1[10];
        fVar3 = param_1[0xb];
        param_4[0x48] = param_1[8];
        param_4[0x49] = fVar1;
        param_4[0x4a] = fVar2;
        param_4[0x4b] = fVar3;
        *param_4 = 5;
        FUN_012018f0(param_4,param_2,param_3);
        return;
      }
      fVar11 = param_1[9];
      fVar12 = param_1[10];
      fVar4 = param_1[0xb];
      if (*param_1 * fVar1 + param_1[1] * fVar2 + param_1[2] * fVar3 <
          param_1[8] * fVar1 + fVar11 * fVar2 + fVar12 * fVar3) {
        fVar2 = param_1[0x14];
        fVar3 = param_1[0x15];
        fVar5 = param_1[0x16];
        fVar6 = param_1[0x17];
        fVar1 = param_1[0x1d];
        param_4[4] = param_1[8];
        param_4[5] = fVar11;
        param_4[6] = fVar12;
        param_4[7] = fVar4;
        param_4[8] = fVar2;
        param_4[9] = fVar3;
        param_4[10] = fVar5;
        param_4[0xb] = fVar6;
        param_4[0xc] = local_30;
        param_4[0xd] = uStack_2c;
        param_4[0xe] = uStack_28;
        param_4[0xf] = uStack_24;
        param_4[0x10] = fVar1;
        param_4[0x4c] = 1;
        *param_4 = 4;
        FUN_012018f0(param_4,param_2,param_3);
        return;
      }
      param_4[0x4c] = 0;
      fVar1 = param_1[1];
      fVar2 = param_1[2];
      fVar3 = param_1[3];
      param_4[0x48] = *param_1;
      param_4[0x49] = fVar1;
      param_4[0x4a] = fVar2;
      param_4[0x4b] = fVar3;
      *param_4 = 1;
      FUN_012018f0(param_4,param_2,param_3);
      return;
    }
    fVar11 = param_1[1];
    fVar12 = param_1[2];
    fVar4 = param_1[3];
    if (param_1[0xc] * fVar1 + param_1[0xd] * fVar2 + param_1[0xe] * fVar3 <
        *param_1 * fVar1 + fVar11 * fVar2 + fVar12 * fVar3) {
      fVar2 = param_1[0x10];
      fVar3 = param_1[0x11];
      fVar5 = param_1[0x12];
      fVar6 = param_1[0x13];
      fVar1 = param_1[0x1c];
      param_4[4] = *param_1;
      param_4[5] = fVar11;
      param_4[6] = fVar12;
      param_4[7] = fVar4;
      param_4[8] = fVar2;
      param_4[9] = fVar3;
      param_4[10] = fVar5;
      param_4[0xb] = fVar6;
      param_4[0xc] = local_30;
      param_4[0xd] = uStack_2c;
      param_4[0xe] = uStack_28;
      param_4[0xf] = uStack_24;
      param_4[0x10] = fVar1;
      param_4[0x4c] = 1;
      *param_4 = 6;
      FUN_012018f0(param_4,param_2,param_3);
      return;
    }
    param_4[0x4c] = 0;
    fVar1 = param_1[0xd];
    fVar2 = param_1[0xe];
    fVar3 = param_1[0xf];
    param_4[0x48] = param_1[0xc];
    param_4[0x49] = fVar1;
    param_4[0x4a] = fVar2;
    param_4[0x4b] = fVar3;
  }
  else {
    param_4[0x4c] = 0;
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    fVar3 = param_1[3];
    fVar11 = *param_1 * *param_3 + fVar1 * param_3[1] + fVar2 * param_3[2];
    param_4[0x48] = *param_1;
    param_4[0x49] = fVar1;
    param_4[0x4a] = fVar2;
    param_4[0x4b] = fVar3;
    *param_4 = 1;
    fVar1 = param_1[9];
    fVar2 = param_1[10];
    fVar3 = param_1[0xb];
    fVar12 = param_1[8] * *param_3 + fVar1 * param_3[1] + fVar2 * param_3[2];
    if (fVar11 < fVar12) {
      param_4[0x48] = param_1[8];
      param_4[0x49] = fVar1;
      param_4[0x4a] = fVar2;
      param_4[0x4b] = fVar3;
      *param_4 = 5;
      fVar11 = fVar12;
    }
    fVar1 = param_1[0xd];
    fVar2 = param_1[0xe];
    fVar3 = param_1[0xf];
    if (param_1[0xc] * *param_3 + fVar1 * param_3[1] + fVar2 * param_3[2] <= fVar11)
    goto LAB_01202946;
    param_4[0x48] = param_1[0xc];
    param_4[0x49] = fVar1;
    param_4[0x4a] = fVar2;
    param_4[0x4b] = fVar3;
  }
  *param_4 = 3;
LAB_01202946: ;
  FUN_012018f0(param_4,param_2,param_3);
  return;
}

// FUN_01202af0 @ 0x01202af0 (SporeApp(V2).c:2249535)
void FUN_01202af0(float *param_1, float *param_2, int param_3, int param_4)
{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int local_7c;
  
  if (param_3 != 0) {
    iVar4 = param_4 - (int)param_2;
    local_7c = param_3;
    do {
      fVar5 = *param_2;
      fVar8 = param_2[1];
      fVar1 = param_2[2];
      fVar6 = fVar5 * *param_1 + fVar8 * param_1[1] + fVar1 * param_1[2];
      fVar7 = fVar5 * param_1[8] + fVar8 * param_1[9] + fVar1 * param_1[10];
      fVar8 = fVar5 * param_1[0xc] + fVar8 * param_1[0xd] + fVar1 * param_1[0xe];
      uVar2 = (int)(fVar6 - fVar7) >> 0x1f;
      fVar5 = (float)(~uVar2 & (uint)fVar7 | (uint)fVar6 & uVar2);
      uVar3 = (int)(fVar5 - fVar8) >> 0x1f;
      *(uint *)(iVar4 + (int)param_2) = ~uVar3 & (uint)fVar8 | (uint)fVar5 & uVar3;
      fVar5 = (float)(~uVar2 & (uint)fVar6 | (uint)fVar7 & uVar2);
      uVar2 = (int)(fVar5 - fVar8) >> 0x1f;
      *(uint *)(iVar4 + 4 + (int)param_2) = ~uVar2 & (uint)fVar5 | (uint)fVar8 & uVar2;
      param_2 = param_2 + 4;
      local_7c = local_7c + -1;
    } while (local_7c != 0);
  }
  return;
}

// FUN_01202ca0 @ 0x01202ca0
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar6 = rsqrtps(auVar6,auVar2); */
void FUN_01202ca0_ghidra(void *this, float *param_1, float *param_2)
{
  ghidra_unimplemented("FUN_01202ca0_ghidra");
}
#if 0
  float *pfVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  
  pfVar1 = param_1 + 8;
  TriangleVolume_GetWorldVertices(this,param_1,param_1 + 0xc,pfVar1,param_2);
  rw_collision_TriangleVolume_GetNormal(this,param_1 + 4,param_2);
  param_1[0x22] = 1.4013e-45;
  param_1[0x23] = 4.2039e-45;
  param_1[0x20] = (float)this;
  param_1[0x10] = *pfVar1 - *param_1;
  param_1[0x11] = param_1[9] - param_1[1];
  param_1[0x12] = param_1[10] - param_1[2];
  param_1[0x13] = param_1[0xb] - param_1[3];
  auVar2._0_4_ = param_1[0x10] * param_1[0x10] +
                 param_1[0x11] * param_1[0x11] + param_1[0x12] * param_1[0x12];
  auVar6._4_4_ = auVar2._0_4_;
  auVar6._0_4_ = auVar2._0_4_;
  auVar6._8_4_ = auVar2._0_4_;
  auVar6._12_4_ = auVar2._0_4_;
  param_1[0x1c] = auVar2._0_4_;
  if (1.1920929e-07 < auVar2._0_4_) {
    auVar2._4_4_ = auVar2._0_4_;
    auVar2._8_4_ = auVar2._0_4_;
    auVar2._12_4_ = auVar2._0_4_;
    auVar6 = rsqrtps(auVar6,auVar2);
    fVar5 = auVar6._0_4_;
    fVar5 = fVar5 + (1.0 - auVar2._0_4_ * fVar5 * fVar5) * fVar5 * 0.5;
    auVar7._0_4_ = (float)(~-(uint)(auVar2._0_4_ == 0.0) &
                          (uint)(auVar2._0_4_ *
                                (fVar5 + (1.0 - auVar2._0_4_ * fVar5 * fVar5) * fVar5 * 0.5)));
    param_1[0x1c] = auVar7._0_4_;
    auVar7._4_4_ = auVar7._0_4_;
    auVar7._8_4_ = auVar7._0_4_;
    auVar7._12_4_ = auVar7._0_4_;
    auVar2 = divps(*(undefined1 (*) [16])(param_1 + 0x10),auVar7);
    *(undefined1 (*) [16])(param_1 + 0x10) = auVar2;
  }
  param_1[0x14] = param_1[0xc] - *pfVar1;
  param_1[0x15] = param_1[0xd] - param_1[9];
  param_1[0x16] = param_1[0xe] - param_1[10];
  param_1[0x17] = param_1[0xf] - param_1[0xb];
  auVar3._0_4_ = param_1[0x14] * param_1[0x14] +
                 param_1[0x15] * param_1[0x15] + param_1[0x16] * param_1[0x16];
  auVar8._4_4_ = auVar3._0_4_;
  auVar8._0_4_ = auVar3._0_4_;
  auVar8._8_4_ = auVar3._0_4_;
  auVar8._12_4_ = auVar3._0_4_;
  param_1[0x1d] = auVar3._0_4_;
  if (1.1920929e-07 < auVar3._0_4_) {
    auVar3._4_4_ = auVar3._0_4_;
    auVar3._8_4_ = auVar3._0_4_;
    auVar3._12_4_ = auVar3._0_4_;
    auVar2 = rsqrtps(auVar8,auVar3);
    fVar5 = auVar2._0_4_;
    fVar5 = fVar5 + (1.0 - auVar3._0_4_ * fVar5 * fVar5) * fVar5 * 0.5;
    auVar9._0_4_ = (float)(~-(uint)(auVar3._0_4_ == 0.0) &
                          (uint)(auVar3._0_4_ *
                                (fVar5 + (1.0 - auVar3._0_4_ * fVar5 * fVar5) * fVar5 * 0.5)));
    param_1[0x1d] = auVar9._0_4_;
    auVar9._4_4_ = auVar9._0_4_;
    auVar9._8_4_ = auVar9._0_4_;
    auVar9._12_4_ = auVar9._0_4_;
    auVar2 = divps(*(undefined1 (*) [16])(param_1 + 0x14),auVar9);
    *(undefined1 (*) [16])(param_1 + 0x14) = auVar2;
  }
  param_1[0x18] = *param_1 - param_1[0xc];
  param_1[0x19] = param_1[1] - param_1[0xd];
  param_1[0x1a] = param_1[2] - param_1[0xe];
  param_1[0x1b] = param_1[3] - param_1[0xf];
  auVar4._0_4_ = param_1[0x18] * param_1[0x18] +
                 param_1[0x19] * param_1[0x19] + param_1[0x1a] * param_1[0x1a];
  auVar10._4_4_ = auVar4._0_4_;
  auVar10._0_4_ = auVar4._0_4_;
  auVar10._8_4_ = auVar4._0_4_;
  auVar10._12_4_ = auVar4._0_4_;
  param_1[0x1e] = auVar4._0_4_;
  if (1.1920929e-07 < auVar4._0_4_) {
    auVar4._4_4_ = auVar4._0_4_;
    auVar4._8_4_ = auVar4._0_4_;
    auVar4._12_4_ = auVar4._0_4_;
    auVar2 = rsqrtps(auVar10,auVar4);
    fVar5 = auVar2._0_4_;
    fVar5 = fVar5 + (1.0 - auVar4._0_4_ * fVar5 * fVar5) * fVar5 * 0.5;
    auVar11._0_4_ =
         (float)(~-(uint)(auVar4._0_4_ == 0.0) &
                (uint)(auVar4._0_4_ * (fVar5 + (1.0 - auVar4._0_4_ * fVar5 * fVar5) * fVar5 * 0.5)))
    ;
    param_1[0x1e] = auVar11._0_4_;
    auVar11._4_4_ = auVar11._0_4_;
    auVar11._8_4_ = auVar11._0_4_;
    auVar11._12_4_ = auVar11._0_4_;
    auVar2 = divps(*(undefined1 (*) [16])(param_1 + 0x18),auVar11);
    *(undefined1 (*) [16])(param_1 + 0x18) = auVar2;
  }
  param_1[0x1f] = *(float *)((int)this + 0x50);
  param_1[0x24] = (float)FUN_012023f0;
  param_1[0x25] = (float)FUN_01202960;
  param_1[0x26] = (float)FUN_01202af0;
  param_1[0x27] = (float)FUN_011fb220;
  return;
#endif
