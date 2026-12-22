/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// LookupName @ 0x0094c1b0 (SporeApp(V2).c:854535)
undefined4 LookupName(char *param_1)
{
  hostent *phVar1;
  
  phVar1 = gethostbyname(param_1);
  if (phVar1 != (hostent *)0x0) {
    return *(undefined4 *)*phVar1->h_addr_list;
  }
  return 0xffffffff;
}

// FUN_0094c1d0 @ 0x0094c1d0 (SporeApp(V2).c:854549) [frame]
undefined1 FUN_0094c1d0(int param_1, uint param_2)
{
  GHIDRA_FRAME(0x5f8);
  SOCKET s;
  int iVar1;
  undefined1 uVar2;
#define local_5f4 GHIDRA_FVAR(uint, 0x5f4)
#define local_5f0 GHIDRA_FARR(undefined1, [8], 0x5f0)
#define auStack_5e8 GHIDRA_FARR(undefined4, [378], 0x5e8)
  
  uVar2 = 0;
  s = WSASocketA(2,2,0,0,0,0);
  if (s != 0xffffffff) {
    iVar1 = WSAIoctl(s,0x4004747f,0,0,local_5f0,0x5f0,&local_5f4,0,0);
    if ((iVar1 != -1) && (param_2 < local_5f4 / 0x4c)) {
      *(undefined4 *)(param_1 + 4) = auStack_5e8[param_2 * 0x13];
      uVar2 = 1;
    }
    closesocket(s);
  }
  return uVar2;
}
#undef local_5f4
#undef local_5f0
#undef auStack_5e8
