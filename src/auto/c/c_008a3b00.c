/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// thunk_FUN_008a3430 @ 0x008a3b00 (SporeApp(V2).c:731823) [ci_lift, frame, unknown_ret]
undefined4 thunk_FUN_008a3430_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x40);
  uint uVar1;
  uint uVar2;
  uint uVar3;
#define auStack_40 GHIDRA_FARR(ushort, [32], 0x40)
  
  uVar1 = param_2;
  for (uVar3 = param_1; uVar3 < uVar1; uVar3 = uVar3 + uVar2) {
    uVar2 = FUN_008a2ee0(this,uVar3,uVar1,auStack_40,&param_1);
    FUN_008a3370(this,uVar3,uVar2,(int)auStack_40,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_40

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

// FUN_008a47f0 @ 0x008a47f0 (SporeApp(V2).c:732128)
uint FUN_008a47f0(void *this, int param_1, int param_2, int param_3, uint *param_4)
{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  int local_8;
  
  *param_4 = 0;
  puVar8 = (ushort *)(*(int *)((int)this + 0x41c) + param_1 * 2);
  puVar1 = (ushort *)(*(int *)((int)this + 0x41c) + param_2 * 2);
  local_8 = -1;
  uVar4 = 0;
  if (puVar1 <= puVar8) {
    return *param_4;
  }
  do {
    if (0x1f < *param_4) break;
    uVar2 = *puVar8;
    iVar6 = FUN_00893fc0(uVar2);
    iVar5 = iVar6;
    if ((local_8 != -1) && (iVar5 = local_8, iVar6 != local_8)) break;
    local_8 = iVar5;
    uVar3 = *param_4;
    if ((uVar3 != 0) && (uVar7 = EA_Text_GetThaiCharPairingResult(uVar4,uVar2), (char)uVar7 != 'C')) {
      return uVar3;
    }
    *(ushort *)(param_3 + uVar3 * 2) = uVar2;
    *param_4 = *param_4 + 1;
    puVar8 = puVar8 + 1;
    uVar4 = uVar2;
  } while (puVar8 < puVar1);
  return *param_4;
}

// FUN_008a48b0 @ 0x008a48b0 (SporeApp(V2).c:732170) [ci_lift, frame, unknown_ret]
undefined4 FUN_008a48b0_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x40);
  uint uVar1;
  uint uVar2;
  uint uVar3;
#define local_40 GHIDRA_FARR(ushort, [32], 0x40)
  
  uVar1 = param_2;
  for (uVar3 = param_1; uVar3 < uVar1; uVar3 = uVar3 + uVar2) {
    uVar2 = FUN_008a47f0(this,uVar3,uVar1,(int)local_40,&param_1);
    FUN_008a4710(this,uVar3,uVar2,local_40,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_40

// FUN_008a4900 @ 0x008a4900 (SporeApp(V2).c:732188)
uint FUN_008a4900(float *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = (int)(*param_1 * 31.0 + 0.5);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0x1f < iVar1) {
    iVar1 = 0x1f;
  }
  uVar3 = (uint)(param_1[1] * 63.0 + 0.5);
  if ((int)uVar3 < 0) {
    uVar3 = 0;
  }
  else if (0x3f < (int)uVar3) {
    uVar3 = 0x3f;
  }
  uVar2 = (uint)(param_1[2] * 31.0 + 0.5);
  if ((int)uVar2 < 0) {
    return (iVar1 << 6 | uVar3) << 5;
  }
  if (0x1f < (int)uVar2) {
    uVar2 = 0x1f;
  }
  return (iVar1 << 6 | uVar3) << 5 | uVar2;
}

// FUN_008a4990 @ 0x008a4990 (SporeApp(V2).c:732221) [ci_lift, regvars]
void FUN_008a4990_ghidra(undefined1 *param_1, undefined4 param_2, undefined4 param_3)
{
  byte *in_EAX;
  
  param_1[2] = (char)param_2;
  param_1[3] = (char)((uint)param_2 >> 8);
  *param_1 = (char)param_3;
  param_1[1] = (char)((uint)param_3 >> 8);
  param_1[4] = ((in_EAX[3] * '\x04' | in_EAX[2]) * '\x04' | in_EAX[1]) * '\x04' | *in_EAX;
  param_1[5] = ((in_EAX[7] * '\x04' | in_EAX[6]) * '\x04' | in_EAX[5]) * '\x04' | in_EAX[4];
  param_1[6] = ((in_EAX[0xb] * '\x04' | in_EAX[10]) * '\x04' | in_EAX[9]) * '\x04' | in_EAX[8];
  param_1[7] = ((in_EAX[0xf] * '\x04' | in_EAX[0xe]) * '\x04' | in_EAX[0xd]) * '\x04' | in_EAX[0xc];
  return;
}

// FUN_008a4a20 @ 0x008a4a20 (SporeApp(V2).c:732239)
void FUN_008a4a20(float *param_1, int param_2, float *param_3, int param_4)
{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_2c;
  float local_28;
  
  iVar6 = 0;
  local_2c = 0.0;
  fVar15 = 0.0;
  local_28 = 0.0;
  fVar14 = 0.0;
  fVar12 = 0.0;
  fVar10 = 0.0;
  if (1 < param_2) {
    pfVar5 = param_3;
    do {
      fVar4 = *(float *)(param_4 + iVar6 * 4);
      pfVar7 = pfVar5 + 1;
      pfVar1 = pfVar5 + 2;
      local_2c = fVar4 + local_2c;
      pfVar2 = pfVar5 + 4;
      fVar9 = *(float *)(param_4 + 4 + iVar6 * 4);
      fVar15 = fVar9 + fVar15;
      pfVar3 = pfVar5 + 5;
      fVar14 = pfVar5[3] * fVar9 + *pfVar5 * fVar4 + fVar14;
      iVar6 = iVar6 + 2;
      pfVar5 = pfVar5 + 6;
      fVar10 = *pfVar3 * fVar9 + *pfVar1 * fVar4 + fVar10;
      fVar12 = *pfVar2 * fVar9 + *pfVar7 * fVar4 + fVar12;
    } while (iVar6 < param_2 + -1);
  }
  if (iVar6 < param_2) {
    local_28 = *(float *)(param_4 + iVar6 * 4);
    fVar14 = param_3[iVar6 * 3] * local_28 + fVar14;
    fVar12 = param_3[iVar6 * 3 + 1] * local_28 + fVar12;
    fVar10 = param_3[iVar6 * 3 + 2] * local_28 + fVar10;
  }
  fVar15 = 1.0 / (fVar15 + local_2c + local_28);
  iVar6 = 0;
  fVar14 = fVar15 * fVar14;
  fVar12 = fVar12 * fVar15;
  fVar10 = fVar10 * fVar15;
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  if (3 < param_2) {
    iVar8 = (param_2 - 4U >> 2) + 1;
    pfVar5 = (float *)(param_4 + 8);
    pfVar7 = param_3 + 6;
    iVar6 = iVar8 * 4;
    do {
      fVar15 = pfVar5[-2];
      fVar4 = pfVar7[-4];
      fVar11 = pfVar7[-6] - fVar14;
      fVar13 = pfVar7[-5] - fVar12;
      *param_1 = fVar11 * fVar15 * fVar11 + *param_1;
      param_1[1] = fVar13 * fVar15 * fVar11 + param_1[1];
      fVar9 = (fVar4 - fVar10) * fVar15;
      param_1[2] = fVar9 * fVar11 + param_1[2];
      param_1[3] = fVar13 * fVar15 * fVar13 + param_1[3];
      param_1[4] = fVar9 * fVar13 + param_1[4];
      param_1[5] = fVar9 * (fVar4 - fVar10) + param_1[5];
      fVar15 = pfVar5[-1];
      fVar4 = pfVar7[-1];
      fVar11 = pfVar7[-3] - fVar14;
      fVar13 = pfVar7[-2] - fVar12;
      *param_1 = fVar11 * fVar15 * fVar11 + *param_1;
      fVar9 = (fVar4 - fVar10) * fVar15;
      param_1[1] = fVar13 * fVar15 * fVar11 + param_1[1];
      param_1[2] = fVar9 * fVar11 + param_1[2];
      param_1[3] = fVar13 * fVar15 * fVar13 + param_1[3];
      param_1[4] = fVar9 * fVar13 + param_1[4];
      param_1[5] = fVar9 * (fVar4 - fVar10) + param_1[5];
      fVar15 = *pfVar5;
      fVar4 = pfVar7[2];
      fVar11 = *pfVar7 - fVar14;
      fVar13 = pfVar7[1] - fVar12;
      *param_1 = fVar11 * fVar15 * fVar11 + *param_1;
      param_1[1] = fVar13 * fVar15 * fVar11 + param_1[1];
      fVar9 = (fVar4 - fVar10) * fVar15;
      param_1[2] = fVar9 * fVar11 + param_1[2];
      param_1[3] = fVar13 * fVar15 * fVar13 + param_1[3];
      param_1[4] = fVar9 * fVar13 + param_1[4];
      param_1[5] = fVar9 * (fVar4 - fVar10) + param_1[5];
      fVar4 = pfVar7[5];
      fVar11 = pfVar7[3] - fVar14;
      fVar13 = pfVar7[4] - fVar12;
      fVar15 = pfVar5[1];
      *param_1 = fVar11 * fVar15 * fVar11 + *param_1;
      param_1[1] = fVar13 * fVar15 * fVar11 + param_1[1];
      fVar9 = (fVar4 - fVar10) * fVar15;
      param_1[2] = fVar9 * fVar11 + param_1[2];
      param_1[3] = fVar13 * fVar15 * fVar13 + param_1[3];
      param_1[4] = fVar9 * fVar13 + param_1[4];
      pfVar7 = pfVar7 + 0xc;
      pfVar5 = pfVar5 + 4;
      iVar8 = iVar8 + -1;
      param_1[5] = fVar9 * (fVar4 - fVar10) + param_1[5];
    } while (iVar8 != 0);
  }
  if (iVar6 < param_2) {
    pfVar5 = param_3 + iVar6 * 3;
    do {
      fVar15 = *(float *)(param_4 + iVar6 * 4);
      fVar4 = pfVar5[2];
      fVar11 = *pfVar5 - fVar14;
      fVar13 = pfVar5[1] - fVar12;
      *param_1 = fVar11 * fVar15 * fVar11 + *param_1;
      param_1[1] = fVar13 * fVar15 * fVar11 + param_1[1];
      fVar9 = (fVar4 - fVar10) * fVar15;
      param_1[2] = fVar9 * fVar11 + param_1[2];
      param_1[3] = fVar13 * fVar15 * fVar13 + param_1[3];
      param_1[4] = fVar9 * fVar13 + param_1[4];
      iVar6 = iVar6 + 1;
      pfVar5 = pfVar5 + 3;
      param_1[5] = fVar9 * (fVar4 - fVar10) + param_1[5];
    } while (iVar6 < param_2);
  }
  return;
}

// FUN_008a5080 @ 0x008a5080 (SporeApp(V2).c:732380) [ci_lift, regvars]
float * FUN_008a5080_ghidra(undefined4 param_1, float *param_2)
{
  float fVar1;
  float *in_EAX;
  char cVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float in_XMM6_Da;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar3 = in_EAX[4];
  fVar5 = in_EAX[1];
  fVar7 = in_EAX[2];
  fVar8 = *in_EAX - in_XMM6_Da;
  fVar4 = in_EAX[3] - in_XMM6_Da;
  fVar6 = in_EAX[5] - in_XMM6_Da;
  fVar9 = fVar6 * fVar4 - fVar3 * fVar3;
  fVar1 = ABS(fVar9);
  fVar10 = fVar3 * fVar7 - fVar6 * fVar5;
  fVar11 = fVar3 * fVar5 - fVar4 * fVar7;
  fVar3 = fVar7 * fVar5 - fVar3 * fVar8;
  fVar7 = fVar6 * fVar8 - fVar7 * fVar7;
  fVar5 = fVar4 * fVar8 - fVar5 * fVar5;
  cVar2 = fVar1 < ABS(fVar10);
  if ((bool)cVar2) {
    fVar1 = ABS(fVar10);
  }
  if (fVar1 < ABS(fVar11)) {
    cVar2 = '\x02';
    fVar1 = ABS(fVar11);
  }
  fVar4 = ABS(fVar7);
  if (fVar1 < fVar4) {
    cVar2 = '\x03';
    fVar1 = fVar4;
  }
  if (fVar1 < ABS(fVar3)) {
    cVar2 = '\x04';
    fVar1 = ABS(fVar3);
  }
  if (fVar1 < ABS(fVar5)) {
    cVar2 = '\x05';
  }
  if (cVar2 != '\0') {
    if ((cVar2 != '\x01') && (cVar2 != '\x03')) {
      *param_2 = fVar11;
      param_2[2] = fVar5;
      param_2[1] = fVar3;
      return param_2;
    }
    *param_2 = fVar10;
    param_2[1] = fVar7;
    param_2[2] = fVar3;
    return param_2;
  }
  *param_2 = fVar9;
  param_2[2] = fVar11;
  param_2[1] = fVar10;
  return param_2;
}

// FUN_008a5240 @ 0x008a5240 (SporeApp(V2).c:732450) [ci_lift, regvars]
float * FUN_008a5240_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_EAX;
  undefined1 uVar8;
  
  fVar5 = *in_EAX - param_1;
  fVar1 = in_EAX[3];
  fVar2 = in_EAX[5];
  fVar3 = in_EAX[2];
  fVar4 = in_EAX[4];
  fVar7 = ABS(in_EAX[1]);
  uVar8 = ABS(fVar5) < fVar7;
  fVar6 = ABS(fVar5);
  if ((bool)uVar8) {
    fVar6 = fVar7;
  }
  fVar7 = ABS(fVar3);
  if (fVar6 < fVar7) {
    uVar8 = 2;
    fVar6 = fVar7;
  }
  fVar7 = ABS(fVar1 - param_1);
  if (fVar6 < fVar7) {
    uVar8 = 3;
    fVar6 = fVar7;
  }
  if (fVar6 < ABS(fVar4)) {
    uVar8 = 4;
    fVar6 = ABS(fVar4);
  }
  if (ABS(fVar2 - param_1) <= fVar6) {
    switch(uVar8) {
    case 0: ;
    case 1: ;
      *(float *)this = -in_EAX[1];
      *(float *)((int)this + 4) = fVar5;
      *(undefined4 *)((int)this + 8) = 0;
      return this;
    case 2: ;
      *(undefined4 *)((int)this + 4) = 0;
      *(float *)this = fVar3;
      *(float *)((int)this + 8) = -fVar5;
      return this;
    case 3: ;
    case 4: ;
      *(undefined4 *)this = 0;
      *(float *)((int)this + 4) = -fVar4;
      *(float *)((int)this + 8) = fVar1 - param_1;
      return this;
    }
  }
  *(undefined4 *)this = 0;
  *(float *)((int)this + 4) = -(fVar2 - param_1);
  *(float *)((int)this + 8) = fVar4;
  return this;
}

// FUN_008a53e0 @ 0x008a53e0 (SporeApp(V2).c:732517) [ci_lift, regvars]
float * FUN_008a53e0_ghidra(float *param_1, float *param_2)
{
  float fVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar2;
  float *extraout_ECX_02;
  float *extraout_EDX;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = param_2[3];
  fVar6 = *param_2;
  fVar1 = param_2[4];
  fVar7 = param_2[5] + fVar6 + fVar5;
  fVar4 = ((((fVar6 + fVar5) * param_2[5] + fVar6 * fVar5) - param_2[1] * param_2[1]) -
          param_2[2] * param_2[2]) - fVar1 * fVar1;
  fVar8 = fVar4 - fVar7 * fVar7 * 0.33333334;
  fVar6 = param_2[1];
  fVar5 = (fVar4 * 0.33333334 - fVar7 * fVar7 * 0.074074075) * fVar7 -
          ((((fVar1 * param_2[2] * fVar6 * 2.0 + param_2[5] * *param_2 * fVar5) -
            fVar1 * fVar1 * *param_2) - param_2[2] * param_2[2] * fVar5) -
          fVar6 * fVar6 * param_2[5]);
  fVar6 = fVar8 * fVar8 * fVar8 * 0.037037037 + fVar5 * fVar5 * 0.25;
  if (1.1920929e-07 < fVar6) {
    *param_1 = 1.0;
    param_1[1] = 1.0;
    param_1[2] = 1.0;
    return param_1;
  }
  if (-1.1920929e-07 <= fVar6) {
    if (0.0 <= fVar5) {
      fVar3 = (float10)ghidra_CIpow();
      uVar2 = extraout_ECX_01;
    }
    else {
      fVar3 = (float10)ghidra_CIpow();
      fVar3 = -fVar3;
      uVar2 = extraout_ECX_00;
    }
    fVar5 = fVar7 * 0.33333334 + (float)fVar3;
    if (ABS(fVar7 * 0.33333334 - (float)fVar3 * 2.0) < ABS(fVar5)) {
      FUN_008a5240(param_1,fVar5);
      return extraout_ECX_02;
    }
  }
  else {
    fVar3 = (float10)fpatan(SQRT(-(float10)fVar6),(float10)fVar5 * (float10)-0.5);
    ghidra_CIpow();
    fcos((float10)(float)fVar3 * (float10)0.33333334);
    fsin((float10)(float)fVar3 * (float10)0.33333334);
    uVar2 = extraout_ECX;
  }
  FUN_008a5080(uVar2,param_1);
  return extraout_EDX;
}

// FUN_008a5700 @ 0x008a5700 (SporeApp(V2).c:732582)
void FUN_008a5700(void *this, int param_1, int *param_2)
{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  *(undefined4 *)((int)this + 0x2c) = 0x7fffffff;
  if (0 < param_1) {
    iVar5 = 0;
    do {
      pbVar7 = (byte *)((iVar5 + (uint)*(byte *)((int)this + 0xd) * 4) * 3 + param_2[1]);
      pbVar6 = (byte *)((iVar5 + (uint)*(byte *)((int)this + 0xc) * 4) * 3 + *param_2);
      pbVar4 = (byte *)((iVar5 + (uint)*(byte *)((int)this + 0xe) * 4) * 3 + param_2[2]);
      iVar3 = (uint)pbVar6[2] * (uint)pbVar6[2] + (uint)pbVar7[2] * (uint)pbVar7[2] +
              (uint)pbVar4[2] * (uint)pbVar4[2];
      if (iVar3 < *(int *)((int)this + 0x2c)) {
        bVar1 = *pbVar7;
        bVar2 = *pbVar4;
        *(float *)((int)this + 0x10) = (float)*pbVar6 * 0.032258064;
        *(float *)((int)this + 0x14) = (float)bVar1 * 0.015873017;
        *(float *)((int)this + 0x18) = (float)bVar2 * 0.032258064;
        bVar1 = pbVar4[1];
        bVar2 = pbVar7[1];
        *(float *)((int)this + 0x1c) = (float)pbVar6[1] * 0.032258064;
        *(float *)((int)this + 0x20) = (float)bVar2 * 0.015873017;
        *(float *)((int)this + 0x24) = (float)bVar1 * 0.032258064;
        *(char *)((int)this + 0x28) = (char)iVar5;
        *(int *)((int)this + 0x2c) = iVar3;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1);
  }
  return;
}

// squish_ColourSet_RemapIndices @ 0x008a5840 (SporeApp(V2).c:732624)
void squish_ColourSet_RemapIndices(void *this, int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)((int)this + 0x104);
  do {
    if (*piVar2 == -1) {
      *(undefined1 *)(iVar1 + param_2) = 3;
    }
    else {
      *(undefined1 *)(iVar1 + param_2) = *(undefined1 *)(*piVar2 + param_1);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 0x10);
  return;
}

// FUN_008a5880 @ 0x008a5880 (SporeApp(V2).c:732647) [ci_lift, frame]
void FUN_008a5880_ghidra(float *param_1, float *param_2, undefined4 *param_3, undefined1 *param_4)
{
  GHIDRA_FRAME(0x10);
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = FUN_008a4900(param_1);
  uVar3 = FUN_008a4900(param_2);
  if ((int)uVar2 < (int)uVar3) {
    iVar4 = 0;
    do {
      pbVar1 = (byte *)((int)&local_10 + iVar4);
      iVar4 = iVar4 + 1;
      *pbVar1 = (pbVar1[(int)param_3 - (int)&local_10] ^ 1) & 3;
      uVar5 = uVar2;
    } while (iVar4 < 0x10);
  }
  else {
    uVar5 = uVar3;
    if (uVar2 == uVar3) {
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      uVar3 = uVar2;
    }
    else {
      local_10 = *param_3;
      local_c = param_3[1];
      local_8 = param_3[2];
      local_4 = param_3[3];
      uVar3 = uVar2;
    }
  }
  FUN_008a4990(param_4,uVar5,uVar3);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008a5920 @ 0x008a5920 (SporeApp(V2).c:732694)
void FUN_008a5920(void *this, int param_1)
{
  int iVar1;
  
  *(int *)((int)this + 4) = param_1;
  *(undefined ***)this = &PTR_LAB_01432218;
  iVar1 = (int)(*(float *)(param_1 + 4) * 255.0 + 0.5);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0xff < iVar1) {
    iVar1 = 0xff;
  }
  *(char *)((int)this + 0xc) = (char)iVar1;
  iVar1 = (int)(*(float *)(param_1 + 8) * 255.0 + 0.5);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0xff < iVar1) {
    iVar1 = 0xff;
  }
  *(char *)((int)this + 0xd) = (char)iVar1;
  iVar1 = (int)(*(float *)(param_1 + 0xc) * 255.0 + 0.5);
  if (iVar1 < 0) {
    *(undefined1 *)((int)this + 0xe) = 0;
    *(undefined4 *)((int)this + 0x30) = 0x7fffffff;
    return;
  }
  if (0xff < iVar1) {
    iVar1 = 0xff;
  }
  *(char *)((int)this + 0xe) = (char)iVar1;
  *(undefined4 *)((int)this + 0x30) = 0x7fffffff;
  return;
}

// FUN_008a59d0 @ 0x008a59d0 (SporeApp(V2).c:732733) [frame]
void FUN_008a59d0(void *this, undefined1 *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  local_10 = &DAT_014309f8;
  local_8 = &DAT_014309f8;
  local_c = &DAT_014315f8;
  FUN_008a5700(this,4,(int *)&local_10);
  if (*(int *)((int)this + 0x2c) < *(int *)((int)this + 0x30)) {
    squish_ColourSet_RemapIndices(*(void **)((int)this + 4),(int)this + 0x28,(int)&local_10);
    FUN_008a5880((float *)((int)this + 0x10),(float *)((int)this + 0x1c),&local_10,param_1);
    *(undefined4 *)((int)this + 0x30) = *(undefined4 *)((int)this + 0x2c);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_008a5a40 @ 0x008a5a40 (SporeApp(V2).c:732754) [frame]
void FUN_008a5a40(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x148);
  uint uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
#define abStack_143 GHIDRA_FARR(byte, [227], 0x143)
#define local_40 GHIDRA_FARR(byte, [64], 0x40)
  
  uVar1 = param_3 * 4;
  *(undefined4 *)this = 0;
  *(undefined1 *)((int)this + 0x144) = 0;
  uVar8 = 0;
  pbVar5 = local_40;
  param_3 = 4;
  do {
    iVar4 = 0;
    uVar6 = uVar8;
    do {
      if (uVar6 < uVar1) {
        bVar3 = *(byte *)(uVar8 + iVar4 + param_1);
      }
      else {
        bVar3 = 0;
      }
      pbVar5[iVar4] = bVar3;
      iVar4 = iVar4 + 1;
      uVar6 = uVar6 + 1;
    } while (iVar4 < 0x10);
    uVar8 = uVar8 + param_2;
    pbVar5 = pbVar5 + 0x10;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  iVar4 = 0;
  piVar9 = (int *)((int)this + 0x104);
  do {
    iVar7 = 0;
    if (iVar4 != 0) {
      do {
        if (((local_40[iVar4 * 4] == local_40[iVar7 * 4]) &&
            (*(byte *)((int)piVar9 + (int)(abStack_143 + -(int)this)) == local_40[iVar7 * 4 + 1]))
           && (*(byte *)((int)piVar9 + (int)(abStack_143 + -(int)this + 1)) ==
               local_40[iVar7 * 4 + 2])) {
          iVar7 = *(int *)((int)this + iVar7 * 4 + 0x104);
          *(float *)((int)this + iVar7 * 4 + 0xc4) = *(float *)((int)this + iVar7 * 4 + 0xc4) + 1.0;
          *piVar9 = iVar7;
          goto LAB_008a5b89;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != iVar4);
    }
    bVar3 = local_40[iVar4 * 4 + 1];
    bVar2 = local_40[iVar4 * 4];
    iVar7 = *(int *)this;
    *(float *)((int)this + iVar7 * 0xc + 4) = (float)local_40[iVar4 * 4 + 2] * 0.003921569;
    iVar7 = iVar7 * 0xc;
    *(float *)((int)this + iVar7 + 8) = (float)bVar3 * 0.003921569;
    *(float *)((int)this + iVar7 + 0xc) = (float)bVar2 * 0.003921569;
    *(undefined4 *)((int)this + *(int *)this * 4 + 0xc4) = 0x3f800000;
    *piVar9 = *(int *)this;
    *(int *)this = *(int *)this + 1;
LAB_008a5b89: ;
    iVar4 = iVar4 + 1;
    piVar9 = piVar9 + 1;
    if (0xf < iVar4) {
      return;
    }
  } while( true );
}
#undef abStack_143
#undef local_40

// FUN_008a5ba0 @ 0x008a5ba0 (SporeApp(V2).c:732832) [frame]
undefined4 * FUN_008a5ba0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x68);
  int iVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define local_64 GHIDRA_FARR(float, [6], 0x64)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define afStack_40 GHIDRA_FARR(float, [16], 0x40)
  
  *(undefined4 *)((int)this + 0x270) = 0x7f7fffff;
  local_4c = 0.2126;
  local_48 = 0.7152;
  *(undefined4 *)((int)this + 0x1d8) = 0x3e59b3d0;
  local_44 = 0.0722;
  *(undefined4 *)((int)this + 0x1dc) = 0x3f371759;
  *(int **)((int)this + 4) = param_1;
  *(undefined ***)this = &PTR_LAB_01432220;
  *(undefined4 *)((int)this + 0x1e0) = 0x3d93dd98;
  iVar4 = *param_1;
  FUN_008a4a20(local_64,iVar4,(float *)(param_1 + 1),(int)(param_1 + 0x31));
  FUN_008a53e0(&local_4c,local_64);
  iVar7 = 0;
  fVar12 = 3.4028235e+38;
  if (3 < iVar4) {
    pfVar8 = (float *)(param_1 + 6);
    do {
      fVar13 = pfVar8[-4] * local_48 + pfVar8[-3] * local_44 + pfVar8[-5] * local_4c;
      afStack_40[iVar7] = fVar13;
      if (fVar13 < fVar12) {
        fVar12 = fVar13;
      }
      fVar13 = pfVar8[-1] * local_48 + pfVar8[-2] * local_4c + *pfVar8 * local_44;
      afStack_40[iVar7 + 1] = fVar13;
      if (fVar13 < fVar12) {
        fVar12 = fVar13;
      }
      fVar13 = pfVar8[2] * local_48 + pfVar8[3] * local_44 + pfVar8[1] * local_4c;
      afStack_40[iVar7 + 2] = fVar13;
      if (fVar13 < fVar12) {
        fVar12 = fVar13;
      }
      fVar13 = pfVar8[5] * local_48 + pfVar8[6] * local_44 + pfVar8[4] * local_4c;
      afStack_40[iVar7 + 3] = fVar13;
      if (fVar13 < fVar12) {
        fVar12 = fVar13;
      }
      iVar7 = iVar7 + 4;
      pfVar8 = pfVar8 + 0xc;
    } while (iVar7 < iVar4 + -3);
  }
  if (iVar7 < iVar4) {
    pfVar8 = (float *)(param_1 + iVar7 * 3 + 3);
    do {
      fVar13 = pfVar8[-1] * local_48 + pfVar8[-2] * local_4c + *pfVar8 * local_44;
      afStack_40[iVar7] = fVar13;
      if (fVar13 < fVar12) {
        fVar12 = fVar13;
      }
      iVar7 = iVar7 + 1;
      pfVar8 = pfVar8 + 3;
    } while (iVar7 < iVar4);
  }
  iVar7 = 0;
  if (0 < iVar4) {
    do {
      iVar9 = 0;
      fVar13 = 3.4028235e+38;
      if (3 < iVar4) {
        piVar10 = (int *)((int)this + iVar7 * 4 + 0x274);
        iVar9 = 0;
        do {
          fVar3 = afStack_40[iVar9];
          if (fVar3 == fVar12) {
            *piVar10 = iVar9;
            iVar7 = iVar7 + 1;
            piVar10 = piVar10 + 1;
          }
          else if ((fVar12 < fVar3) && (fVar3 < fVar13)) {
            fVar13 = fVar3;
          }
          fVar3 = afStack_40[iVar9 + 1];
          if (fVar3 == fVar12) {
            *piVar10 = iVar9 + 1;
            iVar7 = iVar7 + 1;
            piVar10 = piVar10 + 1;
          }
          else if ((fVar12 < fVar3) && (fVar3 < fVar13)) {
            fVar13 = fVar3;
          }
          fVar3 = afStack_40[iVar9 + 2];
          if (fVar3 == fVar12) {
            *piVar10 = iVar9 + 2;
            iVar7 = iVar7 + 1;
            piVar10 = piVar10 + 1;
          }
          else if ((fVar12 < fVar3) && (fVar3 < fVar13)) {
            fVar13 = fVar3;
          }
          fVar3 = afStack_40[iVar9 + 3];
          if (fVar3 == fVar12) {
            *piVar10 = iVar9 + 3;
            iVar7 = iVar7 + 1;
            piVar10 = piVar10 + 1;
          }
          else if ((fVar12 < fVar3) && (fVar3 < fVar13)) {
            fVar13 = fVar3;
          }
          iVar9 = iVar9 + 4;
        } while (iVar9 < iVar4 + -3);
      }
      if (iVar9 < iVar4) {
        piVar10 = (int *)((int)this + iVar7 * 4 + 0x274);
        do {
          fVar3 = afStack_40[iVar9];
          if (fVar3 == fVar12) {
            *piVar10 = iVar9;
            iVar7 = iVar7 + 1;
            piVar10 = piVar10 + 1;
          }
          else if ((fVar12 < fVar3) && (fVar3 < fVar13)) {
            fVar13 = fVar3;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar4);
      }
      fVar12 = fVar13;
    } while (iVar7 < iVar4);
  }
  iVar7 = *(int *)((int)this + 4);
  *(undefined4 *)((int)this + 0x264) = 0;
  *(undefined4 *)((int)this + 0x268) = 0;
  *(undefined4 *)((int)this + 0x26c) = 0;
  iVar9 = 0;
  if (3 < iVar4) {
    param_1 = (int *)((iVar4 - 4U >> 2) + 1);
    iVar9 = (int)param_1 * 4;
    puVar11 = (undefined4 *)((int)this + 0x198);
    pfVar8 = (float *)((int)this + 0x20);
    do {
      iVar5 = puVar11[0x37];
      pfVar8[0x2e] = *(float *)(iVar7 + 4 + iVar5 * 0xc);
      pfVar8[0x2f] = *(float *)(iVar7 + 8 + iVar5 * 0xc);
      pfVar8[0x30] = *(float *)(iVar7 + 0xc + iVar5 * 0xc);
      *puVar11 = *(undefined4 *)(iVar7 + 0xc4 + iVar5 * 4);
      fVar12 = *(float *)(iVar7 + 0xc4 + iVar5 * 4);
      iVar1 = iVar7 + 4 + iVar5 * 0xc;
      fVar14 = *(float *)(iVar7 + 4 + iVar5 * 0xc) * fVar12;
      fVar15 = *(float *)(iVar1 + 4) * fVar12;
      fVar12 = *(float *)(iVar1 + 8) * fVar12;
      pfVar8[-2] = fVar14;
      pfVar8[-1] = fVar15;
      *pfVar8 = fVar12;
      fVar13 = *pfVar8;
      fVar3 = pfVar8[-1];
      *(float *)((int)this + 0x264) = pfVar8[-2] * fVar14 + *(float *)((int)this + 0x264);
      *(float *)((int)this + 0x268) = *(float *)((int)this + 0x268) + fVar3 * fVar15;
      *(float *)((int)this + 0x26c) = *(float *)((int)this + 0x26c) + fVar13 * fVar12;
      iVar1 = puVar11[0x38];
      pfVar2 = (float *)(iVar7 + 4 + iVar1 * 0xc);
      pfVar8[0x31] = *(float *)(iVar7 + 4 + iVar1 * 0xc);
      pfVar8[0x32] = pfVar2[1];
      pfVar8[0x33] = pfVar2[2];
      puVar11[1] = *(undefined4 *)(iVar7 + 0xc4 + iVar1 * 4);
      fVar12 = *(float *)(iVar7 + 0xc4 + iVar1 * 4);
      fVar14 = *pfVar2;
      fVar15 = pfVar2[1];
      fVar6 = pfVar2[2];
      pfVar8[1] = fVar14 * fVar12;
      pfVar8[2] = fVar15 * fVar12;
      pfVar8[3] = fVar6 * fVar12;
      fVar13 = pfVar8[3];
      fVar3 = pfVar8[2];
      *(float *)((int)this + 0x264) = pfVar8[1] * fVar14 * fVar12 + *(float *)((int)this + 0x264);
      *(float *)((int)this + 0x268) = *(float *)((int)this + 0x268) + fVar3 * fVar15 * fVar12;
      *(float *)((int)this + 0x26c) = *(float *)((int)this + 0x26c) + fVar13 * fVar6 * fVar12;
      iVar5 = puVar11[0x39];
      pfVar8[0x34] = *(float *)(iVar7 + 4 + iVar5 * 0xc);
      pfVar8[0x35] = *(float *)(iVar7 + 8 + iVar5 * 0xc);
      pfVar8[0x36] = *(float *)(iVar7 + 0xc + iVar5 * 0xc);
      puVar11[2] = *(undefined4 *)(iVar7 + 0xc4 + iVar5 * 4);
      fVar12 = *(float *)(iVar7 + 0xc4 + iVar5 * 4);
      iVar1 = iVar7 + 4 + iVar5 * 0xc;
      fVar14 = *(float *)(iVar7 + 4 + iVar5 * 0xc) * fVar12;
      fVar15 = *(float *)(iVar1 + 4) * fVar12;
      fVar12 = *(float *)(iVar1 + 8) * fVar12;
      pfVar8[4] = fVar14;
      pfVar8[5] = fVar15;
      pfVar8[6] = fVar12;
      fVar13 = pfVar8[6];
      fVar3 = pfVar8[5];
      *(float *)((int)this + 0x264) = pfVar8[4] * fVar14 + *(float *)((int)this + 0x264);
      *(float *)((int)this + 0x268) = *(float *)((int)this + 0x268) + fVar3 * fVar15;
      *(float *)((int)this + 0x26c) = *(float *)((int)this + 0x26c) + fVar13 * fVar12;
      iVar1 = puVar11[0x3a];
      pfVar2 = (float *)(iVar7 + 4 + iVar1 * 0xc);
      pfVar8[0x37] = *(float *)(iVar7 + 4 + iVar1 * 0xc);
      pfVar8[0x38] = pfVar2[1];
      pfVar8[0x39] = pfVar2[2];
      puVar11[3] = *(undefined4 *)(iVar7 + 0xc4 + iVar1 * 4);
      fVar12 = *(float *)(iVar7 + 0xc4 + iVar1 * 4);
      fVar14 = *pfVar2;
      fVar15 = pfVar2[1];
      fVar6 = pfVar2[2];
      pfVar8[7] = fVar14 * fVar12;
      pfVar8[8] = fVar15 * fVar12;
      pfVar8[9] = fVar6 * fVar12;
      fVar13 = pfVar8[8];
      fVar3 = pfVar8[9];
      *(float *)((int)this + 0x264) = fVar14 * fVar12 * pfVar8[7] + *(float *)((int)this + 0x264);
      *(float *)((int)this + 0x268) = *(float *)((int)this + 0x268) + fVar13 * fVar15 * fVar12;
      puVar11 = puVar11 + 4;
      pfVar8 = pfVar8 + 0xc;
      param_1 = (int *)((int)param_1 + -1);
      *(float *)((int)this + 0x26c) = *(float *)((int)this + 0x26c) + fVar3 * fVar6 * fVar12;
    } while (param_1 != (int *)0x0);
  }
  if (iVar9 < iVar4) {
    param_1 = (int *)(iVar4 - iVar9);
    puVar11 = (undefined4 *)((int)this + iVar9 * 4 + 0x198);
    pfVar8 = (float *)((int)this + iVar9 * 0xc + 0x20);
    do {
      iVar4 = puVar11[0x37];
      pfVar8[0x2e] = *(float *)(iVar7 + 4 + iVar4 * 0xc);
      pfVar8[0x2f] = *(float *)(iVar7 + 8 + iVar4 * 0xc);
      pfVar2 = (float *)(iVar7 + 4 + iVar4 * 0xc);
      pfVar8[0x30] = *(float *)(iVar7 + 0xc + iVar4 * 0xc);
      *puVar11 = *(undefined4 *)(iVar7 + 0xc4 + iVar4 * 4);
      fVar12 = *(float *)(iVar7 + 0xc4 + iVar4 * 4);
      fVar14 = *pfVar2;
      fVar15 = pfVar2[1];
      fVar6 = pfVar2[2];
      pfVar8[-2] = fVar14 * fVar12;
      pfVar8[-1] = fVar15 * fVar12;
      *pfVar8 = fVar6 * fVar12;
      fVar13 = pfVar8[-1];
      fVar3 = *pfVar8;
      *(float *)((int)this + 0x264) = pfVar8[-2] * fVar14 * fVar12 + *(float *)((int)this + 0x264);
      *(float *)((int)this + 0x268) = *(float *)((int)this + 0x268) + fVar13 * fVar15 * fVar12;
      puVar11 = puVar11 + 1;
      pfVar8 = pfVar8 + 3;
      param_1 = (int *)((int)param_1 + -1);
      *(float *)((int)this + 0x26c) = *(float *)((int)this + 0x26c) + fVar6 * fVar12 * fVar3;
    } while (param_1 != (int *)0x0);
  }
  return this;
}
#undef local_64
#undef local_4c
#undef local_48
#undef local_44
#undef afStack_40

// FUN_008a6430 @ 0x008a6430 (SporeApp(V2).c:733096) [frame]
float10 FUN_008a6430(int param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0xc8);
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  double dVar21;
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
  
  local_5c = **(int **)(param_1 + 4);
  iVar15 = 0;
  fVar20 = 0.0;
  fVar19 = 0.0;
  local_74 = 0.0;
  local_64 = 0.0;
  fVar17 = 0.0;
  local_58 = 0.0;
  fVar16 = 0.0;
  local_60 = 0.0;
  local_68 = 0.0;
  local_70 = 0.0;
  local_6c = 0.0;
  local_98 = 0.0;
  local_94 = 0.0;
  local_90 = 0.0;
  local_8c = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  if (1 < local_5c) {
    iVar12 = (local_5c - 2U >> 1) + 1;
    pfVar7 = (float *)(param_1 + 0x24);
    pfVar9 = (float *)(param_1 + 0x224);
    iVar15 = iVar12 * 2;
    do {
      fVar3 = pfVar9[-0x10];
      fVar4 = *pfVar9;
      fVar16 = fVar3 * fVar3 + fVar16;
      pfVar8 = pfVar7 + -1;
      fVar17 = fVar4 * fVar4 + fVar17;
      pfVar13 = pfVar7 + -3;
      local_74 = fVar4 * fVar3 + local_74;
      pfVar11 = pfVar7 + -2;
      pfVar10 = pfVar7 + -1;
      fVar18 = pfVar9[-0xf];
      fVar5 = pfVar9[1];
      local_60 = fVar18 * fVar18 + local_60;
      local_58 = fVar5 * fVar5 + local_58;
      local_64 = fVar5 * fVar18 + local_64;
      pfVar14 = pfVar7 + 2;
      fVar20 = *pfVar7 * fVar18 + pfVar7[-3] * fVar3 + fVar20;
      fVar19 = pfVar7[1] * fVar18 + pfVar7[-2] * fVar3 + fVar19;
      local_98 = fVar20;
      fVar6 = *pfVar7;
      pfVar1 = pfVar7 + 1;
      pfVar2 = pfVar7 + 2;
      pfVar9 = pfVar9 + 2;
      pfVar7 = pfVar7 + 6;
      iVar12 = iVar12 + -1;
      local_88 = *pfVar1 * fVar5 + *pfVar11 * fVar4 + local_88;
      local_84 = *pfVar2 * fVar5 + *pfVar10 * fVar4 + local_84;
      local_94 = fVar19;
      local_90 = *pfVar14 * fVar18 + *pfVar8 * fVar3 + local_90;
      local_8c = fVar6 * fVar5 + *pfVar13 * fVar4 + local_8c;
      local_48 = fVar17;
      local_44 = fVar16;
    } while (iVar12 != 0);
  }
  if (iVar15 < local_5c) {
    fVar20 = *(float *)(param_1 + 0x1e4 + iVar15 * 4);
    fVar19 = *(float *)(param_1 + 0x224 + iVar15 * 4);
    local_68 = fVar20 * fVar20;
    iVar15 = iVar15 * 3 + 6;
    pfVar7 = (float *)(param_1 + iVar15 * 4);
    local_70 = fVar19 * fVar19;
    local_6c = fVar19 * fVar20;
    local_94 = pfVar7[1] * fVar20 + local_94;
    local_90 = pfVar7[2] * fVar20 + local_90;
    local_98 = *(float *)(param_1 + iVar15 * 4) * fVar20 + local_98;
    local_8c = *pfVar7 * fVar19 + local_8c;
    local_88 = pfVar7[1] * fVar19 + local_88;
    local_84 = pfVar7[2] * fVar19 + local_84;
  }
  local_70 = fVar17 + local_58 + local_70;
  local_6c = local_74 + local_64 + local_6c;
  local_68 = fVar16 + local_60 + local_68;
  if (local_70 == 0.0) {
    fVar17 = 1.0 / local_68;
    local_a4 = fVar17 * local_98;
    local_a0 = local_94 * fVar17;
    local_9c = local_90 * fVar17;
    local_bc = 0.0;
    local_b8 = 0.0;
    local_b4 = 0.0;
  }
  else if (local_68 == 0.0) {
    local_a4 = 0.0;
    local_b4 = 1.0 / local_70;
    local_a0 = 0.0;
    local_bc = local_b4 * local_8c;
    local_9c = 0.0;
    local_b8 = local_88 * local_b4;
    local_b4 = local_84 * local_b4;
  }
  else {
    local_b4 = 1.0 / (local_70 * local_68 - local_6c * local_6c);
    local_80 = local_98;
    local_a4 = (local_98 * local_70 - local_8c * local_6c) * local_b4;
    local_7c = local_94;
    local_a0 = (local_94 * local_70 - local_88 * local_6c) * local_b4;
    local_78 = local_90;
    local_9c = (local_90 * local_70 - local_84 * local_6c) * local_b4;
    local_bc = (local_8c * local_68 - local_98 * local_6c) * local_b4;
    local_b8 = (local_88 * local_68 - local_94 * local_6c) * local_b4;
    local_b4 = (local_84 * local_68 - local_90 * local_6c) * local_b4;
  }
  local_c8 = 1.0;
  local_c4 = 1.0;
  local_c0 = 1.0;
  local_b0 = 0.0;
  local_ac = 0.0;
  local_a8 = 0.0;
  pfVar7 = &local_9c;
  if (local_9c <= 0.0) {
    pfVar7 = &local_a8;
  }
  pfVar9 = &local_a0;
  if (local_a0 <= 0.0) {
    pfVar9 = &local_ac;
  }
  pfVar8 = &local_a4;
  if (local_a4 <= 0.0) {
    pfVar8 = &local_b0;
  }
  local_54 = *pfVar8;
  local_50 = *pfVar9;
  local_4c = *pfVar7;
  pfVar13 = &local_4c;
  if (1.0 <= *pfVar7) {
    pfVar13 = &local_c0;
  }
  pfVar7 = &local_50;
  if (1.0 <= *pfVar9) {
    pfVar7 = &local_c4;
  }
  pfVar9 = &local_54;
  if (1.0 <= *pfVar8) {
    pfVar9 = &local_c8;
  }
  pfVar8 = &local_b4;
  if (local_b4 <= 0.0) {
    pfVar8 = &local_a8;
  }
  pfVar11 = &local_b8;
  if (local_b8 <= 0.0) {
    pfVar11 = &local_ac;
  }
  pfVar10 = &local_bc;
  if (local_bc <= 0.0) {
    pfVar10 = &local_b0;
  }
  local_54 = *pfVar10;
  local_50 = *pfVar11;
  local_4c = *pfVar8;
  pfVar14 = &local_4c;
  if (1.0 <= *pfVar8) {
    pfVar14 = &local_c0;
  }
  pfVar8 = &local_50;
  if (1.0 <= *pfVar11) {
    pfVar8 = &local_c4;
  }
  pfVar11 = &local_54;
  if (1.0 <= *pfVar10) {
    pfVar11 = &local_c8;
  }
  local_80 = *pfVar11;
  local_7c = *pfVar8;
  local_78 = *pfVar14;
  local_c8 = *pfVar9 * 31.0;
  local_bc = 31.0;
  local_b4 = 31.0;
  local_b8 = 63.0;
  local_c4 = *pfVar7 * 63.0;
  local_a0 = local_c4 + 0.5;
  local_c0 = *pfVar13 * 31.0;
  local_9c = local_c0 + 0.5;
  local_a4 = local_c8 + 0.5;
  dVar21 = floor((double)local_a4);
  local_b0 = (float)dVar21;
  dVar21 = floor((double)local_a0);
  local_ac = (float)dVar21;
  dVar21 = floor((double)local_9c);
  local_a8 = (float)dVar21;
  local_a4 = local_b0 * 0.032258064;
  local_a0 = local_ac * 0.015873017;
  local_9c = local_a8 * 0.032258064;
  local_c4 = local_7c * 63.0;
  local_c8 = local_80 * 31.0;
  local_c0 = local_b4 * local_78;
  local_bc = local_c8 + 0.5;
  local_b8 = local_c4 + 0.5;
  local_b4 = local_c0 + 0.5;
  dVar21 = floor((double)local_bc);
  local_b0 = (float)dVar21;
  dVar21 = floor((double)local_b8);
  local_ac = (float)dVar21;
  dVar21 = floor((double)local_b4);
  local_ac = local_ac * 0.015873017;
  local_b0 = local_b0 * 0.032258064;
  fVar18 = (float)dVar21 * 0.032258064;
  fVar17 = *(float *)(param_1 + 0x1e0);
  fVar20 = *(float *)(param_1 + 0x264);
  fVar16 = *(float *)(param_1 + 0x268);
  fVar19 = *(float *)(param_1 + 0x26c);
  fVar3 = *(float *)(param_1 + 0x1dc);
  fVar4 = *(float *)(param_1 + 0x1d8);
  *param_2 = local_a4;
  param_2[1] = local_a0;
  param_2[2] = local_9c;
  *param_3 = local_b0;
  param_3[1] = local_ac;
  param_3[2] = fVar18;
  return (float10)(fVar17 * (fVar19 + local_9c * local_9c * local_68 + fVar18 * fVar18 * local_70 +
                            ((local_9c * fVar18 * local_6c - local_9c * local_90) -
                            fVar18 * local_84) * 2.0) +
                   fVar3 * (fVar16 + local_a0 * local_a0 * local_68 + local_ac * local_ac * local_70
                           + ((local_a0 * local_ac * local_6c - local_a0 * local_94) -
                             local_ac * local_88) * 2.0) +
                  (local_a4 * local_a4 * local_68 + local_b0 * local_b0 * local_70 + fVar20 +
                  ((local_b0 * local_a4 * local_6c - local_a4 * local_98) - local_b0 * local_8c) *
                  2.0) * fVar4);
}
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44

// FUN_008a7400 @ 0x008a7400 (SporeApp(V2).c:733381) [frame]
void FUN_008a7400(void *this, undefined1 *param_1)
{
  GHIDRA_FRAME(0x60);
  size_t _Size;
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  size_t sVar6;
  size_t sVar7;
  size_t sVar8;
  float10 fVar9;
#define local_60 GHIDRA_FVAR(float *, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  _Size = **(size_t **)((int)this + 4);
  local_44 = 0.0;
  local_40 = 0;
  local_3c = 0;
  local_50 = 0.0;
  local_4c = 0;
  local_48 = 0;
  local_5c = *(float *)((int)this + 0x270);
  if (0 < (int)_Size) {
    puVar5 = (undefined4 *)((int)this + 0x1e4);
    memset(&local_20,0,_Size);
    sVar6 = _Size;
    do {
      *puVar5 = puVar5[-0x13];
      puVar5[0x10] = 0;
      puVar5 = puVar5 + 1;
      sVar6 = sVar6 - 1;
    } while (sVar6 != 0);
  }
  if (-1 < (int)_Size) {
    local_60 = (float *)((int)this + _Size * 4 + 0x198);
    sVar6 = _Size;
    do {
      if ((int)sVar6 < (int)_Size) {
        sVar7 = _Size - sVar6;
        memset((void *)((int)&local_20 + sVar6),2,sVar7);
        pfVar3 = local_60;
        do {
          pfVar3[0x13] = *pfVar3 * 0.6666667;
          pfVar3[0x23] = *pfVar3 * 0.33333334;
          pfVar3 = pfVar3 + 1;
          sVar7 = sVar7 - 1;
        } while (sVar7 != 0);
      }
      if ((int)sVar6 <= (int)_Size) {
        pfVar3 = (float *)((int)this + _Size * 4 + 0x198);
        sVar7 = _Size;
        do {
          if ((int)sVar7 < (int)_Size) {
            sVar8 = _Size - sVar7;
            memset((void *)((int)&local_20 + sVar7),3,sVar8);
            pfVar4 = pfVar3;
            do {
              pfVar4[0x13] = *pfVar4 * 0.33333334;
              pfVar4[0x23] = *pfVar4 * 0.6666667;
              pfVar4 = pfVar4 + 1;
              sVar8 = sVar8 - 1;
            } while (sVar8 != 0);
          }
          if ((int)sVar7 <= (int)_Size) {
            puVar5 = (undefined4 *)((int)this + _Size * 4 + 0x198);
            sVar8 = _Size;
            do {
              if ((int)sVar8 < (int)_Size) {
                puVar5[0x23] = *puVar5;
                *(undefined1 *)((int)&local_20 + sVar8) = 1;
                puVar5[0x13] = 0;
              }
              fVar9 = FUN_008a6430((int)this,&local_38,&local_2c);
              if (fVar9 < (float10)local_5c) {
                local_44 = local_38;
                local_40 = local_34;
                local_3c = local_30;
                local_50 = local_2c;
                local_4c = local_28;
                local_48 = local_24;
                local_10 = local_20;
                local_c = local_1c;
                local_8 = local_18;
                local_4 = local_14;
                local_5c = (float)fVar9;
              }
              sVar8 = sVar8 - 1;
              puVar5 = puVar5 + -1;
            } while ((int)sVar7 <= (int)sVar8);
          }
          sVar7 = sVar7 - 1;
          pfVar3 = pfVar3 + -1;
        } while ((int)sVar6 <= (int)sVar7);
      }
      local_60 = local_60 + -1;
      sVar6 = sVar6 - 1;
    } while (-1 < (int)sVar6);
  }
  if (local_5c < *(float *)((int)this + 0x270)) {
    iVar1 = 0;
    if (0 < (int)_Size) {
      piVar2 = (int *)((int)this + 0x274);
      do {
        *(undefined1 *)((int)&local_20 + *piVar2) = *(undefined1 *)((int)&local_10 + iVar1);
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar1 < (int)_Size);
    }
    iVar1 = 0;
    piVar2 = (int *)(*(int *)((int)this + 4) + 0x104);
    do {
      if (*piVar2 == -1) {
        *(undefined1 *)((int)&local_10 + iVar1) = 3;
      }
      else {
        *(undefined1 *)((int)&local_10 + iVar1) = *(undefined1 *)((int)&local_20 + *piVar2);
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < 0x10);
    FUN_008a5880(&local_44,&local_50,&local_10,param_1);
    *(float *)((int)this + 0x270) = local_5c;
  }
  return;
}
#undef local_60
#undef local_5c
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008a76e0 @ 0x008a76e0 (SporeApp(V2).c:733531) [frame]
void FUN_008a76e0(int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x430);
#define local_430 GHIDRA_FARR(undefined1, [52], 0x430)
#define local_3fc GHIDRA_FARR(int, [82], 0x3fc)
#define local_2b4 GHIDRA_FARR(undefined1, [692], 0x2b4)
  
  FUN_008a5a40(local_3fc,param_1,param_3,param_4);
  if (local_3fc[0] == 1) {
    FUN_008a5920(local_430,(int)local_3fc);
    FUN_008a59d0(local_430,(undefined1 *)(param_2 + 8));
    return;
  }
  FUN_008a5ba0(local_2b4,local_3fc);
  FUN_008a7400(local_2b4,(undefined1 *)(param_2 + 8));
  return;
}
#undef local_430
#undef local_3fc
#undef local_2b4

// ff_malloc @ 0x008a7760 (SporeApp(V2).c:733551) [ci_lift, global_type_by_use, unknown_ret]
#undef DAT_01667a4c
#define DAT_01667a4c (*(code * *)GIMG(0x1667a4c))
undefined4 ff_malloc_ghidra(void)
{
  code *pcVar1;
  
  if (DAT_01667a4c == (code *)0x0) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return GHIDRA_UNKNOWN_RET;
  }
                    // WARNING: Could not recover jumptable at 0x008a776a. Too many branches
                    // WARNING: Treating indirect jump as call
  (*DAT_01667a4c)();
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01667a4c
#define DAT_01667a4c (*(undefined * *)GIMG(0x1667a4c))

// FUN_008a7770 @ 0x008a7770 (SporeApp(V2).c:733569) [ci_lift, global_type_by_use]
#undef DAT_01667a50
#define DAT_01667a50 (*(code * *)GIMG(0x1667a50))
void FUN_008a7770_ghidra(void)
{
  code *pcVar1;
  
  if (DAT_01667a50 == (code *)0x0) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
                    // WARNING: Could not recover jumptable at 0x008a777a. Too many branches
                    // WARNING: Treating indirect jump as call
  (*DAT_01667a50)();
  return;
}
#undef DAT_01667a50
#define DAT_01667a50 (*(undefined * *)GIMG(0x1667a50))

// ff_realloc_0f4c40 @ 0x008a7780 (SporeApp(V2).c:733587) [ci_lift, global_type_by_use, unknown_ret]
#undef DAT_01667a54
#define DAT_01667a54 (*(code * *)GIMG(0x1667a54))
undefined4 ff_realloc_0f4c40_ghidra(void)
{
  code *pcVar1;
  
  if (DAT_01667a54 == (code *)0x0) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return GHIDRA_UNKNOWN_RET;
  }
                    // WARNING: Could not recover jumptable at 0x008a778a. Too many branches
                    // WARNING: Treating indirect jump as call
  (*DAT_01667a54)();
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01667a54
#define DAT_01667a54 (*(undefined * *)GIMG(0x1667a54))

// FUN_008a7790 @ 0x008a7790 (SporeApp(V2).c:733605)
#undef DAT_01667a4c
#undef DAT_01667a50
#undef DAT_01667a54
#define DAT_01667a4c (*(undefined4 *)GIMG(0x1667a4c))
#define DAT_01667a50 (*(undefined4 *)GIMG(0x1667a50))
#define DAT_01667a54 (*(undefined4 *)GIMG(0x1667a54))
void FUN_008a7790(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  DAT_01667a4c = param_1;
  DAT_01667a50 = param_2;
  DAT_01667a54 = param_3;
  return;
}
#undef DAT_01667a4c
#undef DAT_01667a50
#undef DAT_01667a54
#define DAT_01667a4c (*(undefined * *)GIMG(0x1667a4c))
#define DAT_01667a50 (*(undefined * *)GIMG(0x1667a50))
#define DAT_01667a54 (*(undefined * *)GIMG(0x1667a54))

// FUN_008a77b0 @ 0x008a77b0 (SporeApp(V2).c:733616)
void FUN_008a77b0(int param_1, int param_2_)
{
  short param_2 = (short)param_2_;
  short sVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint local_c;
  
  iVar10 = 0;
  iVar11 = 0;
  iVar12 = 0;
  iVar13 = 0;
  if (param_2 == 0) {
    iVar10 = *(int *)(param_1 + 0x44);
    iVar11 = *(int *)(param_1 + 0x48);
  }
  else {
    iVar12 = *(int *)(param_1 + 0x50);
    iVar13 = *(int *)(param_1 + 0x54);
  }
  sVar8 = 0;
  if (0 < *(short *)(param_1 + 0x36)) {
    do {
      sVar9 = *(short *)(sVar8 * 2 + *(int *)(param_1 + 0x3c));
      sVar1 = *(short *)(sVar8 * 2 + *(int *)(param_1 + 0x40));
      local_c = ((int)sVar1 - (int)sVar9) / 2;
      sVar9 = sVar9 + 1;
      if (param_2 == 0) {
        if (0 < (short)local_c) {
          local_c = local_c & 0xffff;
          do {
            iVar6 = sVar9 * 2;
            uVar2 = *(undefined2 *)(iVar6 + iVar10);
            uVar3 = *(undefined2 *)(iVar6 + iVar11);
            iVar7 = sVar1 * 2;
            *(undefined2 *)(iVar6 + iVar10) = *(undefined2 *)(iVar7 + iVar10);
            *(undefined2 *)(iVar6 + iVar11) = *(undefined2 *)(iVar7 + iVar11);
            *(undefined2 *)(iVar7 + iVar10) = uVar2;
            sVar9 = sVar9 + 1;
            sVar1 = sVar1 + -1;
            local_c = local_c - 1;
            *(undefined2 *)(iVar7 + iVar11) = uVar3;
          } while (local_c != 0);
        }
      }
      else if (0 < (short)local_c) {
        local_c = local_c & 0xffff;
        do {
          iVar6 = sVar9 * 4;
          uVar4 = *(undefined4 *)(iVar6 + iVar12);
          uVar5 = *(undefined4 *)(iVar6 + iVar13);
          iVar7 = sVar1 * 4;
          *(undefined4 *)(iVar6 + iVar12) = *(undefined4 *)(iVar7 + iVar12);
          *(undefined4 *)(iVar6 + iVar13) = *(undefined4 *)(iVar7 + iVar13);
          *(undefined4 *)(iVar7 + iVar12) = uVar4;
          sVar9 = sVar9 + 1;
          sVar1 = sVar1 + -1;
          local_c = local_c - 1;
          *(undefined4 *)(iVar7 + iVar13) = uVar5;
        } while (local_c != 0);
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < *(short *)(param_1 + 0x36));
  }
  return;
}

// FUN_008a7930 @ 0x008a7930 (SporeApp(V2).c:733695)
int * FUN_008a7930(int param_1, int param_2_)
{
  short param_2 = (short)param_2_;
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = tsi_AllocMem_1c6320(param_1,0x378);
  piVar1[7] = (int)param_2;
  piVar1[1] = -1;
  piVar1[2] = -1;
  piVar1[3] = -1;
  piVar1[4] = -1;
  piVar1[0x40] = -1;
  piVar1[0x41] = -1;
  piVar1[0x43] = -1;
  piVar1[0xa9] = -1;
  piVar1[0xaa] = -1;
  *piVar1 = param_1;
  piVar1[0x44] = 0;
  piVar1[0xa5] = 0;
  piVar1[0xa6] = 0;
  piVar1[0xa7] = 0;
  piVar1[0xa8] = 0;
  *(undefined2 *)(piVar1 + 0xab) = 0;
  piVar1[199] = 0x40;
  piVar1[200] = 0x20;
  piVar1[0xc9] = -0x40;
  piVar1[5] = 0;
  piVar1[6] = 0;
  *(undefined2 *)(piVar1 + 0xd3) = 0;
  piVar1[0xca] = 1;
  *(undefined2 *)((int)piVar1 + 0x332) = 0;
  *(undefined2 *)((int)piVar1 + 0x33a) = 0;
  *(undefined2 *)((int)piVar1 + 0x34e) = 0;
  *(undefined2 *)(piVar1 + 0xd4) = 0;
  puVar2 = tsi_AllocMem_1c6320(param_1,0x28);
  piVar1[0xb0] = (int)puVar2;
  *(undefined2 *)(piVar1 + 0xb1) = 0x14;
  *(undefined2 *)((int)piVar1 + 0x2c6) = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xb2] = (int)puVar2;
  *(undefined2 *)(piVar1 + 0xb3) = 0x14;
  *(undefined2 *)((int)piVar1 + 0x2ce) = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xb8] = (int)puVar2;
  *(undefined2 *)(piVar1 + 0xb9) = 0x14;
  *(undefined2 *)((int)piVar1 + 0x2e6) = 0;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xba] = (int)puVar2;
  *(undefined2 *)(piVar1 + 0xbb) = 0x14;
  *(undefined2 *)((int)piVar1 + 0x2ee) = 0;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xb4] = (int)puVar2;
  *(undefined2 *)(piVar1 + 0xb5) = 0x14;
  *(undefined2 *)((int)piVar1 + 0x2d6) = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xb6] = (int)puVar2;
  *(undefined2 *)(piVar1 + 0xb7) = 0x14;
  *(undefined2 *)((int)piVar1 + 0x2de) = 0;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xcb] = (int)puVar2;
  *(undefined2 *)(piVar1 + 0xcc) = 0x14;
  *(undefined2 *)((int)piVar1 + 0x332) = 0;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xcd] = (int)puVar2;
  *(undefined2 *)(piVar1 + 0xce) = 0x14;
  *(undefined2 *)((int)piVar1 + 0x33a) = 0;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xcf] = (int)puVar2;
  *(undefined2 *)(piVar1 + 0xd0) = 0x14;
  *(undefined2 *)((int)piVar1 + 0x342) = 0;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  *(undefined2 *)((int)piVar1 + 0x34a) = 0;
  piVar1[0xd1] = (int)puVar2;
  *(undefined2 *)(piVar1 + 0xd2) = 0x14;
  *(undefined2 *)((int)piVar1 + 0x352) = 0x14;
  *(undefined2 *)(piVar1 + 0xd5) = 0x14;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xd6] = (int)puVar2;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xd7] = (int)puVar2;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xd8] = (int)puVar2;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xd9] = (int)puVar2;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xda] = (int)puVar2;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xdb] = (int)puVar2;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xdc] = (int)puVar2;
  puVar2 = tsi_AllocMem_1c6320(*piVar1,0x28);
  piVar1[0xdd] = (int)puVar2;
  return piVar1;
}

// FUN_008a7e30 @ 0x008a7e30 (SporeApp(V2).c:733948)
void FUN_008a7e30(int param_1)
{
  short sVar1;
  short sVar2;
  int *piVar3;
  uint *puVar4;
  short *psVar5;
  int *piVar6;
  bool bVar7;
  undefined2 uVar8;
  undefined4 *puVar9;
  int iVar10;
  short *psVar11;
  short *psVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  short sVar16;
  short *psVar17;
  short sVar18;
  uint local_38;
  int local_2c;
  int local_28;
  int local_24;
  int local_18;
  int *local_14;
  int local_c;
  
  local_38 = *(uint *)(param_1 + 0xc);
  local_c = *(int *)(param_1 + 0x14);
  local_18 = 0;
  if (0 < *(short *)(param_1 + 0x2ac)) {
    local_28 = 0;
    local_2c = 0;
    do {
      puVar9 = (undefined4 *)(*(int *)(param_1 + 0x300) + local_28);
      sVar1 = *(short *)((int)puVar9 + 6);
      sVar16 = (sVar1 - *(short *)(*(int *)(param_1 + 0x308) + 6 + local_18 * 8)) -
               *(short *)(*(int *)(param_1 + 0x314) + 0xe + local_2c);
      psVar17 = (short *)*puVar9;
      bVar7 = false;
      while( true ) {
        piVar3 = (int *)puVar9[2];
        puVar4 = (uint *)puVar9[5];
        psVar5 = (short *)puVar9[4];
        piVar6 = (int *)puVar9[3];
        if (sVar1 == 0) {
          *puVar4 = local_38;
          *piVar6 = local_c;
          uVar8 = 0;
        }
        else {
          if (sVar1 <= sVar16) {
            sVar18 = *psVar17;
            *psVar5 = sVar18;
            iVar10 = *piVar3;
          }
          else {
            iVar15 = (int)sVar16;
            iVar10 = 0;
            if (0 < iVar15) {
              do {
                psVar5[iVar10] = (short)iVar10;
                iVar10 = iVar10 + 1;
              } while (iVar10 < iVar15);
            }
            if (iVar15 < sVar1) {
              psVar11 = psVar5 + iVar15 + -1;
              do {
                sVar18 = psVar17[iVar15];
                psVar12 = psVar11;
                iVar10 = iVar15;
                while ((0 < iVar10 && (sVar18 < psVar17[*psVar12]))) {
                  psVar12[1] = *psVar12;
                  iVar10 = iVar10 + -1;
                  psVar12 = psVar12 + -1;
                }
                psVar5[iVar10] = (short)iVar15;
                iVar15 = iVar15 + 1;
                psVar11 = psVar11 + 1;
              } while (iVar15 < sVar1);
            }
            sVar2 = *psVar5;
            sVar18 = psVar17[sVar2];
            *psVar5 = sVar18;
            iVar10 = piVar3[sVar2];
          }
          *puVar4 = local_38;
          iVar15 = util_FixDiv((int)sVar18,local_38);
          *piVar6 = iVar10 - iVar15;
          iVar15 = 1;
          local_24 = 1;
          if (1 < sVar1) {
            local_14 = piVar6;
            do {
              iVar14 = local_24;
              if (sVar1 > sVar16) {
                iVar14 = (int)psVar5[local_24];
              }
              sVar2 = psVar17[iVar14];
              if (0 < (short)(sVar2 - sVar18)) {
                psVar5[iVar15] = sVar2;
                uVar13 = util_FixDiv_204930(piVar3[iVar14] - iVar10,(int)(short)(sVar2 - sVar18));
                puVar4[iVar15] = uVar13;
                iVar10 = piVar3[iVar14];
                iVar14 = util_FixDiv((int)sVar2,uVar13);
                local_14[1] = iVar10 - iVar14;
                sVar18 = sVar2;
                if ((puVar4[iVar15] == *(uint *)(((int)puVar4 - (int)piVar6) + (int)local_14)) &&
                   (iVar10 - iVar14 == *local_14)) {
                  psVar5[iVar15 + -1] = sVar2;
                }
                else {
                  iVar15 = iVar15 + 1;
                  local_14 = local_14 + 1;
                }
              }
              local_24 = local_24 + 1;
            } while (local_24 < sVar1);
          }
          puVar4[iVar15] = local_38;
          iVar14 = util_FixDiv((int)sVar18,local_38);
          piVar6[iVar15] = iVar10 - iVar14;
          if ((puVar4[iVar15] == puVar4[iVar15 + -1]) && (iVar10 - iVar14 == piVar6[iVar15 + -1])) {
            iVar15 = iVar15 + -1;
          }
          uVar8 = (undefined2)iVar15;
        }
        if (bVar7) break;
        *(undefined2 *)(*(int *)(param_1 + 0x2f0) + local_18 * 2) = uVar8;
        local_38 = *(uint *)(param_1 + 0x10);
        local_c = *(int *)(param_1 + 0x18);
        puVar9 = (undefined4 *)(*(int *)(param_1 + 0x304) + local_28);
        sVar1 = *(short *)((int)puVar9 + 6);
        sVar16 = (sVar1 - *(short *)(*(int *)(param_1 + 0x30c) + 6 + local_18 * 8)) -
                 *(short *)(*(int *)(param_1 + 0x318) + 0xe + local_2c);
        psVar17 = (short *)*puVar9;
        bVar7 = true;
      }
      local_2c = local_2c + 0x10;
      local_28 = local_28 + 0x18;
      *(undefined2 *)(*(int *)(param_1 + 0x2f8) + local_18 * 2) = uVar8;
      local_38 = *(uint *)(param_1 + 0xc);
      local_18 = local_18 + 1;
    } while (local_18 < *(short *)(param_1 + 0x2ac));
  }
  return;
}

// FUN_008a8180 @ 0x008a8180 (SporeApp(V2).c:734100) [ci_lift, regvars]
void FUN_008a8180_ghidra(int param_1, int param_2, int param_3, int param_4)
{
  int in_EAX;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int unaff_EDI;
  
  do {
    if (param_1 <= in_EAX) {
      return;
    }
    iVar3 = (int)*(short *)(param_2 + 2 + in_EAX * 2);
    iVar7 = (int)*(short *)(param_2 + in_EAX * 2);
    iVar1 = util_FixDiv(iVar3 - iVar7,*(uint *)(unaff_EDI + 0xc));
    iVar4 = 0;
    if (0 < *(int *)(unaff_EDI + 0x29c)) {
      piVar5 = (int *)(unaff_EDI + 0x118);
      do {
        if (iVar1 < piVar5[-1]) break;
        if (iVar1 <= *piVar5) {
          iVar1 = *(int *)(unaff_EDI + 0x11c + iVar4 * 0xc);
          break;
        }
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 3;
      } while (iVar4 < *(int *)(unaff_EDI + 0x29c));
    }
    uVar6 = *(uint *)(unaff_EDI + 0x31c);
    if ((int)uVar6 <= iVar1) {
      uVar6 = *(int *)(unaff_EDI + 800) + iVar1 & *(uint *)(unaff_EDI + 0x324);
    }
    if (param_4 < 0) {
      iVar7 = iVar7 + 1;
      iVar1 = -uVar6;
    }
    else {
      iVar7 = (iVar7 - *(short *)(param_2 + 2 + param_4 * 2)) -
              (int)*(short *)(param_2 + param_4 * 2);
      iVar1 = (*(int *)(param_3 + 4 + param_4 * 4) - uVar6) + *(int *)(param_3 + param_4 * 4);
    }
    iVar7 = util_FixDiv((int)(short)(iVar7 + iVar3 >> 1),*(uint *)(unaff_EDI + 0xc));
    uVar2 = iVar7 + *(int *)(unaff_EDI + 800) + (iVar1 >> 1) & *(uint *)(unaff_EDI + 0x324);
    in_EAX = in_EAX + 2;
    *(uint *)(param_3 + -8 + in_EAX * 4) = uVar2;
    *(uint *)(param_3 + -4 + in_EAX * 4) = uVar2 + uVar6;
  } while( true );
}

// FUN_008a8280 @ 0x008a8280 (SporeApp(V2).c:734156) [ci_lift, regvars]
void FUN_008a8280_ghidra(void *this, int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int unaff_EDI;
  int local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  int local_8;
  int local_4;
  
  iVar9 = 0;
  local_1c = *(int *)(unaff_EDI + 0x100) >> 1;
  local_8 = 0;
  local_4 = 0;
  local_24 = 0;
  bVar4 = 0 < local_1c;
  if (!bVar4) {
    local_1c = 0;
  }
  local_20 = (uint)bVar4;
  do {
    if (param_1 <= (int)this) {
      return;
    }
    uVar8 = (uint)bVar4;
    sVar2 = *(short *)(param_2 + (int)this * 2);
    sVar3 = *(short *)(param_2 + 2 + (int)this * 2);
    local_18 = 0;
    if (iVar9 < (int)uVar8) {
      iVar5 = util_FixDiv((int)sVar2,*(uint *)(unaff_EDI + 0x10));
      piVar7 = (int *)(unaff_EDI + (iVar9 * 3 + 9) * 4);
      do {
        if (iVar5 <= *piVar7) {
          local_24 = iVar9;
          if ((iVar9 < (int)uVar8) &&
             (iVar1 = unaff_EDI + iVar9 * 0xc, *(int *)(unaff_EDI + 0x20 + iVar9 * 0xc) <= iVar5)) {
            local_18 = 1;
            if (*(int *)(unaff_EDI + 0x328) == 0) {
              uVar8 = (*(int *)(iVar1 + 0x28) + *(int *)(unaff_EDI + 800)) - iVar5 &
                      *(uint *)(unaff_EDI + 0x324);
            }
            else {
              uVar8 = 0;
            }
            local_8 = (*(int *)(iVar1 + 0x28) + *(int *)(unaff_EDI + 800) &
                      *(uint *)(unaff_EDI + 0x324)) - uVar8;
          }
          break;
        }
        iVar9 = iVar9 + 1;
        piVar7 = piVar7 + 3;
        local_24 = iVar9;
      } while (iVar9 < (int)uVar8);
    }
    if ((int)local_20 < local_1c) {
      iVar5 = util_FixDiv((int)sVar3,*(uint *)(unaff_EDI + 0x10));
      piVar7 = (int *)(unaff_EDI + (local_20 * 3 + 9) * 4);
      do {
        if (iVar5 <= *piVar7) {
          if (((int)local_20 < local_1c) &&
             (iVar1 = unaff_EDI + local_20 * 0xc,
             *(int *)(unaff_EDI + 0x20 + local_20 * 0xc) <= iVar5)) {
            local_18 = local_18 | 2;
            if (*(int *)(unaff_EDI + 0x328) == 0) {
              iVar5 = iVar5 - *(int *)(iVar1 + 0x28);
              if ((iVar5 < *(int *)(unaff_EDI + 800)) && (*(int *)(unaff_EDI + 0x110) <= iVar5)) {
                uVar8 = *(uint *)(unaff_EDI + 0x31c);
              }
              else {
                uVar8 = iVar5 + *(int *)(unaff_EDI + 800) & *(uint *)(unaff_EDI + 0x324);
              }
            }
            else {
              uVar8 = 0;
            }
            local_4 = (*(int *)(iVar1 + 0x28) + *(int *)(unaff_EDI + 800) &
                      *(uint *)(unaff_EDI + 0x324)) + uVar8;
          }
          break;
        }
        local_20 = local_20 + 1;
        piVar7 = piVar7 + 3;
      } while ((int)local_20 < local_1c);
    }
    if (sVar3 == sVar2) {
      uVar8 = 0;
    }
    else {
      iVar5 = util_FixDiv((int)sVar3 - (int)sVar2,*(uint *)(unaff_EDI + 0x10));
      iVar9 = 0;
      if (0 < *(int *)(unaff_EDI + 0x2a0)) {
        piVar7 = (int *)(unaff_EDI + 0x1a8);
        do {
          if (iVar5 < piVar7[-1]) break;
          if (iVar5 <= *piVar7) {
            iVar5 = *(int *)(unaff_EDI + 0x1ac + iVar9 * 0xc);
            break;
          }
          iVar9 = iVar9 + 1;
          piVar7 = piVar7 + 3;
        } while (iVar9 < *(int *)(unaff_EDI + 0x2a0));
      }
      uVar8 = *(uint *)(unaff_EDI + 0x31c);
      iVar9 = local_24;
      if ((int)uVar8 <= iVar5) {
        uVar8 = *(int *)(unaff_EDI + 800) + iVar5 & *(uint *)(unaff_EDI + 0x324);
      }
    }
    switch(local_18) {
    case 0: ;
      if (param_4 < 0) {
        iVar9 = sVar3 + 1 + (int)sVar2;
        iVar5 = 1 - uVar8;
      }
      else {
        iVar9 = (((int)sVar3 - (int)*(short *)(param_2 + 2 + param_4 * 2)) -
                (int)*(short *)(param_2 + param_4 * 2)) + (int)sVar2;
        iVar5 = (*(int *)(param_3 + 4 + param_4 * 4) - uVar8) + *(int *)(param_3 + param_4 * 4);
      }
      iVar9 = util_FixDiv((int)(short)(iVar9 >> 1),*(uint *)(unaff_EDI + 0x10));
      uVar6 = iVar9 + *(int *)(unaff_EDI + 800) + (iVar5 >> 1) & *(uint *)(unaff_EDI + 0x324);
      *(uint *)(param_3 + (int)this * 4) = uVar6;
      *(uint *)(param_3 + 4 + (int)this * 4) = uVar6 + uVar8;
      iVar9 = local_24;
      break;
    case 1: ;
      *(uint *)(param_3 + 4 + (int)this * 4) = uVar8 + local_8;
      goto LAB_008a855a;
    case 2: ;
      *(uint *)(param_3 + (int)this * 4) = local_4 - uVar8;
      *(int *)(param_3 + 4 + (int)this * 4) = local_4;
      break;
    case 3: ;
      *(int *)(param_3 + 4 + (int)this * 4) = local_4;
LAB_008a855a: ;
      *(int *)(param_3 + (int)this * 4) = local_8;
    }
    this = (void *)((int)this + 2);
  } while( true );
}

// FUN_008a8830 @ 0x008a8830 (SporeApp(V2).c:734458)
void FUN_008a8830(int param_1, int param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  
  if ((param_1 != 0) && ((*(int *)(param_1 + 4) != param_2 || (*(int *)(param_1 + 8) != param_3))))
  {
    uVar1 = *(uint *)(param_1 + 0x1c);
    *(int *)(param_1 + 4) = param_2;
    *(int *)(param_1 + 8) = param_3;
    iVar2 = util_FixDiv_204930(param_2 << 6,uVar1);
    *(int *)(param_1 + 0xc) = iVar2;
    iVar2 = util_FixDiv_204930(param_3 << 6,uVar1);
    *(int *)(param_1 + 0x10) = iVar2;
  }
  return;
}

// FUN_008a8880 @ 0x008a8880 (SporeApp(V2).c:734479)
void FUN_008a8880(int *param_1, int param_2_, int param_3_, int param_4)
{
  short param_2 = (short)param_2_;
  short param_3 = (short)param_3_;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  int local_18;
  int local_4;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    FUN_008a77b0(param_4,0);
    iVar7 = *(int *)(param_4 + 0x50);
    piVar9 = *(int **)(param_4 + 0x54);
    iVar4 = *(int *)(param_4 + 0x44);
    psVar13 = *(short **)(param_4 + 0x48);
    iVar11 = (int)param_2;
    if (iVar11 < param_3 + iVar11) {
      psVar6 = psVar13 + iVar11;
      local_4 = (param_3 + iVar11) - iVar11;
      piVar8 = piVar9 + iVar11;
      do {
        iVar3 = util_FixDiv((int)*(short *)((iVar4 - (int)psVar13) + (int)psVar6),param_1[3]);
        *(int *)((iVar7 - (int)piVar9) + (int)piVar8) = iVar3;
        iVar3 = util_FixDiv((int)*psVar6,param_1[4]);
        *piVar8 = iVar3;
        psVar6 = psVar6 + 1;
        piVar8 = piVar8 + 1;
        local_4 = local_4 + -1;
      } while (local_4 != 0);
    }
    if ((short)param_1[0xab] == 0) {
      if (0 < iVar11) {
        iVar4 = iVar4 - (int)psVar13;
        iVar7 = iVar7 - (int)piVar9;
        do {
          iVar3 = util_FixDiv((int)*(short *)((int)psVar13 + iVar4),param_1[3]);
          *(int *)((int)piVar9 + iVar7) = iVar3;
          iVar3 = util_FixDiv((int)*psVar13,param_1[4]);
          *piVar9 = iVar3;
          psVar13 = psVar13 + 1;
          piVar9 = piVar9 + 1;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
    }
    else {
      psVar6 = (short *)param_1[0xac];
      if (*psVar6 == -999) {
        *psVar6 = param_2;
        *(short *)(param_1[0xac] + 2) = param_2;
      }
      else {
        psVar6[(short)param_1[0xab]] = param_2;
      }
      iVar3 = 0;
      if (0 < iVar11) {
        iVar12 = 0;
        local_18 = 0;
        do {
          if (iVar3 < *(short *)(local_18 + 2 + param_1[0xac])) {
            if (*(short *)(local_18 + param_1[0xbc]) < 1) {
              iVar5 = util_FixDiv((int)*(short *)(iVar4 + iVar3 * 2),param_1[3]);
              *(int *)(iVar7 + iVar3 * 4) = iVar5;
            }
            else {
              iVar5 = (int)*(short *)(local_18 + param_1[0xbc]);
              iVar10 = 0;
              if (0 < iVar5) {
                psVar6 = *(short **)(param_1[0xc0] + 0x10 + iVar12);
                iVar10 = 0;
                do {
                  if (*(short *)(iVar4 + iVar3 * 2) <= *psVar6) break;
                  iVar10 = iVar10 + 1;
                  psVar6 = psVar6 + 1;
                } while (iVar10 < *(short *)(param_1[0xbc] + local_18));
              }
              if (iVar10 == iVar5) {
                iVar5 = util_FixDiv((int)*(short *)(iVar4 + iVar3 * 2),
                                     *(uint *)(*(int *)(param_1[0xc0] + 0x14 + iVar12) + iVar5 * 4))
                ;
                *(int *)(iVar7 + iVar3 * 4) =
                     iVar5 + *(int *)(*(int *)(param_1[0xc0] + 0xc + iVar12) +
                                     *(short *)(param_1[0xbc] + local_18) * 4);
              }
              else {
                iVar5 = util_FixDiv((int)*(short *)(iVar4 + iVar3 * 2),
                                     *(uint *)(*(int *)(param_1[0xc0] + 0x14 + iVar12) + iVar10 * 4)
                                    );
                *(int *)(iVar7 + iVar3 * 4) =
                     iVar5 + *(int *)(*(int *)(param_1[0xc0] + 0xc + iVar12) + iVar10 * 4);
              }
            }
          }
          else {
            local_18 = local_18 + 2;
            iVar12 = iVar12 + 0x18;
            iVar3 = iVar3 + -1;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar11);
      }
      psVar6 = (short *)param_1[0xae];
      if (*psVar6 == -999) {
        *psVar6 = param_2;
        *(short *)(param_1[0xae] + 2) = param_2;
      }
      else {
        psVar6[(short)param_1[0xab]] = param_2;
      }
      iVar7 = 0;
      if (0 < iVar11) {
        iVar4 = 0;
        param_1 = (int *)0x0;
        do {
          if (iVar7 < *(short *)(piVar2[0xae] + 2 + (int)param_1)) {
            if (*(short *)((int)param_1 + piVar2[0xbe]) < 1) {
              iVar3 = util_FixDiv((int)psVar13[iVar7],piVar2[4]);
              piVar9[iVar7] = iVar3;
            }
            else {
              iVar3 = (int)*(short *)((int)param_1 + piVar2[0xbe]);
              iVar12 = 0;
              if (0 < iVar3) {
                psVar6 = *(short **)(piVar2[0xc1] + 0x10 + iVar4);
                do {
                  if (psVar13[iVar7] <= *psVar6) break;
                  iVar12 = iVar12 + 1;
                  psVar6 = psVar6 + 1;
                } while (iVar12 < *(short *)(piVar2[0xbe] + (int)param_1));
              }
              if (iVar12 == iVar3) {
                iVar3 = util_FixDiv((int)psVar13[iVar7],
                                     *(uint *)(*(int *)(piVar2[0xc1] + 0x14 + iVar4) + iVar3 * 4));
                piVar9[iVar7] =
                     iVar3 + *(int *)(*(int *)(piVar2[0xc1] + 0xc + iVar4) +
                                     *(short *)(piVar2[0xbe] + (int)param_1) * 4);
              }
              else {
                iVar3 = util_FixDiv((int)psVar13[iVar7],
                                     *(uint *)(*(int *)(piVar2[0xc1] + 0x14 + iVar4) + iVar12 * 4));
                piVar9[iVar7] = iVar3 + *(int *)(*(int *)(piVar2[0xc1] + 0xc + iVar4) + iVar12 * 4);
              }
            }
          }
          else {
            param_1 = (int *)((int)param_1 + 2);
            iVar4 = iVar4 + 0x18;
            iVar7 = iVar7 + -1;
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar11);
      }
    }
    *(undefined2 *)((int)piVar2 + 0x2e6) = 0;
    *(undefined2 *)((int)piVar2 + 0x2de) = 0;
    *(undefined2 *)((int)piVar2 + 0x33a) = 0;
    *(undefined2 *)((int)piVar2 + 0x2ee) = 0;
    *(undefined2 *)(piVar2 + 0xd3) = 0;
    *(undefined2 *)((int)piVar2 + 0x34e) = 0;
    puVar1 = (undefined4 *)piVar2[0xb6];
    iVar4 = 0;
    piVar2[0xa5] = 0;
    piVar2[0xa6] = 0;
    piVar2[0xa7] = 0;
    piVar2[0xa8] = 0;
    *(undefined2 *)((int)piVar2 + 0x2d6) = 0;
    *(undefined2 *)((int)piVar2 + 0x332) = 0;
    *(undefined2 *)(piVar2 + 0xd4) = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1 = (undefined4 *)piVar2[0xb4];
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1 = (undefined4 *)piVar2[0xb2];
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1 = (undefined4 *)piVar2[0xb0];
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    FUN_008d1440(*piVar2,piVar2[0xac]);
    FUN_008d1440(*piVar2,piVar2[0xae]);
    FUN_008d1440(*piVar2,piVar2[0xbc]);
    FUN_008d1440(*piVar2,piVar2[0xbe]);
    iVar7 = 0;
    if (0 < (short)piVar2[0xab]) {
      iVar11 = 0;
      do {
        FUN_008d1440(*piVar2,*(int *)(piVar2[0xc0] + iVar4));
        FUN_008d1440(*piVar2,*(int *)(piVar2[0xc0] + 8 + iVar4));
        FUN_008d1440(*piVar2,*(int *)(piVar2[0xc0] + 0xc + iVar4));
        FUN_008d1440(*piVar2,*(int *)(piVar2[0xc0] + 0x10 + iVar4));
        FUN_008d1440(*piVar2,*(int *)(piVar2[0xc0] + 0x14 + iVar4));
        FUN_008d1440(*piVar2,*(int *)(piVar2[0xc1] + iVar4));
        FUN_008d1440(*piVar2,*(int *)(piVar2[0xc1] + 8 + iVar4));
        FUN_008d1440(*piVar2,*(int *)(piVar2[0xc1] + 0xc + iVar4));
        FUN_008d1440(*piVar2,*(int *)(piVar2[0xc1] + 0x10 + iVar4));
        FUN_008d1440(*piVar2,*(int *)(piVar2[0xc1] + 0x14 + iVar4));
        piVar9 = (int *)(piVar2[0xc2] + iVar7 * 8);
        if (*(short *)((int)piVar9 + 6) != 0) {
          FUN_008d1440(*piVar2,*piVar9);
        }
        if (*(short *)(piVar2[0xc3] + 6 + iVar7 * 8) != 0) {
          FUN_008d1440(*piVar2,*(int *)(piVar2[0xc3] + iVar7 * 8));
        }
        if (*(short *)(piVar2[0xc5] + iVar11 + 0xe) != 0) {
          FUN_008d1440(*piVar2,*(int *)(piVar2[0xc5] + iVar11));
          FUN_008d1440(*piVar2,*(int *)(iVar11 + 4 + piVar2[0xc5]));
          FUN_008d1440(*piVar2,*(int *)(iVar11 + 8 + piVar2[0xc5]));
        }
        if (*(short *)(piVar2[0xc6] + iVar11 + 0xe) != 0) {
          FUN_008d1440(*piVar2,*(int *)(piVar2[0xc6] + iVar11));
          FUN_008d1440(*piVar2,*(int *)(piVar2[0xc6] + 4 + iVar11));
          FUN_008d1440(*piVar2,*(int *)(piVar2[0xc6] + 8 + iVar11));
        }
        iVar7 = iVar7 + 1;
        iVar4 = iVar4 + 0x18;
        iVar11 = iVar11 + 0x10;
      } while (iVar7 < (short)piVar2[0xab]);
    }
    *(undefined2 *)(piVar2 + 0xab) = 0;
    FUN_008d1440(*piVar2,piVar2[0xc0]);
    FUN_008d1440(*piVar2,piVar2[0xc1]);
    FUN_008d1440(*piVar2,piVar2[0xc2]);
    FUN_008d1440(*piVar2,piVar2[0xc3]);
    FUN_008d1440(*piVar2,piVar2[0xc5]);
    FUN_008d1440(*piVar2,piVar2[0xc6]);
    FUN_008a77b0(param_4,1);
  }
  return;
}

// FUN_008a8ff0 @ 0x008a8ff0 (SporeApp(V2).c:734755)
void FUN_008a8ff0(int param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)(param_1 + 0x294) = 0;
  *(undefined4 *)(param_1 + 0x298) = 0;
  *(undefined4 *)(param_1 + 0x29c) = 0;
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  *(undefined2 *)(param_1 + 0x2e6) = 0;
  *(undefined2 *)(param_1 + 0x2ee) = 0;
  *(undefined2 *)(param_1 + 0x2d6) = 0;
  *(undefined2 *)(param_1 + 0x2de) = 0;
  *(undefined2 *)(param_1 + 0x34c) = 0;
  *(undefined2 *)(param_1 + 0x332) = 0;
  *(undefined2 *)(param_1 + 0x33a) = 0;
  *(undefined2 *)(param_1 + 0x34e) = 0;
  *(undefined2 *)(param_1 + 0x350) = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x2d8);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x2d0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x2c8);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1 = *(undefined4 **)(param_1 + 0x2c0);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  *(undefined2 *)(param_1 + 0x2ac) = 0;
  return;
}

// FUN_008a90f0 @ 0x008a90f0 (SporeApp(V2).c:734823)
void FUN_008a90f0(int *param_1)
{
  if (param_1 != (int *)0x0) {
    FUN_008d1440(*param_1,param_1[0xcb]);
    FUN_008d1440(*param_1,param_1[0xcd]);
    FUN_008d1440(*param_1,param_1[0xcf]);
    FUN_008d1440(*param_1,param_1[0xd1]);
    FUN_008d1440(*param_1,param_1[0xd6]);
    FUN_008d1440(*param_1,param_1[0xd7]);
    FUN_008d1440(*param_1,param_1[0xd8]);
    FUN_008d1440(*param_1,param_1[0xd9]);
    FUN_008d1440(*param_1,param_1[0xda]);
    FUN_008d1440(*param_1,param_1[0xdb]);
    FUN_008d1440(*param_1,param_1[0xdc]);
    FUN_008d1440(*param_1,param_1[0xdd]);
    FUN_008d1440(*param_1,param_1[0xb0]);
    FUN_008d1440(*param_1,param_1[0xb2]);
    FUN_008d1440(*param_1,param_1[0xb4]);
    FUN_008d1440(*param_1,param_1[0xb6]);
    FUN_008d1440(*param_1,param_1[0xb8]);
    FUN_008d1440(*param_1,param_1[0xba]);
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}

// FUN_008a9220 @ 0x008a9220 (SporeApp(V2).c:734852) [ci_lift, frame, regvars]
void FUN_008a9220_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  undefined2 *puVar1;
  short *psVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  bool bVar5;
  short sVar6;
  short sVar7;
  int *in_EAX;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x14);
  in_EAX[0xac] = (int)puVar8;
  *(undefined2 *)(in_EAX + 0xad) = 10;
  *(undefined2 *)((int)in_EAX + 0x2b6) = 0;
  *puVar8 = 0;
  puVar8[1] = 0;
  puVar8[2] = 0;
  puVar8[3] = 0;
  puVar8[4] = 0;
  *(undefined2 *)(in_EAX + 0xc4) = 10;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0xf0);
  in_EAX[0xc0] = (int)puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
  in_EAX[0xc2] = (int)puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0xa0);
  in_EAX[0xc5] = (int)puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x14);
  in_EAX[0xbc] = (int)puVar8;
  *(undefined2 *)(in_EAX + 0xbd) = 10;
  *(undefined2 *)((int)in_EAX + 0x2f6) = 0;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x14);
  in_EAX[0xae] = (int)puVar8;
  *(undefined2 *)((int)in_EAX + 0x2be) = 0;
  *(undefined2 *)(in_EAX + 0xaf) = 10;
  *puVar8 = 0;
  puVar8[1] = 0;
  puVar8[2] = 0;
  puVar8[3] = 0;
  puVar8[4] = 0;
  *(undefined2 *)((int)in_EAX + 0x312) = 10;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0xf0);
  in_EAX[0xc1] = (int)puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
  in_EAX[0xc3] = (int)puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0xa0);
  in_EAX[0xc6] = (int)puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x14);
  iVar13 = 0;
  in_EAX[0xbe] = (int)puVar8;
  *(undefined2 *)(in_EAX + 0xbf) = 10;
  iVar9 = 0;
  *(undefined2 *)((int)in_EAX + 0x2fe) = 0;
  iVar11 = 0;
  do {
    *(undefined4 *)(iVar11 + in_EAX[0xc0]) = 0;
    *(undefined2 *)(in_EAX[0xc0] + 6 + iVar11) = 0;
    *(undefined2 *)(in_EAX[0xc0] + 4 + iVar11) = 0x14;
    *(undefined4 *)(iVar11 + in_EAX[0xc1]) = 0;
    *(undefined2 *)(iVar11 + 6 + in_EAX[0xc1]) = 0;
    *(undefined2 *)(iVar11 + 4 + in_EAX[0xc1]) = 0x14;
    *(undefined4 *)(iVar13 + in_EAX[0xc2]) = 0;
    *(undefined2 *)(in_EAX[0xc2] + 6 + iVar13) = 0;
    *(undefined4 *)(iVar13 + in_EAX[0xc3]) = 0;
    *(undefined2 *)(in_EAX[0xc3] + 6 + iVar13) = 0;
    *(undefined4 *)(iVar9 + in_EAX[0xc5]) = 0;
    *(undefined4 *)(in_EAX[0xc5] + 4 + iVar9) = 0;
    *(undefined4 *)(in_EAX[0xc5] + 8 + iVar9) = 0;
    *(undefined2 *)(in_EAX[0xc5] + 0xe + iVar9) = 0;
    *(undefined4 *)(iVar9 + in_EAX[0xc6]) = 0;
    *(undefined4 *)(iVar9 + 4 + in_EAX[0xc6]) = 0;
    *(undefined4 *)(iVar9 + 8 + in_EAX[0xc6]) = 0;
    *(undefined2 *)(iVar9 + 0xe + in_EAX[0xc6]) = 0;
    iVar11 = iVar11 + 0x18;
    iVar13 = iVar13 + 8;
    iVar9 = iVar9 + 0x10;
  } while (iVar11 < 0xf0);
  *(undefined2 *)(in_EAX[0xc0] + 6) = 0;
  *(undefined2 *)(in_EAX[0xc0] + 4) = 0x14;
  local_10 = 0;
  local_14 = 0;
  local_1c = 0;
  sVar6 = 0;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)in_EAX[0xc0] = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
  *(undefined4 **)(in_EAX[0xc0] + 8) = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
  *(undefined4 **)(in_EAX[0xc0] + 0xc) = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)(in_EAX[0xc0] + 0x10) = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
  *(undefined4 **)(in_EAX[0xc0] + 0x14) = puVar8;
  iVar9 = 0;
  if (0 < *(short *)((int)in_EAX + 0x2e6)) {
    iVar11 = 0;
    local_c = 0;
    local_4 = 0;
    do {
      sVar7 = *(short *)(local_c + in_EAX[0xb0]);
      for (; ((sVar6 == sVar7 && (sVar6 != -999)) && (local_10 < *(short *)((int)in_EAX + 0x2e6)));
          local_10 = local_10 + 1) {
        *(undefined2 *)(*(int *)(in_EAX[0xc0] + iVar11) + *(short *)(in_EAX[0xc0] + 6 + iVar11) * 2)
             = *(undefined2 *)(in_EAX[0xb8] + local_10 * 2);
        psVar2 = (short *)(in_EAX[0xc0] + 6 + iVar11);
        *psVar2 = *psVar2 + 1;
        iVar9 = in_EAX[0xc0] + iVar11;
        if (*(short *)(iVar9 + 4) <= *(short *)(in_EAX[0xc0] + 6 + iVar11)) {
          psVar2 = (short *)(iVar9 + 4);
          *psVar2 = *psVar2 + 0x14;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar11),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar11) * 2);
          *(int **)(iVar11 + in_EAX[0xc0]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar11 + 8),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar11) * 4);
          *(int **)(in_EAX[0xc0] + 8 + iVar11) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar11 + 0xc),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar11) * 4);
          *(int **)(in_EAX[0xc0] + 0xc + iVar11) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar11 + 0x14),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar11) * 4);
          *(int **)(in_EAX[0xc0] + 0x14 + iVar11) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar11 + 0x10),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar11) * 2);
          *(int **)(in_EAX[0xc0] + 0x10 + iVar11) = piVar10;
        }
        *(short *)(in_EAX[0xac] + local_1c * 2) = sVar6;
        local_14 = local_14 + 1;
        sVar7 = *(short *)(in_EAX[0xb0] + local_14 * 2);
      }
      local_c = local_14 * 2;
      *(short *)((int)in_EAX + 0x2b6) = *(short *)((int)in_EAX + 0x2b6) + 1;
      sVar6 = *(short *)(local_c + in_EAX[0xb0]);
      if (sVar6 == -999) {
        bVar5 = 0 < *(short *)(in_EAX[0xc0] + 6 + iVar11);
        if (bVar5) {
          local_1c = local_1c + 1;
          iVar11 = iVar11 + 0x18;
        }
        if ((short)in_EAX[0xad] <= *(short *)((int)in_EAX + 0x2b6)) {
          sVar6 = (short)in_EAX[0xad] + 10;
          *(short *)(in_EAX + 0xad) = sVar6;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xac],sVar6 * 2);
          *(short *)(in_EAX + 0xaf) = (short)in_EAX[0xaf] + 10;
          in_EAX[0xac] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xae],(short)in_EAX[0xad] * 2);
          in_EAX[0xae] = (int)piVar10;
        }
        puVar1 = (undefined2 *)(local_4 + in_EAX[0xb4]);
        local_4 = local_4 + 2;
        local_14 = local_14 + 1;
        local_c = local_14 * 2;
        *(undefined2 *)(in_EAX[0xac] + local_1c * 2) = *puVar1;
        sVar6 = *(short *)(local_c + in_EAX[0xb0]);
        iVar9 = (int)(short)in_EAX[0xc4];
        if (iVar9 <= local_1c) {
          sVar7 = (short)in_EAX[0xc4] + 10;
          *(short *)(in_EAX + 0xc4) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc0],sVar7 * 0x18);
          in_EAX[0xc0] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc2],(short)in_EAX[0xc4] * 8);
          in_EAX[0xc2] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc5],(int)(short)in_EAX[0xc4] << 4);
          in_EAX[0xc5] = (int)piVar10;
          sVar7 = (short)in_EAX[0xc4] + 10;
          *(short *)((int)in_EAX + 0x312) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc1],sVar7 * 0x18);
          in_EAX[0xc1] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc3],*(short *)((int)in_EAX + 0x312) * 8);
          in_EAX[0xc3] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc6],(int)*(short *)((int)in_EAX + 0x312) << 4);
          in_EAX[0xc6] = (int)piVar10;
          if (iVar9 < (short)in_EAX[0xc4]) {
            iVar14 = iVar9 << 4;
            iVar13 = iVar9 * 0x18;
            do {
              *(undefined4 *)(iVar13 + in_EAX[0xc0]) = 0;
              *(undefined2 *)(in_EAX[0xc2] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(in_EAX[0xc5] + 0xe + iVar14) = 0;
              *(undefined4 *)(iVar13 + in_EAX[0xc1]) = 0;
              *(undefined2 *)(in_EAX[0xc3] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(iVar14 + 0xe + in_EAX[0xc6]) = 0;
              iVar9 = iVar9 + 1;
              iVar13 = iVar13 + 0x18;
              iVar14 = iVar14 + 0x10;
            } while (iVar9 < (short)in_EAX[0xc4]);
          }
        }
        if ((short)in_EAX[0xbd] <= local_1c) {
          sVar7 = (short)in_EAX[0xbd] + 10;
          *(short *)(in_EAX + 0xbd) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbc],sVar7 * 2);
          *(short *)(in_EAX + 0xbf) = (short)in_EAX[0xbf] + 10;
          in_EAX[0xbc] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbe],(short)in_EAX[0xbf] * 2);
          in_EAX[0xbe] = (int)piVar10;
        }
        if (bVar5) {
          *(undefined2 *)(in_EAX[0xc0] + 6 + iVar11) = 0;
          *(undefined2 *)(in_EAX[0xc0] + 4 + iVar11) = 0x14;
          puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
          *(undefined4 **)(iVar11 + in_EAX[0xc0]) = puVar8;
          puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
          *(undefined4 **)(in_EAX[0xc0] + 8 + iVar11) = puVar8;
          puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
          *(undefined4 **)(in_EAX[0xc0] + 0xc + iVar11) = puVar8;
          puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
          *(undefined4 **)(in_EAX[0xc0] + 0x10 + iVar11) = puVar8;
          puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
          *(undefined4 **)(in_EAX[0xc0] + 0x14 + iVar11) = puVar8;
        }
        *(short *)((int)in_EAX + 0x2b6) = *(short *)((int)in_EAX + 0x2b6) + 1;
        local_1c = local_1c + 1;
        iVar11 = iVar11 + 0x18;
        if ((short)in_EAX[0xad] <= *(short *)((int)in_EAX + 0x2b6)) {
          sVar7 = (short)in_EAX[0xad] + 10;
          *(short *)(in_EAX + 0xad) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xac],sVar7 * 2);
          *(short *)(in_EAX + 0xaf) = (short)in_EAX[0xaf] + 10;
          in_EAX[0xac] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xae],(short)in_EAX[0xaf] * 2);
          in_EAX[0xae] = (int)piVar10;
        }
        iVar9 = (int)(short)in_EAX[0xc4];
        if (iVar9 <= local_1c) {
          sVar7 = (short)in_EAX[0xc4] + 10;
          *(short *)(in_EAX + 0xc4) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc0],sVar7 * 0x18);
          in_EAX[0xc0] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc2],(short)in_EAX[0xc4] * 8);
          in_EAX[0xc2] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc5],(int)(short)in_EAX[0xc4] << 4);
          *(short *)((int)in_EAX + 0x312) = *(short *)((int)in_EAX + 0x312) + 10;
          in_EAX[0xc5] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc1],*(short *)((int)in_EAX + 0x312) * 0x18);
          in_EAX[0xc1] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc3],*(short *)((int)in_EAX + 0x312) * 8);
          in_EAX[0xc3] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc6],(int)*(short *)((int)in_EAX + 0x312) << 4);
          in_EAX[0xc6] = (int)piVar10;
          if (iVar9 < (short)in_EAX[0xc4]) {
            iVar14 = iVar9 << 4;
            iVar13 = iVar9 * 0x18;
            do {
              *(undefined4 *)(iVar13 + in_EAX[0xc0]) = 0;
              *(undefined2 *)(in_EAX[0xc2] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(in_EAX[0xc5] + 0xe + iVar14) = 0;
              *(undefined4 *)(iVar13 + in_EAX[0xc1]) = 0;
              *(undefined2 *)(in_EAX[0xc3] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(iVar14 + 0xe + in_EAX[0xc6]) = 0;
              iVar9 = iVar9 + 1;
              iVar13 = iVar13 + 0x18;
              iVar14 = iVar14 + 0x10;
            } while (iVar9 < (short)in_EAX[0xc4]);
          }
        }
        if ((short)in_EAX[0xbd] <= local_1c) {
          sVar7 = (short)in_EAX[0xbd] + 10;
          *(short *)(in_EAX + 0xbd) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbc],sVar7 * 2);
          *(short *)(in_EAX + 0xbf) = (short)in_EAX[0xbf] + 10;
          in_EAX[0xbc] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbe],(short)in_EAX[0xbf] * 2);
          in_EAX[0xbe] = (int)piVar10;
        }
        *(undefined2 *)(in_EAX[0xc0] + 6 + iVar11) = 0;
        *(undefined2 *)(in_EAX[0xc0] + 4 + iVar11) = 0x14;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
        *(undefined4 **)(iVar11 + in_EAX[0xc0]) = puVar8;
        iVar9 = *in_EAX;
      }
      else {
        local_1c = local_1c + 1;
        iVar11 = iVar11 + 0x18;
        if ((short)in_EAX[0xad] <= *(short *)((int)in_EAX + 0x2b6)) {
          sVar7 = (short)in_EAX[0xad] + 10;
          *(short *)(in_EAX + 0xad) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xac],sVar7 * 2);
          *(short *)(in_EAX + 0xaf) = (short)in_EAX[0xaf] + 10;
          in_EAX[0xac] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xae],(short)in_EAX[0xaf] * 2);
          in_EAX[0xae] = (int)piVar10;
        }
        iVar9 = (int)(short)in_EAX[0xc4];
        if (iVar9 <= local_1c) {
          sVar7 = (short)in_EAX[0xc4] + 10;
          *(short *)(in_EAX + 0xc4) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc0],sVar7 * 0x18);
          in_EAX[0xc0] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc2],(short)in_EAX[0xc4] * 8);
          in_EAX[0xc2] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc5],(int)(short)in_EAX[0xc4] << 4);
          *(short *)((int)in_EAX + 0x312) = *(short *)((int)in_EAX + 0x312) + 10;
          in_EAX[0xc5] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc1],*(short *)((int)in_EAX + 0x312) * 0x18);
          in_EAX[0xc1] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc3],*(short *)((int)in_EAX + 0x312) * 8);
          in_EAX[0xc3] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc6],(int)*(short *)((int)in_EAX + 0x312) << 4);
          in_EAX[0xc6] = (int)piVar10;
          if (iVar9 < (short)in_EAX[0xc4]) {
            iVar14 = iVar9 << 4;
            iVar13 = iVar9 * 0x18;
            do {
              *(undefined4 *)(iVar13 + in_EAX[0xc0]) = 0;
              *(undefined2 *)(in_EAX[0xc2] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(in_EAX[0xc5] + 0xe + iVar14) = 0;
              *(undefined4 *)(iVar13 + in_EAX[0xc1]) = 0;
              *(undefined2 *)(in_EAX[0xc3] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(iVar14 + 0xe + in_EAX[0xc6]) = 0;
              iVar9 = iVar9 + 1;
              iVar13 = iVar13 + 0x18;
              iVar14 = iVar14 + 0x10;
            } while (iVar9 < (short)in_EAX[0xc4]);
          }
        }
        if ((short)in_EAX[0xbd] <= local_1c) {
          sVar7 = (short)in_EAX[0xbd] + 10;
          *(short *)(in_EAX + 0xbd) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbc],sVar7 * 2);
          *(short *)(in_EAX + 0xbf) = (short)in_EAX[0xbf] + 10;
          in_EAX[0xbc] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbe],(short)in_EAX[0xbf] * 2);
          in_EAX[0xbe] = (int)piVar10;
        }
        *(undefined2 *)(in_EAX[0xc0] + 6 + iVar11) = 0;
        *(undefined2 *)(in_EAX[0xc0] + 4 + iVar11) = 0x14;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
        *(undefined4 **)(iVar11 + in_EAX[0xc0]) = puVar8;
        iVar9 = *in_EAX;
      }
      puVar8 = tsi_AllocMem_1c6320(iVar9,0x50);
      *(undefined4 **)(in_EAX[0xc0] + 8 + iVar11) = puVar8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
      *(undefined4 **)(in_EAX[0xc0] + 0xc + iVar11) = puVar8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
      *(undefined4 **)(in_EAX[0xc0] + 0x10 + iVar11) = puVar8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
      *(undefined4 **)(in_EAX[0xc0] + 0x14 + iVar11) = puVar8;
      iVar9 = local_1c;
    } while (local_10 < *(short *)((int)in_EAX + 0x2e6));
  }
  *(short *)(in_EAX + 0xab) = (short)iVar9;
  iVar9 = iVar9 * 0x18;
  FUN_008d1440(*in_EAX,*(int *)(iVar9 + in_EAX[0xc0]));
  FUN_008d1440(*in_EAX,*(int *)(iVar9 + 8 + in_EAX[0xc0]));
  FUN_008d1440(*in_EAX,*(int *)(iVar9 + 0xc + in_EAX[0xc0]));
  FUN_008d1440(*in_EAX,*(int *)(iVar9 + 0x10 + in_EAX[0xc0]));
  FUN_008d1440(*in_EAX,*(int *)(iVar9 + 0x14 + in_EAX[0xc0]));
  *(undefined4 *)(iVar9 + in_EAX[0xc0]) = 0;
  if ((short)in_EAX[0xab] == 1) {
    *(undefined2 *)in_EAX[0xac] = 0xfc19;
    *(undefined2 *)(in_EAX + 0xab) = 1;
  }
  *(undefined2 *)(in_EAX[0xc1] + 6) = 0;
  *(undefined2 *)(in_EAX[0xc1] + 4) = 0x14;
  local_10 = 0;
  local_14 = 0;
  local_1c = 0;
  sVar6 = 0;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)in_EAX[0xc1] = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
  *(undefined4 **)(in_EAX[0xc1] + 8) = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
  *(undefined4 **)(in_EAX[0xc1] + 0xc) = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)(in_EAX[0xc1] + 0x10) = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
  *(undefined4 **)(in_EAX[0xc1] + 0x14) = puVar8;
  iVar9 = 0;
  if (0 < *(short *)((int)in_EAX + 0x2ee)) {
    local_c = 0;
    local_4 = 0;
    iVar11 = 0;
    do {
      sVar7 = *(short *)(local_c + in_EAX[0xb2]);
      for (; ((sVar6 == sVar7 && (sVar6 != -999)) && (local_10 < *(short *)((int)in_EAX + 0x2ee)));
          local_10 = local_10 + 1) {
        *(undefined2 *)(*(int *)(iVar11 + in_EAX[0xc1]) + *(short *)(iVar11 + 6 + in_EAX[0xc1]) * 2)
             = *(undefined2 *)(in_EAX[0xba] + local_10 * 2);
        psVar2 = (short *)(iVar11 + 6 + in_EAX[0xc1]);
        *psVar2 = *psVar2 + 1;
        iVar9 = iVar11 + in_EAX[0xc1];
        if (*(short *)(iVar9 + 4) <= *(short *)(iVar9 + 6)) {
          *(short *)(iVar9 + 4) = *(short *)(iVar9 + 4) + 0x14;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc1] + iVar11),
                                 *(short *)(in_EAX[0xc1] + 4 + iVar11) * 2);
          *(int **)(iVar11 + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar11 + in_EAX[0xc1] + 8),
                                 *(short *)(iVar11 + 4 + in_EAX[0xc1]) * 4);
          *(int **)(iVar11 + 8 + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar11 + in_EAX[0xc1] + 0xc),
                                 *(short *)(iVar11 + 4 + in_EAX[0xc1]) * 4);
          *(int **)(iVar11 + 0xc + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar11 + in_EAX[0xc1] + 0x14),
                                 *(short *)(iVar11 + 4 + in_EAX[0xc1]) * 4);
          *(int **)(iVar11 + 0x14 + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar11 + in_EAX[0xc1] + 0x10),
                                 *(short *)(iVar11 + 4 + in_EAX[0xc1]) * 2);
          *(int **)(iVar11 + 0x10 + in_EAX[0xc1]) = piVar10;
        }
        *(short *)(in_EAX[0xae] + local_1c * 2) = sVar6;
        local_14 = local_14 + 1;
        sVar7 = *(short *)(in_EAX[0xb2] + local_14 * 2);
      }
      local_c = local_14 * 2;
      *(short *)((int)in_EAX + 0x2be) = *(short *)((int)in_EAX + 0x2be) + 1;
      sVar6 = *(short *)(local_c + in_EAX[0xb2]);
      if (sVar6 == -999) {
        bVar5 = 0 < *(short *)(iVar11 + 6 + in_EAX[0xc1]);
        if (bVar5) {
          local_1c = local_1c + 1;
          iVar11 = iVar11 + 0x18;
        }
        if ((short)in_EAX[0xaf] <= *(short *)((int)in_EAX + 0x2be)) {
          sVar6 = (short)in_EAX[0xaf] + 10;
          *(short *)(in_EAX + 0xaf) = sVar6;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xae],sVar6 * 2);
          *(short *)(in_EAX + 0xad) = (short)in_EAX[0xad] + 10;
          in_EAX[0xae] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xac],(short)in_EAX[0xad] * 2);
          in_EAX[0xac] = (int)piVar10;
        }
        puVar1 = (undefined2 *)(local_4 + in_EAX[0xb6]);
        local_4 = local_4 + 2;
        local_14 = local_14 + 1;
        local_c = local_14 * 2;
        *(undefined2 *)(in_EAX[0xae] + local_1c * 2) = *puVar1;
        sVar6 = *(short *)(local_c + in_EAX[0xb2]);
        iVar9 = (int)*(short *)((int)in_EAX + 0x312);
        if (iVar9 <= local_1c) {
          sVar7 = *(short *)((int)in_EAX + 0x312) + 10;
          *(short *)((int)in_EAX + 0x312) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc1],sVar7 * 0x18);
          in_EAX[0xc1] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc3],*(short *)((int)in_EAX + 0x312) * 8);
          in_EAX[0xc3] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc6],(int)*(short *)((int)in_EAX + 0x312) << 4);
          *(short *)(in_EAX + 0xc4) = (short)in_EAX[0xc4] + 10;
          in_EAX[0xc6] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc0],(short)in_EAX[0xc4] * 0x18);
          in_EAX[0xc0] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc2],(short)in_EAX[0xc4] * 8);
          in_EAX[0xc2] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc5],(int)(short)in_EAX[0xc4] << 4);
          in_EAX[0xc5] = (int)piVar10;
          if (iVar9 < *(short *)((int)in_EAX + 0x312)) {
            iVar14 = iVar9 << 4;
            iVar13 = iVar9 * 0x18;
            do {
              *(undefined4 *)(iVar13 + in_EAX[0xc1]) = 0;
              *(undefined2 *)(in_EAX[0xc3] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(iVar14 + 0xe + in_EAX[0xc6]) = 0;
              *(undefined4 *)(iVar13 + in_EAX[0xc0]) = 0;
              *(undefined2 *)(in_EAX[0xc2] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(in_EAX[0xc5] + 0xe + iVar14) = 0;
              iVar9 = iVar9 + 1;
              iVar13 = iVar13 + 0x18;
              iVar14 = iVar14 + 0x10;
            } while (iVar9 < *(short *)((int)in_EAX + 0x312));
          }
        }
        if ((short)in_EAX[0xbf] <= local_1c) {
          sVar7 = (short)in_EAX[0xbf] + 10;
          *(short *)(in_EAX + 0xbf) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbe],sVar7 * 2);
          *(short *)(in_EAX + 0xbd) = (short)in_EAX[0xbd] + 10;
          in_EAX[0xbe] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbc],(short)in_EAX[0xbd] * 2);
          in_EAX[0xbc] = (int)piVar10;
        }
        if (bVar5) {
          *(undefined2 *)(iVar11 + 6 + in_EAX[0xc1]) = 0;
          *(undefined2 *)(iVar11 + 4 + in_EAX[0xc1]) = 0x14;
          puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
          *(undefined4 **)(iVar11 + in_EAX[0xc1]) = puVar8;
          puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
          *(undefined4 **)(iVar11 + 8 + in_EAX[0xc1]) = puVar8;
          puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
          *(undefined4 **)(iVar11 + 0xc + in_EAX[0xc1]) = puVar8;
          puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
          *(undefined4 **)(iVar11 + 0x10 + in_EAX[0xc1]) = puVar8;
          puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
          *(undefined4 **)(iVar11 + 0x14 + in_EAX[0xc1]) = puVar8;
        }
        *(short *)((int)in_EAX + 0x2be) = *(short *)((int)in_EAX + 0x2be) + 1;
        local_1c = local_1c + 1;
        iVar13 = iVar11 + 0x18;
        if ((short)in_EAX[0xaf] <= *(short *)((int)in_EAX + 0x2be)) {
          sVar7 = (short)in_EAX[0xaf] + 10;
          *(short *)(in_EAX + 0xaf) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xae],sVar7 * 2);
          *(short *)(in_EAX + 0xad) = (short)in_EAX[0xad] + 10;
          in_EAX[0xae] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xac],(short)in_EAX[0xad] * 2);
          in_EAX[0xac] = (int)piVar10;
        }
        iVar9 = (int)*(short *)((int)in_EAX + 0x312);
        if (iVar9 <= local_1c) {
          sVar7 = *(short *)((int)in_EAX + 0x312) + 10;
          *(short *)((int)in_EAX + 0x312) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc1],sVar7 * 0x18);
          in_EAX[0xc1] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc3],*(short *)((int)in_EAX + 0x312) * 8);
          in_EAX[0xc3] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc6],(int)*(short *)((int)in_EAX + 0x312) << 4);
          *(short *)(in_EAX + 0xc4) = (short)in_EAX[0xc4] + 10;
          in_EAX[0xc6] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc0],(short)in_EAX[0xc4] * 0x18);
          in_EAX[0xc0] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc2],(short)in_EAX[0xc4] * 8);
          in_EAX[0xc2] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc5],(int)(short)in_EAX[0xc4] << 4);
          in_EAX[0xc5] = (int)piVar10;
          if (iVar9 < *(short *)((int)in_EAX + 0x312)) {
            iVar15 = iVar9 << 4;
            iVar14 = iVar9 * 0x18;
            do {
              *(undefined4 *)(iVar14 + in_EAX[0xc1]) = 0;
              *(undefined2 *)(in_EAX[0xc3] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(iVar15 + 0xe + in_EAX[0xc6]) = 0;
              *(undefined4 *)(iVar14 + in_EAX[0xc0]) = 0;
              *(undefined2 *)(in_EAX[0xc2] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(in_EAX[0xc5] + 0xe + iVar15) = 0;
              iVar9 = iVar9 + 1;
              iVar14 = iVar14 + 0x18;
              iVar15 = iVar15 + 0x10;
            } while (iVar9 < *(short *)((int)in_EAX + 0x312));
          }
        }
        if ((short)in_EAX[0xbf] <= local_1c) {
          sVar7 = (short)in_EAX[0xbf] + 10;
          *(short *)(in_EAX + 0xbf) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbe],sVar7 * 2);
          *(short *)(in_EAX + 0xbd) = (short)in_EAX[0xbd] + 10;
          in_EAX[0xbe] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbc],(short)in_EAX[0xbd] * 2);
          in_EAX[0xbc] = (int)piVar10;
        }
        *(undefined2 *)(iVar11 + 0x1e + in_EAX[0xc1]) = 0;
        *(undefined2 *)(iVar11 + 0x1c + in_EAX[0xc1]) = 0x14;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
        *(undefined4 **)(iVar13 + in_EAX[0xc1]) = puVar8;
        iVar9 = *in_EAX;
      }
      else {
        local_1c = local_1c + 1;
        iVar13 = iVar11 + 0x18;
        if ((short)in_EAX[0xaf] <= *(short *)((int)in_EAX + 0x2be)) {
          sVar7 = (short)in_EAX[0xaf] + 10;
          *(short *)(in_EAX + 0xaf) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xae],sVar7 * 2);
          *(short *)(in_EAX + 0xad) = (short)in_EAX[0xad] + 10;
          in_EAX[0xae] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xac],(short)in_EAX[0xaf] * 2);
          in_EAX[0xac] = (int)piVar10;
        }
        iVar9 = (int)*(short *)((int)in_EAX + 0x312);
        if (iVar9 <= local_1c) {
          sVar7 = *(short *)((int)in_EAX + 0x312) + 10;
          *(short *)((int)in_EAX + 0x312) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc1],sVar7 * 0x18);
          in_EAX[0xc1] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc3],*(short *)((int)in_EAX + 0x312) * 8);
          in_EAX[0xc3] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc6],(int)*(short *)((int)in_EAX + 0x312) << 4);
          *(short *)(in_EAX + 0xc4) = (short)in_EAX[0xc4] + 10;
          in_EAX[0xc6] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc0],(short)in_EAX[0xc4] * 0x18);
          in_EAX[0xc0] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc2],(short)in_EAX[0xc4] * 8);
          in_EAX[0xc2] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xc5],(int)(short)in_EAX[0xc4] << 4);
          in_EAX[0xc5] = (int)piVar10;
          if (iVar9 < *(short *)((int)in_EAX + 0x312)) {
            iVar15 = iVar9 << 4;
            iVar14 = iVar9 * 0x18;
            do {
              *(undefined4 *)(iVar14 + in_EAX[0xc1]) = 0;
              *(undefined2 *)(in_EAX[0xc3] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(iVar15 + 0xe + in_EAX[0xc6]) = 0;
              *(undefined4 *)(iVar14 + in_EAX[0xc0]) = 0;
              *(undefined2 *)(in_EAX[0xc2] + 6 + iVar9 * 8) = 0;
              *(undefined2 *)(in_EAX[0xc5] + 0xe + iVar15) = 0;
              iVar9 = iVar9 + 1;
              iVar14 = iVar14 + 0x18;
              iVar15 = iVar15 + 0x10;
            } while (iVar9 < *(short *)((int)in_EAX + 0x312));
          }
        }
        if ((short)in_EAX[0xbf] <= local_1c) {
          sVar7 = (short)in_EAX[0xbf] + 10;
          *(short *)(in_EAX + 0xbf) = sVar7;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbe],sVar7 * 2);
          *(short *)(in_EAX + 0xbd) = (short)in_EAX[0xbd] + 10;
          in_EAX[0xbe] = (int)piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,in_EAX[0xbc],(short)in_EAX[0xbd] * 2);
          in_EAX[0xbc] = (int)piVar10;
        }
        *(undefined2 *)(iVar11 + 0x1e + in_EAX[0xc1]) = 0;
        *(undefined2 *)(iVar11 + 0x1c + in_EAX[0xc1]) = 0x14;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
        *(undefined4 **)(iVar13 + in_EAX[0xc1]) = puVar8;
        iVar9 = *in_EAX;
      }
      puVar8 = tsi_AllocMem_1c6320(iVar9,0x50);
      *(undefined4 **)(iVar13 + 8 + in_EAX[0xc1]) = puVar8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
      *(undefined4 **)(iVar13 + 0xc + in_EAX[0xc1]) = puVar8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
      *(undefined4 **)(iVar13 + 0x10 + in_EAX[0xc1]) = puVar8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
      *(undefined4 **)(iVar13 + 0x14 + in_EAX[0xc1]) = puVar8;
      iVar9 = local_1c;
      iVar11 = iVar13;
    } while (local_10 < *(short *)((int)in_EAX + 0x2ee));
  }
  if ((short)in_EAX[0xab] < iVar9) {
    *(short *)(in_EAX + 0xab) = (short)iVar9;
  }
  iVar9 = iVar9 * 0x18;
  FUN_008d1440(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1]));
  FUN_008d1440(*in_EAX,*(int *)(iVar9 + 8 + in_EAX[0xc1]));
  FUN_008d1440(*in_EAX,*(int *)(iVar9 + 0xc + in_EAX[0xc1]));
  FUN_008d1440(*in_EAX,*(int *)(iVar9 + 0x10 + in_EAX[0xc1]));
  FUN_008d1440(*in_EAX,*(int *)(iVar9 + 0x14 + in_EAX[0xc1]));
  iVar11 = 0;
  *(undefined4 *)(iVar9 + in_EAX[0xc1]) = 0;
  if ((short)in_EAX[0xab] == 1) {
    *(undefined2 *)in_EAX[0xae] = 0xfc19;
    *(undefined2 *)(in_EAX + 0xab) = 1;
  }
  iVar9 = 0;
  if (0 < (short)in_EAX[0xab]) {
    iVar13 = 0;
    do {
      if (*(int *)(iVar13 + in_EAX[0xc0]) == 0) {
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
        *(undefined4 **)(iVar13 + in_EAX[0xc0]) = puVar8;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
        *(undefined4 **)(iVar13 + 8 + in_EAX[0xc0]) = puVar8;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
        *(undefined4 **)(iVar13 + 0xc + in_EAX[0xc0]) = puVar8;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
        *(undefined4 **)(iVar13 + 0x10 + in_EAX[0xc0]) = puVar8;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
        *(undefined4 **)(iVar13 + 0x14 + in_EAX[0xc0]) = puVar8;
      }
      if (*(int *)(iVar13 + in_EAX[0xc1]) == 0) {
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
        *(undefined4 **)(iVar13 + in_EAX[0xc1]) = puVar8;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
        *(undefined4 **)(iVar13 + 8 + in_EAX[0xc1]) = puVar8;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
        *(undefined4 **)(iVar13 + 0xc + in_EAX[0xc1]) = puVar8;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
        *(undefined4 **)(iVar13 + 0x10 + in_EAX[0xc1]) = puVar8;
        puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x50);
        *(undefined4 **)(iVar13 + 0x14 + in_EAX[0xc1]) = puVar8;
      }
      iVar9 = iVar9 + 1;
      iVar13 = iVar13 + 0x18;
    } while (iVar9 < (short)in_EAX[0xab]);
  }
  local_1c = 0;
  sVar6 = 0;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)in_EAX[0xc2] = puVar8;
  *(undefined2 *)(in_EAX[0xc2] + 6) = 0;
  *(undefined2 *)(in_EAX[0xc2] + 4) = 0x14;
  if (0 < *(short *)((int)in_EAX + 0x332)) {
    iVar13 = 0;
    iVar9 = 0;
    do {
      sVar7 = *(short *)(iVar13 + in_EAX[0xcf]);
      while ((sVar6 == sVar7 && (iVar11 < *(short *)((int)in_EAX + 0x332)))) {
        *(undefined2 *)(*(int *)(in_EAX[0xc2] + iVar9) + *(short *)(in_EAX[0xc2] + iVar9 + 6) * 2) =
             *(undefined2 *)(iVar13 + in_EAX[0xcb]);
        psVar2 = (short *)(in_EAX[0xc2] + 6 + iVar9);
        *psVar2 = *psVar2 + 1;
        iVar13 = in_EAX[0xc2];
        if (*(short *)(iVar13 + 4 + iVar9) <= *(short *)(iVar13 + 6 + iVar9)) {
          psVar2 = (short *)(iVar13 + iVar9 + 4);
          *psVar2 = *psVar2 + 0x14;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc2] + iVar9),
                                 *(short *)(in_EAX[0xc2] + 4 + iVar9) * 2);
          *(int **)(iVar9 + in_EAX[0xc2]) = piVar10;
        }
        iVar11 = iVar11 + 1;
        iVar13 = iVar11 * 2;
        sVar7 = *(short *)(iVar13 + in_EAX[0xcf]);
      }
      if (*(short *)(iVar9 + in_EAX[0xc2] + 6) == 0) {
        FUN_008d1440(*in_EAX,*(int *)(iVar9 + in_EAX[0xc2]));
      }
      sVar6 = *(short *)(in_EAX[0xac] + 2 + local_1c * 2);
      local_1c = local_1c + 1;
      iVar9 = local_1c * 8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
      *(undefined4 **)(iVar9 + in_EAX[0xc2]) = puVar8;
      *(undefined2 *)(in_EAX[0xc2] + 6 + iVar9) = 0;
      *(undefined2 *)(in_EAX[0xc2] + 4 + iVar9) = 0x14;
    } while (iVar11 < *(short *)((int)in_EAX + 0x332));
  }
  FUN_008d1440(*in_EAX,*(int *)(in_EAX[0xc2] + local_1c * 8));
  iVar9 = 0;
  local_1c = 0;
  sVar6 = 0;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)in_EAX[0xc3] = puVar8;
  *(undefined2 *)(in_EAX[0xc3] + 6) = 0;
  *(undefined2 *)(in_EAX[0xc3] + 4) = 0x14;
  if (0 < *(short *)((int)in_EAX + 0x33a)) {
    iVar13 = 0;
    iVar11 = 0;
    do {
      sVar7 = *(short *)(iVar13 + in_EAX[0xd1]);
      while ((sVar6 == sVar7 && (iVar9 < *(short *)((int)in_EAX + 0x33a)))) {
        *(undefined2 *)(*(int *)(in_EAX[0xc3] + iVar11) + *(short *)(in_EAX[0xc3] + iVar11 + 6) * 2)
             = *(undefined2 *)(iVar13 + in_EAX[0xcd]);
        psVar2 = (short *)(in_EAX[0xc3] + 6 + iVar11);
        *psVar2 = *psVar2 + 1;
        iVar13 = in_EAX[0xc3];
        if (*(short *)(iVar13 + 4 + iVar11) <= *(short *)(iVar13 + 6 + iVar11)) {
          psVar2 = (short *)(iVar13 + iVar11 + 4);
          *psVar2 = *psVar2 + 0x14;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc3] + iVar11),
                                 *(short *)(in_EAX[0xc3] + 4 + iVar11) * 2);
          *(int **)(iVar11 + in_EAX[0xc3]) = piVar10;
        }
        iVar9 = iVar9 + 1;
        iVar13 = iVar9 * 2;
        sVar7 = *(short *)(iVar13 + in_EAX[0xd1]);
      }
      if (*(short *)(iVar11 + in_EAX[0xc3] + 6) == 0) {
        FUN_008d1440(*in_EAX,*(int *)(iVar11 + in_EAX[0xc3]));
      }
      sVar6 = *(short *)(in_EAX[0xae] + 2 + local_1c * 2);
      local_1c = local_1c + 1;
      iVar11 = local_1c * 8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
      *(undefined4 **)(iVar11 + in_EAX[0xc3]) = puVar8;
      *(undefined2 *)(in_EAX[0xc3] + 6 + iVar11) = 0;
      *(undefined2 *)(in_EAX[0xc3] + 4 + iVar11) = 0x14;
    } while (iVar9 < *(short *)((int)in_EAX + 0x33a));
  }
  FUN_008d1440(*in_EAX,*(int *)(in_EAX[0xc3] + local_1c * 8));
  iVar11 = 0;
  iVar9 = 0;
  local_1c = 0;
  sVar6 = 0;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)in_EAX[0xc5] = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)(in_EAX[0xc5] + 4) = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)(in_EAX[0xc5] + 8) = puVar8;
  *(undefined2 *)(in_EAX[0xc5] + 0xe) = 0;
  *(undefined2 *)(in_EAX[0xc5] + 0xc) = 0x14;
  if (0 < *(short *)((int)in_EAX + 0x34e)) {
    iVar13 = 0;
    iVar14 = iVar11;
    do {
      sVar7 = *(short *)(iVar13 + in_EAX[0xdc]);
      while ((sVar6 == sVar7 && (iVar9 < *(short *)((int)in_EAX + 0x34e)))) {
        *(undefined2 *)
         (*(int *)(in_EAX[0xc5] + iVar14) + *(short *)(in_EAX[0xc5] + iVar14 + 0xe) * 2) =
             *(undefined2 *)(iVar13 + in_EAX[0xd6]);
        *(undefined2 *)
         (*(int *)(in_EAX[0xc5] + iVar14 + 4) + *(short *)(in_EAX[0xc5] + 0xe + iVar14) * 2) =
             *(undefined2 *)(iVar13 + in_EAX[0xd8]);
        *(undefined2 *)
         (*(int *)(in_EAX[0xc5] + iVar14 + 8) + *(short *)(in_EAX[0xc5] + iVar14 + 0xe) * 2) =
             *(undefined2 *)(iVar13 + in_EAX[0xda]);
        psVar2 = (short *)(in_EAX[0xc5] + 0xe + iVar14);
        *psVar2 = *psVar2 + 1;
        iVar11 = in_EAX[0xc5] + iVar14;
        if (*(short *)(iVar11 + 0xc) <= *(short *)(in_EAX[0xc5] + 0xe + iVar14)) {
          psVar2 = (short *)(iVar11 + 0xc);
          *psVar2 = *psVar2 + 0x14;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc5] + iVar14),
                                 *(short *)(in_EAX[0xc5] + 0xc + iVar14) * 2);
          *(int **)(iVar14 + in_EAX[0xc5]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc5] + iVar14 + 4),
                                 *(short *)(in_EAX[0xc5] + 0xc + iVar14) * 2);
          *(int **)(in_EAX[0xc5] + 4 + iVar14) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc5] + iVar14 + 8),
                                 *(short *)(in_EAX[0xc5] + 0xc + iVar14) * 2);
          *(int **)(in_EAX[0xc5] + 8 + iVar14) = piVar10;
        }
        iVar9 = iVar9 + 1;
        iVar13 = iVar9 * 2;
        sVar7 = *(short *)(iVar13 + in_EAX[0xdc]);
      }
      if (*(short *)(in_EAX[0xc5] + 0xe + iVar14) == 0) {
        FUN_008d1440(*in_EAX,*(int *)(in_EAX[0xc5] + iVar14));
        FUN_008d1440(*in_EAX,*(int *)(in_EAX[0xc5] + 4 + iVar14));
        FUN_008d1440(*in_EAX,*(int *)(in_EAX[0xc5] + 8 + iVar14));
      }
      sVar6 = *(short *)(in_EAX[0xac] + 2 + local_1c * 2);
      iVar11 = local_1c + 1;
      iVar14 = iVar11 * 0x10;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
      *(undefined4 **)(iVar14 + in_EAX[0xc5]) = puVar8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
      *(undefined4 **)(in_EAX[0xc5] + 4 + iVar14) = puVar8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
      *(undefined4 **)(in_EAX[0xc5] + 8 + iVar14) = puVar8;
      *(undefined2 *)(in_EAX[0xc5] + 0xe + iVar14) = 0;
      *(undefined2 *)(in_EAX[0xc5] + 0xc + iVar14) = 0x14;
      local_1c = iVar11;
    } while (iVar9 < *(short *)((int)in_EAX + 0x34e));
  }
  iVar11 = iVar11 * 0x10;
  FUN_008d1440(*in_EAX,*(int *)(in_EAX[0xc5] + iVar11));
  FUN_008d1440(*in_EAX,*(int *)(in_EAX[0xc5] + 4 + iVar11));
  FUN_008d1440(*in_EAX,*(int *)(in_EAX[0xc5] + 8 + iVar11));
  iVar9 = 0;
  local_1c = 0;
  sVar6 = 0;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)in_EAX[0xc6] = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)(in_EAX[0xc6] + 4) = puVar8;
  puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
  *(undefined4 **)(in_EAX[0xc6] + 8) = puVar8;
  *(undefined2 *)(in_EAX[0xc6] + 0xe) = 0;
  *(undefined2 *)(in_EAX[0xc6] + 0xc) = 0x14;
  if (0 < (short)in_EAX[0xd4]) {
    iVar11 = 0;
    iVar13 = 0;
    do {
      sVar7 = *(short *)(iVar11 + in_EAX[0xdd]);
      while ((sVar6 == sVar7 && (iVar9 < (short)in_EAX[0xd4]))) {
        *(undefined2 *)
         (*(int *)(iVar13 + in_EAX[0xc6]) + *(short *)(iVar13 + in_EAX[0xc6] + 0xe) * 2) =
             *(undefined2 *)(iVar11 + in_EAX[0xd7]);
        *(undefined2 *)
         (*(int *)(in_EAX[0xc6] + iVar13 + 4) + *(short *)(in_EAX[0xc6] + 0xe + iVar13) * 2) =
             *(undefined2 *)(iVar11 + in_EAX[0xd9]);
        *(undefined2 *)
         (*(int *)(iVar13 + in_EAX[0xc6] + 8) + *(short *)(iVar13 + in_EAX[0xc6] + 0xe) * 2) =
             *(undefined2 *)(iVar11 + in_EAX[0xdb]);
        psVar2 = (short *)(iVar13 + 0xe + in_EAX[0xc6]);
        *psVar2 = *psVar2 + 1;
        iVar11 = in_EAX[0xc6] + iVar13;
        if (*(short *)(iVar11 + 0xc) <= *(short *)(in_EAX[0xc6] + 0xe + iVar13)) {
          psVar2 = (short *)(iVar11 + 0xc);
          *psVar2 = *psVar2 + 0x14;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar13 + in_EAX[0xc6]),
                                 *(short *)(iVar13 + 0xc + in_EAX[0xc6]) * 2);
          *(int **)(iVar13 + in_EAX[0xc6]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar13 + in_EAX[0xc6] + 4),
                                 *(short *)(iVar13 + 0xc + in_EAX[0xc6]) * 2);
          *(int **)(iVar13 + 4 + in_EAX[0xc6]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar13 + in_EAX[0xc6] + 8),
                                 *(short *)(iVar13 + 0xc + in_EAX[0xc6]) * 2);
          *(int **)(iVar13 + 8 + in_EAX[0xc6]) = piVar10;
        }
        iVar9 = iVar9 + 1;
        iVar11 = iVar9 * 2;
        sVar7 = *(short *)(iVar11 + in_EAX[0xdd]);
      }
      if (*(short *)(iVar13 + 0xe + in_EAX[0xc6]) == 0) {
        FUN_008d1440(*in_EAX,*(int *)(iVar13 + in_EAX[0xc6]));
        FUN_008d1440(*in_EAX,*(int *)(iVar13 + 4 + in_EAX[0xc6]));
        FUN_008d1440(*in_EAX,*(int *)(iVar13 + 8 + in_EAX[0xc6]));
      }
      sVar6 = *(short *)(in_EAX[0xae] + 2 + local_1c * 2);
      local_1c = local_1c + 1;
      iVar13 = local_1c * 0x10;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
      *(undefined4 **)(iVar13 + in_EAX[0xc6]) = puVar8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
      *(undefined4 **)(iVar13 + 4 + in_EAX[0xc6]) = puVar8;
      puVar8 = tsi_AllocMem_1c6320(*in_EAX,0x28);
      *(undefined4 **)(iVar13 + 8 + in_EAX[0xc6]) = puVar8;
      *(undefined2 *)(iVar13 + 0xe + in_EAX[0xc6]) = 0;
      *(undefined2 *)(iVar13 + 0xc + in_EAX[0xc6]) = 0x14;
    } while (iVar9 < (short)in_EAX[0xd4]);
  }
  local_1c = local_1c * 0x10;
  FUN_008d1440(*in_EAX,*(int *)(local_1c + in_EAX[0xc6]));
  FUN_008d1440(*in_EAX,*(int *)(local_1c + 4 + in_EAX[0xc6]));
  FUN_008d1440(*in_EAX,*(int *)(local_1c + 8 + in_EAX[0xc6]));
  local_8 = 0;
  if (0 < (short)in_EAX[0xab]) {
    iVar9 = 0;
    do {
      if (0 < *(short *)(in_EAX[0xc0] + 6 + iVar9)) {
        do {
          bVar5 = false;
          iVar11 = *(short *)(in_EAX[0xc0] + 6 + iVar9) + -4;
          if (iVar11 < 0) break;
          do {
            iVar13 = *(int *)(in_EAX[0xc0] + iVar9);
            if (*(short *)(iVar13 + 4 + iVar11 * 2) < *(short *)(iVar13 + iVar11 * 2)) {
              uVar3 = *(undefined2 *)(iVar13 + iVar11 * 2);
              *(undefined2 *)(iVar13 + iVar11 * 2) = *(undefined2 *)(iVar13 + 4 + iVar11 * 2);
              *(undefined2 *)(*(int *)(in_EAX[0xc0] + iVar9) + 4 + iVar11 * 2) = uVar3;
              iVar13 = *(int *)(in_EAX[0xc0] + 8 + iVar9);
              uVar4 = *(undefined4 *)(iVar13 + iVar11 * 4);
              *(undefined4 *)(iVar13 + iVar11 * 4) = *(undefined4 *)(iVar13 + 8 + iVar11 * 4);
              *(undefined4 *)(*(int *)(in_EAX[0xc0] + 8 + iVar9) + 8 + iVar11 * 4) = uVar4;
              iVar13 = *(int *)(iVar9 + in_EAX[0xc0]);
              uVar3 = *(undefined2 *)(iVar13 + 2 + iVar11 * 2);
              *(undefined2 *)(iVar13 + 2 + iVar11 * 2) = *(undefined2 *)(iVar13 + 6 + iVar11 * 2);
              *(undefined2 *)(*(int *)(in_EAX[0xc0] + iVar9) + 6 + iVar11 * 2) = uVar3;
              iVar13 = *(int *)(in_EAX[0xc0] + 8 + iVar9);
              uVar4 = *(undefined4 *)(iVar13 + 4 + iVar11 * 4);
              *(undefined4 *)(iVar13 + 4 + iVar11 * 4) = *(undefined4 *)(iVar13 + 0xc + iVar11 * 4);
              bVar5 = true;
              *(undefined4 *)(*(int *)(in_EAX[0xc0] + 8 + iVar9) + 0xc + iVar11 * 4) = uVar4;
            }
            iVar11 = iVar11 + -2;
          } while (-1 < iVar11);
        } while (bVar5);
      }
      if (0 < *(short *)(iVar9 + 6 + in_EAX[0xc1])) {
        do {
          bVar5 = false;
          iVar11 = *(short *)(iVar9 + 6 + in_EAX[0xc1]) + -4;
          if (iVar11 < 0) break;
          do {
            iVar13 = *(int *)(in_EAX[0xc1] + iVar9);
            if (*(short *)(iVar13 + 4 + iVar11 * 2) < *(short *)(iVar13 + iVar11 * 2)) {
              uVar3 = *(undefined2 *)(iVar13 + iVar11 * 2);
              *(undefined2 *)(iVar13 + iVar11 * 2) = *(undefined2 *)(iVar13 + 4 + iVar11 * 2);
              *(undefined2 *)(*(int *)(iVar9 + in_EAX[0xc1]) + 4 + iVar11 * 2) = uVar3;
              iVar13 = *(int *)(iVar9 + 8 + in_EAX[0xc1]);
              uVar4 = *(undefined4 *)(iVar13 + iVar11 * 4);
              *(undefined4 *)(iVar13 + iVar11 * 4) = *(undefined4 *)(iVar13 + 8 + iVar11 * 4);
              *(undefined4 *)(*(int *)(iVar9 + 8 + in_EAX[0xc1]) + 8 + iVar11 * 4) = uVar4;
              iVar13 = *(int *)(iVar9 + in_EAX[0xc1]);
              uVar3 = *(undefined2 *)(iVar13 + 2 + iVar11 * 2);
              *(undefined2 *)(iVar13 + 2 + iVar11 * 2) = *(undefined2 *)(iVar13 + 6 + iVar11 * 2);
              *(undefined2 *)(*(int *)(iVar9 + in_EAX[0xc1]) + 6 + iVar11 * 2) = uVar3;
              iVar13 = *(int *)(iVar9 + 8 + in_EAX[0xc1]);
              uVar4 = *(undefined4 *)(iVar13 + 4 + iVar11 * 4);
              *(undefined4 *)(iVar13 + 4 + iVar11 * 4) = *(undefined4 *)(iVar13 + 0xc + iVar11 * 4);
              bVar5 = true;
              *(undefined4 *)(*(int *)(iVar9 + 8 + in_EAX[0xc1]) + 0xc + iVar11 * 4) = uVar4;
            }
            iVar11 = iVar11 + -2;
          } while (-1 < iVar11);
        } while (bVar5);
      }
      local_8 = local_8 + 1;
      iVar9 = iVar9 + 0x18;
    } while (local_8 < (short)in_EAX[0xab]);
  }
  local_8 = 0;
  if (0 < (short)in_EAX[0xab]) {
    iVar9 = 0;
    local_c = 0;
    do {
      piVar10 = (int *)(in_EAX[0xc0] + iVar9);
      FUN_008a8180((int)*(short *)((int)piVar10 + 6),*piVar10,*(int *)(in_EAX[0xc0] + 8 + iVar9),-1)
      ;
      iVar11 = in_EAX[0xc1];
      FUN_008a8280((void *)0x0,(int)*(short *)(iVar11 + iVar9 + 6),*(int *)(iVar11 + iVar9),
                   *(int *)(iVar11 + 8 + iVar9),-1);
      sVar6 = *(short *)(in_EAX[0xc2] + 6 + local_8 * 8);
      if ((0 < sVar6) || (0 < *(short *)(in_EAX[0xc3] + 6 + local_8 * 8))) {
        iVar11 = in_EAX[0xc0] + iVar9;
        if ((int)*(short *)(iVar11 + 4) <= (int)*(short *)(in_EAX[0xc0] + 6 + iVar9) + (int)sVar6) {
          psVar2 = (short *)(iVar11 + 4);
          *psVar2 = *psVar2 + 0x14;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar9),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar9) * 2);
          *(int **)(iVar9 + in_EAX[0xc0]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar9 + 8),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar9) * 4);
          *(int **)(in_EAX[0xc0] + 8 + iVar9) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar9 + 0xc),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar9) * 4);
          *(int **)(in_EAX[0xc0] + 0xc + iVar9) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar9 + 0x14),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar9) * 4);
          *(int **)(in_EAX[0xc0] + 0x14 + iVar9) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar9 + 0x10),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar9) * 2);
          *(int **)(in_EAX[0xc0] + 0x10 + iVar9) = piVar10;
        }
        iVar11 = iVar9 + in_EAX[0xc1];
        if ((int)*(short *)(iVar11 + 4) <=
            (int)*(short *)(in_EAX[0xc3] + 6 + local_8 * 8) + (int)*(short *)(iVar11 + 6)) {
          *(short *)(iVar11 + 4) = *(short *)(iVar11 + 4) + 0x14;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1]),
                                 *(short *)(iVar9 + 4 + in_EAX[0xc1]) * 2);
          *(int **)(iVar9 + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1] + 8),
                                 *(short *)(iVar9 + 4 + in_EAX[0xc1]) * 4);
          *(int **)(iVar9 + 8 + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1] + 0xc),
                                 *(short *)(iVar9 + 4 + in_EAX[0xc1]) * 4);
          *(int **)(iVar9 + 0xc + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1] + 0x14),
                                 *(short *)(iVar9 + 4 + in_EAX[0xc1]) * 4);
          *(int **)(iVar9 + 0x14 + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1] + 0x10),
                                 *(short *)(iVar9 + 4 + in_EAX[0xc1]) * 2);
          *(int **)(iVar9 + 0x10 + in_EAX[0xc1]) = piVar10;
        }
        piVar10 = (int *)(in_EAX[0xc3] + local_8 * 8);
        piVar12 = (int *)(in_EAX[0xc2] + local_8 * 8);
        piVar16 = (int *)(iVar9 + in_EAX[0xc1]);
        FUN_008a8590(((undefined4 *)(in_EAX[0xc0] + iVar9))[2],(short *)((int)piVar12 + 6),in_EAX,
                     (short *)((int)piVar16 + 6),*(void **)(in_EAX[0xc0] + iVar9),*piVar16,
                     piVar16[2],*piVar12,*piVar10,(short *)((int)piVar10 + 6));
      }
      sVar6 = *(short *)(in_EAX[0xc5] + 0xe + local_c);
      if ((0 < sVar6) || (0 < *(short *)(in_EAX[0xc6] + 0xe + local_c))) {
        iVar11 = in_EAX[0xc0] + iVar9;
        if ((int)*(short *)(iVar11 + 4) <= (int)*(short *)(iVar11 + 6) + (int)sVar6) {
          *(short *)(iVar11 + 4) = *(short *)(iVar11 + 4) + 0x14;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar9),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar9) * 2);
          *(int **)(iVar9 + in_EAX[0xc0]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar9 + 8),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar9) * 4);
          *(int **)(in_EAX[0xc0] + 8 + iVar9) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar9 + 0xc),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar9) * 4);
          *(int **)(in_EAX[0xc0] + 0xc + iVar9) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar9 + 0x14),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar9) * 4);
          *(int **)(in_EAX[0xc0] + 0x14 + iVar9) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(in_EAX[0xc0] + iVar9 + 0x10),
                                 *(short *)(in_EAX[0xc0] + 4 + iVar9) * 2);
          *(int **)(in_EAX[0xc0] + 0x10 + iVar9) = piVar10;
        }
        iVar11 = iVar9 + in_EAX[0xc1];
        if ((int)*(short *)(iVar11 + 4) <=
            (int)*(short *)(in_EAX[0xc6] + 0xe + local_c) + (int)*(short *)(iVar11 + 6)) {
          *(short *)(iVar11 + 4) = *(short *)(iVar11 + 4) + 0x14;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1]),
                                 *(short *)(iVar9 + 4 + in_EAX[0xc1]) * 2);
          *(int **)(iVar9 + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1] + 8),
                                 *(short *)(iVar9 + 4 + in_EAX[0xc1]) * 4);
          *(int **)(iVar9 + 8 + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1] + 0xc),
                                 *(short *)(iVar9 + 4 + in_EAX[0xc1]) * 4);
          *(int **)(iVar9 + 0xc + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1] + 0x14),
                                 *(short *)(iVar9 + 4 + in_EAX[0xc1]) * 4);
          *(int **)(iVar9 + 0x14 + in_EAX[0xc1]) = piVar10;
          piVar10 = tsi_ReAllocMem_1c63f0(*in_EAX,*(int *)(iVar9 + in_EAX[0xc1] + 0x10),
                                 *(short *)(iVar9 + 4 + in_EAX[0xc1]) * 2);
          *(int **)(iVar9 + 0x10 + in_EAX[0xc1]) = piVar10;
        }
        piVar10 = (int *)(in_EAX[0xc6] + local_c);
        piVar12 = (int *)(in_EAX[0xc5] + local_c);
        piVar16 = (int *)(in_EAX[0xc1] + iVar9);
        FUN_008a8700(*(int *)(in_EAX[0xc0] + 8 + iVar9),(short *)(in_EAX[0xc0] + iVar9 + 6),
                     (int)in_EAX,(short *)((int)piVar16 + 6),*piVar16,
                     *(int *)(in_EAX[0xc1] + 8 + iVar9),(short *)piVar12[1],(short *)piVar10[1],
                     piVar12[2],piVar10[2],*piVar12,*piVar10,(short *)((int)piVar12 + 0xe),
                     (short *)((int)piVar10 + 0xe));
      }
      local_8 = local_8 + 1;
      local_c = local_c + 0x10;
      iVar9 = iVar9 + 0x18;
    } while (local_8 < (short)in_EAX[0xab]);
  }
  FUN_008a7e30((int)in_EAX);
  return;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008abf90 @ 0x008abf90 (SporeApp(V2).c:736122)
void FUN_008abf90(int param_1)
{
                    // WARNING: Subroutine does not return
  longjmp((int *)(param_1 + 0x5c),0x1101);
}

// fnt_RoundToHalfGrid @ 0x008ac040 (SporeApp(V2).c:736131)
uint fnt_RoundToHalfGrid(undefined4 param_1, uint param_2, int param_3)
{
  uint uVar1;
  
  if ((int)param_2 < 0) {
    uVar1 = -((param_3 - param_2) + 0x20 & 0xffffffc0);
  }
  else {
    uVar1 = param_2 + 0x20 + param_3 & 0xffffffc0;
  }
  if (((int)(uVar1 ^ param_2) < 0) && (param_2 != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_008ac1a0 @ 0x008ac1a0 (SporeApp(V2).c:736150)
byte * FUN_008ac1a0(int param_1, int *param_2, int param_3, uint param_4)
{
  int *piVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  
  uVar2 = *(ushort *)(param_1 + 0x18);
  pbVar5 = (byte *)(uint)uVar2;
  sVar3 = *(short *)(param_1 + 0x40);
  uVar4 = *(ushort *)(param_1 + 0x1a);
  if (sVar3 == 0x4000) {
    if (uVar2 != 0) {
      piVar1 = (int *)(*param_2 + param_3 * 4);
      iVar7 = util_ShortFracMul_2048d0(param_4,uVar2);
      *piVar1 = *piVar1 + iVar7;
      pbVar5 = (byte *)(param_2[10] + param_3);
      *pbVar5 = *pbVar5 | 1;
    }
    if (uVar4 != 0) {
      piVar1 = (int *)(param_2[1] + param_3 * 4);
      iVar7 = util_ShortFracMul_2048d0(param_4,uVar4);
      *piVar1 = *piVar1 + iVar7;
      pbVar5 = (byte *)param_2[10];
      pbVar5[param_3] = pbVar5[param_3] | 2;
    }
  }
  else {
    if (uVar2 != 0) {
      piVar1 = (int *)(*param_2 + param_3 * 4);
      uVar6 = util_FixDiv_204930((int)(short)uVar2 << 4,(int)sVar3);
      iVar7 = util_FixDiv(param_4,uVar6);
      *piVar1 = *piVar1 + (iVar7 + 4 >> 4);
      pbVar5 = (byte *)(param_2[10] + param_3);
      *pbVar5 = *pbVar5 | 1;
    }
    if (uVar4 != 0) {
      piVar1 = (int *)(param_2[1] + param_3 * 4);
      uVar6 = util_FixDiv_204930((int)(short)uVar4 << 4,(int)sVar3);
      iVar7 = util_FixDiv(param_4,uVar6);
      *piVar1 = *piVar1 + (iVar7 + 4 >> 4);
      iVar7 = param_2[10];
      pbVar5 = (byte *)(iVar7 + param_3);
      *pbVar5 = *pbVar5 | 2;
      return (byte *)(iVar7 + param_3);
    }
  }
  return pbVar5;
}

// FUN_008ac360 @ 0x008ac360 (SporeApp(V2).c:736206)
undefined4 FUN_008ac360(undefined4 param_1, undefined4 param_2)
{
  return param_2;
}

// FUN_008ac370 @ 0x008ac370 (SporeApp(V2).c:736214) [ci_lift, regvars]
int FUN_008ac370_ghidra(void)
{
  short sVar1;
  short sVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  
  sVar1 = *(short *)(in_EAX + 0x14);
  iVar4 = *(int *)(in_EAX + 0x28);
  sVar2 = *(short *)(in_EAX + 0x16);
  if (sVar2 == 0) {
    return *(int *)(iVar4 + 0xb8);
  }
  if (sVar1 != 0) {
    iVar3 = util_ShortFracMul_2048d0(*(uint *)(iVar4 + 0xbc),(ushort)((int)sVar2 * (int)sVar2 + 0x2000 >> 0xe));
    iVar4 = util_ShortFracMul_2048d0(*(uint *)(iVar4 + 0xb8),(ushort)((int)sVar1 * (int)sVar1 + 0x2000 >> 0xe));
    return iVar4 + iVar3;
  }
  return *(int *)(iVar4 + 0xbc);
}

// FUN_008ac440 @ 0x008ac440 (SporeApp(V2).c:736239) [ci_lift]
void FUN_008ac440_ghidra(int param_1)
{
  uint uVar1;
  
  uVar1 = FUN_008ac370();
  util_FixDiv(*(uint *)(*(int *)(param_1 + 0x28) + 0x60),uVar1);
  return;
}

// FUN_008ac460 @ 0x008ac460 (SporeApp(V2).c:736251) [ci_lift]
void FUN_008ac460_ghidra(int param_1, undefined4 param_2, int param_3, int param_4)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (*(char *)(*(int *)(param_1 + 0x28) + 0xb6) == '\0') {
    uVar2 = FUN_008ac370();
    if ((uVar2 != 0x10000) && (uVar2 != 0)) {
      iVar3 = util_FixDiv_204930(param_4 * 2,uVar2);
      piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + param_3 * 4);
      *piVar1 = *piVar1 + (iVar3 + 1 >> 1);
      return;
    }
  }
  piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + param_3 * 4);
  *piVar1 = *piVar1 + param_4;
  return;
}

// FUN_008ac4c0 @ 0x008ac4c0 (SporeApp(V2).c:736274) [code_label]
void FUN_008ac4c0(uint *param_1, uint param_2, uint param_3)
{
  extern uint LAB_008abfb0();
  extern uint LAB_008abfe0();
  extern uint LAB_008ac010();
  extern uint LAB_008ac070();
  extern uint LAB_008ac0b0();
  extern uint LAB_008ac100();
  uint uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  undefined2 uVar5;
  uint uVar6;
  
  uVar1 = *param_1;
  uVar2 = param_1[10];
  *param_1 = param_2;
  iVar3 = *(int *)(uVar2 + 0x8c);
  if (param_1[0xb] != 0) {
    while (param_2 < param_3) {
      pcVar4 = *(code **)(uVar2 + 0x70);
      if (pcVar4 == fnt_RoundToHalfGrid) {
        *(undefined2 *)(param_1 + 0xf) = 1;
      }
      else if (pcVar4 == (code *)&LAB_008ac070) {
        *(undefined2 *)(param_1 + 0xf) = 0;
      }
      else {
        if (pcVar4 == (code *)&LAB_008abfb0) {
          uVar5 = 2;
          goto LAB_008ac57e;
        }
        if (pcVar4 == (code *)&LAB_008abfe0) {
          *(undefined2 *)(param_1 + 0xf) = 3;
        }
        else if (pcVar4 == (code *)&LAB_008ac010) {
          *(undefined2 *)(param_1 + 0xf) = 4;
        }
        else if (pcVar4 == FUN_008ac360) {
          uVar5 = 5;
LAB_008ac57e: ;
          *(undefined2 *)(param_1 + 0xf) = uVar5;
        }
        else if (pcVar4 == (code *)&LAB_008ac0b0) {
          *(undefined2 *)(param_1 + 0xf) = 6;
        }
        else {
          if (pcVar4 != (code *)&LAB_008ac100) {
            uVar5 = 0xffff;
            goto LAB_008ac57e;
          }
          *(undefined2 *)(param_1 + 0xf) = 7;
        }
      }
      (*(code *)param_1[0xb])(param_1);
      if (param_1[0xb] == 0) break;
      uVar6 = (uint)*(byte *)*param_1;
      param_1[1] = uVar6;
      pcVar4 = *(code **)(iVar3 + uVar6 * 4);
      *param_1 = (uint)((byte *)*param_1 + 1);
      (*pcVar4)(param_1);
      param_2 = *param_1;
    }
    *param_1 = uVar1;
  }
  return;
}

// FUN_008ac5c0 @ 0x008ac5c0 (SporeApp(V2).c:736340)
void FUN_008ac5c0(uint *param_1, uint param_2, uint param_3)
{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  
  uVar1 = *param_1;
  *param_1 = param_2;
  iVar2 = *(int *)(param_1[10] + 0x8c);
  while (param_2 < param_3) {
    uVar4 = (uint)*(byte *)*param_1;
    param_1[1] = uVar4;
    pcVar3 = *(code **)(iVar2 + uVar4 * 4);
    *param_1 = (uint)((byte *)*param_1 + 1);
    (*pcVar3)(param_1);
    param_2 = *param_1;
  }
  *param_1 = uVar1;
  return;
}

// FUN_008ac600 @ 0x008ac600 (SporeApp(V2).c:736365) [code_label, frame]
int FUN_008ac600(int param_1, undefined4 param_2, undefined4 param_3, undefined4 *param_4, int param_5)
{
  GHIDRA_FRAME(0xa8);
  extern uint LAB_008ac2a0();
  extern uint LAB_008ac3e0();
  extern uint LAB_008ac400();
  extern uint LAB_008ac430();
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
#define local_a4 GHIDRA_FARR(undefined1, [8], 0xa4)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(undefined2, 0x90)
#define local_8e GHIDRA_FVAR(undefined2, 0x8e)
#define local_8c GHIDRA_FVAR(undefined2, 0x8c)
#define local_8a GHIDRA_FVAR(undefined2, 0x8a)
#define local_88 GHIDRA_FVAR(undefined2, 0x88)
#define local_86 GHIDRA_FVAR(undefined2, 0x86)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_66 GHIDRA_FVAR(undefined2, 0x66)
#define local_64 GHIDRA_FVAR(undefined2, 0x64)
#define local_60 GHIDRA_FVAR(undefined1 *, 0x60)
#define local_5c GHIDRA_FVAR(code *, 0x5c)
#define local_58 GHIDRA_FVAR(code *, 0x58)
#define local_50 GHIDRA_FVAR(undefined1 *, 0x50)
#define local_4c GHIDRA_FVAR(code *, 0x4c)
#define local_48 GHIDRA_FARR(undefined1, [64], 0x48)
#define local_8 GHIDRA_FVAR(undefined1 *, 0x8)
  
  local_8 = local_a4;
  local_7c = param_4;
  local_80 = param_1;
  local_6c = 0;
  local_70 = 0;
  local_74 = 0;
  if (*(char *)(param_4 + 0x32) == '\0') {
    param_1 = param_1 + 0x2c;
  }
  local_8c = 0x4000;
  local_8a = 0;
  local_88 = 0x4000;
  local_5c = FUN_008ac360;
  local_58 = FUN_008ac360;
  local_90 = 0x4000;
  local_86 = 0;
  local_8e = 0;
  local_64 = 0x4000;
  local_60 = &LAB_008ac2a0;
  local_66 = 0;
  local_50 = &LAB_008ac3e0;
  local_4c = (code *)&LAB_008ac430;
  local_9c = param_1;
  local_98 = param_1;
  local_94 = param_1;
  if (*(char *)((int)param_4 + 0xc9) != '\x01') {
    if (*(ushort *)(param_4 + 3) < 2) {
      return 0;
    }
    if (*(char *)((int)param_4 + 0xb6) == '\0') {
      local_50 = &LAB_008ac400;
      local_4c = FUN_008ac440;
      iVar2 = util_FixDiv(param_4[4],param_4[0x2e]);
      if (iVar2 < 0x10001) {
        return 0;
      }
      iVar2 = util_FixDiv(param_4[4],param_4[0x2f]);
      if (iVar2 < 0x10001) {
        return 0;
      }
    }
    if ((*(char *)(param_4 + 0x32) == '\0') && (*(short *)(param_4 + 0x22) != 0)) {
      uVar3 = (*(code *)param_4[0x26])(param_4,(int)*(short *)(param_4 + 0x22));
      param_4[0x18] = uVar3;
    }
  }
  local_84 = *param_4;
  iVar2 = setjmp3(local_48,0);
  puVar1 = local_8;
  if (iVar2 == 0) {
    *(undefined2 *)((int)param_4 + 0xca) = 0;
    param_4[0x30] = &DAT_01432238;
    param_4[0x31] = &DAT_014322d8;
    *(int *)(local_8 + 0x2c) = param_5;
    pcVar4 = FUN_008ac4c0;
    if (param_5 == 0) {
      pcVar4 = FUN_008ac5c0;
    }
    *(code **)(puVar1 + 0x50) = pcVar4;
    (*pcVar4)(puVar1,param_2,param_3);
    return 0;
  }
  return iVar2;
}
#undef local_a4
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8e
#undef local_8c
#undef local_8a
#undef local_88
#undef local_86
#undef local_84
#undef local_80
#undef local_7c
#undef local_74
#undef local_70
#undef local_6c
#undef local_66
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_8

// FUN_008ac7a0 @ 0x008ac7a0 (SporeApp(V2).c:736466) [ci_lift, regvars]
void FUN_008ac7a0_ghidra(void)
{
  int in_EAX;
  short sVar1;
  
  sVar1 = (short)((int)*(short *)(in_EAX + 0x1a) * (int)*(short *)(in_EAX + 0x16) + 0x2000 >> 0xe) +
          (short)((int)*(short *)(in_EAX + 0x18) * (int)*(short *)(in_EAX + 0x14) + 0x2000 >> 0xe);
  if ((ushort)(sVar1 + 0x3ffU) < 0x7ff) {
    sVar1 = ((-1 < sVar1) - 1 & 0x8000) + 0x4000;
  }
  *(short *)(in_EAX + 0x40) = sVar1;
  return;
}

// FUN_008ac970 @ 0x008ac970 (SporeApp(V2).c:736483) [ci_lift, code_label]
void FUN_008ac970_ghidra(int param_1)
{
  extern uint LAB_008ac300();
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  undefined2 uVar7;
  uint uVar8;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar1 = **(int **)(param_1 + 0x20);
  piVar3 = *(int **)(param_1 + 0x20) + -1;
  *(int **)(param_1 + 0x20) = piVar3;
  iVar2 = *piVar3;
  uVar8 = (*(int *)(**(int **)(param_1 + 0xc) + iVar2 * 4) -
          *(int *)(**(int **)(param_1 + 0x10) + iVar1 * 4)) * 0x400;
  uVar6 = (*(int *)((*(int **)(param_1 + 0xc))[1] + iVar2 * 4) -
          *(int *)((*(int **)(param_1 + 0x10))[1] + iVar1 * 4)) * 0x400;
  uVar4 = FUN_008d17d0(uVar8,uVar6);
  if (uVar4 != 0) {
    uVar8 = util_FixDiv_204930(uVar8,uVar4);
    uVar6 = util_FixDiv_204930(uVar6,uVar4);
  }
  uVar7 = (undefined2)((int)(uVar8 + 1) >> 2);
  *(undefined2 *)(param_1 + 0x14) = uVar7;
  sVar5 = (short)((int)(uVar6 + 1) >> 2);
  *(short *)(param_1 + 0x16) = sVar5;
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    *(undefined2 *)(param_1 + 0x16) = uVar7;
    *(short *)(param_1 + 0x14) = -sVar5;
  }
  FUN_008ac7a0();
  *(code **)(param_1 + 0x44) = FUN_008ac1a0;
  *(undefined1 **)(param_1 + 0x48) = &LAB_008ac300;
  *(undefined1 **)(param_1 + 0x4c) = &LAB_008ac300;
  return;
}

// FUN_008acb50 @ 0x008acb50 (SporeApp(V2).c:736526) [ci_lift]
void FUN_008acb50_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  undefined2 uVar7;
  uint uVar8;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar1 = **(int **)(param_1 + 0x20);
  piVar3 = *(int **)(param_1 + 0x20) + -1;
  *(int **)(param_1 + 0x20) = piVar3;
  iVar2 = *piVar3;
  uVar8 = (*(int *)(**(int **)(param_1 + 0xc) + iVar2 * 4) -
          *(int *)(**(int **)(param_1 + 0x10) + iVar1 * 4)) * 0x400;
  uVar6 = (*(int *)((*(int **)(param_1 + 0xc))[1] + iVar2 * 4) -
          *(int *)((*(int **)(param_1 + 0x10))[1] + iVar1 * 4)) * 0x400;
  uVar4 = FUN_008d17d0(uVar8,uVar6);
  if (uVar4 != 0) {
    uVar8 = util_FixDiv_204930(uVar8,uVar4);
    uVar6 = util_FixDiv_204930(uVar6,uVar4);
  }
  uVar7 = (undefined2)((int)(uVar8 + 1) >> 2);
  *(undefined2 *)(param_1 + 0x18) = uVar7;
  sVar5 = (short)((int)(uVar6 + 1) >> 2);
  *(short *)(param_1 + 0x1a) = sVar5;
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    *(undefined2 *)(param_1 + 0x1a) = uVar7;
    *(short *)(param_1 + 0x18) = -sVar5;
  }
  FUN_008ac7a0();
  *(code **)(param_1 + 0x44) = FUN_008ac1a0;
  return;
}

// FUN_008acce0 @ 0x008acce0 (SporeApp(V2).c:736567)
void FUN_008acce0(int param_1)
{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  iVar10 = *(int *)(param_1 + 0x20);
  iVar2 = **(int **)(param_1 + 8);
  iVar9 = *(int *)(iVar2 + *(int *)(iVar10 + -8) * 4);
  iVar3 = (*(int **)(param_1 + 8))[1];
  iVar4 = *(int *)(iVar3 + *(int *)(iVar10 + -8) * 4);
  uVar14 = *(int *)(iVar3 + *(int *)(iVar10 + -4) * 4) - iVar4;
  uVar15 = *(int *)(iVar2 + *(int *)(iVar10 + -4) * 4) - iVar9;
  iVar2 = **(int **)(param_1 + 0xc);
  iVar3 = (*(int **)(param_1 + 0xc))[1];
  iVar5 = *(int *)(iVar2 + *(int *)(iVar10 + -0x10) * 4);
  iVar6 = *(int *)(iVar3 + *(int *)(iVar10 + -0x10) * 4);
  uVar12 = *(int *)(iVar2 + *(int *)(iVar10 + -0xc) * 4) - iVar5;
  iVar2 = *(int *)(iVar10 + -0x14);
  uVar13 = *(int *)(iVar3 + *(int *)(iVar10 + -0xc) * 4) - iVar6;
  *(int **)(param_1 + 0x20) = (int *)(iVar10 + -0x14);
  pbVar1 = (byte *)(*(int *)(*(int *)(param_1 + 0x10) + 0x28) + iVar2);
  *pbVar1 = *pbVar1 | 3;
  iVar10 = **(int **)(param_1 + 0x10);
  iVar3 = (*(int **)(param_1 + 0x10))[1];
  if (uVar14 == 0) {
    if (uVar12 == 0) {
      *(int *)(iVar10 + iVar2 * 4) = iVar5;
      *(int *)(iVar3 + iVar2 * 4) = iVar4;
      return;
    }
    uVar7 = iVar6 - iVar4;
    uVar11 = -uVar13;
  }
  else if (uVar15 == 0) {
    if (uVar13 == 0) {
      *(int *)(iVar10 + iVar2 * 4) = iVar9;
      *(int *)(iVar3 + iVar2 * 4) = iVar6;
      return;
    }
    uVar7 = iVar5 - iVar9;
    uVar11 = -uVar12;
  }
  else {
    uVar11 = uVar15;
    if ((int)uVar15 < 0) {
      uVar11 = -uVar15;
    }
    uVar7 = uVar14;
    if ((int)uVar14 < 0) {
      uVar7 = -uVar14;
    }
    if ((int)uVar7 < (int)uVar11) {
      uVar11 = util_FixDiv_204930(uVar14,uVar15);
      iVar8 = util_FixDiv(iVar5 - iVar9,uVar11);
      uVar7 = (iVar6 - iVar4) - iVar8;
      iVar8 = util_FixDiv(uVar12,uVar11);
      uVar11 = iVar8 - uVar13;
    }
    else {
      uVar11 = util_FixDiv_204930(uVar15,uVar14);
      iVar8 = util_FixDiv(iVar6 - iVar4,uVar11);
      uVar7 = iVar8 + (iVar9 - iVar5);
      iVar8 = util_FixDiv(uVar13,uVar11);
      uVar11 = uVar12 - iVar8;
    }
  }
  if (uVar11 == 0) {
    *(int *)(iVar10 + iVar2 * 4) = ((int)uVar15 >> 1) + ((int)uVar12 >> 1) + iVar5 + iVar9 >> 1;
    *(int *)(iVar3 + iVar2 * 4) = ((int)uVar14 >> 1) + ((int)uVar13 >> 1) + iVar6 + iVar4 >> 1;
    return;
  }
  uVar14 = uVar7;
  if ((int)uVar7 < 0) {
    uVar14 = -uVar7;
  }
  uVar15 = uVar11;
  if ((int)uVar11 < 0) {
    uVar15 = -uVar11;
  }
  if ((int)uVar15 <= (int)uVar14) {
    if (uVar7 == 0) {
      *(int *)(iVar10 + iVar2 * 4) = iVar5;
      *(int *)(iVar3 + iVar2 * 4) = iVar6;
      return;
    }
    uVar14 = util_FixDiv_204930(uVar11,uVar7);
    iVar9 = util_FixDiv_204930(uVar12,uVar14);
    *(int *)(iVar10 + iVar2 * 4) = iVar9 + iVar5;
    iVar10 = util_FixDiv_204930(uVar13,uVar14);
    *(int *)(iVar3 + iVar2 * 4) = iVar10 + iVar6;
    return;
  }
  uVar14 = util_FixDiv_204930(uVar7,uVar11);
  iVar9 = util_FixDiv(uVar12,uVar14);
  *(int *)(iVar10 + iVar2 * 4) = iVar9 + iVar5;
  iVar10 = util_FixDiv(uVar13,uVar14);
  *(int *)(iVar3 + iVar2 * 4) = iVar10 + iVar6;
  return;
}

// FUN_008ad190 @ 0x008ad190 (SporeApp(V2).c:736683) [ci_lift, regvars]
void FUN_008ad190_ghidra(undefined4 param_1, uint param_2, int param_3)
{
  int iVar1;
  int in_EAX;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = *(int *)(in_EAX + 0x28);
  uVar3 = param_2 & 0xc0;
  if (param_3 == 0) {
    *(undefined4 *)(iVar1 + 0x78) = 0x2d413ccd;
    if (uVar3 == 0) {
      *(undefined4 *)(iVar1 + 0x78) = 0x16a09e66;
    }
    else if (uVar3 != 0x40) {
      if (uVar3 == 0x80) {
        *(undefined4 *)(iVar1 + 0x78) = 0x5a82799a;
      }
      else {
        *(undefined4 *)(iVar1 + 0x78) = 999;
      }
    }
    *(short *)(iVar1 + 0x7c) = (short)(char)((uint)(*(int *)(iVar1 + 0x78) + 0x800000) >> 0x18);
  }
  else if (uVar3 == 0) {
    *(undefined2 *)(iVar1 + 0x7c) = 0x20;
    *(undefined4 *)(iVar1 + 0x74) = 0xffffffe0;
  }
  else if (uVar3 == 0x40) {
    *(undefined2 *)(iVar1 + 0x7c) = 0x40;
    *(undefined4 *)(iVar1 + 0x74) = 0xffffffc0;
  }
  else if (uVar3 == 0x80) {
    *(undefined2 *)(iVar1 + 0x7c) = 0x80;
    *(undefined4 *)(iVar1 + 0x74) = 0xffffff80;
  }
  else {
    *(undefined2 *)(iVar1 + 0x7c) = 999;
    *(undefined4 *)(iVar1 + 0x74) = 0xfffffc19;
  }
  switch(param_2 & 0x30) {
  case 0: ;
    uVar2 = 0;
    break;
  case 0x10: ;
    iVar4 = (int)*(short *)(iVar1 + 0x7c);
    goto LAB_008ad279;
  case 0x20: ;
    uVar2 = (undefined2)(*(short *)(iVar1 + 0x7c) + 1 >> 1);
    break;
  case 0x30: ;
    iVar4 = *(short *)(iVar1 + 0x7c) * 3;
LAB_008ad279: ;
    uVar2 = (undefined2)(iVar4 + 2 >> 2);
    break;
  default: ;
    goto switchD_008ad254_default;
  }
  *(undefined2 *)(iVar1 + 0x7e) = uVar2;
switchD_008ad254_default: ;
  if ((param_2 & 0xf) != 0) {
    *(short *)(iVar1 + 0x80) =
         (short)((int)(((param_2 & 0xf) - 4) * (int)*(short *)(iVar1 + 0x7c) + 4) >> 3);
    return;
  }
  *(short *)(iVar1 + 0x80) = *(short *)(iVar1 + 0x7c) + -1;
  return;
}

// FUN_008ad3c0 @ 0x008ad3c0 (SporeApp(V2).c:736756)
void FUN_008ad3c0(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(iVar1 + -4);
  puVar4 = (undefined4 *)(iVar1 + -4);
  puVar3 = puVar4 + -iVar5;
  uVar2 = *puVar3;
  if (iVar5 != 0) {
    do {
      *puVar3 = puVar3[1];
      puVar3 = puVar3 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    puVar4 = (undefined4 *)(iVar1 + -8);
  }
  *puVar4 = uVar2;
  *(undefined4 **)(param_1 + 0x20) = puVar4 + 1;
  return;
}

// FUN_008ad430 @ 0x008ad430 (SporeApp(V2).c:736785) [ci_lift, vcall_unknown_this]
void FUN_008ad430_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar4 = *(int *)(param_1 + 0x28);
  piVar1 = *(int **)(param_1 + 8);
  iVar2 = **(int **)(param_1 + 0x20);
  *(int *)(param_1 + 0x34) = iVar2;
  *(int *)(param_1 + 0x30) = iVar2;
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    iVar3 = (**(code **)(param_1 + 0x48))
                      (param_1,*(undefined4 *)(*piVar1 + iVar2 * 4),
                       *(undefined4 *)(piVar1[1] + iVar2 * 4));
    iVar4 = (**(code **)(iVar4 + 0x70))(param_1,iVar3,0);
    (**(code **)(param_1 + 0x44))(param_1,piVar1,iVar2,iVar4 - iVar3);
    return;
  }
  (**(code **)(param_1 + 0x44))(param_1,piVar1,iVar2,0);
  return;
}

// FUN_008ad590 @ 0x008ad590 (SporeApp(V2).c:736813) [code_label]
void FUN_008ad590(int param_1)
{
  extern uint LAB_008ad73e();
  extern uint LAB_008ad832();
  int *piVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  bool bVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte bVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int local_44;
  int local_3c;
  
  piVar3 = *(int **)(param_1 + 0x10);
  iVar4 = piVar3[10];
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    local_44 = piVar3[1];
    local_3c = piVar3[3];
    iVar24 = piVar3[5];
    bVar9 = 2;
    bVar18 = 2;
  }
  else {
    local_3c = piVar3[2];
    local_44 = *piVar3;
    iVar24 = piVar3[4];
    bVar18 = 1;
    bVar9 = 1;
  }
  sVar11 = 0;
  if (0 < (short)piVar3[7]) {
    do {
      iVar22 = (int)*(short *)(piVar3[8] + sVar11 * 2);
      iVar12 = (int)*(short *)(sVar11 * 2 + piVar3[9]);
      bVar2 = *(byte *)(iVar22 + iVar4);
      iVar23 = iVar22;
      while ((bVar2 & bVar18) == 0) {
        if (iVar12 < iVar23) goto LAB_008ad832;
        iVar23 = iVar23 + 1;
        bVar2 = *(byte *)(iVar23 + iVar4);
      }
      iVar15 = iVar23;
      if (iVar23 <= iVar12) {
        do {
          do {
            iVar17 = iVar15;
            iVar15 = iVar22;
            if (iVar17 != iVar12) {
              iVar15 = iVar17 + 1;
            }
            if (iVar23 == iVar15) goto LAB_008ad832;
            iVar13 = iVar15;
          } while ((*(byte *)(iVar15 + iVar4) & bVar18) != 0);
          do {
            iVar16 = iVar22;
            if (iVar13 != iVar12) {
              iVar16 = iVar13 + 1;
            }
            iVar13 = iVar16;
          } while ((*(byte *)(iVar16 + iVar4) & bVar18) == 0);
          if (*(short *)(iVar24 + iVar17 * 2) < *(short *)(iVar24 + iVar16 * 2)) {
            iVar13 = iVar17;
            iVar17 = iVar16;
          }
          iVar5 = *(int *)(local_44 + iVar13 * 4);
          iVar6 = *(int *)(local_3c + iVar13 * 4);
          iVar13 = (int)*(short *)(iVar24 + iVar13 * 2);
          iVar19 = iVar5 - iVar6;
          uVar25 = *(short *)(iVar24 + iVar17 * 2) - iVar13;
          if (uVar25 == 0) {
            while (iVar17 = iVar15, iVar17 != iVar16) {
              piVar1 = (int *)(local_44 + iVar17 * 4);
              *piVar1 = *piVar1 + iVar19;
              iVar15 = iVar22;
              if (iVar17 != iVar12) {
                iVar15 = iVar17 + 1;
              }
            }
          }
          else {
            iVar7 = *(int *)(local_3c + iVar17 * 4);
            iVar17 = *(int *)(local_44 + iVar17 * 4);
            iVar14 = iVar17 - iVar7;
            uVar20 = iVar17 - iVar5;
            if (((int)uVar25 < 0x8000) && ((int)uVar20 < 0x8000)) {
              while (iVar17 = iVar15, iVar17 != iVar16) {
                iVar15 = *(int *)(local_3c + iVar17 * 4);
                if (iVar6 < iVar15) {
                  if (iVar7 <= iVar15) {
LAB_008ad73e: ;
                    iVar8 = iVar14;
                    goto LAB_008ad748;
                  }
                  *(int *)(local_44 + iVar17 * 4) =
                       (int)((*(short *)(iVar24 + iVar17 * 2) - iVar13) * uVar20 +
                            ((int)uVar25 >> 1)) / (int)uVar25 + iVar5;
                }
                else {
                  iVar8 = iVar19;
                  if (iVar7 <= iVar15) goto LAB_008ad73e;
LAB_008ad748: ;
                  *(int *)(local_44 + iVar17 * 4) = iVar15 + iVar8;
                }
                iVar15 = iVar22;
                if (iVar17 != iVar12) {
                  iVar15 = iVar17 + 1;
                }
              }
            }
            else {
              uVar21 = 0;
              bVar10 = true;
              while (iVar17 = iVar15, iVar17 != iVar16) {
                iVar15 = *(int *)(local_3c + iVar17 * 4);
                if (iVar6 < iVar15) {
                  if (iVar15 < iVar7) {
                    if (bVar10) {
                      uVar21 = util_FixDiv_204930(uVar20,uVar25);
                      bVar10 = false;
                    }
                    iVar15 = util_FixDiv(*(short *)(iVar24 + iVar17 * 2) - iVar13,uVar21);
                    iVar15 = iVar15 + iVar5;
                  }
                  else {
                    iVar15 = iVar15 + iVar14;
                  }
                }
                else {
                  iVar15 = iVar15 + iVar19;
                }
                *(int *)(local_44 + iVar17 * 4) = iVar15;
                iVar15 = iVar22;
                if (iVar17 != iVar12) {
                  iVar15 = iVar17 + 1;
                }
              }
            }
          }
          iVar15 = iVar17;
          bVar18 = bVar9;
        } while (iVar17 != iVar23);
      }
LAB_008ad832: ;
      sVar11 = sVar11 + 1;
    } while (sVar11 < (short)piVar3[7]);
  }
  return;
}

// FUN_008ad850 @ 0x008ad850 (SporeApp(V2).c:736982) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_008ad850_ghidra(int *param_1, int *param_2, undefined4 *param_3)
{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_ESI;
  undefined4 uVar6;
  
  if ((*(byte *)(unaff_ESI + 4) & 1) == 0) {
    uVar6 = *(undefined4 *)(unaff_ESI + 0x38);
    uVar5 = *(undefined4 *)(unaff_ESI + 0xc);
  }
  else {
    uVar6 = *(undefined4 *)(unaff_ESI + 0x34);
    uVar5 = *(undefined4 *)(unaff_ESI + 8);
  }
  uVar2 = (**(code **)(unaff_ESI + 0x48))();
  uVar1 = *(ushort *)(unaff_ESI + 0x18);
  if (*(short *)(unaff_ESI + 0x40) != 0x4000) {
    if (uVar1 != 0) {
      uVar3 = util_FixDiv_204930((int)(short)uVar1 << 4,(int)*(short *)(unaff_ESI + 0x40));
      iVar4 = util_FixDiv(uVar2,uVar3);
      *param_1 = iVar4 + 4 >> 4;
    }
    if (*(short *)(unaff_ESI + 0x1a) != 0) {
      uVar3 = util_FixDiv_204930((int)*(short *)(unaff_ESI + 0x1a) << 4,(int)*(short *)(unaff_ESI + 0x40))
      ;
      iVar4 = util_FixDiv(uVar2,uVar3);
      *param_2 = iVar4 + 4 >> 4;
    }
    *param_3 = uVar6;
    return uVar5;
  }
  if (uVar1 != 0) {
    iVar4 = util_ShortFracMul_2048d0(uVar2,uVar1);
    *param_1 = iVar4;
  }
  if (*(ushort *)(unaff_ESI + 0x1a) != 0) {
    iVar4 = util_ShortFracMul_2048d0(uVar2,*(ushort *)(unaff_ESI + 0x1a));
    *param_2 = iVar4;
    *param_3 = uVar6;
    return uVar5;
  }
  *param_3 = uVar6;
  return uVar5;
}

// FUN_008ad950 @ 0x008ad950 (SporeApp(V2).c:737034) [ci_lift, regvars]
void FUN_008ad950_ghidra(undefined4 param_1, int param_2, int param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  short sVar4;
  
  piVar2 = *(int **)(param_2 + 0x10);
  sVar4 = *(short *)(param_2 + 0x3e);
  if (sVar4 < 0) {
    *(undefined2 *)(param_2 + 0x3e) = 0;
    return;
  }
  do {
    *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + -4;
    iVar3 = **(int **)(param_2 + 0x20);
    if (*(short *)(param_2 + 0x18) != 0) {
      piVar1 = (int *)(*piVar2 + iVar3 * 4);
      *piVar1 = *piVar1 + param_3;
      *(byte *)(piVar2[10] + iVar3) = *(byte *)(piVar2[10] + iVar3) | 1;
    }
    if (*(short *)(param_2 + 0x1a) != 0) {
      piVar1 = (int *)(piVar2[1] + iVar3 * 4);
      *piVar1 = *piVar1 + unaff_EBX;
      *(byte *)(iVar3 + piVar2[10]) = *(byte *)(iVar3 + piVar2[10]) | 2;
    }
    sVar4 = sVar4 + -1;
  } while (-1 < sVar4);
  *(undefined2 *)(param_2 + 0x3e) = 0;
  return;
}

// FUN_008ad9c0 @ 0x008ad9c0 (SporeApp(V2).c:737070) [ci_lift, frame, regvars]
void FUN_008ad9c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 extraout_ECX;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_008ad850(&local_c,&local_8,&local_4);
  FUN_008ad950(extraout_ECX,param_1,local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008ada00 @ 0x008ada00 (SporeApp(V2).c:737085) [ci_lift, frame]
void FUN_008ada00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int iVar3;
  short sVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar3 = param_1;
  piVar5 = (int *)FUN_008ad850(&param_1,&local_c,local_8);
  piVar2 = *(int **)(iVar3 + 0x10);
  iVar8 = 0;
  if (*(short *)(iVar3 + 0x18) != 0) {
    iVar8 = param_1;
  }
  iVar7 = 0;
  if (*(short *)(iVar3 + 0x1a) != 0) {
    iVar7 = local_c;
  }
  *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + -4;
  iVar3 = **(int **)(iVar3 + 0x20);
  if (iVar3 < (short)piVar2[7]) {
    sVar4 = *(short *)(piVar2[8] + iVar3 * 2);
    iVar6 = (int)sVar4;
    for (sVar4 = *(short *)(piVar2[9] + iVar3 * 2) - sVar4; -1 < sVar4; sVar4 = sVar4 + -1) {
      if ((iVar6 != local_8[0]) || (piVar5 != piVar2)) {
        if (iVar8 != 0) {
          piVar1 = (int *)(*piVar2 + iVar6 * 4);
          *piVar1 = *piVar1 + iVar8;
          *(byte *)(piVar2[10] + iVar6) = *(byte *)(piVar2[10] + iVar6) | 1;
        }
        if (iVar7 != 0) {
          piVar1 = (int *)(piVar2[1] + iVar6 * 4);
          *piVar1 = *piVar1 + iVar7;
          *(byte *)(piVar2[10] + iVar6) = *(byte *)(piVar2[10] + iVar6) | 2;
        }
      }
      iVar6 = iVar6 + 1;
    }
  }
  return;
}
#undef local_c
#undef local_8

// FUN_008adac0 @ 0x008adac0 (SporeApp(V2).c:737136) [ci_lift, frame]
void FUN_008adac0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = param_1;
  piVar3 = (int *)FUN_008ad850(&local_8,&local_4,&param_1);
  *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + -4;
  iVar1 = *(int *)(iVar2 + 0x24);
  iVar9 = **(int **)(iVar2 + 0x20) * 0x2c;
  iVar10 = (int)*(short *)(*(int *)(iVar1 + 0x24 + iVar9) + -2 +
                          *(short *)(iVar1 + 0x1c + iVar9) * 2);
  iVar11 = (int)**(short **)(iVar1 + 0x20 + iVar9);
  if (piVar3 != (int *)(iVar1 + iVar9)) {
    param_1 = -1;
  }
  bVar8 = 0;
  if (*(short *)(iVar2 + 0x18) != 0) {
    uVar6 = (param_1 - iVar11) - 1;
    uVar7 = uVar6 & 0xffff;
    piVar3 = (int *)(*(int *)(iVar1 + iVar9) + iVar11 * 4);
    sVar5 = (short)uVar6;
    while (-1 < sVar5) {
      *piVar3 = *piVar3 + local_8;
      uVar7 = uVar7 - 1;
      piVar3 = piVar3 + 1;
      sVar5 = (short)uVar7;
    }
    if (param_1 == -1) {
      uVar7 = iVar10 - iVar11;
    }
    else {
      uVar7 = (iVar10 - param_1) - 1;
      piVar3 = piVar3 + 1;
    }
    uVar6 = uVar7 & 0xffff;
    sVar5 = (short)uVar7;
    while (-1 < sVar5) {
      *piVar3 = *piVar3 + local_8;
      uVar6 = uVar6 - 1;
      piVar3 = piVar3 + 1;
      sVar5 = (short)uVar6;
    }
    bVar8 = 1;
  }
  if (*(short *)(iVar2 + 0x1a) != 0) {
    uVar6 = (param_1 - iVar11) - 1;
    uVar7 = uVar6 & 0xffff;
    pbVar4 = (byte *)(*(int *)(*(int *)(iVar2 + 0x24) + iVar9 + 0x28) + iVar11);
    piVar3 = (int *)(*(int *)(*(int *)(iVar2 + 0x24) + 4 + iVar9) + iVar11 * 4);
    sVar5 = (short)uVar6;
    while (-1 < sVar5) {
      *piVar3 = *piVar3 + local_4;
      *pbVar4 = *pbVar4 | bVar8;
      uVar7 = uVar7 - 1;
      piVar3 = piVar3 + 1;
      pbVar4 = pbVar4 + 1;
      sVar5 = (short)uVar7;
    }
    if (param_1 == -1) {
      uVar7 = iVar10 - iVar11;
    }
    else {
      uVar7 = (iVar10 - param_1) - 1;
      piVar3 = piVar3 + 1;
      pbVar4 = pbVar4 + 1;
    }
    uVar6 = uVar7 & 0xffff;
    sVar5 = (short)uVar7;
    while (-1 < sVar5) {
      *piVar3 = *piVar3 + local_4;
      *pbVar4 = *pbVar4 | bVar8 | 2;
      uVar6 = uVar6 - 1;
      piVar3 = piVar3 + 1;
      pbVar4 = pbVar4 + 1;
      sVar5 = (short)uVar6;
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_008adbe0 @ 0x008adbe0 (SporeApp(V2).c:737231) [ci_lift, regvars]
void FUN_008adbe0_ghidra(void *this, int param_1)
{
  uint uVar1;
  void *extraout_ECX;
  void *extraout_ECX_00;
  int iVar2;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  uVar1 = **(uint **)(param_1 + 0x20);
  iVar2 = 0;
  if (*(ushort *)(param_1 + 0x18) != 0) {
    iVar2 = util_ShortFracMul_2048d0(uVar1,*(ushort *)(param_1 + 0x18));
    this = extraout_ECX;
  }
  if (*(ushort *)(param_1 + 0x1a) != 0) {
    util_ShortFracMul_2048d0(uVar1,*(ushort *)(param_1 + 0x1a));
    this = extraout_ECX_00;
  }
  FUN_008ad950(this,param_1,iVar2);
  return;
}

// FUN_008ade50 @ 0x008ade50 (SporeApp(V2).c:737256) [ci_lift, vcall_unknown_this]
void FUN_008ade50_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x30) * 4;
  iVar2 = *(int *)(iVar3 + **(int **)(param_1 + 8));
  iVar3 = *(int *)(iVar3 + (*(int **)(param_1 + 8))[1]);
  if (*(short *)(param_1 + 0x3e) < 0) {
    *(undefined2 *)(param_1 + 0x3e) = 0;
    return;
  }
  do {
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
    iVar4 = **(int **)(param_1 + 0x20);
    iVar5 = (**(code **)(param_1 + 0x48))
                      (param_1,*(int *)(*piVar1 + iVar4 * 4) - iVar2,
                       *(int *)(piVar1[1] + iVar4 * 4) - iVar3);
    (**(code **)(param_1 + 0x44))(param_1,piVar1,iVar4,-iVar5);
    *(short *)(param_1 + 0x3e) = *(short *)(param_1 + 0x3e) + -1;
  } while (-1 < *(short *)(param_1 + 0x3e));
  *(undefined2 *)(param_1 + 0x3e) = 0;
  return;
}

// FUN_008aded0 @ 0x008aded0 (SporeApp(V2).c:737288) [ci_lift, vcall_unknown_this]
void FUN_008aded0_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar1 = **(int **)(param_1 + 0x20);
  piVar3 = *(int **)(param_1 + 0x20) + -1;
  *(int **)(param_1 + 0x20) = piVar3;
  iVar2 = *piVar3;
  iVar4 = (**(code **)(param_1 + 0x48))
                    (param_1,*(int *)(**(int **)(param_1 + 8) + iVar1 * 4) -
                             *(int *)(**(int **)(param_1 + 0xc) + iVar2 * 4),
                     *(int *)((*(int **)(param_1 + 8))[1] + iVar1 * 4) -
                     *(int *)((*(int **)(param_1 + 0xc))[1] + iVar2 * 4));
  (**(code **)(param_1 + 0x44))(param_1,*(undefined4 *)(param_1 + 8),iVar2,iVar4 >> 1);
  (**(code **)(param_1 + 0x44))(param_1,*(undefined4 *)(param_1 + 0xc),iVar1,(iVar4 >> 1) - iVar4);
  return;
}

// FUN_008ae100 @ 0x008ae100 (SporeApp(V2).c:737313)
void FUN_008ae100(uint param_1)
{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  uint uVar11;
  short sVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined2 *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  int local_3c;
  int local_30;
  
  uVar11 = param_1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar15 = *(int *)(param_1 + 0x28);
  uVar1 = *(undefined2 *)(param_1 + 0x16);
  uVar2 = *(undefined2 *)(param_1 + 0x14);
  iVar8 = **(int **)(param_1 + 0x20);
  uVar3 = *(undefined2 *)(param_1 + 0x40);
  iVar14 = *(int *)(param_1 + 0x30) * 4;
  uVar19 = *(int *)(**(int **)(param_1 + 0xc) + iVar8 * 4) -
           *(int *)(**(int **)(param_1 + 8) + iVar14);
  param_1 = *(int *)((*(int **)(param_1 + 0xc))[1] + iVar8 * 4) -
            *(int *)((*(int **)(param_1 + 8))[1] + iVar14);
  bVar22 = (int)param_1 < 0;
  if (bVar22) {
    param_1 = -param_1;
  }
  bVar9 = (int)uVar19 < 0;
  if (bVar9) {
    uVar19 = -uVar19;
  }
  bVar10 = (int)uVar19 < (int)param_1;
  uVar20 = uVar19;
  if (bVar10) {
    uVar20 = param_1;
    param_1 = uVar19;
  }
  uVar17 = uVar20 << 10;
  uVar21 = param_1 * -0x400;
  uVar19 = FUN_008d17d0(uVar21,uVar17);
  if (uVar19 != 0) {
    uVar21 = util_FixDiv_204930(uVar21,uVar19);
    uVar17 = util_FixDiv_204930(uVar17,uVar19);
  }
  puVar18 = *(undefined2 **)(iVar15 + 0xc0);
  psVar13 = *(short **)(iVar15 + 0xc4);
  local_3c = 0x280;
  local_30 = -1;
  sVar12 = 0;
  do {
    sVar4 = *psVar13;
    psVar13 = psVar13 + 1;
    if (local_3c <= sVar4) break;
    *(undefined2 *)(uVar11 + 0x14) = *puVar18;
    uVar5 = puVar18[2];
    *(ushort *)(uVar11 + 0x16) = uVar5;
    iVar14 = (int)(short)uVar5 - (int)(short)((int)(uVar17 + 1) >> 2);
    puVar18 = puVar18 + 4;
    iVar16 = (int)*(short *)(uVar11 + 0x14) - (int)(short)((int)(uVar21 + 1) >> 2);
    if (iVar16 < 0) {
      iVar16 = -iVar16;
    }
    if (iVar14 < 0) {
      iVar14 = -iVar14;
    }
    if (iVar14 < iVar16) {
      iVar16 = (iVar14 >> 1) + iVar16;
    }
    else {
      iVar16 = (iVar16 >> 1) + iVar14;
    }
    if (iVar16 < 0xc9107b8) {
      iVar14 = util_ShortFracMul_2048d0(param_1,uVar5);
      iVar16 = util_ShortFracMul_2048d0(uVar20,*(ushort *)(uVar11 + 0x14));
      iVar14 = iVar14 + iVar16;
      if (iVar14 < 0) {
        iVar14 = -iVar14;
      }
      iVar14 = (*(short *)(iVar15 + 0x86) * iVar14 >> 6) + (int)sVar4;
      if (iVar14 < local_3c) {
        local_30 = (int)sVar12;
        local_3c = iVar14;
      }
    }
    sVar12 = sVar12 + 1;
  } while (sVar12 < 0x14);
  uVar19 = 0;
  if (-1 < local_30) {
    uVar6 = *(undefined2 *)(*(int *)(iVar15 + 0xc0) + local_30 * 8);
    *(undefined2 *)(uVar11 + 0x14) = uVar6;
    uVar7 = *(undefined2 *)(*(int *)(iVar15 + 0xc0) + 4 + local_30 * 8);
    *(undefined2 *)(uVar11 + 0x16) = uVar7;
    if (bVar10) {
      *(undefined2 *)(uVar11 + 0x16) = uVar6;
      *(undefined2 *)(uVar11 + 0x14) = uVar7;
    }
    if (bVar9) {
      *(short *)(uVar11 + 0x14) = -*(short *)(uVar11 + 0x14);
    }
    if (bVar22) {
      *(short *)(uVar11 + 0x16) = -*(short *)(uVar11 + 0x16);
    }
    sVar12 = (short)((int)*(short *)(uVar11 + 0x1a) * (int)*(short *)(uVar11 + 0x16) + 0x2000 >> 0xe
                    ) +
             (short)((int)*(short *)(uVar11 + 0x18) * (int)*(short *)(uVar11 + 0x14) + 0x2000 >> 0xe
                    );
    if ((ushort)(sVar12 + 0x3ffU) < 0x7ff) {
      sVar12 = ((-1 < sVar12) - 1 & 0x8000) + 0x4000;
    }
    *(short *)(uVar11 + 0x40) = sVar12;
    iVar16 = *(int *)(uVar11 + 0x30) * 4;
    iVar15 = *(int *)((*(int **)(uVar11 + 0xc))[1] + iVar16);
    iVar14 = *(int *)((*(int **)(uVar11 + 8))[1] + iVar8 * 4);
    iVar16 = util_ShortFracMul_2048d0(*(int *)(iVar16 + **(int **)(uVar11 + 0xc)) -
                          *(int *)(**(int **)(uVar11 + 8) + iVar8 * 4),*(ushort *)(uVar11 + 0x14));
    iVar15 = util_ShortFracMul_2048d0(iVar15 - iVar14,*(ushort *)(uVar11 + 0x16));
    uVar19 = iVar16 + iVar15;
  }
  FUN_008ac1a0(uVar11,*(int **)(uVar11 + 0xc),iVar8,uVar19);
  *(undefined2 *)(uVar11 + 0x14) = uVar2;
  *(undefined2 *)(uVar11 + 0x16) = uVar1;
  *(undefined2 *)(uVar11 + 0x40) = uVar3;
  return;
}

// FUN_008ae420 @ 0x008ae420 (SporeApp(V2).c:737457)
void FUN_008ae420(undefined4 *param_1)
{
  uint *puVar1;
  byte *pbVar2;
  short sVar3;
  
  puVar1 = (uint *)param_1[8];
  pbVar2 = (byte *)*param_1;
  for (sVar3 = *(short *)(param_1 + 1) + -0xb0; -1 < sVar3; sVar3 = sVar3 + -1) {
    *puVar1 = (uint)*pbVar2;
    puVar1 = puVar1 + 1;
    pbVar2 = pbVar2 + 1;
  }
  *param_1 = pbVar2;
  param_1[8] = puVar1;
  return;
}

// FUN_008ae460 @ 0x008ae460 (SporeApp(V2).c:737478)
void FUN_008ae460(int *param_1)
{
  ushort uVar1;
  uint *puVar2;
  byte *pbVar3;
  
  uVar1 = (ushort)*(byte *)*param_1;
  pbVar3 = (byte *)*param_1 + 1;
  puVar2 = (uint *)param_1[8];
  *param_1 = (int)pbVar3;
  while (uVar1 = uVar1 - 1, -1 < (short)uVar1) {
    *puVar2 = (uint)*pbVar3;
    puVar2 = puVar2 + 1;
    pbVar3 = pbVar3 + 1;
  }
  *param_1 = (int)pbVar3;
  param_1[8] = (int)puVar2;
  return;
}

// FUN_008ae580 @ 0x008ae580 (SporeApp(V2).c:737501) [ci_lift]
void FUN_008ae580_ghidra(int param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  uVar3 = FUN_008ac370();
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  uVar1 = **(uint **)(param_1 + 0x20);
  puVar5 = *(uint **)(param_1 + 0x20) + -1;
  *(uint **)(param_1 + 0x20) = puVar5;
  uVar2 = *puVar5;
  if ((uVar3 != 0x10000) && (uVar3 != 0)) {
    iVar4 = util_FixDiv_204930(uVar1,uVar3);
    *(int *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + uVar2 * 4) = iVar4;
    return;
  }
  *(uint *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + uVar2 * 4) = uVar1;
  return;
}

// FUN_008ae600 @ 0x008ae600 (SporeApp(V2).c:737527) [ci_lift, vcall_unknown_this]
void FUN_008ae600_ghidra(int param_1)
{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  uVar1 = (**(code **)(param_1 + 0x54))(param_1,**(undefined4 **)(param_1 + 0x20));
  **(undefined4 **)(param_1 + 0x20) = uVar1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 4;
  return;
}

// FUN_008ae630 @ 0x008ae630 (SporeApp(V2).c:737541) [ci_lift, vcall_unknown_this]
void FUN_008ae630_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar1 = **(int **)(param_1 + 0x20);
  piVar2 = *(int **)(param_1 + 0x10);
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    uVar3 = (**(code **)(param_1 + 0x4c))
                      (param_1,*(undefined4 *)(piVar2[2] + iVar1 * 4),
                       *(undefined4 *)(piVar2[3] + iVar1 * 4));
    **(undefined4 **)(param_1 + 0x20) = uVar3;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 4;
    return;
  }
  uVar3 = (**(code **)(param_1 + 0x48))
                    (param_1,*(undefined4 *)(*piVar2 + iVar1 * 4),
                     *(undefined4 *)(piVar2[1] + iVar1 * 4));
  **(undefined4 **)(param_1 + 0x20) = uVar3;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 4;
  return;
}

// FUN_008ae690 @ 0x008ae690 (SporeApp(V2).c:737569) [ci_lift, vcall_unknown_this]
void FUN_008ae690_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar1 = **(int **)(param_1 + 0x20);
  piVar3 = *(int **)(param_1 + 0x20) + -1;
  *(int **)(param_1 + 0x20) = piVar3;
  iVar2 = *piVar3;
  piVar3 = *(int **)(param_1 + 0x10);
  iVar4 = (**(code **)(param_1 + 0x48))
                    (param_1,*(undefined4 *)(*piVar3 + iVar2 * 4),
                     *(undefined4 *)(piVar3[1] + iVar2 * 4));
  (**(code **)(param_1 + 0x44))(param_1,piVar3,iVar2,iVar1 - iVar4);
  if (piVar3 == *(int **)(param_1 + 0x24)) {
    *(undefined4 *)(piVar3[2] + iVar2 * 4) = *(undefined4 *)(*piVar3 + iVar2 * 4);
    *(undefined4 *)(piVar3[3] + iVar2 * 4) = *(undefined4 *)(piVar3[1] + iVar2 * 4);
  }
  return;
}

// FUN_008ae6f0 @ 0x008ae6f0 (SporeApp(V2).c:737596) [ci_lift, vcall_unknown_this]
void FUN_008ae6f0_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  
  iVar1 = *(int *)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0x20);
  piVar7 = (int *)(iVar2 + -4);
  iVar3 = *(int *)(iVar2 + -8);
  iVar4 = *piVar7;
  piVar5 = *(int **)(param_1 + 8);
  if ((*(int *)(param_1 + 4) - 1U & 1) != 0) {
    uVar6 = (**(code **)(param_1 + 0x4c))
                      (param_1,(int)*(short *)(piVar5[4] + iVar3 * 2) -
                               (int)*(short *)(*(int *)(*(int *)(param_1 + 0xc) + 0x10) + iVar4 * 2)
                       ,(int)*(short *)(piVar5[5] + iVar3 * 2) -
                        (int)*(short *)(*(int *)(*(int *)(param_1 + 0xc) + 0x14) + iVar4 * 2));
    uVar6 = (**(code **)(iVar1 + 0x98))(iVar1,uVar6);
    *(undefined4 *)(iVar2 + -8) = uVar6;
    *(int **)(param_1 + 0x20) = piVar7;
    return;
  }
  uVar6 = (**(code **)(param_1 + 0x48))
                    (param_1,*(int *)(*piVar5 + iVar3 * 4) -
                             *(int *)(**(int **)(param_1 + 0xc) + iVar4 * 4),
                     *(int *)(piVar5[1] + iVar3 * 4) -
                     *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 4) + iVar4 * 4));
  *(undefined4 *)(iVar2 + -8) = uVar6;
  *(int **)(param_1 + 0x20) = piVar7;
  return;
}

// FUN_008ae7a0 @ 0x008ae7a0 (SporeApp(V2).c:737636) [ci_lift]
void FUN_008ae7a0_ghidra(int param_1)
{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(ushort *)(*(int *)(param_1 + 0x28) + 0xc);
  if (*(char *)(*(int *)(param_1 + 0x28) + 0xb6) == '\0') {
    uVar2 = FUN_008ac370();
    iVar3 = util_FixDiv((uint)uVar1 * 2,uVar2);
    uVar1 = (ushort)(iVar3 + 1 >> 1);
  }
  **(uint **)(param_1 + 0x20) = (uint)uVar1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 4;
  return;
}

// FUN_008aea40 @ 0x008aea40 (SporeApp(V2).c:737656)
void FUN_008aea40(int param_1)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar1 = *(uint **)(param_1 + 0x20);
  uVar3 = puVar1[-1];
  iVar2 = *(int *)(param_1 + 4);
  puVar4 = puVar1 + -1;
  switch(iVar2) {
  case 0x56: ;
  case 0x57: ;
    uVar3 = fnt_RoundToHalfGrid(param_1,uVar3,0);
    uVar3 = (int)uVar3 >> 6;
    if (iVar2 == 0x56) {
      uVar3 = uVar3 + 1;
    }
    *puVar4 = ~uVar3 & 1;
    *(uint **)(param_1 + 0x20) = puVar1;
    return;
  default: ;
    goto switchD_008aea62_caseD_58;
  case 0x5c: ;
    *puVar4 = (uint)(uVar3 == 0);
    *(uint **)(param_1 + 0x20) = puVar1;
    return;
  case 100: ;
    if ((int)uVar3 < 1) goto switchD_008aea62_caseD_65;
    break;
  case 0x65: ;
switchD_008aea62_caseD_65: ;
    *puVar4 = -uVar3;
    *(uint **)(param_1 + 0x20) = puVar1;
    return;
  case 0x67: ;
    uVar3 = uVar3 + 0x3f;
  case 0x66: ;
    uVar3 = uVar3 & 0xffffffc0;
  }
  *puVar4 = uVar3;
  puVar4 = puVar1;
switchD_008aea62_caseD_58: ;
  *(uint **)(param_1 + 0x20) = puVar4;
  return;
}

// FUN_008aeb00 @ 0x008aeb00 (SporeApp(V2).c:737707) [ci_lift, regvars]
void FUN_008aeb00_ghidra(void)
{
  int iVar1;
  byte *pbVar2;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[1];
  pbVar2 = (byte *)*unaff_ESI;
  switch(iVar1) {
  case 0x40: ;
    *unaff_ESI = (int)(pbVar2 + *pbVar2 + 1);
    return;
  case 0x41: ;
    *unaff_ESI = (int)(pbVar2 + (uint)*pbVar2 * 2 + 1);
    return;
  case 0xb0: ;
  case 0xb1: ;
  case 0xb2: ;
  case 0xb3: ;
  case 0xb4: ;
  case 0xb5: ;
  case 0xb6: ;
  case 0xb7: ;
    *unaff_ESI = (int)(pbVar2 + iVar1 + -0xaf);
    return;
  case 0xb8: ;
  case 0xb9: ;
  case 0xba: ;
  case 0xbb: ;
  case 0xbc: ;
  case 0xbd: ;
  case 0xbe: ;
  case 0xbf: ;
    pbVar2 = pbVar2 + iVar1 * 2 + -0x16e;
  }
  *unaff_ESI = (int)pbVar2;
  return;
}

// FUN_008aebe0 @ 0x008aebe0 (SporeApp(V2).c:737749) [ci_lift]
void FUN_008aebe0_ghidra(undefined4 *param_1)
{
  uint uVar1;
  int iVar2;
  
  param_1[8] = param_1[8] + -4;
  if (*(int *)param_1[8] == 0) {
    iVar2 = 1;
    do {
      uVar1 = (uint)*(byte *)*param_1;
      param_1[1] = uVar1;
      *param_1 = (byte *)*param_1 + 1;
      if (uVar1 == 0x1b) {
        if (iVar2 == 1) {
          return;
        }
      }
      else if (uVar1 == 0x58) {
        iVar2 = iVar2 + 1;
      }
      else if (uVar1 == 0x59) {
        iVar2 = iVar2 + -1;
      }
      else {
        FUN_008aeb00();
      }
    } while (iVar2 != 0);
  }
  return;
}

// FUN_008aec30 @ 0x008aec30 (SporeApp(V2).c:737783) [ci_lift]
void FUN_008aec30_ghidra(undefined4 *param_1)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = 1;
  do {
    uVar1 = (uint)*(byte *)*param_1;
    param_1[1] = uVar1;
    *param_1 = (byte *)*param_1 + 1;
    if (uVar1 == 0x58) {
      iVar2 = iVar2 + 1;
    }
    else if (uVar1 == 0x59) {
      iVar2 = iVar2 + -1;
    }
    else {
      FUN_008aeb00();
    }
  } while (iVar2 != 0);
  return;
}

// fnt_Round @ 0x008aecf0 (SporeApp(V2).c:737809) [vcall_this]
void fnt_Round(int param_1)
{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  uVar1 = (**(code **)(*(int *)(param_1 + 0x28) + 0x70))
                    ((void *)(param_1 + 0x28), param_1,**(undefined4 **)(param_1 + 0x20),0);
  **(undefined4 **)(param_1 + 0x20) = uVar1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 4;
  return;
}

// FUN_008aed30 @ 0x008aed30 (SporeApp(V2).c:737824) [ci_lift, code_label, vcall_unknown_this]
void FUN_008aed30_ghidra(int param_1)
{
  extern uint LAB_008aee59();
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = *(int *)(param_1 + 0x28);
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar1 = *(int *)(param_1 + 0x30);
  piVar2 = *(int **)(param_1 + 0xc);
  iVar3 = **(int **)(param_1 + 0x20);
  piVar4 = *(int **)(param_1 + 8);
  if ((piVar4 == *(int **)(param_1 + 0x24)) || (piVar2 == *(int **)(param_1 + 0x24))) {
    iVar6 = (**(code **)(param_1 + 0x4c))
                      (param_1,*(int *)(piVar2[2] + iVar3 * 4) - *(int *)(piVar4[2] + iVar1 * 4),
                       *(int *)(piVar2[3] + iVar3 * 4) - *(int *)(piVar4[3] + iVar1 * 4));
  }
  else {
    uVar5 = (**(code **)(param_1 + 0x4c))
                      (param_1,(int)*(short *)(piVar2[4] + iVar3 * 2) -
                               (int)*(short *)(piVar4[4] + iVar1 * 2),
                       (int)*(short *)(piVar2[5] + iVar3 * 2) -
                       (int)*(short *)(piVar4[5] + iVar1 * 2));
    iVar6 = (**(code **)(iVar9 + 0x98))(iVar9,uVar5);
  }
  if (*(int *)(iVar9 + 0x5c) != 0) {
    iVar8 = *(int *)(param_1 + 0x28);
    iVar7 = (**(code **)(param_1 + 0x58))(param_1);
    if (iVar6 < 0) {
      iVar10 = -iVar6 - iVar7;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      iVar6 = -iVar6;
      if (iVar10 < *(int *)(iVar8 + 0x5c)) {
        iVar6 = iVar7;
      }
      iVar6 = -iVar6;
    }
    else {
      iVar10 = iVar6 - iVar7;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar10 < *(int *)(iVar8 + 0x5c)) {
        iVar6 = iVar7;
      }
    }
  }
  iVar8 = iVar6;
  if ((*(byte *)(param_1 + 4) & 4) != 0) {
    iVar8 = (**(code **)(iVar9 + 0x70))(param_1,iVar6,0);
  }
  if ((*(byte *)(param_1 + 4) & 8) != 0) {
    iVar9 = *(int *)(iVar9 + 0x6c);
    if (iVar6 < 0) {
      iVar9 = -iVar9;
      if (iVar8 <= iVar9) goto LAB_008aee59;
    }
    else if (iVar9 <= iVar8) goto LAB_008aee59;
    iVar8 = iVar9;
  }
LAB_008aee59: ;
  iVar9 = (**(code **)(param_1 + 0x48))
                    (param_1,*(int *)(*piVar2 + iVar3 * 4) -
                             *(int *)(**(int **)(param_1 + 8) + iVar1 * 4),
                     *(int *)(piVar2[1] + iVar3 * 4) -
                     *(int *)(*(int *)(*(int *)(param_1 + 8) + 4) + iVar1 * 4));
  (**(code **)(param_1 + 0x44))(param_1,piVar2,iVar3,iVar8 - iVar9);
  *(int *)(param_1 + 0x34) = iVar1;
  *(int *)(param_1 + 0x38) = iVar3;
  if ((*(byte *)(param_1 + 4) & 0x10) != 0) {
    *(int *)(param_1 + 0x30) = iVar3;
  }
  return;
}

// FUN_008aeeb0 @ 0x008aeeb0 (SporeApp(V2).c:737911) [ci_lift, code_label, vcall_unknown_this]
void FUN_008aeeb0_ghidra(int param_1)
{
  extern uint LAB_008af0fc();
  extern uint LAB_010cca50();
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  uVar8 = *(uint *)(param_1 + 4);
  piVar2 = *(int **)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x28);
  uVar4 = (**(code **)(param_1 + 0x54))(param_1,**(undefined4 **)(param_1 + 0x20));
  if (*(int *)(iVar3 + 0x5c) != 0) {
    iVar7 = *(int *)(param_1 + 0x28);
    uVar5 = (**(code **)(param_1 + 0x58))(param_1);
    if ((int)uVar4 < 0) {
      iVar9 = -uVar4 - uVar5;
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      uVar4 = -uVar4;
      if (iVar9 < *(int *)(iVar7 + 0x5c)) {
        uVar4 = uVar5;
      }
      uVar4 = -uVar4;
    }
    else {
      iVar9 = uVar4 - uVar5;
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (iVar9 < *(int *)(iVar7 + 0x5c)) {
        uVar4 = uVar5;
      }
    }
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar9 = **(int **)(param_1 + 0x20);
  iVar7 = *(int *)(param_1 + 0x30);
  *(int *)(param_1 + 0x34) = iVar7;
  *(int *)(param_1 + 0x38) = iVar9;
  if ((uVar8 & 0x10) != 0) {
    *(int *)(param_1 + 0x30) = iVar9;
  }
  if (piVar2 == *(int **)(param_1 + 0x24)) {
    iVar6 = util_ShortFracMul_2048d0(uVar4,*(ushort *)(param_1 + 0x14));
    *(int *)(piVar2[2] + iVar9 * 4) = iVar6 + *(int *)(piVar1[2] + iVar7 * 4);
    *(undefined4 *)(*piVar2 + iVar9 * 4) = *(undefined4 *)(piVar2[2] + iVar9 * 4);
    iVar6 = util_ShortFracMul_2048d0(uVar4,*(ushort *)(param_1 + 0x16));
    *(int *)(piVar2[3] + iVar9 * 4) = iVar6 + *(int *)(piVar1[3] + iVar7 * 4);
    *(undefined4 *)(piVar2[1] + iVar9 * 4) = *(undefined4 *)(piVar2[3] + iVar9 * 4);
  }
  iVar7 = iVar7 * 4;
  if (*(code **)(param_1 + 0x4c) == FUN_008ac360) {
    uVar5 = *(int *)(piVar2[2] + iVar9 * 4) - *(int *)(piVar1[2] + iVar7);
  }
  else if (*(code **)(param_1 + 0x4c) == (code *)&LAB_010cca50) {
    uVar5 = *(int *)(piVar2[3] + iVar9 * 4) - *(int *)(piVar1[3] + iVar7);
  }
  else {
    uVar5 = (**(code **)(param_1 + 0x4c))
                      (param_1,*(int *)(piVar2[2] + iVar9 * 4) - *(int *)(piVar1[2] + iVar7),
                       *(int *)(piVar2[3] + iVar9 * 4) - *(int *)(piVar1[3] + iVar7));
  }
  if (*(code **)(param_1 + 0x48) == FUN_008ac360) {
    iVar7 = *(int *)(*piVar2 + iVar9 * 4) - *(int *)(iVar7 + *piVar1);
  }
  else if (*(code **)(param_1 + 0x48) == (code *)&LAB_010cca50) {
    iVar7 = *(int *)(piVar2[1] + iVar9 * 4) - *(int *)(piVar1[1] + iVar7);
  }
  else {
    iVar7 = (**(code **)(param_1 + 0x48))
                      (param_1,*(int *)(*piVar2 + iVar9 * 4) - *(int *)(iVar7 + *piVar1),
                       *(int *)(piVar2[1] + iVar9 * 4) - *(int *)(piVar1[1] + iVar7));
  }
  if ((*(char *)(iVar3 + 0x8a) != '\0') && ((int)(uVar5 ^ uVar4) < 0)) {
    uVar4 = -uVar4;
  }
  if ((uVar8 & 4) != 0) {
    iVar6 = uVar4 - uVar5;
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (*(int *)(iVar3 + 0x58) < iVar6) {
      uVar4 = uVar5;
    }
    uVar4 = (**(code **)(iVar3 + 0x70))(param_1,uVar4,0);
  }
  if ((uVar8 & 8) != 0) {
    uVar8 = *(uint *)(iVar3 + 0x6c);
    if ((int)uVar5 < 0) {
      uVar8 = -uVar8;
      if ((int)uVar4 <= (int)uVar8) goto LAB_008af0fc;
    }
    else if ((int)uVar8 <= (int)uVar4) goto LAB_008af0fc;
    uVar4 = uVar8;
  }
LAB_008af0fc: ;
  (**(code **)(param_1 + 0x44))(param_1,piVar2,iVar9,uVar4 - iVar7);
  return;
}

// FUN_008af1d0 @ 0x008af1d0 (SporeApp(V2).c:738022)
void FUN_008af1d0(int param_1)
{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  short sVar7;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar3 = **(int **)(param_1 + 0x20);
  iVar4 = *(int *)(*(int *)(param_1 + 0x28) + 0x90);
  iVar5 = *(int *)(iVar4 + iVar3 * 8);
  iVar4 = iVar4 + iVar3 * 8;
  iVar3 = *(int *)(*(int *)(param_1 + 0x28) + 0x9c + (uint)*(ushort *)(iVar4 + 6) * 4);
  uVar2 = *(ushort *)(iVar4 + 4);
  piVar1 = *(int **)(param_1 + 0x20) + -1;
  *(int **)(param_1 + 0x20) = piVar1;
  sVar7 = (short)*piVar1;
  pcVar6 = *(code **)(param_1 + 0x50);
  while (sVar7 = sVar7 + -1, -1 < sVar7) {
    (*pcVar6)(param_1,iVar5 + iVar3,(uint)uVar2 + iVar5 + iVar3);
  }
  return;
}

// FUN_008af3d0 @ 0x008af3d0 (SporeApp(V2).c:738052) [ci_lift, regvars]
void FUN_008af3d0_ghidra(undefined *param_1, int param_2_)
{
  short param_2 = (short)param_2_;
  uint uVar1;
  uint uVar2;
  int iVar3;
  int unaff_ESI;
  uint uVar4;
  
  *(int *)(unaff_ESI + 0x20) = *(int *)(unaff_ESI + 0x20) + -4;
  iVar3 = **(int **)(unaff_ESI + 0x20);
  uVar1 = iVar3 * 2;
  *(int **)(unaff_ESI + 0x20) = *(int **)(unaff_ESI + 0x20) + iVar3 * -2;
  uVar4 = (uint)*(ushort *)(*(int *)(unaff_ESI + 0x28) + 0xc);
  if (*(char *)(*(int *)(unaff_ESI + 0x28) + 0xb6) == '\0') {
    uVar2 = FUN_008ac370();
    iVar3 = util_FixDiv(uVar4 * 2,uVar2);
    uVar4 = iVar3 + 1 >> 1;
  }
  if (uVar4 - (int)param_2 < 0x10) {
    uVar2 = (uVar4 - (int)param_2) * 0x10;
    iVar3 = 0;
    uVar4 = uVar1;
    while (uVar4 = (int)uVar4 >> 1 & 0xfffffffe, 2 < (int)uVar4) {
      if ((int)(*(uint *)(*(int *)(unaff_ESI + 0x20) + (uVar4 + iVar3) * 4) & 0xfffffff0) <
          (int)uVar2) {
        iVar3 = uVar4 + iVar3;
      }
    }
    for (; iVar3 < (int)uVar1; iVar3 = iVar3 + 2) {
      uVar4 = *(uint *)(*(int *)(unaff_ESI + 0x20) + iVar3 * 4) & 0xfffffff0;
      if (uVar4 == uVar2) {
        (*(code *)param_1)();
      }
      else if ((int)uVar2 < (int)uVar4) {
        return;
      }
    }
  }
  return;
}

// FUN_008af4a0 @ 0x008af4a0 (SporeApp(V2).c:738096) [ci_lift]
void FUN_008af4a0_ghidra(int param_1)
{
  FUN_008af3d0(*(undefined **)(param_1 + 0x44),*(short *)(*(int *)(param_1 + 0x28) + 0x82));
  return;
}

// FUN_008af4d0 @ 0x008af4d0 (SporeApp(V2).c:738105) [ci_lift]
void FUN_008af4d0_ghidra(int param_1)
{
  FUN_008af3d0(*(undefined **)(param_1 + 0x44),*(short *)(*(int *)(param_1 + 0x28) + 0x82) + 0x10);
  return;
}

// FUN_008af500 @ 0x008af500 (SporeApp(V2).c:738114) [ci_lift]
void FUN_008af500_ghidra(int param_1)
{
  FUN_008af3d0(*(undefined **)(param_1 + 0x44),*(short *)(*(int *)(param_1 + 0x28) + 0x82) + 0x20);
  return;
}

// FUN_008af530 @ 0x008af530 (SporeApp(V2).c:738123) [ci_lift]
void FUN_008af530_ghidra(int param_1)
{
  FUN_008af3d0(FUN_008ac460,*(short *)(*(int *)(param_1 + 0x28) + 0x82));
  return;
}

// FUN_008af560 @ 0x008af560 (SporeApp(V2).c:738132) [ci_lift]
void FUN_008af560_ghidra(int param_1)
{
  FUN_008af3d0(FUN_008ac460,*(short *)(*(int *)(param_1 + 0x28) + 0x82) + 0x10);
  return;
}

// FUN_008af5a0 @ 0x008af5a0 (SporeApp(V2).c:738141) [ci_lift]
void FUN_008af5a0_ghidra(int param_1)
{
  FUN_008af3d0(FUN_008ac460,*(short *)(*(int *)(param_1 + 0x28) + 0x82) + 0x20);
  return;
}

// FUN_008af5e0 @ 0x008af5e0 (SporeApp(V2).c:738150)
void FUN_008af5e0(int param_1)
{
  *(undefined ***)(param_1 + 0x8c) = &PTR_LAB_01432300;
  *(undefined **)(param_1 + 0xc0) = &DAT_01432238;
  *(undefined **)(param_1 + 0xc4) = &DAT_014322d8;
  return;
}

// FUN_008af670 @ 0x008af670 (SporeApp(V2).c:738161)
uint FUN_008af670(int *param_1, undefined2 *param_2, short *param_3)
{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  short sVar11;
  uint uVar12;
  
  if (*param_1 == 0) {
    iVar8 = param_1[0x87];
    param_1[0x87] = iVar8 + 1;
    iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
    if (iVar8 < 0) {
      PrimeT2KInputStream(param_1[0x8b],0x2728);
      bVar2 = 0;
    }
    else {
      bVar2 = *(byte *)(param_1 + 3);
    }
  }
  else if (param_1[1] == 0) {
    bVar2 = *(byte *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  else {
    if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
      FUN_008cc0b0(param_1);
    }
    bVar2 = *(byte *)((param_1[0x87] - param_1[0x86]) + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  if (*param_1 == 0) {
    iVar8 = param_1[0x87];
    param_1[0x87] = iVar8 + 1;
    iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
    if (iVar8 < 0) {
      PrimeT2KInputStream(param_1[0x8b],0x2728);
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined1)param_1[3];
    }
  }
  else if (param_1[1] == 0) {
    uVar3 = *(undefined1 *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  else {
    if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
      FUN_008cc0b0(param_1);
    }
    uVar3 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  bVar1 = bVar2 >> 6;
  uVar12 = CONCAT11(bVar2,uVar3) & 0x3fff;
  if (uVar12 < 0x898) {
    if (((CONCAT11(bVar2,uVar3) & 0x3fff) == 0) && (bVar1 < 2)) {
      if (*param_1 == 0) {
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          PrimeT2KInputStream(param_1[0x8b],0x2728);
          uVar3 = 0;
        }
        else {
          uVar3 = (undefined1)param_1[3];
        }
      }
      else if (param_1[1] == uVar12) {
        uVar3 = *(undefined1 *)(param_1[0x87] + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      else {
        if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
          FUN_008cc0b0(param_1);
        }
        uVar3 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      if (*param_1 == 0) {
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          PrimeT2KInputStream(param_1[0x8b],0x2728);
          uVar4 = 0;
        }
        else {
          uVar4 = (undefined1)param_1[3];
        }
      }
      else {
        iVar8 = param_1[0x87];
        if (param_1[1] == 0) {
          uVar4 = *(undefined1 *)(iVar8 + *param_1);
          param_1[0x87] = iVar8 + 1;
        }
        else {
          if ((uint)param_1[0x85] < (iVar8 - param_1[0x86]) + 1U) {
            FUN_008cc0b0(param_1);
          }
          uVar4 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
          param_1[0x87] = param_1[0x87] + 1;
        }
      }
      if (*param_1 == 0) {
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          PrimeT2KInputStream(param_1[0x8b],0x2728);
          uVar5 = 0;
        }
        else {
          uVar5 = (undefined1)param_1[3];
        }
      }
      else if (param_1[1] == 0) {
        uVar5 = *(undefined1 *)(param_1[0x87] + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      else {
        if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
          FUN_008cc0b0(param_1);
        }
        uVar5 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      if (*param_1 == 0) {
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          PrimeT2KInputStream(param_1[0x8b],0x2728);
          uVar6 = 0;
        }
        else {
          uVar6 = (undefined1)param_1[3];
        }
      }
      else if (param_1[1] == 0) {
        uVar6 = *(undefined1 *)(param_1[0x87] + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      else {
        if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
          FUN_008cc0b0(param_1);
        }
        uVar6 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      *param_2 = CONCAT11(uVar3,uVar4);
      *param_3 = CONCAT11(uVar5,uVar6);
      return (uint)(bVar1 == 0);
    }
    uVar9 = 0;
  }
  else if (uVar12 < 0x313c) {
    iVar8 = (int)(short)((short)uVar12 + -0x898);
    uVar12 = iVar8 / 0x66 + 1;
    uVar9 = iVar8 % 0x66 + 1;
  }
  else {
    iVar8 = *param_1;
    if (uVar12 < 0x393c) {
      if (iVar8 == 0) {
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          PrimeT2KInputStream(param_1[0x8b],0x2728);
          bVar2 = 0;
        }
        else {
          bVar2 = *(byte *)(param_1 + 3);
        }
      }
      else if (param_1[1] == 0) {
        bVar2 = *(byte *)(param_1[0x87] + iVar8);
        param_1[0x87] = param_1[0x87] + 1;
      }
      else {
        if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
          FUN_008cc0b0(param_1);
        }
        bVar2 = *(byte *)((param_1[0x87] - param_1[0x86]) + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      uVar9 = (uVar12 - 0x313c) * 0x100 | (uint)bVar2;
      uVar12 = uVar9 / 0x2d4 + 1;
      uVar9 = uVar9 % 0x2d4 + 1;
    }
    else {
      if (iVar8 == 0) {
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          PrimeT2KInputStream(param_1[0x8b],0x2728);
          bVar2 = 0;
        }
        else {
          bVar2 = *(byte *)(param_1 + 3);
        }
      }
      else if (param_1[1] == 0) {
        bVar2 = *(byte *)(param_1[0x87] + iVar8);
        param_1[0x87] = param_1[0x87] + 1;
      }
      else {
        if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
          FUN_008cc0b0(param_1);
        }
        bVar2 = *(byte *)((param_1[0x87] - param_1[0x86]) + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      if (*param_1 == 0) {
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          PrimeT2KInputStream(param_1[0x8b],0x2728);
          bVar7 = 0;
        }
        else {
          bVar7 = *(byte *)(param_1 + 3);
        }
      }
      else if (param_1[1] == 0) {
        bVar7 = *(byte *)(param_1[0x87] + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      else {
        if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
          FUN_008cc0b0(param_1);
        }
        bVar7 = *(byte *)((param_1[0x87] - param_1[0x86]) + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      uVar9 = ((uint)bVar2 | (uVar12 - 0x393c) * 0x100) << 8 | (uint)bVar7;
      uVar12 = uVar9 / 0x299a;
      uVar9 = uVar9 % 0x299a;
    }
  }
  uVar10 = 0;
  sVar11 = 0;
  switch(bVar1) {
  case 0: ;
    uVar10 = uVar12;
    sVar11 = (short)uVar9;
    break;
  case 1: ;
    uVar9 = -uVar9;
    goto LAB_008afd18;
  case 2: ;
    uVar10 = -uVar12;
    sVar11 = -(short)uVar9;
    break;
  case 3: ;
    uVar12 = -uVar12;
LAB_008afd18: ;
    uVar10 = uVar9;
    sVar11 = (short)uVar12;
  }
  *param_2 = (short)((int)uVar10 >> 1);
  *param_3 = sVar11;
  return 1 - (uVar10 & 1);
}

// FUN_008afd50 @ 0x008afd50 (SporeApp(V2).c:738442)
void FUN_008afd50(int *param_1, int param_2_)
{
  short param_2 = (short)param_2_;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  short sVar4;
  
  if ((short)param_1[1] < param_2) {
    *(short *)(param_1 + 1) = param_2;
    puVar3 = tsi_AllocMem_1c6320(*param_1,param_2 * 4);
    sVar4 = 0;
    iVar1 = (int)puVar3 + param_2 * 2;
    if (0 < *(short *)((int)param_1 + 0x36)) {
      do {
        iVar2 = sVar4 * 2;
        *(undefined2 *)(iVar2 + (int)puVar3) = *(undefined2 *)(iVar2 + param_1[0xf]);
        sVar4 = sVar4 + 1;
        *(undefined2 *)(iVar2 + iVar1) = *(undefined2 *)(iVar2 + param_1[0x10]);
      } while (sVar4 < *(short *)((int)param_1 + 0x36));
    }
    if ((int *)param_1[0xf] != param_1 + 5) {
      FUN_008d1440(*param_1,param_1[0xf]);
    }
    param_1[0xf] = (int)puVar3;
    param_1[0x10] = iVar1;
  }
  return;
}

// FUN_008afde0 @ 0x008afde0 (SporeApp(V2).c:738474)
void FUN_008afde0(int *param_1)
{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  
  if (((short)param_1[0xe] != 0) &&
     ((sVar3 = *(short *)((int)param_1 + 0x36), sVar3 < 1 ||
      ((int)*(short *)(param_1[0x10] + -2 + sVar3 * 2) != (short)param_1[0xe] + -1)))) {
    FUN_008afd50(param_1,sVar3 + 2);
    if ((short)param_1[0xe] < 1) {
      *(undefined2 *)(param_1[0x10] + *(short *)((int)param_1 + 0x36) * 2) = 0;
    }
    else {
      *(short *)(param_1[0x10] + *(short *)((int)param_1 + 0x36) * 2) = (short)param_1[0xe] + -1;
    }
    *(short *)((int)param_1 + 0x36) = *(short *)((int)param_1 + 0x36) + 1;
    sVar3 = 0;
    sVar5 = 0;
    if (0 < *(short *)((int)param_1 + 0x36)) {
      do {
        *(short *)(sVar5 * 2 + param_1[0xf]) = sVar3;
        sVar3 = *(short *)(param_1[0x10] + sVar5 * 2) + 1;
        sVar5 = sVar5 + 1;
      } while (sVar5 < *(short *)((int)param_1 + 0x36));
    }
    sVar3 = (short)param_1[0xe];
    if (0 < sVar3) {
      iVar4 = *(short *)((int)param_1 + 0x36) * 2;
      sVar5 = *(short *)(param_1[0xf] + -2 + iVar4);
      psVar1 = (short *)(param_1[0x10] + -2 + iVar4);
      sVar2 = *psVar1;
      if (sVar5 < sVar2) {
        iVar6 = (int)sVar5;
        iVar4 = (int)sVar2;
        if (((*(short *)(param_1[0x11] + iVar6 * 2) == *(short *)(param_1[0x11] + iVar4 * 2)) &&
            (*(short *)(param_1[0x12] + iVar6 * 2) == *(short *)(param_1[0x12] + iVar4 * 2))) &&
           (*(char *)(param_1[0x13] + iVar6) == *(char *)(param_1[0x13] + iVar4))) {
          *(short *)(param_1 + 0xe) = sVar3 + -1;
          *psVar1 = sVar3 + -2;
        }
      }
    }
  }
  return;
}

// FUN_008afee0 @ 0x008afee0 (SporeApp(V2).c:738527)
void FUN_008afee0(int *param_1, int param_2, uint param_3, uint param_4, uint param_5)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  short *psVar6;
  short sVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  uint local_20;
  uint local_1c;
  
  piVar8 = (int *)*param_1;
  if (piVar8 != (int *)0x0) {
    iVar17 = (int)*(short *)(param_2 + 0x38) + (int)(short)piVar8[0xe];
    iVar9 = iVar17 + 4;
    iVar10 = (int)*(short *)(param_2 + 0x36) + (int)*(short *)((int)piVar8 + 0x36);
    puVar11 = tsi_AllocMem_1c6320(*piVar8,iVar9 * 0xd);
    puVar1 = puVar11 + iVar9;
    iVar2 = (int)(puVar1 + iVar9) + iVar9 * 2;
    iVar3 = iVar2 + iVar9 * 2;
    puVar12 = tsi_AllocMem_1c6320(*piVar8,iVar10 * 4);
    iVar4 = (int)puVar12 + iVar10 * 2;
    iVar13 = 0;
    piVar8[2] = (int)(short)iVar17;
    *(short *)(piVar8 + 1) = (short)iVar10;
    if (0 < (short)piVar8[0xe]) {
      do {
        *(undefined4 *)(((int)puVar11 - (int)puVar1) + (int)(puVar1 + iVar13)) =
             *(undefined4 *)(piVar8[0x14] + iVar13 * 4);
        puVar1[iVar13] = *(undefined4 *)(piVar8[0x15] + iVar13 * 4);
        *(undefined1 *)(iVar3 + iVar13) = *(undefined1 *)(iVar13 + piVar8[0x13]);
        iVar13 = iVar13 + 1;
      } while (iVar13 < (short)piVar8[0xe]);
    }
    if ((param_3 & 0x200) == 0) {
      puVar11[iVar17] = *(undefined4 *)(piVar8[0x14] + (short)piVar8[0xe] * 4);
      puVar1[iVar17] = *(undefined4 *)(piVar8[0x15] + (short)piVar8[0xe] * 4);
      puVar11[iVar17 + 1] = *(undefined4 *)(piVar8[0x14] + 4 + (short)piVar8[0xe] * 4);
      puVar1[iVar17 + 1] = *(undefined4 *)(piVar8[0x15] + 4 + (short)piVar8[0xe] * 4);
    }
    if ((param_3 & 2) == 0) {
      local_20 = *(int *)(piVar8[0x14] + param_4 * 4) -
                 *(int *)(*(int *)(param_2 + 0x50) + param_5 * 4);
      local_1c = *(int *)(piVar8[0x15] + param_4 * 4) -
                 *(int *)(*(int *)(param_2 + 0x54) + param_5 * 4);
    }
    else {
      local_20 = param_4;
      local_1c = param_5;
      if ((param_3 & 4) != 0) {
        local_20 = param_4 + 0x20 & 0xffffffc0;
        local_1c = param_5 + 0x20 & 0xffffffc0;
      }
    }
    iVar15 = (int)(short)piVar8[0xe];
    iVar13 = 0;
    if (iVar15 < iVar17) {
      piVar16 = puVar1 + iVar15;
      do {
        *(uint *)((int)piVar16 + ((int)puVar11 - (int)puVar1)) =
             *(int *)(*(int *)(param_2 + 0x50) + iVar13 * 4) + local_20;
        *piVar16 = *(int *)(*(int *)(param_2 + 0x54) + iVar13 * 4) + local_1c;
        *(undefined1 *)(iVar15 + iVar3) = *(undefined1 *)(iVar13 + *(int *)(param_2 + 0x4c));
        iVar15 = iVar15 + 1;
        piVar16 = piVar16 + 1;
        iVar13 = iVar13 + 1;
      } while (iVar15 < iVar17);
    }
    iVar13 = 0;
    if (0 < *(short *)((int)piVar8 + 0x36)) {
      do {
        puVar5 = (undefined2 *)(iVar4 + iVar13 * 2);
        *(undefined2 *)(((int)puVar12 - iVar4) + (int)puVar5) =
             *(undefined2 *)(piVar8[0xf] + iVar13 * 2);
        *puVar5 = *(undefined2 *)(piVar8[0x10] + iVar13 * 2);
        iVar13 = iVar13 + 1;
      } while (iVar13 < *(short *)((int)piVar8 + 0x36));
    }
    if (*(short *)((int)piVar8 + 0x36) < iVar10) {
      iVar13 = 0;
      local_1c = iVar10 - *(short *)((int)piVar8 + 0x36);
      psVar14 = (short *)(iVar4 + *(short *)((int)piVar8 + 0x36) * 2);
      do {
        *(short *)((int)psVar14 + ((int)puVar12 - iVar4)) =
             *(short *)(iVar13 + *(int *)(param_2 + 0x3c)) + (short)piVar8[0xe];
        psVar6 = (short *)(iVar13 + *(int *)(param_2 + 0x40));
        iVar13 = iVar13 + 2;
        local_1c = local_1c + -1;
        *psVar14 = *psVar6 + (short)piVar8[0xe];
        psVar14 = psVar14 + 1;
      } while (local_1c != 0);
    }
    iVar13 = *piVar8;
    *(short *)(piVar8 + 0xe) = (short)iVar17;
    *(short *)((int)piVar8 + 0x36) = (short)iVar10;
    if (piVar8[0x14] == *(int *)(iVar13 + 0x54)) {
      *(undefined4 *)(iVar13 + 0x8c) = 1;
    }
    else {
      FUN_008d1440(iVar13,piVar8[0x14]);
    }
    if ((int *)piVar8[0xf] != piVar8 + 5) {
      FUN_008d1440(*piVar8,piVar8[0xf]);
    }
    piVar8[0x14] = (int)puVar11;
    piVar8[0x15] = (int)puVar1;
    piVar8[0x11] = (int)(puVar1 + iVar9);
    piVar8[0x12] = iVar2;
    piVar8[0x13] = iVar3;
    piVar8[0xf] = (int)puVar12;
    piVar8[0x10] = iVar4;
    *(undefined2 *)(piVar8 + 0xd) = *(undefined2 *)(param_2 + 0x34);
    return;
  }
  if ((param_3 & 2) != 0) {
    if ((param_3 & 4) != 0) {
      param_4 = param_4 + 0x20 & 0xffffffc0;
      param_5 = param_5 + 0x20 & 0xffffffc0;
    }
    if ((param_4 != 0) || (param_5 != 0)) {
      sVar7 = *(short *)(param_2 + 0x38);
      iVar9 = 0;
      if (0 < sVar7) {
        do {
          piVar8 = (int *)(*(int *)(param_2 + 0x50) + iVar9 * 4);
          *piVar8 = *piVar8 + param_4;
          piVar8 = (int *)(*(int *)(param_2 + 0x54) + iVar9 * 4);
          *piVar8 = *piVar8 + param_5;
          iVar9 = iVar9 + 1;
        } while (iVar9 < sVar7);
      }
    }
  }
  *param_1 = param_2;
  return;
}

// FUN_008b0230 @ 0x008b0230 (SporeApp(V2).c:738678)
void FUN_008b0230(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = param_2 + 4;
  puVar3 = FUN_008d14d0(*param_1,iVar1 * 0xd,1);
  param_1[0x14] = (int)puVar3;
  puVar3 = puVar3 + iVar1;
  param_1[0x15] = (int)puVar3;
  param_1[0x11] = (int)(puVar3 + iVar1);
  iVar2 = (int)(puVar3 + iVar1) + iVar1 * 2;
  param_1[2] = param_2;
  param_1[0x12] = iVar2;
  param_1[0x13] = iVar2 + iVar1 * 2;
  return;
}

// FUN_008b0280 @ 0x008b0280 (SporeApp(V2).c:738700)
void FUN_008b0280(int *param_1)
{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (param_1[0x14] == *(int *)(iVar1 + 0x54)) {
      *(undefined4 *)(iVar1 + 0x8c) = 1;
    }
    else {
      FUN_008d1440(iVar1,param_1[0x14]);
    }
    if ((int *)param_1[0xf] != param_1 + 5) {
      FUN_008d1440(*param_1,param_1[0xf]);
    }
    iVar1 = *param_1;
    if (param_1[0x19] == *(int *)(iVar1 + 0x5c)) {
      *(undefined4 *)(iVar1 + 0x94) = 1;
    }
    else {
      FUN_008d1440(iVar1,param_1[0x19]);
    }
    FUN_008d1440(*param_1,param_1[0x16]);
    iVar1 = *param_1;
    if (param_1 == *(int **)(iVar1 + 0x50)) {
      *(undefined4 *)(iVar1 + 0x88) = 1;
      return;
    }
    FUN_008d1440(iVar1,(int)param_1);
  }
  return;
}

// FUN_008b0320 @ 0x008b0320 (SporeApp(V2).c:738736) [ci_lift, unknown_ret]
undefined4 FUN_008b0320_ghidra(int *param_1, uint param_2_, uint param_3_, uint param_4_)
{
  undefined2 param_2 = (undefined2)param_2_;
  undefined2 param_3 = (undefined2)param_3_;
  undefined1 param_4 = (undefined1)param_4_;
  undefined2 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  piVar3 = param_1;
  iVar9 = param_1[2];
  if (iVar9 <= (short)param_1[0xe]) {
    iVar2 = param_1[0x14];
    iVar10 = param_1[0x11];
    iVar11 = param_1[0x12];
    iVar9 = (iVar9 >> 1) + 0x20 + iVar9;
    iVar5 = iVar9 + 4;
    iVar8 = param_1[0x13];
    puVar4 = FUN_008d14d0(*param_1,iVar5 * 0xd,1);
    param_1[0x14] = (int)puVar4;
    param_1[0x15] = (int)(puVar4 + iVar5);
    puVar4 = puVar4 + iVar5 + iVar5;
    puVar1 = (undefined2 *)((int)puVar4 + iVar5 * 2);
    piVar6 = (int *)((short)param_1[0xe] + 4);
    puVar7 = puVar1 + iVar5;
    param_1[0x11] = (int)puVar4;
    param_1[0x12] = (int)puVar1;
    param_1[0x13] = (int)puVar7;
    param_1[2] = iVar9;
    if (0 < (int)piVar6) {
      iVar10 = iVar10 - (int)puVar4;
      iVar11 = iVar11 - (int)puVar4;
      iVar9 = (int)puVar1 - (int)puVar4;
      iVar8 = iVar8 - (int)puVar7;
      param_1 = piVar6;
      do {
        *(undefined2 *)puVar4 = *(undefined2 *)(iVar10 + (int)puVar4);
        *(undefined2 *)((int)puVar4 + iVar9) = *(undefined2 *)(iVar11 + (int)puVar4);
        *(undefined1 *)puVar7 = *(undefined1 *)(iVar8 + (int)puVar7);
        puVar4 = (undefined4 *)((int)puVar4 + 2);
        puVar7 = (undefined2 *)((int)puVar7 + 1);
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
    }
    iVar9 = *piVar3;
    if (iVar2 == *(int *)(iVar9 + 0x54)) {
      *(undefined4 *)(iVar9 + 0x8c) = 1;
    }
    else {
      FUN_008d1440(iVar9,iVar2);
    }
  }
  iVar9 = piVar3[0xe];
  iVar5 = (int)(short)iVar9;
  *(undefined2 *)(piVar3[0x11] + iVar5 * 2) = param_2;
  *(undefined2 *)(piVar3[0x12] + iVar5 * 2) = param_3;
  *(undefined1 *)(iVar5 + piVar3[0x13]) = param_4;
  *(short *)(piVar3 + 0xe) = (short)iVar9 + 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008b0440 @ 0x008b0440 (SporeApp(V2).c:738805) [ci_lift, unknown_ret]
undefined4 FUN_008b0440_ghidra(int *param_1, int param_2, int param_3)
{
  int iVar1;
  
  iVar1 = (short)param_1[0xe] + -1;
  if (((iVar1 < 0) || (*(short *)(param_1[0x11] + iVar1 * 2) != param_2)) ||
     (*(short *)(param_1[0x12] + iVar1 * 2) != param_3)) {
    FUN_008b0320(param_1,(short)param_2,(short)param_3,1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008b0480 @ 0x008b0480 (SporeApp(V2).c:738820)
int * FUN_008b0480(int param_1, undefined4 param_2, int param_3_, int param_4_, int param_5_)
{
  short param_3 = (short)param_3_;
  short param_4 = (short)param_4_;
  short param_5 = (short)param_5_;
  int *piVar1;
  undefined4 *puVar2;
  short *psVar3;
  
  piVar1 = FUN_008d14d0(param_1,0x78,0);
  *(undefined2 *)(piVar1 + 0xd) = 2;
  *piVar1 = param_1;
  piVar1[0x10] = 0;
  piVar1[0xf] = 0;
  piVar1[0x16] = 0;
  piVar1[0x15] = 0;
  piVar1[0x14] = 0;
  piVar1[3] = 0;
  piVar1[4] = 0;
  *(undefined2 *)(piVar1 + 1) = 0;
  piVar1[2] = 0;
  piVar1[0x18] = 0;
  *(undefined2 *)((int)piVar1 + 0x36) = 0;
  *(undefined2 *)(piVar1 + 0x1b) = 0;
  *(undefined2 *)((int)piVar1 + 0x6e) = 0;
  *(undefined2 *)(piVar1 + 0x1c) = 0;
  *(undefined2 *)((int)piVar1 + 0x72) = 0;
  piVar1[0x17] = 0;
  piVar1[0x1a] = 0;
  piVar1[0x19] = 0;
  puVar2 = FUN_008d14d0(param_1,0x34,1);
  piVar1[0x14] = (int)puVar2;
  piVar1[0x15] = (int)(puVar2 + 4);
  psVar3 = (short *)(puVar2 + 8);
  piVar1[0x11] = (int)psVar3;
  piVar1[0x12] = (int)(puVar2 + 10);
  piVar1[2] = 0;
  piVar1[0x13] = (int)(puVar2 + 0xc);
  *(undefined2 *)(puVar2 + 10) = 0;
  *psVar3 = 0;
  *(undefined2 *)((int)puVar2 + 0x2a) = 0;
  *(short *)((int)puVar2 + 0x22) = *psVar3 + param_3;
  *(short *)(puVar2 + 0xb) = *(short *)((int)piVar1 + 0x72) + param_4;
  *(undefined2 *)(puVar2 + 9) = 0;
  *(short *)((int)puVar2 + 0x2e) = *(short *)(puVar2 + 0xb) - param_5;
  *(undefined2 *)((int)puVar2 + 0x26) = 0;
  *(undefined2 *)(piVar1 + 0xe) = 0;
  return piVar1;
}

// FUN_008b0920 @ 0x008b0920 (SporeApp(V2).c:739072) [code_label]
void FUN_008b0920(int param_1, uint param_2_, undefined4 *param_3, ushort *param_4)
{
  byte param_2 = (byte)param_2_;
  extern uint LAB_008b0a39();
  byte *pbVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  ushort uVar7;
  int iVar8;
  byte bVar9;
  short sVar10;
  ushort uVar11;
  byte bVar12;
  ushort uVar13;
  short sVar14;
  short sVar15;
  bool bVar16;
  ushort local_20;
  ushort local_1c;
  int local_14;
  ushort *local_8;
  
  pbVar4 = (byte *)*param_3;
  uVar13 = 0;
  bVar6 = 0;
  uVar11 = 0;
  local_1c = 0;
  if (*(char *)(param_1 + 8) == '\0') {
    uVar13 = 0;
    local_1c = 0;
    uVar11 = 0;
    if ((param_2 & 4) == 0) {
      if ((param_2 & 1) != 0) {
        uVar11 = (ushort)*pbVar4;
        pbVar4 = pbVar4 + 1;
      }
      if ((param_2 & 2) != 0) {
        bVar6 = *pbVar4;
        goto LAB_008b0c4e;
      }
    }
    else {
      uVar11 = (ushort)(*pbVar4 & 0xf);
      bVar6 = *pbVar4 >> 4;
LAB_008b0c4e: ;
      local_1c = (ushort)bVar6;
      uVar13 = (ushort)bVar6;
      pbVar4 = pbVar4 + 1;
    }
    sVar15 = 0;
    sVar14 = 0;
    if ((int)(short)uVar13 + (int)(short)uVar11 != 0) {
      uVar7 = 0;
      do {
        bVar6 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        local_14 = 0;
        do {
          if (sVar14 < (short)uVar11) {
            if ((bVar6 & 1) == 0) {
              uVar7 = uVar7 + *pbVar4;
              param_4[sVar14 + 1] = uVar7;
              sVar14 = sVar14 + 1;
              pbVar4 = pbVar4 + 1;
            }
            else {
              uVar7 = (ushort)*pbVar4 * 0x100 + (ushort)pbVar4[1];
              param_4[sVar14 + 1] = uVar7;
              sVar14 = sVar14 + 1;
              pbVar4 = pbVar4 + 2;
            }
          }
          else {
            if ((short)local_1c <= sVar15) break;
            if ((bVar6 & 1) == 0) {
              uVar7 = uVar7 + *pbVar4;
              pbVar5 = pbVar4 + 1;
            }
            else {
              pbVar5 = pbVar4 + 2;
              uVar7 = (ushort)*pbVar4 * 0x100 + (ushort)pbVar4[1];
            }
            param_4[sVar15 + 0x42] = uVar7;
            sVar15 = sVar15 + 1;
            pbVar4 = pbVar5;
          }
          if (sVar14 < (short)uVar11) {
            if ((bVar6 >> 1 & 1) == 0) {
              uVar7 = uVar7 + *pbVar4;
              param_4[sVar14 + 1] = uVar7;
              sVar14 = sVar14 + 1;
              pbVar4 = pbVar4 + 1;
            }
            else {
              uVar7 = (ushort)*pbVar4 * 0x100 + (ushort)pbVar4[1];
              param_4[sVar14 + 1] = uVar7;
              sVar14 = sVar14 + 1;
              pbVar4 = pbVar4 + 2;
            }
          }
          else {
            if ((short)local_1c <= sVar15) break;
            if ((bVar6 >> 1 & 1) == 0) {
              uVar7 = uVar7 + *pbVar4;
              pbVar5 = pbVar4 + 1;
            }
            else {
              pbVar5 = pbVar4 + 2;
              uVar7 = (ushort)*pbVar4 * 0x100 + (ushort)pbVar4[1];
            }
            param_4[sVar15 + 0x42] = uVar7;
            sVar15 = sVar15 + 1;
            pbVar4 = pbVar5;
          }
          if (sVar14 < (short)uVar11) {
            if ((bVar6 >> 2 & 1) == 0) {
              uVar7 = uVar7 + *pbVar4;
              pbVar5 = pbVar4 + 1;
              param_4[sVar14 + 1] = uVar7;
              sVar14 = sVar14 + 1;
            }
            else {
              pbVar5 = pbVar4 + 2;
              uVar7 = (ushort)*pbVar4 * 0x100 + (ushort)pbVar4[1];
              param_4[sVar14 + 1] = uVar7;
              sVar14 = sVar14 + 1;
            }
          }
          else {
            if ((short)local_1c <= sVar15) break;
            if ((bVar6 >> 2 & 1) == 0) {
              uVar7 = uVar7 + *pbVar4;
              pbVar5 = pbVar4 + 1;
            }
            else {
              pbVar5 = pbVar4 + 2;
              uVar7 = (ushort)*pbVar4 * 0x100 + (ushort)pbVar4[1];
            }
            param_4[sVar15 + 0x42] = uVar7;
            sVar15 = sVar15 + 1;
          }
          if (sVar14 < (short)uVar11) {
            if ((bVar6 >> 3 & 1) == 0) {
              uVar7 = uVar7 + *pbVar5;
              pbVar4 = pbVar5 + 1;
              param_4[sVar14 + 1] = uVar7;
              sVar14 = sVar14 + 1;
            }
            else {
              pbVar4 = pbVar5 + 2;
              uVar7 = (ushort)*pbVar5 * 0x100 + (ushort)pbVar5[1];
              param_4[sVar14 + 1] = uVar7;
              sVar14 = sVar14 + 1;
            }
          }
          else {
            pbVar4 = pbVar5;
            if ((short)local_1c <= sVar15) break;
            if ((bVar6 >> 3 & 1) == 0) {
              uVar7 = uVar7 + *pbVar5;
              pbVar4 = pbVar5 + 1;
            }
            else {
              pbVar4 = pbVar5 + 2;
              uVar7 = (ushort)*pbVar5 * 0x100 + (ushort)pbVar5[1];
            }
            param_4[sVar15 + 0x42] = uVar7;
            sVar15 = sVar15 + 1;
          }
          local_14 = local_14 + 4;
          bVar6 = bVar6 >> 4;
        } while (local_14 < 8);
      } while ((int)sVar15 + (int)sVar14 < (int)(short)uVar13 + (int)(short)uVar11);
    }
LAB_008b0eda: ;
    *param_4 = uVar11;
    param_4[0x41] = local_1c;
    *param_3 = pbVar4;
    return;
  }
  bVar2 = false;
  switch(param_2 & 3) {
  case 0: ;
    local_1c = 0;
    uVar11 = 0;
    goto switchD_008b0963_default;
  case 1: ;
    bVar12 = *pbVar4 & 0xf;
    bVar9 = *pbVar4 >> 4;
    break;
  case 3: ;
    bVar2 = true;
  case 2: ;
    bVar12 = *pbVar4;
    pbVar4 = pbVar4 + 1;
    bVar9 = *pbVar4;
    break;
  default: ;
    goto switchD_008b0963_default;
  }
  uVar11 = (ushort)bVar12;
  local_1c = (ushort)bVar9;
  pbVar4 = pbVar4 + 1;
switchD_008b0963_default: ;
  bVar12 = 0;
  bVar3 = false;
  sVar15 = 0;
  local_8 = param_4 + 1;
  sVar10 = 0;
  sVar14 = 0;
  do {
    if (sVar15 < (short)uVar11) {
      local_14 = (int)sVar15;
      sVar15 = sVar15 + 1;
      bVar16 = local_14 == 0;
      if (bVar16) {
        local_8 = param_4 + 1;
        uVar13 = 0;
        bVar6 = param_2 >> 4 & 1;
      }
      else {
LAB_008b0a39: ;
        if (!bVar16 && -1 < local_14) {
          if ((param_2 & 0x40) == 0) {
            bVar6 = 0;
          }
          else if (sVar14 == 0) {
            if (bVar3) {
              bVar12 = *pbVar4 & 0xf;
              pbVar4 = pbVar4 + 1;
              bVar3 = false;
              sVar14 = 3;
              bVar6 = bVar12;
            }
            else {
              bVar12 = *pbVar4 >> 4;
              bVar3 = true;
              sVar14 = 3;
              bVar6 = bVar12;
            }
          }
          else {
            bVar12 = bVar12 >> 1;
            sVar14 = sVar14 + -1;
            bVar6 = bVar12;
          }
        }
      }
    }
    else {
      if ((short)local_1c <= sVar10) break;
      local_14 = (int)sVar10;
      sVar10 = sVar10 + 1;
      bVar16 = local_14 == 0;
      if (!bVar16) goto LAB_008b0a39;
      local_8 = param_4 + 0x42;
      bVar6 = param_2 >> 5 & 1;
      uVar13 = 0;
    }
    if ((bVar6 & 1) == 0) {
      if (bVar3) {
        bVar9 = *pbVar4;
        pbVar5 = pbVar4 + 1;
        pbVar4 = pbVar4 + 1;
        local_20 = (ushort)(byte)(bVar9 << 4);
        local_20 = local_20 + (*pbVar5 >> 4);
      }
      else {
        local_20 = (ushort)*pbVar4;
        pbVar4 = pbVar4 + 1;
      }
    }
    else if (bVar2) {
      if (bVar3) {
        bVar9 = *pbVar4;
        pbVar5 = pbVar4 + 1;
        pbVar1 = pbVar4 + 2;
        pbVar4 = pbVar4 + 2;
        local_20 = (char)(bVar9 << 4) * 0x100 + (ushort)*pbVar5 * 0x10 + (ushort)(*pbVar1 >> 4);
      }
      else {
        local_20 = (char)*pbVar4 * 0x100 + (ushort)pbVar4[1];
        pbVar4 = pbVar4 + 2;
      }
    }
    else if (bVar3) {
      local_20 = (char)(*pbVar4 << 4) * 0x10 + (ushort)pbVar4[1];
      pbVar4 = pbVar4 + 2;
      bVar3 = false;
    }
    else {
      bVar9 = *pbVar4;
      pbVar5 = pbVar4 + 1;
      pbVar4 = pbVar4 + 1;
      local_20 = (char)bVar9 * 0x10 + (ushort)(*pbVar5 >> 4);
      bVar3 = true;
    }
    uVar13 = uVar13 + local_20;
    local_8[local_14] = uVar13;
  } while( true );
  if ((param_2 & 4) != 0) {
    iVar8 = (int)(short)local_1c;
    while (-1 < iVar8 + -1) {
      param_4[iVar8 + 0x42] = param_4[iVar8 + 0x41];
      iVar8 = iVar8 + -1;
    }
    local_1c = local_1c + 1;
  }
  if ((local_1c & 1) != 0) {
    iVar8 = (int)(short)local_1c;
    local_1c = local_1c + 1;
    param_4[iVar8 + 0x42] = (param_4 + iVar8 + 0x42)[-1];
  }
  if (bVar3) {
    pbVar4 = pbVar4 + 1;
  }
  goto LAB_008b0eda;
}

// FUN_008b0f10 @ 0x008b0f10 (SporeApp(V2).c:739395)
void FUN_008b0f10(undefined4 *param_1, uint param_2_, int param_3, short *param_4, short *param_5)
{
  byte param_2 = (byte)param_2_;
  byte *pbVar1;
  byte *pbVar2;
  short sVar3;
  
  pbVar1 = (byte *)*param_1;
  pbVar2 = pbVar1;
  switch(param_2 & 3) {
  case 0: ;
    sVar3 = *(short *)(param_3 + 2 + (uint)*pbVar1 * 2);
    pbVar2 = pbVar1 + 1;
    break;
  case 1: ;
    pbVar2 = pbVar1 + 2;
    sVar3 = (ushort)*pbVar1 * 0x100 + (ushort)pbVar1[1];
    break;
  case 2: ;
    sVar3 = (short)(char)*pbVar1 + *(short *)(param_3 + 0x104);
    pbVar2 = pbVar1 + 1;
    break;
  case 3: ;
    sVar3 = *(short *)(param_3 + 0x104);
    break;
  default: ;
    goto switchD_008b0f30_default;
  }
  *param_4 = sVar3;
switchD_008b0f30_default: ;
  *(short *)(param_3 + 0x104) = *param_4;
  switch(param_2 >> 2 & 3) {
  case 0: ;
    sVar3 = *(short *)(param_3 + 0x84 + (uint)*pbVar2 * 2);
    *param_5 = sVar3;
    *(short *)(param_3 + 0x106) = sVar3;
    *param_1 = pbVar2 + 1;
    return;
  case 1: ;
    sVar3 = (ushort)*pbVar2 * 0x100 + (ushort)pbVar2[1];
    *param_5 = sVar3;
    *(short *)(param_3 + 0x106) = sVar3;
    *param_1 = pbVar2 + 2;
    return;
  case 2: ;
    sVar3 = (short)(char)*pbVar2 + *(short *)(param_3 + 0x106);
    *param_5 = sVar3;
    *(short *)(param_3 + 0x106) = sVar3;
    *param_1 = pbVar2 + 1;
    return;
  case 3: ;
    *param_5 = *(short *)(param_3 + 0x106);
  }
  *(short *)(param_3 + 0x106) = *param_5;
  *param_1 = pbVar2;
  return;
}

// FUN_008b1040 @ 0x008b1040 (SporeApp(V2).c:739456) [regvars]
uint FUN_008b1040(undefined4 *param_1)
{
  undefined1 uVar1;
  undefined4 in_EAX;
  
  if (*(short *)(param_1 + 1) == 0) {
    *(undefined2 *)(param_1 + 1) = 1;
    return (uint)(*(byte *)*param_1 >> 4);
  }
  *(undefined2 *)(param_1 + 1) = 0;
  uVar1 = *(undefined1 *)*param_1;
  *param_1 = (undefined1 *)*param_1 + 1;
  return CONCAT31((int3)((uint)in_EAX >> 8),uVar1) & 0xffffff0f;
}

// FUN_008b1070 @ 0x008b1070 (SporeApp(V2).c:739474)
char FUN_008b1070(undefined4 param_1, undefined4 *param_2)
{
  char cVar1;
  byte *pbVar2;
  
  if (*(short *)(param_2 + 1) == 0) {
    cVar1 = *(char *)*param_2;
    *param_2 = (char *)*param_2 + 1;
    return cVar1;
  }
  cVar1 = *(char *)*param_2;
  pbVar2 = (byte *)((char *)*param_2 + 1);
  *param_2 = pbVar2;
  return (*pbVar2 >> 4) + cVar1 * '\x10';
}

// FUN_008b10a0 @ 0x008b10a0 (SporeApp(V2).c:739493) [ci_lift, code_label, regvars]
uint FUN_008b10a0_ghidra(int param_1_, int param_2_)
{
  short param_1 = (short)param_1_;
  short param_2 = (short)param_2_;
  extern uint LAB_008b10f3();
  short sVar1;
  ushort uVar2;
  short *in_EAX;
  uint uVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  short *psVar7;
  
  if (param_2 == 0) {
    sVar5 = *in_EAX;
    sVar1 = in_EAX[0x84];
    psVar7 = in_EAX + 1;
    uVar2 = in_EAX[0x82];
  }
  else {
    sVar5 = in_EAX[0x41];
    sVar1 = in_EAX[0x85];
    psVar7 = in_EAX + 0x42;
    uVar2 = in_EAX[0x83];
  }
  uVar3 = (uint)uVar2;
  if (param_1 == 0) {
    if ((short)uVar2 <= sVar1) {
      if (sVar1 <= (short)uVar2) {
        return uVar3;
      }
      param_1 = -1;
LAB_008b10f3: ;
      iVar4 = sVar5 + -1;
      if (iVar4 < 0) {
        return uVar3;
      }
      while ((short)uVar2 <= psVar7[iVar4]) {
        iVar4 = iVar4 + -1;
        if (iVar4 < 0) {
          return uVar3;
        }
      }
      iVar4 = iVar4 + 1 + (int)param_1;
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      goto LAB_008b1150;
    }
    param_1 = 1;
  }
  else if (param_1 < 1) goto LAB_008b10f3;
  iVar6 = (int)sVar5;
  iVar4 = 0;
  if (iVar6 < 1) {
    return uVar3;
  }
  while (psVar7[iVar4] <= (short)uVar2) {
    iVar4 = iVar4 + 1;
    if (iVar6 <= iVar4) {
      return uVar3;
    }
  }
  iVar4 = iVar4 + -1 + (int)param_1;
  if (iVar6 <= iVar4) {
    return CONCAT22((short)((uint)(iVar6 + -1) >> 0x10),psVar7[iVar6 + -1]);
  }
LAB_008b1150: ;
  return CONCAT22((short)((uint)iVar4 >> 0x10),psVar7[iVar4]);
}

// FUN_008b1160 @ 0x008b1160 (SporeApp(V2).c:739565) [ci_lift, regvars]
void FUN_008b1160_ghidra(void)
{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *unaff_ESI;
  
  if (*unaff_ESI == 0) {
    iVar2 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar2 + 1;
    iVar2 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar2,1);
    if (iVar2 < 0) {
      PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)(unaff_ESI + 3);
    }
  }
  else if (unaff_ESI[1] == 0) {
    bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  if (bVar1 != 0) {
    uVar4 = (uint)(ushort)bVar1;
    do {
      if (*unaff_ESI == 0) {
        iVar2 = unaff_ESI[0x87];
        unaff_ESI[0x87] = iVar2 + 1;
        iVar2 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar2,1);
        if (iVar2 < 0) {
          PrimeT2KInputStream(unaff_ESI[0x8b],0x2728);
          uVar3 = 0;
        }
        else {
          uVar3 = (uint)*(byte *)(unaff_ESI + 3);
        }
      }
      else if (unaff_ESI[1] == 0) {
        uVar3 = (uint)*(byte *)(unaff_ESI[0x87] + *unaff_ESI);
        unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
      }
      else {
        if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
          FUN_008cc0b0(unaff_ESI);
        }
        uVar3 = (uint)*(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
        unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
      }
      iVar2 = tsi_DeletePFRClass((int)unaff_ESI);
      Seek_InputStream_1c6d70((int)unaff_ESI,iVar2 + 1 + uVar3);
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}

// FUN_008b12e0 @ 0x008b12e0 (SporeApp(V2).c:739633) [ci_lift, regvars]
int * FUN_008b12e0_ghidra(int param_1, uint param_2_)
{
  ushort param_2 = (ushort)param_2_;
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *in_EAX;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  ushort local_14;
  uint local_10;
  
  local_10 = 0;
  piVar5 = tsi_AllocMem_1c6320(param_1,0x10);
  local_14 = 0;
  pbVar11 = in_EAX;
  uVar8 = param_2;
  do {
    pbVar10 = pbVar11 + (short)uVar8;
    local_14 = local_14 + *pbVar11;
    uVar8 = (ushort)*pbVar10;
    pbVar11 = pbVar10 + 2;
  } while (pbVar10[1] == 4);
  *piVar5 = param_1;
  puVar6 = tsi_AllocMem_1c6320(param_1,(uint)local_14 * 8);
  piVar5[3] = (int)puVar6;
  *(ushort *)(piVar5 + 1) = local_14;
  do {
    bVar1 = *in_EAX;
    *(undefined2 *)((int)piVar5 + 6) = 0;
    *(undefined2 *)(piVar5 + 2) = 0;
    *(undefined2 *)((int)piVar5 + 10) = 0;
    bVar2 = in_EAX[1];
    bVar3 = in_EAX[2];
    bVar4 = in_EAX[3];
    uVar7 = local_10 & 0xffff;
    uVar9 = bVar1 + uVar7;
    pbVar11 = in_EAX + 4;
    if (uVar7 < uVar9) {
      do {
        if ((bVar4 & 1) == 0) {
          pbVar10 = pbVar11 + 2;
          *(uint *)(piVar5[3] + uVar7 * 8) = (uint)*pbVar11 << 0x10 | (uint)pbVar11[1];
        }
        else {
          pbVar10 = pbVar11 + 4;
          *(uint *)(piVar5[3] + uVar7 * 8) =
               CONCAT22((ushort)*pbVar11 * 0x100 + (ushort)pbVar11[1],
                        (ushort)pbVar11[2] * 0x100 + (ushort)pbVar11[3]);
        }
        if ((bVar4 & 2) == 0) {
          pbVar11 = pbVar10 + 1;
          uVar8 = (ushort)*pbVar10;
        }
        else {
          pbVar11 = pbVar10 + 2;
          uVar8 = (ushort)*pbVar10 * 0x100 + (ushort)pbVar10[1];
        }
        *(ushort *)(piVar5[3] + 4 + uVar7 * 8) = uVar8 + (ushort)bVar2 * 0x100 + (ushort)bVar3;
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < (int)uVar9);
    }
    pbVar11 = in_EAX + (short)param_2;
    param_2 = (ushort)*pbVar11;
    local_10 = local_10 + bVar1;
    in_EAX = pbVar11 + 2;
  } while (pbVar11[1] == 4);
  return piVar5;
}

// FUN_008b14b0 @ 0x008b14b0 (SporeApp(V2).c:739711) [ci_lift, regvars]
int * FUN_008b14b0_ghidra(undefined4 param_1, uint param_2_)
{
  ushort param_2 = (ushort)param_2_;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int unaff_EBX;
  
  piVar1 = tsi_AllocMem_1c6320(unaff_EBX,0x10);
  *piVar1 = unaff_EBX;
  *(undefined2 *)(piVar1 + 1) = 0;
  piVar1[2] = 1;
  puVar2 = tsi_AllocMem_1c6320(unaff_EBX,4);
  piVar1[3] = (int)puVar2;
  piVar3 = tsi_AllocMem_1c6320(unaff_EBX,0x14);
  *piVar3 = unaff_EBX;
  *(undefined2 *)(piVar3 + 1) = 0;
  piVar3[2] = 0x14;
  *(undefined2 *)(piVar3 + 3) = 1;
  piVar3[4] = 0;
  piVar4 = FUN_008b12e0(unaff_EBX,param_2);
  piVar3[4] = (int)piVar4;
  *(int **)piVar1[3] = piVar3;
  return piVar1;
}

// FUN_008b1520 @ 0x008b1520 (SporeApp(V2).c:739740)
void FUN_008b1520(int *param_1)
{
  int iVar1;
  uint uVar2;
  
  if (param_1 != (int *)0x0) {
    FUN_008d1440(*param_1,param_1[3]);
    uVar2 = (uint)*(ushort *)(param_1 + 0xe);
    if (uVar2 != 0) {
      iVar1 = uVar2 * 0xc;
      do {
        FUN_008d1440(*param_1,*(int *)(param_1[0xf] + -4 + iVar1));
        uVar2 = uVar2 - 1;
        iVar1 = iVar1 + -0xc;
      } while (0 < (int)uVar2);
    }
    if (((short)param_1[0xe] != 0) && (param_1[0xf] != 0)) {
      FUN_008d1440(*param_1,param_1[0xf]);
    }
    FUN_008d1440(*param_1,param_1[0x3e]);
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}

// FUN_008b15b0 @ 0x008b15b0 (SporeApp(V2).c:739768) [ci_lift, regvars]
void FUN_008b15b0_ghidra(undefined4 *param_1, uint param_2_, uint param_3_)
{
  byte param_2 = (byte)param_2_;
  undefined2 param_3 = (undefined2)param_3_;
  int iVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  int *unaff_EDI;
  int local_4;
  
  pbVar14 = (byte *)*param_1;
  puVar8 = tsi_AllocMem_1c6320(*unaff_EDI,(short)unaff_EDI[0x42] * 8);
  unaff_EDI[3] = (int)puVar8;
  sVar5 = 0;
  iVar9 = 0;
  if (0 < (short)unaff_EDI[0x42]) {
    do {
      *(undefined2 *)(unaff_EDI[3] + iVar9 * 8) = 0xffff;
      *(undefined2 *)(unaff_EDI[3] + 2 + iVar9 * 8) = 0;
      *(undefined4 *)(unaff_EDI[3] + 4 + iVar9 * 8) = 0;
      iVar9 = iVar9 + 1;
    } while (iVar9 < (short)unaff_EDI[0x42]);
  }
  *(undefined2 *)((int)unaff_EDI + 0x1ea) = 0;
  *(undefined2 *)(unaff_EDI + 0x7a) = 0xffff;
  piVar10 = FUN_008cda00(*unaff_EDI,(int)(short)unaff_EDI[0x42],(int)(short)unaff_EDI[0x42]);
  iVar9 = 0;
  unaff_EDI[0x40] = (int)piVar10;
  unaff_EDI[0x41] = (int)piVar10;
  sVar4 = 0;
  local_4 = 0;
  if ((short)unaff_EDI[0x42] < 1) {
    *param_1 = pbVar14;
    return;
  }
  do {
    if ((char)unaff_EDI[2] == '\0') {
      if ((param_2 & 2) == 0) {
        uVar6 = (ushort)*pbVar14;
        pbVar12 = pbVar14 + 1;
      }
      else {
        pbVar12 = pbVar14 + 2;
        uVar6 = CONCAT11(*pbVar14,pbVar14[1]);
      }
      *(ushort *)(unaff_EDI[3] + iVar9 * 8) = uVar6;
      uVar7 = param_3;
      if ((param_2 & 4) != 0) {
        bVar2 = *pbVar12;
        pbVar14 = pbVar12 + 1;
        pbVar12 = pbVar12 + 2;
        uVar7 = CONCAT11(bVar2,*pbVar14);
      }
      *(undefined2 *)(*(int *)(unaff_EDI[0x40] + 0x10) + iVar9 * 2) = uVar7;
      sVar5 = *(short *)(*(int *)(unaff_EDI[0x40] + 0x10) + iVar9 * 2);
      if ((param_2 & 8) != 0) {
        pbVar12 = pbVar12 + 1;
      }
      if ((param_2 & 0x10) == 0) {
        uVar6 = (ushort)*pbVar12;
        pbVar13 = pbVar12 + 1;
      }
      else {
        pbVar13 = pbVar12 + 2;
        uVar6 = CONCAT11(*pbVar12,pbVar12[1]);
      }
      *(ushort *)(unaff_EDI[3] + 2 + iVar9 * 8) = uVar6;
      if ((param_2 & 0x20) == 0) {
        pbVar14 = pbVar13 + 2;
        uVar11 = (uint)(ushort)((ushort)*pbVar13 * 0x100 + (ushort)pbVar13[1]);
      }
      else {
        pbVar14 = pbVar13 + 3;
        uVar11 = (uint)CONCAT21(CONCAT11(*pbVar13,pbVar13[1]),pbVar13[2]);
      }
      *(uint *)(unaff_EDI[3] + 4 + iVar9 * 8) = uVar11;
      goto LAB_008b18e0;
    }
    bVar2 = *pbVar14;
    pbVar12 = pbVar14 + 1;
    if ((bVar2 & 3) == 0) {
      *(short *)(unaff_EDI[3] + iVar9 * 8) = sVar4;
    }
    else if ((bVar2 & 3) == 1) {
      *(ushort *)(unaff_EDI[3] + iVar9 * 8) = (ushort)*pbVar12 + sVar4;
      pbVar12 = pbVar14 + 2;
    }
    else if ((bVar2 & 3) == 2) {
      bVar3 = *pbVar12;
      pbVar12 = pbVar14 + 3;
      *(ushort *)(unaff_EDI[3] + iVar9 * 8) = (ushort)bVar3 * 0x100 + (ushort)pbVar14[2] + sVar4;
    }
    sVar4 = *(short *)(unaff_EDI[3] + iVar9 * 8) + 1;
    switch(bVar2 >> 2 & 3) {
    case 0: ;
      *(short *)(*(int *)(unaff_EDI[0x40] + 0x10) + iVar9 * 2) = sVar5;
      break;
    case 1: ;
      sVar5 = (ushort)*pbVar12 + sVar5;
      pbVar14 = pbVar12 + 1;
      goto LAB_008b1745;
    case 2: ;
      *(ushort *)(*(int *)(unaff_EDI[0x40] + 0x10) + iVar9 * 2) = sVar5 - (ushort)*pbVar12;
      pbVar12 = pbVar12 + 1;
      break;
    case 3: ;
      pbVar14 = pbVar12 + 2;
      sVar5 = (ushort)*pbVar12 * 0x100 + (ushort)pbVar12[1];
LAB_008b1745: ;
      *(short *)(*(int *)(unaff_EDI[0x40] + 0x10) + iVar9 * 2) = sVar5;
      pbVar12 = pbVar14;
    }
    sVar5 = *(short *)(*(int *)(unaff_EDI[0x40] + 0x10) + iVar9 * 2);
    pbVar14 = pbVar12;
    switch(bVar2 >> 4 & 3) {
    case 0: ;
      uVar6 = (ushort)*pbVar12;
      pbVar14 = pbVar12 + 1;
      break;
    case 1: ;
      uVar6 = *pbVar12 + 0x100;
      pbVar14 = pbVar12 + 1;
      break;
    case 2: ;
      uVar6 = *pbVar12 + 0x200;
      pbVar14 = pbVar12 + 1;
      break;
    case 3: ;
      pbVar14 = pbVar12 + 2;
      uVar6 = (ushort)*pbVar12 * 0x100 + (ushort)pbVar12[1];
      break;
    default: ;
      goto switchD_008b176c_default;
    }
    *(ushort *)(unaff_EDI[3] + 2 + iVar9 * 8) = uVar6;
switchD_008b176c_default: ;
    switch(bVar2 >> 6) {
    case 0: ;
      *(int *)(unaff_EDI[3] + 4 + iVar9 * 8) = local_4;
      break;
    case 1: ;
      local_4 = (uint)*pbVar14 + local_4;
      pbVar14 = pbVar14 + 1;
      goto LAB_008b1800;
    case 2: ;
      uVar11 = (uint)*pbVar14;
      pbVar14 = pbVar14 + 2;
      goto LAB_008b17f7;
    case 3: ;
      bVar2 = *pbVar14;
      pbVar12 = pbVar14 + 1;
      pbVar14 = pbVar14 + 3;
      uVar11 = (uint)CONCAT11(bVar2,*pbVar12);
LAB_008b17f7: ;
      local_4 = uVar11 * 0x100 + (uint)pbVar14[-1];
LAB_008b1800: ;
      *(int *)(unaff_EDI[3] + 4 + iVar9 * 8) = local_4;
    }
    iVar1 = unaff_EDI[3] + iVar9 * 8;
    local_4 = (uint)*(ushort *)(iVar1 + 2) + *(int *)(iVar1 + 4);
LAB_008b18e0: ;
    if (unaff_EDI[0x48] < (int)sVar5) {
      unaff_EDI[0x48] = (int)sVar5;
    }
    uVar6 = *(ushort *)(unaff_EDI[3] + iVar9 * 8);
    if (uVar6 < *(ushort *)(unaff_EDI + 0x7a)) {
      *(ushort *)(unaff_EDI + 0x7a) = uVar6;
    }
    uVar6 = *(ushort *)(unaff_EDI[3] + iVar9 * 8);
    if (*(ushort *)((int)unaff_EDI + 0x1ea) < uVar6) {
      *(ushort *)((int)unaff_EDI + 0x1ea) = uVar6;
    }
    iVar9 = iVar9 + 1;
    if ((short)unaff_EDI[0x42] <= iVar9) {
      *param_1 = pbVar14;
      return;
    }
  } while( true );
}

// FUN_008b1980 @ 0x008b1980 (SporeApp(V2).c:739960)
undefined4 * FUN_008b1980(int *param_1)
{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  
  pcVar5 = (char *)param_1[0x3e];
  if (pcVar5 == (char *)0x0) {
    return (undefined4 *)0x0;
  }
  pcVar1 = pcVar5 + 1;
  pcVar3 = pcVar5;
  do {
    cVar2 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar2 != '\0');
  puVar4 = tsi_AllocMem_1c6320(*param_1,((int)pcVar3 - (int)pcVar1) + 1);
  iVar6 = (int)puVar4 - (int)pcVar5;
  do {
    cVar2 = *pcVar5;
    pcVar5[iVar6] = cVar2;
    pcVar5 = pcVar5 + 1;
  } while (cVar2 != '\0');
  *(undefined1 *)((int)puVar4 + ((int)pcVar3 - (int)pcVar1)) = 0;
  return puVar4;
}

// FUN_008b19e0 @ 0x008b19e0 (SporeApp(V2).c:739993) [ci_lift, regvars]
undefined4 FUN_008b19e0_ghidra(void *this, int param_1, int param_2_, short *param_3, short *param_4, short *param_5)
{
  short param_2 = (short)param_2_;
  short *in_EAX;
  ushort uVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *unaff_EDI;
  bool bVar5;
  
  uVar4 = 1;
  if (param_1 != 0) {
    do {
      uVar1 = (ushort)*(byte *)this * 0x100 + (ushort)*(byte *)((int)this + 1);
      if (uVar1 == 0) {
        return uVar4;
      }
      sVar2 = (ushort)*(byte *)((int)this + 2) * 0x100 + (ushort)*(byte *)((int)this + 3);
      bVar5 = sVar2 != param_2;
      if (sVar2 != 1) {
        if (sVar2 == 2) {
          if (!bVar5) {
            *param_3 = (ushort)*(byte *)((int)this + 0xe) * 0x100 +
                       (ushort)*(byte *)((int)this + 0xf);
            *param_4 = (ushort)*(byte *)((int)this + 0x10) * 0x100 +
                       (ushort)*(byte *)((int)this + 0x11);
            *in_EAX = (ushort)*(byte *)((int)this + 0x16) * 0x100 +
                      (ushort)*(byte *)((int)this + 0x17);
            *param_5 = (ushort)*(byte *)((int)this + 0x1a) * 0x100 +
                       (ushort)*(byte *)((int)this + 0x1b);
            uVar3 = ~(int)(char)*(byte *)((int)this + 0x20) & 1;
LAB_008b1b64: ;
            uVar4 = 0;
            *unaff_EDI = uVar3;
          }
        }
        else if ((((sVar2 != 3) && (sVar2 != 4)) && (sVar2 != 5)) &&
                (((sVar2 != 6 && (sVar2 == 7)) && (!bVar5)))) {
          *param_3 = (ushort)*(byte *)((int)this + 4) * 0x100 + (ushort)*(byte *)((int)this + 5);
          *param_4 = (ushort)*(byte *)((int)this + 0xc) * 0x100 + (ushort)*(byte *)((int)this + 0xd)
          ;
          *in_EAX = (ushort)*(byte *)((int)this + 0xe) * 0x100 + (ushort)*(byte *)((int)this + 0xf);
          *param_5 = (ushort)*(byte *)((int)this + 6) * 0x100 + (ushort)*(byte *)((int)this + 7);
          uVar3 = (uint)*(byte *)((int)this + 0x15);
          goto LAB_008b1b64;
        }
      }
      this = (void *)((int)this + (uint)uVar1);
    } while (bVar5);
  }
  return uVar4;
}

// FUN_008b1b80 @ 0x008b1b80 (SporeApp(V2).c:740050)
void FUN_008b1b80(int param_1)
{
  undefined1 uVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  short sVar11;
  undefined4 local_c;
  
  iVar5 = *(int *)(param_1 + 0x4c);
  iVar6 = *(int *)(param_1 + 0x44);
  iVar7 = *(int *)(param_1 + 0x48);
  sVar8 = 0;
  if (0 < *(short *)(param_1 + 0x36)) {
    do {
      sVar11 = *(short *)(sVar8 * 2 + *(int *)(param_1 + 0x3c));
      sVar2 = *(short *)(sVar8 * 2 + *(int *)(param_1 + 0x40));
      local_c = ((int)sVar2 - (int)sVar11) / 2;
      if (0 < (short)local_c) {
        local_c = local_c & 0xffff;
        do {
          sVar11 = sVar11 + 1;
          iVar9 = (int)sVar11;
          uVar3 = *(undefined2 *)(iVar6 + iVar9 * 2);
          uVar4 = *(undefined2 *)(iVar7 + iVar9 * 2);
          uVar1 = *(undefined1 *)(iVar9 + iVar5);
          iVar10 = (int)sVar2;
          *(undefined2 *)(iVar6 + iVar9 * 2) = *(undefined2 *)(iVar6 + iVar10 * 2);
          *(undefined2 *)(iVar7 + iVar9 * 2) = *(undefined2 *)(iVar7 + iVar10 * 2);
          *(undefined1 *)(iVar9 + iVar5) = *(undefined1 *)(iVar10 + iVar5);
          *(undefined2 *)(iVar6 + iVar10 * 2) = uVar3;
          *(undefined2 *)(iVar7 + iVar10 * 2) = uVar4;
          *(undefined1 *)(iVar10 + iVar5) = uVar1;
          sVar2 = sVar2 + -1;
          local_c = local_c - 1;
        } while (local_c != 0);
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 < *(short *)(param_1 + 0x36));
  }
  return;
}

// FUN_008b1c70 @ 0x008b1c70 (SporeApp(V2).c:740102) [ci_lift, regvars]
uint FUN_008b1c70_ghidra(undefined2 *param_1)
{
  int *piVar1;
  ushort uVar2;
  bool bVar3;
  uint in_EAX;
  int iVar4;
  int iVar5;
  ushort unaff_DI;
  
  iVar5 = 0;
  iVar4 = *(short *)(in_EAX + 0x108) + -1;
  if (-1 < iVar4) {
    piVar1 = (int *)(in_EAX + 0xc);
    do {
      in_EAX = (iVar4 + iVar5) / 2;
      uVar2 = *(ushort *)(*piVar1 + in_EAX * 8);
      if (unaff_DI == uVar2) {
        bVar3 = false;
LAB_008b1c96: ;
        iVar5 = in_EAX + 1;
        if (!bVar3) {
          *param_1 = (short)in_EAX;
          return CONCAT31((int3)(in_EAX >> 8),1);
        }
      }
      else {
        if (uVar2 <= unaff_DI) {
          bVar3 = true;
          goto LAB_008b1c96;
        }
        iVar4 = in_EAX - 1;
      }
    } while (iVar5 <= iVar4);
  }
  return in_EAX & 0xffffff00;
}

// FUN_008b1cd0 @ 0x008b1cd0 (SporeApp(V2).c:740143) [ci_lift, regvars]
void FUN_008b1cd0_ghidra(void)
{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  
  iVar1 = util_FixDiv(*(uint *)(unaff_ESI + 0xd0),*(uint *)(unaff_ESI + 0xb4));
  iVar2 = util_FixDiv(*(uint *)(unaff_ESI + 200),*(uint *)(unaff_ESI + 0xb0));
  *(int *)(unaff_ESI + 0xe0) = iVar1 + iVar2;
  iVar1 = util_FixDiv(*(uint *)(unaff_ESI + 0xd4),*(uint *)(unaff_ESI + 0xb4));
  iVar2 = util_FixDiv(*(uint *)(unaff_ESI + 0xcc),*(uint *)(unaff_ESI + 0xb0));
  *(int *)(unaff_ESI + 0xe4) = iVar1 + iVar2;
  iVar1 = util_FixDiv(*(uint *)(unaff_ESI + 0xd0),*(uint *)(unaff_ESI + 0xbc));
  iVar2 = util_FixDiv(*(uint *)(unaff_ESI + 200),*(uint *)(unaff_ESI + 0xb8));
  *(int *)(unaff_ESI + 0xe8) = iVar1 + iVar2;
  iVar1 = util_FixDiv(*(uint *)(unaff_ESI + 0xd4),*(uint *)(unaff_ESI + 0xbc));
  iVar2 = util_FixDiv(*(uint *)(unaff_ESI + 0xcc),*(uint *)(unaff_ESI + 0xb8));
  *(int *)(unaff_ESI + 0xec) = iVar1 + iVar2;
  *(undefined4 *)(unaff_ESI + 0xf0) = 0;
  *(undefined4 *)(unaff_ESI + 0xf4) = 0;
  return;
}

// FUN_008b1db0 @ 0x008b1db0 (SporeApp(V2).c:740169) [ci_lift, regvars]
void FUN_008b1db0_ghidra(void *this, uint param_1, uint param_2)
{
  uint in_EAX;
  int iVar1;
  int iVar2;
  int unaff_ESI;
  
  iVar1 = util_FixDiv(*(uint *)(unaff_ESI + 0xe8),in_EAX);
  iVar2 = util_FixDiv(*(uint *)(unaff_ESI + 0xe0),(uint)this);
  *(int *)(unaff_ESI + 0xf0) = *(int *)(unaff_ESI + 0xf0) + iVar1 + iVar2;
  iVar1 = util_FixDiv(*(uint *)(unaff_ESI + 0xe4),(uint)this);
  iVar2 = util_FixDiv(*(uint *)(unaff_ESI + 0xec),in_EAX);
  *(int *)(unaff_ESI + 0xf4) = *(int *)(unaff_ESI + 0xf4) + iVar1 + iVar2;
  iVar1 = util_FixDiv(*(uint *)(unaff_ESI + 0xe0),param_1);
  *(int *)(unaff_ESI + 0xe0) = iVar1;
  iVar1 = util_FixDiv(*(uint *)(unaff_ESI + 0xe8),param_2);
  *(int *)(unaff_ESI + 0xe8) = iVar1;
  iVar1 = util_FixDiv(*(uint *)(unaff_ESI + 0xe4),param_1);
  *(int *)(unaff_ESI + 0xe4) = iVar1;
  iVar1 = util_FixDiv(*(uint *)(unaff_ESI + 0xec),param_2);
  *(int *)(unaff_ESI + 0xec) = iVar1;
  return;
}

// FUN_008b1e60 @ 0x008b1e60 (SporeApp(V2).c:740196) [ci_lift, regvars]
void FUN_008b1e60_ghidra(uint param_1, int *param_2, int *param_3)
{
  uint in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  
  iVar1 = util_FixDiv(in_EAX,*(uint *)(unaff_ESI + 0xe0));
  iVar2 = util_FixDiv(param_1,*(uint *)(unaff_ESI + 0xe8));
  iVar3 = util_FixDiv(in_EAX,*(uint *)(unaff_ESI + 0xe4));
  iVar4 = util_FixDiv(param_1,*(uint *)(unaff_ESI + 0xec));
  *param_2 = *(int *)(unaff_ESI + 0xf0) + iVar1 + iVar2;
  *param_3 = *(int *)(unaff_ESI + 0xf4) + iVar3 + iVar4;
  return;
}

// FUN_008b1ed0 @ 0x008b1ed0 (SporeApp(V2).c:740217) [ci_lift, regvars, vcall_unknown_this]
int FUN_008b1ed0_ghidra(void)
{
  int iVar1;
  int iVar2;
  uint3 uVar3;
  short sVar4;
  int iVar5;
  int unaff_ESI;
  
  if (*(int *)(unaff_ESI + 0x10) == 0) {
    (**(code **)(unaff_ESI + 0x14))();
  }
  iVar2 = (int)*(short *)(unaff_ESI + 0x1e) + *(int *)(unaff_ESI + 0xc);
  iVar5 = (int)*(short *)(unaff_ESI + 0x18);
  *(undefined4 *)(unaff_ESI + 0xc) = 0;
  if (iVar5 <= iVar2) {
    sVar4 = *(short *)(unaff_ESI + 0x20);
    do {
      iVar2 = iVar2 - iVar5;
      sVar4 = sVar4 + *(short *)(unaff_ESI + 0x22);
    } while (iVar5 <= iVar2);
    *(short *)(unaff_ESI + 0x20) = sVar4;
  }
  iVar1 = *(int *)(unaff_ESI + 0x10);
  *(short *)(unaff_ESI + 0x1c) = (short)iVar2;
  uVar3 = (uint3)((uint)iVar2 >> 8);
  if (iVar5 <= iVar1 + iVar2) {
    *(short *)(unaff_ESI + 0x1e) = *(short *)(unaff_ESI + 0x18);
    *(int *)(unaff_ESI + 0x10) = (iVar1 - iVar5) + iVar2;
    return CONCAT31(uVar3,1);
  }
  if (0 < iVar1) {
    *(short *)(unaff_ESI + 0x1e) = (short)iVar1 + (short)iVar2;
    *(undefined4 *)(unaff_ESI + 0x10) = 0;
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}

// FUN_008b1f50 @ 0x008b1f50 (SporeApp(V2).c:740259) [code_label]
void FUN_008b1f50(byte *param_1)
{
  extern uint LAB_008b1fcd();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  bVar4 = *param_1;
  bVar1 = param_1[1];
  iVar6 = *(int *)(param_1 + 8);
  iVar5 = 0;
  local_8 = 0;
  if (0 < iVar6) {
    bVar3 = **(byte **)(param_1 + 4) ^ bVar1;
    bVar2 = bVar4 & bVar3;
    while (bVar2 != 0) {
      local_8 = local_8 + 1;
      iVar6 = iVar6 + -1;
      if (iVar6 < 1) goto LAB_008b1fcd;
      bVar4 = bVar4 >> 1;
      if (bVar4 == 0) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        bVar4 = 0x80;
        bVar3 = **(byte **)(param_1 + 4) ^ bVar1;
      }
      bVar2 = bVar4 & bVar3;
    }
    bVar3 = **(byte **)(param_1 + 4) ^ ~bVar1;
    bVar2 = bVar4 & bVar3;
    while (bVar2 != 0) {
      iVar6 = iVar6 + -1;
      iVar5 = iVar5 + 1;
      if (iVar6 < 1) break;
      bVar4 = bVar4 >> 1;
      if (bVar4 == 0) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        bVar4 = 0x80;
        bVar3 = **(byte **)(param_1 + 4) ^ ~bVar1;
      }
      bVar2 = bVar4 & bVar3;
    }
  }
LAB_008b1fcd: ;
  *(int *)(param_1 + 8) = iVar6;
  *(int *)(param_1 + 0x10) = iVar5;
  *(int *)(param_1 + 0xc) = local_8;
  *param_1 = bVar4;
  return;
}

// FUN_008b20b0 @ 0x008b20b0 (SporeApp(V2).c:740315) [partial_var]
undefined4 FUN_008b20b0(void *this, int param_1, int param_2_, int param_3_, int param_4_, int param_5_)
{
  short param_2 = (short)param_2_;
  char param_3 = (char)param_3_;
  short param_4 = (short)param_4_;
  short param_5 = (short)param_5_;
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  bVar1 = false;
  if (param_3 != '\0') {
    return 0;
  }
  param_3 = 0;
  iVar3 = 0;
  do {
    if ((int)(uint)*(ushort *)(param_1 + 0x38) <= param_3) {
      if (!bVar1) {
        return 0;
      }
      break;
    }
    iVar2 = *(int *)(param_1 + 0x3c) + iVar3;
    bVar1 = false;
    if ((*(short *)(*(int *)(param_1 + 0x3c) + iVar3) == param_4) &&
       (*(short *)(iVar2 + 2) == param_5)) {
      bVar1 = true;
      iVar4 = iVar2;
    }
    param_3 = param_3 + 1;
    iVar3 = iVar3 + 0xc;
  } while (!bVar1);
  param_3 = 0;
  iVar3 = 0;
  do {
    iVar2 = iVar3;
    if (*(int *)(iVar4 + 4) <= param_3) {
      return 0;
    }
    param_3 = param_3 + 1;
    iVar3 = iVar2 + 0xc;
  } while (*(short *)(iVar2 + *(int *)(iVar4 + 8)) != param_2);
  *(short *)((int)this + 4) = param_4;
  *(short *)this = param_2;
  *(undefined1 *)((int)this + 2) = 0;
  *(short *)((int)this + 6) = param_5;
  *(undefined2 *)((int)this + 0x34) = *(undefined2 *)(iVar2 + 4 + *(int *)(iVar4 + 8));
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(iVar2 + 8 + *(int *)(iVar4 + 8));
  *(undefined4 *)((int)this + 0x30) = 0;
  return 1;
}

// FUN_008b21a0 @ 0x008b21a0 (SporeApp(V2).c:740370) [regvars]
void FUN_008b21a0(int param_1_, int param_2_, int param_3)
{
  short param_1 = (short)param_1_;
  short param_2 = (short)param_2_;
  short in_AX;
  uint uVar1;
  int iVar2;
  size_t _Size;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  
  if (in_AX < param_1) {
    uVar4 = (uint)param_1;
    iVar6 = (int)in_AX >> 3;
    iVar2 = (int)uVar4 >> 3;
    if (*(char *)(param_3 + 0x2c) == '\0') {
      iVar3 = (*(int *)(param_3 + 0xc) - (int)param_2) + -1;
    }
    else {
      iVar3 = (int)param_2;
    }
    pbVar5 = (byte *)(*(int *)(param_3 + 0x44) + iVar3 * *(int *)(param_3 + 0x28) + iVar6);
    uVar1 = (int)in_AX & 7;
    if (iVar6 == iVar2) {
      *pbVar5 = (~((&DAT_01432784)[uVar4 & 7] & (&DAT_01432790)[uVar1]) & *pbVar5) +
                ((&DAT_01432784)[uVar4 & 7] & (&DAT_01432790)[uVar1]);
      return;
    }
    *pbVar5 = (~(&DAT_01432790)[uVar1] & *pbVar5) + (&DAT_01432790)[uVar1];
    pbVar5 = pbVar5 + 1;
    if (iVar6 + 1 < iVar2) {
      _Size = iVar2 - (iVar6 + 1);
      memset(pbVar5,0xff,_Size);
      pbVar5 = pbVar5 + _Size;
    }
    *pbVar5 = (~(&DAT_01432784)[uVar4 & 7] & *pbVar5) + (&DAT_01432784)[uVar4 & 7];
  }
  return;
}

// FUN_008b2250 @ 0x008b2250 (SporeApp(V2).c:740413) [ci_lift, regvars, vcall_unknown_this]
void FUN_008b2250_ghidra(int param_1, int param_2, int param_3_, int param_4)
{
  char param_3 = (char)param_3_;
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  short sVar10;
  int iVar11;
  size_t _Size;
  int iVar12;
  byte *pbVar13;
  ushort *unaff_EDI;
  uint local_38;
  uint local_34;
  uint local_2c;
  uint local_28;
  
  pbVar3 = *(byte **)(unaff_EDI + 0x18);
  bVar1 = *pbVar3;
  uVar6 = 0;
  iVar12 = 0;
  iVar11 = 0;
  pbVar13 = pbVar3 + 1;
  local_38 = 0;
  local_34 = 0;
  switch(bVar1 & 3) {
  case 0: ;
    bVar2 = *pbVar13;
    pbVar13 = pbVar3 + 2;
    iVar12 = ((int)(char)bVar2 & 0xfffffff0U) << 0xc;
    iVar11 = (int)(char)(bVar2 << 4) << 0xc;
    break;
  case 1: ;
    iVar12 = (int)(char)*pbVar13 << 0x10;
    iVar11 = (int)(char)pbVar3[2] << 0x10;
    pbVar13 = pbVar3 + 3;
    break;
  case 2: ;
    bVar2 = *pbVar13;
    pbVar13 = pbVar3 + 5;
    iVar12 = (int)(short)((ushort)bVar2 * 0x100 + (ushort)pbVar3[2]) << 8;
    iVar11 = (int)(short)((ushort)pbVar3[3] * 0x100 + (ushort)pbVar3[4]) << 8;
    break;
  case 3: ;
    pbVar13 = pbVar3 + 7;
    iVar12 = (uint)CONCAT11(pbVar3[2],pbVar3[3]) << 0x10;
    iVar11 = (uint)CONCAT11(pbVar3[5],pbVar3[6]) << 0x10;
  }
  switch(bVar1 >> 2 & 3) {
  case 0: ;
    local_34 = 0;
    local_38 = 0;
    break;
  case 1: ;
    local_38 = (uint)(*pbVar13 >> 4);
    local_34 = (uint)(*pbVar13 & 0xf);
    pbVar13 = pbVar13 + 1;
    break;
  case 2: ;
    local_38 = (uint)*pbVar13;
    local_34 = (uint)pbVar13[1];
    pbVar13 = pbVar13 + 2;
    break;
  case 3: ;
    local_38 = (uint)(ushort)((ushort)*pbVar13 * 0x100 + (ushort)pbVar13[1]);
    local_34 = (uint)(ushort)((ushort)pbVar13[2] * 0x100 + (ushort)pbVar13[3]);
    pbVar13 = pbVar13 + 4;
  }
  local_2c = 0;
  local_28 = 0;
  switch(bVar1 >> 4 & 3) {
  case 0: ;
    if (*(char *)(param_2 + 0x1c) == '\0') {
      uVar6 = *(uint *)(param_1 + 0x14c);
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x160);
    }
    iVar7 = util_FixDiv(uVar6,(int)*(short *)(*(int *)(*(int *)(*(int *)(param_1 + 0x184) + 0x68) +
                                                       0x10) + (uint)*unaff_EDI * 2));
    uVar6 = iVar7 << 10;
    if (param_4 != 0) {
      uVar6 = util_FixDiv(uVar6,0x40000);
    }
    break;
  case 1: ;
    uVar6 = (int)(char)*pbVar13 << 0x10;
    break;
  case 2: ;
    uVar6 = (uint)(short)((ushort)*pbVar13 * 0x100 + (ushort)pbVar13[1]);
    goto LAB_008b245a;
  case 3: ;
    uVar6 = (uint)CONCAT21(CONCAT11(*pbVar13,pbVar13[1]),pbVar13[2]);
LAB_008b245a: ;
    uVar6 = uVar6 << 8;
  }
  uVar4 = uVar6;
  if (*(char *)(param_2 + 0x1c) != '\0') {
    uVar4 = local_2c;
    local_28 = uVar6;
  }
  local_2c = uVar4;
  *(uint *)(unaff_EDI + 4) = local_38;
  *(uint *)(unaff_EDI + 6) = local_34;
  if (param_3 == '\0') {
    iVar7 = (int)(local_38 + 7) >> 3;
    iVar11 = local_34 * 0x10000 + iVar11;
    *(uint *)(unaff_EDI + 0xc) = local_2c;
    _Size = (uint)unaff_EDI[6] * iVar7;
    *(int *)(unaff_EDI + 0x14) = iVar7;
    *(undefined1 *)(unaff_EDI + 1) = 0;
    *(uint *)(unaff_EDI + 0x12) = local_28;
    *(int *)(unaff_EDI + 0xe) = iVar12;
    *(int *)(unaff_EDI + 8) = iVar12;
    *(int *)(unaff_EDI + 0x10) = iVar11;
    *(int *)(unaff_EDI + 10) = iVar11;
    if (param_4 == 1) {
      *(undefined4 *)(unaff_EDI + 0x22) = *(undefined4 *)(unaff_EDI + 0x20);
    }
    else {
      unaff_EDI[0x1e] = 0;
      unaff_EDI[0x1f] = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      if (*(int *)(param_1 + 0x28) != 0) {
        uVar8 = (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x20),_Size);
        *(undefined4 *)(unaff_EDI + 0x1e) = uVar8;
      }
      if (*(int *)(unaff_EDI + 0x1e) == 0) {
        puVar9 = tsi_AllocMem_1c6320(*(int *)(param_1 + 4),_Size);
        *(undefined4 **)(unaff_EDI + 0x1e) = puVar9;
        *(undefined4 *)(param_1 + 0x30) = 1;
      }
      *(undefined4 *)(unaff_EDI + 0x22) = *(undefined4 *)(unaff_EDI + 0x1e);
    }
    memset(*(void **)(unaff_EDI + 0x22),0,_Size);
    if (0 < (int)(short)unaff_EDI[6] * (int)(short)unaff_EDI[4]) {
      if ((*(byte *)(param_2 + 0x36) & 2) == 0) {
        sVar10 = 0;
        *(undefined1 *)(unaff_EDI + 0x16) = 0;
      }
      else {
        sVar10 = unaff_EDI[6] - 1;
        *(undefined1 *)(unaff_EDI + 0x16) = 1;
      }
      iVar11 = FUN_008b1ed0();
      cVar5 = (char)iVar11;
      while (cVar5 != '\0') {
        FUN_008b21a0(0,sVar10,(int)unaff_EDI);
        iVar11 = FUN_008b1ed0();
        cVar5 = (char)iVar11;
      }
    }
  }
  return;
}

// FUN_008b2630 @ 0x008b2630 (SporeApp(V2).c:740577) [frame]
void FUN_008b2630(int param_1, undefined4 *param_2, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0x118);
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  short sVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  ushort uVar10;
  short sVar11;
  int iVar12;
#define local_118 GHIDRA_FVAR(byte *, 0x118)
#define local_114 GHIDRA_FVAR(uint, 0x114)
#define local_110 GHIDRA_FARR(short, [2], 0x110)
#define local_10c GHIDRA_FARR(undefined2, [65], 0x10c)
#define local_8a GHIDRA_FVAR(undefined2, 0x8a)
#define local_8 GHIDRA_FVAR(undefined2, 0x8)
#define local_6 GHIDRA_FVAR(undefined2, 0x6)
  
  pbVar8 = (byte *)*param_2;
  sVar11 = 0;
  sVar6 = 0;
  if (*(char *)(param_1 + 8) == '\0') {
    bVar3 = *pbVar8;
    local_118 = pbVar8 + 1;
    local_114 = (uint)bVar3;
    if ((bVar3 & 0x10) == 0) {
      sVar11 = 0x1000;
    }
    else {
      bVar4 = *local_118;
      local_118 = pbVar8 + 3;
      sVar11 = (ushort)bVar4 * 0x100 + (ushort)pbVar8[2];
    }
    if ((bVar3 & 0x20) == 0) {
      sVar6 = 0x1000;
    }
    else {
      sVar6 = (ushort)*local_118 * 0x100 + (ushort)local_118[1];
      local_118 = local_118 + 2;
    }
    *param_3 = (int)sVar11 << 4;
    param_3[2] = (int)sVar6 << 4;
    local_8a = 0;
    local_8 = 0;
    local_10c[0] = 0;
    local_6 = 0;
    FUN_008b0f10(&local_118,bVar3,(int)local_10c,local_110,(short *)&local_114);
    param_3[1] = (int)local_110[0] << 0x10;
    param_3[3] = (int)(short)local_114 << 0x10;
    if ((bVar3 & 0x40) == 0) {
      uVar10 = (ushort)*local_118;
      pbVar8 = local_118 + 1;
    }
    else {
      pbVar8 = local_118 + 2;
      uVar10 = CONCAT11(*local_118,local_118[1]);
    }
    *(ushort *)(param_3 + 5) = uVar10;
    if (-1 < (char)bVar3) {
      param_3[4] = (uint)(ushort)((ushort)*pbVar8 * 0x100 + (ushort)pbVar8[1]);
      *param_2 = pbVar8 + 2;
      return;
    }
    param_3[4] = (uint)CONCAT21(CONCAT11(*pbVar8,pbVar8[1]),pbVar8[2]);
    *param_2 = pbVar8 + 3;
    return;
  }
  bVar5 = false;
  uVar7 = (uint)*pbVar8;
  pbVar8 = pbVar8 + 1;
  do {
    pbVar9 = pbVar8;
    switch(uVar7 % 6) {
    case 0: ;
      sVar6 = 0x1000;
      goto LAB_008b275a;
    case 1: ;
      sVar11 = (short)(char)*pbVar8;
      sVar6 = 0x1000;
      pbVar9 = pbVar8 + 1;
      break;
    case 2: ;
      sVar6 = 0x1000;
      goto LAB_008b26ae;
    case 3: ;
      if (*(char *)(param_1 + 0x35) == '\0') {
        sVar6 = (ushort)*pbVar8 * 0x100 + (ushort)pbVar8[1];
        sVar11 = (short)(char)pbVar8[2];
        pbVar9 = pbVar8 + 3;
      }
      else {
        sVar6 = (*pbVar8 + 1) * 0x20;
        sVar11 = (short)(char)pbVar8[1];
        pbVar9 = pbVar8 + 2;
      }
      break;
    case 4: ;
      if (*(char *)(param_1 + 0x35) == '\0') {
        sVar6 = (ushort)*pbVar8 * 0x100 + (ushort)pbVar8[1];
        pbVar8 = pbVar8 + 2;
      }
      else {
        sVar6 = (*pbVar8 + 1) * 0x20;
        pbVar8 = pbVar8 + 1;
      }
LAB_008b26ae: ;
      pbVar9 = pbVar8 + 2;
      sVar11 = (ushort)*pbVar8 * 0x100 + (ushort)pbVar8[1];
      break;
    case 5: ;
      sVar6 = 0;
LAB_008b275a: ;
      sVar11 = 0;
    }
    if (bVar5) {
      param_3[2] = (int)sVar6 << 4;
      param_3[3] = (int)sVar11 << 0x10;
      switch(uVar7 / 6) {
      case 0: ;
        bVar3 = *pbVar9;
        iVar12 = *param_4 - (uint)bVar3;
        *param_4 = iVar12;
        *(ushort *)(param_3 + 5) = (ushort)bVar3;
        param_3[4] = iVar12;
        *param_2 = pbVar9 + 1;
        return;
      case 1: ;
        bVar3 = *pbVar9;
        iVar12 = *param_4 - (uint)(ushort)(bVar3 + 0x100);
        *param_4 = iVar12;
        *(ushort *)(param_3 + 5) = bVar3 + 0x100;
        param_3[4] = iVar12;
        *param_2 = pbVar9 + 1;
        return;
      case 2: ;
        uVar10 = (ushort)*pbVar9 * 0x100 + (ushort)pbVar9[1];
        iVar12 = *param_4 - (uint)uVar10;
        *param_4 = iVar12;
        *(ushort *)(param_3 + 5) = uVar10;
        param_3[4] = iVar12;
        *param_2 = pbVar9 + 2;
        return;
      case 3: ;
        bVar3 = *pbVar9;
        bVar4 = pbVar9[1];
        iVar12 = *param_4;
        bVar2 = pbVar9[2];
        *(ushort *)(param_3 + 5) = CONCAT11(bVar3,bVar4) >> 7;
        param_3[4] = iVar12 - (CONCAT21(CONCAT11(bVar3,bVar4),bVar2) & 0x7fff);
        *param_2 = pbVar9 + 3;
        return;
      case 4: ;
        bVar3 = *pbVar9;
        bVar4 = pbVar9[1];
        bVar2 = pbVar9[2];
        *(ushort *)(param_3 + 5) = CONCAT11(bVar3,bVar4) >> 7;
        param_3[4] = CONCAT21(CONCAT11(bVar3,bVar4),bVar2) & 0x7fff;
        *param_2 = pbVar9 + 3;
        return;
      case 5: ;
        bVar3 = *pbVar9;
        bVar4 = pbVar9[1];
        bVar2 = pbVar9[2];
        bVar1 = pbVar9[3];
        *(ushort *)(param_3 + 5) = CONCAT11(bVar3,bVar4) >> 7;
        param_3[4] = CONCAT31(CONCAT21(CONCAT11(bVar3,bVar4),bVar2),bVar1) & 0x7fffff;
        *param_2 = pbVar9 + 4;
        return;
      case 6: ;
        bVar3 = pbVar9[2];
        bVar4 = pbVar9[3];
        bVar2 = pbVar9[4];
        *(ushort *)(param_3 + 5) = (ushort)*pbVar9 * 0x100 + (ushort)pbVar9[1];
        param_3[4] = (uint)CONCAT21(CONCAT11(bVar3,bVar4),bVar2);
        *param_2 = pbVar9 + 5;
        return;
      default: ;
        *(undefined2 *)(param_3 + 5) = 0;
        param_3[4] = 0;
        *param_2 = pbVar9;
        return;
      }
    }
    *param_3 = (int)sVar6 << 4;
    bVar5 = true;
    param_3[1] = (int)sVar11 << 0x10;
    uVar7 = uVar7 / 6;
    pbVar8 = pbVar9;
  } while( true );
}
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_8a
#undef local_8
#undef local_6

// FUN_008b2b30 @ 0x008b2b30 (SporeApp(V2).c:740775)
short FUN_008b2b30(int *param_1)
{
  char cVar1;
  byte bVar2;
  short sVar3;
  byte *pbVar4;
  
  if ((short)param_1[1] == 0) {
    cVar1 = *(char *)*param_1;
    pbVar4 = (byte *)((char *)*param_1 + 1);
    *param_1 = (int)pbVar4;
  }
  else {
    cVar1 = *(char *)*param_1;
    pbVar4 = (byte *)((char *)*param_1 + 1);
    *param_1 = (int)pbVar4;
    cVar1 = (*pbVar4 >> 4) + cVar1 * '\x10';
  }
  if ((short)param_1[1] == 0) {
    *(undefined2 *)(param_1 + 1) = 1;
    bVar2 = *pbVar4 >> 4;
  }
  else {
    *(undefined2 *)(param_1 + 1) = 0;
    bVar2 = *pbVar4 & 0xf;
    *param_1 = (int)(pbVar4 + 1);
  }
  sVar3 = cVar1 * 0x10 + (ushort)bVar2;
  if ((ushort)(sVar3 + 0x80U) < 0x100) {
    if ((short)param_1[1] == 0) {
      cVar1 = *(char *)*param_1;
      *param_1 = (int)((char *)*param_1 + 1);
      return sVar3 * 0x100 + (short)cVar1;
    }
    cVar1 = *(char *)*param_1;
    pbVar4 = (byte *)((char *)*param_1 + 1);
    *param_1 = (int)pbVar4;
    sVar3 = sVar3 * 0x100 + (short)(char)((*pbVar4 >> 4) + cVar1 * '\x10');
  }
  return sVar3;
}

// FUN_008b2be0 @ 0x008b2be0 (SporeApp(V2).c:740820) [ci_lift, regvars, unknown_ret]
undefined4 FUN_008b2be0_ghidra(short *param_1)
{
  char cVar1;
  byte bVar2;
  short sVar3;
  uint in_EAX;
  uint uVar4;
  byte *pbVar5;
  int unaff_EBX;
  int *unaff_ESI;
  
  uVar4 = in_EAX & 3;
  if (uVar4 == 1) {
    pbVar5 = (byte *)*unaff_ESI;
    if ((short)unaff_ESI[1] == 0) {
      *(undefined2 *)(unaff_ESI + 1) = 1;
      bVar2 = *pbVar5 >> 4;
    }
    else {
      *(undefined2 *)(unaff_ESI + 1) = 0;
      bVar2 = *pbVar5 & 0xf;
      *unaff_ESI = (int)(pbVar5 + 1);
    }
    sVar3 = (ushort)bVar2 + *(short *)(unaff_EBX + 0x104) + -8;
LAB_008b2c9f: ;
    *param_1 = sVar3;
  }
  else if (uVar4 == 2) {
    if ((short)unaff_ESI[1] == 0) {
      cVar1 = *(char *)*unaff_ESI;
      *unaff_ESI = (int)((char *)*unaff_ESI + 1);
    }
    else {
      cVar1 = *(char *)*unaff_ESI;
      pbVar5 = (byte *)((char *)*unaff_ESI + 1);
      *unaff_ESI = (int)pbVar5;
      cVar1 = (*pbVar5 >> 4) + cVar1 * '\x10';
    }
    sVar3 = (short)cVar1;
    if ((ushort)(sVar3 + 8U) < 0x10) {
      if (-1 < sVar3) {
        sVar3 = sVar3 + 1;
      }
      uVar4 = FUN_008b10a0(sVar3,0);
      sVar3 = (short)uVar4;
      goto LAB_008b2c9f;
    }
    *param_1 = *(short *)(unaff_EBX + 0x104) + sVar3;
  }
  else if (uVar4 == 3) {
    sVar3 = FUN_008b2b30(unaff_ESI);
    sVar3 = sVar3 + *(short *)(unaff_EBX + 0x104);
    goto LAB_008b2c9f;
  }
  *(undefined2 *)(unaff_EBX + 0x108) = *(undefined2 *)(unaff_EBX + 0x104);
  uVar4 = (in_EAX & 0xffff) >> 2 & 3;
  *(short *)(unaff_EBX + 0x104) = *param_1;
  if (uVar4 == 1) {
    pbVar5 = (byte *)*unaff_ESI;
    if ((short)unaff_ESI[1] == 0) {
      *(undefined2 *)(unaff_ESI + 1) = 1;
      bVar2 = *pbVar5 >> 4;
    }
    else {
      *(undefined2 *)(unaff_ESI + 1) = 0;
      bVar2 = *pbVar5 & 0xf;
      *unaff_ESI = (int)(pbVar5 + 1);
    }
    sVar3 = (ushort)bVar2 + *(short *)(unaff_EBX + 0x106) + -8;
  }
  else if (uVar4 == 2) {
    if ((short)unaff_ESI[1] == 0) {
      cVar1 = *(char *)*unaff_ESI;
      *unaff_ESI = (int)((char *)*unaff_ESI + 1);
    }
    else {
      cVar1 = *(char *)*unaff_ESI;
      pbVar5 = (byte *)((char *)*unaff_ESI + 1);
      *unaff_ESI = (int)pbVar5;
      cVar1 = (*pbVar5 >> 4) + cVar1 * '\x10';
    }
    sVar3 = (short)cVar1;
    if (0xf < (ushort)(sVar3 + 8U)) {
      param_1[1] = *(short *)(unaff_EBX + 0x106) + sVar3;
      goto LAB_008b2d77;
    }
    if (-1 < sVar3) {
      sVar3 = sVar3 + 1;
    }
    uVar4 = FUN_008b10a0(sVar3,1);
    sVar3 = (short)uVar4;
  }
  else {
    if (uVar4 != 3) goto LAB_008b2d77;
    sVar3 = FUN_008b2b30(unaff_ESI);
    sVar3 = sVar3 + *(short *)(unaff_EBX + 0x106);
  }
  param_1[1] = sVar3;
LAB_008b2d77: ;
  *(undefined2 *)(unaff_EBX + 0x10a) = *(undefined2 *)(unaff_EBX + 0x106);
  *(short *)(unaff_EBX + 0x106) = param_1[1];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008b2da0 @ 0x008b2da0 (SporeApp(V2).c:740927) [ci_lift, frame, regvars]
void FUN_008b2da0_ghidra(int param_1, byte *param_2)
{
  GHIDRA_FRAME(0x18);
  byte *pbVar1;
  short sVar2;
  int *piVar3;
  uint uVar4;
  short *psVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int *unaff_EDI;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  sVar2 = *(short *)((int)unaff_EDI + 0x332);
  local_c = unaff_EDI[0xcf];
  iVar8 = unaff_EDI[0xcb];
  local_14 = 0;
  pbVar6 = param_2;
  while( true ) {
    uVar4 = (uint)*pbVar6;
    iVar8 = iVar8 + sVar2 * 2;
    local_c = local_c + sVar2 * 2;
    pbVar6 = pbVar6 + 1;
    local_10 = 0;
    if (iVar8 == 0) {
      pbVar6 = pbVar6 + uVar4 * 4;
    }
    else {
      local_8 = uVar4;
      if (local_14 == 0) {
        if ((int)(short)unaff_EDI[0xcc] <= (int)((int)*(short *)((int)unaff_EDI + 0x332) + uVar4)) {
          sVar2 = (short)unaff_EDI[0xcc] + 0x14;
          *(short *)(unaff_EDI + 0xcc) = sVar2;
          piVar3 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xcb],sVar2 * 2);
          *(short *)(unaff_EDI + 0xd0) = (short)unaff_EDI[0xd0] + 0x14;
          unaff_EDI[0xcb] = (int)piVar3;
          piVar3 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xcf],(short)unaff_EDI[0xd0] * 2);
          unaff_EDI[0xcf] = (int)piVar3;
        }
      }
      else if ((int)(short)unaff_EDI[0xce] <= (int)((int)*(short *)((int)unaff_EDI + 0x33a) + uVar4)
              ) {
        sVar2 = (short)unaff_EDI[0xce] + 0x14;
        *(short *)(unaff_EDI + 0xce) = sVar2;
        piVar3 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xcd],sVar2 * 2);
        *(short *)(unaff_EDI + 0xd2) = (short)unaff_EDI[0xd2] + 0x14;
        unaff_EDI[0xcd] = (int)piVar3;
        piVar3 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xd1],(short)unaff_EDI[0xd2] * 2);
        unaff_EDI[0xd1] = (int)piVar3;
      }
      if (uVar4 != 0) {
        local_4 = local_c - iVar8;
        psVar5 = (short *)(iVar8 + 2);
        do {
          pbVar7 = pbVar6 + 2;
          sVar2 = (ushort)*pbVar6 * 0x100 + (ushort)pbVar6[1];
          psVar5[-1] = sVar2;
          if (local_14 == 0) {
            FUN_008b1e60(1,(int *)&param_2,&local_18);
            psVar5[-1] = (short)((uint)param_2 >> 0x10);
          }
          else {
            FUN_008b1e60((int)sVar2 << 0x10,(int *)&param_2,&local_18);
            psVar5[-1] = (short)((uint)local_18 >> 0x10);
          }
          *(undefined2 *)(local_c + local_10 * 2) = *(undefined2 *)(*(int *)(param_1 + 0xfc) + 0x38)
          ;
          pbVar1 = pbVar6 + 3;
          pbVar6 = pbVar6 + 4;
          sVar2 = (ushort)*pbVar7 * 0x100 + (ushort)*pbVar1;
          *psVar5 = sVar2;
          if (local_14 == 0) {
            FUN_008b1e60(1,(int *)&param_2,&local_18);
            *psVar5 = (short)((uint)param_2 >> 0x10);
          }
          else {
            FUN_008b1e60((int)sVar2 << 0x10,(int *)&param_2,&local_18);
            *psVar5 = (short)((uint)local_18 >> 0x10);
          }
          local_10 = local_10 + 2;
          *(undefined2 *)(local_4 + (int)psVar5) = *(undefined2 *)(*(int *)(param_1 + 0xfc) + 0x38);
          psVar5 = psVar5 + 2;
          local_8 = local_8 - 1;
        } while (local_8 != 0);
      }
    }
    if (local_14 != 0) break;
    *(short *)((int)unaff_EDI + 0x332) = *(short *)((int)unaff_EDI + 0x332) + (short)local_10;
    sVar2 = *(short *)((int)unaff_EDI + 0x33a);
    iVar8 = unaff_EDI[0xcd];
    local_c = unaff_EDI[0xd1];
    local_14 = 1;
  }
  *(short *)((int)unaff_EDI + 0x33a) = *(short *)((int)unaff_EDI + 0x33a) + (short)local_10;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008b3040 @ 0x008b3040 (SporeApp(V2).c:741032) [ci_lift, frame, regvars]
void FUN_008b3040_ghidra(int param_1, byte *param_2)
{
  GHIDRA_FRAME(0x20);
  byte bVar1;
  int iVar2;
  bool bVar3;
  short sVar4;
  int *piVar5;
  byte *pbVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int *unaff_EDI;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_18 GHIDRA_FVAR(short, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar2 = *(short *)((int)unaff_EDI + 0x34e) * 2;
  iVar9 = unaff_EDI[0xd6] + iVar2;
  psVar7 = (short *)(unaff_EDI[0xd8] + iVar2);
  iVar8 = unaff_EDI[0xda] + iVar2;
  local_c = unaff_EDI[0xdc] + iVar2;
  bVar3 = false;
  while( true ) {
    local_18 = 0;
    local_8 = (uint)*param_2;
    param_2 = param_2 + 1;
    local_20 = 0;
    if (bVar3) {
      if ((int)(short)unaff_EDI[0xd5] <= (int)((int)(short)unaff_EDI[0xd4] + local_8)) {
        sVar4 = (short)unaff_EDI[0xd5] + 0x14;
        *(short *)(unaff_EDI + 0xd5) = sVar4;
        piVar5 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xd7],sVar4 * 2);
        unaff_EDI[0xd7] = (int)piVar5;
        piVar5 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xd9],(short)unaff_EDI[0xd5] * 2);
        unaff_EDI[0xd9] = (int)piVar5;
        piVar5 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xdb],(short)unaff_EDI[0xd5] * 2);
        unaff_EDI[0xdb] = (int)piVar5;
        piVar5 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xdd],(short)unaff_EDI[0xd5] * 2);
        unaff_EDI[0xdd] = (int)piVar5;
      }
    }
    else if ((int)*(short *)((int)unaff_EDI + 0x352) <=
             (int)((int)*(short *)((int)unaff_EDI + 0x34e) + local_8)) {
      sVar4 = *(short *)((int)unaff_EDI + 0x352) + 0x14;
      *(short *)((int)unaff_EDI + 0x352) = sVar4;
      piVar5 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xd6],sVar4 * 2);
      unaff_EDI[0xd6] = (int)piVar5;
      piVar5 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xd8],*(short *)((int)unaff_EDI + 0x352) * 2);
      unaff_EDI[0xd8] = (int)piVar5;
      piVar5 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xda],*(short *)((int)unaff_EDI + 0x352) * 2);
      unaff_EDI[0xda] = (int)piVar5;
      piVar5 = tsi_ReAllocMem_1c63f0(*unaff_EDI,unaff_EDI[0xdc],*(short *)((int)unaff_EDI + 0x352) * 2);
      unaff_EDI[0xdc] = (int)piVar5;
    }
    if (0 < (int)local_8) {
      iVar8 = iVar8 - (int)psVar7;
      local_4 = local_c - (int)psVar7;
      local_c = local_8;
      local_18 = (short)local_8;
      local_8 = iVar9 - (int)psVar7;
      do {
        bVar1 = *param_2;
        pbVar6 = param_2 + 1;
        if ((char)bVar1 < '\0') {
          local_20 = (bVar1 & 0x3f) - 1;
          if ((int)local_20 < 0) {
            local_20 = (uint)*pbVar6;
            pbVar6 = param_2 + 2;
          }
          if ((bVar1 & 0x40) == 0) {
            *(ushort *)(local_8 + (int)psVar7) = (ushort)*pbVar6;
            pbVar6 = pbVar6 + 1;
          }
          else {
            *(undefined2 *)(local_8 + (int)psVar7) = 0x10;
          }
          bVar1 = *pbVar6;
          param_2 = pbVar6 + 1;
          *psVar7 = (short)(char)bVar1;
          if (bVar1 == 0) {
            bVar1 = *param_2;
            param_2 = pbVar6 + 3;
            *psVar7 = (ushort)bVar1 * 0x100 + (ushort)pbVar6[2];
          }
        }
        else {
          local_20 = local_20 + (bVar1 >> 4);
          *(undefined2 *)(local_8 + (int)psVar7) = 0x10;
          *psVar7 = (short)((char)(bVar1 << 4) >> 4);
          param_2 = pbVar6;
        }
        if (bVar3) {
          FUN_008b1e60((int)*psVar7 << 0x10,&local_14,&local_10);
          *psVar7 = (short)((uint)local_10 >> 0x10);
        }
        else {
          FUN_008b1e60(1,&local_14,&local_10);
          *psVar7 = (short)((uint)local_14 >> 0x10);
        }
        *(undefined2 *)((int)psVar7 + iVar8) = (undefined2)local_20;
        *(undefined2 *)(local_4 + (int)psVar7) = *(undefined2 *)(*(int *)(param_1 + 0xfc) + 0x38);
        psVar7 = psVar7 + 1;
        local_c = local_c - 1;
      } while (local_c != 0);
    }
    if (bVar3) break;
    *(short *)((int)unaff_EDI + 0x34e) = *(short *)((int)unaff_EDI + 0x34e) + local_18;
    iVar2 = (short)unaff_EDI[0xd4] * 2;
    iVar9 = unaff_EDI[0xd7] + iVar2;
    psVar7 = (short *)(unaff_EDI[0xd9] + iVar2);
    iVar8 = unaff_EDI[0xdb] + iVar2;
    local_c = unaff_EDI[0xdd] + iVar2;
    bVar3 = true;
  }
  *(short *)(unaff_EDI + 0xd4) = (short)unaff_EDI[0xd4] + local_18;
  return;
}
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008b3390 @ 0x008b3390 (SporeApp(V2).c:741157) [ci_lift]
void FUN_008b3390_ghidra(int param_1, undefined4 *param_2)
{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint local_4;
  
  pbVar3 = (byte *)*param_2 + 1;
  uVar2 = (ushort)*(byte *)*param_2;
  if (uVar2 != 0) {
    local_4 = (uint)uVar2;
    do {
      bVar1 = *pbVar3;
      pbVar4 = pbVar3 + 2;
      if (pbVar3[1] == 1) {
        FUN_008b2da0(param_1,pbVar4);
      }
      else if (pbVar3[1] == 2) {
        FUN_008b3040(param_1,pbVar4);
      }
      pbVar3 = pbVar4 + (short)(ushort)bVar1;
      local_4 = local_4 - 1;
    } while (local_4 != 0);
    *param_2 = pbVar3;
    return;
  }
  *param_2 = pbVar3;
  return;
}

// tsi_PFRGetGlyphIndex_20f8e0 @ 0x008b3400 (SporeApp(V2).c:741191) [ci_lift, frame]
uint tsi_PFRGetGlyphIndex_20f8e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0;
  uVar1 = FUN_008b1c70((undefined2 *)&local_4);
  *(uint *)(param_1 + 0x1ec) = uVar1 & 0xff;
  return CONCAT22((short)(uVar1 >> 0x10),(undefined2)local_4);
}
#undef local_4

// FUN_008b3440 @ 0x008b3440 (SporeApp(V2).c:741205) [ci_lift]
undefined4 FUN_008b3440_ghidra(int param_1, int param_2_, int param_3_, uint param_4_)
{
  short param_2 = (short)param_2_;
  char param_3 = (char)param_3_;
  byte param_4 = (byte)param_4_;
  short *this;
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  uVar8 = 0;
  if (param_3 != '\0') {
    return 0;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    sVar1 = *(short *)(param_1 + 300);
    iVar3 = *(int *)(*(int *)(param_1 + 0x184) + 0x28);
    sVar2 = *(short *)(param_1 + 0x128);
    this = (short *)(iVar3 + 0x40);
    if ((param_4 & 8) == 0) {
      uVar6 = tsi_PFRGetGlyphIndex_20f8e0(iVar3);
      param_2 = (short)uVar6;
    }
    if ((((*this != param_2) || (sVar2 != *(short *)(iVar3 + 0x44))) ||
        (sVar1 != *(short *)(iVar3 + 0x46))) &&
       (((FUN_008b20b0(this,*(int *)(*(int *)(param_1 + 0x184) + 0x28),param_2,'\0',sVar2,sVar1),
         *this != param_2 || (sVar2 != *(short *)(iVar3 + 0x44))) ||
        (sVar1 != *(short *)(iVar3 + 0x46))))) {
      return 0;
    }
    uVar8 = 1;
    puVar7 = tsi_AllocMem_1c6320(**(int **)(*(int *)(param_1 + 0x184) + 0x28),
                          (uint)*(ushort *)(iVar3 + 0x74));
    *(undefined4 **)(iVar3 + 0x70) = puVar7;
    if (puVar7 == (undefined4 *)0x0) {
      return 0;
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x184) + 0x28);
    Seek_InputStream_1c6d70(*(int *)(iVar4 + 4),*(int *)(iVar4 + 0x2c) + *(int *)(iVar3 + 0x78));
    ReadSegment_1c6950(*(int **)(*(int *)(*(int *)(param_1 + 0x184) + 0x28) + 4),*(void **)(iVar3 + 0x70),
                 (uint)*(ushort *)(iVar3 + 0x74));
    FUN_008b2250(param_1,*(int *)(*(int *)(param_1 + 0x184) + 0x28),'\0',0);
    FUN_008d1440(**(int **)(*(int *)(param_1 + 0x184) + 0x28),*(int *)(iVar3 + 0x70));
    *(undefined4 *)(iVar3 + 0x70) = 0;
    if ((param_4 & 0x20) != 0) {
      FUN_008d1440(**(int **)(*(int *)(param_1 + 0x184) + 0x28),*(int *)(iVar3 + 0x7c));
      *(undefined4 *)(iVar3 + 0x7c) = 0;
    }
    *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(iVar3 + 0x7c);
    *(undefined4 *)(iVar3 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(iVar3 + 0x58);
    *(undefined4 *)(param_1 + 0xd4) = 0;
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(iVar3 + 0x68);
    *(undefined4 *)(iVar3 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x10c) = *(undefined4 *)(iVar3 + 0x48);
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(iVar3 + 0x4c);
    *(undefined4 *)(param_1 + 0xcc) = 1;
    *(int *)(param_1 + 0xe4) = *(int *)(iVar3 + 0x50) >> 10;
    *(int *)(param_1 + 0xe0) = *(int *)(iVar3 + 0x54) >> 10;
    uVar5 = *(undefined4 *)(iVar3 + 0x58);
    *(undefined4 *)(param_1 + 0xd0) = uVar5;
    *(undefined4 *)(param_1 + 0xd8) = uVar5;
    uVar5 = *(undefined4 *)(iVar3 + 100);
    *(undefined4 *)(param_1 + 0xd4) = uVar5;
    *(undefined4 *)(param_1 + 0xdc) = uVar5;
    *(undefined4 *)(param_1 + 0xe8) = 1;
    *(int *)(param_1 + 0x100) = *(int *)(iVar3 + 0x5c) >> 10;
    *(int *)(param_1 + 0xfc) = *(int *)(iVar3 + 0x60) >> 10;
    uVar5 = *(undefined4 *)(iVar3 + 100);
    *(undefined4 *)(param_1 + 0xf0) = uVar5;
    *(undefined4 *)(param_1 + 0xf8) = uVar5;
    uVar5 = *(undefined4 *)(iVar3 + 0x58);
    *(undefined4 *)(param_1 + 0xec) = uVar5;
    *(undefined4 *)(param_1 + 0xf4) = uVar5;
    if (*(char *)(*(int *)(*(int *)(param_1 + 0x184) + 0x28) + 0x1c) != '\0') {
      *(undefined4 *)(param_1 + 0xcc) = 0;
      return 1;
    }
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  return uVar8;
}

// FUN_008b3680 @ 0x008b3680 (SporeApp(V2).c:741293) [ci_lift, regvars]
void FUN_008b3680_ghidra(void *this, short *param_1)
{
  short *psVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  int *in_EAX;
  uint uVar5;
  byte *pbVar6;
  short *unaff_EDI;
  
  *unaff_EDI = *(short *)((int)this + 0x104);
  pbVar6 = (byte *)CONCAT22((short)((uint)this >> 0x10),*(short *)((int)this + 0x106));
  unaff_EDI[1] = *(short *)((int)this + 0x106);
  if (*param_1 < 0) {
    bVar2 = 6;
  }
  else if ((short)in_EAX[1] == 0) {
    *(undefined2 *)(in_EAX + 1) = 1;
    bVar2 = *(byte *)*in_EAX >> 4;
  }
  else {
    *(undefined2 *)(in_EAX + 1) = 0;
    bVar2 = *(byte *)*in_EAX & 0xf;
    pbVar6 = (byte *)*in_EAX + 1;
    *in_EAX = (int)pbVar6;
  }
  switch(bVar2) {
  case 0: ;
    *param_1 = 1;
    uVar5 = FUN_008b1040(in_EAX);
    if ((uVar5 & 4) == 0) {
      sVar4 = ((ushort)uVar5 & 7) + 1;
    }
    else {
      sVar4 = ((ushort)uVar5 & 7) - 8;
    }
    if ((uVar5 & 8) == 0) {
      uVar5 = FUN_008b10a0(sVar4,0);
      *unaff_EDI = (short)uVar5;
      goto LAB_008b37a4;
    }
    uVar5 = FUN_008b10a0(sVar4,1);
    sVar4 = (short)uVar5;
    goto LAB_008b37a0;
  case 1: ;
    *param_1 = 1;
    cVar3 = FUN_008b1070(pbVar6,in_EAX);
    *unaff_EDI = (short)cVar3 + *(short *)((int)this + 0x104);
    goto LAB_008b37a4;
  case 2: ;
    *param_1 = 1;
    cVar3 = FUN_008b1070(pbVar6,in_EAX);
    sVar4 = (short)cVar3;
    goto LAB_008b3799;
  case 3: ;
    *param_1 = 1;
    sVar4 = FUN_008b2b30(in_EAX);
    *unaff_EDI = sVar4 + *(short *)((int)this + 0x104);
    goto LAB_008b37a4;
  case 4: ;
    *param_1 = 1;
    sVar4 = FUN_008b2b30(in_EAX);
LAB_008b3799: ;
    sVar4 = sVar4 + *(short *)((int)this + 0x106);
LAB_008b37a0: ;
    unaff_EDI[1] = sVar4;
LAB_008b37a4: ;
    *(undefined2 *)((int)this + 0x108) = *(undefined2 *)((int)this + 0x104);
    *(undefined2 *)((int)this + 0x10a) = *(undefined2 *)((int)this + 0x106);
    *(short *)((int)this + 0x104) = *unaff_EDI;
    *(short *)((int)this + 0x106) = unaff_EDI[1];
    return;
  case 5: ;
    *param_1 = 1;
    FUN_008b1040(in_EAX);
    FUN_008b2be0(unaff_EDI);
    return;
  case 6: ;
    *param_1 = 0;
    FUN_008b1040(in_EAX);
    FUN_008b2be0(unaff_EDI);
    return;
  case 7: ;
    break;
  case 8: ;
    goto LAB_008b3926;
  case 9: ;
    FUN_008b1040(in_EAX);
    break;
  case 10: ;
    FUN_008b1040(in_EAX);
    goto LAB_008b3926;
  case 0xb: ;
    FUN_008b1070(pbVar6,in_EAX);
    break;
  case 0xc: ;
    FUN_008b1070(pbVar6,in_EAX);
LAB_008b3926: ;
    *param_1 = 2;
    FUN_008b2be0(unaff_EDI);
    unaff_EDI[2] = *unaff_EDI;
    uVar5 = FUN_008b10a0(0,1);
    unaff_EDI[3] = (short)uVar5;
    FUN_008b2be0(unaff_EDI + 2);
    uVar5 = FUN_008b10a0(0,0);
    unaff_EDI[4] = (short)uVar5;
    unaff_EDI[5] = unaff_EDI[3];
    goto LAB_008b38f8;
  case 0xd: ;
    FUN_008b1040(in_EAX);
    goto LAB_008b3a15;
  case 0xe: ;
    FUN_008b1070(pbVar6,in_EAX);
    goto LAB_008b3a15;
  case 0xf: ;
    uVar5 = FUN_008b1040(in_EAX);
    FUN_008b1070(uVar5 & 0xff,in_EAX);
LAB_008b3a15: ;
    *param_1 = 2;
    *unaff_EDI = *unaff_EDI + (*(short *)((int)this + 0x104) - *(short *)((int)this + 0x108));
    unaff_EDI[1] = unaff_EDI[1] + (*(short *)((int)this + 0x106) - *(short *)((int)this + 0x10a));
    FUN_008b2be0(unaff_EDI);
    psVar1 = unaff_EDI + 2;
    *psVar1 = *unaff_EDI;
    unaff_EDI[3] = unaff_EDI[1];
    FUN_008b2be0(psVar1);
    unaff_EDI[4] = *psVar1;
    unaff_EDI[5] = unaff_EDI[3];
    FUN_008b2be0(unaff_EDI + 4);
switchD_008b36e0_default: ;
    return;
  default: ;
    goto switchD_008b36e0_default;
  }
  *param_1 = 2;
  FUN_008b2be0(unaff_EDI);
  psVar1 = unaff_EDI + 2;
  uVar5 = FUN_008b10a0(0,0);
  *psVar1 = (short)uVar5;
  unaff_EDI[3] = unaff_EDI[1];
  FUN_008b2be0(psVar1);
  unaff_EDI[4] = *psVar1;
  uVar5 = FUN_008b10a0(0,1);
  unaff_EDI[5] = (short)uVar5;
LAB_008b38f8: ;
  FUN_008b2be0(unaff_EDI + 4);
  return;
}

// FUN_008b4cc0 @ 0x008b4cc0 (SporeApp(V2).c:741919)
int FUN_008b4cc0(int *param_1, uint param_2, undefined2 *param_3, ushort *param_4, int *param_5)
{
  ushort uVar1;
  short sVar2;
  short sVar3;
  ushort *puVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  undefined2 uVar10;
  uint uVar11;
  
  iVar5 = param_1[0x42];
  if (((*(short *)((int)param_1 + 0xa6) != 0) && (*(char *)((int)param_1 + 0xad) != '\0')) &&
     ((char)param_1[0x2b] == '\0')) {
    *(undefined1 *)(param_1 + 0x2b) = 1;
  }
  piVar6 = FUN_008b0480(*param_1,0,0,0,0);
  uVar11 = param_2 & 0xffff;
  param_1[0x3f] = (int)piVar6;
  *(undefined2 *)(piVar6 + 0xd) = 3;
  if ((int)uVar11 < (int)(short)iVar5) {
    uVar1 = *(ushort *)(param_1[3] + 2 + uVar11 * 8);
    Seek_InputStream_1c6d70(param_1[1],*(int *)(param_1[3] + 4 + uVar11 * 8) + param_1[0xb]);
    pbVar7 = (byte *)tsi_AllocMem_1c6320(*param_1,(uint)uVar1);
    if (pbVar7 != (byte *)0x0) {
      ReadSegment_1c6950((int *)param_1[1],pbVar7,(uint)uVar1);
      FUN_008b3ae0(param_1,pbVar7,*(undefined4 *)(param_1[3] + 4 + uVar11 * 8),uVar1,0x10000,0x10000
                   ,(void *)0x0,0,param_5);
      if ((char)param_1[7] == '\0') {
        param_1[0x24] = (uint)*(ushort *)(*(int *)(param_1[0x41] + 0x10) + uVar11 * 2);
        param_1[0x25] = 0;
      }
      else {
        param_1[0x24] = 0;
        param_1[0x25] = (uint)*(ushort *)(*(int *)(param_1[0x41] + 0x10) + uVar11 * 2);
      }
      if ((*(short *)(param_1[0x3f] + 0x36) == 0) || ((char)param_1[0xd] != '\0')) {
        FUN_008afde0((int *)param_1[0x3f]);
        *(undefined1 *)(param_1 + 0xd) = 0;
      }
      FUN_008d1440(*param_1,(int)pbVar7);
    }
  }
  iVar5 = param_1[0x3f];
  *(undefined2 *)(*(int *)(iVar5 + 0x48) + *(short *)(iVar5 + 0x38) * 2) = 0;
  *(undefined2 *)(*(int *)(iVar5 + 0x44) + *(short *)(iVar5 + 0x38) * 2) = 0;
  *(short *)(*(int *)(iVar5 + 0x48) + 2 + *(short *)(iVar5 + 0x38) * 2) = (short)param_1[0x25];
  *(short *)(*(int *)(iVar5 + 0x44) + 2 + *(short *)(iVar5 + 0x38) * 2) = (short)param_1[0x24];
  *param_3 = (short)param_1[0x24];
  iVar9 = (int)*(short *)(iVar5 + 0x38);
  sVar2 = *(short *)(*(int *)(iVar5 + 0x44) + iVar9 * 2);
  sVar3 = *(short *)(*(int *)(iVar5 + 0x44) + 2 + iVar9 * 2);
  puVar4 = *(ushort **)(iVar5 + 0x48);
  param_2 = (uint)*puVar4;
  iVar8 = 1;
  uVar1 = *puVar4;
  if (1 < iVar9) {
    do {
      if ((short)(ushort)param_2 < (short)puVar4[iVar8]) {
        param_2 = (uint)puVar4[iVar8];
      }
      iVar8 = iVar8 + 1;
      uVar1 = (ushort)param_2;
    } while (iVar8 < iVar9);
  }
  GHIDRA_PART(ushort, param_2, 0) = uVar1;
  uVar1 = *(ushort *)(param_1 + 0x43);
  puVar4[*(short *)(iVar5 + 0x38) + 2] = uVar1 / 10 + (ushort)param_2;
  uVar10 = (undefined2)((int)sVar3 + (int)sVar2 >> 1);
  *(undefined2 *)(*(int *)(iVar5 + 0x44) + 4 + *(short *)(iVar5 + 0x38) * 2) = uVar10;
  puVar4[*(short *)(iVar5 + 0x38) + 3] = puVar4[*(short *)(iVar5 + 0x38) + 2] - uVar1;
  *(undefined2 *)(*(int *)(iVar5 + 0x44) + 6 + *(short *)(iVar5 + 0x38) * 2) = uVar10;
  *param_4 = uVar1;
  param_1[0x3f] = 0;
  FUN_008b1b80(iVar5);
  return iVar5;
}

// FUN_008b4f00 @ 0x008b4f00 (SporeApp(V2).c:742003) [ci_lift, code_label, frame, regvars]
void FUN_008b4f00_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_008b4fad();
  short sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int *unaff_ESI;
  short sVar6;
#define local_10 GHIDRA_FARR(short, [2], 0x10)
#define local_c GHIDRA_FARR(short, [2], 0xc)
#define local_8 GHIDRA_FARR(short, [2], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  unaff_ESI[0x44] = 0;
  unaff_ESI[0x45] = 0x7fff;
  unaff_ESI[0x46] = -0x7fff;
  unaff_ESI[0x47] = 0x7fff;
  iVar2 = FUN_008b19e0((void *)unaff_ESI[8],unaff_ESI[9],2,local_10,local_c,(short *)&local_4);
  if (iVar2 != 0) {
    iVar2 = FUN_008b19e0((void *)unaff_ESI[8],unaff_ESI[9],7,local_10,local_c,(short *)&local_4);
    if (iVar2 != 0) goto LAB_008b4fad;
  }
  unaff_ESI[0x45] = (int)local_10[0];
  unaff_ESI[0x46] = -(int)local_c[0];
  unaff_ESI[0x47] = (int)local_8[0];
  unaff_ESI[0x48] = (int)(short)local_4;
LAB_008b4fad: ;
  uVar5 = 0;
  unaff_ESI[0x49] = unaff_ESI[0x2e];
  if (0 < (short)unaff_ESI[0x42]) {
    uVar3 = 0;
    do {
      uVar5 = uVar5 + 1;
      *(undefined2 *)(*(int *)(unaff_ESI[0x40] + 0xc) + uVar3 * 2) = 0;
      uVar3 = uVar5 & 0xffff;
    } while ((int)uVar3 < (int)(short)unaff_ESI[0x42]);
  }
  if (unaff_ESI[0x45] == 0x7fff) {
    local_4 = 0;
    uVar5 = FUN_008b1c70((undefined2 *)&local_4);
    unaff_ESI[0x7b] = uVar5 & 0xff;
    if ((short)local_4 != 0) {
      piVar4 = (int *)FUN_008b4cc0(unaff_ESI,local_4,local_8,(ushort *)&local_4,(int *)0x0);
      if (piVar4 != (int *)0x0) {
        sVar6 = *(short *)piVar4[0x12];
        iVar2 = 1;
        if (1 < (short)piVar4[0xe]) {
          do {
            sVar1 = ((short *)piVar4[0x12])[iVar2];
            if (sVar6 < sVar1) {
              sVar6 = sVar1;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < (short)piVar4[0xe]);
        }
        unaff_ESI[0x45] = (int)sVar6;
        FUN_008b0280(piVar4);
      }
    }
  }
  if (unaff_ESI[0x46] == -0x7fff) {
    local_4 = 0;
    uVar5 = FUN_008b1c70((undefined2 *)&local_4);
    unaff_ESI[0x7b] = uVar5 & 0xff;
    if ((short)local_4 != 0) {
      piVar4 = (int *)FUN_008b4cc0(unaff_ESI,local_4,local_8,(ushort *)&local_4,(int *)0x0);
      if (piVar4 != (int *)0x0) {
        sVar6 = *(short *)piVar4[0x12];
        iVar2 = 1;
        if (1 < (short)piVar4[0xe]) {
          do {
            sVar1 = ((short *)piVar4[0x12])[iVar2];
            if (sVar1 < sVar6) {
              sVar6 = sVar1;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < (short)piVar4[0xe]);
        }
        unaff_ESI[0x46] = (int)sVar6;
        FUN_008b0280(piVar4);
      }
    }
  }
  unaff_ESI[0x44] = 0x20;
  if (unaff_ESI[0x45] == 0x7fff) {
    unaff_ESI[0x45] = (int)(unaff_ESI[0x43] * 3 + (unaff_ESI[0x43] * 3 >> 0x1f & 3U)) >> 2;
  }
  if (unaff_ESI[0x46] == -0x7fff) {
    unaff_ESI[0x46] = -((int)(unaff_ESI[0x43] + (unaff_ESI[0x43] >> 0x1f & 3U)) >> 2);
  }
  if (unaff_ESI[0x47] == 0x7fff) {
    unaff_ESI[0x47] = (unaff_ESI[0x43] - unaff_ESI[0x45]) + unaff_ESI[0x46];
  }
  if (unaff_ESI[0x47] < 0) {
    unaff_ESI[0x47] = 0;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008b5190 @ 0x008b5190 (SporeApp(V2).c:742106) [ci_lift, code_label, frame]
int * FUN_008b5190_ghidra(int param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_008b5693();
  byte bVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
#define local_9c GHIDRA_FVAR(undefined1, 0x9c)
#define local_9b GHIDRA_FVAR(undefined1, 0x9b)
#define local_9a GHIDRA_FVAR(undefined1, 0x9a)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_8e GHIDRA_FVAR(byte, 0x8e)
#define local_8d GHIDRA_FVAR(byte, 0x8d)
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_88 GHIDRA_FVAR(byte *, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(byte *, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_6e GHIDRA_FVAR(byte, 0x6e)
#define local_6d GHIDRA_FVAR(byte, 0x6d)
#define local_6c GHIDRA_FVAR(byte, 0x6c)
#define local_6b GHIDRA_FVAR(byte, 0x6b)
#define local_6a GHIDRA_FVAR(byte, 0x6a)
#define local_69 GHIDRA_FVAR(byte, 0x69)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(byte *, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(byte *, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(char, 0x50)
#define local_4f GHIDRA_FVAR(char, 0x4f)
#define local_4e GHIDRA_FVAR(char, 0x4e)
#define local_4d GHIDRA_FVAR(char, 0x4d)
#define local_4c GHIDRA_FVAR(byte, 0x4c)
#define local_4b GHIDRA_FVAR(byte, 0x4b)
#define local_48 GHIDRA_FVAR(byte, 0x48)
#define local_47 GHIDRA_FVAR(byte, 0x47)
#define local_44 GHIDRA_FVAR(byte *, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FARR(undefined1, [12], 0x2c)
#define local_20 GHIDRA_FVAR(byte, 0x20)
#define local_1f GHIDRA_FVAR(byte, 0x1f)
#define local_16 GHIDRA_FVAR(byte, 0x16)
#define local_15 GHIDRA_FVAR(byte, 0x15)
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_b GHIDRA_FVAR(undefined1, 0xb)
#define local_a GHIDRA_FVAR(undefined1, 0xa)
#define local_9 GHIDRA_FVAR(undefined1, 0x9)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
#define local_2 GHIDRA_FVAR(undefined1, 0x2)
  
  local_88 = (byte *)0x0;
  local_78 = 0;
  piVar5 = tsi_AllocMem_1c6320(param_1,0x1f0);
  *piVar5 = param_1;
  *(short *)(piVar5 + 5) = (short)param_3;
  *(undefined1 *)((int)piVar5 + 0xad) = 0;
  *(undefined1 *)(piVar5 + 0x2b) = 0;
  piVar5[0x3e] = 0;
  piVar5[1] = (int)param_2;
  piVar5[0xc] = 0;
  piVar5[0x48] = 0;
  Seek_InputStream_1c6d70((int)param_2,0);
  ReadSegment_1c6950(param_2,&local_50,10);
  if (!(((local_50 != 'P') || (local_4f != 'F')) || (local_4e != 'R'))) {
    *(ushort *)((int)piVar5 + 0xa2) = (ushort)local_48 * 0x100 + (ushort)local_47;
    *(ushort *)(piVar5 + 0x29) = (ushort)local_4c * 0x100 + (ushort)local_4b;
    *(char *)(piVar5 + 2) = local_4d + -0x30;
    Seek_InputStream_1c6d70((int)param_2,0);
    ReadSegment_1c6950(param_2,local_2c,0x2b);
    *(undefined1 *)((int)piVar5 + 0x36) = local_2;
    local_58 = (byte *)(uint)CONCAT12(local_3,(ushort)local_16 * 0x100 + (ushort)local_15);
    piVar5[0xb] = (uint)CONCAT21(CONCAT11(local_9,local_8),local_7);
    piVar5[0xc] = (uint)CONCAT21(CONCAT11(local_c,local_b),local_a);
    Seek_InputStream_1c6d70((int)param_2,(uint)(ushort)((ushort)local_20 * 0x100 + (ushort)local_1f));
    uVar4 = FUN_008cc190(param_2);
    iVar6 = tsi_DeletePFRClass((int)param_2);
    Seek_InputStream_1c6d70((int)param_2,iVar6 + param_3 * 5);
    iVar6 = tsi_DeletePFRClass((int)param_2);
    Seek_InputStream_1c6d70((int)param_2,iVar6 + 2);
    ReadSegment_1c6950(param_2,&local_9c,3);
    uVar7 = (uint)CONCAT21(CONCAT11(local_9c,local_9b),local_9a);
    piVar5[4] = (uint)uVar4;
    Seek_InputStream_1c6d70((int)param_2,uVar7);
    ReadSegment_1c6950(param_2,&local_9c,3);
    piVar5[0x2c] = (int)CONCAT21(CONCAT11(local_9c,local_9b),local_9a) << 8;
    ReadSegment_1c6950(param_2,&local_9c,3);
    piVar5[0x2d] = (int)CONCAT21(CONCAT11(local_9c,local_9b),local_9a) << 8;
    ReadSegment_1c6950(param_2,&local_9c,3);
    piVar5[0x2e] = (int)CONCAT21(CONCAT11(local_9c,local_9b),local_9a) << 8;
    ReadSegment_1c6950(param_2,&local_9c,3);
    iVar6 = (int)CONCAT21(CONCAT11(local_9c,local_9b),local_9a);
    iVar8 = iVar6 * 0x100;
    piVar5[0x2f] = iVar8;
    if (iVar8 < 0) {
      piVar5[0x2f] = iVar6 * -0x100;
    }
    local_7c = piVar5[0x2c];
    piVar5[0x30] = 0;
    piVar5[0x31] = 0;
    uVar18 = local_7c;
    if ((int)local_7c < 0) {
      uVar18 = -local_7c;
    }
    uVar19 = piVar5[0x2d];
    uVar15 = uVar19;
    if ((int)uVar19 < 0) {
      uVar15 = -uVar19;
    }
    if ((int)uVar15 < (int)uVar18) {
      if ((int)local_7c < 0) {
        local_7c = -local_7c;
      }
    }
    else {
      local_7c = uVar19;
      if ((int)uVar19 < 0) {
        local_7c = -uVar19;
      }
    }
    uVar18 = piVar5[0x2e];
    uVar19 = uVar18;
    if ((int)uVar18 < 0) {
      uVar19 = -uVar18;
    }
    uVar15 = piVar5[0x2f];
    uVar16 = uVar15;
    if ((int)uVar15 < 0) {
      uVar16 = -uVar15;
    }
    if ((int)uVar16 < (int)uVar19) {
      if ((int)uVar18 < 0) {
        uVar18 = -uVar18;
      }
    }
    else {
      uVar18 = uVar15;
      if ((int)uVar15 < 0) {
        uVar18 = -uVar15;
      }
    }
    uVar19 = local_7c;
    if ((int)uVar18 <= (int)local_7c) {
      uVar19 = uVar18;
    }
    iVar6 = util_FixDiv_204930(piVar5[0x2c],uVar19);
    piVar5[0x2c] = iVar6;
    iVar6 = util_FixDiv_204930(piVar5[0x2d],uVar19);
    piVar5[0x2d] = iVar6;
    iVar6 = util_FixDiv_204930(piVar5[0x2e],uVar19);
    piVar5[0x2e] = iVar6;
    iVar6 = util_FixDiv_204930(piVar5[0x2f],uVar19);
    piVar5[0x2f] = iVar6;
    Seek_InputStream_1c6d70((int)param_2,uVar7 + 0xc);
    if (*param_2 == 0) {
      iVar6 = param_2[0x87];
      param_2[0x87] = iVar6 + 1;
      iVar6 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar6,1);
      if (-1 < iVar6) {
        uVar13 = (undefined1)param_2[3];
        goto LAB_008b55cc;
      }
      PrimeT2KInputStream(param_2[0x8b],0x2728);
      local_8c = local_8c & 0xffffff00;
    }
    else if (param_2[1] == 0) {
      local_8c = CONCAT31(GHIDRA_PART(uint3, local_8c, 1),*(undefined1 *)(param_2[0x87] + *param_2));
      param_2[0x87] = param_2[0x87] + 1;
    }
    else {
      if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
        FUN_008cc0b0(param_2);
      }
      uVar13 = *(undefined1 *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
      param_2[0x87] = param_2[0x87] + 1;
  LAB_008b55cc: ;
      local_8c = CONCAT31(GHIDRA_PART(uint3, local_8c, 1),uVar13);
    }
    if ((local_8c & 4) == 0) {
      if ((local_8c & 0x10) == 0) goto LAB_008b5693;
      if ((local_8c & 0x20) == 0) {
        if (*param_2 == 0) {
          iVar6 = param_2[0x87];
          param_2[0x87] = iVar6 + 1;
          iVar6 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar6,1);
          if (iVar6 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            uVar4 = 0;
          }
          else {
            uVar4 = (ushort)*(byte *)(param_2 + 3);
          }
        }
        else if (param_2[1] == 0) {
          bVar3 = *(byte *)(param_2[0x87] + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
          uVar4 = (ushort)bVar3;
        }
        else {
          if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
            FUN_008cc0b0(param_2);
          }
          bVar3 = *(byte *)((*param_2 - param_2[0x86]) + param_2[0x87]);
          param_2[0x87] = param_2[0x87] + 1;
          uVar4 = (ushort)bVar3;
        }
      }
      else {
        uVar4 = FUN_008cc190(param_2);
      }
    }
    else {
      if ((local_8c & 8) == 0) {
        if (*param_2 == 0) {
          iVar6 = param_2[0x87];
          param_2[0x87] = iVar6 + 1;
          iVar6 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar6,1);
          if (iVar6 < 0) {
            PrimeT2KInputStream(param_2[0x8b],0x2728);
            bVar3 = 0;
          }
          else {
            bVar3 = *(byte *)(param_2 + 3);
          }
        }
        else if (param_2[1] == 0) {
          bVar3 = *(byte *)(param_2[0x87] + *param_2);
          param_2[0x87] = param_2[0x87] + 1;
        }
        else {
          if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
            FUN_008cc0b0(param_2);
          }
          bVar3 = *(byte *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
          param_2[0x87] = param_2[0x87] + 1;
        }
        uVar4 = (ushort)bVar3;
      }
      else {
        uVar4 = FUN_008cc190(param_2);
      }
      *(ushort *)(piVar5 + 0x28) = uVar4;
  LAB_008b5693: ;
      uVar4 = (ushort)local_88;
    }
    *(ushort *)((int)piVar5 + 0xa6) = uVar4;
    *(undefined1 *)(piVar5 + 0x2b) = 0;
    *(undefined1 *)((int)piVar5 + 0xad) = 0;
    if ((local_8c & 0x40) != 0) {
      FUN_008b1160();
    }
    uVar4 = FUN_008cc190(param_2);
    uVar7 = (uint)uVar4;
    local_54 = uVar7;
    ReadSegment_1c6950(param_2,&local_9c,3);
    local_40 = (int)CONCAT21(CONCAT11(local_9c,local_9b),local_9a);
    if (0xffff < (int)local_58) {
      if (*param_2 == 0) {
        iVar6 = param_2[0x87];
        param_2[0x87] = iVar6 + 1;
        iVar6 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar6,1);
        if (iVar6 < 0) {
          PrimeT2KInputStream(param_2[0x8b],0x2728);
          uVar13 = 0;
        }
        else {
          uVar13 = (undefined1)param_2[3];
        }
      }
      else if (param_2[1] == 0) {
        uVar13 = *(undefined1 *)(param_2[0x87] + *param_2);
        param_2[0x87] = param_2[0x87] + 1;
      }
      else {
        if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
          FUN_008cc0b0(param_2);
        }
        uVar13 = *(undefined1 *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
        param_2[0x87] = param_2[0x87] + 1;
      }
      uVar7 = (uint)CONCAT12(uVar13,uVar4);
      local_54 = uVar7;
    }
    local_58 = (byte *)tsi_AllocMem_1c6320(*piVar5,uVar7);
    if (local_58 == (byte *)0x0) {
      return (int *)0x0;
    }
    Seek_InputStream_1c6d70((int)param_2,local_40);
    pbVar21 = local_58;
    ReadSegment_1c6950(param_2,local_58,local_54);
    *(ushort *)((int)piVar5 + 0x16) = (ushort)*pbVar21 * 0x100 + (ushort)pbVar21[1];
    *(ushort *)(piVar5 + 6) = (ushort)pbVar21[2] * 0x100 + (ushort)pbVar21[3];
    *(ushort *)((int)piVar5 + 0x1a) = (ushort)pbVar21[4] * 0x100 + (ushort)pbVar21[5];
    if ((*(byte *)(piVar5 + 2) < 2) || (0xff < *(ushort *)(piVar5 + 6))) {
      uVar13 = 0;
    }
    else {
      uVar13 = 1;
    }
    *(undefined1 *)((int)piVar5 + 0x35) = uVar13;
    iVar6 = util_FixDiv_204930((uint)*(ushort *)((int)piVar5 + 0x1a) << 0x10,
                         (uint)*(ushort *)(piVar5 + 6) << 0x10);
    piVar5[10] = iVar6;
    piVar5[0x32] = iVar6;
    piVar5[0x33] = 0;
    piVar5[0x34] = 0;
    piVar5[0x35] = iVar6;
    piVar5[0x36] = 0;
    piVar5[0x37] = 0;
    FUN_008b1cd0();
    piVar5[0x43] = (uint)*(ushort *)((int)piVar5 + 0x1a);
    *(ushort *)(piVar5 + 0x26) = (ushort)pbVar21[6] * 0x100 + (ushort)pbVar21[7];
    *(ushort *)((int)piVar5 + 0x9a) = (ushort)pbVar21[8] * 0x100 + (ushort)pbVar21[9];
    *(ushort *)(piVar5 + 0x27) = (ushort)pbVar21[10] * 0x100 + (ushort)pbVar21[0xb];
    *(ushort *)((int)piVar5 + 0x9e) = (ushort)pbVar21[0xc] * 0x100 + (ushort)pbVar21[0xd];
    bVar3 = pbVar21[0xe];
    pbVar20 = pbVar21 + 0xf;
    local_8c = CONCAT31(GHIDRA_PART(uint3, local_8c, 1),bVar3);
    *(byte *)(piVar5 + 7) = bVar3 & 1;
    if ((bVar3 & 4) == 0) {
      bVar1 = *pbVar20;
      pbVar20 = pbVar21 + 0x11;
      local_78 = (uint)(ushort)((ushort)bVar1 * 0x100 + (ushort)pbVar21[0x10]);
    }
    piVar5[0x4a] = 0;
    *(undefined2 *)(piVar5 + 0xe) = 0;
    if ((char)bVar3 < '\0') {
      local_60 = (byte *)(uint)*pbVar20;
      pbVar20 = pbVar20 + 1;
      local_5c = 0;
      local_7c = 0;
      if (local_60 != (byte *)0x0) {
        do {
          local_74 = (uint)*pbVar20;
          bVar3 = pbVar20[1];
          pbVar21 = pbVar20 + 2;
          if (bVar3 == 2) {
            pbVar9 = pbVar21;
            do {
              bVar3 = *pbVar9;
              pbVar9 = pbVar9 + 1;
            } while (bVar3 != 0);
            pbVar9 = (byte *)tsi_AllocMem_1c6320(*piVar5,(int)(pbVar9 + (1 - (int)(pbVar20 + 3))));
            piVar5[0x3e] = (int)pbVar9;
            pbVar20 = pbVar21;
            if (pbVar9 != (byte *)0x0) {
              do {
                bVar3 = *pbVar20;
                *pbVar9 = bVar3;
                pbVar9 = pbVar9 + 1;
                pbVar20 = pbVar20 + 1;
              } while (bVar3 != 0);
            }
          }
          else if (bVar3 == 3) {
            bVar3 = *pbVar21;
            local_80 = pbVar20 + 3;
            uVar7 = (uint)(bVar3 >> 4);
            piVar5[0x5f] = uVar7;
            piVar5[0x60] = bVar3 & 0xf;
            if (uVar7 != 0) {
              local_84 = 0;
              local_94 = 0;
              do {
                piVar5[local_94 + 0x6d] = (uint)CONCAT11(*local_80,local_80[1]);
                local_80 = local_80 + 2;
                FUN_008b1e60(1,&local_34,&local_38);
                piVar5[local_94 + 0x6d] = local_34 >> 0x10;
                local_84 = local_84 + 1;
                local_94 = (int)(short)local_84;
              } while (local_94 < piVar5[0x5f]);
            }
            if (0 < piVar5[0x60]) {
              local_88 = local_80 + -1;
              local_84 = 0;
              local_94 = 0;
              do {
                bVar3 = local_88[1];
                local_88 = local_88 + 2;
                bVar1 = *local_88;
                piVar5[local_94 + 0x61] = (uint)CONCAT11(bVar3,bVar1);
                FUN_008b1e60((uint)CONCAT11(bVar3,bVar1) << 0x10,&local_34,&local_38);
                piVar5[local_94 + 0x61] = local_38 >> 0x10;
                local_84 = local_84 + 1;
                local_94 = (int)(short)local_84;
              } while (local_94 < piVar5[0x60]);
            }
          }
          else if (bVar3 == 4) {
            if (piVar5[0x4a] == 0) {
              piVar10 = FUN_008b14b0(pbVar21,(ushort)*pbVar20);
              piVar5[0x4a] = (int)piVar10;
            }
          }
          else if (bVar3 == 1) {
            local_8e = pbVar20[5];
            local_30 = local_40 + local_54;
            local_3c = (int)(short)(ushort)pbVar20[6];
            pbVar20 = pbVar20 + 7;
            puVar12 = tsi_AllocMem_1c6320(*piVar5,local_3c * 0xc);
            piVar5[0xf] = (int)puVar12;
            if ((puVar12 != (undefined4 *)0x0) && (local_84 = 0, 0 < local_3c)) {
              local_6e = local_8e & 2;
              local_6c = local_8e & 4;
              local_6b = local_8e & 8;
              local_6a = local_8e & 0x10;
              local_94 = local_5c * 0xc;
              local_8e = local_8e & 1;
              do {
                if (local_8e == 0) {
                  uVar4 = (ushort)*pbVar20;
                  pbVar9 = pbVar20 + 1;
                }
                else {
                  pbVar9 = pbVar20 + 2;
                  uVar4 = (ushort)*pbVar20 * 0x100 + (ushort)pbVar20[1];
                }
                if (local_6e == 0) {
                  local_88 = (byte *)(uint)*pbVar9;
                  pbVar20 = pbVar9 + 1;
                }
                else {
                  pbVar20 = pbVar9 + 2;
                  local_88 = (byte *)(uint)(ushort)((ushort)*pbVar9 * 0x100 + (ushort)pbVar9[1]);
                }
                local_8d = *pbVar20;
                if (local_6c == 0) {
                  pbVar9 = pbVar20 + 3;
                  local_68 = (uint)(ushort)((ushort)pbVar20[1] * 0x100 + (ushort)pbVar20[2]);
                }
                else {
                  pbVar9 = pbVar20 + 4;
                  local_68 = (uint)CONCAT21(CONCAT11(pbVar20[1],pbVar20[2]),pbVar20[3]);
                }
                if (local_6b == 0) {
                  pbVar17 = pbVar9 + 2;
                  local_64 = (uint)(ushort)((ushort)*pbVar9 * 0x100 + (ushort)pbVar9[1]);
                }
                else {
                  pbVar17 = pbVar9 + 3;
                  local_64 = (uint)CONCAT21(CONCAT11(*pbVar9,pbVar9[1]),pbVar9[2]);
                }
                if (local_6a == 0) {
                  local_80 = (byte *)(uint)*pbVar17;
                  pbVar20 = pbVar17 + 1;
                }
                else {
                  pbVar20 = pbVar17 + 2;
                  local_80 = (byte *)(uint)(ushort)((ushort)*pbVar17 * 0x100 + (ushort)pbVar17[1]);
                }
                *(ushort *)(local_94 + piVar5[0xf]) = uVar4;
                *(undefined2 *)(local_94 + 2 + piVar5[0xf]) = GHIDRA_PART(ushort, local_88, 0);
                *(byte **)(local_94 + 4 + piVar5[0xf]) = local_80;
                puVar12 = tsi_AllocMem_1c6320(*piVar5,(int)local_80 * 0xc);
                *(undefined4 **)(local_94 + 8 + piVar5[0xf]) = puVar12;
                local_88 = (byte *)tsi_AllocMem_1c6320(*piVar5,local_68);
                if (local_88 == (byte *)0x0) {
                  return (int *)0x0;
                }
                Seek_InputStream_1c6d70((int)param_2,local_64 + local_30);
                ReadSegment_1c6950(param_2,local_88,local_68);
                if (0 < (int)local_80) {
                  local_6d = local_8d & 2;
                  local_69 = local_8d & 4;
                  local_8d = local_8d & 1;
                  iVar6 = 0;
                  local_44 = local_80;
                  pbVar9 = local_88;
                  do {
                    if (local_8d == 0) {
                      uVar4 = (ushort)*pbVar9;
                      pbVar17 = pbVar9 + 1;
                    }
                    else {
                      pbVar17 = pbVar9 + 2;
                      uVar4 = (ushort)*pbVar9 * 0x100 + (ushort)pbVar9[1];
                    }
                    local_64 = (uint)uVar4;
                    if (local_6d == 0) {
                      uVar14 = (ushort)*pbVar17;
                      pbVar11 = pbVar17 + 1;
                    }
                    else {
                      pbVar11 = pbVar17 + 2;
                      uVar14 = (ushort)*pbVar17 * 0x100 + (ushort)pbVar17[1];
                    }
                    local_68 = (uint)uVar14;
                    if (local_69 == 0) {
                      uVar7 = (uint)*pbVar11;
                      pbVar9 = pbVar11 + 2;
                    }
                    else {
                      pbVar9 = pbVar11 + 3;
                      uVar7 = (uint)CONCAT11(*pbVar11,pbVar11[1]);
                    }
                    local_80 = (byte *)(uVar7 * 0x100 + (uint)pbVar9[-1]);
                    *(undefined2 *)(iVar6 + *(int *)(local_94 + 8 + piVar5[0xf])) = 0;
                    *(ushort *)(*(int *)(local_94 + 8 + piVar5[0xf]) + 2 + iVar6) = uVar4;
                    *(ushort *)(*(int *)(local_94 + 8 + piVar5[0xf]) + 4 + iVar6) = uVar14;
                    *(byte **)(*(int *)(local_94 + 8 + piVar5[0xf]) + 8 + iVar6) = local_80;
                    iVar6 = iVar6 + 0xc;
                    local_44 = local_44 + -1;
                  } while (local_44 != (byte *)0x0);
                  local_44 = (byte *)0x0;
                }
                FUN_008d1440(*piVar5,(int)local_88);
                local_5c = local_5c + 1;
                local_94 = local_94 + 0xc;
                local_84 = local_84 + 1;
              } while (local_84 < local_3c);
            }
            *(undefined2 *)(piVar5 + 0xe) = (undefined2)local_5c;
          }
          pbVar20 = pbVar21 + (short)local_74;
          local_7c = local_7c + 1;
        } while ((int)local_7c < (int)local_60);
      }
    }
    pbVar21 = pbVar20 + 3;
    uVar7 = (uint)CONCAT21(CONCAT11(*pbVar20,pbVar20[1]),pbVar20[2]);
    piVar5[9] = uVar7;
    if (uVar7 == 0) {
      piVar5[8] = 0;
    }
    else {
      puVar12 = tsi_AllocMem_1c6320(*piVar5,uVar7);
      piVar5[8] = (int)puVar12;
      memcpy(puVar12,pbVar21,piVar5[9]);
    }
    uVar7 = (uint)(short)(ushort)pbVar21[piVar5[9]];
    pbVar21 = pbVar21 + piVar5[9] + 1;
    piVar5[0x59] = uVar7;
    if (uVar7 != 0) {
      piVar10 = piVar5 + 0x4b;
      local_74 = uVar7;
      do {
        bVar3 = *pbVar21;
        pbVar20 = pbVar21 + 1;
        pbVar21 = pbVar21 + 2;
        iVar6 = (uint)bVar3 * 0x100 + (uint)*pbVar20;
        *piVar10 = iVar6;
        uVar7 = iVar6 * 0x10000;
        util_FixDiv(uVar7,piVar5[0x3a]);
        util_FixDiv(1,piVar5[0x38]);
        iVar6 = util_FixDiv(uVar7,piVar5[0x3b]);
        iVar8 = util_FixDiv(1,piVar5[0x39]);
        *piVar10 = piVar5[0x3d] + iVar6 + iVar8 >> 0x10;
        piVar10 = piVar10 + 1;
        local_74 = local_74 - 1;
      } while (local_74 != 0);
    }
    uVar7 = (uint)*pbVar21 << 0x10;
    piVar5[0x5a] = (uint)*pbVar21;
    util_FixDiv(uVar7,piVar5[0x3a]);
    util_FixDiv(1,piVar5[0x38]);
    iVar6 = util_FixDiv(uVar7,piVar5[0x3b]);
    iVar8 = util_FixDiv(1,piVar5[0x39]);
    piVar5[0x5a] = piVar5[0x3d] + iVar6 + iVar8 >> 0x10;
    bVar3 = pbVar21[1];
    piVar5[0x5b] = (uint)bVar3;
    uVar7 = (uint)bVar3 << 0x10;
    util_FixDiv(uVar7,piVar5[0x3a]);
    util_FixDiv(1,piVar5[0x38]);
    iVar6 = util_FixDiv(uVar7,piVar5[0x3b]);
    iVar8 = util_FixDiv(1,piVar5[0x39]);
    piVar5[0x5c] = (int)((uint)*(ushort *)(piVar5 + 6) * 0x1cb + 0x8000) >> 0x10;
    piVar5[0x5b] = piVar5[0x3d] + iVar6 + iVar8 >> 0x10;
    iVar6 = (uint)pbVar21[2] * 0x100 + (uint)pbVar21[3];
    piVar5[0x5d] = iVar6;
    uVar7 = iVar6 * 0x10000;
    iVar6 = util_FixDiv(uVar7,piVar5[0x38]);
    iVar8 = util_FixDiv(1,piVar5[0x3a]);
    util_FixDiv(uVar7,piVar5[0x39]);
    util_FixDiv(1,piVar5[0x3b]);
    piVar5[0x5d] = piVar5[0x3c] + iVar6 + iVar8 >> 0x10;
    iVar6 = (uint)pbVar21[4] * 0x100 + (uint)pbVar21[5];
    piVar5[0x5e] = iVar6;
    uVar7 = iVar6 * 0x10000;
    util_FixDiv(uVar7,piVar5[0x3a]);
    util_FixDiv(1,piVar5[0x38]);
    iVar6 = util_FixDiv(uVar7,piVar5[0x3b]);
    iVar8 = util_FixDiv(1,piVar5[0x39]);
    local_60 = pbVar21 + 8;
    piVar5[0x5e] = piVar5[0x3d] + iVar6 + iVar8 >> 0x10;
    *(ushort *)(piVar5 + 0x42) = (ushort)pbVar21[6] * 0x100 + (ushort)pbVar21[7];
    FUN_008b15b0(&local_60,(byte)local_8c,(short)local_78);
    local_7c = 0;
    if ((short)piVar5[0xe] != 0) {
      local_8c = 0;
      do {
        local_84 = 0;
        if (0 < *(int *)(local_8c + 4 + piVar5[0xf])) {
          iVar6 = 0;
          do {
            iVar2 = piVar5[0xf];
            iVar8 = local_8c + 8;
            local_78 = 0;
            uVar7 = FUN_008b1c70((undefined2 *)&local_78);
            piVar5[0x7b] = uVar7 & 0xff;
            *(undefined2 *)(iVar6 + *(int *)(iVar8 + iVar2)) = (undefined2)local_78;
            local_84 = local_84 + 1;
            iVar6 = iVar6 + 0xc;
          } while (local_84 < *(int *)(local_8c + 4 + piVar5[0xf]));
        }
        local_8c = local_8c + 0xc;
        local_7c = local_7c + 1;
      } while ((int)local_7c < (int)(uint)*(ushort *)(piVar5 + 0xe));
    }
    if (piVar5[0x4a] != 0) {
      iVar6 = *(int *)(**(int **)(piVar5[0x4a] + 0xc) + 0x10);
      iVar8 = 0;
      if (*(short *)(iVar6 + 4) != 0) {
        do {
          local_60 = (byte *)(uint)*(ushort *)(*(int *)(iVar6 + 0xc) + iVar8 * 8);
          local_78 = 0;
          uVar7 = FUN_008b1c70((undefined2 *)&local_78);
          piVar5[0x7b] = uVar7 & 0xff;
          local_74 = 0;
          uVar7 = FUN_008b1c70((undefined2 *)&local_74);
          piVar5[0x7b] = uVar7 & 0xff;
          *(uint *)(*(int *)(iVar6 + 0xc) + iVar8 * 8) =
               CONCAT22((undefined2)local_78,(short)local_74);
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)*(ushort *)(iVar6 + 4));
      }
      Delete_sfnt_OffsetTable(*(int *)(iVar6 + 0xc),(uint)*(ushort *)(iVar6 + 4));
    }
    FUN_008b4f00();
    FUN_008d1440(*piVar5,piVar5[8]);
    FUN_008d1440(*piVar5,(int)local_58);
  }
  *(undefined1 *)((int)piVar5 + 0xad) = 1;
  return piVar5;
}
#undef local_9c
#undef local_9b
#undef local_9a
#undef local_94
#undef local_8e
#undef local_8d
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_6e
#undef local_6d
#undef local_6c
#undef local_6b
#undef local_6a
#undef local_69
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4f
#undef local_4e
#undef local_4d
#undef local_4c
#undef local_4b
#undef local_48
#undef local_47
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef local_1f
#undef local_16
#undef local_15
#undef local_c
#undef local_b
#undef local_a
#undef local_9
#undef local_8
#undef local_7
#undef local_3
#undef local_2

// FUN_008b6400 @ 0x008b6400 (SporeApp(V2).c:742769) [ci_lift, frame, regvars]
undefined4 FUN_008b6400_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  int *unaff_EDI;
#define local_c GHIDRA_FVAR(char, 0xc)
#define local_b GHIDRA_FVAR(char, 0xb)
#define local_a GHIDRA_FVAR(char, 0xa)
  
  Seek_InputStream_1c6d70((int)unaff_EDI,0);
  ReadSegment_1c6950(unaff_EDI,&local_c,10);
  if (((local_c == 'P') && (local_b == 'F')) && (local_a == 'R')) {
    Seek_InputStream_1c6d70((int)unaff_EDI,0);
    return 1;
  }
  Seek_InputStream_1c6d70((int)unaff_EDI,0);
  return 0;
}
#undef local_c
#undef local_b
#undef local_a

// FUN_008b6460 @ 0x008b6460 (SporeApp(V2).c:742789) [frame]
bool FUN_008b6460(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  int *piVar3;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(char, 0xc)
#define local_b GHIDRA_FVAR(char, 0xb)
#define local_a GHIDRA_FVAR(char, 0xa)
#define local_9 GHIDRA_FVAR(char, 0x9)
  
  Seek_InputStream_1c6d70((int)param_1,0);
  ReadSegment_1c6950(param_1,&local_c,10);
  if (local_c == '\0') {
    if (((local_b != '\x01') && (local_b != '\x02')) || ((local_a != '\0' || (local_9 != '\0')))) {
LAB_008b6550: ;
      Seek_InputStream_1c6d70((int)param_1,0);
      return false;
    }
  }
  else if ((((local_c != 'O') || (local_b != 'T')) || (local_a != 'T')) || (local_9 != 'O'))
  goto LAB_008b6550;
  Seek_InputStream_1c6d70((int)param_1,0);
  iVar1 = FUN_008d11f0(&local_10);
  piVar2 = tsi_AllocMem_1c6320(iVar1,0xf8);
  piVar3 = FUN_008cd860(iVar1,param_1);
  *piVar2 = (int)piVar3;
  piVar3 = FUN_008cebe0(piVar2,0x44534947);
  if (piVar3 == (int *)0x0) {
    piVar3 = FUN_008cebe0(piVar2,0x43464620);
  }
  FUN_008cd910((int *)*piVar2);
  FUN_008d1440(iVar1,(int)piVar2);
  FUN_008d1570(iVar1);
  Seek_InputStream_1c6d70((int)param_1,0);
  return piVar3 != (int *)0x0;
}
#undef local_10
#undef local_c
#undef local_b
#undef local_a
#undef local_9

// FUN_008b6570 @ 0x008b6570 (SporeApp(V2).c:742830) [code_label, frame]
bool FUN_008b6570(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_008b66ee();
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(char, 0xc)
#define local_b GHIDRA_FVAR(char, 0xb)
#define local_a GHIDRA_FVAR(char, 0xa)
#define local_9 GHIDRA_FVAR(char, 0x9)
  
  Seek_InputStream_1c6d70((int)param_1,0);
  ReadSegment_1c6950(param_1,&local_c,10);
  if (local_c == '\0') {
    if (((local_b == '\x01') || (local_b == '\x02')) && (local_a == '\0')) {
      bVar5 = local_9 == '\0';
LAB_008b65de: ;
      if (bVar5) {
        Seek_InputStream_1c6d70((int)param_1,0);
        iVar2 = FUN_008d11f0(&local_10);
        piVar3 = tsi_AllocMem_1c6320(iVar2,0xf8);
        piVar4 = FUN_008cd860(iVar2,param_1);
        *piVar3 = (int)piVar4;
        piVar4 = FUN_008cebe0(piVar3,0x6c6f6361);
        bVar5 = piVar4 != (int *)0x0;
        if (!bVar5) {
          piVar4 = FUN_008cebe0(piVar3,0x736c6f63);
          bVar5 = piVar4 != (int *)0x0;
          if (!bVar5) {
            piVar4 = FUN_008cebe0(piVar3,0x45424454);
            bVar5 = piVar4 != (int *)0x0;
            if (!bVar5) {
              piVar4 = FUN_008cebe0(piVar3,0x626c6f63);
              bVar5 = piVar4 != (int *)0x0;
            }
          }
        }
        FUN_008cd910((int *)*piVar3);
        FUN_008d1440(iVar2,(int)piVar3);
        FUN_008d1570(iVar2);
        bVar1 = true;
        if (bVar5) goto LAB_008b66ee;
        goto LAB_008b6690;
      }
    }
  }
  else if (local_c == 'O') {
    if ((local_b == 'T') && (local_a == 'T')) {
      bVar5 = local_9 == 'O';
      goto LAB_008b65de;
    }
  }
  else {
LAB_008b6690: ;
    if (local_c == 't') {
      if (local_b == 't') {
        if ((local_a == 'c') && (local_9 == 'f')) {
          Seek_InputStream_1c6d70((int)param_1,0);
          return true;
        }
      }
      else if (((local_b == 'r') && (local_a == 'u')) && (local_9 == 'e')) {
        Seek_InputStream_1c6d70((int)param_1,0);
        return true;
      }
    }
  }
  bVar1 = false;
LAB_008b66ee: ;
  Seek_InputStream_1c6d70((int)param_1,0);
  return bVar1;
}
#undef local_10
#undef local_c
#undef local_b
#undef local_a
#undef local_9

// FUN_008b6710 @ 0x008b6710 (SporeApp(V2).c:742908) [ci_lift, frame, regvars]
undefined4 FUN_008b6710_ghidra(void)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int *unaff_EDI;
#define local_10 GHIDRA_FARR(char, [16], 0x10)
  
  Seek_InputStream_1c6d70((int)unaff_EDI,0);
  ReadSegment_1c6950(unaff_EDI,local_10,0x10);
  cVar1 = '\0';
  while ((local_10[0] != '%' && (cVar1 < '\r'))) {
    cVar1 = cVar1 + '\x01';
    local_10[0] = local_10[cVar1];
  }
  if ((local_10[cVar1] == '%') && (local_10[cVar1 + 1] == '!')) {
    Seek_InputStream_1c6d70((int)unaff_EDI,0);
    return 1;
  }
  Seek_InputStream_1c6d70((int)unaff_EDI,0);
  return 0;
}
#undef local_10

// FUN_008b6780 @ 0x008b6780 (SporeApp(V2).c:742932) [ci_lift, frame, regvars]
undefined4 FUN_008b6780_ghidra(void)
{
  GHIDRA_FRAME(0x98);
  byte bVar1;
  uint uVar2;
  int *unaff_ESI;
  undefined4 uVar3;
#define local_98 GHIDRA_FARR(char, [2], 0x98)
#define local_96 GHIDRA_FVAR(byte, 0x96)
#define abStack_94 GHIDRA_FARR(byte, [148], 0x94)
  
  uVar3 = 1;
  Seek_InputStream_1c6d70((int)unaff_ESI,0);
  ReadSegment_1c6950(unaff_ESI,local_98,0x96);
  if ((((local_98[0] != '\x01') || (uVar2 = (uint)local_96, 0x95 < uVar2 + 4)) ||
      (bVar1 = abStack_94[uVar2], bVar1 == 0)) ||
     (((int)(0x92 - uVar2) <= (int)(uint)bVar1 || (abStack_94[bVar1 + uVar2] != 0)))) {
    uVar3 = 0;
  }
  Seek_InputStream_1c6d70((int)unaff_ESI,0);
  return uVar3;
}
#undef local_98
#undef local_96
#undef abStack_94

// FUN_008b6800 @ 0x008b6800 (SporeApp(V2).c:742957) [ci_lift, regvars]
undefined4 FUN_008b6800_ghidra(int *param_1)
{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int iVar2;
  
  bVar1 = FUN_008b6460(param_1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    return 7;
  }
  bVar1 = FUN_008b6570(param_1);
  if (CONCAT31(extraout_var_00,bVar1) != 0) {
    return 2;
  }
  iVar2 = FUN_008b6400();
  if (iVar2 != 0) {
    return 3;
  }
  iVar2 = FUN_008b6780();
  if (iVar2 != 0) {
    return 0x16;
  }
  iVar2 = FUN_008b6710();
  if (iVar2 != 0) {
    return 1;
  }
  return 0xffffffff;
}

// FUN_008b6870 @ 0x008b6870 (SporeApp(V2).c:742990) [regvars]
uint FUN_008b6870(int *param_1, ushort *param_2)
{
  int iVar1;
  uint uVar2;
  undefined2 extraout_var;
  
  iVar1 = setjmp3(param_1[0x8b] + 0x10,0);
  *(int *)param_2 = iVar1;
  if (iVar1 == 0) {
    uVar2 = FUN_008b6800(param_1);
    return uVar2;
  }
  FUN_008d1210(param_1[0x8b]);
  return CONCAT22(extraout_var,*param_2);
}

// FUN_008b68c0 @ 0x008b68c0 (SporeApp(V2).c:743009) [ci_lift, regvars, unknown_ret]
undefined4 FUN_008b68c0_ghidra(void)
{
  short sVar1;
  short sVar2;
  int in_EAX;
  int iVar3;
  
  sVar2 = **(short **)(in_EAX + 0x48);
  iVar3 = 1;
  if (1 < *(short *)(in_EAX + 0x38)) {
    do {
      sVar1 = (*(short **)(in_EAX + 0x48))[iVar3];
      if (sVar2 < sVar1) {
        sVar2 = sVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(short *)(in_EAX + 0x38));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008b68f0 @ 0x008b68f0 (SporeApp(V2).c:743033) [ci_lift, regvars, unknown_ret]
undefined4 FUN_008b68f0_ghidra(void)
{
  short sVar1;
  short sVar2;
  int in_EAX;
  int iVar3;
  
  sVar2 = **(short **)(in_EAX + 0x48);
  iVar3 = 1;
  if (1 < *(short *)(in_EAX + 0x38)) {
    do {
      sVar1 = (*(short **)(in_EAX + 0x48))[iVar3];
      if (sVar1 < sVar2) {
        sVar2 = sVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(short *)(in_EAX + 0x38));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008b6920 @ 0x008b6920 (SporeApp(V2).c:743057)
void FUN_008b6920(int param_1)
{
  undefined1 uVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_18;
  
  iVar6 = *(int *)(param_1 + 0x4c);
  iVar7 = *(int *)(param_1 + 0x44);
  iVar8 = *(int *)(param_1 + 0x48);
  local_18 = 0;
  if (0 < *(short *)(param_1 + 0x36)) {
    do {
      sVar2 = *(short *)(*(int *)(param_1 + 0x40) + local_18 * 2);
      sVar3 = *(short *)(*(int *)(param_1 + 0x3c) + local_18 * 2);
      iVar9 = (int)(short)(((int)sVar2 - (int)sVar3) / 2);
      iVar12 = 0;
      if (0 < iVar9) {
        do {
          iVar10 = (int)(short)(sVar3 + 1 + (short)iVar12);
          uVar4 = *(undefined2 *)(iVar7 + iVar10 * 2);
          uVar5 = *(undefined2 *)(iVar8 + iVar10 * 2);
          uVar1 = *(undefined1 *)(iVar10 + iVar6);
          iVar11 = (int)(short)(sVar2 - (short)iVar12);
          *(undefined2 *)(iVar7 + iVar10 * 2) = *(undefined2 *)(iVar7 + iVar11 * 2);
          *(undefined2 *)(iVar8 + iVar10 * 2) = *(undefined2 *)(iVar8 + iVar11 * 2);
          *(undefined1 *)(iVar10 + iVar6) = *(undefined1 *)(iVar11 + iVar6);
          *(undefined2 *)(iVar7 + iVar11 * 2) = uVar4;
          *(undefined2 *)(iVar8 + iVar11 * 2) = uVar5;
          iVar12 = iVar12 + 1;
          *(undefined1 *)(iVar11 + iVar6) = uVar1;
        } while (iVar12 < iVar9);
      }
      local_18 = local_18 + 1;
    } while (local_18 < *(short *)(param_1 + 0x36));
  }
  return;
}

// FUN_008b6a20 @ 0x008b6a20 (SporeApp(V2).c:743108) [code_label]
int FUN_008b6a20(byte *param_1)
{
  extern uint LAB_008b6a3c();
  extern uint LAB_008b6a3d();
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  short sVar5;
  
  sVar5 = 0;
  for (; (bVar2 = *param_1, bVar2 < 0x30 || (0x39 < bVar2)); param_1 = param_1 + 1) {
    if (bVar2 == 0x2d) goto LAB_008b6a3c;
  }
  if (bVar2 != 0x2d) goto LAB_008b6a3d;
LAB_008b6a3c: ;
  param_1 = param_1 + 1;
LAB_008b6a3d: ;
  bVar3 = *param_1;
  while ((0x2f < bVar3 && (bVar3 < 0x3a))) {
    pbVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    sVar5 = sVar5 * 10 + (ushort)bVar3 + -0x30;
    bVar3 = *pbVar1;
  }
  iVar4 = (int)sVar5;
  if (bVar2 == 0x2d) {
    iVar4 = -iVar4;
  }
  return iVar4;
}

// FUN_008b6a70 @ 0x008b6a70 (SporeApp(V2).c:743141) [ci_lift, code_label, regvars]
int FUN_008b6a70_ghidra(int param_1)
{
  extern uint LAB_008b6a92();
  byte bVar1;
  byte bVar2;
  byte *in_EAX;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = 0;
  for (; (bVar1 = *in_EAX, bVar1 < 0x30 || (0x39 < bVar1)); in_EAX = in_EAX + 1) {
    if (bVar1 == 0x2d) goto LAB_008b6a92;
    if (bVar1 == 0x2e) break;
  }
  if (bVar1 == 0x2d) {
LAB_008b6a92: ;
    in_EAX = in_EAX + 1;
  }
  bVar2 = *in_EAX;
  while ((0x2f < bVar2 && (bVar2 < 0x3a))) {
    in_EAX = in_EAX + 1;
    iVar4 = (bVar2 - 0x30) + iVar4 * 10;
    bVar2 = *in_EAX;
  }
  iVar4 = iVar4 * 0x10000;
  if (*in_EAX == 0x2e) {
    uVar5 = 0;
    uVar6 = 1;
    bVar2 = in_EAX[1];
    while ((0x2f < bVar2 && (bVar2 < 0x3a))) {
      if ((int)uVar6 < 100000000) {
        uVar6 = uVar6 * 10;
        uVar5 = (bVar2 - 0x30) + uVar5 * 10;
      }
      bVar2 = in_EAX[2];
      in_EAX = in_EAX + 1;
    }
    bVar2 = in_EAX[1];
    if ((bVar2 == 0x45) || (bVar2 == 0x65)) {
      iVar3 = FUN_008b6a20(in_EAX + 2);
      iVar3 = (int)(short)iVar3;
    }
    else {
      iVar3 = 0;
    }
    for (iVar3 = iVar3 + param_1; 0 < iVar3; iVar3 = iVar3 + -1) {
      uVar5 = uVar5 * 10;
    }
    if (iVar3 < 0) {
      iVar3 = -iVar3;
      do {
        uVar6 = uVar6 * 10;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar3 = util_FixDiv_204930(uVar5,uVar6);
    iVar4 = iVar4 + iVar3;
  }
  if (bVar1 == 0x2d) {
    iVar4 = -iVar4;
  }
  return iVar4;
}

// tsi_T1Find @ 0x008b6b50 (SporeApp(V2).c:743209)
short tsi_T1Find(int param_1)
{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  byte *pbVar4;
  
  pbVar4 = (byte *)(param_1 + 1);
  sVar3 = 0;
  bVar2 = *pbVar4;
  while (bVar2 == 0x20) {
    pbVar4 = pbVar4 + -1;
    bVar2 = *pbVar4;
  }
  bVar2 = *pbVar4;
  while ((0x2f < bVar2 && (bVar2 < 0x3a))) {
    pbVar1 = pbVar4 + -1;
    pbVar4 = pbVar4 + -1;
    bVar2 = *pbVar1;
  }
  bVar2 = pbVar4[1];
  while ((0x2f < bVar2 && (bVar2 < 0x3a))) {
    sVar3 = sVar3 * 10 + (ushort)bVar2 + -0x30;
    bVar2 = pbVar4[2];
    pbVar4 = pbVar4 + 1;
  }
  return sVar3;
}

// FUN_008b6bb0 @ 0x008b6bb0 (SporeApp(V2).c:743241) [ci_lift, code_label, frame, regvars]
int FUN_008b6bb0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_008b6d6f();
  extern uint LAB_008b6e60();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  char cVar5;
  byte bVar6;
  short sVar7;
  int iVar8;
  byte *unaff_ESI;
  uint uVar9;
#define local_f GHIDRA_FVAR(byte, 0xf)
#define local_e GHIDRA_FVAR(byte, 0xe)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  bVar6 = *unaff_ESI;
  iVar8 = 0;
  uVar9 = 0xd971;
  sVar4 = 0;
  local_e = 0;
  local_f = 0;
  if ((((((0x2f < bVar6) && (bVar6 < 0x3a)) || ((0x40 < bVar6 && (bVar6 < 0x47)))) ||
       ((byte)(bVar6 + 0x9f) < 6)) &&
      ((((bVar6 = unaff_ESI[1], 0x2f < bVar6 && (bVar6 < 0x3a)) ||
        (((0x40 < bVar6 && (bVar6 < 0x47)) || ((byte)(bVar6 + 0x9f) < 6)))) &&
       ((((bVar6 = unaff_ESI[2], 0x2f < bVar6 && (bVar6 < 0x3a)) ||
         ((0x40 < bVar6 && (bVar6 < 0x47)))) || ((byte)(bVar6 + 0x9f) < 6)))))) &&
     (((bVar6 = unaff_ESI[3], 0x2f < bVar6 && (bVar6 < 0x3a)) ||
      (((0x40 < bVar6 && (bVar6 < 0x47)) || ((byte)(bVar6 + 0x9f) < 6)))))) {
    local_8 = 0;
    bVar6 = 0;
    if (0 < param_1) {
      do {
        do {
          do {
            bVar3 = local_f;
            bVar2 = unaff_ESI[iVar8];
            iVar8 = iVar8 + 1;
          } while (bVar2 == 0x20);
        } while (((bVar2 == 10) || (bVar2 == 0xd)) || (bVar2 == 9));
        do {
          do {
            bVar1 = unaff_ESI[iVar8];
            iVar8 = iVar8 + 1;
          } while (bVar1 == 0x20);
        } while (((bVar1 == 10) || (bVar1 == 0xd)) || (bVar1 == 9));
        if (bVar2 < 0x3a) {
          cVar5 = bVar2 - 0x30;
        }
        else if (bVar2 < 0x47) {
          cVar5 = bVar2 - 0x37;
        }
        else {
          cVar5 = bVar2 + 0xa9;
        }
        if (bVar1 < 0x3a) {
          bVar1 = bVar1 - 0x30;
        }
        else if (bVar1 < 0x47) {
          bVar1 = bVar1 - 0x37;
        }
        else {
          bVar1 = bVar1 + 0xa9;
        }
        bVar1 = cVar5 << 4 | bVar1;
        local_f = local_e;
        bVar2 = (byte)(uVar9 >> 8) ^ bVar1;
        sVar7 = (ushort)bVar1 + (short)uVar9;
        if (sVar4 == 0) {
          uVar9 = (uint)(ushort)(sVar7 * -0x3193 + 0x58bf);
          unaff_ESI[local_8] = bVar2;
          if ((bVar6 == 0x20) && (bVar2 == 0x20)) {
            if (bVar3 == 0x52) {
              if (local_e == 0x44) {
LAB_008b6d6f: ;
                sVar4 = tsi_T1Find(unaff_ESI + local_8 + -4);
                local_4 = 0x10ea;
              }
            }
            else if ((bVar3 == 0x2d) && (local_e == 0x7c)) goto LAB_008b6d6f;
          }
        }
        else {
          uVar9 = (uint)(ushort)(sVar7 * -0x3193 + 0x58bf);
          bVar6 = (byte)(local_4 >> 8) ^ bVar2;
          sVar4 = sVar4 + -1;
          local_4 = (uint)(ushort)(((ushort)bVar2 + (short)local_4) * -0x3193 + 0x58bf);
          unaff_ESI[local_8] = bVar6;
          bVar2 = bVar6;
        }
        local_e = bVar2;
        local_8 = local_8 + 1;
        bVar6 = bVar3;
      } while (iVar8 < param_1);
    }
    return iVar8;
  }
  bVar6 = 0;
  if (0 < param_1) {
    do {
      bVar2 = local_f;
      local_f = local_e;
      bVar3 = (byte)(uVar9 >> 8) ^ unaff_ESI[iVar8];
      uVar9 = (uint)(ushort)(((ushort)unaff_ESI[iVar8] + (short)uVar9) * -0x3193 + 0x58bf);
      if (sVar4 == 0) {
        unaff_ESI[iVar8] = bVar3;
        if ((bVar6 == 0x20) && (bVar3 == 0x20)) {
          if (bVar2 == 0x52) {
            if (local_e == 0x44) {
LAB_008b6e60: ;
              sVar4 = tsi_T1Find(unaff_ESI + iVar8 + -4);
              local_4 = 0x10ea;
            }
          }
          else if ((bVar2 == 0x2d) && (local_e == 0x7c)) goto LAB_008b6e60;
        }
      }
      else {
        bVar6 = (byte)(local_4 >> 8) ^ bVar3;
        sVar4 = sVar4 + -1;
        local_4 = (uint)(ushort)(((ushort)bVar3 + (short)local_4) * -0x3193 + 0x58bf);
        unaff_ESI[iVar8] = bVar6;
        bVar3 = bVar6;
      }
      local_e = bVar3;
      iVar8 = iVar8 + 1;
      bVar6 = bVar2;
    } while (iVar8 < param_1);
  }
  return param_1;
}
#undef local_f
#undef local_e
#undef local_8
#undef local_4

// tsi_T1Find_212c50 @ 0x008b6e90 (SporeApp(V2).c:743378) [code_label]
int tsi_T1Find_212c50(int param_1, char *param_2, int param_3, int param_4)
{
  extern uint LAB_008b6ee0();
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (param_4 <= param_3) {
    return 0;
  }
  do {
    pcVar4 = (char *)(*(int *)(param_1 + 8) + param_3);
    if (*param_2 == *pcVar4) {
      uVar3 = 1;
      if ((uint)((int)pcVar2 - (int)(param_2 + 1)) < 2) {
LAB_008b6ee0: ;
        return uVar3 + param_3 + *(int *)(param_1 + 8);
      }
      while (pcVar4[uVar3] == param_2[uVar3]) {
        uVar3 = uVar3 + 1;
        if ((uint)((int)pcVar2 - (int)(param_2 + 1)) <= uVar3) goto LAB_008b6ee0;
      }
    }
    param_3 = param_3 + 1;
    if (param_4 <= param_3) {
      return 0;
    }
  } while( true );
}

// FUN_008b6f00 @ 0x008b6f00 (SporeApp(V2).c:743416) [ci_lift, regvars]
undefined4 FUN_008b6f00_ghidra(int param_1)
{
  int in_EAX;
  char *pcVar1;
  int iVar2;
  int unaff_EBX;
  int *unaff_EDI;
  
  unaff_EDI[1] = unaff_EBX;
  unaff_EDI[2] = unaff_EBX;
  unaff_EDI[3] = in_EAX;
  unaff_EDI[4] = in_EAX;
  pcVar1 = (char *)tsi_T1Find_212c50((int)unaff_EDI,"ntfile eexec",0,in_EAX);
  if (pcVar1 == (char *)0x0) {
    if (unaff_EBX != 0) {
      FUN_008d1440(*unaff_EDI,unaff_EBX);
      unaff_EDI[2] = 0;
    }
    return 0xffff;
  }
  unaff_EDI[4] = 0;
  for (; (*pcVar1 == '\r' || (*pcVar1 == '\n')); pcVar1 = pcVar1 + 1) {
  }
  iVar2 = (int)pcVar1 - unaff_EBX;
  unaff_EDI[4] = iVar2;
  if ((param_1 == 0x14) && (0 < iVar2)) {
    iVar2 = FUN_008b6bb0(in_EAX - iVar2);
    unaff_EDI[3] = iVar2 + unaff_EDI[4];
  }
  return 0;
}

// FUN_008b6f90 @ 0x008b6f90 (SporeApp(V2).c:743451) [code_label]
#undef PTR_s__notdef_014338d4
#define PTR_s__notdef_014338d4 (*(undefined4 *)GIMG(0x14338d4))
undefined4 FUN_008b6f90(byte *param_1, undefined2 *param_2, undefined2 *param_3, undefined2 *param_4)
{
  extern uint LAB_008b6fd4();
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  undefined **ppuVar6;
  bool bVar7;
  
  *param_2 = 0xffff;
  uVar5 = 0;
  ppuVar6 = &PTR_s__notdef_014338d4;
  do {
    pbVar2 = *ppuVar6;
    pbVar4 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar7 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_008b6fd4: ;
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_008b6fd9;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar7 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_008b6fd4;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_008b6fd9: ;
    if (iVar3 == 0) {
      *param_2 = (&DAT_014338ca)[uVar5 * 8];
      *param_3 = (&DAT_014338cc)[uVar5 * 8];
      *param_4 = (short)uVar5;
      return CONCAT22((short)((uint)(&DAT_014338c8 + uVar5 * 8) >> 0x10),(&DAT_014338c8)[uVar5 * 8])
      ;
    }
    uVar5 = uVar5 + 1;
    ppuVar6 = ppuVar6 + 4;
    if (0x11f < uVar5) {
      return 0xffff;
    }
  } while( true );
}
#undef PTR_s__notdef_014338d4

// FUN_008b7030 @ 0x008b7030 (SporeApp(V2).c:743503) [ci_lift, regvars]
uint FUN_008b7030_ghidra(char *param_1, undefined2 *param_2)
{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  char *pcVar6;
  byte *pbVar7;
  uint uVar8;
  size_t sVar9;
  int iVar10;
  int unaff_EBX;
  int local_10;
  
  pbVar7 = *(byte **)(unaff_EBX + 0x2c);
  iVar4 = FUN_008b6a20(pbVar7);
  iVar3 = *(int *)(unaff_EBX + 8);
  pbVar5 = (byte *)tsi_T1Find_212c50(unaff_EBX,"readonly",(int)pbVar7 - iVar3,*(int *)(unaff_EBX + 0xc));
  pcVar6 = param_1;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  local_10 = 0;
  if (0 < (short)iVar4) {
    do {
      pbVar7 = (byte *)tsi_T1Find_212c50(unaff_EBX,"dup ",(int)pbVar7 - *(int *)(unaff_EBX + 8),
                                    (int)pbVar5 - iVar3);
      if (pbVar7 == (byte *)0x0) {
        return 0xffff;
      }
      if (pbVar5 <= pbVar7) {
        return 0xffff;
      }
      uVar8 = FUN_008b6a20(pbVar7);
      bVar2 = *pbVar7;
      while (bVar2 != 0x2f) {
        pbVar7 = pbVar7 + 1;
        bVar2 = *pbVar7;
      }
      pbVar7 = pbVar7 + 1;
      sVar9 = 0;
      bVar2 = *pbVar7;
      while (0x20 < bVar2) {
        sVar9 = sVar9 + 1;
        bVar2 = pbVar7[sVar9];
      }
      if ((sVar9 == (int)pcVar6 - (int)(param_1 + 1)) &&
         (iVar10 = strncmp((char *)pbVar7,param_1,(int)pcVar6 - (int)(param_1 + 1)), iVar10 == 0)) {
        *param_2 = (undefined2)local_10;
        return uVar8 & 0xffff;
      }
      local_10 = local_10 + 1;
    } while (local_10 < (short)iVar4);
  }
  return 0xffff;
}

// FUN_008b7130 @ 0x008b7130 (SporeApp(V2).c:743565) [ci_lift, regvars]
byte * FUN_008b7130_ghidra(int param_1)
{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int unaff_EBX;
  byte *pbVar5;
  int iVar6;
  
  pbVar5 = *(byte **)(unaff_EBX + 0x2c);
  iVar3 = FUN_008b6a20(pbVar5);
  iVar6 = 0;
  if (0 < (short)iVar3) {
    iVar2 = *(int *)(unaff_EBX + 0xc);
    do {
      pcVar4 = (char *)tsi_T1Find_212c50(unaff_EBX,"dup ",(int)pbVar5 - *(int *)(unaff_EBX + 8),iVar2);
      if (pcVar4 == (char *)0x0) {
        return (byte *)0x0;
      }
      cVar1 = *pcVar4;
      while (cVar1 != '/') {
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
      }
      pbVar5 = (byte *)(pcVar4 + 1);
      if (iVar6 == param_1) {
        return pbVar5;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (short)iVar3);
  }
  return (byte *)0x0;
}

// FUN_008b71a0 @ 0x008b71a0 (SporeApp(V2).c:743603) [ci_lift, regvars, unknown_ret]
undefined4 FUN_008b71a0_ghidra(void)
{
  int in_EAX;
  int iVar1;
  short unaff_SI;
  
  iVar1 = 0;
  if (0 < *(short *)(in_EAX + 0x30)) {
    do {
      if (*(short *)(*(int *)(in_EAX + 0x38) + iVar1 * 2) == unaff_SI) {
        return GHIDRA_UNKNOWN_RET;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(short *)(in_EAX + 0x30));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
