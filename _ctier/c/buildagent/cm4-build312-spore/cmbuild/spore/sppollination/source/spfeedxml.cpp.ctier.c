/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00543590 @ 0x00543590 (SporeApp(V2).c:149902) [ci_lift, code_label, frame]
#undef DAT_015e2f58
#define DAT_015e2f58 (*(undefined4 * *)GIMG(0x15e2f58))
void FUN_00543590_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00543648();
  extern uint LAB_005436ba();
  extern uint LAB_0054375a();
  extern uint LAB_0054380d();
  extern uint LAB_00543975();
  ushort uVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  bool bVar5;
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_b8 GHIDRA_FVAR(wchar_t *, 0xb8)
#define local_b4 GHIDRA_FVAR(wchar_t *, 0xb4)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a4 GHIDRA_FVAR(wchar_t *, 0xa4)
#define local_a0 GHIDRA_FVAR(wchar_t *, 0xa0)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_90 GHIDRA_FVAR(ushort *, 0x90)
#define local_8c GHIDRA_FVAR(ushort *, 0x8c)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_7c GHIDRA_FVAR(ushort *, 0x7c)
#define local_78 GHIDRA_FVAR(ushort *, 0x78)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_68 GHIDRA_FVAR(ushort *, 0x68)
#define local_64 GHIDRA_FVAR(ushort *, 0x64)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(ushort *, 0x1c)
#define local_18 GHIDRA_FVAR(wchar_t *, 0x18)
#define local_14 GHIDRA_FVAR(wchar_t *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(wchar_t *, 0xc)
#define local_8 GHIDRA_FVAR(wchar_t *, 0x8)
  
  if (*(char *)((int)this + 0x24) != '\0') {
    local_10 = param_1;
    local_14 = (wchar_t *)0x0;
    local_c = (wchar_t *)0x0;
    local_8 = (wchar_t *)0x0;
    pwVar3 = local_14;
    pwVar4 = local_8;
    while (local_8 = pwVar4, local_14 = pwVar3, *local_10 != 0) {
      local_1c = (ushort *)*local_10;
      local_18 = (wchar_t *)local_10[1];
      local_10 = local_10 + 2;
      local_64 = &DAT_013f36bc;
      local_68 = local_1c;
      do {
        uVar1 = *local_68;
        bVar5 = uVar1 < *local_64;
        if (uVar1 != *local_64) {
LAB_00543648: ;
          local_70 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
          goto LAB_00543650;
        }
        if (uVar1 == 0) break;
        uVar1 = local_68[1];
        bVar5 = uVar1 < local_64[1];
        if (uVar1 != local_64[1]) goto LAB_00543648;
        local_68 = local_68 + 2;
        local_64 = local_64 + 2;
      } while (uVar1 != 0);
      local_70 = 0;
LAB_00543650: ;
      pwVar3 = local_18;
      pwVar4 = local_8;
      if (local_70 != 0) {
        local_78 = &DAT_013f36a8;
        local_7c = local_1c;
        do {
          uVar1 = *local_7c;
          bVar5 = uVar1 < *local_78;
          if (uVar1 != *local_78) {
LAB_005436ba: ;
            local_84 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
            goto LAB_005436c2;
          }
          if (uVar1 == 0) break;
          uVar1 = local_7c[1];
          bVar5 = uVar1 < local_78[1];
          if (uVar1 != local_78[1]) goto LAB_005436ba;
          local_7c = local_7c + 2;
          local_78 = local_78 + 2;
        } while (uVar1 != 0);
        local_84 = 0;
LAB_005436c2: ;
        pwVar3 = local_14;
        pwVar4 = local_18;
        if (local_84 != 0) {
          local_8c = &DAT_013f36b0;
          local_90 = local_1c;
          do {
            uVar1 = *local_90;
            bVar5 = uVar1 < *local_8c;
            if (uVar1 != *local_8c) {
LAB_0054375a: ;
              local_98 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
              goto LAB_00543765;
            }
            if (uVar1 == 0) break;
            uVar1 = local_90[1];
            bVar5 = uVar1 < local_8c[1];
            if (uVar1 != local_8c[1]) goto LAB_0054375a;
            local_90 = local_90 + 2;
            local_8c = local_8c + 2;
          } while (uVar1 != 0);
          local_98 = 0;
LAB_00543765: ;
          pwVar4 = local_8;
          if (local_98 == 0) {
            local_c = local_18;
          }
        }
      }
    }
    if (*(int *)((int)this + 0x28) == 0) {
      if (*(int *)((int)this + 0x20) != 0) {
        local_b4 = L"self";
        local_b8 = local_8;
        do {
          wVar2 = *local_b8;
          bVar5 = (ushort)wVar2 < (ushort)*local_b4;
          if (wVar2 != *local_b4) {
LAB_00543975: ;
            local_c0 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
            goto LAB_00543980;
          }
          if (wVar2 == L'\0') break;
          wVar2 = local_b8[1];
          bVar5 = (ushort)wVar2 < (ushort)local_b4[1];
          if (wVar2 != local_b4[1]) goto LAB_00543975;
          local_b8 = local_b8 + 2;
          local_b4 = local_b4 + 2;
        } while (wVar2 != L'\0');
        local_c0 = 0;
LAB_00543980: ;
        if ((local_c0 == 0) && (local_c != (wchar_t *)0x0)) {
          FUN_00472fe0((undefined4 *)(*(int *)((int)this + 0x20) + 0x50),&DAT_013ef064);
        }
      }
    }
    else {
      local_a0 = L"enclosure";
      local_a4 = local_8;
      do {
        wVar2 = *local_a4;
        bVar5 = (ushort)wVar2 < (ushort)*local_a0;
        if (wVar2 != *local_a0) {
LAB_0054380d: ;
          local_ac = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
          goto LAB_00543818;
        }
        if (wVar2 == L'\0') break;
        wVar2 = local_a4[1];
        bVar5 = (ushort)wVar2 < (ushort)local_a0[1];
        if (wVar2 != local_a0[1]) goto LAB_0054380d;
        local_a4 = local_a4 + 2;
        local_a0 = local_a0 + 2;
      } while (wVar2 != L'\0');
      local_ac = 0;
LAB_00543818: ;
      if (((local_ac == 0) && (local_14 != (wchar_t *)0x0)) && (local_c != (wchar_t *)0x0)) {
        FUN_00548910(&DAT_015e2f54,&local_2c,&local_14);
        if (local_2c == local_28) {
          local_20 = DAT_015e2f58;
        }
        else {
          local_20 = local_2c;
        }
        if (local_20 != DAT_015e2f58) {
          local_24 = *(int *)(local_20 + 4);
          if (local_24 == 0x2f7d0004) {
            FUN_00472fe0((undefined4 *)(*(int *)((int)this + 0x28) + 0xa8),&DAT_013ef064);
          }
          else {
            FUN_00472fe0((undefined4 *)(*(int *)((int)this + 0x28) + 0xb8),&DAT_013ef064);
            *(int *)(*(int *)((int)this + 0x28) + 200) = local_24;
          }
        }
      }
    }
  }
  return;
}
#undef local_c0
#undef local_b8
#undef local_b4
#undef local_ac
#undef local_a4
#undef local_a0
#undef local_98
#undef local_90
#undef local_8c
#undef local_84
#undef local_7c
#undef local_78
#undef local_70
#undef local_68
#undef local_64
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
#undef DAT_015e2f58
#define DAT_015e2f58 (*(int *)GIMG(0x15e2f58))

// FUN_00546160 @ 0x00546160 (SporeApp(V2).c:151615) [code_label]
void FUN_00546160(void *param_1, ushort *param_2, int *param_3)
{
  extern uint LAB_005462c7();
  uint uVar1;
  
  FUN_00429520((void *)((int)param_1 + 0x10),0);
  uVar1 = EA_Hash_FNV1_String16(param_2,0x811c9dc5,0);
  if (uVar1 < 0x8231a2b4) {
    if (uVar1 == 0x8231a2b3) {
LAB_005462bd: ;
      FUN_00545ad0((int)param_1);
      return;
    }
    if (0x5cca0010 < uVar1) {
      if (uVar1 == 0x603ddcb1) {
        FUN_00545ca0(param_1,*(undefined4 *)((int)param_1 + 0x24),0x603ddcb1);
        return;
      }
      if (uVar1 != 0x725b8629) {
        return;
      }
      uVar1 = FUN_00685520(2);
      if ((uVar1 & 0xff) == 0) {
        return;
      }
      FUN_00545ca0(param_1,*(undefined4 *)((int)param_1 + 0x24),0x725b8629);
      return;
    }
    if (uVar1 == 0x5cca0010) {
      FUN_005459a0((int)param_1);
      return;
    }
    if (uVar1 == 0x820aba1) {
LAB_005462c7: ;
      FUN_00545dc0(param_1,param_3);
      return;
    }
    if (uVar1 != 0xedb4507) {
      return;
    }
  }
  else {
    if (uVar1 < 0xe1c70ecf) {
      if (uVar1 == 0xe1c70ece) goto LAB_005462c7;
      if (uVar1 != 0xc3753dfe) {
        if (uVar1 != 0xca02b5a2) {
          return;
        }
        FUN_00545ca0(param_1,*(undefined4 *)((int)param_1 + 0x28),0xca02b5a2);
        return;
      }
      goto LAB_005462bd;
    }
    if (uVar1 != 0xecce3150) {
      if (uVar1 != 0xffb4ae9f) {
        return;
      }
      FUN_00545ca0(param_1,*(undefined4 *)((int)param_1 + 0x20),0xffb4ae9f);
      return;
    }
  }
  FUN_00545bd0((int)param_1);
  return;
}

// FUN_005462f0 @ 0x005462f0 (SporeApp(V2).c:151682) [code_label, reloc_const_scaled]
void FUN_005462f0(int param_1, ushort *param_2)
{
  extern uint LAB_0054658c();
  extern uint LAB_005465b4();
  extern uint LAB_005465dc();
  extern uint LAB_005465e6();
  uint uVar1;
  int iVar2;
  void *this;
  short *local_20;
  short *local_14;
  
  this = (void *)(param_1 + 0x10);
  for (local_14 = &DAT_013f3ae0; *local_14 != 0; local_14 = local_14 + 1) {
  }
  uVar1 = FUN_00547900(this,&DAT_013f3ae0,0,(int)(local_14 + -(int)((uint)GIMG(0x13f3ae0) / 2u)) >> 1);
  WString_Erase(this,0,uVar1);
  for (local_20 = &DAT_013f3ae0; *local_20 != 0; local_20 = local_20 + 1) {
  }
  uVar1 = 0xffffffff;
  iVar2 = FUN_00547970(this,&DAT_013f3ae0,0xffffffff,(int)(local_20 + -(int)((uint)GIMG(0x13f3ae0) / 2u)) >> 1);
  WString_Erase(this,iVar2 + 1,uVar1);
  uVar1 = EA_Hash_FNV1_String16(param_2,0x811c9dc5,0);
  if (0x714baa66 < uVar1) {
    if (uVar1 < 0xce191a63) {
      if (uVar1 != 0xce191a62) {
        if (uVar1 < 0x97bbab5d) {
          if (uVar1 == 0x97bbab5c) goto LAB_005465b4;
          if (uVar1 == 0x725b8629) goto LAB_0054658c;
          if (uVar1 != 0x8231a2b3) {
            if (uVar1 != 0x845b3524) {
              return;
            }
            FUN_00546050(param_1);
            return;
          }
        }
        else if (uVar1 != 0xc3753dfe) {
          if (uVar1 != 0xcb74142a) {
            return;
          }
LAB_005465dc: ;
          FUN_00546020(param_1);
          return;
        }
        FUN_00545b20(param_1);
        return;
      }
    }
    else {
      if (0xe647c99b < uVar1) {
        if (uVar1 == 0xecce3150) {
LAB_005465a0: ;
          FUN_00545bf0(param_1);
          return;
        }
        if (uVar1 != 0xffb4ae9f) {
          return;
        }
LAB_0054658c: ;
        FUN_00545cc0(param_1);
        return;
      }
      if (uVar1 == 0xe647c99b) {
        FUN_00546110(param_1);
        return;
      }
      if (uVar1 != 0xd6360d71) {
        if (uVar1 != 0xdce0e62d) {
          return;
        }
LAB_005465be: ;
        FUN_00545ce0(param_1);
        return;
      }
    }
    FUN_00545d30(param_1);
    return;
  }
  if (uVar1 == 0x714baa66) {
LAB_005465e6: ;
    FUN_00545d80(param_1);
    return;
  }
  if (uVar1 < 0x2f8b3bf5) {
    if (uVar1 != 0x2f8b3bf4) {
      if (0x13f23f45 < uVar1) {
        if (uVar1 != 0x1966dc85) {
          if (uVar1 != 0x1ea2edbc) {
            return;
          }
          goto LAB_005465be;
        }
        goto LAB_005465d2;
      }
      if (uVar1 == 0x13f23f45) goto LAB_005465e6;
      if (uVar1 == 0x214b72f) goto LAB_005465dc;
      if (uVar1 != 0x7319b23) {
        if (uVar1 != 0xedb4507) {
          return;
        }
        goto LAB_005465a0;
      }
    }
    FUN_00545c10(param_1);
  }
  else {
    if (uVar1 < 0x5cca0011) {
      if (uVar1 == 0x5cca0010) {
        FUN_00545aa0(param_1);
        return;
      }
      if (uVar1 != 0x3b6a85ad) {
        if (uVar1 == 0x4cc1948a) {
          FUN_00546090(param_1);
          return;
        }
        if (uVar1 != 0x5be92a85) {
          return;
        }
        FUN_005460d0(param_1);
        return;
      }
LAB_005465b4: ;
      FUN_00545c60(param_1);
      return;
    }
    if (uVar1 == 0x603ddcb1) goto LAB_0054658c;
    if (uVar1 != 0x687720a6) {
      return;
    }
LAB_005465d2: ;
    FUN_00545fa0(param_1);
  }
  return;
}
