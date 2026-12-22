/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0090d630 @ 0x0090d630 (SporeApp(V2).c:806702) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_0090d630_ghidra(byte *param_1, undefined4 *param_2)
{
  byte *in_EAX;
  int iVar1;
  undefined4 uVar2;
  int unaff_EBX;
  byte *pbVar3;
  int iVar4;
  
  if (in_EAX == param_1) {
    return 0xffffffff;
  }
  switch(*(undefined1 *)(*in_EAX + 0x4c + unaff_EBX)) {
  case 5: ;
    if ((int)param_1 - (int)in_EAX < 2) {
      return 0xfffffffe;
    }
    iVar4 = (**(code **)(unaff_EBX + 0x158))();
    if (iVar4 == 0) goto switchD_0090d659_caseD_8;
    pbVar3 = in_EAX + 2;
    break;
  case 6: ;
    if ((int)param_1 - (int)in_EAX < 3) {
      return 0xfffffffe;
    }
    iVar4 = (**(code **)(unaff_EBX + 0x15c))();
    if (iVar4 == 0) goto switchD_0090d659_caseD_8;
    pbVar3 = in_EAX + 3;
    break;
  case 7: ;
    if ((int)param_1 - (int)in_EAX < 4) {
      return 0xfffffffe;
    }
    iVar4 = (**(code **)(unaff_EBX + 0x160))();
    if (iVar4 == 0) goto switchD_0090d659_caseD_8;
    pbVar3 = in_EAX + 4;
    break;
  default: ;
switchD_0090d659_caseD_8: ;
    *param_2 = in_EAX;
    return 0;
  case 0x13: ;
    uVar2 = normalScanCharRefBody(param_2,unaff_EBX,param_1);
    return uVar2;
  case 0x16: ;
  case 0x18: ;
    pbVar3 = in_EAX + 1;
  }
  if (pbVar3 != param_1) {
    iVar4 = (int)param_1 - (int)pbVar3;
    do {
      switch(*(undefined1 *)(*pbVar3 + 0x4c + unaff_EBX)) {
      case 5: ;
        if (iVar4 < 2) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x14c))();
        if (iVar1 == 0) {
          *param_2 = pbVar3;
          return 0;
        }
        pbVar3 = pbVar3 + 2;
        iVar4 = iVar4 + -2;
        break;
      case 6: ;
        if (iVar4 < 3) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x150))();
        if (iVar1 == 0) goto switchD_0090d6fb_caseD_8;
        pbVar3 = pbVar3 + 3;
        iVar4 = iVar4 + -3;
        break;
      case 7: ;
        if (iVar4 < 4) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x154))();
        if (iVar1 == 0) goto switchD_0090d6fb_caseD_1d;
        pbVar3 = pbVar3 + 4;
        iVar4 = iVar4 + -4;
        break;
      default: ;
switchD_0090d6fb_caseD_8: ;
        *param_2 = pbVar3;
        return 0;
      case 0x12: ;
        *param_2 = pbVar3 + 1;
        return 9;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        pbVar3 = pbVar3 + 1;
        iVar4 = iVar4 + -1;
        break;
      case 0x1d: ;
switchD_0090d6fb_caseD_1d: ;
        *param_2 = pbVar3;
        return 0;
      }
    } while (pbVar3 != param_1);
  }
  return 0xffffffff;
}

// FUN_0090d830 @ 0x0090d830 (SporeApp(V2).c:806812) [ci_lift, code_label, regvars, vcall_unknown_this]
int FUN_0090d830_ghidra(byte *param_1, byte *param_2, undefined4 *param_3)
{
  extern uint LAB_0090dbae();
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  int in_EAX;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  pbVar3 = param_2;
  param_2 = (byte *)0x0;
  pbVar7 = param_1;
  if (param_1 == pbVar3) {
    return -1;
  }
LAB_0090d864: ;
  puVar4 = param_3;
  pbVar6 = pbVar7;
  switch(*(undefined1 *)(*pbVar7 + 0x4c + in_EAX)) {
  case 5: ;
    if ((int)pbVar3 - (int)pbVar7 < 2) {
      return -2;
    }
    iVar5 = (**(code **)(in_EAX + 0x14c))();
    if (iVar5 == 0) goto switchD_0090d87f_caseD_8;
    pbVar7 = pbVar7 + 2;
    break;
  case 6: ;
    if ((int)pbVar3 - (int)pbVar7 < 3) {
      return -2;
    }
    iVar5 = (**(code **)(in_EAX + 0x150))();
    if (iVar5 == 0) goto switchD_0090d87f_caseD_8;
    pbVar7 = pbVar7 + 3;
    break;
  case 7: ;
    if ((int)pbVar3 - (int)pbVar7 < 4) {
      return -2;
    }
    iVar5 = (**(code **)(in_EAX + 0x154))();
joined_r0x0090d9ab: ;
    if (iVar5 == 0) {
      *puVar4 = pbVar6;
      return 0;
    }
LAB_0090dbae: ;
    pbVar7 = pbVar6 + 4;
    break;
  default: ;
switchD_0090d87f_caseD_8: ;
    *puVar4 = pbVar6;
    return 0;
  case 9: ;
  case 10: ;
  case 0x15: ;
    while( true ) {
      pbVar7 = pbVar7 + 1;
      if (pbVar7 == pbVar3) {
        return -1;
      }
      bVar1 = *(byte *)(*pbVar7 + 0x4c + in_EAX);
      if (bVar1 == 0xe) break;
      pbVar6 = pbVar7;
      if ((bVar1 < 9) || ((10 < bVar1 && (bVar1 != 0x15)))) goto switchD_0090d87f_caseD_8;
    }
  case 0xe: ;
    param_1 = pbVar7;
    param_2 = (byte *)0x0;
    while( true ) {
      param_1 = param_1 + 1;
      if (param_1 == pbVar3) {
        return -1;
      }
      bVar1 = *(byte *)(*param_1 + 0x4c + in_EAX);
      if ((bVar1 == 0xc) || (bVar1 == 0xd)) break;
      if ((bVar1 < 9) || ((10 < bVar1 && (bVar1 != 0x15)))) {
        *param_3 = param_1;
        return 0;
      }
    }
switchD_0090da4d_caseD_4: ;
    param_1 = param_1 + 1;
    do {
      pbVar6 = param_1;
      if (param_1 == pbVar3) {
        return -1;
      }
      bVar2 = *(byte *)(*param_1 + 0x4c + in_EAX);
      if (bVar2 == bVar1) {
        pbVar6 = param_1 + 1;
        if (pbVar6 == pbVar3) {
          return -1;
        }
        pbVar8 = pbVar6;
        switch(*(undefined1 *)(*pbVar6 + 0x4c + in_EAX)) {
        case 9: ;
        case 10: ;
        case 0x15: ;
          goto switchD_0090db12_caseD_9;
        case 0xb: ;
          goto switchD_0090db12_caseD_b;
        default: ;
          goto switchD_0090db12_caseD_c;
        case 0x11: ;
          goto switchD_0090db12_caseD_11;
        }
      }
      switch(bVar2) {
      case 0: ;
      case 1: ;
      case 8: ;
        goto switchD_0090da4d_caseD_0;
      case 2: ;
        goto switchD_0090da4d_caseD_2;
      case 3: ;
        iVar5 = FUN_0090d630(pbVar3,&param_1);
        if (iVar5 < 1) {
          if (iVar5 == 0) {
            *param_3 = param_1;
            return 0;
          }
          return iVar5;
        }
        break;
      default: ;
        goto switchD_0090da4d_caseD_4;
      case 5: ;
        if ((int)pbVar3 - (int)param_1 < 2) {
          return -2;
        }
        iVar5 = (**(code **)(in_EAX + 0x164))();
        if (iVar5 != 0) goto switchD_0090da4d_caseD_0;
        param_1 = pbVar6 + 2;
        break;
      case 6: ;
        if ((int)pbVar3 - (int)param_1 < 3) {
          return -2;
        }
        iVar5 = (**(code **)(in_EAX + 0x168))();
        if (iVar5 != 0) goto switchD_0090da4d_caseD_2;
        param_1 = pbVar6 + 3;
        break;
      case 7: ;
        if ((int)pbVar3 - (int)param_1 < 4) {
          return -2;
        }
        iVar5 = (**(code **)(in_EAX + 0x16c))();
        if (iVar5 != 0) goto switchD_0090db12_caseD_c;
        param_1 = pbVar6 + 4;
      }
    } while( true );
  case 0x16: ;
  case 0x18: ;
  case 0x19: ;
  case 0x1a: ;
  case 0x1b: ;
switchD_0090d87f_caseD_16: ;
    pbVar7 = pbVar6 + 1;
    break;
  case 0x17: ;
    if (param_2 != (byte *)0x0) goto switchD_0090d87f_caseD_8;
    pbVar6 = pbVar7 + 1;
    param_2 = &DAT_00000001;
    if (pbVar6 == pbVar3) {
      return -1;
    }
    switch(*(undefined1 *)(*pbVar6 + 0x4c + in_EAX)) {
    case 5: ;
      if ((int)pbVar3 - (int)pbVar6 < 2) {
        return -2;
      }
      iVar5 = (**(code **)(in_EAX + 0x158))();
      if (iVar5 == 0) goto switchD_0090d87f_caseD_8;
      pbVar7 = pbVar7 + 3;
      break;
    case 6: ;
      if ((int)pbVar3 - (int)pbVar6 < 3) {
        return -2;
      }
      iVar5 = (**(code **)(in_EAX + 0x15c))();
      if (iVar5 == 0) goto switchD_0090d87f_caseD_8;
      pbVar7 = pbVar7 + 4;
      break;
    case 7: ;
      if ((int)pbVar3 - (int)pbVar6 < 4) {
        return -2;
      }
      iVar5 = (**(code **)(in_EAX + 0x160))();
      goto joined_r0x0090d9ab;
    default: ;
      goto switchD_0090d87f_caseD_8;
    case 0x16: ;
    case 0x18: ;
      goto switchD_0090d87f_caseD_16;
    }
  }
  goto LAB_0090dbb1;
  do {
    pbVar8 = pbVar6;
    switch(*(undefined1 *)(*pbVar6 + 0x4c + in_EAX)) {
    case 5: ;
      goto switchD_0090db44_caseD_5;
    case 6: ;
      if ((int)pbVar3 - (int)pbVar6 < 3) {
        return -2;
      }
      iVar5 = (**(code **)(in_EAX + 0x15c))();
      if (iVar5 == 0) goto switchD_0090db12_caseD_c;
      pbVar7 = pbVar7 + 4;
      goto LAB_0090dbb1;
    case 7: ;
      if ((int)pbVar3 - (int)pbVar6 < 4) {
        return -2;
      }
      iVar5 = (**(code **)(in_EAX + 0x160))();
      if (iVar5 != 0) goto LAB_0090dbae;
      goto switchD_0090da4d_caseD_0;
    default: ;
      goto switchD_0090da4d_caseD_2;
    case 9: ;
    case 10: ;
    case 0x15: ;
switchD_0090db12_caseD_9: ;
      pbVar7 = pbVar6;
      pbVar6 = pbVar7 + 1;
      if (pbVar6 == pbVar3) {
        return -1;
      }
      break;
    case 0xb: ;
      goto switchD_0090db12_caseD_b;
    case 0x11: ;
      goto switchD_0090db12_caseD_11;
    case 0x16: ;
    case 0x18: ;
      goto switchD_0090d87f_caseD_16;
    case 0x1d: ;
      goto switchD_0090da4d_caseD_0;
    }
  } while( true );
switchD_0090db44_caseD_5: ;
  if ((int)pbVar3 - (int)pbVar6 < 2) {
    return -2;
  }
  iVar5 = (**(code **)(in_EAX + 0x158))();
  if (iVar5 == 0) {
switchD_0090da4d_caseD_2: ;
    *param_3 = pbVar6;
    return 0;
  }
  pbVar7 = pbVar7 + 3;
LAB_0090dbb1: ;
  if (pbVar7 == pbVar3) {
    return -1;
  }
  goto LAB_0090d864;
switchD_0090db12_caseD_b: ;
  *param_3 = pbVar6 + 1;
  return 1;
switchD_0090da4d_caseD_0: ;
  *param_3 = pbVar6;
  return 0;
switchD_0090db12_caseD_11: ;
  pbVar6 = pbVar8 + 1;
  if (pbVar6 == pbVar3) {
    return -1;
  }
  if (*pbVar6 == 0x3e) {
    *param_3 = pbVar8 + 2;
    return 3;
  }
switchD_0090db12_caseD_c: ;
  *param_3 = pbVar6;
  return 0;
}

// FUN_0090dd30 @ 0x0090dd30 (SporeApp(V2).c:807094) [ci_lift, code_label, regvars, vcall_unknown_this]
byte * FUN_0090dd30_ghidra(void *this, byte *param_1, undefined4 *param_2)
{
  extern uint LAB_0090df38();
  extern uint LAB_0090df4e();
  char cVar1;
  bool bVar2;
  byte *in_EAX;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  
  if (in_EAX == param_1) {
    return (byte *)0xffffffff;
  }
  switch(*(undefined1 *)(*in_EAX + 0x4c + (int)this)) {
  case 5: ;
    if ((int)param_1 - (int)in_EAX < 2) {
      return (byte *)0xfffffffe;
    }
    iVar6 = (**(code **)((int)this + 0x158))(this);
    if (iVar6 == 0) goto switchD_0090dd67_caseD_8;
    pbVar3 = in_EAX + 2;
    break;
  case 6: ;
    if ((int)param_1 - (int)in_EAX < 3) {
      return (byte *)0xfffffffe;
    }
    iVar6 = (**(code **)((int)this + 0x15c))(this);
    if (iVar6 == 0) goto switchD_0090dd67_caseD_8;
    pbVar3 = in_EAX + 3;
    break;
  case 7: ;
    if ((int)param_1 - (int)in_EAX < 4) {
      return (byte *)0xfffffffe;
    }
    iVar6 = (**(code **)((int)this + 0x160))(this);
    if (iVar6 == 0) goto switchD_0090dd67_caseD_8;
    pbVar3 = in_EAX + 4;
    break;
  case 0xf: ;
    pbVar3 = FUN_0090cdd0(param_1,param_2);
    return pbVar3;
  case 0x10: ;
    pbVar3 = in_EAX + 1;
    if (pbVar3 == param_1) {
      return (byte *)0xffffffff;
    }
    cVar1 = *(char *)(*pbVar3 + 0x4c + (int)this);
    if (cVar1 == '\x14') {
      pbVar3 = in_EAX + 2;
      if ((int)param_1 - (int)pbVar3 < 6) {
        return (byte *)0xffffffff;
      }
      iVar6 = 0;
      do {
        if (*pbVar3 != (&DAT_0143b528)[iVar6]) {
          *param_2 = pbVar3;
          return (byte *)0x0;
        }
        iVar6 = iVar6 + 1;
        pbVar3 = pbVar3 + 1;
      } while (iVar6 < 6);
      *param_2 = pbVar3;
      return &DAT_00000008;
    }
    in_EAX = pbVar3;
    if (cVar1 == '\x1b') {
      pbVar3 = (byte *)FUN_0090cb20(param_1,param_2);
      return pbVar3;
    }
  default: ;
switchD_0090dd67_caseD_8: ;
    *param_2 = in_EAX;
    return (byte *)0x0;
  case 0x11: ;
    pbVar3 = (byte *)normalScanEndTagBody(param_1,param_2);
    return pbVar3;
  case 0x16: ;
  case 0x18: ;
    pbVar3 = in_EAX + 1;
  }
  bVar2 = false;
  if (pbVar3 == param_1) {
    return (byte *)0xffffffff;
  }
  iVar6 = (int)param_1 - (int)pbVar3;
  do {
    pbVar4 = pbVar3;
    iVar7 = iVar6;
    pbVar5 = pbVar3;
    switch(*(undefined1 *)(*pbVar3 + 0x4c + (int)this)) {
    case 5: ;
      if (iVar6 < 2) {
        return (byte *)0xfffffffe;
      }
      iVar7 = (**(code **)((int)this + 0x14c))(this,pbVar3);
      if (iVar7 == 0) goto LAB_0090df4e;
      pbVar3 = pbVar3 + 2;
      iVar6 = iVar6 + -2;
      break;
    case 6: ;
      if (iVar6 < 3) {
        return (byte *)0xfffffffe;
      }
      iVar7 = (**(code **)((int)this + 0x150))(this,pbVar3);
      if (iVar7 == 0) goto switchD_0090decf_caseD_1d;
      pbVar3 = pbVar3 + 3;
      iVar6 = iVar6 + -3;
      break;
    case 7: ;
      if (iVar6 < 4) {
        return (byte *)0xfffffffe;
      }
      iVar6 = (**(code **)((int)this + 0x154))(this,pbVar3);
      if (iVar6 == 0) goto switchD_0090de17_caseD_8;
LAB_0090df38: ;
      pbVar3 = pbVar4 + 4;
      iVar6 = iVar7 + -4;
      break;
    default: ;
      goto switchD_0090de17_caseD_8;
    case 9: ;
    case 10: ;
    case 0x15: ;
      pbVar4 = pbVar3 + 1;
      if (pbVar4 == param_1) {
        return (byte *)0xffffffff;
      }
      goto LAB_0090df71;
    case 0xb: ;
      goto switchD_0090de17_caseD_b;
    case 0x11: ;
      goto switchD_0090de17_caseD_11;
    case 0x16: ;
    case 0x18: ;
    case 0x19: ;
    case 0x1a: ;
    case 0x1b: ;
switchD_0090de17_caseD_16: ;
      pbVar3 = pbVar4 + 1;
      iVar6 = iVar7 + -1;
      break;
    case 0x17: ;
      if (bVar2) goto LAB_0090df4e;
      pbVar4 = pbVar3 + 1;
      iVar7 = iVar6 + -1;
      bVar2 = true;
      if (pbVar4 == param_1) {
        return (byte *)0xffffffff;
      }
      switch(*(undefined1 *)(*pbVar4 + 0x4c + (int)this)) {
      case 5: ;
        if (iVar7 < 2) {
          return (byte *)0xfffffffe;
        }
        iVar7 = (**(code **)((int)this + 0x158))(this,pbVar4);
        if (iVar7 == 0) goto switchD_0090de17_caseD_8;
        pbVar3 = pbVar3 + 3;
        iVar6 = iVar6 + -3;
        break;
      case 6: ;
        if (iVar7 < 3) {
          return (byte *)0xfffffffe;
        }
        iVar7 = (**(code **)((int)this + 0x15c))(this,pbVar4);
        pbVar5 = pbVar4;
        if (iVar7 == 0) goto LAB_0090df4e;
        pbVar3 = pbVar3 + 4;
        iVar6 = iVar6 + -4;
        break;
      case 7: ;
        if (iVar7 < 4) {
          return (byte *)0xfffffffe;
        }
        iVar6 = (**(code **)((int)this + 0x160))(this,pbVar4);
        if (iVar6 != 0) goto LAB_0090df38;
        goto switchD_0090decf_caseD_1d;
      default: ;
        goto switchD_0090de17_caseD_8;
      case 0x16: ;
      case 0x18: ;
        goto switchD_0090de17_caseD_16;
      case 0x1d: ;
        goto switchD_0090decf_caseD_1d;
      }
    }
    if (pbVar3 == param_1) {
      return (byte *)0xffffffff;
    }
  } while( true );
switchD_0090df88_caseD_9: ;
  pbVar4 = pbVar4 + 1;
  if (pbVar4 == param_1) {
    return (byte *)0xffffffff;
  }
LAB_0090df71: ;
  switch(*(undefined1 *)(*pbVar4 + 0x4c + (int)this)) {
  case 5: ;
    if ((int)param_1 - (int)pbVar4 < 2) {
      return (byte *)0xfffffffe;
    }
    iVar6 = (**(code **)((int)this + 0x158))(this,pbVar4);
    if (iVar6 == 0) goto switchD_0090de17_caseD_8;
    pbVar4 = pbVar4 + 2;
    break;
  case 6: ;
    if ((int)param_1 - (int)pbVar4 < 3) {
      return (byte *)0xfffffffe;
    }
    iVar6 = (**(code **)((int)this + 0x15c))(this,pbVar4);
    if (iVar6 == 0) goto switchD_0090de17_caseD_8;
    pbVar4 = pbVar4 + 3;
    break;
  case 7: ;
    if ((int)param_1 - (int)pbVar4 < 4) {
      return (byte *)0xfffffffe;
    }
    iVar6 = (**(code **)((int)this + 0x160))(this,pbVar4);
    if (iVar6 == 0) goto switchD_0090de17_caseD_8;
    pbVar4 = pbVar4 + 4;
    break;
  default: ;
switchD_0090decf_caseD_1d: ;
    *param_2 = pbVar4;
    return (byte *)0x0;
  case 9: ;
  case 10: ;
  case 0x15: ;
    goto switchD_0090df88_caseD_9;
  case 0xb: ;
switchD_0090de17_caseD_b: ;
    *param_2 = pbVar4 + 1;
    return (byte *)0x2;
  case 0x11: ;
switchD_0090de17_caseD_11: ;
    pbVar5 = pbVar4 + 1;
    if (pbVar5 == param_1) {
      return (byte *)0xffffffff;
    }
    if (*pbVar5 == 0x3e) {
      *param_2 = pbVar4 + 2;
      return &DAT_00000004;
    }
LAB_0090df4e: ;
    *param_2 = pbVar5;
    return (byte *)0x0;
  case 0x16: ;
  case 0x18: ;
    pbVar4 = pbVar4 + 1;
    break;
  case 0x1d: ;
switchD_0090de17_caseD_8: ;
    *param_2 = pbVar4;
    return (byte *)0x0;
  }
  pbVar3 = (byte *)FUN_0090d830(pbVar4,param_1,param_2);
  return pbVar3;
}

// FUN_0090e6a0 @ 0x0090e6a0 (SporeApp(V2).c:807621) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_0090e6a0_ghidra(byte *param_1, undefined4 *param_2)
{
  byte *in_EAX;
  int iVar1;
  int unaff_EBX;
  byte *pbVar2;
  int iVar3;
  
  if (in_EAX == param_1) {
    return 0xffffffff;
  }
  switch(*(undefined1 *)(*in_EAX + 0x4c + unaff_EBX)) {
  case 5: ;
    if ((int)param_1 - (int)in_EAX < 2) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(unaff_EBX + 0x158))();
    if (iVar3 == 0) goto switchD_0090e6c9_caseD_8;
    pbVar2 = in_EAX + 2;
    break;
  case 6: ;
    if ((int)param_1 - (int)in_EAX < 3) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(unaff_EBX + 0x15c))();
    if (iVar3 == 0) goto switchD_0090e6c9_caseD_8;
    pbVar2 = in_EAX + 3;
    break;
  case 7: ;
    if ((int)param_1 - (int)in_EAX < 4) {
      return 0xfffffffe;
    }
    iVar3 = (**(code **)(unaff_EBX + 0x160))();
    if (iVar3 == 0) goto switchD_0090e6c9_caseD_8;
    pbVar2 = in_EAX + 4;
    break;
  default: ;
switchD_0090e6c9_caseD_8: ;
    *param_2 = in_EAX;
    return 0;
  case 0x16: ;
  case 0x18: ;
    pbVar2 = in_EAX + 1;
  }
  if (pbVar2 != param_1) {
    iVar3 = (int)param_1 - (int)pbVar2;
    do {
      switch(*(undefined1 *)(*pbVar2 + 0x4c + unaff_EBX)) {
      case 5: ;
        if (iVar3 < 2) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x14c))();
        if (iVar1 == 0) {
          *param_2 = pbVar2;
          return 0;
        }
        pbVar2 = pbVar2 + 2;
        iVar3 = iVar3 + -2;
        break;
      case 6: ;
        if (iVar3 < 3) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x150))();
        if (iVar1 == 0) goto switchD_0090e76b_caseD_8;
        pbVar2 = pbVar2 + 3;
        iVar3 = iVar3 + -3;
        break;
      case 7: ;
        if (iVar3 < 4) {
          return 0xfffffffe;
        }
        iVar1 = (**(code **)(unaff_EBX + 0x154))();
        if (iVar1 == 0) goto switchD_0090e76b_caseD_1d;
        pbVar2 = pbVar2 + 4;
        iVar3 = iVar3 + -4;
        break;
      default: ;
switchD_0090e76b_caseD_8: ;
        *param_2 = pbVar2;
        return 0;
      case 9: ;
      case 10: ;
      case 0xb: ;
      case 0x15: ;
      case 0x1e: ;
      case 0x20: ;
      case 0x24: ;
        *param_2 = pbVar2;
        return 0x14;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        pbVar2 = pbVar2 + 1;
        iVar3 = iVar3 + -1;
        break;
      case 0x1d: ;
switchD_0090e76b_caseD_1d: ;
        *param_2 = pbVar2;
        return 0;
      }
    } while (pbVar2 != param_1);
  }
  return 0xffffffec;
}

// FUN_00910290 @ 0x00910290 (SporeApp(V2).c:808216) [ci_lift, regvars]
undefined4 FUN_00910290_ghidra(undefined4 param_1, byte *param_2, undefined4 *param_3)
{
  uint uVar1;
  byte *pbVar2;
  byte *extraout_EDX;
  int unaff_EBX;
  int iVar3;
  byte *unaff_EDI;
  
  if (param_2 != unaff_EDI) {
    if ((param_2[1] != 0) || (*param_2 != 0x2d)) {
switchD_009102dc_caseD_0: ;
      *param_3 = param_2;
      return 0;
    }
    pbVar2 = param_2 + 2;
    if (pbVar2 != unaff_EDI) {
      iVar3 = (int)unaff_EDI - (int)pbVar2;
      do {
        if (pbVar2[1] == 0) {
          uVar1 = (uint)*(byte *)(*pbVar2 + 0x4c + unaff_EBX);
          param_2 = pbVar2;
        }
        else {
          uVar1 = FUN_0090fcb0(*pbVar2);
          param_2 = extraout_EDX;
        }
        switch(uVar1) {
        case 0: ;
        case 1: ;
        case 8: ;
          goto switchD_009102dc_caseD_0;
        case 5: ;
          if (iVar3 < 2) {
            return 0xfffffffe;
          }
        default: ;
          pbVar2 = param_2 + 2;
          iVar3 = iVar3 + -2;
          break;
        case 6: ;
          if (iVar3 < 3) {
            return 0xfffffffe;
          }
          pbVar2 = param_2 + 3;
          iVar3 = iVar3 + -3;
          break;
        case 7: ;
          if (iVar3 < 4) {
            return 0xfffffffe;
          }
          pbVar2 = param_2 + 4;
          iVar3 = iVar3 + -4;
          break;
        case 0x1b: ;
          pbVar2 = param_2 + 2;
          iVar3 = iVar3 + -2;
          if (pbVar2 == unaff_EDI) {
            return 0xffffffff;
          }
          if ((param_2[3] == 0) && (*pbVar2 == 0x2d)) {
            pbVar2 = param_2 + 4;
            if (pbVar2 == unaff_EDI) {
              return 0xffffffff;
            }
            if ((param_2[5] == 0) && (*pbVar2 == 0x3e)) {
              *param_3 = param_2 + 6;
              return 0xd;
            }
            *param_3 = pbVar2;
            return 0;
          }
        }
        if (pbVar2 == unaff_EDI) {
          return 0xffffffff;
        }
      } while( true );
    }
  }
  return 0xffffffff;
}

// FUN_009103a0 @ 0x009103a0 (SporeApp(V2).c:808301) [ci_lift, regvars]
undefined4 FUN_009103a0_ghidra(int param_1, byte *param_2)
{
  byte *pbVar1;
  byte *in_EAX;
  uint uVar2;
  undefined4 uVar3;
  int extraout_ECX;
  int iVar4;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  byte *extraout_EDX_01;
  undefined4 *unaff_ESI;
  
  if (param_2 == in_EAX) {
    return 0xffffffff;
  }
  if (param_2[1] == 0) {
    uVar2 = (uint)*(byte *)(*param_2 + 0x4c + param_1);
    iVar4 = param_1;
  }
  else {
    uVar2 = FUN_0090fcb0(*param_2);
    iVar4 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  switch(uVar2) {
  case 0x14: ;
    *unaff_ESI = param_2 + 2;
    return 0x21;
  default: ;
switchD_009103d4_caseD_15: ;
    *unaff_ESI = param_2;
    return 0;
  case 0x16: ;
  case 0x18: ;
    param_2 = param_2 + 2;
    if (param_2 == in_EAX) {
      return 0xffffffff;
    }
    break;
  case 0x1b: ;
    uVar3 = FUN_00910290(iVar4,param_2 + 2,unaff_ESI);
    return uVar3;
  }
LAB_00910400: ;
  if (param_2[1] == 0) {
    uVar2 = (uint)*(byte *)(*param_2 + 0x4c + param_1);
  }
  else {
    uVar2 = FUN_0090fcb0(*param_2);
    param_2 = extraout_EDX_00;
  }
  switch(uVar2) {
  case 9: ;
  case 10: ;
  case 0x15: ;
    break;
  default: ;
    goto switchD_009103d4_caseD_15;
  case 0x16: ;
  case 0x18: ;
    goto switchD_00910427_caseD_16;
  case 0x1e: ;
    pbVar1 = param_2 + 2;
    if (pbVar1 == in_EAX) {
      return 0xffffffff;
    }
    if (param_2[3] == 0) {
      uVar2 = (uint)*(byte *)(*pbVar1 + 0x4c + param_1);
    }
    else {
      uVar2 = FUN_0090fcb0(*pbVar1);
      param_2 = extraout_EDX_01;
    }
    switch(uVar2) {
    case 9: ;
    case 10: ;
    case 0x15: ;
    case 0x1e: ;
      goto switchD_009103d4_caseD_15;
    }
  }
  *unaff_ESI = param_2;
  return 0x10;
switchD_00910427_caseD_16: ;
  param_2 = param_2 + 2;
  if (param_2 == in_EAX) {
    return 0xffffffff;
  }
  goto LAB_00910400;
}

// FUN_009104f0 @ 0x009104f0 (SporeApp(V2).c:808396) [ci_lift, regvars]
undefined4 FUN_009104f0_ghidra(int param_1)
{
  bool bVar1;
  char *in_EAX;
  undefined4 *unaff_ESI;
  
  bVar1 = false;
  *unaff_ESI = 0xb;
  if ((param_1 - (int)in_EAX == 6) && (in_EAX[1] == '\0')) {
    if (*in_EAX == 'X') {
      bVar1 = true;
    }
    else if (*in_EAX != 'x') {
      return 1;
    }
    if (in_EAX[3] == '\0') {
      if (in_EAX[2] == 'M') {
        bVar1 = true;
      }
      else if (in_EAX[2] != 'm') {
        return 1;
      }
      if (in_EAX[5] == '\0') {
        if (in_EAX[4] == 'L') {
          return 0;
        }
        if (in_EAX[4] == 'l') {
          if (bVar1) {
            return 0;
          }
          *unaff_ESI = 0xc;
        }
      }
    }
  }
  return 1;
}

// FUN_00910570 @ 0x00910570 (SporeApp(V2).c:808437) [ci_lift, regvars]
byte * FUN_00910570_ghidra(void *this, int param_1, undefined4 *param_2)
{
  byte *in_EAX;
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint uVar4;
  int extraout_EDX_01;
  byte *pbVar5;
  byte *pbVar6;
  
  if (this == in_EAX) {
    return (byte *)0xffffffff;
  }
  uVar3 = (uint)*(byte *)this;
  if (*(char *)((int)this + 1) == '\0') {
    uVar1 = (uint)*(byte *)(uVar3 + 0x4c + param_1);
    uVar4 = 0;
  }
  else {
    uVar1 = FUN_0090fcb0(*(byte *)this);
    uVar3 = extraout_ECX;
    uVar4 = extraout_EDX;
  }
  pbVar5 = this;
  switch(uVar1) {
  case 5: ;
    if ((int)in_EAX - (int)this < 2) {
      return (byte *)0xfffffffe;
    }
    break;
  case 6: ;
    if ((int)in_EAX - (int)this < 3) {
      return (byte *)0xfffffffe;
    }
switchD_009106ee_caseD_0: ;
    *param_2 = pbVar5;
    return (byte *)0x0;
  case 7: ;
    pbVar6 = this;
    if ((int)in_EAX - (int)this < 4) {
      return (byte *)0xfffffffe;
    }
switchD_0091061f_caseD_8: ;
    *param_2 = pbVar6;
    return (byte *)0x0;
  case 0x16: ;
  case 0x18: ;
switchD_009105bc_caseD_16: ;
    pbVar5 = (byte *)((int)this + 2);
    if (pbVar5 == in_EAX) {
      return (byte *)0xffffffff;
    }
    do {
      uVar3 = (uint)*pbVar5;
      if (pbVar5[1] == 0) {
        uVar1 = (uint)*(byte *)(uVar3 + 0x4c + param_1);
        uVar4 = 0;
      }
      else {
        uVar1 = FUN_0090fcb0(*pbVar5);
        uVar3 = extraout_ECX_00;
        uVar4 = extraout_EDX_00;
      }
      pbVar6 = pbVar5;
      switch(uVar1) {
      case 5: ;
        if ((int)in_EAX - (int)pbVar5 < 2) {
          return (byte *)0xfffffffe;
        }
        goto switchD_009106ee_caseD_0;
      case 6: ;
        if ((int)in_EAX - (int)pbVar5 < 3) {
          return (byte *)0xfffffffe;
        }
        goto switchD_0091061f_caseD_8;
      case 7: ;
        if ((int)in_EAX - (int)pbVar5 < 4) {
          return (byte *)0xfffffffe;
        }
        goto switchD_009105bc_caseD_8;
      default: ;
        goto switchD_0091061f_caseD_8;
      case 9: ;
      case 10: ;
      case 0x15: ;
        iVar2 = FUN_009104f0((int)pbVar5);
        if (iVar2 == 0) goto switchD_009106ee_caseD_0;
        pbVar5 = pbVar5 + 2;
        if (pbVar5 == in_EAX) {
          return (byte *)0xffffffff;
        }
        iVar2 = (int)in_EAX - (int)pbVar5;
        goto LAB_009106c6;
      case 0xf: ;
        iVar2 = FUN_009104f0((int)pbVar5);
        if (iVar2 == 0) goto switchD_009105bc_caseD_8;
        pbVar6 = pbVar5 + 2;
        if (pbVar6 == in_EAX) {
          return (byte *)0xffffffff;
        }
        if ((pbVar5[3] == 0) && (*pbVar6 == 0x3e)) {
          *param_2 = pbVar5 + 4;
          return this;
        }
        goto switchD_0091061f_caseD_8;
      case 0x1d: ;
        if ((*(uint *)(&DAT_0143ae28 +
                      (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b428)[uVar4 & 0xff] * 8) * 4) &
            1 << ((byte)uVar3 & 0x1f)) == 0) goto switchD_009105bc_caseD_8;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        pbVar5 = pbVar5 + 2;
        if (pbVar5 == in_EAX) {
          return (byte *)0xffffffff;
        }
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b328)[uVar4 & 0xff] * 8) * 4) &
        1 << ((byte)uVar3 & 0x1f)) != 0) goto switchD_009105bc_caseD_16;
  }
switchD_009105bc_caseD_8: ;
  *param_2 = pbVar5;
  return (byte *)0x0;
LAB_009106c6: ;
  if (pbVar5[1] == 0) {
    uVar3 = (uint)*(byte *)(*pbVar5 + 0x4c + param_1);
  }
  else {
    uVar3 = FUN_0090fcb0(*pbVar5);
    iVar2 = extraout_EDX_01;
  }
  switch(uVar3) {
  case 0: ;
  case 1: ;
  case 8: ;
    goto switchD_009106ee_caseD_0;
  case 5: ;
    if (iVar2 < 2) {
      return (byte *)0xfffffffe;
    }
  default: ;
    pbVar6 = pbVar5 + 2;
    iVar2 = iVar2 + -2;
    break;
  case 6: ;
    if (iVar2 < 3) {
      return (byte *)0xfffffffe;
    }
    pbVar6 = pbVar5 + 3;
    iVar2 = iVar2 + -3;
    break;
  case 7: ;
    if (iVar2 < 4) {
      return (byte *)0xfffffffe;
    }
    pbVar6 = pbVar5 + 4;
    iVar2 = iVar2 + -4;
    break;
  case 0xf: ;
    pbVar6 = pbVar5 + 2;
    iVar2 = iVar2 + -2;
    if (pbVar6 == in_EAX) {
      return (byte *)0xffffffff;
    }
    if ((pbVar5[3] == 0) && (*pbVar6 == 0x3e)) {
      *param_2 = pbVar5 + 4;
      return this;
    }
  }
  pbVar5 = pbVar6;
  if (pbVar6 == in_EAX) {
    return (byte *)0xffffffff;
  }
  goto LAB_009106c6;
}

// FUN_00910890 @ 0x00910890 (SporeApp(V2).c:808626) [ci_lift, regvars]
undefined4 FUN_00910890_ghidra(char *param_1)
{
  int in_EAX;
  int iVar1;
  undefined4 *unaff_ESI;
  
  if (in_EAX - (int)param_1 < 0xc) {
    return 0xffffffff;
  }
  iVar1 = 0;
  while ((param_1[1] == '\0' && (*param_1 == (&DAT_0143c0b0)[iVar1]))) {
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 2;
    if (5 < iVar1) {
      *unaff_ESI = param_1;
      return 8;
    }
  }
  *unaff_ESI = param_1;
  return 0;
}

// FUN_00910ac0 @ 0x00910ac0 (SporeApp(V2).c:808651) [ci_lift, regvars]
undefined4 FUN_00910ac0_ghidra(undefined4 param_1, byte *param_2, undefined4 *param_3)
{
  byte bVar1;
  byte *in_EAX;
  uint uVar2;
  uint uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  byte *extraout_EDX_01;
  int unaff_EDI;
  
  if (param_2 == in_EAX) {
    return 0xffffffff;
  }
  uVar3 = (uint)*param_2;
  bVar1 = param_2[1];
  if (bVar1 == 0) {
    uVar2 = (uint)*(byte *)(uVar3 + 0x4c + unaff_EDI);
  }
  else {
    uVar2 = FUN_0090fcb0(*param_2);
    uVar3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  switch(uVar2) {
  case 5: ;
switchD_00910b00_caseD_5: ;
    if ((int)in_EAX - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6: ;
switchD_00910b00_caseD_6: ;
    if ((int)in_EAX - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    break;
  case 7: ;
switchD_00910b00_caseD_7: ;
    if ((int)in_EAX - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 0x16: ;
  case 0x18: ;
switchD_00910b00_caseD_16: ;
    do {
      param_2 = param_2 + 2;
      if (param_2 == in_EAX) {
        return 0xffffffff;
      }
      bVar1 = param_2[1];
      uVar3 = (uint)*param_2;
      if (bVar1 == 0) {
        uVar2 = (uint)*(byte *)(uVar3 + 0x4c + unaff_EDI);
      }
      else {
        uVar2 = FUN_0090fcb0(*param_2);
        uVar3 = extraout_ECX_00;
        param_2 = extraout_EDX_00;
      }
      switch(uVar2) {
      case 5: ;
        goto switchD_00910b00_caseD_5;
      case 6: ;
        goto switchD_00910b00_caseD_6;
      case 7: ;
        goto switchD_00910b00_caseD_7;
      default: ;
        goto switchD_00910b00_caseD_8;
      case 9: ;
      case 10: ;
      case 0x15: ;
        param_2 = param_2 + 2;
        if (param_2 == in_EAX) {
          return 0xffffffff;
        }
        goto LAB_00910bd5;
      case 0xb: ;
        goto switchD_00910b6d_caseD_b;
      case 0x1d: ;
        if ((*(uint *)(&DAT_0143ae28 +
                      (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8) * 4) &
            1 << ((byte)uVar3 & 0x1f)) == 0) goto switchD_00910b00_caseD_8;
      case 0x16: ;
      case 0x17: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
        1 << ((byte)uVar3 & 0x1f)) != 0) goto switchD_00910b00_caseD_16;
  }
switchD_00910b00_caseD_8: ;
  *param_3 = param_2;
  return 0;
LAB_00910bd5: ;
  if (param_2[1] == 0) {
    uVar3 = (uint)*(byte *)(*param_2 + 0x4c + unaff_EDI);
  }
  else {
    uVar3 = FUN_0090fcb0(*param_2);
    param_2 = extraout_EDX_01;
  }
  switch(uVar3) {
  case 9: ;
  case 10: ;
  case 0x15: ;
    param_2 = param_2 + 2;
    if (param_2 == in_EAX) {
      return 0xffffffff;
    }
    break;
  case 0xb: ;
    goto switchD_00910b6d_caseD_b;
  default: ;
    goto switchD_00910b00_caseD_8;
  }
  goto LAB_00910bd5;
switchD_00910b6d_caseD_b: ;
  *param_3 = param_2 + 2;
  return 5;
}

// FUN_00910cd0 @ 0x00910cd0 (SporeApp(V2).c:808784) [ci_lift, regvars]
undefined4 FUN_00910cd0_ghidra(undefined4 param_1, byte *param_2)
{
  uint uVar1;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  undefined4 *unaff_EBX;
  byte *unaff_ESI;
  int unaff_EDI;
  
  if (param_2 != unaff_ESI) {
    if (param_2[1] == 0) {
      uVar1 = (uint)*(byte *)(*param_2 + 0x4c + unaff_EDI);
    }
    else {
      uVar1 = FUN_0090fcb0(*param_2);
      param_2 = extraout_EDX;
    }
    while( true ) {
      if (1 < uVar1 - 0x18) {
        *unaff_EBX = param_2;
        return 0;
      }
      param_2 = param_2 + 2;
      if (param_2 == unaff_ESI) break;
      if (param_2[1] == 0) {
        uVar1 = (uint)*(byte *)(*param_2 + 0x4c + unaff_EDI);
      }
      else {
        uVar1 = FUN_0090fcb0(*param_2);
        param_2 = extraout_EDX_00;
      }
      if (uVar1 == 0x12) {
        *unaff_EBX = param_2 + 2;
        return 10;
      }
    }
  }
  return 0xffffffff;
}

// FUN_00910d40 @ 0x00910d40 (SporeApp(V2).c:808827) [ci_lift, regvars]
undefined4 FUN_00910d40_ghidra(byte *param_1, byte *param_2, int param_3)
{
  undefined4 *in_EAX;
  undefined4 uVar1;
  uint uVar2;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  byte *pbVar3;
  
  if (param_2 != param_1) {
    if (param_2[1] == 0) {
      if (*param_2 == 0x78) {
        uVar1 = FUN_00910cd0(param_1,param_2 + 2);
        return uVar1;
      }
      uVar2 = (uint)*(byte *)(*param_2 + 0x4c + param_3);
    }
    else {
      uVar2 = FUN_0090fcb0(*param_2);
      param_2 = extraout_EDX;
    }
    while( true ) {
      if (uVar2 != 0x19) {
        *in_EAX = param_2;
        return 0;
      }
      pbVar3 = param_2 + 2;
      if (pbVar3 == param_1) break;
      if (param_2[3] == 0) {
        uVar2 = (uint)*(byte *)(*pbVar3 + 0x4c + param_3);
      }
      else {
        uVar2 = FUN_0090fcb0(*pbVar3);
        pbVar3 = extraout_EDX_00;
      }
      param_2 = pbVar3;
      if (uVar2 == 0x12) {
        *in_EAX = pbVar3 + 2;
        return 10;
      }
    }
  }
  return 0xffffffff;
}

// FUN_00910dd0 @ 0x00910dd0 (SporeApp(V2).c:808875) [ci_lift, regvars]
undefined4 FUN_00910dd0_ghidra(undefined4 param_1, byte *param_2, undefined4 *param_3)
{
  byte bVar1;
  byte *in_EAX;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  int unaff_EDI;
  
  if (param_2 == in_EAX) {
    return 0xffffffff;
  }
  uVar4 = (uint)*param_2;
  bVar1 = param_2[1];
  if (bVar1 == 0) {
    uVar2 = (uint)*(byte *)(uVar4 + 0x4c + unaff_EDI);
  }
  else {
    uVar2 = FUN_0090fcb0(*param_2);
    uVar4 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  switch(uVar2) {
  case 5: ;
switchD_00910e10_caseD_5: ;
    if ((int)in_EAX - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6: ;
switchD_00910e10_caseD_6: ;
    if ((int)in_EAX - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    break;
  case 7: ;
switchD_00910e10_caseD_7: ;
    if ((int)in_EAX - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 0x13: ;
    uVar3 = FUN_00910d40(in_EAX,param_2 + 2,unaff_EDI);
    return uVar3;
  case 0x16: ;
  case 0x18: ;
switchD_00910e10_caseD_16: ;
    do {
      param_2 = param_2 + 2;
      if (param_2 == in_EAX) {
        return 0xffffffff;
      }
      bVar1 = param_2[1];
      uVar4 = (uint)*param_2;
      if (bVar1 == 0) {
        uVar2 = (uint)*(byte *)(uVar4 + 0x4c + unaff_EDI);
      }
      else {
        uVar2 = FUN_0090fcb0(*param_2);
        uVar4 = extraout_ECX_00;
        param_2 = extraout_EDX_00;
      }
      switch(uVar2) {
      case 5: ;
        goto switchD_00910e10_caseD_5;
      case 6: ;
        goto switchD_00910e10_caseD_6;
      case 7: ;
        goto switchD_00910e10_caseD_7;
      default: ;
        goto switchD_00910e10_caseD_8;
      case 0x12: ;
        *param_3 = param_2 + 2;
        return 9;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        goto switchD_00910e7d_caseD_16;
      case 0x1d: ;
        if ((*(uint *)(&DAT_0143ae28 +
                      (((uVar4 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8) * 4) &
            1 << ((byte)uVar4 & 0x1f)) == 0) goto switchD_00910e10_caseD_8;
switchD_00910e7d_caseD_16: ;
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  (((uVar4 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
        1 << ((byte)uVar4 & 0x1f)) != 0) goto switchD_00910e10_caseD_16;
  }
switchD_00910e10_caseD_8: ;
  *param_3 = param_2;
  return 0;
}

// FUN_00910fa0 @ 0x00910fa0 (SporeApp(V2).c:808979) [ci_lift, regvars]
int FUN_00910fa0_ghidra(byte *param_1, byte *param_2, undefined4 *param_3)
{
  byte bVar1;
  byte *pbVar2;
  int in_EAX;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint extraout_ECX;
  uint extraout_ECX_00;
  byte *extraout_EDX;
  byte *pbVar6;
  byte *extraout_EDX_00;
  byte *extraout_EDX_01;
  byte *extraout_EDX_02;
  byte *extraout_EDX_03;
  byte *extraout_EDX_04;
  byte *extraout_EDX_05;
  byte *pbVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  
  pbVar2 = param_2;
  pbVar9 = (byte *)0x0;
  pbVar7 = param_1;
joined_r0x00910fb2: ;
  if (pbVar7 == pbVar2) {
    return -1;
  }
  bVar1 = pbVar7[1];
  uVar4 = (uint)*pbVar7;
  if (bVar1 == 0) {
    uVar3 = (uint)*(byte *)(uVar4 + 0x4c + in_EAX);
  }
  else {
    uVar3 = FUN_0090fcb0(*pbVar7);
    uVar4 = extraout_ECX;
    pbVar7 = extraout_EDX;
  }
  pbVar6 = pbVar7;
  switch(uVar3) {
  case 5: ;
    if ((int)pbVar2 - (int)pbVar7 < 2) {
      return -2;
    }
  default: ;
switchD_00910fe5_caseD_8: ;
    *param_3 = pbVar7;
    return 0;
  case 6: ;
    if ((int)pbVar2 - (int)pbVar7 < 3) {
      return -2;
    }
LAB_00911018: ;
    *param_3 = pbVar7;
    return 0;
  case 7: ;
    if ((int)pbVar2 - (int)pbVar7 < 4) {
      return -2;
    }
    goto switchD_00910fe5_caseD_8;
  case 9: ;
  case 10: ;
  case 0x15: ;
    while( true ) {
      pbVar7 = pbVar6 + 2;
      if (pbVar7 == pbVar2) {
        return -1;
      }
      if (pbVar6[3] == 0) {
        uVar4 = (uint)*(byte *)(*pbVar7 + 0x4c + in_EAX);
      }
      else {
        uVar4 = FUN_0090fcb0(*pbVar7);
        pbVar7 = extraout_EDX_01;
      }
      if (uVar4 == 0xe) break;
      if (((int)uVar4 < 9) || ((pbVar6 = pbVar7, 10 < (int)uVar4 && (uVar4 != 0x15))))
      goto LAB_009110d7;
    }
  case 0xe: ;
    param_2 = (byte *)0x0;
    pbVar9 = pbVar7;
    do {
      pbVar7 = pbVar9 + 2;
      if (pbVar7 == pbVar2) {
        return -1;
      }
      if (pbVar9[3] == 0) {
        uVar4 = (uint)*(byte *)(*pbVar7 + 0x4c + in_EAX);
      }
      else {
        uVar4 = FUN_0090fcb0(*pbVar7);
        pbVar7 = extraout_EDX_02;
      }
      puVar8 = param_3;
      if ((uVar4 == 0xc) || (uVar4 == 0xd)) {
switchD_00911179_caseD_4: ;
        param_1 = pbVar7 + 2;
        do {
          if (param_1 == pbVar2) {
            return -1;
          }
          if (param_1[1] == 0) {
            uVar3 = (uint)*(byte *)(*param_1 + 0x4c + in_EAX);
            pbVar7 = param_1;
          }
          else {
            uVar3 = FUN_0090fcb0(*param_1);
            pbVar7 = extraout_EDX_03;
          }
          if (uVar3 == uVar4) {
            pbVar9 = pbVar7 + 2;
            if (pbVar9 == pbVar2) {
              return -1;
            }
            if (pbVar7[3] == 0) {
              uVar4 = (uint)*(byte *)(*pbVar9 + 0x4c + in_EAX);
              pbVar7 = pbVar9;
            }
            else {
              uVar4 = FUN_0090fcb0(*pbVar9);
              pbVar7 = extraout_EDX_04;
            }
            pbVar9 = pbVar7;
            switch(uVar4) {
            case 9: ;
            case 10: ;
            case 0x15: ;
              goto switchD_00911210_caseD_9;
            case 0xb: ;
              goto switchD_00911210_caseD_b;
            default: ;
              goto switchD_00911179_caseD_0;
            case 0x11: ;
              goto switchD_00911210_caseD_11;
            }
          }
          switch(uVar3) {
          case 0: ;
          case 1: ;
          case 2: ;
          case 8: ;
            goto switchD_00911179_caseD_0;
          case 3: ;
            iVar5 = FUN_00910dd0(&param_1,pbVar7 + 2,&param_1);
            puVar8 = param_3;
            if (iVar5 < 1) {
              if (iVar5 == 0) {
                *param_3 = param_1;
                return 0;
              }
              return iVar5;
            }
            break;
          default: ;
            goto switchD_00911179_caseD_4;
          case 5: ;
            if ((int)pbVar2 - (int)pbVar7 < 2) {
              return -2;
            }
            goto switchD_00911179_caseD_4;
          case 6: ;
            if ((int)pbVar2 - (int)pbVar7 < 3) {
              return -2;
            }
            param_1 = pbVar7 + 3;
            break;
          case 7: ;
            if ((int)pbVar2 - (int)pbVar7 < 4) {
              return -2;
            }
            param_1 = pbVar7 + 4;
          }
        } while( true );
      }
      if ((int)uVar4 < 9) goto switchD_00910fe5_caseD_8;
      pbVar9 = pbVar7;
      if ((10 < (int)uVar4) && (uVar4 != 0x15)) {
        *param_3 = pbVar7;
        return 0;
      }
    } while( true );
  case 0x16: ;
  case 0x18: ;
  case 0x19: ;
  case 0x1a: ;
  case 0x1b: ;
    break;
  case 0x17: ;
    if (pbVar9 != (byte *)0x0) {
LAB_009110d7: ;
      *param_3 = pbVar7;
      return 0;
    }
    pbVar6 = pbVar7 + 2;
    pbVar9 = &DAT_00000001;
    if (pbVar6 == pbVar2) {
      return -1;
    }
    bVar1 = pbVar7[3];
    uVar4 = (uint)*pbVar6;
    if (bVar1 == 0) {
      uVar3 = (uint)*(byte *)(uVar4 + 0x4c + in_EAX);
      pbVar7 = pbVar6;
    }
    else {
      uVar3 = FUN_0090fcb0(*pbVar6);
      uVar4 = extraout_ECX_00;
      pbVar7 = extraout_EDX_00;
    }
    switch(uVar3) {
    case 5: ;
      if ((int)pbVar2 - (int)pbVar7 < 2) {
        return -2;
      }
      goto LAB_00911018;
    case 6: ;
      if ((int)pbVar2 - (int)pbVar7 < 3) {
        return -2;
      }
      goto switchD_00910fe5_caseD_8;
    case 7: ;
      if (3 < (int)pbVar2 - (int)pbVar7) {
        *param_3 = pbVar7;
        return 0;
      }
      return -2;
    default: ;
      goto switchD_00910fe5_caseD_8;
    case 0x16: ;
    case 0x18: ;
      break;
    case 0x1d: ;
      if ((*(uint *)(&DAT_0143ae28 +
                    (((uVar4 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
          1 << ((byte)uVar4 & 0x1f)) == 0) goto switchD_00910fe5_caseD_8;
    }
    break;
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  (((uVar4 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8) * 4) &
        1 << ((byte)uVar4 & 0x1f)) == 0) goto LAB_00911018;
  }
  goto switchD_00910fe5_caseD_16;
  do {
    pbVar9 = pbVar7;
    switch(uVar4) {
    case 5: ;
      if ((int)pbVar2 - (int)pbVar7 < 2) {
        return -2;
      }
      goto switchD_00911179_caseD_0;
    case 6: ;
      if ((int)pbVar2 - (int)pbVar7 < 3) {
        return -2;
      }
      goto switchD_00911179_caseD_0;
    case 7: ;
      if ((int)pbVar2 - (int)pbVar7 < 4) {
        return -2;
      }
    default: ;
      goto switchD_00911179_caseD_0;
    case 9: ;
    case 10: ;
    case 0x15: ;
switchD_00911210_caseD_9: ;
      pbVar7 = pbVar9 + 2;
      if (pbVar7 == pbVar2) {
        return -1;
      }
      if (pbVar9[3] == 0) {
        uVar4 = (uint)*(byte *)(*pbVar7 + 0x4c + in_EAX);
      }
      else {
        uVar4 = FUN_0090fcb0(*pbVar7);
        pbVar7 = extraout_EDX_05;
      }
      break;
    case 0xb: ;
      goto switchD_00911210_caseD_b;
    case 0x11: ;
      goto switchD_00911210_caseD_11;
    case 0x16: ;
    case 0x18: ;
      goto switchD_00911249_caseD_16;
    case 0x1d: ;
      if ((*(uint *)(&DAT_0143ae28 +
                    ((uint)(*pbVar7 >> 5) + (uint)(byte)(&DAT_0143b328)[pbVar7[1]] * 8) * 4) &
          1 << (*pbVar7 & 0x1f)) == 0) goto switchD_00911179_caseD_0;
      goto switchD_00911249_caseD_16;
    }
  } while( true );
switchD_00911249_caseD_16: ;
  pbVar9 = param_2;
switchD_00910fe5_caseD_16: ;
  pbVar7 = pbVar7 + 2;
  goto joined_r0x00910fb2;
switchD_00911210_caseD_11: ;
  pbVar7 = pbVar9 + 2;
  if (pbVar7 == pbVar2) {
    return -1;
  }
  if ((pbVar9[3] == 0) && (*pbVar7 == 0x3e)) {
    *puVar8 = pbVar9 + 4;
    return 3;
  }
  goto switchD_00911179_caseD_0;
switchD_00911210_caseD_b: ;
  *puVar8 = pbVar7 + 2;
  return 1;
switchD_00911179_caseD_0: ;
  *puVar8 = pbVar7;
  return 0;
}

// FUN_00911480 @ 0x00911480 (SporeApp(V2).c:809299) [ci_lift, regvars]
byte * FUN_00911480_ghidra(undefined4 param_1, byte *param_2, int param_3, undefined4 *param_4)
{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  byte *in_EAX;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar7;
  uint extraout_ECX_02;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  byte *extraout_EDX_01;
  byte *extraout_EDX_02;
  byte *extraout_EDX_03;
  
  if (param_2 == in_EAX) {
    return (byte *)0xffffffff;
  }
  bVar1 = *param_2;
  uVar7 = CONCAT31((int3)((uint)param_1 >> 8),bVar1);
  bVar2 = param_2[1];
  if (bVar2 == 0) {
    uVar4 = (uint)*(byte *)(bVar1 + 0x4c + param_3);
  }
  else {
    uVar4 = FUN_0090fcb0(bVar1);
    uVar7 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  switch(uVar4) {
  case 5: ;
switchD_009114c6_caseD_5: ;
    if ((int)in_EAX - (int)param_2 < 2) {
      return (byte *)0xfffffffe;
    }
    break;
  case 6: ;
switchD_009114c6_caseD_6: ;
    if ((int)in_EAX - (int)param_2 < 3) {
      return (byte *)0xfffffffe;
    }
    break;
  case 7: ;
switchD_009114c6_caseD_7: ;
    if ((int)in_EAX - (int)param_2 < 4) {
      return (byte *)0xfffffffe;
    }
    break;
  case 0xf: ;
    pbVar6 = FUN_00910570(param_2 + 2,param_3,param_4);
    return pbVar6;
  case 0x10: ;
    pbVar6 = param_2 + 2;
    if (pbVar6 == in_EAX) {
      return (byte *)0xffffffff;
    }
    if (param_2[3] == 0) {
      uVar7 = (uint)*pbVar6;
      uVar4 = (uint)*(byte *)(uVar7 + 0x4c + param_3);
      param_2 = pbVar6;
    }
    else {
      uVar4 = FUN_0090fcb0(*pbVar6);
      uVar7 = extraout_ECX_02;
      param_2 = extraout_EDX_03;
    }
    if (uVar4 == 0x14) {
      pbVar6 = (byte *)FUN_00910890((char *)(param_2 + 2));
      return pbVar6;
    }
    if (uVar4 == 0x1b) {
      pbVar6 = (byte *)FUN_00910290(uVar7,param_2 + 2,param_4);
      return pbVar6;
    }
    break;
  case 0x11: ;
    pbVar6 = (byte *)FUN_00910ac0(uVar7,param_2 + 2,param_4);
    return pbVar6;
  case 0x16: ;
  case 0x18: ;
switchD_009114c6_caseD_16: ;
    param_2 = param_2 + 2;
    bVar3 = false;
    if (param_2 == in_EAX) {
      return (byte *)0xffffffff;
    }
    do {
      bVar1 = param_2[1];
      uVar7 = (uint)*param_2;
      if (bVar1 == 0) {
        uVar4 = (uint)*(byte *)(uVar7 + 0x4c + param_3);
      }
      else {
        uVar4 = FUN_0090fcb0(*param_2);
        uVar7 = extraout_ECX_00;
        param_2 = extraout_EDX_00;
      }
      pbVar6 = param_2;
      switch(uVar4) {
      case 5: ;
        goto switchD_009114c6_caseD_5;
      case 6: ;
        goto switchD_009114c6_caseD_6;
      case 7: ;
        goto switchD_009114c6_caseD_7;
      default: ;
        goto switchD_009114c6_caseD_8;
      case 9: ;
      case 10: ;
      case 0x15: ;
        param_2 = param_2 + 2;
        if (param_2 == in_EAX) {
          return (byte *)0xffffffff;
        }
        goto LAB_00911640;
      case 0xb: ;
        goto switchD_0091153b_caseD_b;
      case 0x11: ;
        goto switchD_0091153b_caseD_11;
      case 0x17: ;
        if (!bVar3) {
          pbVar6 = param_2 + 2;
          bVar3 = true;
          if (pbVar6 == in_EAX) {
            return (byte *)0xffffffff;
          }
          bVar1 = param_2[3];
          uVar7 = (uint)*pbVar6;
          if (bVar1 == 0) {
            uVar4 = (uint)*(byte *)(uVar7 + 0x4c + param_3);
            param_2 = pbVar6;
          }
          else {
            uVar4 = FUN_0090fcb0(*pbVar6);
            uVar7 = extraout_ECX_01;
            param_2 = extraout_EDX_01;
          }
          switch(uVar4) {
          case 5: ;
            goto switchD_009114c6_caseD_5;
          case 6: ;
            goto switchD_009114c6_caseD_6;
          case 7: ;
            goto switchD_009114c6_caseD_7;
          default: ;
            break;
          case 0x16: ;
          case 0x18: ;
            goto switchD_0091153b_caseD_16;
          case 0x1d: ;
            uVar7 = uVar7 & 0xff;
            iVar5 = (uVar7 >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8;
            goto LAB_009115c9;
          }
        }
        goto switchD_009114c6_caseD_8;
      case 0x1d: ;
        uVar7 = uVar7 & 0xff;
        iVar5 = (uVar7 >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8;
LAB_009115c9: ;
        if ((*(uint *)(&DAT_0143ae28 + iVar5 * 4) & 1 << ((byte)uVar7 & 0x1f)) == 0)
        goto switchD_009114c6_caseD_8;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
switchD_0091153b_caseD_16: ;
        param_2 = param_2 + 2;
        if (param_2 == in_EAX) {
          return (byte *)0xffffffff;
        }
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  (((uVar7 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b328)[bVar2] * 8) * 4) &
        1 << ((byte)uVar7 & 0x1f)) != 0) goto switchD_009114c6_caseD_16;
  }
  goto switchD_009114c6_caseD_8;
switchD_0091166b_caseD_9: ;
  param_2 = param_2 + 2;
  if (param_2 == in_EAX) {
    return (byte *)0xffffffff;
  }
  goto LAB_00911640;
switchD_0091153b_caseD_b: ;
  *param_4 = param_2 + 2;
  return (byte *)0x2;
LAB_00911640: ;
  if (param_2[1] == 0) {
    uVar7 = (uint)*(byte *)(*param_2 + 0x4c + param_3);
  }
  else {
    uVar7 = FUN_0090fcb0(*param_2);
    param_2 = extraout_EDX_02;
  }
  pbVar6 = param_2;
  switch(uVar7) {
  case 5: ;
    goto switchD_009114c6_caseD_5;
  case 6: ;
    goto switchD_009114c6_caseD_6;
  case 7: ;
    goto switchD_009114c6_caseD_7;
  default: ;
    goto switchD_009114c6_caseD_8;
  case 9: ;
  case 10: ;
  case 0x15: ;
    goto switchD_0091166b_caseD_9;
  case 0xb: ;
    goto switchD_0091153b_caseD_b;
  case 0x11: ;
    goto switchD_0091153b_caseD_11;
  case 0x16: ;
  case 0x18: ;
    break;
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  ((uint)(*param_2 >> 5) + (uint)(byte)(&DAT_0143b328)[param_2[1]] * 8) * 4) &
        1 << (*param_2 & 0x1f)) == 0) goto switchD_009114c6_caseD_8;
  }
  pbVar6 = (byte *)FUN_00910fa0(param_2 + 2,in_EAX,param_4);
  return pbVar6;
switchD_0091153b_caseD_11: ;
  param_2 = pbVar6 + 2;
  if (param_2 == in_EAX) {
    return (byte *)0xffffffff;
  }
  if ((pbVar6[3] == 0) && (*param_2 == 0x3e)) {
    *param_4 = pbVar6 + 4;
    return &DAT_00000004;
  }
switchD_009114c6_caseD_8: ;
  *param_4 = param_2;
  return (byte *)0x0;
}

// FUN_00911ae0 @ 0x00911ae0 (SporeApp(V2).c:809546) [ci_lift, regvars]
undefined4 FUN_00911ae0_ghidra(undefined4 param_1, byte *param_2, undefined4 *param_3)
{
  byte bVar1;
  byte *in_EAX;
  uint uVar2;
  uint uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  int unaff_EDI;
  
  if (param_2 == in_EAX) {
    return 0xffffffea;
  }
  uVar3 = (uint)*param_2;
  bVar1 = param_2[1];
  if (bVar1 == 0) {
    uVar2 = (uint)*(byte *)(uVar3 + 0x4c + unaff_EDI);
  }
  else {
    uVar2 = FUN_0090fcb0(*param_2);
    uVar3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  switch(uVar2) {
  case 5: ;
switchD_00911b22_caseD_5: ;
    if ((int)in_EAX - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6: ;
switchD_00911b22_caseD_6: ;
    if ((int)in_EAX - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    break;
  case 7: ;
switchD_00911b22_caseD_7: ;
    if ((int)in_EAX - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 9: ;
  case 10: ;
  case 0x15: ;
  case 0x1e: ;
    *param_3 = param_2;
    return 0x16;
  case 0x16: ;
  case 0x18: ;
switchD_00911b22_caseD_16: ;
    do {
      param_2 = param_2 + 2;
      if (param_2 == in_EAX) {
        return 0xffffffff;
      }
      bVar1 = param_2[1];
      uVar3 = (uint)*param_2;
      if (bVar1 == 0) {
        uVar2 = (uint)*(byte *)(uVar3 + 0x4c + unaff_EDI);
      }
      else {
        uVar2 = FUN_0090fcb0(*param_2);
        uVar3 = extraout_ECX_00;
        param_2 = extraout_EDX_00;
      }
      switch(uVar2) {
      case 5: ;
        goto switchD_00911b22_caseD_5;
      case 6: ;
        goto switchD_00911b22_caseD_6;
      case 7: ;
        goto switchD_00911b22_caseD_7;
      default: ;
        goto switchD_00911b22_caseD_8;
      case 0x12: ;
        *param_3 = param_2 + 2;
        return 0x1c;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        goto switchD_00911b8d_caseD_16;
      case 0x1d: ;
        if ((*(uint *)(&DAT_0143ae28 +
                      (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8) * 4) &
            1 << ((byte)uVar3 & 0x1f)) == 0) goto switchD_00911b22_caseD_8;
switchD_00911b8d_caseD_16: ;
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
        1 << ((byte)uVar3 & 0x1f)) != 0) goto switchD_00911b22_caseD_16;
  }
switchD_00911b22_caseD_8: ;
  *param_3 = param_2;
  return 0;
}

// FUN_00911c90 @ 0x00911c90 (SporeApp(V2).c:809652) [ci_lift, regvars]
undefined4 FUN_00911c90_ghidra(undefined4 param_1, byte *param_2, undefined4 *param_3)
{
  byte bVar1;
  byte *in_EAX;
  uint uVar2;
  uint uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  int unaff_EDI;
  
  if (param_2 == in_EAX) {
    return 0xffffffff;
  }
  uVar3 = (uint)*param_2;
  bVar1 = param_2[1];
  if (bVar1 == 0) {
    uVar2 = (uint)*(byte *)(uVar3 + 0x4c + unaff_EDI);
  }
  else {
    uVar2 = FUN_0090fcb0(*param_2);
    uVar3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  switch(uVar2) {
  case 5: ;
switchD_00911cd0_caseD_5: ;
    if ((int)in_EAX - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6: ;
switchD_00911cd0_caseD_6: ;
    if ((int)in_EAX - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    break;
  case 7: ;
switchD_00911cd0_caseD_7: ;
    if ((int)in_EAX - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 0x16: ;
  case 0x18: ;
switchD_00911cd0_caseD_16: ;
    do {
      param_2 = param_2 + 2;
      if (param_2 == in_EAX) {
        return 0xffffffec;
      }
      bVar1 = param_2[1];
      uVar3 = (uint)*param_2;
      if (bVar1 == 0) {
        uVar2 = (uint)*(byte *)(uVar3 + 0x4c + unaff_EDI);
      }
      else {
        uVar2 = FUN_0090fcb0(*param_2);
        uVar3 = extraout_ECX_00;
        param_2 = extraout_EDX_00;
      }
      switch(uVar2) {
      case 5: ;
        goto switchD_00911cd0_caseD_5;
      case 6: ;
        goto switchD_00911cd0_caseD_6;
      case 7: ;
        goto switchD_00911cd0_caseD_7;
      default: ;
        goto switchD_00911cd0_caseD_8;
      case 9: ;
      case 10: ;
      case 0xb: ;
      case 0x15: ;
      case 0x1e: ;
      case 0x20: ;
      case 0x24: ;
        *param_3 = param_2;
        return 0x14;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        goto switchD_00911d3d_caseD_16;
      case 0x1d: ;
        if ((*(uint *)(&DAT_0143ae28 +
                      (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8) * 4) &
            1 << ((byte)uVar3 & 0x1f)) == 0) goto switchD_00911cd0_caseD_8;
switchD_00911d3d_caseD_16: ;
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  (((uVar3 & 0xff) >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
        1 << ((byte)uVar3 & 0x1f)) != 0) goto switchD_00911cd0_caseD_16;
  }
switchD_00911cd0_caseD_8: ;
  *param_3 = param_2;
  return 0;
}

// FUN_00911e40 @ 0x00911e40 (SporeApp(V2).c:809758) [ci_lift, regvars]
undefined4 FUN_00911e40_ghidra(undefined4 param_1, byte *param_2, int param_3, undefined4 *param_4)
{
  uint uVar1;
  byte *extraout_EDX;
  byte *pbVar2;
  uint unaff_EBX;
  int iVar3;
  byte *unaff_EDI;
  
  if (param_2 != unaff_EDI) {
    iVar3 = (int)unaff_EDI - (int)param_2;
    do {
      if (param_2[1] == 0) {
        uVar1 = (uint)*(byte *)(*param_2 + 0x4c + param_3);
        pbVar2 = param_2;
      }
      else {
        uVar1 = FUN_0090fcb0(*param_2);
        pbVar2 = extraout_EDX;
      }
      switch(uVar1) {
      case 0: ;
      case 1: ;
      case 8: ;
        *param_4 = pbVar2;
        return 0;
      case 5: ;
        if (iVar3 < 2) {
          return 0xfffffffe;
        }
      default: ;
        param_2 = pbVar2 + 2;
        iVar3 = iVar3 + -2;
        break;
      case 6: ;
        if (iVar3 < 3) {
          return 0xfffffffe;
        }
        param_2 = pbVar2 + 3;
        iVar3 = iVar3 + -3;
        break;
      case 7: ;
        if (iVar3 < 4) {
          return 0xfffffffe;
        }
        param_2 = pbVar2 + 4;
        iVar3 = iVar3 + -4;
        break;
      case 0xc: ;
      case 0xd: ;
        param_2 = pbVar2 + 2;
        iVar3 = iVar3 + -2;
        if (uVar1 == unaff_EBX) {
          if (param_2 != unaff_EDI) {
            *param_4 = param_2;
            if (pbVar2[3] == 0) {
              uVar1 = (uint)*(byte *)(*param_2 + 0x4c + param_3);
            }
            else {
              uVar1 = FUN_0090fcb0(*param_2);
            }
            switch(uVar1) {
            case 9: ;
            case 10: ;
            case 0xb: ;
            case 0x14: ;
            case 0x15: ;
            case 0x1e: ;
              return 0x1b;
            default: ;
              return 0;
            }
          }
          return 0xffffffe5;
        }
      }
    } while (param_2 != unaff_EDI);
  }
  return 0xffffffff;
}

// FUN_009129f0 @ 0x009129f0 (SporeApp(V2).c:809842) [regvars]
undefined4 FUN_009129f0(int param_1, int param_2, int param_3, undefined4 *param_4)
{
  byte bVar1;
  uint uVar2;
  byte extraout_CL;
  byte bVar3;
  char extraout_DL;
  char cVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)(param_2 + 2);
  do {
    if (pbVar5 == (byte *)(param_3 + -2)) {
      return 1;
    }
    bVar3 = *pbVar5;
    if (pbVar5[1] == 0) {
      uVar2 = (uint)*(byte *)(bVar3 + 0x4c + param_1);
      cVar4 = '\0';
    }
    else {
      uVar2 = FUN_0090fcb0(bVar3);
      cVar4 = extraout_DL;
      bVar3 = extraout_CL;
    }
    switch(uVar2) {
    case 9: ;
    case 10: ;
    case 0xd: ;
    case 0xe: ;
    case 0xf: ;
    case 0x10: ;
    case 0x11: ;
    case 0x12: ;
    case 0x13: ;
    case 0x17: ;
    case 0x18: ;
    case 0x19: ;
    case 0x1b: ;
    case 0x1e: ;
    case 0x1f: ;
    case 0x20: ;
    case 0x21: ;
    case 0x22: ;
    case 0x23: ;
      break;
    default: ;
switchD_00912a39_caseD_b: ;
      if ((cVar4 != '\0') || ((bVar3 != 0x24 && (bVar3 != 0x40)))) {
        *param_4 = pbVar5;
        return 0;
      }
      break;
    case 0x15: ;
      if ((cVar4 == '\0') && (bVar3 == 9)) {
        *param_4 = pbVar5;
        return 0;
      }
      break;
    case 0x16: ;
    case 0x1a: ;
      bVar1 = bVar3;
      if (cVar4 != '\0') {
        bVar1 = 0xff;
      }
      if ((bVar1 & 0x80) != 0) goto switchD_00912a39_caseD_b;
    }
    pbVar5 = pbVar5 + 2;
  } while( true );
}

// FUN_00912ad0 @ 0x00912ad0 (SporeApp(V2).c:809916) [ci_lift, code_label, regvars]
int FUN_00912ad0_ghidra(int param_1, byte *param_2, int param_3, undefined4 *param_4)
{
  extern uint LAB_00912be8();
  extern uint LAB_00912cc6();
  byte bVar1;
  uint uVar2;
  byte extraout_CL;
  byte bVar3;
  int iVar4;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar5;
  byte *pbVar6;
  uint local_8;
  int local_4;
  
  iVar5 = 0;
  pbVar6 = param_2 + 2;
  param_2 = param_2 + 4;
  iVar4 = 1;
  local_4 = 0;
  local_8 = 0;
LAB_00912af8: ;
  bVar1 = pbVar6[1];
  bVar3 = *pbVar6;
  if (bVar1 == 0) {
    uVar2 = (uint)*(byte *)(bVar3 + 0x4c + param_1);
    iVar5 = local_4;
  }
  else {
    uVar2 = FUN_0090fcb0(bVar3);
    iVar4 = extraout_EDX;
    bVar3 = extraout_CL;
  }
  switch(uVar2) {
  case 3: ;
switchD_00912b2d_caseD_3: ;
    if (iVar5 < param_3) {
      pbVar6 = pbVar6 + 2;
      param_2 = param_2 + 2;
      *(undefined1 *)(param_4 + 3) = 0;
      goto LAB_00912af8;
    }
    break;
  case 5: ;
  case 0x16: ;
  case 0x18: ;
  case 0x1d: ;
    if (iVar4 == 0) {
      if (iVar5 < param_3) {
        *param_4 = pbVar6;
        *(undefined1 *)(param_4 + 3) = 1;
      }
      pbVar6 = pbVar6 + 2;
      param_2 = param_2 + 2;
      iVar4 = 1;
      goto LAB_00912af8;
    }
    break;
  case 6: ;
    if (iVar4 == 0) {
      if (iVar5 < param_3) {
        *param_4 = pbVar6;
        *(undefined1 *)(param_4 + 3) = 1;
      }
      iVar4 = 1;
    }
    pbVar6 = pbVar6 + 3;
    param_2 = param_2 + 3;
    goto LAB_00912af8;
  case 7: ;
    if (iVar4 == 0) {
      if (iVar5 < param_3) {
        *param_4 = pbVar6;
        *(undefined1 *)(param_4 + 3) = 1;
      }
      iVar4 = 1;
    }
    pbVar6 = pbVar6 + 4;
    param_2 = param_2 + 4;
    goto LAB_00912af8;
  case 9: ;
  case 10: ;
    if (iVar4 == 1) {
      iVar4 = 0;
      pbVar6 = pbVar6 + 2;
      param_2 = param_2 + 2;
      goto LAB_00912af8;
    }
    if (iVar4 == 2) goto switchD_00912b2d_caseD_3;
    break;
  case 0xb: ;
  case 0x11: ;
    if (iVar4 != 2) {
      return iVar5;
    }
    break;
  case 0xc: ;
    if (iVar4 != 2) {
      if (iVar5 < param_3) {
        param_4[1] = param_2;
      }
      iVar4 = 2;
      pbVar6 = pbVar6 + 2;
      param_2 = param_2 + 2;
      local_8 = 0xc;
      goto LAB_00912af8;
    }
    if (local_8 == 0xc) {
      if (iVar5 < param_3) {
        param_4[2] = pbVar6;
      }
LAB_00912be8: ;
      iVar4 = 0;
      iVar5 = iVar5 + 1;
      param_4 = param_4 + 4;
      pbVar6 = pbVar6 + 2;
      param_2 = param_2 + 2;
      local_4 = iVar5;
      goto LAB_00912af8;
    }
    break;
  case 0xd: ;
    if (iVar4 != 2) {
      if (iVar5 < param_3) {
        param_4[1] = param_2;
      }
      iVar4 = 2;
      pbVar6 = pbVar6 + 2;
      param_2 = param_2 + 2;
      local_8 = 0xd;
      goto LAB_00912af8;
    }
    if (local_8 == 0xd) {
      iVar4 = 0;
      if (param_3 <= iVar5) goto LAB_00912be8;
      param_4[2] = pbVar6;
      iVar5 = iVar5 + 1;
      param_4 = param_4 + 4;
      pbVar6 = pbVar6 + 2;
      param_2 = param_2 + 2;
      local_4 = iVar5;
      goto LAB_00912af8;
    }
    break;
  case 0x15: ;
    if (iVar4 == 1) {
      iVar4 = 0;
      pbVar6 = pbVar6 + 2;
      param_2 = param_2 + 2;
    }
    else {
      if (((iVar4 != 2) || (param_3 <= iVar5)) || (*(char *)(param_4 + 3) == '\0')) break;
      if (((pbVar6 != (byte *)param_4[1]) && (bVar1 == 0)) && (bVar3 == 0x20)) {
        if (pbVar6[3] == 0) {
          if (*param_2 == 0x20) goto LAB_00912cc6;
          uVar2 = (uint)*(byte *)(*param_2 + 0x4c + param_1);
        }
        else {
          uVar2 = FUN_0090fcb0(*param_2);
          iVar4 = extraout_EDX_00;
        }
        if (uVar2 != local_8) break;
      }
LAB_00912cc6: ;
      pbVar6 = pbVar6 + 2;
      param_2 = param_2 + 2;
      *(undefined1 *)(param_4 + 3) = 0;
    }
    goto LAB_00912af8;
  }
  pbVar6 = pbVar6 + 2;
  param_2 = param_2 + 2;
  goto LAB_00912af8;
}

// FUN_00913150 @ 0x00913150 (SporeApp(V2).c:810093) [ci_lift, regvars]
undefined4 FUN_00913150_ghidra(undefined4 param_1, char *param_2, int param_3, undefined4 *param_4)
{
  uint uVar1;
  char *pcVar2;
  char *extraout_EDX;
  char *pcVar3;
  int iVar4;
  char *unaff_EDI;
  
  if (param_2 != unaff_EDI) {
    if ((*param_2 != '\0') || (param_2[1] != '-')) {
      *param_4 = param_2;
      return 0;
    }
    pcVar2 = param_2 + 2;
    if (pcVar2 != unaff_EDI) {
      iVar4 = (int)unaff_EDI - (int)pcVar2;
      do {
        if (*pcVar2 == '\0') {
          uVar1 = (uint)*(byte *)((byte)pcVar2[1] + 0x4c + param_3);
          pcVar3 = pcVar2;
        }
        else {
          uVar1 = FUN_0090fcb0(pcVar2[1]);
          pcVar3 = extraout_EDX;
        }
        switch(uVar1) {
        case 0: ;
        case 1: ;
        case 8: ;
          *param_4 = pcVar3;
          return 0;
        case 5: ;
          if (iVar4 < 2) {
            return 0xfffffffe;
          }
        default: ;
          pcVar2 = pcVar3 + 2;
          iVar4 = iVar4 + -2;
          break;
        case 6: ;
          if (iVar4 < 3) {
            return 0xfffffffe;
          }
          pcVar2 = pcVar3 + 3;
          iVar4 = iVar4 + -3;
          break;
        case 7: ;
          if (iVar4 < 4) {
            return 0xfffffffe;
          }
          pcVar2 = pcVar3 + 4;
          iVar4 = iVar4 + -4;
          break;
        case 0x1b: ;
          pcVar2 = pcVar3 + 2;
          iVar4 = iVar4 + -2;
          if (pcVar2 == unaff_EDI) {
            return 0xffffffff;
          }
          if ((*pcVar2 == '\0') && (pcVar3[3] == '-')) {
            pcVar2 = pcVar3 + 4;
            if (pcVar2 == unaff_EDI) {
              return 0xffffffff;
            }
            if ((*pcVar2 == '\0') && (pcVar3[5] == '>')) {
              *param_4 = pcVar3 + 6;
              return 0xd;
            }
            *param_4 = pcVar2;
            return 0;
          }
        }
        if (pcVar2 == unaff_EDI) {
          return 0xffffffff;
        }
      } while( true );
    }
  }
  return 0xffffffff;
}

// FUN_00913270 @ 0x00913270 (SporeApp(V2).c:810178) [ci_lift, regvars]
undefined4 FUN_00913270_ghidra(undefined4 param_1, char *param_2)
{
  char *in_EAX;
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  char *extraout_EDX;
  char *extraout_EDX_00;
  char *extraout_EDX_01;
  undefined4 *unaff_EBX;
  int unaff_ESI;
  
  if (param_2 == in_EAX) {
    return 0xffffffff;
  }
  if (*param_2 == '\0') {
    uVar1 = (uint)*(byte *)((byte)param_2[1] + 0x4c + unaff_ESI);
  }
  else {
    uVar1 = FUN_0090fcb0(param_2[1]);
    param_1 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  switch(uVar1) {
  case 0x14: ;
    *unaff_EBX = param_2 + 2;
    return 0x21;
  default: ;
switchD_009132a1_caseD_15: ;
    *unaff_EBX = param_2;
    return 0;
  case 0x16: ;
  case 0x18: ;
    param_2 = param_2 + 2;
    if (param_2 == in_EAX) {
      return 0xffffffff;
    }
    break;
  case 0x1b: ;
    uVar2 = FUN_00913150(param_1,param_2 + 2,unaff_ESI,unaff_EBX);
    return uVar2;
  }
LAB_009132d0: ;
  if (*param_2 == '\0') {
    uVar1 = (uint)*(byte *)((byte)param_2[1] + 0x4c + unaff_ESI);
  }
  else {
    uVar1 = FUN_0090fcb0(param_2[1]);
    param_2 = extraout_EDX_00;
  }
  switch(uVar1) {
  case 9: ;
  case 10: ;
  case 0x15: ;
    break;
  default: ;
    goto switchD_009132a1_caseD_15;
  case 0x16: ;
  case 0x18: ;
    goto switchD_009132f8_caseD_16;
  case 0x1e: ;
    if (param_2 + 2 == in_EAX) {
      return 0xffffffff;
    }
    if (param_2[2] == '\0') {
      uVar1 = (uint)*(byte *)((byte)param_2[3] + 0x4c + unaff_ESI);
    }
    else {
      uVar1 = FUN_0090fcb0(param_2[3]);
      param_2 = extraout_EDX_01;
    }
    switch(uVar1) {
    case 9: ;
    case 10: ;
    case 0x15: ;
    case 0x1e: ;
      goto switchD_009132a1_caseD_15;
    }
  }
  *unaff_EBX = param_2;
  return 0x10;
switchD_009132f8_caseD_16: ;
  param_2 = param_2 + 2;
  if (param_2 == in_EAX) {
    return 0xffffffff;
  }
  goto LAB_009132d0;
}

// FUN_009133c0 @ 0x009133c0 (SporeApp(V2).c:810270) [ci_lift, regvars]
undefined4 FUN_009133c0_ghidra(int param_1)
{
  bool bVar1;
  char *in_EAX;
  undefined4 *unaff_ESI;
  
  bVar1 = false;
  *unaff_ESI = 0xb;
  if ((param_1 - (int)in_EAX == 6) && (*in_EAX == '\0')) {
    if (in_EAX[1] == 'X') {
      bVar1 = true;
    }
    else if (in_EAX[1] != 'x') {
      return 1;
    }
    if (in_EAX[2] == '\0') {
      if (in_EAX[3] == 'M') {
        bVar1 = true;
      }
      else if (in_EAX[3] != 'm') {
        return 1;
      }
      if (in_EAX[4] == '\0') {
        if (in_EAX[5] == 'L') {
          return 0;
        }
        if (in_EAX[5] == 'l') {
          if (bVar1) {
            return 0;
          }
          *unaff_ESI = 0xc;
        }
      }
    }
  }
  return 1;
}

// FUN_00913440 @ 0x00913440 (SporeApp(V2).c:810311) [ci_lift, regvars]
char * FUN_00913440_ghidra(int param_1, char *param_2, undefined4 *param_3)
{
  char *in_EAX;
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint extraout_EDX;
  uint extraout_EDX_00;
  int extraout_EDX_01;
  char *pcVar4;
  
  if (in_EAX == param_2) {
    return (char *)0xffffffff;
  }
  if (*in_EAX == '\0') {
    uVar1 = (uint)*(byte *)((byte)in_EAX[1] + 0x4c + param_1);
    uVar3 = 0;
  }
  else {
    uVar1 = FUN_0090fcb0(in_EAX[1]);
    uVar3 = extraout_EDX;
  }
  switch(uVar1) {
  case 5: ;
    if ((int)param_2 - (int)in_EAX < 2) {
      return (char *)0xfffffffe;
    }
    break;
  case 6: ;
    if ((int)param_2 - (int)in_EAX < 3) {
      return (char *)0xfffffffe;
    }
switchD_009135c1_caseD_0: ;
    *param_3 = in_EAX;
    return (char *)0x0;
  case 7: ;
    pcVar4 = in_EAX;
    if ((int)param_2 - (int)in_EAX < 4) {
      return (char *)0xfffffffe;
    }
switchD_009134f2_caseD_8: ;
    *param_3 = pcVar4;
    return (char *)0x0;
  case 0x16: ;
  case 0x18: ;
switchD_0091348d_caseD_16: ;
    in_EAX = in_EAX + 2;
    if (in_EAX == param_2) {
      return (char *)0xffffffff;
    }
    do {
      if (*in_EAX == '\0') {
        uVar1 = (uint)*(byte *)((byte)in_EAX[1] + 0x4c + param_1);
        uVar3 = 0;
      }
      else {
        uVar1 = FUN_0090fcb0(in_EAX[1]);
        uVar3 = extraout_EDX_00;
      }
      pcVar4 = in_EAX;
      switch(uVar1) {
      case 5: ;
        if ((int)param_2 - (int)in_EAX < 2) {
          return (char *)0xfffffffe;
        }
        goto switchD_009135c1_caseD_0;
      case 6: ;
        if ((int)param_2 - (int)in_EAX < 3) {
          return (char *)0xfffffffe;
        }
        goto switchD_009134f2_caseD_8;
      case 7: ;
        if ((int)param_2 - (int)in_EAX < 4) {
          return (char *)0xfffffffe;
        }
        goto switchD_0091348d_caseD_8;
      default: ;
        goto switchD_009134f2_caseD_8;
      case 9: ;
      case 10: ;
      case 0x15: ;
        iVar2 = FUN_009133c0((int)in_EAX);
        if (iVar2 == 0) goto switchD_009135c1_caseD_0;
        in_EAX = in_EAX + 2;
        if (in_EAX == param_2) {
          return (char *)0xffffffff;
        }
        iVar2 = (int)param_2 - (int)in_EAX;
        goto LAB_00913598;
      case 0xf: ;
        iVar2 = FUN_009133c0((int)in_EAX);
        if (iVar2 == 0) goto switchD_0091348d_caseD_8;
        pcVar4 = in_EAX + 2;
        if (pcVar4 == param_2) {
          return (char *)0xffffffff;
        }
        if ((*pcVar4 == '\0') && (in_EAX[3] == '>')) {
          *param_3 = in_EAX + 4;
          return param_2;
        }
        goto switchD_009134f2_caseD_8;
      case 0x1d: ;
        if ((*(uint *)(&DAT_0143ae28 +
                      ((uint)((byte)in_EAX[1] >> 5) + (uint)(byte)(&DAT_0143b428)[uVar3 & 0xff] * 8)
                      * 4) & 1 << (in_EAX[1] & 0x1fU)) == 0) goto switchD_0091348d_caseD_8;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        in_EAX = in_EAX + 2;
        if (in_EAX == param_2) {
          return (char *)0xffffffff;
        }
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  ((uint)((byte)in_EAX[1] >> 5) + (uint)(byte)(&DAT_0143b328)[uVar3 & 0xff] * 8) * 4
                  ) & 1 << (in_EAX[1] & 0x1fU)) != 0) goto switchD_0091348d_caseD_16;
  }
switchD_0091348d_caseD_8: ;
  *param_3 = in_EAX;
  return (char *)0x0;
LAB_00913598: ;
  if (*in_EAX == '\0') {
    uVar3 = (uint)*(byte *)((byte)in_EAX[1] + 0x4c + param_1);
  }
  else {
    uVar3 = FUN_0090fcb0(in_EAX[1]);
    iVar2 = extraout_EDX_01;
  }
  switch(uVar3) {
  case 0: ;
  case 1: ;
  case 8: ;
    goto switchD_009135c1_caseD_0;
  case 5: ;
    if (iVar2 < 2) {
      return (char *)0xfffffffe;
    }
  default: ;
    pcVar4 = in_EAX + 2;
    iVar2 = iVar2 + -2;
    break;
  case 6: ;
    if (iVar2 < 3) {
      return (char *)0xfffffffe;
    }
    pcVar4 = in_EAX + 3;
    iVar2 = iVar2 + -3;
    break;
  case 7: ;
    if (iVar2 < 4) {
      return (char *)0xfffffffe;
    }
    pcVar4 = in_EAX + 4;
    iVar2 = iVar2 + -4;
    break;
  case 0xf: ;
    pcVar4 = in_EAX + 2;
    iVar2 = iVar2 + -2;
    if (pcVar4 == param_2) {
      return (char *)0xffffffff;
    }
    if ((*pcVar4 == '\0') && (in_EAX[3] == '>')) {
      *param_3 = in_EAX + 4;
      return param_2;
    }
  }
  in_EAX = pcVar4;
  if (pcVar4 == param_2) {
    return (char *)0xffffffff;
  }
  goto LAB_00913598;
}

// FUN_00913750 @ 0x00913750 (SporeApp(V2).c:810491) [ci_lift, regvars]
undefined4 FUN_00913750_ghidra(char *param_1)
{
  int in_EAX;
  int iVar1;
  undefined4 *unaff_ESI;
  
  if (in_EAX - (int)param_1 < 0xc) {
    return 0xffffffff;
  }
  iVar1 = 0;
  while ((*param_1 == '\0' && (param_1[1] == (&DAT_0143c678)[iVar1]))) {
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 2;
    if (5 < iVar1) {
      *unaff_ESI = param_1;
      return 8;
    }
  }
  *unaff_ESI = param_1;
  return 0;
}

// FUN_00913980 @ 0x00913980 (SporeApp(V2).c:810516) [ci_lift, regvars]
undefined4 FUN_00913980_ghidra(undefined4 param_1, byte *param_2, undefined4 *param_3)
{
  byte bVar1;
  byte *in_EAX;
  uint uVar2;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  byte *extraout_EDX_01;
  int unaff_EDI;
  
  if (param_2 == in_EAX) {
    return 0xffffffff;
  }
  bVar1 = *param_2;
  if (bVar1 == 0) {
    uVar2 = (uint)*(byte *)(param_2[1] + 0x4c + unaff_EDI);
  }
  else {
    uVar2 = FUN_0090fcb0(param_2[1]);
    param_2 = extraout_EDX;
  }
  switch(uVar2) {
  case 5: ;
switchD_00913a2e_caseD_5: ;
    if ((int)in_EAX - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6: ;
switchD_00913a2e_caseD_6: ;
    if ((int)in_EAX - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    break;
  case 7: ;
switchD_00913a2e_caseD_7: ;
    if ((int)in_EAX - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 0x16: ;
  case 0x18: ;
switchD_009139c1_caseD_16: ;
    do {
      param_2 = param_2 + 2;
      if (param_2 == in_EAX) {
        return 0xffffffff;
      }
      bVar1 = *param_2;
      if (bVar1 == 0) {
        uVar2 = (uint)*(byte *)(param_2[1] + 0x4c + unaff_EDI);
      }
      else {
        uVar2 = FUN_0090fcb0(param_2[1]);
        param_2 = extraout_EDX_00;
      }
      switch(uVar2) {
      case 5: ;
        goto switchD_00913a2e_caseD_5;
      case 6: ;
        goto switchD_00913a2e_caseD_6;
      case 7: ;
        goto switchD_00913a2e_caseD_7;
      default: ;
        goto switchD_00913a2e_caseD_8;
      case 9: ;
      case 10: ;
      case 0x15: ;
        param_2 = param_2 + 2;
        if (param_2 == in_EAX) {
          return 0xffffffff;
        }
        goto LAB_00913a97;
      case 0xb: ;
        goto switchD_00913a2e_caseD_b;
      case 0x1d: ;
        if ((*(uint *)(&DAT_0143ae28 +
                      ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8) * 4) &
            1 << (param_2[1] & 0x1f)) == 0) goto switchD_00913a2e_caseD_8;
      case 0x16: ;
      case 0x17: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
        1 << (param_2[1] & 0x1f)) != 0) goto switchD_009139c1_caseD_16;
  }
switchD_00913a2e_caseD_8: ;
  *param_3 = param_2;
  return 0;
LAB_00913a97: ;
  if (*param_2 == 0) {
    uVar2 = (uint)*(byte *)(param_2[1] + 0x4c + unaff_EDI);
  }
  else {
    uVar2 = FUN_0090fcb0(param_2[1]);
    param_2 = extraout_EDX_01;
  }
  switch(uVar2) {
  case 9: ;
  case 10: ;
  case 0x15: ;
    param_2 = param_2 + 2;
    if (param_2 == in_EAX) {
      return 0xffffffff;
    }
    break;
  case 0xb: ;
    goto switchD_00913a2e_caseD_b;
  default: ;
    goto switchD_00913a2e_caseD_8;
  }
  goto LAB_00913a97;
switchD_00913a2e_caseD_b: ;
  *param_3 = param_2 + 2;
  return 5;
}

// FUN_00913b90 @ 0x00913b90 (SporeApp(V2).c:810642) [ci_lift, regvars]
undefined4 FUN_00913b90_ghidra(undefined4 param_1, char *param_2)
{
  uint uVar1;
  char *extraout_EDX;
  char *extraout_EDX_00;
  undefined4 *unaff_EBX;
  char *unaff_ESI;
  int unaff_EDI;
  
  if (param_2 != unaff_ESI) {
    if (*param_2 == '\0') {
      uVar1 = (uint)*(byte *)((byte)param_2[1] + 0x4c + unaff_EDI);
    }
    else {
      uVar1 = FUN_0090fcb0(param_2[1]);
      param_2 = extraout_EDX;
    }
    while( true ) {
      if (1 < uVar1 - 0x18) {
        *unaff_EBX = param_2;
        return 0;
      }
      param_2 = param_2 + 2;
      if (param_2 == unaff_ESI) break;
      if (*param_2 == '\0') {
        uVar1 = (uint)*(byte *)((byte)param_2[1] + 0x4c + unaff_EDI);
      }
      else {
        uVar1 = FUN_0090fcb0(param_2[1]);
        param_2 = extraout_EDX_00;
      }
      if (uVar1 == 0x12) {
        *unaff_EBX = param_2 + 2;
        return 10;
      }
    }
  }
  return 0xffffffff;
}

// FUN_00913c10 @ 0x00913c10 (SporeApp(V2).c:810685) [ci_lift, regvars]
undefined4 FUN_00913c10_ghidra(char *param_1, char *param_2, int param_3)
{
  undefined4 *in_EAX;
  undefined4 uVar1;
  uint uVar2;
  char *extraout_EDX;
  char *extraout_EDX_00;
  
  if (param_2 != param_1) {
    if (*param_2 == '\0') {
      if (param_2[1] == 0x78) {
        uVar1 = FUN_00913b90(param_1,param_2 + 2);
        return uVar1;
      }
      uVar2 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_3);
    }
    else {
      uVar2 = FUN_0090fcb0(param_2[1]);
      param_2 = extraout_EDX;
    }
    while( true ) {
      if (uVar2 != 0x19) {
        *in_EAX = param_2;
        return 0;
      }
      param_2 = param_2 + 2;
      if (param_2 == param_1) break;
      if (*param_2 == '\0') {
        uVar2 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_3);
      }
      else {
        uVar2 = FUN_0090fcb0(param_2[1]);
        param_2 = extraout_EDX_00;
      }
      if (uVar2 == 0x12) {
        *in_EAX = param_2 + 2;
        return 10;
      }
    }
  }
  return 0xffffffff;
}

// FUN_00913ca0 @ 0x00913ca0 (SporeApp(V2).c:810731) [ci_lift, regvars]
undefined4 FUN_00913ca0_ghidra(undefined4 param_1, byte *param_2, int param_3)
{
  byte bVar1;
  byte *in_EAX;
  uint uVar2;
  undefined4 uVar3;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  undefined4 *unaff_EDI;
  
  if (param_2 == in_EAX) {
    return 0xffffffff;
  }
  bVar1 = *param_2;
  if (bVar1 == 0) {
    uVar2 = (uint)*(byte *)(param_2[1] + 0x4c + param_3);
  }
  else {
    uVar2 = FUN_0090fcb0(param_2[1]);
    param_2 = extraout_EDX;
  }
  switch(uVar2) {
  case 5: ;
switchD_00913d4e_caseD_5: ;
    if ((int)in_EAX - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6: ;
switchD_00913d4e_caseD_6: ;
    if ((int)in_EAX - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    break;
  case 7: ;
switchD_00913d4e_caseD_7: ;
    if ((int)in_EAX - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 0x13: ;
    uVar3 = FUN_00913c10((char *)in_EAX,(char *)(param_2 + 2),param_3);
    return uVar3;
  case 0x16: ;
  case 0x18: ;
switchD_00913ce1_caseD_16: ;
    do {
      param_2 = param_2 + 2;
      if (param_2 == in_EAX) {
        return 0xffffffff;
      }
      bVar1 = *param_2;
      if (bVar1 == 0) {
        uVar2 = (uint)*(byte *)(param_2[1] + 0x4c + param_3);
      }
      else {
        uVar2 = FUN_0090fcb0(param_2[1]);
        param_2 = extraout_EDX_00;
      }
      switch(uVar2) {
      case 5: ;
        goto switchD_00913d4e_caseD_5;
      case 6: ;
        goto switchD_00913d4e_caseD_6;
      case 7: ;
        goto switchD_00913d4e_caseD_7;
      default: ;
        goto switchD_00913d4e_caseD_8;
      case 0x12: ;
        *unaff_EDI = param_2 + 2;
        return 9;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        goto switchD_00913d4e_caseD_16;
      case 0x1d: ;
        if ((*(uint *)(&DAT_0143ae28 +
                      ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8) * 4) &
            1 << (param_2[1] & 0x1f)) == 0) goto switchD_00913d4e_caseD_8;
switchD_00913d4e_caseD_16: ;
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
        1 << (param_2[1] & 0x1f)) != 0) goto switchD_00913ce1_caseD_16;
  }
switchD_00913d4e_caseD_8: ;
  *unaff_EDI = param_2;
  return 0;
}

// FUN_00913e60 @ 0x00913e60 (SporeApp(V2).c:810828) [ci_lift, regvars]
int FUN_00913e60_ghidra(int param_1, byte *param_2, byte *param_3, undefined4 *param_4)
{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *extraout_EDX;
  byte *pbVar6;
  byte *extraout_EDX_00;
  byte *extraout_EDX_01;
  byte *extraout_EDX_02;
  byte *extraout_EDX_03;
  byte *extraout_EDX_04;
  byte *extraout_EDX_05;
  
  bVar2 = false;
joined_r0x00913e74: ;
  if (param_2 == param_3) {
    return -1;
  }
  bVar1 = *param_2;
  if (bVar1 == 0) {
    uVar3 = (uint)*(byte *)(param_2[1] + 0x4c + param_1);
  }
  else {
    uVar3 = FUN_0090fcb0(param_2[1]);
    param_2 = extraout_EDX;
  }
  pbVar6 = param_2;
  switch(uVar3) {
  case 5: ;
    if ((int)param_3 - (int)param_2 < 2) {
      return -2;
    }
  default: ;
switchD_00913f35_caseD_8: ;
    *param_4 = param_2;
    return 0;
  case 6: ;
    if ((int)param_3 - (int)param_2 < 3) {
      return -2;
    }
LAB_00913ee2: ;
    *param_4 = param_2;
    return 0;
  case 7: ;
    if ((int)param_3 - (int)param_2 < 4) {
      return -2;
    }
    goto switchD_00913f35_caseD_8;
  case 9: ;
  case 10: ;
  case 0x15: ;
    while( true ) {
      param_2 = pbVar6 + 2;
      if (param_2 == param_3) {
        return -1;
      }
      if (*param_2 == 0) {
        uVar3 = (uint)*(byte *)(pbVar6[3] + 0x4c + param_1);
      }
      else {
        uVar3 = FUN_0090fcb0(pbVar6[3]);
        param_2 = extraout_EDX_01;
      }
      if (uVar3 == 0xe) break;
      if (((int)uVar3 < 9) || ((pbVar6 = param_2, 10 < (int)uVar3 && (uVar3 != 0x15))))
      goto LAB_00913fa8;
    }
  case 0xe: ;
    bVar2 = false;
    pbVar6 = param_2;
    do {
      param_2 = pbVar6 + 2;
      if (param_2 == param_3) {
        return -1;
      }
      if (*param_2 == 0) {
        uVar3 = (uint)*(byte *)(pbVar6[3] + 0x4c + param_1);
      }
      else {
        uVar3 = FUN_0090fcb0(pbVar6[3]);
        param_2 = extraout_EDX_02;
      }
      if ((uVar3 == 0xc) || (uVar3 == 0xd)) {
switchD_0091404a_caseD_4: ;
        pbVar6 = param_2 + 2;
        do {
          if (pbVar6 == param_3) {
            return -1;
          }
          if (*pbVar6 == 0) {
            uVar4 = (uint)*(byte *)(pbVar6[1] + 0x4c + param_1);
            param_2 = pbVar6;
          }
          else {
            uVar4 = FUN_0090fcb0(pbVar6[1]);
            param_2 = extraout_EDX_03;
          }
          if (uVar4 == uVar3) {
            pbVar6 = param_2 + 2;
            if (pbVar6 == param_3) {
              return -1;
            }
            if (*pbVar6 == 0) {
              uVar3 = (uint)*(byte *)(param_2[3] + 0x4c + param_1);
              param_2 = pbVar6;
            }
            else {
              uVar3 = FUN_0090fcb0(param_2[3]);
              param_2 = extraout_EDX_04;
            }
            pbVar6 = param_2;
            switch(uVar3) {
            case 9: ;
            case 10: ;
            case 0x15: ;
              goto switchD_009140ea_caseD_9;
            case 0xb: ;
              goto switchD_009140ea_caseD_b;
            default: ;
              goto switchD_0091404a_caseD_0;
            case 0x11: ;
              goto switchD_009140ea_caseD_11;
            }
          }
          switch(uVar4) {
          case 0: ;
          case 1: ;
          case 2: ;
          case 8: ;
            goto switchD_0091404a_caseD_0;
          case 3: ;
            iVar5 = FUN_00913ca0(param_1,param_2 + 2,param_1);
            if (iVar5 < 1) {
              if (iVar5 == 0) {
                *param_4 = pbVar6;
                return 0;
              }
              return iVar5;
            }
            break;
          default: ;
            goto switchD_0091404a_caseD_4;
          case 5: ;
            if ((int)param_3 - (int)param_2 < 2) {
              return -2;
            }
            goto switchD_0091404a_caseD_4;
          case 6: ;
            if ((int)param_3 - (int)param_2 < 3) {
              return -2;
            }
            pbVar6 = param_2 + 3;
            break;
          case 7: ;
            if ((int)param_3 - (int)param_2 < 4) {
              return -2;
            }
            pbVar6 = param_2 + 4;
          }
        } while( true );
      }
      if ((int)uVar3 < 9) goto switchD_00913f35_caseD_8;
      pbVar6 = param_2;
      if ((10 < (int)uVar3) && (uVar3 != 0x15)) {
        *param_4 = param_2;
        return 0;
      }
    } while( true );
  case 0x16: ;
  case 0x18: ;
  case 0x19: ;
  case 0x1a: ;
  case 0x1b: ;
    break;
  case 0x17: ;
    if (bVar2) {
LAB_00913fa8: ;
      *param_4 = param_2;
      return 0;
    }
    pbVar6 = param_2 + 2;
    bVar2 = true;
    if (pbVar6 == param_3) {
      return -1;
    }
    bVar1 = *pbVar6;
    if (bVar1 == 0) {
      uVar3 = (uint)*(byte *)(param_2[3] + 0x4c + param_1);
      param_2 = pbVar6;
    }
    else {
      uVar3 = FUN_0090fcb0(param_2[3]);
      param_2 = extraout_EDX_00;
    }
    switch(uVar3) {
    case 5: ;
      if ((int)param_3 - (int)param_2 < 2) {
        return -2;
      }
      goto LAB_00913ee2;
    case 6: ;
      if ((int)param_3 - (int)param_2 < 3) {
        return -2;
      }
      goto switchD_00913f35_caseD_8;
    case 7: ;
      if (3 < (int)param_3 - (int)param_2) {
        *param_4 = param_2;
        return 0;
      }
      return -2;
    default: ;
      goto switchD_00913f35_caseD_8;
    case 0x16: ;
    case 0x18: ;
      break;
    case 0x1d: ;
      if ((*(uint *)(&DAT_0143ae28 +
                    ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
          1 << (param_2[1] & 0x1f)) == 0) goto switchD_00913f35_caseD_8;
    }
    break;
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8) * 4) &
        1 << (param_2[1] & 0x1f)) == 0) goto LAB_00913ee2;
  }
  goto switchD_00913f35_caseD_16;
  do {
    pbVar6 = param_2;
    switch(uVar3) {
    case 5: ;
      if ((int)param_3 - (int)param_2 < 2) {
        return -2;
      }
      goto switchD_0091404a_caseD_0;
    case 6: ;
      if ((int)param_3 - (int)param_2 < 3) {
        return -2;
      }
      goto switchD_0091404a_caseD_0;
    case 7: ;
      if ((int)param_3 - (int)param_2 < 4) {
        return -2;
      }
    default: ;
      goto switchD_0091404a_caseD_0;
    case 9: ;
    case 10: ;
    case 0x15: ;
switchD_009140ea_caseD_9: ;
      param_2 = pbVar6 + 2;
      if (param_2 == param_3) {
        return -1;
      }
      if (*param_2 == 0) {
        uVar3 = (uint)*(byte *)(pbVar6[3] + 0x4c + param_1);
      }
      else {
        uVar3 = FUN_0090fcb0(pbVar6[3]);
        param_2 = extraout_EDX_05;
      }
      break;
    case 0xb: ;
      goto switchD_009140ea_caseD_b;
    case 0x11: ;
      goto switchD_009140ea_caseD_11;
    case 0x16: ;
    case 0x18: ;
      goto switchD_00914124_caseD_16;
    case 0x1d: ;
      if ((*(uint *)(&DAT_0143ae28 +
                    ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b328)[*param_2] * 8) * 4) &
          1 << (param_2[1] & 0x1f)) == 0) goto switchD_0091404a_caseD_0;
      goto switchD_00914124_caseD_16;
    }
  } while( true );
switchD_00914124_caseD_16: ;
switchD_00913f35_caseD_16: ;
  param_2 = param_2 + 2;
  goto joined_r0x00913e74;
switchD_009140ea_caseD_11: ;
  param_2 = pbVar6 + 2;
  if (param_2 == param_3) {
    return -1;
  }
  if ((*param_2 == 0) && (pbVar6[3] == 0x3e)) {
    *param_4 = pbVar6 + 4;
    return 3;
  }
  goto switchD_0091404a_caseD_0;
switchD_009140ea_caseD_b: ;
  *param_4 = param_2 + 2;
  return 1;
switchD_0091404a_caseD_0: ;
  *param_4 = param_2;
  return 0;
}

// FUN_00914360 @ 0x00914360 (SporeApp(V2).c:811133) [ci_lift, regvars]
char * FUN_00914360_ghidra(byte *param_1, byte *param_2, int param_3)
{
  byte bVar1;
  bool bVar2;
  undefined4 *in_EAX;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  byte bVar6;
  uint uVar7;
  uint extraout_ECX;
  byte *extraout_EDX;
  byte *pbVar8;
  byte *extraout_EDX_00;
  byte *extraout_EDX_01;
  byte *extraout_EDX_02;
  byte *extraout_EDX_03;
  
  if (param_2 == param_1) {
    return (char *)0xffffffff;
  }
  bVar1 = *param_2;
  if (bVar1 == 0) {
    uVar3 = (uint)*(byte *)(param_2[1] + 0x4c + param_3);
  }
  else {
    uVar3 = FUN_0090fcb0(param_2[1]);
    param_2 = extraout_EDX;
  }
  if (uVar3 - 5 < 0x19) {
    uVar7 = (uint)*(byte *)((int)&PTR_caseD_1d_00914678 + uVar3 + 3);
    switch(uVar3) {
    case 5: ;
switchD_00914418_caseD_5: ;
      if ((int)param_1 - (int)param_2 < 2) {
        return (char *)0xfffffffe;
      }
      break;
    case 6: ;
switchD_00914418_caseD_6: ;
      if ((int)param_1 - (int)param_2 < 3) {
        return (char *)0xfffffffe;
      }
      break;
    case 7: ;
switchD_00914418_caseD_7: ;
      if ((int)param_1 - (int)param_2 < 4) {
        return (char *)0xfffffffe;
      }
      break;
    case 0xf: ;
      pcVar5 = FUN_00913440(param_3,(char *)param_1,in_EAX);
      return pcVar5;
    case 0x10: ;
      pbVar8 = param_2 + 2;
      if (pbVar8 == param_1) {
        return (char *)0xffffffff;
      }
      if (*pbVar8 == 0) {
        uVar3 = (uint)*(byte *)(param_2[3] + 0x4c + param_3);
      }
      else {
        uVar3 = FUN_0090fcb0(param_2[3]);
        uVar7 = extraout_ECX;
        pbVar8 = extraout_EDX_03;
      }
      if (uVar3 == 0x14) {
        pcVar5 = (char *)FUN_00913750((char *)(pbVar8 + 2));
        return pcVar5;
      }
      param_2 = pbVar8;
      if (uVar3 == 0x1b) {
        pcVar5 = (char *)FUN_00913150(uVar7,(char *)(pbVar8 + 2),param_3,in_EAX);
        return pcVar5;
      }
      break;
    case 0x11: ;
      pcVar5 = (char *)FUN_00913980(uVar7,param_2 + 2,in_EAX);
      return pcVar5;
    case 0x16: ;
    case 0x18: ;
switchD_009143a5_caseD_16: ;
      pbVar8 = param_2 + 2;
      bVar2 = false;
      if (pbVar8 == param_1) {
        return (char *)0xffffffff;
      }
      do {
        bVar1 = *pbVar8;
        if (bVar1 == 0) {
          uVar3 = (uint)*(byte *)(pbVar8[1] + 0x4c + param_3);
        }
        else {
          uVar3 = FUN_0090fcb0(pbVar8[1]);
          pbVar8 = extraout_EDX_00;
        }
        param_2 = pbVar8;
        switch(uVar3) {
        case 5: ;
          goto switchD_00914418_caseD_5;
        case 6: ;
          goto switchD_00914418_caseD_6;
        case 7: ;
          goto switchD_00914418_caseD_7;
        default: ;
          goto switchD_00914418_caseD_8;
        case 9: ;
        case 10: ;
        case 0x15: ;
          param_2 = pbVar8 + 2;
          if (param_2 == param_1) {
            return (char *)0xffffffff;
          }
          goto LAB_00914514;
        case 0xb: ;
          goto switchD_00914418_caseD_b;
        case 0x11: ;
          goto switchD_00914418_caseD_11;
        case 0x17: ;
          if (!bVar2) {
            param_2 = pbVar8 + 2;
            bVar2 = true;
            if (param_2 == param_1) {
              return (char *)0xffffffff;
            }
            bVar1 = *param_2;
            if (bVar1 == 0) {
              uVar3 = (uint)*(byte *)(pbVar8[3] + 0x4c + param_3);
            }
            else {
              uVar3 = FUN_0090fcb0(pbVar8[3]);
              param_2 = extraout_EDX_01;
            }
            switch(uVar3) {
            case 5: ;
              goto switchD_00914418_caseD_5;
            case 6: ;
              goto switchD_00914418_caseD_6;
            case 7: ;
              goto switchD_00914418_caseD_7;
            default: ;
              break;
            case 0x16: ;
            case 0x18: ;
              goto switchD_00914418_caseD_16;
            case 0x1d: ;
              bVar6 = param_2[1];
              iVar4 = (uint)(bVar6 >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8;
              goto LAB_009144a5;
            }
          }
          goto switchD_00914418_caseD_8;
        case 0x1d: ;
          bVar6 = pbVar8[1];
          iVar4 = (uint)(bVar6 >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8;
LAB_009144a5: ;
          if ((*(uint *)(&DAT_0143ae28 + iVar4 * 4) & 1 << (bVar6 & 0x1f)) == 0)
          goto switchD_00914418_caseD_8;
        case 0x16: ;
        case 0x18: ;
        case 0x19: ;
        case 0x1a: ;
        case 0x1b: ;
switchD_00914418_caseD_16: ;
          pbVar8 = param_2 + 2;
          if (pbVar8 == param_1) {
            return (char *)0xffffffff;
          }
        }
      } while( true );
    case 0x1d: ;
      if ((*(uint *)(&DAT_0143ae28 +
                    ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
          1 << (param_2[1] & 0x1f)) != 0) goto switchD_009143a5_caseD_16;
    }
  }
  goto switchD_00914418_caseD_8;
switchD_00914544_caseD_9: ;
  param_2 = param_2 + 2;
  if (param_2 == param_1) {
    return (char *)0xffffffff;
  }
  goto LAB_00914514;
switchD_00914418_caseD_b: ;
  *in_EAX = param_2 + 2;
  return (char *)0x2;
LAB_00914514: ;
  if (*param_2 == 0) {
    uVar3 = (uint)*(byte *)(param_2[1] + 0x4c + param_3);
  }
  else {
    uVar3 = FUN_0090fcb0(param_2[1]);
    param_2 = extraout_EDX_02;
  }
  pbVar8 = param_2;
  switch(uVar3) {
  case 5: ;
    goto switchD_00914418_caseD_5;
  case 6: ;
    goto switchD_00914418_caseD_6;
  case 7: ;
    goto switchD_00914418_caseD_7;
  default: ;
    goto switchD_00914418_caseD_8;
  case 9: ;
  case 10: ;
  case 0x15: ;
    goto switchD_00914544_caseD_9;
  case 0xb: ;
    goto switchD_00914418_caseD_b;
  case 0x11: ;
    goto switchD_00914418_caseD_11;
  case 0x16: ;
  case 0x18: ;
    break;
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b328)[*param_2] * 8) * 4) &
        1 << (param_2[1] & 0x1f)) == 0) goto switchD_00914418_caseD_8;
  }
  pcVar5 = (char *)FUN_00913e60(param_3,param_2 + 2,param_1,in_EAX);
  return pcVar5;
switchD_00914418_caseD_11: ;
  param_2 = pbVar8 + 2;
  if (param_2 == param_1) {
    return (char *)0xffffffff;
  }
  if ((*param_2 == 0) && (pbVar8[3] == 0x3e)) {
    *in_EAX = pbVar8 + 4;
    return &DAT_00000004;
  }
switchD_00914418_caseD_8: ;
  *in_EAX = param_2;
  return (char *)0x0;
}

// FUN_009149c0 @ 0x009149c0 (SporeApp(V2).c:811372) [ci_lift, regvars]
undefined4 FUN_009149c0_ghidra(undefined4 param_1, byte *param_2, int param_3)
{
  byte bVar1;
  byte *in_EAX;
  uint uVar2;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  undefined4 *unaff_EDI;
  
  if (param_2 == in_EAX) {
    return 0xffffffea;
  }
  bVar1 = *param_2;
  if (bVar1 == 0) {
    uVar2 = (uint)*(byte *)(param_2[1] + 0x4c + param_3);
  }
  else {
    uVar2 = FUN_0090fcb0(param_2[1]);
    param_2 = extraout_EDX;
  }
  switch(uVar2) {
  case 5: ;
switchD_00914a03_caseD_5: ;
    if ((int)in_EAX - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6: ;
switchD_00914a03_caseD_6: ;
    if ((int)in_EAX - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    break;
  case 7: ;
switchD_00914a03_caseD_7: ;
    if ((int)in_EAX - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 9: ;
  case 10: ;
  case 0x15: ;
  case 0x1e: ;
    *unaff_EDI = param_2;
    return 0x16;
  case 0x16: ;
  case 0x18: ;
switchD_00914a03_caseD_16: ;
    do {
      param_2 = param_2 + 2;
      if (param_2 == in_EAX) {
        return 0xffffffff;
      }
      bVar1 = *param_2;
      if (bVar1 == 0) {
        uVar2 = (uint)*(byte *)(param_2[1] + 0x4c + param_3);
      }
      else {
        uVar2 = FUN_0090fcb0(param_2[1]);
        param_2 = extraout_EDX_00;
      }
      switch(uVar2) {
      case 5: ;
        goto switchD_00914a03_caseD_5;
      case 6: ;
        goto switchD_00914a03_caseD_6;
      case 7: ;
        goto switchD_00914a03_caseD_7;
      default: ;
        goto switchD_00914a03_caseD_8;
      case 0x12: ;
        *unaff_EDI = param_2 + 2;
        return 0x1c;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        goto switchD_00914a6e_caseD_16;
      case 0x1d: ;
        if ((*(uint *)(&DAT_0143ae28 +
                      ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8) * 4) &
            1 << (param_2[1] & 0x1f)) == 0) goto switchD_00914a03_caseD_8;
switchD_00914a6e_caseD_16: ;
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
        1 << (param_2[1] & 0x1f)) != 0) goto switchD_00914a03_caseD_16;
  }
switchD_00914a03_caseD_8: ;
  *unaff_EDI = param_2;
  return 0;
}

// FUN_00914b70 @ 0x00914b70 (SporeApp(V2).c:811471) [ci_lift, regvars]
undefined4 FUN_00914b70_ghidra(undefined4 param_1, byte *param_2, int param_3)
{
  byte bVar1;
  byte *in_EAX;
  uint uVar2;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  undefined4 *unaff_EDI;
  
  if (param_2 == in_EAX) {
    return 0xffffffff;
  }
  bVar1 = *param_2;
  if (bVar1 == 0) {
    uVar2 = (uint)*(byte *)(param_2[1] + 0x4c + param_3);
  }
  else {
    uVar2 = FUN_0090fcb0(param_2[1]);
    param_2 = extraout_EDX;
  }
  switch(uVar2) {
  case 5: ;
switchD_00914bb1_caseD_5: ;
    if ((int)in_EAX - (int)param_2 < 2) {
      return 0xfffffffe;
    }
    break;
  case 6: ;
switchD_00914bb1_caseD_6: ;
    if ((int)in_EAX - (int)param_2 < 3) {
      return 0xfffffffe;
    }
    break;
  case 7: ;
switchD_00914bb1_caseD_7: ;
    if ((int)in_EAX - (int)param_2 < 4) {
      return 0xfffffffe;
    }
    break;
  case 0x16: ;
  case 0x18: ;
switchD_00914bb1_caseD_16: ;
    do {
      param_2 = param_2 + 2;
      if (param_2 == in_EAX) {
        return 0xffffffec;
      }
      bVar1 = *param_2;
      if (bVar1 == 0) {
        uVar2 = (uint)*(byte *)(param_2[1] + 0x4c + param_3);
      }
      else {
        uVar2 = FUN_0090fcb0(param_2[1]);
        param_2 = extraout_EDX_00;
      }
      switch(uVar2) {
      case 5: ;
        goto switchD_00914bb1_caseD_5;
      case 6: ;
        goto switchD_00914bb1_caseD_6;
      case 7: ;
        goto switchD_00914bb1_caseD_7;
      default: ;
        goto switchD_00914bb1_caseD_8;
      case 9: ;
      case 10: ;
      case 0xb: ;
      case 0x15: ;
      case 0x1e: ;
      case 0x20: ;
      case 0x24: ;
        *unaff_EDI = param_2;
        return 0x14;
      case 0x16: ;
      case 0x18: ;
      case 0x19: ;
      case 0x1a: ;
      case 0x1b: ;
        goto switchD_00914c1e_caseD_16;
      case 0x1d: ;
        if ((*(uint *)(&DAT_0143ae28 +
                      ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b428)[bVar1] * 8) * 4) &
            1 << (param_2[1] & 0x1f)) == 0) goto switchD_00914bb1_caseD_8;
switchD_00914c1e_caseD_16: ;
      }
    } while( true );
  case 0x1d: ;
    if ((*(uint *)(&DAT_0143ae28 +
                  ((uint)(param_2[1] >> 5) + (uint)(byte)(&DAT_0143b328)[bVar1] * 8) * 4) &
        1 << (param_2[1] & 0x1f)) != 0) goto switchD_00914bb1_caseD_16;
  }
switchD_00914bb1_caseD_8: ;
  *unaff_EDI = param_2;
  return 0;
}

// FUN_00914d20 @ 0x00914d20 (SporeApp(V2).c:811570) [ci_lift, regvars]
undefined4 FUN_00914d20_ghidra(undefined4 param_1, char *param_2, int param_3, undefined4 *param_4)
{
  uint uVar1;
  char *extraout_EDX;
  char *pcVar2;
  uint unaff_EBX;
  int iVar3;
  char *unaff_EDI;
  
  if (param_2 != unaff_EDI) {
    iVar3 = (int)unaff_EDI - (int)param_2;
    do {
      if (*param_2 == '\0') {
        uVar1 = (uint)*(byte *)((byte)param_2[1] + 0x4c + param_3);
        pcVar2 = param_2;
      }
      else {
        uVar1 = FUN_0090fcb0(param_2[1]);
        pcVar2 = extraout_EDX;
      }
      switch(uVar1) {
      case 0: ;
      case 1: ;
      case 8: ;
        *param_4 = pcVar2;
        return 0;
      case 5: ;
        if (iVar3 < 2) {
          return 0xfffffffe;
        }
      default: ;
        param_2 = pcVar2 + 2;
        iVar3 = iVar3 + -2;
        break;
      case 6: ;
        if (iVar3 < 3) {
          return 0xfffffffe;
        }
        param_2 = pcVar2 + 3;
        iVar3 = iVar3 + -3;
        break;
      case 7: ;
        if (iVar3 < 4) {
          return 0xfffffffe;
        }
        param_2 = pcVar2 + 4;
        iVar3 = iVar3 + -4;
        break;
      case 0xc: ;
      case 0xd: ;
        param_2 = pcVar2 + 2;
        iVar3 = iVar3 + -2;
        if (uVar1 == unaff_EBX) {
          if (param_2 != unaff_EDI) {
            *param_4 = param_2;
            if (*param_2 == '\0') {
              uVar1 = (uint)*(byte *)((byte)pcVar2[3] + 0x4c + param_3);
            }
            else {
              uVar1 = FUN_0090fcb0(pcVar2[3]);
            }
            switch(uVar1) {
            case 9: ;
            case 10: ;
            case 0xb: ;
            case 0x14: ;
            case 0x15: ;
            case 0x1e: ;
              return 0x1b;
            default: ;
              return 0;
            }
          }
          return 0xffffffe5;
        }
      }
    } while (param_2 != unaff_EDI);
  }
  return 0xffffffff;
}

// FUN_009158d0 @ 0x009158d0 (SporeApp(V2).c:811654) [regvars]
undefined4 FUN_009158d0(int param_1, int param_2, int param_3, undefined4 *param_4)
{
  byte bVar1;
  uint uVar2;
  byte extraout_CL;
  byte bVar3;
  char extraout_DL;
  char cVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(param_2 + 2);
  do {
    if (pcVar5 == (char *)(param_3 + -2)) {
      return 1;
    }
    bVar3 = pcVar5[1];
    if (*pcVar5 == '\0') {
      uVar2 = (uint)*(byte *)(bVar3 + 0x4c + param_1);
      cVar4 = '\0';
    }
    else {
      uVar2 = FUN_0090fcb0(bVar3);
      cVar4 = extraout_DL;
      bVar3 = extraout_CL;
    }
    switch(uVar2) {
    case 9: ;
    case 10: ;
    case 0xd: ;
    case 0xe: ;
    case 0xf: ;
    case 0x10: ;
    case 0x11: ;
    case 0x12: ;
    case 0x13: ;
    case 0x17: ;
    case 0x18: ;
    case 0x19: ;
    case 0x1b: ;
    case 0x1e: ;
    case 0x1f: ;
    case 0x20: ;
    case 0x21: ;
    case 0x22: ;
    case 0x23: ;
      break;
    default: ;
switchD_00915919_caseD_b: ;
      if ((cVar4 != '\0') || ((bVar3 != 0x24 && (bVar3 != 0x40)))) {
        *param_4 = pcVar5;
        return 0;
      }
      break;
    case 0x15: ;
      if ((cVar4 == '\0') && (bVar3 == 9)) {
        *param_4 = pcVar5;
        return 0;
      }
      break;
    case 0x16: ;
    case 0x1a: ;
      bVar1 = bVar3;
      if (cVar4 != '\0') {
        bVar1 = 0xff;
      }
      if ((bVar1 & 0x80) != 0) goto switchD_00915919_caseD_b;
    }
    pcVar5 = pcVar5 + 2;
  } while( true );
}

// FUN_009159b0 @ 0x009159b0 (SporeApp(V2).c:811728) [ci_lift, code_label, regvars]
int FUN_009159b0_ghidra(int param_1, char *param_2, int param_3, undefined4 *param_4)
{
  extern uint LAB_00915ac8();
  extern uint LAB_00915ba1();
  char cVar1;
  uint uVar2;
  byte extraout_CL;
  byte bVar3;
  int iVar4;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar5;
  char *pcVar6;
  uint local_8;
  int local_4;
  
  iVar5 = 0;
  pcVar6 = param_2 + 2;
  param_2 = param_2 + 4;
  iVar4 = 1;
  local_4 = 0;
  local_8 = 0;
LAB_009159d8: ;
  cVar1 = *pcVar6;
  bVar3 = pcVar6[1];
  if (cVar1 == '\0') {
    uVar2 = (uint)*(byte *)(bVar3 + 0x4c + param_1);
    iVar5 = local_4;
  }
  else {
    uVar2 = FUN_0090fcb0(bVar3);
    iVar4 = extraout_EDX;
    bVar3 = extraout_CL;
  }
  switch(uVar2) {
  case 3: ;
switchD_00915a0d_caseD_3: ;
    if (iVar5 < param_3) {
      pcVar6 = pcVar6 + 2;
      param_2 = param_2 + 2;
      *(undefined1 *)(param_4 + 3) = 0;
      goto LAB_009159d8;
    }
    break;
  case 5: ;
  case 0x16: ;
  case 0x18: ;
  case 0x1d: ;
    if (iVar4 == 0) {
      if (iVar5 < param_3) {
        *param_4 = pcVar6;
        *(undefined1 *)(param_4 + 3) = 1;
      }
      pcVar6 = pcVar6 + 2;
      param_2 = param_2 + 2;
      iVar4 = 1;
      goto LAB_009159d8;
    }
    break;
  case 6: ;
    if (iVar4 == 0) {
      if (iVar5 < param_3) {
        *param_4 = pcVar6;
        *(undefined1 *)(param_4 + 3) = 1;
      }
      iVar4 = 1;
    }
    pcVar6 = pcVar6 + 3;
    param_2 = param_2 + 3;
    goto LAB_009159d8;
  case 7: ;
    if (iVar4 == 0) {
      if (iVar5 < param_3) {
        *param_4 = pcVar6;
        *(undefined1 *)(param_4 + 3) = 1;
      }
      iVar4 = 1;
    }
    pcVar6 = pcVar6 + 4;
    param_2 = param_2 + 4;
    goto LAB_009159d8;
  case 9: ;
  case 10: ;
    if (iVar4 == 1) {
      iVar4 = 0;
      pcVar6 = pcVar6 + 2;
      param_2 = param_2 + 2;
      goto LAB_009159d8;
    }
    if (iVar4 == 2) goto switchD_00915a0d_caseD_3;
    break;
  case 0xb: ;
  case 0x11: ;
    if (iVar4 != 2) {
      return iVar5;
    }
    break;
  case 0xc: ;
    if (iVar4 != 2) {
      if (iVar5 < param_3) {
        param_4[1] = param_2;
      }
      iVar4 = 2;
      pcVar6 = pcVar6 + 2;
      param_2 = param_2 + 2;
      local_8 = 0xc;
      goto LAB_009159d8;
    }
    if (local_8 == 0xc) {
      if (iVar5 < param_3) {
        param_4[2] = pcVar6;
      }
LAB_00915ac8: ;
      iVar4 = 0;
      iVar5 = iVar5 + 1;
      param_4 = param_4 + 4;
      pcVar6 = pcVar6 + 2;
      param_2 = param_2 + 2;
      local_4 = iVar5;
      goto LAB_009159d8;
    }
    break;
  case 0xd: ;
    if (iVar4 != 2) {
      if (iVar5 < param_3) {
        param_4[1] = param_2;
      }
      iVar4 = 2;
      pcVar6 = pcVar6 + 2;
      param_2 = param_2 + 2;
      local_8 = 0xd;
      goto LAB_009159d8;
    }
    if (local_8 == 0xd) {
      iVar4 = 0;
      if (param_3 <= iVar5) goto LAB_00915ac8;
      param_4[2] = pcVar6;
      iVar5 = iVar5 + 1;
      param_4 = param_4 + 4;
      pcVar6 = pcVar6 + 2;
      param_2 = param_2 + 2;
      local_4 = iVar5;
      goto LAB_009159d8;
    }
    break;
  case 0x15: ;
    if (iVar4 == 1) {
      iVar4 = 0;
      pcVar6 = pcVar6 + 2;
      param_2 = param_2 + 2;
    }
    else {
      if (((iVar4 != 2) || (param_3 <= iVar5)) || (*(char *)(param_4 + 3) == '\0')) break;
      if (((pcVar6 != (char *)param_4[1]) && (cVar1 == '\0')) && (bVar3 == 0x20)) {
        if (*param_2 == '\0') {
          if (pcVar6[3] == 0x20) goto LAB_00915ba1;
          uVar2 = (uint)*(byte *)((byte)pcVar6[3] + 0x4c + param_1);
        }
        else {
          uVar2 = FUN_0090fcb0(pcVar6[3]);
          iVar4 = extraout_EDX_00;
        }
        if (uVar2 != local_8) break;
      }
LAB_00915ba1: ;
      pcVar6 = pcVar6 + 2;
      param_2 = param_2 + 2;
      *(undefined1 *)(param_4 + 3) = 0;
    }
    goto LAB_009159d8;
  }
  pcVar6 = pcVar6 + 2;
  param_2 = param_2 + 2;
  goto LAB_009159d8;
}
