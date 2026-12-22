/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);
typedef uint (__fastcall *ci_stream_read_t)(void *self, void *unused_edx,
                                             void *dest, unsigned int size);
typedef undefined4 (__fastcall *ci_stream_seek_t)(void *self, void *unused_edx,
                                                   uint offset, int origin);
typedef int (__fastcall *ci_io_read_thiscall)(void *self, void *unused_edx, void *dest, unsigned int size);

// FUN_006bc130 @ 0x006bc130 (SporeApp(V2).c:396764) [code_label, regvars]
undefined4 * FUN_006bc130(int param_1)
{
  extern uint LAB_0120e9b9();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e9b9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_00925fe0(0x4c,*(int **)(param_1 + 0x10),"Resource/PFIndexModifiable");
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_006bf370(puVar1,*(undefined4 *)(param_1 + 0x10));
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_006bc1b0 @ 0x006bc1b0 (SporeApp(V2).c:396789) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_var, vcall_unknown_this]
void FUN_006bc1b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_006bc2a7();
  extern uint LAB_0120cf58();
  undefined4 stack0xffffffe4;
  code *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  LPCRITICAL_SECTION this;
  undefined4 uVar5;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  LPCRITICAL_SECTION p_Stack_14;
#define local_10 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  pvStack_c = ExceptionList;
  this = (LPCRITICAL_SECTION)(param_1 + 0x11e);
  ExceptionList = &pvStack_c;
  local_10 = this;
  FUN_009221b0(this,(uint *)&DAT_0140a088);
  local_4 = 0;
  if ((int *)param_1[0x136] != (int *)0x0) {
    cVar2 = (**(code **)(*(int *)param_1[0x136] + 4))();
    if (cVar2 != '\0') goto LAB_006bc2a7;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x7c))((void *)(param_1), 3);
  if ((int *)param_1[0x136] != (int *)0x0) {
    iVar4 = (**(code **)(*(int *)param_1[0x136] + 0xc))();
    if (iVar4 != 0) {
      uStack_18 = 0;
      cVar2 = (**(code **)(*(int *)param_1[0x136] + 0x38))(&stack0xffffffe4,&uStack_18,iVar4,0);
      if (cVar2 != '\0') {
        uVar5 = 0;
        (**(code **)(*piVar3 + 0x34))((void *)(piVar3), 0,uStack_18,iVar4,0);
        (**(code **)(*(int *)param_1[4] + 0xc))(uVar5,0);
      }
    }
    (**(code **)(*param_1 + 0x80))((void *)(param_1), param_1[0x136]);
    this = p_Stack_14;
  }
  pcVar1 = *(code **)(*param_1 + 0x88);
  param_1[0x136] = (int)piVar3;
  (*pcVar1)((void *)(param_1));
LAB_006bc2a7: ;
  local_4 = 0xffffffff;
  FUN_00922270(this);
  ExceptionList = pvStack_c;
  return;
}
#undef uStack_18
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006bc5f0 @ 0x006bc5f0 (SporeApp(V2).c:396947) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
char FUN_006bc5f0_ghidra(int *param_1)
{
  extern uint LAB_0120e9e0();
  char cVar1;
  char cVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e9e0;
  pvStack_c = ExceptionList;
  cVar2 = '\x01';
  ExceptionList = &pvStack_c;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x11e),(uint *)&DAT_0140a088);
  local_4 = 0;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x12a),(uint *)&DAT_0140a088);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (((param_1[5] != 0) && ((param_1[5] & 2U) != 0)) &&
     (((char)param_1[0x137] != '\0' ||
      (((char)param_1[0x168] != '\0' || ((char)param_1[0x150] != '\0')))))) {
    cVar1 = (**(code **)(*param_1 + 0x74))((void *)(param_1));
    cVar2 = '\0';
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x68))((void *)(param_1));
      cVar2 = '\0';
      if (cVar1 != '\0') {
        cVar2 = FUN_009290c0(param_1 + 0xc);
        if (cVar2 != '\0') {
          FUN_006bff10(param_1 + 0x154,(int)(param_1 + 0x15e));
          (**(code **)(*(int *)param_1[0x136] + 0x3c))();
        }
      }
    }
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x12a));
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x11e));
  ExceptionList = pvStack_c;
  return cVar2;
}

// FUN_006bca90 @ 0x006bca90 (SporeApp(V2).c:397173) [code_label, regvars]
bool FUN_006bca90(void *this, int param_1, uint param_2, int param_3, uint param_4)
{
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
  undefined4 uVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x4a8);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_0140a088);
  local_4 = 0;
  if (*(int *)((int)this + 0x14) != 0) {
    uVar1 = FUN_00929900((void *)((int)this + 0x30),param_2,param_3,0);
    if ((char)uVar1 != '\0') {
      iVar2 = FUN_00929100((void *)((int)this + 0x30),param_1,param_4);
      local_4 = 0xffffffff;
      FUN_00922270(this_00);
      ExceptionList = local_c;
      return iVar2 != -1;
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270(this_00);
  ExceptionList = local_c;
  return false;
}

// FUN_006bcc10 @ 0x006bcc10 (SporeApp(V2).c:397244) [code_label, regvars]
undefined4 FUN_006bcc10(undefined4 param_1, ushort *param_2, int param_3, uint param_4, byte *param_5)
{
  extern uint LAB_006bcc9a();
  extern uint LAB_0120e9f8();
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  uint uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e9f8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  bVar1 = FUN_0092cad0(param_2);
  uVar2 = CONCAT31(extraout_var,bVar1);
  if (bVar1) {
    uVar2 = FUN_0092ca60(param_2,param_3,(byte *)0x0,0);
    if (uVar2 == param_4) {
      uVar3 = uVar2;
      if ((param_3 != 0) && (uVar2 != 0)) {
        uVar3 = FUN_0092ca60(param_2,param_3,param_5,param_4);
        uVar2 = 0;
        if (uVar3 == 0) goto LAB_006bcc9a;
      }
      ExceptionList = local_c;
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
LAB_006bcc9a: ;
  ExceptionList = local_c;
  return uVar2 & 0xffffff00;
}

// FUN_006bccb0 @ 0x006bccb0 (SporeApp(V2).c:397281) [ci_lift, regvars, vcall_this]
undefined1 FUN_006bccb0_ghidra(void *this, undefined4 param_1, uint param_2, byte *param_3, uint param_4)
{
  bool bVar1;
  ushort *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint unaff_EBX;
  undefined4 unaff_EDI;
  int unaff_retaddr;
  
  uVar4 = 0;
  if (param_2 != 0 || param_3 != (byte *)0x0) {
    puVar2 = (ushort *)(**(code **)(**(int **)((int)this + 0x10) + 8))((void *)(*(int *)((int)this + 0x10)), param_4,"Resource/Raw",0);
    if (puVar2 != (ushort *)0x0) {
      bVar1 = FUN_006bca90(this,(int)puVar2,unaff_EBX,unaff_retaddr,param_4);
      uVar4 = 0;
      if (bVar1) {
        uVar3 = FUN_006bcc10(unaff_EDI,puVar2,param_4,param_2,param_3);
        uVar4 = (undefined1)uVar3;
      }
      (**(code **)(**(int **)((int)this + 0x10) + 0xc))((void *)(*(int *)((int)this + 0x10)), puVar2,0);
    }
    return uVar4;
  }
  return uVar4;
}

// FUN_008d82a0 @ 0x008d82a0 (SporeApp(V2).c:767459)
undefined4 * FUN_008d82a0(void *this, undefined4 param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  puVar1 = FUN_00925fe0(0x70,*(int **)((int)this + 0x10),"Resource/PFRecordRead");
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_008dcc80(puVar1,param_2,param_3,this);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_008d82e0 @ 0x008d82e0 (SporeApp(V2).c:767474)
undefined4 * FUN_008d82e0(void *this, undefined4 param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  puVar1 = FUN_00925fe0(0x70,*(int **)((int)this + 0x10),"Resource/PFRecordRead");
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_008dcdc0(puVar1,param_2,param_3,this);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_008d8320 @ 0x008d8320 (SporeApp(V2).c:767490) [vcall_this]
bool FUN_008d8320(int *param_1)
{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x68))((void *)(param_1));
  if (cVar1 == '\0') {
    if (param_1[0xb4] == 0) {
      iVar2 = (**(code **)(*param_1 + 0x84))((void *)(param_1), 3);
      param_1[0xb4] = iVar2;
    }
    return false;
  }
  cVar1 = (**(code **)(*param_1 + 0x78))((void *)(param_1));
  return cVar1 != '\0';
}

// FUN_008d8360 @ 0x008d8360 (SporeApp(V2).c:767510) [ci_lift]
undefined4 * FUN_008d8360_ghidra(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = FUN_00925fe0(0x4c,*(int **)(param_1 + 0x10),"Resource/PFIndexModifiable");
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_008db730(puVar1,*(undefined4 *)(param_1 + 0x10));
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_008d8390 @ 0x008d8390 (SporeApp(V2).c:767525) [vcall_this]
void FUN_008d8390(undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
                    // WARNING: Could not recover jumptable at 0x008d83a4. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)*param_1)((void *)(param_1));
    return;
  }
  return;
}

// FUN_008d84a0 @ 0x008d84a0 (SporeApp(V2).c:767584) [regvars]
uint FUN_008d84a0(void *this, int *param_1, uint param_2)
{
  uint in_EAX;
  uint uVar1;
  int iVar2;
  
  uVar1 = in_EAX & 0xffffff00;
  if ((*(uint *)((int)this + 0x14) != 0) && ((*(uint *)((int)this + 0x14) & 2) != 0)) {
    iVar2 = FUN_008dbf20((void *)((int)this + 0x33c),param_2);
    *param_1 = iVar2;
    uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return uVar1;
}

// FUN_008d84d0 @ 0x008d84d0 (SporeApp(V2).c:767602) [regvars]
undefined4 FUN_008d84d0(void *this, uint param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  undefined4 in_EAX;
  undefined4 uVar1;
  
  if ((param_1 == 0) || (in_EAX = 0, param_2 == 0)) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if (((*(byte *)((int)this + 0x334) & 0x10) != 0) && (param_3 == '\0')) {
    uVar1 = FUN_008dc000((void *)((int)this + 0x35c),param_1,param_2);
    *(undefined1 *)((int)this + 0x37c) = 1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar1 = FUN_008dc000((void *)((int)this + 0x33c),param_1,param_2);
  *(undefined1 *)((int)this + 0x37c) = 1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_008d8530 @ 0x008d8530 (SporeApp(V2).c:767623)
undefined4 FUN_008d8530(void *this, undefined4 param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  *(undefined4 *)((int)this + 0x334) = param_1;
  if (0.0 <= param_2) {
    *(float *)((int)this + 0x338) = param_2;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_008d8650 @ 0x008d8650 (SporeApp(V2).c:767655) [regvars, vcall_this]
undefined4 FUN_008d8650(int *param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  
  if ((char)param_1[3] != '\0') {
    if (param_1[5] != 0) {
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    }
    in_EAX = (**(code **)(*param_1 + 0x88))((void *)(param_1), param_1[0xb4]);
    param_1[0xb4] = 0;
    piVar1 = (int *)param_1[0x98];
    if (piVar1 != (int *)0x0) {
      param_1[0x98] = 0;
      in_EAX = (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    *(undefined1 *)(param_1 + 3) = 0;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_008d86c0 @ 0x008d86c0 (SporeApp(V2).c:767679) [regvars, vcall_this]
undefined4 FUN_008d86c0(void *this, int *param_1)
{
  int *piVar1;
  uint in_EAX;
  
  if (*(int *)((int)this + 0x14) == 0) {
    piVar1 = *(int **)((int)this + 0x260);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        in_EAX = (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      *(int **)((int)this + 0x260) = param_1;
      if (piVar1 != (int *)0x0) {
        in_EAX = (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_008d8710 @ 0x008d8710 (SporeApp(V2).c:767703) [vcall_this]
undefined4 FUN_008d8710(void *this, undefined4 param_1, undefined4 param_2)
{
  LPCRITICAL_SECTION this_00;
  undefined4 uVar1;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x270);
  FUN_009221b0(this_00,(uint *)&DAT_01436788);
  if (*(int *)((int)this + 0x14) != 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x2d0) + 0x1c))((void *)(*(int *)((int)this + 0x2d0)), param_1,param_2);
    FUN_00922270(this_00);
    return uVar1;
  }
  FUN_00922270(this_00);
  return 0;
}

// FUN_008d8770 @ 0x008d8770 (SporeApp(V2).c:767722) [vcall_this]
undefined4 FUN_008d8770(void *this, undefined4 param_1)
{
  LPCRITICAL_SECTION this_00;
  undefined4 uVar1;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x270);
  FUN_009221b0(this_00,(uint *)&DAT_01436788);
  if (*(int *)((int)this + 0x14) != 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x2d0) + 0x20))((void *)(*(int *)((int)this + 0x2d0)), param_1);
    FUN_00922270(this_00);
    return uVar1;
  }
  FUN_00922270(this_00);
  return 0;
}

// FUN_008d87c0 @ 0x008d87c0 (SporeApp(V2).c:767741)
undefined1 FUN_008d87c0(int param_1)
{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  float fVar4;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x270),(uint *)&DAT_01436788);
  uVar3 = 0;
  if ((*(int *)(param_1 + 0x2fc) == 0) && (*(int *)(param_1 + 0x14) != 0)) {
    iVar1 = *(int *)(param_1 + 0x33c);
    iVar2 = FUN_008dae40(param_1 + 0x33c);
    fVar4 = (float)iVar2 / (float)iVar1;
    if (*(float *)(param_1 + 0x338) <= fVar4 && fVar4 != *(float *)(param_1 + 0x338)) {
      uVar3 = 1;
    }
  }
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x270));
  return uVar3;
}

// FUN_008d88d0 @ 0x008d88d0 (SporeApp(V2).c:767813) [vcall_this]
size_t FUN_008d88d0(void *this, void *param_1, size_t param_2)
{
  int iVar1;
  size_t sVar2;
  
  if (*(int *)((int)this + 0x264) != 0) {
    iVar1 = *(int *)((int)this + 0x26c);
    if (*(uint *)((int)this + 0x268) < iVar1 + param_2) {
      param_2 = *(uint *)((int)this + 0x268) - iVar1;
    }
    memcpy(param_1,(void *)(iVar1 + *(int *)((int)this + 0x264)),param_2);
    *(int *)((int)this + 0x26c) = *(int *)((int)this + 0x26c) + param_2;
    return param_2;
  }
                    // WARNING: Could not recover jumptable at 0x008d8925. Too many branches
                    // WARNING: Treating indirect jump as call
  sVar2 = (**(code **)(**(int **)((int)this + 0x260) + 0x30))(
      (void *)(*(int *)((int)this + 0x260)), param_1, param_2);
  return sVar2;
}

// FUN_008d8980 @ 0x008d8980 (SporeApp(V2).c:767872) [code_label, vcall_this]
char FUN_008d8980(void *this, uint param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  extern uint LAB_008d8b0d();
  extern uint LAB_008d8b18();
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  
  if (*(int *)((int)this + 0x14) != 0) {
    return '\0';
  }
  if (*(int *)((int)this + 0x264) != 0) {
    if ((((byte)param_1 & 3) == 1) &&
       (((param_2 == 3 || (param_2 == 6)) &&
        (cVar2 = (**(code **)(*(int *)this + 100))((void *)(this)), cVar2 != '\0')))) {
      *(uint *)((int)this + 0x14) = param_1;
      return '\x01';
    }
    return '\0';
  }
  if (param_3 != '\0') {
    *(uint *)((int)this + 0x18) = param_1;
    return '\x01';
  }
  if (*(char *)((int)this + 0xc) == '\0') {
    return '\0';
  }
  uVar1 = (uint)((param_1 & 2) != 0) * 2 + 1;
  *(uint *)((int)this + 0x14) = uVar1;
  if (*(int **)((int)this + 0x260) == (int *)0x0) {
    (**(code **)(*(int *)((int)this + 0x30) + 0x3c))((void *)((int)this + 0x30), *(undefined4 *)((int)this + 0x20));
    cVar2 = (**(code **)(*(int *)((int)this + 0x30) + 0x4c))
                      ((void *)((int)this + 0x30), *(undefined4 *)((int)this + 0x14),param_1,1,2);
    if (cVar2 == '\0') goto LAB_008d8b18;
    FUN_00572620((void *)((int)this + 0x260),(int *)((int)this + 0x30));
  }
  else {
    uVar3 = (**(code **)(**(int **)((int)this + 0x260) + 0x10))((void *)(*(int *)((int)this + 0x260)));
    if ((uVar3 & uVar1) != uVar1) {
      *(undefined4 *)((int)this + 0x14) = 0;
      return '\0';
    }
  }
  iVar4 = FUN_008d8930((int)this);
  if ((iVar4 != 0) ||
     (((*(byte *)((int)this + 0x14) & 2) != 0 &&
      (cVar2 = (**(code **)(*(int *)this + 0x6c))((void *)(this)), cVar2 != '\0')))) {
    cVar2 = (**(code **)(*(int *)this + 100))((void *)(this));
    if (cVar2 != '\0') {
      return cVar2;
    }
    (**(code **)(**(int **)((int)this + 0x2d0) + 0x10))((void *)(*(int *)((int)this + 0x2d0)));
    cVar2 = '\0';
    if ((*(char *)((int)this + 0x1d) != '\0') && ((*(byte *)((int)this + 0x14) & 2) != 0)) {
      cVar2 = (**(code **)(*(int *)this + 0x6c))((void *)(this));
      if (cVar2 == '\0') goto LAB_008d8b0d;
      (**(code **)(*(int *)this + 0x90))((void *)(this));
      *(undefined1 *)((int)this + 0x2d4) = 1;
    }
    if (cVar2 != '\0') {
      return cVar2;
    }
  }
LAB_008d8b0d: ;
  FUN_008d8950((int)this);
LAB_008d8b18: ;
  *(undefined4 *)((int)this + 0x14) = 0;
  return '\0';
}

// FUN_008d8b70 @ 0x008d8b70 (SporeApp(V2).c:767965) [frame, vcall_this]
undefined4 FUN_008d8b70(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  LONG LVar5;
  undefined1 uVar6;
  undefined1 uVar7;
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined2, 0x4)
#define cStack_2 GHIDRA_FVAR(char, 0x2)
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x270),(uint *)&DAT_01436788);
  puVar1 = param_1;
  uVar6 = 0;
  uVar7 = 0;
  if (((((*(uint *)((int)this + 0x14) & 2) != 0) && (*(uint *)((int)this + 0x14) != 0)) &&
      (iVar3 = (**(code **)(**(int **)((int)this + 0x2d0) + 0x28))((void *)(*(int *)((int)this + 0x2d0)), param_1), uVar7 = uVar6,
      iVar3 != 0)) &&
     (piVar4 = (int *)FUN_00a21dc0((void *)((int)this + 0x2e8),(int *)&param_1,puVar1),
     *piVar4 == (int)this + 0x2ec)) {
    (**(code **)(*(int *)this + 0x8c))((void *)(this));
    uStack_4 = 0;
    uStack_10 = 0;
    iStack_c = 0;
    uStack_8 = 0;
    cStack_2 = '\0';
    cVar2 = (**(code **)(**(int **)((int)this + 0x2d0) + 0x30))((void *)(*(int *)((int)this + 0x2d0)), puVar1,&uStack_10);
    if (cVar2 != '\0') {
      FUN_008d84d0(this,uStack_10,iStack_c,cStack_2 == '\0');
      uVar7 = 1;
      *(undefined1 *)((int)this + 0x2d4) = 1;
    }
  }
  LVar5 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x270));
  return CONCAT31((int3)((uint)LVar5 >> 8),uVar7);
}
#undef uStack_10
#undef iStack_c
#undef uStack_8
#undef uStack_4
#undef cStack_2

// FUN_008d8c50 @ 0x008d8c50 (SporeApp(V2).c:768009) [ci_lift, code_label, frame, vcall_this, vcall_this_var, vcall_unknown_this]
undefined4 FUN_008d8c50_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x60);
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
#define local_60 GHIDRA_FARR(undefined1, [12], 0x60)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_20 GHIDRA_FVAR(int, 0x20)
  
  uVar2 = param_1[0x97];
  if (param_1[0x99] == 0) {
    uVar2 = (**(code **)(*(int *)param_1[0x98] + 0x28))(uVar2,0);
    if ((char)uVar2 == '\0') return uVar2 & 0xffffff00;
  }
  else {
    if ((uint)param_1[0x9a] <= uVar2) return uVar2 & 0xffffff00;
    param_1[0x9b] = uVar2;
  }
  memset(local_60,0,0x60);
  uVar2 = FUN_008d88d0(param_1,local_60,0x60);
  if (uVar2 == 0x60) {
    param_1[0xc2] = local_54;
    param_1[0xc6] = local_44;
    param_1[0xc3] = local_50;
    param_1[0xc4] = local_48;
    param_1[0xc5] = 0;
    param_1[199] = 0;
    param_1[200] = local_40;
    param_1[0xc9] = local_20;
    if (local_20 == 0) {
      param_1[0xc9] = local_38;
    }
    pcVar1 = *(code **)(*param_1 + 0x74);
    param_1[0xca] = local_3c;
    param_1[0xcb] = local_34;
    uVar3 = (*pcVar1)((void *)(param_1), local_60);
    if ((char)uVar3 != '\0') {
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar2 = FUN_008dd510((wchar_t *)param_1[8]);
    param_1[0x97] = uVar2;
    if (uVar2 == 0xffffffff) {
      param_1[0x97] = 0;
      return 0xffffff00;
    }
    if (DAT_01667a90 == '\0') {
      DAT_01667a90 = 1;
      uVar3 = (**(code **)(*param_1 + 0x68))((void *)(param_1));
      DAT_01667a90 = 0;
      return uVar3;
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_60
#undef local_54
#undef local_50
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_20

// FUN_008d9000 @ 0x008d9000 (SporeApp(V2).c:768075) [vcall_this]
void FUN_008d9000(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x264) != 0) {
    (**(code **)(**(int **)(param_1 + 0x2d0) + 0x40))((void *)(*(int *)(param_1 + 0x2d0)), 0,*(undefined4 *)(param_1 + 0x268));
    return;
  }
  uVar1 = (**(code **)(**(int **)(param_1 + 0x260) + 0x1c))((void *)(*(int *)(param_1 + 0x260)));
  (**(code **)(**(int **)(param_1 + 0x2d0) + 0x40))((void *)(*(int *)(param_1 + 0x2d0)), 0,uVar1);
  return;
}

// FUN_008d9050 @ 0x008d9050 (SporeApp(V2).c:768091) [code_label, vcall_this]
bool FUN_008d9050(void *this, void *param_1, int param_2, size_t param_3)
{
  extern uint LAB_008d90ca();
  LPCRITICAL_SECTION this_00;
  char cVar1;
  uint uVar2;
  size_t sVar3;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x2a0);
  FUN_009221b0(this_00,(uint *)&DAT_01436788);
  if (*(int *)((int)this + 0x14) != 0) {
    uVar2 = *(int *)((int)this + 0x25c) + param_2;
    if (*(int *)((int)this + 0x264) == 0) {
      cVar1 = (**(code **)(**(int **)((int)this + 0x260) + 0x28))((void *)(*(int *)((int)this + 0x260)), uVar2,0);
      if (cVar1 == '\0') goto LAB_008d90ca;
    }
    else {
      if (*(uint *)((int)this + 0x268) <= uVar2) goto LAB_008d90ca;
      *(uint *)((int)this + 0x26c) = uVar2;
    }
    sVar3 = FUN_008d88d0(this,param_1,param_3);
    FUN_00922270(this_00);
    return sVar3 != 0xffffffff;
  }
LAB_008d90ca: ;
  FUN_00922270(this_00);
  return false;
}

// FUN_008d90e0 @ 0x008d90e0 (SporeApp(V2).c:768122) [vcall_this]
undefined1 FUN_008d90e0(void *this, undefined4 param_1, int param_2, undefined4 param_3)
{
  LPCRITICAL_SECTION this_00;
  undefined1 uVar1;
  undefined4 uVar2;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x2a0);
  FUN_009221b0(this_00,(uint *)&DAT_01436788);
  if ((*(uint *)((int)this + 0x14) != 0) && ((*(uint *)((int)this + 0x14) & 2) != 0)) {
    uVar2 = FUN_008d8890(this,*(int *)((int)this + 0x25c) + param_2);
    if ((char)uVar2 != '\0') {
      if (*(int *)((int)this + 0x264) != 0) {
        FUN_00922270(this_00);
        return 0;
      }
      uVar1 = (**(code **)(**(int **)((int)this + 0x260) + 0x38))((void *)(*(int *)((int)this + 0x260)), param_1,param_3);
      FUN_00922270(this_00);
      return uVar1;
    }
  }
  FUN_00922270(this_00);
  return 0;
}

// FUN_008d9170 @ 0x008d9170 (SporeApp(V2).c:768149) [ci_lift, vcall_this]
bool FUN_008d9170_ghidra(void *this, void *param_1, uint param_2)
{
  LPCRITICAL_SECTION this_00;
  bool bVar1;
  int *piVar2;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x270);
  FUN_009221b0(this_00,(uint *)&DAT_01436788);
  if (*(int *)((int)this + 0x14) != 0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x2d0) + 0x28))((void *)(*(int *)((int)this + 0x2d0)), param_1);
    if ((uint)piVar2[1] < param_2) {
      param_2 = piVar2[1];
    }
    bVar1 = FUN_008d9050(this,param_1,*piVar2,param_2);
    FUN_00922270(this_00);
    return bVar1;
  }
  FUN_00922270(this_00);
  return false;
}

// FUN_008d93e0 @ 0x008d93e0 (SporeApp(V2).c:768274) [ci_lift, vcall_unknown_this]
void FUN_008d93e0_ghidra(int *param_1)
{
  int iVar1;
  
  *param_1 = (int)&PTR_FUN_014367b0;
  param_1[1] = (int)&PTR_FUN_0143679c;
  FUN_008d8650(param_1);
  EA_ResourceMan_PFHoleTable_PFHoleTable((int)(param_1 + 0xd7));
  EA_ResourceMan_PFHoleTable_PFHoleTable((int)(param_1 + 0xcf));
  sym_1_DoNukeSubtree_054e60(param_1 + 0xba,(undefined4 *)param_1[0xbd]);
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0xa8));
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x9c));
  if ((int *)param_1[0x98] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x98] + 8))();
  }
  EA_IO_FileStream_FileStream(param_1 + 0xc);
  iVar1 = param_1[8];
  if ((2 < (int)(param_1[10] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = (int)&PTR_purecall_013eb938;
  *param_1 = (int)&PTR_FUN_013effb8;
  return;
}

// FUN_008d94a0 @ 0x008d94a0 (SporeApp(V2).c:768302) [vcall_this]
char FUN_008d94a0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  
  if (*(uint *)((int)this + 0x14) == 0) {
    cVar3 = '\x01';
  }
  else {
    if ((*(uint *)((int)this + 0x14) & 2) == 0) {
      cVar3 = '\x01';
    }
    else {
      uVar2 = FUN_008d8b30(this);
      cVar3 = (char)uVar2;
      if ((param_1 != '\0') && (cVar3 != '\0')) {
        (**(code **)(*(int *)this + 0x24))((void *)(this));
      }
    }
    if (*(int *)((int)this + 0x264) == 0) {
      (**(code **)(**(int **)((int)this + 0x260) + 0x18))((void *)(*(int *)((int)this + 0x260)));
      *(undefined4 *)((int)this + 0x14) = 0;
    }
    else {
      *(undefined4 *)((int)this + 0x26c) = 0;
      *(undefined4 *)((int)this + 0x14) = 0;
    }
  }
  if ((*(int *)((int)this + 0x260) == (int)this + 0x30) &&
     (piVar1 = *(int **)((int)this + 0x260), piVar1 != (int *)0x0)) {
    *(undefined4 *)((int)this + 0x260) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  (**(code **)(*(int *)this + 0x88))((void *)(this), *(undefined4 *)((int)this + 0x2d0));
  *(undefined4 *)((int)this + 0x2d0) = 0;
  EA_ResourceMan_PFHoleTable_Reset((void *)((int)this + 0x33c),0);
  EA_ResourceMan_PFHoleTable_Reset((void *)((int)this + 0x35c),0);
  return cVar3;
}

// FUN_008d9560 @ 0x008d9560 (SporeApp(V2).c:768346)
int FUN_008d9560(void *this, uint *param_1)
{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  if ((*(byte *)((int)this + 0x14) & 2) != 0) {
    FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x270),(uint *)&DAT_01436788);
    puVar1 = param_1;
    iVar4 = 0;
    if (*(int *)((int)this + 0x14) != 0) {
      puVar2 = (undefined4 *)FUN_00a21dc0((void *)((int)this + 0x2e8),(int *)&param_1,param_1);
      for (piVar3 = (int *)*puVar2;
          (((piVar3 != (int *)((int)this + 0x2ec) && (piVar3[4] == *puVar1)) &&
           (piVar3[5] == puVar1[1])) && (piVar3[6] == puVar1[2])); piVar3 = eastl_RBTreeIncrement(piVar3)) {
        iVar4 = iVar4 + 1;
      }
    }
    FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x270));
    return iVar4;
  }
  return 0;
}

// FUN_008d95f0 @ 0x008d95f0 (SporeApp(V2).c:768376) [ci_lift, frame, regvars, stackref, vcall_this]
char FUN_008d95f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  if (*(uint *)((int)param_1 + 0x14) == 0) {
    return '\x01';
  }
  if ((*(uint *)((int)param_1 + 0x14) & 2) == 0) {
    return '\x01';
  }
  if (*(char *)((int)param_1 + 0x2d4) == '\0') {
    return '\x01';
  }
  uVar3 = (**(code **)(**(int **)((int)param_1 + 0x2d0) + 0xc))((void *)(*(int *)((int)param_1 + 0x2d0)));
  auStack_8[0] = 0;
  uStack_c = 0;
  cVar2 = (**(code **)(**(int **)((int)param_1 + 0x2d0) + 0x38))((void *)(*(int *)((int)param_1 + 0x2d0)), auStack_8,&uStack_c,uVar3);
  if (cVar2 == '\0') {
    return '\0';
  }
  iVar1 = *(int *)((int)param_1 + 0x32c);
  *(undefined1 *)((int)param_1 + 0x330) = 1;
  *(undefined4 *)((int)param_1 + 0x328) = uVar3;
  *(undefined4 *)((int)param_1 + 0x32c) = 1;
  if ((iVar1 != 1) || ((*(byte *)((int)param_1 + 0x334) & 0x10) != 0)) {
    uVar3 = FUN_008d84d0(param_1,*(uint *)((int)param_1 + 0x324),iVar1,'\0');
    cVar2 = '\0';
    if ((char)uVar3 == '\0') goto LAB_008d974b;
    *(undefined4 *)((int)param_1 + 0x324) = 0;
    uVar3 = FUN_008d84a0(param_1,(int *)&stack0xffffffec,*(uint *)((int)param_1 + 0x32c));
    *(undefined4 *)((int)param_1 + 0x324) = 0;
    if ((char)uVar3 == '\0') {
      *(undefined4 *)((int)param_1 + 0x328) = 0;
      *(undefined4 *)((int)param_1 + 0x324) = 0;
      *(undefined4 *)((int)param_1 + 0x32c) = 0;
      cVar2 = '\0';
      goto LAB_008d974b;
    }
  }
  cVar2 = FUN_008d90e0(param_1,unaff_EBX,*(int *)((int)param_1 + 0x324),1);
  if (cVar2 == '\0') {
    if (*(uint *)((int)param_1 + 0x324) != 0) {
      FUN_008d84d0(param_1,*(uint *)((int)param_1 + 0x324),*(int *)((int)param_1 + 0x32c),'\0');
      *(undefined4 *)((int)param_1 + 0x32c) = 0;
      *(undefined4 *)((int)param_1 + 0x324) = 0;
      *(undefined4 *)((int)param_1 + 0x328) = 0;
    }
  }
  else {
    *(undefined1 *)((int)param_1 + 0x2d4) = 0;
  }
LAB_008d974b: ;
  (**(code **)(**(int **)((int)param_1 + 0x10) + 0xc))((void *)(*(int *)((int)param_1 + 0x10)), unaff_EBX,0);
  return cVar2;
}
#undef uStack_c
#undef auStack_8

// FUN_008d9770 @ 0x008d9770 (SporeApp(V2).c:768440) [vcall_this]
void FUN_008d9770(void *param_1)
{
  void *this;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*(int *)((int)param_1 + 0x264) == 0) {
    iVar2 = (**(code **)(**(int **)((int)param_1 + 0x260) + 0x1c))((void *)(*(int *)((int)param_1 + 0x260)));
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0x268);
  }
  iVar2 = iVar2 - *(int *)((int)param_1 + 0x25c);
  this = (void *)((int)param_1 + 0x33c);
  EA_ResourceMan_PFHoleTable_Reset(this,iVar2);
  EA_ResourceMan_PFHoleTable_Reset((void *)((int)param_1 + 0x35c),iVar2);
  if ((*(byte *)((int)param_1 + 0x334) & 2) != 0) {
    EA_ResourceMan_PFHoleTable_Reset(this,0);
    FUN_008dc1a0(this,0,0x60);
    if ((*(byte *)((int)param_1 + 0x334) & 8) != 0) {
      FUN_008d90e0(param_1,&DAT_0143678c,0,4);
      *(undefined1 *)((int)param_1 + 0x330) = 1;
      *(undefined1 *)((int)param_1 + 0x2d4) = 1;
      return;
    }
    uVar3 = FUN_008dc1a0(this,*(int *)((int)param_1 + 0x324),*(int *)((int)param_1 + 0x32c));
    if (((char)uVar3 != '\0') &&
       (cVar1 = (**(code **)(**(int **)((int)param_1 + 0x2d0) + 0x24))((void *)(*(int *)((int)param_1 + 0x2d0)), this,0x60,iVar2),
       cVar1 != '\0')) {
      return;
    }
    EA_ResourceMan_PFHoleTable_Reset(this,iVar2);
    EA_ResourceMan_PFHoleTable_Reset((void *)((int)param_1 + 0x35c),iVar2);
    *(uint *)((int)param_1 + 0x334) = *(uint *)((int)param_1 + 0x334) & 0xfffffffd;
  }
  return;
}

// FUN_008d9f80 @ 0x008d9f80 (SporeApp(V2).c:768820) [ci_lift, vcall_unknown_this]
undefined4 * FUN_008d9f80_ghidra(void *this, short *param_1, int param_2)
{
  int iVar1;
  code *pcVar2;
  
  *(undefined ***)((int)this + 4) = &PTR_purecall_013f1ab0;
  *(undefined ***)this = &PTR_LAB_01408500;
  *(undefined ***)((int)this + 4) = &PTR_FUN_014084f0;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_014367b0;
  *(undefined ***)((int)this + 4) = &PTR_FUN_0143679c;
  *(undefined1 *)((int)this + 0xc) = 0;
  if (param_2 == 0) {
    param_2 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  *(int *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x1c) = 0;
  *(undefined1 *)((int)this + 0x1d) = 1;
  *(undefined **)((int)this + 0x20) = &_Src_01667bac;
  *(undefined **)((int)this + 0x24) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x28) = &DAT_01667bae;
  FUN_00931da0((int *)((int)this + 0x30),(LPCSTR)0x0);
  *(undefined4 *)((int)this + 0x25c) = 0;
  *(undefined4 *)((int)this + 0x260) = 0;
  *(undefined4 *)((int)this + 0x264) = 0;
  *(undefined4 *)((int)this + 0x268) = 0;
  *(undefined4 *)((int)this + 0x26c) = 0;
  sym_0Mutex((void *)((int)this + 0x270),(char *)0x0,'\x01');
  sym_0Mutex((void *)((int)this + 0x2a0),(char *)0x0,'\x01');
  *(undefined4 *)((int)this + 0x2e4) = 0x3f733333;
  *(undefined4 *)((int)this + 0x2d0) = 0;
  *(undefined1 *)((int)this + 0x2d4) = 0;
  *(undefined4 *)((int)this + 0x2d8) = 0;
  *(undefined4 *)((int)this + 0x2dc) = 0;
  *(undefined1 *)((int)this + 0x2e0) = 1;
  *(undefined4 *)((int)this + 0x2f0) = 0;
  *(undefined4 *)((int)this + 0x2f4) = 0;
  *(undefined4 *)((int)this + 0x2f8) = 0;
  *(undefined4 *)((int)this + 0x300) = *(undefined4 *)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x304) = 0;
  iVar1 = (int)this + 0x2ec;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x2f0) = iVar1;
  *(undefined4 *)((int)this + 0x2f4) = 0;
  *(undefined1 *)((int)this + 0x2f8) = 0;
  *(undefined4 *)((int)this + 0x2fc) = 0;
  *(undefined4 *)((int)this + 0x308) = 0;
  *(undefined4 *)((int)this + 0x30c) = 0;
  *(undefined4 *)((int)this + 0x310) = 0;
  *(undefined4 *)((int)this + 0x314) = 0;
  *(undefined4 *)((int)this + 0x318) = 0;
  *(undefined4 *)((int)this + 0x31c) = 0;
  *(undefined4 *)((int)this + 800) = 0;
  *(undefined4 *)((int)this + 0x324) = 0;
  *(undefined4 *)((int)this + 0x328) = 0;
  *(undefined4 *)((int)this + 0x32c) = 0;
  *(undefined1 *)((int)this + 0x330) = 0;
  *(undefined4 *)((int)this + 0x334) = 0x13;
  *(undefined4 *)((int)this + 0x338) = 0x3e19999a;
  FUN_008db8c0((undefined4 *)((int)this + 0x33c));
  FUN_008db8c0((undefined4 *)((int)this + 0x35c));
  pcVar2 = *(code **)(*(int *)((int)this + 0x30) + 4);
  *(undefined1 *)((int)this + 0x37c) = 0;
  *(undefined1 *)((int)this + 0x37d) = 0;
  *(undefined4 *)((int)this + 0x380) = 0;
  (*pcVar2)();
  if (param_1 != (short *)0x0) {
    FUN_008d99c0(this,param_1);
  }
  return this;
}

// EA_ResourceMan_DatabasePackedFile_CompactDatabaseInternal @ 0x008da140 (SporeApp(V2).c:768899) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_var, vcall_unknown_this]
undefined1 EA_ResourceMan_DatabasePackedFile_CompactDatabaseInternal_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x620);
  undefined4 stack0xfffff9d0;
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *this;
  int *this_00;
  uint uVar5;
  uint uVar6;
  uint unaff_EDI;
  bool bVar7;
#define uStack_61d GHIDRA_FVAR(undefined1, 0x61d)
#define awStack_618 GHIDRA_FARR(wchar_t, [260], 0x618)
#define asStack_410 GHIDRA_FARR(short, [520], 0x410)
  
  FUN_008dc120(param_1 + 0xcf,(int)(param_1 + 0xd7));
  if ((*(byte *)(param_1 + 5) & 2) == 0) {
    return 0;
  }
  if (param_1[0xbf] != 0) {
    return 0;
  }
  cVar2 = (**(code **)(*(int *)param_1[0xb4] + 8))();
  if (cVar2 != '\0') {
    if (param_1[0x99] == 0) {
      (**(code **)(*(int *)param_1[0x98] + 0x20))();
    }
    pcVar1 = *(code **)(*param_1 + 0x90);
    param_1[0xca] = 0;
    param_1[0xc9] = 0;
    param_1[0xcb] = 0;
    *(undefined1 *)(param_1 + 0xcc) = 1;
    (*pcVar1)((void *)(param_1));
    (**(code **)(*param_1 + 0x24))((void *)(param_1));
    return 1;
  }
  uStack_61d = 0;
  FUN_00930f60(asStack_410,(wint_t *)param_1[8]);
  FUN_00930f90(asStack_410);
  iVar3 = FUN_00572590(asStack_410);
  uVar4 = FUN_00932580(awStack_618,iVar3);
  if ((char)uVar4 != '\0') {
    this = FUN_00925fe0(0x388,(int *)param_1[4],"Resource/DatabasePackedFile");
    if (this == (undefined4 *)0x0) {
      this_00 = (int *)0x0;
    }
    else {
      this_00 = FUN_008d9f80(this,(short *)0x0,param_1[4]);
    }
    bVar7 = false;
    cVar2 = (**(code **)(*this_00 + 4))((void *)(this_00));
    if (cVar2 != '\0') {
      (**(code **)(*this_00 + 0x2c))((void *)(this_00), awStack_618);
      cVar2 = (**(code **)(*this_00 + 0x18))((void *)(this_00), 3,6,0);
      bVar7 = false;
      if (cVar2 != '\0') {
        this_00[0xcd] = 2;
        uVar5 = (**(code **)(*(int *)param_1[0xb4] + 0x14))();
        (**(code **)(*this_00 + 0x14))((void *)(this_00), 1);
        uVar4 = FUN_008d84a0(this_00,(int *)&stack0xfffff9d0,uVar5);
        if ((char)uVar4 != '\0') {
          FUN_008d84d0(this_00,unaff_EDI,uVar5,'\x01');
        }
        (**(code **)(*this_00 + 0x14))((void *)(this_00), 0);
        iVar3 = FUN_008dd430(this_00,(char)param_1);
        bVar7 = iVar3 != -1;
        (**(code **)(*this_00 + 0x1c))((void *)(this_00));
      }
      (**(code **)(*this_00 + 8))((void *)(this_00));
    }
    (**(code **)*this_00)((void *)(this_00), 1);
    if (bVar7) {
      uVar5 = param_1[0xcd];
      pcVar1 = *(code **)(*param_1 + 0x1c);
      iVar3 = param_1[5];
      param_1[0xcd] = uVar5 & 0xfffffffe;
      cVar2 = (*pcVar1)((void *)(param_1));
      if (cVar2 != '\0') {
        uVar6 = FUN_00931ff0(awStack_618,(LPCWSTR)param_1[8],'\x01');
        if ((char)uVar6 == '\0') {
          (**(code **)(*param_1 + 0x18))((void *)(param_1), iVar3,6,0);
          uStack_61d = 0;
        }
        else {
          uStack_61d = (**(code **)(*param_1 + 0x18))((void *)(param_1), iVar3,6,0);
        }
      }
      param_1[0xcd] = uVar5;
    }
    uVar5 = FUN_00931fa0(awStack_618);
    if ((char)uVar5 != '\0') {
      FUN_00931fd0(awStack_618);
    }
  }
  return uStack_61d;
}
#undef uStack_61d
#undef awStack_618
#undef asStack_410

// FUN_008da750 @ 0x008da750 (SporeApp(V2).c:769173) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined1 FUN_008da750_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  char cVar2;
  uint uVar3;
  size_t sVar4;
  int iVar5;
  undefined1 uVar6;
#define local_14 GHIDRA_FARR(void *, [5], 0x14)
  
  cVar1 = '\0';
  uVar6 = 0;
  if (param_1[0xca] == 0) {
    if (param_1[0xb4] == 0) {
      iVar5 = (**(code **)(*param_1 + 0x84))((void *)(param_1), 3);
      param_1[0xb4] = iVar5;
    }
    iVar5 = (**(code **)(*(int *)param_1[0xb4] + 0xc))();
    if (iVar5 == 0) {
      (**(code **)(*param_1 + 0x90))((void *)(param_1));
    }
    return 1;
  }
  uVar3 = param_1[0xc9] + param_1[0x97];
  if (param_1[0x99] == 0) {
    cVar2 = (**(code **)(*(int *)param_1[0x98] + 0x28))(uVar3,0);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  else {
    if ((uint)param_1[0x9a] <= uVar3) {
      return 0;
    }
    param_1[0x9b] = uVar3;
  }
  FUN_00686430(local_14,param_1[0xcb]);
  sVar4 = FUN_008d88d0(param_1,local_14[0],param_1[0xcb]);
  if (sVar4 != 0) {
    if (param_1[0xb4] == 0) {
      iVar5 = (**(code **)(*param_1 + 0x84))((void *)(param_1), 3);
      param_1[0xb4] = iVar5;
    }
    if ((int *)param_1[0xb4] != (int *)0x0) {
      cVar1 = (**(code **)(*(int *)param_1[0xb4] + 0x34))(local_14[0],param_1[0xcb],param_1[0xca],1)
      ;
    }
    cVar2 = (**(code **)(*param_1 + 0x80))((void *)(param_1));
    if ((cVar2 == '\0') && ((char)param_1[7] == '\0')) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      if (cVar1 != '\0') {
        (**(code **)(*param_1 + 0x90))((void *)(param_1));
        *(undefined1 *)(param_1 + 0xb5) = 0;
        uVar6 = 1;
      }
    }
  }
  if ((local_14[0] != (void *)0x0) && (*(int *)((int)local_14[0] + -4) != 0)) {
    FUN_00f47380((int)local_14[0]);
  }
  return uVar6;
}
#undef local_14

// FUN_008da8b0 @ 0x008da8b0 (SporeApp(V2).c:769242) [ci_lift]
undefined1 FUN_008da8b0_ghidra(int *param_1)
{
  undefined1 uVar1;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x9c),(uint *)&DAT_01436788);
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0xa8),(uint *)&DAT_01436788);
  uVar1 = 0;
  if ((param_1[5] != 0) && (*(char *)((int)param_1 + 0x37d) == '\0')) {
    *(undefined1 *)((int)param_1 + 0x37d) = 1;
    uVar1 = EA_ResourceMan_DatabasePackedFile_CompactDatabaseInternal(param_1);
    *(undefined1 *)((int)param_1 + 0x37d) = 0;
  }
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0xa8));
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x9c));
  return uVar1;
}

// FUN_008dc890 @ 0x008dc890 (SporeApp(V2).c:770690) [ci_lift, vcall_this]
char FUN_008dc890_ghidra(void *this, int param_1, uint param_2)
{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;
  char *pcVar11;
  int *piVar12;
  int iVar13;
  char *pcStack_10;
  
  cVar2 = '\0';
  if (*(int *)((int)this + 0x1c) == 0) {
    return '\0';
  }
  piVar1 = (int *)((int)this + 0x48);
  iVar3 = (**(code **)(*(int *)((int)this + 0x48) + 0x10))((void *)((int)this + 0x48));
  if (iVar3 == 0) {
    uVar7 = (**(code **)(*(int *)((int)this + 0x24) + 0x1c))((void *)((int)this + 0x24));
    if (uVar7 < param_2) {
      param_2 = uVar7;
    }
    uVar8 = FUN_0093ba70((int)this + 0x24);
    cVar2 = FUN_008d90e0(*(void **)((int)this + 0x18),uVar8,param_1,param_2);
    return cVar2;
  }
  piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x48))((void *)(*(int *)((int)this + 0x18)));
  piVar12 = (int *)0x0;
  pcVar11 = "Resource/RecordData";
  iVar3 = (**(code **)(*piVar4 + 8))((void *)(piVar4), 0x4000);
  if (iVar3 != 0) {
    iVar5 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0);
    iVar13 = 0;
    cVar2 = '\x01';
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0,0);
    if (pcStack_10 != (char *)0x0) {
      do {
        bVar10 = cVar2 == '\0';
        cVar2 = '\0';
        if (bVar10) break;
        if (pcStack_10 < pcVar11 + 0x4000) {
          iVar9 = (int)pcStack_10 - (int)pcVar11;
        }
        else {
          iVar9 = 0x4000;
        }
        iVar6 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar3,iVar9);
        cVar2 = '\0';
        piVar4 = piVar12;
        if (iVar6 == iVar9) {
          cVar2 = FUN_008d90e0(*(void **)(iVar13 + 0x18),iVar3,iVar5,iVar9);
          pcVar11 = pcVar11 + iVar9;
          iVar5 = iVar5 + iVar9;
          piVar4 = piVar12;
        }
        piVar12 = piVar4;
      } while (pcVar11 < pcStack_10);
    }
    (**(code **)(*piVar4 + 0xc))((void *)(piVar4), iVar3,0);
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), piVar12,0);
  }
  return cVar2;
}
