/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a46c20 @ 0x00a46c20 (SporeApp(V2).c:1010454)
undefined4 * FUN_00a46c20(void)
{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = getbytes(8,"EAPd/t_binbuf");
  *puVar1 = 0;
  pvVar2 = getbytes(0,"EAPd/t_binbuf_atoms");
  puVar1[1] = pvVar2;
  return puVar1;
}

// FUN_00a46c50 @ 0x00a46c50 (SporeApp(V2).c:1010469) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00a46c50_ghidra(int param_1)
{
  FUN_00a49650(*(undefined4 *)(param_1 + 4));
  return (undefined4)FUN_00a49650(param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a46c80 @ 0x00a46c80 (SporeApp(V2).c:1010479) [ci_lift, unknown_ret]
undefined4 FUN_00a46c80_ghidra(int *param_1)
{
  void *pvVar1;
  
  pvVar1 = EA_Audio_Eapd_resizebytes((void *)param_1[1],*param_1 * 0xc,0,"EAPd/t_binbuf_atoms");
  param_1[1] = (int)pvVar1;
  *param_1 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a46cb0 @ 0x00a46cb0 (SporeApp(V2).c:1010492) [ci_lift, code_label, frame]
void FUN_00a46cb0_ghidra(int *param_1, char *param_2, int param_3)
{
  GHIDRA_FRAME(0x418);
  extern uint LAB_00a46e8b();
  extern uint LAB_00a46eab();
  extern uint LAB_00a46ebc();
  extern uint LAB_00a47046();
  char *pcVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  char *pcVar6;
  uint *puVar7;
  void *pvVar8;
  char *pcVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  double dVar13;
#define local_418 GHIDRA_FVAR(undefined4 *, 0x418)
#define local_414 GHIDRA_FVAR(int, 0x414)
#define local_410 GHIDRA_FVAR(int, 0x410)
#define local_408 GHIDRA_FVAR(char *, 0x408)
#define local_3fc GHIDRA_FARR(uint, [2], 0x3fc)
#define local_3f4 GHIDRA_FARR(uint, [2], 0x3f4)
#define local_3ec GHIDRA_FVAR(char, 0x3ec)
#define local_3eb GHIDRA_FVAR(char, 0x3eb)
#define local_3ea GHIDRA_FVAR(char, 0x3ea)
#define local_3e9 GHIDRA_FARR(char, [997], 0x3e9)
#define local_4 GHIDRA_FARR(char, [4], 0x4)
  
  pcVar6 = param_2 + param_3;
  local_414 = 0x10;
  local_410 = 0;
  FUN_00a49650(param_1[1]);
  local_418 = getbytes(0xc0,"EAPd/t_binbuf_atoms");
  param_1[1] = (int)local_418;
  *param_1 = 0;
  while (param_2 != pcVar6) {
    while ((((cVar2 = *param_2, cVar2 == ' ' || (cVar2 == '\n')) || (cVar2 == '\r')) ||
           (cVar2 == '\t'))) {
      param_2 = param_2 + 1;
      if (param_2 == pcVar6) goto LAB_00a47046;
    }
    if (param_2 == pcVar6) break;
    cVar2 = *param_2;
    if (cVar2 == ';') {
      *local_418 = 3;
      local_418[1] = 0;
      param_2 = param_2 + 1;
    }
    else if (cVar2 == ',') {
      *local_418 = 4;
      local_418[1] = 0;
      param_2 = param_2 + 1;
    }
    else {
      iVar10 = 0;
      local_408 = &local_3ec;
      do {
        cVar3 = *param_2;
        *local_408 = cVar3;
        param_2 = param_2 + 1;
        if (-1 < iVar10) {
          bVar11 = 9 < (byte)(cVar3 - 0x30U);
          bVar12 = cVar3 == '.';
          if ((cVar3 == '-') || (cVar3 == '+')) {
            bVar5 = true;
          }
          else {
            bVar5 = false;
          }
          if ((cVar3 == 'e') || (cVar3 == 'E')) {
            bVar4 = true;
          }
          else {
            bVar4 = false;
          }
          if (iVar10 == 0) {
            if (cVar3 == '-') {
              iVar10 = 1;
            }
            else if (bVar11) {
              iVar10 = (uint)bVar12 * 4 + -1;
            }
            else {
              iVar10 = 2;
            }
          }
          else if (iVar10 == 1) {
            if (bVar11) {
              iVar10 = (uint)bVar12 * 4 + -1;
            }
            else {
              iVar10 = 2;
            }
          }
          else if (iVar10 == 2) {
            if (bVar12) {
              iVar10 = 4;
            }
            else {
LAB_00a46e8b: ;
              if (bVar4) {
                iVar10 = 6;
              }
              else {
LAB_00a46ebc: ;
                if (bVar11) {
                  iVar10 = -1;
                }
              }
            }
          }
          else if (iVar10 == 3) {
            iVar10 = (-(uint)!bVar11 & 6) - 1;
          }
          else if (iVar10 == 4) {
            if (bVar11) {
              iVar10 = (-(uint)bVar4 & 7) - 1;
            }
            else {
              iVar10 = 5;
            }
          }
          else {
            if (iVar10 == 5) goto LAB_00a46e8b;
            if (iVar10 == 6) {
              if (bVar5) {
                iVar10 = 7;
              }
              else {
LAB_00a46eab: ;
                iVar10 = (-(uint)!bVar11 & 9) - 1;
              }
            }
            else {
              if (iVar10 == 7) goto LAB_00a46eab;
              if (iVar10 == 8) goto LAB_00a46ebc;
            }
          }
        }
        if (cVar3 != '\\') {
          local_408 = local_408 + 1;
        }
      } while (((param_2 != pcVar6) && (local_408 != local_4)) &&
              ((cVar3 == '\\' ||
               (((((cVar3 = *param_2, cVar3 != ' ' && (cVar3 != '\n')) && (cVar3 != '\r')) &&
                 ((cVar3 != '\t' && (cVar3 != ',')))) && (cVar3 != ';'))))));
      *local_408 = '\0';
      if (((local_3ec == '$') && ((byte)(local_3eb - 0x30U) < 10)) && (cVar2 != '\\')) {
        pcVar9 = &local_3ea;
        cVar2 = local_3ea;
        while (cVar2 != '\0') {
          if ((cVar2 < '0') || ('9' < cVar2)) {
            *local_418 = 8;
            puVar7 = gensym(local_3fc,&local_3eb);
            local_418[1] = *puVar7;
            local_418[2] = puVar7[1];
            goto LAB_00a46fed;
          }
          pcVar1 = pcVar9 + 1;
          pcVar9 = pcVar9 + 1;
          cVar2 = *pcVar1;
        }
        *local_418 = 7;
        iVar10 = atoi(&local_3eb);
        local_418[1] = iVar10;
      }
      else if ((((iVar10 == 2) || (iVar10 == 4)) || (iVar10 == 5)) || (iVar10 == 8)) {
        *local_418 = 1;
        dVar13 = atof(&local_3ec);
        local_418[1] = (float)dVar13;
      }
      else {
        *local_418 = 2;
        puVar7 = gensym(local_3f4,&local_3ec);
        local_418[1] = *puVar7;
        local_418[2] = puVar7[1];
      }
    }
LAB_00a46fed: ;
    local_418 = local_418 + 3;
    local_410 = local_410 + 1;
    if (local_410 == local_414) {
      pvVar8 = EA_Audio_Eapd_resizebytes((void *)param_1[1],local_414 * 0xc,local_414 * 0x18,
                            "EAPd/t_binbuf_atoms");
      param_1[1] = (int)pvVar8;
      local_414 = local_414 * 2;
      local_418 = (undefined4 *)((int)pvVar8 + local_410 * 0xc);
    }
    if (param_2 == pcVar6) break;
  }
LAB_00a47046: ;
  pvVar8 = EA_Audio_Eapd_resizebytes((void *)param_1[1],local_414 * 0xc,local_410 * 0xc,"EAPd/t_binbuf_atoms");
  *param_1 = local_410;
  param_1[1] = (int)pvVar8;
  return;
}
#undef local_418
#undef local_414
#undef local_410
#undef local_408
#undef local_3fc
#undef local_3f4
#undef local_3ec
#undef local_3eb
#undef local_3ea
#undef local_3e9
#undef local_4

// EA_Audio_Eapd_binbuf_gettext @ 0x00a47080 (SporeApp(V2).c:1010691) [ci_lift, frame]
void EA_Audio_Eapd_binbuf_gettext_ghidra(int *param_1, undefined4 *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x3e8);
  char cVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  char *pcVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
#define local_3e8 GHIDRA_FARR(char, [1000], 0x3e8)
  
  pvVar3 = getbytes(0,"EAPd/char");
  piVar7 = (int *)param_1[1];
  iVar4 = *param_1;
  pcVar8 = (char *)0x0;
  if (iVar4 != 0) {
    do {
      iVar4 = iVar4 + -1;
      pcVar9 = pcVar8;
      if ((((*piVar7 == 3) || (*piVar7 == 4)) && (pcVar8 != (char *)0x0)) &&
         ((pcVar8 + -1)[(int)pvVar3] == ' ')) {
        pcVar9 = pcVar8 + -1;
      }
      atom_string(piVar7,local_3e8,1000);
      pcVar8 = local_3e8;
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      pcVar8 = pcVar8 + (int)(pcVar9 + (1 - (int)(local_3e8 + 1)));
      pvVar5 = EA_Audio_Eapd_resizebytes(pvVar3,(uint)pcVar9,(uint)pcVar8,"EAPd/char");
      if (pvVar5 == (void *)0x0) break;
      pcVar6 = local_3e8;
      iVar2 = (int)pcVar9 - (int)pcVar6;
      do {
        cVar1 = *pcVar6;
        pcVar6[(int)pvVar5 + iVar2] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      *(byte *)((int)pvVar5 + (int)(pcVar8 + -1)) = ((*piVar7 != 3) - 1U & 0xea) + 0x20;
      piVar7 = piVar7 + 3;
      pvVar3 = pvVar5;
      pcVar9 = pcVar8;
    } while (iVar4 != 0);
    pcVar8 = pcVar9;
    if (((pcVar8 != (char *)0x0) && ((pcVar8 + -1)[(int)pvVar3] == ' ')) &&
       (pvVar5 = EA_Audio_Eapd_resizebytes(pvVar3,(uint)pcVar8,(uint)(pcVar8 + -1),"EAPd/char"),
       pvVar5 != (void *)0x0)) {
      pcVar8 = pcVar8 + -1;
      pvVar3 = pvVar5;
    }
  }
  *param_2 = pvVar3;
  *param_3 = (uint)pcVar8;
  return;
}
#undef local_3e8

// FUN_00a471a0 @ 0x00a471a0 (SporeApp(V2).c:1010753) [ci_lift, unknown_ret]
undefined4 FUN_00a471a0_ghidra(int *param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  iVar1 = *param_1 + param_2;
  pvVar2 = EA_Audio_Eapd_resizebytes((void *)param_1[1],*param_1 * 0xc,iVar1 * 0xc,"EAPd/t_binbuf_atoms");
  if (pvVar2 != (void *)0x0) {
    param_1[1] = (int)pvVar2;
    puVar3 = (undefined4 *)((int)pvVar2 + *param_1 * 0xc);
    for (; param_2 != 0; param_2 = param_2 + -1) {
      *puVar3 = *param_3;
      puVar3[1] = param_3[1];
      puVar3[2] = param_3[2];
      param_3 = param_3 + 3;
      puVar3 = puVar3 + 3;
    }
    *param_1 = iVar1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a47220 @ 0x00a47220 (SporeApp(V2).c:1010779) [ci_lift, frame, regvars, stackref]
void FUN_00a47220_ghidra(int *param_1, undefined1 *param_2)
{
  GHIDRA_FRAME(0x4b0);
  undefined4 stack0xfffffb44;
  int **ppiVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int **ppiVar7;
  undefined1 *puVar8;
  undefined1 **ppuVar9;
  int iVar10;
#define local_4b0 GHIDRA_FARR(undefined4, [300], 0x4b0)
  
  iVar10 = 0;
  ppiVar7 = &param_1;
  ppuVar9 = &param_2;
  puVar8 = param_2;
  puVar5 = (undefined4 *)&stack0xfffffb44;
  do {
    puVar6 = puVar5 + 3;
    uVar2 = *puVar8;
    puVar8 = puVar8 + 1;
    switch(uVar2) {
    case 0x2c: ;
      *puVar6 = 4;
      goto LAB_00a472be;
    default: ;
      goto switchD_00a47263_caseD_2d;
    case 0x3b: ;
      *puVar6 = 3;
LAB_00a472be: ;
      puVar5[4] = 0;
      break;
    case 0x66: ;
      ppiVar1 = ppiVar7 + 2;
      ppuVar9 = ppuVar9 + 2;
      ppiVar7 = ppiVar7 + 2;
      puVar5[4] = (float)*(double *)ppiVar1;
      *puVar6 = 1;
      break;
    case 0x69: ;
      puVar3 = ppuVar9[1];
      ppuVar9 = ppuVar9 + 1;
      *puVar6 = 1;
      ppiVar7 = ppiVar7 + 1;
      puVar5[4] = (float)(int)puVar3;
      break;
    case 0x73: ;
      ppuVar9 = ppuVar9 + 2;
      puVar5[4] = ppiVar7[2];
      piVar4 = ppiVar7[3];
      *puVar6 = 2;
      puVar5[5] = piVar4;
      ppiVar7 = ppiVar7 + 2;
    }
    iVar10 = iVar10 + 1;
    puVar5 = puVar6;
  } while (iVar10 < 100);
switchD_00a47263_caseD_2d: ;
  FUN_00a471a0(param_1,iVar10,local_4b0);
  return;
}
#undef local_4b0

// FUN_00a47350 @ 0x00a47350 (SporeApp(V2).c:1010846) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00a47350_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x420);
  extern uint LAB_00a47467();
  extern uint LAB_00a474a2();
  byte bVar1;
  int *piVar2;
  void *pvVar3;
  uint *puVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  char *pcVar12;
#define local_41c GHIDRA_FVAR(int, 0x41c)
#define local_418 GHIDRA_FARR(uint, [2], 0x418)
#define local_410 GHIDRA_FARR(uint, [2], 0x410)
#define local_408 GHIDRA_FARR(uint, [2], 0x408)
#define local_400 GHIDRA_FARR(uint, [2], 0x400)
#define local_3f8 GHIDRA_FARR(uint, [2], 0x3f8)
#define local_3f0 GHIDRA_FARR(uint, [2], 0x3f0)
#define local_3e8 GHIDRA_FARR(char, [1000], 0x3e8)
  
  piVar2 = getbytes(8,"EAPd/t_binbuf");
  *piVar2 = 0;
  pvVar3 = getbytes(0,"EAPd/t_binbuf_atoms");
  piVar2[1] = (int)pvVar3;
  FUN_00a471a0(piVar2,*param_2,(undefined4 *)param_2[1]);
  puVar10 = (undefined4 *)piVar2[1];
  local_41c = 0;
  if (0 < *piVar2) {
    puVar9 = puVar10 + 1;
    do {
      switch(*puVar10) {
      case 2: ;
        pbVar7 = (byte *)puVar9[1];
        pbVar8 = &_SubStr_013fb1c0;
        pbVar5 = pbVar7;
        do {
          bVar1 = *pbVar5;
          bVar11 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_00a47467: ;
            iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00a4746c;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar11 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_00a47467;
          pbVar5 = pbVar5 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        iVar6 = 0;
LAB_00a4746c: ;
        if (iVar6 == 0) {
          pcVar12 = ";";
          puVar4 = local_408;
          goto LAB_00a474b4;
        }
        pbVar5 = &DAT_01436588;
        do {
          bVar1 = *pbVar7;
          bVar11 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_00a474a2: ;
            iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00a474a7;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar11 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_00a474a2;
          pbVar7 = pbVar7 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        iVar6 = 0;
LAB_00a474a7: ;
        if (iVar6 == 0) {
          puVar4 = local_3f8;
          goto LAB_00a474af;
        }
        goto switchD_00a473be_caseD_5;
      case 3: ;
        pcVar12 = ";";
        puVar4 = local_400;
        goto LAB_00a474b4;
      case 4: ;
        puVar4 = local_3f0;
LAB_00a474af: ;
        pcVar12 = ",";
LAB_00a474b4: ;
        *puVar10 = 2;
        puVar4 = gensym(puVar4,pcVar12);
        break;
      default: ;
        goto switchD_00a473be_caseD_5;
      case 7: ;
        sprintf(local_3e8,(char *)&_Format_01454374,*puVar9);
        *puVar10 = 2;
        puVar4 = gensym(local_418,local_3e8);
        break;
      case 8: ;
        sprintf(local_3e8,(char *)&_Format_01454370,puVar9[1]);
        *puVar10 = 2;
        puVar4 = gensym(local_410,local_3e8);
      }
      *puVar9 = *puVar4;
      puVar9[1] = puVar4[1];
switchD_00a473be_caseD_5: ;
      local_41c = local_41c + 1;
      puVar10 = puVar10 + 3;
      puVar9 = puVar9 + 3;
    } while (local_41c < *piVar2);
  }
  FUN_00a471a0(param_1,*piVar2,(undefined4 *)piVar2[1]);
  FUN_00a49650(piVar2[1]);
  return (undefined4)FUN_00a49650(piVar2);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_41c
#undef local_418
#undef local_410
#undef local_408
#undef local_400
#undef local_3f8
#undef local_3f0
#undef local_3e8

// FUN_00a47540 @ 0x00a47540 (SporeApp(V2).c:1010970) [frame]
void FUN_00a47540(int *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_c = 3;
  local_8 = 0;
  FUN_00a471a0(param_1,1,&local_c);
  return;
}
#undef local_c
#undef local_8

// FUN_00a47570 @ 0x00a47570 (SporeApp(V2).c:1010984) [ci_lift, code_label, frame]
void FUN_00a47570_ghidra(int *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a47610();
  extern uint LAB_00a47656();
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  void *pvVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint *puVar8;
  byte *pbVar9;
  uint *puVar10;
  int *piVar11;
  bool bVar12;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  uVar5 = param_2;
  iVar1 = *param_1 + param_2;
  pvVar4 = EA_Audio_Eapd_resizebytes((void *)param_1[1],*param_1 * 0xc,iVar1 * 0xc,"EAPd/t_binbuf_atoms");
  if (pvVar4 != (void *)0x0) {
    param_1[1] = (int)pvVar4;
    piVar11 = (int *)((int)pvVar4 + *param_1 * 0xc);
    if (uVar5 != 0) {
      puVar10 = (uint *)(piVar11 + 1);
      do {
        uVar5 = uVar5 - 1;
        if (*param_3 == 2) {
          pbVar2 = (byte *)param_3[2];
          pbVar9 = &_SubStr_013fb1c0;
          pbVar6 = pbVar2;
          do {
            bVar3 = *pbVar6;
            bVar12 = bVar3 < *pbVar9;
            if (bVar3 != *pbVar9) {
LAB_00a47610: ;
              iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_00a47615;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar6[1];
            bVar12 = bVar3 < pbVar9[1];
            if (bVar3 != pbVar9[1]) goto LAB_00a47610;
            pbVar6 = pbVar6 + 2;
            pbVar9 = pbVar9 + 2;
          } while (bVar3 != 0);
          iVar7 = 0;
LAB_00a47615: ;
          if (iVar7 == 0) {
            *puVar10 = 0;
            *piVar11 = 3;
          }
          else {
            pbVar9 = &DAT_01436588;
            pbVar6 = pbVar2;
            do {
              bVar3 = *pbVar6;
              bVar12 = bVar3 < *pbVar9;
              if (bVar3 != *pbVar9) {
LAB_00a47656: ;
                iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                goto LAB_00a4765b;
              }
              if (bVar3 == 0) break;
              bVar3 = pbVar6[1];
              bVar12 = bVar3 < pbVar9[1];
              if (bVar3 != pbVar9[1]) goto LAB_00a47656;
              pbVar6 = pbVar6 + 2;
              pbVar9 = pbVar9 + 2;
            } while (bVar3 != 0);
            iVar7 = 0;
LAB_00a4765b: ;
            if (iVar7 == 0) {
              *puVar10 = 0;
              *piVar11 = 4;
            }
            else {
              if (*pbVar2 == 0x24) {
                if (('/' < (char)pbVar2[1]) && ((char)pbVar2[1] < ':')) {
                  bVar3 = pbVar2[2];
                  pbVar6 = pbVar2 + 2;
                  bVar12 = false;
                  if (bVar3 != 0) {
                    do {
                      if (((char)bVar3 < '0') || ('9' < (char)bVar3)) {
                        bVar12 = true;
                      }
                      bVar3 = pbVar6[1];
                      pbVar6 = pbVar6 + 1;
                    } while (bVar3 != 0);
                    if (bVar12) {
                      *piVar11 = 8;
                      puVar8 = gensym(local_8,(char *)(pbVar2 + 1));
                      *puVar10 = *puVar8;
                      puVar10[1] = puVar8[1];
                      goto LAB_00a4774e;
                    }
                  }
                  param_2 = 0;
                  sscanf((char *)(pbVar2 + 1),(char *)&_Format_013fc740,&param_2);
                  *piVar11 = 7;
                  *puVar10 = param_2;
                  goto LAB_00a4774e;
                }
              }
              *piVar11 = *param_3;
              piVar11[1] = param_3[1];
              piVar11[2] = param_3[2];
            }
          }
        }
        else {
          *piVar11 = *param_3;
          piVar11[1] = param_3[1];
          piVar11[2] = param_3[2];
        }
LAB_00a4774e: ;
        param_3 = param_3 + 3;
        piVar11 = piVar11 + 3;
        puVar10 = puVar10 + 3;
      } while (uVar5 != 0);
    }
    *param_1 = iVar1;
  }
  return;
}
#undef local_8

// FUN_00a477a0 @ 0x00a477a0 (SporeApp(V2).c:1011122) [code_label, frame]
undefined4 FUN_00a477a0(undefined4 param_1, char *param_2, int param_3, int param_4, int param_5, uint *param_6)
{
  GHIDRA_FRAME(0x3f0);
  extern uint LAB_00a478a0();
  char *pcVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint *puVar6;
  char **_Format;
#define local_3f0 GHIDRA_FARR(uint, [2], 0x3f0)
#define local_3e8 GHIDRA_FVAR(char, 0x3e8)
#define local_3e7 GHIDRA_FARR(undefined1, [999], 0x3e7)
  
  bVar2 = true;
  lVar3 = atol(param_2);
  local_3e8 = '\0';
  memset(local_3e7,0,999);
  uVar5 = CONCAT31((int3)((uint)param_2 >> 8),*param_2);
  if (*param_2 != '\0') {
    do {
      if (9 < (byte)((char)uVar5 - 0x30U)) break;
      if ((((char)uVar5 == '\0') || (lVar3 < 0)) || (param_3 < lVar3)) {
        if (param_5 != 0) {
          _Format = &_Format_01454374;
          lVar4 = lVar3;
          goto LAB_00a4785a;
        }
        bVar2 = false;
      }
      else if (lVar3 == 0) {
        lVar4 = FUN_00a4a4b0();
        _Format = &_Format_013fc740;
LAB_00a4785a: ;
        uVar5 = sprintf(&local_3e8,(char *)_Format,lVar4);
      }
      else {
        uVar5 = atom_string((undefined4 *)(param_4 + -0xc + lVar3 * 0xc),&local_3e8,499);
      }
      pcVar1 = param_2 + 1;
      uVar5 = CONCAT31((int3)(uVar5 >> 8),*pcVar1);
      param_2 = param_2 + 1;
    } while (*pcVar1 != '\0');
    if (!bVar2) goto LAB_00a478a0;
  }
  strncat(&local_3e8,param_2,499);
  puVar6 = gensym(local_3f0,&local_3e8);
  *param_6 = *puVar6;
  uVar5 = puVar6[1];
  param_6[1] = uVar5;
LAB_00a478a0: ;
  return CONCAT31((int3)(uVar5 >> 8),bVar2);
}
#undef local_3f0
#undef local_3e8
#undef local_3e7

// FUN_00a478b0 @ 0x00a478b0 (SporeApp(V2).c:1011179) [code_label, frame]
#undef DAT_016753e8
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016753e8 (*(int * *)GIMG(0x16753e8))
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a478b0(int *param_1, int *param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00a479a0();
  int iVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FARR(uint, [2], 0x18)
#define local_10 GHIDRA_FARR(uint, [3], 0x10)
  
  puVar3 = PTR_DAT_01554260;
  iVar9 = *param_1;
  piVar10 = (int *)param_1[1];
  PTR_DAT_01554260 = puVar3;
joined_r0x00a478d4: ;
  do {
    if (param_2 != (int *)0x0) {
LAB_00a479c3: ;
      if (iVar9 == 0) {
        return;
      }
      local_38 = 0;
      local_34 = param_2;
      piVar11 = piVar10 + 1;
      do {
        puVar8 = PTR_DAT_01554260;
        if (PTR_DAT_0155425c <= PTR_DAT_01554260) {
LAB_00a47bcc: ;
          PTR_DAT_01554260 = puVar3;
          return;
        }
        switch(*piVar10) {
        case 1: ;
        case 2: ;
          *(int *)PTR_DAT_01554260 = *piVar10;
          *(int *)(PTR_DAT_01554260 + 4) = piVar10[1];
          *(int *)(PTR_DAT_01554260 + 8) = piVar10[2];
          goto LAB_00a47b18;
        case 3: ;
          if (param_2 != &DAT_016753e8) {
            local_34 = (int *)0x0;
            goto LAB_00a47b43;
          }
          *(undefined4 *)PTR_DAT_01554260 = 2;
          puVar5 = gensym(local_18,";");
          *(uint *)(PTR_DAT_01554260 + 4) = *puVar5;
          uVar7 = puVar5[1];
          break;
        case 4: ;
          if (param_2 != &DAT_016753e8) goto LAB_00a47b43;
          *(undefined4 *)PTR_DAT_01554260 = 2;
          puVar5 = gensym(local_10,",");
          *(uint *)(PTR_DAT_01554260 + 4) = *puVar5;
          uVar7 = puVar5[1];
          break;
        default: ;
          goto LAB_00a47bcc;
        case 7: ;
          iVar6 = *piVar11;
          if ((0 < iVar6) && (iVar6 <= param_3)) {
            puVar2 = (undefined4 *)(param_4 + -0xc + iVar6 * 0xc);
            *(undefined4 *)PTR_DAT_01554260 = *puVar2;
            *(undefined4 *)(PTR_DAT_01554260 + 4) = puVar2[1];
            uVar7 = puVar2[2];
            break;
          }
          *(undefined4 *)PTR_DAT_01554260 = 1;
          if (iVar6 == 0) {
            iVar6 = FUN_00a4a4b0();
            *(float *)(PTR_DAT_01554260 + 4) = (float)iVar6;
            puVar8 = PTR_DAT_01554260;
          }
          else {
            *(undefined4 *)(puVar8 + 4) = 0;
          }
          goto LAB_00a47b18;
        case 8: ;
          uVar4 = FUN_00a477a0(*piVar11,(char *)piVar11[1],param_3,param_4,
                               (uint)(param_2 == &DAT_016753e8),&local_28);
          if ((char)uVar4 == '\0') {
            PTR_DAT_01554260 = puVar3;
            return;
          }
          *(undefined4 *)PTR_DAT_01554260 = 2;
          *(uint *)(PTR_DAT_01554260 + 4) = local_28;
          uVar7 = local_24;
        }
        *(uint *)(PTR_DAT_01554260 + 8) = uVar7;
        puVar8 = PTR_DAT_01554260;
LAB_00a47b18: ;
        PTR_DAT_01554260 = puVar8 + 0xc;
        iVar9 = iVar9 + -1;
        local_38 = local_38 + 1;
        piVar10 = piVar10 + 3;
        piVar11 = piVar11 + 3;
      } while (iVar9 != 0);
LAB_00a47b43: ;
      if (local_38 != 0) {
        if (*(int *)puVar3 == 1) {
          if (local_38 == 1) {
            EA_Audio_Eapd_pd_float(param_2,*(undefined4 *)(puVar3 + 4));
          }
          else {
            FUN_00a495b0(param_2,DAT_016758ac,DAT_016758b0,local_38,puVar3);
          }
        }
        else if (*(int *)puVar3 == 2) {
          FUN_00a48100(param_2,*(int *)(puVar3 + 4),*(undefined4 *)(puVar3 + 8),local_38 + -1,
                       (int *)(puVar3 + 0xc));
        }
      }
      if (iVar9 == 0) {
        PTR_DAT_01554260 = puVar3;
        return;
      }
      piVar10 = piVar10 + 3;
      iVar9 = iVar9 + -1;
      param_2 = local_34;
      PTR_DAT_01554260 = puVar3;
      goto joined_r0x00a478d4;
    }
    if (iVar9 == 0) {
      return;
    }
    while ((iVar6 = *piVar10, iVar6 == 3 || (iVar6 == 4))) {
      iVar9 = iVar9 + -1;
      piVar10 = piVar10 + 3;
      if (iVar9 == 0) {
        return;
      }
    }
    if (iVar9 == 0) {
      return;
    }
    if (iVar6 == 7) {
      iVar6 = piVar10[1];
      if (((0 < iVar6) && (iVar6 <= param_3)) &&
         (iVar1 = param_4 + iVar6 * 0xc, *(int *)(param_4 + -0xc + iVar6 * 0xc) == 2)) {
        local_30 = *(uint *)(iVar1 + -8);
        local_2c = *(uint *)(iVar1 + -4);
        goto LAB_00a47983;
      }
    }
    else {
      if (iVar6 == 8) {
        uVar4 = FUN_00a477a0(piVar10[1],(char *)piVar10[2],param_3,param_4,0,&local_30);
        if ((char)uVar4 == '\0') goto LAB_00a479a0;
      }
      else {
        puVar5 = (uint *)FUN_00a46790(local_20,piVar10);
        local_30 = *puVar5;
        local_2c = puVar5[1];
      }
LAB_00a47983: ;
      param_2 = (int *)FUN_00a671d0(local_30);
      if (param_2 != (int *)0x0) {
        piVar10 = piVar10 + 3;
        iVar9 = iVar9 + -1;
        goto LAB_00a479c3;
      }
    }
LAB_00a479a0: ;
    do {
      piVar10 = piVar10 + 3;
      iVar9 = iVar9 + -1;
      if (iVar9 == 0) break;
    } while (*piVar10 != 3);
  } while( true );
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_18
#undef local_10
#undef DAT_016753e8
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016753e8 (*(undefined4 *)GIMG(0x16753e8))
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a47c00 @ 0x00a47c00 (SporeApp(V2).c:1011365) [ci_lift, frame]
int * FUN_00a47c00_ghidra(char *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  uint *puVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  piVar1 = (int *)FUN_00a4a430();
  piVar2 = getbytes(8,"EAPd/t_binbuf");
  *piVar2 = 0;
  pvVar3 = getbytes(0,"EAPd/t_binbuf_atoms");
  piVar2[1] = (int)pvVar3;
  FUN_00a46cb0(piVar2,param_1,param_2);
  FUN_00a478b0(piVar2,(int *)0x0,0,0);
  FUN_00a49650(piVar2[1]);
  FUN_00a49650(piVar2);
  piVar2 = (int *)FUN_00a4a430();
  if (piVar2 != piVar1) {
    puVar4 = gensym(local_8,"pop");
    FUN_00a487f0(piVar2,*puVar4,puVar4[1],"i");
  }
  return piVar2;
}
#undef local_8
