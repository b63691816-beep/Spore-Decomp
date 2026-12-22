/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008a3480 @ 0x008a3480 (SporeApp(V2).c:731555) [frame]
uint FUN_008a3480(void *this, uint param_1, uint param_2, ushort *param_3, uint param_4, uint param_5)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FARR(undefined2, [32], 0x40)
  
  uVar4 = 0;
  uVar5 = 0;
  iVar1 = *(int *)((int)this + 0x430) + param_1 * 0xc;
  local_4c = 0;
  if (*(int *)((int)this + 0x360) == 1) {
    Typesetter_GetGlyphsForChar((short *)((int)this + 0x3ce),1,iVar1,local_40,(int *)&local_4c,0,0);
    uVar5 = param_4;
    goto LAB_008a3794;
  }
  if (param_5 != 1) {
    if (param_5 == 2) {
      param_5 = 0x25cc;
      if (param_4 != 0) {
        do {
          puVar3 = &DAT_01430258;
          if (param_3[uVar4] != 0x302e) {
            puVar3 = &DAT_01430254;
          }
          iVar2 = Typesetter_GetGlyphsForChar((short *)(param_3 + uVar4),param_4 - uVar4,iVar1,local_40 + local_4c,
                               (int *)&local_4c,puVar3,1);
          uVar5 = uVar5 + iVar2;
          Typesetter_GetGlyphsForChar((short *)&param_5,1,iVar1,local_40 + local_4c,(int *)&local_4c,&DAT_01430248,
                       4);
          uVar4 = uVar4 + uVar5;
        } while (uVar4 < param_4);
      }
    }
    else if ((param_5 == 3) && (param_4 != 0)) {
      do {
        iVar2 = Typesetter_GetGlyphsForChar((short *)(param_3 + uVar4),param_4 - uVar4,iVar1,local_40 + local_4c,
                             (int *)&local_4c,0,0);
        uVar5 = uVar5 + iVar2;
        uVar4 = uVar4 + uVar5;
      } while (uVar4 < param_4);
    }
    goto LAB_008a3794;
  }
  local_44 = (uint)param_3[param_4 - 1];
  bVar6 = local_44 - 0x302e < 2;
  param_5 = (uint)bVar6;
  if (bVar6) {
    param_4 = param_4 - 1;
  }
  if ((((param_4 < 3) || (0x12 < *param_3 - 0x1100)) || (0x14 < param_3[1] - 0x1161)) ||
     (local_48 = (uint)param_3[2], 0x1a < local_48 - 0x11a8)) {
    uVar4 = uVar5;
    if (((1 < param_4) && (*param_3 - 0x1100 < 0x13)) && (param_3[1] - 0x1161 < 0x15)) {
      uVar4 = 2;
      local_48 = ((*param_3 - 0x1100) * 0x15 + -0x1161 + (uint)param_3[1]) * 0x1c - 0x5400;
      goto LAB_008a369c;
    }
  }
  else {
    uVar4 = 3;
    local_48 = (local_48 - 0x65a7) +
               ((*param_3 - 0x1100) * 0x15 + -0x1161 + (uint)param_3[1]) * 0x1c;
LAB_008a369c: ;
    local_48 = local_48 & 0xffff;
    Typesetter_GetGlyphsForChar((short *)&local_48,1,iVar1,local_40,(int *)&local_4c,0,0);
  }
  uVar5 = uVar4;
  if (uVar4 < param_4) {
    do {
      if ((param_3[uVar4] == 0x115f) || (param_3[uVar4] == 0x1160)) {
        uVar5 = uVar5 + 1;
      }
      else {
        iVar2 = Typesetter_GetGlyphsForChar((short *)(param_3 + uVar4),param_4 - uVar4,iVar1,local_40 + local_4c,
                             (int *)&local_4c,0,0);
        uVar5 = uVar5 + iVar2;
      }
      uVar4 = uVar4 + uVar5;
    } while (uVar4 < param_4);
  }
  if (local_4c == 0) {
    param_4 = 0x3164;
    iVar2 = Typesetter_GetGlyphsForChar((short *)&param_4,1,iVar1,local_40,(int *)&local_4c,&DAT_01430248,4);
    uVar5 = uVar5 + iVar2;
  }
  if ((char)param_5 != '\0') {
    puVar3 = &DAT_01430258;
    if ((short)local_44 != 0x302e) {
      puVar3 = &DAT_01430254;
    }
    iVar2 = Typesetter_GetGlyphsForChar((short *)&local_44,1,iVar1,local_40 + local_4c,(int *)&local_4c,puVar3,1);
    uVar5 = uVar5 + iVar2;
  }
LAB_008a3794: ;
  FUN_008a3110(this,param_1,param_2,(short *)param_3,uVar5,(int)local_40,local_4c,
               (*(int *)(iVar1 + 8) << 0x10) >> 0x1c);
  FUN_008a2d60(this,param_1,uVar5);
  return local_4c;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
