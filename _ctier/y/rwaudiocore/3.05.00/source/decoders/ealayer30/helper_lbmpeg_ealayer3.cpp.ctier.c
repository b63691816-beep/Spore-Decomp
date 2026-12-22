/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01159900 @ 0x01159900 (SporeApp(V2).c:2129844)
undefined4 * FUN_01159900(undefined4 *param_1)
{
  FUN_0116c330(param_1);
  *param_1 = &PTR_FUN_014ce8a0;
  param_1[0x74] = 0;
  return param_1;
}

// FUN_01159920 @ 0x01159920 (SporeApp(V2).c:2129855)
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
void FUN_01159920(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014ce8a0;
  if (param_1[0x74] != 0) {
    FUN_0112c850(DAT_016e61a8,param_1[0x74],(int *)0x0);
  }
  FUN_0116c390(param_1);
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_01159950 @ 0x01159950 (SporeApp(V2).c:2129868) [code_label, regvars]
undefined4 FUN_01159950(void *this, int param_1)
{
  extern uint LAB_01159b7b();
  byte bVar1;
  int iVar2;
  uint in_EAX;
  uint uVar3;
  int iVar4;
  uint3 uVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined1 *puVar8;
  
  iVar4 = param_1;
  if (*(char *)((int)this + 0x2f) == '\0') {
    if (param_1 == 1) {
      in_EAX = FUN_01159860((int)this);
      iVar6 = 0;
      if (*(char *)((int)this + 0x3c) != '\0') {
        do {
          iVar2 = *(int *)((int)this + 0x6c);
          *(byte *)(iVar2 + 4 + iVar6 * 4) = (byte)((uint)*(undefined4 *)((int)this + 0x24) >> 0x1f)
          ;
          iVar2 = iVar2 + 4 + iVar6 * 4;
          *(byte *)(iVar2 + 1) = (byte)((uint)*(undefined4 *)((int)this + 0x24) >> 0x1e) & 1;
          *(byte *)(iVar2 + 2) = (byte)((uint)*(undefined4 *)((int)this + 0x24) >> 0x1d) & 1;
          *(byte *)(iVar2 + 3) = (byte)((uint)*(undefined4 *)((int)this + 0x24) >> 0x1c) & 1;
          *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 4;
          *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -4;
          in_EAX = (uint)*(byte *)((int)this + 0x3c);
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)in_EAX);
      }
    }
    param_1 = 0;
    if (*(char *)((int)this + 0x3c) != '\0') {
      puVar7 = (undefined2 *)((int)this + iVar4 * 0x18 + 0x70);
      do {
        uVar3 = FUN_011598a0(this,0xc);
        *puVar7 = (short)uVar3;
        iVar4 = *(int *)((int)this + 0x28);
        while (iVar4 < 0x18) {
          bVar1 = **(byte **)((int)this + 0x18);
          iVar4 = *(int *)((int)this + 0x28) + 8;
          *(byte **)((int)this + 0x18) = *(byte **)((int)this + 0x18) + 1;
          *(uint *)((int)this + 0x24) =
               *(uint *)((int)this + 0x24) |
               (uint)bVar1 << (0x18U - (char)*(int *)((int)this + 0x28) & 0x1f);
          *(int *)((int)this + 0x28) = iVar4;
        }
        puVar7[1] = (ushort)((uint)*(undefined4 *)((int)this + 0x24) >> 0x17);
        *(char *)(puVar7 + 3) = (char)(*(uint *)((int)this + 0x24) >> 0xf);
        puVar7[2] = (ushort)((byte)(*(uint *)((int)this + 0x24) >> 0xb) & 0xf);
        *(byte *)((int)puVar7 + 7) = (byte)(*(uint *)((int)this + 0x24) >> 10) & 1;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 0x16;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -0x16;
        iVar4 = *(int *)((int)this + 0x28);
        while (iVar4 < 0x18) {
          bVar1 = **(byte **)((int)this + 0x18);
          iVar4 = *(int *)((int)this + 0x28) + 8;
          *(byte **)((int)this + 0x18) = *(byte **)((int)this + 0x18) + 1;
          *(uint *)((int)this + 0x24) =
               *(uint *)((int)this + 0x24) |
               (uint)bVar1 << (0x18U - (char)*(int *)((int)this + 0x28) & 0x1f);
          *(int *)((int)this + 0x28) = iVar4;
        }
        if (*(char *)((int)puVar7 + 7) == '\0') {
          *(byte *)(puVar7 + 6) = (byte)((uint)*(undefined4 *)((int)this + 0x24) >> 0x1b);
          *(byte *)((int)puVar7 + 0xd) = (byte)(*(uint *)((int)this + 0x24) >> 0x16) & 0x1f;
          *(byte *)(puVar7 + 7) = (byte)(*(uint *)((int)this + 0x24) >> 0x11) & 0x1f;
          *(byte *)(puVar7 + 5) = (byte)(*(uint *)((int)this + 0x24) >> 0xd) & 0xf;
          *(byte *)((int)puVar7 + 0xb) = (byte)(*(uint *)((int)this + 0x24) >> 10) & 7;
          *(undefined1 *)(puVar7 + 4) = 0;
        }
        else {
          *(byte *)(puVar7 + 4) = (byte)((uint)*(undefined4 *)((int)this + 0x24) >> 0x1e);
          *(byte *)((int)puVar7 + 9) = (byte)((uint)*(undefined4 *)((int)this + 0x24) >> 0x1d) & 1;
          *(byte *)(puVar7 + 6) = *(byte *)((int)this + 0x27) & 0x1f;
          *(byte *)((int)puVar7 + 0xd) = (byte)(*(uint *)((int)this + 0x24) >> 0x13) & 0x1f;
          *(byte *)(puVar7 + 8) = *(byte *)((int)this + 0x26) & 7;
          uVar3 = *(uint *)((int)this + 0x24) >> 0xd & 0xffffff07;
          *(char *)((int)puVar7 + 0x11) = (char)uVar3;
          uVar5 = (uint3)(uVar3 >> 8);
          *(byte *)(puVar7 + 9) = (byte)(*(uint *)((int)this + 0x24) >> 10) & 7;
          if (*(char *)(puVar7 + 4) == '\0') {
LAB_01159b7b: ;
            return (uint)uVar5 << 8;
          }
          if ((*(char *)(puVar7 + 4) == '\x02') && (*(char *)((int)puVar7 + 9) == '\0')) {
            *(undefined1 *)(puVar7 + 5) = 8;
            *(char *)((int)puVar7 + 0xb) = '\x14' - *(char *)(puVar7 + 5);
          }
          else {
            *(undefined1 *)(puVar7 + 5) = 7;
            *(char *)((int)puVar7 + 0xb) = '\x14' - *(char *)(puVar7 + 5);
          }
        }
        *(byte *)((int)puVar7 + 0x13) = (byte)(*(uint *)((int)this + 0x24) >> 9) & 1;
        *(uint *)(puVar7 + 10) = *(uint *)((int)this + 0x24) >> 8 & 1;
        *(byte *)((int)puVar7 + 0xf) = (byte)(*(uint *)((int)this + 0x24) >> 7) & 1;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 0x19;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -0x19;
        param_1 = param_1 + 1;
        puVar7 = puVar7 + 0x18;
        if ((int)(uint)*(byte *)((int)this + 0x3c) <= param_1) {
          return CONCAT31((int3)((uint)param_1 >> 8),1);
        }
      } while( true );
    }
  }
  else {
    iVar4 = 0;
    if (*(char *)((int)this + 0x3c) != '\0') {
      puVar8 = (undefined1 *)((int)this + 0x76);
      do {
        uVar3 = FUN_011598a0(this,0xc);
        *(short *)(puVar8 + -6) = (short)uVar3;
        uVar3 = FUN_011598a0(this,9);
        *(short *)(puVar8 + -4) = (short)uVar3;
        uVar3 = FUN_011598a0(this,8);
        *puVar8 = (char)uVar3;
        uVar3 = FUN_011598a0(this,9);
        *(short *)(puVar8 + -2) = (short)uVar3;
        uVar3 = FUN_011598a0(this,1);
        puVar8[1] = (char)uVar3;
        if ((char)uVar3 == '\0') {
          uVar3 = FUN_011598a0(this,5);
          puVar8[6] = (char)uVar3;
          uVar3 = FUN_011598a0(this,5);
          puVar8[7] = (char)uVar3;
          uVar3 = FUN_011598a0(this,5);
          puVar8[8] = (char)uVar3;
          uVar3 = FUN_011598a0(this,4);
          puVar8[4] = (char)uVar3;
          uVar3 = FUN_011598a0(this,3);
          puVar8[5] = (char)uVar3;
          puVar8[2] = 0;
        }
        else {
          uVar3 = FUN_011598a0(this,2);
          puVar8[2] = (char)uVar3;
          uVar3 = FUN_011598a0(this,1);
          puVar8[3] = (char)uVar3;
          uVar3 = FUN_011598a0(this,5);
          puVar8[6] = (char)uVar3;
          uVar3 = FUN_011598a0(this,5);
          puVar8[7] = (char)uVar3;
          uVar3 = FUN_011598a0(this,3);
          puVar8[10] = (char)uVar3;
          uVar3 = FUN_011598a0(this,3);
          puVar8[0xb] = (char)uVar3;
          uVar3 = FUN_011598a0(this,3);
          puVar8[0xc] = (char)uVar3;
          uVar5 = (uint3)(uVar3 >> 8);
          if (puVar8[2] == '\0') goto LAB_01159b7b;
          if ((puVar8[2] == '\x02') && (puVar8[3] == '\0')) {
            puVar8[4] = 8;
          }
          else {
            puVar8[4] = 7;
            puVar8[5] = 0xd;
          }
        }
        uVar3 = FUN_011598a0(this,1);
        *(uint *)(puVar8 + 0xe) = uVar3;
        uVar3 = FUN_011598a0(this,1);
        puVar8[9] = (char)uVar3;
        in_EAX = (uint)*(byte *)((int)this + 0x3c);
        iVar4 = iVar4 + 1;
        puVar8 = puVar8 + 0x30;
      } while (iVar4 < (int)in_EAX);
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_0115a710 @ 0x0115a710 (SporeApp(V2).c:2130788) [code_label, frame]
void FUN_0115a710(void *this, int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x140);
  extern uint LAB_0115a8c6();
  undefined4 *puVar1;
  byte *pbVar2;
  float fVar3;
  byte bVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  short *psVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  short sVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
#define local_140 GHIDRA_FVAR(uint, 0x140)
#define local_13c GHIDRA_FVAR(float *, 0x13c)
#define local_11c GHIDRA_FVAR(int, 0x11c)
#define local_118 GHIDRA_FVAR(int, 0x118)
#define local_114 GHIDRA_FVAR(int, 0x114)
#define asStack_110 GHIDRA_FARR(short, [32], 0x110)
#define local_d0 GHIDRA_FARR(float, [32], 0xd0)
#define local_50 GHIDRA_FARR(short, [38], 0x50)
  
  iVar16 = param_2 + param_1 * 2;
  iVar9 = (uint)*(ushort *)((int)this + iVar16 * 0x18 + 0x70) + param_4;
  iVar16 = iVar16 * 0x18;
  local_140 = 0;
  if ((*(char *)((int)this + iVar16 + 0x77) == '\0') ||
     (*(char *)((int)this + iVar16 + 0x78) != '\x02')) {
    uVar15 = (uint)*(byte *)((int)this + iVar16 + 0x7a);
    iVar13 = (uint)*(byte *)((int)this + 0x30) * 0x1e;
    local_114 = (int)*(short *)(&DAT_014da572 + (uVar15 + iVar13) * 2);
    local_11c = (int)*(short *)(&DAT_014da574 +
                               (*(byte *)((int)this + iVar16 + 0x7b) + uVar15 + iVar13) * 2);
  }
  else {
    local_114 = 0x24;
    local_11c = 0x240;
  }
  uVar15 = (uint)*(ushort *)((int)this + iVar16 + 0x72);
  fVar3 = *(float *)(&DAT_014da454 + (uint)*(byte *)((int)this + iVar16 + 0x76) * -4);
  fVar19 = -fVar3;
  sVar17 = 0;
  local_118 = 0;
  if (uVar15 != 0) {
    do {
      if (local_118 < local_114) {
        uVar10 = (uint)*(byte *)((int)this + iVar16 + 0x7c);
      }
      else if (local_118 < local_11c) {
        uVar10 = (uint)*(byte *)((int)this + iVar16 + 0x7d);
      }
      else {
        uVar10 = (uint)*(byte *)((int)this + iVar16 + 0x7e);
      }
      uVar18 = (uint)(byte)(&DAT_014dc210)[uVar10];
      if (*(int *)(&DAT_014dc190 + uVar10 * 4) == 0) {
        puVar1 = (undefined4 *)(param_3 + sVar17 * 4);
        *puVar1 = 0;
        puVar1[1] = 0;
      }
      else {
        iVar13 = *(int *)((int)this + 0x18);
        iVar6 = *(int *)((int)this + 0x28);
        iVar11 = *(int *)((int)this + 0x28);
        while ((iVar11 < 0x18 &&
               (iVar7 = *(int *)((int)this + 0x28),
               ((iVar13 - *(int *)((int)this + 0x1c)) * 8 - iVar6) + iVar7 < iVar9))) {
          bVar4 = **(byte **)((int)this + 0x18);
          iVar11 = iVar7 + 8;
          *(byte **)((int)this + 0x18) = *(byte **)((int)this + 0x18) + 1;
          *(uint *)((int)this + 0x24) =
               *(uint *)((int)this + 0x24) | (uint)bVar4 << (0x18U - (char)iVar7 & 0x1f);
          *(int *)((int)this + 0x28) = iVar11;
        }
        psVar12 = *(short **)(&DAT_014dc190 + uVar10 * 4);
        sVar5 = *psVar12;
        while (uVar10 = (uint)sVar5, (int)uVar10 < 0) {
          psVar12 = psVar12 + 1;
          if (*(int *)((int)this + 0x24) < 0) {
            psVar12 = psVar12 + -uVar10;
          }
          *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
          *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
          sVar5 = *psVar12;
        }
        iVar13 = (int)uVar10 >> 4;
        uVar10 = uVar10 & 0xf;
        if (iVar13 == 0xf) {
          if (uVar18 != 0) {
            uVar14 = FUN_011598a0(this,uVar18);
            iVar13 = uVar14 + 0xf;
            goto LAB_0115a8be;
          }
LAB_0115a8c6: ;
          local_13c = (float *)(param_3 + sVar17 * 4);
          fVar20 = fVar3;
          if (*(int *)((int)this + 0x24) < 0) {
            fVar20 = fVar19;
          }
          *local_13c = fVar20;
          if (iVar13 < 0x20) {
            *local_13c = *(float *)(&DAT_014da4f0 + iVar13 * 4) * *local_13c;
            *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
            *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
          }
          else {
            asStack_110[local_140] = sVar17;
            local_50[local_140] = (short)iVar13;
            uVar14 = local_140 + 1;
            if (0x1f < (int)uVar14) {
              FUN_0116c1a0(this,uVar14,local_50,local_d0);
              iVar13 = 0;
              if (3 < (int)uVar14) {
                do {
                  *(float *)(param_3 + asStack_110[iVar13] * 4) =
                       local_d0[iVar13] * *(float *)(param_3 + asStack_110[iVar13] * 4);
                  *(float *)(param_3 + asStack_110[iVar13 + 1] * 4) =
                       local_d0[iVar13 + 1] * *(float *)(param_3 + asStack_110[iVar13 + 1] * 4);
                  *(float *)(param_3 + asStack_110[iVar13 + 2] * 4) =
                       local_d0[iVar13 + 2] * *(float *)(param_3 + asStack_110[iVar13 + 2] * 4);
                  iVar6 = iVar13 + 3;
                  iVar11 = iVar13 + 3;
                  iVar13 = iVar13 + 4;
                  *(float *)(param_3 + asStack_110[iVar6] * 4) =
                       local_d0[iVar11] * *(float *)(param_3 + asStack_110[iVar6] * 4);
                } while (iVar13 < (int)(local_140 - 2));
              }
              for (; iVar13 < (int)uVar14; iVar13 = iVar13 + 1) {
                *(float *)(param_3 + asStack_110[iVar13] * 4) =
                     local_d0[iVar13] * *(float *)(param_3 + asStack_110[iVar13] * 4);
              }
              local_140 = 0;
              uVar14 = local_140;
            }
            local_140 = uVar14;
            *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
            *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
          }
        }
        else {
LAB_0115a8be: ;
          if (iVar13 != 0) goto LAB_0115a8c6;
          local_13c = (float *)(param_3 + sVar17 * 4);
          *local_13c = 0.0;
        }
        if (uVar10 == 0xf) {
          if (uVar18 != 0) {
            uVar10 = FUN_011598a0(this,uVar18);
            uVar10 = uVar10 + 0xf;
            goto LAB_0115aa47;
          }
        }
        else {
LAB_0115aa47: ;
          if (uVar10 == 0) {
            local_13c[1] = 0.0;
            goto LAB_0115abad;
          }
        }
        fVar20 = fVar3;
        if (*(int *)((int)this + 0x24) < 0) {
          fVar20 = fVar19;
        }
        local_13c[1] = fVar20;
        if ((int)uVar10 < 0x20) {
          local_13c[1] = *(float *)(&DAT_014da4f0 + uVar10 * 4) * local_13c[1];
          uVar10 = local_140;
        }
        else {
          asStack_110[local_140] = sVar17 + 1;
          local_50[local_140] = (short)uVar10;
          uVar10 = local_140 + 1;
          if (0x1f < (int)uVar10) {
            FUN_0116c1a0(this,uVar10,local_50,local_d0);
            iVar13 = 0;
            if (3 < (int)uVar10) {
              do {
                *(float *)(param_3 + asStack_110[iVar13] * 4) =
                     local_d0[iVar13] * *(float *)(param_3 + asStack_110[iVar13] * 4);
                *(float *)(param_3 + asStack_110[iVar13 + 1] * 4) =
                     local_d0[iVar13 + 1] * *(float *)(param_3 + asStack_110[iVar13 + 1] * 4);
                *(float *)(param_3 + asStack_110[iVar13 + 2] * 4) =
                     local_d0[iVar13 + 2] * *(float *)(param_3 + asStack_110[iVar13 + 2] * 4);
                iVar6 = iVar13 + 3;
                iVar11 = iVar13 + 3;
                iVar13 = iVar13 + 4;
                *(float *)(param_3 + asStack_110[iVar6] * 4) =
                     local_d0[iVar11] * *(float *)(param_3 + asStack_110[iVar6] * 4);
              } while (iVar13 < (int)(local_140 - 2));
            }
            for (; iVar13 < (int)uVar10; iVar13 = iVar13 + 1) {
              *(float *)(param_3 + asStack_110[iVar13] * 4) =
                   local_d0[iVar13] * *(float *)(param_3 + asStack_110[iVar13] * 4);
            }
            local_140 = 0;
            uVar10 = local_140;
          }
        }
        local_140 = uVar10;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
      }
LAB_0115abad: ;
      sVar17 = sVar17 + 2;
      local_118 = local_118 + 2;
    } while (local_118 < (int)(uVar15 * 2));
  }
  FUN_0116c1a0(this,local_140,local_50,local_d0);
  iVar13 = 0;
  if (3 < (int)local_140) {
    do {
      *(float *)(param_3 + asStack_110[iVar13] * 4) =
           local_d0[iVar13] * *(float *)(param_3 + asStack_110[iVar13] * 4);
      *(float *)(param_3 + asStack_110[iVar13 + 1] * 4) =
           local_d0[iVar13 + 1] * *(float *)(param_3 + asStack_110[iVar13 + 1] * 4);
      *(float *)(param_3 + asStack_110[iVar13 + 2] * 4) =
           local_d0[iVar13 + 2] * *(float *)(param_3 + asStack_110[iVar13 + 2] * 4);
      iVar6 = iVar13 + 3;
      iVar11 = iVar13 + 3;
      iVar13 = iVar13 + 4;
      *(float *)(param_3 + asStack_110[iVar6] * 4) =
           local_d0[iVar11] * *(float *)(param_3 + asStack_110[iVar6] * 4);
    } while (iVar13 < (int)(local_140 - 3));
  }
  for (; iVar13 < (int)local_140; iVar13 = iVar13 + 1) {
    *(float *)(param_3 + asStack_110[iVar13] * 4) =
         local_d0[iVar13] * *(float *)(param_3 + asStack_110[iVar13] * 4);
  }
  uVar15 = (uint)*(byte *)((int)this + iVar16 + 0x7f);
  iVar13 = (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c)) * 8 -
           *(int *)((int)this + 0x28);
  iVar16 = iVar13 - iVar9;
  if (iVar13 < iVar9) {
    do {
      if (0x23f < sVar17) break;
      iVar16 = *(int *)((int)this + 0x28);
      while ((iVar16 < 0x18 && (iVar6 = *(int *)((int)this + 0x28), iVar6 + iVar13 < iVar9))) {
        iVar16 = iVar6 + 8;
        *(uint *)((int)this + 0x24) =
             *(uint *)((int)this + 0x24) |
             (uint)**(byte **)((int)this + 0x18) << (0x18U - (char)iVar6 & 0x1f);
        *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 1;
        *(int *)((int)this + 0x28) = iVar16;
      }
      puVar8 = (&PTR_DAT_014dc2d0)[uVar15 * 2];
      uVar10 = *(uint *)((int)this + 0x24) >> ((&DAT_014dc2d6)[uVar15 * 8] & 0x1f);
      *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) - (uint)(byte)puVar8[uVar10 * 2 + 1];
      *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << (puVar8[uVar10 * 2 + 1] & 0x1f);
      pbVar2 = puVar8 + uVar10 * 2;
      if ((puVar8[uVar10 * 2] & 8) == 0) {
        *(undefined4 *)(param_3 + sVar17 * 4) = 0;
      }
      else if (*(int *)((int)this + 0x24) < 0) {
        *(float *)(param_3 + sVar17 * 4) = fVar19;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
      }
      else {
        *(float *)(param_3 + sVar17 * 4) = fVar3;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
      }
      iVar16 = (int)sVar17;
      if ((*pbVar2 & 4) == 0) {
        *(undefined4 *)(param_3 + 4 + iVar16 * 4) = 0;
      }
      else if (*(int *)((int)this + 0x24) < 0) {
        *(float *)(param_3 + 4 + iVar16 * 4) = fVar19;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
      }
      else {
        *(float *)(param_3 + 4 + iVar16 * 4) = fVar3;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
      }
      if ((*pbVar2 & 2) == 0) {
        *(undefined4 *)(param_3 + 8 + iVar16 * 4) = 0;
      }
      else if (*(int *)((int)this + 0x24) < 0) {
        *(float *)(param_3 + 8 + iVar16 * 4) = fVar19;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
      }
      else {
        *(float *)(param_3 + 8 + iVar16 * 4) = fVar3;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
      }
      if ((*pbVar2 & 1) == 0) {
        *(undefined4 *)(param_3 + 0xc + iVar16 * 4) = 0;
      }
      else if (*(int *)((int)this + 0x24) < 0) {
        *(float *)(param_3 + 0xc + iVar16 * 4) = fVar19;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
      }
      else {
        *(float *)(param_3 + 0xc + iVar16 * 4) = fVar3;
        *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) << 1;
        *(int *)((int)this + 0x28) = *(int *)((int)this + 0x28) + -1;
      }
      sVar17 = sVar17 + 4;
      iVar13 = (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c)) * 8 -
               *(int *)((int)this + 0x28);
    } while (iVar13 < iVar9);
    iVar16 = iVar13 - iVar9;
  }
  if (iVar13 != iVar9 && SBORROW4(iVar13,iVar9) == iVar16 < 0) {
    uVar15 = iVar13 + (*(int *)((int)this + 0x28) - iVar9);
    *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) - (uVar15 >> 3);
    uVar15 = uVar15 & 7;
    *(uint *)((int)this + 0x28) = uVar15;
    if (uVar15 != 0) {
      *(uint *)((int)this + 0x24) =
           (uint)*(byte *)(*(int *)((int)this + 0x18) + -1) << (0x20U - (char)uVar15 & 0x1f);
    }
    sVar17 = sVar17 + -4;
  }
  iVar16 = (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c)) * 8 -
           *(int *)((int)this + 0x28);
  if (iVar16 < iVar9) {
    FUN_011598a0(this,iVar9 - iVar16);
  }
  if (sVar17 < 0x240) {
    memset((void *)(param_3 + sVar17 * 4),0,(0x240 - sVar17) * 4);
  }
  return;
}
#undef local_140
#undef local_13c
#undef local_11c
#undef local_118
#undef local_114
#undef asStack_110
#undef local_d0
#undef local_50

// FUN_0115aeb0 @ 0x0115aeb0 (SporeApp(V2).c:2131130)
undefined4 FUN_0115aeb0(void *this, uint param_1)
{
  ushort uVar1;
  uint uVar2;
  byte bVar3;
  bool bVar4;
  byte local_4;
  
  uVar2 = param_1 >> 6 & 3;
  *(byte *)((int)this + 0x38) = (byte)param_1 & 3;
  local_4 = (byte)(param_1 >> 4) & 3;
  bVar3 = (byte)(param_1 >> 2) & 3;
  bVar4 = uVar2 != 3;
  *(byte *)((int)this + 0x32) = (byte)uVar2 & 1;
  *(byte *)((int)this + 0x37) = bVar3;
  *(undefined1 *)((int)this + 0x16) = 3;
  *(bool *)((int)this + 0x2f) = bVar4;
  *(bool *)((int)this + 0x2e) = uVar2 == 0;
  if (uVar2 == 0) {
    *(byte *)((int)this + 0x35) = local_4 + 6;
  }
  else {
    *(byte *)((int)this + 0x35) = bVar4 * '\x03' + local_4;
    *(byte *)((int)this + 0x30) = (bVar4 - 1U & 3) + local_4;
  }
  *(char *)((int)this + 0x3c) = (bVar3 != 3) + '\x01';
  uVar1 = *(ushort *)(&DAT_014dab04 + (uint)*(byte *)((int)this + 0x35) * 2);
  *(uint *)((int)this + 8) = (uint)uVar1;
  *(uint *)((int)this + 4) = (uint)uVar1;
  return 0;
}

// FUN_0115af60 @ 0x0115af60 (SporeApp(V2).c:2131165) [vcall_this_var]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int * *)GIMG(0x16e61a8))
undefined4 FUN_0115af60(void *this, undefined1 *param_1)
{
  code *pcVar1;
  int iVar2;
  
  if (*(char *)((int)this + 0x3b) != '\0') {
    FUN_01170510((int)this);
  }
  pcVar1 = *(code **)(*(int *)this + 4);
  *(undefined1 *)((int)this + 0x3b) = 1;
  *(undefined1 **)((int)this + 0x18) = param_1;
  *(undefined1 **)((int)this + 0x1c) = param_1;
  iVar2 = (*pcVar1)((void *)(this), *param_1);
  if ((iVar2 != -1) && (iVar2 = FUN_01170230((int)this), -1 < iVar2)) {
    if (*(int *)((int)this + 0x1d0) == 0) {
      *(undefined2 *)((int)this + 0x14) = 0x240;
      iVar2 = FUN_0112c820(DAT_016e61a8,(uint)*(byte *)((int)this + 0x3c) * 0x900,
                           "EaLayer3DecodedFrame",0x10,(int *)0x0);
      *(int *)((int)this + 0x1d0) = iVar2;
      if (iVar2 == 0) {
        return 0xffffffff;
      }
    }
    *(undefined1 *)((int)this + 0x2c) = 1;
    *(undefined1 *)((int)this + 0x2d) = 1;
    FUN_01170500((int)this);
    return 0;
  }
  return 0xffffffff;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_0115aff0 @ 0x0115aff0 (SporeApp(V2).c:2131201) [ci_lift, frame]
undefined4 FUN_0115aff0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x1210);
  int iVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
#define local_120c GHIDRA_FARR(undefined1, [12], 0x120c)
#define local_1200 GHIDRA_FARR(float, [576], 0x1200)
#define local_900 GHIDRA_FARR(float, [575], 0x900)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x115affa;
  *(undefined1 **)((int)this + 0x6c) = local_120c;
  pfVar5 = local_1200;
  pfVar6 = local_900;
  pbVar3 = (byte *)FUN_011598a0(this,1);
  FUN_01159950(this,(int)pbVar3);
  iVar7 = *(int *)((int)this + 0x18);
  iVar1 = *(int *)((int)this + 0x1c);
  iVar2 = *(int *)((int)this + 0x28);
  if (*(char *)((int)this + 0x32) == '\x01') {
    FUN_01159cc0(this,0,(undefined2 *)pbVar3);
  }
  else {
    FUN_0115a5b0(this,0,(uint)pbVar3);
  }
  FUN_0115a710(this,0,(int)pbVar3,(int)local_1200,(iVar7 - iVar1) * 8 - iVar2);
  FUN_0116c3c0(this,0,pbVar3,(int)local_1200);
  if ((*(char *)((int)this + (int)pbVar3 * 0x18 + 0x77) != '\0') &&
     (*(char *)((int)this + (int)pbVar3 * 0x18 + 0x78) == '\x02')) {
    FUN_0116dd70(this,0,(int)pbVar3,local_1200,local_900);
    pfVar5 = local_900;
    pfVar6 = local_1200;
  }
  FUN_0116e250(this,0,(int)pbVar3,pfVar5);
  FUN_01165fa0((uint)pfVar5,(int)pfVar6);
  FUN_0116fc20(this,0,(int)pbVar3,pfVar6);
  FUN_011675c0((uint)pfVar6);
  if (DAT_016f1840 == 0) {
    FUN_0116ff30((int)pfVar6,(uint)pfVar5);
    iVar7 = 0x12;
    do {
      FUN_01172e10(this,0,param_1);
      param_1 = param_1 + 0x20;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  else {
    FUN_0116fdc0((undefined8 *)pfVar6,(undefined8 *)pfVar5);
    iVar7 = 0x12;
    do {
      FUN_01170fc0(this,0,(int)param_1,(undefined8 *)pfVar5);
      param_1 = param_1 + 0x20;
      pfVar5 = pfVar5 + 0x10;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  uVar4 = -*(int *)((int)this + 0x28) & 7;
  if (uVar4 != 0) {
    FUN_011598a0(this,8 - uVar4);
  }
  *(uint *)((int)this + 0x10) =
       (uint)((*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c)) * 8 -
             *(int *)((int)this + 0x28)) >> 3;
  return 0;
}
#undef local_120c
#undef local_1200
#undef local_900
#undef uStack_4

// FUN_0115b180 @ 0x0115b180 (SporeApp(V2).c:2131276) [ci_lift, frame]
undefined4 FUN_0115b180_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x1b38);
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  byte *pbVar5;
  uint uVar6;
#define local_1b38 GHIDRA_FVAR(int, 0x1b38)
#define local_1b34 GHIDRA_FVAR(float *, 0x1b34)
#define local_1b30 GHIDRA_FARR(float *, [3], 0x1b30)
#define local_1b24 GHIDRA_FVAR(byte *, 0x1b24)
#define local_1b20 GHIDRA_FVAR(char *, 0x1b20)
#define local_1b1c GHIDRA_FARR(undefined1, [12], 0x1b1c)
#define local_1b10 GHIDRA_FARR(float, [576], 0x1b10)
#define local_1210 GHIDRA_FARR(undefined1, [2304], 0x1210)
#define local_910 GHIDRA_FARR(float, [575], 0x910)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x115b190;
  local_1b30[0] = local_1b10;
  *(undefined1 **)((int)this + 0x6c) = local_1b1c;
  local_1b30[1] = (float *)local_1210;
  local_1b30[2] = local_910;
  pbVar5 = (byte *)FUN_011598a0(this,1);
  local_1b24 = pbVar5;
  FUN_01159950(this,(int)pbVar5);
  uVar6 = 0;
  if (*(char *)((int)this + 0x3c) != '\0') {
    do {
      iVar1 = *(int *)((int)this + 0x18);
      iVar2 = *(int *)((int)this + 0x1c);
      iVar3 = *(int *)((int)this + 0x28);
      if (*(char *)((int)this + 0x32) == '\x01') {
        FUN_01159cc0(this,uVar6,(undefined2 *)pbVar5);
      }
      else {
        FUN_0115a5b0(this,uVar6,(uint)pbVar5);
      }
      FUN_0115a710(this,uVar6,(int)pbVar5,(int)local_1b30[uVar6],(iVar1 - iVar2) * 8 - iVar3);
      FUN_0116c3c0(this,uVar6,pbVar5,(int)local_1b30[uVar6]);
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(byte *)((int)this + 0x3c));
  }
  FUN_0116c750(this,(int)pbVar5,(int)local_1b10);
  uVar6 = 0;
  if (*(char *)((int)this + 0x3c) != '\0') {
    local_1b20 = (char *)((int)this + ((int)pbVar5 * 3 + 0xf) * 8);
    do {
      if ((local_1b20[-1] == '\0') || (*local_1b20 != '\x02')) {
        pfVar4 = local_1b30[uVar6];
        local_1b30[uVar6] = local_1b30[2];
        local_1b30[2] = pfVar4;
      }
      else {
        FUN_0116dd70(this,uVar6,(int)local_1b24,local_1b30[uVar6],local_1b30[2]);
      }
      FUN_0116e250(this,uVar6,(int)local_1b24,local_1b30[2]);
      FUN_01165fa0((uint)local_1b30[2],(int)local_1b30[uVar6]);
      FUN_0116fc20(this,uVar6,(int)local_1b24,local_1b30[uVar6]);
      FUN_011675c0((uint)local_1b30[uVar6]);
      if (DAT_016f1840 == 0) {
        FUN_0116ff30((int)local_1b30[uVar6],(uint)local_1b30[2]);
        local_1b38 = 0x12;
        do {
          FUN_01172e10(this,uVar6,param_1);
          param_1 = param_1 + 0x20;
          local_1b38 = local_1b38 + -1;
        } while (local_1b38 != 0);
      }
      else {
        FUN_0116fdc0((undefined8 *)local_1b30[uVar6],(undefined8 *)local_1b30[2]);
        local_1b34 = local_1b30[2];
        local_1b38 = 0x12;
        do {
          FUN_01170fc0(this,uVar6,(int)param_1,(undefined8 *)local_1b34);
          local_1b34 = local_1b34 + 0x10;
          param_1 = param_1 + 0x20;
          local_1b38 = local_1b38 + -1;
        } while (local_1b38 != 0);
      }
      local_1b20 = local_1b20 + 0x30;
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(byte *)((int)this + 0x3c));
  }
  uVar6 = -*(int *)((int)this + 0x28) & 7;
  if (uVar6 != 0) {
    FUN_011598a0(this,8 - uVar6);
  }
  *(uint *)((int)this + 0x10) =
       (uint)((*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c)) * 8 -
             *(int *)((int)this + 0x28)) >> 3;
  return 0;
}
#undef local_1b38
#undef local_1b34
#undef local_1b30
#undef local_1b24
#undef local_1b20
#undef local_1b1c
#undef local_1b10
#undef local_1210
#undef local_910
#undef uStack_14

// FUN_0115b3b0 @ 0x0115b3b0 (SporeApp(V2).c:2131374) [vcall_this, vcall_this_dataflow]
void FUN_0115b3b0(int *param_1)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = *param_1;
  param_1[7] = param_1[6];
  uVar2 = FUN_011598a0(param_1,8);
  (**(code **)(iVar1 + 4))((void *)(param_1), uVar2);
  if ((char)param_1[0xf] == '\x01') {
    FUN_0115aff0(param_1,(float *)param_1[0x74]);
    return;
  }
  FUN_0115b180(param_1,(float *)param_1[0x74]);
  return;
}
