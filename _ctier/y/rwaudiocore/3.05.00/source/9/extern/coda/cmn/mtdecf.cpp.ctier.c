/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// Snd_CMTBLKDecf_CMTBLKDecf @ 0x01175ca0 (SporeApp(V2).c:2148493) [ci_lift, unknown_ret]
undefined4 Snd_CMTBLKDecf_CMTBLKDecf_ghidra(int param_1)
{
  *(undefined4 *)(param_1 + 0xd44) = 0;
  *(undefined4 *)(param_1 + 0xd54) = 0;
  *(undefined4 *)(param_1 + 0xd58) = 0;
  *(undefined2 *)(param_1 + 0xd50) = 0;
  *(undefined2 *)(param_1 + 0xd52) = 0;
  *(undefined4 *)(param_1 + 0xd5c) = 0;
  *(undefined4 *)(param_1 + 0xd60) = 0;
  *(undefined4 *)(param_1 + 0xd64) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01175ce0 @ 0x01175ce0 (SporeApp(V2).c:2148509)
undefined4 FUN_01175ce0(void *this, byte *param_1, undefined4 param_2, undefined4 param_3)
{
  byte bVar1;
  
  if ((param_1 != (byte *)0x0) && (*(int *)((int)this + 0xd54) == 0)) {
    *(undefined4 *)((int)this + 0xd54) = param_3;
    *(undefined4 *)((int)this + 0xd58) = param_2;
    *(undefined4 *)((int)this + 0xd44) = 0;
    *(byte **)((int)this + 0xd48) = param_1;
    if (*(int *)((int)this + 0xd64) == 1) {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      *(uint *)((int)this + 0xd60) = (uint)(bVar1 == 0xee);
    }
    FUN_01175170(param_1,this,*(int *)((int)this + 0xd5c));
    return 0;
  }
  return 0xffffffff;
}

// FUN_01175da0 @ 0x01175da0 (SporeApp(V2).c:2148566)
int FUN_01175da0(void *this, int *param_1, int param_2)
{
  int iVar1;
  undefined1 *puVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  undefined2 uStack_8;
  
  iVar4 = *(int *)((int)this + 0xd54);
  iVar5 = *(int *)((int)this + 0xd44);
  if (iVar4 != 0) {
    *(int *)((int)this + 0xd4c) = *param_1;
    if (param_2 < iVar4) {
      iVar4 = param_2;
    }
    iVar7 = iVar4;
    if (0 < iVar4) {
      while( true ) {
        if (iVar7 < iVar5) {
          iVar5 = iVar7;
        }
        (*(code *)PTR_memcpy_015c3848)
                  (*(undefined4 *)((int)this + 0xd4c),
                   (void *)((int)this + (0x351 - *(int *)((int)this + 0xd44)) * 4),iVar5 * 4);
        *(int *)((int)this + 0xd44) = *(int *)((int)this + 0xd44) - iVar5;
        *(int *)((int)this + 0xd4c) = *(int *)((int)this + 0xd4c) + iVar5 * 4;
        iVar7 = iVar7 - iVar5;
        if (iVar7 < 1) break;
        FUN_01175310(this);
        iVar5 = 0x1b0;
        *(undefined4 *)((int)this + 0xd44) = 0x1b0;
        if (*(int *)((int)this + 0xd64) == 1) {
          puVar2 = *(undefined1 **)this;
          *(undefined1 **)((int)this + 0xd48) = puVar2 + -1;
          if (*(int *)((int)this + 0xd60) != 0) {
            *(undefined1 *)((int)this + 0xd52) = *puVar2;
            *(undefined1 *)((int)this + 0xd53) = puVar2[-1];
            *(undefined1 *)((int)this + 0xd50) = puVar2[2];
            *(undefined1 *)((int)this + 0xd51) = puVar2[1];
            iVar1 = *(int *)((int)this + 0xd48) + 4 + *(short *)((int)this + 0xd50) * 2;
            *(int *)this = iVar1;
            *(int *)this = *(int *)this + 1;
            *(int *)((int)this + 0xd48) = iVar1;
            puVar2 = puVar2 + 3;
            sVar6 = 0;
            pfVar3 = (float *)((int)this + *(short *)((int)this + 0xd52) * 4 + 0x684);
            if (0 < *(short *)((int)this + 0xd50)) {
              do {
                uStack_8 = CONCAT11(*puVar2,puVar2[1]);
                *pfVar3 = (float)(int)uStack_8;
                sVar6 = sVar6 + 1;
                pfVar3 = pfVar3 + 1;
                puVar2 = puVar2 + 2;
              } while (sVar6 < *(short *)((int)this + 0xd50));
            }
            *(undefined4 *)((int)this + 0xd60) = 0;
          }
          if (**(char **)((int)this + 0xd48) == -0x12) {
            *(undefined4 *)((int)this + 0xd60) = 1;
          }
          *(undefined4 *)((int)this + 8) = 8;
          *(uint *)((int)this + 4) = (uint)**(byte **)this;
          *(byte **)this = *(byte **)this + 1;
        }
      }
    }
    *(int *)((int)this + 0xd54) = *(int *)((int)this + 0xd54) - iVar4;
    return iVar4;
  }
  return 0;
}
