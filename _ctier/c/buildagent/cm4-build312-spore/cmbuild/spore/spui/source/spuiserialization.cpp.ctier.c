/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0082ab40 @ 0x0082ab40 (SporeApp(V2).c:645172) [code_label]
undefined4 FUN_0082ab40(int param_1, ushort *param_2)
{
  extern uint LAB_0082ab9a();
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  int iVar6;
  bool bVar7;
  
  if (*(int *)(param_1 + 4) != 1) {
    return 0;
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    puVar5 = *(undefined4 **)(param_1 + 0x14);
    do {
      puVar2 = (ushort *)*puVar5;
      puVar4 = param_2;
      do {
        uVar1 = *puVar2;
        bVar7 = uVar1 < *puVar4;
        if (uVar1 != *puVar4) {
LAB_0082ab9a: ;
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_0082ab9f;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar2[1];
        bVar7 = uVar1 < puVar4[1];
        if (uVar1 != puVar4[1]) goto LAB_0082ab9a;
        puVar2 = puVar2 + 2;
        puVar4 = puVar4 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
LAB_0082ab9f: ;
      if (iVar3 == 0) {
        return (*(undefined4 **)(param_1 + 0x14))[iVar6 * 2 + 1];
      }
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 2;
    } while (iVar6 < *(int *)(param_1 + 0x18));
  }
  return 0;
}

// FUN_0082acb0 @ 0x0082acb0 (SporeApp(V2).c:645263) [code_label, regvars]
uint FUN_0082acb0(void *this, int *param_1, ushort *param_2, undefined4 *param_3)
{
  extern uint LAB_0082ad26();
  extern uint LAB_0082ad6c();
  extern uint LAB_0082adb6();
  extern uint LAB_0082adfc();
  extern uint LAB_0082ae57();
  extern uint LAB_0082aeae();
  extern uint LAB_0082aebb();
  extern uint LAB_0082aeee();
  extern uint LAB_0082af5d();
  extern uint LAB_0082af9a();
  extern uint LAB_0082afd6();
  wchar_t wVar1;
  uint in_EAX;
  wchar_t *pwVar2;
  uint uVar3;
  undefined3 uVar6;
  int *piVar4;
  undefined *puVar5;
  int iVar7;
  int iVar8;
  wchar_t *pwVar9;
  wchar_t *pwVar10;
  bool bVar11;
  bool bVar12;
  
  if (param_3[1] != 1) {
    return in_EAX & 0xffffff00;
  }
  pwVar2 = (wchar_t *)FUN_0082ab40((int)param_3,&DAT_013f36bc);
  if (pwVar2 == (wchar_t *)0x0) {
    pwVar2 = (wchar_t *)param_2;
  }
  uVar3 = FUN_0082ab40((int)param_3,(ushort *)&DAT_0141a1b4);
  if (uVar3 != 0) {
    pwVar9 = L"image";
    pwVar10 = pwVar2;
    do {
      wVar1 = *pwVar10;
      bVar11 = (ushort)wVar1 < (ushort)*pwVar9;
      if (wVar1 != *pwVar9) {
LAB_0082ad26: ;
        iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_0082ad2b;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar10[1];
      bVar11 = (ushort)wVar1 < (ushort)pwVar9[1];
      if (wVar1 != pwVar9[1]) goto LAB_0082ad26;
      pwVar10 = pwVar10 + 2;
      pwVar9 = pwVar9 + 2;
    } while (wVar1 != L'\0');
    iVar7 = 0;
LAB_0082ad2b: ;
    uVar6 = (undefined3)(uVar3 >> 8);
    if (iVar7 == 0) {
      param_1[2] = uVar3;
      return CONCAT31(uVar6,1);
    }
    pwVar9 = L"texture";
    pwVar10 = pwVar2;
    do {
      wVar1 = *pwVar10;
      bVar11 = (ushort)wVar1 < (ushort)*pwVar9;
      if (wVar1 != *pwVar9) {
LAB_0082ad6c: ;
        iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_0082ad71;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar10[1];
      bVar11 = (ushort)wVar1 < (ushort)pwVar9[1];
      if (wVar1 != pwVar9[1]) goto LAB_0082ad6c;
      pwVar10 = pwVar10 + 2;
      pwVar9 = pwVar9 + 2;
    } while (wVar1 != L'\0');
    iVar7 = 0;
LAB_0082ad71: ;
    if (iVar7 == 0) {
      param_1[3] = uVar3;
      return CONCAT31(uVar6,1);
    }
    pwVar9 = L"hitmask";
    pwVar10 = pwVar2;
    do {
      wVar1 = *pwVar10;
      bVar11 = (ushort)wVar1 < (ushort)*pwVar9;
      if (wVar1 != *pwVar9) {
LAB_0082adb6: ;
        iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_0082adbb;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar10[1];
      bVar11 = (ushort)wVar1 < (ushort)pwVar9[1];
      if (wVar1 != pwVar9[1]) goto LAB_0082adb6;
      pwVar10 = pwVar10 + 2;
      pwVar9 = pwVar9 + 2;
    } while (wVar1 != L'\0');
    iVar7 = 0;
LAB_0082adbb: ;
    if (iVar7 == 0) {
      param_1[4] = uVar3;
      return CONCAT31(uVar6,1);
    }
    pwVar10 = L"string";
    do {
      wVar1 = *pwVar2;
      bVar11 = (ushort)wVar1 < (ushort)*pwVar10;
      if (wVar1 != *pwVar10) {
LAB_0082adfc: ;
        iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_0082ae01;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar2[1];
      bVar11 = (ushort)wVar1 < (ushort)pwVar10[1];
      if (wVar1 != pwVar10[1]) goto LAB_0082adfc;
      pwVar2 = pwVar2 + 2;
      pwVar10 = pwVar10 + 2;
    } while (wVar1 != L'\0');
    iVar7 = 0;
LAB_0082ae01: ;
    if (iVar7 == 0) {
      param_1[1] = uVar3;
      return CONCAT31(uVar6,1);
    }
    return uVar3 & 0xffffff00;
  }
  iVar7 = FUN_0082ab40((int)param_3,(ushort *)L"value");
  if (iVar7 == 0) {
    piVar4 = (int *)*param_3;
    if ((piVar4 == (int *)0x0) || (piVar4[1] != 4)) {
LAB_0082aebb: ;
      bVar11 = false;
    }
    else {
      pwVar10 = (wchar_t *)param_3[2];
      pwVar9 = L"value";
      do {
        wVar1 = *pwVar10;
        bVar11 = (ushort)wVar1 < (ushort)*pwVar9;
        if (wVar1 != *pwVar9) {
LAB_0082aeae: ;
          iVar7 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
          goto LAB_0082aeb3;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar10[1];
        bVar11 = (ushort)wVar1 < (ushort)pwVar9[1];
        if (wVar1 != pwVar9[1]) goto LAB_0082aeae;
        pwVar10 = pwVar10 + 2;
        pwVar9 = pwVar9 + 2;
      } while (wVar1 != L'\0');
      iVar7 = 0;
LAB_0082aeb3: ;
      if (iVar7 != 0) goto LAB_0082aebb;
      bVar11 = true;
    }
    pwVar9 = L"object";
    pwVar10 = pwVar2;
    do {
      wVar1 = *pwVar10;
      bVar12 = (ushort)wVar1 < (ushort)*pwVar9;
      if (wVar1 != *pwVar9) {
LAB_0082aeee: ;
        iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
        goto LAB_0082aef3;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar10[1];
      bVar12 = (ushort)wVar1 < (ushort)pwVar9[1];
      if (wVar1 != pwVar9[1]) goto LAB_0082aeee;
      pwVar10 = pwVar10 + 2;
      pwVar9 = pwVar9 + 2;
    } while (wVar1 != L'\0');
    iVar7 = 0;
LAB_0082aef3: ;
    if (iVar7 == 0) {
      if (bVar11) {
        iVar7 = FUN_0082abd0(this,piVar4);
        param_1[5] = iVar7;
        return CONCAT31((int3)((uint)iVar7 >> 8),1);
      }
      piVar4 = FUN_0082d910(this,piVar4);
      uVar3 = 0;
      if (piVar4 != (int *)0x0) {
        param_1[7] = (int)piVar4;
        return CONCAT31((int3)((uint)piVar4 >> 8),1);
      }
      return uVar3 & 0xffffff00;
    }
    pwVar10 = L"struct";
    do {
      wVar1 = *pwVar2;
      bVar12 = (ushort)wVar1 < (ushort)*pwVar10;
      if (wVar1 != *pwVar10) {
LAB_0082af5d: ;
        iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
        goto LAB_0082af62;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar2[1];
      bVar12 = (ushort)wVar1 < (ushort)pwVar10[1];
      if (wVar1 != pwVar10[1]) goto LAB_0082af5d;
      pwVar2 = pwVar2 + 2;
      pwVar10 = pwVar10 + 2;
    } while (wVar1 != L'\0');
    iVar7 = 0;
LAB_0082af62: ;
    if (iVar7 == 0) {
      uVar3 = 0;
      if (piVar4[1] == 1) {
        pwVar2 = (wchar_t *)piVar4[2];
        pwVar10 = L"struct";
        do {
          wVar1 = *pwVar2;
          bVar11 = (ushort)wVar1 < (ushort)*pwVar10;
          if (wVar1 != *pwVar10) {
LAB_0082af9a: ;
            uVar3 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_0082af9f;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar2[1];
          bVar11 = (ushort)wVar1 < (ushort)pwVar10[1];
          if (wVar1 != pwVar10[1]) goto LAB_0082af9a;
          pwVar2 = pwVar2 + 2;
          pwVar10 = pwVar10 + 2;
        } while (wVar1 != L'\0');
        uVar3 = 0;
LAB_0082af9f: ;
        if (uVar3 == 0) {
          puVar5 = FUN_0082d7b0(this,piVar4);
          param_1[6] = (int)puVar5;
          return CONCAT31((int3)((uint)puVar5 >> 8),1);
        }
      }
      return uVar3 & 0xffffff00;
    }
    if (!bVar11) goto LAB_0082afd6;
    iVar7 = FUN_0082abd0(this,piVar4);
  }
  else {
    pwVar10 = L"object";
    do {
      wVar1 = *pwVar2;
      bVar11 = (ushort)wVar1 < (ushort)*pwVar10;
      if (wVar1 != *pwVar10) {
LAB_0082ae57: ;
        iVar8 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
        goto LAB_0082ae5c;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar2[1];
      bVar11 = (ushort)wVar1 < (ushort)pwVar10[1];
      if (wVar1 != pwVar10[1]) goto LAB_0082ae57;
      pwVar2 = pwVar2 + 2;
      pwVar10 = pwVar10 + 2;
    } while (wVar1 != L'\0');
    iVar8 = 0;
LAB_0082ae5c: ;
    if (iVar8 == 0) {
      param_1[5] = iVar7;
      return CONCAT31((int3)((uint)iVar7 >> 8),1);
    }
  }
  *param_1 = iVar7;
LAB_0082afd6: ;
  return CONCAT31((int3)((uint)iVar7 >> 8),1);
}

// FUN_0082afe0 @ 0x0082afe0 (SporeApp(V2).c:645529) [code_label]
undefined4 FUN_0082afe0(ushort *param_1)
{
  extern uint LAB_0082b027();
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  iVar7 = 0;
  iVar6 = 0x16;
  do {
    iVar2 = (iVar6 + iVar7) / 2;
    puVar5 = *(ushort **)(&UNK_0141a1c0 + iVar2 * 8);
    puVar3 = param_1;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_0082b027: ;
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_0082b02c;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_0082b027;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0082b02c: ;
    if (iVar4 == 0) {
      return CONCAT22((short)((uint)iVar2 >> 0x10),*(undefined2 *)(&UNK_0141a1c4 + iVar2 * 8));
    }
    if (-1 < iVar4) {
      iVar7 = iVar2 + 1;
      iVar2 = iVar6;
    }
    iVar6 = iVar2;
    if (iVar2 <= iVar7) {
      return 0;
    }
  } while( true );
}

// FUN_0082b060 @ 0x0082b060 (SporeApp(V2).c:645580)
void * FUN_0082b060(void *this, int param_1)
{
  void *_Dst;
  uint _Size;
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return (void *)0x0;
  }
  _Size = param_1 * 0x20;
  if ((*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c)) + param_1 * -0x20 < 0) {
    uVar1 = AllocateNewBlock((void *)((int)this + 0x10),_Size);
    if ((char)uVar1 == '\0') {
      memset((void *)0x0,0,_Size);
      return (void *)0x0;
    }
  }
  _Dst = *(void **)((int)this + 0x1c);
  *(void **)((int)this + 0x1c) = (void *)((int)_Dst + _Size);
  *(void **)((int)this + 0x20) = (void *)((int)_Dst + _Size);
  memset(_Dst,0,_Size);
  return _Dst;
}

// FUN_0082b160 @ 0x0082b160 (SporeApp(V2).c:645651) [ci_lift, regvars, vcall_this]
bool FUN_0082b160_ghidra(void *this, uint param_1_, uint param_2)
{
  undefined2 param_1 = (undefined2)param_1_;
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint unaff_retaddr;
  
  if (*(int *)((int)this + 0x224) < 2) {
    iVar2 = (**(code **)(**(int **)this + 0x30))((void *)(*(int *)this), &param_2,4);
    if (iVar2 == 4) {
      cVar1 = (**(code **)(**(int **)this + 0x28))((void *)(*(int *)this), unaff_retaddr,1);
      return cVar1 != '\0';
    }
switchD_0082b1b8_caseD_d: ;
    return false;
  }
  switch(param_1) {
  case 2: ;
  case 3: ;
  case 7: ;
    cVar1 = (**(code **)(**(int **)this + 0x28))((void *)(*(int *)this), param_2 & 0xffff,1);
    return cVar1 != '\0';
  case 4: ;
  case 8: ;
  case 0x13: ;
    uVar4 = param_2 & 0xffff;
    break;
  case 5: ;
  case 9: ;
  case 0xb: ;
    cVar1 = (**(code **)(**(int **)this + 0x28))((void *)(*(int *)this), (param_2 & 0xffff) * 4,1);
    return cVar1 != '\0';
  case 6: ;
  case 10: ;
  case 0xc: ;
  case 0xf: ;
  case 0x11: ;
    uVar4 = (param_2 & 0xffff) * 4;
    break;
  default: ;
    goto switchD_0082b1b8_caseD_d;
  case 0xe: ;
  case 0x10: ;
    cVar1 = (**(code **)(**(int **)this + 0x28))((void *)(*(int *)this), (param_2 & 0xffff) << 4,1);
    return cVar1 != '\0';
  case 0x12: ;
    uVar4 = param_2 & 0xffff;
    iVar2 = 0;
    if (uVar4 != 0) {
      do {
        iVar3 = (**(code **)(**(int **)this + 0x30))((void *)(*(int *)this), &param_2,2);
        if (iVar3 != 2) {
          return false;
        }
        if ((short)unaff_retaddr == -1) {
          iVar3 = 8;
        }
        else {
          iVar3 = (unaff_retaddr & 0xffff) * 2;
        }
        cVar1 = (**(code **)(**(int **)this + 0x28))((void *)(*(int *)this), iVar3,1);
        if (cVar1 == '\0') {
          return false;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)uVar4);
    }
    return true;
  case 0x14: ;
    iVar2 = (**(code **)(**(int **)this + 0x30))((void *)(*(int *)this), &param_2,4);
    uVar4 = param_2;
    if (iVar2 != 4) {
      return false;
    }
    goto LAB_0082b1e4;
  }
  uVar4 = uVar4 * 2;
LAB_0082b1e4: ;
  cVar1 = (**(code **)(**(int **)this + 0x28))((void *)(*(int *)this), uVar4,1);
  return cVar1 != '\0';
}

// FUN_0082b310 @ 0x0082b310 (SporeApp(V2).c:645737) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
bool FUN_0082b310_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0082b6c7();
  extern uint LAB_0082b794();
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffac;
  ushort *puVar1;
  short sVar2;
  undefined4 *puVar3;
  bool bVar4;
  ushort uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  short *psVar9;
  uint unaff_EBX;
  int *piVar10;
  undefined4 *this;
  void *_Dst;
  ushort uVar11;
  uint uVar12;
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define psStack_3c GHIDRA_FVAR(short *, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define pvStack_30 GHIDRA_FVAR(void *, 0x30)
#define local_2c GHIDRA_FVAR(ushort *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define puStack_20 GHIDRA_FVAR(ushort *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define aiStack_14 GHIDRA_FARR(int, [4], 0x14)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  puVar1 = (ushort *)(param_1 + 0x8f);
  if (puVar1 == (ushort *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    this = param_1 + 0x90;
  }
  local_50 = this;
  local_2c = puVar1;
  FUN_0082b0d0(this,0);
  iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &local_40,4);
  if (((iVar6 != 4) || (iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &local_50,2), iVar6 != 2)) ||
     (iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &stack0xffffffac,2), iVar6 != 2)) {
    puVar3 = (undefined4 *)this[8];
    if (puVar3 != (undefined4 *)0x0) {
      piVar10 = (int *)puVar3[1];
      uVar7 = puVar3[2];
      this[8] = *puVar3;
      if (((int *)this[1] < piVar10) && (piVar10 < (int *)this[2])) {
        this[4] = piVar10;
        this[4] = uVar7;
        this[3] = piVar10;
        return false;
      }
      FUN_00928c40(this,piVar10);
      this[4] = uVar7;
    }
    return false;
  }
  if (0x12 < (ushort)((short)local_50 - 2U)) {
LAB_0082b794: ;
    FUN_0082aac0((undefined4 *)&stack0xffffffa8);
    return false;
  }
  pvStack_30 = (void *)FUN_0095dd00(pvStack_4,aiStack_14,iStack_48,puVar1);
  if ((pvStack_30 == (void *)0x0) ||
     ((-1 < *(short *)((int)pvStack_30 + 0xc) &&
      ((unaff_EBX & 0xffff) != *(uint *)((int)pvStack_30 + 0x14))))) {
    bVar4 = FUN_0082b160(param_1,(short)local_50,unaff_EBX);
    FUN_0082aac0((undefined4 *)&stack0xffffffa8);
    return bVar4;
  }
  bVar4 = FUN_0095dbd0(pvStack_30,(int *)&local_2c,(int)aiStack_14,unaff_EBX & 0xffff,
                       (undefined4 *)puVar1,'\0');
  puVar1 = local_2c;
  if (!bVar4) goto LAB_0082b794;
  uVar5 = *local_2c & 0xfff;
  uVar11 = (ushort)local_50;
  if ((uVar11 != uVar5) &&
     (uVar7 = FUN_0082ab00((uint)local_50 & 0xffff,(uint)uVar5), (char)uVar7 == '\0')) {
    bVar4 = FUN_0082b160(param_1,uVar11,unaff_EBX);
    FUN_0082aac0((undefined4 *)&stack0xffffffa8);
    return bVar4;
  }
  if (uVar5 == 0x13) {
    for (piVar10 = piStack_28; piVar10 != piStack_28 + (unaff_EBX & 0xffff); piVar10 = piVar10 + 1)
    {
      iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &pvStack_4,2);
      if (iVar6 != 2) goto LAB_0082b783;
      if ((ushort)pvStack_4 != -1) {
        *piVar10 = *(int *)(param_1[2] + ((uint)pvStack_4 & 0xffff) * 4);
      }
    }
  }
  else if (uVar5 == 0x14) {
    (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &piStack_38,4);
    puStack_20 = local_2c;
    piStack_4c = (int *)(unaff_EBX & 0xffff);
    iVar6 = 0;
    piStack_1c = piStack_28;
    uStack_18 = 1;
    if (piStack_4c != (int *)0x0) {
      do {
        iVar8 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &pvStack_4,2);
        if ((iVar8 != 2) || (200 < (ushort)pvStack_4)) goto LAB_0082b783;
        uVar12 = (uint)pvStack_4 & 0xffff;
        iVar8 = 0;
        if (uVar12 != 0) {
          do {
            bVar4 = FUN_0082b310(param_1);
            if (!bVar4) goto LAB_0082b783;
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)uVar12);
        }
        piStack_1c = (int *)((int)piStack_1c + *(int *)(local_2c + 4));
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)piStack_4c);
    }
  }
  else if (uVar5 == 0x12) {
    piStack_38 = piStack_28 + (unaff_EBX & 0xffff);
    piStack_4c = piStack_28;
    piVar10 = piStack_28;
    if (piStack_28 != piStack_38) {
      do {
        piStack_4c = piVar10;
        iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &pvStack_4,2);
        if (iVar6 != 2) goto LAB_0082b783;
        if ((ushort)pvStack_4 == 0xffff) {
          iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &local_40,4);
          if ((iVar6 != 4) ||
             (iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &iStack_44,4), iVar6 != 4))
          goto LAB_0082b783;
          FUN_006b54b0(param_1 + 0x8a,local_40,iStack_44);
          psStack_3c = (short *)SP_cString_c_str((int)(param_1 + 0x8a));
          psVar9 = psStack_3c;
          do {
            sVar2 = *psVar9;
            psVar9 = psVar9 + 1;
          } while (sVar2 != 0);
          iVar6 = ((int)psVar9 - (int)(psStack_3c + 1) >> 1) * 2;
          uVar12 = iVar6 + 9U & 0xfffffff8;
          if (((int)((param_1[0x92] - uVar12) - param_1[0x93]) < 0) &&
             (uVar7 = AllocateNewBlock(param_1 + 0x90,uVar12), (char)uVar7 == '\0')) {
            _Dst = (void *)0x0;
          }
          else {
            _Dst = (void *)param_1[0x93];
            param_1[0x93] = uVar12 + (int)_Dst;
            param_1[0x94] = uVar12 + (int)_Dst;
          }
          memcpy(_Dst,psStack_3c,iVar6 + 2);
          *piStack_4c = (int)_Dst;
          piVar10 = piStack_4c;
        }
        else {
          uVar12 = ((uint)pvStack_4 & 0xffff) * 2 + 9 & 0xfffffff8;
          if ((int)((param_1[0x92] - param_1[0x93]) - uVar12) < 0) {
            uVar7 = AllocateNewBlock(param_1 + 0x90,uVar12);
            if ((char)uVar7 != '\0') goto LAB_0082b6c7;
            iVar6 = 0;
            uVar5 = (ushort)pvStack_4;
          }
          else {
LAB_0082b6c7: ;
            iVar6 = param_1[0x93];
            param_1[0x93] = uVar12 + iVar6;
            param_1[0x94] = uVar12 + iVar6;
            uVar5 = (ushort)pvStack_4;
          }
          uVar11 = 0;
          if (uVar5 != 0) {
            iVar8 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), iVar6,(uint)uVar5 * 2);
            uVar11 = (ushort)pvStack_4;
            if (iVar8 != ((uint)pvStack_4 & 0xffff) * 2) goto LAB_0082b783;
          }
          *(undefined2 *)(iVar6 + (uint)uVar11 * 2) = 0;
          *piVar10 = iVar6;
        }
        piVar10 = piVar10 + 1;
        piStack_4c = piVar10;
      } while (piVar10 != piStack_38);
    }
  }
  else if ((0xf < (ushort)(uVar5 - 2)) ||
          (iVar6 = (**(code **)(*(int *)*param_1 + 0x30))
                             ((void *)(*param_1), piStack_28,(unaff_EBX & 0xffff) * *(int *)(puVar1 + 4)),
          iVar6 != (unaff_EBX & 0xffff) * *(int *)(local_2c + 4))) goto LAB_0082b783;
  uVar7 = FUN_0095dda0(pvStack_30,(int)aiStack_14,&local_2c,uStack_34);
  if ((char)uVar7 != '\0') {
    FUN_0082aac0((undefined4 *)&stack0xffffffa8);
    return true;
  }
LAB_0082b783: ;
  FUN_0082aac0((undefined4 *)&stack0xffffffa8);
  return false;
}
#undef local_50
#undef piStack_4c
#undef iStack_48
#undef iStack_44
#undef local_40
#undef psStack_3c
#undef piStack_38
#undef uStack_34
#undef pvStack_30
#undef local_2c
#undef piStack_28
#undef puStack_20
#undef piStack_1c
#undef uStack_18
#undef aiStack_14
#undef pvStack_4

// FUN_0082b9c0 @ 0x0082b9c0 (SporeApp(V2).c:646063) [ci_lift, frame, vcall_this]
uint FUN_0082b9c0_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  short *psVar1;
  short sVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  short *psVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  float10 fVar10;
#define local_10 GHIDRA_FVAR(undefined8, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  piVar4 = param_1;
  if (*param_1 == 0) {
    *param_1 = (int)&DAT_013ec468;
  }
  uVar5 = ((uint)param_2 & 0xffff) - 2;
  switch(uVar5) {
  case 0: ;
    _wcsicmp((wchar_t *)*param_1,L"True");
    uVar7 = namespace_cSPUISerializeHelper_WriteUint8(this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 1: ;
    wcstol((wchar_t *)*param_1,(wchar_t **)0x0,0);
    uVar7 = namespace_cSPUISerializeHelper_WriteUint8(this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 2: ;
    wcstol((wchar_t *)*param_1,(wchar_t **)0x0,0);
    uVar7 = namespace_cSPUISerializeHelper_WriteUint16(this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 3: ;
    wcstol((wchar_t *)*param_1,(wchar_t **)0x0,0);
    uVar7 = namespace_cSPUISerializeHelper_WriteUint32(this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 4: ;
    FUN_0092d6d0((wint_t *)*param_1,(undefined4 *)0x0,0);
    uVar7 = namespace_cSPUISerializeHelper_WriteUint64(this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 5: ;
    wcstoul((wchar_t *)*param_1,(wchar_t **)0x0,0);
    uVar7 = namespace_cSPUISerializeHelper_WriteUint8(this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 6: ;
    wcstoul((wchar_t *)*param_1,(wchar_t **)0x0,0);
    uVar7 = namespace_cSPUISerializeHelper_WriteUint16(this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 7: ;
    wcstoul((wchar_t *)*param_1,(wchar_t **)0x0,0);
    uVar7 = namespace_cSPUISerializeHelper_WriteUint32(this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 8: ;
    FUN_0092d710((wint_t *)*param_1,(undefined4 *)0x0,0);
    uVar7 = namespace_cSPUISerializeHelper_WriteUint64(this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 9: ;
    fVar10 = FUN_0092ddc0((wint_t *)*param_1,(undefined4 *)0x0);
    param_2 = (int *)ghidra_f2p((float)fVar10);
    uVar7 = (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &param_2,4);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 10: ;
    fVar10 = FUN_0092ddc0((wint_t *)*param_1,(undefined4 *)0x0);
    local_10 = (double)fVar10;
    uVar7 = (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &local_10,8);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 0xb: ;
    break;
  case 0xc: ;
    swscanf((wchar_t *)*param_1,L"%d,%d,%d,%d",&local_10,(int)&local_10 + 4,&local_8,local_4);
    uVar7 = (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &local_10,0x10);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 0xd: ;
    swscanf((wchar_t *)*param_1,L"%d,%d",&local_10,(int)&local_10 + 4);
    uVar7 = (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &local_10,8);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 0xe: ;
    swscanf((wchar_t *)*param_1,L"%g,%g,%g,%g",&local_10,(int)&local_10 + 4,&local_8,local_4);
    uVar7 = (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &local_10,0x10);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 0xf: ;
    swscanf((wchar_t *)*param_1,L"%g,%g",&local_10,(int)&local_10 + 4);
    uVar7 = (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &local_10,8);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 0x10: ;
    if ((wchar_t *)param_1[1] != (wchar_t *)0x0) {
      local_10 = 0.0;
      local_8 = 0;
      uVar7 = FUN_008de0c0((wchar_t *)param_1[1],(ulong *)&local_10);
      if ((char)uVar7 == '\0') {
        param_2 = (int *)0x0;
        uVar7 = (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &param_2,2);
        return CONCAT31((int3)((uint)uVar7 >> 8),1);
      }
      param_2 = (int *)0xffff;
      (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this));
      namespace_cSPUISerializeHelper_WriteUint32(this);
      uVar7 = namespace_cSPUISerializeHelper_WriteUint32(this);
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
    psVar6 = (short *)*param_1;
    psVar1 = psVar6 + 1;
    do {
      sVar2 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar2 != 0);
    uVar9 = (int)psVar6 - (int)psVar1 >> 1;
    if (0xfffe < uVar9) {
      uVar9 = 0xfffe;
    }
    uVar5 = namespace_cSPUISerializeHelper_WriteUint16(this);
    if (uVar9 != 0) {
      uVar7 = (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), *piVar4,uVar9 * 2);
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
    break;
  case 0x11: ;
    local_10 = 0.0;
    local_8 = 0;
    if (param_1[7] == 0) {
      if ((wchar_t *)param_1[5] == (wchar_t *)0x0) {
        if (((wchar_t *)param_1[2] == (wchar_t *)0x0) ||
           (uVar7 = FUN_008de0c0((wchar_t *)param_1[2],(ulong *)&local_10), (char)uVar7 == '\0')) {
          if (((wchar_t *)piVar4[3] == (wchar_t *)0x0) ||
             (uVar7 = FUN_008de0c0((wchar_t *)piVar4[3],(ulong *)&local_10), (char)uVar7 == '\0')) {
            if (((wchar_t *)piVar4[4] != (wchar_t *)0x0) &&
               (uVar7 = FUN_008de0c0((wchar_t *)piVar4[4],(ulong *)&local_10), (char)uVar7 != '\0'))
            {
              param_2 = piVar4;
              sym_1_find_5c3d00((void *)((int)this + 0xb0),(int *)&param_1,(uint *)&param_2);
            }
          }
          else {
            param_2 = piVar4;
            sym_1_find_5c3d00((void *)((int)this + 0x94),(int *)&param_1,(uint *)&param_2);
          }
        }
        else {
          param_2 = piVar4;
          sym_1_find_5c3d00((void *)((int)this + 0x78),(int *)&param_1,(uint *)&param_2);
        }
      }
      else {
        param_2 = (int *)wcstoul((wchar_t *)param_1[5],(wchar_t **)0x0,0);
        if (((param_2 != (int *)0x0) &&
            (sym_1_find_5c3d00((void *)((int)this + 0xcc),(int *)&param_1,(uint *)&param_2),
            param_1 != (int *)((int)this + 0xd0))) &&
           (sym_1_find_5c3d00((void *)((int)this + 0xe8),(int *)&param_2,(uint *)(param_1 + 5)),
           param_2 != (int *)((int)this + 0xec))) {
          uVar7 = namespace_cSPUISerializeHelper_WriteUint16(this);
          return CONCAT31((int3)((uint)uVar7 >> 8),1);
        }
      }
    }
    else {
      sym_1_find_5c3d00((void *)((int)this + 0xe8),(int *)&param_2,(uint *)(param_1 + 7));
      if (param_2 != (int *)((int)this + 0xec)) {
        uVar7 = namespace_cSPUISerializeHelper_WriteUint16(this);
        return CONCAT31((int3)((uint)uVar7 >> 8),1);
      }
    }
    uVar7 = namespace_cSPUISerializeHelper_WriteUint16(this);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  case 0x12: ;
    iVar8 = param_1[6];
    uVar5 = 0;
    if (iVar8 == 0) goto switchD_0082b9ea_default;
    uVar9 = 0;
    if (*(short *)(iVar8 + 4) != 0) {
      do {
        iVar8 = *(int *)(iVar8 + 0xc);
        uVar9 = uVar9 + 1;
      } while (iVar8 != 0);
    }
    param_2 = (int *)(uVar9 & 0xffff);
    uVar5 = (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &param_2,2);
    if (uVar9 != 0) {
      for (puVar3 = (undefined4 *)piVar4[6]; puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[3]) {
        uVar5 = FUN_0082c420(this,puVar3);
        if ((char)uVar5 == '\0') goto switchD_0082b9ea_default;
      }
    }
    break;
  default: ;
switchD_0082b9ea_default: ;
    return uVar5 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}
#undef local_10
#undef local_8
#undef local_4

// FUN_0082c210 @ 0x0082c210 (SporeApp(V2).c:646412) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_0082c210_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  extern undefined4 _DAT_00000004;
  undefined4 stack0x00000000;
  undefined4 stack0xffffffd0;
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int unaff_EBP;
  undefined1 *puVar6;
  int *piVar7;
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define ppuStack_38 GHIDRA_FVAR(undefined **, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define auStack_20 GHIDRA_FARR(undefined4, [2], 0x20)
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  iStack_34 = 0x82c21d;
  piVar2 = (int *)FUN_008de1a0();
  iStack_34 = param_1;
  ppuStack_38 = (undefined **)0x82c22b;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  uVar3 = 0;
  if (piVar2 != (int *)0x0) {
    ppuStack_38 = (undefined **)0x0;
    piStack_3c = (int *)&DAT_00000001;
    piStack_40 = (int *)0x6;
    uStack_24 = 0;
    uVar3 = (**(code **)(*piVar2 + 0x34))((void *)(piVar2), param_1,&uStack_24,1);
    if ((char)uVar3 != '\0') {
      piStack_40 = (int *)0x0;
      FUN_00997f30(&ppuStack_38);
      FUN_00b1fbf0();
      piVar2 = piStack_40;
      if (piStack_40 != (int *)0x0) {
        piStack_40 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      uVar3 = FUN_00998050(&ppuStack_38,(int)piStack_3c,&piStack_40,0,0x19aef76);
      if ((char)uVar3 == '\0') {
        ppuStack_38 = &PTR_FUN_013effb8;
        if (piStack_40 != (int *)0x0) {
          uVar3 = (**(code **)(*piStack_40 + 4))((void *)(piStack_40));
        }
        if (piStack_3c != (int *)0x0) {
          uVar3 = (**(code **)(*piStack_3c + 8))((void *)(piStack_3c));
        }
      }
      else {
        if (piStack_40 != (int *)0x0) {
          piVar2 = (int *)(**(code **)(*piStack_40 + 0xc))((void *)(piStack_40), 0xf074e1c8);
          if (piVar2 != (int *)0x0) {
            puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
            uVar5 = *puVar4;
            iVar1 = puVar4[1];
            piVar7 = (int *)&stack0xffffffd0;
            puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
            FUN_009574c0(piVar2,puVar4,piVar7);
            auStack_18[0] = 1;
            puVar6 = auStack_18;
            (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), puVar6,1);
            auStack_20[0] = uVar5;
            (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), auStack_20,4);
            (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this));
            (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &stack0xffffffd0,4);
            (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), unaff_EBP,(param_1 - unaff_EBP >> 1) * 2);
            if ((puVar6 != (undefined1 *)0x0) && (*(int *)(puVar6 + -4) != 0)) {
              FUN_00f47380((int)puVar6);
            }
            if (&stack0x00000000 != (undefined1 *)0x28) {
              (**(code **)(iVar1 + 4))();
            }
            uVar5 = (**(code **)(_DAT_00000004 + 8))();
            return CONCAT31((int3)((uint)uVar5 >> 8),1);
          }
          uVar3 = 0;
        }
        ppuStack_38 = &PTR_FUN_013effb8;
        if (piStack_40 != (int *)0x0) {
          uVar3 = (**(code **)(*piStack_40 + 4))((void *)(piStack_40));
        }
        if (piStack_3c != (int *)0x0) {
          uVar3 = (**(code **)(*piStack_3c + 8))((void *)(piStack_3c));
          return uVar3 & 0xffffff00;
        }
      }
      return uVar3 & 0xffffff00;
    }
    if (piStack_3c != (int *)0x0) {
      uVar3 = (**(code **)(*piStack_3c + 8))((void *)(piStack_3c));
    }
  }
  return uVar3 & 0xffffff00;
}
#undef piStack_40
#undef piStack_3c
#undef ppuStack_38
#undef iStack_34
#undef uStack_24
#undef auStack_20
#undef auStack_18

// FUN_0082c420 @ 0x0082c420 (SporeApp(V2).c:646511) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_0082c420_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffe8;
  undefined4 stack0xfffffff4;
  ushort uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
#define puStack_28 GHIDRA_FVAR(uint *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define ppuStack_20 GHIDRA_FVAR(undefined4 **, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar2 = param_1;
  param_1 = (undefined4 *)*param_1;
  iStack_1c = 4;
  ppuStack_20 = &param_1;
  uStack_24 = 0x82c443;
  (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this));
  uStack_4 = (uint)*(ushort *)(puVar2 + 1);
  uStack_24 = 2;
  puStack_28 = &uStack_4;
  (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this));
  uVar6 = 2;
  puVar5 = &stack0xfffffff4;
  (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), puVar5,2);
  iVar4 = 0;
  uStack_24 = (**(code **)(**(int **)this + 0x24))((void *)(*(int *)this), 0);
  if (*(short *)(puVar2 + 1) == 0x14) {
    (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &stack0xffffffe8,4);
  }
  uStack_24 = (**(code **)(**(int **)this + 0x24))((void *)(*(int *)this), 0);
  uVar1 = *(ushort *)((int)puVar2 + 6);
  if (uVar1 != 0) {
    iStack_1c = 0;
    do {
      uVar3 = FUN_0082b9c0(this,(int *)(puVar2[2] + iStack_1c),(int *)(uint)*(ushort *)(puVar2 + 1))
      ;
      if ((char)uVar3 == '\0') {
        return uVar3 & 0xffffff00;
      }
      iStack_1c = iStack_1c + 0x20;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)uVar1);
  }
  iVar4 = (**(code **)(**(int **)this + 0x24))((void *)(*(int *)this), 0);
  if (*(short *)(puVar2 + 1) == 0x14) {
    (**(code **)(**(int **)this + 0x28))((void *)(*(int *)this), uVar6,0);
    puStack_28 = (uint *)(iVar4 - (int)puVar5);
    (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), &puStack_28,4);
    iVar4 = (**(code **)(**(int **)this + 0x28))((void *)(*(int *)this), iVar4,0);
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}
#undef puStack_28
#undef uStack_24
#undef ppuStack_20
#undef iStack_1c
#undef uStack_4

// FUN_0082c770 @ 0x0082c770 (SporeApp(V2).c:646692) [vcall_this]
undefined4 * FUN_0082c770(void *this, int *param_1, undefined4 param_2)
{
  int iVar1;
  
  *(int **)this = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  *(undefined4 *)((int)this + 4) = param_2;
  iVar1 = (int)this + 0x20;
  *(int *)((int)this + 0x18) = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 8) = iVar1;
  *(int *)((int)this + 0x10) = (int)this + 0x220;
  *(undefined **)((int)this + 0x220) = &_Source_013ec47c;
  *(undefined4 *)((int)this + 0x224) = 0;
  FUN_006b5060((undefined4 *)((int)this + 0x228));
  *(undefined ***)((int)this + 0x23c) = &PTR_purecall_014613b0;
  FUN_00928cd0((void *)((int)this + 0x240),0,0xffffffff,(undefined1 *)0x0,(undefined *)0x0,0);
  *(undefined ***)((int)this + 0x23c) = &PTR_LAB_0141a320;
  FUN_00833790((undefined4 *)((int)this + 0x264));
  (*(code *)**(undefined4 **)((int)this + 0x264))((void *)((int)this + 0x264));
  return this;
}

// FUN_0082cd30 @ 0x0082cd30 (SporeApp(V2).c:647015) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_0082cd30_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x98);
  extern uint LAB_0082d1a4();
  undefined4 stack0xfffffffc;
  undefined4 *puVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 *unaff_EBX;
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define local_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define auStack_8c GHIDRA_FARR(ushort, [2], 0x8c)
#define uStack_88 GHIDRA_FVAR(uint, 0x88)
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define auStack_7c GHIDRA_FARR(ushort, [2], 0x7c)
#define auStack_78 GHIDRA_FARR(ushort, [2], 0x78)
#define auStack_74 GHIDRA_FARR(ushort, [2], 0x74)
#define puStack_70 GHIDRA_FVAR(undefined *, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define auStack_64 GHIDRA_FARR(ushort, [2], 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined *, 0x5c)
#define puStack_58 GHIDRA_FVAR(uint *, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define aiStack_1c GHIDRA_FARR(int, [6], 0x1c)
  
  piStack_98 = (int *)&stack0xfffffffc;
  if (param_1 == (undefined4 *)0xfffffdc4) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = param_1 + 0x90;
  }
  local_90 = puVar7;
  local_60 = puVar7;
  FUN_0082b0d0(puVar7,0);
  piVar3 = (int *)FUN_0067dcd0();
  local_28 = piVar3;
  local_38 = (int *)EA_COM_GetFactoryRegistry();
  if (piVar3 == (int *)0x0) {
LAB_0082cd7f: ;
    puVar1 = (undefined4 *)puVar7[8];
    uVar4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      piVar3 = (int *)puVar1[1];
      uVar9 = puVar1[2];
      puVar7[8] = *puVar1;
      if (((int *)puVar7[1] < piVar3) && (piVar3 < (int *)puVar7[2])) {
        puVar7[3] = piVar3;
        puVar7[4] = piVar3;
        puVar7[4] = uVar9;
        return (uint)puVar1 & 0xffffff00;
      }
      uVar4 = FUN_00928c40(puVar7,piVar3);
      puVar7[4] = uVar9;
      return uVar4 & 0xffffff00;
    }
  }
  else {
    if ((((((local_38 != (int *)0x0) &&
           (iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &local_44,4), iVar5 == 4)) &&
          (iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &uStack_34,2), iVar5 == 2)) &&
         ((iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), auStack_7c,2), iVar5 == 2 &&
          (iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), auStack_74,2), iVar5 == 2)))) &&
        ((iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), auStack_64,2), iVar5 == 2 &&
         ((iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), auStack_78,2), iVar5 == 2 &&
          (local_44 == -0x1c01c048)))))) && ((ushort)((short)uStack_34 - 1U) < 3)) {
      param_1[0x89] = uStack_34 & 0xffff;
      uStack_30 = (uint)auStack_78[0] + (uint)auStack_64[0] + (uint)auStack_74[0] +
                  (uint)auStack_7c[0];
      if (uStack_30 < 0x1771) {
        piVar3 = param_1 + 2;
        piStack_84 = piVar3;
        FUN_0082c650(piVar3,uStack_30);
        iVar5 = 0;
        if (auStack_7c[0] != 0) {
          do {
            puStack_70 = (undefined *)0x0;
            uStack_6c = 0;
            uStack_68 = 0;
            iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &puStack_70,0xc);
            if (iVar6 != 0xc) goto LAB_0082d3d4;
            puStack_58 = &uStack_88;
            uStack_88 = 0;
            puStack_5c = &DAT_0141a134;
            uStack_54 = 1;
            (**(code **)(param_1[0x99] + 0x10))((void *)(param_1 + 0x99), &puStack_5c,0x3fd,&puStack_70);
            FUN_00572660(&piStack_98,unaff_EBX);
            FUN_0082ccf0(local_90,(int *)&piStack_98);
            if (piStack_98 != (int *)0x0) {
              (**(code **)(*piStack_98 + 4))((void *)(piStack_98));
            }
            (**(code **)(param_1[0x99] + 0x14))((void *)(param_1 + 0x99));
            iVar5 = iVar5 + 1;
            piVar3 = piStack_84;
          } while (iVar5 < (int)(uint)auStack_7c[0]);
        }
        iVar5 = 0;
        if (auStack_74[0] != 0) {
          do {
            puStack_70 = (undefined *)0x0;
            uStack_6c = 0;
            uStack_68 = 0;
            iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &puStack_70,0xc);
            if (iVar6 != 0xc) goto LAB_0082d3d4;
            puStack_58 = &uStack_88;
            uStack_88 = 0;
            puStack_5c = &DAT_0141a134;
            uStack_54 = 1;
            (**(code **)(param_1[0x99] + 0x10))((void *)(param_1 + 0x99), &puStack_5c,0x3fe,&puStack_70);
            FUN_00572660(&piStack_98,unaff_EBX);
            FUN_0082ccf0(local_90,(int *)&piStack_98);
            if (piStack_98 != (int *)0x0) {
              (**(code **)(*piStack_98 + 4))((void *)(piStack_98));
            }
            (**(code **)(param_1[0x99] + 0x14))((void *)(param_1 + 0x99));
            iVar5 = iVar5 + 1;
            piVar3 = piStack_84;
          } while (iVar5 < (int)(uint)auStack_74[0]);
        }
        uVar4 = (uint)auStack_64[0];
        iVar5 = 0;
        uStack_4c = uVar4;
        if (uVar4 != 0) {
          do {
            auStack_8c[0] = auStack_8c[0] & 0xff00;
            if ((int)param_1[0x89] < 3) {
LAB_0082d1a4: ;
              puStack_70 = (undefined *)0x0;
              uStack_6c = 0;
              uStack_68 = 0;
              iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &puStack_70,0xc);
              if (iVar6 != 0xc) goto LAB_0082d3d4;
              uStack_54 = uStack_68;
              puStack_5c = puStack_70;
              puStack_58 = (uint *)0x19aef76;
              piStack_80 = (int *)0x0;
              (**(code **)(*local_28 + 0xc))((void *)(local_28), &puStack_70,&piStack_80,0,0,0,&puStack_5c);
              FUN_0082ccb0(piVar3);
              FUN_0068f5b0((void *)(param_1[3] + -4),(int)piStack_80);
              uVar4 = uStack_4c;
            }
            else {
              iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), auStack_8c,1);
              if (iVar6 != 1) goto LAB_0082d3d4;
              if ((char)auStack_8c[0] == '\x01') {
                iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &uStack_40,4);
                if (((iVar6 != 4) ||
                    (iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &uStack_3c,4), iVar6 != 4)) ||
                   (iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &uStack_88,4), iVar6 != 4))
                goto LAB_0082d3d4;
                FUN_0082cc60(aiStack_1c,uStack_88);
                iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), aiStack_1c[0],uStack_88 * 2);
                if (iVar6 != uStack_88 * 2) {
                  FUN_007a41a0(aiStack_1c);
                  goto LAB_0082d3d4;
                }
                puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"UTFWin/RLEHitMask",0);
                if (puVar7 == (undefined4 *)0x0) {
                  puVar7 = (undefined4 *)0x0;
                }
                else {
                  puVar7 = (undefined4 *)FUN_0082c190(puVar7);
                }
                uStack_24 = uStack_40;
                uStack_20 = uStack_3c;
                FUN_009574c0(puVar7,&uStack_24,aiStack_1c);
                FUN_00572660(&piStack_48,puVar7);
                FUN_0082ccf0(piStack_84,(int *)&piStack_48);
                if (piStack_48 != (int *)0x0) {
                  (**(code **)(*piStack_48 + 4))((void *)(piStack_48));
                }
                FUN_007a41a0(aiStack_1c);
                piVar3 = piStack_84;
              }
              else if ((char)auStack_8c[0] == '\0') goto LAB_0082d1a4;
            }
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)uVar4);
        }
        iVar5 = 0;
        if (auStack_78[0] != 0) {
          do {
            iVar6 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &uStack_4c,4);
            if (iVar6 != 4) goto LAB_0082d3d4;
            piStack_80 = (int *)(**(code **)(*local_38 + 0x24))((void *)(local_38), uStack_4c,0,0);
            if (piStack_80 != (int *)0x0) {
              (**(code **)*piStack_80)((void *)(piStack_80));
            }
            FUN_0082ccf0(piVar3,(int *)&piStack_80);
            if (piStack_80 != (int *)0x0) {
              (**(code **)(*piStack_80 + 4))((void *)(piStack_80));
            }
            if (*(int *)(param_1[3] + -4) == 0) goto LAB_0082d3d4;
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)(uint)auStack_78[0]);
        }
        iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &uStack_88,2);
        while ((puVar7 = local_60, iVar5 == 2 &&
               (iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), auStack_8c,2), puVar7 = local_60,
               iVar5 == 2))) {
          if ((short)uStack_88 != 0x5ff5) goto LAB_0082d3d4;
          if (auStack_8c[0] == 0xffff) {
            iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &iStack_2c,4);
            piVar3 = piStack_84;
            if ((iVar5 == 4) && (iStack_2c == 0x1c01c047)) {
              iVar5 = 0;
              iVar6 = piStack_84[1] - *piStack_84 >> 2;
              if (0 < iVar6) {
                do {
                  piVar8 = *(int **)(*piVar3 + iVar5 * 4);
                  if ((piVar8 != (int *)0x0) &&
                     (piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0xeec58382), piVar8 != (int *)0x0
                     )) {
                    (**(code **)(*piVar8 + 0x10))((void *)(piVar8), &puStack_5c);
                    if (*(code **)(puStack_5c + 0x1c) != (code *)0x0) {
                      (**(code **)(puStack_5c + 0x1c))(puStack_58);
                    }
                  }
                  iVar5 = iVar5 + 1;
                } while (iVar5 < iVar6);
              }
              uVar9 = FUN_0082aac0(&local_90);
              return CONCAT31((int3)((uint)uVar9 >> 8),1);
            }
            goto LAB_0082d3d4;
          }
          if ((uStack_30 <= auStack_8c[0]) ||
             (iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &piStack_80,2), iVar5 != 2))
          goto LAB_0082d3d4;
          if (((uint)piStack_80 & 0x8000) != 0) {
            EA_UTFWinTools_SerCollection_Append((void *)param_1[1],*(undefined4 **)(*piStack_84 + (uint)auStack_8c[0] * 4))
            ;
          }
          uVar4 = (uint)piStack_80 & 0x7fff;
          if (200 < uVar4) goto LAB_0082d3d4;
          if (uVar4 != 0) {
            piVar3 = (int *)FUN_0082b900((int *)(*piStack_84 + (uint)auStack_8c[0] * 4));
            if (piVar3 == (int *)0x0) goto LAB_0082d3d4;
            (**(code **)(*piVar3 + 0x10))((void *)(piVar3), &puStack_5c);
            iVar5 = 0;
            if (uVar4 != 0) {
              do {
                bVar2 = FUN_0082b310(param_1);
                if (!bVar2) goto LAB_0082d3d4;
                iVar5 = iVar5 + 1;
              } while (iVar5 < (int)uVar4);
            }
          }
          iVar5 = (**(code **)(*(int *)*param_1 + 0x30))((void *)(*param_1), &uStack_88,2);
        }
        goto LAB_0082cd7f;
      }
    }
LAB_0082d3d4: ;
    uVar4 = FUN_0082aac0(&local_90);
  }
  return uVar4 & 0xffffff00;
}
#undef piStack_98
#undef local_90
#undef auStack_8c
#undef uStack_88
#undef piStack_84
#undef piStack_80
#undef auStack_7c
#undef auStack_78
#undef auStack_74
#undef puStack_70
#undef uStack_6c
#undef uStack_68
#undef auStack_64
#undef local_60
#undef puStack_5c
#undef puStack_58
#undef uStack_54
#undef uStack_4c
#undef piStack_48
#undef local_44
#undef uStack_40
#undef uStack_3c
#undef local_38
#undef uStack_34
#undef uStack_30
#undef iStack_2c
#undef local_28
#undef uStack_24
#undef uStack_20
#undef aiStack_1c

// FUN_0082d480 @ 0x0082d480 (SporeApp(V2).c:647295) [code_label]
ulong * FUN_0082d480(void *this, int *param_1)
{
  extern uint LAB_0082d4c7();
  extern uint LAB_0082d61c();
  extern uint LAB_0082d66e();
  extern uint LAB_0082d6c6();
  ushort uVar1;
  wchar_t wVar2;
  int iVar3;
  wchar_t *pwVar4;
  ushort *puVar5;
  wchar_t *pwVar6;
  ulong *puVar7;
  ulong uVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  undefined *puVar13;
  ushort *puVar14;
  wchar_t *pwVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  bool bVar19;
  
  piVar17 = param_1;
  if (param_1[1] == 1) {
    puVar5 = (ushort *)param_1[2];
    puVar14 = &DAT_01402fcc;
    do {
      uVar1 = *puVar5;
      bVar19 = uVar1 < *puVar14;
      if (uVar1 != *puVar14) {
LAB_0082d4c7: ;
        iVar3 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
        goto LAB_0082d4cc;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar5[1];
      bVar19 = uVar1 < puVar14[1];
      if (uVar1 != puVar14[1]) goto LAB_0082d4c7;
      puVar5 = puVar5 + 2;
      puVar14 = puVar14 + 2;
    } while (uVar1 != 0);
    iVar3 = 0;
LAB_0082d4cc: ;
    if (iVar3 == 0) {
      pwVar4 = (wchar_t *)FUN_0082ab40((int)param_1,(ushort *)L"propid");
      puVar5 = (ushort *)FUN_0082ab40((int)piVar17,&DAT_013f36bc);
      pwVar6 = (wchar_t *)FUN_0082ab40((int)piVar17,(ushort *)L"count");
      if ((pwVar4 != (wchar_t *)0x0) && (puVar5 != (ushort *)0x0)) {
        iVar3 = _wcsicmp(pwVar4,L"Comment");
        if (iVar3 == 0) {
          return (ulong *)&DAT_0164e8a8;
        }
        puVar7 = (ulong *)FUN_0082b920((int)this);
        uVar8 = wcstoul(pwVar4,(wchar_t **)0x0,0);
        *puVar7 = uVar8;
        uVar9 = FUN_0082afe0(puVar5);
        *(short *)(puVar7 + 1) = (short)uVar9;
        if (pwVar6 == (wchar_t *)0x0) {
          uVar10 = 1;
        }
        else {
          uVar10 = wcstoul(pwVar6,(wchar_t **)0x0,0);
        }
        *(short *)((int)puVar7 + 6) = (short)uVar10;
        piVar11 = FUN_0082b060(this,uVar10 & 0xffff);
        puVar7[2] = (ulong)piVar11;
        piVar16 = (int *)*piVar17;
        if ((piVar16 == (int *)0x0) || (iVar3 = piVar17[4], piVar16[4] <= iVar3)) {
          if (*(ushort *)((int)puVar7 + 6) < 2) {
            if ((*(ushort *)((int)puVar7 + 6) != 0) &&
               (uVar9 = FUN_0082acb0(this,piVar11,puVar5,piVar17), (char)uVar9 == '\0')) {
              return (ulong *)0x0;
            }
            goto LAB_0082d748;
          }
        }
        else {
          piVar17 = (int *)0x0;
          param_1 = (int *)0x0;
          if (piVar16 != (int *)0x0) {
            iVar18 = 0;
            do {
              if (piVar16[4] <= iVar3) break;
              if ((piVar16[4] == iVar3 + 1) && (piVar16[1] == 1)) {
                if ((int)(uint)*(ushort *)((int)puVar7 + 6) <= (int)piVar17) {
                  return (ulong *)0x0;
                }
                pwVar4 = (wchar_t *)piVar16[2];
                pwVar15 = L"value";
                pwVar6 = pwVar4;
                do {
                  wVar2 = *pwVar6;
                  bVar19 = (ushort)wVar2 < (ushort)*pwVar15;
                  if (wVar2 != *pwVar15) {
LAB_0082d61c: ;
                    iVar12 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
                    goto LAB_0082d621;
                  }
                  if (wVar2 == L'\0') break;
                  wVar2 = pwVar6[1];
                  bVar19 = (ushort)wVar2 < (ushort)pwVar15[1];
                  if (wVar2 != pwVar15[1]) goto LAB_0082d61c;
                  pwVar6 = pwVar6 + 2;
                  pwVar15 = pwVar15 + 2;
                } while (wVar2 != L'\0');
                iVar12 = 0;
LAB_0082d621: ;
                if (iVar12 == 0) {
                  uVar9 = FUN_0082acb0(this,(int *)(puVar7[2] + iVar18),puVar5,piVar16);
                  bVar19 = (char)uVar9 == '\0';
                }
                else {
                  pwVar15 = L"object";
                  pwVar6 = pwVar4;
                  do {
                    wVar2 = *pwVar6;
                    bVar19 = (ushort)wVar2 < (ushort)*pwVar15;
                    if (wVar2 != *pwVar15) {
LAB_0082d66e: ;
                      iVar12 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
                      goto LAB_0082d673;
                    }
                    if (wVar2 == L'\0') break;
                    wVar2 = pwVar6[1];
                    bVar19 = (ushort)wVar2 < (ushort)pwVar15[1];
                    if (wVar2 != pwVar15[1]) goto LAB_0082d66e;
                    pwVar6 = pwVar6 + 2;
                    pwVar15 = pwVar15 + 2;
                  } while (wVar2 != L'\0');
                  iVar12 = 0;
LAB_0082d673: ;
                  if (iVar12 == 0) {
                    piVar17 = FUN_0082d910(this,piVar16);
                    *(int **)(iVar18 + 0x1c + puVar7[2]) = piVar17;
                    bVar19 = *(int *)(iVar18 + 0x1c + puVar7[2]) == 0;
                  }
                  else {
                    pwVar6 = L"struct";
                    do {
                      wVar2 = *pwVar4;
                      bVar19 = (ushort)wVar2 < (ushort)*pwVar6;
                      if (wVar2 != *pwVar6) {
LAB_0082d6c6: ;
                        iVar12 = (1 - (uint)bVar19) - (uint)(bVar19 != 0);
                        goto LAB_0082d6cb;
                      }
                      if (wVar2 == L'\0') break;
                      wVar2 = pwVar4[1];
                      bVar19 = (ushort)wVar2 < (ushort)pwVar6[1];
                      if (wVar2 != pwVar6[1]) goto LAB_0082d6c6;
                      pwVar4 = pwVar4 + 2;
                      pwVar6 = pwVar6 + 2;
                    } while (wVar2 != L'\0');
                    iVar12 = 0;
LAB_0082d6cb: ;
                    if (iVar12 != 0) {
                      return (ulong *)0x0;
                    }
                    puVar13 = FUN_0082d7b0(this,piVar16);
                    *(undefined **)(iVar18 + 0x18 + puVar7[2]) = puVar13;
                    bVar19 = *(int *)(iVar18 + 0x18 + puVar7[2]) == 0;
                  }
                }
                if (bVar19) {
                  return (ulong *)0x0;
                }
                piVar17 = (int *)((int)param_1 + 1);
                iVar18 = iVar18 + 0x20;
                param_1 = piVar17;
              }
              piVar16 = (int *)*piVar16;
            } while (piVar16 != (int *)0x0);
          }
          if (piVar17 == (int *)(uint)*(ushort *)((int)puVar7 + 6)) {
LAB_0082d748: ;
            uVar10 = (uint)*(ushort *)((int)puVar7 + 6);
            if (uVar10 != 0) {
              iVar3 = 0;
              do {
                piVar17 = *(int **)((int)this + 0x68);
                param_1 = (int *)(puVar7[2] + iVar3);
                if (piVar17 < *(int **)((int)this + 0x6c)) {
                  *(int **)((int)this + 0x68) = piVar17 + 1;
                  if (piVar17 != (int *)0x0) {
                    *piVar17 = (int)param_1;
                  }
                }
                else {
                  FUN_00820bb0((void *)((int)this + 100),piVar17,&param_1);
                }
                iVar3 = iVar3 + 0x20;
                uVar10 = uVar10 - 1;
              } while (uVar10 != 0);
            }
            return puVar7;
          }
        }
      }
      return (ulong *)0x0;
    }
  }
  return (ulong *)0x0;
}

// FUN_0082d7b0 @ 0x0082d7b0 (SporeApp(V2).c:647502) [ci_lift, frame, regvars, stackref]
undefined * FUN_0082d7b0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x120);
  undefined4 stack0x00000000;
  int *piVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_11c GHIDRA_FVAR(ulong *, 0x11c)
#define local_118 GHIDRA_FVAR(undefined4 *, 0x118)
#define local_114 GHIDRA_FVAR(undefined4 *, 0x114)
#define local_100 GHIDRA_FARR(undefined4, [64], 0x100)
  
  piVar1 = (int *)*param_1;
  iVar5 = param_1[4];
  puVar6 = local_100;
  local_118 = local_100;
  local_114 = local_100;
  do {
    if (piVar1 == (int *)0x0) {
      if ((local_118 != (undefined4 *)0x0) && (local_118 != local_100)) {
        FUN_00f47380((int)local_118);
        return (undefined *)0x0;
      }
      return (undefined *)0x0;
    }
    if (piVar1[4] <= iVar5) {
      if (local_118 != puVar6) {
        iVar5 = 1;
        iVar7 = (int)puVar6 - (int)local_118 >> 2;
        if (1 < iVar7) {
          do {
            iVar3 = iVar5 + -1;
            puVar6 = local_118 + iVar5;
            iVar5 = iVar5 + 1;
            *(undefined4 *)(local_118[iVar3] + 0xc) = *puVar6;
          } while (iVar5 < iVar7);
        }
        puVar2 = (undefined *)*local_118;
        if (local_118 != local_100) {
          FUN_00f47380((int)local_118);
        }
        return puVar2;
      }
      if ((local_118 != (undefined4 *)0x0) && (local_118 != local_100)) {
        FUN_00f47380((int)local_118);
      }
      return &DAT_0164e8b8;
    }
    puVar4 = local_114;
    if ((piVar1[4] == iVar5 + 1) && (piVar1[1] == 1)) {
      local_11c = FUN_0082d480(this,piVar1);
      if (local_11c == (ulong *)0x0) {
        if (local_118 == (undefined4 *)0x0) {
          return (undefined *)0x0;
        }
        if (local_118 == local_100) {
          return (undefined *)0x0;
        }
        FUN_00f47380((int)local_118);
        return (undefined *)0x0;
      }
      puVar6 = local_114;
      puVar4 = local_114;
      if ((short)local_11c[1] != 0) {
        if (local_114 < &stack0x00000000) {
          puVar6 = local_114 + 1;
          puVar4 = puVar6;
          if (local_114 != (undefined4 *)0x0) {
            *local_114 = local_11c;
          }
        }
        else {
          FUN_0082f170(&local_118,local_114,&local_11c);
          puVar6 = local_114;
          puVar4 = local_114;
        }
      }
    }
    local_114 = puVar4;
    piVar1 = (int *)*piVar1;
  } while( true );
}
#undef local_11c
#undef local_118
#undef local_114
#undef local_100

// FUN_0082d910 @ 0x0082d910 (SporeApp(V2).c:647590) [code_label]
int * FUN_0082d910(void *this, int *param_1)
{
  extern uint LAB_0082d956();
  wchar_t wVar1;
  undefined4 *puVar2;
  int *piVar3;
  wchar_t *pwVar4;
  int iVar5;
  int *piVar6;
  undefined *puVar7;
  wchar_t *pwVar8;
  bool bVar9;
  
  piVar3 = param_1;
  if (param_1[1] == 1) {
    pwVar4 = (wchar_t *)param_1[2];
    pwVar8 = L"object";
    do {
      wVar1 = *pwVar4;
      bVar9 = (ushort)wVar1 < (ushort)*pwVar8;
      if (wVar1 != *pwVar8) {
LAB_0082d956: ;
        iVar5 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
        goto LAB_0082d95b;
      }
      if (wVar1 == L'\0') break;
      wVar1 = pwVar4[1];
      bVar9 = (ushort)wVar1 < (ushort)pwVar8[1];
      if (wVar1 != pwVar8[1]) goto LAB_0082d956;
      pwVar4 = pwVar4 + 2;
      pwVar8 = pwVar8 + 2;
    } while (wVar1 != L'\0');
    iVar5 = 0;
LAB_0082d95b: ;
    if (iVar5 == 0) {
      piVar6 = (int *)FUN_0082b970((int)this);
      param_1 = piVar6;
      iVar5 = FUN_0082ab40((int)piVar3,(ushort *)L"clsid");
      *piVar6 = iVar5;
      iVar5 = FUN_0082ab40((int)piVar3,(ushort *)&_Str2_013f3858);
      piVar6[1] = iVar5;
      if (*piVar6 == 0) {
        return (int *)0x0;
      }
      puVar7 = FUN_0082d7b0(this,piVar3);
      piVar6[2] = (int)puVar7;
      puVar2 = *(undefined4 **)((int)this + 0x54);
      if (puVar2 < *(undefined4 **)((int)this + 0x58)) {
        *(undefined4 **)((int)this + 0x54) = puVar2 + 1;
        param_1 = piVar6;
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = piVar6;
          return piVar6;
        }
      }
      else {
        FUN_00820bb0((void *)((int)this + 0x50),puVar2,&param_1);
      }
      return param_1;
    }
  }
  return (int *)0x0;
}

// FUN_0082dc00 @ 0x0082dc00 (SporeApp(V2).c:647731) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_0082dc00_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0082dc4b();
  extern uint LAB_0082dcbd();
  extern uint LAB_0082dd00();
  undefined4 stack0xffffffc4;
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffdc;
  wchar_t wVar1;
  int **ppiVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  uint in_EAX;
  wchar_t *pwVar6;
  int iVar7;
  undefined4 uVar8;
  ulong *puVar9;
  int *piVar10;
  uint *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  ushort *puVar14;
  wchar_t *pwVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint *puVar18;
  int *piVar19;
  uint uVar20;
  bool bVar21;
#define puStack_50 GHIDRA_FVAR(undefined1 *, 0x50)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define puStack_48 GHIDRA_FVAR(uint *, 0x48)
#define puStack_44 GHIDRA_FVAR(uint *, 0x44)
#define ppiStack_40 GHIDRA_FVAR(int **, 0x40)
#define uStack_20 GHIDRA_FVAR(ushort, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(ulong, 0xc)
#define local_8 GHIDRA_FVAR(ulong, 0x8)
#define local_4 GHIDRA_FVAR(ulong, 0x4)
  
  piVar10 = (int *)param_1[1];
  do {
    if ((piVar10 == (int *)0x0) || (in_EAX = piVar10[1], in_EAX == 0)) {
      return in_EAX & 0xffffff00;
    }
    if (in_EAX == 1) {
      pwVar6 = (wchar_t *)piVar10[2];
      pwVar15 = L"graph";
      do {
        wVar1 = *pwVar6;
        bVar21 = (ushort)wVar1 < (ushort)*pwVar15;
        if (wVar1 != *pwVar15) {
LAB_0082dc4b: ;
          in_EAX = (1 - (uint)bVar21) - (uint)(bVar21 != 0);
          goto LAB_0082dc50;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar6[1];
        bVar21 = (ushort)wVar1 < (ushort)pwVar15[1];
        if (wVar1 != pwVar15[1]) goto LAB_0082dc4b;
        pwVar6 = pwVar6 + 2;
        pwVar15 = pwVar15 + 2;
      } while (wVar1 != L'\0');
      in_EAX = 0;
LAB_0082dc50: ;
      if (in_EAX == 0) {
        piVar19 = (int *)*piVar10;
        if (piVar19 == (int *)0x0) goto LAB_0082dd00;
        break;
      }
    }
    piVar10 = (int *)*piVar10;
  } while( true );
  do {
    if (piVar19[1] == 0) break;
    if (piVar19[4] <= piVar10[4]) break;
    if ((piVar19[1] == 1) && (piVar19[4] == piVar10[4] + 1)) {
      pwVar6 = (wchar_t *)piVar19[2];
      pwVar15 = L"object";
      do {
        wVar1 = *pwVar6;
        bVar21 = (ushort)wVar1 < (ushort)*pwVar15;
        if (wVar1 != *pwVar15) {
LAB_0082dcbd: ;
          iVar7 = (1 - (uint)bVar21) - (uint)(bVar21 != 0);
          goto LAB_0082dcc2;
        }
        if (wVar1 == L'\0') break;
        wVar1 = pwVar6[1];
        bVar21 = (ushort)wVar1 < (ushort)pwVar15[1];
        if (wVar1 != pwVar15[1]) goto LAB_0082dcbd;
        pwVar6 = pwVar6 + 2;
        pwVar15 = pwVar15 + 2;
      } while (wVar1 != L'\0');
      iVar7 = 0;
LAB_0082dcc2: ;
      if (iVar7 == 0) {
        local_14 = FUN_0082d910(param_1,piVar19);
        puVar11 = (uint *)0x0;
        if (local_14 == (int *)0x0) return (uint)puVar11 & 0xffffff00;
        local_10 = local_10 & 0xffffff00;
        ppiStack_40 = (int **)0x82dcf6;
        FUN_0082c6e0(param_1 + 0xd,&local_c,(uint *)&local_14);
      }
    }
    piVar19 = (int *)*piVar19;
  } while (piVar19 != (int *)0x0);
LAB_0082dd00: ;
  iVar7 = (int)(param_1[0x1a] - param_1[0x19]) >> 2;
  local_14 = (int *)0x0;
  local_18 = iVar7;
  if (0 < iVar7) {
    do {
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      uVar20 = *(uint *)(param_1[0x19] + (int)local_14 * 4);
      local_1c = uVar20;
      if ((*(int *)(uVar20 + 0xc) == 0) ||
         (uVar8 = FUN_008de0c0(*(wchar_t **)(uVar20 + 0xc),&local_c), (char)uVar8 == '\0')) {
        if ((*(int *)(uVar20 + 8) != 0) &&
           (uVar8 = FUN_008de0c0(*(wchar_t **)(uVar20 + 8),&local_c), (char)uVar8 != '\0')) {
          puVar16 = param_1 + 0x1e;
          goto LAB_0082dda6;
        }
        if ((*(int *)(uVar20 + 0x10) != 0) &&
           (uVar8 = FUN_008de0c0(*(wchar_t **)(uVar20 + 0x10),&local_c), (char)uVar8 != '\0')) {
          puVar16 = param_1 + 0x2c;
          goto LAB_0082dda6;
        }
      }
      else {
        puVar16 = param_1 + 0x25;
LAB_0082dda6: ;
        uVar5 = local_4;
        uVar4 = local_8;
        uVar3 = local_c;
        puVar9 = (ulong *)FUN_0082dae0(puVar16,&local_1c);
        *puVar9 = uVar3;
        puVar9[1] = uVar4;
        puVar9[2] = uVar5;
        puVar9[3] = 0;
        iVar7 = local_18;
      }
      local_14 = (int *)((int)local_14 + 1);
    } while ((int)local_14 < iVar7);
  }
  iVar7 = 0;
  piVar10 = (int *)param_1[0x20];
  uVar20 = 0;
  local_10 = 0;
  local_18 = 0;
  local_1c = 0;
  local_14 = (int *)0x0;
  while (piVar10 != param_1 + 0x1f) {
    piVar10[8] = uVar20;
    piVar10 = eastl_RBTreeIncrement(piVar10);
    iVar7 = iVar7 + 1;
    uVar20 = uVar20 + 1;
  }
  piVar10 = (int *)param_1[0x27];
  local_10 = iVar7;
  while (piVar10 != param_1 + 0x26) {
    piVar10[8] = uVar20;
    piVar10 = eastl_RBTreeIncrement(piVar10);
    local_18 = local_18 + 1;
    uVar20 = uVar20 + 1;
  }
  puVar11 = (uint *)param_1[0x2e];
  while (puVar11 != param_1 + 0x2d) {
    puVar11[8] = uVar20;
    puVar11 = (uint *)eastl_RBTreeIncrement((int *)puVar11);
    local_1c = local_1c + 1;
    uVar20 = uVar20 + 1;
  }
  puVar18 = (uint *)param_1[0x14];
  if (puVar18 != (uint *)param_1[0x15]) {
    do {
      puVar11 = (uint *)FUN_0082db80(param_1 + 0x3a,puVar18);
      *puVar11 = uVar20;
      puVar11 = (uint *)0x0;
      if (*(wchar_t **)(*puVar18 + 4) != (wchar_t *)0x0) {
        ppiStack_40 = (int **)0x82de93;
        local_c = wcstoul(*(wchar_t **)(*puVar18 + 4),(wchar_t **)0x0,0);
        puVar11 = (uint *)0x0;
        if (local_c != 0) {
          puVar11 = (uint *)FUN_0082db80(param_1 + 0x33,&local_c);
          *puVar11 = *puVar18;
        }
      }
      local_14 = (int *)((int)local_14 + 1);
      puVar18 = puVar18 + 1;
      uVar20 = uVar20 + 1;
    } while (puVar18 != (uint *)param_1[0x15]);
  }
  if (6000 < (int)uVar20) {
    return (uint)puVar11 & 0xffffff00;
  }
  local_c = 0xe3fe3fb8;
  (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1));
  local_14 = (int *)0x3;
  ppiStack_40 = &local_14;
  puStack_44 = (uint *)0x82defc;
  (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1));
  local_1c = (uint)uStack_20;
  puStack_44 = (uint *)0x2;
  puStack_48 = &local_1c;
  uStack_4c = 0x82df15;
  (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1));
  uStack_4c = 2;
  puStack_50 = &stack0xffffffdc;
  (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1));
  (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &stack0xffffffd4,2);
  (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &stack0xffffffcc,2);
  for (piVar10 = (int *)param_1[0x20]; piVar10 != param_1 + 0x1f; piVar10 = eastl_RBTreeIncrement(piVar10)) {
    (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), piVar10 + 5,0xc);
  }
  for (piVar10 = (int *)param_1[0x27]; piVar10 != param_1 + 0x26; piVar10 = eastl_RBTreeIncrement(piVar10)) {
    (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), piVar10 + 5,0xc);
  }
  piVar10 = (int *)param_1[0x2e];
  do {
    if (piVar10 == param_1 + 0x2d) {
      puVar16 = (undefined4 *)param_1[0x14];
      if (puVar16 != (undefined4 *)param_1[0x15]) {
        do {
          wcstoul(*(wchar_t **)*puVar16,(wchar_t **)0x0,0);
          (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &stack0xffffffc4,4);
          puVar16 = puVar16 + 1;
        } while (puVar16 != (undefined4 *)param_1[0x15]);
      }
      puStack_44 = (uint *)param_1[0x14];
      if (puStack_44 != (uint *)param_1[0x15]) {
        do {
          ppiVar2 = (int **)*puStack_44;
          uVar20 = 0;
          if (((ppiVar2[2] != (int *)0x0) && (piVar10 = ppiVar2[2], (short)piVar10[1] != 0)) &&
             (piVar10 != (int *)0x0)) {
            uVar20 = 0;
            do {
              piVar10 = (int *)piVar10[3];
              uVar20 = uVar20 + 1;
            } while (piVar10 != (int *)0x0);
          }
          uVar17 = uVar20 & 0xffff;
          puVar16 = param_1 + 0xe;
          puVar12 = (undefined4 *)param_1[0x10];
          if ((undefined4 *)param_1[0x10] != (undefined4 *)0x0) {
            do {
              if ((int **)puVar12[4] < ppiVar2) {
                puVar13 = (undefined4 *)*puVar12;
              }
              else {
                puVar13 = (undefined4 *)puVar12[1];
                puVar16 = puVar12;
              }
              puVar12 = puVar13;
            } while (puVar13 != (undefined4 *)0x0);
            if ((puVar16 != param_1 + 0xe) && ((int **)puVar16[4] <= ppiVar2)) {
              uVar17 = uVar20 & 0xffff | 0x8000;
            }
          }
          ppiStack_40 = ppiVar2;
          (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &stack0xffffffc4,2);
          puVar14 = (ushort *)FUN_0082db80(param_1 + 0x3a,(uint *)&puStack_48);
          puStack_50 = (undefined1 *)(uint)*puVar14;
          (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &puStack_50,2);
          uStack_4c = uVar17;
          (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &uStack_4c,2);
          if (uVar20 != 0) {
            for (piVar10 = ppiVar2[2]; piVar10 != (int *)0x0; piVar10 = (int *)piVar10[3]) {
              FUN_0082c420(param_1,piVar10);
            }
          }
          puStack_44 = puStack_44 + 1;
        } while (puStack_44 != (uint *)param_1[0x15]);
      }
      (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &stack0xffffffc4,2);
      puStack_44 = (uint *)0xffff;
      (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &puStack_44,2);
      uStack_4c = 0x1c01c047;
      uVar20 = (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &uStack_4c,4);
      return uVar20;
    }
    if (DAT_01544db0 == '\0') {
      puStack_50 = (undefined1 *)((uint)puStack_50 & 0xffffff00);
      (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &puStack_50,1);
      (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &puStack_44,0xc);
    }
    else {
      puVar11 = (uint *)FUN_0082c210(param_1,(int)&stack0xffffffc4);
      if ((char)puVar11 == '\0') return (uint)puVar11 & 0xffffff00;
    }
    piVar10 = eastl_RBTreeIncrement(piVar10);
  } while( true );
}
#undef puStack_50
#undef uStack_4c
#undef puStack_48
#undef puStack_44
#undef ppiStack_40
#undef uStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
