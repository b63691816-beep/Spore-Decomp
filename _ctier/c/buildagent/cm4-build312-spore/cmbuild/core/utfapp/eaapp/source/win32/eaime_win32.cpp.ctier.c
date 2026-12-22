/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0084b2e0 @ 0x0084b2e0 (SporeApp(V2).c:670233)
undefined4 * FUN_0084b2e0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0141cb28;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 1;
  param_1[2] = 0;
  FUN_0084a700(param_1 + 3);
  FUN_0084b1a0(param_1 + 0x1b);
  param_1[0x2f] = &PTR_FUN_013eb394;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  *param_1 = &PTR_FUN_0141cb78;
  param_1[0x2f] = &PTR_LAB_0141cb6c;
  wcsncpy((wchar_t *)(param_1 + 7),L"en-us",0xc);
  *(undefined2 *)((int)param_1 + 0x32) = 0;
  wcsncpy((wchar_t *)(param_1 + 0x1e),L"en-us",0xc);
  *(undefined2 *)((int)param_1 + 0x8e) = 0;
  ImmDisableTextFrameService(0xffffffff);
  return param_1;
}

// FUN_0084b390 @ 0x0084b390 (SporeApp(V2).c:670261) [ci_lift, frame, unknown_ret]
undefined4 FUN_0084b390_ghidra(void *this, HWND param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  GHIDRA_FRAME(0x40);
  short sVar1;
  uint uVar2;
  void **this_00;
  size_t _Size;
  void *pvVar3;
  HIMC pHVar4;
  DWORD DVar5;
  LPCANDIDATELIST lpCandList;
  short *psVar6;
  int iVar7;
  undefined *_Dst;
  undefined1 *this_01;
  short *_Src;
#define local_3c GHIDRA_FVAR(DWORD *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_28 GHIDRA_FVAR(DWORD, 0x28)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(undefined1, [8], 0x10)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  pHVar4 = ImmGetContext(param_1);
  if (pHVar4 != (HIMC)0x0) {
    local_28 = 0;
    do {
      if (((param_4 & 1 << ((byte)local_28 & 0x1f)) != 0) &&
         (DVar5 = ImmGetCandidateListW(pHVar4,local_28,(LPCANDIDATELIST)0x0,0), DVar5 != 0)) {
        lpCandList = (LPCANDIDATELIST)DoAllocateBuckets_e68c90(DVar5,"EAApp/IME/pCandidateListData",0);
        memset(lpCandList,0,DVar5);
        ImmGetCandidateListW(pHVar4,local_28,lpCandList,DVar5);
        uVar2 = lpCandList->dwSelection;
        if ((uVar2 < lpCandList->dwPageStart) ||
           (DVar5 = lpCandList->dwCount, DVar5 + lpCandList->dwPageStart <= uVar2)) {
          DVar5 = lpCandList->dwCount;
          if (DVar5 == 0) {
            lpCandList->dwPageStart = 0;
          }
          else {
            lpCandList->dwPageStart = (uVar2 / DVar5) * DVar5;
          }
        }
        if ((lpCandList->dwStyle == 2) && (DVar5 == 1)) {
          FUN_0084b260((undefined4 *)((int)this + 0x90),1);
          FUN_0084aa60(&local_20,(short)lpCandList->dwOffset[0]);
          pvVar3 = local_20;
          this_00 = *(void ***)((int)this + 0x90);
          if (&local_20 != this_00) {
            FUN_00423650(this_00,local_20,local_1c);
          }
          if ((2 < (int)(local_18 - (int)pvVar3 & 0xfffffffeU)) && (pvVar3 != (void *)0x0)) {
            FUN_00f47380((int)pvVar3);
          }
        }
        else {
          FUN_0084b260((void *)((int)this + 0x90),DVar5);
          local_34 = 0;
          if (lpCandList->dwCount != 0) {
            local_3c = lpCandList->dwOffset;
            local_38 = 0;
            do {
              _Src = (short *)((int)lpCandList->dwOffset + (*local_3c - 0x18));
              sVar1 = *_Src;
              psVar6 = _Src;
              while (sVar1 != 0) {
                psVar6 = psVar6 + 1;
                sVar1 = *psVar6;
              }
              iVar7 = ((int)psVar6 - (int)_Src >> 1) * 2 >> 1;
              uVar2 = iVar7 + 1;
              if (uVar2 < 2) {
                _Dst = &_Src_01667bac;
                local_8 = &DAT_01667bae;
              }
              else {
                uVar2 = uVar2 * 2;
                _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar2,"EASTL",0);
                local_8 = (undefined2 *)(_Dst + uVar2);
              }
              _Size = iVar7 * 2;
              memcpy(_Dst,_Src,_Size);
              *(undefined2 *)(_Dst + _Size) = 0;
              this_01 = (undefined1 *)(*(int *)((int)this + 0x90) + local_38);
              if (local_10 != this_01) {
                FUN_00423650(this_01,_Dst,(undefined2 *)(_Dst + _Size));
              }
              if ((2 < (int)((int)local_8 - (int)_Dst & 0xfffffffeU)) && (_Dst != (undefined *)0x0))
              {
                FUN_00f47380((int)_Dst);
              }
              local_3c = local_3c + 1;
              local_38 = local_38 + 0x10;
              local_34 = local_34 + 1;
            } while (local_34 < lpCandList->dwCount);
          }
        }
        *(DWORD *)((int)this + 0x74) = lpCandList->dwSelection;
        FUN_00f47380((int)lpCandList);
      }
      local_28 = local_28 + 1;
    } while (local_28 < 0x20);
    ImmReleaseContext(param_1,pHVar4);
  }
  FUN_0084af40((undefined4 *)((int)this + 0x6c));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// FUN_0084b600 @ 0x0084b600 (SporeApp(V2).c:670375) [ci_lift, frame, regvars, vcall_this]
LRESULT FUN_0084b600_ghidra(void *this, HWND param_1, uint param_2, WPARAM param_3, uint param_4, undefined1 *param_5)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  HIMC pHVar5;
  LRESULT LVar6;
  uint uVar7;
  uint uVar8;
  int unaff_retaddr;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
  HWND pHStack_8;
  
  puVar2 = param_5;
  *param_5 = 0;
  if (param_2 < 0x282) {
    if (param_2 == 0x281) {
      pHVar5 = ImmGetContext(*(HWND *)((int)this + 0xc0));
      if (pHVar5 != (HIMC)0x0) {
        ImmReleaseContext(*(HWND *)((int)this + 0xc0),pHVar5);
      }
      *puVar2 = 1;
      LVar6 = DefWindowProcA(param_1,0x281,param_3,0);
      return LVar6;
    }
    if (param_2 != 0x10d) {
      if (param_2 == 0x10e) {
        puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"EAApp/IME/MsgData",0);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4[8] = 0x2ac44c11;
          *puVar4 = &PTR_FUN_013eb90c;
          LOCK();
          puVar4[1] = 0;
          UNLOCK();
          *puVar4 = &PTR_LAB_01452a28;
        }
        puVar4[2] = (int)this + 0xc;
        puVar4[4] = (uint)(*(char *)((int)this + 0x68) != '\0');
        (**(code **)(**(int **)((int)this + 8) + 0x18))((void *)(*(int *)((int)this + 8)), puVar4[8],puVar4,0,0);
        *(undefined1 *)((int)this + 0x69) = 0;
        *puVar2 = 1;
        *(undefined1 *)((int)this + 0xd4) = 0;
        return 1;
      }
      if (param_2 != 0x10f) {
        return 0;
      }
      iVar1 = *(int *)((int)this + 0x18);
      FUN_0056e2d0(local_10,(undefined4 *)((int)this + 0x34));
      FUN_0084ad40(this,param_1,0x10f,param_3,param_4);
      uVar3 = FUN_0087d9a0(local_10,(undefined4 *)((int)this + 0x34));
      if ((char)uVar3 == '\0') {
        puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"EAApp/IME/MsgData",0);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4[8] = 0x2ac44c14;
          *puVar4 = &PTR_FUN_013eb90c;
          LOCK();
          puVar4[1] = 0;
          UNLOCK();
          *puVar4 = &PTR_LAB_01452a28;
        }
        puVar4[2] = (int)this + 0xc;
        (**(code **)(**(int **)((int)this + 8) + 0x18))((void *)(*(int *)((int)this + 8)), puVar4[8],puVar4,0,0);
      }
      if (iVar1 != *(int *)((int)this + 0x18)) {
        puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"EAApp/IME/MsgData",0);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4[8] = 0x2ac44c1a;
          *puVar4 = &PTR_FUN_013eb90c;
          LOCK();
          puVar4[1] = 0;
          UNLOCK();
          *puVar4 = &PTR_LAB_01452a28;
        }
        puVar4[2] = (int)this + 0xc;
        (**(code **)(**(int **)((int)this + 8) + 0x18))((void *)(*(int *)((int)this + 8)), puVar4[8],puVar4,0,0);
      }
      if (*(char *)((int)this + 0x68) == '\0') {
        if ((*(char *)((int)this + 0xd4) != '\0') &&
           (pHVar5 = ImmGetContext(param_1), pHVar5 != (HIMC)0x0)) {
          ImmNotifyIME(pHVar5,0x15,1,0);
          ImmReleaseContext(param_1,pHVar5);
        }
      }
      else {
        uVar7 = *(int *)((int)this + 0x48) - *(int *)((int)this + 0x44) >> 1;
        if (uVar7 != 0) {
          uVar8 = 0;
          do {
            FUN_0084a540(this,*(ushort *)(*(int *)((int)this + 0x44) + uVar8 * 2),0);
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar7);
        }
        puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"EAApp/IME/MsgData",0);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4[8] = 0x2ac44c1b;
          *puVar4 = &PTR_FUN_013eb90c;
          LOCK();
          puVar4[1] = 0;
          UNLOCK();
          *puVar4 = &PTR_LAB_01452a28;
        }
        puVar4[2] = (int)this + 0xc;
        (**(code **)(**(int **)((int)this + 8) + 0x18))((void *)(*(int *)((int)this + 8)), puVar4[8],puVar4,0,0);
        *(undefined1 *)((int)this + 0x68) = 0;
      }
      *param_5 = 1;
      if ((2 < (int)((int)pHStack_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
        FUN_00f47380(local_10[0]);
      }
switchD_0084b9d0_default: ;
      return 1;
    }
    if (*(char *)((int)this + 0x69) == '\0') {
      FUN_0084ac50((int *)((int)this + 0xc));
      *(undefined1 *)((int)this + 0x69) = 1;
      param_3 = 1;
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"EAApp/IME/MsgData",0);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4[8] = 0x2ac44c0e;
        *puVar4 = &PTR_FUN_013eb90c;
        LOCK();
        puVar4[1] = 0;
        UNLOCK();
        *puVar4 = &PTR_LAB_01452a28;
      }
      puVar4[2] = (int *)((int)this + 0xc);
      puVar4[4] = &param_3;
      (**(code **)(**(int **)((int)this + 8) + 0x14))((void *)(*(int *)((int)this + 8)), puVar4[8],puVar4,0);
      if ((unaff_retaddr != 1) && (pHVar5 = ImmGetContext(pHStack_8), pHVar5 != (HIMC)0x0)) {
        if (unaff_retaddr == 0) {
          ImmSetOpenStatus(pHVar5,0);
          ImmReleaseContext(pHStack_8,pHVar5);
          *puVar2 = 1;
          return 1;
        }
        if (unaff_retaddr == 2) {
          *(undefined1 *)((int)this + 0xd4) = 1;
        }
        ImmReleaseContext(pHStack_8,pHVar5);
      }
    }
LAB_0084b94d: ;
    *puVar2 = 1;
    return 1;
  }
  if (param_2 != 0x282) {
    if ((param_2 != 0x284) && (param_2 != 0x286)) {
      return 0;
    }
    goto LAB_0084b94d;
  }
  *param_5 = 1;
  switch(param_3) {
  case 3: ;
    FUN_0084b390(this,param_1,0x282,param_3,param_4);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"EAApp/IME/MsgData",0);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[8] = 0x2ac44ed8;
      *puVar4 = &PTR_FUN_013eb90c;
      LOCK();
      puVar4[1] = 0;
      UNLOCK();
      *puVar4 = &PTR_LAB_01452a28;
      goto LAB_0084ba73;
    }
    break;
  case 4: ;
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"EAApp/IME/MsgData",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4[8] = 0x2ac44ed4;
      *puVar4 = &PTR_FUN_013eb90c;
      LOCK();
      puVar4[1] = 0;
      UNLOCK();
      *puVar4 = &PTR_LAB_01452a28;
    }
    puVar4[2] = (undefined4 *)((int)this + 0x6c);
    (**(code **)(**(int **)((int)this + 8) + 0x18))((void *)(*(int *)((int)this + 8)), puVar4[8],puVar4,0,0);
    FUN_0084b1f0((undefined4 *)((int)this + 0x6c));
    return 1;
  case 5: ;
    FUN_0084b390(this,param_1,0x282,param_3,param_4);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"EAApp/IME/MsgData",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4[8] = 0x2ac44ed1;
      *puVar4 = &PTR_FUN_013eb90c;
      LOCK();
      puVar4[1] = 0;
      UNLOCK();
      *puVar4 = &PTR_LAB_01452a28;
    }
    (**(code **)(**(int **)((int)this + 8) + 0x18))((void *)(*(int *)((int)this + 8)), puVar4[8],puVar4,0,0);
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"EAApp/IME/MsgData",0);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[8] = 0x2ac44ed8;
      *puVar4 = &PTR_FUN_013eb90c;
      LOCK();
      puVar4[1] = 0;
      UNLOCK();
      *puVar4 = &PTR_LAB_01452a28;
      goto LAB_0084ba73;
    }
    break;
  case 6: ;
    pHVar5 = ImmGetContext(*(HWND *)((int)this + 0xc0));
    if (pHVar5 != (HIMC)0x0) {
      ImmGetConversionStatus(pHVar5,(LPDWORD)((int)this + 0xc4),(LPDWORD)((int)this + 200));
      ImmReleaseContext(*(HWND *)((int)this + 0xc0),pHVar5);
    }
    *puVar2 = 0;
    return 0;
  case 8: ;
    pHVar5 = ImmGetContext(*(HWND *)((int)this + 0xc0));
    if (pHVar5 != (HIMC)0x0) {
      ImmReleaseContext(*(HWND *)((int)this + 0xc0),pHVar5);
    }
  case 1: ;
  case 2: ;
  case 7: ;
    *puVar2 = 0;
    return 0;
  default: ;
    goto switchD_0084b9d0_default;
  }
  puVar4 = (undefined4 *)0x0;
LAB_0084ba73: ;
  puVar4[2] = (int)this + 0x6c;
  (**(code **)(**(int **)((int)this + 8) + 0x18))((void *)(*(int *)((int)this + 8)), puVar4[8],puVar4,0,0);
  return 1;
}
#undef local_10
