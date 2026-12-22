/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// NetSSLVerifyConnection @ 0x0094ec00 (SporeApp(V2).c:855987) [ci_lift, code_label, frame, vcall_unknown_this]
undefined4 NetSSLVerifyConnection_ghidra(int param_1, byte *param_2)
{
  GHIDRA_FRAME(0x108);
  extern uint LAB_0094ec98();
  extern uint LAB_0094ed42();
  extern uint LAB_0094ed75();
  extern uint LAB_0094ee00();
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  size_t sVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
#define local_108 GHIDRA_FVAR(int, 0x108)
#define local_104 GHIDRA_FVAR(int, 0x104)
#define acStack_100 GHIDRA_FARR(char, [255], 0x100)
#define uStack_1 GHIDRA_FVAR(undefined1, 0x1)
  
  piVar2 = (int *)BIO_new_fp_override(param_1);
  if (piVar2 != (int *)0x0) {
    if (param_2 != (byte *)0x0) {
      local_104 = X509_get_ext_count_1a7560(piVar2);
      if ((0 < local_104) && (iVar13 = 0, 0 < local_104)) {
        do {
          piVar3 = (int *)X509_get_ext_count(piVar2,iVar13);
          iVar4 = X509_EXTENSION_get_object_1a72d0(piVar3);
          uVar5 = FUN_0117fa60(iVar4);
          pbVar6 = OBJ_nid2sn(uVar5);
          pcVar10 = "subjectAltName";
          do {
            bVar1 = *pbVar6;
            bVar15 = bVar1 < (byte)*pcVar10;
            if (bVar1 != *pcVar10) {
LAB_0094ec98: ;
              iVar4 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
              goto LAB_0094ec9d;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar6[1];
            bVar15 = bVar1 < (byte)pcVar10[1];
            if (bVar1 != pcVar10[1]) goto LAB_0094ec98;
            pbVar6 = pbVar6 + 2;
            pcVar10 = pcVar10 + 2;
          } while (bVar1 != 0);
          iVar4 = 0;
LAB_0094ec9d: ;
          if (iVar4 == 0) {
            iVar4 = C_0P_EOFJHHKD_subjectAltName_AA(piVar3);
            if (iVar4 == 0) break;
            puVar7 = (undefined4 *)piVar3[2];
            local_108 = puVar7[2];
            if (*(char **)(iVar4 + 8) == (char *)0x0) {
              uVar5 = (**(code **)(iVar4 + 0x14))(0,&local_108,*puVar7);
            }
            else {
              uVar5 = ASN1_item_d2i_1a59b0((uint *)0x0,&local_108,(int *)*puVar7,*(char **)(iVar4 + 8));
            }
            piVar3 = (int *)(**(code **)(iVar4 + 0x24))(iVar4,uVar5,0);
            iVar14 = 0;
            iVar4 = ASN1_item_d2i(piVar3);
            if (0 < iVar4) {
              do {
                iVar4 = sk_value(piVar3,iVar14);
                pbVar6 = *(byte **)(iVar4 + 4);
                pbVar12 = &DAT_0143fe24;
                do {
                  bVar1 = *pbVar6;
                  bVar15 = bVar1 < *pbVar12;
                  if (bVar1 != *pbVar12) {
LAB_0094ed42: ;
                    iVar11 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
                    goto LAB_0094ed47;
                  }
                  if (bVar1 == 0) break;
                  bVar1 = pbVar6[1];
                  bVar15 = bVar1 < pbVar12[1];
                  if (bVar1 != pbVar12[1]) goto LAB_0094ed42;
                  pbVar6 = pbVar6 + 2;
                  pbVar12 = pbVar12 + 2;
                } while (bVar1 != 0);
                iVar11 = 0;
LAB_0094ed47: ;
                if (iVar11 == 0) {
                  pbVar6 = *(byte **)(iVar4 + 8);
                  pbVar12 = param_2;
                  do {
                    bVar1 = *pbVar6;
                    bVar15 = bVar1 < *pbVar12;
                    if (bVar1 != *pbVar12) {
LAB_0094ed75: ;
                      iVar4 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
                      goto LAB_0094ed7a;
                    }
                    if (bVar1 == 0) break;
                    bVar1 = pbVar6[1];
                    bVar15 = bVar1 < pbVar12[1];
                    if (bVar1 != pbVar12[1]) goto LAB_0094ed75;
                    pbVar6 = pbVar6 + 2;
                    pbVar12 = pbVar12 + 2;
                  } while (bVar1 != 0);
                  iVar4 = 0;
LAB_0094ed7a: ;
                  if (iVar4 == 0) goto LAB_0094ee00;
                }
                iVar14 = iVar14 + 1;
                iVar4 = ASN1_item_d2i(piVar3);
              } while (iVar14 < iVar4);
            }
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < local_104);
      }
      puVar7 = (undefined4 *)C_03CBFPEBNE_DNS_AA(piVar2);
      if ((puVar7 == (undefined4 *)0x0) ||
         (sVar8 = FUN_0117d4b0(puVar7,0xd,acStack_100,0x100), (int)sVar8 < 1)) {
LAB_0094ee00: ;
        FUN_0117cf90();
        uVar9 = X509_free(param_1);
        return uVar9;
      }
      uStack_1 = 0;
      iVar13 = _stricmp(acStack_100,(char *)param_2);
      if (iVar13 == 0) goto LAB_0094ee00;
    }
    FUN_0117cf90();
  }
  return 0x32;
}
#undef local_108
#undef local_104
#undef acStack_100
#undef uStack_1

// FUN_0094f030 @ 0x0094f030 (SporeApp(V2).c:856200) [vcall_this]
int * FUN_0094f030(undefined4 param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"UTFSSL/StreamSSLSocket",0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00950870(puVar1);
    if (puVar1 != (undefined4 *)0x0) {
      piVar2 = puVar1 + 0x22;
      goto LAB_0094f067;
    }
  }
  piVar2 = (int *)0x0;
LAB_0094f067: ;
  (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), param_1);
  return piVar2;
}

// EA_SSL_SSLManager_RegisterFileSystem @ 0x0094f080 (SporeApp(V2).c:856223)
void EA_SSL_SSLManager_RegisterFileSystem(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (param_2 != '\0') {
    *(int *)((int)this + 0x14c) = param_1;
    return;
  }
  if (*(int *)((int)this + 0x14c) == param_1) {
    *(undefined4 *)((int)this + 0x14c) = 0;
  }
  return;
}

// FUN_0094f0d0 @ 0x0094f0d0 (SporeApp(V2).c:856249)
undefined4 FUN_0094f0d0(void)
{
  return DAT_0166aaa8;
}

// FUN_0094f1c0 @ 0x0094f1c0 (SporeApp(V2).c:856269) [ci_lift, regvars, vcall_this]
#undef DAT_0166aaa8
#define DAT_0166aaa8 (*(undefined * *)GIMG(0x166aaa8))
int * FUN_0094f1c0_ghidra(int param_1, uint param_2)
{
  int *_Dst;
  uint _Size;
  void *unaff_ESI;
  
  if (param_2 != 0) {
    _Dst = (int *)(**(code **)(**(int **)(DAT_0166aaa8 + 0x10) + 8))
                            ((void *)(*(int *)(DAT_0166aaa8 + 0x10)), param_2 + 8,"UTF_SSL/OpenSSL",0);
    if (_Dst != (int *)0x0) {
      *_Dst = param_2 + 8;
      _Dst[1] = 0;
      _Dst = _Dst + 2;
    }
    if (unaff_ESI != (void *)0x0) {
      _Size = *(int *)((int)unaff_ESI + -8) - 8;
      if (param_2 <= _Size) {
        _Size = param_2;
      }
      memcpy(_Dst,unaff_ESI,_Size);
      (**(code **)(**(int **)(DAT_0166aaa8 + 0x10) + 0xc))((void *)(*(int *)(DAT_0166aaa8 + 0x10)), (int)unaff_ESI + -8,0);
    }
    return _Dst;
  }
  if (param_1 != 0) {
    (**(code **)(**(int **)(DAT_0166aaa8 + 0x10) + 0xc))((void *)(*(int *)(DAT_0166aaa8 + 0x10)), param_1 + -8,0);
  }
  return (int *)0x0;
}
#undef DAT_0166aaa8
#define DAT_0166aaa8 (*(undefined4 *)GIMG(0x166aaa8))

// FUN_0094f720 @ 0x0094f720 (SporeApp(V2).c:856321) [ci_lift, regvars, vcall_this, vcall_unknown_this]
int * FUN_0094f720_ghidra(int param_1)
{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  int *this;
  undefined4 unaff_EDI;
  undefined4 uVar4;
  
  uVar4 = 0;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 0x10);
  this = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1), 0x230,"UTF/SSL",0,4,0);
  if (this != (int *)0x0) {
    FUN_00931da0(this,(LPCSTR)0x0);
    *this = (int)&PTR_FUN_0143fe68;
    pcVar2 = *(code **)(*this + 0x40);
    this[0x8b] = *(int *)(param_1 + 4);
    (*pcVar2)(uVar4);
    cVar3 = (**(code **)(*this + 0x4c))((void *)(this), uVar4,unaff_EDI,1,0);
    if (cVar3 != '\0') {
      return this;
    }
    (**(code **)*this)((void *)(this), 0);
    (**(code **)(*piVar1 + 0xc))((void *)(piVar1), this,0);
  }
  return (int *)0x0;
}

// FUN_0094f910 @ 0x0094f910 (SporeApp(V2).c:856438) [frame]
uint FUN_0094f910(void *this, byte *param_1)
{
  GHIDRA_FRAME(0x8);
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = this;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x18),(uint *)&DAT_0143fe08);
  bVar1 = *param_1;
  pbVar2 = (byte *)0x811c9dc5;
  pbVar4 = param_1;
  while (param_1 = pbVar2, uVar3 = (uint)bVar1, uVar3 != 0) {
    pbVar4 = pbVar4 + 1;
    pbVar2 = (byte *)((int)param_1 * 0x1000193 ^ uVar3);
    bVar1 = *pbVar4;
  }
  sym_1_find_5c3d00((void *)((int)this + 0x48),(int *)&local_4,(uint *)&param_1);
  if (local_4 != (int *)((int)this + 0x4c)) {
    FUN_00898b20((void *)((int)this + 0x48),&param_1,local_4);
  }
  uVar3 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x18));
  return uVar3 & 0xffffff00;
}
#undef local_4

// FUN_0094f990 @ 0x0094f990 (SporeApp(V2).c:856467)
void FUN_0094f990(int param_1)
{
  int iVar1;
  int *piVar2;
  
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x18),(uint *)&DAT_0143fe08);
  for (piVar2 = *(int **)(param_1 + 0x50); piVar2 != (int *)(param_1 + 0x4c);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    FUN_01181750((byte *)piVar2[5]);
  }
  FUN_00d3b370((void *)(param_1 + 0x48),*(undefined4 **)(param_1 + 0x54));
  iVar1 = param_1 + 0x4c;
  *(int *)(param_1 + 0x50) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x18));
  return;
}

// FUN_0094fb80 @ 0x0094fb80 (SporeApp(V2).c:856586) [vcall_this]
#undef DAT_0166aaa8
#define DAT_0166aaa8 (*(undefined * *)GIMG(0x166aaa8))
undefined4 FUN_0094fb80(void)
{
  int *piVar1;
  LPCRITICAL_SECTION p_Var2;
  void *_Src;
  void *_Dst;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  piVar1 = *(int **)(DAT_0166aaa8 + 0x10);
  FUN_011812f0(0);
  FUN_011812e0(0);
  FUN_011812b0(0);
  FUN_011812c0(0);
  FUN_011812d0(0);
  uVar5 = *(int *)(DAT_0166aaa8 + 0x158) - *(int *)(DAT_0166aaa8 + 0x154) >> 2;
  uVar4 = 0;
  iVar3 = DAT_0166aaa8;
  if (uVar5 != 0) {
    do {
      p_Var2 = *(LPCRITICAL_SECTION *)(*(int *)(iVar3 + 0x154) + uVar4 * 4);
      if (p_Var2 != (LPCRITICAL_SECTION)0x0) {
        FUN_00922130(p_Var2);
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1), p_Var2,0);
        iVar3 = DAT_0166aaa8;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  _Src = *(void **)(iVar3 + 0x158);
  _Dst = *(void **)(iVar3 + 0x154);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar3 + 0x158) = *(int *)(iVar3 + 0x158) + ((int)_Src - (int)_Dst >> 2) * -4;
  return 1;
}
#undef DAT_0166aaa8
#define DAT_0166aaa8 (*(undefined4 *)GIMG(0x166aaa8))

// FUN_0094fc40 @ 0x0094fc40 (SporeApp(V2).c:856626)
#undef DAT_0166aaa8
#define DAT_0166aaa8 (*(undefined * *)GIMG(0x166aaa8))
undefined4 * FUN_0094fc40(void *this, undefined4 param_1)
{
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0143ff18;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 1;
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = 0;
  sym_0Mutex((void *)((int)this + 0x18),(char *)0x0,'\x01');
  FUN_0094fa00((void *)((int)this + 0x48));
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined4 *)((int)this + 0x150) = 0;
  iVar1 = (int)this + 0x16c;
  *(int *)((int)this + 0x164) = iVar1;
  *(int *)((int)this + 0x158) = iVar1;
  *(int *)((int)this + 0x154) = iVar1;
  *(int *)((int)this + 0x15c) = (int)this + 0x18c;
  if (DAT_0166aaa8 == (void *)0x0) {
    DAT_0166aaa8 = this;
  }
  return this;
}
#undef DAT_0166aaa8
#define DAT_0166aaa8 (*(undefined4 *)GIMG(0x166aaa8))

// FUN_0094fcc0 @ 0x0094fcc0 (SporeApp(V2).c:856653) [regvars, vcall_this]
undefined4 FUN_0094fcc0(int param_1)
{
  undefined4 in_EAX;
  
  if (*(char *)(param_1 + 8) != '\0') {
    *(undefined1 *)(param_1 + 8) = 0;
    FUN_0094f990(param_1);
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0117ba10(*(int *)(param_1 + 0x14));
      *(undefined4 *)(param_1 + 0x14) = 0;
    }
    FUN_0094fb80();
    *(undefined4 *)(param_1 + 0x14c) = 0;
    in_EAX = 0;
    if (*(int *)(param_1 + 0x150) != 0) {
      in_EAX = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0x10)), *(int *)(param_1 + 0x150),0);
      *(undefined4 *)(param_1 + 0x150) = 0;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_0094fdc0 @ 0x0094fdc0 (SporeApp(V2).c:856706) [code_label, vcall_this]
#undef DAT_0166aaa8
#define DAT_0166aaa8 (*(undefined * *)GIMG(0x166aaa8))
undefined4 FUN_0094fdc0(void)
{
  extern uint LAB_0094eb40();
  extern uint LAB_0094eb50();
  extern uint LAB_0094f0f0();
  extern uint LAB_0094f120();
  int *piVar1;
  uint uVar2;
  void *this;
  undefined4 *puVar3;
  uint uVar4;
  
  piVar1 = *(int **)(DAT_0166aaa8 + 0x10);
  uVar2 = SSL_CTX_set_cipher_list();
  FUN_0089cb60((void *)(DAT_0166aaa8 + 0x154),uVar2);
  uVar4 = 0;
  if (uVar2 != 0) {
    do {
      this = (void *)(**(code **)(*piVar1 + 4))((void *)(piVar1), 0x30,"UTF/SSL",0,8,0);
      if (this == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = sym_0Mutex(this,(char *)0x0,'\x01');
      }
      *(undefined4 **)(*(int *)(DAT_0166aaa8 + 0x154) + uVar4 * 4) = puVar3;
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  FUN_011812f0(&LAB_0094eb40);
  FUN_011812e0(&LAB_0094f0f0);
  FUN_011812b0(&LAB_0094f120);
  FUN_011812c0(&LAB_0094eb50);
  FUN_011812d0(FUN_0094f850);
  return 1;
}
#undef DAT_0166aaa8
#define DAT_0166aaa8 (*(undefined4 *)GIMG(0x166aaa8))

// EA_SSL_SSLManager_Init @ 0x0094fed0 (SporeApp(V2).c:856765) [ci_lift, code_label, regvars, vcall_this]
#undef _DAT_016f198c
#undef _DAT_016f1990
#undef _DAT_016f1994
#define _DAT_016f198c (*(undefined4 *)GIMG(0x16f198c))
#define _DAT_016f1990 (*(undefined4 *)GIMG(0x16f1990))
#define _DAT_016f1994 (*(undefined4 *)GIMG(0x16f1994))
undefined4 EA_SSL_SSLManager_Init_ghidra(int param_1)
{
  extern uint LAB_0094eb70();
  extern uint LAB_0094ee30();
  extern uint LAB_0094ee60();
  extern uint LAB_0094f160();
  extern uint LAB_0094f1a0();
  extern uint LAB_0094f2a0();
  extern uint LAB_0094ffe3();
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  int *piVar4;
  __time64_t _Stack_10;
  LPVOID pvStack_8;
  __time64_t *p_Stack_4;
  
  if (*(char *)(param_1 + 8) == '\0') {
    if (*(int *)(param_1 + 0x14c) == 0) {
      puVar1 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 4))((void *)(*(int *)(param_1 + 0x10)), 8,"UTF/SSL",0,4,0);
      if (puVar1 == (undefined4 *)0x0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        *puVar1 = &PTR_FUN_0143ff14;
        puVar1[1] = param_1;
      }
      *(undefined4 **)(param_1 + 0x150) = puVar1;
      *(undefined4 **)(param_1 + 0x14c) = puVar1;
    }
    _DAT_016f198c = &LAB_0094f2a0;
    _DAT_016f1990 = &LAB_0094ee30;
    _DAT_016f1994 = &LAB_0094ee60;
    FUN_01183360(&LAB_0094f160,FUN_0094f1c0,&LAB_0094f1a0);
    iVar2 = FUN_0094fdc0();
    in_EAX = 0;
    if (iVar2 != 0) {
      iVar2 = FUN_011831f0();
      in_EAX = 0;
      if (iVar2 != 0) {
        _Stack_10 = _time64((__time64_t *)0x0);
        pvStack_8 = FUN_00921cc0();
        p_Stack_4 = &_Stack_10;
        FUN_01178530();
        FUN_011831e0();
        if (*(int *)(param_1 + 0xc) != 1) {
          *(undefined4 *)(param_1 + 0xc) = 3;
        }
        piVar4 = *(int **)(param_1 + 0x14);
        if (piVar4 == (int *)0x0) {
          if (*(int *)(param_1 + 0xc) == 1) {
            puVar3 = FUN_01182ab0();
          }
          else if (*(int *)(param_1 + 0xc) == 2) {
            puVar3 = FUN_011831a0();
          }
          else {
            puVar3 = FUN_011831d0();
          }
          piVar4 = SSLv23_client_method((int)puVar3);
          in_EAX = 0;
          if (piVar4 != (int *)0x0) goto LAB_0094ffe3;
        }
        else {
      LAB_0094ffe3: ;
          *(int **)(param_1 + 0x14) = piVar4;
          if ((*(int *)(param_1 + 0xc) == 2) || (*(int *)(param_1 + 0xc) == 3)) {
            SSL_CTX_set_verify_1a1170((int)piVar4,1,FUN_00e4a9c0);
            SSL_CTX_set_verify(piVar4,&LAB_0094eb70);
          }
          else {
            SSL_CTX_set_verify_1a1170((int)piVar4,3,FUN_00e4a9c0);
          }
          FUN_0117bb30((int)piVar4,4);
          FUN_0117b500(piVar4,0x20,0x1100fff,0);
          SSL_CTX_set_cipher_list_17b780(piVar4,"ALL:!ADH:!LOW:!EXP:!MD5:@STRENGTH");
          in_EAX = FUN_0117b500(piVar4,0x21,4,0);
        }
        *(undefined1 *)(param_1 + 8) = 1;
      }
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef _DAT_016f198c
#undef _DAT_016f1990
#undef _DAT_016f1994

// FUN_0117ba10 @ 0x0117ba10 (SporeApp(V2).c:2152906)
void FUN_0117ba10(int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_011815d0((int *)(param_1 + 0x60),-1,0xc,".\\ssl\\ssl_lib.c",0x5ee);
    if (iVar1 < 1) {
      if (*(undefined4 **)(param_1 + 0xf0) != (undefined4 *)0x0) {
        FUN_01194300(*(undefined4 **)(param_1 + 0xf0));
      }
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_01181d00(param_1,0);
      }
      FUN_011842c0();
      if (*(int **)(param_1 + 0x10) != (int *)0x0) {
        FUN_01193d30(*(int **)(param_1 + 0x10));
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_011954f0(*(int *)(param_1 + 0xc));
      }
      if (*(int *)(param_1 + 4) != 0) {
        OPENSSL_NONPIC_relocated(*(int *)(param_1 + 4));
      }
      if (*(int *)(param_1 + 8) != 0) {
        OPENSSL_NONPIC_relocated(*(int *)(param_1 + 8));
      }
      if (*(int *)(param_1 + 0xb0) != 0) {
        FUN_01194b70(*(int *)(param_1 + 0xb0));
      }
      if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
        sk_pop_free_1a43b0(*(int **)(param_1 + 0xa0),FUN_01194f80);
      }
      if (*(int **)(param_1 + 0x94) != (int *)0x0) {
        sk_pop_free_1a43b0(*(int **)(param_1 + 0x94),FUN_0117cf90);
      }
      *(undefined4 *)(param_1 + 0x98) = 0;
      CRYPTO_free_1654c0(param_1);
    }
  }
  return;
}
