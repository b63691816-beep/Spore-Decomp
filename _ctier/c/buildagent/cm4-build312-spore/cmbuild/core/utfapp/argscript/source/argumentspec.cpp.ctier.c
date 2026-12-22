/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_ArgScript_cArgumentSpec_ArgTypeFromName @ 0x008387c0 (SporeApp(V2).c:655886)
uint EA_ArgScript_cArgumentSpec_ArgTypeFromName(void *this, char *param_1)
{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  size_t _MaxCount;
  uint uVar6;
  uint local_4;
  
  local_4 = 0;
  pcVar5 = param_1;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  _MaxCount = (int)pcVar5 - (int)(param_1 + 1);
  if (((2 < _MaxCount) && (param_1[_MaxCount - 2] == '[')) && (param_1[_MaxCount - 1] == ']')) {
    local_4 = 0x4000;
    _MaxCount = _MaxCount - 2;
  }
  iVar3 = _strnicmp(param_1,(char *)&_Str2_01408a60,_MaxCount);
  if (iVar3 == 0) {
    return local_4 | 1;
  }
  iVar3 = _strnicmp(param_1,(char *)&_Str2_01408a5c,_MaxCount);
  if (iVar3 == 0) {
    return local_4 | 2;
  }
  iVar3 = _strnicmp(param_1,"float",_MaxCount);
  if (iVar3 == 0) {
    return local_4 | 3;
  }
  iVar3 = _strnicmp(param_1,"double",_MaxCount);
  if (iVar3 == 0) {
    return local_4 | 4;
  }
  iVar3 = _strnicmp(param_1,"string",_MaxCount);
  if (iVar3 == 0) {
    return local_4 | 6;
  }
  bVar2 = namespace_eq_023c20(param_1,"cstr",_MaxCount);
  if (!bVar2) {
    bVar2 = namespace_eq_023c20(param_1,"cstring",_MaxCount);
    if (!bVar2) {
      bVar2 = namespace_eq_023c20(param_1,"vector2",_MaxCount);
      if (bVar2) {
        return local_4 | 7;
      }
      bVar2 = namespace_eq_023c20(param_1,"vector3",_MaxCount);
      if (bVar2) {
        return local_4 | 8;
      }
      bVar2 = namespace_eq_023c20(param_1,"vector4",_MaxCount);
      if (bVar2) {
        return local_4 | 9;
      }
      bVar2 = namespace_eq(param_1,"colorRGB, typeLen");
      if (bVar2) {
        return local_4 | 10;
      }
      bVar2 = namespace_eq_023c20(param_1,"colorRGBA",_MaxCount);
      if (bVar2) {
        return local_4 | 0xb;
      }
      iVar4 = *(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58);
      iVar3 = iVar4 >> 0x1f;
      uVar6 = 0;
      if (iVar4 / 0x18 + iVar3 != iVar3) {
        iVar3 = 0;
        do {
          bVar2 = namespace_eq_023fe0((undefined4 *)(*(int *)((int)this + 0x58) + iVar3),param_1);
          if (bVar2) {
            return uVar6 + 0xc | local_4;
          }
          uVar6 = uVar6 + 1;
          iVar3 = iVar3 + 0x18;
        } while (uVar6 < (uint)((*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) / 0x18));
      }
      return 0;
    }
  }
  return local_4 | 5;
}

// FUN_008392b0 @ 0x008392b0 (SporeApp(V2).c:656529) [ci_lift, code_label, frame, regvars]
void FUN_008392b0_ghidra(void *param_1, undefined4 param_2, int param_3, char *param_4, int param_5)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012173b0();
  char *pcVar1;
  uint uVar2;
  int iVar3;
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_012173b0;
  local_c = ExceptionList;
  uVar2 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  do {
    if (uVar2 < (uint)((int)param_4 - param_3)) {
      for (pcVar1 = (char *)(param_3 + uVar2); pcVar1 != param_4; pcVar1 = pcVar1 + 1) {
        if (*pcVar1 == '\n') {
          if (pcVar1 != param_4) {
            iVar3 = (int)pcVar1 - param_3;
            goto LAB_00839308;
          }
          break;
        }
      }
    }
    iVar3 = -1;
LAB_00839308: ;
    FUN_006082a0(&param_3,local_1c,uVar2,iVar3 - uVar2);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    FUN_00840c70(param_1,"%s%s\n");
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if ((1 < local_14 - local_1c[0]) && (local_1c[0] != 0)) {
      FUN_00f47380(local_1c[0]);
    }
    uVar2 = iVar3 + 1;
    if (iVar3 == -1) {
      if ((1 < param_5 - param_3) && (param_3 != 0)) {
        FUN_00f47380(param_3);
      }
      ExceptionList = local_c;
      return;
    }
  } while( true );
}
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_008393a0 @ 0x008393a0 (SporeApp(V2).c:656580) [ci_lift]
void FUN_008393a0_ghidra(void *param_1, undefined4 param_2, int *param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint local_4;
  
  FUN_00455d60(param_1,(undefined1 *)&_Format_01401b70,(undefined1 *)((int)&_Format_01401b70 + 1));
  iVar3 = *param_3;
  iVar2 = param_3[1] - iVar3 >> 0x1f;
  iVar4 = 0;
  local_4 = 0;
  if ((param_3[1] - iVar3) / 0x18 + iVar2 != iVar2) {
    do {
      if (*(int *)(iVar4 + 0x10 + iVar3) == 0) {
        if (param_4 == 2) {
          FUN_00840c70(param_1,"<p><b>%s</b></p><blockquote><i>");
        }
        else {
          FUN_00840c70(param_1,"%s%s:\n");
        }
        piVar5 = *(int **)(iVar4 + 0x14 + *param_3);
        iVar3 = *piVar5;
        while (iVar3 != 0) {
          if (param_4 == 2) {
            FUN_00840c70(param_1,"%s: %s</br>\n");
          }
          else {
            FUN_00840c70(param_1,"%s   %s: %s\n");
          }
          piVar1 = piVar5 + 3;
          piVar5 = piVar5 + 3;
          iVar3 = *piVar1;
        }
      }
      else {
        if (param_4 == 2) {
          FUN_00840c70(param_1,"<p><b>%s</b></p><blockquote><i>");
        }
        else {
          FUN_00840c70(param_1,"%s%s:\n");
        }
        piVar5 = *(int **)(iVar4 + 0x10 + *param_3);
        iVar3 = *piVar5;
        while (iVar3 != 0) {
          if (param_4 == 2) {
            FUN_00840c70(param_1,"%s</br>\n");
          }
          else {
            FUN_00840c70(param_1,"%s   %s\n");
          }
          piVar1 = piVar5 + 2;
          piVar5 = piVar5 + 2;
          iVar3 = *piVar1;
        }
      }
      if (param_4 == 2) {
        FUN_00840c70(param_1,"</i></blockquote>");
      }
      iVar3 = *param_3;
      local_4 = local_4 + 1;
      iVar4 = iVar4 + 0x18;
    } while (local_4 < (uint)((param_3[1] - iVar3) / 0x18));
  }
  return;
}

// FUN_00839540 @ 0x00839540 (SporeApp(V2).c:656652) [ci_lift, code_label, frame, regvars]
void FUN_00839540_ghidra(void *this, char *param_1, uint *param_2, char *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_012173d0();
  char *this_00;
  char *pcVar1;
  char **ppcVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
#define local_2c GHIDRA_FVAR(char *, 0x2c)
#define local_28 GHIDRA_FVAR(char *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_00 = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012173d0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00454cb0(param_3,&_Source_013ec47c,&_Source_013ec47c);
  pcVar1 = *(char **)param_1;
  if (pcVar1 != *(char **)(param_1 + 4)) {
    if (((uint)((int)*(char **)(param_1 + 4) - (int)pcVar1) < 2) || (*pcVar1 != '%')) {
      FUN_0057cb10(&local_2c,(undefined4 *)param_1);
      local_4 = 0;
      if ((*local_2c == '<') && (local_28[-1] == '>')) {
        FUN_0061e200(&local_2c,(uint)(local_28 + (-1 - (int)local_2c)),1);
        FUN_0061e200(&local_2c,0,1);
      }
      pcVar5 = local_2c;
      pcVar4 = local_28 + -(int)local_2c;
      pcVar1 = local_2c;
      if (pcVar4 != (char *)0x0) {
        for (; pcVar1 != local_28; pcVar1 = pcVar1 + 1) {
          if (*pcVar1 == ':') {
            if ((pcVar1 != local_28) &&
               (pcVar1 = pcVar1 + -(int)local_2c, pcVar1 != (char *)0xffffffff)) {
              param_3 = pcVar4;
              param_1 = pcVar1;
              ppcVar2 = &param_3;
              if (pcVar1 <= pcVar4) {
                ppcVar2 = &param_1;
              }
              FUN_00454cb0(this_00,local_2c,*ppcVar2 + (int)local_2c);
              ppcVar2 = (char **)FUN_008389f0(local_1c,(int *)&local_2c,(int)(pcVar1 + 1),0xffffffff
                                             );
              local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
              if (ppcVar2 != &local_2c) {
                FUN_00454cb0(&local_2c,*ppcVar2,ppcVar2[1]);
                pcVar5 = local_2c;
              }
              if ((1 < local_14 - local_1c[0]) && (local_1c[0] != 0)) {
                FUN_00f47380(local_1c[0]);
              }
            }
            break;
          }
        }
      }
      uVar3 = EA_ArgScript_cArgumentSpec_ArgTypeFromName(this,pcVar5);
      *param_2 = uVar3;
      if ((1 < local_24 - (int)pcVar5) && (pcVar5 != (char *)0x0)) {
        FUN_00f47380((int)pcVar5);
      }
      ExceptionList = local_c;
      return;
    }
    switch(pcVar1[1]) {
    case 'b': ;
      *param_2 = 1;
      ExceptionList = local_c;
      return;
    case 'd': ;
      *param_2 = 2;
      ExceptionList = local_c;
      return;
    case 'f': ;
    case 'g': ;
      *param_2 = 3;
      ExceptionList = local_c;
      return;
    case 's': ;
      *param_2 = 5;
      ExceptionList = local_c;
      return;
    }
  }
  *param_2 = 0;
  ExceptionList = local_c;
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_008397a0 @ 0x008397a0 (SporeApp(V2).c:656750)
void FUN_008397a0(void *this, uint param_1, void *param_2)
{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  
  uVar2 = param_1 & 0x3fff;
  switch(uVar2) {
  case 0: ;
    FUN_0060c4e0(param_2,"invalid");
    break;
  case 1: ;
    FUN_0060c4e0(param_2,(char *)&_Str2_01408a60);
    break;
  case 2: ;
    FUN_0060c4e0(param_2,(char *)&_Str2_01408a5c);
    break;
  case 3: ;
    FUN_0060c4e0(param_2,"float");
    break;
  case 4: ;
    FUN_0060c4e0(param_2,"double");
    break;
  case 5: ;
  case 6: ;
    FUN_0060c4e0(param_2,"string");
    break;
  case 7: ;
    FUN_0060c4e0(param_2,"vector2");
    break;
  case 8: ;
    FUN_0060c4e0(param_2,"vector3");
    break;
  case 9: ;
    FUN_0060c4e0(param_2,"vector4");
    break;
  case 10: ;
    FUN_0060c4e0(param_2,"rgb");
    break;
  case 0xb: ;
    FUN_0060c4e0(param_2,"rgba");
    break;
  default: ;
    if ((uVar2 - 0xc < 0x100) &&
       (uVar2 - 0xc < (uint)((*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) / 0x18))) {
      iVar1 = uVar2 * 3 + -0x24;
      pcVar4 = *(char **)(*(int *)((int)this + 0x58) + 4 + iVar1 * 8);
      pcVar3 = *(char **)(*(int *)((int)this + 0x58) + iVar1 * 8);
    }
    else {
      pcVar4 = "";
      pcVar3 = "unknown";
    }
    FUN_00455d60(param_2,pcVar3,pcVar4);
  }
  if ((param_1 & 0xc000) == 0x4000) {
    FUN_00455d60(param_2,&DAT_0141b378,&DAT_0141b37a);
  }
  return;
}

// FUN_00839c00 @ 0x00839c00 (SporeApp(V2).c:656961) [ci_lift]
void FUN_00839c00_ghidra(void *this, void *param_1, int *param_2, int param_3)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int local_8;
  
  local_8 = 0;
  if (param_3 == 2) {
    FUN_00455d60(param_1,&DAT_0141b3c0,&DAT_0141b3c3);
  }
  iVar3 = *param_2;
  uVar2 = 0;
  iVar4 = 0;
  if (param_2[1] - iVar3 >> 5 != 0) {
    iVar1 = 0;
    do {
      if (uVar2 != 0) {
        FUN_00455d60(param_1,(undefined1 *)&DAT_013ed024,(undefined1 *)((int)&DAT_013ed024 + 1));
      }
      if (*(char *)(iVar1 + 0x18 + iVar3) == '\0') {
        FUN_00455d60(param_1,&DAT_0141b3bc,&DAT_0141b3bd);
        local_8 = local_8 + 1;
      }
      if (param_3 == 2) {
        puVar6 = &DAT_0141b3b8;
        puVar5 = &DAT_0141b3b4;
      }
      else {
        puVar6 = &DAT_0141b3b1;
        puVar5 = &DAT_0141b3b0;
      }
      FUN_00455d60(param_1,puVar5,puVar6);
      if (*(int *)(iVar1 + 4 + iVar3) != *(int *)(iVar1 + 8 + iVar3)) {
        FUN_00840c70(param_1,&DAT_0141b3ac);
      }
      FUN_008397a0(this,*(uint *)(iVar1 + iVar3),param_1);
      if (param_3 == 2) {
        puVar6 = &DAT_0141b3a8;
        puVar5 = &DAT_0141b3a4;
      }
      else {
        puVar6 = &DAT_0141b3a1;
        puVar5 = &DAT_0141b3a0;
      }
      FUN_00455d60(param_1,puVar5,puVar6);
      if ((*(uint *)(iVar1 + iVar3) & 0x8000) != 0) {
        FUN_00455d60(param_1,&DAT_0141b398,&DAT_0141b39c);
      }
      iVar3 = *param_2;
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x20;
      iVar4 = local_8;
    } while (uVar2 < (uint)(param_2[1] - iVar3 >> 5));
  }
  if (0 < iVar4) {
    do {
      FUN_00455d60(param_1,&DAT_0141b394,&DAT_0141b395);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (param_3 == 2) {
    FUN_00455d60(param_1,&DAT_0141b38c,&DAT_0141b390);
  }
  FUN_00455d60(param_1,(undefined1 *)&_Format_01401b70,(undefined1 *)((int)&_Format_01401b70 + 1));
  return;
}

// FUN_00839f90 @ 0x00839f90 (SporeApp(V2).c:657163) [ci_lift, regvars, stackref]
void FUN_00839f90_ghidra(void *this, char *param_1, char *param_2, int param_3)
{
  undefined4 stack0xffffffd4;
  uint uVar1;
  void *pvVar2;
  char *this_00;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  size_t sVar6;
  int iVar7;
  undefined *puVar8;
  char *pcVar9;
  int *piVar10;
  char *pcVar11;
  
  this_00 = param_2;
  if (param_3 != 0) {
    pcVar9 = param_1;
    if (param_3 == 2) {
      EA_ArgScript_Sprintf(param_2,"<tr><td><a name=\"%s\"></a><b>%s</b> ");
    }
    else {
      do {
        pcVar11 = pcVar9;
        pcVar9 = pcVar11 + 1;
      } while (*pcVar11 != '\0');
      FUN_00454cb0(param_2,param_1,pcVar11);
      FUN_00455d60(param_2,(undefined1 *)&DAT_013ed024,(undefined1 *)((int)&DAT_013ed024 + 1));
    }
    piVar10 = (int *)((int)this + 0x30);
    iVar7 = 0x83a026;
    pcVar9 = param_2;
    FUN_00839c00(this,param_2,piVar10,param_3);
    if (param_3 == 2) {
      pcVar11 = "<br><blockquote><p>";
      pcVar9 = (char *)0x83a03c;
      FUN_00455d60(param_2,"<br><blockquote><p>","");
      FUN_0057cb10(&stack0xffffffd4,(undefined4 *)((int)this + 0x20));
      FUN_008392b0(param_2,&_Source_013ec47c,iVar7,pcVar9,(int)pcVar11);
      pcVar9 = " Options:</p>";
    }
    else {
      FUN_0057cb10(&stack0xffffffd4,(undefined4 *)((int)this + 0x20));
      FUN_008392b0(param_2,&_Format_0141b444,iVar7,pcVar9,(int)piVar10);
      pcVar9 = "\n    Options:\n";
    }
    FUN_00840c70(param_2,pcVar9);
    iVar5 = *(int *)((int)this + 0x48) - *(int *)((int)this + 0x44);
    iVar7 = iVar5 >> 0x1f;
    param_1 = (char *)0x0;
    if (iVar5 / 0x38 + iVar7 != iVar7) {
      param_2 = (char *)0x0;
      do {
        if (param_3 == 2) {
          pcVar9 = "<b>-%s</b> ";
        }
        else {
          pcVar9 = "    -%s ";
        }
        FUN_00840c70(this_00,pcVar9);
        FUN_00839c00(this,this_00,(int *)(param_2 + *(int *)((int)this + 0x44) + 0x20),param_3);
        if (param_3 == 2) {
          FUN_00455d60(this_00,"<br><blockquote>","");
          iVar7 = *(int *)(param_2 + *(int *)((int)this + 0x44) + 0x10 + 4);
          pvVar2 = *(void **)(param_2 + *(int *)((int)this + 0x44) + 0x10);
          sVar6 = iVar7 - (int)pvVar2;
          uVar1 = sVar6 + 1;
          if (uVar1 < 2) {
            puVar3 = &_Src_01667bac;
            puVar4 = &DAT_01667bad;
          }
          else {
            puVar3 = (undefined *)DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
            puVar4 = puVar3 + uVar1;
          }
          puVar8 = puVar3;
          memcpy(puVar3,pvVar2,sVar6);
          puVar3[iVar7 - (int)pvVar2] = '\0';
          FUN_008392b0(this_00,&_Source_013ec47c,(int)puVar8,puVar3 + (iVar7 - (int)pvVar2),
                       (int)puVar4);
          FUN_00455d60(this_00,"</blockquote>","");
        }
        else {
          iVar7 = *(int *)(param_2 + *(int *)((int)this + 0x44) + 0x10 + 4);
          pvVar2 = *(void **)(param_2 + *(int *)((int)this + 0x44) + 0x10);
          sVar6 = iVar7 - (int)pvVar2;
          uVar1 = sVar6 + 1;
          if (uVar1 < 2) {
            puVar3 = &_Src_01667bac;
            puVar4 = &DAT_01667bad;
          }
          else {
            puVar3 = (undefined *)DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
            puVar4 = puVar3 + uVar1;
          }
          puVar8 = puVar3;
          memcpy(puVar3,pvVar2,sVar6);
          puVar3[iVar7 - (int)pvVar2] = '\0';
          FUN_008392b0(this_00,"        ",(int)puVar8,puVar3 + (iVar7 - (int)pvVar2),(int)puVar4);
        }
        param_2 = param_2 + 0x38;
        param_1 = param_1 + 1;
      } while (param_1 < (char *)((*(int *)((int)this + 0x48) - *(int *)((int)this + 0x44)) / 0x38))
      ;
    }
    if (*(int *)((int)this + 0x58) != *(int *)((int)this + 0x5c)) {
      if (param_3 == 2) {
        FUN_00455d60(this_00,"\n<p>Types:</p>","");
      }
      FUN_008393a0(this_00,&_Format_0141b444,(int *)((int)this + 0x58),param_3);
    }
    if (param_3 == 2) {
      FUN_00455d60(this_00,"</blockquote></td></tr>","");
    }
    return;
  }
  EA_ArgScript_Sprintf(param_2,&_Format_013f5b98);
  return;
}

// FUN_0083a2f0 @ 0x0083a2f0 (SporeApp(V2).c:657286)
undefined4 FUN_0083a2f0(void *this, char *param_1, int param_2)
{
  FUN_00839f90(this,param_1,(char *)((int)this + 0xb8),param_2);
  return *(undefined4 *)((int)this + 0xb8);
}

// FUN_0083a9f0 @ 0x0083a9f0 (SporeApp(V2).c:657650) [code_label, regvars]
undefined4 * FUN_0083a9f0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  extern uint LAB_0121743f();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121743f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined **)this = &_Src_01667bac;
  *(undefined **)((int)this + 4) = &_Src_01667bac;
  *(undefined **)((int)this + 8) = &DAT_01667bad;
  *(undefined **)((int)this + 0x10) = &_Src_01667bac;
  *(undefined **)((int)this + 0x14) = &_Src_01667bac;
  *(undefined **)((int)this + 0x18) = &DAT_01667bad;
  *(undefined **)((int)this + 0x20) = &_Src_01667bac;
  *(undefined **)((int)this + 0x24) = &_Src_01667bac;
  *(undefined **)((int)this + 0x28) = &DAT_01667bad;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined1 *)((int)this + 0x6c) = param_1;
  local_4 = 5;
  *(undefined4 *)((int)this + 0x70) = 0;
  FUN_00837ff0((undefined4 *)((int)this + 0x74));
  *(undefined **)((int)this + 0xb8) = &_Src_01667bac;
  *(undefined **)((int)this + 0xbc) = &_Src_01667bac;
  *(undefined **)((int)this + 0xc0) = &DAT_01667bad;
  ExceptionList = local_c;
  return this;
}

// EA_ArgScript_cArgumentSpec_ParseVectorArgument @ 0x0083aaa0 (SporeApp(V2).c:657691) [ci_lift, code_label, frame, regvars]
undefined4 EA_ArgScript_cArgumentSpec_ParseVectorArgument_ghidra(void *this, uint *param_1, byte *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  long lVar1;
  float10 fVar2;
#define local_1c GHIDRA_FARR(double, [2], 0x1c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  switch(*param_1 & 0x3fff) {
  case 1: ;
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      lVar1 = atol((char *)param_2);
      param_2 = (byte *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),lVar1 != 0);
      eastl_sp_vector_allocator_push_back_018d00((void *)param_1[5],(undefined1 *)&param_2);
    }
    ExceptionList = local_c;
    return 0;
  case 2: ;
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      param_2 = (byte *)atol((char *)param_2);
      push_back_0173a0((void *)param_1[5],&param_2);
    }
    break;
  case 3: ;
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      fVar2 = (float10)FUN_00838740(param_2);
      param_2 = (byte *)ghidra_f2p((float)fVar2);
      push_back_018070((void *)param_1[5],&param_2);
    }
    ExceptionList = local_c;
    return 0;
  case 4: ;
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      fVar2 = (float10)FUN_00838740(param_2);
      local_1c[0] = (double)fVar2;
      eastl_sp_vector_allocator_push_back_c88680((void *)param_1[5],local_1c);
    }
    ExceptionList = local_c;
    return 0;
  case 5: ;
    if ((void *)param_1[5] != (void *)0x0) {
      ExceptionList = &local_c;
      push_back_0235e0((void *)param_1[5],&param_2);
    }
    ExceptionList = local_c;
    return 0;
  case 6: ;
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      FUN_0057ed80(local_1c,(char *)param_2);
      local_4 = 0;
      FUN_00553cc0((void *)param_1[5],(undefined4 *)local_1c);
      FUN_00530670((int *)local_1c);
    }
    ExceptionList = local_c;
    return 0;
  default: ;
    ExceptionList = &local_c;
    EA_ArgScript_Sprintf((void *)((int)this + 0xb8),"Unknown vector arg type %d");
    ExceptionList = local_c;
    return 4;
  }
  ExceptionList = local_c;
  return 0;
}
#undef local_1c
#undef local_c
#undef puStack_8
#undef local_4

// EA_ArgScript_cArgumentSpec_ParseVectorArgument_026570 @ 0x0083ac80 (SporeApp(V2).c:657768) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 EA_ArgScript_cArgumentSpec_ParseVectorArgument_026570_ghidra(void *this, uint *param_1, char *param_2, int *param_3)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_01217458();
  undefined1 uVar1;
  undefined4 *puVar2;
  float10 fVar3;
#define local_5c GHIDRA_FARR(double, [2], 0x5c)
#define local_4c GHIDRA_FARR(undefined1, [8], 0x4c)
#define local_44 GHIDRA_FARR(undefined1, [12], 0x44)
#define local_38 GHIDRA_FARR(undefined1, [12], 0x38)
#define local_2c GHIDRA_FARR(undefined1, [16], 0x2c)
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217458;
  local_c = ExceptionList;
  switch(*param_1 & 0x3fff) {
  case 1: ;
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      uVar1 = (**(code **)(*param_3 + 0x94))((void *)(param_3), param_2);
      param_2 = (char *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),uVar1);
      eastl_sp_vector_allocator_push_back_018d00((void *)param_1[5],(undefined1 *)&param_2);
    }
    ExceptionList = local_c;
    return 0;
  case 2: ;
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      param_2 = (char *)(**(code **)(*param_3 + 0x9c))((void *)(param_3), param_2);
      push_back_0173a0((void *)param_1[5],&param_2);
    }
    ExceptionList = local_c;
    return 0;
  case 3: ;
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      fVar3 = (float10)(**(code **)(*param_3 + 0x98))((void *)(param_3), param_2);
      param_2 = (char *)ghidra_f2p((float)fVar3);
      push_back_018070((void *)param_1[5],&param_2);
    }
    ExceptionList = local_c;
    return 0;
  case 4: ;
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      fVar3 = (float10)(**(code **)(*param_3 + 0x98))((void *)(param_3), param_2);
      local_5c[0] = (double)fVar3;
      eastl_sp_vector_allocator_push_back_c88680((void *)param_1[5],local_5c);
    }
    ExceptionList = local_c;
    return 0;
  case 5: ;
    if ((void *)param_1[5] != (void *)0x0) {
      ExceptionList = &local_c;
      push_back_0235e0((void *)param_1[5],&param_2);
    }
    ExceptionList = local_c;
    return 0;
  case 6: ;
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      FUN_0057ed80(local_5c,param_2);
      local_4 = 0;
      FUN_00553cc0((void *)param_1[5],(undefined4 *)local_5c);
      FUN_00530670((int *)local_5c);
    }
    ExceptionList = local_c;
    return 0;
  case 7: ;
    if ((param_1[5] != 0) && (param_3 != (int *)0x0)) {
      ExceptionList = &local_c;
      puVar2 = (undefined4 *)(**(code **)(*param_3 + 0xa4))((void *)(param_3), local_4c,param_2);
      eastl_sp_vector_allocator_push_back_0257d0((void *)param_1[5],puVar2);
    }
    ExceptionList = local_c;
    return 0;
  case 8: ;
    if ((param_1[5] != 0) && (param_3 != (int *)0x0)) {
      ExceptionList = &local_c;
      puVar2 = (undefined4 *)(**(code **)(*param_3 + 0xa8))((void *)(param_3), local_44,param_2);
      push_back_ef8fd0((void *)param_1[5],puVar2);
    }
    break;
  case 9: ;
    if (param_1[5] == 0) {
      return 0;
    }
    if (param_3 == (int *)0x0) {
      return 0;
    }
    ExceptionList = &local_c;
    puVar2 = (undefined4 *)(**(code **)(*param_3 + 0xac))((void *)(param_3), local_2c,param_2);
    eastl_sp_vector_allocator_push_back_025810((void *)param_1[5],puVar2);
    ExceptionList = local_c;
    return 0;
  case 10: ;
    if ((param_1[5] != 0) && (param_3 != (int *)0x0)) {
      ExceptionList = &local_c;
      puVar2 = (undefined4 *)(**(code **)(*param_3 + 0xb0))((void *)(param_3), local_38,param_2);
      push_back_ef8fd0((void *)param_1[5],puVar2);
      ExceptionList = pvStack_14;
      return 0;
    }
    break;
  case 0xb: ;
    if ((param_1[5] != 0) && (param_3 != (int *)0x0)) {
      ExceptionList = &local_c;
      puVar2 = (undefined4 *)(**(code **)(*param_3 + 0xb4))((void *)(param_3), local_1c,param_2);
      eastl_sp_vector_allocator_push_back_025810((void *)param_1[5],puVar2);
      ExceptionList = pvStack_14;
      return 0;
    }
    return 0;
  default: ;
    ExceptionList = &local_c;
    EA_ArgScript_Sprintf((void *)((int)this + 0xb8),"Unknown vector arg type %d");
    ExceptionList = local_c;
    return 4;
  }
  ExceptionList = local_c;
  return 0;
}
#undef local_5c
#undef local_4c
#undef local_44
#undef local_38
#undef local_2c
#undef local_1c
#undef pvStack_14
#undef local_c
#undef puStack_8
#undef local_4

// EA_ArgScript_cArgumentSpec_ParseArgument @ 0x0083afc0 (SporeApp(V2).c:657898) [ci_lift]
int EA_ArgScript_cArgumentSpec_ParseArgument_ghidra(void *this, uint *param_1, byte *param_2)
{
  void *this_00;
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  float10 fVar7;
  
  if (-1 < (int)param_1[7]) {
    *(uint *)((int)this + 0x70) = *(uint *)((int)this + 0x70) | 1 << ((byte)param_1[7] & 0x1f);
  }
  uVar1 = *param_1;
  if ((uVar1 & 0x4000) != 0) {
    this_00 = (void *)((int)this + 0x74);
    EA_ArgScript_cArguments_SplitIntoArguments(this_00,param_2);
    iVar6 = 0;
    iVar2 = EA_ArgScript_cArguments_NumArguments((int)this_00);
    if (0 < iVar2) {
      do {
        pbVar3 = (byte *)EA_ArgScript_cArguments_operator(this_00,iVar6);
        iVar2 = EA_ArgScript_cArgumentSpec_ParseVectorArgument(this,param_1,pbVar3);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar6 = iVar6 + 1;
        iVar2 = EA_ArgScript_cArguments_NumArguments((int)this_00);
      } while (iVar6 < iVar2);
    }
    return 0;
  }
  switch(uVar1) {
  case 1: ;
    if (param_1[5] != 0) {
      lVar4 = atol((char *)param_2);
      *(bool *)param_1[5] = lVar4 != 0;
    }
    return 0;
  case 2: ;
    if (param_1[5] != 0) {
      lVar4 = atol((char *)param_2);
      *(long *)param_1[5] = lVar4;
    }
    return 0;
  case 3: ;
    if (param_1[5] != 0) {
      fVar7 = (float10)FUN_00838740(param_2);
      *(float *)param_1[5] = (float)fVar7;
    }
    return 0;
  case 4: ;
    if (param_1[5] != 0) {
      fVar7 = (float10)FUN_00838740(param_2);
      *(double *)param_1[5] = (double)fVar7;
    }
    return 0;
  case 5: ;
    if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[5] = param_2;
    }
    return 0;
  case 6: ;
    if ((void *)param_1[5] != (void *)0x0) {
      FUN_006a4380((void *)param_1[5],(char *)param_2);
    }
    return 0;
  }
  if ((0xb < (int)uVar1) &&
     (uVar1 - 0xc < (uint)((*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) / 0x18))) {
    uVar5 = EA_ArgScript_ParseEnum_039b80((char *)param_2,
                         *(undefined4 **)
                          (*(int *)((int)this + 0x58) + 0x10 + (uVar1 * 3 + -0x24) * 8),&param_2);
    if ((char)uVar5 != '\0') {
      *(byte **)param_1[5] = param_2;
      return 0;
    }
    EA_ArgScript_Sprintf((void *)((int)this + 0xb8),"Unknown enum \'%s\' of type %s");
    return 6;
  }
  EA_ArgScript_Sprintf((void *)((int)this + 0xb8),"Unknown arg type %d");
  return 4;
}

// EA_ArgScript_cArgumentSpec_ParseArgument_026ab0 @ 0x0083b1d0 (SporeApp(V2).c:657986) [ci_lift, frame, vcall_this, vcall_this_var]
int EA_ArgScript_cArgumentSpec_ParseArgument_026ab0_ghidra(void *this, uint *param_1, byte *param_2, int *param_3)
{
  GHIDRA_FRAME(0x40);
  void *this_00;
  uint uVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  undefined1 uVar4;
  int iVar5;
  char *pcVar6;
  code *pcVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  int iVar11;
  float10 fVar12;
  int *piVar13;
#define local_40 GHIDRA_FARR(undefined1, [8], 0x40)
#define local_38 GHIDRA_FARR(undefined1, [12], 0x38)
#define local_2c GHIDRA_FARR(undefined1, [12], 0x2c)
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  pbVar3 = param_2;
  if (-1 < (int)param_1[7]) {
    *(uint *)((int)this + 0x70) = *(uint *)((int)this + 0x70) | 1 << ((byte)param_1[7] & 0x1f);
  }
  uVar1 = *param_1;
  if ((uVar1 & 0x4000) != 0) {
    this_00 = (void *)((int)this + 0x74);
    EA_ArgScript_cArguments_SplitIntoArguments(this_00,param_2);
    iVar11 = 0;
    iVar5 = EA_ArgScript_cArguments_NumArguments((int)this_00);
    if (0 < iVar5) {
      do {
        piVar13 = param_3;
        pcVar6 = (char *)EA_ArgScript_cArguments_operator(this_00,iVar11);
        iVar5 = EA_ArgScript_cArgumentSpec_ParseVectorArgument_026570(this,param_1,pcVar6,piVar13);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar11 = iVar11 + 1;
        iVar5 = EA_ArgScript_cArguments_NumArguments((int)this_00);
      } while (iVar11 < iVar5);
    }
    return 0;
  }
  switch(uVar1) {
  case 1: ;
    if (param_1[5] != 0) {
      uVar4 = (**(code **)(*param_3 + 0x94))((void *)(param_3), param_2);
      *(undefined1 *)param_1[5] = uVar4;
    }
    return 0;
  case 2: ;
    if (param_1[5] != 0) {
      uVar9 = (**(code **)(*param_3 + 0x9c))((void *)(param_3), param_2);
      *(undefined4 *)param_1[5] = uVar9;
    }
    return 0;
  case 3: ;
    if (param_1[5] != 0) {
      fVar12 = (float10)(**(code **)(*param_3 + 0x98))((void *)(param_3), param_2);
      *(float *)param_1[5] = (float)fVar12;
    }
    return 0;
  case 4: ;
    if (param_1[5] != 0) {
      fVar12 = (float10)(**(code **)(*param_3 + 0x98))((void *)(param_3), param_2);
      *(double *)param_1[5] = (double)fVar12;
    }
    return 0;
  case 5: ;
    if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[5] = param_2;
    }
    return 0;
  case 6: ;
    if ((void *)param_1[5] != (void *)0x0) {
      FUN_006a4380((void *)param_1[5],(char *)param_2);
    }
    return 0;
  case 7: ;
    if ((param_1[5] != 0) && (param_3 != (int *)0x0)) {
      puVar8 = (undefined4 *)(**(code **)(*param_3 + 0xa4))((void *)(param_3), local_40,param_2);
      puVar2 = (undefined4 *)param_1[5];
      *puVar2 = *puVar8;
      puVar2[1] = puVar8[1];
    }
    return 0;
  case 8: ;
    if (param_1[5] == 0) {
      return 0;
    }
    if (param_3 == (int *)0x0) {
      return 0;
    }
    pcVar7 = *(code **)(*param_3 + 0xa8);
    puVar10 = local_38;
    break;
  case 9: ;
    if ((param_1[5] != 0) && (param_3 != (int *)0x0)) {
      puVar8 = (undefined4 *)(**(code **)(*param_3 + 0xac))((void *)(param_3), local_20,param_2);
      puVar2 = (undefined4 *)param_1[5];
      *puVar2 = *puVar8;
      puVar2[1] = puVar8[1];
      puVar2[2] = puVar8[2];
      puVar2[3] = puVar8[3];
    }
    return 0;
  case 10: ;
    if (param_1[5] == 0) {
      return 0;
    }
    if (param_3 == (int *)0x0) {
      return 0;
    }
    pcVar7 = *(code **)(*param_3 + 0xb0);
    puVar10 = local_2c;
    break;
  case 0xb: ;
    if (param_1[5] == 0) {
      return 0;
    }
    if (param_3 == (int *)0x0) {
      return 0;
    }
    puVar8 = (undefined4 *)(**(code **)(*param_3 + 0xb4))((void *)(param_3), local_10,param_2);
    puVar2 = (undefined4 *)param_1[5];
    *puVar2 = *puVar8;
    puVar2[1] = puVar8[1];
    puVar2[2] = puVar8[2];
    puVar2[3] = puVar8[3];
    return 0;
  default: ;
    if (((int)uVar1 < 0xc) ||
       ((uint)((*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) / 0x18) <= uVar1 - 0xc)) {
      EA_ArgScript_Sprintf((void *)((int)this + 0xb8),"Unknown arg type %d");
      return 4;
    }
    iVar5 = (uVar1 * 3 + -0x24) * 8;
    iVar11 = *(int *)((int)this + 0x58) + iVar5;
    if (((*(int *)(iVar11 + 0x14) == 0) ||
        (uVar9 = FUN_00840840((char *)param_2,*(undefined4 **)(iVar11 + 0x14),&param_2),
        (char)uVar9 == '\0')) &&
       ((*(int *)(*(int *)((int)this + 0x58) + 0x10 + iVar5) == 0 ||
        (uVar9 = EA_ArgScript_ParseEnum_039b80((char *)pbVar3,
                              *(undefined4 **)(*(int *)((int)this + 0x58) + iVar5 + 0x10),&param_2),
        (char)uVar9 == '\0')))) {
      EA_ArgScript_Sprintf((void *)((int)this + 0xb8),"Unknown enum \'%s\' of type %s");
      return 6;
    }
    *(byte **)param_1[5] = param_2;
    return 0;
  }
  puVar8 = (undefined4 *)(*pcVar7)((void *)(param_3), puVar10,param_2);
  puVar2 = (undefined4 *)param_1[5];
  *puVar2 = *puVar8;
  puVar2[1] = puVar8[1];
  puVar2[2] = puVar8[2];
  return 0;
}
#undef local_40
#undef local_38
#undef local_2c
#undef local_20
#undef local_10

// EA_ArgScript_cArgumentSpec_ParseOptionArgs @ 0x0083b580 (SporeApp(V2).c:658151) [ci_lift]
int EA_ArgScript_cArgumentSpec_ParseOptionArgs_ghidra(void *this, int *param_1, uint *param_2, uint param_3, int *param_4)
{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  
  puVar2 = param_2;
  uVar7 = 0;
  uVar6 = param_1[1] - *param_1 >> 5;
  bVar1 = false;
  if (*param_2 < param_3) {
    param_2 = (uint *)0x0;
    do {
      if ((uVar6 <= uVar7) ||
         ((**(char **)*puVar2 == '-' &&
          (iVar3 = isalpha((uint)(byte)(*(char **)*puVar2)[1]), iVar3 != 0)))) break;
      if ((uVar7 == uVar6 - 1) &&
         (puVar4 = (uint *)(*param_1 + (int)param_2), (*puVar4 & 0x8000) != 0)) {
        bVar1 = true;
        if (param_4 == (int *)0x0) {
          iVar3 = EA_ArgScript_cArgumentSpec_ParseVectorArgument(this,puVar4,*(byte **)*puVar2);
        }
        else {
          iVar3 = EA_ArgScript_cArgumentSpec_ParseVectorArgument_026570(this,puVar4,*(char **)*puVar2,param_4);
        }
      }
      else {
        if (param_4 == (int *)0x0) {
          iVar3 = EA_ArgScript_cArgumentSpec_ParseArgument(this,(uint *)(*param_1 + (int)param_2),*(byte **)*puVar2);
        }
        else {
          iVar3 = EA_ArgScript_cArgumentSpec_ParseArgument_026ab0(this,(uint *)(*param_1 + (int)param_2),*(byte **)*puVar2,param_4);
        }
        uVar7 = uVar7 + 1;
        param_2 = param_2 + 8;
      }
      if (iVar3 != 0) {
        return iVar3;
      }
      *puVar2 = *puVar2 + 4;
    } while (*puVar2 < param_3);
    if (bVar1) {
      return 0;
    }
  }
  if ((uVar6 <= uVar7) ||
     (pcVar5 = (char *)(uVar7 * 0x20 + 0x18 + *param_1),
     *(char *)(uVar7 * 0x20 + 0x18 + *param_1) == '\0')) {
    return 0;
  }
  do {
    if (*pcVar5 == '\0') break;
    uVar7 = uVar7 + 1;
    pcVar5 = pcVar5 + 0x20;
  } while (uVar7 < uVar6);
  EA_ArgScript_Sprintf((void *)((int)this + 0xb8),"Not enough arguments: expecting at least %d more");
  return 2;
}

// FUN_0083b6d0 @ 0x0083b6d0 (SporeApp(V2).c:658217) [ci_lift, code_label]
int FUN_0083b6d0_ghidra(void *this, uint *param_1, uint param_2, int *param_3)
{
  extern uint LAB_0083b718();
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *_Str1;
  uint uVar6;
  
  iVar2 = *(int *)*param_1;
  _Str1 = (char *)(iVar2 + 1);
  *param_1 = (uint)((int *)*param_1 + 1);
  if (*(char *)((int)this + 0x6c) != '\0') {
    iVar3 = _stricmp(_Str1,(char *)&_Str2_01401ac4);
    if (iVar3 != 0) {
      iVar3 = _stricmp(_Str1,(char *)&_Str2_0141b534);
      if (iVar3 != 0) goto LAB_0083b718;
    }
    return 1;
  }
LAB_0083b718: ;
  iVar5 = *(int *)((int)this + 0x48) - *(int *)((int)this + 0x44);
  iVar3 = iVar5 >> 0x1f;
  uVar6 = 0;
  if (iVar5 / 0x38 + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      iVar5 = _stricmp(*(char **)(*(int *)((int)this + 0x44) + iVar3),_Str1);
      if (iVar5 == 0) {
        iVar3 = *(int *)((int)this + 0x44) + uVar6 * 0x38;
        iVar5 = *(int *)(iVar3 + 0x34);
        if (-1 < iVar5) {
          *(uint *)((int)this + 0x70) = *(uint *)((int)this + 0x70) | 1 << ((byte)iVar5 & 0x1f);
        }
        iVar3 = EA_ArgScript_cArgumentSpec_ParseOptionArgs(this,(int *)(iVar3 + 0x20),param_1,param_2,param_3);
        if (iVar3 != 0) {
          FUN_00455d60((void *)((int)this + 0xb8),&DAT_0141b518,&DAT_0141b51d);
          pcVar4 = _Str1;
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          FUN_00455d60((void *)((int)this + 0xb8),_Str1,_Str1 + ((int)pcVar4 - (iVar2 + 2)));
        }
        return iVar3;
      }
      uVar6 = uVar6 + 1;
      iVar3 = iVar3 + 0x38;
    } while (uVar6 < (uint)((*(int *)((int)this + 0x48) - *(int *)((int)this + 0x44)) / 0x38));
  }
  EA_ArgScript_Sprintf((void *)((int)this + 0xb8),"Unknown option \'%s\'");
  return 5;
}

// FUN_0083b810 @ 0x0083b810 (SporeApp(V2).c:658275) [ci_lift]
int FUN_0083b810_ghidra(void *this, uint param_1, undefined4 *param_2, int *param_3)
{
  char *this_00;
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  
  this_00 = (char *)((int)this + 0xb8);
  FUN_00454cb0(this_00,"no error","");
  pcVar2 = (char *)*param_2;
  puVar1 = param_2 + param_1;
  uVar7 = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  param_2 = param_2 + 1;
  uVar4 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 5;
  if (param_2 < puVar1) {
    iVar6 = 0;
    param_1 = 1;
    do {
      puVar3 = param_2;
      if ((*(char *)*param_2 == '-') &&
         (iVar5 = isalpha((uint)(byte)((char *)*param_2)[1]), iVar5 != 0)) {
        iVar5 = FUN_0083b6d0(this,(uint *)&param_2,(uint)puVar1,param_3);
        if (iVar5 != 0) {
          if (iVar5 == 1) {
            FUN_00839f90(this,pcVar2,this_00,1);
          }
          return iVar5;
        }
      }
      else {
        if (uVar4 <= uVar7) {
          EA_ArgScript_Sprintf(this_00,"Too many default arguments (expecting at most %d)\n");
          return 3;
        }
        if ((param_1 == uVar4) &&
           (puVar8 = (uint *)(iVar6 + *(int *)((int)this + 0x30)),
           (*(uint *)(iVar6 + *(int *)((int)this + 0x30)) & 0x8000) != 0)) {
          if (param_3 == (int *)0x0) {
            iVar5 = EA_ArgScript_cArgumentSpec_ParseVectorArgument(this,puVar8,(byte *)*puVar3);
          }
          else {
            iVar5 = EA_ArgScript_cArgumentSpec_ParseVectorArgument_026570(this,puVar8,(char *)*puVar3,param_3);
          }
        }
        else {
          puVar8 = (uint *)(*(int *)((int)this + 0x30) + iVar6);
          if (param_3 == (int *)0x0) {
            iVar5 = EA_ArgScript_cArgumentSpec_ParseArgument(this,puVar8,(byte *)*puVar3);
          }
          else {
            iVar5 = EA_ArgScript_cArgumentSpec_ParseArgument_026ab0(this,puVar8,(byte *)*puVar3,param_3);
          }
          param_1 = param_1 + 1;
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 0x20;
        }
        if (iVar5 != 0) {
          return iVar5;
        }
        param_2 = puVar3 + 1;
      }
    } while (param_2 < puVar1);
  }
  if (((uVar7 < uVar4) &&
      (puVar8 = (uint *)(uVar7 * 0x20 + *(int *)((int)this + 0x30)), (char)puVar8[6] != '\0')) &&
     ((*puVar8 & 0x8000) == 0)) {
    FUN_006a4380(this_00,"Not enough arguments");
    return 2;
  }
  return 0;
}

// FUN_0083b9d0 @ 0x0083b9d0 (SporeApp(V2).c:658356) [ci_lift, frame]
void FUN_0083b9d0_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  puVar1 = param_1;
  FUN_00837f80(param_1,(int *)&local_14,&param_1);
  FUN_00837f60((int)puVar1);
  iVar2 = FUN_0083b810(this,local_14,param_1,param_2);
  if (iVar2 != 0) {
    EA_ArgScript_cError_cError(local_10,*(undefined4 *)((int)this + 0xb8));
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  return;
}
#undef local_14
#undef local_10

// FUN_0083bcd0 @ 0x0083bcd0 (SporeApp(V2).c:658499) [ci_lift, code_label, frame, regvars, stackref]
undefined4 FUN_0083bcd0_ghidra(void *param_1, char *param_2, char *param_3)
{
  GHIDRA_FRAME(0xf0);
  extern uint LAB_0083c057();
  extern uint LAB_0083c19e();
  extern uint LAB_012174f4();
  undefined4 stack0x00000010;
  uint uVar1;
  uint *puVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined3 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char **ppcVar12;
  char *pcVar13;
  int iVar14;
  int **ppiVar15;
  undefined1 *_Dst;
  int iVar16;
  int iVar17;
  char *pcVar18;
  bool bVar19;
#define local_ec GHIDRA_FVAR(int *, 0xec)
#define local_e8 GHIDRA_FVAR(undefined4 *, 0xe8)
#define local_e1 GHIDRA_FVAR(char, 0xe1)
#define local_e0 GHIDRA_FVAR(int *, 0xe0)
#define local_dc GHIDRA_FVAR(char *, 0xdc)
#define local_d8 GHIDRA_FVAR(char *, 0xd8)
#define local_d4 GHIDRA_FVAR(char *, 0xd4)
#define local_cc GHIDRA_FVAR(char *, 0xcc)
#define local_c8 GHIDRA_FVAR(char *, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined *, 0xc4)
#define local_bc GHIDRA_FVAR(int *, 0xbc)
#define local_b8 GHIDRA_FVAR(char *, 0xb8)
#define local_b4 GHIDRA_FVAR(char *, 0xb4)
#define local_b0 GHIDRA_FVAR(char *, 0xb0)
#define local_ac GHIDRA_FVAR(undefined *, 0xac)
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined1, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined1 *, 0x94)
#define local_90 GHIDRA_FVAR(undefined1 *, 0x90)
#define local_8c GHIDRA_FVAR(undefined *, 0x8c)
#define local_84 GHIDRA_FVAR(undefined *, 0x84)
#define local_80 GHIDRA_FVAR(undefined *, 0x80)
#define local_7c GHIDRA_FVAR(undefined *, 0x7c)
#define local_74 GHIDRA_FVAR(undefined *, 0x74)
#define local_70 GHIDRA_FVAR(undefined *, 0x70)
#define local_6c GHIDRA_FVAR(undefined *, 0x6c)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FARR(int, [2], 0x4c)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_3c GHIDRA_FARR(int, [2], 0x3c)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_2c GHIDRA_FARR(int, [2], 0x2c)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FARR(char *, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012174f4;
  local_c = ExceptionList;
  pcVar9 = param_2;
  do {
    pcVar18 = pcVar9;
    pcVar9 = pcVar18 + 1;
  } while (*pcVar18 != '\0');
  ExceptionList = &local_c;
  FUN_00454cb0((void *)((int)param_1 + 0x10),param_2,pcVar18);
  FUN_00454cb0((void *)((int)param_1 + 0x20),&_Source_013ec47c,&_Source_013ec47c);
  puVar4 = *(undefined4 **)((int)param_1 + 0x30);
  puVar5 = *(undefined4 **)((int)param_1 + 0x34);
  puVar7 = FUN_00838f20(puVar5,puVar5,puVar4);
  FUN_0076e430((uint)puVar7,*(uint *)((int)param_1 + 0x34));
  *(int *)((int)param_1 + 0x34) =
       *(int *)((int)param_1 + 0x34) + ((int)puVar5 - (int)puVar4 >> 5) * -0x20;
  FUN_0083ba40((undefined4 *)((int)param_1 + 0x44),*(undefined4 **)((int)param_1 + 0x44),
               *(undefined4 **)((int)param_1 + 0x48));
  puVar4 = *(undefined4 **)((int)param_1 + 0x58);
  puVar5 = *(undefined4 **)((int)param_1 + 0x5c);
  piVar8 = FUN_00838ff0(puVar5,puVar5,puVar4);
  FUN_0076e470(piVar8,*(int **)((int)param_1 + 0x5c));
  iVar16 = (int)((ulonglong)((longlong)((int)puVar5 - (int)puVar4) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)param_1 + 0x5c) =
       *(int *)((int)param_1 + 0x5c) + ((iVar16 >> 2) - (iVar16 >> 0x1f)) * 0x18;
  FUN_00454cb0((void *)((int)param_1 + 0xb8),"no error","");
  local_98 = 0;
  local_e8 = (undefined4 *)&stack0x00000010;
  do {
    if (param_3 == (char *)0x0) {
      ExceptionList = local_c;
      return local_98;
    }
    local_dc = (char *)0x0;
    local_d8 = (char *)0x0;
    local_d4 = (char *)0x0;
    pcVar9 = param_3;
    do {
      pcVar18 = pcVar9;
      pcVar9 = pcVar18 + 1;
    } while (*pcVar18 != '\0');
    uVar1 = ((int)pcVar18 - (int)param_3) + 1;
    if (uVar1 < 2) {
      pcVar9 = &_Src_01667bac;
      local_d4 = &DAT_01667bad;
    }
    else {
      pcVar9 = (char *)DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
      local_d4 = pcVar9 + uVar1;
    }
    local_dc = pcVar9;
    local_d8 = pcVar9;
    memcpy(pcVar9,param_3,(int)pcVar18 - (int)param_3);
    local_d8 = pcVar18 + ((int)pcVar9 - (int)param_3);
    *local_d8 = '\0';
    local_cc = &_Src_01667bac;
    local_c8 = &_Src_01667bac;
    local_c4 = &DAT_01667bad;
    GHIDRA_PART(uint3, local_4, 1) = 0;
    uVar6 = GHIDRA_PART(uint3, local_4, 1);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    GHIDRA_PART(uint3, local_4, 1) = 0;
    if (local_dc == local_d8) {
LAB_0083c057: ;
      GHIDRA_PART(uint3, local_4, 1) = uVar6;
      ppcVar12 = (char **)FUN_00839090(local_3c,&local_dc," \t\n");
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
      pcVar9 = &_Src_01667bac;
      pcVar18 = &_Src_01667bac;
      if (ppcVar12 != &local_cc) {
        FUN_00454cb0(&local_cc,*ppcVar12,ppcVar12[1]);
        pcVar9 = local_cc;
        pcVar18 = local_c8;
      }
      if ((1 < local_34 - local_3c[0]) && (local_3c[0] != 0)) {
        FUN_00f47380(local_3c[0]);
      }
      local_84 = &_Src_01667bac;
      local_80 = &_Src_01667bac;
      local_7c = &DAT_01667bad;
      local_74 = &_Src_01667bac;
      local_70 = &_Src_01667bac;
      local_6c = &DAT_01667bad;
      local_64 = 0;
      local_60 = 0;
      local_5c = 0;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
      if ((pcVar9 == pcVar18) || (*pcVar9 != '-')) {
LAB_0083c19e: ;
        local_ec = (int *)((int)param_1 + 0x30);
        local_e1 = '\0';
      }
      else {
        iVar16 = isalpha((uint)(byte)pcVar9[1]);
        if (iVar16 == 0) goto LAB_0083c19e;
        local_e1 = '\x01';
        if (pcVar18[-1] == '^') {
          pcVar10 = pcVar18 + (-1 - (int)pcVar9);
          local_ec = (int *)(pcVar18 + (-(int)pcVar9 - (int)pcVar10));
          local_e0 = (int *)0x1;
          ppiVar15 = &local_ec;
          if ((int *)(pcVar18 + (-(int)pcVar9 - (int)pcVar10)) != (int *)0x0) {
            ppiVar15 = &local_e0;
          }
          pcVar13 = pcVar9 + (int)((int)*ppiVar15 + (int)pcVar10);
          pcVar10 = pcVar9 + (int)pcVar10;
          if (pcVar10 != pcVar13) {
            memmove(pcVar10,pcVar13,((int)pcVar18 - (int)pcVar13) + 1);
            pcVar18 = pcVar10 + ((int)pcVar18 - (int)pcVar13);
            local_c8 = pcVar18;
          }
          local_50 = *local_e8;
          local_e8 = local_e8 + 1;
        }
        else {
          local_50 = 0xffffffff;
        }
        local_e0 = (int *)(pcVar18 + (-1 - (int)pcVar9));
        local_ec = (int *)0xffffffff;
        ppiVar15 = &local_e0;
        if ((int *)(pcVar18 + (-1 - (int)pcVar9)) == (int *)0xffffffff) {
          ppiVar15 = &local_ec;
        }
        FUN_00454cb0(&local_84,pcVar9 + 1,pcVar9 + (int)*ppiVar15 + 1);
        ppcVar12 = (char **)FUN_00839090(local_4c,&local_dc," \t\n");
        GHIDRA_PART(uchar, local_4, 0) = 6;
        if (ppcVar12 != &local_cc) {
          FUN_00454cb0(&local_cc,*ppcVar12,ppcVar12[1]);
          pcVar9 = local_cc;
          pcVar18 = local_c8;
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
        if ((1 < local_44 - local_4c[0]) && (local_4c[0] != 0)) {
          FUN_00f47380(local_4c[0]);
        }
        local_ec = &local_64;
      }
      iVar17 = 0;
      iVar16 = 0;
      if (pcVar9 != pcVar18) {
        do {
          iVar14 = _stricmp(pcVar9,(char *)&_Str2_0141b2a8);
          if (iVar14 == 0) {
            if (local_dc != local_d8) {
              FUN_00429480((int *)&local_84);
              iVar17 = (int)local_c4 - (int)pcVar9;
              iVar16 = iVar17 + -1;
              bVar19 = iVar17 == 1;
LAB_0083c6a8: ;
              if ((!bVar19 && SBORROW4(iVar17,1) == iVar16 < 0) && (pcVar9 != (char *)0x0)) {
                FUN_00f47380((int)pcVar9);
              }
              if ((1 < (int)local_d4 - (int)local_dc) && (local_dc != (char *)0x0)) {
                FUN_00f47380((int)local_dc);
              }
              ExceptionList = local_c;
              return 2;
            }
            if (*local_ec == local_ec[1]) {
              FUN_00429480((int *)&local_84);
              iVar17 = (int)local_c4 - (int)pcVar9;
              iVar16 = iVar17 + -1;
              bVar19 = iVar16 == 0;
              goto LAB_0083c6a8;
            }
            puVar2 = (uint *)(local_ec[1] + -0x20);
            *puVar2 = *puVar2 | 0xc000;
            ppcVar12 = (char **)FUN_00839090(local_1c,&local_dc," \t\n");
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),7);
            if (ppcVar12 != &local_cc) {
              FUN_00454cb0(&local_cc,*ppcVar12,ppcVar12[1]);
              pcVar9 = local_cc;
              pcVar18 = local_c8;
            }
            iVar14 = local_14 - (int)local_1c[0];
            pcVar10 = local_1c[0];
          }
          else {
            local_b4 = &_Src_01667bac;
            local_b0 = &_Src_01667bac;
            local_ac = &DAT_01667bad;
            GHIDRA_PART(uchar, local_4, 0) = 8;
            if (*pcVar9 == '[') {
              iVar17 = iVar17 + 1;
              local_e0 = (int *)(pcVar18 + -(int)pcVar9);
              local_bc = (int *)&DAT_00000001;
              ppiVar15 = &local_e0;
              if ((int *)(pcVar18 + -(int)pcVar9) != (int *)0x0) {
                ppiVar15 = &local_bc;
              }
              pcVar10 = pcVar9 + (int)*ppiVar15;
              if (pcVar9 != pcVar10) {
                memmove(pcVar9,pcVar10,((int)pcVar18 - (int)pcVar10) + 1);
                pcVar18 = pcVar9 + ((int)pcVar18 - (int)pcVar10);
                local_c8 = pcVar18;
              }
            }
            local_a0 = iVar17 == iVar16;
            if (pcVar9 != pcVar18) {
              do {
                if (pcVar18[-1] != ']') break;
                pcVar10 = pcVar18 + (-1 - (int)pcVar9);
                iVar17 = iVar17 + -1;
                local_bc = (int *)(pcVar18 + (-(int)pcVar9 - (int)pcVar10));
                local_e0 = (int *)&DAT_00000001;
                ppiVar15 = &local_bc;
                if ((int *)(pcVar18 + (-(int)pcVar9 - (int)pcVar10)) != (int *)0x0) {
                  ppiVar15 = &local_e0;
                }
                pcVar13 = pcVar9 + (int)((int)*ppiVar15 + (int)pcVar10);
                pcVar10 = pcVar9 + (int)pcVar10;
                if (pcVar10 != pcVar13) {
                  memmove(pcVar10,pcVar13,((int)pcVar18 - (int)pcVar13) + 1);
                  pcVar18 = pcVar10 + ((int)pcVar18 - (int)pcVar13);
                }
              } while (pcVar9 != pcVar18);
              local_c8 = pcVar18;
            }
            puVar4 = local_e8;
            local_e8 = local_e8 + 1;
            local_a4 = (int *)*puVar4;
            if (pcVar18[-1] == '^') {
              pcVar10 = pcVar18 + (-1 - (int)pcVar9);
              local_bc = (int *)(pcVar18 + (-(int)pcVar9 - (int)pcVar10));
              local_e0 = (int *)&DAT_00000001;
              ppiVar15 = &local_bc;
              if ((int *)(pcVar18 + (-(int)pcVar9 - (int)pcVar10)) != (int *)0x0) {
                ppiVar15 = &local_e0;
              }
              pcVar13 = pcVar9 + (int)((int)*ppiVar15 + (int)pcVar10);
              pcVar10 = pcVar9 + (int)pcVar10;
              if (pcVar10 != pcVar13) {
                memmove(pcVar10,pcVar13,((int)pcVar18 - (int)pcVar13) + 1);
                pcVar18 = pcVar10 + ((int)pcVar18 - (int)pcVar13);
                local_c8 = pcVar18;
              }
              local_9c = *local_e8;
              local_e8 = local_e8 + 1;
            }
            else {
              local_9c = 0xffffffff;
            }
            FUN_00839540(param_1,(char *)&local_cc,(uint *)&local_b8,(char *)&local_b4);
            if (local_b8 == (char *)0x0) {
              local_98 = 3;
            }
            piVar8 = (int *)local_ec[1];
            if (piVar8 < (int *)local_ec[2]) {
              local_ec[1] = (int)(piVar8 + 8);
              GHIDRA_PART(uchar, local_4, 0) = 9;
              local_e0 = piVar8;
              local_bc = piVar8;
              if (piVar8 != (int *)0x0) {
                FUN_00838ab0(piVar8,&local_b8);
              }
              GHIDRA_PART(uchar, local_4, 0) = 8;
            }
            else {
              FUN_0083a3c0(local_ec,piVar8,&local_b8);
            }
            ppcVar12 = (char **)FUN_00839090(local_2c,&local_dc," \t\n");
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),10);
            if (ppcVar12 != &local_cc) {
              FUN_00454cb0(&local_cc,*ppcVar12,ppcVar12[1]);
              pcVar9 = local_cc;
              pcVar18 = local_c8;
            }
            if ((1 < local_24 - local_2c[0]) && (local_2c[0] != 0)) {
              FUN_00f47380(local_2c[0]);
            }
            iVar14 = (int)local_ac - (int)local_b4;
            pcVar10 = local_b4;
            iVar16 = iVar17;
          }
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
          if ((1 < iVar14) && (pcVar10 != (char *)0x0)) {
            FUN_00f47380((int)pcVar10);
          }
        } while (pcVar9 != pcVar18);
        if (iVar17 != 0) {
          FUN_00429480((int *)&local_84);
          if ((1 < (int)local_c4 - (int)pcVar9) && (pcVar9 != (char *)0x0)) {
            FUN_00f47380((int)pcVar9);
          }
          if ((int)local_d4 - (int)local_dc < 2) {
            ExceptionList = local_c;
            return 1;
          }
          if (local_dc == (char *)0x0) {
            ExceptionList = local_c;
            return 1;
          }
          FUN_00f47380((int)local_dc);
          ExceptionList = local_c;
          return 1;
        }
      }
      pcVar18 = (char *)*local_e8;
      local_e8 = local_e8 + 1;
      pcVar10 = pcVar18;
      do {
        pcVar13 = pcVar10;
        pcVar10 = pcVar13 + 1;
      } while (*pcVar13 != '\0');
      local_ec = (int *)(pcVar13 + -(int)pcVar18);
      if ((char *)((int)local_ec + 1) < (char *)0x2) {
        _Dst = &_Src_01667bac;
        local_8c = &DAT_01667bad;
      }
      else {
        _Dst = (undefined1 *)DoAllocateBuckets_e68c90((uint)((int)local_ec + 1),"ArgScript",0);
        local_8c = _Dst + (int)((int)local_ec + 1);
      }
      local_94 = _Dst;
      memcpy(_Dst,pcVar18,(size_t)local_ec);
      local_90 = _Dst + ((int)pcVar13 - (int)pcVar18);
      *local_90 = 0;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xb);
      if (local_e1 == '\0') {
        FUN_00455d60((void *)((int)param_1 + 0x20),_Dst,local_90);
      }
      else {
        FUN_00454cb0(&local_74,_Dst,local_90);
        FUN_0083bc50((void *)((int)param_1 + 0x44),(int *)&local_84);
      }
      if ((1 < (int)local_8c - (int)_Dst) && (_Dst != (undefined1 *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
      FUN_00429480((int *)&local_84);
      iVar16 = (int)local_c4 - (int)pcVar9;
joined_r0x0083c642: ;
      if ((1 < iVar16) && (pcVar9 != (char *)0x0)) {
        FUN_00f47380((int)pcVar9);
      }
      iVar16 = (int)local_d4 - (int)local_dc;
    }
    else {
      if (*local_dc != ':') {
        if (*local_dc != '*') goto LAB_0083c057;
        local_ec = (int *)*local_e8;
        local_e8 = local_e8 + 1;
        pcVar9 = local_dc + 1;
        pcVar18 = local_dc + 2;
        pcVar10 = pcVar9;
        do {
          cVar3 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar3 != '\0');
        pcVar13 = pcVar10 + -(int)pcVar18;
        if (pcVar13 + 1 < (char *)0x2) {
          pcVar11 = &_Src_01667bac;
          local_b0 = &DAT_01667bad;
          GHIDRA_PART(uint3, local_4, 1) = uVar6;
        }
        else {
          GHIDRA_PART(uint3, local_4, 1) = uVar6;
          pcVar11 = (char *)DoAllocateBuckets_e68c90((uint)(pcVar13 + 1),"ArgScript",0);
          local_b0 = pcVar11 + (int)(pcVar13 + 1);
        }
        local_b8 = pcVar11;
        memcpy(pcVar11,pcVar9,(size_t)pcVar13);
        local_b4 = pcVar11 + (int)(pcVar10 + -(int)pcVar18);
        *local_b4 = '\0';
        local_a8 = (int *)0x0;
        local_a4 = local_ec;
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
        FUN_0083a830((void *)((int)param_1 + 0x58),(int *)&local_b8);
        iVar16 = (int)local_b0 - (int)local_b8;
        pcVar9 = local_b8;
        goto joined_r0x0083c642;
      }
      pcVar9 = local_dc + 1;
      local_ec = (int *)*local_e8;
      pcVar18 = local_dc + 2;
      pcVar10 = pcVar9;
      do {
        cVar3 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar3 != '\0');
      pcVar13 = pcVar10 + -(int)pcVar18;
      if (pcVar13 + 1 < (char *)0x2) {
        pcVar11 = &_Src_01667bac;
        local_b0 = &DAT_01667bad;
        local_e8 = local_e8 + 1;
      }
      else {
        local_e8 = local_e8 + 1;
        pcVar11 = (char *)DoAllocateBuckets_e68c90((uint)(pcVar13 + 1),"ArgScript",0);
        local_b0 = pcVar11 + (int)(pcVar13 + 1);
      }
      local_b8 = pcVar11;
      memcpy(pcVar11,pcVar9,(size_t)pcVar13);
      local_b4 = pcVar11 + (int)(pcVar10 + -(int)pcVar18);
      *local_b4 = '\0';
      local_a8 = local_ec;
      local_a4 = (int *)0x0;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
      FUN_0083a830((void *)((int)param_1 + 0x58),(int *)&local_b8);
      if ((1 < (int)local_b0 - (int)local_b8) && (local_b8 != (char *)0x0)) {
        FUN_00f47380((int)local_b8);
      }
      iVar16 = (int)local_d4 - (int)local_dc;
    }
    local_4 = 0xffffffff;
    if ((1 < iVar16) && (local_dc != (char *)0x0)) {
      FUN_00f47380((int)local_dc);
    }
    param_3 = (char *)*local_e8;
    local_e8 = local_e8 + 1;
  } while( true );
}
#undef local_ec
#undef local_e8
#undef local_e1
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_84
#undef local_80
#undef local_7c
#undef local_74
#undef local_70
#undef local_6c
#undef local_64
#undef local_60
#undef local_5c
#undef local_50
#undef local_4c
#undef local_44
#undef local_3c
#undef local_34
#undef local_2c
#undef local_24
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4
