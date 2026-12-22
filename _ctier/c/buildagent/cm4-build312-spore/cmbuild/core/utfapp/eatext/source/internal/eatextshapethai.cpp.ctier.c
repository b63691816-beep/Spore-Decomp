/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_Text_GetThaiCharPairingResult @ 0x008a3b10 (SporeApp(V2).c:731841)
uint EA_Text_GetThaiCharPairingResult(uint param_1_, uint param_2_)
{
  ushort param_1 = (ushort)param_1_;
  ushort param_2 = (ushort)param_2_;
  uint uVar1;
  
  if (param_1 - 0xe00 < 0x100) {
    uVar1 = (uint)(byte)(&DAT_0142f510)[param_1];
  }
  else {
    uVar1 = 1;
  }
  if (param_2 - 0xe00 < 0x100) {
    return CONCAT31((int3)(uVar1 * 5 >> 8),
                    (&UNK_01430610)[uVar1 * 0x14 + (uint)(byte)(&DAT_0142f510)[param_2]]);
  }
  return (uint)(byte)(&DAT_01430611)[uVar1 * 0x14];
}

// FUN_008a3b70 @ 0x008a3b70 (SporeApp(V2).c:731861) [frame]
int FUN_008a3b70(void *this, int param_1, ushort *param_2, uint param_3, undefined2 *param_4)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  ushort uVar2;
  uint uVar3;
  short *psVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  undefined2 *puVar8;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar8 = param_4;
  iVar1 = *(int *)((int)this + 0x430) + param_1 * 0xc;
  uVar3 = (uint)*param_2;
  local_4 = 0;
  pbVar7 = &DAT_014309a0;
  if (0x7f < uVar3 - 0xe00) {
    pbVar7 = &DAT_014309cc;
  }
  if (*(int *)((int)this + 0x360) == 1) {
    psVar4 = (short *)((int)this + 0x3ce);
    goto LAB_008a46f5;
  }
  if (param_3 == 1) {
    if ((*(ushort *)(&DAT_0142e810 + uVar3 * 2) & 0x3f0) != 0) {
      param_4 = (undefined2 *)0x25cc;
      Typesetter_GetGlyphsForChar((short *)&param_4,1,iVar1,puVar8,&local_4,&DAT_01430248,4);
    }
    uVar2 = *param_2;
LAB_008a46e6: ;
    puVar8 = puVar8 + local_4;
    psVar4 = (short *)(&DAT_0142eba0 + (uint)uVar2 * 2);
LAB_008a46f5: ;
    Typesetter_GetGlyphsForChar(psVar4,1,iVar1,puVar8,&local_4,0,0);
    return local_4;
  }
  if (param_3 == 2) {
    uVar2 = *(ushort *)(&DAT_0142e810 + uVar3 * 2);
    param_3 = (uint)uVar2;
    GHIDRA_PART(ushort, param_1, 0) = uVar2 & 0xd;
    if (((uVar2 & 0xd) == 0) || ((*(ushort *)(&DAT_0142e810 + (uint)param_2[1] * 2) >> 9 & 1) == 0))
    {
      bVar6 = (byte)uVar2;
      bVar5 = bVar6 >> 1 & 1;
      if ((bVar5 != 0) && ((*(ushort *)(&DAT_0142e810 + (uint)param_2[1] * 2) >> 9 & 1) != 0)) {
        Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + uVar3 * 2),1,iVar1,param_4,&local_4,0,0);
        Typesetter_GetGlyphsForChar((short *)(&DAT_014307a0 +
                              (uint)pbVar7[((uint)pbVar7[0x2a] - (uint)*pbVar7) + 0x14] * 2),1,iVar1
                     ,puVar8 + local_4,&local_4,0,0);
        puVar8 = puVar8 + local_4;
        psVar4 = (short *)(&DAT_014307a0 + (uint)pbVar7[0x2b] * 2);
        goto LAB_008a46f5;
      }
      if ((ushort)param_1 != 0) {
        if (((byte)(&DAT_0142e810)[(uint)param_2[1] * 2] >> 4 & 1) != 0) {
          Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + uVar3 * 2),1,iVar1,param_4,&local_4,0,0);
          Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + (uint)param_2[1] * 2),1,iVar1,puVar8 + local_4,
                       &local_4,0,0);
          return local_4;
        }
        if (((ushort)param_1 != 0) && (((&DAT_0142e810)[(uint)param_2[1] * 2] & 0xc0) != 0)) {
          Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + uVar3 * 2),1,iVar1,param_4,&local_4,0,0);
          puVar8 = param_4 + local_4;
          psVar4 = (short *)(&DAT_014307a0 +
                            (uint)pbVar7[((uint)param_2[1] - (uint)*pbVar7) + -0xdfc] * 2);
          goto LAB_008a46f5;
        }
      }
      if (bVar5 != 0) {
        if (((byte)(&DAT_0142e810)[(uint)param_2[1] * 2] >> 4 & 1) != 0) {
          Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + uVar3 * 2),1,iVar1,param_4,&local_4,0,0);
          puVar8 = param_4 + local_4;
          psVar4 = (short *)(&DAT_014307a0 +
                            (uint)pbVar7[((uint)param_2[1] - (uint)pbVar7[1]) + -0xde4] * 2);
          goto LAB_008a46f5;
        }
        if ((bVar5 != 0) && (((&DAT_0142e810)[(uint)param_2[1] * 2] & 0xc0) != 0)) {
          Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + uVar3 * 2),1,iVar1,param_4,&local_4,0,0);
          Typesetter_GetGlyphsForChar((short *)(&DAT_014307a0 +
                                (uint)pbVar7[((uint)param_2[1] - (uint)*pbVar7) + -0xdf4] * 2),1,
                       iVar1,param_4 + local_4,&local_4,0,0);
          return local_4;
        }
      }
      if (((uVar2 & 3) == 0) || ((*(ushort *)(&DAT_0142e810 + (uint)param_2[1] * 2) & 0x120) == 0))
      {
        if (((bVar6 >> 2 & 1) != 0) &&
           ((*(ushort *)(&DAT_0142e810 + (uint)param_2[1] * 2) & 0x120) != 0)) {
          Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + uVar3 * 2),1,iVar1,param_4,&local_4,0,0);
          puVar8 = param_4 + local_4;
          psVar4 = (short *)(&DAT_014307a0 +
                            (uint)pbVar7[((uint)param_2[1] - (uint)pbVar7[2]) + -0xddd] * 2);
          goto LAB_008a46f5;
        }
        if (((bVar6 >> 3 & 1) == 0) ||
           ((*(ushort *)(&DAT_0142e810 + (uint)param_2[1] * 2) & 0x120) == 0)) {
          param_3 = 0x25cc;
          Typesetter_GetGlyphsForChar((short *)&param_3,1,iVar1,param_4,&local_4,&DAT_01430248,4);
          Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + (uint)*param_2 * 2),1,iVar1,puVar8 + local_4,
                       &local_4,0,0);
          puVar8 = puVar8 + local_4;
          psVar4 = (short *)(&DAT_0142eba0 + (uint)param_2[1] * 2);
        }
        else {
          Typesetter_GetGlyphsForChar((short *)(&DAT_014307a0 + (uint)pbVar7[(uVar3 - pbVar7[3]) + -0xdda] * 2),1,
                       iVar1,param_4,&local_4,0,0);
          puVar8 = param_4 + local_4;
          psVar4 = (short *)(&DAT_0142eba0 + (uint)param_2[1] * 2);
        }
        goto LAB_008a4148;
      }
      Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + uVar3 * 2),1,iVar1,param_4,&local_4,0,0);
      uVar2 = param_2[1];
      goto LAB_008a46e6;
    }
    Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + uVar3 * 2),1,iVar1,param_4,&local_4,0,0);
    Typesetter_GetGlyphsForChar((short *)(&DAT_014307a0 + (uint)pbVar7[0x2a] * 2),1,iVar1,puVar8 + local_4,&local_4
                 ,0,0);
    bVar6 = pbVar7[0x2b];
    puVar8 = puVar8 + local_4;
  }
  else {
    if (param_3 != 3) {
      local_4 = FUN_008a3b70(this,param_1,param_2,3,param_4);
      uVar3 = 3;
      if (param_3 < 4) {
        return local_4;
      }
      do {
        Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + (uint)param_2[uVar3] * 2),1,iVar1,param_4 + local_4,
                     &local_4,0,0);
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_3);
      return local_4;
    }
    uVar2 = *(ushort *)(&DAT_0142e810 + uVar3 * 2);
    param_3 = (uint)uVar2;
    bVar6 = (byte)uVar2;
    if ((((uVar2 & 0xd) != 0) && (((byte)(&DAT_0142e810)[(uint)param_2[1] * 2] >> 6 & 1) != 0)) &&
       ((*(ushort *)(&DAT_0142e810 + (uint)param_2[2] * 2) >> 9 & 1) != 0)) {
      Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + uVar3 * 2),1,iVar1,param_4,&local_4,0,0);
      Typesetter_GetGlyphsForChar((short *)(&DAT_014307a0 + (uint)pbVar7[0x2a] * 2),1,iVar1,param_4 + local_4,
                   &local_4,0,0);
      Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + (uint)param_2[1] * 2),1,iVar1,param_4 + local_4,
                   &local_4,0,0);
      puVar8 = param_4 + local_4;
      psVar4 = (short *)(&DAT_014307a0 + (uint)pbVar7[0x2b] * 2);
      goto LAB_008a46f5;
    }
    bVar5 = bVar6 >> 1 & 1;
    if (((bVar5 != 0) && (((byte)(&DAT_0142e810)[(uint)param_2[1] * 2] >> 6 & 1) != 0)) &&
       ((*(ushort *)(&DAT_0142e810 + (uint)param_2[2] * 2) >> 9 & 1) != 0)) {
      Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + uVar3 * 2),1,iVar1,param_4,&local_4,0,0);
      Typesetter_GetGlyphsForChar((short *)(&DAT_014307a0 +
                            (uint)pbVar7[((uint)pbVar7[0x2a] - (uint)*pbVar7) + 0x14] * 2),1,iVar1,
                   param_4 + local_4,&local_4,0,0);
      Typesetter_GetGlyphsForChar((short *)(&DAT_014307a0 +
                            (uint)pbVar7[((uint)param_2[1] - (uint)*pbVar7) + -0xdec] * 2),1,iVar1,
                   param_4 + local_4,&local_4,0,0);
      Typesetter_GetGlyphsForChar((short *)(&DAT_014307a0 + (uint)pbVar7[0x2b] * 2),1,iVar1,param_4 + local_4,
                   &local_4,0,0);
      return local_4;
    }
    if (bVar5 != 0) {
      if ((((byte)(&DAT_0142e810)[(uint)param_2[1] * 2] >> 4 & 1) != 0) &&
         (((&DAT_0142e810)[(uint)param_2[2] * 2] & 0xc0) != 0)) {
        Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + uVar3 * 2),1,iVar1,param_4,&local_4,0,0);
        Typesetter_GetGlyphsForChar((short *)(&DAT_014307a0 +
                              (uint)pbVar7[((uint)param_2[1] - (uint)pbVar7[1]) + -0xde4] * 2),1,
                     iVar1,param_4 + local_4,&local_4,0,0);
        Typesetter_GetGlyphsForChar((short *)(&DAT_014307a0 +
                              (uint)pbVar7[((uint)param_2[2] - (uint)*pbVar7) + -0xdec] * 2),1,iVar1
                     ,param_4 + local_4,&local_4,0,0);
        return local_4;
      }
      if (((bVar5 != 0) && (((byte)(&DAT_0142e810)[(uint)param_2[1] * 2] >> 5 & 1) != 0)) &&
         (((&DAT_0142e810)[(uint)param_2[2] * 2] & 0xc0) != 0)) {
        Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + uVar3 * 2),1,iVar1,param_4,&local_4,0,0);
        Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + (uint)param_2[1] * 2),1,iVar1,param_4 + local_4,
                     &local_4,0,0);
        Typesetter_GetGlyphsForChar((short *)(&DAT_014307a0 +
                              (uint)pbVar7[((uint)param_2[2] - (uint)*pbVar7) + -0xdf4] * 2),1,iVar1
                     ,param_4 + local_4,&local_4,0,0);
        return local_4;
      }
    }
    if (((((&DAT_0142e810)[uVar3 * 2] & 1) != 0) &&
        (((byte)(&DAT_0142e810)[(uint)param_2[1] * 2] >> 5 & 1) != 0)) &&
       (((&DAT_0142e810)[(uint)param_2[2] * 2] & 0xc0) != 0)) {
      Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + uVar3 * 2),1,iVar1,param_4,&local_4,0,0);
      Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + (uint)param_2[1] * 2),1,iVar1,param_4 + local_4,
                   &local_4,0,0);
      Typesetter_GetGlyphsForChar((short *)(&DAT_014307a0 +
                            (uint)pbVar7[((uint)param_2[2] - (uint)*pbVar7) + -0xdfc] * 2),1,iVar1,
                   param_4 + local_4,&local_4,0,0);
      return local_4;
    }
    if ((((bVar6 >> 3 & 1) == 0) || (((byte)(&DAT_0142e810)[(uint)param_2[1] * 2] >> 5 & 1) == 0))
       || (((&DAT_0142e810)[(uint)param_2[2] * 2] & 0xc0) == 0)) {
      if ((((bVar6 >> 2 & 1) == 0) || (((byte)(&DAT_0142e810)[(uint)param_2[1] * 2] >> 5 & 1) == 0))
         || (((&DAT_0142e810)[(uint)param_2[2] * 2] & 0xc0) == 0)) {
        uVar3 = 0;
        do {
          Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + (uint)param_2[uVar3] * 2),1,iVar1,param_4 + local_4
                       ,&local_4,0,0);
          uVar3 = uVar3 + 1;
        } while (uVar3 < 3);
        return local_4;
      }
      Typesetter_GetGlyphsForChar((short *)(&DAT_0142eba0 + uVar3 * 2),1,iVar1,param_4,&local_4,0,0);
      puVar8 = param_4 + local_4;
      psVar4 = (short *)(&DAT_014307a0 +
                        (uint)pbVar7[((uint)param_2[1] - (uint)pbVar7[2]) + -0xddd] * 2);
    }
    else {
      Typesetter_GetGlyphsForChar((short *)(&DAT_014307a0 + (uint)pbVar7[(uVar3 - pbVar7[3]) + -0xdda] * 2),1,iVar1
                   ,param_4,&local_4,0,0);
      puVar8 = param_4 + local_4;
      psVar4 = (short *)(&DAT_0142eba0 + (uint)param_2[1] * 2);
    }
    Typesetter_GetGlyphsForChar(psVar4,1,iVar1,puVar8,&local_4,0,0);
    puVar8 = param_4 + local_4;
    bVar6 = pbVar7[((uint)param_2[2] - (uint)*pbVar7) + -0xdfc];
  }
  psVar4 = (short *)(&DAT_014307a0 + (uint)bVar6 * 2);
LAB_008a4148: ;
  Typesetter_GetGlyphsForChar(psVar4,1,iVar1,puVar8,&local_4,0,0);
  return local_4;
}
#undef local_4

// FUN_008a4710 @ 0x008a4710 (SporeApp(V2).c:732095) [frame]
uint FUN_008a4710(void *this, uint param_1, uint param_2, ushort *param_3, uint param_4)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  uint uVar2;
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FARR(undefined2, [32], 0x40)
  
  local_44 = *(int *)((int)this + 0x430) + param_1 * 0xc;
  local_48 = 0;
  if (*param_3 - 0xe00 < 0x100) {
    local_48 = FUN_008a3b70(this,param_1,param_3,param_4,local_40);
  }
  else {
    uVar2 = 0;
    if (param_4 != 0) {
      do {
        iVar1 = Typesetter_GetGlyphsForChar((short *)(param_3 + uVar2),param_4 - uVar2,
                             *(int *)((int)this + 0x430) + uVar2 * 0xc,local_40 + local_48,
                             (int *)&local_48,0,0);
        uVar2 = uVar2 + iVar1;
      } while (uVar2 < param_4);
    }
  }
  FUN_008a3110(this,param_1,param_2,(short *)param_3,param_2,(int)local_40,local_48,
               (*(int *)(local_44 + 8) << 0x10) >> 0x1c);
  FUN_008a2d60(this,param_1,param_2);
  return local_48;
}
#undef local_48
#undef local_44
#undef local_40
