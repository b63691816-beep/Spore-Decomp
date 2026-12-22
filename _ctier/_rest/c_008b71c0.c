/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008b81a0 @ 0x008b81a0 (SporeApp(V2).c:744241)
int FUN_008b81a0(int param_1, int param_2_)
{
  short param_2 = (short)param_2_;
  int iVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  
  iVar4 = (int)*(short *)(param_1 + 0x30);
  iVar1 = 0;
  if (0 < iVar4) {
    do {
      if (*(short *)(*(int *)(param_1 + 0x34) + iVar1 * 2) == param_2) break;
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar4);
  }
  *(uint *)(param_1 + 0x220) = (uint)(iVar1 < iVar4);
  if (iVar1 < iVar4 == 0) {
    iVar1 = *(int *)(param_1 + 0x21c);
    iVar4 = *(int *)(iVar1 + 0x2c);
    iVar2 = 0;
    if (iVar4 != 0) {
      if (0 < iVar4) {
        psVar3 = (short *)(*(int *)(iVar1 + 0x24) + 4);
        do {
          if (*psVar3 == param_2) break;
          iVar2 = iVar2 + 1;
          psVar3 = psVar3 + 4;
        } while (iVar2 < *(int *)(iVar1 + 0x2c));
      }
      *(uint *)(param_1 + 0x220) = (uint)(iVar2 < iVar4);
      if (iVar2 < iVar4 != 0) {
        return CONCAT22((short)((uint)iVar2 >> 0x10),
                        *(undefined2 *)(*(int *)(iVar1 + 0x24) + 6 + iVar2 * 8));
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

// FUN_008b9390 @ 0x008b9390 (SporeApp(V2).c:745165) [ci_lift, code_label, regvars]
int FUN_008b9390_ghidra(int param_1, char *param_2, int param_3)
{
  char cVar1;
  int in_EAX;
  char *pcVar2;
  uint uVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  do {
    if (param_3 <= in_EAX) {
      return 0;
    }
    if (*param_2 == *(char *)(in_EAX + param_1)) {
      uVar3 = 1;
      if ((uint)((int)pcVar2 - (int)(param_2 + 1)) < 2) {
        return uVar3 + in_EAX + param_1;
      }
      while (*(char *)(in_EAX + param_1 + uVar3) == param_2[uVar3]) {
        uVar3 = uVar3 + 1;
        if ((uint)((int)pcVar2 - (int)(param_2 + 1)) <= uVar3) return uVar3 + in_EAX + param_1;
      }
    }
    in_EAX = in_EAX + 1;
  } while( true );
}

// FUN_008bdf80 @ 0x008bdf80 (SporeApp(V2).c:748156) [ci_lift, regvars]
uint FUN_008bdf80_ghidra(undefined2 *param_1)
{
  int *piVar1;
  ushort uVar2;
  undefined2 uVar3;
  bool bVar4;
  uint in_EAX;
  int iVar5;
  ushort unaff_BX;
  int iVar6;
  
  iVar6 = 0;
  iVar5 = *(int *)(in_EAX + 0xc) + -1;
  if (-1 < iVar5) {
    piVar1 = (int *)(in_EAX + 0x210);
    do {
      in_EAX = (iVar5 + iVar6) / 2;
      uVar2 = *(ushort *)(*piVar1 + in_EAX * 4);
      if (unaff_BX == uVar2) {
        bVar4 = false;
LAB_008bdfa5: ;
        iVar6 = in_EAX + 1;
        if (!bVar4) {
          uVar3 = *(undefined2 *)(*piVar1 + 2 + in_EAX * 4);
          *param_1 = uVar3;
          return CONCAT31((int3)(CONCAT22((short)(in_EAX >> 0x10),uVar3) >> 8),1);
        }
      }
      else {
        if (uVar2 <= unaff_BX) {
          bVar4 = true;
          goto LAB_008bdfa5;
        }
        iVar5 = in_EAX - 1;
      }
    } while (iVar6 <= iVar5);
  }
  return in_EAX & 0xffffff00;
}

// FUN_008bdfe0 @ 0x008bdfe0 (SporeApp(V2).c:748199) [ci_lift, frame]
uint FUN_008bdfe0_ghidra(int param_1, uint param_2_)
{
  GHIDRA_FRAME(0x8);
  ushort param_2 = (ushort)param_2_;
  uint uVar1;
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0;
  *(undefined4 *)(param_1 + 0x51c) = 1;
  if (*(char *)(param_1 + 0x4e8) == '\0') {
    if (0xff < param_2) {
      *(undefined4 *)(param_1 + 0x51c) = 0;
      *(undefined4 *)(param_1 + 0x51c) = 0;
      return 0;
    }
    if ((*(short *)(param_1 + 0x10 + (uint)param_2 * 2) != 0) &&
       (uVar1 = FUN_008bdf80((undefined2 *)&local_4), (char)uVar1 != '\0')) {
LAB_008be071: ;
      return CONCAT22((short)(uVar1 >> 0x10),(undefined2)local_4);
    }
  }
  else if (param_2 != 0) {
    uVar1 = FUN_008bdf80((undefined2 *)&local_4);
    if ((char)uVar1 == '\0') {
      *(undefined4 *)(param_1 + 0x51c) = 0;
      return 0;
    }
    goto LAB_008be071;
  }
  *(undefined4 *)(param_1 + 0x51c) = 0;
  return 0;
}
#undef local_4

// tsi_NewCFFClass @ 0x008bf270 (SporeApp(V2).c:748989)
void tsi_NewCFFClass(undefined *param_1, undefined4 param_2, int param_3, int param_4)
{
  FUN_008beca0(param_1,param_3,'\x01',param_4);
  return;
}

// tsi_NewCFFClass_21b520 @ 0x008bf290 (SporeApp(V2).c:748998)
void tsi_NewCFFClass_21b520(undefined *param_1, undefined4 param_2, int param_3)
{
  FUN_008beca0(param_1,param_3,'\0',0);
  return;
}

// FUN_008bf300 @ 0x008bf300 (SporeApp(V2).c:749033) [ci_lift, regvars]
void FUN_008bf300_ghidra(void)
{
  ushort uVar1;
  ushort uVar2;
  undefined1 *in_EAX;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_c;
  int local_4;
  
  local_c = 0;
  uVar1 = 0;
  local_4 = 0;
  do {
    iVar7 = 0;
    uVar2 = 0;
    iVar5 = local_4;
    do {
      uVar3 = (iVar5 >> 1) + iVar7 + 2 + local_c & 0xffff;
      puVar4 = in_EAX + (uint)uVar2 + (uint)uVar1;
      iVar6 = 0xd;
      do {
        *puVar4 = (char)((int)uVar3 >> 2);
        uVar3 = uVar3 + 1;
        puVar4 = puVar4 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      uVar2 = uVar2 + 0xd;
      iVar7 = iVar7 + 1;
      iVar5 = iVar5 + 1;
    } while ((ushort)iVar7 < 0xd);
    uVar1 = uVar1 + 0xa9;
    local_c = local_c + 1;
    local_4 = local_4 + 1;
  } while ((ushort)local_c < 0xd);
  *in_EAX = 0;
  in_EAX[0xb7] = 1;
  in_EAX[0x16e] = 2;
  in_EAX[0x225] = 3;
  in_EAX[0x2dc] = 4;
  in_EAX[0x393] = 5;
  in_EAX[0x44a] = 6;
  in_EAX[0x501] = 7;
  in_EAX[0x5b8] = 8;
  in_EAX[0x66f] = 9;
  in_EAX[0x726] = 10;
  in_EAX[0x7dd] = 0xb;
  in_EAX[0x894] = 0xc;
  in_EAX[1] = 0xd;
  in_EAX[2] = 0xe;
  in_EAX[3] = 0xf;
  in_EAX[0x10] = 0x10;
  in_EAX[0xa9] = 0x11;
  in_EAX[0xb6] = 0x12;
  in_EAX[0xb8] = 0x13;
  in_EAX[0xb9] = 0x14;
  in_EAX[199] = 0x15;
  in_EAX[200] = 0x16;
  in_EAX[0x15f] = 0x17;
  in_EAX[0x16c] = 0x18;
  in_EAX[0x16d] = 0x19;
  in_EAX[0x16f] = 0x1a;
  in_EAX[0x170] = 0x1b;
  in_EAX[0x17d] = 0x1c;
  in_EAX[0x17e] = 0x1d;
  in_EAX[0x17f] = 0x1e;
  in_EAX[0x215] = 0x1f;
  in_EAX[0x216] = 0x20;
  in_EAX[0x222] = 0x21;
  in_EAX[0x223] = 0x22;
  in_EAX[0x224] = 0x23;
  in_EAX[0x226] = 0x24;
  in_EAX[0x227] = 0x25;
  in_EAX[0x228] = 0x26;
  in_EAX[0x234] = 0x27;
  in_EAX[0x235] = 0x28;
  in_EAX[0x236] = 0x29;
  in_EAX[0x237] = 0x2a;
  in_EAX[0x2cc] = 0x2b;
  in_EAX[0x2cd] = 0x2c;
  in_EAX[0x2da] = 0x2d;
  in_EAX[0x2db] = 0x2e;
  in_EAX[0x2dd] = 0x2f;
  in_EAX[0x2de] = 0x30;
  in_EAX[0x2ec] = 0x31;
  in_EAX[0x2ed] = 0x32;
  in_EAX[0x375] = 0x33;
  in_EAX[0x382] = 0x34;
  in_EAX[899] = 0x35;
  in_EAX[900] = 0x36;
  in_EAX[0x391] = 0x37;
  in_EAX[0x392] = 0x38;
  in_EAX[0x394] = 0x39;
  in_EAX[0x395] = 0x3a;
  in_EAX[0x3a0] = 0x3b;
  in_EAX[0x3a1] = 0x3c;
  in_EAX[0x3a2] = 0x3d;
  in_EAX[0x3a3] = 0x3e;
  in_EAX[0x3a4] = 0x3f;
  in_EAX[0x3a5] = 0x40;
  in_EAX[0x3b0] = 0x41;
  in_EAX[0x3b1] = 0x42;
  in_EAX[0x3b2] = 0x43;
  in_EAX[0x439] = 0x44;
  in_EAX[0x43a] = 0x45;
  in_EAX[0x43b] = 0x46;
  in_EAX[0x447] = 0x47;
  in_EAX[0x448] = 0x48;
  in_EAX[0x449] = 0x49;
  in_EAX[1099] = 0x4a;
  in_EAX[0x457] = 0x4b;
  in_EAX[0x458] = 0x4c;
  in_EAX[0x459] = 0x4d;
  in_EAX[0x468] = 0x4e;
  in_EAX[0x4f0] = 0x4f;
  in_EAX[0x4f1] = 0x50;
  in_EAX[0x4f2] = 0x51;
  in_EAX[0x4fe] = 0x52;
  in_EAX[0x4ff] = 0x53;
  in_EAX[0x500] = 0x54;
  in_EAX[0x502] = 0x55;
  in_EAX[0x50e] = 0x57;
  in_EAX[0x50f] = 0x58;
  in_EAX[0x510] = 0x59;
  in_EAX[0x5a6] = 0x5a;
  in_EAX[0x5a7] = 0x5b;
  in_EAX[0x5a8] = 0x5c;
  in_EAX[0x5a9] = 0x5d;
  in_EAX[0x5b4] = 0x5e;
  in_EAX[0x5b5] = 0x5f;
  in_EAX[0x503] = 0x56;
  in_EAX[0x5b6] = 0x60;
  in_EAX[0x5b7] = 0x61;
  in_EAX[0x5b9] = 0x62;
  in_EAX[0x5c3] = 99;
  in_EAX[0x5c5] = 100;
  in_EAX[0x5c6] = 0x65;
  in_EAX[0x5c7] = 0x66;
  in_EAX[0x660] = 0x67;
  in_EAX[0x66d] = 0x68;
  in_EAX[0x66e] = 0x69;
  in_EAX[0x670] = 0x6a;
  in_EAX[0x67a] = 0x6b;
  in_EAX[0x67c] = 0x6c;
  in_EAX[0x68c] = 0x6d;
  in_EAX[0x717] = 0x6e;
  in_EAX[0x724] = 0x6f;
  in_EAX[0x725] = 0x70;
  in_EAX[0x727] = 0x71;
  in_EAX[0x728] = 0x72;
  in_EAX[0x735] = 0x73;
  in_EAX[0x7db] = 0x74;
  in_EAX[0x7dc] = 0x75;
  in_EAX[0x7de] = 0x76;
  in_EAX[0x7eb] = 0x77;
  in_EAX[0x892] = 0x78;
  in_EAX[0x893] = 0x79;
  in_EAX[0xf] = 0xe;
  in_EAX[0x11] = 0x10;
  in_EAX[0xab] = 0xe;
  in_EAX[0xac] = 0xf;
  in_EAX[0xba] = 0x14;
  in_EAX[0xc6] = 0x14;
  in_EAX[0x162] = 0x14;
  in_EAX[0x163] = 0x1b;
  in_EAX[0x171] = 0x1b;
  in_EAX[0x18a] = 0x1c;
  in_EAX[0x219] = 0x1b;
  in_EAX[0x229] = 0x26;
  in_EAX[0x231] = 0x23;
  in_EAX[0x2bf] = 0x20;
  in_EAX[0x2c0] = 0x2c;
  in_EAX[0x2cb] = 0x21;
  in_EAX[0x2d0] = 0x25;
  in_EAX[0x2d1] = 0x26;
  in_EAX[0x2d9] = 0x2d;
  in_EAX[0x2df] = 0x30;
  in_EAX[0x2e0] = 0x3a;
  in_EAX[0x2e7] = 0x2d;
  in_EAX[0x2e8] = 0x2e;
  in_EAX[0x2eb] = 0x30;
  in_EAX[0x2ee] = 0x32;
  in_EAX[0x2f6] = 0x38;
  in_EAX[0x2f7] = 0x3b;
  in_EAX[0x2f8] = 0x3c;
  in_EAX[0x2f9] = 0x31;
  in_EAX[0x376] = 0x2c;
  in_EAX[0x377] = 0x36;
  in_EAX[0x387] = 0x30;
  in_EAX[0x388] = 0x3a;
  in_EAX[0x389] = 0x3a;
  in_EAX[0x390] = 0x37;
  in_EAX[0x396] = 0x3a;
  in_EAX[0x397] = 0x3a;
  in_EAX[0x39d] = 0x37;
  in_EAX[0x39e] = 0x37;
  in_EAX[0x39f] = 0x38;
  in_EAX[0x3ad] = 0x3b;
  in_EAX[0x3ae] = 0x3c;
  in_EAX[0x3af] = 0x3d;
  in_EAX[0x42b] = 0x34;
  in_EAX[0x42c] = 0x35;
  in_EAX[0x42d] = 0x36;
  in_EAX[0x42e] = 0x46;
  in_EAX[0x43e] = 0x3a;
  in_EAX[0x43f] = 0x3a;
  in_EAX[0x44c] = 0x4a;
  in_EAX[0x44d] = 0x56;
  in_EAX[0x44e] = 0x56;
  in_EAX[0x454] = 0x47;
  in_EAX[0x455] = 0x48;
  in_EAX[0x456] = 0x49;
  in_EAX[0x45a] = 0x4d;
  in_EAX[0x45b] = 0x40;
  in_EAX[0x45c] = 0x40;
  in_EAX[0x464] = 0x4b;
  in_EAX[0x465] = 0x4c;
  in_EAX[0x466] = 0x4d;
  in_EAX[0x467] = 0x4e;
  in_EAX[0x469] = 0x4e;
  in_EAX[0x4e2] = 0x44;
  in_EAX[0x4e3] = 0x45;
  in_EAX[0x4e4] = 0x46;
  in_EAX[0x4e5] = 0x51;
  in_EAX[0x4f5] = 0x55;
  in_EAX[0x4fd] = 0x52;
  in_EAX[0x504] = 0x56;
  in_EAX[0x505] = 0x56;
  in_EAX[0x50b] = 0x52;
  in_EAX[0x50c] = 0x53;
  in_EAX[0x50d] = 0x54;
  in_EAX[0x511] = 0x59;
  in_EAX[0x512] = 0x66;
  in_EAX[0x513] = 0x66;
  in_EAX[0x51c] = 0x58;
  in_EAX[0x51d] = 0x59;
  in_EAX[0x51e] = 0x66;
  in_EAX[0x51f] = 0x66;
  in_EAX[0x520] = 0x66;
  in_EAX[0x599] = 0x4f;
  in_EAX[0x59a] = 0x50;
  in_EAX[0x59b] = 0x51;
  in_EAX[0x59c] = 0x5d;
  in_EAX[0x5ac] = 0x56;
  in_EAX[0x5ad] = 0x56;
  in_EAX[0x5ba] = 0x62;
  in_EAX[0x5bb] = 0x6a;
  in_EAX[0x5c2] = 0x5f;
  in_EAX[0x5c4] = 0x61;
  in_EAX[0x5c8] = 0x66;
  in_EAX[0x5c9] = 0x66;
  in_EAX[0x5d3] = 0x65;
  in_EAX[0x5d4] = 0x66;
  in_EAX[0x5d5] = 0x66;
  in_EAX[0x5d6] = 0x6d;
  in_EAX[0x650] = 0x5b;
  in_EAX[0x651] = 0x5c;
  in_EAX[0x652] = 0x5d;
  in_EAX[0x653] = 0x67;
  in_EAX[0x65d] = 0x5e;
  in_EAX[0x65e] = 0x5f;
  in_EAX[0x65f] = 0x60;
  in_EAX[0x663] = 0x6a;
  in_EAX[0x66b] = 0x5f;
  in_EAX[0x66c] = 0x68;
  in_EAX[0x671] = 0x6a;
  in_EAX[0x672] = 0x72;
  in_EAX[0x679] = 0x6b;
  in_EAX[0x67b] = 0x69;
  in_EAX[0x67e] = 0x71;
  in_EAX[0x67f] = 0x72;
  in_EAX[0x68b] = 0x6d;
  in_EAX[0x707] = 0x5f;
  in_EAX[0x708] = 0x67;
  in_EAX[0x709] = 0x67;
  in_EAX[0x70a] = 0x6e;
  in_EAX[0x714] = 0x5f;
  in_EAX[0x715] = 0x68;
  in_EAX[0x716] = 0x68;
  in_EAX[0x71a] = 0x71;
  in_EAX[0x71b] = 0x72;
  in_EAX[0x722] = 0x68;
  in_EAX[0x723] = 0x6f;
  in_EAX[0x730] = 0x6b;
  in_EAX[0x7bf] = 0x6e;
  in_EAX[0x7c0] = 0x6e;
  in_EAX[0x7c1] = 0x6e;
  in_EAX[0x7cb] = 0x6f;
  in_EAX[0x7cc] = 0x6f;
  in_EAX[0x7cd] = 0x6f;
  in_EAX[0x7ce] = 0x70;
  in_EAX[0x7d1] = 0x72;
  in_EAX[0x7d9] = 0x6f;
  in_EAX[0x7da] = 0x74;
  in_EAX[0x7e9] = 0x75;
  in_EAX[0x876] = 0x74;
  in_EAX[0x877] = 0x74;
  in_EAX[0x883] = 0x74;
  in_EAX[0x884] = 0x74;
  in_EAX[0x885] = 0x75;
  in_EAX[0x891] = 0x78;
  return;
}

// FUN_008c1ef5 @ 0x008c1ef5 (SporeApp(V2).c:750853) [ci_lift, regvars]
void FUN_008c1ef5_ghidra(int param_1_, int param_2_)
{
  short param_1 = (short)param_1_;
  short param_2 = (short)param_2_;
  int *in_EAX;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  
  FUN_008cec20(in_EAX,param_2,param_1,unaff_ESI,unaff_EBX);
  return;
}

// FUN_008c6500 @ 0x008c6500 (SporeApp(V2).c:754140) [ci_lift, regvars]
void FUN_008c6500_ghidra(undefined1 *param_1, int param_2, int param_3)
{
  undefined1 *in_EAX;
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *unaff_ESI;
  int iVar7;
  int iVar8;
  undefined1 *local_8;
  
  iVar2 = param_2 * param_3;
  iVar1 = param_2 >> 1;
  iVar4 = param_3;
  puVar6 = in_EAX;
  iVar7 = param_3;
  if (param_2 < param_3) {
    puVar6 = param_1;
    local_8 = in_EAX;
    if (iVar1 < iVar2) {
      do {
        if (iVar4 < iVar1) {
          iVar4 = iVar4 + param_3;
          in_EAX = in_EAX + (int)unaff_ESI;
          local_8 = in_EAX;
        }
        if (0 < (int)unaff_ESI) {
          iVar7 = (int)in_EAX - (int)puVar6;
          puVar3 = puVar6;
          param_1 = unaff_ESI;
          do {
            *puVar3 = puVar3[iVar7];
            puVar3 = puVar3 + 1;
            param_1 = param_1 + -1;
            in_EAX = local_8;
          } while (param_1 != (undefined1 *)0x0);
        }
        iVar1 = iVar1 + param_2;
        puVar6 = puVar6 + (int)unaff_ESI;
      } while (iVar1 < iVar2);
      return;
    }
  }
  else {
    for (; iVar1 < iVar2; iVar1 = iVar1 + param_2) {
      while (iVar4 < iVar1) {
        in_EAX = in_EAX + (int)unaff_ESI;
        iVar4 = iVar4 + param_3;
        iVar7 = iVar4;
        puVar6 = in_EAX;
      }
      if (0 < (int)unaff_ESI) {
        iVar8 = (int)in_EAX - (int)param_1;
        puVar3 = param_1;
        puVar5 = unaff_ESI;
        do {
          *puVar3 = puVar3[iVar8];
          puVar3 = puVar3 + 1;
          puVar5 = puVar5 + -1;
          iVar4 = iVar7;
          in_EAX = puVar6;
        } while (puVar5 != (undefined1 *)0x0);
      }
      param_1 = param_1 + (int)unaff_ESI;
    }
  }
  return;
}

// FUN_008c65d0 @ 0x008c65d0 (SporeApp(V2).c:754215) [ci_lift, regvars]
void FUN_008c65d0_ghidra(int param_1, int param_2, char *param_3, int param_4, int param_5, int param_6, int param_7_)
{
  char param_7 = (char)param_7_;
  int in_EAX;
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint local_20;
  uint local_14;
  int local_c;
  
  if (0 < param_1) {
    pcVar7 = param_3;
    local_c = param_1;
    do {
      uVar1 = 0;
      if (param_7 == '\0') {
        cVar2 = *pcVar7;
        uVar3 = 0;
        param_3 = (char *)0x0;
        GHIDRA_PART(uchar, param_3, 0) = 0;
        local_20 = 0;
        local_14 = 0;
        iVar6 = param_4 >> 1;
        iVar5 = in_EAX;
        if (0 < in_EAX) {
          do {
            while (iVar5 < iVar6) {
              uVar3 = uVar3 + 1;
              iVar5 = iVar5 + in_EAX;
              cVar2 = cVar2 * '\x02';
              local_14 = uVar3;
              if ((uVar3 & 7) == 0) {
                cVar2 = pcVar7[(int)uVar3 >> 3];
              }
            }
            if (cVar2 < '\0') {
              param_3 = (char *)(uint)(byte)((byte)param_3 | (byte)(0x80 >> ((byte)local_20 & 7)));
              uVar3 = local_14;
            }
            if (((byte)local_20 & 7) == 7) {
              *(byte *)(((int)local_20 >> 3) + param_2) = (byte)param_3;
              param_3 = (char *)0x0;
            }
            uVar1 = local_20 + 1;
            iVar6 = iVar6 + param_4;
            local_20 = uVar1;
          } while ((int)uVar1 < in_EAX);
        }
        if ((uVar1 & 7) != 0) {
          *(byte *)(((int)(uVar1 - 1) >> 3) + param_2) = (byte)param_3;
        }
      }
      else {
        iVar6 = 0;
        iVar5 = in_EAX;
        iVar4 = param_4 >> 1;
        if (0 < in_EAX) {
          do {
            for (; iVar5 < iVar4; iVar5 = iVar5 + in_EAX) {
              iVar6 = iVar6 + 1;
            }
            *(char *)(uVar1 + param_2) = pcVar7[iVar6];
            uVar1 = uVar1 + 1;
            iVar4 = iVar4 + param_4;
          } while ((int)uVar1 < in_EAX);
        }
      }
      pcVar7 = pcVar7 + param_5;
      param_2 = param_2 + param_6;
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  return;
}

// FUN_008c9b10 @ 0x008c9b10 (SporeApp(V2).c:756680)
void FUN_008c9b10(int *param_1, uint param_2_, uint param_3_, uint param_4_)
{
  undefined2 param_2 = (undefined2)param_2_;
  undefined2 param_3 = (undefined2)param_3_;
  undefined2 param_4 = (undefined2)param_4_;
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = param_1[1];
  param_1[1] = iVar3 + 3;
  if (param_1[2] < iVar3 + 3) {
    iVar2 = (iVar3 >> 1) + 0x10 + iVar3;
    param_1[2] = iVar2;
    piVar4 = tsi_ReAllocMem_1c63f0(*param_1,param_1[3],iVar2 * 2);
    param_1[3] = (int)piVar4;
  }
  puVar1 = (undefined2 *)(param_1[3] + iVar3 * 2);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[2] = param_4;
  return;
}

// FUN_008c9be0 @ 0x008c9be0 (SporeApp(V2).c:756736)
void FUN_008c9be0(int *param_1, uint param_2_, uint param_3_, uint param_4_)
{
  undefined2 param_2 = (undefined2)param_2_;
  undefined2 param_3 = (undefined2)param_3_;
  undefined2 param_4 = (undefined2)param_4_;
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = param_1[4];
  param_1[4] = iVar3 + 3;
  if (param_1[5] < iVar3 + 3) {
    iVar2 = (iVar3 >> 1) + 0x10 + iVar3;
    param_1[5] = iVar2;
    piVar4 = tsi_ReAllocMem_1c63f0(*param_1,param_1[6],iVar2 * 2);
    param_1[6] = (int)piVar4;
  }
  puVar1 = (undefined2 *)(param_1[6] + iVar3 * 2);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[2] = param_4;
  return;
}

// FUN_008cbf10 @ 0x008cbf10 (SporeApp(V2).c:758298)
int * FUN_008cbf10(int param_1, int *param_2, int param_3)
{
  undefined2 uVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = tsi_AllocMem_1c6320(param_1,0x14);
  *(undefined2 *)(piVar3 + 1) = 0;
  *(undefined2 *)((int)piVar3 + 6) = 0;
  *(undefined2 *)(piVar3 + 2) = 1;
  *(undefined2 *)((int)piVar3 + 10) = 2;
  *piVar3 = param_1;
  *(undefined2 *)(piVar3 + 3) = 10;
  *(undefined2 *)((int)piVar3 + 0xe) = 0;
  *(undefined2 *)(piVar3 + 4) = 0;
  if (param_2 != (int *)0x0) {
    uVar1 = FUN_008cc190(param_2);
    *(undefined2 *)(piVar3 + 1) = uVar1;
    uVar1 = FUN_008cc190(param_2);
    *(undefined2 *)((int)piVar3 + 6) = uVar1;
    if (((short)piVar3[1] == 1) && (4 < param_3)) {
      iVar4 = (param_3 - 5U >> 2) + 1;
      do {
        uVar1 = FUN_008cc190(param_2);
        uVar2 = FUN_008cc190(param_2);
        switch(uVar1) {
        case 0: ;
          *(undefined2 *)(piVar3 + 2) = uVar2;
          break;
        case 1: ;
          *(undefined2 *)((int)piVar3 + 10) = uVar2;
          break;
        case 2: ;
          *(undefined2 *)(piVar3 + 3) = uVar2;
          break;
        case 3: ;
          *(undefined2 *)((int)piVar3 + 0xe) = uVar2;
          break;
        case 4: ;
          *(undefined2 *)(piVar3 + 4) = uVar2;
        }
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  *(short *)((int)piVar3 + 10) = *(short *)((int)piVar3 + 10) * 8;
  *(short *)(piVar3 + 3) = (short)piVar3[3] * 8;
  return piVar3;
}

// FUN_008cc020 @ 0x008cc020 (SporeApp(V2).c:758352)
void FUN_008cc020(int *param_1)
{
  if (param_1 != (int *)0x0) {
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}

// Delete_T2KTTClass @ 0x008cd0f0 (SporeApp(V2).c:759207)
void Delete_T2KTTClass(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    FUN_008d1440(*param_1,param_1[6]);
    FUN_008d1440(*param_1,param_1[7]);
    FUN_008d1440(*param_1,param_1[8]);
    FUN_008d1440(*param_1,param_1[0x2a]);
    FUN_008d1440(*param_1,param_1[0x2b]);
    if ((char)param_1[0x3e] != '\0') {
      piVar2 = param_1 + 0x2d;
      iVar1 = 2;
      do {
        FUN_008d1440(*param_1,*piVar2);
        piVar2 = piVar2 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_008d1440(*param_1,param_1[5]);
    FUN_008d1440(*param_1,param_1[3]);
    FUN_008d1440(*param_1,param_1[0x40]);
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}

// FUN_008cd260 @ 0x008cd260 (SporeApp(V2).c:759282) [ci_lift, regvars]
uint FUN_008cd260_ghidra(int param_1)
{
  int iVar1;
  byte bVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  
  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + *(short *)(param_1 + 0x18) * 4) + 4) + 6 +
          *(int *)(param_1 + 0x10);
  uVar3 = in_EAX >> 8 & 0xff;
  pbVar6 = (byte *)(iVar1 + 0x200 + ((int)(uVar3 * 0x100) >> 3));
  uVar4 = (in_EAX & 0xff) >> 3;
  iVar7 = 0;
  if ((pbVar6[uVar4] & (byte)(1 << (sbyte)(in_EAX & 7))) != 0) {
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      bVar2 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      iVar7 = (bVar2 >> 4 & 1) + (bVar2 & 1) + iVar7 + (0xe994 >> (bVar2 & 0xe) & 3U) +
              (0xe994 >> (bVar2 >> 4 & 0xe) & 3U);
    }
    bVar2 = *pbVar6;
    iVar5 = (in_EAX & 7) + 1;
    do {
      iVar7 = iVar7 + (bVar2 & 1);
      bVar2 = bVar2 >> 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    return iVar7 + (uint)CONCAT11(*(undefined1 *)(iVar1 + uVar3 * 2),
                                  *(undefined1 *)(iVar1 + 1 + uVar3 * 2)) & 0xffff;
  }
  return 0;
}

// FUN_008cd350 @ 0x008cd350 (SporeApp(V2).c:759322) [ci_lift, regvars]
uint FUN_008cd350_ghidra(int param_1)
{
  short sVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  ushort unaff_SI;
  uint uVar8;
  
  puVar5 = (undefined1 *)
           (*(int *)(*(int *)(*(int *)(param_1 + 0xc) + *(short *)(param_1 + 0x18) * 4) + 4) + 6 +
           *(int *)(param_1 + 0x10));
  uVar7 = (uint)CONCAT11(*puVar5,puVar5[1]);
  puVar4 = puVar5 + 8;
  if (0xe < CONCAT11(*puVar5,puVar5[1])) {
    uVar8 = 0;
    uVar3 = uVar7 - 2 & 0xffff;
    do {
      uVar2 = (int)(uVar3 + uVar8) >> 1 & 0xfffe;
      if (CONCAT11(puVar4[uVar2],puVar4[uVar2 + 1]) < unaff_SI) {
        uVar8 = uVar2 + 2 & 0xffff;
        uVar2 = uVar3;
      }
      uVar3 = uVar2;
    } while (0xc < (int)(uVar2 - uVar8));
    puVar4 = puVar4 + uVar8;
  }
  do {
    puVar5 = puVar4;
    puVar4 = puVar5 + 2;
  } while (CONCAT11(*puVar5,puVar5[1]) < unaff_SI);
  uVar3 = 0;
  if (CONCAT11(puVar4[uVar7],puVar5[uVar7 + 3]) <= unaff_SI) {
    puVar6 = puVar4 + uVar7 * 2 + uVar7;
    sVar1 = CONCAT11(puVar4[uVar7 * 2],puVar4[uVar7 * 2 + 1]);
    if (CONCAT11(*puVar6,puVar6[1]) == 0) {
      uVar3 = (uint)(ushort)(sVar1 + unaff_SI);
    }
    else {
      puVar6 = puVar6 + (uint)(ushort)(unaff_SI - CONCAT11(puVar4[uVar7],puVar5[uVar7 + 3])) * 2 +
                        (uint)CONCAT11(*puVar6,puVar6[1]);
      if ((undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x10)) <= puVar6) {
        return 0;
      }
      uVar3 = (uint)(ushort)(CONCAT11(*puVar6,puVar6[1]) + sVar1);
    }
  }
  if (*(int *)(param_1 + 8) <= (int)uVar3) {
    return 0;
  }
  return uVar3;
}

// FUN_008cd4b0 @ 0x008cd4b0 (SporeApp(V2).c:759381) [ci_lift, regvars]
undefined2 FUN_008cd4b0_ghidra(int param_1_)
{
  short param_1 = (short)param_1_;
  undefined1 *puVar1;
  int in_EAX;
  undefined2 uVar2;
  ushort uVar3;
  
  puVar1 = (undefined1 *)
           (*(int *)(*(int *)(*(int *)(in_EAX + 0xc) + *(short *)(in_EAX + 0x18) * 4) + 4) + 6 +
           *(int *)(in_EAX + 0x10));
  uVar3 = param_1 - CONCAT11(*puVar1,puVar1[1]);
  uVar2 = 0;
  if (uVar3 < CONCAT11(puVar1[2],puVar1[3])) {
    uVar2 = CONCAT11(puVar1[(uint)uVar3 * 2 + 4],(puVar1 + (uint)uVar3 * 2 + 4)[1]);
  }
  return uVar2;
}
