/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// IsVistaKB940105Required @ 0x007c5f50 (SporeApp(V2).c:579784) [code_label, frame]
uint IsVistaKB940105Required(void)
{
  GHIDRA_FRAME(0xb68);
  extern uint LAB_00780064();
  undefined4 *puVar1;
  wchar_t *pwVar2;
  uint uVar3;
  wchar_t *pwVar4;
  undefined4 *puVar5;
  BOOL BVar6;
#define local_b64 GHIDRA_FVAR(uint, 0xb64)
#define local_b60 GHIDRA_FVAR(int *, 0xb60)
#define local_b5c GHIDRA_FVAR(_MEMORYSTATUSEX, 0xb5c)
#define local_b1c GHIDRA_FARR(undefined1, [276], 0xb1c)
#define local_a08 GHIDRA_FARR(WCHAR, [260], 0xa08)
#define local_800 GHIDRA_FARR(undefined1, [2048], 0x800)
  
  memset(local_b1c,0,0x114);
  GHIDRA_PART(uint, local_b1c, 0) = 0x114;
  uVar3 = GetVersionExW((LPOSVERSIONINFOW)local_b1c);
  if (((GHIDRA_PART(uint, local_b1c, 4) == 6) && (GHIDRA_PART(uint, local_b1c, 8) == 0)) && ((uint)GHIDRA_PART(uint, local_b1c, 12) < 0x1771)) {
    memset(&local_b5c,0,0x40);
    local_b5c.dwLength = 0x40;
    uVar3 = GlobalMemoryStatusEx(&local_b5c);
    if ((GHIDRA_PART(uint, local_b5c.ullTotalVirtual, 4) == 0) && (GHIDRA_PART(uint, local_b5c.ullTotalVirtual, 0) < 0xfffe0000)) {
      GetSystemDirectoryW(local_a08,0x208);
      pwVar2 = (wchar_t *)(local_b1c + 0x112);
      do {
        pwVar4 = pwVar2;
        pwVar2 = pwVar4 + 1;
      } while (pwVar4[1] != L'\0');
      builtin_wcsncpy(pwVar4 + 1,L"\\drivers\\",10);
      puVar1 = (undefined4 *)(local_b1c + 0x112);
      do {
        puVar5 = puVar1;
        puVar1 = (undefined4 *)((int)puVar5 + 2);
      } while (*(short *)((int)puVar5 + 2) != 0);
      *(undefined4 *)((int)puVar5 + 2) = &LAB_00780064;
      *(undefined4 *)((int)puVar5 + 6) = 0x6b0067;
      *(undefined4 *)((int)puVar5 + 10) = 0x6e0072;
      *(undefined4 *)((int)puVar5 + 0xe) = 0x2e006c;
      *(undefined4 *)((int)puVar5 + 0x12) = 0x790073;
      *(undefined4 *)((int)puVar5 + 0x16) = 0x73;
      BVar6 = GetFileVersionInfoW(local_a08,0,0x800,local_800);
      uVar3 = 0;
      if (BVar6 != 0) {
        uVar3 = VerQueryValueW(local_800,L"\\",&local_b60,&local_b64);
        if (((uVar3 != 0) && (local_b64 == 0x34)) && (*local_b60 == -0x110fb43)) {
          uVar3 = local_b60[2];
          if ((uVar3 < 0x60001) && ((uVar3 != 0x60000 || ((uint)local_b60[3] < 0x177050a8)))) {
            return CONCAT31((int3)(uVar3 >> 8),1);
          }
        }
      }
    }
  }
  return uVar3 & 0xffffff00;
}
#undef local_b64
#undef local_b60
#undef local_b5c
#undef local_b1c
#undef local_a08
#undef local_800
