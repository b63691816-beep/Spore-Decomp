/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008a1b70 @ 0x008a1b70 (SporeApp(V2).c:730369)
void FUN_008a1b70(int param_1, int param_2, int param_3, uint param_4_)
{
  undefined2 param_4 = (undefined2)param_4_;
  int *this;
  void *_Src;
  uint *puVar1;
  void *_Dst;
  
  _Src = (void *)(*(int *)(param_1 + 0x2c) + (param_2 + param_3) * 2);
  _Dst = (void *)(*(int *)(param_1 + 0x2c) + 2 + param_2 * 2);
  memcpy(_Dst,_Src,*(int *)(param_1 + 0x30) - (int)_Src);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + ((int)_Src - (int)_Dst >> 1) * -2;
  this = (int *)(param_1 + 0x40);
  erase_0a5f80(this,(undefined4 *)(*(int *)(param_1 + 0x40) + 8 + param_2 * 8),
               (undefined4 *)(*(int *)(param_1 + 0x40) + (param_2 + param_3) * 8));
  *(undefined2 *)(*(int *)(param_1 + 0x2c) + param_2 * 2) = param_4;
  *(uint *)(*this + param_2 * 8) = *(uint *)(*this + param_2 * 8) & 0xfffff9ff | 0x100;
  puVar1 = (uint *)(*this + param_2 * 8);
  *puVar1 = *puVar1 & 0xffffff1f;
  puVar1 = (uint *)(*this + param_2 * 8);
  *puVar1 = *puVar1 ^ (param_3 << 0xc ^ *puVar1) & 0x3000;
  puVar1 = (uint *)(*this + param_2 * 8);
  *puVar1 = *puVar1 | 0x800;
  return;
}

// FUN_008a1e60 @ 0x008a1e60 (SporeApp(V2).c:730514) [frame]
void FUN_008a1e60(int param_1, int param_2, undefined2 *param_3, uint param_4)
{
  GHIDRA_FRAME(0x8);
  int *this;
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int *this_00;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_4;
  if (1 < param_4) {
    local_8 = *(undefined4 *)(*(int *)(param_1 + 0x40) + param_2 * 8);
    local_4 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 4 + param_2 * 8);
    this = (int *)(param_1 + 0x40);
    this_00 = (int *)(param_1 + 0x2c);
    uVar3 = param_4 - 1;
    param_4 = 0;
    FUN_008931d0(this_00,(undefined4 *)(*this_00 + 2 + param_2 * 2),uVar3,(undefined2 *)&param_4);
    FUN_00899ae0(this,(undefined4 *)(*this + 8 + param_2 * 8),uVar2 - 1,&local_8);
    uVar3 = 0;
    if (uVar2 != 0) {
      do {
        *(undefined2 *)(*this_00 + uVar3 * 2) = param_3[uVar3];
        *(uint *)(*this + uVar3 * 8) = *(uint *)(*this + uVar3 * 8) & 0xfffff8ff | (uVar2 & 7) << 8;
        puVar1 = (uint *)(*this + uVar3 * 8);
        *puVar1 = *puVar1 ^ (uVar3 << 5 ^ *puVar1) & 0xe0;
        *(uint *)(*this + uVar3 * 8) = *(uint *)(*this + uVar3 * 8) & 0xffffdfff | 0x1000;
        puVar1 = (uint *)(*this + uVar3 * 8);
        *puVar1 = *puVar1 & 0xfffff7ff;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 0x2c) + param_2 * 2) = *param_3;
  return;
}
#undef local_8
#undef local_4

// FUN_008a1f60 @ 0x008a1f60 (SporeApp(V2).c:730556)
int FUN_008a1f60(int param_1, int param_2, int param_3, uint param_4)
{
  short *psVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  
  uVar6 = param_4;
  iVar10 = param_2;
  uVar3 = *(ushort *)(param_4 + 4) & 0xff0e;
  if (((*(byte *)(param_3 + 4) & *(byte *)(*(int *)(param_1 + 0x40) + 4 + param_2 * 8)) == 0) &&
     ((uVar3 & 1 << (*(byte *)(*(int *)(param_1 + 0x40) + param_2 * 8 + 5) & 0x1f)) == 0)) {
    uVar2 = *(undefined2 *)(param_4 + 2);
    param_4 = 0;
    if (*(short *)(uVar6 + 6) != 0) {
      param_2 = 0;
      do {
        psVar7 = (short *)(*(int *)(uVar6 + 0xc) + param_2);
        uVar4 = EA_Text_OTFCoverage_GetCoverageIndex(psVar7 + 2,*(ushort *)(*(int *)(param_1 + 0x2c) + iVar10 * 2));
        if (-1 < (int)uVar4) {
          switch(uVar2) {
          case 1: ;
            if (*psVar7 == 2) {
              *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar10 * 2) =
                   *(undefined2 *)(*(int *)(psVar7 + 8) + uVar4 * 2);
              iVar9 = iVar10 + 1;
            }
            else {
              psVar1 = (short *)(*(int *)(param_1 + 0x2c) + iVar10 * 2);
              *psVar1 = *psVar1 + psVar7[6];
              iVar9 = iVar10 + 1;
            }
            goto LAB_008a20ee;
          case 2: ;
            if (*psVar7 != 1) goto switchD_008a1ff5_caseD_5;
            iVar9 = *(int *)(psVar7 + 8) + uVar4 * 8;
            FUN_008a1e60(param_1,iVar10,*(undefined2 **)(*(int *)(psVar7 + 8) + 4 + uVar4 * 8),
                         (uint)*(ushort *)(iVar9 + 2));
            iVar9 = iVar10 + (uint)*(ushort *)(iVar9 + 2);
            goto LAB_008a20ee;
          case 4: ;
            if (*psVar7 != 1) goto switchD_008a1ff5_caseD_5;
            iVar9 = *(int *)(psVar7 + 8) + uVar4 * 8;
            uVar6 = (uint)*(ushort *)(iVar9 + 2);
            uVar4 = 0;
            if (uVar6 != 0) {
              iVar8 = *(int *)(iVar9 + 4);
              iVar9 = iVar10 + 1;
              while (iVar5 = FUN_008a1880(param_1,iVar9,*(int *)(iVar8 + 8),
                                          (uint)*(ushort *)(iVar8 + 4),uVar3), iVar5 < 0) {
                uVar4 = uVar4 + 1;
                iVar8 = iVar8 + 0xc;
                if (uVar6 <= uVar4) {
                  return iVar10 + 1;
                }
              }
              FUN_008a1b70(param_1,iVar10,iVar5,*(undefined2 *)(iVar8 + 2));
LAB_008a20ee: ;
              bVar11 = iVar9 != iVar10;
              iVar10 = iVar9;
              if (bVar11) {
                return iVar9;
              }
            }
          case 5: ;
          case 6: ;
            goto switchD_008a1ff5_caseD_5;
          }
        }
        param_2 = param_2 + 0x38;
        param_4 = param_4 + 1;
        if (*(ushort *)(uVar6 + 6) <= param_4) {
          return iVar10 + 1;
        }
      } while( true );
    }
  }
switchD_008a1ff5_caseD_5: ;
  return iVar10 + 1;
}

// FUN_008a2120 @ 0x008a2120 (SporeApp(V2).c:730647) [ci_lift]
void FUN_008a2120_ghidra(int param_1, uint param_2, int *param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int local_c;
  int local_8;
  
  local_8 = (param_3[1] - *param_3) / 0x60;
  if (local_8 != 0) {
    local_c = 0;
    do {
      iVar5 = *param_3 + local_c;
      if (*(int *)(iVar5 + 8) != *(int *)(iVar5 + 0xc)) {
        uVar4 = 0;
        uVar2 = *(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) >> 2;
        if (uVar2 != 0) {
          do {
            uVar1 = *(uint *)(*(int *)(iVar5 + 8) + uVar4 * 4);
            uVar3 = param_2;
            if (param_2 < (uint)(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 1)) {
              do {
                uVar3 = FUN_008a1f60(param_1,uVar3,iVar5,uVar1);
              } while (uVar3 < (uint)(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 1));
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar2);
        }
      }
      local_c = local_c + 0x60;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}

// FUN_008a21e0 @ 0x008a21e0 (SporeApp(V2).c:730688)
void FUN_008a21e0(void *this, int param_1, uint param_2, uint param_3)
{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int local_c;
  
  FUN_00887240((void *)((int)this + 0x480),param_2);
  FUN_00887240((void *)((int)this + 0x494),
               *(int *)((int)this + 0x45c) - *(int *)((int)this + 0x458) >> 3);
  FUN_0089bdb0((void *)((int)this + 0x46c),
               *(int *)((int)this + 0x45c) - *(int *)((int)this + 0x458) >> 3);
  iVar3 = *(int *)((int)this + 0x45c);
  iVar4 = *(int *)((int)this + 0x458);
  iVar2 = param_1;
  for (uVar6 = param_3; uVar6 < (uint)(iVar3 - iVar4 >> 3); uVar6 = uVar6 + (*puVar1 >> 8 & 7)) {
    puVar8 = (undefined4 *)(uVar6 * 0x20 + *(int *)((int)this + 0x46c));
    puVar1 = (uint *)(*(int *)((int)this + 0x458) + uVar6 * 8);
    uVar7 = 0;
    if ((*puVar1 & 0x3000) != 0) {
      local_c = iVar2 * 0xc;
      param_3 = iVar2 * 2;
      param_1 = iVar2 * 4;
      do {
        *(uint *)(param_1 + *(int *)((int)this + 0x480)) = uVar6;
        if (*(short *)(param_3 + *(int *)((int)this + 0x41c)) == -4) {
          iVar5 = FUN_008982c0(this,uVar7 + iVar2,'\x01');
          *puVar8 = *(undefined4 *)(iVar5 + 0x10);
          *puVar1 = *puVar1 | 0x10;
        }
        else {
          *puVar8 = *(undefined4 *)(*(int *)((int)this + 0x430) + 4 + local_c);
          *puVar1 = *puVar1 & 0xffffffef;
        }
        param_1 = param_1 + 4;
        param_3 = param_3 + 2;
        local_c = local_c + 0xc;
        uVar7 = uVar7 + 1;
      } while (uVar7 < (*puVar1 >> 0xc & 3));
    }
    uVar7 = 0;
    if ((*puVar1 & 0x700) != 0) {
      iVar5 = uVar6 * 4;
      do {
        *(int *)(iVar5 + *(int *)((int)this + 0x494)) = iVar2;
        uVar7 = uVar7 + 1;
        iVar5 = iVar5 + 4;
      } while (uVar7 < (*puVar1 >> 8 & 7));
    }
    iVar2 = iVar2 + (*puVar1 >> 0xc & 3);
  }
  return;
}

// FUN_008a2a00 @ 0x008a2a00 (SporeApp(V2).c:731067) [frame]
void FUN_008a2a00(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = param_1;
  FUN_008a2950(param_1,10);
  *(undefined4 *)*piVar1 = 0x63636d70;
  *(undefined4 *)(*piVar1 + 4) = 0xffffffff;
  *(undefined4 *)(*piVar1 + 0x60) = 0x69736f6c;
  *(undefined4 *)(*piVar1 + 100) = 1;
  *(undefined4 *)(*piVar1 + 0xc0) = 0x66696e61;
  *(undefined4 *)(*piVar1 + 0xc4) = 2;
  *(undefined4 *)(*piVar1 + 0x120) = 0x6d656469;
  *(undefined4 *)(*piVar1 + 0x124) = 4;
  *(undefined4 *)(*piVar1 + 0x180) = 0x696e6974;
  *(undefined4 *)(*piVar1 + 0x184) = 8;
  *(undefined4 *)(*piVar1 + 0x1e0) = 0x726c6967;
  *(undefined4 *)(*piVar1 + 0x1e4) = 0xffffffff;
  *(undefined4 *)(*piVar1 + 0x240) = 0x63616c74;
  *(undefined4 *)(*piVar1 + 0x244) = 0xffffffff;
  *(undefined4 *)(*piVar1 + 0x2a0) = 0x6c696761;
  *(undefined4 *)(*piVar1 + 0x2a4) = 0xffffffff;
  *(undefined4 *)(*piVar1 + 0x300) = 0x63737768;
  *(undefined4 *)(*piVar1 + 0x304) = 0xffffffff;
  *(undefined4 *)(*piVar1 + 0x360) = 0x6d736574;
  *(undefined4 *)(*piVar1 + 0x364) = 0xffffffff;
  param_1 = (int *)0x0;
  local_4 = 0x61726162;
  FUN_008a11c0((void *)(param_2 + 0xe8),&local_4,(int *)&param_1,piVar1);
  return;
}
#undef local_4

// FUN_008a2b10 @ 0x008a2b10 (SporeApp(V2).c:731103) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_008a2b10_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x478);
  int iVar1;
  void *this_00;
  uint uVar2;
  uint uVar3;
#define uStack_478 GHIDRA_FVAR(uint, 0x478)
#define pvStack_474 GHIDRA_FVAR(void *, 0x474)
#define iStack_470 GHIDRA_FVAR(int, 0x470)
#define uStack_46c GHIDRA_FVAR(uint, 0x46c)
#define uStack_468 GHIDRA_FVAR(uint, 0x468)
#define iStack_464 GHIDRA_FVAR(int, 0x464)
#define uStack_460 GHIDRA_FVAR(uint, 0x460)
#define iStack_45c GHIDRA_FVAR(int, 0x45c)
#define auStack_458 GHIDRA_FARR(undefined2, [32], 0x458)
#define auStack_418 GHIDRA_FARR(ushort, [32], 0x418)
#define puStack_3d8 GHIDRA_FVAR(undefined1 *, 0x3d8)
#define puStack_3d4 GHIDRA_FVAR(undefined1 *, 0x3d4)
#define auStack_3c0 GHIDRA_FARR(undefined1, [960], 0x3c0)
  
  this_00 = (void *)(**(code **)(**(int **)(*(int *)((int)this + 0x430) + 4) + 0x58))((void *)(*(int *)(*(int *)((int)this + 0x430) + 4)));
  pvStack_474 = this_00;
  if ((this_00 == (void *)0x0) ||
     (uVar2 = FUN_0089f400(this_00,"arab",(char *)0x0), (char)uVar2 == '\0')) {
    FUN_008a3430(this,param_1,param_2);
  }
  else {
    uStack_46c = FUN_00897ab0((void *)((int)this + 0x418),param_1);
    for (uVar2 = param_1; uStack_460 = uVar2, uVar2 < param_2; uVar2 = uVar2 + uStack_468) {
      iStack_464 = *(int *)((int)this + 0x430) + uVar2 * 0xc;
      uStack_478 = 0;
      uStack_468 = FUN_008a2ee0(this,uVar2,param_2,auStack_418,&uStack_478);
      uVar3 = 0;
      iStack_470 = 0;
      if (uStack_478 != 0) {
        do {
          iVar1 = iStack_470;
          iStack_45c = Typesetter_GetGlyphsForChar((short *)(auStack_418 + uVar3),uStack_478 - uVar3,iStack_464,
                                    auStack_458 + iStack_470,&iStack_470,0,0);
          FUN_008a1c60(this,param_1,uStack_468,(short *)(auStack_418 + uVar3),iStack_45c,
                       (int)(auStack_458 + iVar1),iStack_470 - iVar1,
                       (*(int *)(iStack_464 + 8) << 0x10) >> 0x1c,pvStack_474);
          uVar3 = uVar3 + iStack_45c;
          uVar2 = uStack_460;
        } while (uVar3 < uStack_478);
      }
      this_00 = pvStack_474;
    }
    puStack_3d8 = auStack_3c0;
    puStack_3d4 = auStack_3c0;
    FUN_008a2a00((int *)&puStack_3d8,(int)this_00);
    FUN_008a1680(*(int *)((int)this + 0x41c) + param_1 * 2,param_2 - param_1,
                 *(int *)((int)this + 0x458) + uStack_46c * 8);
    FUN_008a2120((int)this + 0x418,uStack_46c,(int *)&puStack_3d8);
    FUN_008a21e0(this,param_1,param_2,uStack_46c);
    FUN_008a2d60(this,param_1,param_2 - param_1);
    FUN_008a1c20((uint)puStack_3d8,(uint)puStack_3d4);
    if ((puStack_3d8 != (undefined1 *)0x0) && (puStack_3d8 != auStack_3c0)) {
      return (undefined4)FUN_00f47380((int)puStack_3d8);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_478
#undef pvStack_474
#undef iStack_470
#undef uStack_46c
#undef uStack_468
#undef iStack_464
#undef uStack_460
#undef iStack_45c
#undef auStack_458
#undef auStack_418
#undef puStack_3d8
#undef puStack_3d4
#undef auStack_3c0
