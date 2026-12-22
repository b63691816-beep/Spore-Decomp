/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0087e230 @ 0x0087e230 (SporeApp(V2).c:704161) [frame]
#undef PTR_u_Australia_australia_aus_01548f28
#define PTR_u_Australia_australia_aus_01548f28 (*(undefined4 *)GIMG(0x1548f28))
int FUN_0087e230(wchar_t *param_1, undefined2 *param_2, int param_3)
{
  GHIDRA_FRAME(0x98);
  uint uVar1;
  ushort *puVar2;
  wchar_t wVar3;
  undefined *puVar4;
  ushort uVar5;
  int iVar6;
  wchar_t *pwVar7;
  ushort *_Dst;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
#define local_98 GHIDRA_FVAR(undefined **, 0x98)
#define local_94 GHIDRA_FARR(ushort, [8], 0x94)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(wchar_t, 0x80)
#define local_7e GHIDRA_FARR(wchar_t, [31], 0x7e)
#define local_40 GHIDRA_FARR(undefined2, [32], 0x40)
  
  local_98 = &PTR_u_Australia_australia_aus_01548f28;
  puVar4 = PTR_u_Australia_australia_aus_01548f28;
  do {
    if (puVar4 == (undefined *)0x0) {
      return -1;
    }
    FUN_0087d620(0,(int)*local_98,local_40,0x20,0x5e);
    local_84 = 0;
    iVar6 = FUN_0087d620(0,(int)local_40,&local_80,0x20,0x2c);
    while (0 < iVar6) {
      local_84 = local_84 + 1;
      iVar6 = _wcsicmp(&local_80,param_1);
      if (iVar6 == 0) {
        iVar6 = FUN_0087d620(1,(int)*local_98,param_2,param_3,0x5e);
        return iVar6;
      }
      local_94[0] = 0x59d3;
      local_94[2] = 0x59ce;
      local_94[3] = 0x59d0;
      local_94[5] = 0x59c9;
      local_94[1] = 0x59c6;
      local_94[4] = 0x59c6;
      local_94[6] = 0;
      puVar10 = local_94;
      do {
        *puVar10 = *puVar10 ^ 0x59a7;
        puVar10 = puVar10 + 1;
      } while (*puVar10 != 0);
      pwVar7 = &local_80;
      wVar3 = local_80;
      while (wVar3 != L'\0') {
        pwVar7 = pwVar7 + 1;
        wVar3 = *pwVar7;
      }
      iVar6 = (int)local_7e + (((int)pwVar7 - (int)&local_80 >> 1) * 2 - (int)&local_80) + -2 >> 1;
      uVar1 = iVar6 + 1;
      if (uVar1 < 2) {
        _Dst = (ushort *)&_Src_01667bac;
        puVar10 = &DAT_01667bae;
      }
      else {
        _Dst = (ushort *)DoAllocateBuckets_e68c90(uVar1 * 2,"EASTL",0);
        puVar10 = _Dst + uVar1;
      }
      memcpy(_Dst,&local_80,iVar6 * 2);
      puVar2 = _Dst + iVar6;
      *puVar2 = 0;
      for (puVar11 = _Dst; puVar11 < puVar2; puVar11 = puVar11 + 1) {
        uVar5 = *puVar11;
        if (uVar5 < 0x100) {
          iVar6 = tolower(uVar5 & 0xff);
          uVar5 = (ushort)iVar6;
        }
        *puVar11 = uVar5;
      }
      puVar11 = local_94;
      uVar5 = local_94[0];
      while (uVar5 != 0) {
        puVar11 = puVar11 + 1;
        uVar5 = *puVar11;
      }
      if (((int)puVar2 - (int)_Dst >> 1 != 0) && (_Dst != puVar2)) {
        puVar9 = _Dst;
        do {
          puVar8 = local_94;
          if (puVar8 != local_94 + ((int)puVar11 - (int)local_94 >> 1)) {
            do {
              if (*puVar9 == *puVar8) {
                if (((puVar9 != puVar2) && (iVar6 = (int)puVar9 - (int)_Dst >> 1, iVar6 != -1)) &&
                   (iVar6 = _wcsicmp((wchar_t *)(_Dst + iVar6),param_1), iVar6 == 0)) {
                  iVar6 = FUN_0087d620(1,(int)*local_98,param_2,param_3,0x5e);
                  if ((2 < (int)((int)puVar10 - (int)_Dst & 0xfffffffeU)) && (_Dst != (ushort *)0x0)
                     ) {
                    FUN_00f47380((int)_Dst);
                  }
                  return iVar6;
                }
                goto LAB_0087e42f;
              }
              puVar8 = puVar8 + 1;
            } while (puVar8 != local_94 + ((int)puVar11 - (int)local_94 >> 1));
          }
          puVar9 = puVar9 + 1;
        } while (puVar9 != puVar2);
      }
LAB_0087e42f: ;
      if ((2 < (int)((int)puVar10 - (int)_Dst & 0xfffffffeU)) && (_Dst != (ushort *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
      iVar6 = FUN_0087d620(local_84,(int)local_40,&local_80,0x20,0x2c);
    }
    local_98 = local_98 + 1;
    puVar4 = *local_98;
  } while( true );
}
#undef local_98
#undef local_94
#undef local_84
#undef local_80
#undef local_7e
#undef local_40
#undef PTR_u_Australia_australia_aus_01548f28
