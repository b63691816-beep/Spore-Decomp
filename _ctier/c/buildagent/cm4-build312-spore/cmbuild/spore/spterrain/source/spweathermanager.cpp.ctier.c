/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fc31f0 @ 0x00fc31f0 (SporeApp(V2).c:1867286) [ci_lift, vcall_this]
#undef DAT_015d1168
#undef _DAT_015b16fc
#undef _DAT_015b1700
#undef _DAT_015b1704
#undef _DAT_015b1708
#undef _DAT_015b170c
#undef _DAT_015b1718
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
#define _DAT_015b16fc (*(undefined4 *)GIMG(0x15b16fc))
#define _DAT_015b1700 (*(undefined4 *)GIMG(0x15b1700))
#define _DAT_015b1704 (*(undefined4 *)GIMG(0x15b1704))
#define _DAT_015b1708 (*(undefined4 *)GIMG(0x15b1708))
#define _DAT_015b170c (*(undefined4 *)GIMG(0x15b170c))
#define _DAT_015b1718 (*(undefined4 *)GIMG(0x15b1718))
void FUN_00fc31f0_ghidra(int param_1)
{
  short sVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  piVar2 = *(int **)(param_1 + 0x188);
  if (piVar2[0xc] == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_006237a0(piVar2[0xc]);
  }
  if (piVar2[0xd] + iVar4 != *(int *)(param_1 + 0x18c)) {
    *(int *)(param_1 + 0x18c) = piVar2[0xd] + iVar4;
    cVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x37936cb);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37936cb);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x38) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x37936cf);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37936cf);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x3c) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x37936d3);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37936d3);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x40) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x39a7491);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x39a7491);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x48) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x39a73f3);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x39a73f3);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x4c) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x39fa312);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x39fa312);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x60) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x39fa31e);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x39fa31e);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 100) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x39fa32d);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x39fa32d);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x6c) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x39fa331);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x39fa331);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x70) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x3a0ed2a);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x3a0ed2a);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0xa4) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x3a0ed39);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x3a0ed39);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0xa8) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x37d32f3);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37d32f3);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x78) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x3a9006c);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x3a9006c);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x7c) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x3a9006f);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x3a9006f);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x80) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x55ab884);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x55ab884);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x88) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x55ab88b);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x55ab88b);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x8c) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x55ab88e);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x55ab88e);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x90) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x552c0ba);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x552c0ba);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x54) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x552c0bf);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x552c0bf);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x58) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x552c0c2);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x552c0c2);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x5c) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x653e806);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x653e806);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1168;
      }
      *(undefined4 *)(param_1 + 0x9c) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x653e7f7);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x653e7f7);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 10) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1164;
      }
      *(undefined4 *)(param_1 + 0x98) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x379371c);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x379371c);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1168;
      }
      *(undefined4 *)(param_1 + 400) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x37af33c);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37af33c);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1168;
      }
      *(undefined4 *)(param_1 + 0x194) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x37ed1d8);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37ed1d8);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1168;
      }
      *(undefined4 *)(param_1 + 0x198) = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x37bf851);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37bf851);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1168;
      }
      _DAT_015b1700 = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x37bf84b);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37bf84b);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1168;
      }
      _DAT_015b16fc = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x37c0bfb);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37c0bfb);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1168;
      }
      _DAT_015b1704 = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x37d2e70);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37d2e70);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1168;
      }
      _DAT_015b1708 = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x37d2e83);
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x37d2e83);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1168;
      }
      _DAT_015b170c = *puVar5;
    }
    uVar7 = 0x3965482;
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)));
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x3965482);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 9) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1160;
      }
      *(undefined4 *)(param_1 + 0x19c) = *puVar5;
    }
    uVar6 = 0x3a77d75;
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)));
    if (cVar3 != '\0') {
      puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x188) + 0x28))((void *)(*(int *)(param_1 + 0x188)), 0x3a77d75);
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0xd) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = &DAT_015d1168;
      }
      _DAT_015b1718 = *puVar5;
    }
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)), 0x60321d8);
    if (cVar3 != '\0') {
      FUN_006a1110(*(int **)(param_1 + 0x188),0x60321d8,param_1 + 0x100,uVar6,uVar7);
    }
    uVar7 = 0x60321e4;
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)));
    if (cVar3 != '\0') {
      FUN_006a1110(*(int **)(param_1 + 0x188),0x60321e4,param_1 + 0x10c,uVar7,uVar6);
    }
    uVar6 = 0x60321e7;
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)));
    if (cVar3 != '\0') {
      FUN_006a1110(*(int **)(param_1 + 0x188),0x60321e7,param_1 + 0x118,uVar6,uVar7);
    }
    uVar7 = 0x60321e9;
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)));
    if (cVar3 != '\0') {
      FUN_006a1110(*(int **)(param_1 + 0x188),0x60321e9,param_1 + 0x124,uVar7,uVar6);
    }
    uVar6 = 0x60321ee;
    cVar3 = (**(code **)(**(int **)(param_1 + 0x188) + 0x1c))((void *)(*(int *)(param_1 + 0x188)));
    if (cVar3 != '\0') {
      FUN_006a1110(*(int **)(param_1 + 0x188),0x60321ee,param_1 + 0x130,uVar6,uVar7);
    }
  }
  return;
}
#undef DAT_015d1168
#undef _DAT_015b16fc
#undef _DAT_015b1700
#undef _DAT_015b1704
#undef _DAT_015b1708
#undef _DAT_015b170c
#undef _DAT_015b1718
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

// FUN_00fc3f30 @ 0x00fc3f30 (SporeApp(V2).c:1867942) [ci_lift, unknown_ret, vcall_this]
#undef _DAT_015b1714
#define _DAT_015b1714 (*(undefined4 *)GIMG(0x15b1714))
undefined4 FUN_00fc3f30_ghidra(int param_1)
{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x140);
  if (*(int *)(param_1 + 0xb0) == 2) {
    *(int *)(param_1 + 0x160) =
         (int)ROUND(*(float *)(param_1 + 0xf0) * _DAT_015b1714 * (float)*(int *)(param_1 + 0x19c));
  }
  else {
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  if (*(float *)(param_1 + 0xf0) <= 0.66) {
    if (*(float *)(param_1 + 0xf0) <= 0.33) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
  }
  else {
    iVar3 = 2;
  }
  fVar1 = *(float *)(param_1 + 0xec);
  if (fVar1 <= 0.66) {
    if (fVar1 <= 0.33) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
  }
  else {
    iVar2 = 2;
  }
  *(int *)(param_1 + 0x140) = iVar2 + iVar3 * 3;
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x154);
  if (fVar1 < 0.1) {
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x78);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x17,1);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x18,0);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x19,0);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x1a,0);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x1b,0);
    return GHIDRA_UNKNOWN_RET;
  }
  if (0.29 <= fVar1) {
    if (0.65 <= fVar1) {
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x80);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x90);
      if (0.95 <= fVar1) {
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x70);
        *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x5c);
        *(undefined4 *)(param_1 + 0x154) = 4;
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x17,0);
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x18,0);
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x19,0);
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x1a,0);
        uVar4 = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x6c);
        *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x5c);
        *(undefined4 *)(param_1 + 0x154) = 3;
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)));
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x18,0);
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x19,0);
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x1a,1);
        uVar4 = 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x68);
      *(undefined4 *)(param_1 + 0x154) = 2;
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x58);
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x8c);
      *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x7c);
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)));
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x18,0);
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x19,1);
      (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x1a,0);
      uVar4 = 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 100);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x154) = 1;
    *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x8c);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)));
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x18,1);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x19,0);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x1a,0);
    uVar4 = 0;
  }
  (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x1b,uVar4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_015b1714

// FUN_00fc4ae0 @ 0x00fc4ae0 (SporeApp(V2).c:1868416) [ci_lift, unknown_ret]
undefined4 FUN_00fc4ae0_ghidra(void *this, undefined4 *param_1, float *param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  
  iVar10 = FUN_00f48a70();
  FUN_00f67d90(iVar10);
  fVar3 = *param_2;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  iVar10 = *(int *)(*(int *)((int)this + 0x34) + 8);
  fVar14 = (float)iVar10 * 0.5;
  fVar7 = ABS(fVar3);
  fVar9 = ABS(fVar4);
  fVar8 = ABS(fVar5);
  if ((fVar8 < fVar7) || (fVar8 < fVar9)) {
    if (fVar9 < fVar7) {
      iVar11 = (int)((fVar4 / fVar3 + 1.0) * fVar14);
      iVar12 = (int)((fVar5 / fVar7 + 1.0) * fVar14);
      iVar13 = 2;
      if (fVar3 < 0.0) {
        iVar13 = 3;
      }
    }
    else {
      iVar11 = (int)((fVar5 / fVar4 + 1.0) * fVar14);
      iVar12 = (int)((fVar3 / fVar9 + 1.0) * fVar14);
      if (fVar4 < 0.0) {
        iVar13 = 5;
      }
      else {
        iVar13 = 4;
      }
    }
  }
  else {
    iVar11 = (int)((fVar3 / fVar5 + 1.0) * fVar14);
    iVar12 = (int)((fVar4 / fVar8 + 1.0) * fVar14);
    if (fVar5 < 0.0) {
      iVar13 = 1;
    }
    else {
      iVar13 = 0;
    }
  }
  if (iVar11 == iVar10) {
    iVar11 = iVar11 + -1;
  }
  if (iVar12 == iVar10) {
    iVar12 = iVar12 + -1;
  }
  iVar10 = *(int *)(*(int *)((int)this + 0x34) + 8);
  iVar6 = *(int *)(*(int *)((int)this + 0x34) + 0x10);
  iVar11 = (iVar10 * iVar13 + iVar12) * iVar10 + iVar11;
  uVar1 = *(undefined4 *)(iVar6 + 4 + iVar11 * 0xc);
  uVar2 = *(undefined4 *)(iVar6 + 8 + iVar11 * 0xc);
  *param_1 = *(undefined4 *)(iVar6 + iVar11 * 0xc);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fc5900 @ 0x00fc5900 (SporeApp(V2).c:1868639) [code_label, regvars, vcall_this]
#undef DAT_015b16d8
#undef DAT_015b16dc
#undef DAT_015b16e8
#undef DAT_015b16ec
#undef DAT_015b16f0
#undef DAT_015b16f4
#undef DAT_015fd918
#define DAT_015b16d8 (*(undefined4 *)GIMG(0x15b16d8))
#define DAT_015b16dc (*(undefined4 *)GIMG(0x15b16dc))
#define DAT_015b16e8 (*(undefined4 *)GIMG(0x15b16e8))
#define DAT_015b16ec (*(undefined4 *)GIMG(0x15b16ec))
#define DAT_015b16f0 (*(undefined4 *)GIMG(0x15b16f0))
#define DAT_015b16f4 (*(undefined4 *)GIMG(0x15b16f4))
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00fc5900(void *this, int *param_1)
{
  extern uint LAB_00fc5480();
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  uint in_EAX;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  float10 fVar9;
  
  if (*(char *)((int)this + 0xad) == '\0') {
    *(undefined1 *)((int)this + 0xad) = 1;
    piVar5 = (int *)FUN_0067ddd0();
    piVar6 = *(int **)((int)this + 0xd8);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
      *(int **)((int)this + 0xd8) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
      }
    }
    piVar6 = (int *)FUN_0067dd10();
    uVar7 = (**(code **)(*piVar6 + 0x58))((void *)(piVar6));
    *(undefined4 *)((int)this + 0xdc) = uVar7;
    *(undefined4 *)((int)this + 0x148) = 0x599ec0ab;
    *(undefined4 *)((int)this + 0x14c) = 0;
    FUN_0067de20();
    bVar3 = FUN_006a25a0(DAT_015fd918,0xd8349603);
    if (!bVar3) {
      FUN_00aa2fd0(6,"writeForce");
      FUN_00aa7fa0(6,&DAT_00fc4eb0);
    }
    bVar3 = FUN_006a25a0(DAT_015fd918,0xc8cf2af5);
    if (!bVar3) {
      FUN_00f52b70(3,"coriolis");
      FUN_00f58230(3,&LAB_00fc5480);
    }
    *(int **)((int)this + 0xe0) = param_1;
    uVar7 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
    *(undefined4 *)((int)this + 0xe4) = uVar7;
    uVar7 = (**(code **)(**(int **)((int)this + 0xe0) + 0xc))((void *)(*(int *)((int)this + 0xe0)));
    *(undefined4 *)((int)this + 0xe8) = uVar7;
    piVar6 = (int *)SP_ModelManager();
    piVar5 = (int *)(**(code **)(*piVar6 + 0x1c))((void *)(piVar6), 0x611c912);
    piVar6 = *(int **)((int)this + 0xd4);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0xd4) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    if (*(int *)((int)this + 0xd4) == 0) {
      piVar6 = (int *)SP_ModelManager();
      piVar5 = (int *)(**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x611c912,0,0);
      piVar6 = *(int **)((int)this + 0xd4);
      if (piVar5 != piVar6) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *(int **)((int)this + 0xd4) = piVar5;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
    }
    (**(code **)(**(int **)((int)this + 0xd4) + 0x134))((void *)(*(int *)((int)this + 0xd4)), 1);
    piVar5 = (int *)PropertyManager();
    piVar6 = *(int **)((int)this + 0x188);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x188) = 0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    cVar4 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 0x12e95823,0x243ad2b,(undefined4 *)((int)this + 0x188));
    if (cVar4 != '\0') {
      FUN_00fc31f0((int)this);
    }
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Terrain/WeatherManager/cJetStreamMap",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8[1] = &PTR_FUN_013ef094;
      puVar8[2] = 0;
      *puVar8 = &PTR_FUN_014915b4;
      puVar8[1] = &PTR_LAB_014915b0;
      puVar8[3] = 0xc47a0000;
      puVar8[4] = 0xc47a0000;
      puVar8[5] = 0xc47a0000;
      puVar8[6] = 0x447a0000;
      puVar8[7] = 0x447a0000;
      puVar8[8] = 0x447a0000;
      puVar8[10] = 0;
      puVar8[0xb] = 0;
      puVar8[0xc] = 0;
      puVar8[0xd] = 0;
    }
    FUN_00fc3150(puVar8,*(undefined4 **)((int)this + 0xe8),DAT_015b16d8,DAT_015b16dc);
    (**(code **)(**(int **)((int)this + 0xd8) + 0x88))((void *)(*(int *)((int)this + 0xd8)), DAT_015b16d8,DAT_015b16dc,puVar8);
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Terrain/WeatherManager/cPressureMap",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8[1] = &PTR_FUN_013ef094;
      puVar8[2] = 0;
      *puVar8 = &PTR_FUN_01491580;
      puVar8[1] = &PTR_LAB_0149157c;
      puVar8[3] = 0xc47a0000;
      puVar8[4] = 0xc47a0000;
      puVar8[5] = 0xc47a0000;
      puVar8[6] = 0x447a0000;
      puVar8[7] = 0x447a0000;
      puVar8[8] = 0x447a0000;
      puVar8[10] = 0;
      puVar8[0xb] = 0;
      puVar8[0xc] = 0;
      puVar8[0xd] = 0;
    }
    FUN_00fc3000(puVar8,*(undefined4 **)((int)this + 0xe8),DAT_015b16e8,DAT_015b16ec);
    (**(code **)(**(int **)((int)this + 0xd8) + 0x88))((void *)(*(int *)((int)this + 0xd8)), DAT_015b16e8,DAT_015b16ec,puVar8);
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Terrain/WeatherManager/cCloudEmitMap",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      puVar8[1] = &PTR_FUN_013ef094;
      puVar8[2] = 0;
      *puVar8 = &PTR_FUN_01491580;
      puVar8[1] = &PTR_LAB_0149157c;
      puVar8[3] = 0xc47a0000;
      puVar8[4] = 0xc47a0000;
      puVar8[5] = 0xc47a0000;
      puVar8[6] = 0x447a0000;
      puVar8[7] = 0x447a0000;
      puVar8[8] = 0x447a0000;
      puVar8[10] = 0;
      puVar8[0xb] = 0;
      puVar8[0xc] = 0;
      puVar8[0xd] = 0;
    }
    FUN_00fc3000(puVar8,*(undefined4 **)((int)this + 0xe8),DAT_015b16f0,DAT_015b16f4);
    (**(code **)(**(int **)((int)this + 0xd8) + 0x88))((void *)(*(int *)((int)this + 0xd8)), DAT_015b16f0,DAT_015b16f4,puVar8);
    fVar9 = FUN_00fb8a00(*(int *)((int)this + 0xe4));
    *(float *)((int)this + 0xec) = (float)fVar9;
    fVar9 = QuadOneMinusSplit(*(int *)((int)this + 0xe4));
    *(float *)((int)this + 0xf0) = (float)fVar9;
    fVar9 = FUN_00fd9400(*(int *)((int)this + 0xe4));
    *(float *)((int)this + 0xf4) = (float)fVar9;
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0xd8) + 0x4c))((void *)(*(int *)((int)this + 0xd8)), 0x3618bef,0);
    piVar6 = *(int **)((int)this + 0xc);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0xc) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Terrain/WeatherManager/mJetStreamMidRes",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      FUN_00f8eed0(puVar8);
      *puVar8 = &PTR_FUN_014904d8;
    }
    puVar1 = *(undefined4 **)((int)this + 0x164);
    if (puVar8 != puVar1) {
      if (puVar8 != (undefined4 *)0x0) {
        puVar8[1] = puVar8[1] + 1;
      }
      *(undefined4 **)((int)this + 0x164) = puVar8;
      if ((puVar1 != (undefined4 *)0x0) &&
         (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
        puVar1[1] = 1;
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
    FUN_00f92280(*(void **)((int)this + 0x164),0x40);
    *(undefined4 *)((int)this + 0x68) = 0x39faa0f;
    piVar6 = (int *)SP_MessageServer();
    (**(code **)(*piVar6 + 0x20))((void *)(piVar6), (int)this + 8,0xf62def);
    uVar7 = FUN_00fc3f30((int)this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef DAT_015b16d8
#undef DAT_015b16dc
#undef DAT_015b16e8
#undef DAT_015b16ec
#undef DAT_015b16f0
#undef DAT_015b16f4
#undef DAT_015fd918
#define DAT_015b16d8 (*(int *)GIMG(0x15b16d8))
#define DAT_015b16dc (*(int *)GIMG(0x15b16dc))
#define DAT_015b16e8 (*(int *)GIMG(0x15b16e8))
#define DAT_015b16ec (*(int *)GIMG(0x15b16ec))
#define DAT_015b16f0 (*(int *)GIMG(0x15b16f0))
#define DAT_015b16f4 (*(int *)GIMG(0x15b16f4))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00fc5de0 @ 0x00fc5de0 (SporeApp(V2).c:1868839) [vcall_this]
void FUN_00fc5de0(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  
  *(undefined1 *)(param_1 + 0xac) = 1;
  if ((*(char *)(param_1 + 0xad) != '\0') && (*(char *)(param_1 + 0xc0) != '\0')) {
    if (*(int *)(param_1 + 0x38) != 0) {
      piVar2 = *(int **)(param_1 + 0x14);
      piVar3 = *(int **)(param_1 + 0xc);
      puVar1 = (undefined4 *)(param_1 + 0x14);
      if (piVar2 != (int *)0x0) {
        *puVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar4 = (**(code **)(*piVar3 + 8))((void *)(piVar3), *(undefined4 *)(param_1 + 0x38),0,puVar1);
      if (cVar4 != '\0') {
        (**(code **)(*(int *)*puVar1 + 0x48))((void *)(*puVar1), 1,param_1 + 0x148,1);
        (**(code **)(*(int *)*puVar1 + 8))((void *)(*puVar1), 0);
      }
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      piVar2 = *(int **)(param_1 + 0x18);
      piVar3 = *(int **)(param_1 + 0xc);
      puVar1 = (undefined4 *)(param_1 + 0x18);
      if (piVar2 != (int *)0x0) {
        *puVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar4 = (**(code **)(*piVar3 + 8))((void *)(piVar3), *(undefined4 *)(param_1 + 0x3c),0,puVar1);
      if (cVar4 != '\0') {
        (**(code **)(*(int *)*puVar1 + 0x48))((void *)(*puVar1), 1,param_1 + 0x148,1);
        (**(code **)(*(int *)*puVar1 + 8))((void *)(*puVar1), 0);
      }
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      piVar2 = *(int **)(param_1 + 0x1c);
      piVar3 = *(int **)(param_1 + 0xc);
      puVar1 = (undefined4 *)(param_1 + 0x1c);
      if (piVar2 != (int *)0x0) {
        *puVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar4 = (**(code **)(*piVar3 + 8))((void *)(piVar3), *(undefined4 *)(param_1 + 0x40),0,puVar1);
      if (cVar4 != '\0') {
        (**(code **)(*(int *)*puVar1 + 8))((void *)(*puVar1), 0);
      }
    }
    if (*(int *)(param_1 + 0x48) != 0) {
      piVar2 = *(int **)(param_1 + 0x20);
      piVar3 = *(int **)(param_1 + 0xc);
      puVar1 = (undefined4 *)(param_1 + 0x20);
      if (piVar2 != (int *)0x0) {
        *puVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar4 = (**(code **)(*piVar3 + 8))((void *)(piVar3), *(undefined4 *)(param_1 + 0x48),0,puVar1);
      if (cVar4 != '\0') {
        (**(code **)(*(int *)*puVar1 + 8))((void *)(*puVar1), 0);
      }
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      piVar2 = *(int **)(param_1 + 0x24);
      piVar3 = *(int **)(param_1 + 0xc);
      puVar1 = (undefined4 *)(param_1 + 0x24);
      if (piVar2 != (int *)0x0) {
        *puVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar4 = (**(code **)(*piVar3 + 8))((void *)(piVar3), *(undefined4 *)(param_1 + 0x4c),0,puVar1);
      if (cVar4 != '\0') {
        (**(code **)(*(int *)*puVar1 + 8))((void *)(*puVar1), 0);
      }
    }
  }
  return;
}

// FUN_00fc5f80 @ 0x00fc5f80 (SporeApp(V2).c:1868924) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef _DAT_015b1718
#define _DAT_015b1718 (*(undefined4 *)GIMG(0x15b1718))
void FUN_00fc5f80_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc4;
  undefined4 stack0xffffffcc;
  float *pfVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  float *pfVar6;
  int *piVar7;
  undefined4 *puVar8;
  float fVar9;
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  if (((*(char *)((int)param_1 + 0x16d) != '\0') && (*(char *)((int)param_1 + 0xad) != '\0')) &&
     (*(char *)((int)param_1 + 0xac) != '\0')) {
    if (((*(int **)((int)param_1 + 0x28) == (int *)0x0) ||
        (cVar5 = (**(code **)(**(int **)((int)param_1 + 0x28) + 0x10))((void *)(*(int *)((int)param_1 + 0x28))), cVar5 != '\0')) &&
       (*(int *)((int)param_1 + 0x28) != 0)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if ((*(int *)((int)param_1 + 0x150) != *(int *)((int)param_1 + 0x154)) || (bVar4)) {
      if (*(int **)((int)param_1 + 0x28) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x28) + 0xc))((void *)(*(int *)((int)param_1 + 0x28)), 0);
        piVar2 = *(int **)((int)param_1 + 0x28);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)((int)param_1 + 0x28) = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      if (*(int **)((int)param_1 + 0x30) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x30) + 0xc))((void *)(*(int *)((int)param_1 + 0x30)), 0);
        piVar2 = *(int **)((int)param_1 + 0x30);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)((int)param_1 + 0x30) = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      puVar8 = *(undefined4 **)((int)param_1 + 0x170);
      if (puVar8 != *(undefined4 **)((int)param_1 + 0x174)) {
        do {
          (**(code **)(*(int *)*puVar8 + 0xc))((void *)(*puVar8), 0);
          puVar8 = puVar8 + 1;
        } while (puVar8 != *(undefined4 **)((int)param_1 + 0x174));
      }
      if ((*(int *)((int)param_1 + 0x44) != 0) && (*(int *)((int)param_1 + 0xb0) == 2)) {
        piVar2 = *(int **)((int)param_1 + 0x28);
        piVar7 = *(int **)((int)param_1 + 0xc);
        puVar8 = (undefined4 *)((int)param_1 + 0x28);
        if (piVar2 != (int *)0x0) {
          *puVar8 = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        cVar5 = (**(code **)(*piVar7 + 8))((void *)(piVar7), *(undefined4 *)((int)param_1 + 0x44),0,puVar8);
        if (cVar5 != '\0') {
          (**(code **)(*(int *)*puVar8 + 8))((void *)(*puVar8), 0);
        }
      }
    }
    iVar3 = *(int *)((int)param_1 + 0x140);
    if (*(int *)((int)param_1 + 0x13c) != iVar3) {
      fStack_28 = 1.4013e-45;
      if (((iVar3 == 0) || (iVar3 == 3)) || (iVar3 == 6)) {
        fStack_28 = 0.0;
      }
      else if (((iVar3 == 2) || (iVar3 == 5)) || (iVar3 == 8)) {
        fStack_28 = 2.8026e-45;
      }
      if (*(int **)((int)param_1 + 0x14) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x14) + 0x48))((void *)(*(int *)((int)param_1 + 0x14)), 3,&fStack_28,1);
      }
      if (*(int **)((int)param_1 + 0x18) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x18) + 0x48))((void *)(*(int *)((int)param_1 + 0x18)), 3,&fStack_28,1);
      }
      if (*(int **)((int)param_1 + 0x1c) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x1c) + 0x48))((void *)(*(int *)((int)param_1 + 0x1c)), 3,&fStack_28,1);
      }
      if (*(int **)((int)param_1 + 0x20) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x20) + 0x48))((void *)(*(int *)((int)param_1 + 0x20)), 3,&fStack_28,1);
      }
      if (*(int **)((int)param_1 + 0x24) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x24) + 0x48))((void *)(*(int *)((int)param_1 + 0x24)), 3,&fStack_28,1);
      }
      puVar8 = *(undefined4 **)((int)param_1 + 0x170);
      if (puVar8 != *(undefined4 **)((int)param_1 + 0x174)) {
        do {
          (**(code **)(*(int *)*puVar8 + 0x48))((void *)(*puVar8), 3,&fStack_28,1);
          puVar8 = puVar8 + 1;
        } while (puVar8 != *(undefined4 **)((int)param_1 + 0x174));
      }
      *(undefined4 *)((int)param_1 + 0x13c) = *(undefined4 *)((int)param_1 + 0x140);
      return;
    }
    piStack_24 = *(int **)((int)param_1 + 0xec);
    pfVar6 = (float *)FUN_00fc3e30(param_1,&piStack_10,ghidra_p2f((void *)(piStack_24)));
    piStack_1c = (int *)ghidra_f2p(*pfVar6);
    pfVar1 = (float *)((int)param_1 + 0xf0);
    fStack_18 = pfVar6[1];
    fStack_14 = pfVar6[2];
    fVar9 = 1.0 - (*(float *)((int)param_1 + 0xf0) - 0.5) * _DAT_015b1718;
    if (0.5 < *(float *)((int)param_1 + 0xf0)) {
      piStack_1c = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_1c)) * fVar9));
      fStack_18 = fStack_18 * fVar9;
      fStack_14 = fStack_14 * fVar9;
      piStack_10 = piStack_1c;
      fStack_c = fStack_18;
      fStack_8 = fStack_14;
    }
    if (*(float *)((int)param_1 + 0xf8) == ghidra_p2f((void *)(piStack_24))) {
      if (*(int **)((int)param_1 + 0x34) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x34) + 0xc))((void *)(*(int *)((int)param_1 + 0x34)), 0);
        piVar2 = *(int **)((int)param_1 + 0x34);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)((int)param_1 + 0x34) = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
    }
    else {
      fStack_28 = *(float *)((int)param_1 + 0xa4);
      if (ghidra_p2f((void *)(piStack_24)) < *(float *)((int)param_1 + 0xf8)) {
        fStack_28 = *(float *)((int)param_1 + 0xa8);
      }
      if (fStack_28 != 0.0) {
        piVar2 = (int *)((int)param_1 + 0x34);
        if (*(int **)((int)param_1 + 0x34) == (int *)0x0) {
          piStack_2c = *(int **)((int)param_1 + 0xc);
          iVar3 = *piStack_2c;
          piVar7 = FUN_00a16f40(piVar2);
          cVar5 = (**(code **)(iVar3 + 8))(fStack_28,0,piVar7);
          if (cVar5 != '\0') {
            (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2), 0);
            *(float *)((int)param_1 + 0xa0) = fStack_28;
          }
        }
        else if (fStack_28 != *(float *)((int)param_1 + 0xa0)) {
          (**(code **)(**(int **)((int)param_1 + 0x34) + 0xc))((void *)(*(int *)((int)param_1 + 0x34)), 0);
          piVar7 = (int *)*piVar2;
          if (piVar7 != (int *)0x0) {
            *piVar2 = 0;
            (**(code **)(*piVar7 + 4))((void *)(piVar7));
          }
          iVar3 = **(int **)((int)param_1 + 0xc);
          piVar7 = FUN_00a16f40(piVar2);
          cVar5 = (**(code **)(iVar3 + 8))(piStack_2c,0,piVar7);
          if (cVar5 != '\0') {
            (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2), 0);
            *(float *)((int)param_1 + 0xa0) = fStack_28;
          }
        }
      }
    }
    piStack_24 = (int *)ghidra_f2p(*pfVar1);
    fVar9 = *(float *)((int)param_1 + 0xfc);
    if (fVar9 != ghidra_p2f((void *)(piStack_24))) {
      fVar9 = (ghidra_p2f((void *)(piStack_24)) - fVar9) * *(float *)((int)param_1 + 400) + fVar9;
      *(float *)((int)param_1 + 0xfc) = fVar9;
      piStack_2c = (int *)ghidra_f2p((ghidra_p2f((void *)(piStack_24)) + 0.5));
      if (ABS(ghidra_p2f((void *)(piStack_24)) - fVar9) < 0.0001) {
        *(int **)((int)param_1 + 0xfc) = piStack_24;
      }
      piStack_20 = (int *)0x0;
      piStack_24 = (int *)0x3f800000;
      piStack_10 = piStack_2c;
      if (ghidra_p2f((void *)(piStack_2c)) <= 0.0) {
        piStack_10 = (int *)0x0;
      }
      if (1.0 <= ghidra_p2f((void *)(piStack_10))) {
        piStack_10 = (int *)0x3f800000;
      }
      fStack_28 = *pfVar1 * 2.0;
      if (*(int **)((int)param_1 + 0x14) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x14) + 0x44))((void *)(*(int *)((int)param_1 + 0x14)), 4,pfVar1,1);
        (**(code **)(**(int **)((int)param_1 + 0x14) + 0x44))((void *)(*(int *)((int)param_1 + 0x14)), 3,&stack0xffffffc4,1);
        if (0.5 < *pfVar1) {
          (**(code **)(**(int **)((int)param_1 + 0x14) + 0x44))((void *)(*(int *)((int)param_1 + 0x14)), 1,&piStack_2c,1);
          (**(code **)(**(int **)((int)param_1 + 0x14) + 0x44))((void *)(*(int *)((int)param_1 + 0x14)), 0x12,&stack0xffffffcc,1);
        }
      }
      if (*(int **)((int)param_1 + 0x18) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x18) + 0x44))((void *)(*(int *)((int)param_1 + 0x18)), 4,pfVar1,1);
        (**(code **)(**(int **)((int)param_1 + 0x18) + 0x44))((void *)(*(int *)((int)param_1 + 0x18)), 3,&stack0xffffffc4,1);
        if (0.5 < *pfVar1) {
          (**(code **)(**(int **)((int)param_1 + 0x18) + 0x44))((void *)(*(int *)((int)param_1 + 0x18)), 1,&piStack_2c,1);
          (**(code **)(**(int **)((int)param_1 + 0x18) + 0x44))((void *)(*(int *)((int)param_1 + 0x18)), 0x12,&stack0xffffffcc,1);
        }
      }
      if (*(int **)((int)param_1 + 0x1c) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x1c) + 0x44))((void *)(*(int *)((int)param_1 + 0x1c)), 4,pfVar1,1);
        (**(code **)(**(int **)((int)param_1 + 0x1c) + 0x44))((void *)(*(int *)((int)param_1 + 0x1c)), 3,&stack0xffffffc4,1);
        if (0.5 < *pfVar1) {
          (**(code **)(**(int **)((int)param_1 + 0x1c) + 0x44))((void *)(*(int *)((int)param_1 + 0x1c)), 1,&piStack_2c,1);
          (**(code **)(**(int **)((int)param_1 + 0x1c) + 0x44))((void *)(*(int *)((int)param_1 + 0x1c)), 0x12,&stack0xffffffcc,1);
        }
      }
      if (*(int **)((int)param_1 + 0x20) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x20) + 0x44))((void *)(*(int *)((int)param_1 + 0x20)), 4,pfVar1,1);
        (**(code **)(**(int **)((int)param_1 + 0x20) + 0x44))((void *)(*(int *)((int)param_1 + 0x20)), 3,pfVar1,1);
      }
      if (*(int **)((int)param_1 + 0x24) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x24) + 0x44))((void *)(*(int *)((int)param_1 + 0x24)), 4,pfVar1,1);
        (**(code **)(**(int **)((int)param_1 + 0x24) + 0x44))((void *)(*(int *)((int)param_1 + 0x24)), 3,&stack0xffffffc4,1);
      }
      if (*(int **)((int)param_1 + 0x28) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0x28) + 0x44))((void *)(*(int *)((int)param_1 + 0x28)), 4,pfVar1,1);
      }
      puVar8 = *(undefined4 **)((int)param_1 + 0x170);
      if (puVar8 != *(undefined4 **)((int)param_1 + 0x174)) {
        piStack_20 = (int *)0x3f800000;
        do {
          piVar2 = (int *)*puVar8;
          piStack_24 = (int *)ghidra_f2p((*pfVar1 * 2.0));
          if (ghidra_p2f((void *)(piStack_20)) <= *pfVar1 * 2.0) {
            piStack_24 = piStack_20;
          }
          piStack_10 = piStack_24;
          (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 4,&piStack_24,1);
          (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 3,&stack0xffffffc4,1);
          puVar8 = puVar8 + 1;
        } while (puVar8 != *(undefined4 **)((int)param_1 + 0x174));
      }
    }
    if (*(int **)((int)param_1 + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x14) + 0x40))((void *)(*(int *)((int)param_1 + 0x14)), 5,&piStack_1c,1);
    }
    if (*(int **)((int)param_1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x18) + 0x40))((void *)(*(int *)((int)param_1 + 0x18)), 5,&piStack_1c,1);
    }
    if (*(int **)((int)param_1 + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x1c) + 0x40))((void *)(*(int *)((int)param_1 + 0x1c)), 5,&piStack_1c,1);
    }
  }
  return;
}
#undef piStack_2c
#undef fStack_28
#undef piStack_24
#undef piStack_20
#undef piStack_1c
#undef fStack_18
#undef fStack_14
#undef piStack_10
#undef fStack_c
#undef fStack_8
#undef _DAT_015b1718

// FUN_00fc6640 @ 0x00fc6640 (SporeApp(V2).c:1869173) [ci_lift, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 * FUN_00fc6640_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_014915f4;
  param_1[2] = &PTR_LAB_014915e4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 3000;
  param_1[0x27] = 0x3e99999a;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)((int)param_1 + 0xad) = 0;
  piVar1 = DAT_015fd918;
  param_1[0x2c] = 2;
  param_1[0x2d] = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  param_1[0x2e] = 0x3ffad0a;
  param_1[0x2f] = 0;
  if (piVar1 != (int *)0x0) {
    FUN_007e6720(param_1 + 0x2c,piVar1);
  }
  piVar1 = DAT_015fd918;
  *(undefined1 *)(param_1 + 0x30) = 1;
  param_1[0x31] = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  param_1[0x32] = 0x588bf6d;
  param_1[0x33] = 0;
  if (piVar1 != (int *)0x0) {
    FUN_00dea7b0(param_1 + 0x30,piVar1);
  }
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0x3f733333;
  param_1[0x41] = 0x3f733333;
  param_1[0x42] = 0x3f733333;
  param_1[0x43] = 0x3f733333;
  param_1[0x44] = 0x3f733333;
  param_1[0x45] = 0x3f733333;
  param_1[0x46] = 0x3f733333;
  param_1[0x47] = 0x3f733333;
  param_1[0x48] = 0x3f733333;
  param_1[0x49] = 0x3f200000;
  param_1[0x4a] = 0x3f066666;
  param_1[0x4b] = 0x3ef33333;
  param_1[0x4c] = 0x3e99999a;
  param_1[0x4d] = 0x3dcccccd;
  param_1[0x4e] = 0;
  param_1[0x4f] = 9;
  param_1[0x50] = 9;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 5;
  param_1[0x55] = 5;
  param_1[0x56] = 3;
  param_1[0x57] = 3;
  param_1[0x58] = 5;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  *(undefined1 *)((int)param_1 + 0x16d) = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  FUN_00936090(param_1 + 0x61,-1);
  param_1[0x62] = 0;
  param_1[0x67] = 5;
  param_1[99] = 0xffffffff;
  param_1[100] = 0x3dcccccd;
  param_1[0x65] = 0x3dcccccd;
  param_1[0x66] = 0x3dcccccd;
  return param_1;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00fc6950 @ 0x00fc6950 (SporeApp(V2).c:1869311) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00fc6950_ghidra(int param_1)
{
  GHIDRA_FRAME(0xc8);
  extern uint LAB_00fc6ce9();
  undefined4 stack0xffffff38;
  int *piVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  float fVar8;
  float fVar9;
#define auStack_c4 GHIDRA_FARR(uint, [5], 0xc4)
#define uStack_b0 GHIDRA_FVAR(undefined1, 0xb0)
#define uStack_af GHIDRA_FVAR(undefined1, 0xaf)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define puStack_7c GHIDRA_FVAR(undefined1 *, 0x7c)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define puStack_6c GHIDRA_FVAR(undefined1 *, 0x6c)
#define puStack_68 GHIDRA_FVAR(undefined1 *, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define puStack_5c GHIDRA_FVAR(undefined1 *, 0x5c)
#define auStack_54 GHIDRA_FARR(undefined1, [64], 0x54)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (*(char *)(param_1 + 0xad) == '\0') {
    return;
  }
  piVar5 = *(int **)(param_1 + 0x170);
  if (piVar5 == *(int **)(param_1 + 0x174)) {
    return;
  }
  if (piVar5 != *(int **)(param_1 + 0x174)) {
    piVar7 = piVar5 + 1;
    do {
      if (((int *)*piVar5 == (int *)0x0) ||
         (cVar4 = (**(code **)(*(int *)*piVar5 + 0x10))((void *)(*piVar5)), cVar4 == '\0')) {
        if (piVar7 < *(int **)(param_1 + 0x174)) {
          FUN_0042f530(piVar7,*(int **)(param_1 + 0x174),piVar5);
        }
        *(int *)(param_1 + 0x174) = *(int *)(param_1 + 0x174) + -4;
        if ((int *)**(int **)(param_1 + 0x174) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)(param_1 + 0x174) + 4))();
        }
      }
      else {
        piVar5 = piVar5 + 1;
        piVar7 = piVar7 + 1;
      }
    } while (piVar5 != *(int **)(param_1 + 0x174));
  }
  piVar5 = (int *)SP_ModelManager();
  uVar6 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x60dfad7,0);
  FUN_007c3d30(*(void **)(param_1 + 0xdc),aiStack_14,(undefined4 *)0x0,(undefined4 *)0x0,
               (undefined4 *)0x0);
  auStack_c4[0] = 0;
  auStack_c4[1] = 0;
  auStack_c4[2] = 0;
  auStack_c4[3] = 0;
  auStack_c4[4] = 0;
  uStack_b0 = 0;
  uStack_af = 0;
  if (uVar6 < 0x40) {
    auStack_c4[uVar6 >> 5] = auStack_c4[uVar6 >> 5] | 1 << ((byte)uVar6 & 0x1f);
  }
  puStack_6c = auStack_54;
  piStack_64 = aiStack_14;
  puStack_68 = puStack_6c;
  puStack_5c = puStack_6c;
  (**(code **)(**(int **)(param_1 + 0xd4) + 0x38))((void *)(*(int *)(param_1 + 0xd4)), aiStack_14,0x3f800000,&puStack_6c,auStack_c4);
  if (iStack_78 - (int)puStack_7c >> 2 == 0) {
LAB_00fc6b2b: ;
    if (*(int *)(param_1 + 0x15c) == 1) {
      uVar6 = *(uint *)(param_1 + 0x94);
      uVar2 = *(uint *)(param_1 + 0x98);
      if (uVar2 < uVar6) {
        *(undefined4 *)(param_1 + 0x15c) = 0;
      }
      else {
        fVar9 = (float)(int)uVar6;
        if ((int)uVar6 < 0) {
          fVar9 = fVar9 + 4.2949673e+09;
        }
        fVar8 = (float)(int)uVar2;
        if ((int)uVar2 < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        fVar9 = (*(float *)(param_1 + 0x9c) - 1.0) * (fVar9 / fVar8);
        piVar5 = (int *)FUN_0067de00();
        (**(code **)(*piVar5 + 0xcc))((void *)(piVar5), 0,fVar9 + 1.0);
      }
    }
    else {
      if (((iStack_78 - (int)puStack_7c & 0xfffffffcU) == 0) &&
         (*(int **)(param_1 + 0x2c) != (int *)0x0)) {
        *(undefined4 *)(param_1 + 0x15c) = 2;
        *(undefined4 *)(param_1 + 0x94) = 0;
        (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)), 0);
        piVar5 = *(int **)(param_1 + 0x2c);
        if (piVar5 != (int *)0x0) {
          *(undefined4 *)(param_1 + 0x2c) = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x16,0);
        FUN_00421c80(&stack0xffffff38,0);
        auStack_c4[1] = 0;
        goto LAB_00fc6c0d;
      }
      if (*(int *)(param_1 + 0x15c) != 2) goto LAB_00fc6ce9;
      uVar6 = *(uint *)(param_1 + 0x94);
      uVar2 = *(uint *)(param_1 + 0x98);
      if (uVar2 < uVar6) {
        piVar5 = (int *)FUN_0067de00();
        (**(code **)(*piVar5 + 0xd0))((void *)(piVar5));
        *(undefined4 *)(param_1 + 0x15c) = 3;
      }
      else {
        fVar9 = *(float *)(param_1 + 0x9c);
        fVar8 = (float)(int)uVar6;
        if ((int)uVar6 < 0) {
          fVar8 = fVar8 + 4.2949673e+09;
        }
        fVar3 = (float)(int)uVar2;
        if ((int)uVar2 < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        fVar8 = (1.0 - fVar9) * (fVar8 / fVar3);
        piVar5 = (int *)FUN_0067de00();
        (**(code **)(*piVar5 + 0xcc))((void *)(piVar5), 0,fVar8 + fVar9);
      }
    }
    *(int *)(param_1 + 0x94) = *(int *)(param_1 + 0x94) + aiStack_14[0];
  }
  else {
    piVar5 = (int *)(param_1 + 0x2c);
    if ((*(int **)(param_1 + 0x2c) != (int *)0x0) &&
       (cVar4 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x10))((void *)(*(int *)(param_1 + 0x2c))), cVar4 != '\0'))
    goto LAB_00fc6b2b;
    piVar7 = (int *)*piVar5;
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar7 != (int *)0x0) {
      *piVar5 = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    cVar4 = (**(code **)(*piVar1 + 8))((void *)(piVar1), *(undefined4 *)(param_1 + 0x50),0,piVar5);
    if (cVar4 == '\0') goto LAB_00fc6ce9;
    *(undefined4 *)(param_1 + 0x15c) = 1;
    *(undefined4 *)(param_1 + 0x94) = 0;
    (**(code **)(*(int *)*piVar5 + 8))((void *)(*piVar5), 0);
    (**(code **)(**(int **)(param_1 + 0xd8) + 0x98))((void *)(*(int *)(param_1 + 0xd8)), 0x16,1);
    FUN_00421c80(&stack0xffffff38,0);
    auStack_c4[1] = 0x3f800000;
LAB_00fc6c0d: ;
    uStack_98 = 0x553fe73;
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), uStack_98,&stack0xffffff38,0);
    FUN_00421cf0(auStack_c4 + 2);
  }
LAB_00fc6ce9: ;
  if ((puStack_7c != (undefined1 *)0x0) && (puStack_7c != puStack_6c)) {
    FUN_00f47380((int)puStack_7c);
  }
  return;
}
#undef auStack_c4
#undef uStack_b0
#undef uStack_af
#undef uStack_98
#undef puStack_7c
#undef iStack_78
#undef puStack_6c
#undef puStack_68
#undef piStack_64
#undef puStack_5c
#undef auStack_54
#undef aiStack_14

// FUN_00fc7b30 @ 0x00fc7b30 (SporeApp(V2).c:1870001) [ci_lift, vcall_this]
void FUN_00fc7b30_ghidra(void *param_1)
{
  float fVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  
  uVar4 = FUN_007e66a0((uint *)((int)param_1 + 0xb0));
  if (((char)uVar4 == '\0') && (*(char *)((int)param_1 + 0xac) != '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  FUN_00dea730((char *)((int)param_1 + 0xc0));
  if (((*(int *)((int)param_1 + 0xe4) != 0) && (*(char *)((int)param_1 + 0xad) != '\0')) &&
     (*(char *)((int)param_1 + 0xc0) != '\0')) {
    iVar5 = (**(code **)(**(int **)((int)param_1 + 0xe0) + 0x20))((void *)(*(int *)((int)param_1 + 0xe0)));
    if (iVar5 != 4) {
      iVar5 = FUN_00f48a70();
      cVar3 = FUN_00f678a0(iVar5);
      if (cVar3 == '\0') {
        if (bVar2) {
          FUN_00fc6d10((int)param_1);
          FUN_00fc5de0((int)param_1);
        }
        fVar6 = FUN_00fb8a00(*(int *)((int)param_1 + 0xe4));
        fVar7 = QuadOneMinusSplit(*(int *)((int)param_1 + 0xe4));
        fVar1 = (float)fVar7;
        fVar7 = FUN_00fd9400(*(int *)((int)param_1 + 0xe4));
        if ((((float)fVar6 != *(float *)((int)param_1 + 0xec)) ||
            (fVar1 != *(float *)((int)param_1 + 0xf0))) ||
           (((float)fVar7 != *(float *)((int)param_1 + 0xf4) || (bVar2)))) {
          *(undefined4 *)((int)param_1 + 0xfc) = *(undefined4 *)((int)param_1 + 0xf0);
          *(float *)((int)param_1 + 0xf8) = *(float *)((int)param_1 + 0xec);
          *(float *)((int)param_1 + 0xec) = (float)fVar6;
          *(float *)((int)param_1 + 0xf0) = fVar1;
          *(float *)((int)param_1 + 0xf4) = (float)fVar7;
          FUN_00fc3f30((int)param_1);
        }
        if (fVar1 == 0.0) {
          FUN_00fc6d10((int)param_1);
        }
        else {
          FUN_00fc5f80(param_1);
        }
        if (*(uint *)((int)param_1 + 0xb0) == 2) {
          cWeatherManager_UpdateMapsOnTick((int)param_1);
        }
        FUN_00fc6950((int)param_1);
        *(undefined4 *)((int)param_1 + 0xf8) = *(undefined4 *)((int)param_1 + 0xec);
        *(undefined4 *)((int)param_1 + 0x150) = *(undefined4 *)((int)param_1 + 0x154);
        *(undefined4 *)((int)param_1 + 0xfc) = *(undefined4 *)((int)param_1 + 0xf0);
      }
    }
  }
  return;
}
