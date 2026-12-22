/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00516ac0 @ 0x00516ac0 (SporeApp(V2).c:128202)
void FUN_00516ac0(undefined4 *param_1, undefined4 *param_2, uint param_3)
{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  if ((((uint)param_1 | (uint)param_2) & 7) == 0) {
    if ((param_3 & 0xffffe000) != 0) {
      uVar9 = (param_3 & 0xffffe000) >> 3;
      param_2 = param_2 + uVar9 * 2;
      param_1 = param_1 + uVar9 * 2;
      iVar10 = -uVar9;
      do {
        iVar8 = 0x40;
        iVar10 = iVar10 + 0x400;
        do {
          iVar10 = iVar10 + -0x10;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        iVar8 = 0x80;
        do {
          uVar1 = *(undefined8 *)(param_2 + iVar10 * 2 + 2);
          uVar2 = *(undefined8 *)(param_2 + iVar10 * 2 + 4);
          uVar3 = *(undefined8 *)(param_2 + iVar10 * 2 + 6);
          uVar4 = *(undefined8 *)(param_2 + iVar10 * 2 + 8);
          uVar5 = *(undefined8 *)(param_2 + iVar10 * 2 + 10);
          uVar6 = *(undefined8 *)(param_2 + iVar10 * 2 + 0xc);
          uVar7 = *(undefined8 *)(param_2 + iVar10 * 2 + 0xe);
          *(undefined8 *)(param_1 + iVar10 * 2) = *(undefined8 *)(param_2 + iVar10 * 2);
          *(undefined8 *)(param_1 + iVar10 * 2 + 2) = uVar1;
          *(undefined8 *)(param_1 + iVar10 * 2 + 4) = uVar2;
          *(undefined8 *)(param_1 + iVar10 * 2 + 6) = uVar3;
          *(undefined8 *)(param_1 + iVar10 * 2 + 8) = uVar4;
          *(undefined8 *)(param_1 + iVar10 * 2 + 10) = uVar5;
          *(undefined8 *)(param_1 + iVar10 * 2 + 0xc) = uVar6;
          *(undefined8 *)(param_1 + iVar10 * 2 + 0xe) = uVar7;
          iVar10 = iVar10 + 8;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      } while (iVar10 != 0);
    }
    for (uVar9 = (param_3 & 0x1ffc) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    for (uVar9 = param_3 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined1 *)param_1 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
  }
  else {
    memcpy(param_1,param_2,param_3);
  }
  return;
}

// FUN_00516da0 @ 0x00516da0 (SporeApp(V2).c:128354) [vcall_this]
void FUN_00516da0(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  
  if (*(int *)((int)this + 0xc) != 0) {
    piVar1 = (int *)FUN_0067dd70();
    iVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0x320adfd3);
    if (iVar2 != 0) {
      FUN_007a3e60(*(void **)((int)this + 0xc),param_3,*(void **)(iVar2 + 4));
    }
  }
  return;
}

// FUN_00516e10 @ 0x00516e10 (SporeApp(V2).c:128372)
undefined4 FUN_00516e10(undefined4 *param_1, undefined4 *param_2)
{
  *param_1 = 0xbf800000;
  param_1[1] = 0xbf800000;
  param_1[2] = 0;
  param_1[3] = 0x3f800000;
  param_1[4] = 0x3f800000;
  param_1[5] = 0x3f800000;
  *param_2 = 0x40000000;
  return 0x3f800000;
}

// FUN_00516eb0 @ 0x00516eb0 (SporeApp(V2).c:128389) [frame, global_type_by_use, vcall_this]
void FUN_00516eb0(int param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  piVar5 = (int *)(param_1 + 0xc);
  if (*piVar5 != 0) {
    piVar1 = (int *)*piVar5;
    *piVar5 = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  iVar6 = FUN_00401080();
  if (iVar6 != 0) {
    piVar5 = (int *)FUN_0067dd70();
    iVar6 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x320adfd3);
    iVar7 = FUN_00401080();
    local_18 = *(int *)(iVar7 + 0x10);
    if (((iVar6 != 0) && (local_18 != 0)) &&
       (bVar4 = FUN_00526430((int *)(local_18 + 0x58)), !bVar4)) {
      FUN_007a4420(DAT_015ddc84,*(undefined4 *)(iVar6 + 4),2,4,0);
      iVar9 = *(int *)(local_18 + 0x5c) - *(int *)(local_18 + 0x58) >> 2;
      local_28 = 0;
      iVar6 = *(int *)(local_18 + 8);
      local_c = *(int *)(local_18 + 0x1c);
      iVar7 = *(int *)(local_18 + 0x58);
      local_14 = *(int *)(local_18 + 0x6c);
      iVar2 = *(int *)(local_18 + 0x30);
      local_10 = *(int *)(local_18 + 0x80);
      while (local_28 < iVar9) {
        uVar8 = FUN_007a47c0((void *)*DAT_015ddc84,iVar9 - local_28,(int *)&local_8,&local_1c);
        if ((local_1c == 0x24) && (0 < (int)uVar8)) {
          for (local_40 = local_28; local_40 < (int)(local_28 + uVar8); local_40 = local_40 + 1) {
            puVar10 = (undefined4 *)(*(int *)(iVar7 + local_40 * 4) * 0xc + iVar6);
            *local_8 = *puVar10;
            local_8[1] = puVar10[1];
            local_8[2] = puVar10[2];
            puVar10 = (undefined4 *)(*(int *)(local_14 + local_40 * 4) * 0xc + local_c);
            local_8[3] = *puVar10;
            local_8[4] = puVar10[1];
            local_8[5] = puVar10[2];
            *(undefined1 *)((int)local_8 + 0x1b) = 0xff;
            *(undefined1 *)((int)local_8 + 0x1a) = 0xff;
            *(undefined1 *)((int)local_8 + 0x19) = 0xff;
            *(undefined1 *)(local_8 + 6) = 0xff;
            iVar3 = *(int *)(local_10 + local_40 * 4);
            local_8[7] = *(undefined4 *)(iVar2 + iVar3 * 8);
            local_8[8] = *(undefined4 *)(iVar2 + 4 + iVar3 * 8);
            local_8 = local_8 + 9;
          }
          FUN_007a4650(*DAT_015ddc84);
          local_28 = local_28 + uVar8;
        }
      }
      piVar5 = (int *)(param_1 + 0xc);
      if (*piVar5 != 0) {
        piVar1 = (int *)*piVar5;
        *piVar5 = 0;
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      piVar1 = DAT_015ddc84;
      FUN_007a4710(*DAT_015ddc84);
      *piVar5 = *piVar1;
      *piVar1 = 0;
    }
  }
  return;
}
#undef local_40
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00517430 @ 0x00517430 (SporeApp(V2).c:128604) [ci_lift, frame, vcall_this, vcall_this_explicit, vcall_unknown_this]
#undef DAT_016f9110
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#define DAT_016f9110 (*(undefined4 *)GIMG(0x16f9110))
#define DAT_016f9138 (*(int *)GIMG(0x16f9138))
#define DAT_016f913c (*(int *)GIMG(0x16f913c))
#define DAT_016f9140 (*(uint *)GIMG(0x16f9140))
uint FUN_00517430_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb0);
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint3 uVar15;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  void *pvVar13;
  int iVar14;
  int *piVar16;
  int iVar17;
  int *piVar18;
  bool bVar19;
#define local_b0 GHIDRA_FVAR(int *, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
  
  iVar6 = FUN_00401080();
  iVar6 = *(int *)(iVar6 + 0xc);
  piVar2 = *(int **)(param_1 + 0x10);
  uVar7 = (piVar2[6] - piVar2[5]) / 0x18;
  if (*(uint *)(param_1 + 0x24) < uVar7) {
    if (*(int *)(param_1 + 0x14) == 0) {
      local_1c = 0;
      local_24 = *(int *)(param_1 + 0x24) * 0x18 + piVar2[5];
      local_28 = (piVar2[6] - piVar2[5]) / 0x18 - *(int *)(param_1 + 0x24);
      for (; (0 < local_28 && (piVar1 = (int *)(local_24 + 4), local_1c + *piVar1 < 0x8ca1));
          local_1c = local_1c + *piVar1) {
        local_28 = local_28 + -1;
        local_24 = local_24 + 0x18;
      }
      *(int *)(param_1 + 0x20) = (local_24 - (*(int *)(param_1 + 0x24) * 0x18 + piVar2[5])) / 0x18;
      uVar7 = *(uint *)(*(int *)(param_1 + 0x24) * 0x18 + piVar2[5]);
      *(uint *)(param_1 + 0x18) = uVar7 & 0xfffffffe;
      *(uint *)(param_1 + 0x1c) = (uVar7 & 1) + local_1c;
      local_ac = *(int *)(param_1 + 0x1c);
      local_b0 = *(int **)(iVar6 + 0x38);
      if (local_ac == 0) {
        local_ac = local_b0[3];
      }
      puVar8 = (undefined4 *)
               FUN_011f3620(local_b0,6,local_b0[2] * (uint)*(byte *)(*local_b0 + 0xf),
                            (uint)*(byte *)(*local_b0 + 0xf) * local_ac);
      if (puVar8 == (undefined4 *)0x0) {
        local_b0 = (int *)0x0;
        puVar8 = local_18;
      }
      local_18 = puVar8;
      if (local_b0 == (int *)0x0) {
        *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
        uVar15 = (uint3)((uint)param_1 >> 8);
        if (5 < *(int *)(param_1 + 0x28)) {
          return CONCAT31(uVar15,1);
        }
        return (uint)uVar15 << 8;
      }
      *(undefined4 *)(param_1 + 0x28) = 0;
      FUN_00516ac0(local_18,(undefined4 *)(*(int *)(param_1 + 0x18) * 0x1c + *piVar2),
                   *(int *)(param_1 + 0x1c) * 0x1c);
      rw_graphics_VertexBuffer_Unlock(*(int *)(iVar6 + 0x38));
    }
    else {
      iVar3 = *(int *)(iVar6 + 0x34);
      if ((DAT_016f65a0 == 0) || (iVar9 = rw_graphics_VertexDescriptor_AreEqual(DAT_016f65a0,iVar3), iVar9 == 0)) {
        DAT_016f9110 = DAT_016f9110 | 0x100000;
      }
      DAT_016f65a0 = iVar3;
      rw_graphics_VertexDescriptor_D3D9Set(iVar3);
      piVar1 = DAT_016f89d0;
      uVar4 = *(undefined4 *)(*(int *)(iVar6 + 0x38) + 4);
      (**(code **)(*DAT_016f89d0 + 400))
                (DAT_016f89d0,0,uVar4,*(int *)(*(int *)(iVar6 + 0x38) + 8) * 0x1c,0x1c);
      DAT_016f913c = *(int *)(*(int *)(iVar6 + 0x38) + 8) * 0x1c;
      DAT_016f9140 = 0x1c;
      DAT_016f9138 = uVar4;
      for (local_4c = 1; local_4c < 4; local_4c = local_4c + 1) {
        if ((&DAT_016f9138)[local_4c * 3] != 0) {
          (**(code **)(*piVar1 + 400))(piVar1,local_4c,0,0,0);
          (&DAT_016f9138)[local_4c * 3] = 0;
          (&DAT_016f913c)[local_4c * 3] = 0;
          (&DAT_016f9140)[local_4c * 3] = 0;
        }
      }
      iVar3 = *(int *)(param_1 + 0x14);
      if (iVar3 == 1) {
        local_40 = *(int **)(iVar6 + 0x10);
      }
      else {
        local_40 = *(int **)(iVar6 + 0x14);
      }
      FUN_00528e90();
      if (iVar3 == 1) {
        FUN_00529280(local_40,'\x01','\x01','\x01','\0');
      }
      else if (iVar3 == 2) {
        FUN_00529280(local_40,'\x01','\0','\0','\0');
      }
      else if (iVar3 == 3) {
        FUN_00529280(local_40,'\0','\0','\x01','\0');
      }
      else {
        FUN_00529280(local_40,'\0','\x01','\0','\0');
      }
      piVar10 = (int *)FUN_0067dd60();
      piVar10 = (int *)(**(code **)(*piVar10 + 0x20))((void *)(piVar10), 0xbd77bb98,0,0);
      if (piVar10 != (int *)0x0) {
        LOCK();
        piVar10[2] = piVar10[2] + 1;
        UNLOCK();
      }
      local_44 = (int *)(*(int *)(param_1 + 0x24) * 0x18 + piVar2[5]);
      piVar16 = local_44 + *(int *)(param_1 + 0x20) * 6;
      for (; local_44 < piVar16; local_44 = local_44 + 6) {
        if ((*(byte *)(piVar10 + 1) & 1) == 0) {
          piVar11 = (int *)FUN_0067dd60();
          (**(code **)(*piVar11 + 0x34))((void *)(piVar11), piVar10);
        }
        local_54 = *piVar10;
        local_58 = 0;
        if ((iVar3 == 1) && (*(char *)((int)local_44 + 0xb) != '\x01')) {
          if (local_44[3] != 0) {
            piVar11 = (int *)local_44[3];
            if ((*(byte *)(piVar11 + 1) & 1) == 0) {
              piVar12 = (int *)FUN_0067dd60();
              (**(code **)(*piVar12 + 0x34))((void *)(piVar12), piVar11);
            }
            local_54 = *piVar11;
          }
          if (local_54 != 0) {
            switch((char)local_44[2]) {
            case '\x02': ;
              local_40[1] = 0x262bf86f;
              break;
            case '\x03': ;
              local_40[1] = 0x28fedd44;
              break;
            case '\x04': ;
              local_40[1] = 0x7d02141c;
              break;
            case '\x05': ;
              local_40[1] = -0x2e99c89a;
              break;
            default: ;
              local_40[1] = -0x51f7079e;
            }
          }
        }
        else if (iVar3 == 2) {
          if (local_44[4] != 0) {
            piVar11 = (int *)local_44[4];
            if ((*(byte *)(piVar11 + 1) & 1) == 0) {
              piVar12 = (int *)FUN_0067dd60();
              (**(code **)(*piVar12 + 0x34))((void *)(piVar12), piVar11);
            }
            local_54 = *piVar11;
          }
          if (local_44[5] != 0) {
            piVar11 = (int *)local_44[5];
            if ((*(byte *)(piVar11 + 1) & 1) == 0) {
              piVar12 = (int *)FUN_0067dd60();
              (**(code **)(*piVar12 + 0x34))((void *)(piVar12), piVar11);
            }
            local_58 = *piVar11;
          }
          if (local_58 == 0) {
            if (local_54 != 0) {
              switch(*(undefined1 *)((int)local_44 + 9)) {
              case 2: ;
                local_40[1] = -0x4653d51e;
                break;
              case 3: ;
                local_40[1] = -0x39312ea3;
                break;
              case 4: ;
                local_40[1] = 0x4db46b47;
                break;
              case 5: ;
                local_40[1] = 0x1b675065;
                break;
              default: ;
                local_40[1] = 0x5ce94d87;
              }
            }
          }
          else {
            switch(*(undefined1 *)((int)local_44 + 9)) {
            case 2: ;
              local_40[1] = -0x6577184d;
              break;
            case 3: ;
              local_40[1] = -0x62a43370;
              break;
            case 4: ;
              local_40[1] = -0x9fa1d68;
              break;
            case 5: ;
              local_40[1] = 0x59c333a;
              break;
            default: ;
              local_40[1] = 0x408e6ca6;
            }
            if (local_40[0x11] < 1) {
              local_40[0x11] = 1;
            }
            local_40[3] = 0x3f800000;
            local_40[4] = 0;
            local_40[5] = 0;
            local_40[6] = 0;
          }
        }
        else if (iVar3 == 3) {
          if (local_44[4] != 0) {
            piVar11 = (int *)local_44[4];
            if ((*(byte *)(piVar11 + 1) & 1) == 0) {
              piVar12 = (int *)FUN_0067dd60();
              (**(code **)(*piVar12 + 0x34))((void *)(piVar12), piVar11);
            }
            local_54 = *piVar11;
          }
          if (local_44[5] != 0) {
            piVar11 = (int *)local_44[5];
            if ((*(byte *)(piVar11 + 1) & 1) == 0) {
              piVar12 = (int *)FUN_0067dd60();
              (**(code **)(*piVar12 + 0x34))((void *)(piVar12), piVar11);
            }
            local_58 = *piVar11;
          }
          if (local_58 == 0) {
            if (local_54 != 0) {
              switch(*(undefined1 *)((int)local_44 + 10)) {
              case 2: ;
                local_40[1] = -0x613078a1;
                break;
              case 3: ;
                local_40[1] = -0x7e0e144c;
                break;
              case 4: ;
                local_40[1] = 0x162c01ec;
                break;
              case 5: ;
                local_40[1] = -0x4904da8a;
                break;
              default: ;
                local_40[1] = 0x1b481432;
              }
            }
          }
          else {
            switch(*(undefined1 *)((int)local_44 + 10)) {
            case 2: ;
              local_40[1] = -0x6577184d;
              break;
            case 3: ;
              local_40[1] = -0x62a43370;
              break;
            case 4: ;
              local_40[1] = -0x9fa1d68;
              break;
            case 5: ;
              local_40[1] = 0x59c333a;
              break;
            default: ;
              local_40[1] = 0x408e6ca6;
            }
            if (local_40[0x11] < 1) {
              local_40[0x11] = 1;
            }
            local_40[3] = 0;
            local_40[4] = 0;
            local_40[5] = 0x3f800000;
            local_40[6] = 0;
          }
        }
        else if ((iVar3 == 4) && (*(char *)((int)local_44 + 0xb) != '\0')) {
          if (local_44[3] != 0) {
            piVar11 = (int *)local_44[3];
            if ((*(byte *)(piVar11 + 1) & 1) == 0) {
              piVar12 = (int *)FUN_0067dd60();
              (**(code **)(*piVar12 + 0x34))((void *)(piVar12), piVar11);
            }
            local_54 = *piVar11;
          }
          if (local_54 != 0) {
            if (*(char *)((int)local_44 + 0xb) == '\x01') {
              switch((char)local_44[2]) {
              case '\x02': ;
                local_40[1] = 0x262bf86f;
                break;
              case '\x03': ;
                local_40[1] = 0x28fedd44;
                break;
              case '\x04': ;
                local_40[1] = 0x7d02141c;
                break;
              case '\x05': ;
                local_40[1] = -0x2e99c89a;
                break;
              default: ;
                local_40[1] = -0x51f7079e;
              }
            }
            else {
              local_40[1] = -0x7d27cd97;
            }
          }
        }
        else {
          local_54 = 0;
        }
        if (local_54 != 0) {
          iVar9 = *local_44;
          iVar5 = *(int *)(param_1 + 0x18);
          local_60 = local_44[1];
          while (piVar11 = local_44 + 6, piVar11 < piVar16) {
            iVar17 = 3;
            bVar19 = true;
            piVar12 = local_44 + 3;
            piVar18 = local_44 + 9;
            do {
              if (iVar17 == 0) break;
              iVar17 = iVar17 + -1;
              bVar19 = *piVar12 == *piVar18;
              piVar12 = piVar12 + 1;
              piVar18 = piVar18 + 1;
            } while (bVar19);
            if ((((!bVar19) ||
                 (*(char *)((int)local_44 + iVar3 + 7) != *(char *)((int)piVar11 + iVar3 + 7))) ||
                ((iVar3 == 1 && (*(char *)((int)local_44 + 0x23) == '\x01')))) ||
               ((iVar3 == 4 && (*(char *)((int)local_44 + 0x23) == '\0')))) break;
            local_60 = local_60 + local_44[7];
            local_44 = piVar11;
          }
          if ((local_54 != 0) && (local_40[0x12] < 1)) {
            local_40[0x12] = 1;
          }
          local_40[0xf] = local_54;
          if ((local_58 != 0) && (local_40[0x12] < 2)) {
            local_40[0x12] = 2;
          }
          local_40[0x10] = local_58;
          pvVar13 = FUN_005293a0((int)local_40);
          FUN_011ee580(pvVar13);
          FUN_011f21a0();
          if (DAT_016f65a0 != *(int *)(iVar6 + 0x34)) {
            iVar17 = *(int *)(iVar6 + 0x34);
            if ((DAT_016f65a0 == 0) || (iVar14 = rw_graphics_VertexDescriptor_AreEqual(DAT_016f65a0,iVar17), iVar14 == 0)) {
              DAT_016f9110 = DAT_016f9110 | 0x100000;
            }
            DAT_016f65a0 = iVar17;
            rw_graphics_VertexDescriptor_D3D9Set(iVar17);
          }
          (**(code **)(DAT_016f6568 + 0x14))(0);
          DAT_016f9110 = 0;
          if ((local_60 != 0) && (local_60 <= *(uint *)(*(int *)(iVar6 + 0x38) + 0xc))) {
            (**(code **)(*piVar1 + 0x144))(piVar1,4,iVar9 - iVar5,local_60 / 3);
          }
        }
      }
      FUN_00529280(local_40,'\x01','\x01','\x01','\x01');
      FUN_00529bf0(local_40);
      if (piVar10 != (int *)0x0) {
        FUN_00402420((int)piVar10);
      }
    }
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    uVar7 = param_1;
    if ((*(int *)(param_1 + 0x14) == 4) && (uVar7 = 0, *(char *)(param_1 + 0x2c) != '\0')) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      uVar7 = param_1;
    }
    if (4 < *(int *)(param_1 + 0x14)) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x20);
      uVar7 = (piVar2[6] - piVar2[5]) / 0x18;
      if (*(uint *)(param_1 + 0x24) == uVar7) {
        return CONCAT31((int3)(uVar7 >> 8),1);
      }
    }
    uVar7 = uVar7 & 0xffffff00;
  }
  else {
    uVar7 = CONCAT31((int3)(uVar7 >> 8),1);
  }
  return uVar7;
}
#undef local_b0
#undef local_ac
#undef local_60
#undef local_58
#undef local_54
#undef local_4c
#undef local_44
#undef local_40
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef DAT_016f9110
#undef DAT_016f9138
#undef DAT_016f913c
#undef DAT_016f9140
#define DAT_016f9110 (*(uint *)GIMG(0x16f9110))
#define DAT_016f9138 (*(undefined4 *)GIMG(0x16f9138))
#define DAT_016f913c (*(undefined4 *)GIMG(0x16f913c))
#define DAT_016f9140 (*(undefined4 *)GIMG(0x16f9140))

// FUN_005182f0 @ 0x005182f0 (SporeApp(V2).c:129010) [vcall_this]
undefined4 FUN_005182f0(int param_1)
{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_8;
  
  piVar2 = (int *)FUN_0067dd00();
  cVar1 = (**(code **)(*piVar2 + 0x44))((void *)(piVar2));
  if (cVar1 == '\0') {
    if ((*(int *)(param_1 + 0x14) == 0) && (uVar3 = FUN_00517430(param_1), (uVar3 & 0xff) != 0)) {
      return 1;
    }
    if ((*(int *)(param_1 + 0x14) == 2) && (uVar3 = FUN_00517430(param_1), (uVar3 & 0xff) != 0)) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    if ((*(int *)(param_1 + 0x14) == 3) && (uVar3 = FUN_00517430(param_1), (uVar3 & 0xff) != 0)) {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    uVar4 = FUN_00517430(param_1);
  }
  else {
    local_8 = 0;
    while( true ) {
      if ((0xb < local_8) && (*(int *)(param_1 + 0x14) == 0)) {
        return param_1 & 0xffffff00;
      }
      uVar3 = FUN_00517430(param_1);
      if ((uVar3 & 0xff) != 0) break;
      local_8 = local_8 + 1;
    }
    uVar4 = CONCAT31((int3)(uVar3 >> 8),1);
  }
  return uVar4;
}

// FUN_005183c0 @ 0x005183c0 (SporeApp(V2).c:129050) [frame, vcall_this]
uint FUN_005183c0(int param_1)
{
  GHIDRA_FRAME(0x190);
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
#define local_18c GHIDRA_FVAR(int *, 0x18c)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FARR(int, [15], 0x8c)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = 0;
  local_c = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_8 = 0xff000000;
  local_1c = 0;
  iVar2 = FUN_00401080();
  local_24 = *(int **)(*(int *)(iVar2 + 0xc) + 0x10 + *(int *)(param_1 + 0x10) * 4);
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_00528e90();
    FUN_00529280(local_24,'\0','\0','\0','\x01');
    local_24[1] = 0xf8b396;
    FUN_00529520(local_24,2);
    local_8c[0xb] = 0;
    local_8c[0xc] = 0;
    FUN_005295b0(local_8c + 0xb,&local_10,&local_34,local_1c);
    local_8c[9] = 0x3f800000;
    local_8c[10] = 0;
    FUN_005295b0(local_8c + 9,&local_10,&local_34,local_1c);
    local_8c[7] = 0x3f800000;
    local_8c[8] = 0x3f800000;
    FUN_005295b0(local_8c + 7,&local_10,&local_34,local_1c);
    local_8c[5] = 0x3f800000;
    local_8c[6] = 0x3f800000;
    FUN_005295b0(local_8c + 5,&local_10,&local_34,local_1c);
    local_8c[3] = 0;
    local_8c[4] = 0x3f800000;
    FUN_005295b0(local_8c + 3,&local_10,&local_34,local_1c);
    local_8c[1] = 0;
    local_8c[2] = 0;
    FUN_005295b0(local_8c + 1,&local_10,&local_34,local_1c);
    FUN_00529690();
    iVar2 = FUN_00401080();
    local_40 = *(int *)(iVar2 + 0x10);
    iVar2 = FUN_00401080();
    local_3c = *(int *)(iVar2 + 0x20);
    local_44 = *(undefined4 *)(*(int *)(local_3c + 8) + 0x98);
    local_38 = (*(int *)(*(int *)(local_3c + 8) + 0x9c) - *(int *)(*(int *)(local_3c + 8) + 0x98)) /
               0x8c;
    local_4c = 0;
    local_48 = (uint)(*(int *)(local_40 + 0x5c) - *(int *)(local_40 + 0x58) >> 2) / 3;
    while (local_48 != 0) {
      local_50 = FUN_00529520(local_24,local_48);
      local_8c[0xe] = local_50 * 3 + local_4c;
      for (; local_4c < (uint)local_8c[0xe]; local_4c = local_4c + 1) {
        FUN_005295b0((undefined4 *)
                     (*(int *)(local_40 + 0x30) +
                     *(int *)(*(int *)(local_40 + 0x80) + local_4c * 4) * 8),
                     (undefined4 *)
                     (*(int *)(local_40 + 0x30) +
                     *(int *)(*(int *)(local_40 + 0x80) + local_4c * 4) * 8),&local_34,local_8);
      }
      local_48 = local_48 - local_50;
      FUN_00529690();
    }
    FUN_00529280(local_24,'\x01','\x01','\x01','\x01');
    uVar3 = FUN_00529bf0(local_24);
    *(undefined4 *)(param_1 + 0x18) = 1;
    uVar3 = uVar3 & 0xffffff00;
  }
  else {
    piVar4 = (int *)FUN_0067dd00();
    cVar1 = (**(code **)(*piVar4 + 0x44))((void *)(piVar4));
    local_20 = (-(uint)(cVar1 != '\0') & 6) + 2;
    local_8c[0] = (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x18)) + 1;
    if (local_8c[0] < local_20) {
      local_18c = local_8c;
    }
    else {
      local_18c = &local_20;
    }
    local_18 = *local_18c;
    local_14 = local_24;
    iVar2 = FUN_00401080();
    local_28 = *(int **)(*(int *)(iVar2 + 0xc) + 0x18);
    for (local_8c[0xd] = 0; local_8c[0xd] < local_18; local_8c[0xd] = local_8c[0xd] + 1) {
      FUN_00528e90();
      local_28[1] = -0x5d0c20c;
      local_9c = 1.0 / (float)(uint)local_24[0x16];
      local_98 = 1.0 / (float)(uint)local_24[0x17];
      local_94 = 0;
      local_90 = 0;
      if (local_28[0x11] < 1) {
        local_28[0x11] = 1;
      }
      local_28[3] = (int)local_9c;
      local_28[4] = (int)local_98;
      local_28[5] = 0;
      local_28[6] = 0;
      iVar2 = local_24[0x18];
      if ((iVar2 != 0) && (local_28[0x12] < 1)) {
        local_28[0x12] = 1;
      }
      local_28[0xf] = iVar2;
      local_a4 = 0x3f800000;
      local_a0 = 0x3f800000;
      local_ac = 0;
      local_a8 = 0;
      FUN_005296b0(local_28,&local_ac,&local_a4,0xffffffff);
      FUN_00529bf0(local_28);
      FUN_00518b00(local_28,local_24);
    }
    if (local_24 != local_14) {
      FUN_00528e90();
      local_28[1] = -0x5fb97aa0;
      iVar2 = local_24[0x18];
      if ((iVar2 != 0) && (local_28[0x12] < 1)) {
        local_28[0x12] = 1;
      }
      local_28[0xf] = iVar2;
      local_b4 = 0x3f800000;
      local_b0 = 0x3f800000;
      local_bc = 0;
      local_b8 = 0;
      FUN_005296b0(local_28,&local_bc,&local_b4,0xffffffff);
      FUN_00529bf0(local_28);
      FUN_00518b00(local_28,local_24);
    }
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + local_18;
    uVar3 = (uint)(*(int *)(param_1 + 0x14) < *(int *)(param_1 + 0x18));
  }
  return uVar3;
}
#undef local_18c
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

// FUN_00518bf0 @ 0x00518bf0 (SporeApp(V2).c:129249) [frame]
undefined4 FUN_00518bf0(void)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined4 uVar2;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  iVar1 = FUN_00401080();
  local_c = *(int **)(*(int *)(iVar1 + 0xc) + 0x10);
  iVar1 = FUN_00401080();
  local_8 = *(int *)(*(int *)(iVar1 + 0xc) + 0x14);
  FUN_00528e90();
  FUN_00529280(local_c,'\0','\0','\0','\x01');
  local_c[1] = 0x58653eac;
  iVar1 = *(int *)(local_8 + 0x60);
  if ((iVar1 != 0) && (local_c[0x12] < 1)) {
    local_c[0x12] = 1;
  }
  local_c[0xf] = iVar1;
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  local_1c = 0;
  local_18 = 0;
  FUN_005296b0(local_c,&local_1c,&local_14,0xffffffff);
  FUN_00529280(local_c,'\x01','\x01','\x01','\x01');
  uVar2 = FUN_00529bf0(local_c);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00518cf0 @ 0x00518cf0 (SporeApp(V2).c:129285) [frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_00518cf0(void)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  undefined4 uVar2;
  float10 fVar3;
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_14 = 0xc19db33;
  fVar3 = FUN_006a2710(DAT_015fd918,1.1852654e-31);
  local_24 = (float)fVar3;
  if (local_24 == 0.0) {
    local_24 = 5.0;
  }
  local_10 = 0;
  local_c = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_8 = 0xff000000;
  local_1c = 0;
  iVar1 = FUN_00401080();
  local_18 = *(int *)(iVar1 + 0xc);
  local_20 = *(int **)(local_18 + 0x18);
  FUN_00528e90();
  local_20[1] = -0x618b2e9d;
  iVar1 = *(int *)(*(int *)(local_18 + 0x14) + 0x60);
  if ((iVar1 != 0) && (local_20[0x12] < 1)) {
    local_20[0x12] = 1;
  }
  local_20[0xf] = iVar1;
  local_40 = 1.0 / (float)(uint)local_20[0x16];
  local_3c = 1.0 / (float)(uint)local_20[0x17];
  local_38 = local_24 / 3.0;
  local_34 = 0;
  if (local_20[0x11] < 1) {
    local_20[0x11] = 1;
  }
  local_20[3] = (int)local_40;
  local_20[4] = (int)local_3c;
  local_20[5] = (int)local_38;
  local_20[6] = 0;
  local_48 = 0x3f800000;
  local_44 = 0x3f800000;
  local_50 = 0;
  local_4c = 0;
  FUN_005296b0(local_20,&local_50,&local_48,0xffffffff);
  uVar2 = FUN_00529bf0(local_20);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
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
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00518f10 @ 0x00518f10 (SporeApp(V2).c:129356) [frame, vcall_this]
undefined1 FUN_00518f10(void)
{
  GHIDRA_FRAME(0x120);
  char cVar1;
  int iVar2;
  float fVar3;
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define uStack_118 GHIDRA_FVAR(undefined4, 0x118)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define uStack_108 GHIDRA_FVAR(undefined4, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined4, 0x100)
#define iStack_fc GHIDRA_FVAR(int, 0xfc)
#define iStack_f8 GHIDRA_FVAR(int, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define iStack_d4 GHIDRA_FVAR(int, 0xd4)
#define iStack_d0 GHIDRA_FVAR(int, 0xd0)
#define uStack_cc GHIDRA_FVAR(uint, 0xcc)
#define uStack_c5 GHIDRA_FVAR(undefined1, 0xc5)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define piStack_c0 GHIDRA_FVAR(int *, 0xc0)
#define puStack_bc GHIDRA_FVAR(undefined4 *, 0xbc)
#define iStack_b8 GHIDRA_FVAR(int, 0xb8)
#define iStack_b4 GHIDRA_FVAR(int, 0xb4)
#define iStack_b0 GHIDRA_FVAR(int, 0xb0)
#define piStack_ac GHIDRA_FVAR(int *, 0xac)
#define iStack_a8 GHIDRA_FVAR(int, 0xa8)
#define iStack_a4 GHIDRA_FVAR(int, 0xa4)
#define iStack_a0 GHIDRA_FVAR(int, 0xa0)
#define iStack_9c GHIDRA_FVAR(int, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define iStack_90 GHIDRA_FVAR(int, 0x90)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define piStack_88 GHIDRA_FVAR(int *, 0x88)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
  
  local_18 = FUN_00401080();
  local_20 = *(undefined4 *)(local_18 + 0x10);
  local_28 = *(int *)(local_18 + 0xc);
  local_2c = *(int *)(local_28 + 0x10);
  local_30 = *(undefined4 *)(local_28 + 0x14);
  local_34 = *(int *)(local_18 + 0x20);
  local_38 = *(int **)(local_34 + 8);
  local_3c = (int *)local_38[0x26];
  local_40 = *(int *)(local_34 + 8);
  local_44 = (int *)(local_40 + 0x98);
  local_48 = (*(int *)(local_40 + 0x9c) - *local_44) / 0x8c;
  local_4c = 0x3f800000;
  local_50 = 0;
  local_58 = 0x40200100;
  local_5c = 0x26cabbf;
  local_60 = 0x26dc91e;
  local_64 = *(int *)(local_34 + 8);
  local_54 = local_58;
  local_24 = local_28;
  local_1c = local_20;
  iVar2 = FUN_004bb860(*(uint *)(local_64 + 0x18));
  if (iVar2 == 0x438f6347) {
    local_68 = 0xf01f7f52;
  }
  else {
    local_68 = 0xf1cf8a9d;
  }
  local_6c = 0;
  local_70 = (int *)PropertyManager();
  local_74 = FUN_0041d870(&local_6c);
  cVar1 = (**(code **)(*local_70 + 0x2c))((void *)(local_70), local_68,local_58,local_74);
  if (cVar1 != '\0') {
    FUN_0040cf10(piStack_78,0x26cabbf,&local_58);
    FUN_0040cf10(piStack_78,0x26dc91e,&local_5c);
  }
  for (iStack_84 = 0; iStack_84 < 2; iStack_84 = iStack_84 + 1) {
    if (iStack_84 == 0) {
      piStack_88 = local_38;
      FUN_00528e90();
      FUN_00529280(piStack_88,'\x01','\x01','\x01','\0');
    }
    else {
      piStack_88 = local_3c;
      FUN_00528e90();
      FUN_00529280(piStack_88,'\x01','\0','\0','\0');
    }
    piStack_88[1] = -0x43b78135;
    iStack_8c = local_58;
    iStack_90 = local_5c;
    iStack_a0 = local_58;
    iStack_9c = local_5c;
    uStack_98 = 0;
    uStack_94 = 0;
    if (piStack_88[0x11] < 1) {
      piStack_88[0x11] = 1;
    }
    piStack_88[3] = local_58;
    piStack_88[4] = local_5c;
    piStack_88[5] = 0;
    piStack_88[6] = 0;
    iStack_a4 = FUN_00525aa0(local_24);
    if ((iStack_a4 != 0) && (piStack_88[0x12] < 1)) {
      piStack_88[0x12] = 1;
    }
    piStack_88[0xf] = iStack_a4;
    iStack_a8 = 0;
    piStack_ac = (int *)(local_2c + 0xe4);
    iStack_b0 = *(int *)(local_2c + 0xe8) - *piStack_ac >> 2;
    for (iStack_b4 = 0; iStack_b4 < local_54; iStack_b4 = iStack_b4 + 1) {
      iStack_b8 = iStack_b4 * 0x8c + local_48;
      puStack_bc = (undefined4 *)(*(int *)(local_40 + 0xc) + iStack_b4 * 4);
      piStack_c0 = (int *)*puStack_bc;
      if ((*(ushort *)(iStack_b8 + 8) & 1) == 0) {
        fStack_c4 = 1.0;
        FUN_0040cf10(piStack_c0,0xd669e3c7,&fStack_c4);
        fVar3 = 0.0;
        if (0.0 <= fStack_c4) {
          fVar3 = fStack_c4;
        }
        fVar3 = fVar3 * 255.0;
        if (255.0 <= fVar3) {
          fVar3 = 255.0;
        }
        uStack_c5 = (undefined1)(int)ROUND(fVar3);
        uStack_cc = (int)ROUND(fVar3) & 0xff;
        uStack_cc = uStack_cc << 0x18 | uStack_cc << 0x10 | uStack_cc << 8 | uStack_cc;
        iStack_d0 = iStack_a8;
        iStack_d4 = *(int *)(*(int *)(local_2c + 0xe4) + iStack_a8 * 4);
        iStack_a8 = iStack_a8 + 1;
        uStack_e4 = *(undefined4 *)(iStack_d4 + 0x5c);
        uStack_e0 = *(undefined4 *)(iStack_d4 + 100);
        uStack_f4 = *(undefined4 *)(iStack_d4 + 0x58);
        uStack_f0 = *(undefined4 *)(iStack_d4 + 0x60);
        uStack_ec = uStack_f0;
        uStack_e8 = uStack_f4;
        uStack_dc = uStack_e0;
        uStack_d8 = uStack_e4;
        FUN_005296b0(piStack_88,&uStack_f4,&uStack_e4,uStack_cc);
      }
    }
    while (iStack_a8 < iStack_b0) {
      iStack_f8 = iStack_a8;
      iStack_fc = *(int *)(*(int *)(local_2c + 0xe4) + iStack_a8 * 4);
      iStack_a8 = iStack_a8 + 1;
      uStack_10c = *(undefined4 *)(iStack_fc + 0x5c);
      uStack_108 = *(undefined4 *)(iStack_fc + 100);
      uStack_11c = *(undefined4 *)(iStack_fc + 0x58);
      uStack_118 = *(undefined4 *)(iStack_fc + 0x60);
      uStack_114 = uStack_118;
      uStack_110 = uStack_11c;
      uStack_104 = uStack_108;
      uStack_100 = uStack_10c;
      FUN_005296b0(piStack_88,&uStack_11c,&uStack_10c,0xffffffff);
    }
    FUN_00529280(piStack_88,'\x01','\x01','\x01','\x01');
    FUN_00529bf0(piStack_88);
  }
  if (piStack_78 != (int *)0x0) {
    (**(code **)(*piStack_78 + 4))((void *)(piStack_78));
  }
  return 1;
}
#undef uStack_11c
#undef uStack_118
#undef uStack_114
#undef uStack_110
#undef uStack_10c
#undef uStack_108
#undef uStack_104
#undef uStack_100
#undef iStack_fc
#undef iStack_f8
#undef uStack_f4
#undef uStack_f0
#undef uStack_ec
#undef uStack_e8
#undef uStack_e4
#undef uStack_e0
#undef uStack_dc
#undef uStack_d8
#undef iStack_d4
#undef iStack_d0
#undef uStack_cc
#undef uStack_c5
#undef fStack_c4
#undef piStack_c0
#undef puStack_bc
#undef iStack_b8
#undef iStack_b4
#undef iStack_b0
#undef piStack_ac
#undef iStack_a8
#undef iStack_a4
#undef iStack_a0
#undef iStack_9c
#undef uStack_98
#undef uStack_94
#undef iStack_90
#undef iStack_8c
#undef piStack_88
#undef iStack_84
#undef piStack_78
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

// FUN_00519640 @ 0x00519640 (SporeApp(V2).c:129555) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
bool FUN_00519640(int param_1)
{
  GHIDRA_FRAME(0x108);
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  float10 fVar5;
#define local_104 GHIDRA_FVAR(int, 0x104)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define local_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  iVar2 = FUN_00401080();
  local_14 = *(int *)(iVar2 + 0xc);
  local_1c = *(int **)(local_14 + 0x10);
  local_10 = *(int **)(local_14 + 0x14);
  iVar2 = FUN_00401080();
  local_c = *(int *)(iVar2 + 0x20);
  local_18 = *(int *)(*(int *)(local_c + 8) + 0x98);
  local_8 = (*(int *)(*(int *)(local_c + 8) + 0x9c) - *(int *)(*(int *)(local_c + 8) + 0x98)) / 0x8c
  ;
  if (*(int *)(param_1 + 0x10) == 1) {
    *(undefined4 *)(param_1 + 0x10) = 2;
  }
  if (*(int *)(param_1 + 0x10) < 4) {
    if (*(int *)(param_1 + 0x10) < 2) {
      FUN_00528e90();
    }
    else {
      FUN_00528e90();
    }
    local_104 = 3;
    do {
      local_104 = local_104 + -1;
    } while (-1 < local_104);
    FUN_004098a0(&local_9c,(undefined4 *)&DAT_015df0f0);
    local_4c = local_9c;
    local_48 = local_98;
    local_44 = local_94;
    FUN_004098a0(&local_a8,(undefined4 *)&DAT_015df0fc);
    local_3c = local_a8;
    local_38 = local_a4;
    local_34 = local_a0;
    FUN_004098a0(&local_b4,(undefined4 *)&DAT_015df108);
    local_2c = local_b4;
    local_28 = local_b0;
    local_24 = local_ac;
    local_20 = 0;
    local_30 = 0;
    local_40 = 0;
    local_50 = 0x1c76d9b5;
    fVar5 = FUN_006a2710(DAT_015fd918,8.167595e-22);
    local_54 = (float)fVar5;
    if (local_54 == 0.0) {
      local_54 = 1.0;
    }
    local_58 = 0;
    while ((*(int *)(param_1 + 0x14) < local_8 && (local_58 < 10))) {
      if ((*(ushort *)(local_18 + 8 + *(int *)(param_1 + 0x14) * 0x8c) & 1) == 0) {
        local_58 = local_58 + 1;
        local_5c = (undefined4 *)(*(int *)(param_1 + 0x14) * 0x10 + *(int *)(local_c + 0x90));
        local_68 = *local_5c;
        local_64 = local_5c[1];
        local_70 = local_5c[2];
        local_6c = local_5c[3];
        local_74 = *(int **)(*(int *)(local_c + 0xc) + *(int *)(param_1 + 0x14) * 4);
        local_60 = (int *)0x0;
        local_7c = (int *)0x0;
        local_78 = (int *)0x0;
        if ((*(int *)(param_1 + 0x10) == 0) &&
           (cVar1 = (**(code **)(*local_74 + 0x1c))((void *)(local_74), 0x2424655), cVar1 != '\0')) {
          puVar3 = (undefined4 *)(**(code **)(*local_74 + 0x28))((void *)(local_74), 0x2424655);
          if ((*(short *)((int)puVar3 + 0x12) == 0x20) || (*(short *)((int)puVar3 + 0x12) == 0x10))
          {
            local_80 = FUN_00446ff0(puVar3);
          }
          else {
            local_80 = (undefined4 *)FUN_006bb640();
          }
          piVar4 = (int *)FUN_0067dd60();
          cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), *local_80,local_80[1],local_80[2]);
          if (cVar1 != '\0') {
            piVar4 = (int *)FUN_0067dd60();
            local_60 = (int *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4), *local_80,local_80[1],local_80[2],6);
          }
        }
        if (((*(int *)(param_1 + 0x10) == 0) || (*(int *)(param_1 + 0x10) == 1)) &&
           (cVar1 = (**(code **)(*local_74 + 0x1c))((void *)(local_74), 0x2424657), cVar1 != '\0')) {
          puVar3 = (undefined4 *)(**(code **)(*local_74 + 0x28))((void *)(local_74), 0x2424657);
          if ((*(short *)((int)puVar3 + 0x12) == 0x20) || (*(short *)((int)puVar3 + 0x12) == 0x10))
          {
            local_84 = FUN_00446ff0(puVar3);
          }
          else {
            local_84 = (undefined4 *)FUN_006bb640();
          }
          piVar4 = (int *)FUN_0067dd60();
          cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), *local_84,local_84[1],local_84[2]);
          if (cVar1 != '\0') {
            piVar4 = (int *)FUN_0067dd60();
            local_7c = (int *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4), *local_84,local_84[1],local_84[2],6);
          }
        }
        if (((*(int *)(param_1 + 0x10) == 2) || (*(int *)(param_1 + 0x10) == 3)) &&
           (cVar1 = (**(code **)(*local_74 + 0x1c))((void *)(local_74), 0x2424656), cVar1 != '\0')) {
          puVar3 = (undefined4 *)(**(code **)(*local_74 + 0x28))((void *)(local_74), 0x2424656);
          if ((*(short *)((int)puVar3 + 0x12) == 0x20) || (*(short *)((int)puVar3 + 0x12) == 0x10))
          {
            local_88 = FUN_00446ff0(puVar3);
          }
          else {
            local_88 = (undefined4 *)FUN_006bb640();
          }
          piVar4 = (int *)FUN_0067dd60();
          cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), *local_88,local_88[1],local_88[2]);
          if (cVar1 != '\0') {
            piVar4 = (int *)FUN_0067dd60();
            local_78 = (int *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4), *local_88,local_88[1],local_88[2],6);
          }
        }
        if (((*(int *)(param_1 + 0x10) == 0) && (local_60 != (int *)0x0)) &&
           (local_7c != (int *)0x0)) {
          FUN_00529280(local_1c,'\x01','\x01','\x01','\0');
          local_1c[1] = -0x2613c644;
          if (local_1c[0x11] < 1) {
            local_1c[0x11] = 1;
          }
          local_1c[3] = local_4c;
          local_1c[4] = local_48;
          local_1c[5] = local_44;
          local_1c[6] = local_40;
          if (local_1c[0x11] < 2) {
            local_1c[0x11] = 2;
          }
          local_1c[7] = local_3c;
          local_1c[8] = local_38;
          local_1c[9] = local_34;
          local_1c[10] = local_30;
          if (local_1c[0x11] < 3) {
            local_1c[0x11] = 3;
          }
          local_1c[0xb] = local_2c;
          local_1c[0xc] = local_28;
          local_1c[0xd] = local_24;
          local_1c[0xe] = local_20;
          if ((*(byte *)(local_60 + 1) & 1) == 0) {
            piVar4 = (int *)FUN_0067dd60();
            (**(code **)(*piVar4 + 0x34))((void *)(piVar4), local_60);
          }
          iVar2 = *local_60;
          if ((iVar2 != 0) && (local_1c[0x12] < 1)) {
            local_1c[0x12] = 1;
          }
          local_1c[0xf] = iVar2;
          if ((*(byte *)(local_7c + 1) & 1) == 0) {
            piVar4 = (int *)FUN_0067dd60();
            (**(code **)(*piVar4 + 0x34))((void *)(piVar4), local_7c);
          }
          iVar2 = *local_7c;
          if ((iVar2 != 0) && (local_1c[0x12] < 2)) {
            local_1c[0x12] = 2;
          }
          local_1c[0x10] = iVar2;
          FUN_005296b0(local_1c,&local_68,&local_70,0xffffffff);
        }
        if ((*(int *)(param_1 + 0x10) == 1) && (local_7c != (int *)0x0)) {
          FUN_00529280(local_1c,'\0','\0','\0','\x01');
          local_1c[1] = -0x56e49aaf;
          if (local_1c[0x11] < 1) {
            local_1c[0x11] = 1;
          }
          local_1c[3] = 0x3f800000;
          local_1c[4] = 0x3f800000;
          local_1c[5] = 0x3f800000;
          local_1c[6] = 0x3f800000;
          if ((*(byte *)(local_7c + 1) & 1) == 0) {
            piVar4 = (int *)FUN_0067dd60();
            (**(code **)(*piVar4 + 0x34))((void *)(piVar4), local_7c);
          }
          iVar2 = *local_7c;
          if ((iVar2 != 0) && (local_1c[0x12] < 1)) {
            local_1c[0x12] = 1;
          }
          local_1c[0xf] = iVar2;
          local_1c[0x10] = 0;
          FUN_005296b0(local_1c,&local_68,&local_70,0xffffffff);
        }
        if ((*(int *)(param_1 + 0x10) == 2) && (local_78 != (int *)0x0)) {
          local_8c = *(int *)(local_14 + 0x30);
          FUN_00529280(local_10,'\x01','\0','\0','\0');
          local_10[1] = 0x3815422;
          if (local_10[0x11] < 1) {
            local_10[0x11] = 1;
          }
          local_10[3] = local_8c;
          local_10[4] = local_8c;
          local_10[5] = local_8c;
          local_10[6] = 0x3f800000;
          if ((*(byte *)(local_78 + 1) & 1) == 0) {
            piVar4 = (int *)FUN_0067dd60();
            (**(code **)(*piVar4 + 0x34))((void *)(piVar4), local_78);
          }
          iVar2 = *local_78;
          if ((iVar2 != 0) && (local_10[0x12] < 1)) {
            local_10[0x12] = 1;
          }
          local_10[0xf] = iVar2;
          FUN_005296b0(local_10,&local_68,&local_70,0xffffffff);
        }
        if ((*(int *)(param_1 + 0x10) == 3) && (local_78 != (int *)0x0)) {
          local_90 = *(float *)(local_14 + 0x2c) * local_54;
          FUN_00529280(local_10,'\0','\0','\x01','\0');
          local_10[1] = -0x6971c001;
          if (local_10[0x11] < 1) {
            local_10[0x11] = 1;
          }
          local_10[3] = (int)local_90;
          local_10[4] = (int)local_90;
          local_10[5] = (int)local_90;
          local_10[6] = 0x3f800000;
          if ((*(byte *)(local_78 + 1) & 1) == 0) {
            piVar4 = (int *)FUN_0067dd60();
            (**(code **)(*piVar4 + 0x34))((void *)(piVar4), local_78);
          }
          iVar2 = *local_78;
          if ((iVar2 != 0) && (local_10[0x12] < 1)) {
            local_10[0x12] = 1;
          }
          local_10[0xf] = iVar2;
          FUN_005296b0(local_10,&local_68,&local_70,0xffffffff);
        }
      }
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    }
    if (*(int *)(param_1 + 0x10) < 2) {
      FUN_00529bf0(local_1c);
    }
    else {
      FUN_00529bf0(local_10);
    }
    if (local_8 <= *(int *)(param_1 + 0x14)) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
    }
  }
  return *(int *)(param_1 + 0x10) == 4;
}
#undef local_104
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
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0051a350 @ 0x0051a350 (SporeApp(V2).c:129850) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0051a350_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  uint uVar2;
  int *in_stack_ffffff70;
  int *in_stack_ffffff74;
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  iVar1 = FUN_00401080();
  local_10 = *(int *)(iVar1 + 0xc);
  local_18 = *(int **)(local_10 + 0x10);
  iVar1 = FUN_00401080();
  local_c = *(int *)(iVar1 + 0x20);
  local_14 = *(int *)(*(int *)(local_c + 8) + 0x98);
  local_8 = (*(int *)(*(int *)(local_c + 8) + 0x9c) - *(int *)(*(int *)(local_c + 8) + 0x98)) / 0x8c
  ;
  FUN_00528e90();
  local_1c = 0;
  while ((*(int *)(param_1 + 0x10) < local_8 && (local_1c < 10))) {
    if ((*(ushort *)(local_14 + 8 + *(int *)(param_1 + 0x10) * 0x8c) & 1) == 0) {
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      uVar2 = FUN_006a1250(*(int **)(*(int *)(local_c + 0xc) + *(int *)(param_1 + 0x10) * 4),
                           0x2424657,&local_28,in_stack_ffffff70,in_stack_ffffff74);
      if ((uVar2 & 0xff) != 0) {
        in_stack_ffffff74 = (int *)FUN_0067dd60();
        local_2c = (int *)(**(code **)(*in_stack_ffffff74 + 0x1c))((void *)(in_stack_ffffff74), local_28,local_24,local_20,6);
        if (local_2c != (int *)0x0) {
          local_30 = (undefined4 *)(*(int *)(param_1 + 0x10) * 0x10 + *(int *)(local_c + 0x90));
          local_38 = *local_30;
          local_34 = local_30[1];
          local_40 = local_30[2];
          local_3c = local_30[3];
          FUN_00529280(local_18,'\0','\0','\0','\x01');
          local_18[1] = -0x56e49aaf;
          if (local_18[0x11] < 1) {
            local_18[0x11] = 1;
          }
          local_18[3] = 0x3f800000;
          local_18[4] = 0x3f800000;
          local_18[5] = 0x3f800000;
          local_18[6] = 0x3f800000;
          if ((*(byte *)(local_2c + 1) & 1) == 0) {
            in_stack_ffffff70 = (int *)FUN_0067dd60();
            (**(code **)(*in_stack_ffffff70 + 0x34))((void *)(in_stack_ffffff70), local_2c);
          }
          iVar1 = *local_2c;
          if ((iVar1 != 0) && (local_18[0x12] < 1)) {
            local_18[0x12] = 1;
          }
          local_18[0xf] = iVar1;
          local_18[0x10] = 0;
          FUN_005296b0(local_18,&local_38,&local_40,0xffffffff);
          local_1c = local_1c + 1;
        }
      }
    }
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  }
  FUN_00529bf0(local_18);
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x10) >> 8),local_8 <= *(int *)(param_1 + 0x10));
}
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

// FUN_0051ab50 @ 0x0051ab50 (SporeApp(V2).c:130095) [frame, vcall_this]
void FUN_0051ab50(void *this, int param_1_)
{
  GHIDRA_FRAME(0x70);
  char param_1 = (char)param_1_;
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_5c = FUN_00401080();
  local_60 = *(int *)(local_5c + 0xc);
  local_18 = local_60;
  local_64 = FUN_00401080();
  local_10 = *(int *)(local_64 + 0x20);
  if ((local_18 != 0) && (local_10 != 0)) {
    local_68 = *(int *)(local_10 + 8);
    local_1c = *(int *)(local_68 + 0x98);
    local_14 = local_18 + 0x3c;
    local_c = 0;
    local_8 = (int *)0x0;
    local_6c = *(int **)(local_18 + 0x40);
    local_70 = *local_6c;
    if (local_70 == 0) {
      FUN_00552750(&local_70);
    }
    local_40 = local_70;
    local_3c = local_6c;
    local_c = local_70;
    local_8 = local_6c;
    while( true ) {
      local_44 = (int *)(*(int *)(local_14 + 4) + *(int *)(local_14 + 8) * 4);
      local_48 = *local_44;
      if (local_c == local_48) break;
      for (local_20 = 0; local_20 < 3; local_20 = local_20 + 1) {
        if (*(int *)(local_c + 4 + local_20 * 4) != 0) {
          FUN_0051d1e0((void *)((int)this + 8),(int *)(local_c + 4 + local_20 * 4));
        }
      }
      FUN_0051d140(&local_c);
    }
    piVar1 = (int *)FUN_0067dd60();
    uVar4 = 0;
    uVar3 = 0xbd77bb98;
    local_4c = (**(code **)(*piVar1 + 0x20))((void *)(piVar1), 0xbd77bb98,0,0);
    if (local_4c != 0) {
      LOCK();
      *(int *)(local_4c + 8) = *(int *)(local_4c + 8) + 1;
      UNLOCK();
    }
    FUN_0051d1e0((void *)((int)this + 8),&local_4c);
    if (local_4c != 0) {
      FUN_00402420(local_4c);
    }
    if (param_1 != '\0') {
      local_28 = 0;
      local_24 = (*(int *)(*(int *)(local_10 + 8) + 0x9c) - *(int *)(*(int *)(local_10 + 8) + 0x98))
                 / 0x8c;
      for (; local_28 < local_24; local_28 = local_28 + 1) {
        if ((*(ushort *)(local_1c + 8 + local_28 * 0x8c) & 1) == 0) {
          local_38 = *(int **)(*(int *)(local_10 + 0xc) + local_28 * 4);
          local_34 = 0;
          local_30 = 0;
          local_2c = 0;
          uVar2 = FUN_006a1250(local_38,0x2424655,&local_34,uVar3,uVar4);
          if ((uVar2 & 0xff) != 0) {
            piVar1 = (int *)FUN_0067dd60();
            local_50 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), local_34,local_30,local_2c,4);
            if (local_50 != 0) {
              LOCK();
              *(int *)(local_50 + 8) = *(int *)(local_50 + 8) + 1;
              UNLOCK();
            }
            FUN_0051d1e0((void *)((int)this + 8),&local_50);
            if (local_50 != 0) {
              FUN_00402420(local_50);
            }
          }
          uVar2 = FUN_006a1250(local_38,0x2424657,&local_34,uVar3,uVar4);
          if ((uVar2 & 0xff) != 0) {
            piVar1 = (int *)FUN_0067dd60();
            local_54 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), local_34,local_30,local_2c,4);
            if (local_54 != 0) {
              LOCK();
              *(int *)(local_54 + 8) = *(int *)(local_54 + 8) + 1;
              UNLOCK();
            }
            FUN_0051d1e0((void *)((int)this + 8),&local_54);
            if (local_54 != 0) {
              FUN_00402420(local_54);
            }
          }
          uVar2 = FUN_006a1250(local_38,0x2424656,&local_34,uVar3,uVar4);
          if ((uVar2 & 0xff) != 0) {
            piVar1 = (int *)FUN_0067dd60();
            local_58 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), local_34,local_30,local_2c,4);
            if (local_58 != 0) {
              LOCK();
              *(int *)(local_58 + 8) = *(int *)(local_58 + 8) + 1;
              UNLOCK();
            }
            FUN_0051d1e0((void *)((int)this + 8),&local_58);
            if (local_58 != 0) {
              FUN_00402420(local_58);
            }
          }
        }
      }
    }
  }
  return;
}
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

// FUN_0051c640 @ 0x0051c640 (SporeApp(V2).c:130789) [vcall_this]
void FUN_0051c640(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  uint uVar4;
  
  uVar4 = 3;
  puVar3 = &DAT_0150cad8;
  iVar1 = param_1 + -8;
  piVar2 = (int *)SP_MessageServer();
  FUN_004db620((void *)(param_1 + 0x2c),piVar2,iVar1,(int)puVar3,uVar4);
  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined1 *)(param_1 + 0xc) = 1;
  }
  else {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2), *(undefined4 *)(param_1 + 0x18),0,1,0);
  }
  return;
}
