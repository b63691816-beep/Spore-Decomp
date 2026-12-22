/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011f3070 @ 0x011f3070 (SporeApp(V2).c:2235822) [ci_lift, regvars]
undefined4 FUN_011f3070_ghidra(void)
{
  undefined4 in_EAX;
  undefined *puVar1;
  
  switch(in_EAX) {
  case 0: ;
  case 0x11: ;
    return 2;
  case 1: ;
    return 3;
  case 2: ;
  case 0x12: ;
  case 0x13: ;
  case 0x14: ;
    break;
  case 3: ;
  case 4: ;
  case 5: ;
    return 4;
  case 6: ;
  case 7: ;
  case 8: ;
  case 9: ;
  case 10: ;
  case 0xb: ;
  case 0xc: ;
  case 0xd: ;
    return 1;
  case 0xe: ;
  case 0x16: ;
    return 7;
  case 0xf: ;
  case 0x17: ;
    puVar1 = rw_graphics_DevCapsManager_GetD3DCAPS9();
    if ((puVar1[0xec] & 0x20) == 0) {
      return 3;
    }
    if (0xfffe01ff < *(uint *)(puVar1 + 0xc4)) {
      return 0xc;
    }
    return 3;
  case 0x10: ;
  case 0x15: ;
    return 0;
  default: ;
    return 0xffffffff;
  }
  puVar1 = rw_graphics_DevCapsManager_GetD3DCAPS9();
  if (-1 < (char)puVar1[0xec]) {
    return 2;
  }
  if (*(uint *)(puVar1 + 0xc4) < 0xfffe0200) {
    return 2;
  }
  return 0xe;
}

// FUN_011f3220 @ 0x011f3220 (SporeApp(V2).c:2235941) [ci_lift, frame]
int * FUN_011f3220_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  int *piVar8;
#define local_10 GHIDRA_FARR(byte, [16], 0x10)
  
  if ((*(byte *)((int)param_1 + 0xe) & 1) != 0) {
    *(byte *)((int)param_1 + 0xe) = *(byte *)((int)param_1 + 0xe) & 0xfe;
  }
  if ((*(byte *)((int)param_1 + 0xe) & 2) != 0) {
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0;
    local_10[3] = 0;
    local_10[4] = 0;
    local_10[5] = 0;
    local_10[6] = 0;
    local_10[7] = 0;
    local_10[8] = 0;
    local_10[9] = 0;
    local_10[10] = 0;
    local_10[0xb] = 0;
    local_10[0xc] = 0;
    local_10[0xd] = 0;
    local_10[0xe] = 0;
    local_10[0xf] = 0;
    uVar7 = 0;
    if (param_1[2] != 0) {
      FUN_011f2d20(param_1);
    }
    param_1[4] = 0;
    param_1[5] = 0;
    if ((short)param_1[3] != 0) {
      piVar8 = param_1 + 7;
      do {
        iVar5 = piVar8[1];
        if ((char)*piVar8 == -1) {
          uVar3 = FUN_011f3070();
          *(char *)piVar8 = (char)uVar3;
        }
        if (*(char *)((int)piVar8 + 2) == -1) {
          *(undefined *)((int)piVar8 + 2) = (&DAT_014f73b8)[iVar5 * 8];
        }
        if (*(char *)((int)piVar8 + 3) == -1) {
          *(undefined *)((int)piVar8 + 3) = (&DAT_014f73b9)[iVar5 * 8];
        }
        if (*(short *)((int)piVar8 + -2) == -1) {
          pbVar1 = local_10 + *(byte *)(piVar8 + -1);
          *(ushort *)((int)piVar8 + -2) = (ushort)local_10[*(byte *)(piVar8 + -1)];
          switch((char)*piVar8) {
          case '\0': ;
          case '\x04': ;
          case '\x05': ;
          case '\x06': ;
          case '\b': ;
          case '\t': ;
          case '\v': ;
          case '\r': ;
          case '\x0e': ;
          case '\x0f': ;
            *pbVar1 = *pbVar1 + 4;
            break;
          case '\x01': ;
          case '\a': ;
          case '\n': ;
          case '\f': ;
          case '\x10': ;
            *pbVar1 = *pbVar1 + 8;
            break;
          case '\x02': ;
            *pbVar1 = *pbVar1 + 0xc;
            break;
          case '\x03': ;
            *pbVar1 = *pbVar1 + 0x10;
            break;
          default: ;
            *pbVar1 = *pbVar1;
          }
        }
        else {
          switch((char)*piVar8) {
          case '\0': ;
          case '\x04': ;
          case '\x05': ;
          case '\x06': ;
          case '\b': ;
          case '\t': ;
          case '\v': ;
          case '\r': ;
          case '\x0e': ;
          case '\x0f': ;
            cVar6 = '\x04';
            break;
          case '\x01': ;
          case '\a': ;
          case '\n': ;
          case '\f': ;
          case '\x10': ;
            cVar6 = '\b';
            break;
          case '\x02': ;
            cVar6 = '\f';
            break;
          case '\x03': ;
            cVar6 = '\x10';
            break;
          default: ;
            cVar6 = '\0';
          }
          bVar2 = *(char *)((int)piVar8 + -2) + cVar6;
          if (local_10[*(byte *)(piVar8 + -1)] < bVar2) {
            local_10[*(byte *)(piVar8 + -1)] = bVar2;
          }
        }
        param_1[4] = param_1[4] | *(uint *)(&DAT_014f73bc + iVar5 * 8);
        uVar4 = rw_graphics_VertexDescriptor_ElementHashFunction(*(char *)((int)piVar8 + 2),*(byte *)((int)piVar8 + 3));
        param_1[5] = param_1[5] | uVar4;
        uVar7 = uVar7 + 1;
        piVar8 = piVar8 + 3;
      } while (uVar7 < *(ushort *)(param_1 + 3));
    }
    switch((char)param_1[(uint)*(ushort *)(param_1 + 3) * 3 + 4]) {
    case '\0': ;
    case '\x04': ;
    case '\x05': ;
    case '\x06': ;
    case '\b': ;
    case '\t': ;
    case '\v': ;
    case '\r': ;
    case '\x0e': ;
    case '\x0f': ;
      cVar6 = '\x04';
      break;
    case '\x01': ;
    case '\a': ;
    case '\n': ;
    case '\f': ;
    case '\x10': ;
      cVar6 = '\b';
      break;
    case '\x02': ;
      cVar6 = '\f';
      break;
    case '\x03': ;
      cVar6 = '\x10';
      break;
    default: ;
      cVar6 = '\0';
    }
    *(char *)((int)param_1 + 0xf) =
         *(char *)((int)param_1 + (uint)*(ushort *)(param_1 + 3) * 0xc + 0xe) + cVar6;
    *(byte *)((int)param_1 + 0xe) = *(byte *)((int)param_1 + 0xe) & 0xfd;
    iVar5 = FUN_011f2c00(param_1);
    if (iVar5 == 0) {
      return (int *)0x0;
    }
  }
  return param_1;
}
#undef local_10

// FUN_011f3480 @ 0x011f3480 (SporeApp(V2).c:2236111) [code_label]
void FUN_011f3480(void)
{
  extern uint LAB_011f3450();
  int iVar1;
  
  iVar1 = FUN_011e22c0(0x20004);
  *(code **)(iVar1 + 0xc) = FUN_011f2e10;
  *(undefined1 **)(iVar1 + 0x10) = &LAB_011f3450;
  return;
}
