/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00877c20 @ 0x00877c20 (SporeApp(V2).c:698977)
void FUN_00877c20(undefined1 *param_1, undefined4 param_2)
{
  *param_1 = (char)((uint)param_2 >> 0x18);
  param_1[1] = (char)((uint)param_2 >> 0x10);
  param_1[2] = (char)((uint)param_2 >> 8);
  param_1[3] = (char)param_2;
  return;
}

// C_0L_BAFDDAPG_Read_5Error_AA @ 0x00877c50 (SporeApp(V2).c:698989) [ci_lift]
void C_0L_BAFDDAPG_Read_5Error_AA_ghidra(int *param_1, uint *param_2)
{
  if (param_1 != (int *)0x0) {
    C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
    C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
    C_0CH_NMANOLCN_PNG_5file_5corrupted_5by_5ASCII_5conv((int)param_1);
    png_info_init((int)param_1,param_2,4);
  }
  return;
}

// png_write_chunk_end @ 0x00877cb0 (SporeApp(V2).c:699003) [ci_lift]
void png_write_chunk_end_ghidra(int *param_1, uint *param_2, uint param_3)
{
  if (((param_1 != (int *)0x0) && (param_2 != (uint *)0x0)) && (param_3 != 0)) {
    png_info_init((int)param_1,param_2,param_3);
    C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
  }
  return;
}

// png_write_chunk_end_5d7dd0 @ 0x00877cf0 (SporeApp(V2).c:699015) [ci_lift]
void png_write_chunk_end_5d7dd0_ghidra(int *param_1)
{
  if (param_1 != (int *)0x0) {
    C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
  }
  return;
}

// png_write_cHRM @ 0x00878120 (SporeApp(V2).c:699195) [code_label, frame]
void png_write_cHRM(int *param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00878181();
  int *piVar1;
  uint uVar2;
  undefined1 *puVar3;
  char *pcVar4;
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  uVar2 = param_3;
  piVar1 = param_1;
  local_8 = 0x50;
  local_7 = 0x4c;
  local_6 = 0x54;
  local_5 = 0x45;
  local_4 = 0;
  if ((((*(byte *)(param_1 + 0x8c) & 1) == 0) && (param_3 == 0)) || (0x100 < param_3)) {
    pcVar4 = "Invalid number of colors in palette";
    if (*(char *)((int)param_1 + 0x126) != '\x03') goto LAB_00878181;
    FUN_0086b250(param_1,"Invalid number of colors in palette");
  }
  if ((*(byte *)((int)piVar1 + 0x126) & 2) != 0) {
    *(short *)(piVar1 + 0x46) = (short)uVar2;
    C_0L_BAFDDAPG_Read_5Error_AA(piVar1,(uint *)&local_8);
    if (uVar2 != 0) {
      puVar3 = (undefined1 *)(param_2 + 2);
      do {
        GHIDRA_PART(uint3, param_1, 0) = CONCAT12(*puVar3,*(undefined2 *)(puVar3 + -2));
        png_info_init((int)piVar1,(uint *)&param_1,3);
        C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(piVar1);
        puVar3 = puVar3 + 3;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(piVar1);
    piVar1[0x1a] = piVar1[0x1a] | 2;
    return;
  }
  pcVar4 = "Ignoring request to write a PLTE chunk in grayscale PNG";
LAB_00878181: ;
  png_set_pHYs((int)piVar1,pcVar4);
  return;
}
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef local_4

// png_write_hIST_5d7f30 @ 0x00878230 (SporeApp(V2).c:699245) [ci_lift, frame]
void png_write_hIST_5d7f30_ghidra(int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  iVar2 = param_3;
  piVar3 = param_1;
  local_8 = 0x68;
  local_7 = 0x49;
  local_6 = 0x53;
  local_5 = 0x54;
  local_4 = 0;
  if (param_3 <= (int)(uint)*(ushort *)(param_1 + 0x46)) {
    C_0L_BAFDDAPG_Read_5Error_AA(param_1,(uint *)&local_8);
    iVar4 = param_2;
    iVar5 = 0;
    if (0 < iVar2) {
      do {
        uVar1 = *(undefined2 *)(iVar4 + iVar5 * 2);
        GHIDRA_PART(ushort, param_1, 0) = CONCAT11((char)uVar1,(char)((ushort)uVar1 >> 8));
        png_info_init((int)piVar3,(uint *)&param_1,2);
        C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(piVar3);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar2);
    }
    iVar2 = piVar3[0x44];
    param_3 = CONCAT13((char)iVar2,
                       CONCAT12((char)((uint)iVar2 >> 8),
                                CONCAT11((char)((uint)iVar2 >> 0x10),(char)((uint)iVar2 >> 0x18))));
    C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(piVar3);
    return;
  }
  png_set_pHYs((int)param_1,"Invalid number of histogram entries specified");
  return;
}
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef local_4

// C_0CJ_IDAIANNL_keyword_5length_5must_5be_51_5_9_579_5ch @ 0x00878310 (SporeApp(V2).c:699292) [frame]
uint C_0CJ_IDAIANNL_keyword_5length_5must_5be_51_5_9_579_5ch(int *param_1, byte *param_2, int *param_3)
{
  GHIDRA_FRAME(0x28);
  char *pcVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  byte *pbVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
#define local_28 GHIDRA_FARR(char, [40], 0x28)
  
  bVar5 = false;
  *param_3 = 0;
  if (param_2 != (byte *)0x0) {
    pbVar6 = param_2;
    do {
      bVar2 = *pbVar6;
      pbVar6 = pbVar6 + 1;
    } while (bVar2 != 0);
    uVar7 = (int)pbVar6 - (int)(param_2 + 1);
    if (uVar7 != 0) {
      pbVar6 = FUN_0086d880(param_1,uVar7 + 2);
      *param_3 = (int)pbVar6;
      if (pbVar6 == (byte *)0x0) {
        png_set_pHYs((int)param_1,"Out of memory while procesing keyword");
        return 0;
      }
      bVar2 = *param_2;
      while (bVar2 != 0) {
        bVar2 = *param_2;
        if ((bVar2 < 0x20) || ((0x7e < bVar2 && (bVar2 < 0xa1)))) {
          _snprintf(local_28,0x28,"invalid keyword character 0x%02X",(uint)bVar2);
          png_set_pHYs((int)param_1,local_28);
          *pbVar6 = 0x20;
        }
        else {
          *pbVar6 = bVar2;
        }
        param_2 = param_2 + 1;
        pbVar6 = pbVar6 + 1;
        bVar2 = *param_2;
      }
      *pbVar6 = 0;
      pcVar9 = (char *)(*param_3 + -1 + uVar7);
      if (*(char *)(*param_3 + -1 + uVar7) == ' ') {
        png_set_pHYs((int)param_1,"trailing spaces removed from keyword");
        cVar3 = *pcVar9;
        while (cVar3 == ' ') {
          *pcVar9 = '\0';
          pcVar9 = pcVar9 + -1;
          uVar7 = uVar7 - 1;
          cVar3 = *pcVar9;
        }
      }
      pcVar9 = (char *)*param_3;
      if (*pcVar9 == ' ') {
        png_set_pHYs((int)param_1,"leading spaces removed from keyword");
        cVar3 = *pcVar9;
        while (cVar3 == ' ') {
          pcVar9 = pcVar9 + 1;
          uVar7 = uVar7 - 1;
          cVar3 = *pcVar9;
        }
      }
      pcVar8 = (char *)*param_3;
      bVar4 = false;
      cVar3 = *pcVar9;
      while (cVar3 != '\0') {
        if (cVar3 == ' ') {
          if (bVar4) {
            uVar7 = uVar7 - 1;
            bVar5 = true;
            bVar4 = true;
          }
          else {
            *pcVar8 = ' ';
            pcVar8 = pcVar8 + 1;
            bVar4 = true;
          }
        }
        else {
          *pcVar8 = cVar3;
          pcVar8 = pcVar8 + 1;
          bVar4 = false;
        }
        pcVar1 = pcVar9 + 1;
        pcVar9 = pcVar9 + 1;
        cVar3 = *pcVar1;
      }
      *pcVar8 = '\0';
      if (bVar5) {
        png_set_pHYs((int)param_1,"extra interior spaces removed from keyword");
      }
      if (uVar7 != 0) {
        if (0x4f < uVar7) {
          png_set_pHYs((int)param_1,"keyword length must be 1 - 79 characters");
          param_3[0x4f] = 0;
          uVar7 = 0x4f;
        }
        return uVar7;
      }
      png_write_end((int)param_1,(void *)*param_3);
      *param_3 = 0;
      png_set_pHYs((int)param_1,"Zero length keyword");
      return 0;
    }
  }
  png_set_pHYs((int)param_1,"zero length keyword");
  return 0;
}
#undef local_28

// png_write_tEXt_5d8170 @ 0x008784f0 (SporeApp(V2).c:699408) [ci_lift, frame]
void png_write_tEXt_5d8170_ghidra(int *param_1, uint *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint *puVar2;
  uint uVar3;
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_8 = 0x74;
  local_5 = 0x74;
  local_7 = 0x45;
  local_6 = 0x58;
  local_4 = 0;
  if (param_2 != (uint *)0x0) {
    uVar1 = C_0CJ_IDAIANNL_keyword_5length_5must_5be_51_5_9_579_5ch(param_1,(byte *)param_2,(int *)&param_2);
    if (uVar1 != 0) {
      if ((param_3 == (uint *)0x0) || ((char)*param_3 == '\0')) {
        uVar3 = 0;
      }
      else {
        puVar2 = param_3;
        do {
          uVar3 = *puVar2;
          puVar2 = (uint *)((int)puVar2 + 1);
        } while ((char)uVar3 != '\0');
        uVar3 = (int)puVar2 - ((int)param_3 + 1);
      }
      C_0L_BAFDDAPG_Read_5Error_AA(param_1,(uint *)&local_8);
      puVar2 = param_2;
      if (((param_1 != (int *)0x0) && (param_2 != (uint *)0x0)) && (uVar1 + 1 != 0)) {
        png_info_init((int)param_1,param_2,uVar1 + 1);
        C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
      }
      if (uVar3 != 0) {
        png_write_chunk_end(param_1,param_3,uVar3);
      }
      png_write_chunk_end_5d7dd0(param_1);
      png_write_end((int)param_1,puVar2);
      return;
    }
  }
  png_set_pHYs((int)param_1,"Empty keyword in tEXt chunk");
  return;
}
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef local_4

// png_write_tIME @ 0x008785d0 (SporeApp(V2).c:699459) [ci_lift, frame]
void png_write_tIME_ghidra(int *param_1, byte *param_2, uint *param_3, undefined4 param_4, int param_5)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_1c GHIDRA_FVAR(undefined1, 0x1c)
#define local_1b GHIDRA_FVAR(undefined1, 0x1b)
#define local_1a GHIDRA_FVAR(undefined1, 0x1a)
#define local_19 GHIDRA_FVAR(undefined1, 0x19)
#define local_18 GHIDRA_FVAR(undefined1, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_1c = 0x7a;
  local_1b = 0x54;
  local_1a = 0x58;
  local_19 = 0x74;
  local_18 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_14 = 0;
  local_10 = 0;
  if (param_2 != (byte *)0x0) {
    uVar3 = C_0CJ_IDAIANNL_keyword_5length_5must_5be_51_5_9_579_5ch(param_1,param_2,(int *)&local_20);
    iVar2 = param_5;
    if (uVar3 != 0) {
      if (((param_3 != (uint *)0x0) && ((char)*param_3 != '\0')) && (param_5 != -1)) {
        puVar4 = param_3;
        do {
          uVar1 = *puVar4;
          puVar4 = (uint *)((int)puVar4 + 1);
        } while ((char)uVar1 != '\0');
        FUN_00877da0((int)puVar4 - ((int)param_3 + 1),param_1,(int)param_3);
        C_0L_BAFDDAPG_Read_5Error_AA(param_1,(uint *)&local_1c);
        png_write_chunk_end(param_1,local_20,uVar3 + 1);
        png_write_end((int)param_1,local_20);
        param_2 = (byte *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),(char)iVar2);
        if (param_1 != (int *)0x0) {
          png_info_init((int)param_1,(uint *)&param_2,1);
          C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
        }
        FUN_00878020();
        png_write_chunk_end_5d7dd0(param_1);
        return;
      }
      png_write_tEXt_5d8170(param_1,local_20,param_3);
      png_write_end((int)param_1,local_20);
      return;
    }
  }
  png_set_pHYs((int)param_1,"Empty keyword in zTXt chunk");
  return;
}
#undef local_20
#undef local_1c
#undef local_1b
#undef local_1a
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008789c0 @ 0x008789c0 (SporeApp(V2).c:699646)
void FUN_008789c0(int *param_1)
{
  size_t _Size;
  undefined1 *puVar1;
  void *_Dst;
  uint uVar2;
  
  uVar2 = (uint)*(byte *)((int)param_1 + 299) * (uint)*(byte *)(param_1 + 0x4a);
  if (uVar2 < 8) {
    uVar2 = param_1[0x32] * uVar2 + 7 >> 3;
  }
  else {
    uVar2 = (uVar2 >> 3) * param_1[0x32];
  }
  _Size = uVar2 + 1;
  puVar1 = png_warning_240e10(param_1,_Size);
  param_1[0x3b] = (int)puVar1;
  *puVar1 = 0;
  if ((*(byte *)((int)param_1 + 0x125) & 0x10) != 0) {
    puVar1 = png_warning_240e10(param_1,param_1[0x36] + 1);
    param_1[0x3c] = (int)puVar1;
    *puVar1 = 1;
  }
  if ((*(byte *)((int)param_1 + 0x125) & 0xe0) != 0) {
    _Dst = png_warning_240e10(param_1,_Size);
    param_1[0x3a] = (int)_Dst;
    memset(_Dst,0,_Size);
    if ((*(byte *)((int)param_1 + 0x125) & 0x20) != 0) {
      puVar1 = png_warning_240e10(param_1,param_1[0x36] + 1);
      param_1[0x3d] = (int)puVar1;
      *puVar1 = 2;
    }
    if ((*(byte *)((int)param_1 + 0x125) & 0x40) != 0) {
      puVar1 = png_warning_240e10(param_1,param_1[0x36] + 1);
      param_1[0x3e] = (int)puVar1;
      *puVar1 = 3;
    }
    if ((*(byte *)((int)param_1 + 0x125) & 0x80) != 0) {
      puVar1 = png_warning_240e10(param_1,param_1[0x36] + 1);
      param_1[0x3f] = (int)puVar1;
      *puVar1 = 4;
    }
  }
  if (*(char *)((int)param_1 + 0x123) == '\0') {
    param_1[0x34] = param_1[0x33];
    param_1[0x35] = param_1[0x32];
  }
  else if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
    param_1[0x34] = param_1[0x33] + 7U >> 3;
    param_1[0x35] = param_1[0x32] + 7U >> 3;
  }
  else {
    param_1[0x34] = param_1[0x33];
    param_1[0x35] = param_1[0x32];
  }
  param_1[0x21] = param_1[0x2c];
  param_1[0x20] = param_1[0x2b];
  return;
}

// png_write_chunk @ 0x00878e00 (SporeApp(V2).c:699862) [ci_lift]
void png_write_chunk_ghidra(int *param_1, uint *param_2, uint *param_3, uint param_4)
{
  if (param_1 != (int *)0x0) {
    C_0L_BAFDDAPG_Read_5Error_AA(param_1,param_2);
    if ((param_3 != (uint *)0x0) && (param_4 != 0)) {
      png_info_init((int)param_1,param_3,param_4);
      C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
    }
    C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
  }
  return;
}

// FUN_008793d0 @ 0x008793d0 (SporeApp(V2).c:700106) [ci_lift, frame]
void FUN_008793d0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_8 = 0x49;
  local_7 = 0x45;
  local_6 = 0x4e;
  local_5 = 0x44;
  local_4 = 0;
  if (param_1 != (int *)0x0) {
    C_0L_BAFDDAPG_Read_5Error_AA(param_1,(uint *)&local_8);
    C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
  }
  param_1[0x1a] = param_1[0x1a] | 0x10;
  return;
}
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef local_4

// FUN_00879440 @ 0x00879440 (SporeApp(V2).c:700130) [ci_lift, frame]
void FUN_00879440_ghidra(int *param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  longlong lVar1;
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_7 = 0x41;
  local_5 = 0x41;
  local_8 = 0x67;
  local_6 = 0x4d;
  local_4 = 0;
  lVar1 = (longlong)ROUND((double)CONCAT44(param_3,param_2) * 100000.0 + 0.5);
  GHIDRA_PART(uchar, param_2, 0) = (undefined1)((ulonglong)lVar1 >> 0x18);
  GHIDRA_PART(uchar, param_2, 1) = (undefined1)((ulonglong)lVar1 >> 0x10);
  GHIDRA_PART(uchar, param_2, 2) = (undefined1)((ulonglong)lVar1 >> 8);
  GHIDRA_PART(uchar, param_2, 3) = (undefined1)lVar1;
  if (param_1 != (int *)0x0) {
    C_0L_BAFDDAPG_Read_5Error_AA(param_1,(uint *)&local_8);
    png_info_init((int)param_1,&param_2,4);
    C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
    C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
  }
  return;
}
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef local_4

// png_write_sRGB_5d9220 @ 0x00879520 (SporeApp(V2).c:700161) [ci_lift, frame]
void png_write_sRGB_5d9220_ghidra(int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  uVar1 = param_2;
  local_8 = 0x73;
  local_7 = 0x52;
  local_6 = 0x47;
  local_5 = 0x42;
  local_4 = 0;
  if (3 < (int)param_2) {
    png_set_pHYs((int)param_1,"Invalid sRGB rendering intent specified");
  }
  param_2 = CONCAT31(GHIDRA_PART(uint3, param_2, 1),(char)uVar1);
  if (param_1 != (int *)0x0) {
    C_0L_BAFDDAPG_Read_5Error_AA(param_1,(uint *)&local_8);
    png_info_init((int)param_1,&param_2,1);
    C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
    C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
  }
  return;
}
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef local_4

// png_write_sRGB @ 0x00879920 (SporeApp(V2).c:700352) [frame]
void png_write_sRGB(int *param_1, byte *param_2, uint param_3)
{
  GHIDRA_FRAME(0x10);
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_8 = 0x73;
  local_7 = 0x42;
  local_6 = 0x49;
  local_5 = 0x54;
  local_4 = 0;
  if ((param_3 & 2) == 0) {
    bVar5 = param_2[3];
    if ((bVar5 == 0) || (*(byte *)(param_1 + 0x4a) < bVar5)) goto LAB_008799e8;
    uVar4 = 1;
    GHIDRA_PART(uchar, local_c, 0) = bVar5;
  }
  else {
    bVar5 = 8;
    if (param_3 != 3) {
      bVar5 = *(byte *)(param_1 + 0x4a);
    }
    bVar1 = *param_2;
    if (((((bVar1 == 0) || (bVar5 < bVar1)) || (bVar2 = param_2[1], bVar2 == 0)) ||
        ((bVar5 < bVar2 || (bVar3 = param_2[2], bVar3 == 0)))) || (bVar5 < bVar3))
    goto LAB_008799e8;
    uVar4 = 3;
    GHIDRA_PART(uchar, local_c, 0) = bVar1;
    GHIDRA_PART(uchar, local_c, 1) = bVar2;
    GHIDRA_PART(uchar, local_c, 2) = bVar3;
  }
  if ((param_3 & 4) != 0) {
    bVar5 = param_2[4];
    if ((bVar5 == 0) || (*(byte *)(param_1 + 0x4a) < bVar5)) {
LAB_008799e8: ;
      png_set_pHYs((int)param_1,"Invalid sBIT depth specified");
      return;
    }
    *(byte *)((int)&local_c + uVar4) = bVar5;
    uVar4 = uVar4 + 1;
  }
  png_write_chunk(param_1,(uint *)&local_8,&local_c,uVar4);
  return;
}
#undef local_c
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef local_4

// png_write_tRNS_5d9690 @ 0x00879d80 (SporeApp(V2).c:700486) [frame]
void png_write_tRNS_5d9690(int *param_1, uint *param_2, int param_3, uint param_4, int param_5)
{
  GHIDRA_FRAME(0x10);
  ushort uVar1;
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_f GHIDRA_FVAR(undefined1, 0xf)
#define local_e GHIDRA_FVAR(undefined1, 0xe)
#define local_d GHIDRA_FVAR(undefined1, 0xd)
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_8 GHIDRA_FVAR(char, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(char, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(char, 0x4)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
  
  local_10 = 0x74;
  local_f = 0x52;
  local_e = 0x4e;
  local_d = 0x53;
  local_c = 0;
  if (param_5 == 3) {
    if ((0 < (int)param_4) && ((int)param_4 <= (int)(uint)*(ushort *)(param_1 + 0x46))) {
      png_write_chunk(param_1,(uint *)&local_10,param_2,param_4);
      return;
    }
    png_set_pHYs((int)param_1,"Invalid number of transparent colors specified");
    return;
  }
  if (param_5 == 0) {
    uVar1 = *(ushort *)(param_3 + 8);
    if (1 << (*(byte *)((int)param_1 + 0x127) & 0x1f) <= (int)(uint)uVar1) {
      png_set_pHYs((int)param_1,"Ignoring attempt to write tRNS chunk out-of-range for bit_depth");
      return;
    }
    local_7 = (undefined1)uVar1;
    local_8 = (char)(uVar1 >> 8);
    png_write_chunk(param_1,(uint *)&local_10,(uint *)&local_8,2);
    return;
  }
  if (param_5 != 2) {
    png_set_pHYs((int)param_1,"Can\'t write tRNS with an alpha channel");
    return;
  }
  local_7 = (undefined1)*(undefined2 *)(param_3 + 2);
  local_5 = (undefined1)*(undefined2 *)(param_3 + 4);
  local_3 = (undefined1)*(undefined2 *)(param_3 + 6);
  local_8 = (char)((ushort)*(undefined2 *)(param_3 + 2) >> 8);
  local_6 = (char)((ushort)*(undefined2 *)(param_3 + 4) >> 8);
  local_4 = (char)((ushort)*(undefined2 *)(param_3 + 6) >> 8);
  if ((*(char *)((int)param_1 + 0x127) == '\b') &&
     ((local_4 != '\0' || local_6 != '\0') || local_8 != '\0')) {
    png_set_pHYs((int)param_1,"Ignoring attempt to write 16-bit tRNS chunk when bit_depth is 8");
    return;
  }
  png_write_chunk(param_1,(uint *)&local_10,(uint *)&local_8,6);
  return;
}
#undef local_10
#undef local_f
#undef local_e
#undef local_d
#undef local_c
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef local_4
#undef local_3

// FUN_00879ee0 @ 0x00879ee0 (SporeApp(V2).c:700547) [frame]
void FUN_00879ee0(int *param_1, byte *param_2, uint param_3)
{
  GHIDRA_FRAME(0x10);
  ushort uVar1;
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_f GHIDRA_FVAR(undefined1, 0xf)
#define local_e GHIDRA_FVAR(undefined1, 0xe)
#define local_d GHIDRA_FVAR(undefined1, 0xd)
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_8 GHIDRA_FVAR(byte, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(char, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(char, 0x4)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
  
  local_10 = 0x62;
  local_f = 0x4b;
  local_e = 0x47;
  local_d = 0x44;
  local_c = 0;
  if (param_3 == 3) {
    if (((*(ushort *)(param_1 + 0x46) != 0) || ((*(byte *)(param_1 + 0x8c) & 1) == 0)) &&
       (*(ushort *)(param_1 + 0x46) < (ushort)*param_2)) {
      png_set_pHYs((int)param_1,"Invalid background palette index");
      return;
    }
    local_8 = *param_2;
    png_write_chunk(param_1,(uint *)&local_10,(uint *)&local_8,1);
    return;
  }
  if ((param_3 & 2) == 0) {
    uVar1 = *(ushort *)(param_2 + 8);
    if (1 << (*(byte *)((int)param_1 + 0x127) & 0x1f) <= (int)(uint)uVar1) {
      png_set_pHYs((int)param_1,"Ignoring attempt to write bKGD chunk out-of-range for bit_depth");
      return;
    }
    local_7 = (undefined1)uVar1;
    local_8 = (byte)(uVar1 >> 8);
    png_write_chunk(param_1,(uint *)&local_10,(uint *)&local_8,2);
    return;
  }
  local_7 = (undefined1)*(undefined2 *)(param_2 + 2);
  local_5 = (undefined1)*(undefined2 *)(param_2 + 4);
  local_3 = (undefined1)*(undefined2 *)(param_2 + 6);
  local_8 = (byte)((ushort)*(undefined2 *)(param_2 + 2) >> 8);
  local_6 = (char)((ushort)*(undefined2 *)(param_2 + 4) >> 8);
  local_4 = (char)((ushort)*(undefined2 *)(param_2 + 6) >> 8);
  if ((*(char *)((int)param_1 + 0x127) == '\b') &&
     ((local_4 != '\0' || local_6 != '\0') || local_8 != '\0')) {
    png_set_pHYs((int)param_1,"Ignoring attempt to write 16-bit bKGD chunk when bit_depth is 8");
    return;
  }
  png_write_chunk(param_1,(uint *)&local_10,(uint *)&local_8,6);
  return;
}
#undef local_10
#undef local_f
#undef local_e
#undef local_d
#undef local_c
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef local_4
#undef local_3

// png_write_hIST @ 0x0087a040 (SporeApp(V2).c:700606) [ci_lift, frame]
void png_write_hIST_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_11 GHIDRA_FVAR(undefined1, 0x11)
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_b GHIDRA_FVAR(undefined1, 0xb)
#define local_a GHIDRA_FVAR(undefined1, 0xa)
#define local_9 GHIDRA_FVAR(undefined1, 0x9)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_14 = 0x6f;
  local_13 = 0x46;
  local_12 = 0x46;
  local_11 = 0x73;
  local_10 = 0;
  if (1 < param_4) {
    png_set_pHYs((int)param_1,"Unrecognized unit type for oFFs chunk");
  }
  local_c = (undefined1)((uint)param_2 >> 0x18);
  local_b = (undefined1)((uint)param_2 >> 0x10);
  local_9 = (undefined1)param_2;
  local_a = (undefined1)((uint)param_2 >> 8);
  local_8 = (undefined1)((uint)param_3 >> 0x18);
  local_7 = (undefined1)((uint)param_3 >> 0x10);
  local_6 = (undefined1)((uint)param_3 >> 8);
  local_5 = (undefined1)param_3;
  local_4 = (undefined1)param_4;
  if (param_1 != (int *)0x0) {
    C_0L_BAFDDAPG_Read_5Error_AA(param_1,(uint *)&local_14);
    png_info_init((int)param_1,(uint *)&local_c,9);
    C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
    C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
  }
  return;
}
#undef local_14
#undef local_13
#undef local_12
#undef local_11
#undef local_10
#undef local_c
#undef local_b
#undef local_a
#undef local_9
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef local_4

// png_write_pCAL @ 0x0087a1e0 (SporeApp(V2).c:700690) [ci_lift, frame]
void png_write_pCAL_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_11 GHIDRA_FVAR(undefined1, 0x11)
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_b GHIDRA_FVAR(undefined1, 0xb)
#define local_a GHIDRA_FVAR(undefined1, 0xa)
#define local_9 GHIDRA_FVAR(undefined1, 0x9)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_14 = 0x70;
  local_13 = 0x48;
  local_12 = 0x59;
  local_11 = 0x73;
  local_10 = 0;
  if (1 < param_4) {
    png_set_pHYs((int)param_1,"Unrecognized unit type for pHYs chunk");
  }
  local_c = (undefined1)((uint)param_2 >> 0x18);
  local_b = (undefined1)((uint)param_2 >> 0x10);
  local_9 = (undefined1)param_2;
  local_a = (undefined1)((uint)param_2 >> 8);
  local_8 = (undefined1)((uint)param_3 >> 0x18);
  local_7 = (undefined1)((uint)param_3 >> 0x10);
  local_6 = (undefined1)((uint)param_3 >> 8);
  local_5 = (undefined1)param_3;
  local_4 = (undefined1)param_4;
  if (param_1 != (int *)0x0) {
    C_0L_BAFDDAPG_Read_5Error_AA(param_1,(uint *)&local_14);
    png_info_init((int)param_1,(uint *)&local_c,9);
    C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
    C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA(param_1);
  }
  return;
}
#undef local_14
#undef local_13
#undef local_12
#undef local_11
#undef local_10
#undef local_c
#undef local_b
#undef local_a
#undef local_9
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef local_4

// png_write_tIME_5d9ac0 @ 0x0087a2d0 (SporeApp(V2).c:700736) [frame]
void png_write_tIME_5d9ac0(int *param_1, undefined2 *param_2)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_f GHIDRA_FVAR(undefined1, 0xf)
#define local_e GHIDRA_FVAR(undefined1, 0xe)
#define local_d GHIDRA_FVAR(undefined1, 0xd)
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
#define local_7 GHIDRA_FVAR(undefined1, 0x7)
#define local_6 GHIDRA_FVAR(undefined1, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
#define local_2 GHIDRA_FVAR(byte, 0x2)
  
  local_10 = 0x74;
  local_f = 0x49;
  local_e = 0x4d;
  local_d = 0x45;
  local_c = 0;
  if ((((*(byte *)(param_2 + 1) < 0xd) && (*(byte *)(param_2 + 1) != 0)) &&
      (*(byte *)((int)param_2 + 3) < 0x20)) &&
     (((*(byte *)((int)param_2 + 3) != 0 && (*(byte *)(param_2 + 2) < 0x18)) &&
      (local_2 = *(byte *)(param_2 + 3), local_2 < 0x3d)))) {
    local_7 = (undefined1)*param_2;
    local_6 = *(undefined1 *)(param_2 + 1);
    local_5 = *(undefined1 *)((int)param_2 + 3);
    local_4 = *(undefined1 *)(param_2 + 2);
    local_3 = *(undefined1 *)((int)param_2 + 5);
    local_8 = (undefined1)((ushort)*param_2 >> 8);
    png_write_chunk(param_1,(uint *)&local_10,(uint *)&local_8,7);
    return;
  }
  png_set_pHYs((int)param_1,"Invalid time specified for tIME chunk");
  return;
}
#undef local_10
#undef local_f
#undef local_e
#undef local_d
#undef local_c
#undef local_8
#undef local_7
#undef local_6
#undef local_5
#undef local_4
#undef local_3
#undef local_2

// FUN_0087a380 @ 0x0087a380 (SporeApp(V2).c:700776) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
undefined4 FUN_0087a380_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_0087a530();
  void *_Dst;
  uint uVar1;
  uint uVar2;
  byte bVar3;
#define local_70 GHIDRA_FARR(uint, [28], 0x70)
  
  param_1[0x39] = param_1[0x39] + 1;
  local_70[7] = 0;
  local_70[8] = 4;
  local_70[9] = 0;
  local_70[10] = 2;
  local_70[0xb] = 0;
  local_70[0xc] = 1;
  local_70[0xd] = 0;
  local_70[0] = 8;
  local_70[1] = 8;
  local_70[2] = 4;
  local_70[3] = 4;
  local_70[4] = 2;
  local_70[5] = 2;
  local_70[6] = 1;
  local_70[0x15] = 0;
  local_70[0x16] = 0;
  local_70[0x17] = 4;
  local_70[0x18] = 0;
  local_70[0x19] = 2;
  local_70[0x1a] = 0;
  local_70[0x1b] = 1;
  local_70[0xe] = 8;
  local_70[0xf] = 8;
  local_70[0x10] = 8;
  local_70[0x11] = 4;
  local_70[0x12] = 4;
  local_70[0x13] = 2;
  local_70[0x14] = 2;
  if ((uint)param_1[0x34] <= (uint)param_1[0x39]) {
    if (*(char *)((int)param_1 + 0x123) != '\0') {
      param_1[0x39] = 0;
      if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
        do {
          *(char *)(param_1 + 0x49) = (char)param_1[0x49] + '\x01';
          bVar3 = *(byte *)(param_1 + 0x49);
          if (6 < bVar3) goto LAB_0087a530;
          uVar2 = ((param_1[0x32] - local_70[bVar3 + 7]) + -1 + local_70[bVar3]) / local_70[bVar3];
          uVar1 = ((param_1[0x33] - local_70[bVar3 + 0x15]) + -1 + local_70[bVar3 + 0xe]) /
                  local_70[bVar3 + 0xe];
          param_1[0x35] = uVar2;
          param_1[0x34] = uVar1;
        } while ((uVar2 == 0) || (uVar1 == 0));
      }
      else {
        *(char *)(param_1 + 0x49) = (char)param_1[0x49] + '\x01';
        bVar3 = *(byte *)(param_1 + 0x49);
      }
      if (bVar3 < 7) {
        _Dst = (void *)param_1[0x3a];
        if (_Dst == (void *)0x0) {
          return GHIDRA_UNKNOWN_RET;
        }
        uVar2 = (uint)*(byte *)((int)param_1 + 299) * (uint)*(byte *)(param_1 + 0x4a);
        if (7 < uVar2) {
          return (undefined4)memset(_Dst,0,(uVar2 >> 3) * param_1[0x32] + 1);
        }
        return (undefined4)memset(_Dst,0,(param_1[0x32] * uVar2 + 7 >> 3) + 1);
      }
    }
LAB_0087a530: ;
    while( true ) {
      while (uVar2 = FUN_00866f00(param_1 + 0x1d,4), uVar2 == 0) {
        if (param_1[0x21] == 0) {
          FUN_008792a0(param_1,(uint *)param_1[0x2b],param_1[0x2c]);
          param_1[0x20] = param_1[0x2b];
          param_1[0x21] = param_1[0x2c];
        }
      }
      if (uVar2 == 1) break;
      if ((char *)param_1[0x23] == (char *)0x0) {
        FUN_0086b250(param_1,"zlib error");
      }
      else {
        FUN_0086b250(param_1,(char *)param_1[0x23]);
      }
    }
    if ((uint)param_1[0x21] < (uint)param_1[0x2c]) {
      FUN_008792a0(param_1,(uint *)param_1[0x2b],param_1[0x2c] - param_1[0x21]);
    }
    FUN_00868550((int)(param_1 + 0x1d));
    param_1[0x28] = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_70

// FUN_0087a5f0 @ 0x0087a5f0 (SporeApp(V2).c:700875) [ci_lift, unknown_ret]
undefined4 FUN_0087a5f0_ghidra(int *param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  
  param_1[0x1d] = param_2;
  param_1[0x1e] = param_1[0x41] + 1;
  do {
    uVar2 = FUN_00866f00(param_1 + 0x1d,0);
    if (uVar2 != 0) {
      pcVar3 = (char *)param_1[0x23];
      if (pcVar3 == (char *)0x0) {
        pcVar3 = "zlib error";
      }
      FUN_0086b250(param_1,pcVar3);
    }
    if (param_1[0x21] == 0) {
      FUN_008792a0(param_1,(uint *)param_1[0x2b],param_1[0x2c]);
      param_1[0x20] = param_1[0x2b];
      param_1[0x21] = param_1[0x2c];
    }
  } while (param_1[0x1e] != 0);
  iVar1 = param_1[0x3a];
  if (iVar1 != 0) {
    param_1[0x3a] = param_1[0x3b];
    param_1[0x3b] = iVar1;
  }
  FUN_0087a380(param_1);
  param_1[0x55] = param_1[0x55] + 1;
  if ((param_1[0x54] != 0) && ((uint)param_1[0x54] <= (uint)param_1[0x55])) {
    FUN_0086ce90(param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0087a6d0 @ 0x0087a6d0 (SporeApp(V2).c:700914) [code_label, frame]
void FUN_0087a6d0(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0087a840();
  extern uint LAB_0087aace();
  extern uint LAB_0087acf9();
  extern uint LAB_0087b1aa();
  byte bVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  undefined1 *puVar5;
  int *piVar6;
  int *piVar7;
  byte bVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  byte *pbVar14;
  int iVar15;
  undefined1 *puVar16;
  byte bVar17;
  uint uVar18;
  int *piVar19;
  byte *pbVar20;
  byte *pbVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  char *pcVar25;
  byte *pbVar26;
  int *piVar27;
  int iVar28;
#define local_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_10 GHIDRA_FVAR(byte *, 0x10)
#define local_c GHIDRA_FVAR(byte *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  piVar7 = param_1;
  bVar1 = *(byte *)((int)param_1 + 0x125);
  uVar18 = (uint)*(byte *)((int)param_1 + 0x1f9);
  piVar4 = *(int **)(param_2 + 4);
  iVar28 = param_1[0x3a];
  piVar27 = (int *)((int)(*(byte *)(param_2 + 0xb) + 7) >> 3);
  puVar5 = (undefined1 *)param_1[0x3b];
  local_24 = 0x7fffffff;
  if (((bVar1 & 8) != 0) && (bVar1 != 8)) {
    local_24 = 0;
    piVar19 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      do {
        uVar23 = (uint)(byte)(puVar5 + 1)[(int)piVar19];
        if (0x7f < uVar23) {
          uVar23 = 0x100 - uVar23;
        }
        piVar19 = (int *)((int)piVar19 + 1);
        local_24 = local_24 + uVar23;
      } while (piVar19 < piVar4);
    }
    if ((char)param_1[0x7e] == '\x02') {
      uVar24 = local_24 & 0xffff;
      uVar23 = local_24 >> 10 & 0x3fffc0;
      iVar12 = 0;
      if (uVar18 != 0) {
        do {
          if (*(char *)(param_1[0x7f] + iVar12) == '\0') {
            uVar9 = (uint)*(ushort *)(param_1[0x80] + iVar12 * 2);
            uVar24 = uVar9 * uVar24 >> 8;
            uVar23 = uVar9 * uVar23 >> 8;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)uVar18);
      }
      uVar23 = *(ushort *)param_1[0x82] * uVar23 >> 3;
      if (uVar23 < 0x3fffc1) {
        local_24 = (*(ushort *)param_1[0x82] * uVar24 >> 3) + uVar23 * 0x400;
      }
      else {
        local_24 = 0x7fffffff;
      }
    }
  }
  if (bVar1 == 0x10) {
    pcVar25 = puVar5 + 1;
    pcVar10 = (char *)(param_1[0x3c] + 1);
    pcVar13 = pcVar25;
    piVar6 = (int *)0x0;
    for (piVar19 = piVar27; piVar19 != (int *)0x0; piVar19 = (int *)((int)piVar19 - 1)) {
      *pcVar10 = *pcVar13;
      pcVar13 = pcVar13 + 1;
      pcVar10 = pcVar10 + 1;
      piVar6 = piVar27;
    }
    if (piVar6 < piVar4) {
      iVar12 = (int)piVar4 - (int)piVar6;
      do {
        cVar2 = *pcVar13;
        pcVar13 = pcVar13 + 1;
        *pcVar10 = cVar2 - *pcVar25;
        pcVar25 = pcVar25 + 1;
        pcVar10 = pcVar10 + 1;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
    local_28 = (undefined1 *)param_1[0x3c];
LAB_0087a840: ;
    if ((bVar1 & 0x20) != 0) {
      uVar23 = 0;
      local_10 = (byte *)local_24;
      if ((char)param_1[0x7e] == '\x02') {
        uVar9 = local_24 & 0xffff;
        iVar12 = 0;
        uVar24 = local_24 >> 10 & 0x3fffc0;
        if (uVar18 != 0) {
          local_c = (byte *)uVar9;
          do {
            if (*(char *)(iVar12 + param_1[0x7f]) == '\x02') {
              uVar11 = (uint)*(ushort *)(param_1[0x81] + iVar12 * 2);
              uVar9 = uVar11 * (int)local_c >> 8;
              uVar24 = uVar11 * uVar24 >> 8;
              local_c = (byte *)uVar9;
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)uVar18);
        }
        uVar24 = *(ushort *)(param_1[0x83] + 4) * uVar24 >> 3;
        if (uVar24 < 0x3fffc1) {
          local_10 = (byte *)((*(ushort *)(param_1[0x83] + 4) * uVar9 >> 3) + uVar24 * 0x400);
        }
        else {
          local_10 = (byte *)0x7fffffff;
        }
      }
      pbVar14 = (byte *)param_1[0x3d];
      pcVar13 = puVar5 + 1;
      local_c = (byte *)0x0;
      if (piVar4 != (int *)0x0) {
        iVar12 = (iVar28 + 1) - (int)pcVar13;
        do {
          pbVar14 = pbVar14 + 1;
          cVar2 = *pcVar13;
          cVar3 = pcVar13[iVar12];
          *pbVar14 = cVar2 - cVar3;
          uVar24 = (uint)(byte)(cVar2 - cVar3);
          pcVar13 = pcVar13 + 1;
          if (0x7f < uVar24) {
            uVar24 = 0x100 - uVar24;
          }
          uVar23 = uVar23 + uVar24;
        } while ((uVar23 <= local_10) && (local_c = (byte *)((int)local_c + 1), local_c < piVar4));
      }
      if ((char)param_1[0x7e] == '\x02') {
        uVar24 = uVar23 & 0xffff;
        uVar23 = uVar23 >> 10 & 0x3fffc0;
        iVar12 = 0;
        if (uVar18 != 0) {
          do {
            if (*(char *)(param_1[0x7f] + iVar12) == '\x02') {
              uVar9 = (uint)*(ushort *)(param_1[0x80] + iVar12 * 2);
              uVar24 = uVar9 * uVar24 >> 8;
              uVar23 = uVar9 * uVar23 >> 8;
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)uVar18);
        }
        uVar23 = *(ushort *)(param_1[0x82] + 4) * uVar23 >> 3;
        if (uVar23 < 0x3fffc1) {
          uVar23 = (*(ushort *)(param_1[0x82] + 4) * uVar24 >> 3) + uVar23 * 0x400;
        }
        else {
          uVar23 = 0x7fffffff;
        }
      }
      if (uVar23 < local_24) {
        local_28 = (undefined1 *)param_1[0x3d];
        local_24 = uVar23;
      }
    }
    if (bVar1 != 0x40) goto LAB_0087aace;
    pbVar20 = puVar5 + 1;
    pcVar13 = (char *)(param_1[0x3e] + 1);
    pbVar26 = (byte *)(iVar28 + 1);
    pbVar14 = pbVar20;
    piVar6 = (int *)0x0;
    for (piVar19 = piVar27; piVar19 != (int *)0x0; piVar19 = (int *)((int)piVar19 - 1)) {
      *pcVar13 = *pbVar14 - (*pbVar26 >> 1);
      pcVar13 = pcVar13 + 1;
      pbVar26 = pbVar26 + 1;
      pbVar14 = pbVar14 + 1;
      piVar6 = piVar27;
    }
    if (piVar6 < piVar4) {
      param_1 = (int *)((int)piVar4 - (int)piVar6);
      do {
        *pcVar13 = *pbVar14 - (char)(((uint)*pbVar26 + (uint)*pbVar20) / 2);
        pcVar13 = pcVar13 + 1;
        pbVar20 = pbVar20 + 1;
        pbVar26 = pbVar26 + 1;
        pbVar14 = pbVar14 + 1;
        param_1 = (int *)((int)param_1 + -1);
      } while (param_1 != (int *)0x0);
    }
    local_28 = (undefined1 *)piVar7[0x3e];
LAB_0087acf9: ;
    if ((bVar1 & 0x80) == 0) goto LAB_0087b1aa;
    local_10 = (byte *)0x0;
    local_20 = (int *)local_24;
    if ((char)piVar7[0x7e] == '\x02') {
      uVar24 = local_24 & 0xffff;
      iVar12 = 0;
      uVar23 = local_24 >> 10 & 0x3fffc0;
      if (uVar18 != 0) {
        do {
          if (*(char *)(iVar12 + piVar7[0x7f]) == '\x04') {
            uVar9 = (uint)*(ushort *)(piVar7[0x81] + iVar12 * 2);
            uVar24 = uVar9 * uVar24 >> 8;
            uVar23 = uVar9 * uVar23 >> 8;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < (int)uVar18);
      }
      uVar23 = *(ushort *)(piVar7[0x83] + 8) * uVar23 >> 3;
      if (uVar23 < 0x3fffc1) {
        local_20 = (int *)((*(ushort *)(piVar7[0x83] + 8) * uVar24 >> 3) + uVar23 * 0x400);
      }
      else {
        local_20 = (int *)0x7fffffff;
      }
    }
    pbVar20 = puVar5 + 1;
    param_1 = (int *)0x0;
    local_c = pbVar20;
    pbVar14 = (byte *)(iVar28 + 1);
    pbVar26 = (byte *)(piVar7[0x3f] + 1);
    for (piVar19 = piVar27; piVar19 != (int *)0x0; piVar19 = (int *)((int)piVar19 - 1)) {
      bVar1 = *local_c;
      bVar8 = *pbVar14;
      *pbVar26 = bVar1 - bVar8;
      uVar23 = (uint)(byte)(bVar1 - bVar8);
      pbVar14 = pbVar14 + 1;
      local_c = local_c + 1;
      if (0x7f < uVar23) {
        uVar23 = 0x100 - uVar23;
      }
      local_10 = (byte *)((int)local_10 + uVar23);
      pbVar26 = pbVar26 + 1;
      param_1 = piVar27;
    }
    if (param_1 < piVar4) {
      iVar28 = (iVar28 + 1) - (int)pbVar20;
      do {
        bVar1 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        bVar8 = pbVar20[iVar28];
        bVar17 = *pbVar20;
        pbVar20 = pbVar20 + 1;
        iVar12 = (uint)bVar1 - (uint)bVar8;
        iVar15 = (uint)bVar17 - (uint)bVar8;
        local_8 = iVar12;
        if (iVar12 < 0) {
          local_8 = -iVar12;
        }
        iVar22 = iVar15;
        if (iVar15 < 0) {
          iVar22 = -iVar15;
        }
        iVar12 = iVar12 + iVar15;
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        if (((iVar22 < local_8) || (iVar12 < local_8)) && (bVar17 = bVar8, iVar22 <= iVar12)) {
          bVar17 = bVar1;
        }
        bVar1 = *local_c;
        *pbVar26 = bVar1 - bVar17;
        uVar23 = (uint)(byte)(bVar1 - bVar17);
        local_c = local_c + 1;
        pbVar26 = pbVar26 + 1;
        if (0x7f < uVar23) {
          uVar23 = 0x100 - uVar23;
        }
        local_10 = (byte *)((int)local_10 + uVar23);
      } while ((local_10 <= local_20) && (param_1 = (int *)((int)param_1 + 1), param_1 < piVar4));
    }
    if ((char)piVar7[0x7e] == '\x02') {
      uVar24 = (uint)local_10 & 0xffff;
      uVar23 = (uint)local_10 >> 10 & 0x3fffc0;
      iVar28 = 0;
      if (uVar18 != 0) {
        do {
          if (*(char *)(iVar28 + piVar7[0x7f]) == '\x04') {
            uVar9 = (uint)*(ushort *)(piVar7[0x80] + iVar28 * 2);
            uVar24 = uVar9 * uVar24 >> 8;
            uVar23 = uVar9 * uVar23 >> 8;
          }
          iVar28 = iVar28 + 1;
        } while (iVar28 < (int)uVar18);
      }
      uVar23 = *(ushort *)(piVar7[0x82] + 8) * uVar23 >> 3;
      if (uVar23 < 0x3fffc1) {
        local_10 = (byte *)((*(ushort *)(piVar7[0x82] + 8) * uVar24 >> 3) + uVar23 * 0x400);
      }
      else {
        local_10 = (byte *)0x7fffffff;
      }
    }
    if (local_24 <= local_10) goto LAB_0087b1aa;
  }
  else {
    local_28 = puVar5;
    if ((bVar1 & 0x10) != 0) {
      uVar23 = 0;
      local_10 = (byte *)local_24;
      if ((char)param_1[0x7e] == '\x02') {
        uVar9 = local_24 & 0xffff;
        uVar24 = local_24 >> 10 & 0x3fffc0;
        iVar12 = 0;
        if (uVar18 != 0) {
          do {
            if (*(char *)(param_1[0x7f] + iVar12) == '\x01') {
              uVar11 = (uint)*(ushort *)(param_1[0x81] + iVar12 * 2);
              uVar9 = uVar11 * uVar9 >> 8;
              uVar24 = uVar11 * uVar24 >> 8;
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)uVar18);
        }
        uVar24 = *(ushort *)(param_1[0x83] + 2) * uVar24 >> 3;
        if (uVar24 < 0x3fffc1) {
          local_10 = (byte *)((*(ushort *)(param_1[0x83] + 2) * uVar9 >> 3) + uVar24 * 0x400);
        }
        else {
          local_10 = (byte *)0x7fffffff;
        }
      }
      pbVar14 = puVar5 + 1;
      pbVar26 = (byte *)(param_1[0x3c] + 1);
      local_20 = (int *)0x0;
      pbVar20 = pbVar14;
      for (piVar19 = piVar27; piVar19 != (int *)0x0; piVar19 = (int *)((int)piVar19 - 1)) {
        uVar24 = (uint)*pbVar20;
        *pbVar26 = *pbVar20;
        if (0x7f < uVar24) {
          uVar24 = 0x100 - uVar24;
        }
        uVar23 = uVar23 + uVar24;
        pbVar20 = pbVar20 + 1;
        pbVar26 = pbVar26 + 1;
        local_20 = piVar27;
      }
      for (; local_20 < piVar4; local_20 = (int *)((int)local_20 + 1)) {
        bVar8 = *pbVar20;
        bVar17 = *pbVar14;
        *pbVar26 = bVar8 - bVar17;
        uVar24 = (uint)(byte)(bVar8 - bVar17);
        if (0x7f < uVar24) {
          uVar24 = 0x100 - uVar24;
        }
        uVar23 = uVar23 + uVar24;
        if (local_10 < uVar23) break;
        pbVar20 = pbVar20 + 1;
        pbVar14 = pbVar14 + 1;
        pbVar26 = pbVar26 + 1;
      }
      if ((char)param_1[0x7e] == '\x02') {
        uVar24 = uVar23 & 0xffff;
        uVar23 = uVar23 >> 10 & 0x3fffc0;
        iVar12 = 0;
        if (uVar18 != 0) {
          do {
            if (*(char *)(param_1[0x7f] + iVar12) == '\x01') {
              uVar9 = (uint)*(ushort *)(param_1[0x81] + iVar12 * 2);
              uVar24 = uVar9 * uVar24 >> 8;
              uVar23 = uVar9 * uVar23 >> 8;
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)uVar18);
        }
        uVar23 = *(ushort *)(param_1[0x83] + 2) * uVar23 >> 3;
        if (uVar23 < 0x3fffc1) {
          uVar23 = (*(ushort *)(param_1[0x83] + 2) * uVar24 >> 3) + uVar23 * 0x400;
        }
        else {
          uVar23 = 0x7fffffff;
        }
      }
      if (uVar23 < local_24) {
        local_28 = (undefined1 *)param_1[0x3c];
        local_24 = uVar23;
      }
    }
    if (bVar1 != 0x20) goto LAB_0087a840;
    pcVar13 = (char *)param_1[0x3d];
    piVar19 = (int *)0x0;
    if (piVar4 != (int *)0x0) {
      pcVar10 = puVar5 + 1 + (iVar28 - (int)puVar5);
      do {
        pcVar13 = pcVar13 + 1;
        pcVar25 = (char *)((int)piVar19 + (int)(puVar5 + 1));
        piVar19 = (int *)((int)piVar19 + 1);
        *pcVar13 = *pcVar25 - *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (piVar19 < piVar4);
    }
    local_28 = (undefined1 *)param_1[0x3d];
LAB_0087aace: ;
    if ((bVar1 & 0x40) != 0) {
      iVar12 = 0;
      local_20 = (int *)0x0;
      local_c = (byte *)local_24;
      if ((char)param_1[0x7e] == '\x02') {
        uVar24 = local_24 & 0xffff;
        uVar23 = local_24 >> 10 & 0x3fffc0;
        if (uVar18 != 0) {
          do {
            if (*(char *)(iVar12 + param_1[0x7f]) == '\x03') {
              uVar9 = (uint)*(ushort *)(param_1[0x81] + iVar12 * 2);
              uVar24 = uVar9 * uVar24 >> 8;
              uVar23 = uVar9 * uVar23 >> 8;
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)uVar18);
        }
        uVar23 = *(ushort *)(param_1[0x83] + 6) * uVar23 >> 3;
        if (uVar23 < 0x3fffc1) {
          local_c = (byte *)((*(ushort *)(param_1[0x83] + 6) * uVar24 >> 3) + uVar23 * 0x400);
        }
        else {
          local_c = (byte *)0x7fffffff;
        }
      }
      pbVar21 = puVar5 + 1;
      pbVar26 = (byte *)(param_1[0x3e] + 1);
      pbVar20 = (byte *)(iVar28 + 1);
      local_10 = (byte *)0x0;
      pbVar14 = pbVar21;
      for (piVar19 = piVar27; piVar19 != (int *)0x0; piVar19 = (int *)((int)piVar19 - 1)) {
        bVar8 = *pbVar14 - (*pbVar20 >> 1);
        *pbVar26 = bVar8;
        uVar23 = (uint)bVar8;
        pbVar26 = pbVar26 + 1;
        pbVar20 = pbVar20 + 1;
        pbVar14 = pbVar14 + 1;
        if (0x7f < uVar23) {
          uVar23 = 0x100 - uVar23;
        }
        local_20 = (int *)((int)local_20 + uVar23);
        local_10 = (byte *)piVar27;
      }
      for (; local_10 < piVar4; local_10 = (byte *)((int)local_10 + 1)) {
        bVar8 = *pbVar14 - (char)(((uint)*pbVar21 + (uint)*pbVar20) / 2);
        *pbVar26 = bVar8;
        uVar23 = (uint)bVar8;
        pbVar26 = pbVar26 + 1;
        pbVar21 = pbVar21 + 1;
        pbVar20 = pbVar20 + 1;
        pbVar14 = pbVar14 + 1;
        if (0x7f < uVar23) {
          uVar23 = 0x100 - uVar23;
        }
        local_20 = (int *)((int)local_20 + uVar23);
        if (local_c < local_20) break;
      }
      if ((char)param_1[0x7e] == '\x02') {
        uVar24 = (uint)local_20 & 0xffff;
        iVar12 = 0;
        uVar23 = (uint)local_20 >> 10 & 0x3fffc0;
        if (uVar18 != 0) {
          do {
            if (*(char *)(iVar12 + param_1[0x7f]) == '\0') {
              uVar9 = (uint)*(ushort *)(param_1[0x80] + iVar12 * 2);
              uVar24 = uVar9 * uVar24 >> 8;
              uVar23 = uVar9 * uVar23 >> 8;
            }
            iVar12 = iVar12 + 1;
          } while (iVar12 < (int)uVar18);
        }
        uVar23 = *(ushort *)(param_1[0x82] + 6) * uVar23 >> 3;
        if (uVar23 < 0x3fffc1) {
          local_20 = (int *)((*(ushort *)(param_1[0x82] + 6) * uVar24 >> 3) + uVar23 * 0x400);
        }
        else {
          local_20 = (int *)0x7fffffff;
        }
      }
      if (local_20 < local_24) {
        local_28 = (undefined1 *)param_1[0x3e];
        local_24 = (uint)local_20;
      }
    }
    if (bVar1 != 0x80) goto LAB_0087acf9;
    pbVar26 = puVar5 + 1;
    local_c = (byte *)0x0;
    local_10 = pbVar26;
    pbVar14 = (byte *)(iVar28 + 1);
    pcVar13 = (char *)(param_1[0x3f] + 1);
    for (piVar19 = piVar27; piVar19 != (int *)0x0; piVar19 = (int *)((int)piVar19 - 1)) {
      *pcVar13 = *local_10 - *pbVar14;
      pbVar14 = pbVar14 + 1;
      local_10 = local_10 + 1;
      pcVar13 = pcVar13 + 1;
      local_c = (byte *)piVar27;
    }
    if (local_c < piVar4) {
      iVar28 = (iVar28 + 1) - (int)pbVar26;
      local_c = (byte *)((int)piVar4 - (int)local_c);
      do {
        bVar1 = pbVar26[iVar28];
        bVar8 = *pbVar14;
        bVar17 = *pbVar26;
        iVar12 = (uint)bVar8 - (uint)bVar1;
        pbVar14 = pbVar14 + 1;
        pbVar26 = pbVar26 + 1;
        iVar15 = (uint)bVar17 - (uint)bVar1;
        local_8 = iVar12;
        if (iVar12 < 0) {
          local_8 = -iVar12;
        }
        iVar22 = iVar15;
        if (iVar15 < 0) {
          iVar22 = -iVar15;
        }
        iVar12 = iVar12 + iVar15;
        if (iVar12 < 0) {
          iVar12 = -iVar12;
        }
        if (((iVar22 < local_8) || (iVar12 < local_8)) && (bVar17 = bVar1, iVar22 <= iVar12)) {
          bVar17 = bVar8;
        }
        *pcVar13 = *local_10 - bVar17;
        local_10 = local_10 + 1;
        pcVar13 = pcVar13 + 1;
        local_c = (byte *)((int)local_c + -1);
      } while (local_c != (byte *)0x0);
    }
  }
  local_28 = (undefined1 *)piVar7[0x3f];
LAB_0087b1aa: ;
  FUN_0087a5f0(piVar7,(int)local_28);
  if (*(char *)((int)piVar7 + 0x1f9) != '\0') {
    iVar28 = 1;
    if (1 < uVar18) {
      do {
        puVar5 = (undefined1 *)(piVar7[0x7f] + -1 + iVar28);
        puVar16 = (undefined1 *)(piVar7[0x7f] + iVar28);
        iVar28 = iVar28 + 1;
        *puVar16 = *puVar5;
      } while (iVar28 < (int)uVar18);
    }
    *(undefined1 *)(iVar28 + piVar7[0x7f]) = *local_28;
  }
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_10
#undef local_c
#undef local_8
