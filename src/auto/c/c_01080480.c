/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01080480 @ 0x01080480 (SporeApp(V2).c:1988823)
void FUN_01080480(void)
{
  TlsSetValue(DAT_016e42b0,(LPVOID)0x0);
  TlsSetValue(DAT_016e42a0,(LPVOID)0x0);
  TlsSetValue(DAT_016e42ac,(LPVOID)0x0);
  TlsSetValue(DAT_016e42a4,(LPVOID)0x0);
  TlsSetValue(DAT_016e42a8,(LPVOID)0x0);
  return;
}

// FUN_010804c0 @ 0x010804c0 (SporeApp(V2).c:1988836) [global_type_by_use, vcall_this]
void FUN_010804c0(void)
{
  LPVOID pvVar1;
  
  pvVar1 = TlsGetValue(DAT_016e42a0);
  if (pvVar1 != (LPVOID)0x0) {
    pvVar1 = TlsGetValue(DAT_016e42b0);
    if (pvVar1 != (LPVOID)0x0) {
      pvVar1 = TlsGetValue(DAT_016e42a0);
      (**(code **)(*DAT_016e4178 + 4))((void *)(DAT_016e4178), pvVar1);
    }
  }
  TlsSetValue(DAT_016e42b0,(LPVOID)0x0);
  TlsSetValue(DAT_016e42a0,(LPVOID)0x0);
  TlsSetValue(DAT_016e42ac,(LPVOID)0x0);
  TlsSetValue(DAT_016e42a4,(LPVOID)0x0);
  TlsSetValue(DAT_016e42a8,(LPVOID)0x0);
  return;
}

// FUN_01080540 @ 0x01080540 (SporeApp(V2).c:1988859)
void FUN_01080540(int param_1)
{
  int iVar1;
  uint _Size;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar3 = 0;
  if (iVar1 < 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    return;
  }
  _Size = *(int *)(param_1 + 0x10) - iVar1;
  if (*(int *)(param_1 + 0x20) < (int)_Size) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
    return;
  }
  if (0 < iVar1) {
    uVar2 = _Size & 0x800001ff;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffe00) + 1;
    }
    if (uVar2 != 0) {
      iVar3 = 0x200 - uVar2;
    }
    memmove((void *)(*(int *)(param_1 + 0xc) + iVar3),(void *)(iVar1 + *(int *)(param_1 + 0xc)),
            _Size);
    iVar1 = ((uint)(uVar2 != 0) + ((int)(_Size + ((int)_Size >> 0x1f & 0x1ffU)) >> 9)) * 0x200;
    *(int *)(param_1 + 0x1c) = iVar3;
    *(int *)(param_1 + 0x10) = iVar1;
    *(int *)(param_1 + 0x14) = iVar1;
  }
  return;
}

// FUN_01080650 @ 0x01080650 (SporeApp(V2).c:1988902) [vcall_this]
uint FUN_01080650(void *this, undefined4 *param_1, uint param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)((int)this + 0x10);
  uVar3 = *(int *)((int)this + 0x14) - iVar1;
  uVar2 = param_2;
  if ((int)uVar3 < (int)param_2) {
    do {
      memCpy(param_1,(undefined4 *)(*(int *)((int)this + 0xc) + iVar1),uVar3);
      *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + uVar3;
      param_1 = (undefined4 *)((int)param_1 + uVar3);
      uVar2 = uVar2 - uVar3;
      iVar1 = (**(code **)(*(int *)this + 0x2c))((void *)(this));
      if (iVar1 != 0) {
        return param_2 - uVar2;
      }
      iVar1 = *(int *)((int)this + 0x10);
      uVar3 = *(int *)((int)this + 0x14) - iVar1;
    } while ((int)uVar3 < (int)uVar2);
  }
  memCpy(param_1,(undefined4 *)(*(int *)((int)this + 0xc) + *(int *)((int)this + 0x10)),uVar2)
  ;
  *(uint *)((int)this + 0x10) = *(int *)((int)this + 0x10) + uVar2;
  return param_2;
}

// hkBufferedStreamReader_skip @ 0x010806e0 (SporeApp(V2).c:1988934) [vcall_this]
int hkBufferedStreamReader_skip(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0x14) - *(int *)((int)this + 0x10);
  iVar2 = param_1;
  if (iVar1 < param_1) {
    do {
      iVar2 = iVar2 - iVar1;
      iVar1 = (**(code **)(*(int *)this + 0x2c))((void *)(this));
      if (iVar1 != 0) {
        return param_1 - iVar2;
      }
      iVar1 = *(int *)((int)this + 0x14) - *(int *)((int)this + 0x10);
    } while (iVar1 < iVar2);
  }
  *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + iVar2;
  return param_1;
}

// hkBufferedStreamReader_tell @ 0x01080810 (SporeApp(V2).c:1988958) [vcall_this]
int hkBufferedStreamReader_tell(int param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x28))((void *)(*(int *)(param_1 + 8)));
  if (-1 < iVar1) {
    return (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x14)) + iVar1;
  }
  return -1;
}

// FUN_01080830 @ 0x01080830 (SporeApp(V2).c:1988972) [global_type_by_use, vcall_this]
undefined4 * FUN_01080830(void *this, undefined4 param_1, undefined4 param_2)
{
  short *psVar1;
  undefined4 uVar2;
  
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_0149d264;
  *(undefined4 *)((int)this + 8) = param_1;
  uVar2 = (**(code **)(*DAT_016e4178 + 8))((void *)(DAT_016e4178), 0x40,param_2,0x17);
  *(undefined4 *)((int)this + 0xc) = uVar2;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = param_2;
  *(undefined4 *)((int)this + 0x1c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x20) = 0xffffffff;
  if (*(short *)(*(int *)((int)this + 8) + 4) != 0) {
    psVar1 = (short *)(*(int *)((int)this + 8) + 6);
    *psVar1 = *psVar1 + 1;
  }
  return this;
}

// FUN_01080890 @ 0x01080890 (SporeApp(V2).c:1988997) [ci_lift, global_type_by_use, regvars, vcall_this]
undefined4 * FUN_01080890_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  byte unaff_retaddr;
  
  puVar1 = (undefined4 *)param_1[2];
  *param_1 = &PTR_FUN_0149d264;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  (**(code **)(*DAT_016e4178 + 0xc))((void *)(DAT_016e4178), param_1[3]);
  *param_1 = &PTR_FUN_013ef094;
  if ((unaff_retaddr & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), param_1,*(undefined2 *)(param_1 + 1),0x17);
  }
  return param_1;
}

// FUN_01080950 @ 0x01080950 (SporeApp(V2).c:1989020) [vcall_this]
int FUN_01080950(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 8) == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x10);
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0xc))
                        ((void *)(*(int *)(param_1 + 8)), *(int *)(param_1 + 0xc) + iVar3,iVar1 - iVar3);
      iVar3 = iVar3 + iVar2;
      if (iVar2 == 0) {
        return iVar3;
      }
    } while (iVar3 < iVar1);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return iVar3;
}

// FUN_010809a0 @ 0x010809a0 (SporeApp(V2).c:1989048) [code_label, vcall_this]
uint FUN_010809a0(void *this, undefined4 *param_1, uint param_2)
{
  extern uint LAB_01080a16();
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = *(int *)((int)this + 0x14) - *(int *)((int)this + 0x10);
  uVar3 = param_2;
  if ((int)uVar4 < (int)param_2) {
    do {
      memCpy((undefined4 *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0xc)),param_1,
                   uVar4);
      param_1 = (undefined4 *)((int)param_1 + uVar4);
      iVar2 = *(int *)((int)this + 0x10) + uVar4;
      uVar3 = uVar3 - uVar4;
      iVar5 = 0;
      *(int *)((int)this + 0x10) = iVar2;
      if (*(int *)((int)this + 8) != 0) {
        if (0 < iVar2) {
          do {
            iVar1 = (**(code **)(**(int **)((int)this + 8) + 0xc))
                              ((void *)(*(int *)((int)this + 8)), *(int *)((int)this + 0xc) + iVar5,iVar2 - iVar5);
            iVar5 = iVar5 + iVar1;
            if (iVar1 == 0) goto LAB_01080a16;
          } while (iVar5 < iVar2);
        }
        *(undefined4 *)((int)this + 0x10) = 0;
      }
LAB_01080a16: ;
      if (iVar5 != iVar2) {
        return param_2 - uVar3;
      }
      uVar4 = *(int *)((int)this + 0x14) - *(int *)((int)this + 0x10);
    } while ((int)uVar4 < (int)uVar3);
  }
  memCpy((undefined4 *)(*(int *)((int)this + 0xc) + *(int *)((int)this + 0x10)),param_1,uVar3)
  ;
  *(uint *)((int)this + 0x10) = *(int *)((int)this + 0x10) + uVar3;
  return param_2;
}

// FUN_01080a60 @ 0x01080a60 (SporeApp(V2).c:1989094) [vcall_this]
void FUN_01080a60(int param_1)
{
  FUN_01080950(param_1);
  if (*(int **)(param_1 + 8) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x01080a74. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 8) + 0x10))((void *)(*(int *)(param_1 + 8)));
    return;
  }
  return;
}

// FUN_01080ae0 @ 0x01080ae0 (SporeApp(V2).c:1989109) [vcall_this]
uint FUN_01080ae0(void *this, int param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)((int)this + 8) != 0) {
    FUN_01080950((int)this);
                    // WARNING: Could not recover jumptable at 0x01080af5. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar2 = (**(code **)(**(int **)((int)this + 8) + 0x18))((void *)(*(int *)((int)this + 8)));
    return uVar2;
  }
  iVar3 = param_1;
  if (param_2 != 0) {
    if (param_2 == 1) {
      iVar3 = *(int *)((int)this + 0x10) + param_1;
    }
    else {
      iVar3 = -1;
      if (param_2 == 2) {
        iVar3 = *(int *)((int)this + 0x10) - param_1;
      }
    }
  }
  if (-1 < iVar3) {
    iVar1 = *(int *)((int)this + 0x14);
    iVar4 = iVar3;
    if (iVar1 < iVar3) {
      iVar4 = iVar1;
    }
    *(int *)((int)this + 0x10) = iVar4;
    return (uint)(iVar1 < iVar3);
  }
  *(undefined4 *)((int)this + 0x10) = 0;
  return 1;
}

// FUN_01080b50 @ 0x01080b50 (SporeApp(V2).c:1989151) [vcall_this]
int FUN_01080b50(int param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x1c))((void *)(*(int *)(param_1 + 8)));
  if (-1 < iVar1) {
    return *(int *)(param_1 + 0x10) + iVar1;
  }
  return -1;
}

// FUN_01080b70 @ 0x01080b70 (SporeApp(V2).c:1989165)
undefined4 * FUN_01080b70(void *this, undefined4 *param_1, uint param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  uint uVar1;
  
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_0149d294;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 **)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 0;
  uVar1 = param_2 - 1;
  if (param_3 == '\0') {
    uVar1 = param_2;
  }
  *(uint *)((int)this + 0x14) = uVar1;
  *(undefined1 *)((int)this + 0x18) = 0;
  if (param_3 != '\0') {
    FUN_0107f470(param_1,0,param_2);
  }
  return this;
}

// FUN_01080bd0 @ 0x01080bd0 (SporeApp(V2).c:1989189) [ci_lift, global_type_by_use, vcall_this, vcall_unknown_this]
void FUN_01080bd0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_0149d294;
  FUN_01080950((int)param_1);
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 0x10))();
  }
  puVar1 = (undefined4 *)param_1[2];
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  if (*(char *)(param_1 + 6) != '\0') {
    (**(code **)(*DAT_016e4178 + 0xc))((void *)(DAT_016e4178), param_1[3]);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_01080c30 @ 0x01080c30 (SporeApp(V2).c:1989214) [global_type_by_use, vcall_this]
undefined4 * FUN_01080c30(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined ***)this = &PTR_FUN_0149d294;
  *(undefined1 *)((int)this + 0x18) = 1;
  iVar1 = *(int *)((int)this + 8);
  if ((iVar1 != 0) && (*(short *)(iVar1 + 4) != 0)) {
    *(short *)(iVar1 + 6) = *(short *)(iVar1 + 6) + 1;
  }
  uVar2 = (**(code **)(*DAT_016e4178 + 8))((void *)(DAT_016e4178), 0x40,param_2,0x17);
  *(undefined4 *)((int)this + 0x14) = param_2;
  *(undefined4 *)((int)this + 0xc) = uVar2;
  *(undefined4 *)((int)this + 0x10) = 0;
  return this;
}

// FUN_01080c90 @ 0x01080c90 (SporeApp(V2).c:1989237) [global_type_by_use, vcall_this]
undefined4 * FUN_01080c90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01080bd0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x17);
  }
  return this;
}

// hkThread_getThreadId @ 0x01080cc0 (SporeApp(V2).c:1989249) [ci_lift, ret_tailcall, unknown_ret]
undefined4 hkThread_getThreadId_ghidra(void)
{
  return (undefined4)GetCurrentThreadId();
  return GHIDRA_UNKNOWN_RET;
}

// getCstyleArraySize @ 0x01080cd0 (SporeApp(V2).c:1989258)
int getCstyleArraySize(int param_1)
{
  return (int)*(short *)(param_1 + 0xe);
}

// FUN_01080ce0 @ 0x01080ce0 (SporeApp(V2).c:1989266)
int FUN_01080ce0(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = -1;
  switch((uint)*(byte *)(param_1 + 0xc)) {
  case 1: ;
  case 2: ;
  case 3: ;
  case 4: ;
  case 5: ;
  case 6: ;
  case 7: ;
  case 8: ;
  case 9: ;
  case 10: ;
  case 0xb: ;
  case 0xc: ;
  case 0xd: ;
  case 0xe: ;
  case 0xf: ;
  case 0x10: ;
  case 0x11: ;
  case 0x12: ;
  case 0x14: ;
  case 0x15: ;
  case 0x16: ;
  case 0x1a: ;
  case 0x1b: ;
  case 0x1c: ;
    iVar1 = (int)*(short *)(param_1 + 0xe);
    if (*(short *)(param_1 + 0xe) == 0) {
      iVar1 = 1;
    }
    return *(short *)(&DAT_0149d2c0 + (uint)*(byte *)(param_1 + 0xc) * 0xc) * iVar1;
  case 0x13: ;
    return (int)*(short *)(&DAT_0149d2c0 + (uint)*(byte *)(param_1 + 0xd) * 0xc);
  case 0x18: ;
    iVar1 = (int)*(short *)(param_1 + 0xe);
    if (*(short *)(param_1 + 0xe) == 0) {
      iVar1 = 1;
    }
    iVar1 = (uint)*(ushort *)(param_1 + 0x10) * iVar1;
    return (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
  case 0x19: ;
    iVar2 = (int)*(short *)(param_1 + 0xe);
    if (*(short *)(param_1 + 0xe) == 0) {
      iVar2 = 1;
    }
    iVar1 = rw_movie_BufferedWriter_GetBuffer(*(int *)(param_1 + 4));
    iVar1 = iVar1 * iVar2;
  }
  return iVar1;
}

// FUN_01080db0 @ 0x01080db0 (SporeApp(V2).c:1989325)
uint FUN_01080db0(int param_1)
{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  bVar1 = *(byte *)(param_1 + 0xc);
  if (bVar1 == 0x18) {
    return (uint)(*(ushort *)(param_1 + 0x10) >> 3);
  }
  if (bVar1 == 0x13) {
    return (int)*(short *)(&DAT_0149d2c2 + (uint)*(byte *)(param_1 + 0xd) * 0xc);
  }
  if (bVar1 == 0x19) {
    uVar4 = 1;
    iVar5 = 0;
    iVar2 = FUN_01080330(*(int *)(param_1 + 4));
    if (0 < iVar2) {
      do {
        iVar2 = FUN_01080350(*(void **)(param_1 + 4),iVar5);
        uVar3 = FUN_01080db0(iVar2);
        if ((int)uVar4 < (int)uVar3) {
          iVar2 = FUN_01080350(*(void **)(param_1 + 4),iVar5);
          uVar4 = FUN_01080db0(iVar2);
        }
        iVar5 = iVar5 + 1;
        iVar2 = FUN_01080330(*(int *)(param_1 + 4));
      } while (iVar5 < iVar2);
    }
    return uVar4;
  }
  return (int)*(short *)(&DAT_0149d2c2 + (uint)bVar1 * 0xc);
}

// hkMath_equal @ 0x01080e40 (SporeApp(V2).c:1989364)
void hkMath_equal(undefined1 *param_1, double param_2_, double param_3_, double param_4_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  if (ABS(param_2 - param_3) < param_4) {
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}

// FUN_01080e70 @ 0x01080e70 (SporeApp(V2).c:1989377)
void FUN_01080e70(void *this, undefined4 *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  setTranspose(this,param_1);
  fVar1 = -(float)param_1[0xc];
  fVar3 = -(float)param_1[0xd];
  fVar2 = -(float)param_1[0xe];
  *(float *)((int)this + 0x30) =
       fVar1 * *(float *)this +
       fVar3 * *(float *)((int)this + 0x10) + fVar2 * *(float *)((int)this + 0x20);
  *(float *)((int)this + 0x34) =
       fVar1 * *(float *)((int)this + 4) +
       fVar3 * *(float *)((int)this + 0x14) + fVar2 * *(float *)((int)this + 0x24);
  *(float *)((int)this + 0x38) =
       fVar1 * *(float *)((int)this + 8) +
       fVar3 * *(float *)((int)this + 0x18) + fVar2 * *(float *)((int)this + 0x28);
  *(undefined4 *)((int)this + 0x3c) = 0;
  return;
}

// hkTransform_setMul @ 0x01080ef0 (SporeApp(V2).c:1989403) [ci_lift, unknown_ret]
undefined4 hkTransform_setMul_ghidra(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar7 = param_1[2];
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar8 = param_1[5];
  fVar3 = param_1[4];
  fVar4 = param_1[8];
  fVar9 = param_1[6];
  fVar10 = param_1[9];
  fVar11 = param_1[10];
  fVar5 = *param_2;
  fVar12 = param_2[2];
  fVar6 = param_2[1];
  *(float *)this = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar12;
  *(float *)((int)this + 4) = fVar5 * fVar2 + fVar10 * fVar12 + fVar8 * fVar6;
  *(float *)((int)this + 8) = fVar5 * fVar7 + fVar9 * fVar6 + fVar11 * fVar12;
  *(undefined4 *)((int)this + 0xc) = 0;
  fVar12 = param_2[6];
  fVar5 = param_2[4];
  fVar6 = param_2[5];
  *(float *)((int)this + 0x10) = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar12;
  *(float *)((int)this + 0x14) = fVar5 * fVar2 + fVar10 * fVar12 + fVar8 * fVar6;
  *(float *)((int)this + 0x18) = fVar5 * fVar7 + fVar9 * fVar6 + fVar11 * fVar12;
  *(undefined4 *)((int)this + 0x1c) = 0;
  fVar12 = param_2[10];
  fVar5 = param_2[8];
  fVar6 = param_2[9];
  *(float *)((int)this + 0x20) = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar12;
  *(float *)((int)this + 0x24) = fVar5 * fVar2 + fVar10 * fVar12 + fVar8 * fVar6;
  *(float *)((int)this + 0x28) = fVar5 * fVar7 + fVar9 * fVar6 + fVar11 * fVar12;
  *(undefined4 *)((int)this + 0x2c) = 0;
  fVar5 = param_2[0xc];
  fVar6 = param_2[0xd];
  fVar12 = param_2[0xe];
  *(float *)((int)this + 0x30) = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar12;
  *(float *)((int)this + 0x34) = fVar5 * fVar2 + fVar10 * fVar12 + fVar8 * fVar6;
  *(float *)((int)this + 0x38) = fVar5 * fVar7 + fVar9 * fVar6 + fVar11 * fVar12;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(float *)((int)this + 0x30) = *(float *)((int)this + 0x30) + param_1[0xc];
  *(float *)((int)this + 0x34) = param_1[0xd] + *(float *)((int)this + 0x34);
  *(float *)((int)this + 0x38) = param_1[0xe] + *(float *)((int)this + 0x38);
  *(float *)((int)this + 0x3c) = param_1[0xf] + *(float *)((int)this + 0x3c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// hkTransform_setMulInverseMul @ 0x010810f0 (SporeApp(V2).c:1989465) [ci_lift, unknown_ret]
undefined4 hkTransform_setMulInverseMul_ghidra(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar7 = param_1[4];
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar8 = param_1[5];
  fVar3 = param_1[2];
  fVar9 = param_1[6];
  fVar10 = param_1[8];
  fVar11 = param_1[9];
  fVar12 = param_1[10];
  fVar4 = *param_2;
  fVar5 = param_2[1];
  fVar6 = param_2[2];
  *(float *)this = fVar1 * fVar4 + fVar5 * fVar2 + fVar3 * fVar6;
  *(float *)((int)this + 4) = fVar7 * fVar4 + fVar8 * fVar5 + fVar9 * fVar6;
  *(float *)((int)this + 8) = fVar10 * fVar4 + fVar11 * fVar5 + fVar12 * fVar6;
  *(undefined4 *)((int)this + 0xc) = 0;
  fVar4 = param_2[4];
  fVar5 = param_2[5];
  fVar6 = param_2[6];
  *(float *)((int)this + 0x10) = fVar1 * fVar4 + fVar5 * fVar2 + fVar3 * fVar6;
  *(float *)((int)this + 0x14) = fVar7 * fVar4 + fVar8 * fVar5 + fVar9 * fVar6;
  *(float *)((int)this + 0x18) = fVar10 * fVar4 + fVar11 * fVar5 + fVar12 * fVar6;
  *(undefined4 *)((int)this + 0x1c) = 0;
  fVar4 = param_2[8];
  fVar5 = param_2[9];
  fVar6 = param_2[10];
  *(float *)((int)this + 0x20) = fVar1 * fVar4 + fVar5 * fVar2 + fVar3 * fVar6;
  *(float *)((int)this + 0x24) = fVar7 * fVar4 + fVar8 * fVar5 + fVar9 * fVar6;
  *(float *)((int)this + 0x28) = fVar10 * fVar4 + fVar11 * fVar5 + fVar12 * fVar6;
  *(undefined4 *)((int)this + 0x2c) = 0;
  fVar1 = param_2[0xc] - param_1[0xc];
  fVar3 = param_2[0xd] - param_1[0xd];
  fVar2 = param_2[0xe] - param_1[0xe];
  *(float *)((int)this + 0x30) = fVar1 * *param_1 + fVar2 * param_1[2] + fVar3 * param_1[1];
  *(float *)((int)this + 0x34) = fVar1 * param_1[4] + fVar3 * param_1[5] + fVar2 * param_1[6];
  *(float *)((int)this + 0x38) = fVar1 * param_1[8] + fVar3 * param_1[9] + fVar2 * param_1[10];
  *(undefined4 *)((int)this + 0x3c) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// isOk3 @ 0x010812b0 (SporeApp(V2).c:1989523) [ci_lift, unknown_ret]
undefined4 isOk3_ghidra(void *this, undefined1 *param_1)
{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((*(uint *)((int)this + iVar1 * 4) & 0x7f800000) == 0x7f800000) {
      *param_1 = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 3);
  *param_1 = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010812f0 @ 0x010812f0 (SporeApp(V2).c:1989542) [frame]
void FUN_010812f0(void *this, undefined1 *param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  char *pcVar1;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = this;
  pcVar1 = (char *)isOk3(this,(undefined1 *)((int)&uStack_4 + 3));
  if (*pcVar1 == '\0') {
    *param_1 = 0;
    return;
  }
  if (ABS((*(float *)((int)this + 8) * *(float *)((int)this + 8) +
          *(float *)((int)this + 4) * *(float *)((int)this + 4) + *(float *)this * *(float *)this) -
          1.0) < param_2) {
    *param_1 = 1;
    return;
  }
  *param_1 = 0;
  return;
}
#undef uStack_4

// setTransformedPos @ 0x01081360 (SporeApp(V2).c:1989566) [ci_lift, unknown_ret]
undefined4 setTransformedPos_ghidra(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *(float *)this = fVar1 * *param_1 + fVar2 * param_1[4] + fVar3 * param_1[8] + param_1[0xc];
  *(float *)((int)this + 4) =
       fVar1 * param_1[1] + fVar2 * param_1[5] + fVar3 * param_1[9] + param_1[0xd];
  *(float *)((int)this + 8) =
       fVar1 * param_1[2] + fVar2 * param_1[6] + fVar3 * param_1[10] + param_1[0xe];
  *(undefined4 *)((int)this + 0xc) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// setTransformedInversePos_ae4740 @ 0x010813d0 (SporeApp(V2).c:1989587)
void setTransformedInversePos_ae4740(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2 - param_1[0xc];
  fVar3 = param_2[1] - param_1[0xd];
  fVar2 = param_2[2] - param_1[0xe];
  *(float *)this = fVar1 * *param_1 + fVar3 * param_1[1] + fVar2 * param_1[2];
  *(float *)((int)this + 4) = fVar1 * param_1[4] + fVar3 * param_1[5] + fVar2 * param_1[6];
  *(float *)((int)this + 8) = fVar1 * param_1[8] + fVar3 * param_1[9] + fVar2 * param_1[10];
  *(undefined4 *)((int)this + 0xc) = 0;
  return;
}

// setRotatedInverseDir_ae4810 @ 0x01081440 (SporeApp(V2).c:1989606) [ci_lift, unknown_ret]
undefined4 setRotatedInverseDir_ae4810_ghidra(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *(float *)this = fVar1 * *param_1 + fVar2 * param_1[1] + fVar3 * param_1[2];
  *(float *)((int)this + 4) = fVar1 * param_1[4] + fVar2 * param_1[5] + fVar3 * param_1[6];
  *(float *)((int)this + 8) = fVar1 * param_1[8] + fVar2 * param_1[9] + fVar3 * param_1[10];
  *(undefined4 *)((int)this + 0xc) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010814a0 @ 0x010814a0 (SporeApp(V2).c:1989625)
void FUN_010814a0(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *(float *)this = fVar1 * *param_1 + fVar2 * param_1[4] + fVar3 * param_1[8];
  *(float *)((int)this + 4) = fVar1 * param_1[1] + fVar2 * param_1[5] + fVar3 * param_1[9];
  *(float *)((int)this + 8) = fVar1 * param_1[2] + fVar2 * param_1[6] + fVar3 * param_1[10];
  *(undefined4 *)((int)this + 0xc) = 0;
  return;
}

// FUN_01081500 @ 0x01081500 (SporeApp(V2).c:1989644)
float10 FUN_01081500(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  if (param_2 < param_1) {
    return (float10)param_1;
  }
  return (float10)param_2;
}

// transpose @ 0x01081520 (SporeApp(V2).c:1989655)
void transpose(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  return;
}

// setTranspose @ 0x01081550 (SporeApp(V2).c:1989674)
void setTranspose(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 4) = param_1[4];
  *(undefined4 *)((int)this + 0x10) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[8];
  *(undefined4 *)((int)this + 0x20) = param_1[2];
  *(undefined4 *)((int)this + 0x18) = param_1[9];
  *(undefined4 *)((int)this + 0x24) = param_1[6];
  return;
}

// hkMatrix3_isApproximatelyEqual @ 0x010815a0 (SporeApp(V2).c:1989694) [ci_lift, unknown_ret]
undefined4 hkMatrix3_isApproximatelyEqual_ghidra(void *this, undefined1 *param_1, float *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  if ((((ABS(*(float *)((int)this + 8) - param_2[2]) <= param_3 &&
        ABS(*(float *)((int)this + 4) - param_2[1]) <= param_3) &&
        ABS(*(float *)this - *param_2) <= param_3) &&
      ((ABS(*(float *)((int)this + 0x18) - param_2[6]) <= param_3 &&
       ABS(*(float *)((int)this + 0x14) - param_2[5]) <= param_3) &&
       ABS(*(float *)((int)this + 0x10) - param_2[4]) <= param_3)) &&
     ((ABS(*(float *)((int)this + 0x28) - param_2[10]) <= param_3 &&
      ABS(*(float *)((int)this + 0x24) - param_2[9]) <= param_3) &&
      ABS(*(float *)((int)this + 0x20) - param_2[8]) <= param_3)) {
    *param_1 = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// setCrossSkewSymmetric @ 0x010817c0 (SporeApp(V2).c:1989715)
void setCrossSkewSymmetric(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  *(undefined4 *)this = 0;
  *(float *)((int)this + 4) = fVar2;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(float *)((int)this + 8) = -fVar1;
  fVar1 = *param_1;
  fVar2 = param_1[2];
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(float *)((int)this + 0x10) = -fVar2;
  *(float *)((int)this + 0x18) = fVar1;
  fVar1 = *param_1;
  *(float *)((int)this + 0x20) = param_1[1];
  *(float *)((int)this + 0x24) = -fVar1;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  return;
}

// hkMatrix3_invert @ 0x01081810 (SporeApp(V2).c:1989743)
undefined4 hkMatrix3_invert(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  fVar20 = *(float *)((int)this + 0x14) * *(float *)((int)this + 0x28) -
           *(float *)((int)this + 0x18) * *(float *)((int)this + 0x24);
  fVar21 = *(float *)((int)this + 0x20) * *(float *)((int)this + 0x18) -
           *(float *)((int)this + 0x10) * *(float *)((int)this + 0x28);
  fVar22 = *(float *)((int)this + 0x10) * *(float *)((int)this + 0x24) -
           *(float *)((int)this + 0x14) * *(float *)((int)this + 0x20);
  fVar1 = *(float *)((int)this + 8);
  fVar2 = *(float *)((int)this + 4);
  fVar3 = *(float *)this;
  fVar4 = *(float *)((int)this + 8);
  fVar5 = *(float *)((int)this + 4);
  fVar6 = *(float *)this;
  fVar7 = *(float *)((int)this + 0x18);
  fVar8 = *(float *)((int)this + 4);
  fVar9 = *(float *)((int)this + 0x14);
  fVar10 = *(float *)((int)this + 8);
  fVar11 = *(float *)((int)this + 0x10);
  fVar12 = *(float *)((int)this + 8);
  fVar13 = *(float *)((int)this + 0x18);
  fVar14 = *(float *)this;
  fVar15 = *(float *)((int)this + 0x14);
  fVar16 = *(float *)this;
  fVar17 = *(float *)((int)this + 0x10);
  fVar18 = *(float *)((int)this + 4);
  fVar23 = fVar20 * *(float *)this +
           fVar22 * *(float *)((int)this + 8) + fVar21 * *(float *)((int)this + 4);
  if (param_1 * param_1 * param_1 < ABS(fVar23)) {
    fVar23 = 1.0 / fVar23;
    *(float *)this = fVar20 * fVar23;
    *(float *)((int)this + 4) = fVar21 * fVar23;
    *(float *)((int)this + 8) = fVar22 * fVar23;
    fVar20 = fVar23 * 0.0;
    *(float *)((int)this + 0xc) = fVar20;
    *(float *)((int)this + 0x10) =
         (*(float *)((int)this + 0x24) * fVar1 - *(float *)((int)this + 0x28) * fVar2) * fVar23;
    *(float *)((int)this + 0x14) =
         (*(float *)((int)this + 0x28) * fVar3 - *(float *)((int)this + 0x20) * fVar4) * fVar23;
    *(float *)((int)this + 0x18) =
         (*(float *)((int)this + 0x20) * fVar5 - *(float *)((int)this + 0x24) * fVar6) * fVar23;
    *(float *)((int)this + 0x1c) = fVar20;
    *(float *)((int)this + 0x20) = (fVar7 * fVar8 - fVar9 * fVar10) * fVar23;
    *(float *)((int)this + 0x24) = (fVar11 * fVar12 - fVar13 * fVar14) * fVar23;
    *(float *)((int)this + 0x28) = (fVar15 * fVar16 - fVar17 * fVar18) * fVar23;
    *(float *)((int)this + 0x2c) = fVar20;
    uVar19 = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)((int)this + 0x10) = *(undefined4 *)((int)this + 4);
    *(undefined4 *)((int)this + 4) = uVar19;
    uVar19 = *(undefined4 *)((int)this + 0x20);
    *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 8);
    *(undefined4 *)((int)this + 8) = uVar19;
    uVar19 = *(undefined4 *)((int)this + 0x24);
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar19;
    return 0;
  }
  return 1;
}

// hkMatrix3_invertSymmetric @ 0x01081990 (SporeApp(V2).c:1989830)
void hkMatrix3_invertSymmetric(float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  fVar19 = param_1[5] * param_1[10] - param_1[6] * param_1[9];
  fVar20 = param_1[8] * param_1[6] - param_1[4] * param_1[10];
  fVar21 = param_1[4] * param_1[9] - param_1[5] * param_1[8];
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  fVar3 = *param_1;
  fVar4 = param_1[2];
  fVar5 = param_1[1];
  fVar6 = *param_1;
  fVar7 = param_1[6];
  fVar8 = param_1[1];
  fVar9 = param_1[5];
  fVar10 = param_1[2];
  fVar11 = param_1[4];
  fVar12 = param_1[2];
  fVar13 = param_1[6];
  fVar14 = *param_1;
  fVar15 = param_1[5];
  fVar16 = *param_1;
  fVar17 = param_1[4];
  fVar18 = param_1[1];
  fVar22 = fVar19 * *param_1 + fVar21 * param_1[2] + fVar20 * param_1[1];
  if (fVar22 < 1.6940659e-21) {
    fVar22 = 1.6940659e-21;
  }
  fVar22 = 1.0 / fVar22;
  *param_1 = fVar19 * fVar22;
  param_1[1] = fVar20 * fVar22;
  param_1[2] = fVar21 * fVar22;
  fVar19 = fVar22 * 0.0;
  param_1[3] = fVar19;
  param_1[4] = (param_1[9] * fVar1 - param_1[10] * fVar2) * fVar22;
  param_1[5] = (param_1[10] * fVar3 - param_1[8] * fVar4) * fVar22;
  param_1[6] = (param_1[8] * fVar5 - param_1[9] * fVar6) * fVar22;
  param_1[7] = fVar19;
  param_1[8] = (fVar7 * fVar8 - fVar9 * fVar10) * fVar22;
  param_1[9] = (fVar11 * fVar12 - fVar13 * fVar14) * fVar22;
  param_1[10] = (fVar15 * fVar16 - fVar17 * fVar18) * fVar22;
  param_1[0xb] = fVar19;
  return;
}

// add_4ac4d0 @ 0x01081ad0 (SporeApp(V2).c:1989900)
void add_4ac4d0(void *this, float *param_1)
{
  *(float *)this = *param_1 + *(float *)this;
  *(float *)((int)this + 4) = param_1[1] + *(float *)((int)this + 4);
  *(float *)((int)this + 8) = param_1[2] + *(float *)((int)this + 8);
  *(float *)((int)this + 0xc) = param_1[3] + *(float *)((int)this + 0xc);
  *(float *)((int)this + 0x10) = param_1[4] + *(float *)((int)this + 0x10);
  *(float *)((int)this + 0x14) = param_1[5] + *(float *)((int)this + 0x14);
  *(float *)((int)this + 0x18) = param_1[6] + *(float *)((int)this + 0x18);
  *(float *)((int)this + 0x1c) = param_1[7] + *(float *)((int)this + 0x1c);
  *(float *)((int)this + 0x20) = *(float *)((int)this + 0x20) + param_1[8];
  *(float *)((int)this + 0x24) = param_1[9] + *(float *)((int)this + 0x24);
  *(float *)((int)this + 0x28) = param_1[10] + *(float *)((int)this + 0x28);
  *(float *)((int)this + 0x2c) = param_1[0xb] + *(float *)((int)this + 0x2c);
  return;
}

// sub_4ac540 @ 0x01081b40 (SporeApp(V2).c:1989920)
void sub_4ac540(void *this, float *param_1)
{
  *(float *)this = *(float *)this - *param_1;
  *(float *)((int)this + 4) = *(float *)((int)this + 4) - param_1[1];
  *(float *)((int)this + 8) = *(float *)((int)this + 8) - param_1[2];
  *(float *)((int)this + 0xc) = *(float *)((int)this + 0xc) - param_1[3];
  *(float *)((int)this + 0x10) = *(float *)((int)this + 0x10) - param_1[4];
  *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) - param_1[5];
  *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) - param_1[6];
  *(float *)((int)this + 0x1c) = *(float *)((int)this + 0x1c) - param_1[7];
  *(float *)((int)this + 0x20) = *(float *)((int)this + 0x20) - param_1[8];
  *(float *)((int)this + 0x24) = *(float *)((int)this + 0x24) - param_1[9];
  *(float *)((int)this + 0x28) = *(float *)((int)this + 0x28) - param_1[10];
  *(float *)((int)this + 0x2c) = *(float *)((int)this + 0x2c) - param_1[0xb];
  return;
}

// hkMatrix3_mul @ 0x01081bb0 (SporeApp(V2).c:1989940)
void hkMatrix3_mul(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  *(float *)this = param_1 * *(float *)this;
  *(float *)((int)this + 4) = param_1 * *(float *)((int)this + 4);
  *(float *)((int)this + 8) = param_1 * *(float *)((int)this + 8);
  *(float *)((int)this + 0xc) = param_1 * *(float *)((int)this + 0xc);
  *(float *)((int)this + 0x10) = param_1 * *(float *)((int)this + 0x10);
  *(float *)((int)this + 0x14) = param_1 * *(float *)((int)this + 0x14);
  *(float *)((int)this + 0x18) = param_1 * *(float *)((int)this + 0x18);
  *(float *)((int)this + 0x1c) = param_1 * *(float *)((int)this + 0x1c);
  *(float *)((int)this + 0x20) = param_1 * *(float *)((int)this + 0x20);
  *(float *)((int)this + 0x24) = param_1 * *(float *)((int)this + 0x24);
  *(float *)((int)this + 0x28) = param_1 * *(float *)((int)this + 0x28);
  *(float *)((int)this + 0x2c) = param_1 * *(float *)((int)this + 0x2c);
  return;
}

// FUN_01081c30 @ 0x01081c30 (SporeApp(V2).c:1989960)
void FUN_01081c30(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar7 = param_2[2];
  fVar1 = *param_2;
  fVar8 = param_2[5];
  fVar2 = param_2[1];
  fVar3 = param_2[4];
  fVar9 = param_2[6];
  fVar4 = param_2[8];
  fVar10 = param_2[9];
  fVar11 = param_2[10];
  fVar5 = *param_3;
  fVar12 = param_3[2];
  fVar6 = param_3[1];
  *param_1 = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar12;
  param_1[1] = fVar5 * fVar2 + fVar8 * fVar6 + fVar10 * fVar12;
  param_1[2] = fVar5 * fVar7 + fVar9 * fVar6 + fVar11 * fVar12;
  param_1[3] = 0.0;
  fVar12 = param_3[6];
  fVar5 = param_3[4];
  fVar6 = param_3[5];
  param_1[4] = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar12;
  param_1[5] = fVar5 * fVar2 + fVar8 * fVar6 + fVar10 * fVar12;
  param_1[6] = fVar5 * fVar7 + fVar9 * fVar6 + fVar11 * fVar12;
  param_1[7] = 0.0;
  fVar5 = param_3[8];
  fVar6 = param_3[9];
  fVar12 = param_3[10];
  param_1[8] = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar12;
  param_1[9] = fVar5 * fVar2 + fVar8 * fVar6 + fVar10 * fVar12;
  param_1[10] = fVar5 * fVar7 + fVar9 * fVar6 + fVar11 * fVar12;
  param_1[0xb] = 0.0;
  return;
}

// FUN_01081da0 @ 0x01081da0 (SporeApp(V2).c:1990011)
void FUN_01081da0(float *param_1)
{
  hkMatrix3_invertSymmetric(param_1);
  return;
}

// setMul @ 0x01081db0 (SporeApp(V2).c:1990020)
void setMul(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar7 = param_1[2];
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar8 = param_1[5];
  fVar3 = param_1[4];
  fVar4 = param_1[8];
  fVar9 = param_1[6];
  fVar10 = param_1[9];
  fVar11 = param_1[10];
  fVar5 = *param_2;
  fVar12 = param_2[2];
  fVar6 = param_2[1];
  *(float *)this = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar12;
  *(float *)((int)this + 4) = fVar5 * fVar2 + fVar8 * fVar6 + fVar10 * fVar12;
  *(float *)((int)this + 8) = fVar5 * fVar7 + fVar9 * fVar6 + fVar11 * fVar12;
  *(undefined4 *)((int)this + 0xc) = 0;
  fVar12 = param_2[6];
  fVar5 = param_2[4];
  fVar6 = param_2[5];
  *(float *)((int)this + 0x10) = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar12;
  *(float *)((int)this + 0x14) = fVar5 * fVar2 + fVar8 * fVar6 + fVar10 * fVar12;
  *(float *)((int)this + 0x18) = fVar5 * fVar7 + fVar9 * fVar6 + fVar11 * fVar12;
  *(undefined4 *)((int)this + 0x1c) = 0;
  fVar5 = param_2[8];
  fVar6 = param_2[9];
  fVar12 = param_2[10];
  *(float *)((int)this + 0x20) = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar12;
  *(float *)((int)this + 0x24) = fVar5 * fVar2 + fVar8 * fVar6 + fVar10 * fVar12;
  *(float *)((int)this + 0x28) = fVar5 * fVar7 + fVar9 * fVar6 + fVar11 * fVar12;
  *(undefined4 *)((int)this + 0x2c) = 0;
  return;
}

// hkMatrix3_setMulInverse @ 0x01081f20 (SporeApp(V2).c:1990071)
void hkMatrix3_setMulInverse(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  fVar5 = param_2[10];
  fVar1 = *param_2;
  fVar2 = param_2[5];
  fVar6 = param_2[1];
  fVar3 = param_2[4];
  fVar4 = param_2[8];
  fVar7 = param_2[2];
  fVar8 = param_2[9];
  fVar9 = param_2[6];
  fVar10 = *param_1;
  fVar11 = param_1[1];
  fVar12 = param_1[2];
  fVar13 = param_1[4];
  fVar14 = param_1[5];
  fVar15 = param_1[6];
  fVar16 = param_1[8];
  fVar17 = param_1[9];
  fVar18 = param_1[10];
  *(float *)this = fVar1 * fVar10 + fVar3 * fVar13 + fVar16 * fVar4;
  *(float *)((int)this + 4) = fVar1 * fVar11 + fVar3 * fVar14 + fVar17 * fVar4;
  *(float *)((int)this + 8) = fVar1 * fVar12 + fVar3 * fVar15 + fVar4 * fVar18;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(float *)((int)this + 0x10) = fVar6 * fVar10 + fVar2 * fVar13 + fVar8 * fVar16;
  *(float *)((int)this + 0x14) = fVar6 * fVar11 + fVar2 * fVar14 + fVar8 * fVar17;
  *(float *)((int)this + 0x18) = fVar6 * fVar12 + fVar2 * fVar15 + fVar8 * fVar18;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(float *)((int)this + 0x20) = fVar7 * fVar10 + fVar5 * fVar16 + fVar9 * fVar13;
  *(float *)((int)this + 0x24) = fVar7 * fVar11 + fVar5 * fVar17 + fVar9 * fVar14;
  *(float *)((int)this + 0x28) = fVar7 * fVar12 + fVar5 * fVar18 + fVar9 * fVar15;
  *(undefined4 *)((int)this + 0x2c) = 0;
  return;
}

// FUN_010820b0 @ 0x010820b0 (SporeApp(V2).c:1990128) [frame]
void FUN_010820b0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x40);
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  setMul(&local_40,this,param_1);
  *(undefined4 *)this = local_40;
  *(undefined4 *)((int)this + 4) = local_3c;
  *(undefined4 *)((int)this + 8) = local_38;
  *(undefined4 *)((int)this + 0xc) = local_34;
  *(undefined4 *)((int)this + 0x10) = local_30;
  *(undefined4 *)((int)this + 0x14) = local_2c;
  *(undefined4 *)((int)this + 0x18) = local_28;
  *(undefined4 *)((int)this + 0x1c) = local_24;
  *(undefined4 *)((int)this + 0x20) = local_20;
  *(undefined4 *)((int)this + 0x24) = local_1c;
  *(undefined4 *)((int)this + 0x28) = local_18;
  *(undefined4 *)((int)this + 0x2c) = local_14;
  return;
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

// FUN_01082130 @ 0x01082130 (SporeApp(V2).c:1990162) [frame]
void FUN_01082130(void *this, float *param_1)
{
  GHIDRA_FRAME(0x40);
#define local_40 GHIDRA_FARR(float, [15], 0x40)
  
  hkMatrix3_setMulInverse(local_40,this,param_1);
  setMul(this,param_1,local_40);
  return;
}
#undef local_40

// FUN_01082160 @ 0x01082160 (SporeApp(V2).c:1990174) [ci_lift]
float10 FUN_01082160_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  
  if (ABS(param_1) < 1.0) {
    fVar1 = (float10)ghidra_CIacos();
    return fVar1;
  }
  if (0.0 < param_1) {
    return (float10)0.0;
  }
  return (float10)3.1415927;
}

// hkQuaternion_normalize @ 0x010821a0 (SporeApp(V2).c:1990191)
void hkQuaternion_normalize(float *param_1)
{
  float fVar1;
  
  fVar1 = param_1[3] * param_1[3] +
          param_1[2] * param_1[2] + param_1[1] * param_1[1] + *param_1 * *param_1;
  if (fVar1 == 0.0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 1.0 / SQRT(fVar1);
  }
  *param_1 = fVar1 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  param_1[3] = fVar1 * param_1[3];
  return;
}

// hkQuaternion_setMul @ 0x01082210 (SporeApp(V2).c:1990213)
void hkQuaternion_setMul(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  fVar1 = param_2[2];
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar23 = param_1[3];
  fVar4 = param_2[1];
  fVar24 = param_2[3];
  fVar5 = param_1[2];
  fVar6 = *param_2;
  fVar7 = param_2[2];
  fVar8 = *param_1;
  fVar9 = *param_2;
  fVar10 = param_2[1];
  fVar11 = param_2[3];
  fVar12 = *param_1;
  fVar13 = param_1[1];
  fVar14 = param_1[3];
  fVar15 = param_1[3];
  fVar16 = param_2[3];
  fVar17 = *param_1;
  fVar18 = *param_2;
  fVar19 = param_2[1];
  fVar20 = param_1[1];
  fVar21 = param_1[2];
  fVar22 = param_2[2];
  *(float *)((int)this + 8) =
       fVar24 * param_1[2] + fVar23 * param_2[2] + (param_2[1] * *param_1 - *param_2 * param_1[1]);
  *(float *)((int)this + 0xc) = fVar24 * fVar14 + fVar23 * fVar11;
  *(float *)this = fVar24 * fVar12 + fVar23 * fVar9 + (fVar1 * fVar2 - fVar3 * fVar4);
  *(float *)((int)this + 4) = fVar24 * fVar13 + fVar23 * fVar10 + (fVar5 * fVar6 - fVar7 * fVar8);
  *(float *)((int)this + 0xc) =
       fVar15 * fVar16 - (fVar21 * fVar22 + fVar19 * fVar20 + fVar17 * fVar18);
  return;
}

// hkQuaternion_setAxisAngle @ 0x01082310 (SporeApp(V2).c:1990277)
void hkQuaternion_setAxisAngle(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float10 fVar1;
  
  fVar1 = (float10)fsin((float10)param_2 * (float10)0.5);
  *(float *)this = (float)(fVar1 * (float10)*param_1);
  *(float *)((int)this + 4) = (float)(fVar1 * (float10)param_1[1]);
  *(float *)((int)this + 8) = (float)(fVar1 * (float10)param_1[2]);
  *(float *)((int)this + 0xc) = (float)(fVar1 * (float10)param_1[3]);
  fVar1 = (float10)fcos((float10)param_2 * (float10)0.5);
  *(float *)((int)this + 0xc) = (float)fVar1;
  return;
}

// FUN_01082350 @ 0x01082350 (SporeApp(V2).c:1990294) [frame]
void FUN_01082350(void *this, float *param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
#define local_2c GHIDRA_FARR(int, [3], 0x2c)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  fVar3 = *(float *)((int)this + 0x14) + *(float *)this + *(float *)((int)this + 0x28);
  if (fVar3 <= 0.0) {
    local_2c[0] = 1;
    local_2c[1] = 2;
    local_2c[2] = 0;
    uVar5 = (uint)(*(float *)this < *(float *)((int)this + 0x14));
    if (*(float *)((int)this + uVar5 * 0x14) < *(float *)((int)this + 0x28)) {
      uVar5 = 2;
    }
    iVar1 = local_2c[uVar5];
    iVar2 = local_2c[iVar1];
    fVar3 = SQRT((*(float *)((int)this + uVar5 * 0x14) -
                 (*(float *)((int)this + local_2c[iVar1] * 0x14) +
                 *(float *)((int)this + iVar1 * 0x14))) + 1.0);
    fVar4 = 0.5 / fVar3;
    local_20[uVar5] = fVar3 * 0.5;
    local_20[3] = (*(float *)((int)this + (iVar2 + iVar1 * 4) * 4) -
                  *(float *)((int)this + (iVar1 + iVar2 * 4) * 4)) * fVar4;
    local_20[iVar1] =
         (*(float *)((int)this + (uVar5 + iVar1 * 4) * 4) +
         *(float *)((int)this + (iVar1 + uVar5 * 4) * 4)) * fVar4;
    local_20[iVar2] =
         (*(float *)((int)this + (uVar5 + iVar2 * 4) * 4) +
         *(float *)((int)this + (iVar2 + uVar5 * 4) * 4)) * fVar4;
  }
  else {
    local_20[3] = SQRT(fVar3 + 1.0);
    fVar3 = 0.5 / local_20[3];
    local_20[0] = (*(float *)((int)this + 0x18) - *(float *)((int)this + 0x24)) * fVar3;
    local_20[1] = (*(float *)((int)this + 0x20) - *(float *)((int)this + 8)) * fVar3;
    local_20[2] = (*(float *)((int)this + 4) - *(float *)((int)this + 0x10)) * fVar3;
    local_20[3] = local_20[3] * 0.5;
  }
  *param_1 = local_20[0];
  param_1[1] = local_20[1];
  param_1[2] = local_20[2];
  param_1[3] = local_20[3];
  return;
}
#undef local_2c
#undef local_20

// FUN_01082490 @ 0x01082490 (SporeApp(V2).c:1990347)
void FUN_01082490(void *this, void *param_1)
{
  FUN_01082350(param_1,this);
  return;
}

// hkRotation_set @ 0x010824a0 (SporeApp(V2).c:1990356)
void hkRotation_set(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar8 = *param_1 + *param_1;
  fVar10 = param_1[1] + param_1[1];
  fVar11 = param_1[2] + param_1[2];
  fVar9 = fVar8 * *param_1;
  fVar1 = *param_1;
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[1];
  fVar5 = param_1[2];
  fVar8 = fVar8 * param_1[3];
  fVar6 = param_1[3];
  fVar7 = param_1[3];
  *(undefined4 *)((int)this + 0xc) = 0;
  *(float *)this = 1.0 - (fVar11 * fVar5 + fVar10 * fVar3);
  *(float *)((int)this + 4) = fVar10 * fVar1 + fVar11 * fVar7;
  *(float *)((int)this + 8) = fVar11 * fVar2 - fVar10 * fVar6;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(float *)((int)this + 0x10) = fVar10 * fVar1 - fVar11 * fVar7;
  *(float *)((int)this + 0x14) = 1.0 - (fVar11 * fVar5 + fVar9);
  *(float *)((int)this + 0x18) = fVar8 + fVar11 * fVar4;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(float *)((int)this + 0x20) = fVar10 * fVar6 + fVar11 * fVar2;
  *(float *)((int)this + 0x24) = fVar11 * fVar4 - fVar8;
  *(float *)((int)this + 0x28) = 1.0 - (fVar10 * fVar3 + fVar9);
  return;
}

// FUN_01082590 @ 0x01082590 (SporeApp(V2).c:1990400)
void FUN_01082590(int param_1)
{
  if (*(short *)(param_1 + 4) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  return;
}

// FUN_010825a0 @ 0x010825a0 (SporeApp(V2).c:1990411)
void FUN_010825a0(void *this, int param_1, int param_2, int param_3)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)((int)this + 0x50)) {
    piVar2 = *(int **)((int)this + 0x4c);
    do {
      if (*piVar2 == param_1) {
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 4;
    } while (iVar1 < *(int *)((int)this + 0x50));
  }
  if (*(uint *)((int)this + 0x50) == (*(uint *)((int)this + 0x54) & 0x3fffffff)) {
    reserveMore((int *)((int)this + 0x4c),0x10);
  }
  piVar2 = (int *)(*(int *)((int)this + 0x50) * 0x10 + *(int *)((int)this + 0x4c));
  *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + 1;
  piVar2[2] = param_2;
  piVar2[3] = param_3;
  *piVar2 = param_1;
  return;
}

// FUN_01082600 @ 0x01082600 (SporeApp(V2).c:1990441)
void FUN_01082600(void *this, int *param_1, int param_2, int param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = 0;
  if (0 < *(int *)((int)this + 0x50)) {
    piVar1 = *(int **)((int)this + 0x4c);
    piVar5 = piVar1;
    do {
      if (*piVar5 == param_2) {
        iVar2 = piVar1[iVar4 * 4 + 2];
        iVar3 = piVar1[iVar4 * 4 + 3];
        piVar1[iVar4 * 4 + 2] = param_3;
        (piVar1 + iVar4 * 4 + 2)[1] = param_4;
        *param_1 = iVar2;
        param_1[1] = iVar3;
        return;
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 4;
    } while (iVar4 < *(int *)((int)this + 0x50));
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

// calcStatistics_af3ee0 @ 0x01082660 (SporeApp(V2).c:1990475) [vcall_this]
void calcStatistics_af3ee0(void *this, int *param_1)
{
  (**(code **)(*param_1 + 0xc))((void *)(param_1), "Shape",1,*(undefined4 *)((int)this + 0x1c));
  if (-1 < *(int *)((int)this + 0x48)) {
    (**(code **)(*param_1 + 8))
              ((void *)(param_1), "CollAgtPtr",8,*(undefined4 *)((int)this + 0x40),*(int *)((int)this + 0x44) << 3,
               *(int *)((int)this + 0x48) << 3);
  }
  if (-1 < *(int *)((int)this + 0x54)) {
    (**(code **)(*param_1 + 8))
              ((void *)(param_1), "Properties",4,*(undefined4 *)((int)this + 0x4c),*(int *)((int)this + 0x50) << 4,
               *(int *)((int)this + 0x54) << 4);
  }
  return;
}

// FUN_010826e0 @ 0x010826e0 (SporeApp(V2).c:1990494)
void FUN_010826e0(void *this, int param_1)
{
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_0149da08;
  *(undefined4 *)((int)this + 0x14) = 0xffffffd1;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  if (param_1 != 0) {
    *(char *)((int)this + 0x35) = (char)((int)this + 0x1c) - (char)(undefined4 *)((int)this + 0x30);
  }
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0x80000000;
  if (param_1 != 0) {
    *(int *)((int)this + 0x2c) = (int)this - ((int)this + 0x1c);
  }
  return;
}

// FUN_01082740 @ 0x01082740 (SporeApp(V2).c:1990516) [global_type_by_use, vcall_this]
undefined4 * FUN_01082740(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01082770(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x12);
  }
  return this;
}

// FUN_01082770 @ 0x01082770 (SporeApp(V2).c:1990528) [vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_01082770(undefined4 *param_1)
{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  puVar1 = (undefined4 *)param_1[7];
  *param_1 = &PTR_FUN_0149da08;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  if (-1 < (int)param_1[0x15]) {
    pvVar2 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar2,(undefined4 *)param_1[0x13],param_1[0x15] << 4,0x14);
  }
  if (-1 < (int)param_1[0x12]) {
    pvVar2 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar2,(undefined4 *)param_1[0x10],param_1[0x12] << 3,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01082800 @ 0x01082800 (SporeApp(V2).c:1990555)
void FUN_01082800(void *this, int param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  int *piVar1;
  
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_0149da08;
  piVar1 = (int *)((int)this + 0x1c);
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0xffffffd1;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x20) = 0xffffffff;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *piVar1 = param_1;
  *(undefined1 *)((int)this + 0x34) = param_2;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined1 *)((int)this + 0x35) = 0x7f;
  *(char *)((int)this + 0x35) = (char)piVar1 - (char)(undefined4 *)((int)this + 0x30);
  *(undefined4 *)((int)this + 0x48) = 0x80000000;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x54) = 0x80000000;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(int *)((int)this + 0x2c) = (int)this - (int)piVar1;
  if ((param_1 != 0) && (*(short *)(param_1 + 4) != 0)) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  return;
}

// setTauAndDamping @ 0x01082890 (SporeApp(V2).c:1990593)
void setTauAndDamping(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = param_1 * 0.5;
  *(float *)((int)this + 4) = param_1;
  *(float *)((int)this + 8) = param_2;
  *(float *)((int)this + 0xc) = fVar2;
  *(float *)((int)this + 0x50) = param_2 / param_1;
  *(float *)((int)this + 0x58) = param_2 / fVar2;
  fVar3 = (1.0 / param_2) * param_1;
  *(float *)((int)this + 0x54) = fVar3;
  *(float *)((int)this + 0x5c) = (1.0 / param_2) * fVar2;
  *(float *)((int)this + 0x30) = fVar3;
  *(float *)((int)this + 0x34) = fVar3;
  *(float *)((int)this + 0x38) = fVar3;
  *(float *)((int)this + 0x3c) = fVar3;
  uVar1 = *(undefined4 *)((int)this + 0x50);
  *(undefined4 *)((int)this + 0x40) = uVar1;
  *(undefined4 *)((int)this + 0x44) = uVar1;
  *(undefined4 *)((int)this + 0x48) = uVar1;
  *(undefined4 *)((int)this + 0x4c) = uVar1;
  return;
}

// hkMultithreadConfig_hkMultithreadConfig @ 0x01082900 (SporeApp(V2).c:1990623)
void hkMultithreadConfig_hkMultithreadConfig(undefined4 *param_1)
{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}

// FUN_01082910 @ 0x01082910 (SporeApp(V2).c:1990633) [ci_lift, frame, regvars, vcall_this]
void FUN_01082910_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  char *pcVar2;
  int unaff_ESI;
  int *unaff_EDI;
#define cStack_18 GHIDRA_FVAR(char, 0x18)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  (**(code **)(*unaff_EDI + 0x1c))((void *)(unaff_EDI), &local_4);
  piVar1 = unaff_EDI + 7;
  pcVar2 = (char *)(**(code **)(*(int *)(local_4 + 8) + 4))((void *)(local_4 + 8), &local_4);
  cStack_18 = (char)piVar1;
  if (*pcVar2 == '\0') {
    if (cStack_18 != '\0') {
      (**(code **)(*unaff_EDI + 0x20))((void *)(unaff_EDI));
      if (*(char *)(unaff_ESI + 0x18) == '\x02') {
        (**(code **)(*(int *)(*(int *)(unaff_ESI + 0x10) + unaff_ESI) + 0x20))((void *)(*(int *)(unaff_ESI + 0x10) + unaff_ESI), piVar1);
      }
    }
  }
  else if (cStack_18 == '\0') {
    (**(code **)(*unaff_EDI + 0x18))((void *)(unaff_EDI));
    if (*(char *)(unaff_ESI + 0x18) == '\x02') {
      (**(code **)(*(int *)(*(int *)(unaff_ESI + 0x10) + unaff_ESI) + 0x18))((void *)(*(int *)(unaff_ESI + 0x10) + unaff_ESI), piVar1);
      return;
    }
  }
  return;
}
#undef cStack_18
#undef local_4

// FUN_01082990 @ 0x01082990 (SporeApp(V2).c:1990667) [frame]
void FUN_01082990(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x60);
#define local_60 GHIDRA_FARR(undefined **, [16], 0x60)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  local_20 = 0;
  local_1c = 0;
  local_60[0] = &PTR_LAB_0149da24;
  FUN_010cc2c0(local_60,*(int **)((int)this + 100),param_1,*(int *)((int)this + 0x7c),0,param_2);
  return;
}
#undef local_60
#undef local_20
#undef local_1c

// FUN_010829d0 @ 0x010829d0 (SporeApp(V2).c:1990683)
void FUN_010829d0(void *this, undefined4 *param_1)
{
  hkWorldOperationQueue_queueOperation(*(void **)((int)this + 0x84),param_1);
  return;
}

// pfnAPC_010829f0 @ 0x010829f0 (SporeApp(V2).c:1990695) [ci_lift, unknown_ret]
undefined4 pfnAPC_010829f0_ghidra(void)
{
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01082a10 @ 0x01082a10 (SporeApp(V2).c:1990703) [global_type_by_use, vcall_this]
undefined4 * FUN_01082a10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010f1a10(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x12);
  }
  return this;
}

// FUN_01082a40 @ 0x01082a40 (SporeApp(V2).c:1990715)
void FUN_01082a40(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)((int)this + 0x10c)) {
    piVar2 = *(int **)((int)this + 0x108);
    do {
      if (*piVar2 == param_1) {
        *(undefined4 *)(*(int *)((int)this + 0x108) + iVar1 * 4) = 0;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)((int)this + 0x10c));
  }
  *(undefined4 *)(*(int *)((int)this + 0x108) + -4) = 0;
  return;
}

// FUN_01082a90 @ 0x01082a90 (SporeApp(V2).c:1990739) [vcall_this]
#undef DAT_016e4178
#define DAT_016e4178 (*(int *)GIMG(0x16e4178))
int FUN_01082a90(void *this, undefined4 param_1)
{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  LPVOID pvVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  
  iVar3 = (**(code **)(**(int **)((int)this + 8) + 8))((void *)(*(int *)((int)this + 8)), this,param_1,param_1);
  if (iVar3 != 0) {
    return iVar3;
  }
  piVar1 = *(int **)((int)this + 0x60);
  if ((piVar1 != (int *)0x0) &&
     (piVar1[2] < *(int *)(DAT_016e4178 + 0x28) + *(int *)(DAT_016e4178 + 0x14))) {
    pvVar4 = TlsGetValue(DAT_016e42a8);
    pvVar5 = TlsGetValue(DAT_016e42a4);
    if (pvVar5 < pvVar4) {
      puVar6 = TlsGetValue(DAT_016e42a4);
      *puVar6 = "TtWatchDog:FreeMem";
      uVar2 = rdtsc();
      puVar6[1] = (int)uVar2;
      TlsSetValue(DAT_016e42a4,puVar6 + 3);
    }
    (**(code **)(*piVar1 + 8))((void *)(piVar1), this);
    pvVar4 = TlsGetValue(DAT_016e42a8);
    pvVar5 = TlsGetValue(DAT_016e42a4);
    if (pvVar5 < pvVar4) {
      puVar6 = TlsGetValue(DAT_016e42a4);
      *puVar6 = &DAT_0149cc24;
      uVar2 = rdtsc();
      puVar6[1] = (int)uVar2;
      TlsSetValue(DAT_016e42a4,puVar6 + 3);
    }
    return 0;
  }
  return 0;
}
#undef DAT_016e4178
#define DAT_016e4178 (*(int * *)GIMG(0x16e4178))

// FUN_01082b90 @ 0x01082b90 (SporeApp(V2).c:1990782) [frame]
void FUN_01082b90(void *this, undefined4 *param_1, float *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
#define local_60 GHIDRA_FARR(undefined **, [16], 0x60)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
  
  local_60[0] = &PTR_LAB_0149daa4;
  local_20 = 0x34000000;
  if (*(int *)((int)this + 0x7c) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)((int)this + 0x7c) + 8;
  }
  FUN_010cc860(local_60,*(int **)((int)this + 100),param_1,param_2,iVar1,
               *(undefined4 **)((int)this + 0x78),(*(undefined4 **)((int)this + 0x78))[8],param_3,
               param_4);
  return;
}
#undef local_60
#undef local_20

// FUN_01082bf0 @ 0x01082bf0 (SporeApp(V2).c:1990806)
void FUN_01082bf0(int param_1)
{
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "TtPendingOps";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  *(undefined4 *)(param_1 + 0x88) = 0;
  hkWorldOperationQueue_executeAllPending(*(int **)(param_1 + 0x84));
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  return;
}

// FUN_01082ca0 @ 0x01082ca0 (SporeApp(V2).c:1990839) [ci_lift, unknown_ret]
undefined4 FUN_01082ca0_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x3c);
  iVar1 = 0;
  if (-1 < iVar4 + -1) {
    piVar3 = (int *)(*(int *)(param_1 + 0x38) + (iVar4 + -1) * 4);
    do {
      iVar2 = *piVar3;
      iVar2 = *(int *)(iVar2 + 0x14) + 0x9c + *(int *)(iVar2 + 0x18) * 4 + *(int *)(iVar2 + 0x10) +
              *(int *)(iVar2 + 0xc);
      if (iVar1 <= iVar2) {
        iVar1 = iVar2;
      }
      piVar3 = piVar3 + -1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01082cf0 @ 0x01082cf0 (SporeApp(V2).c:1990867) [global_type_by_use, vcall_this]
undefined4 * FUN_01082cf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),4);
  }
  return this;
}

// FUN_01082d20 @ 0x01082d20 (SporeApp(V2).c:1990880) [ci_lift, unknown_ret]
undefined4 FUN_01082d20_ghidra(undefined4 *param_1)
{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = &PTR_FUN_013ef82c;
  param_1[3] = &PTR_purecall_013ef824;
  param_1[4] = &PTR_purecall_013ef824;
  param_1[5] = &PTR_FUN_013ef82c;
  *param_1 = &PTR_FUN_0149db90;
  param_1[2] = &PTR_LAB_0149db88;
  param_1[3] = &PTR_LAB_0149db80;
  param_1[4] = &PTR_LAB_0149db78;
  param_1[5] = &PTR_LAB_0149db70;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01082d80 @ 0x01082d80 (SporeApp(V2).c:1990898) [global_type_by_use, vcall_this]
undefined4 * FUN_01082d80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010c7010(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_01082df0 @ 0x01082df0 (SporeApp(V2).c:1990910) [ci_lift, global_type_by_use, regvars, vcall_this]
void FUN_01082df0_ghidra(void *param_1)
{
  undefined4 in_EAX;
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  pvVar1 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xc,0x1f);
  *(undefined2 *)((int)pvVar1 + 4) = 0xc;
  puVar2 = (undefined4 *)FUN_0108d850(pvVar1,in_EAX);
  pvVar1 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xc,0x1f);
  *(undefined2 *)((int)pvVar1 + 4) = 0xc;
  puVar3 = (undefined4 *)FUN_0109e6a0(pvVar1,in_EAX);
  puVar4 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x10,4);
  *(undefined2 *)(puVar4 + 1) = 0x10;
  *(undefined2 *)((int)puVar4 + 6) = 1;
  *puVar4 = &PTR_FUN_0149db64;
  *(undefined2 *)((int)puVar4 + 0xe) = 1;
  puVar4[2] = &PTR_LAB_0149da84;
  hkCollisionDispatcher_registerContactMgrFactoryWithAll(param_1,(int)puVar2,1);
  hkCollisionDispatcher_registerContactMgrFactoryWithAll(param_1,(int)puVar3,2);
  hkCollisionDispatcher_registerContactMgrFactoryWithAll(param_1,(int)puVar4,3);
  if ((*(short *)(puVar2 + 1) != 0) &&
     (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
     *(short *)((int)puVar2 + 6) == 0)) {
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  if ((*(short *)(puVar3 + 1) != 0) &&
     (*(short *)((int)puVar3 + 6) = *(short *)((int)puVar3 + 6) + -1,
     *(short *)((int)puVar3 + 6) == 0)) {
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  if ((*(short *)(puVar4 + 1) != 0) &&
     (*(short *)((int)puVar4 + 6) = *(short *)((int)puVar4 + 6) + -1,
     *(short *)((int)puVar4 + 6) == 0)) {
    (**(code **)*puVar4)((void *)(puVar4), 1);
  }
  return;
}

// addEntity @ 0x01082ee0 (SporeApp(V2).c:1990954) [ci_lift, frame, vcall_this]
int * addEntity_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x8c) != 0) {
    local_4 = param_2;
    local_c[0] = 1;
    local_8 = param_1;
    hkWorldOperationQueue_queueOperation(*(void **)((int)this + 0x84),(undefined4 *)local_c);
    return (int *)0x0;
  }
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "LtAddEntity";
    puVar4[3] = "Island";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 4);
  }
  if (param_1[9] == 0) {
    iVar5 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    param_1[9] = iVar5;
  }
  hkSweptTransformUtil_setTimeInformation(0,0,param_1[0x16] + 0x10);
  iVar5 = *(int *)((int)this + 200) + 1;
  *(int *)((int)this + 200) = iVar5;
  *(undefined1 *)((int)this + 0x95) = 0;
  param_1[0x33] = iVar5;
  FUN_01082590((int)param_1);
  hkWorldOperationUtil_addEntitySI((int)this,(int)param_1,param_2);
  *(undefined1 *)((int)this + 0x95) = 1;
  *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + 1;
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "StBroadphase";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  addEntityBP((int)this,(int)param_1);
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "StCallbacks";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  hkWorldCallbackUtil_fireEntityAdded((int)this,param_1);
  fireEntityAdded((int)param_1);
  iVar5 = *(int *)((int)this + 0x8c) + -1;
  *(int *)((int)this + 0x8c) = iVar5;
  if (((iVar5 == 0) && (*(int *)((int)this + 0x88) != 0)) && (*(char *)((int)this + 0x94) == '\0'))
  {
    FUN_01082bf0((int)this);
  }
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0143cd94;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  return param_1;
}
#undef local_c
#undef local_8
#undef local_4

// hkWorld_removeEntity @ 0x01083110 (SporeApp(V2).c:1991037) [frame, vcall_this]
void hkWorld_removeEntity(void *this, undefined1 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (*(int *)((int)this + 0x8c) != 0) {
    local_8 = CONCAT31(GHIDRA_PART(uint3, local_8, 1),2);
    local_4 = param_2;
    hkWorldOperationQueue_queueOperation(*(void **)((int)this + 0x84),&local_8);
    *param_1 = 0;
    return;
  }
  *(undefined4 *)((int)this + 0x8c) = 1;
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "LtRemEntity";
    puVar4[3] = "Broadphase";
    uVar1 = rdtsc();
    local_8 = (undefined4)uVar1;
    puVar4[1] = local_8;
    TlsSetValue(DAT_016e42a4,puVar4 + 4);
  }
  removeEntityBP((int)this,(int)param_2);
  if (3 < *(int *)((int)this + 0xc4)) {
    FUN_010a08b0(*(int *)((int)this + 8),(int)param_2);
  }
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "StCallbacks";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  hkWorldCallbackUtil_fireEntityRemoved((int)this,param_2);
  fireEntityRemoved((int)param_2);
  *(undefined1 *)((int)this + 0x95) = 0;
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "StIsland";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  hkWorldOperationUtil_removeEntitySI((int)this,(int)param_2);
  if ((short)param_2[1] == 0) {
    (**(code **)(*param_2 + 0x10))((void *)(param_2));
  }
  hkWorldObject_removeReference(param_2);
  iVar5 = *(int *)((int)this + 0x8c) + -1;
  *(undefined1 *)((int)this + 0x95) = 1;
  *(int *)((int)this + 0x8c) = iVar5;
  if (((iVar5 == 0) && (*(int *)((int)this + 0x88) != 0)) && (*(char *)((int)this + 0x94) == '\0'))
  {
    FUN_01082bf0((int)this);
  }
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0143cd94;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  *param_1 = 1;
  return;
}
#undef local_8
#undef local_4

// FUN_01083320 @ 0x01083320 (SporeApp(V2).c:1991119) [ci_lift, frame, vcall_this]
int * FUN_01083320_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (*(int *)((int)this + 0x90) + *(int *)((int)this + 0x8c) != 0) {
    local_8[0] = 0xd;
    local_4 = param_1;
    hkWorldOperationQueue_queueOperation(*(void **)((int)this + 0x84),(undefined4 *)local_8);
    return (int *)0x0;
  }
  *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + 1;
  if (param_1[9] == 0) {
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    param_1[9] = iVar2;
  }
  param_1[2] = (int)this;
  FUN_01082590((int)param_1);
  if (*(uint *)((int)this + 0xd0) == (*(uint *)((int)this + 0xd4) & 0x3fffffff)) {
    reserveMore((int *)((int)this + 0xcc),4);
  }
  *(int **)(*(int *)((int)this + 0xcc) + *(int *)((int)this + 0xd0) * 4) = param_1;
  *(int *)((int)this + 0xd0) = *(int *)((int)this + 0xd0) + 1;
  FUN_010a0d10((int)this,param_1);
  hkWorldCallbackUtil_firePhantomAdded((int)this,param_1);
  firePhantomAdded((int)param_1);
  piVar1 = (int *)((int)this + 0x8c);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)((int)this + 0x88) != 0)) && (*(char *)((int)this + 0x94) == '\0')
     ) {
    FUN_01082bf0((int)this);
  }
  return param_1;
}
#undef local_8
#undef local_4

// FUN_01083400 @ 0x01083400 (SporeApp(V2).c:1991159) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_01083400_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_01083482();
  int iVar1;
  int iVar2;
  int *piVar3;
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (*(int *)((int)this + 0x90) + *(int *)((int)this + 0x8c) != 0) {
    local_8[0] = 0xe;
    local_4 = param_1;
    hkWorldOperationQueue_queueOperation(*(void **)((int)this + 0x84),(undefined4 *)local_8);
    return GHIDRA_UNKNOWN_RET;
  }
  *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + 1;
  hkWorldCallbackUtil_firePhantomRemoved((int)this,param_1);
  firePhantomRemoved((int)param_1);
  FUN_010a0f20((int)this,(int)param_1);
  iVar1 = 0;
  if (0 < *(int *)((int)this + 0xd0)) {
    piVar3 = *(int **)((int)this + 0xcc);
    do {
      if ((int *)*piVar3 == param_1) goto LAB_01083482;
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar1 < *(int *)((int)this + 0xd0));
  }
  iVar1 = -1;
LAB_01083482: ;
  iVar2 = *(int *)((int)this + 0xd0) + -1;
  *(int *)((int)this + 0xd0) = iVar2;
  *(undefined4 *)(*(int *)((int)this + 0xcc) + iVar1 * 4) =
       *(undefined4 *)(*(int *)((int)this + 0xcc) + iVar2 * 4);
  param_1[2] = 0;
  if ((short)param_1[1] == 0) {
    (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  }
  hkWorldObject_removeReference(param_1);
  iVar1 = *(int *)((int)this + 0x8c) + -1;
  *(int *)((int)this + 0x8c) = iVar1;
  if (((iVar1 == 0) && (*(int *)((int)this + 0x88) != 0)) && (*(char *)((int)this + 0x94) == '\0'))
  {
    FUN_01082bf0((int)this);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_010834f0 @ 0x010834f0 (SporeApp(V2).c:1991209)
void FUN_010834f0(void *this, undefined4 param_1)
{
  if (*(uint *)((int)this + 0x160) == (*(uint *)((int)this + 0x164) & 0x3fffffff)) {
    reserveMore((int *)((int)this + 0x15c),4);
  }
  *(undefined4 *)(*(int *)((int)this + 0x15c) + *(int *)((int)this + 0x160) * 4) = param_1;
  *(int *)((int)this + 0x160) = *(int *)((int)this + 0x160) + 1;
  return;
}

// FUN_01083530 @ 0x01083530 (SporeApp(V2).c:1991222)
void FUN_01083530(void *this, undefined4 param_1)
{
  if (*(uint *)((int)this + 0x10c) == (*(uint *)((int)this + 0x110) & 0x3fffffff)) {
    reserveMore((int *)((int)this + 0x108),4);
  }
  *(undefined4 *)(*(int *)((int)this + 0x108) + *(int *)((int)this + 0x10c) * 4) = param_1;
  *(int *)((int)this + 0x10c) = *(int *)((int)this + 0x10c) + 1;
  return;
}

// FUN_010839e0 @ 0x010839e0 (SporeApp(V2).c:1991235) [ci_lift, frame, global_type_by_use, vcall_this, vcall_unknown_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010839e0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  LPCRITICAL_SECTION p_Var2;
  int iVar3;
  LPVOID pvVar4;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = (undefined4 *)param_1[0x17];
  *param_1 = &PTR_FUN_0149dd30;
  uStack_4 = param_1;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  p_Var2 = (LPCRITICAL_SECTION)param_1[0x2b];
  param_1[0x17] = 0;
  if (p_Var2 != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(p_Var2);
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), p_Var2,0x20,0x12);
    param_1[0x2b] = 0;
  }
  p_Var2 = (LPCRITICAL_SECTION)param_1[0x2c];
  if (p_Var2 != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection(p_Var2);
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), p_Var2,0x20,0x12);
    param_1[0x2c] = 0;
  }
  puVar1 = (undefined4 *)param_1[0x18];
  if (puVar1 != (undefined4 *)0x0) {
    if ((*(short *)(puVar1 + 1) != 0) &&
       (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
       *(short *)((int)puVar1 + 6) == 0)) {
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    param_1[0x18] = 0;
  }
  iVar3 = param_1[0x34];
  while (0 < iVar3) {
    FUN_01083400(param_1,*(int **)param_1[0x33]);
    iVar3 = param_1[0x34];
  }
  iVar3 = param_1[0xf];
  while ((0 < iVar3 && (*(int *)(*(int *)param_1[0xe] + 0x40) != 0))) {
    hkWorld_removeEntity(param_1,(undefined1 *)((int)&uStack_4 + 3),
                 (int *)**(undefined4 **)(*(int *)param_1[0xe] + 0x3c));
    iVar3 = param_1[0xf];
  }
  iVar3 = param_1[0x12];
  while (0 < iVar3) {
    hkWorld_removeEntity(param_1,(undefined1 *)((int)&uStack_4 + 3),
                 (int *)**(undefined4 **)(*(int *)param_1[0x11] + 0x3c));
    iVar3 = param_1[0x12];
  }
  if (*(char *)(param_1 + 0x2d) == '\0') {
    hkWorldOperationUtil_removeIslandFromDirtyList((int)param_1,*(int *)(param_1[0xe] + -4 + param_1[0xf] * 4));
    puVar1 = *(undefined4 **)(param_1[0xe] + -4 + param_1[0xf] * 4);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
    param_1[0xf] = param_1[0xf] + -1;
  }
  hkWorld_removeEntity(param_1,(undefined1 *)((int)&uStack_4 + 3),(int *)param_1[0xd]);
  param_1[0xd] = 0;
  iVar3 = *(int *)(param_1[0xc] + 0x40);
  while (0 < iVar3) {
    hkWorld_removeEntity(param_1,(undefined1 *)((int)&uStack_4 + 3),
                 (int *)**(undefined4 **)(param_1[0xc] + 0x3c));
    iVar3 = *(int *)(param_1[0xc] + 0x40);
  }
  hkWorldOperationUtil_removeIslandFromDirtyList((int)param_1,param_1[0xc]);
  if ((undefined4 *)param_1[0xc] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0xc])(1);
  }
  param_1[0xc] = 0;
  hkWorldCallbackUtil_fireWorldDeleted((int)param_1);
  puVar1 = (undefined4 *)param_1[0x19];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  puVar1 = (undefined4 *)param_1[0x20];
  param_1[0x19] = 0;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  iVar3 = param_1[0x1a];
  param_1[0x20] = 0;
  if (iVar3 != 0) {
    hkTypedBroadPhaseDispatcher_hkTypedBroadPhaseDispatcher(iVar3);
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), iVar3,0x104,0x24);
  }
  puVar1 = (undefined4 *)param_1[0x5a];
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  if ((undefined4 *)param_1[0x1b] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x1b])(1);
  }
  if ((undefined4 *)param_1[0x1c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x1c])(1);
  }
  if ((undefined4 *)param_1[0x1d] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x1d])(1);
  }
  puVar1 = (undefined4 *)param_1[0x1f];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), *(undefined4 *)(param_1[0x1e] + 0x20),8,0x1c);
  (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), param_1[0x1e],0x2c,0x1c);
  puVar1 = (undefined4 *)param_1[2];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  puVar1 = (undefined4 *)param_1[0x21];
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0109b420(puVar1);
    pvVar4 = TlsGetValue(DAT_016e4174);
    if (*(int *)((int)pvVar4 + 0x90) < *(int *)((int)pvVar4 + 0x34)) {
      *(int *)((int)pvVar4 + 0x90) = *(int *)((int)pvVar4 + 0x90) + 1;
      *puVar1 = *(undefined4 *)((int)pvVar4 + 0x4c);
      *(undefined4 **)((int)pvVar4 + 0x4c) = puVar1;
    }
    else {
      (**(code **)(*DAT_016e4178 + 0x1c))((void *)(DAT_016e4178), puVar1,5,0x2c);
    }
  }
  if ((param_1[0x59] & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,(undefined4 *)param_1[0x57],param_1[0x59] << 2,0x14);
  }
  if ((param_1[0x56] & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,(undefined4 *)param_1[0x54],param_1[0x56] << 2,0x14);
  }
  if ((param_1[0x53] & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,(undefined4 *)param_1[0x51],param_1[0x53] << 2,0x14);
  }
  if ((param_1[0x50] & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,(undefined4 *)param_1[0x4e],param_1[0x50] << 2,0x14);
  }
  if ((param_1[0x4d] & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,(undefined4 *)param_1[0x4b],param_1[0x4d] << 2,0x14);
  }
  if ((param_1[0x4a] & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,(undefined4 *)param_1[0x48],param_1[0x4a] << 2,0x14);
  }
  if ((param_1[0x47] & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,(undefined4 *)param_1[0x45],param_1[0x47] << 2,0x14);
  }
  if ((param_1[0x44] & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,(undefined4 *)param_1[0x42],param_1[0x44] << 2,0x14);
  }
  if ((param_1[0x41] & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,(undefined4 *)param_1[0x3f],param_1[0x41] << 2,0x14);
  }
  if ((param_1[0x3e] & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,(undefined4 *)param_1[0x3c],param_1[0x3e] << 2,0x14);
  }
  if ((param_1[0x3b] & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,(undefined4 *)param_1[0x39],param_1[0x3b] << 2,0x14);
  }
  if ((param_1[0x38] & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,(undefined4 *)param_1[0x36],param_1[0x38] << 2,0x14);
  }
  if ((param_1[0x35] & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,(undefined4 *)param_1[0x33],param_1[0x35] << 2,0x14);
  }
  if ((param_1[0x16] & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,(undefined4 *)param_1[0x14],param_1[0x16] << 2,0x14);
  }
  if ((param_1[0x13] & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,(undefined4 *)param_1[0x11],param_1[0x13] << 2,0x14);
  }
  if ((param_1[0x10] & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,(undefined4 *)param_1[0xe],param_1[0x10] << 2,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef uStack_4
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01083fc0 @ 0x01083fc0 (SporeApp(V2).c:1991444) [global_type_by_use, vcall_this]
undefined4 * FUN_01083fc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010839e0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x2c);
  }
  return this;
}

// FUN_01083ff0 @ 0x01083ff0 (SporeApp(V2).c:1991456) [ci_lift, frame, global_type_by_use, unknown_ret, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 FUN_01083ff0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  int iVar2;
  LPVOID this_00;
  int iVar3;
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(int, [2], 0xc)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (*(int *)((int)this + 0x8c) != 0) {
    piStack_1c = (int *)0x4;
    puVar1 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x20);
    memCpy(puVar1,local_4,0x20);
    hkWorldOperationQueue_queueOperation(*(void **)((int)this + 0x84),&piStack_1c);
    return GHIDRA_UNKNOWN_RET;
  }
  piStack_1c = local_c;
  local_c[0] = 0;
  local_c[1] = 0;
  local_4 = (undefined4 *)0x80000000;
  (**(code **)(**(int **)((int)this + 100) + 0x2c))((void *)(*(int *)((int)this + 100)), param_1);
  iVar3 = 0;
  if (0 < iStack_10) {
    do {
      iVar2 = (int)*(char *)(local_14[iVar3 * 2 + 1] + 5) + local_14[iVar3 * 2 + 1];
      if ((*(char *)(iVar2 + 0x18) == '\x01') &&
         (iVar2 = *(int *)(iVar2 + 0x10) + iVar2, iVar2 != 0)) {
        hkEntity_activate(iVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iStack_10);
  }
  if (-1 < local_c[0]) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,local_14,local_c[0] << 3,0x14);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_1c
#undef local_14
#undef iStack_10
#undef local_c
#undef local_4
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010840e0 @ 0x010840e0
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'undefined4' {aka 'unsigned int'}) @@ (*(code *)*_DAT_00000008)(1); */
undefined4 * FUN_010840e0_ghidra(void *this, int param_1, int param_2)
{
  ghidra_unimplemented("FUN_010840e0_ghidra");
  return (undefined4 *)0;
}
#if 0
  float *pfVar1;
  char cVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  LPCRITICAL_SECTION p_Var8;
  float10 fVar9;
  float10 fVar10;
  float10 extraout_ST1;
  float10 fVar11;
  ulonglong uVar12;
  int *piVar13;
  char *pcVar14;
  char *pcVar15;
  float fStack_304;
  int iStack_300;
  undefined4 local_2dc [21];
  undefined4 uStack_288;
  undefined1 uStack_268;
  undefined1 local_210 [524];
  
  *(undefined ***)this = &PTR_FUN_0149dd30;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0x80000000;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0x80000000;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0x80000000;
  *(undefined4 *)((int)this + 0xa0) = 0xffffffd1;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0x80000000;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0x80000000;
  *(undefined4 *)((int)this + 0xe4) = 0;
  *(undefined4 *)((int)this + 0xe8) = 0;
  *(undefined4 *)((int)this + 0xec) = 0x80000000;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0x80000000;
  *(undefined4 *)((int)this + 0xfc) = 0;
  *(undefined4 *)((int)this + 0x100) = 0;
  *(undefined4 *)((int)this + 0x104) = 0x80000000;
  *(undefined4 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x10c) = 0;
  *(undefined4 *)((int)this + 0x110) = 0x80000000;
  *(undefined4 *)((int)this + 0x114) = 0;
  *(undefined4 *)((int)this + 0x118) = 0;
  *(undefined4 *)((int)this + 0x11c) = 0x80000000;
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0x80000000;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x130) = 0;
  *(undefined4 *)((int)this + 0x134) = 0x80000000;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x140) = 0x80000000;
  *(undefined4 *)((int)this + 0x144) = 0;
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined4 *)((int)this + 0x14c) = 0x80000000;
  *(undefined4 *)((int)this + 0x150) = 0;
  *(undefined4 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x158) = 0x80000000;
  *(undefined4 *)((int)this + 0x15c) = 0;
  *(undefined4 *)((int)this + 0x160) = 0;
  *(undefined4 *)((int)this + 0x164) = 0x80000000;
  *(undefined4 *)((int)this + 200) = 0xffffffff;
  pvVar3 = TlsGetValue(DAT_016e4174);
  puVar4 = *(undefined4 **)((int)pvVar3 + 0x4c);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x18))();
  }
  else {
    *(int *)((int)pvVar3 + 0x90) = *(int *)((int)pvVar3 + 0x90) + -1;
    *(undefined4 *)((int)pvVar3 + 0x4c) = *puVar4;
  }
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_0109b3e0(puVar4,this);
  }
  *(undefined4 **)((int)this + 0x84) = puVar4;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined1 *)((int)this + 0x94) = 0;
  *(undefined1 *)((int)this + 0x95) = 1;
  *(undefined4 *)((int)this + 0x9c) = 1;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  if (param_2 != 0x765c) {
    sym_0hkOstream(local_2dc,(char)local_210);
    pcVar15 = "]. **";
    pcVar14 = "], used with code built with [";
    iVar5 = sym_6hkOstream_4a2910(local_2dc,"** Havok libs built with version [");
    pvVar6 = (void *)FUN_0107ee80(iVar5);
    iVar5 = sym_6hkOstream_4a2910(pvVar6,pcVar14);
    pvVar6 = (void *)FUN_0107eed0(iVar5);
    sym_6hkOstream_4a2910(pvVar6,pcVar15);
    (**(code **)(*DAT_016e4184 + 8))();
    sym_1hkOstream(local_2dc);
  }
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined1 *)((int)this + 0xb6) = *(undefined1 *)(param_1 + 0x8c);
  *(undefined4 *)((int)this + 0xc0) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)((int)this + 0xb8) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)((int)this + 0x180) = 0x3f800000;
  setTauAndDamping((undefined4 *)((int)this + 0x180),*(float *)(param_1 + 0x6c),
               *(float *)(param_1 + 0x70));
  *(undefined4 *)((int)this + 0x1e0) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x2ac) = *(undefined4 *)(param_1 + 0x74);
  *(float *)((int)this + 0x2b0) = 1.0 / (float)*(int *)(param_1 + 0x74);
  fVar9 = SQRT((float10)*(float *)(param_1 + 0x18) * (float10)*(float *)(param_1 + 0x18) +
               (float10)*(float *)(param_1 + 0x14) * (float10)*(float *)(param_1 + 0x14) +
               (float10)*(float *)(param_1 + 0x10) * (float10)*(float *)(param_1 + 0x10));
  if (fVar9 == (float10)0.0) {
    fVar9 = (float10)9.81;
  }
  fVar9 = (float10)0.1 * fVar9;
  iStack_300 = 0;
  do {
    switch(iStack_300) {
    case 0:
    case 1:
      fVar10 = (float10)1.1920929e-07;
      fStack_304 = 0.0;
      break;
    case 2:
      fVar10 = (float10)0.01;
      fStack_304 = 0.08;
      break;
    case 3:
      fVar10 = (float10)0.017;
      fStack_304 = 0.2;
      break;
    case 4:
      fVar10 = (float10)0.02;
      fStack_304 = 0.3;
      break;
    default:
      fVar10 = (float10)0.025;
      fStack_304 = 0.4;
    }
    pfVar1 = (float *)(iStack_300 * 0x20 + 0x1e4 + (int)this);
    fVar11 = fVar9;
    uVar12 = FUN_011e0846();
    fVar9 = fVar10;
    pfVar1[4] = (float)uVar12;
    fVar10 = (float10)1.0 / (extraout_ST1 * fVar11);
    pfVar1[2] = (float)((float10)1.0 -
                       (float10)fStack_304 * fVar10 * fVar11 *
                       (float10)*(float *)((int)this + 0x2b0) * (float10)0.016);
    *pfVar1 = (float)fVar10;
    pfVar1[1] = (float)((float10)1.0 / (extraout_ST1 * fVar11 * fVar9));
    if (fStack_304 <= 0.0) {
      pfVar1[3] = 2.1267625e+37;
    }
    else {
      pfVar1[3] = (*(float *)((int)this + 0x2b0) / fStack_304) * 0.016;
    }
    iStack_300 = iStack_300 + 1;
  } while (iStack_300 < 6);
  iVar5 = *(int *)(param_1 + 0x60);
  *(int *)((int)this + 0x60) = iVar5;
  if ((iVar5 != 0) && (*(short *)(iVar5 + 4) != 0)) {
    *(short *)(iVar5 + 6) = *(short *)(iVar5 + 6) + 1;
  }
  *(undefined1 *)((int)this + 0xb4) = *(undefined1 *)(param_1 + 0x96);
  cVar2 = *(char *)(param_1 + 0x94);
  *(char *)((int)this + 0xb5) = cVar2;
  if ((*(char *)((int)this + 0xb4) == '\0') && (cVar2 != '\0')) {
    *(undefined1 *)((int)this + 0xb5) = 0;
  }
  *(undefined1 *)((int)this + 0xa8) = *(undefined1 *)(param_1 + 0x97);
  *(undefined4 *)((int)this + 0x2c0) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x2c4) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x2c8) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x2cc) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x2d0) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x2d4) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x2d8) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)this + 0x2dc) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x2e0) = *(undefined4 *)(param_1 + 100);
  uVar7 = (*(code *)PTR_FUN_015ba370)();
  *(undefined4 *)((int)this + 100) = uVar7;
  iVar5 = *(int *)(param_1 + 0x20);
  *(int *)((int)this + 0x2e4) = iVar5;
  *(int *)((int)this + 0x2e8) = iVar5 / 2;
  iVar5 = (**(code **)(*DAT_016e4178 + 0x10))();
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = FUN_010cc4c0(iVar5);
  }
  *(int *)((int)this + 0x68) = iVar5;
  puVar4 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))();
  *(undefined2 *)(puVar4 + 1) = 8;
  *(undefined2 *)((int)puVar4 + 6) = 1;
  *puVar4 = &PTR_LAB_0149daac;
  *(undefined4 **)((int)this + 0x6c) = puVar4;
  pvVar6 = (void *)(**(code **)(*DAT_016e4178 + 0x10))();
  *(undefined2 *)((int)pvVar6 + 4) = 0xc;
  uVar7 = FUN_010a3760(pvVar6,this);
  *(undefined4 *)((int)this + 0x70) = uVar7;
  puVar4 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))(8);
  *(undefined2 *)(puVar4 + 1) = 8;
  *(undefined2 *)((int)puVar4 + 6) = 1;
  *puVar4 = &PTR_LAB_0149da74;
  *(undefined4 **)((int)this + 0x74) = puVar4;
  *(undefined4 *)(*(int *)((int)this + 0x68) + 0x28) = *(undefined4 *)((int)this + 0x6c);
  *(undefined4 *)(*(int *)((int)this + 0x68) + 0x44) = *(undefined4 *)((int)this + 0x6c);
  *(undefined4 *)(*(int *)((int)this + 0x68) + 0x48) = *(undefined4 *)((int)this + 0x6c);
  *(undefined4 *)(*(int *)((int)this + 0x68) + 0x24) = *(undefined4 *)((int)this + 0x70);
  *(undefined4 *)(*(int *)((int)this + 0x68) + 0x2c) = *(undefined4 *)((int)this + 0x74);
  *(undefined4 *)(*(int *)((int)this + 0x68) + 100) = *(undefined4 *)((int)this + 0x74);
  *(undefined4 *)(*(int *)((int)this + 0x68) + 0x4c) = *(undefined4 *)((int)this + 0x74);
  *(undefined4 *)(*(int *)((int)this + 0x68) + 0x68) = *(undefined4 *)((int)this + 0x74);
  *(undefined4 *)(*(int *)((int)this + 0x68) + 0x6c) = *(undefined4 *)((int)this + 0x74);
  piVar13 = (int *)&DAT_0000000c;
  pvVar6 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0xc,0x1f);
  *(undefined2 *)((int)pvVar6 + 4) = 0xc;
  FUN_0108d850(pvVar6,this);
  pvVar6 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x1c28,0x24);
  *(undefined2 *)((int)pvVar6 + 4) = 0x1c28;
  puVar4 = FUN_010cd700(pvVar6,FUN_010cd8d0,8);
  *(undefined4 **)((int)this + 0x80) = puVar4;
  if ((_DAT_0000000c != 0) && (sRam0000000e = sRam0000000e + -1, sRam0000000e == 0)) {
    (*(code *)*_DAT_00000008)(1);
  }
  iVar5 = *(int *)(param_1 + 0x54);
  if (iVar5 == 0) {
    puVar4 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))(0x18,0x24);
    *(undefined2 *)(puVar4 + 1) = 0x18;
    *(undefined2 *)((int)puVar4 + 6) = 1;
    puVar4[2] = &PTR_FUN_013ef82c;
    puVar4[3] = &PTR_purecall_013ef824;
    puVar4[4] = &PTR_purecall_013ef824;
    puVar4[5] = &PTR_FUN_013ef82c;
    *puVar4 = &PTR_FUN_0149db90;
    puVar4[2] = &PTR_LAB_0149db88;
    puVar4[3] = &PTR_LAB_0149db80;
    puVar4[4] = &PTR_LAB_0149db78;
    puVar4[5] = &PTR_LAB_0149db70;
    *(undefined4 **)((int)this + 0x7c) = puVar4;
  }
  else {
    *(int *)((int)this + 0x7c) = iVar5;
    if (*(short *)(iVar5 + 4) != 0) {
      *(short *)(iVar5 + 6) = *(short *)(iVar5 + 6) + 1;
    }
  }
  puVar4 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))(0x2c,0x1c);
  *(undefined4 **)((int)this + 0x78) = puVar4;
  *puVar4 = *(undefined4 *)((int)this + 0x80);
  puVar4[2] = *(undefined4 *)(param_1 + 0x50);
  if (*(int *)((int)this + 0x7c) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)((int)this + 0x7c) + 0xc;
  }
  puVar4[1] = iVar5;
  puVar4 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))(8,0x1c);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *puVar4 = 0x3c23d70a;
    puVar4[1] = 0x14;
  }
  piVar13[8] = (int)puVar4;
  *(undefined1 *)((int)this + 0x2ec) = *(undefined1 *)(param_1 + 0x68);
  *(undefined4 *)piVar13[8] = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(piVar13[8] + 4) = *(undefined4 *)(param_1 + 0x80);
  *(undefined1 *)(piVar13 + 3) = 0;
  piVar13[10] = *piVar13 + 0x1a50;
  FUN_01082df0(*(void **)((int)this + 0x80));
  if (*(char *)(param_1 + 0x95) == (char)*(undefined4 *)((int)this + 0xc4)) goto LAB_01084a61;
  if (*(undefined4 **)((int)this + 8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 8))(1);
  }
  cVar2 = *(char *)(param_1 + 0x95);
  *(int *)((int)this + 0xc4) = (int)cVar2;
  switch((int)cVar2) {
  case 1:
    puVar4 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))(0xc,0x12);
    *(undefined2 *)(puVar4 + 1) = 0xc;
    *(undefined2 *)((int)puVar4 + 6) = 1;
    *puVar4 = &PTR_LAB_0149dac0;
    break;
  case 2:
    puVar4 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))(0x10,0x12);
    *(undefined2 *)(puVar4 + 1) = 0x10;
    *(undefined2 *)((int)puVar4 + 6) = 1;
    *puVar4 = &PTR_LAB_0149db00;
    *(undefined1 *)(puVar4 + 3) = 1;
    break;
  case 3:
    puVar4 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))(0x14,0x12);
    *(undefined2 *)(puVar4 + 1) = 0x14;
    puVar4 = (undefined4 *)FUN_010a32a0(puVar4);
    break;
  case 5:
    pvVar6 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x2c,0x12);
    uVar7 = 1;
    goto LAB_01084a0b;
  case 6:
    pvVar6 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x2c,0x12);
    uVar7 = 2;
LAB_01084a0b:
    *(undefined2 *)((int)pvVar6 + 4) = 0x2c;
    puVar4 = FUN_010f19b0(pvVar6,uVar7);
    break;
  case 7:
    puVar4 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))(0x30,0x12);
    *(undefined2 *)(puVar4 + 1) = 0x30;
    FUN_010f19b0(puVar4,1);
    *puVar4 = &PTR_FUN_0149da30;
    puVar4[0xb] = 0;
    break;
  case 8:
    puVar4 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))(0x30,0x12);
    *(undefined2 *)(puVar4 + 1) = 0x30;
    FUN_010f19b0(puVar4,1);
    *puVar4 = &PTR_FUN_0149da30;
    puVar4[0xb] = 1;
    break;
  case 9:
    p_Var8 = (LPCRITICAL_SECTION)(**(code **)(*DAT_016e4178 + 0x10))(0x20,0x12);
    if (p_Var8 == (LPCRITICAL_SECTION)0x0) {
      p_Var8 = (LPCRITICAL_SECTION)0x0;
    }
    else {
      InitializeCriticalSectionAndSpinCount(p_Var8,4000);
    }
    *(LPCRITICAL_SECTION *)((int)this + 0xac) = p_Var8;
    pvVar6 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x240,0x12);
    *(undefined2 *)((int)pvVar6 + 4) = 0x240;
    puVar4 = FUN_0109c940(pvVar6,(int)this);
    break;
  default:
    *(undefined4 *)((int)this + 0xc4) = 4;
    *(undefined4 *)(param_1 + 0x95) = 4;
  case 4:
    pvVar6 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x2c,0x12);
    uVar7 = 0;
    goto LAB_01084a0b;
  }
  *(undefined4 **)((int)this + 8) = puVar4;
  p_Var8 = (LPCRITICAL_SECTION)(**(code **)(*DAT_016e4178 + 0x10))(0x20,0x12);
  if (p_Var8 == (LPCRITICAL_SECTION)0x0) {
    p_Var8 = (LPCRITICAL_SECTION)0x0;
  }
  else {
    InitializeCriticalSectionAndSpinCount(p_Var8,4000);
  }
  *(LPCRITICAL_SECTION *)((int)this + 0xb0) = p_Var8;
  if (1 < *(int *)((int)this + 0xc4)) {
    *(undefined1 *)(*(int *)((int)this + 8) + 0xc) = *(undefined1 *)(param_1 + 0x98);
  }
LAB_01084a61:
  FUN_010cd030(*(void **)((int)this + 0x80),(float *)&stack0xfffffcc4);
  *(int *)(*(int *)((int)this + 0x78) + 0x28) = *(int *)((int)this + 0x80) + 0x1a50;
  pvVar6 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x74,0x2f);
  *(undefined2 *)((int)pvVar6 + 4) = 0x74;
  iVar5 = sym_0hkSimulationIsland(pvVar6,(int)this);
  *(int *)((int)this + 0x30) = iVar5;
  *(undefined2 *)(iVar5 + 0x20) = 0xffff;
  *(undefined1 *)(*(int *)((int)this + 0x30) + 0x28) = 0;
  *(undefined1 *)(*(int *)((int)this + 0x30) + 0x29) = 0;
  if (*(char *)((int)this + 0xb4) == '\0') {
    pvVar6 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x74,0x2f);
    *(undefined2 *)((int)pvVar6 + 4) = 0x74;
    iVar5 = sym_0hkSimulationIsland(pvVar6,(int)this);
    if (*(uint *)((int)this + 0x3c) == (*(uint *)((int)this + 0x40) & 0x3fffffff)) {
      reserveMore((undefined4 *)((int)this + 0x38),4);
    }
    *(int *)(*(int *)((int)this + 0x38) + *(int *)((int)this + 0x3c) * 4) = iVar5;
    *(int *)((int)this + 0x3c) = *(int *)((int)this + 0x3c) + 1;
    *(undefined2 *)(iVar5 + 0x20) = 0;
  }
  FUN_01087ed0((undefined4 *)&stack0xfffffce8);
  uStack_268 = 7;
  uStack_288 = 0;
  (**(code **)(*DAT_016e4184 + 0xc))(0x7cdcd39f,(uint)DAT_016e4184 & 0xffffff00);
  pvVar6 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0xd0,0x2a);
  *(undefined2 *)((int)pvVar6 + 4) = 0xd0;
  puVar4 = FUN_010878b0(pvVar6,(undefined4 *)&stack0xfffffcd8);
  *(undefined4 **)((int)this + 0x34) = puVar4;
  (**(code **)(*DAT_016e4184 + 0xc))(0x7cdcd39f,CONCAT31((int3)((uint)DAT_016e4184 >> 8),1));
  addEntity(this,*(int **)((int)this + 0x34),1);
  hkWorldObject_removeReference(*(undefined4 **)((int)this + 0x34));
  *(undefined4 *)((int)this + 0x178) = 0;
  *(int *)(*(int *)((int)this + 0x78) + 0x24) = (int)this + 0x170;
  if (*(char *)(param_1 + 0x28) == '\x03') {
    *(undefined4 *)((int)this + 0x168) = 0;
  }
  else {
    pvVar6 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x30,0xc);
    *(undefined2 *)((int)pvVar6 + 4) = 0x30;
    puVar4 = FUN_010a2db0(pvVar6,this,(int)*(char *)(param_1 + 0x28));
    *(undefined4 **)((int)this + 0x168) = puVar4;
  }
  puVar4 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))(0x10,0x12);
  *(undefined2 *)(puVar4 + 1) = 0x10;
  piVar13 = (int *)FUN_010a2910(puVar4);
  *(int **)((int)this + 0x5c) = piVar13;
  (**(code **)(*piVar13 + 8))(this);
  if (*(char *)(param_1 + 0x95) != '\t') {
    FUN_0109c230((undefined4 *)((int)this + 0xa0));
  }
  return this;
#endif

// updateCollisionFilterOnPhantom @ 0x01084cf0 (SporeApp(V2).c:1991943) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void updateCollisionFilterOnPhantom_ghidra(void *this, int *param_1, uint param_2_)
{
  GHIDRA_FRAME(0x20);
  undefined1 param_2 = (undefined1)param_2_;
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  int iVar4;
  LPVOID pvVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  int unaff_retaddr;
#define local_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x8c) == 0) {
    *(undefined4 *)((int)this + 0x8c) = 1;
    pvVar5 = TlsGetValue(DAT_016e42a8);
    pvVar6 = TlsGetValue(DAT_016e42a4);
    if (pvVar6 < pvVar5) {
      puVar7 = TlsGetValue(DAT_016e42a4);
      *puVar7 = "LtUpdateFilterOnPhantom";
      puVar7[3] = "broadphase";
      uVar3 = rdtsc();
      puVar7[1] = (int)uVar3;
      TlsSetValue(DAT_016e42a4,puVar7 + 4);
    }
    uVar2 = *(uint *)((int)this + 0x2e4);
    local_10 = 0;
    local_c = 0;
    local_8 = 0x80000000;
    piVar8 = TlsGetValue(DAT_016e4174);
    local_4 = piVar8[8];
    uVar9 = uVar2 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_4 + uVar9;
    if ((uint)piVar8[0xb] < uVar1) {
      local_4 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), uVar9);
    }
    else {
      piVar8[8] = uVar1;
    }
    local_8 = uVar2 | 0x80000000;
    local_10 = local_4;
    (**(code **)(**(int **)((int)this + 100) + 0x30))((void *)(*(int *)((int)this + 100)), param_1 + 0xc,&local_10);
    pvVar5 = TlsGetValue(DAT_016e42a8);
    pvVar6 = TlsGetValue(DAT_016e42a4);
    if (pvVar6 < pvVar5) {
      puVar7 = TlsGetValue(DAT_016e42a4);
      *puVar7 = "StUpdateOverlaps";
      uVar3 = rdtsc();
      local_4 = (int)uVar3;
      puVar7[1] = local_4;
      TlsSetValue(DAT_016e42a4,puVar7 + 3);
    }
    local_4 = 0;
    if (0 < local_14) {
      do {
        if ((int *)local_18[local_4 * 2 + 1] != param_1 + 0xc) {
          FUN_01082910();
        }
        local_4 = local_4 + 1;
      } while (local_4 < local_14);
    }
    if (unaff_retaddr != 0) {
      pvVar5 = TlsGetValue(DAT_016e42a8);
      pvVar6 = TlsGetValue(DAT_016e42a4);
      if (pvVar6 < pvVar5) {
        puVar7 = TlsGetValue(DAT_016e42a4);
        *puVar7 = "StcollectionFilter";
        uVar3 = rdtsc();
        local_4 = (int)uVar3;
        puVar7[1] = local_4;
        TlsSetValue(DAT_016e42a4,puVar7 + 3);
      }
      (**(code **)(*param_1 + 0x28))((void *)(param_1));
    }
    piVar8 = (int *)((int)this + 0x8c);
    *piVar8 = *piVar8 + -1;
    if (((*piVar8 == 0) && (*(int *)((int)this + 0x88) != 0)) &&
       (*(char *)((int)this + 0x94) == '\0')) {
      FUN_01082bf0((int)this);
    }
    pvVar5 = TlsGetValue(DAT_016e42a8);
    pvVar6 = TlsGetValue(DAT_016e42a4);
    if (pvVar6 < pvVar5) {
      puVar7 = TlsGetValue(DAT_016e42a4);
      *puVar7 = &DAT_0143cd94;
      uVar3 = rdtsc();
      local_4 = (int)uVar3;
      puVar7[1] = local_4;
      TlsSetValue(DAT_016e42a4,puVar7 + 3);
    }
    iVar4 = local_c;
    piVar8 = TlsGetValue(DAT_016e4174);
    piVar8[8] = iVar4;
    if (iVar4 == piVar8[10]) {
      (**(code **)(*piVar8 + 0x10))((void *)(piVar8), iVar4);
    }
    if (-1 < local_10) {
      pvVar5 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar5,local_18,local_10 << 3,0x14);
    }
    return;
  }
  local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),param_2);
  local_1c[0] = 0x13;
  local_18 = param_1;
  hkWorldOperationQueue_queueOperation(*(void **)((int)this + 0x84),(undefined4 *)local_1c);
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01084fa0 @ 0x01084fa0 (SporeApp(V2).c:1992062) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_01084fa0_ghidra(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x838);
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  int unaff_EBX;
  int iVar10;
  int *piVar11;
  code *pcVar12;
#define local_834 GHIDRA_FVAR(undefined4, 0x834)
#define local_830 GHIDRA_FVAR(void *, 0x830)
#define local_828 GHIDRA_FARR(undefined1, [4], 0x828)
#define local_824 GHIDRA_FVAR(int, 0x824)
#define local_820 GHIDRA_FVAR(undefined4, 0x820)
#define iStack_81c GHIDRA_FVAR(int, 0x81c)
#define local_818 GHIDRA_FVAR(undefined1 *, 0x818)
#define local_814 GHIDRA_FVAR(int, 0x814)
#define local_810 GHIDRA_FVAR(undefined4, 0x810)
#define local_80c GHIDRA_FARR(undefined1, [1024], 0x80c)
#define puStack_40c GHIDRA_FVAR(undefined4 *, 0x40c)
#define uStack_408 GHIDRA_FVAR(uint, 0x408)
#define uStack_404 GHIDRA_FVAR(uint, 0x404)
#define auStack_400 GHIDRA_FARR(undefined4, [256], 0x400)
  
  pcVar12 = ((code *)TlsGetValue);
  local_830 = this;
  if (*(int *)((int)this + 0x8c) == 0) {
    pvVar2 = TlsGetValue(DAT_016e42a8);
    pvVar3 = TlsGetValue(DAT_016e42a4);
    if (pvVar3 < pvVar2) {
      puVar4 = TlsGetValue(DAT_016e42a4);
      *puVar4 = "LtUpdateFilterOnEntity";
      puVar4[3] = &DAT_0149de20;
      uVar1 = rdtsc();
      local_834 = (undefined4)uVar1;
      puVar4[1] = local_834;
      TlsSetValue(DAT_016e42a4,puVar4 + 4);
    }
    *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + 1;
    local_818 = local_80c;
    local_814 = 0;
    local_810 = 0x80000080;
    if (param_2 == 0) {
      pvVar2 = TlsGetValue(DAT_016e42a8);
      pvVar3 = TlsGetValue(DAT_016e42a4);
      if (pvVar3 < pvVar2) {
        puVar4 = TlsGetValue(DAT_016e42a4);
        *puVar4 = "Stbroadphase";
        uVar1 = rdtsc();
        local_834 = (undefined4)uVar1;
        puVar4[1] = local_834;
        TlsSetValue(DAT_016e42a4,puVar4 + 3);
      }
      (**(code **)(**(int **)((int)this + 100) + 0x30))((void *)(*(int *)((int)this + 100)), param_1 + 0x30,&local_818);
      pvVar2 = TlsGetValue(DAT_016e42a8);
      pvVar3 = TlsGetValue(DAT_016e42a4);
      if (pvVar3 < pvVar2) {
        puVar4 = TlsGetValue(DAT_016e42a4);
        *puVar4 = "Stphantom";
        uVar1 = rdtsc();
        local_834 = (undefined4)uVar1;
        puVar4[1] = local_834;
        TlsSetValue(DAT_016e42a4,puVar4 + 3);
      }
      iVar10 = 0;
      if (0 < local_814) {
        do {
          iVar5 = (int)*(char *)(*(int *)(local_818 + iVar10 * 8 + 4) + 5) +
                  *(int *)(local_818 + iVar10 * 8 + 4);
          if ((*(char *)(iVar5 + 0x18) == '\x02') &&
             (piVar11 = (int *)(*(int *)(iVar5 + 0x10) + iVar5), pcVar12 = ((code *)TlsGetValue),
             piVar11 != (int *)0x0)) {
            FUN_01082910();
            if (param_3 != 0) {
              (**(code **)(*piVar11 + 0x28))((void *)(piVar11));
            }
            local_814 = local_814 + -1;
            *(undefined4 *)(local_818 + iVar10 * 8) = *(undefined4 *)(local_818 + local_814 * 8);
            *(undefined4 *)(local_818 + iVar10 * 8 + 4) =
                 *(undefined4 *)(local_818 + local_814 * 8 + 4);
            iVar10 = iVar10 + -1;
            pcVar12 = ((code *)TlsGetValue);
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < local_814);
      }
      puStack_40c = auStack_400;
      iVar10 = 0;
      uStack_408 = 0;
      uStack_404 = 0x80000080;
      if (0 < *(int *)(param_1 + 0x44)) {
        do {
          if (uStack_408 == (uStack_404 & 0x3fffffff)) {
            reserveMore(&puStack_40c,8);
          }
          iVar5 = uStack_408 * 2;
          uStack_408 = uStack_408 + 1;
          puStack_40c[iVar5] =
               *(int *)(*(int *)(*(int *)(param_1 + 0x40) + iVar10 * 8) + 0x14) + 0x14;
          (puStack_40c + iVar5)[1] =
               *(int *)(*(int *)(*(int *)(param_1 + 0x40) + iVar10 * 8) + 0x18) + 0x14;
          iVar10 = iVar10 + 1;
        } while (iVar10 < *(int *)(param_1 + 0x44));
      }
      FUN_010cc560((int *)&puStack_40c,(int *)&local_818);
      if (-1 < (int)uStack_404) {
        pvVar6 = (void *)(*pcVar12)(DAT_016e4174);
        hkThreadMemory_deallocateChunk(pvVar6,puStack_40c,uStack_404 << 3,0x14);
      }
    }
    uVar7 = (*pcVar12)(DAT_016e42a8);
    uVar8 = (*pcVar12)(DAT_016e42a4);
    if (uVar8 < uVar7) {
      puVar4 = (undefined4 *)(*pcVar12)(DAT_016e42a4);
      *puVar4 = "StcheckAgts";
      uVar1 = rdtsc();
      puVar4[1] = (int)uVar1;
      TlsSetValue(DAT_016e42a4,puVar4 + 3);
    }
    uVar7 = (uint)*(ushort *)(param_1 + 0x36);
    iVar10 = 0;
    if (0 < *(int *)(param_1 + 0x44)) {
      do {
        puVar4 = (undefined4 *)(*(int *)(param_1 + 0x40) + iVar10 * 8);
        pcVar9 = (char *)(**(code **)(*(int *)(*(int *)(unaff_EBX + 0x7c) + 8) + 4))
                                   ((void *)(*(int *)(unaff_EBX + 0x7c) + 8), (int)&local_834 + 3,param_1 + 0x1c,puVar4[1]);
        if ((*pcVar9 == '\0') ||
           (*(char *)((uint)*(ushort *)(puVar4[1] + 0x1a) + uVar7 * 8 + 0x19d4 +
                     *(int *)(unaff_EBX + 0x80)) == '\0')) {
          hkWorldAgentUtil_removeAgent((char *)*puVar4);
          iVar10 = iVar10 + -1;
          *(undefined1 *)(*(int *)(param_1 + 0x5c) + 0x26) = 1;
        }
        else if (param_1 == 1) {
          hkAgentNnMachine_UpdateShapeCollectionFilter((char *)*puVar4,*(int **)(unaff_EBX + 0x78));
        }
        iVar10 = iVar10 + 1;
        pcVar12 = ((code *)TlsGetValue);
      } while (iVar10 < *(int *)(param_1 + 0x44));
    }
    if (0 < iStack_81c) {
      uVar7 = (*pcVar12)(DAT_016e42a8);
      uVar8 = (*pcVar12)(DAT_016e42a4);
      if (uVar8 < uVar7) {
        puVar4 = (undefined4 *)(*pcVar12)(DAT_016e42a4);
        *puVar4 = "StaddAgts";
        uVar1 = rdtsc();
        puVar4[1] = (int)uVar1;
        TlsSetValue(DAT_016e42a4,puVar4 + 3);
      }
      if (*(int *)(unaff_EBX + 0x7c) == 0) {
        piVar11 = (int *)0x0;
      }
      else {
        piVar11 = (int *)(*(int *)(unaff_EBX + 0x7c) + 8);
      }
      addPairs(*(void **)(unaff_EBX + 0x68),local_820,iStack_81c,piVar11);
    }
    piVar11 = (int *)(unaff_EBX + 0x8c);
    *piVar11 = *piVar11 + -1;
    if (((*piVar11 == 0) && (*(int *)(unaff_EBX + 0x88) != 0)) &&
       (*(char *)(unaff_EBX + 0x94) == '\0')) {
      FUN_01082bf0(unaff_EBX);
    }
    if (-1 < (int)local_818) {
      pvVar6 = (void *)(*pcVar12)(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar6,local_820,(int)local_818 << 3,0x14);
    }
    uVar7 = (*pcVar12)(DAT_016e42a8);
    uVar8 = (*pcVar12)(DAT_016e42a4);
    if (uVar8 < uVar7) {
      puVar4 = (undefined4 *)(*pcVar12)(DAT_016e42a4);
      *puVar4 = &DAT_0143cd94;
      uVar1 = rdtsc();
      puVar4[1] = (int)uVar1;
      TlsSetValue(DAT_016e42a4,puVar4 + 3);
    }
    return;
  }
  local_824 = param_1;
  local_828[0] = 0x12;
  GHIDRA_PART(ushort, local_820, 0) = CONCAT11((undefined1)param_3,(undefined1)param_2);
  hkWorldOperationQueue_queueOperation(*(void **)((int)this + 0x84),(undefined4 *)local_828);
  return;
}
#undef local_834
#undef local_830
#undef local_828
#undef local_824
#undef local_820
#undef iStack_81c
#undef local_818
#undef local_814
#undef local_810
#undef local_80c
#undef puStack_40c
#undef uStack_408
#undef uStack_404
#undef auStack_400
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// hkWorld_addEntityBatch @ 0x01085490 (SporeApp(V2).c:1992257) [ci_lift, frame, global_type_by_use, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 hkWorld_addEntityBatch_ghidra(void *this, int param_1, uint param_2, int param_3)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  int iVar2;
  undefined8 uVar3;
  bool bVar4;
  LPVOID pvVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  int *piVar8;
  void *this_00;
  uint uVar9;
  undefined4 *this_01;
  uint uVar10;
  int iVar11;
  uint uVar12;
  code *pcVar13;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_40 GHIDRA_FARR(undefined1, [4], 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined1, 0x36)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define aiStack_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (param_2 != 0) {
    if (*(int *)((int)this + 0x8c) != 0) {
      local_36 = (undefined1)param_3;
      local_40[0] = 6;
      local_3c = (undefined4 *)param_1;
      local_38 = (undefined2)param_2;
      hkWorldOperationQueue_queueOperation(*(void **)((int)this + 0x84),(undefined4 *)local_40);
      return GHIDRA_UNKNOWN_RET;
    }
    pvVar5 = TlsGetValue(DAT_016e42a8);
    pvVar6 = TlsGetValue(DAT_016e42a4);
    if (pvVar6 < pvVar5) {
      puVar7 = TlsGetValue(DAT_016e42a4);
      *puVar7 = "LtAddEntities";
      puVar7[3] = &DAT_0149de20;
      uVar3 = rdtsc();
      puVar7[1] = (int)uVar3;
      TlsSetValue(DAT_016e42a4,puVar7 + 4);
    }
    *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + 1;
    local_30 = 0;
    local_2c = (undefined4 *)0x0;
    local_28 = 0x80000000;
    piVar8 = TlsGetValue(DAT_016e4174);
    local_24 = piVar8[8];
    uVar10 = param_2 * 4 + 0x10 & 0xfffffff0;
    uVar9 = local_24 + uVar10;
    if ((uint)piVar8[0xb] < uVar9) {
      local_24 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), uVar10);
    }
    else {
      piVar8[8] = uVar9;
    }
    local_20 = 0;
    local_1c = (int *)0x0;
    uVar10 = param_2 | 0x80000000;
    local_18 = 0x80000000;
    local_30 = local_24;
    local_28 = uVar10;
    piVar8 = TlsGetValue(DAT_016e4174);
    local_14 = piVar8[8];
    iVar11 = param_2 * 0x20 + 0x10;
    uVar9 = local_14 + iVar11;
    if ((uint)piVar8[0xb] < uVar9) {
      local_14 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), iVar11);
    }
    else {
      piVar8[8] = uVar9;
    }
    bVar4 = false;
    local_20 = local_14;
    local_18 = uVar10;
    if (*(char *)((int)this + 0xb4) == '\0') {
      puVar7 = (undefined4 *)**(int **)((int)this + 0x38);
      uVar9 = puVar7[0x10] + param_2;
      if ((int)(puVar7[0x11] & 0x3fffffff) < (int)uVar9) {
        uVar10 = (puVar7[0x11] & 0x3fffffff) * 2;
        if ((int)uVar9 < (int)uVar10) {
          uVar9 = uVar10;
        }
        FUN_0107f4a0(puVar7 + 0xf,uVar9,4);
      }
    }
    else {
      this_00 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x74,0x2f);
      *(undefined2 *)((int)this_00 + 4) = 0x74;
      puVar7 = (undefined4 *)sym_0hkSimulationIsland(this_00,(int)this);
      if (param_3 == 1) {
        *(undefined2 *)(puVar7 + 8) = *(undefined2 *)((int)this + 0x3c);
        *(undefined1 *)((int)puVar7 + 0x26) = 1;
        *(undefined1 *)((int)puVar7 + 0x29) = 1;
        *(undefined1 *)(puVar7 + 10) = 1;
      }
      else {
        *(undefined2 *)(puVar7 + 8) = *(undefined2 *)((int)this + 0x48);
        *(undefined1 *)((int)puVar7 + 0x26) = 1;
        *(undefined1 *)((int)puVar7 + 0x29) = 0;
        *(undefined1 *)(puVar7 + 10) = 0;
      }
    }
    fVar1 = *(float *)(*(int *)((int)this + 0x78) + 8);
    local_48 = 0;
    if (0 < (int)param_2) {
      do {
        piVar8 = *(int **)(param_1 + local_48 * 4);
        iVar11 = *(int *)((int)this + 200) + 1;
        *(int *)((int)this + 200) = iVar11;
        piVar8[0x33] = iVar11;
        FUN_01082590((int)piVar8);
        if (piVar8[9] == 0) {
          iVar11 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8));
          piVar8[9] = iVar11;
        }
        hkSweptTransformUtil_setTimeInformation(0,0,piVar8[0x16] + 0x10);
        piVar8[2] = (int)this;
        if (*(char *)((int)piVar8 + 0x99) == '\0') {
          bVar4 = true;
          this_01 = puVar7;
        }
        else {
          this_01 = *(undefined4 **)((int)this + 0x30);
        }
        internalAddEntity(this_01,(int)piVar8);
        if (piVar8[7] != 0) {
          iVar11 = (int)local_1c * 0x20;
          local_1c = (int *)((int)local_1c + 1);
          (**(code **)(*(int *)piVar8[7] + 0xc))(piVar8[9],fVar1 * 0.5,iVar11 + local_20);
          *(int **)(local_30 + (int)local_2c * 4) = piVar8 + 0xc;
          local_2c = (undefined4 *)((int)local_2c + 1);
        }
        local_48 = local_48 + 1;
      } while (local_48 < (int)param_2);
    }
    if (*(char *)((int)this + 0xb4) != '\0') {
      if (bVar4) {
        piVar8 = (int *)((int)this + 0x38);
        if (param_3 != 1) {
          piVar8 = (int *)((int)this + 0x44);
        }
        if (piVar8[1] == (piVar8[2] & 0x3fffffffU)) {
          reserveMore(piVar8,4);
        }
        *(undefined4 **)(*piVar8 + piVar8[1] * 4) = puVar7;
        piVar8[1] = piVar8[1] + 1;
      }
      else {
        (**(code **)*puVar7)((void *)(puVar7), 1);
      }
    }
    uVar10 = *(uint *)((int)this + 0x2e4);
    aiStack_10[0] = 0;
    aiStack_10[1] = 0;
    aiStack_10[2] = 0x80000000;
    piVar8 = TlsGetValue(DAT_016e4174);
    aiStack_10[3] = piVar8[8];
    uVar12 = uVar10 * 8 + 0x10 & 0xfffffff0;
    uVar9 = aiStack_10[3] + uVar12;
    if ((uint)piVar8[0xb] < uVar9) {
      aiStack_10[3] = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), uVar12);
    }
    else {
      piVar8[8] = uVar9;
    }
    aiStack_10[2] = uVar10 | 0x80000000;
    aiStack_10[0] = aiStack_10[3];
    pvVar5 = TlsGetValue(DAT_016e42a8);
    pvVar6 = TlsGetValue(DAT_016e42a4);
    pcVar13 = ((code *)TlsSetValue);
    if (pvVar6 < pvVar5) {
      puVar7 = TlsGetValue(DAT_016e42a4);
      *puVar7 = "StBroadphase";
      pcVar13 = ((code *)TlsSetValue);
      uVar3 = rdtsc();
      puVar7[1] = (int)uVar3;
      TlsSetValue(DAT_016e42a4,puVar7 + 3);
    }
    (**(code **)(**(int **)((int)this + 100) + 0xc))((void *)(*(int *)((int)this + 100)), &local_30,&local_20,aiStack_10);
    pvVar5 = TlsGetValue(DAT_016e42a8);
    pvVar6 = TlsGetValue(DAT_016e42a4);
    if (pvVar6 < pvVar5) {
      puVar7 = TlsGetValue(DAT_016e42a4);
      *puVar7 = "StCreateAgents";
      uVar3 = rdtsc();
      puVar7[1] = (int)uVar3;
      (*pcVar13)(DAT_016e42a4,puVar7 + 3);
    }
    if (*(int *)((int)this + 0x7c) == 0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = (int *)(*(int *)((int)this + 0x7c) + 8);
    }
    addPairs(*(void **)((int)this + 0x68),local_1c,local_18,piVar8);
    pvVar5 = TlsGetValue(DAT_016e42a8);
    pvVar6 = TlsGetValue(DAT_016e42a4);
    if (pvVar6 < pvVar5) {
      puVar7 = TlsGetValue(DAT_016e42a4);
      *puVar7 = "StAddedCb";
      uVar3 = rdtsc();
      puVar7[1] = (int)uVar3;
      (*pcVar13)(DAT_016e42a4,puVar7 + 3);
    }
    iVar11 = 0;
    if (0 < aiStack_10[3]) {
      do {
        iVar2 = *(int *)(aiStack_10[2] + iVar11 * 4);
        hkWorldCallbackUtil_fireEntityAdded((int)this,iVar2);
        fireEntityAdded(iVar2);
        iVar11 = iVar11 + 1;
        pcVar13 = ((code *)TlsSetValue);
      } while (iVar11 < aiStack_10[3]);
    }
    piVar8 = (int *)((int)this + 0x8c);
    *piVar8 = *piVar8 + -1;
    if (((*piVar8 == 0) && (*(int *)((int)this + 0x88) != 0)) &&
       (*(char *)((int)this + 0x94) == '\0')) {
      FUN_01082bf0((int)this);
    }
    pvVar5 = TlsGetValue(DAT_016e42a8);
    pvVar6 = TlsGetValue(DAT_016e42a4);
    if (pvVar6 < pvVar5) {
      puVar7 = TlsGetValue(DAT_016e42a4);
      *puVar7 = &DAT_0143cd94;
      uVar3 = rdtsc();
      aiStack_10[3] = (int)uVar3;
      puVar7[1] = aiStack_10[3];
      (*pcVar13)(DAT_016e42a4,puVar7 + 3);
    }
    iVar11 = aiStack_10[0];
    piVar8 = TlsGetValue(DAT_016e4174);
    piVar8[8] = iVar11;
    if (iVar11 == piVar8[10]) {
      (**(code **)(*piVar8 + 0x10))((void *)(piVar8), iVar11);
    }
    if ((local_14 & 0x80000000) == 0) {
      pvVar5 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar5,local_1c,local_14 << 3,0x14);
    }
    uVar9 = local_20;
    piVar8 = TlsGetValue(DAT_016e4174);
    piVar8[8] = uVar9;
    if (uVar9 == piVar8[10]) {
      (**(code **)(*piVar8 + 0x10))((void *)(piVar8), uVar9);
    }
    if ((local_24 & 0x80000000) == 0) {
      pvVar5 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar5,local_2c,local_24 << 5,0x14);
    }
    uVar9 = local_30;
    piVar8 = TlsGetValue(DAT_016e4174);
    piVar8[8] = uVar9;
    if (uVar9 == piVar8[10]) {
      (**(code **)(*piVar8 + 0x10))((void *)(piVar8), uVar9);
    }
    if ((uStack_34 & 0x80000000) == 0) {
      pvVar5 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar5,local_3c,uStack_34 << 2,0x14);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_36
#undef uStack_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef aiStack_10
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// hkWorld_removeEntityBatch @ 0x01085a80 (SporeApp(V2).c:1992535) [ci_lift, frame, regvars, unknown_ret, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 hkWorld_removeEntityBatch_ghidra(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x28);
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  LPVOID pvVar4;
  LPVOID pvVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int *unaff_EBX;
  int unaff_retaddr;
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (0 < (int)param_2) {
    if (*(int *)((int)this + 0x8c) != 0) {
      local_20 = CONCAT31(GHIDRA_PART(uint3, local_20, 1),7);
      local_1c = param_1;
      local_18 = (undefined4 *)CONCAT22(GHIDRA_PART(ushort, local_18, 2),(short)param_2);
      hkWorldOperationQueue_queueOperation(*(void **)((int)this + 0x84),&local_20);
      return GHIDRA_UNKNOWN_RET;
    }
    *(undefined4 *)((int)this + 0x8c) = 1;
    pvVar4 = TlsGetValue(DAT_016e42a8);
    pvVar5 = TlsGetValue(DAT_016e42a4);
    if (pvVar5 < pvVar4) {
      puVar6 = TlsGetValue(DAT_016e42a4);
      *puVar6 = "LtRemEntities";
      puVar6[3] = "Init+CallBck";
      uVar2 = rdtsc();
      local_28 = (int *)uVar2;
      puVar6[1] = local_28;
      TlsSetValue(DAT_016e42a4,puVar6 + 4);
    }
    local_10 = (int *)0x0;
    local_c = 0;
    local_8 = 0x80000000;
    piVar7 = TlsGetValue(DAT_016e4174);
    local_4 = (int *)piVar7[8];
    uVar9 = param_2 * 4 + 0x10 & 0xfffffff0;
    uVar1 = (int)local_4 + uVar9;
    if ((uint)piVar7[0xb] < uVar1) {
      local_4 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), uVar9);
    }
    else {
      piVar7[8] = uVar1;
    }
    local_8 = param_2 | 0x80000000;
    piVar7 = param_1 + param_2;
    for (; param_1 != piVar7; param_1 = param_1 + 1) {
      if (*(int *)(*param_1 + 0x1c) != 0) {
        local_4[local_c] = *param_1 + 0x30;
        local_c = local_c + 1;
      }
    }
    local_10 = local_4;
    pvVar4 = TlsGetValue(DAT_016e42a8);
    pvVar5 = TlsGetValue(DAT_016e42a4);
    if (pvVar5 < pvVar4) {
      puVar6 = TlsGetValue(DAT_016e42a4);
      *puVar6 = "StBroadPhase";
      uVar2 = rdtsc();
      local_28 = (int *)uVar2;
      puVar6[1] = local_28;
      TlsSetValue(DAT_016e42a4,puVar6 + 3);
    }
    uVar9 = *(uint *)((int)this + 0x2e4);
    local_20 = 0;
    local_1c = (int *)0x0;
    local_18 = (undefined4 *)0x80000000;
    piVar8 = TlsGetValue(DAT_016e4174);
    local_14 = piVar8[8];
    uVar10 = uVar9 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_14 + uVar10;
    if ((uint)piVar8[0xb] < uVar1) {
      local_14 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), uVar10);
    }
    else {
      piVar8[8] = uVar1;
    }
    local_18 = (undefined4 *)(uVar9 | 0x80000000);
    local_20 = local_14;
    (**(code **)(**(int **)((int)this + 100) + 0x14))((void *)(*(int *)((int)this + 100)), &local_10,&local_20);
    pvVar4 = TlsGetValue(DAT_016e42a8);
    pvVar5 = TlsGetValue(DAT_016e42a4);
    if (pvVar5 < pvVar4) {
      puVar6 = TlsGetValue(DAT_016e42a4);
      *puVar6 = "StDelAgents";
      uVar2 = rdtsc();
      puVar6[1] = (int)uVar2;
      TlsSetValue(DAT_016e42a4,puVar6 + 3);
    }
    removePairs(*(void **)((int)this + 0x68),local_28,(int)piVar7);
    piVar7 = local_1c;
    piVar8 = TlsGetValue(DAT_016e4174);
    piVar8[8] = (int)piVar7;
    if (piVar7 == (int *)piVar8[10]) {
      (**(code **)(*piVar8 + 0x10))((void *)(piVar8), piVar7);
    }
    if (-1 < local_20) {
      pvVar4 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar4,local_28,local_20 << 3,0x14);
    }
    piVar7 = local_4;
    if (3 < *(int *)((int)this + 0xc4)) {
      FUN_010f0bb0(*(void **)((int)this + 8),(int)local_4,unaff_retaddr);
    }
    pvVar4 = TlsGetValue(DAT_016e42a8);
    pvVar5 = TlsGetValue(DAT_016e42a4);
    if (pvVar5 < pvVar4) {
      puVar6 = TlsGetValue(DAT_016e42a4);
      *puVar6 = "StRemoveCb";
      uVar2 = rdtsc();
      local_4 = (int *)uVar2;
      puVar6[1] = local_4;
      TlsSetValue(DAT_016e42a4,puVar6 + 3);
    }
    for (; piVar7 != unaff_EBX; piVar7 = piVar7 + 1) {
      hkWorldCallbackUtil_fireEntityRemoved((int)this,*piVar7);
      fireEntityRemoved(*piVar7);
      hkWorldOperationUtil_removeEntitySI((int)this,*piVar7);
      if ((short)((int *)*piVar7)[1] == 0) {
        (**(code **)(*(int *)*piVar7 + 0x10))((void *)(*piVar7));
      }
      hkWorldObject_removeReference((undefined4 *)*piVar7);
    }
    pvVar4 = TlsGetValue(DAT_016e42a8);
    pvVar5 = TlsGetValue(DAT_016e42a4);
    if (pvVar5 < pvVar4) {
      puVar6 = TlsGetValue(DAT_016e42a4);
      *puVar6 = &DAT_0143cd94;
      uVar2 = rdtsc();
      local_4 = (int *)uVar2;
      puVar6[1] = local_4;
      TlsSetValue(DAT_016e42a4,puVar6 + 3);
    }
    piVar7 = (int *)((int)this + 0x8c);
    *piVar7 = *piVar7 + -1;
    if (((*piVar7 == 0) && (*(int *)((int)this + 0x88) != 0)) &&
       (*(char *)((int)this + 0x94) == '\0')) {
      FUN_01082bf0((int)this);
    }
    iVar3 = local_c;
    piVar7 = TlsGetValue(DAT_016e4174);
    piVar7[8] = iVar3;
    if (iVar3 == piVar7[10]) {
      (**(code **)(*piVar7 + 0x10))((void *)(piVar7), iVar3);
    }
    if (-1 < (int)local_10) {
      pvVar4 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar4,local_18,(int)local_10 << 2,0x14);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01085e60 @ 0x01085e60 (SporeApp(V2).c:1992704) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
int * FUN_01085e60_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01085fbc();
  int *piVar1;
  int iVar2;
  void *this_00;
  int iVar3;
  LPVOID this_01;
  int *piVar4;
  int iVar5;
  void *unaff_ESI;
  int iVar6;
  int *unaff_retaddr;
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  iVar6 = 0;
  if (*(int *)((int)this + 0x8c) != 0) {
    local_24 = (void *)CONCAT31((int3)((uint)this >> 8),10);
    local_20 = param_1;
    hkWorldOperationQueue_queueOperation(*(void **)((int)this + 0x84),&local_24);
    return (int *)0x0;
  }
  if ((short)param_1[1] != 0) {
    *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + 1;
  }
  *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + 1;
  local_1c = local_10;
  local_18 = 0;
  local_14 = 0x80000004;
  local_24 = this;
  (**(code **)(*param_1 + 0xc))((void *)(param_1), &local_1c);
  iVar5 = 0;
  param_1[2] = (int)this;
  if (0 < (int)local_1c) {
    do {
      iVar2 = local_20[iVar6];
      this_00 = *(void **)(iVar2 + 0x5c);
      piVar1 = (int *)(iVar2 + 0xc0);
      iVar3 = 0;
      if (0 < *(int *)(iVar2 + 0xc4)) {
        piVar4 = (int *)*piVar1;
        do {
          if (*piVar4 == 0) {
            if (-1 < iVar3) {
              *(int **)(*piVar1 + iVar3 * 4) = unaff_retaddr;
              goto LAB_01085f46;
            }
            break;
          }
          iVar3 = iVar3 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar3 < *(int *)(iVar2 + 0xc4));
      }
      if (*(uint *)(iVar2 + 0xc4) == (*(uint *)(iVar2 + 200) & 0x3fffffff)) {
        reserveMore(piVar1,4);
      }
      *(int **)(*piVar1 + *(int *)(iVar2 + 0xc4) * 4) = unaff_retaddr;
      *(int *)(iVar2 + 0xc4) = *(int *)(iVar2 + 0xc4) + 1;
LAB_01085f46: ;
      if (*(short *)((int)this_00 + 0x20) != -1) {
        if (iVar5 == 0) {
          iVar5 = local_20[iVar6];
          FUN_010a24b0(this_00,(int)unaff_retaddr);
        }
        else if (*(int *)(iVar5 + 0x5c) != *(int *)(local_20[iVar6] + 0x5c)) {
          FUN_010a1170(unaff_ESI,iVar5,local_20[iVar6]);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)local_1c);
    param_1 = unaff_retaddr;
    this = unaff_ESI;
    if (iVar5 != 0) goto LAB_01085fbc;
  }
  FUN_010a24b0(*(void **)(*local_20 + 0x5c),(int)param_1);
  unaff_retaddr = param_1;
LAB_01085fbc: ;
  piVar1 = (int *)((int)this + 0x8c);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)((int)this + 0x88) != 0)) && (*(char *)((int)this + 0x94) == '\0')
     ) {
    FUN_01082bf0((int)this);
  }
  hkWorldCallbackUtil_fireActionAdded((int)this,unaff_retaddr);
  if (-1 < local_18) {
    this_01 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_01,local_20,local_18 << 2,0x14);
  }
  return unaff_retaddr;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01086030 @ 0x01086030 (SporeApp(V2).c:1992802) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_01086030_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_010860bf();
  int iVar1;
  void *this_00;
  int iVar2;
  LPVOID this_01;
  int *piVar3;
  undefined4 *unaff_EBX;
  int iVar4;
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  iVar4 = 0;
  if ((short)param_1[1] != 0) {
    *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + 1;
  }
  *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + 1;
  hkWorldCallbackUtil_fireActionRemoved((int)this,param_1);
  local_1c = local_10;
  local_18 = 0;
  local_14 = 0x80000004;
  (**(code **)(*param_1 + 0xc))((void *)(param_1), &local_1c);
  if (0 < (int)local_1c) {
    do {
      iVar1 = unaff_EBX[iVar4];
      iVar2 = 0;
      if (0 < *(int *)(iVar1 + 0xc4)) {
        piVar3 = *(int **)(iVar1 + 0xc0);
        do {
          if ((int *)*piVar3 == param_1) goto LAB_010860bf;
          iVar2 = iVar2 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar2 < *(int *)(iVar1 + 0xc4));
      }
      iVar2 = -1;
LAB_010860bf: ;
      *(undefined4 *)(*(int *)(iVar1 + 0xc0) + iVar2 * 4) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)local_1c);
  }
  this_00 = (void *)param_1[3];
  FUN_010a20b0(this_00,(int)param_1);
  param_1[2] = 0;
  if (((short)param_1[1] != 0) &&
     (*(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + -1,
     *(short *)((int)param_1 + 6) == 0)) {
    (**(code **)*param_1)((void *)(param_1), 1);
  }
  iVar4 = *(int *)((int)this_00 + 0x1c);
  if (*(short *)((int)this_00 + 0x22) == -1) {
    *(undefined2 *)((int)this_00 + 0x22) = *(undefined2 *)(iVar4 + 0x54);
    if (*(uint *)(iVar4 + 0x54) == (*(uint *)(iVar4 + 0x58) & 0x3fffffff)) {
      reserveMore((int *)(iVar4 + 0x50),4);
    }
    *(void **)(*(int *)(iVar4 + 0x50) + *(int *)(iVar4 + 0x54) * 4) = this_00;
    *(int *)(iVar4 + 0x54) = *(int *)(iVar4 + 0x54) + 1;
  }
  if (-1 < local_18) {
    this_01 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_01,unaff_EBX,local_18 << 2,0x14);
  }
  piVar3 = (int *)((int)this + 0x8c);
  *piVar3 = *piVar3 + -1;
  if (((*piVar3 == 0) && (*(int *)((int)this + 0x88) != 0)) && (*(char *)((int)this + 0x94) == '\0')
     ) {
    FUN_01082bf0((int)this);
  }
  if (((short)param_1[1] != 0) &&
     (*(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + -1,
     *(short *)((int)param_1 + 6) == 0)) {
    (**(code **)*param_1)((void *)(param_1), 1);
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010861c0 @ 0x010861c0 (SporeApp(V2).c:1992882) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 FUN_010861c0_ghidra(void *this, int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x40);
  uint uVar1;
  int *piVar2;
  int iVar3;
  LPVOID pvVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x90) + *(int *)((int)this + 0x8c) != 0) {
    local_3c = (int *)CONCAT31(GHIDRA_PART(uint3, local_3c, 1),0xf);
    local_38 = param_1;
    local_34 = CONCAT22(GHIDRA_PART(ushort, local_34, 2),GHIDRA_PART(ushort, param_2, 0));
    hkWorldOperationQueue_queueOperation(*(void **)((int)this + 0x84),&local_3c);
    return GHIDRA_UNKNOWN_RET;
  }
  *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + 1;
  local_10 = 0;
  local_c = (undefined4 *)0x0;
  local_8 = 0x80000000;
  piVar2 = TlsGetValue(DAT_016e4174);
  local_4 = piVar2[8];
  uVar5 = (int)param_2 * 4 + 0x10U & 0xfffffff0;
  uVar1 = local_4 + uVar5;
  if ((uint)piVar2[0xb] < uVar1) {
    local_4 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), uVar5);
  }
  else {
    piVar2[8] = uVar1;
  }
  local_20 = 0;
  local_1c = (undefined4 *)0x0;
  uVar5 = (uint)param_2 | 0x80000000;
  local_18 = 0x80000000;
  local_10 = local_4;
  local_8 = uVar5;
  piVar2 = TlsGetValue(DAT_016e4174);
  local_14 = piVar2[8];
  iVar6 = (int)param_2 * 0x20 + 0x10;
  uVar1 = local_14 + iVar6;
  if ((uint)piVar2[0xb] < uVar1) {
    local_14 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), iVar6);
  }
  else {
    piVar2[8] = uVar1;
  }
  iVar6 = 0;
  local_1c = param_2;
  local_c = param_2;
  local_20 = local_14;
  local_18 = uVar5;
  if (0 < (int)param_2) {
    local_40 = 0;
    do {
      piVar2 = *(int **)(param_1 + iVar6 * 4);
      if (piVar2[9] == 0) {
        iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
        piVar2[9] = iVar3;
      }
      piVar2[2] = (int)this;
      *(int **)(local_10 + iVar6 * 4) = piVar2 + 0xc;
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), local_40 + local_20);
      FUN_01082590((int)piVar2);
      if (*(uint *)((int)this + 0xd0) == (*(uint *)((int)this + 0xd4) & 0x3fffffff)) {
        reserveMore((int *)((int)this + 0xcc),4);
      }
      *(int **)(*(int *)((int)this + 0xcc) + *(int *)((int)this + 0xd0) * 4) = piVar2;
      *(int *)((int)this + 0xd0) = *(int *)((int)this + 0xd0) + 1;
      hkWorldCallbackUtil_firePhantomAdded((int)this,piVar2);
      firePhantomAdded((int)piVar2);
      iVar6 = iVar6 + 1;
      local_40 = local_40 + 0x20;
    } while (iVar6 < (int)param_2);
  }
  uVar5 = *(uint *)((int)this + 0x2e4);
  local_30 = 0;
  local_2c = (undefined4 *)0x0;
  local_28 = 0x80000000;
  piVar2 = TlsGetValue(DAT_016e4174);
  uStack_24 = piVar2[8];
  uVar7 = uVar5 * 8 + 0x10 & 0xfffffff0;
  uVar1 = uStack_24 + uVar7;
  if ((uint)piVar2[0xb] < uVar1) {
    uStack_24 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), uVar7);
  }
  else {
    piVar2[8] = uVar1;
  }
  local_28 = uVar5 | 0x80000000;
  local_30 = uStack_24;
  (**(code **)(**(int **)((int)this + 100) + 0xc))((void *)(*(int *)((int)this + 100)), &local_10,&local_20,&local_30);
  if (*(int *)((int)this + 0x7c) == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(*(int *)((int)this + 0x7c) + 8);
  }
  addPairs(*(void **)((int)this + 0x68),local_3c,local_38,piVar2);
  piVar2 = (int *)((int)this + 0x8c);
  *piVar2 = *piVar2 + -1;
  if (((*piVar2 == 0) && (*(int *)((int)this + 0x88) != 0)) && (*(char *)((int)this + 0x94) == '\0')
     ) {
    FUN_01082bf0((int)this);
  }
  uVar1 = local_30;
  piVar2 = TlsGetValue(DAT_016e4174);
  piVar2[8] = uVar1;
  if (uVar1 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2), uVar1);
  }
  if ((local_34 & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,local_3c,local_34 << 3,0x14);
  }
  uVar1 = local_20;
  piVar2 = TlsGetValue(DAT_016e4174);
  piVar2[8] = uVar1;
  if (uVar1 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2), uVar1);
  }
  if ((uStack_24 & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,local_2c,uStack_24 << 5,0x14);
  }
  iVar6 = local_10;
  piVar2 = TlsGetValue(DAT_016e4174);
  piVar2[8] = iVar6;
  if (iVar6 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2), iVar6);
  }
  if ((local_14 & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,local_1c,local_14 << 2,0x14);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef uStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01086500 @ 0x01086500 (SporeApp(V2).c:1993039) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 FUN_01086500_ghidra(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_010866e1();
  uint uVar1;
  int *piVar2;
  LPVOID pvVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *unaff_EBX;
  int iVar9;
  int unaff_ESI;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)this + 0x90) + *(int *)((int)this + 0x8c) != 0) {
    local_20 = CONCAT31(GHIDRA_PART(uint3, local_20, 1),0x10);
    local_1c = param_1;
    local_18 = (undefined4 *)CONCAT22(GHIDRA_PART(ushort, local_18, 2),(undefined2)param_2);
    hkWorldOperationQueue_queueOperation(*(void **)((int)this + 0x84),&local_20);
    return GHIDRA_UNKNOWN_RET;
  }
  *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + 1;
  iVar9 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar2 = TlsGetValue(DAT_016e4174);
  local_4 = piVar2[8];
  uVar6 = param_2 * 4 + 0x10 & 0xfffffff0;
  uVar1 = local_4 + uVar6;
  if ((uint)piVar2[0xb] < uVar1) {
    local_4 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), uVar6);
  }
  else {
    piVar2[8] = uVar1;
  }
  local_8 = param_2 | 0x80000000;
  local_10 = local_4;
  if (0 < (int)param_2) {
    do {
      iVar4 = *(int *)(param_1 + iVar9 * 4);
      *(int *)(local_10 + local_c * 4) = iVar4 + 0x30;
      local_c = local_c + 1;
      hkWorldCallbackUtil_firePhantomRemoved((int)this,iVar4);
      firePhantomRemoved(iVar4);
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)param_2);
  }
  uVar6 = *(uint *)((int)this + 0x2e4);
  local_20 = 0;
  local_1c = 0;
  local_18 = (undefined4 *)0x80000000;
  piVar2 = TlsGetValue(DAT_016e4174);
  local_14 = piVar2[8];
  uVar7 = uVar6 * 8 + 0x10 & 0xfffffff0;
  uVar1 = local_14 + uVar7;
  if ((uint)piVar2[0xb] < uVar1) {
    local_14 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), uVar7);
  }
  else {
    piVar2[8] = uVar1;
  }
  local_18 = (undefined4 *)(uVar6 | 0x80000000);
  local_20 = local_14;
  (**(code **)(**(int **)((int)this + 100) + 0x14))((void *)(*(int *)((int)this + 100)), &local_10,&local_20);
  removePairs(*(void **)((int)this + 0x68),unaff_EBX,unaff_ESI);
  iVar9 = local_1c;
  piVar2 = TlsGetValue(DAT_016e4174);
  piVar2[8] = iVar9;
  if (iVar9 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2), iVar9);
  }
  if (-1 < local_20) {
    pvVar3 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar3,unaff_EBX,local_20 << 3,0x14);
  }
  iVar9 = 0;
  if (0 < (int)param_2) {
    do {
      piVar2 = *(int **)(local_4 + iVar9 * 4);
      iVar4 = 0;
      piVar2[2] = 0;
      if (0 < *(int *)((int)this + 0xd0)) {
        puVar8 = *(undefined4 **)((int)this + 0xcc);
        do {
          if ((int *)*puVar8 == piVar2) goto LAB_010866e1;
          iVar4 = iVar4 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar4 < *(int *)((int)this + 0xd0));
      }
      iVar4 = -1;
LAB_010866e1: ;
      iVar5 = *(int *)((int)this + 0xd0) + -1;
      *(int *)((int)this + 0xd0) = iVar5;
      *(undefined4 *)(*(int *)((int)this + 0xcc) + iVar4 * 4) =
           *(undefined4 *)(*(int *)((int)this + 0xcc) + iVar5 * 4);
      if ((short)piVar2[1] == 0) {
        (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      }
      hkWorldObject_removeReference(piVar2);
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)param_2);
  }
  piVar2 = (int *)((int)this + 0x8c);
  *piVar2 = *piVar2 + -1;
  if (((*piVar2 == 0) && (*(int *)((int)this + 0x88) != 0)) && (*(char *)((int)this + 0x94) == '\0')
     ) {
    FUN_01082bf0((int)this);
  }
  iVar9 = local_c;
  piVar2 = TlsGetValue(DAT_016e4174);
  piVar2[8] = iVar9;
  if (iVar9 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2), iVar9);
  }
  if (-1 < local_10) {
    pvVar3 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar3,local_18,local_10 << 2,0x14);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// hkWorld_getPenetrations @ 0x010867a0 (SporeApp(V2).c:1993172) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void hkWorld_getPenetrations_ghidra(void *this, int *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x450);
  undefined4 stack0xfffffba3;
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  void *this_00;
  int *piVar11;
  int unaff_EBX;
  int *piVar12;
  code *pcVar13;
#define iStack_450 GHIDRA_FVAR(int, 0x450)
#define auStack_44c GHIDRA_FARR(undefined1, [8], 0x44c)
#define local_444 GHIDRA_FVAR(void *, 0x444)
#define local_440 GHIDRA_FARR(undefined4 *, [2], 0x440)
#define iStack_438 GHIDRA_FVAR(int, 0x438)
#define iStack_434 GHIDRA_FVAR(int, 0x434)
#define iStack_430 GHIDRA_FVAR(int, 0x430)
#define puStack_42c GHIDRA_FVAR(undefined1 *, 0x42c)
#define uStack_428 GHIDRA_FVAR(undefined4, 0x428)
#define uStack_424 GHIDRA_FVAR(undefined4, 0x424)
#define auStack_420 GHIDRA_FARR(undefined1, [1052], 0x420)
  
  pcVar13 = ((code *)TlsGetValue);
  local_444 = this;
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "LthkWorld::getPenetrations";
    puVar4[3] = "broadphase";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 4);
  }
  (**(code **)(*(int *)*param_1 + 0xc))
            ((void *)(*param_1), param_1[2],(float)param_2[2] - *(float *)(*(int *)((int)this + 0x78) + 8) * 0.5,
             local_440);
  puStack_42c = auStack_420;
  uStack_428 = 0;
  uStack_424 = 0x80000080;
  (**(code **)(**(int **)(iStack_450 + 100) + 0x2c))((void *)(*(int *)(iStack_450 + 100)), auStack_44c,&puStack_42c);
  iVar8 = iStack_434;
  iVar5 = (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "Stnarrowphase";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  iVar6 = iStack_430 + -1;
  if (-1 < iVar6) {
    piVar11 = (int *)(iVar8 + 4);
    do {
      piVar12 = (int *)((int)*(char *)(*piVar11 + 5) + *piVar11);
      if (((param_1 != piVar12) &&
          (pcVar7 = (char *)(**(code **)(*(int *)(*(int *)(unaff_EBX + 0x7c) + 8) + 4))
                                      ((void *)(*(int *)(unaff_EBX + 0x7c) + 8), &stack0xfffffba3,param_1,piVar12), *pcVar7 != '\0')) &&
         ((int *)*piVar12 != (int *)0x0)) {
        iVar8 = (**(code **)(*(int *)*piVar12 + 8))((void *)(*piVar12));
        (**(code **)(*param_2 + 0x994 +
                    (uint)*(byte *)(iVar5 * 0x20 + *param_2 + 400 + iVar8) * 0x14))
                  (param_1,piVar12,param_2,param_3);
        pcVar13 = ((code *)TlsGetValue);
        if (*(char *)(param_3 + 4) != '\0') break;
      }
      piVar11 = piVar11 + 2;
      iVar6 = iVar6 + -1;
      pcVar13 = ((code *)TlsGetValue);
    } while (-1 < iVar6);
  }
  uVar9 = (*pcVar13)(DAT_016e42a8);
  uVar10 = (*pcVar13)(DAT_016e42a4);
  if (uVar10 < uVar9) {
    puVar4 = (undefined4 *)(*pcVar13)(DAT_016e42a4);
    *puVar4 = &DAT_0143cd94;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  if (-1 < iStack_434) {
    this_00 = (void *)(*pcVar13)(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,local_440[0],iStack_438 << 3,0x14);
  }
  return;
}
#undef iStack_450
#undef auStack_44c
#undef local_444
#undef local_440
#undef iStack_438
#undef iStack_434
#undef iStack_430
#undef puStack_42c
#undef uStack_428
#undef uStack_424
#undef auStack_420
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010869e0 @ 0x010869e0 (SporeApp(V2).c:1993271) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 FUN_010869e0_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0xb0);
  int *piVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  void *this_00;
  int iVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  code *pcVar14;
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_99 GHIDRA_FVAR(undefined1, 0x99)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FARR(int, [2], 0x94)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FARR(undefined4, [32], 0x80)
  
  pcVar14 = ((code *)TlsGetValue);
  if (*(int *)((int)this + 0x8c) == 0) {
    *(undefined1 *)((int)this + 0x94) = 1;
    pvVar3 = TlsGetValue(DAT_016e42a8);
    pvVar4 = TlsGetValue(DAT_016e42a4);
    if (pvVar4 < pvVar3) {
      puVar5 = TlsGetValue(DAT_016e42a4);
      *puVar5 = "TtUpdateFilterOnWorld";
      uVar2 = rdtsc();
      local_a0 = (int)uVar2;
      puVar5[1] = local_a0;
      TlsSetValue(DAT_016e42a4,puVar5 + 3);
    }
    if (param_1 == 0) {
      local_ac = 0;
      if (0 < *(int *)((int)this + 0x3c)) {
        do {
          iVar11 = *(int *)(*(int *)((int)this + 0x38) + local_ac * 4);
          iVar13 = 0;
          if (0 < *(int *)(iVar11 + 0x40)) {
            do {
              FUN_01084fa0(this,*(int *)(*(int *)(iVar11 + 0x3c) + iVar13 * 4),0,param_2);
              iVar13 = iVar13 + 1;
            } while (iVar13 < *(int *)(iVar11 + 0x40));
          }
          local_ac = local_ac + 1;
          pcVar14 = ((code *)TlsGetValue);
        } while (local_ac < *(int *)((int)this + 0x3c));
      }
      local_ac = 0;
      if (0 < *(int *)((int)this + 0x48)) {
        do {
          iVar11 = *(int *)(*(int *)((int)this + 0x44) + local_ac * 4);
          iVar13 = 0;
          if (0 < *(int *)(iVar11 + 0x40)) {
            do {
              FUN_01084fa0(this,*(int *)(*(int *)(iVar11 + 0x3c) + iVar13 * 4),0,param_2);
              iVar13 = iVar13 + 1;
            } while (iVar13 < *(int *)(iVar11 + 0x40));
          }
          local_ac = local_ac + 1;
          pcVar14 = ((code *)TlsGetValue);
        } while (local_ac < *(int *)((int)this + 0x48));
      }
      iVar11 = 0;
      if (0 < *(int *)((int)this + 0xd0)) {
        do {
          updateCollisionFilterOnPhantom(this,*(int **)(*(int *)((int)this + 0xcc) + iVar11 * 4),(undefined1)param_2);
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int *)((int)this + 0xd0));
      }
    }
    else {
      *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + 1;
      local_94[0] = (int)this + 0x38;
      local_94[1] = (int)this + 0x44;
      local_a0 = 0;
      do {
        piVar1 = (int *)local_94[local_a0];
        local_8c = local_80;
        local_88 = 0;
        local_84 = 0x80000020;
        local_98 = 0;
        if (0 < piVar1[1]) {
          do {
            iVar11 = *(int *)(*piVar1 + local_98 * 4);
            uVar6 = 0;
            local_88 = 0;
            iVar13 = *(int *)(iVar11 + 0x50);
            iVar9 = 0;
            if (0 < iVar13) {
              do {
                pcVar12 = *(char **)(*(int *)(iVar11 + 0x4c) + iVar9 * 4);
                if (iVar9 + 1 == iVar13) {
                  uVar7 = *(uint *)(iVar11 + 0x5c);
                }
                else {
                  uVar7 = (uint)*(ushort *)(iVar11 + 0x62);
                }
                pcVar10 = pcVar12 + uVar7;
                iVar9 = iVar9 + 1;
                for (; local_a8 = iVar9, pcVar12 < pcVar10; pcVar12 = pcVar12 + (byte)pcVar12[3]) {
                  pcVar8 = (char *)(**(code **)(*(int *)(*(int *)((int)this + 0x7c) + 8) + 4))
                                             ((void *)(*(int *)((int)this + 0x7c) + 8), &local_99,*(undefined4 *)(pcVar12 + 0x14),
                                              *(undefined4 *)(pcVar12 + 0x18));
                  if ((*pcVar8 == '\0') ||
                     (*(char *)((uint)*(ushort *)(*(int *)(pcVar12 + 0x18) + 0x1a) +
                                (uint)*(ushort *)(*(int *)(pcVar12 + 0x14) + 0x1a) * 8 + 0x19d4 +
                               *(int *)((int)this + 0x80)) == '\0')) {
                    if (local_88 == (local_84 & 0x3fffffff)) {
                      reserveMore(&local_8c,4);
                    }
                    local_8c[local_88] = pcVar12;
                    local_88 = local_88 + 1;
                    *(undefined1 *)(iVar11 + 0x26) = 1;
                  }
                  else if (param_2 == 1) {
                    hkAgentNnMachine_UpdateShapeCollectionFilter(pcVar12,*(int **)((int)this + 0x78));
                  }
                  iVar9 = local_a8;
                  uVar6 = local_88;
                }
                iVar13 = *(int *)(iVar11 + 0x50);
              } while (iVar9 < iVar13);
              while (uVar6 != 0) {
                local_8c = (undefined4 *)(uVar6 - 1);
                hkWorldAgentUtil_removeAgent(*(char **)(local_94[1] + -4 + uVar6 * 4));
                uVar6 = local_88;
              }
            }
            local_98 = local_98 + 1;
            pcVar14 = ((code *)TlsGetValue);
          } while (local_98 < piVar1[1]);
        }
        iVar11 = local_a0;
        if (-1 < (int)local_84) {
          this_00 = (void *)(*pcVar14)(DAT_016e4174);
          hkThreadMemory_deallocateChunk(this_00,local_8c,local_84 << 2,0x14);
        }
        local_a0 = iVar11 + 1;
      } while (local_a0 < 2);
      *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + -1;
    }
    *(undefined1 *)((int)this + 0x94) = 0;
    if ((*(int *)((int)this + 0x8c) == 0) && (*(int *)((int)this + 0x88) != 0)) {
      FUN_01082bf0((int)this);
    }
    uVar6 = (*pcVar14)(DAT_016e42a8);
    uVar7 = (*pcVar14)(DAT_016e42a4);
    if (uVar7 < uVar6) {
      puVar5 = (undefined4 *)(*pcVar14)(DAT_016e42a4);
      *puVar5 = &DAT_0149cc24;
      uVar2 = rdtsc();
      puVar5[1] = (int)uVar2;
      TlsSetValue(DAT_016e42a4,puVar5 + 3);
    }
    return GHIDRA_UNKNOWN_RET;
  }
  local_a8 = CONCAT22(CONCAT11(GHIDRA_PART(uchar, local_a8, 3),(undefined1)param_2),
                      CONCAT11((undefined1)param_1,0x14));
  hkWorldOperationQueue_queueOperation(*(void **)((int)this + 0x84),&local_a8);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_ac
#undef local_a8
#undef local_a0
#undef local_99
#undef local_98
#undef local_94
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01086da0 @ 0x01086da0 (SporeApp(V2).c:1993446) [ci_lift, frame, vcall_this, vcall_unknown_this]
int FUN_01086da0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (*(int *)((int)this + 0x8c) != 0) {
    GHIDRA_PART(ushort, local_8, 0) = CONCAT11(GHIDRA_PART(uchar, local_8, 1),8);
    local_4 = param_1;
    hkWorldOperationQueue_queueOperation(*(void **)((int)this + 0x84),&local_8);
    return 0;
  }
  iVar1 = (**(code **)(*(int *)param_1[3] + 0xc))();
  if ((iVar1 == 0xc) && (iVar1 = param_1[3], *(short *)(iVar1 + 0x10) == 0)) {
    (**(code **)(**(int **)(iVar1 + 0xc) + 0x10))((void *)(*(int *)(iVar1 + 0xc)), 1,&local_8);
    *(undefined2 *)(iVar1 + 0x10) = (undefined2)local_8;
    *(undefined2 *)(iVar1 + 0x12) = GHIDRA_PART(ushort, local_4, 0);
  }
  *(undefined1 *)((int)this + 0x94) = 1;
  iVar1 = FUN_0109f930((int)this,(int)param_1,1);
  iVar2 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if (iVar2 == 1) {
    if (((int *)param_1[0xd])[2] == 0) {
      FUN_01085e60(this,(int *)param_1[0xd]);
    }
    (**(code **)(*(int *)param_1[3] + 0x24))();
  }
  *(undefined1 *)((int)this + 0x94) = 0;
  if ((*(int *)((int)this + 0x8c) == 0) && (*(int *)((int)this + 0x88) != 0)) {
    FUN_01082bf0((int)this);
  }
  return iVar1;
}
#undef local_8
#undef local_4

// FUN_01086e90 @ 0x01086e90 (SporeApp(V2).c:1993484) [ci_lift, frame, vcall_this]
void FUN_01086e90_ghidra(void *this, undefined1 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (*(int *)((int)this + 0x8c) != 0) {
    local_8[0] = 9;
    local_4 = param_2;
    hkWorldOperationQueue_queueOperation(*(void **)((int)this + 0x84),(undefined4 *)local_8);
    *param_1 = 0;
    return;
  }
  *(undefined4 *)((int)this + 0x8c) = 1;
  iVar1 = (**(code **)(*param_2 + 0x14))((void *)(param_2));
  if ((iVar1 == 1) && ((void *)((int *)param_2[0xd])[2] == this)) {
    FUN_01086030(this,(int *)param_2[0xd]);
  }
  FUN_0109fa10((int)this,param_2,1);
  iVar1 = *(int *)((int)this + 0x8c) + -1;
  *(int *)((int)this + 0x8c) = iVar1;
  if (((iVar1 == 0) && (*(int *)((int)this + 0x88) != 0)) && (*(char *)((int)this + 0x94) == '\0'))
  {
    FUN_01082bf0((int)this);
  }
  *param_1 = 1;
  return;
}
#undef local_8
#undef local_4

// FUN_01086f40 @ 0x01086f40 (SporeApp(V2).c:1993516) [ci_lift, frame, unknown_ret]
undefined4 FUN_01086f40_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (*(int *)((int)this + 0x8c) != 0) {
    local_8[0] = 0xb;
    local_4 = param_1;
    hkWorldOperationQueue_queueOperation(*(void **)((int)this + 0x84),(undefined4 *)local_8);
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_01086030(this,param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_01086f80 @ 0x01086f80 (SporeApp(V2).c:1993534) [global_type_by_use, vcall_this]
void FUN_01086f80(void *this, int param_1, int param_2_, int param_3, int param_4)
{
  char param_2 = (char)param_2_;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x18,0x24);
    *(undefined2 *)(puVar1 + 1) = 0x18;
    param_1 = FUN_01082d20(puVar1);
  }
  else if (*(short *)(param_1 + 4) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  puVar1 = *(undefined4 **)((int)this + 0x7c);
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *(int *)((int)this + 0x7c) = param_1;
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0xc;
  }
  *(int *)(*(int *)((int)this + 0x78) + 4) = iVar2;
  if (param_2 != '\0') {
    FUN_010869e0(this,param_3,param_4);
  }
  return;
}

// FUN_01087010 @ 0x01087010 (SporeApp(V2).c:1993570)
undefined4 * FUN_01087010(void *this, undefined4 *param_1, float *param_2)
{
  FUN_01088500(this,param_1,param_2);
  *(undefined ***)this = &PTR_LAB_0149df00;
  return this;
}

// FUN_01087030 @ 0x01087030 (SporeApp(V2).c:1993580)
undefined4 * FUN_01087030(void *this, undefined4 *param_1, float *param_2)
{
  FUN_01088500(this,param_1,param_2);
  *(undefined ***)this = &PTR_LAB_0149df80;
  return this;
}

// FUN_01087050 @ 0x01087050 (SporeApp(V2).c:1993590) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015b9b20
#define DAT_015b9b20 (*(float *)GIMG(0x15b9b20))
void FUN_01087050_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *unaff_ESI;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
  
  (**(code **)(*(int *)this + 0xc))((void *)(this), &DAT_015b9b20,0,&local_30);
  fVar2 = fStack_2c - fStack_3c;
  *unaff_ESI = fVar2;
  fVar4 = fStack_28 - fStack_38;
  unaff_ESI[1] = fVar4;
  fVar3 = fStack_24 - fStack_34;
  unaff_ESI[2] = fVar3;
  unaff_ESI[3] = fStack_20 - local_30;
  iVar1 = *(int *)(param_1 + 0x58);
  fVar7 = (fStack_3c + fStack_2c) * 0.5 - *(float *)(iVar1 + 0x90);
  fVar5 = (fStack_38 + fStack_28) * 0.5 - *(float *)(iVar1 + 0x94);
  fVar6 = (fStack_34 + fStack_24) * 0.5 - *(float *)(iVar1 + 0x98);
  *(float *)(iVar1 + 0xb0) =
       SQRT(fVar7 * fVar7 + fVar5 * fVar5 + fVar6 * fVar6) +
       SQRT(fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3) * 0.5;
  return;
}
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef DAT_015b9b20
#define DAT_015b9b20 (*(undefined4 *)GIMG(0x15b9b20))

// FUN_01087140 @ 0x01087140 (SporeApp(V2).c:1993630) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_01087140_ghidra(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = (int *)param_1[0x16];
  *param_1 = &PTR_FUN_0149dffc;
  iVar3 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
  if ((((iVar3 == 6) && (puVar2 = (undefined4 *)piVar1[0x3c], puVar2 != (undefined4 *)0x0)) &&
      (*(short *)(puVar2 + 1) != 0)) &&
     (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
     *(short *)((int)puVar2 + 6) == 0)) {
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  iVar3 = (**(code **)(*(int *)param_1[0x16] + 8))();
  if (((iVar3 == 7) && (puVar2 = (undefined4 *)piVar1[0x3c], puVar2 != (undefined4 *)0x0)) &&
     ((*(short *)(puVar2 + 1) != 0 &&
      (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
      *(short *)((int)puVar2 + 6) == 0)))) {
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  if (((short)piVar1[1] != 0) &&
     (*(short *)((int)piVar1 + 6) = *(short *)((int)piVar1 + 6) + -1,
     *(short *)((int)piVar1 + 6) == 0)) {
    (**(code **)*piVar1)((void *)(piVar1), 1);
  }
  FUN_01088de0(param_1);
  return;
}

// FUN_010871f0 @ 0x010871f0 (SporeApp(V2).c:1993675)
float10 FUN_010871f0(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  if (param_1 < param_2) {
    return (float10)param_1;
  }
  return (float10)param_2;
}

// FUN_01087210 @ 0x01087210 (SporeApp(V2).c:1993686) [global_type_by_use, vcall_this]
undefined4 * FUN_01087210(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01087140(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x2a);
  }
  return this;
}

// FUN_01087240 @ 0x01087240 (SporeApp(V2).c:1993698)
void FUN_01087240(float *param_1, int param_2)
{
  float fVar1;
  
  fVar1 = param_1[1];
  if (*param_1 < param_1[1]) {
    fVar1 = *param_1;
  }
  if (param_1[2] <= fVar1) {
    fVar1 = param_1[2];
  }
  if (fVar1 < 0.5) {
    *(float *)(param_2 + 0x20) = fVar1 * 0.2;
    return;
  }
  *(undefined4 *)(param_2 + 0x20) = 0x3dcccccd;
  return;
}

// FUN_01087520 @ 0x01087520 (SporeApp(V2).c:1993810) [ci_lift, frame, unknown_ret]
undefined4 FUN_01087520_ghidra(void *this, float *param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
#define local_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
  
  this_00 = *(void **)((int)this + 8);
  if ((this_00 != (void *)0x0) && (*(int *)((int)this_00 + 0x8c) != 0)) {
    local_8 = GHIDRA_PART(uchar, param_1, 0);
    local_7 = (undefined1)param_2;
    local_6 = (undefined1)param_3;
    local_10[0] = 4;
    local_c = this;
    FUN_010829d0(this_00,(undefined4 *)local_10);
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_010a1b30(this,param_1,param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_7
#undef local_6

// FUN_01087590 @ 0x01087590 (SporeApp(V2).c:1993836) [ci_lift, frame, vcall_this]
undefined4 FUN_01087590_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  void *this_00;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
  
  this_00 = *(void **)((int)this + 8);
  if (this_00 != (void *)0x0) {
    if (*(int *)((int)this_00 + 0x8c) != 0) {
      local_20[0] = 5;
      local_18 = param_1;
      local_1c = this;
      FUN_010829d0(this_00,(undefined4 *)local_20);
      return 0;
    }
    if (this_00 != (void *)0x0) {
      *(int *)((int)this_00 + 0x8c) = *(int *)((int)this_00 + 0x8c) + 1;
      removeEntityBP(*(int *)((int)this + 8),(int)this);
    }
  }
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *(undefined4 *)((int)this + 0x1c) = param_1;
  if (*(short *)((int)param_1 + 4) != 0) {
    *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + 1;
  }
  FUN_01087050(param_1,(int)this);
  if ((puVar1 != (undefined4 *)0x0) && (*(int *)((int)this + 0x3c) != 0x7f7fffee)) {
    *(undefined4 *)((int)this + 0x3c) = 0xbf800000;
  }
  if (*(float *)((int)this + 0x3c) < 0.0 != (*(float *)((int)this + 0x3c) == 0.0)) {
    FUN_01087240((float *)local_20,(int)this + 0x1c);
  }
  if (*(int *)((int)this + 8) != 0) {
    fireEntityShapeSet_b16850(*(int *)((int)this + 8),this);
  }
  fireEntityShapeSet((int)this);
  if (*(int *)((int)this + 8) != 0) {
    addEntityBP(*(int *)((int)this + 8),(int)this);
    iVar2 = *(int *)((int)this + 8);
    iVar3 = *(int *)(iVar2 + 0x8c) + -1;
    *(int *)(iVar2 + 0x8c) = iVar3;
    if (((iVar3 == 0) && (*(int *)(iVar2 + 0x88) != 0)) && (*(char *)(iVar2 + 0x94) == '\0')) {
      FUN_01082bf0(iVar2);
    }
  }
  return 1;
}
#undef local_20
#undef local_1c
#undef local_18

// FUN_010876d0 @ 0x010876d0 (SporeApp(V2).c:1993896) [global_type_by_use, reloc_const, vcall_this]
void FUN_010876d0(void *this, int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((*(int **)((int)this + 0x6c) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)((int)this + 0x6c) + 0x10))((void *)(*(int *)((int)this + 0x6c))), iVar1 == param_1)) {
    return;
  }
  if (param_1 == 1) {
    FUN_010889e0(this,((int)GIMG(0x15ba098)));
  }
  else if (param_1 == 2) {
    puVar2 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x70,0x28);
    *(undefined2 *)(puVar2 + 1) = 0x70;
    puVar2 = (undefined4 *)FUN_01091670(puVar2);
    FUN_010889e0(this,(int)puVar2);
    if ((*(short *)(puVar2 + 1) != 0) &&
       (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
       *(short *)((int)puVar2 + 6) == 0)) {
      (**(code **)*puVar2)((void *)(puVar2), 1);
      return;
    }
  }
  return;
}

// FUN_01087750 @ 0x01087750 (SporeApp(V2).c:1993926) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_01087750_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  void *this;
  char *pcVar2;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  this = *(void **)((int)param_1 + 8);
  if (this != (void *)0x0) {
    if (*(int *)((int)this + 0x8c) != 0) {
      local_8[0] = 0x15;
      local_4 = param_1;
      FUN_010829d0(this,(undefined4 *)local_8);
      return GHIDRA_UNKNOWN_RET;
    }
    *(undefined4 *)((int)this + 0x8c) = 1;
    local_c = param_1;
    if (*(int *)((int)param_1 + 0x1c) != 0) {
      collideEntitiesBroadPhaseDiscrete((int *)&local_c,1,(int)this);
    }
    (**(code **)(**(int **)((int)this + 8) + 0x30))((void *)(*(int *)((int)this + 8)), &local_c,1,this);
    pcVar2 = (char *)FUN_01088ac0(param_1,local_8);
    if (*pcVar2 == '\0') {
      if ((*(char *)((int)this + 0xb6) != '\0') && (*(char *)((int)param_1 + 0x99) == '\0')) {
        hkEntity_activate((int)param_1);
      }
      fireInactiveEntityMoved((int)this,param_1);
    }
    piVar1 = (int *)((int)this + 0x8c);
    *piVar1 = *piVar1 + -1;
    if (((*piVar1 == 0) && (*(int *)((int)this + 0x88) != 0)) &&
       (*(char *)((int)this + 0x94) == '\0')) {
      FUN_01082bf0((int)this);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_01087820 @ 0x01087820 (SporeApp(V2).c:1993969) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_01087820_ghidra(void *this, undefined4 param_1)
{
  (**(code **)(**(int **)((int)this + 0x58) + 0x48))((void *)(*(int *)((int)this + 0x58)), param_1);
  return (undefined4)FUN_01087750(this);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01087840 @ 0x01087840 (SporeApp(V2).c:1993979) [vcall_this]
void FUN_01087840(void *this, undefined4 param_1)
{
  (**(code **)(**(int **)((int)this + 0x58) + 0x4c))((void *)(*(int *)((int)this + 0x58)), param_1);
  FUN_01087750(this);
  return;
}

// FUN_01087860 @ 0x01087860 (SporeApp(V2).c:1993989) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_01087860_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  (**(code **)(**(int **)((int)this + 0x58) + 0x50))((void *)(*(int *)((int)this + 0x58)), param_1,param_2);
  return (undefined4)FUN_01087750(this);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01087890 @ 0x01087890 (SporeApp(V2).c:1993999) [vcall_this]
void FUN_01087890(void *this, undefined4 param_1)
{
  (**(code **)(**(int **)((int)this + 0x58) + 0x54))((void *)(*(int *)((int)this + 0x58)), param_1);
  FUN_01087750(this);
  return;
}

// FUN_010878b0 @ 0x010878b0 (SporeApp(V2).c:1994009) [ci_lift, global_type_by_use, regvars, stackref, vcall_this]
undefined4 * FUN_010878b0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 stack0xffffffd8;
  char cVar1;
  void *this_00;
  undefined4 *this_01;
  int *this_02;
  int iVar2;
  
  FUN_01088d20(this,param_1[1]);
  *(undefined ***)this = &PTR_FUN_0149dffc;
  *(undefined1 *)((int)this + 0x60) = *(undefined1 *)(param_1 + 2);
  *(undefined2 *)((int)this + 0x96) = *(undefined2 *)((int)param_1 + 10);
  *(undefined4 *)((int)this + 0x38) = *param_1;
  cVar1 = *(char *)(param_1 + 0x2c);
  *(bool *)((int)this + 0x99) = cVar1 == '\a';
  if (cVar1 == '\a') {
    this_00 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x100,0x2b);
    *(undefined2 *)((int)this_00 + 4) = 0x100;
    this_01 = FUN_01097110(this_00,param_1 + 4,(float *)(param_1 + 8));
    *(undefined4 **)((int)this + 0x58) = this_01;
    this_01[0x2d] = param_1[0x29];
    this_01[0x2e] = param_1[0x2a];
    setDeactivationClass(this_01,1);
    *(int *)((int)this + 0x24) = *(int *)((int)this + 0x58) + 0x10;
    if ((float)param_1[0x2b] < 0.0 == ((float)param_1[0x2b] == 0.0)) {
      *(undefined4 *)((int)this + 0x3c) = param_1[0x2b];
    }
    else {
      *(undefined4 *)((int)this + 0x3c) = 0x7f7fffee;
    }
  }
  else {
    this_02 = FUN_01087290((float *)(int)*(char *)(param_1 + 0x2c),param_1 + 4,param_1 + 8,
                           param_1[0x24],(float *)(param_1 + 0x14),(int)(param_1 + 0x20));
    setDeactivationClass(this_02,(short)*(char *)((int)param_1 + 0xb2));
    *(int **)((int)this + 0x58) = this_02;
    hkEntity_activate((int)this);
    (**(code **)(**(int **)((int)this + 0x58) + 0x58))((void *)(*(int *)((int)this + 0x58)), param_1 + 0xc);
    hkEntity_activate((int)this);
    (**(code **)(**(int **)((int)this + 0x58) + 0x5c))((void *)(*(int *)((int)this + 0x58)), param_1 + 0x10);
    *(int *)((int)this + 0x24) = *(int *)((int)this + 0x58) + 0x10;
    FUN_010876d0(this,(int)*(char *)((int)param_1 + 0xb1));
    *(undefined4 *)((int)this + 0x3c) = param_1[0x2b];
  }
  *(undefined4 *)(*(int *)((int)this + 0x58) + 200) = param_1[0x25];
  *(undefined4 *)(*(int *)((int)this + 0x58) + 0xcc) = param_1[0x26];
  if (*(void **)((int)this + 0x1c) != (void *)0x0) {
    FUN_01087050(*(void **)((int)this + 0x1c),(int)this);
    if (*(float *)((int)this + 0x3c) < 0.0 != (*(float *)((int)this + 0x3c) == 0.0)) {
      FUN_01087240((float *)&stack0xffffffd8,(int)this + 0x1c);
    }
  }
  if (*(char *)((int)param_1 + 0xb3) == '\0') {
    if (*(char *)((int)this + 0x99) == '\0') {
      *(ushort *)((int)this + 0x36) = (*(char *)(param_1 + 0x2c) != '\x06') + 2;
    }
    else {
      *(undefined2 *)((int)this + 0x36) = 1;
    }
  }
  else {
    *(short *)((int)this + 0x36) = (short)*(char *)((int)param_1 + 0xb3);
  }
  *(undefined1 *)((int)this + 0x98) = *(undefined1 *)(param_1 + 0x2d);
  *(undefined4 *)((int)this + 100) = param_1[0x27];
  *(undefined4 *)((int)this + 0x68) = param_1[0x28];
  if (*(char *)((int)this + 0x99) == '\0') {
    iVar2 = (**(code **)(**(int **)((int)this + 0x58) + 8))((void *)(*(int *)((int)this + 0x58)));
    if (iVar2 != 6) {
      *(undefined1 *)((int)this + 0x9a) = 0;
      return this;
    }
  }
  *(undefined1 *)((int)this + 0x9a) = 1;
  return this;
}

// FUN_01087b00 @ 0x01087b00 (SporeApp(V2).c:1994089) [vcall_this]
void FUN_01087b00(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined1 uVar2;
  float10 fVar3;
  
  *(undefined1 *)(param_1 + 0x2d) = *(undefined1 *)((int)this + 0x98);
  *(undefined2 *)((int)param_1 + 10) = *(undefined2 *)((int)this + 0x96);
  if (*(int **)((int)this + 0x6c) == (int *)0x0) {
    uVar2 = 1;
  }
  else {
    uVar2 = (**(code **)(**(int **)((int)this + 0x6c) + 0x10))((void *)(*(int *)((int)this + 0x6c)));
  }
  *(undefined1 *)((int)param_1 + 0xb1) = uVar2;
  param_1[0x27] = *(undefined4 *)((int)this + 100);
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)((int)this + 0x60);
  param_1[0x28] = *(undefined4 *)((int)this + 0x68);
  param_1[0x25] = *(undefined4 *)(*(int *)((int)this + 0x58) + 200);
  param_1[0x26] = *(undefined4 *)(*(int *)((int)this + 0x58) + 0xcc);
  iVar1 = *(int *)((int)this + 0x58);
  param_1[0xc] = *(undefined4 *)(iVar1 + 0xd0);
  param_1[0xd] = *(undefined4 *)(iVar1 + 0xd4);
  param_1[0xe] = *(undefined4 *)(iVar1 + 0xd8);
  param_1[0xf] = *(undefined4 *)(iVar1 + 0xdc);
  iVar1 = *(int *)((int)this + 0x58);
  param_1[0x10] = *(undefined4 *)(iVar1 + 0xe0);
  param_1[0x11] = *(undefined4 *)(iVar1 + 0xe4);
  param_1[0x12] = *(undefined4 *)(iVar1 + 0xe8);
  param_1[0x13] = *(undefined4 *)(iVar1 + 0xec);
  fVar3 = hkRigidMotion_getMass(*(int *)((int)this + 0x58));
  param_1[0x24] = (float)fVar3;
  (**(code **)(**(int **)((int)this + 0x58) + 0x2c))((void *)(*(int *)((int)this + 0x58)), param_1 + 0x14);
  uVar2 = (**(code **)(**(int **)((int)this + 0x58) + 8))((void *)(*(int *)((int)this + 0x58)));
  *(undefined1 *)(param_1 + 0x2c) = uVar2;
  *(undefined1 *)((int)param_1 + 0xb2) = *(undefined1 *)(*(int *)((int)this + 0x58) + 0xbc);
  param_1[0x29] = *(undefined4 *)(*(int *)((int)this + 0x58) + 0xb4);
  param_1[0x2a] = *(undefined4 *)(*(int *)((int)this + 0x58) + 0xb8);
  iVar1 = *(int *)((int)this + 0x58);
  param_1[4] = *(undefined4 *)(iVar1 + 0x40);
  param_1[5] = *(undefined4 *)(iVar1 + 0x44);
  param_1[6] = *(undefined4 *)(iVar1 + 0x48);
  param_1[7] = *(undefined4 *)(iVar1 + 0x4c);
  iVar1 = *(int *)((int)this + 0x58);
  param_1[8] = *(undefined4 *)(iVar1 + 0x80);
  param_1[9] = *(undefined4 *)(iVar1 + 0x84);
  param_1[10] = *(undefined4 *)(iVar1 + 0x88);
  param_1[0xb] = *(undefined4 *)(iVar1 + 0x8c);
  iVar1 = *(int *)((int)this + 0x58);
  param_1[0x20] = *(undefined4 *)(iVar1 + 0x90);
  param_1[0x21] = *(undefined4 *)(iVar1 + 0x94);
  param_1[0x22] = *(undefined4 *)(iVar1 + 0x98);
  param_1[0x23] = *(undefined4 *)(iVar1 + 0x9c);
  param_1[1] = *(undefined4 *)((int)this + 0x1c);
  *param_1 = *(undefined4 *)((int)this + 0x38);
  param_1[0x2b] = *(undefined4 *)((int)this + 0x3c);
  *(undefined1 *)((int)param_1 + 0xb3) = *(undefined1 *)((int)this + 0x36);
  return;
}

// FUN_01087ca0 @ 0x01087ca0 (SporeApp(V2).c:1994152)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_01087ca0(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  LPVOID pvVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  
  if ((int)(*(uint *)((int)this + 0x54) & 0x3fffffff) < *(int *)(param_1 + 0x50)) {
    if (-1 < (int)*(uint *)((int)this + 0x54)) {
      pvVar4 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar4,*(undefined4 **)((int)this + 0x4c),*(int *)((int)this + 0x54) << 4,0x14);
    }
    pvVar4 = TlsGetValue(DAT_016e4174);
    uVar5 = allocateChunk(pvVar4,*(int *)(param_1 + 0x50) << 4,0x14);
    *(undefined4 *)((int)this + 0x4c) = uVar5;
    *(uint *)((int)this + 0x54) =
         *(uint *)((int)this + 0x54) & 0x40000000 | *(uint *)(param_1 + 0x50);
  }
  iVar7 = *(int *)(param_1 + 0x50);
  puVar2 = *(undefined4 **)((int)this + 0x4c);
  *(int *)((int)this + 0x50) = iVar7;
  iVar3 = *(int *)(param_1 + 0x4c);
  if (0 < iVar7) {
    puVar6 = puVar2;
    do {
      puVar1 = (undefined4 *)((iVar3 - (int)puVar2) + (int)puVar6);
      *puVar6 = *puVar1;
      puVar6[1] = puVar1[1];
      puVar6[2] = puVar1[2];
      iVar7 = iVar7 + -1;
      puVar6[3] = puVar1[3];
      puVar6 = puVar6 + 4;
    } while (iVar7 != 0);
  }
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01087d50 @ 0x01087d50 (SporeApp(V2).c:1994195)
undefined4 * FUN_01087d50(void *this, int param_1)
{
  FUN_010826e0(this,param_1);
  *(undefined ***)this = &PTR_FUN_0149e014;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0x80000000;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0x80000000;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0x80000000;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0x80000000;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0x80000000;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0x80000000;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 200) = 0x80000000;
  return this;
}

// FUN_01087df0 @ 0x01087df0 (SporeApp(V2).c:1994226) [global_type_by_use, vcall_this]
undefined4 * FUN_01087df0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01088de0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x2a);
  }
  return this;
}

// FUN_01087e20 @ 0x01087e20 (SporeApp(V2).c:1994238)
void FUN_01087e20(undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
    FUN_01087d50(param_1,1);
    *param_1 = &PTR_FUN_0149dffc;
  }
  return;
}

// FUN_01087e40 @ 0x01087e40 (SporeApp(V2).c:1994250) [ci_lift, frame, global_type_by_use, vcall_this, vcall_unknown_this]
int * FUN_01087e40_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xd8);
  void *this;
  int *this_00;
  int iVar1;
#define auStack_d8 GHIDRA_FARR(undefined4, [2], 0xd8)
#define local_d0 GHIDRA_FARR(undefined4, [51], 0xd0)
  
  FUN_01087ed0(local_d0);
  FUN_01087b00(param_1,local_d0);
  this = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xd0,0x2a);
  *(undefined2 *)((int)this + 4) = 0xd0;
  this_00 = FUN_010878b0(this,auStack_d8);
  if ((undefined4 *)this_00[0x16] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)this_00[0x16])(1);
  }
  iVar1 = (**(code **)(**(int **)((int)param_1 + 0x58) + 0x20))((void *)(*(int *)((int)param_1 + 0x58)));
  this_00[0x16] = iVar1;
  iVar1 = (**(code **)(*this_00 + 0xc))((void *)(this_00));
  this_00[9] = iVar1;
  FUN_01087ca0(this_00,(int)param_1);
  this_00[4] = *(int *)((int)param_1 + 0x10);
  this_00[3] = *(int *)((int)param_1 + 0xc);
  return this_00;
}
#undef auStack_d8
#undef local_d0

// FUN_01087ed0 @ 0x01087ed0 (SporeApp(V2).c:1994279)
void FUN_01087ed0(undefined4 *param_1)
{
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x14] = 0x3f800000;
  param_1[0x19] = 0x3f800000;
  param_1[0x1e] = 0x3f800000;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x24] = 0x3f800000;
  param_1[0x29] = 0x43480000;
  param_1[0x2a] = 0x43480000;
  param_1[0x25] = 0;
  param_1[0x26] = 0x3d4ccccd;
  param_1[0x27] = 0x3f000000;
  param_1[0x28] = 0x3ecccccd;
  param_1[0x2b] = 0xbf800000;
  *(undefined1 *)(param_1 + 0x2c) = 1;
  *(undefined1 *)((int)param_1 + 0xb1) = 2;
  *(undefined1 *)((int)param_1 + 0xb2) = 2;
  *(undefined1 *)((int)param_1 + 0xb3) = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined2 *)((int)param_1 + 10) = 0xffff;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  return;
}

// hkWorldCinfo_setupSolverInfo @ 0x01087fd0 (SporeApp(V2).c:1994339)
void hkWorldCinfo_setupSolverInfo(void *this, undefined4 param_1)
{
  switch(param_1) {
  case 1: ;
    *(undefined4 *)((int)this + 0x6c) = 0x3e99999a;
    *(undefined4 *)((int)this + 0x70) = 0x3f666666;
    *(undefined4 *)((int)this + 0x74) = 2;
    return;
  case 2: ;
    *(undefined4 *)((int)this + 0x6c) = 0x3f19999a;
    *(undefined4 *)((int)this + 0x70) = 0x3f800000;
    *(undefined4 *)((int)this + 0x74) = 2;
    return;
  case 3: ;
    *(undefined4 *)((int)this + 0x74) = 2;
    *(undefined4 *)((int)this + 0x6c) = 0x3f666666;
    *(undefined4 *)((int)this + 0x70) = 0x3f8ccccd;
    return;
  case 4: ;
    *(undefined4 *)((int)this + 0x6c) = 0x3e99999a;
    *(undefined4 *)((int)this + 0x70) = 0x3f666666;
    *(undefined4 *)((int)this + 0x74) = 4;
    return;
  case 5: ;
    *(undefined4 *)((int)this + 0x6c) = 0x3f19999a;
    *(undefined4 *)((int)this + 0x70) = 0x3f800000;
    *(undefined4 *)((int)this + 0x74) = 4;
    return;
  case 6: ;
    *(undefined4 *)((int)this + 0x74) = 4;
    *(undefined4 *)((int)this + 0x6c) = 0x3f666666;
    *(undefined4 *)((int)this + 0x70) = 0x3f8ccccd;
    return;
  case 7: ;
    *(undefined4 *)((int)this + 0x6c) = 0x3e99999a;
    *(undefined4 *)((int)this + 0x70) = 0x3f666666;
    *(undefined4 *)((int)this + 0x74) = 8;
    return;
  case 8: ;
    *(undefined4 *)((int)this + 0x6c) = 0x3f19999a;
    *(undefined4 *)((int)this + 0x70) = 0x3f800000;
    *(undefined4 *)((int)this + 0x74) = 8;
    return;
  case 9: ;
    *(undefined4 *)((int)this + 0x74) = 8;
    *(undefined4 *)((int)this + 0x6c) = 0x3f666666;
    *(undefined4 *)((int)this + 0x70) = 0x3f8ccccd;
  }
  return;
}

// FUN_010880e0 @ 0x010880e0 (SporeApp(V2).c:1994393)
void FUN_010880e0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ef7fc;
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[4] = 0;
  param_1[5] = 0xc11ccccd;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined1 *)((int)param_1 + 0x96) = 1;
  param_1[8] = 0x400;
  param_1[0xf] = 0;
  param_1[0xc] = 0xc3fa0000;
  param_1[0xd] = 0xc3fa0000;
  param_1[0xe] = 0xc3fa0000;
  param_1[0x13] = 0;
  param_1[0x10] = 0x43fa0000;
  param_1[0x11] = 0x43fa0000;
  param_1[0x12] = 0x43fa0000;
  param_1[0x14] = 0x3dcccccd;
  param_1[0x15] = 0;
  param_1[0x19] = 0;
  param_1[0x1b] = 0x3f19999a;
  param_1[0x1c] = 0x3f800000;
  param_1[9] = 0x7f7fffee;
  param_1[0x1d] = 4;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0x24] = 0x3e4ccccd;
  param_1[0x16] = 0x43480000;
  param_1[0x17] = 0x3d088889;
  param_1[0x1f] = 0x3c23d70a;
  param_1[0x20] = 0x14;
  *(undefined1 *)(param_1 + 0x25) = 1;
  *(undefined1 *)(param_1 + 0x23) = 1;
  param_1[0x21] = 0x3dcccccd;
  param_1[0x22] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x1a) = 2;
  *(undefined1 *)((int)param_1 + 0x95) = 4;
  *(undefined1 *)((int)param_1 + 0x97) = 1;
  *(undefined1 *)(param_1 + 0x26) = 1;
  param_1[0x18] = 0;
  return;
}

// hkWorldCinfo_setBroadPhaseWorldSize @ 0x010881d0 (SporeApp(V2).c:1994439)
void hkWorldCinfo_setBroadPhaseWorldSize(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  fVar1 = param_1 * -0.5;
  *(float *)((int)this + 0x30) = fVar1;
  *(float *)((int)this + 0x34) = fVar1;
  *(float *)((int)this + 0x38) = fVar1;
  *(float *)((int)this + 0x3c) = fVar1;
  fVar1 = param_1 * 0.5;
  *(float *)((int)this + 0x40) = fVar1;
  *(float *)((int)this + 0x44) = fVar1;
  *(float *)((int)this + 0x48) = fVar1;
  *(float *)((int)this + 0x4c) = fVar1;
  return;
}

// hkRigidMotion_getMass @ 0x01088270 (SporeApp(V2).c:1994459)
float10 hkRigidMotion_getMass(int param_1)
{
  if ((float10)*(float *)(param_1 + 0xc0) == (float10)0.0) {
    return (float10)0.0;
  }
  return (float10)1.0 / (float10)*(float *)(param_1 + 0xc0);
}

// setDeactivationClass @ 0x01088350 (SporeApp(V2).c:1994470)
void setDeactivationClass(void *this, uint param_1_)
{
  undefined2 param_1 = (undefined2)param_1_;
  *(undefined2 *)((int)this + 0xbc) = param_1;
  return;
}

// FUN_01088410 @ 0x01088410 (SporeApp(V2).c:1994479)
void FUN_01088410(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  return;
}

// FUN_01088480 @ 0x01088480 (SporeApp(V2).c:1994503)
void FUN_01088480(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  return;
}

// FUN_01088500 @ 0x01088500 (SporeApp(V2).c:1994531)
undefined4 * FUN_01088500(void *this, undefined4 *param_1, float *param_2)
{
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_LAB_0149e060;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0xe8) = 0;
  *(undefined4 *)((int)this + 0xe4) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  FUN_0120ac30((void *)((int)this + 0x10),param_1,param_2);
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  return this;
}

// FUN_01088570 @ 0x01088570 (SporeApp(V2).c:1994553) [frame]
void FUN_01088570(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x60);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 100);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x68);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x6c);
  *(undefined4 *)((int)this + 0x5c) = *param_1;
  fVar1 = *(float *)((int)this + 0xd8) * *(float *)((int)this + 0xd8) +
          *(float *)((int)this + 0xd4) * *(float *)((int)this + 0xd4) +
          *(float *)((int)this + 0xd0) * *(float *)((int)this + 0xd0);
  if (*(float *)((int)this + 0xb4) * *(float *)((int)this + 0xb4) < fVar1) {
    fVar1 = *(float *)((int)this + 0xb4) / SQRT(fVar1);
    *(float *)((int)this + 0xd0) = fVar1 * *(float *)((int)this + 0xd0);
    *(float *)((int)this + 0xd4) = fVar1 * *(float *)((int)this + 0xd4);
    *(float *)((int)this + 0xd8) = fVar1 * *(float *)((int)this + 0xd8);
    *(float *)((int)this + 0xdc) = fVar1 * *(float *)((int)this + 0xdc);
  }
  fVar1 = (float)param_1[2];
  *(float *)((int)this + 0x60) = fVar1 * *(float *)((int)this + 0xd0) + *(float *)((int)this + 0x60)
  ;
  *(float *)((int)this + 100) = fVar1 * *(float *)((int)this + 0xd4) + *(float *)((int)this + 100);
  *(float *)((int)this + 0x68) = fVar1 * *(float *)((int)this + 0xd8) + *(float *)((int)this + 0x68)
  ;
  *(float *)((int)this + 0x6c) = fVar1 * *(float *)((int)this + 0xdc) + *(float *)((int)this + 0x6c)
  ;
  *(undefined4 *)((int)this + 0x6c) = param_1[3];
  local_20 = *(float *)((int)this + 0x80);
  local_1c = *(undefined4 *)((int)this + 0x84);
  local_18 = *(undefined4 *)((int)this + 0x88);
  local_14 = *(undefined4 *)((int)this + 0x8c);
  *(float *)((int)this + 0x70) = local_20;
  *(undefined4 *)((int)this + 0x74) = local_1c;
  *(undefined4 *)((int)this + 0x78) = local_18;
  *(undefined4 *)((int)this + 0x7c) = local_14;
  local_28 = (float)param_1[2] * 0.5;
  local_30 = local_28 * *(float *)((int)this + 0xe0);
  local_2c = local_28 * *(float *)((int)this + 0xe4);
  local_28 = local_28 * *(float *)((int)this + 0xe8);
  local_38 = (local_30 * local_30 + local_2c * local_2c + local_28 * local_28) * 0.4052847;
  fVar1 = *(float *)((int)this + 0xb8) * (float)param_1[2];
  if (0.9 < fVar1) {
    fVar1 = 0.9;
  }
  fVar2 = fVar1 * fVar1;
  if (local_38 < fVar2 == (local_38 == fVar2)) {
    fVar1 = fVar1 / SQRT(local_38);
    *(float *)((int)this + 0xe0) = fVar1 * *(float *)((int)this + 0xe0);
    *(float *)((int)this + 0xe4) = fVar1 * *(float *)((int)this + 0xe4);
    *(float *)((int)this + 0xe8) = fVar1 * *(float *)((int)this + 0xe8);
    *(float *)((int)this + 0xec) = fVar1 * *(float *)((int)this + 0xec);
    local_30 = local_30 * fVar1;
    local_2c = local_2c * fVar1;
    local_28 = local_28 * fVar1;
    local_38 = fVar2;
  }
  local_24 = ((1.0 - local_38 * 0.822948) - local_38 * local_38 * 0.130529) -
             local_38 * local_38 * local_38 * 0.044408;
  hkQuaternion_setMul(&local_20,&local_30,&local_20);
  hkQuaternion_normalize(&local_20);
  *(float *)((int)this + 0xa0) = local_30 + local_30;
  *(float *)((int)this + 0xa4) = local_2c + local_2c;
  *(float *)((int)this + 0xa8) = local_28 + local_28;
  *(float *)((int)this + 0xac) = local_24 + local_24;
  *(float *)((int)this + 0xac) = SQRT(local_38) * 3.1415927;
  *(float *)((int)this + 0x80) = local_20;
  *(undefined4 *)((int)this + 0x84) = local_1c;
  *(undefined4 *)((int)this + 0x8c) = local_14;
  *(undefined4 *)((int)this + 0x88) = local_18;
  hkRotation_set((float *)((int)this + 0x10),(float *)((int)this + 0x80));
  fVar1 = *(float *)((int)this + 0x90);
  fVar2 = *(float *)((int)this + 0x94);
  fVar3 = *(float *)((int)this + 0x98);
  *(float *)((int)this + 0x40) =
       *(float *)((int)this + 0x60) -
       (fVar1 * *(float *)((int)this + 0x10) +
       fVar2 * *(float *)((int)this + 0x20) + fVar3 * *(float *)((int)this + 0x30));
  *(float *)((int)this + 0x44) =
       *(float *)((int)this + 100) -
       (fVar1 * *(float *)((int)this + 0x14) +
       fVar2 * *(float *)((int)this + 0x24) + fVar3 * *(float *)((int)this + 0x34));
  *(float *)((int)this + 0x48) =
       *(float *)((int)this + 0x68) -
       (fVar1 * *(float *)((int)this + 0x18) +
       fVar2 * *(float *)((int)this + 0x28) + fVar3 * *(float *)((int)this + 0x38));
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x6c);
  return;
}
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_010888c0 @ 0x010888c0 (SporeApp(V2).c:1994657)
void * FUN_010888c0(void *this, undefined4 *param_1)
{
  FUN_01088410(this,param_1);
  FUN_01088480((void *)((int)this + 0x40),param_1 + 0x10);
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  *(undefined4 *)((int)this + 0x98) = param_1[0x26];
  *(undefined4 *)((int)this + 0x9c) = param_1[0x27];
  *(undefined4 *)((int)this + 0xa0) = param_1[0x28];
  *(undefined4 *)((int)this + 0xa4) = param_1[0x29];
  *(undefined4 *)((int)this + 0xa8) = param_1[0x2a];
  *(undefined2 *)((int)this + 0xac) = *(undefined2 *)(param_1 + 0x2b);
  *(undefined2 *)((int)this + 0xae) = *(undefined2 *)((int)param_1 + 0xae);
  return this;
}

// FUN_01088960 @ 0x01088960 (SporeApp(V2).c:1994676)
void FUN_01088960(void *this, int param_1)
{
  FUN_010888c0((void *)(param_1 + 0x10),(undefined4 *)((int)this + 0x10));
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)((int)this + 0xd0);
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)((int)this + 0xd4);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)((int)this + 0xd8);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)((int)this + 0xdc);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)((int)this + 0xe0);
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)((int)this + 0xe4);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)((int)this + 0xe8);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)((int)this + 0xec);
  return;
}

// FUN_010889e0 @ 0x010889e0 (SporeApp(V2).c:1994693) [vcall_this]
void FUN_010889e0(void *this, int param_1)
{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (*(short *)(param_1 + 4) != 0)) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  puVar1 = *(undefined4 **)((int)this + 0x6c);
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *(int *)((int)this + 0x6c) = param_1;
  return;
}

// removeEntityListener @ 0x01088a20 (SporeApp(V2).c:1994713)
void removeEntityListener(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)((int)this + 0xb8)) {
    piVar2 = *(int **)((int)this + 0xb4);
    do {
      if (*piVar2 == param_1) {
        *(undefined4 *)(*(int *)((int)this + 0xb4) + iVar1 * 4) = 0;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)((int)this + 0xb8));
  }
  *(undefined4 *)(*(int *)((int)this + 0xb4) + -4) = 0;
  return;
}

// FUN_01088a70 @ 0x01088a70 (SporeApp(V2).c:1994737)
void FUN_01088a70(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)((int)this + 0xa0)) {
    piVar2 = *(int **)((int)this + 0x9c);
    do {
      if (*piVar2 == param_1) {
        *(undefined4 *)(*(int *)((int)this + 0x9c) + iVar1 * 4) = 0;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)((int)this + 0xa0));
  }
  *(undefined4 *)(*(int *)((int)this + 0x9c) + -4) = 0;
  return;
}

// FUN_01088ac0 @ 0x01088ac0 (SporeApp(V2).c:1994761) [ci_lift, unknown_ret]
undefined4 FUN_01088ac0_ghidra(void *this, undefined1 *param_1)
{
  if (*(int *)((int)this + 0x5c) == 0) {
    *param_1 = 0;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = *(undefined1 *)(*(int *)((int)this + 0x5c) + 0x28);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// hkEntity_activate @ 0x01088ae0 (SporeApp(V2).c:1994774) [ci_lift, unknown_ret]
undefined4 hkEntity_activate_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  if ((((iVar1 == 0) || (*(char *)(iVar1 + 0x28) == '\0')) && (*(char *)(param_1 + 0x99) == '\0'))
     && (*(int *)(param_1 + 8) != 0)) {
    FUN_010a0130(*(int *)(param_1 + 8),iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01088b10 @ 0x01088b10 (SporeApp(V2).c:1994789)
void FUN_01088b10(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x28) != '\0')) {
    FUN_010a00e0(*(int *)(param_1 + 8),iVar1);
  }
  return;
}

// FUN_01088c20 @ 0x01088c20 (SporeApp(V2).c:1994803)
void FUN_01088c20(void *this, undefined4 param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)((int)this + 0xb4);
  iVar2 = 0;
  if (0 < *(int *)((int)this + 0xb8)) {
    piVar3 = (int *)*piVar1;
    do {
      if (*piVar3 == 0) {
        if (-1 < iVar2) {
          *(undefined4 *)(*piVar1 + iVar2 * 4) = param_1;
          return;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < *(int *)((int)this + 0xb8));
  }
  if (*(uint *)((int)this + 0xb8) == (*(uint *)((int)this + 0xbc) & 0x3fffffff)) {
    reserveMore(piVar1,4);
  }
  *(undefined4 *)(*piVar1 + *(int *)((int)this + 0xb8) * 4) = param_1;
  *(int *)((int)this + 0xb8) = *(int *)((int)this + 0xb8) + 1;
  return;
}

// FUN_01088c90 @ 0x01088c90 (SporeApp(V2).c:1994836)
void FUN_01088c90(void *this, undefined4 param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)((int)this + 0x9c);
  iVar2 = 0;
  if (0 < *(int *)((int)this + 0xa0)) {
    piVar3 = (int *)*piVar1;
    do {
      if (*piVar3 == 0) {
        if (-1 < iVar2) {
          *(undefined4 *)(*piVar1 + iVar2 * 4) = param_1;
          return;
        }
        break;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < *(int *)((int)this + 0xa0));
  }
  if (*(uint *)((int)this + 0xa0) == (*(uint *)((int)this + 0xa4) & 0x3fffffff)) {
    reserveMore(piVar1,4);
  }
  *(undefined4 *)(*piVar1 + *(int *)((int)this + 0xa0) * 4) = param_1;
  *(int *)((int)this + 0xa0) = *(int *)((int)this + 0xa0) + 1;
  return;
}

// FUN_01088d20 @ 0x01088d20 (SporeApp(V2).c:1994869)
undefined4 * FUN_01088d20(void *this, int param_1)
{
  FUN_01082800(this,param_1,1);
  *(undefined ***)this = &PTR_FUN_0149e014;
  *(undefined4 *)((int)this + 100) = 0x3f000000;
  *(undefined4 *)((int)this + 0x68) = 0x3ecccccd;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0x80000000;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0x80000000;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0x80000000;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0x80000000;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0x80000000;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0x80000000;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 200) = 0x80000000;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined2 *)((int)this + 0x94) = 0xffff;
  *(undefined4 *)((int)this + 0xcc) = 0xffffffff;
  return this;
}

// FUN_01088de0 @ 0x01088de0 (SporeApp(V2).c:1994906) [vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_01088de0(undefined4 *param_1)
{
  undefined4 *puVar1;
  LPVOID pvVar2;
  
  *param_1 = &PTR_FUN_0149e014;
  FUN_0109e790((int)param_1);
  puVar1 = (undefined4 *)param_1[0x1b];
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  if ((param_1[0x32] & 0x80000000) == 0) {
    pvVar2 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar2,(undefined4 *)param_1[0x30],param_1[0x32] << 2,0x14);
  }
  if ((param_1[0x2f] & 0x80000000) == 0) {
    pvVar2 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar2,(undefined4 *)param_1[0x2d],param_1[0x2f] << 2,0x14);
  }
  if ((param_1[0x2c] & 0x80000000) == 0) {
    pvVar2 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar2,(undefined4 *)param_1[0x2a],param_1[0x2c] << 2,0x14);
  }
  if ((param_1[0x29] & 0x80000000) == 0) {
    pvVar2 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar2,(undefined4 *)param_1[0x27],param_1[0x29] << 2,0x14);
  }
  if ((param_1[0x24] & 0x80000000) == 0) {
    pvVar2 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar2,(undefined4 *)param_1[0x22],param_1[0x24] & 0x3fffffff,0x14);
  }
  if ((param_1[0x21] & 0x80000000) == 0) {
    pvVar2 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar2,(undefined4 *)param_1[0x1f],param_1[0x21] << 2,0x14);
  }
  if ((param_1[0x1e] & 0x80000000) == 0) {
    pvVar2 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar2,(undefined4 *)param_1[0x1c],(param_1[0x1e] & 0x3fffffff) * 0x1c,0x14);
  }
  FUN_01082770(param_1);
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01089280 @ 0x01089280 (SporeApp(V2).c:1994954)
void FUN_01089280(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = SP_cLocaleManager_GetLocale(param_1);
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x11) = 0;
  *(undefined1 *)((int)this + 0x12) = 0;
  *(undefined1 *)((int)this + 0x13) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 0;
  *(undefined1 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x19) = 0;
  *(undefined1 *)((int)this + 0x16) = 0;
  *(undefined1 *)((int)this + 0x17) = 0;
  return;
}

// FUN_010892c0 @ 0x010892c0 (SporeApp(V2).c:1994979)
undefined4 FUN_010892c0(void *this, undefined4 *param_1, int param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)((int)this + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    reserveMore((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 5;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)((int)this + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    reserveMore((int *)(iVar1 + 0x1c),4);
  }
  *(int *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = param_2;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)((int)this + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    reserveMore((int *)(iVar1 + 0x10),0x10);
  }
  puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *puVar3 = *param_1;
  puVar3[1] = param_1[1];
  puVar3[2] = param_1[2];
  puVar3[3] = param_1[3];
  *(undefined1 *)(param_2 + 0x10 + (int)this) = 1;
  *(undefined1 *)(param_2 + 0x13 + (int)this) = 1;
  return uVar2;
}

// FUN_01089390 @ 0x01089390 (SporeApp(V2).c:1995016)
void FUN_01089390(void *this, undefined4 param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    reserveMore((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 6;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)((int)this + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    reserveMore((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)((int)this + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 4;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x30;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return;
}

// FUN_01089420 @ 0x01089420 (SporeApp(V2).c:1995042)
void FUN_01089420(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    reserveMore((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 10;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  *(undefined1 *)(param_1 + 0x16) = 1;
  return;
}
