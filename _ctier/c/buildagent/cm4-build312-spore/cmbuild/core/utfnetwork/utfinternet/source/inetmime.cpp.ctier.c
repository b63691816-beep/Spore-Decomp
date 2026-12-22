/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00949dc0 @ 0x00949dc0 (SporeApp(V2).c:852505)
uint FUN_00949dc0(byte *param_1, byte *param_2)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  bVar1 = *param_1;
  uVar3 = 0x811c9dc5;
  while ((bVar1 != 0 && (param_1 != param_2))) {
    uVar2 = tolower((uint)bVar1);
    param_1 = param_1 + 1;
    uVar3 = uVar3 * 0x1000193 ^ uVar2;
    bVar1 = *param_1;
  }
  return uVar3;
}

// FUN_00949e10 @ 0x00949e10 (SporeApp(V2).c:852525)
undefined4 FUN_00949e10(byte *param_1, int param_2_, int param_3)
{
  char param_2 = (char)param_2_;
  uint uVar1;
  
  uVar1 = FUN_00949dc0(param_1,param_1 + param_3);
  if (param_2 == '\0') {
    if (uVar1 < 0x5b865ed8) {
      if (uVar1 == 0x5b865ed7) {
        return 0x1d;
      }
      if (uVar1 < 0x37ff799a) {
        if (uVar1 == 0x37ff7999) {
          return 0x1e;
        }
        if (uVar1 < 0x1e639c35) {
          if (uVar1 == 0x1e639c34) {
            return 0x10;
          }
          if (uVar1 < 0x14f8d92b) {
            if (uVar1 == 0x14f8d92a) {
              return 0x43;
            }
            if (uVar1 == 0xdd5cf93) {
              return 9;
            }
            if (uVar1 == 0xe3280e9) {
              return 0xf;
            }
            if (uVar1 == 0xf9793fe) {
              return 0xe;
            }
          }
          else {
            if (uVar1 == 0x1a8ce475) {
              return 0x35;
            }
            if (uVar1 == 0x1c099b80) {
              return 0x1a;
            }
          }
        }
        else if (uVar1 < 0x2c978db7) {
          if (uVar1 == 0x2c978db6) {
            return 0x12;
          }
          if (uVar1 == 0x2550ebdc) {
            return 0x1f;
          }
          if (uVar1 == 0x2b72bb3f) {
            return 0x11;
          }
        }
        else {
          if (uVar1 == 0x2ce51530) {
            return 0xd;
          }
          if (uVar1 == 0x35943f2c) {
            return 0x22;
          }
        }
      }
      else if (uVar1 < 0x465dcb53) {
        if (uVar1 == 0x465dcb52) {
          return 0x33;
        }
        if (uVar1 < 0x390d80ea) {
          if (uVar1 == 0x390d80e9) {
            return 0x24;
          }
          if (uVar1 == 0x386cbfc3) {
            return 0x36;
          }
          if (uVar1 == 0x3872cfb2) {
            return 0x39;
          }
          if (uVar1 == 0x38f65389) {
            return 0x1c;
          }
        }
        else {
          if (uVar1 == 0x3caa495a) {
            return 0x31;
          }
          if (uVar1 == 0x41775b4e) {
            return 0x38;
          }
        }
      }
      else if (uVar1 < 0x52c9da9f) {
        if (uVar1 == 0x52c9da9e) {
          return 0x15;
        }
        if (uVar1 == 0x477764fd) {
          return 0x2b;
        }
        if (uVar1 == 0x4a0b828e) {
          return 0x1b;
        }
      }
      else {
        if (uVar1 == 0x575d15bd) {
          return 0x19;
        }
        if (uVar1 == 0x5831000d) {
          return 0x30;
        }
      }
    }
    else if (uVar1 < 0x7cf2ac0f) {
      if (uVar1 == 0x7cf2ac0e) {
        return 10;
      }
      if (uVar1 == 0x604d8fc8) {
        return 0x17;
      }
    }
    else if (uVar1 < 0xbac63b5b) {
      if (uVar1 == 0xbac63b5a) {
        return 0x14;
      }
      if (uVar1 < 0x9ec736e0) {
        if (uVar1 == 0x9ec736df) {
          return 0x42;
        }
        if (uVar1 < 0x883807a3) {
          if (uVar1 == 0x883807a2) {
            return 0x40;
          }
          if (uVar1 == 0x7db6b69b) {
            return 0x27;
          }
          if (uVar1 == 0x80ffa9f7) {
            return 0xb;
          }
        }
        else {
          if (uVar1 == 0x88d95348) {
            return 0x18;
          }
          if (uVar1 == 0x9dd66363) {
            return 0x2a;
          }
        }
      }
      else if (uVar1 < 0xae6c4307) {
        if (uVar1 == 0xae6c4306) {
          return 0x4a;
        }
        if (uVar1 == 0xa736778c) {
          return 0x37;
        }
        if (uVar1 == 0xac75ecec) {
          return 0x20;
        }
      }
      else {
        if (uVar1 == 0xaf4060dc) {
          return 0x29;
        }
        if (uVar1 == 0xb4829beb) {
          return 0x28;
        }
      }
    }
    else if (uVar1 < 0xdca43ae8) {
      if (uVar1 == 0xdca43ae7) {
        return 0x32;
      }
      if (uVar1 < 0xc718e10e) {
        if (uVar1 == 0xc718e10d) {
          return 0x3e;
        }
        if (uVar1 == 0xbd85000a) {
          return 0x2c;
        }
        if (uVar1 == 0xc6620ff5) {
          return 0x23;
        }
      }
      else {
        if (uVar1 == 0xcb0e0d45) {
          return 0x16;
        }
        if (uVar1 == 0xdb3cc501) {
          return 0x21;
        }
      }
    }
    else if (uVar1 < 0xe88db360) {
      if (uVar1 == 0xe88db35f) {
        return 0x34;
      }
      if (uVar1 == 0xdd6233d6) {
        return 0xc;
      }
      if (uVar1 == 0xe480a535) {
        return 0x44;
      }
    }
    else {
      if (uVar1 == 0xe919578e) {
        return 0x49;
      }
      if (uVar1 == 0xfc19f3e8) {
        return 0x13;
      }
    }
  }
  else if (uVar1 < 0x9e7c75c0) {
    if (uVar1 == 0x9e7c75bf) {
      return 2;
    }
    if (uVar1 < 0x527fface) {
      if (uVar1 == 0x527ffacd) {
        return 4;
      }
      if (uVar1 == 0x2954e734) {
        return 8;
      }
      if (uVar1 == 0x3fc40859) {
        return 6;
      }
    }
    else if (uVar1 == 0x9e0b246c) {
      return 5;
    }
  }
  else {
    if (uVar1 == 0xb12bfa38) {
      return 1;
    }
    if (uVar1 == 0xb1cc1af6) {
      return 7;
    }
    if (uVar1 == 0xdbfffa2a) {
      return 3;
    }
  }
  return 0;
}

// FUN_0094a1b0 @ 0x0094a1b0 (SporeApp(V2).c:852769)
int FUN_0094a1b0(undefined4 param_1, int param_2, wchar_t *param_3, size_t param_4)
{
  wchar_t *pwVar1;
  wchar_t wVar2;
  wchar_t *_Source;
  
  switch(param_1) {
  case 1: ;
    switch(param_2) {
    case 9: ;
      _Source = L".txt";
      break;
    default: ;
      goto switchD_0094a1bf_caseD_2;
    case 0xc: ;
    case 0xd: ;
    case 0x10: ;
      _Source = L".html";
      break;
    case 0x11: ;
      _Source = L".rtf";
      break;
    case 0x12: ;
      _Source = L".css";
      break;
    case 0x13: ;
      _Source = L".js";
    }
    break;
  default: ;
switchD_0094a1bf_caseD_2: ;
    return 0;
  case 4: ;
    switch(param_2) {
    case 0x26: ;
      _Source = L".bin";
      break;
    default: ;
      goto switchD_0094a1bf_caseD_2;
    case 0x28: ;
      _Source = L".xls";
      break;
    case 0x29: ;
      _Source = L".doc";
      break;
    case 0x2b: ;
      _Source = L".pdf";
      break;
    case 0x30: ;
      _Source = L".tar";
      break;
    case 0x32: ;
      _Source = L".exe";
      break;
    case 0x33: ;
      _Source = L".zip";
    }
    break;
  case 5: ;
    switch(param_2) {
    case 0x34: ;
      _Source = L".jpeg";
      break;
    case 0x35: ;
      _Source = L".gif";
      break;
    case 0x36: ;
      _Source = L".tga";
      break;
    case 0x37: ;
      _Source = L".tiff";
      break;
    case 0x38: ;
      _Source = L".png";
      break;
    default: ;
      goto switchD_0094a1bf_caseD_2;
    case 0x3d: ;
      _Source = L".bmp";
    }
    break;
  case 6: ;
    if (param_2 != 0x40) {
      return 0;
    }
    _Source = L".wav";
    break;
  case 7: ;
    switch(param_2) {
    case 0x42: ;
      _Source = L".mpg";
      break;
    case 0x43: ;
      _Source = L".qts";
      break;
    case 0x44: ;
      _Source = L".avi";
      break;
    default: ;
      goto switchD_0094a1bf_caseD_2;
    case 0x48: ;
      _Source = L".tgq";
    }
  }
  if (param_4 != 0) {
    wcsncpy(param_3,_Source,param_4);
    param_3[param_4 - 1] = L'\0';
  }
  pwVar1 = _Source + 1;
  do {
    wVar2 = *_Source;
    _Source = _Source + 1;
  } while (wVar2 != L'\0');
  return (int)_Source - (int)pwVar1 >> 1;
}

// FUN_0094a3f0 @ 0x0094a3f0 (SporeApp(V2).c:852888)
undefined4 FUN_0094a3f0(byte *param_1, int *param_2, int *param_3, int param_4)
{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar4 = param_1 + -1;
  if (param_4 != -1) {
    pbVar4 = param_1 + param_4;
  }
  *param_3 = 0;
  *param_2 = 0;
  pbVar3 = param_1;
joined_r0x0094a420: ;
  if ((pbVar3 < pbVar4) && (*pbVar3 != 0)) {
    if (*pbVar3 != 0x2f) goto code_r0x0094a42d;
    iVar1 = FUN_00949e10(param_1,'\x01',(int)pbVar3 - (int)param_1);
    *param_2 = iVar1;
    pbVar3 = pbVar3 + 1;
    for (pbVar2 = pbVar3; (pbVar2 < pbVar4 && (*pbVar2 != 0)); pbVar2 = pbVar2 + 1) {
    }
    iVar1 = FUN_00949e10(pbVar3,'\0',(int)pbVar2 - (int)pbVar3);
    *param_3 = iVar1;
    if (*param_2 == 0) {
      return 0;
    }
    goto LAB_0094a44a;
  }
  iVar1 = FUN_00949e10(param_1,'\x01',(int)pbVar3 - (int)param_1);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    iVar1 = *param_3;
LAB_0094a44a: ;
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
code_r0x0094a42d: ;
  pbVar3 = pbVar3 + 1;
  goto joined_r0x0094a420;
}
