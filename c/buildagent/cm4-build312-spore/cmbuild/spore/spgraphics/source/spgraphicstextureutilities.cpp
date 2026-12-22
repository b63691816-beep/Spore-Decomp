// Sources: src/auto/typed/SP_cDXTCompressJobData__repo_names.cpp
#include "compat.h"
#include "SP/cDXTCompressJobData.h"
#include "SP/cImageDataRaw.h"

////////////////////////////////////////////////////////////
//	SP::cDXTCompressJobData::DXTCompressRow
//	Compresses the four pixel rows starting at row param_1
//	into DXT blocks (FUN_007af490). Partial blocks repeat
//	the last column or row. Returns the number of rows
//	processed, 0 past the end of the image.
//
//	INPUT:		param_1 - int
//	OUTPUT:		int
//	WARNINGS:	calls unrecovered FUN_007af490
//			decompiler-named parameters/locals still present
//			in the bottom-row path the row pointer
//			is advanced while the local row (not
//			param_1 + row) is below the height,
//			which may read past the image
//			FUN_007af490 is not recovered
////////////////////////////////////////////////////////////
// FUN_007afb70 (SporeApp(V2).c:565515, name via spore-decomp symbols (dev PDB) + dump-match, retail body typed by App1.pdb layout)
extern "C" void FUN_007af490(unsigned short *, unsigned long long *, int, int, unsigned int, int);
int SP::cDXTCompressJobData::DXTCompressRow(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int local_60;
  int local_58;
  int local_50;
  int local_4c;
  undefined8 local_48;
  undefined4 local_40 [15];
  
  iVar1 = ((int)mOutput.mpObject);
  iVar2 = ((int)mSource.mpObject);
  local_4c = (int)(*(uint *)(iVar2 + 0x1c) + 3) >> 2;
  local_50 = param_1 >> 2;
  if (param_1 + 3 < *(int *)(iVar2 + 0x20)) {
    uVar4 = *(uint *)(iVar2 + 0x1c) & 3;
    iVar9 = local_4c;
    if (uVar4 != 0) {
      iVar9 = local_4c + -1;
    }
    if (0 < iVar9) {
      FUN_007af490((unsigned short *)((ushort *)
                   (local_50 * mBlockSize * local_4c + *(int *)(iVar1 + 0x28))), (unsigned long long *)((undefined8 *)(*(int *)(iVar2 + 0x28) + *(int *)(iVar2 + 0x1c) * param_1 * 4)), (int)(*(int *)(iVar2 + 0x1c) * 4), iVar9, (unsigned int)(((uint)mMode)), (int)(mQuality));
    }
    if (uVar4 != 0) {
      iVar6 = *(int *)(iVar2 + 0x1c);
      iVar3 = iVar9 * 4;
      iVar5 = *(int *)(iVar2 + 0x28) + iVar6 * param_1 * 4;
      puVar8 = (undefined4 *)((int)&local_48 + 4);
      local_60 = 4;
      do {
        if (iVar3 < iVar6) {
          uVar7 = *(undefined4 *)(iVar5 + iVar9 * 0x10);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + iVar6 * 4);
        }
        puVar8[-1] = uVar7;
        if (iVar3 + 1 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(iVar5 + 4 + iVar9 * 0x10);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        *puVar8 = uVar7;
        if (iVar3 + 2 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(iVar5 + (iVar3 + 2) * 4);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        puVar8[1] = uVar7;
        if (iVar3 + 3 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(iVar5 + (iVar3 + 3) * 4);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        puVar8[2] = uVar7;
        iVar6 = *(int *)(iVar2 + 0x1c);
        puVar8 = puVar8 + 4;
        local_60 = local_60 + -1;
        iVar5 = iVar5 + iVar6 * 4;
      } while (local_60 != 0);
      FUN_007af490((unsigned short *)((ushort *)
                   ((local_50 * local_4c + iVar9) * mBlockSize +
                   *(int *)(iVar1 + 0x28))), (unsigned long long *)(&local_48), 0x10, 1, (unsigned int)(((uint)mMode)), (int)(mQuality));
    }
    return 4;
  }
  if (*(int *)(iVar2 + 0x20) <= param_1) {
    return 0;
  }
  if (0 < local_4c) {
    local_50 = local_50 * local_4c;
    iVar9 = 2;
    local_60 = 0xc;
    do {
      iVar5 = *(int *)(iVar2 + 0x28) + *(int *)(iVar2 + 0x1c) * param_1 * 4;
      local_58 = 0;
      puVar8 = (undefined4 *)((int)&local_48 + 4);
      do {
        if (iVar9 + -2 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(local_60 + -0xc + iVar5);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        puVar8[-1] = uVar7;
        if (iVar9 + -1 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(local_60 + -8 + iVar5);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        *puVar8 = uVar7;
        if (iVar9 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(local_60 + -4 + iVar5);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        puVar8[1] = uVar7;
        if (iVar9 + 1 < *(int *)(iVar2 + 0x1c)) {
          uVar7 = *(undefined4 *)(local_60 + iVar5);
        }
        else {
          uVar7 = *(undefined4 *)(iVar5 + -4 + *(int *)(iVar2 + 0x1c) * 4);
        }
        local_58 = local_58 + 1;
        puVar8[2] = uVar7;
        if (local_58 < *(int *)(iVar2 + 0x20)) {
          iVar5 = iVar5 + *(int *)(iVar2 + 0x1c) * 4;
        }
        puVar8 = puVar8 + 4;
      } while (local_58 < 4);
      FUN_007af490((unsigned short *)((ushort *)(mBlockSize * local_50 + *(int *)(iVar1 + 0x28))), (unsigned long long *)(&local_48), 0x10, 1, (unsigned int)(((uint)mMode)), (int)(mQuality));
      local_60 = local_60 + 0x10;
      local_50 = local_50 + 1;
      iVar9 = iVar9 + 4;
      local_4c = local_4c + -1;
    } while (local_4c != 0);
  }
  return *(int *)(iVar2 + 0x20) - param_1;
}
