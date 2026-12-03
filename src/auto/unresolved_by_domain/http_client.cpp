// Извлечено из _unresolved.cpp по строковым зацепкам (http_client).
// Имена функций (FUN_xxxxxxxx) НЕ восстановлены - только сгруппированы по теме.
// Требуется ручная идентификация точной сигнатуры/имени метода.

uint __cdecl FUN_00941790(int param_1,uint param_2,int param_3,uint *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint local_10 [4];
  
  uVar9 = (param_2 + 3 >> 2) * 3;
  if (*param_4 < uVar9) {
    return uVar9 & 0xffffff00;
  }
  uVar9 = 0;
  uVar11 = 0;
  bVar6 = false;
  bVar5 = false;
  if (param_2 == 0) {
LAB_009419ed:
    *param_4 = uVar11;
    return (uint)!bVar6;
  }
  do {
    local_10[3] = 0;
    local_10[2] = 0;
    local_10[1] = 0;
    local_10[0] = 0;
    puVar8 = local_10;
    iVar10 = 4;
joined_r0x009417f2:
    do {
      if (uVar9 < param_2) {
        uVar7 = (uint)*(byte *)(uVar9 + param_1);
        uVar9 = uVar9 + 1;
        *puVar8 = uVar7;
        if ((0x7f < uVar7) || ((&DAT_0143ee60)[uVar7] == -1)) {
          if (uVar7 != 0x3d) {
            if ((((uVar7 != 0xd) && (uVar7 != 10)) && (uVar7 != 0x20)) && (uVar7 != 9)) {
              bVar6 = true;
            }
            goto joined_r0x009417f2;
          }
          bVar5 = true;
        }
      }
      puVar8 = puVar8 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    if (0x7f < local_10[0]) goto LAB_009419ed;
    if (((((&DAT_0143ee60)[local_10[0]] == -1) || (0x7f < local_10[1])) ||
        ((bVar1 = (&DAT_0143ee60)[local_10[1]], bVar1 == 0xff ||
         ((0x7f < local_10[2] || (bVar2 = (&DAT_0143ee60)[local_10[2]], bVar2 == 0xff)))))) ||
       ((0x7f < local_10[3] || (bVar3 = (&DAT_0143ee60)[local_10[3]], bVar3 == 0xff)))) {
      if (0x7f < local_10[0]) goto LAB_009419ed;
      cVar4 = (&DAT_0143ee60)[local_10[0]];
      if (((((cVar4 == -1) || (0x7f < local_10[1])) ||
           (bVar1 = (&DAT_0143ee60)[local_10[1]], bVar1 == 0xff)) ||
          ((0x7f < local_10[2] || (bVar2 = (&DAT_0143ee60)[local_10[2]], bVar2 == 0xff)))) ||
         (local_10[3] != 0x3d)) {
        if (((cVar4 == -1) || (0x7f < local_10[1])) ||
           (((&DAT_0143ee60)[local_10[1]] == 0xff ||
            ((local_10[2] != 0x3d || (local_10[3] != 0x3d)))))) goto LAB_009419ed;
        *(byte *)(uVar11 + param_3) =
             (byte)((int)(uint)(byte)(&DAT_0143ee60)[local_10[1]] >> 4) & 3 | cVar4 * '\x04';
      }
      else {
        *(byte *)(uVar11 + param_3) = cVar4 * '\x04' | (byte)((int)(uint)bVar1 >> 4) & 3;
        uVar11 = uVar11 + 1;
        *(byte *)(uVar11 + param_3) =
             (byte)((bVar1 & 0xf) << 4) | (byte)((int)(uint)bVar2 >> 2) & 0xf;
      }
      uVar11 = uVar11 + 1;
      goto LAB_009419ed;
    }
    *(byte *)(uVar11 + param_3) =
         (&DAT_0143ee60)[local_10[0]] * '\x04' | (byte)((int)(uint)bVar1 >> 4) & 3;
    *(byte *)(uVar11 + 1 + param_3) =
         (byte)((bVar1 & 0xf) << 4) | (byte)((int)(uint)bVar2 >> 2) & 0xf;
    *(byte *)(uVar11 + 2 + param_3) = (byte)((bVar2 & 3) << 6) | bVar3 & 0x3f;
    uVar11 = uVar11 + 3;
    if ((bVar5) || (param_2 <= uVar9)) goto LAB_009419ed;
  } while( true );
}

// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
undefined4 __cdecl __thiscall SP::cSPUISpace::DoMessage(int *param_1,int *param_2)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  int *this;
  int *piVar5;
  void *pvVar6;
  uint uVar7;
  
  this = param_2;
  iVar2 = *param_1;
  uVar7 = param_1[1] - iVar2;
  uVar4 = ((uint)((ulonglong)(uVar7 + 2) * 0xaaaaaaab >> 0x20) & 0xfffffffe) * 2;
  pvVar3 = (void *)param_2[1];
  param_1 = (int *)(uVar4 + 0x42 + uVar4 / 0x48);
  piVar5 = (int *)((int)pvVar3 - *param_2);
  if (param_1 < piVar5) {
    pvVar1 = (void *)(*param_2 + (int)param_1);
    if (pvVar1 != pvVar3) {
      memmove(pvVar1,pvVar3,1);
      this[1] = (int)pvVar1 + (this[1] - (int)pvVar3);
    }
  }
  else if (piVar5 < param_1) {
    FUN_0047bf30(param_2,(int)param_1 - (int)piVar5,0);
  }
  FUN_009415f0(iVar2,uVar7,*this,(int *)&param_1);
  pvVar3 = (void *)this[1];
  piVar5 = (int *)((int)pvVar3 - *this);
  if (param_1 < piVar5) {
    pvVar1 = (void *)(*this + (int)param_1);
    if (pvVar1 != pvVar3) {
      pvVar6 = memmove(pvVar1,pvVar3,1);
      this[1] = (int)pvVar1 + (this[1] - (int)pvVar3);
      return CONCAT31((int3)((uint)pvVar6 >> 8),1);
    }
  }
  else if (piVar5 < param_1) {
    piVar5 = FUN_0047bf30(this,(int)param_1 - (int)piVar5,0);
  }
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}

// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
undefined4 __cdecl __thiscall SP::cSPUISpace::DoMessage(int *param_1,int *param_2)

{
  int iVar1;
  void *pvVar2;
  int *this;
  int *piVar3;
  void *pvVar4;
  uint uVar5;
  void *pvVar6;
  
  this = param_2;
  iVar1 = *param_1;
  uVar5 = param_1[1] - iVar1;
  pvVar2 = (void *)param_2[1];
  param_1 = (int *)((uVar5 + 3 >> 2) * 3);
  piVar3 = (int *)((int)pvVar2 - *param_2);
  if (param_1 < piVar3) {
    pvVar6 = (void *)(*param_2 + (int)param_1);
    if (pvVar6 != pvVar2) {
      memmove(pvVar6,pvVar2,1);
      this[1] = (int)pvVar6 + (this[1] - (int)pvVar2);
    }
  }
  else if (piVar3 < param_1) {
    FUN_0047bf30(param_2,(int)param_1 - (int)piVar3,0);
  }
  FUN_00941790(iVar1,uVar5,*this,(uint *)&param_1);
  pvVar2 = (void *)this[1];
  piVar3 = (int *)((int)pvVar2 - *this);
  if (param_1 < piVar3) {
    pvVar6 = (void *)(*this + (int)param_1);
    if (pvVar6 != pvVar2) {
      pvVar4 = memmove(pvVar6,pvVar2,1);
      this[1] = (int)pvVar6 + (this[1] - (int)pvVar2);
      return CONCAT31((int3)((uint)pvVar4 >> 8),1);
    }
  }
  else if (piVar3 < param_1) {
    piVar3 = FUN_0047bf30(this,(int)param_1 - (int)piVar3,0);
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}

// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
__time64_t __thiscall SP::cSPUISpace::DoMessage(void)

{
  __time64_t _Var1;
  
  _Var1 = _time64((__time64_t *)0x0);
  return _Var1;
}

// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
char * __cdecl __thiscall SP::cSPUISpace::DoMessage(undefined4 param_1)

{
  switch(param_1) {
  case 2:
    return "GET";
  case 3:
    return "HEAD";
  case 4:
    return "POST";
  case 5:
    return "PUT";
  case 6:
    return "DELETE";
  case 7:
    return "TRACE";
  case 8:
    return "PATCH";
  case 9:
    return "LINK";
  case 10:
    return "UNLINK";
  default:
    return "OPTIONS";
  }
}

// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
char * __cdecl __thiscall SP::cSPUISpace::DoMessage(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return "Cache-Control";
  case 2:
    return "Connection";
  case 3:
    return "Date";
  case 4:
    return "Pragma";
  case 5:
    return "Transfer-Encoding";
  case 6:
    return "Upgrade";
  case 7:
    return "Via";
  case 8:
    return "Accept";
  case 9:
    return "Accept-Charset";
  case 10:
    return "Accept-Encoding";
  case 0xb:
    return "Accept-Language";
  case 0xc:
    return "Authorization";
  case 0xd:
    return "From";
  case 0xe:
    return "Host";
  case 0xf:
    return "If-Modified-Since";
  case 0x10:
    return "If-Match";
  case 0x11:
    return "If-None-Match";
  case 0x12:
    return "If-Range";
  case 0x13:
    return "If-Unmodified-Since";
  case 0x14:
    return "Max-Forwards";
  case 0x15:
    return "Proxy-Authorization";
  case 0x16:
    return "Range";
  case 0x17:
    return "Referer";
  case 0x18:
    return "User-Agent";
  case 0x19:
    return "Age";
  case 0x1a:
    return "Location";
  case 0x1b:
    return "Proxy-Authenticate";
  case 0x1c:
    return "Public";
  case 0x1d:
    return "Retry-After";
  case 0x1e:
    return "Server";
  case 0x1f:
    return "Vary";
  case 0x20:
    return "Warning";
  case 0x21:
    return "WWW-Authenticate";
  case 0x22:
    return "Allow";
  case 0x23:
    return "Content-Base";
  case 0x24:
    return "Content-Encoding";
  case 0x25:
    return "Content-Language";
  case 0x26:
    return "Content-Length";
  case 0x27:
    return "Content-Location";
  case 0x28:
    return "Content-MD5";
  case 0x29:
    return "Content-Range";
  case 0x2a:
    return "Content-Type";
  case 0x2b:
    return "ETag";
  case 0x2c:
    return "Expires";
  case 0x2d:
    return "Last-Modified";
  case 0x2e:
    return "Alternates";
  case 0x2f:
    return "Content-Version";
  case 0x30:
    return "Derived-From";
  case 0x31:
    return "Link";
  case 0x32:
    return "URI";
  case 0x33:
    return "Keep-Alive";
  case 0x34:
    return "Set-Cookie";
  case 0x35:
    return "Set-Cookie2";
  case 0x36:
    return "Cookie";
  default:
    return "Unknown";
  }
}

// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
void __cdecl __thiscall SP::cSPUISpace::DoMessage(byte *param_1,void *param_2)

{
  byte *pbVar1;
  byte bVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char local_8 [8];
  
  bVar2 = *param_1;
  while (bVar2 != 0) {
    iVar4 = isspace((uint)bVar2);
    if (iVar4 == 0) {
      iVar4 = isalnum((uint)*param_1);
      if (iVar4 == 0) {
        sprintf(local_8,"%%%2X");
        pcVar3 = local_8;
        do {
          pcVar5 = pcVar3;
          pcVar3 = pcVar5 + 1;
        } while (*pcVar5 != '\0');
        SP::cInteractionTarget::_scalar_deleting_destructor(param_2,local_8,pcVar5);
      }
      else {
        FUN_005306c0(param_2,*param_1);
      }
    }
    else {
      FUN_005306c0(param_2,0x2b);
    }
    pbVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    bVar2 = *pbVar1;
  }
  return;
}

// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
undefined4 __fastcall __thiscall SP::cSPUISpace::DoMessage(int param_1)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    uVar1 = SP::cMeshSimplifier::Simplify(*(uint *)(param_1 + 0x144),"UTFInternet/char8_t",0);
    *(undefined4 *)(param_1 + 0x140) = uVar1;
    *(undefined1 *)(param_1 + 0xc) = 1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
void __thiscall __thiscall SP::cSPUISpace::DoMessage(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x128) = param_1;
  return;
}

// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
bool __thiscall SP::cSPUISpace::DoMessage(void *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  *param_2 = 0;
  iVar1 = eastl::rbtree_SP::cInteractionAgent_eastl::pair_SP::cInteractionAgent_const_SP::cBehaviorSpaceTurret::cSpaceTurretStateInfo_eastl::less_SP::cInteractionAgent_eastl::allocator_eastl::use_first_eastl::pair_SP::cInteractionAgent_const_SP::cBehaviorSpaceTurret::cSpaceTurretStateInfo_1_1_::insert(param_1);
  if (iVar1 == 3) {
    iVar1 = eastl::vector_SP::cCity::tAllegianceInfo_eastl::sp_vector_allocator_::empty();
    if (iVar1 != 0) {
      piVar2 = spstl::iterator_range_eastl::vector_EA::AutoRefCount_SP::cOrnament_eastl::sp_vector_allocator_0_::operator(iVar1);
      if (piVar2 != (int *)0x0) {
        iVar1 = (**(code **)(*piVar2 + 4))();
        *param_2 = iVar1;
        return *param_2 != 0;
      }
    }
  }
  else {
    piVar2 = (int *)SetStarPattern();
    if (piVar2 != (int *)0x0) {
      iVar1 = (**(code **)(*piVar2 + 0x18))(3);
      if ((iVar1 != 0) && ((int *)(iVar1 + 8) != (int *)0x0)) {
        iVar1 = (**(code **)(*(int *)(iVar1 + 8) + 0xc))(0x23e12222);
        if (iVar1 != 0) {
          *param_2 = iVar1;
        }
      }
    }
  }
  return *param_2 != 0;
}

// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
ulonglong __thiscall SP::cSPUISpace::DoMessage(int param_1,int *param_2)

{
  undefined4 in_EAX;
  int iVar1;
  undefined4 in_EDX;
  int iVar2;
  ulonglong uVar3;
  
  uVar3 = CONCAT44(in_EDX,in_EAX);
  if (0 < *(int *)(param_1 + 0xc)) {
    uVar3 = SP::cSPUISpace::DoMessage();
    iVar1 = (int)uVar3;
    if (*(int *)(param_1 + 0xc) < iVar1) {
      return CONCAT44((int)(uVar3 >> 0x20),CONCAT31((int3)(uVar3 >> 8),1));
    }
    if (0 < *param_2) {
      iVar2 = *(int *)(param_1 + 8) + iVar1;
      uVar3 = CONCAT44(iVar2,iVar1);
      *(int *)(param_1 + 0xc) = iVar2;
      *param_2 = 0;
    }
  }
  return uVar3 & 0xffffffffffffff00;
}

// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
uint __thiscall __thiscall SP::cSPUISpace::DoMessage(void *this,char *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_4;
  
  iVar3 = *(int *)((int)this + 4) - *(int *)this;
  uVar2 = iVar3 * 0x30c30c31;
  iVar1 = iVar3 >> 0x1f;
  iVar3 = iVar3 / 0xa8 + iVar1;
  iVar4 = 0;
  uVar5 = 0;
  local_4 = 0;
  if (iVar3 != iVar1) {
    do {
      uVar2 = _stricmp(param_1,*(char **)(*(int *)this + iVar4));
      if (uVar2 == 0) {
        if (local_4 == param_3) {
          if (param_2 != (undefined4 *)0x0) {
            *param_2 = *(undefined4 *)(uVar5 * 0xa8 + 0x54 + *(int *)this);
          }
          return CONCAT31((int3)((uint)param_2 >> 8),1);
        }
        local_4 = local_4 + 1;
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 0xa8;
    } while (uVar5 < (uint)(iVar3 - iVar1));
  }
  return uVar2 & 0xffffff00;
}

// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
void __thiscall __thiscall SP::cSPUISpace::DoMessage(void *this,undefined4 param_1,undefined4 *param_2,int param_3)

{
  char *pcVar1;
  
  pcVar1 = SP::cSPUISpace::DoMessage(param_1);
  SP::cSPUISpace::DoMessage(this,pcVar1,param_2,param_3);
  return;
}

// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
bool8 __thiscall __thiscall SP::cSPUISpace::DoMessage(SP::cSPUISpace *this, EA::UTFWin::IWindow *param_1, const EA::UTFWin::Message *param_2)

{
  char cVar1;
  char *pcVar2;
  
  if (param_2 == -1) {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    param_2 = (int)pcVar2 - (int)(param_1 + 1);
  }
  if (0 < *(int *)((int)this + 0x30)) {
    (**(code **)(**(int **)((int)this + 0x58) + 0x38))(param_1,param_2);
  }
  return;
}

// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
bool8 __thiscall __thiscall SP::cSPUISpace::DoMessage(SP::cSPUISpace *this, EA::UTFWin::IWindow *param_1, const EA::UTFWin::Message *param_2)

{
  code *pcVar1;
  
  pcVar1 = *(code **)((int)this + 0x24);
  if (pcVar1 == (code *)param_1) {
    *(undefined4 *)((int)this + 0x28) = param_2;
  }
  else {
    if (pcVar1 != (code *)0x0) {
      (*pcVar1)(*(undefined4 *)((int)this + 0x28),this,0x700af201,0,0);
    }
    *(undefined **)((int)this + 0x24) = param_1;
    *(undefined4 *)((int)this + 0x28) = param_2;
    if (param_1 != (undefined *)0x0) {
      (*(code *)param_1)(param_2,this,0x700af200,0,0);
      return;
    }
  }
  return;
}

// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
void __thiscall __thiscall SP::cSPUISpace::DoMessage(void *this,int *param_1)

{
  uint *puVar1;
  char *pcVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  
  if (param_1 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x10))();
    cVar3 = (**(code **)(*piVar4 + 0x20))();
    if (cVar3 != '\0') {
      (**(code **)(*param_1 + 0x18))(1);
      iVar5 = (**(code **)(*param_1 + 0x2c))();
      while (iVar5 == 2) {
        piVar4 = (int *)(**(code **)(*param_1 + 0x10))();
        cVar3 = (**(code **)(*piVar4 + 100))(0);
        if ((cVar3 == '\0') ||
           (uVar6 = (**(code **)(*param_1 + 0x44))
                              (*(undefined4 *)((int)this + 0x140),*(undefined4 *)((int)this + 0x144)
                               ,0), (int)uVar6 < 1)) break;
        pcVar2 = *(char **)((int)this + 0x140);
        uVar8 = uVar6;
        if (uVar6 == 0xffffffff) {
          pcVar7 = pcVar2;
          do {
            cVar3 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar3 != '\0');
          uVar8 = (int)pcVar7 - (int)(pcVar2 + 1);
        }
        if (0 < *(int *)((int)this + 0x30)) {
          (**(code **)(**(int **)((int)this + 0x54) + 0x38))(pcVar2,uVar8);
        }
        puVar1 = (uint *)((int)this + 0x138);
        uVar8 = *puVar1;
        *puVar1 = *puVar1 + uVar6;
        *(int *)((int)this + 0x13c) = *(int *)((int)this + 0x13c) + (uint)CARRY4(uVar8,uVar6);
        iVar5 = (**(code **)(*param_1 + 0x2c))();
      }
      (**(code **)(*param_1 + 0x14))();
    }
  }
  return;
}

// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
bool8 __thiscall __thiscall SP::cSPUISpace::DoMessage(SP::cSPUISpace *this, EA::UTFWin::IWindow *param_1, const EA::UTFWin::Message *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  char *pcVar5;
  uint uVar6;
  int *piVar7;
  char *pcVar8;
  uint uVar9;
  __time64_t _Var10;
  int local_4;
  
  pcVar5 = param_2;
  do {
    cVar4 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar4 != '\0');
  uVar6 = (int)pcVar5 - (int)(param_2 + 1);
  local_4 = 0;
  uVar2 = uVar6;
  uVar9 = 0;
  while (((uVar2 != 0 && (*(char *)(param_1 + 6) == '\0')) && (*(char *)(param_1 + 5) == '\0'))) {
    iVar3 = *(int *)(param_1 + 0x2c);
    if (0 < *(int *)(iVar3 + 0xc)) {
      _Var10 = SP::cSPUISpace::DoMessage();
      if (*(int *)(iVar3 + 0xc) < (int)_Var10) {
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 6;
        return (uint)(uint3)((ulonglong)_Var10 >> 8) << 8;
      }
      if (0 < (int)uVar9) {
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 8) + (int)_Var10;
        uVar9 = 0;
      }
    }
    piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x10))();
    cVar4 = (**(code **)(*piVar7 + 0x68))(1000);
    if ((cVar4 != '\0') || (uVar6 = (**(code **)(**(int **)(param_1 + 0x20) + 0x2c))(), uVar6 != 2))
    {
      pcVar5 = param_2 + local_4;
      uVar6 = (**(code **)(**(int **)(param_1 + 0x20) + 0x48))(pcVar5,uVar2,0);
      if ((int)uVar6 < 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 7;
        return uVar6 & 0xffffff00;
      }
      uVar9 = uVar6;
      if (uVar6 == 0xffffffff) {
        pcVar8 = pcVar5;
        do {
          cVar4 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar4 != '\0');
        uVar9 = (int)pcVar8 - (int)(pcVar5 + 1);
      }
      if (0 < *(int *)((int)this + 0x30)) {
        (**(code **)(**(int **)((int)this + 0x58) + 0x38))(pcVar5,uVar9);
      }
      local_4 = local_4 + uVar6;
      uVar2 = uVar2 - uVar6;
      puVar1 = (uint *)((int)this + 0x130);
      uVar9 = *puVar1;
      *puVar1 = *puVar1 + uVar6;
      *(int *)((int)this + 0x134) =
           *(int *)((int)this + 0x134) + ((int)uVar6 >> 0x1f) + (uint)CARRY4(uVar9,uVar6);
      uVar9 = uVar6;
    }
  }
  return CONCAT31((int3)(uVar6 >> 8),1);
}

// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
int __thiscall __thiscall SP::cSPUISpace::DoMessage(void *this,int param_1,char *param_2,int param_3,char param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  char *pcVar7;
  __time64_t _Var8;
  int local_4;
  
  iVar6 = 0;
  if ((param_2 == (char *)0x0) || (param_3 < 1)) {
    *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 3;
    return -1;
  }
  local_4 = 0;
  pcVar7 = param_2;
  do {
    iVar3 = *(int *)(param_1 + 0x2c);
    if (0 < *(int *)(iVar3 + 0xc)) {
      _Var8 = SP::cSPUISpace::DoMessage();
      if (*(int *)(iVar3 + 0xc) < (int)_Var8) {
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 6;
        return -1;
      }
      if (0 < iVar6) {
        *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 8) + (int)_Var8;
        iVar6 = 0;
      }
    }
    if (*(int *)(param_1 + 0x24) == 2) {
do {
      iVar6 = (**(code **)(**(int **)(param_1 + 0x20) + 0x44))(pcVar7,1,0);
      if (iVar6 < 1) {
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 7;
        return iVar6;
      }
      if (0 < *(int *)((int)this + 0x30)) {
        (**(code **)(**(int **)((int)this + 0x54) + 0x38))(pcVar7,1);
      }
      puVar1 = (uint *)((int)this + 0x138);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 1;
      *(int *)((int)this + 0x13c) = *(int *)((int)this + 0x13c) + (uint)(0xfffffffe < uVar2);
      if (*pcVar7 == '\n') {
        if (param_4 != '\0') {
          if ((0 < local_4) && (param_2[local_4 + -1] == '\r')) {
            local_4 = local_4 + -1;
          }
          param_2[local_4] = '\0';
          return local_4;
        }
        return local_4 + 1;
      }
      local_4 = local_4 + 1;
      pcVar7 = pcVar7 + 1;
    }
    else {
      piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x10))();
      cVar4 = (**(code **)(*piVar5 + 100))(1000);
} while (cVar4 !=);
    }
    if (param_3 <= local_4) {
      return local_4;
    }
  } while( true );
}

undefined4 __thiscall __thiscall SP::cSPUISpace::DoMessage(void *this,undefined4 param_1,uint param_2,int param_3,uint param_4,uint param_5,
            uint *param_6)

{
  code *pcVar1;
  uint uVar2;
  code *pcVar3;
  longlong lVar4;
  uint local_18;
  int local_14;
  uint local_10;
  uint local_c;
  undefined8 local_8;
  
  pcVar1 = *(code **)((int)this + 0x24);
  pcVar3 = pcVar1;
  if (((pcVar1 == (code *)0x0) || (local_c = param_5, (int)param_5 < 0)) ||
     ((local_10 = param_4, (int)param_5 < 1 && (param_4 < 0x801)))) goto LAB_00942622;
  local_18 = param_2;
  local_14 = param_3;
  if ((param_4 == 0xffffffff) && (param_5 == 0x7fffffff)) {
    local_10 = 0;
    local_c = 0;
LAB_00942592:
    uVar2 = 0x32;
LAB_009425d1:
    local_8 = (ulonglong)uVar2;
  }
  else {
    if (param_4 == 0 && param_5 == 0) goto LAB_00942592;
    lVar4 = __allmul(param_2,param_3,100,0);
    local_8 = __aulldiv((uint)lVar4,(uint)((ulonglong)lVar4 >> 0x20),param_4,param_5);
    if (((int)(local_8 >> 0x20) != 0) || (100 < (uint)local_8)) {
      uVar2 = 100;
      goto LAB_009425d1;
    }
  }
  pcVar3 = (code *)((uint)local_8 - *param_6);
  if (((int)(local_8 >> 0x20) - param_6[1] != (uint)((uint)local_8 < *param_6)) ||
     ((code *)0x9 < pcVar3)) {
    (*pcVar1)(*(undefined4 *)((int)this + 0x28),this,0x700af300,param_1,&local_18);
    *param_6 = (uint)local_8;
    param_6[1] = local_8._4_4_;
    return CONCAT31((int3)(local_8 >> 8),1);
  }
LAB_00942622:
  return (uint)pcVar3 & 0xffffff00;
}

// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cSPUISpace::DoMessage - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpace *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
void __fastcall __thiscall SP::cSPUISpace::DoMessage(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x24);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
    }
  }
  puVar3 = *(undefined4 **)(param_1 + 0x1c);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
    }
  }
  return;
}



undefined4 __thiscall FUN_0045c350(void *this,int *param_1)

{
  undefined4 uVar1;
  undefined1 local_5c [12];
  uint local_50;
  uint local_4c;
  int local_48;
  undefined1 local_44 [64];
  
  SP::cSPUISpace::HideBakeTimeSplash(local_5c,1);
  anonymous_namespace_::ContinentMapReject((int)local_44,local_5c);
  anonymous_namespace_::ContinentMapReject(param_1,
               "<?xml version=\"1.0\" encoding=\"utf-8\"?>\n<COLLADA xmlns=\"http://www.collada.org/2005/11/COLLADASchema\" version=\"1.4.1\">\n\n<asset>\n  <created>%s</created>\n  <modified>%s</modified>\n  <up_axis>Z_UP</up_axis>\n</asset>\n\n"
              );
  anonymous_namespace_::ContinentMapReject(param_1,
               "<library_images>\n  <image id=\"diffuse-image\" name=\"diffuse\">\n    <init_from>./%ls__diffuse.tga</init_from>\n  </image>\n  <image id=\"normal-image\" name=\"normal\">\n    <init_from>./%ls__normal.tga</init_from>\n  </image>\n  <image id=\"specular-image\" name=\"specular\">\n    <init_from>./%ls__specular.tga</init_from>\n  </image>\n</library_images>\n\n"
              );
  anonymous_namespace_::ContinentMapReject(param_1,
               "<library_materials>\n  <material id=\"Asset_Material\">\n    <instance_effect url=\"#Asset-fx\"/>\n  </material>\n</library_materials>\n\n"
              );
  anonymous_namespace_::ContinentMapReject(param_1,
               "<library_effects>\n  <effect id=\"Asset-fx\">\n    <profile_COMMON>\n      <newparam sid=\"diffuse-surface\">\n        <surface type=\"2D\">\n          <init_from>diffuse-image</init_from>\n          <format>A8R8G8B8</format>\n        </surface>\n      </newparam>\n      <newparam sid=\"diffuse-sampler\">\n        <sampler2D>\n          <source>diffuse-surface</source>\n          <minfilter>LINEAR_MIPMAP_LINEAR</minfilter>\n          <magfilter>LINEAR</magfilter>\n        </sampler2D>\n      </newparam>\n      <newparam sid=\"normal-surface\">\n        <surface type=\"2D\">\n          <init_from>normal-image</init_from>\n          <format>A8R8G8B8</format>\n        </surface>\n      </newparam>\n      <newparam sid=\"normal-sampler\">\n        <sampler2D>\n          <source>normal-surface</source>\n          <minfilter>LINEAR_MIPMAP_LINEAR</minfilter>\n          <magfilter>LINEAR</magfilter>\n        </sampler2D>\n      </newparam>\n      <newparam sid=\"specular-surface\">\n        <surface type=\"2D\">\n          <init_from>specular-image</init_from>\n          <format>A8</format>\n        </surface>\n      </newparam>\n      <newparam sid=\"specular-sampler\">\n        <sampler2D>\n          <source>specular-surface</source>\n          <minfilter>LINEAR_MIPMAP_LINEAR</minfilter>\n          <magfilter>LINEAR</magfilter>\n        </sampler2D>\n      </newparam>\n      <technique sid=\"common\">\n        <phong>\n          <emission><color>0 0 0 1</color></emission>\n          <ambient><color>0 0 0 1</color></ambient>\n          <diffuse><texture texture=\"diffuse-sampler\" texcoord=\"TEX0\"/></diffuse>\n          <specular><texture texture=\"specular-sampler\" texcoord=\"TEX0\"/></specular>\n          <shininess><float>80</float></shininess>\n          <reflective><color>0 0 0 1</color></reflective>\n          <reflectivity><float>0</float></reflectivity>\n          <transparent><color>0 0 0 1</color></transparent>\n          <transparency><float>1</float></transparency>\n          <index_of_refraction><float>0</float></index_of_refraction>\n        </phong>\n        <extra>\n          <technique..." /* TRUNCATED STRING LITERAL */
              );
  anonymous_namespace_::ContinentMapReject(param_1,"<library_geometries>\n  <geometry id=\"mesh\" name=\"mesh\">\n    <mesh>\n")
  ;
  anonymous_namespace_::ContinentMapReject(param_1,"position",*(undefined4 *)((int)this + 0x10),
               (*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10)) / 0xc);
  anonymous_namespace_::ContinentMapReject(param_1,"normal",*(undefined4 *)((int)this + 0x24),
               (*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24)) / 0xc);
  FUN_0045cf40(param_1,"texcoord",*(undefined4 *)((int)this + 0x38),
               *(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 3);
  anonymous_namespace_::ContinentMapReject(param_1,"tangent",*(undefined4 *)((int)this + 0x4c),
               (*(int *)((int)this + 0x50) - *(int *)((int)this + 0x4c)) / 0xc);
  anonymous_namespace_::ContinentMapReject(param_1,"bitangent",*(undefined4 *)((int)this + 0x60),
               (*(int *)((int)this + 100) - *(int *)((int)this + 0x60)) / 0xc);
  anonymous_namespace_::ContinentMapReject(param_1,
               "      <vertices id=\"verts\">\n        <input semantic=\"POSITION\" source=\"#position\"/>\n      </vertices>\n      <triangles material=\"Asset_Body\" count=\"%d\">\n"
              );
  anonymous_namespace_::ContinentMapReject(param_1,
               "        <input semantic=\"VERTEX\" source=\"#verts\" offset=\"0\"/>\n        <input semantic=\"NORMAL\" source=\"#normal\" offset=\"1\"/>\n        <input semantic=\"TEXCOORD\" source=\"#texcoord\" offset=\"2\"/>\n        <input semantic=\"TEXTANGENT\" source=\"#tangent\" offset=\"2\"/>\n        <input semantic=\"TEXBINORMAL\" source=\"#bitangent\" offset=\"2\"/>\n"
              );
  anonymous_namespace_::ContinentMapReject(param_1,"        <p>\n          ");
  for (local_48 = 0;
      local_48 + 2U < (uint)(*(int *)((int)this + 0xa0) - *(int *)((int)this + 0x9c) >> 2);
      local_48 = local_48 + 3) {
    anonymous_namespace_::ContinentMapReject(param_1,"%d %d %d %d %d %d %d %d %d ");
  }
  anonymous_namespace_::ContinentMapReject(param_1,
               "\n        </p>\n      </triangles>\n    </mesh>\n  </geometry>\n</library_geometries>\n\n<library_controllers>\n  <controller id=\"skin\" name=\"skin\">\n    <skin source=\"#mesh\">\n"
              );
  FUN_0045cfe0(param_1,"jointnames",*(undefined4 *)((int)this + 0xd8),
               *(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 6);
  FUN_0045d060(param_1,"invbindpose",*(int *)((int)this + 0x114),
               *(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 6);
  FUN_0045d2c0(param_1,"weights",*(undefined4 *)((int)this + 0x88),
               (*(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 4) << 2);
  anonymous_namespace_::ContinentMapReject(param_1,
               "      <joints>\n        <input semantic=\"JOINT\" source=\"#jointnames\"/>\n        <input semantic=\"INV_BIND_MATRIX\" source=\"#invbindpose\"/>\n      </joints>\n"
              );
  anonymous_namespace_::ContinentMapReject(param_1,"      <vertex_weights count=\"%d\">\n");
  anonymous_namespace_::ContinentMapReject(param_1,
               "        <input semantic=\"JOINT\" source=\"#jointnames\" offset=\"0\"/>\n        <input semantic=\"WEIGHT\" source=\"#weights\" offset=\"1\"/>\n        <vcount>\n          "
              );
  for (local_4c = 0; local_4c < (uint)(*(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 3)
      ; local_4c = local_4c + 1) {
    if (*(short *)(*(int *)((int)this + 0x74) + local_4c * 8) == -1) {
      anonymous_namespace_::ContinentMapReject(param_1,"0 ");
    }
    else if (*(short *)(*(int *)((int)this + 0x74) + 2 + local_4c * 8) == -1) {
      anonymous_namespace_::ContinentMapReject(param_1,"1 ");
    }
    else if (*(short *)(*(int *)((int)this + 0x74) + 4 + local_4c * 8) == -1) {
      anonymous_namespace_::ContinentMapReject(param_1,"2 ");
    }
    else if (*(short *)(*(int *)((int)this + 0x74) + 6 + local_4c * 8) == -1) {
      anonymous_namespace_::ContinentMapReject(param_1,"3 ");
    }
    else {
      anonymous_namespace_::ContinentMapReject(param_1,"4 ");
    }
  }
  anonymous_namespace_::ContinentMapReject(param_1,"\n        </vcount>\n        <v>\n          ");
  for (local_50 = 0; local_50 < (uint)(*(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 3)
      ; local_50 = local_50 + 1) {
    if (*(short *)(*(int *)((int)this + 0x74) + local_50 * 8) == -1) {
      anonymous_namespace_::ContinentMapReject(param_1," ");
    }
    else if (*(short *)(*(int *)((int)this + 0x74) + 2 + local_50 * 8) == -1) {
      anonymous_namespace_::ContinentMapReject(param_1,"%d %d ");
    }
    else if (*(short *)(*(int *)((int)this + 0x74) + 4 + local_50 * 8) == -1) {
      anonymous_namespace_::ContinentMapReject(param_1,"%d %d %d %d ");
    }
    else if (*(short *)(*(int *)((int)this + 0x74) + 6 + local_50 * 8) == -1) {
      anonymous_namespace_::ContinentMapReject(param_1,"%d %d %d %d %d %d ");
    }
    else {
      anonymous_namespace_::ContinentMapReject(param_1,"%d %d %d %d %d %d %d %d ");
    }
  }
  anonymous_namespace_::ContinentMapReject(param_1,
               "\n        </v>\n      </vertex_weights>\n    </skin>\n  </controller>\n</library_controllers>\n\n<library_visual_scenes>\n  <visual_scene id=\"scene\">\n    <node id=\"sroot\" type=\"JOINT\">\n"
              );
  __aligned_offset_recalloc(param_1,*(size_t *)((int)this + 0xd8),*(size_t *)((int)this + 0xec),
             *(size_t *)((int)this + 0x128),
             *(int *)((int)this + 0xf0) - *(int *)((int)this + 0xec) >> 2);
  uVar1 = anonymous_namespace_::ContinentMapReject(param_1,
                       "    </node>\n    <node>\n      <instance_controller url=\"#skin\">\n        <skeleton>#sroot</skeleton>\n        <bind_material>\n          <technique_common>\n            <instance_material symbol=\"Asset_Body\" target=\"#Asset_Material\">\n              <bind_vertex_input semantic=\"TEX0\" input_semantic=\"TEXCOORD\" input_set=\"0\"/>\n            </instance_material>\n          </technique_common>\n        </bind_material>\n      </instance_controller>\n    </node>\n  </visual_scene>\n</library_visual_scenes>\n\n<scene>\n  <instance_visual_scene url=\"#scene\"/>\n</scene>\n\n</COLLADA>\n"
                      );
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}




undefined4 * __thiscall FUN_00946fc0(void *this,byte param_1)

{
  FUN_00946f70(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSPUITools::`scalar deleting destructor' - see headers/SP/cSPUITools.h
// [PDB] authentic signature: thiscall void * (this: SP::cSPUITools *; unsigned int)
// [PDB] SP::cSPUITools::`scalar deleting destructor' - see headers/SP/cSPUITools.h
// [PDB] authentic signature: thiscall void * (this: SP::cSPUITools *; unsigned int)
uint __thiscall __thiscall SP::cSPUITools::_scalar_deleting_destructor(void *this,int param_1,int *param_2,int param_3)

{
  uint in_EAX;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined *puVar4;
  
  if (*(char *)((int)this + 0x38) != '\0') {
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  if (((param_1 != 0) && (param_2 != (int *)0x0)) && (param_3 != 0)) {
    in_EAX = (**(code **)(*param_2 + 0x1c))();
    if ((in_EAX != 0xffffffff) && (in_EAX != 0xfffffffe)) goto LAB_00947075;
  }
  *(undefined4 *)((int)this + 0x34) = 0xffffffff;
LAB_00947075:
  if (*(int *)((int)this + 0x34) == 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x24))(0);
    if (*(int *)((int)this + 0x3c) == 1) {
      *(undefined4 *)((int)this + 0x40) = uVar1;
      *(undefined4 *)((int)this + 0x3c) = 0;
    }
    puVar4 = &DAT_013fb644;
    (**(code **)(*(int *)this + 0x58))(&DAT_013fb644,*(undefined4 *)((int)this + 0x44));
    (**(code **)(**(int **)((int)this + 0x44) + 0x38))
              (*(undefined4 *)((int)this + 0x18),
               *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18));
    (**(code **)(*(int *)this + 0x58))
              ("\r\nContent-Disposition: form-data; name=\"",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x58))(param_1,*(undefined4 *)((int)this + 0x44));
    iVar3 = *(int *)((int)this + 0x44);
    (**(code **)(*(int *)this + 0x58))(&DAT_013fb764);
    if (puVar4 != (undefined *)0x0) {
      (**(code **)(*(int *)this + 0x58))("; filename=\"",*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x58))(puVar4,*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x58))(&DAT_013fb764,*(undefined4 *)((int)this + 0x44));
    }
    (**(code **)(*(int *)this + 0x58))(&_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x58))("Content-Type: ",*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x58))(param_3,*(undefined4 *)((int)this + 0x44));
    (**(code **)(*(int *)this + 0x58))(&_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    if (iVar3 != 0) {
      (**(code **)(*(int *)this + 0x58))
                ("Content-Transfer-Encoding: ",*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x58))(iVar3,*(undefined4 *)((int)this + 0x44));
      (**(code **)(*(int *)this + 0x58))(&_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    }
    (**(code **)(*(int *)this + 0x58))(&_SubStr_013fb750,*(undefined4 *)((int)this + 0x44));
    in_EAX = (**(code **)(**(int **)((int)this + 0x44) + 0x14))();
    if (in_EAX == 0) {
      in_EAX = (**(code **)(*(int *)this + 0x60))();
      if ((char)in_EAX != '\0') {
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 4))();
        }
        piVar2 = (int *)SP::cMeshSimplifier::Simplify(0xc,"EASTL",0);
        if ((piVar2 + 2 != (int *)0x0) && (piVar2[2] = (int)param_2, param_2 != (int *)0x0)) {
          (**(code **)(*param_2 + 4))();
        }
        *piVar2 = (int)this + 0xc;
        piVar2[1] = *(int *)((int)this + 0x10);
        **(undefined4 **)((int)this + 0x10) = piVar2;
        *(int **)((int)this + 0x10) = piVar2;
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 8))();
        }
        iVar3 = (**(code **)(*param_2 + 0x2c))();
        *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + iVar3;
        *(undefined4 *)((int)this + 0x3c) = 1;
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
    }
    *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  }
  return in_EAX & 0xffffff00;
}

// [PDB] SP::cSPUITools::BuildToolList - see headers/SP/cSPUITools.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUITools *; unsigned int)
// [PDB] SP::cSPUITools::BuildToolList - see headers/SP/cSPUITools.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUITools *; unsigned int)
void __fastcall __thiscall SP::cSPUITools::BuildToolList(void *param_1)

{
  undefined4 *puVar1;
  undefined *local_10;
  undefined *local_c;
  undefined *local_8;
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &_Src_01667bac;
      puVar1[1] = &_Src_01667bac;
      puVar1[2] = &DAT_01667bad;
      return;
    }
  }
  else {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bad;
    FUN_00554820(param_1,puVar1,&local_10);
    if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)local_10);
    }
  }
  return;
}

__time64_t __cdecl
FUN_00947410(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            int param_8)

{
  __time64_t _Var1;
  tm local_24;
  
  local_24.tm_min = param_7;
  local_24.tm_hour = param_6;
  local_24.tm_sec = param_8;
  local_24.tm_mon = param_3 + -1;
  local_24.tm_year = param_4 + -0x76c;
  local_24.tm_mday = param_2;
  local_24.tm_wday = param_1 + -1;
  local_24.tm_yday = param_5 + -1;
  local_24.tm_isdst = 1;
  _Var1 = _mktime64(&local_24);
  return _Var1;
}



uint __thiscall FUN_0063d2f0(void *this,uint param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  uint3 extraout_var;
  void *pvVar5;
  undefined3 extraout_var_00;
  undefined *puVar6;
  undefined3 extraout_var_01;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  char cVar10;
  int iVar11;
  undefined *local_10;
  undefined *local_c;
  undefined2 *local_8;
  
  piVar4 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
  if (0x5b98f52 < param_1) {
    if (param_1 < 0x5dd52c8) {
      if (param_1 == 0x5dd52c7) {
        *(undefined1 *)((int)this + 0x2349) = 0;
        if (*(char *)((int)this + 0x234a) != '\0') {
          *(undefined1 *)((int)this + 0x234a) = 0;
          bVar2 = eastl::copy_SP::cToolObjectData_SP::cToolObjectData();
          if (bVar2) {
            FUN_0063bec0((int)this + -0x14);
            uVar7 = (**(code **)(*DAT_015e4ef0 + 0x58))();
            return uVar7 & 0xffffff00;
          }
          FUN_0063bc70();
          SP::DumpPlanetRecord((int)this + -0x14);
          uVar7 = (**(code **)(*DAT_015e4ef0 + 0x58))();
          return uVar7 & 0xffffff00;
        }
      }
      else {
        if (param_1 == 0x5bd6378) {
          *(undefined1 *)((int)this + 0x2349) = 1;
          return 0x5bd6300;
        }
        if (param_1 == 0x5d2c5c0) {
          FUN_0063c060('\0');
          FUN_0063b910((int)this + -0x14);
          param_2 = 0x55e7aed;
          piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
          uVar9 = (**(code **)(*piVar4 + 0x14))(0x5d313c7,&param_2,0);
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
      }
    }
    else if (param_1 == 0x62ff413) {
      param_1 = FUN_0063c8f0((int)this + -0x14);
    }
switchD_0063d35c_caseD_9:
    return param_1 & 0xffffff00;
  }
  if (param_1 == 0x5b98f52) {
    param_1 = *(undefined4 *)((int)this + 0x22d0);
    if (((undefined *)param_1 == (undefined *)0x7) || ((undefined *)param_1 == (undefined *)0x8)) {
      SP::DumpPlanetRecord((int)this + -0x14);
      cVar10 = '\x01';
      cVar3 = '\0';
      pvVar5 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      uVar7 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(pvVar5,cVar3,cVar10);
      return uVar7 & 0xffffff00;
    }
    goto switchD_0063d35c_caseD_9;
  }
  if (param_1 < 0x55e5213) {
    if (param_1 == 0x55e5212) {
      iVar11 = *(int *)(param_2 + 0x10);
      iVar1 = *(int *)(param_2 + 8);
      if (iVar11 == 0) {
        *(undefined1 *)((int)this + 0x230c) = 1;
      }
      else {
        *(undefined1 *)((int)this + 0x2309) = 1;
      }
      if (iVar1 != 0) {
        if (iVar11 != 0) {
          *(undefined1 *)((int)this + 0x2308) = 1;
          return CONCAT31((int3)((uint)iVar11 >> 8),1);
        }
        SP::cCastingManager::ShouldActivate((undefined4 *)((int)this + 0x22d8),&_Format_013f5b98);
        puVar8 = SP::cCastingManager::ShouldActivate((undefined4 *)((int)this + 0x22e8),&_Format_013f5b98);
        *(undefined1 *)((int)this + 0x230b) = 1;
        return CONCAT31((int3)((uint)puVar8 >> 8),1);
      }
      *(undefined1 *)((int)this + 0x2308) = 0;
      *(undefined1 *)((int)this + 0x230b) = 0;
      *(undefined4 *)((int)this + 0x2314) = *(undefined4 *)(param_2 + 0x18);
      puVar8 = SP::cCastingManager::ShouldActivate((undefined4 *)((int)this + 0x2318),&_Format_013f5b98);
      return CONCAT31((int3)((uint)puVar8 >> 8),1);
    }
    if (param_1 == 0x44db12e) {
      if ((param_2 != 0) &&
         ((param_1 = *(undefined4 *)((int)this + 0x22d0), (undefined *)param_1 == (undefined *)0x7
          || ((undefined *)param_1 == (undefined *)0x8)))) {
        if (*(char *)((int)this + 0x2349) != '\0') {
          *(undefined1 *)((int)this + 0x234a) = 1;
          return param_1 & 0xffffff00;
        }
        bVar2 = eastl::copy_SP::cToolObjectData_SP::cToolObjectData();
        if (bVar2) {
          FUN_0063bec0((int)this + -0x14);
          uVar7 = (**(code **)(*DAT_015e4ef0 + 0x58))();
        }
        FUN_0063bc70();
        SP::DumpPlanetRecord((int)this + -0x14);
        uVar7 = (**(code **)(*DAT_015e4ef0 + 0x58))();
        return uVar7 & 0xffffff00;
      }
      goto switchD_0063d35c_caseD_9;
    }
    if ((param_1 != 0x5493aeb) ||
       (param_1 = *(undefined4 *)(param_2 + 8), (undefined *)param_1 == &DAT_01510d07))
    goto switchD_0063d35c_caseD_9;
    switch(*(undefined4 *)((int)this + 0x22d0)) {
    case 1:
      if ((undefined *)param_1 == (undefined *)0x5107b17) {
        anonymous_namespace_::sPickPlanetKeyForHabitableType((int)this + -0x14);
        FUN_00935fb0(L"http://youtube.com/t/terms");
        puVar6 = (undefined *)((uint)extraout_var << 8);
      }
      else {
        if ((undefined *)param_1 == (undefined *)0x5107b19) {
          *(undefined4 *)((int)this + 0x22d0) = 0;
          return 1;
        }
        puVar6 = (undefined *)(param_1 + -0x5107b1a);
        if (puVar6 == (undefined *)0x0) {
          cVar3 = (**(code **)(*piVar4 + 0x58))();
          if (cVar3 == '\0') {
            *(undefined4 *)((int)this + 0x22d0) = 8;
            puVar8 = (undefined4 *)&DAT_015247ec;
          }
          else {
            cVar3 = (**(code **)(*piVar4 + 0x24))();
            if (cVar3 == '\0') {
              bVar2 = eastl::copy_SP::cToolObjectData_SP::cToolObjectData();
              if (bVar2) {
                uVar9 = FUN_0063bec0((int)this + -0x14);
                return CONCAT31((int3)((uint)uVar9 >> 8),1);
              }
              FUN_0063bc70();
              uVar9 = SP::DumpPlanetRecord((int)this + -0x14);
              return CONCAT31((int3)((uint)uVar9 >> 8),1);
            }
            *(undefined4 *)((int)this + 0x22d0) = 7;
            puVar8 = (undefined4 *)&DAT_015247e0;
          }
          FUN_00809db0(&PTR_PTR_0152481c,puVar8);
          cVar10 = '\x01';
          cVar3 = '\0';
          pvVar5 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
          uVar9 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(pvVar5,cVar3,cVar10);
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
      }
      return CONCAT31((int3)((uint)puVar6 >> 8),1);
    case 2:
      if ((undefined *)param_1 != (undefined *)0x5107b19) {
        param_1 = param_1 + -0x5107b1a;
        if ((undefined *)param_1 == (undefined *)0x0) {
          uVar9 = FUN_0063bec0((int)this + -0x14);
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
        goto LAB_0063d4e1;
      }
      break;
    case 3:
      *(undefined4 *)((int)this + 0x22d0) = 0;
      return CONCAT31((int3)(param_1 >> 8),1);
    case 4:
    case 6:
      break;
    case 5:
      if ((undefined *)param_1 != (undefined *)0x5107b19) {
        param_1 = param_1 + -0x5107b1a;
        if ((undefined *)param_1 == (undefined *)0x0) {
          uVar9 = FUN_00637860(*(void **)((int)this + 0x20));
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
        goto LAB_0063d4e1;
      }
      break;
    case 7:
    case 8:
      if ((undefined *)param_1 != (undefined *)0x5107b19) {
        param_1 = param_1 + -0x5107b1a;
        if ((undefined *)param_1 == (undefined *)0x0) {
          uVar9 = (**(code **)(*piVar4 + 0x44))();
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
        goto LAB_0063d4e1;
      }
      break;
    default:
      goto switchD_0063d35c_caseD_9;
    case 10:
    case 0xb:
      if ((undefined *)param_1 != (undefined *)0xfffffff1) goto LAB_0063d4e1;
      break;
    case 0xc:
      if ((undefined *)param_1 == (undefined *)0x5107b19) {
        puVar6 = (undefined *)FUN_0063bec0((int)this + -0x14);
      }
      else {
        puVar6 = (undefined *)(param_1 + -0x5107b1a);
        if (puVar6 == (undefined *)0x0) {
          FUN_0063bec0((int)this + -0x14);
          FUN_00935fb0(L"http://www.youtube.com/signup");
          return CONCAT31(extraout_var_00,1);
        }
      }
      return CONCAT31((int3)((uint)puVar6 >> 8),1);
    case 0xd:
      if ((undefined *)param_1 == (undefined *)0x5107b19) {
        puVar6 = (undefined *)SP::DumpPlanetRecord((int)this + -0x14);
      }
      else {
        puVar6 = (undefined *)(param_1 + -0x5107b1a);
        if (puVar6 == (undefined *)0x0) {
          SP::DumpPlanetRecord((int)this + -0x14);
          FUN_00935fb0(L"http://youtube.com/t/terms");
          return CONCAT31(extraout_var_01,1);
        }
      }
      return CONCAT31((int3)((uint)puVar6 >> 8),1);
    }
  }
  else {
    if (param_1 == 0x55e8be4) {
      if (*(int *)(param_2 + 8) != 0) {
        *(undefined1 *)((int)this + 0x230e) = 1;
      }
      if (*(char *)((int)this + 0x230e) == '\0') {
        *(undefined4 *)((int)this + 0x2314) = *(undefined4 *)(param_2 + 0x10);
        SP::cCastingManager::ShouldActivate((undefined4 *)((int)this + 0x2318),&_Format_013f5b98);
      }
      else {
        local_10 = &_Src_01667bac;
        local_c = &_Src_01667bac;
        local_8 = &DAT_01667bae;
        FUN_0041e050(&local_10,&DAT_013f5c04);
        puVar8 = (undefined4 *)((int)this + 0x22f8);
        cVar3 = FUN_0063d170(&local_10,puVar8);
        if (cVar3 == '\0') {
          SP::UpdateFlockTuning(puVar8,&local_10);
        }
        *(undefined4 *)(DAT_015f7cf4 + 0x30) = *puVar8;
        eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)&local_10);
      }
      iVar11 = DAT_015fd918;
      if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
        iVar11 = 1;
        uVar7 = 0xb4c2a66b;
        pvVar5 = (void *)FUN_00675250();
        iVar11 = FUN_00676e90(pvVar5,uVar7,iVar11);
      }
      *(undefined1 *)((int)this + 0x2310) = 1;
      return CONCAT31((int3)((uint)iVar11 >> 8),1);
    }
    if (param_1 != 0x5b96086) goto switchD_0063d35c_caseD_9;
    param_1 = FUN_00634b00(*(int *)((int)this + 0x20));
    if (((char)param_1 != '\0') ||
       (param_1 = (**(code **)(*piVar4 + 0x58))(), (char)param_1 == '\0')) goto LAB_0063d4e1;
  }
  cVar10 = '\x01';
  cVar3 = '\x01';
  *(undefined4 *)((int)this + 0x22d0) = 0;
  pvVar5 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  param_1 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::WndProc(pvVar5,cVar3,cVar10);
LAB_0063d4e1:
  return CONCAT31((int3)(param_1 >> 8),1);
}




undefined4 __thiscall FUN_008fdd10(void *this,undefined4 *param_1,char *param_2)

{
  int iVar1;
  undefined4 *this_00;
  char cVar2;
  undefined3 extraout_var;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  void *this_01;
  uint uVar6;
  uint *puVar7;
  char *pcVar8;
  int *unaff_EBP;
  ulonglong uVar9;
  int *local_18;
  int *local_14;
  char *local_10;
  undefined *local_c;
  undefined *local_8;
  
  cVar2 = FUN_008fdb70((int)this);
  this_00 = param_1;
  pcVar8 = (char *)CONCAT31(extraout_var,cVar2);
  if (cVar2 == '\0') goto LAB_008fe0b0;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_18 = (int *)0x0;
  local_8 = &DAT_01667bad;
  SP::cCastingManager::ShouldActivate(&local_10,&DAT_013ef064);
  if (*(void **)((int)this + 0x1d8) == (void *)0x0) {
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x24,"XHTML/Resource/HTTPHandler/MemoryStream",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)SP::cSPUISpace::DoFocusChange(puVar3);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
      }
    }
    FUN_0093bb40(piVar4,1,1.0);
    FUN_0093bb40(piVar4,2,2.0);
    (**(code **)(*piVar4 + 0x28))(0,0);
    if (piVar4 != unaff_EBP) {
      (**(code **)(*piVar4 + 4))();
      if (unaff_EBP != (int *)0x0) {
        (**(code **)(*unaff_EBP + 8))();
      }
    }
    (**(code **)(*piVar4 + 8))();
do {
    param_1 = (undefined4 *)0x0;
    uVar5 = SP::cSPUISpaceTrading::GetActiveItem(local_10,local_18,&param_1);
    if ((char)uVar5 == '\0') {
      if (param_1 != (undefined4 *)0x0) {
        piVar4 = param_1 + 1;
        LOCK();
        iVar1 = *piVar4;
        *piVar4 = *piVar4 + -1;
        UNLOCK();
        if (iVar1 == 1) {
          LOCK();
          *piVar4 = 1;
          UNLOCK();
          if (param_1 != (undefined4 *)0x0) {
            (**(code **)*param_1)(1);
          }
        }
      }
    }
    else {
      puVar3 = param_1 + 0xbd;
      if (*(int *)((int)this + 0x18c) != *(int *)((int)this + 400)) {
        FUN_00944d50(puVar3,8,(undefined4 *)((int)this + 0x18c));
      }
      if (*(int *)((int)this + 0x19c) != *(int *)((int)this + 0x1a0)) {
        FUN_00944d50(puVar3,9,(undefined4 *)((int)this + 0x19c));
      }
      if (*(int *)((int)this + 0x1ac) != *(int *)((int)this + 0x1b0)) {
        FUN_00944d50(puVar3,10,(undefined4 *)((int)this + 0x1ac));
      }
      if (*(int *)((int)this + 0x1bc) != *(int *)((int)this + 0x1c0)) {
        FUN_00944d50(puVar3,0xb,(undefined4 *)((int)this + 0x1bc));
      }
      this_01 = (void *)SP::cMeshSimplifier::Simplify(0x20,"XHTML/Resource/HTTPHandler/cJob",0);
      if (this_01 == (void *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)SP::Matrix4InitFromLookVectors(this_01,this_00[0xe]);
      }
      (**(code **)(*piVar4 + 4))();
      uVar6 = FUN_00946680((void *)((int)this + 0x10),param_1,piVar4,0,0);
      if (uVar6 != 0) {
        param_2 = (char *)this_00[0xe];
        puVar7 = FUN_00564a10((void *)((int)this + 0x1e0),(uint *)&param_2);
        *puVar7 = uVar6;
        SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&param_1);
        pcVar8 = local_10;
        if ((1 < (int)local_8 - (int)local_10) && (local_10 != (char *)0x0)) {
          pcVar8 = (char *)SP::cMeshSimplifier::Simplify((int)local_10);
        }
        if (local_18 != (int *)0x0) {
          pcVar8 = (char *)(**(code **)(*local_18 + 8))();
        }
        return CONCAT31((int3)((uint)pcVar8 >> 8),1);
      }
      SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&param_1);
    }
  }
  else {
    if ((char)param_2 != '\0') {
      FUN_00949530(*(void **)((int)this + 0x1d8),local_10);
    }
    uVar9 = SP::cWalkAroundInputStrategy::Init(local_10);
    if ((char)uVar9 != '\0') {
      param_2 = (char *)0x0;
      local_14 = (int *)0x0;
      cVar2 = FUN_009498c0(*(void **)((int)this + 0x1d8),local_10,&local_14,&param_2);
      if (cVar2 != '\0') {
        SP::Smooth3DOrthoMotion(this_00,param_2);
        SP::cCreatureCamera::HandleMessage(this_00,local_14);
        FUN_008ffb40(*(void **)((int)this + 8),(uint)this_00,(int *)0x2);
        pcVar8 = local_10;
        if ((1 < (int)local_8 - (int)local_10) && (local_10 != (char *)0x0)) {
          pcVar8 = (char *)SP::cMeshSimplifier::Simplify((int)local_10);
        }
        if (local_18 != (int *)0x0) {
          pcVar8 = (char *)(**(code **)(*local_18 + 8))();
        }
        return CONCAT31((int3)((uint)pcVar8 >> 8),1);
      }
    }
    piVar4 = local_18;
    if (local_18 != (int *)0x0) {
      local_18 = (int *)0x0;
      (**(code **)(*piVar4 + 8))();
    }
    cVar2 = SP::cWalkAroundInputStrategy::Init(*(void **)((int)this + 0x1d8),(int *)&local_18);
} while (cVar2 !=);
    if ((int *)this_00[2] != (int *)0x0) {
      (**(code **)(*(int *)this_00[2] + 4))
                (0x2420001,this_00[3],0xffffffff,0xffffffff,L"Failed to create cache file.\n");
    }
    FUN_008ffb40(*(void **)((int)this + 8),(uint)this_00,(int *)0x3);
  }
  pcVar8 = local_10;
  if ((1 < (int)local_8 - (int)local_10) && (local_10 != (char *)0x0)) {
    pcVar8 = (char *)SP::cMeshSimplifier::Simplify((int)local_10);
  }
  if (local_18 != (int *)0x0) {
    pcVar8 = (char *)(**(code **)(*local_18 + 8))();
  }
LAB_008fe0b0:
  return (uint)pcVar8 & 0xffffff00;
}



void __thiscall FUN_00f063c0(void *this,undefined4 param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  
  switch(*(undefined4 *)((int)this + 0x24)) {
  case 1:
    if (param_2 == 0x5107b17) {
      FUN_00f03de0((int)this + -4);
      FUN_00935fb0(L"http://youtube.com/t/terms");
      return;
    }
    if (param_2 == 0x5107b19) goto switchD_00f063d0_caseD_4;
    if (param_2 == 0x5107b1a) {
      piVar3 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
      cVar1 = (**(code **)(*piVar3 + 0x58))();
      if (cVar1 == '\0') {
        *(undefined4 *)((int)this + 0x24) = 8;
        FUN_00809db0(-(uint)(this != &DAT_00000004) & (uint)this,(undefined4 *)&DAT_015ad498);
        return;
      }
      piVar3 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
      cVar1 = (**(code **)(*piVar3 + 0x24))();
      if (cVar1 != '\0') {
        *(undefined4 *)((int)this + 0x24) = 7;
        FUN_00809db0(-(uint)(this != &DAT_00000004) & (uint)this,(undefined4 *)&DAT_015ad48c);
        return;
      }
      bVar2 = eastl::copy_SP::cToolObjectData_SP::cToolObjectData();
      if (!bVar2) {
        FUN_0063bc70();
        FUN_00f05c40((int)this + -4);
        return;
      }
      goto LAB_00f064a9;
    }
    break;
  case 2:
    if (param_2 == 0x5107b19) goto switchD_00f063d0_caseD_4;
    if (param_2 == 0x5107b1a) goto LAB_00f064a9;
    break;
  case 3:
    *(undefined4 *)((int)this + 0x24) = 0;
    return;
  case 4:
  case 6:
switchD_00f063d0_caseD_4:
    eastl::vector_SP::cSplitManager::cSplitInstanceList_eastl::sp_vector_allocator_::DoInsertValues((int)this + -4);
    return;
  case 5:
    if (param_2 == 0x5107b19) goto switchD_00f063d0_caseD_4;
    if (param_2 == 0x5107b1a) {
      FUN_00f041a0((int)this + -4);
      return;
    }
    break;
  case 7:
  case 8:
    if (param_2 == 0x5107b19) goto switchD_00f063d0_caseD_4;
    if (param_2 == 0x5107b1a) {
      piVar3 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
      (**(code **)(*piVar3 + 0x44))();
      return;
    }
    break;
  case 10:
  case 0xb:
    if (param_2 == -0xf) goto switchD_00f063d0_caseD_4;
    break;
  case 0xc:
    if (param_2 == 0x5107b19) {
LAB_00f064a9:
      FUN_00f03e90((int)this + -4);
      return;
    }
    if (param_2 == 0x5107b1a) {
      FUN_00f03e90((int)this + -4);
      FUN_00935fb0(L"http://www.youtube.com/signup");
      return;
    }
    break;
  case 0xd:
    if (param_2 == 0x5107b19) {
      SP::cSplitModelKernelDescription::cSafeDynamicKernelStorage::SetRadius((float)((int)this + -4));
      return;
    }
    if (param_2 == 0x5107b1a) {
      SP::cSplitModelKernelDescription::cSafeDynamicKernelStorage::SetRadius((float)((int)this + -4));
      FUN_00935fb0(L"http://youtube.com/t/terms");
      return;
    }
    break;
  case 0xe:
    if (param_2 == -0xf) {
      FUN_00f03fc0((void *)((int)this + -4),1);
    }
  }
  return;
}



void __cdecl FUN_01182ae0(int *param_1)

{
  char *_Str2;
  byte *pbVar1;
  undefined1 *puVar2;
  void *_Dst;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  short sVar7;
  uint uVar8;
  size_t _Size;
  uint uVar9;
  undefined1 *puVar10;
  uint uVar11;
  int local_24;
  uint local_20;
  undefined1 *puStack_1c;
  uint local_18;
  undefined1 *puStack_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_8;
  char local_6;
  uint local_4;
  
  local_4 = DAT_015cfe70 ^ (uint)&local_24;
  local_20 = 0;
  local_24 = 0;
  if (param_1[0xd] != 0x2210) goto LAB_01182d26;
  iVar4 = FUN_011a2610((int)param_1);
  if ((iVar4 == 0) || (local_20 = FUN_011a50a0((int)param_1,0xb), local_20 != 0xb))
  goto LAB_01182fe2;
  _Str2 = (char *)param_1[0x13];
  local_10 = *(undefined4 *)_Str2;
  local_c = *(undefined4 *)(_Str2 + 4);
  local_8 = *(undefined2 *)(_Str2 + 8);
  local_6 = _Str2[10];
  if ((*_Str2 < '\0') && (_Str2[2] == '\x01')) {
    if ((_Str2[3] == '\0') && (_Str2[4] == '\x02')) {
      if ((param_1[0x3d] & 0x1000000U) == 0) {
        local_24 = 1;
      }
    }
    else if (_Str2[3] == '\x03') {
      uVar11 = param_1[0x3d];
      if ((_Str2[4] == '\0') || ((uVar11 & 0x4000000) != 0)) {
        if ((uVar11 & 0x2000000) == 0) {
          *param_1 = 0x300;
          param_1[0xd] = 0x2211;
        }
        else if ((uVar11 & 0x1000000) == 0) {
          local_24 = 1;
        }
      }
      else {
        *param_1 = 0x301;
        param_1[0xd] = 0x2211;
      }
    }
LAB_01182d26:
    if (param_1[0xd] == 0x2211) {
      pbVar1 = (byte *)param_1[0x13];
      local_18 = (uint)pbVar1[4];
      local_20 = (*pbVar1 & 0x7f) << 8 | (uint)pbVar1[1];
      local_24 = 2;
      if (local_20 < 0x1001) {
        uVar11 = FUN_011a50a0((int)param_1,local_20 + 2);
        if ((int)uVar11 < 1) goto LAB_01182fe2;
        FUN_011a5950((int)param_1);
        if ((code *)param_1[0x19] != (code *)0x0) {
          (*(code *)param_1[0x19])(0,2,0,param_1[0x13] + 2,param_1[0x14] + -2,param_1,param_1[0x1a])
          ;
        }
        iVar4 = param_1[0x13];
        uVar8 = (uint)CONCAT11(*(undefined1 *)(iVar4 + 7),*(undefined1 *)(iVar4 + 8));
        uVar9 = (uint)CONCAT11(*(undefined1 *)(iVar4 + 5),*(undefined1 *)(iVar4 + 6));
        uVar11 = (uint)CONCAT11(*(undefined1 *)(iVar4 + 9),*(undefined1 *)(iVar4 + 10));
        puVar2 = *(undefined1 **)(param_1[0xf] + 4);
        iVar4 = iVar4 + 0xb;
        if (uVar11 + uVar8 + 0xb + uVar9 == param_1[0x14]) {
          *puVar2 = 1;
          puStack_14 = puVar2 + 1;
          puVar2[4] = 3;
          puVar2[5] = (undefined1)local_18;
          _Size = 0x20;
          if (uVar11 < 0x21) {
            _Size = uVar11;
          }
          *(undefined4 *)(puVar2 + 6) = 0;
          *(undefined4 *)(puVar2 + 10) = 0;
          *(undefined4 *)(puVar2 + 0xe) = 0;
          *(undefined4 *)(puVar2 + 0x12) = 0;
          *(undefined4 *)(puVar2 + 0x16) = 0;
          *(undefined4 *)(puVar2 + 0x1a) = 0;
          *(undefined4 *)(puVar2 + 0x1e) = 0;
          *(undefined4 *)(puVar2 + 0x22) = 0;
          memcpy((void *)((int)(puVar2 + 6) + (0x20 - _Size)),(void *)(uVar8 + uVar9 + iVar4),_Size)
          ;
          puVar2[0x26] = 0;
          puStack_1c = puVar2 + 0x27;
          sVar7 = 0;
          puVar10 = puVar2 + 0x29;
          uVar11 = 0;
          sVar3 = 0;
          if (uVar9 != 0) {
            do {
              sVar7 = sVar3;
              if (*(char *)(uVar11 + iVar4) == '\0') {
                *puVar10 = *(undefined1 *)(uVar11 + 1 + iVar4);
                puVar10[1] = *(undefined1 *)(uVar11 + 2 + iVar4);
                puVar10 = puVar10 + 2;
                sVar7 = sVar7 + 2;
              }
              uVar11 = uVar11 + 3;
              sVar3 = sVar7;
            } while (uVar11 < uVar9);
          }
          puVar2[0x28] = (char)sVar7;
          *puStack_1c = (char)((ushort)sVar7 >> 8);
          *puVar10 = 1;
          puVar10[1] = 0;
          puVar10 = puVar10 + (-2 - *(int *)(param_1[0xf] + 4));
          *puStack_14 = (char)((uint)puVar10 >> 0x10);
          puStack_14[2] = (char)puVar10;
          puStack_14[1] = (char)((uint)puVar10 >> 8);
          *(undefined4 *)(param_1[0x16] + 0x368) = 1;
          *(undefined4 *)(param_1[0x16] + 0x354) = 1;
          *(undefined1 **)(param_1[0x16] + 0x350) = puVar10;
          goto LAB_01182f15;
        }
        uVar11 = 0xd5;
      }
      else {
        uVar11 = 0xd6;
      }
    }
    else if (local_24 == 1) {
      uVar11 = 0x102;
    }
    else {
      if ((local_24 == 2) || (iVar4 = local_24, local_24 == 3)) {
LAB_01182f15:
        iVar5 = EA::Dasm::PowerPC::WriteInstruction((int)param_1,1);
        uVar11 = local_20;
        iVar4 = local_24;
        if (iVar5 == 0) goto LAB_01182fe2;
        param_1[0xd] = 0x2110;
        if (local_24 == 3) {
          param_1[0xe] = 0xf0;
          param_1[0x14] = local_20;
          _Dst = *(void **)(param_1[0x16] + 0xe0);
          param_1[0x13] = (int)_Dst;
          memcpy(_Dst,&local_10,local_20);
          *(uint *)(param_1[0x16] + 0xec) = uVar11;
          *(undefined4 *)(param_1[0x16] + 0xe8) = 0;
        }
        else {
          param_1[0x14] = 0;
          *(undefined4 *)(param_1[0x16] + 0xec) = 0;
          *(undefined4 *)(param_1[0x16] + 0xe8) = 0;
        }
        if (*param_1 == 0x301) {
          puVar6 = FUN_011a60d0();
        }
        else {
          puVar6 = FUN_011a8a70();
        }
        param_1[2] = (int)puVar6;
        param_1[8] = *(int *)(puVar6 + 0x10);
      }
      if (iVar4 - 1U < 3) {
        param_1[0x11] = 0;
        FUN_0117cdf0((int)param_1);
        __security_check_cookie(local_4 ^ (uint)&local_24);
        return;
      }
      uVar11 = 0xfc;
    }
  }
  else {
    if ((((*_Str2 == '\x16') && (_Str2[1] == '\x03')) && (_Str2[5] == '\x01')) &&
       (((_Str2[3] == '\0' && ((byte)_Str2[4] < 5)) || (_Str2[9] == '\x03')))) {
      if (((_Str2[3] == '\0') && ((byte)_Str2[4] < 6)) || (_Str2[10] != '\0')) {
        if ((param_1[0x3d] & 0x4000000U) == 0) {
          *param_1 = 0x301;
          local_24 = 3;
        }
        else if ((param_1[0x3d] & 0x2000000U) == 0) {
          *param_1 = 0x300;
          local_24 = 3;
        }
      }
      else if ((param_1[0x3d] & 0x2000000U) == 0) {
        *param_1 = 0x300;
        local_24 = 3;
      }
      else if ((param_1[0x3d] & 0x4000000U) == 0) {
        *param_1 = 0x301;
        local_24 = 3;
      }
      goto LAB_01182d26;
    }
    iVar4 = strncmp((char *)&_Str1_014e4a4c,_Str2,4);
    if ((((iVar4 == 0) || (iVar4 = strncmp("POST ",_Str2,5), iVar4 == 0)) ||
        (iVar4 = strncmp("HEAD ",_Str2,5), iVar4 == 0)) ||
       (iVar4 = strncmp((char *)&_Str1_014e4a34,_Str2,4), iVar4 == 0)) {
      uVar11 = 0x9c;
    }
    else {
      iVar4 = strncmp("CONNECT",_Str2,7);
      if (iVar4 != 0) goto LAB_01182d26;
      uVar11 = 0x9b;
    }
  }
  FUN_01180d50(0x14,0x76,uVar11,0,0);
LAB_01182fe2:
  __security_check_cookie(local_4 ^ (uint)&local_24);
  return;
}

// [PDB] EA::Text::BmpFont::ReadBmpTexture - see headers/EA/Text/BmpFont.h
// [PDB] authentic signature: thiscall bool8 (this: EA::Text::BmpFont *; EA::IO::IStream *, unsigned int)
// [PDB] EA::Text::BmpFont::ReadBmpTexture - see headers/EA/Text/BmpFont.h
// [PDB] authentic signature: thiscall bool8 (this: EA::Text::BmpFont *; EA::IO::IStream *, unsigned int)
undefined * EA::Text::BmpFont::ReadBmpTexture(void)

{
  return &DAT_015cd6b0;
}

// [PDB] EA::Text::BmpFont::ReadBmpTexture - see headers/EA/Text/BmpFont.h
// [PDB] authentic signature: thiscall bool8 (this: EA::Text::BmpFont *; EA::IO::IStream *, unsigned int)
// [PDB] EA::Text::BmpFont::ReadBmpTexture - see headers/EA/Text/BmpFont.h
// [PDB] authentic signature: thiscall bool8 (this: EA::Text::BmpFont *; EA::IO::IStream *, unsigned int)
undefined * EA::Text::BmpFont::ReadBmpTexture(void)

{
  return &DAT_015cd728;
}

// [PDB] EA::Text::BmpFont::ReadBmpTexture - see headers/EA/Text/BmpFont.h
// [PDB] authentic signature: thiscall bool8 (this: EA::Text::BmpFont *; EA::IO::IStream *, unsigned int)
// [PDB] EA::Text::BmpFont::ReadBmpTexture - see headers/EA/Text/BmpFont.h
// [PDB] authentic signature: thiscall bool8 (this: EA::Text::BmpFont *; EA::IO::IStream *, unsigned int)
void EA::Text::BmpFont::ReadBmpTexture(void)

{
  anonymous_namespace_::ParsePaintUnsigned();
  FUN_011a8c30();
  FUN_011a8ae0();
  return;
}



undefined4 * __fastcall FUN_0060c510(undefined4 *param_1)

{
  undefined4 *this;
  undefined4 *puVar1;
  int *piVar2;
  undefined1 *puVar3;
  void *pvVar4;
  int *piVar5;
  
  *param_1 = &PTR_LAB_013fb5c8;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_013fb698;
  param_1[1] = &PTR_LAB_013fb690;
  this = param_1 + 6;
  puVar1 = param_1 + 3;
  *puVar1 = puVar1;
  param_1[4] = puVar1;
  *this = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  SP::IndexToDirection(this,0x20);
  pvVar4 = (void *)*this;
  memcpy(pvVar4,"EA_HTTP_REQUEST_SIMPLE_BOUNDARY",0x1f);
  puVar3 = (undefined1 *)((int)pvVar4 + 0x1f);
  param_1[7] = puVar3;
  *puVar3 = 0;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 1;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[10] = puVar1;
  pvVar4 = (void *)SP::cMeshSimplifier::Simplify(0x24,"Pollinator",0);
  if (pvVar4 == (void *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_0093c270(pvVar4,0,0);
  }
  piVar2 = (int *)param_1[0x11];
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
    param_1[0x11] = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
  }
  FUN_0093bb40((void *)param_1[0x11],1,1.0);
  FUN_0093bb40((void *)param_1[0x11],2,0.0);
  FUN_0093bb40((void *)param_1[0x11],3,1024.0);
  return param_1;
}




void __fastcall FUN_008fd3d0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  puVar1 = param_1 + 3;
  *param_1 = &PTR_eastl::hashtable_eastl::basic_string_char_eastl::allocator_eastl::pair_eastl::basic_string_char_eastl::allocator_const_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_eastl::basic_string_char_eastl::allocator_const_unsigned_int64_eastl::equal_to_eastl::basic_string_char_eastl::allocator_eastl::hash_eastl::basic_string_char_eastl::allocator_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::end;
  *puVar1 = &PTR_LAB_01439e78;
  if (*(char *)(param_1 + 0x5e) != '\0') {
    (**(code **)(param_1[4] + 0x14))();
    piVar4 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x2c))(puVar1,0x338cd0e,0xffffd8f1);
      *(undefined1 *)(param_1 + 0x5e) = 1;
    }
  }
  if (param_1[0x78] != 0) {
    SP::cMeshSimplifier::Simplify(param_1[0x78]);
  }
  puVar2 = (undefined4 *)param_1[0x77];
  if ((puVar2 != (undefined4 *)0x0) && (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0))
  {
    puVar2[1] = 1;
    (**(code **)*puVar2)(1);
  }
  if ((char *)param_1[0x76] != (char *)0x0) {
    SP::cMonolithReaction::Update((char *)param_1[0x76]);
  }
  iVar3 = param_1[0x6f];
  if ((1 < param_1[0x71] - iVar3) && (iVar3 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar3);
  }
  iVar3 = param_1[0x6b];
  if ((1 < param_1[0x6d] - iVar3) && (iVar3 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar3);
  }
  iVar3 = param_1[0x67];
  if ((1 < param_1[0x69] - iVar3) && (iVar3 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar3);
  }
  iVar3 = param_1[99];
  if ((1 < param_1[0x65] - iVar3) && (iVar3 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar3);
  }
  iVar3 = param_1[0x5f];
  if ((1 < param_1[0x61] - iVar3) && (iVar3 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar3);
  }
  eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_cSPUIAnimator(param_1 + 4);
  *puVar1 = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// [PDB] SP::Smooth3DOrthoMotion
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const float, const float, const int, const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::Smooth3DOrthoMotion
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const float, const float, const int, const cSPVector3 *, const cSPVector3 *)
undefined4 * __thiscall __thiscall SP::Smooth3DOrthoMotion(void *this,byte param_1)

{
  FUN_008fd2e0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::Smooth3DOrthoMotion
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const float, const float, const int, const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::Smooth3DOrthoMotion
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const float, const float, const int, const cSPVector3 *, const cSPVector3 *)
undefined4 * __fastcall __thiscall SP::Smooth3DOrthoMotion(undefined4 *param_1)

{
  undefined4 *this;
  void *_Dst;
  undefined1 *puVar1;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_eastl::hashtable_eastl::basic_string_char_eastl::allocator_eastl::pair_eastl::basic_string_char_eastl::allocator_const_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_eastl::basic_string_char_eastl::allocator_const_unsigned_int64_eastl::equal_to_eastl::basic_string_char_eastl::allocator_eastl::hash_eastl::basic_string_char_eastl::allocator_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::end;
  param_1[3] = &PTR_LAB_01439e78;
  SP::cSPUISpace::Update(param_1 + 4);
  this = param_1 + 0x5f;
  *(undefined1 *)(param_1 + 0x5e) = 0;
  *this = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  SP::IndexToDirection(this,0x1f);
  _Dst = (void *)*this;
  memcpy(_Dst,"EA UTF XHTML browser with HTTP",0x1e);
  puVar1 = (undefined1 *)((int)_Dst + 0x1e);
  param_1[0x60] = puVar1;
  *puVar1 = 0;
  param_1[99] = &_Src_01667bac;
  param_1[100] = &_Src_01667bac;
  param_1[0x65] = &DAT_01667bad;
  param_1[0x69] = &DAT_01667bad;
  param_1[0x67] = &_Src_01667bac;
  param_1[0x68] = &_Src_01667bac;
  param_1[0x6d] = &DAT_01667bad;
  param_1[0x6b] = &_Src_01667bac;
  param_1[0x6c] = &_Src_01667bac;
  param_1[0x71] = &DAT_01667bad;
  param_1[0x6f] = &_Src_01667bac;
  param_1[0x70] = &_Src_01667bac;
  param_1[0x73] = 0;
  *(undefined1 *)(param_1 + 0x74) = 0;
  param_1[0x75] = 0x3e4ccccd;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  (**(code **)param_1[4])();
  return param_1;
}

// [PDB] SP::Smooth3DOrthoMotion
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const float, const float, const int, const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::Smooth3DOrthoMotion
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const float, const float, const int, const cSPVector3 *, const cSPVector3 *)
undefined4 * __thiscall __thiscall SP::Smooth3DOrthoMotion(void *this,byte param_1)

{
  FUN_008fd3d0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::Smooth3DOrthoMotion
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const float, const float, const int, const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::Smooth3DOrthoMotion
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const float, const float, const int, const cSPVector3 *, const cSPVector3 *)
void __thiscall __thiscall SP::Smooth3DOrthoMotion(void *this,char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_1 == (char *)0x0) {
    if (*(undefined1 **)((int)this + 0x17c) != *(undefined1 **)((int)this + 0x180)) {
      **(undefined1 **)((int)this + 0x17c) = 0;
      *(undefined4 *)((int)this + 0x180) = *(undefined4 *)((int)this + 0x17c);
    }
    return;
  }
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  SP::MainBehaviorWndProc((void *)((int)this + 0x17c),param_1,pcVar2);
  return;
}

// [PDB] SP::Smooth3DOrthoMotion
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const float, const float, const int, const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::Smooth3DOrthoMotion
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const float, const float, const int, const cSPVector3 *, const cSPVector3 *)
void __thiscall __thiscall SP::Smooth3DOrthoMotion(void *this,char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_1;
  if (param_1 == (char *)0x0) {
    if (*(undefined1 **)((int)this + 0x1bc) != *(undefined1 **)((int)this + 0x1c0)) {
      **(undefined1 **)((int)this + 0x1bc) = 0;
      *(undefined4 *)((int)this + 0x1c0) = *(undefined4 *)((int)this + 0x1bc);
    }
    return;
  }
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  SP::MainBehaviorWndProc((void *)((int)this + 0x1bc),param_1,pcVar2);
  return;
}

// [PDB] SP::Smooth3DOrthoMotion
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const float, const float, const int, const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::Smooth3DOrthoMotion
// [PDB] authentic signature: near_c void (cSPVector3 *, cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const float, const float, const int, const cSPVector3 *, const cSPVector3 *)
void __cdecl __thiscall SP::Smooth3DOrthoMotion(void *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar1 = strstr(param_2,";");
  pcVar2 = param_2;
  if (pcVar1 == (char *)0x0) {
    do {
      pcVar1 = pcVar2;
      pcVar2 = pcVar1 + 1;
    } while (*pcVar1 != '\0');
    SP::MainBehaviorWndProc((void *)((int)param_1 + 0x10),param_2,pcVar1);
    return;
  }
  SP::MainBehaviorWndProc((void *)((int)param_1 + 0x10),param_2,pcVar1);
  pcVar2 = strstr(param_2,"charset");
  if ((pcVar2 != (char *)0x0) && (iVar3 = SP::InvincibleSpaceMode((byte *)(pcVar2 + 8)), iVar3 != 0)) {
    SP::DebugDrawCubesAt(param_1,iVar3,0);
  }
  return;
}



bool __cdecl FUN_00935e60(short *param_1)

{
  FARPROC pFVar1;
  int iVar2;
  short *psVar3;
  uint uVar5;
  void *pvVar6;
  void *local_10;
  undefined4 local_c;
  int local_8;
  short *psVar4;
  
  local_10 = (void *)0x0;
  local_c = 0;
  local_8 = 0;
  cSPBoundingBox::Transform(&local_10,param_1);
  uVar5 = 0;
  DAT_01669940 = LoadLibraryW(L"shell32.dll");
  if (DAT_01669940 != (HMODULE)0x0) {
    DAT_0166993c = GetProcAddress(DAT_01669940,"ShellExecuteW");
  }
  pFVar1 = DAT_0166993c;
  pvVar6 = local_10;
  if (DAT_0166993c != (FARPROC)0x0) {
    iVar2 = FUN_00608340(&local_10,L"http://",0);
    if (iVar2 == 0) {
      psVar3 = (short *)&DAT_0143e8a0;
      do {
        psVar4 = psVar3;
        psVar3 = psVar4 + 1;
      } while (*psVar3 != 0);
      FUN_005f7da0(&local_10,local_10,&DAT_0143e8a0,
                   (uint)(&DAT_0143e8a0 + ((int)(psVar4 + -0xa1f44f) >> 1) * 2));
      pvVar6 = local_10;
      uVar5 = (*DAT_0166993c)(0,L"open",local_10,0,0,1);
    }
    else {
      uVar5 = (*pFVar1)(0,L"open",param_1,0,0,1);
      pvVar6 = local_10;
    }
  }
  if (DAT_01669940 != (HMODULE)0x0) {
    FreeLibrary(DAT_01669940);
  }
  if ((2 < (int)(local_8 - (int)pvVar6 & 0xfffffffeU)) && (pvVar6 != (void *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)pvVar6);
  }
  return 0x20 < uVar5;
}



bool __thiscall FUN_00943a30(void *this,uint param_1,int param_2)

{
  int *piVar1;
  LPCRITICAL_SECTION this_00;
  int *piVar2;
  bool bVar3;
  DWORD DVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint *puVar8;
  undefined4 local_4;
  
  SP::cCreaturePersonalityData::LikesObjectType(&local_4);
  bVar3 = false;
  FUN_009221b0((void *)((int)this + 0x60),(uint *)&DAT_0143f204);
  if (((char)param_1 != '\0') && (*(int *)((int)this + 0x90) != 0)) {
    SP::cUFOLocomotion::ResolveCollision(&local_4,(int *)(*(int *)((int)this + 0x90) + 0x30));
    bVar3 = true;
  }
  piVar7 = *(int **)((int)this + 0x94);
  if (piVar7 != (int *)((int)this + 0x94)) {
    do {
      piVar7[3] = 8;
      if (*(code **)((int)this + 0x24) != (code *)0x0) {
        (**(code **)((int)this + 0x24))
                  (*(undefined4 *)((int)this + 0x28),this,0x700af301,piVar7 + 2,0);
      }
      piVar7 = (int *)*piVar7;
      piVar2 = (int *)piVar7[1];
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      puVar6 = (undefined4 *)piVar2[0xb];
      if (puVar6 != (undefined4 *)0x0) {
        piVar1 = puVar6 + 1;
        LOCK();
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 == 1) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
          if (puVar6 != (undefined4 *)0x0) {
            (**(code **)*puVar6)(1);
          }
        }
      }
      puVar6 = (undefined4 *)piVar2[9];
      if (puVar6 != (undefined4 *)0x0) {
        piVar1 = puVar6 + 1;
        LOCK();
        iVar5 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar5 == 1) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
          if (puVar6 != (undefined4 *)0x0) {
            (**(code **)*puVar6)(1);
          }
        }
      }
      SP::cMeshSimplifier::Simplify((int)piVar2);
    } while (piVar7 != (int *)((int)this + 0x94));
  }
  puVar6 = (undefined4 *)((int)this + 0x94);
  SP::cSPUISpace::UpdateTerraformingSlots(puVar6);
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x60);
  *puVar6 = puVar6;
  *(undefined4 **)((int)this + 0x98) = puVar6;
  FUN_009221b0(this_00,(uint *)&DAT_0143f204);
  if (*(int *)((int)this + 0x90) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0x90) + 6) = 1;
  }
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  iVar5 = param_2;
  if (!bVar3) {
    FUN_00922e10(&local_4);
    return true;
  }
  if (param_2 == 0) {
    puVar8 = (uint *)&DAT_0143f204;
  }
  else {
    DVar4 = GetTickCount();
    param_1 = DVar4 + iVar5;
    puVar8 = &param_1;
  }
  iVar5 = SP::cUFOLocomotion::ResolveCollision(&local_4,puVar8,(undefined4 *)0x0);
  FUN_00922e10(&local_4);
  return iVar5 == 2;
}

// [PDB] SP::cSPUISpace::Update - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUISpace *; int)
// [PDB] SP::cSPUISpace::Update - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUISpace *; int)
void __thiscall __thiscall SP::cSPUISpace::Update(SP::cSPUISpace *this, int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  bool bVar9;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x2c) + 0x24);
  *(undefined4 *)(iVar1 + 0x43c) = 0;
  puVar2 = (undefined4 *)
           SP::cSPUISpace::DoMessage(this,param_1,*(char **)((int)this + 0x140),*(int *)((int)this + 0x144),
                        '\x01');
  if ((int)puVar2 < 0xe) {
    if ((int)puVar2 < 0) goto LAB_00943c17;
  }
  else {
    iVar3 = strncmp(*(char **)((int)this + 0x140),"HTTP/",5);
    if ((iVar3 == 0) && (*(char *)(*(int *)((int)this + 0x140) + 6) == '.')) {
      uVar7 = (int)*(char *)(*(int *)((int)this + 0x140) + 5) - 0x30;
      *(uint *)(iVar1 + 0x434) = uVar7;
      uVar4 = (int)*(char *)(*(int *)((int)this + 0x140) + 7) - 0x30;
      *(uint *)(iVar1 + 0x438) = uVar4;
      if ((9 < uVar7) || (9 < uVar4)) {
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 0xd;
        return uVar4 & 0xffffff00;
      }
      uVar4 = *(uint *)((int)this + 0x140);
      if ((*(char *)(uVar4 + 8) != ' ') || (*(char *)(uVar4 + 0xc) != ' ')) {
        *(undefined4 *)(*(int *)(param_1 + 0x2c) + 4) = 0xd;
      }
      *(undefined1 *)(uVar4 + 0xc) = 0;
      lVar5 = atol((char *)(*(int *)((int)this + 0x140) + 9));
      *(long *)(iVar1 + 0x43c) = lVar5;
      if ((lVar5 < 100) || (599 < lVar5)) {
        *(undefined4 *)(iVar1 + 0x43c) = 0;
        uVar4 = *(uint *)(param_1 + 0x2c);
        *(undefined4 *)(uVar4 + 4) = 0xd;
      }
      if (puVar2 < *(undefined4 **)((int)this + 0x144)) {
        *(undefined1 *)(*(int *)((int)this + 0x140) + (int)puVar2) = 0;
      }
      else {
        *(undefined1 *)(*(int *)((int)this + 0x140) + -1 + (int)*(undefined4 **)((int)this + 0x144))
             = 0;
      }
      puVar6 = SP::cSPUISpace::UpdateTerraformingSlots((void *)(iVar1 + 0x440),(char *)(*(int *)((int)this + 0x140) + 0xd));
      puVar8 = *(undefined4 **)((int)this + 0x144);
      bVar9 = puVar8 == puVar2;
      puVar2 = puVar6;
      if (bVar9) {
        do {
          puVar2 = (undefined4 *)
                   SP::cSPUISpace::DoMessage(this,param_1,*(char **)((int)this + 0x140),(int)puVar8,'\x01');
          if ((int)puVar2 < 0) goto LAB_00943c17;
          puVar8 = *(undefined4 **)((int)this + 0x144);
        } while (puVar8 == puVar2);
      }
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
  }
  puVar2 = *(undefined4 **)(param_1 + 0x2c);
  puVar2[1] = 0xd;
LAB_00943c17:
  return (uint)puVar2 & 0xffffff00;
}

// [PDB] SP::cSPUISpace::Update - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUISpace *; int)
// [PDB] SP::cSPUISpace::Update - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUISpace *; int)
void __thiscall __thiscall SP::cSPUISpace::Update(SP::cSPUISpace *this, int param_1)

{
  int iVar1;
  int *in_EAX;
  int *piVar2;
  
  if (param_1 != 0) {
    piVar2 = *(int **)((int)this + 0x154);
    in_EAX = *(int **)((int)this + 0x150);
    if (piVar2 != in_EAX) {
      do {
        if (*in_EAX == param_1) break;
        in_EAX = in_EAX + 1;
      } while (in_EAX != piVar2);
      if (piVar2 != in_EAX) goto LAB_00943dd6;
    }
    piVar2 = *(int **)((int)this + 0x154);
    if (piVar2 < *(int **)((int)this + 0x158)) {
      *(int **)((int)this + 0x154) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = param_1;
      }
    }
    else {
      FUN_00a80dd0((void *)((int)this + 0x150),piVar2,&param_1);
    }
    piVar2 = (int *)(param_1 + 4);
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2 + 1;
    UNLOCK();
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
LAB_00943dd6:
  return (uint)in_EAX & 0xffffff00;
}

// [PDB] SP::cSPUISpace::Update - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUISpace *; int)
// [PDB] SP::cSPUISpace::Update - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUISpace *; int)
void __fastcall __thiscall SP::cSPUISpace::Update(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_LAB_013fb19c;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  *param_1 = &PTR_EA::Swarm::cEffectsParser::Init;
  puVar1 = param_1 + 7;
  param_1[6] = puVar1;
  param_1[3] = puVar1;
  param_1[2] = puVar1;
  param_1[4] = param_1 + 0x87;
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x8c;
  param_1[0x8b] = puVar1;
  param_1[0x88] = puVar1;
  param_1[0x87] = puVar1;
  param_1[0x89] = param_1 + 0x10c;
  *(undefined1 *)puVar1 = 0;
  param_1[0x10c] = 0;
  param_1[0x10d] = 0xffffffff;
  param_1[0x10e] = 0xffffffff;
  param_1[0x10f] = 0;
  puVar1 = param_1 + 0x115;
  param_1[0x114] = puVar1;
  param_1[0x111] = puVar1;
  param_1[0x110] = puVar1;
  param_1[0x112] = param_1 + 0x129;
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x12f;
  param_1[0x12d] = puVar1;
  param_1[0x12a] = puVar1;
  param_1[0x129] = puVar1;
  param_1[299] = param_1 + 0x3cf;
  param_1[0x3cf] = 0;
  return;
}

// [PDB] SP::cSPUISpace::Update - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUISpace *; int)
// [PDB] SP::cSPUISpace::Update - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUISpace *; int)
void __fastcall __thiscall SP::cSPUISpace::Update(undefined4 *param_1)

{
  int iVar1;
  
  if ((int *)param_1[0x3cf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3cf] + 8))();
  }
  SP::cSPUISpace::UpdateTerraformingSlots((int *)param_1[0x129],(int *)param_1[0x12a]);
  iVar1 = param_1[0x129];
  if ((iVar1 != 0) && (iVar1 != param_1[0x12d])) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x110];
  if (((1 < param_1[0x112] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[0x114])) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x87];
  if (((1 < param_1[0x89] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[0x8b])) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[2];
  if (((1 < param_1[4] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[6])) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *param_1 = &PTR_LAB_013fb19c;
  return;
}

// [PDB] SP::cSPUISpace::Update - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUISpace *; int)
// [PDB] SP::cSPUISpace::Update - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUISpace *; int)
undefined4 * __fastcall __thiscall SP::cSPUISpace::Update(undefined4 *param_1)

{
  undefined4 *puVar1;
  char *pcVar2;
  
  *param_1 = &PTR_purecall_0143eefc;
  param_1[1] = &PTR_LAB_013fb19c;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  puVar1 = param_1 + 5;
  *param_1 = &PTR_EA::Swarm::cEffectsParser::Init;
  param_1[1] = &PTR_LAB_0143f22c;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  *puVar1 = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  SP::IndexToDirection(puVar1,0x14);
  builtin_strncpy((char *)*puVar1,"EA/2.0 (compatible)",0x13);
  pcVar2 = (char *)*puVar1 + 0x13;
  param_1[6] = pcVar2;
  *pcVar2 = '\0';
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &_Src_01667bac;
  param_1[0xf] = &DAT_01667bae;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &_Src_01667bac;
  param_1[0x13] = &DAT_01667bae;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  FUN_009222a0(param_1 + 0x18,(char *)0x0,'\x01');
  puVar1 = param_1 + 0x25;
  param_1[0x24] = 0;
  *puVar1 = puVar1;
  param_1[0x26] = puVar1;
  UpdateFirePattern(param_1 + 0x28);
  param_1[0x3f] = 0;
  *(undefined2 *)((int)param_1 + 0xfa) = 0;
  *(undefined2 *)(param_1 + 0x3e) = 2;
  param_1[0x45] = &_Src_01667bac;
  param_1[0x46] = &_Src_01667bac;
  param_1[0x47] = &DAT_01667bad;
  *(undefined2 *)(param_1 + 0x49) = 0;
  param_1[0x4a] = 0xf;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0x400;
  param_1[0x52] = 0;
  param_1[0x53] = 0x400;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  return param_1;
}

// [PDB] SP::cSPUISpace::Update - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUISpace *; int)
// [PDB] SP::cSPUISpace::Update - see headers/SP/cSPUISpace.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUISpace *; int)
undefined4 __fastcall __thiscall SP::cSPUISpace::Update(void *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_EAX;
  int iVar3;
  
  if (*(char *)((int)param_1 + 0xc) != '\0') {
    FUN_009221b0((LPCRITICAL_SECTION)((int)param_1 + 0x60),(uint *)&DAT_0143f204);
    if (*(code **)((int)param_1 + 0x24) != (code *)0x0) {
      (**(code **)((int)param_1 + 0x24))
                (*(undefined4 *)((int)param_1 + 0x28),param_1,0x700af201,0,0);
      *(undefined4 *)((int)param_1 + 0x24) = 0;
    }
    *(undefined4 *)((int)param_1 + 0x28) = 0;
    if (*(int **)((int)param_1 + 0x54) != (int *)0x0) {
      iVar3 = (**(code **)(**(int **)((int)param_1 + 0x54) + 0x10))();
      if (iVar3 != 0) {
        (**(code **)(**(int **)((int)param_1 + 0x54) + 0x34))();
        (**(code **)(**(int **)((int)param_1 + 0x54) + 0x18))();
      }
      (**(code **)(**(int **)((int)param_1 + 0x54) + 8))();
    }
    if (*(int **)((int)param_1 + 0x58) != (int *)0x0) {
      iVar3 = (**(code **)(**(int **)((int)param_1 + 0x58) + 0x10))();
      if (iVar3 != 0) {
        (**(code **)(**(int **)((int)param_1 + 0x54) + 0x34))();
        (**(code **)(**(int **)((int)param_1 + 0x54) + 0x18))();
      }
      (**(code **)(**(int **)((int)param_1 + 0x58) + 8))();
    }
    iVar3 = *(int *)((int)param_1 + 0x90);
    if ((iVar3 != 0) && (*(char *)(iVar3 + 4) != '\0')) {
      (**(code **)**(undefined4 **)(iVar3 + 0x20))();
      FUN_00943a30(param_1,0,0);
      SP::cSPUISpace::DoMessage(param_1,*(int **)(*(int *)((int)param_1 + 0x90) + 0x20));
      (**(code **)(**(int **)(*(int *)((int)param_1 + 0x90) + 0x20) + 4))();
    }
    SP::cMeshSimplifier::Simplify(*(int *)((int)param_1 + 0x140));
    if (*(int *)((int)param_1 + 0x148) != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)((int)param_1 + 0x148));
    }
    *(undefined1 *)((int)param_1 + 0xc) = 0;
    in_EAX = SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)param_1 + 0x60));
  }
  if (*(int *)((int)param_1 + 0x150) != *(int *)((int)param_1 + 0x154)) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)param_1 + 0x154) + -4);
      *(int *)((int)param_1 + 0x154) = *(int *)((int)param_1 + 0x154) + -4;
      piVar1 = puVar2 + 1;
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(1);
        }
      }
      in_EAX = *(int *)((int)param_1 + 0x150);
    } while (in_EAX != *(int *)((int)param_1 + 0x154));
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}



uint __cdecl FUN_00945b20(char *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  char cVar2;
  uint in_EAX;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined *puStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  char acStack_40 [64];
  
  puVar1 = param_4;
  if ((param_4 != (undefined4 *)0x0) && (param_2 != (int *)0x0)) {
    in_EAX = (**(code **)(*param_2 + 0x44))();
    if ((char)in_EAX != '\0') {
      puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xd98,"UTFInternet/HTTPRequest",0);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_009442e0(puVar3);
      }
      if (puVar3 != (undefined4 *)0x0) {
        LOCK();
        puVar3[1] = puVar3[1] + 1;
        UNLOCK();
      }
      LOCK();
      puVar3[1] = puVar3[1] + 1;
      UNLOCK();
      param_4 = puVar3;
      FUN_009438c0(puVar3,4);
      SP::cSPUISpace::UpdateTerraformingSlots(puVar3,param_1);
      FUN_00615c10(puVar3,param_3);
      eastl::vector_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo_eastl::allocator_::DoInsertValue(puVar3,param_2);
      iVar4 = (**(code **)(*param_2 + 0x2c))();
      if (iVar4 == -1) {
        uVar5 = SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&param_4);
        return uVar5 & 0xffffff00;
      }
      SP::cSPUISpace::cSPUISpace((int)acStack_40);
      FUN_00944db0(puVar3 + 0xbd,0x26,acStack_40);
      puStack_50 = &_Src_01667bac;
      puStack_4c = &_Src_01667bac;
      puStack_48 = &DAT_01667bad;
      cVar2 = (**(code **)(*param_2 + 0x40))(&puStack_50);
      if (cVar2 != '\0') {
        FUN_00944d50(puVar3 + 0xbd,0x2a,(undefined4 *)&stack0xffffffac);
        *puVar1 = puVar3;
        anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&stack0xffffffac);
        uVar6 = SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&param_3);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
      anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&stack0xffffffac);
      uVar5 = SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&param_3);
      return uVar5 & 0xffffff00;
    }
  }
  return in_EAX & 0xffffff00;
}

// [PDB] SP::cSPUISpaceTrading::DoMessage - see headers/SP/cSPUISpaceTrading.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpaceTrading *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cSPUISpaceTrading::DoMessage - see headers/SP/cSPUISpaceTrading.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPUISpaceTrading *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
undefined4 __thiscall __thiscall SP::cSPUISpaceTrading::DoMessage(void *this,int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint unaff_EBX;
  uint uVar9;
  bool bVar10;
  ulonglong uVar11;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  iVar3 = *(int *)(param_1 + 0x2c);
  uVar9 = 0;
  if (*(int *)((int)this + 0x148) == 0) {
    uVar5 = SP::cMeshSimplifier::Simplify(*(uint *)((int)this + 0x14c),"UTFInternet/char8_t",0);
    *(undefined4 *)((int)this + 0x148) = uVar5;
  }
  uVar8 = *(uint *)(*(int *)(iVar3 + 0x1c) + 0x2c);
  if (((((uVar8 == 2) || (uVar8 == 3)) || (uVar8 == 1)) || ((uVar8 == 6 || (uVar8 == 7)))) ||
     ((uVar8 == 9 || (uVar8 == 10)))) {
    *(undefined4 *)(iVar3 + 4) = 3;
LAB_00945eba:
    return uVar8 & 0xffffff00;
  }
  *(undefined4 *)(iVar3 + 0x38) = 0;
  *(undefined4 *)(iVar3 + 0x3c) = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  iVar6 = (**(code **)(**(int **)(*(int *)(iVar3 + 0x1c) + 0xd8c) + 0x2c))();
  while (((iVar6 != 0 && (*(char *)(param_1 + 6) == '\0')) && (*(char *)(param_1 + 5) == '\0'))) {
    uVar11 = SP::cSPUISpace::DoMessage(iVar3,&local_c);
    if ((char)uVar11 != '\0') {
      *(undefined4 *)(iVar3 + 4) = 6;
      return (uint)(uint3)(uVar11 >> 8) << 8;
    }
    piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x10))();
    cVar4 = (**(code **)(*piVar7 + 100))(0);
    if (cVar4 != '\0') {
      uVar8 = FUN_009453f0(this,param_1);
      if ((char)uVar8 == '\0') goto LAB_00945eba;
      iVar6 = *(int *)(*(int *)(iVar3 + 0x24) + 0x43c);
      if ((iVar6 < 0x65) || (0xc6 < iVar6)) break;
      FUN_00944bd0(*(int *)(iVar3 + 0x24));
    }
    piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x10))();
    cVar4 = (**(code **)(*piVar7 + 0x68))(1000);
    if ((cVar4 != '\0') || (iVar6 = (**(code **)(**(int **)(param_1 + 0x20) + 0x2c))(), iVar6 != 2))
    {
      if (uVar9 == 0) {
        unaff_EBX = 0;
        local_c = 0;
        uVar9 = (**(code **)(**(int **)(*(int *)(iVar3 + 0x1c) + 0xd8c) + 0x30))
                          (*(undefined4 *)((int)this + 0x148),*(undefined4 *)((int)this + 0x14c));
        if ((int)uVar9 < 1) {
          *(undefined4 *)(iVar3 + 4) = 0xc;
          return uVar9 & 0xffffff00;
        }
      }
      uVar8 = (**(code **)(**(int **)(param_1 + 0x20) + 0x48))
                        (*(int *)((int)this + 0x148) + unaff_EBX,uVar9,0);
      if ((int)uVar8 < 0) {
        *(undefined4 *)(iVar3 + 4) = 7;
        return uVar8 & 0xffffff00;
      }
      SP::cSPUISpace::DoMessage(this,(char *)(*(int *)((int)this + 0x148) + unaff_EBX),uVar8);
      bVar10 = CARRY4(unaff_EBX,uVar8);
      unaff_EBX = unaff_EBX + uVar8;
      local_c = local_c + (uint)bVar10;
      uVar9 = uVar9 - uVar8;
      puVar1 = (uint *)(iVar3 + 0x38);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar8;
      *(int *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x3c) + (uint)CARRY4(uVar2,uVar8);
      puVar1 = (uint *)((int)this + 0x130);
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + uVar8;
      *(int *)((int)this + 0x134) = *(int *)((int)this + 0x134) + (uint)CARRY4(uVar2,uVar8);
      param_1 = local_4;
    }
    iVar6 = (**(code **)(**(int **)(*(int *)(iVar3 + 0x1c) + 0xd8c) + 0x2c))();
  }
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}



uint __fastcall FUN_00946aa0(int *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  uint in_EAX;
  int iVar1;
  uint uVar2;
  
  if ((int *)param_1[0x11] != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)param_1[0x11] + 0x24))(0);
    if (param_1[0xf] == 1) {
      param_1[0x10] = iVar1;
      param_1[0xf] = 0;
    }
    (**(code **)(*param_1 + 0x58))(&DAT_013fb644,param_1[0x11]);
    (**(code **)(*(int *)param_1[0x11] + 0x38))(param_1[6],param_1[7] - param_1[6]);
    (**(code **)(*param_1 + 0x58))(&DAT_013fb688,param_1[0x11]);
    in_EAX = (**(code **)(*(int *)param_1[0x11] + 0x14))();
    if (in_EAX == 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(*param_1 + 0x60);
      param_1[0xf] = 0;
                    // WARNING: Could not recover jumptable at 0x00946b24. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar2 = (*UNRECOVERED_JUMPTABLE)();
      return uVar2;
    }
    param_1[0xd] = -1;
  }
  return in_EAX & 0xffffff00;
}

// [PDB] SP::cSPUITools::GetPriority - see headers/SP/cSPUITools.h
// [PDB] authentic signature: thiscall int (this: const SP::cSPUITools *; void)
// [PDB] SP::cSPUITools::GetPriority - see headers/SP/cSPUITools.h
// [PDB] authentic signature: thiscall int (this: const SP::cSPUITools *; void)
int __fastcall __thiscall SP::cSPUITools::GetPriority(const SP::cSPUITools *param_1)

{
  *param_1 = &PTR_LAB_013fb5c8;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_EA::Swarm::cEffectsParser::Init;
  param_1[1] = &PTR_LAB_0143f334;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = &_Src_01667bac;
  param_1[6] = &_Src_01667bac;
  param_1[7] = &DAT_01667bad;
  *(undefined1 *)(param_1 + 9) = 0;
  return;
}

// [PDB] SP::cSPUITools::~cSPUITools - see headers/SP/cSPUITools.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUITools *; void)
// [PDB] SP::cSPUITools::~cSPUITools - see headers/SP/cSPUITools.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUITools *; void)
undefined4 * __thiscall __thiscall SP::cSPUITools::_cSPUITools(void *this,byte param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x14);
  if ((1 < *(int *)((int)this + 0x1c) - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined ***)this = &PTR_SP::Audio::Trixie::ReadTrack;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSPUITools::PopulateLeft - see headers/SP/cSPUITools.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUITools *; void)
// [PDB] SP::cSPUITools::PopulateLeft - see headers/SP/cSPUITools.h
// [PDB] authentic signature: thiscall void (this: SP::cSPUITools *; void)
void __fastcall __thiscall SP::cSPUITools::PopulateLeft(SP::cSPUITools *param_1)

{
  undefined4 *puVar1;
  void *_Dst;
  int *piVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  *param_1 = &PTR_LAB_013fb5c8;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_0143f3d0;
  param_1[1] = &PTR_LAB_0143f3c8;
  puVar4 = param_1 + 6;
  puVar1 = param_1 + 3;
  *puVar1 = puVar1;
  param_1[4] = puVar1;
  *puVar4 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  SP::IndexToDirection(puVar4,0x20);
  _Dst = (void *)*puVar4;
  memcpy(_Dst,"EA_HTTP_REQUEST_SIMPLE_BOUNDARY",0x1f);
  puVar3 = (undefined1 *)((int)_Dst + 0x1f);
  param_1[7] = puVar3;
  *puVar3 = 0;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = 1;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[10] = puVar1;
  puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x24,"UTFInternet/MemoryStream",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)SP::cSPUISpace::DoFocusChange(puVar4);
  }
  piVar2 = (int *)param_1[0x11];
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
    param_1[0x11] = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
  }
  FUN_0093bb40((void *)param_1[0x11],1,1.0);
  FUN_0093bb40((void *)param_1[0x11],2,0.0);
  FUN_0093bb40((void *)param_1[0x11],3,1024.0);
  return param_1;
}



undefined4 __thiscall FUN_00f06d40(void *this,undefined4 param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  short *psVar7;
  int *piVar8;
  int aiStack_6c [2];
  undefined *puStack_64;
  undefined *puStack_60;
  undefined2 *apuStack_5c [2];
  undefined *puStack_54;
  undefined *puStack_50;
  undefined2 *apuStack_4c [2];
  undefined *puStack_44;
  undefined *puStack_40;
  undefined2 *apuStack_3c [2];
  undefined *puStack_34;
  undefined *puStack_30;
  undefined2 *apuStack_2c [2];
  undefined *puStack_24;
  undefined *puStack_20;
  undefined2 *apuStack_1c [2];
  undefined1 auStack_14 [20];
  
  if (*(int *)(param_2 + 8) == 1) {
    uVar3 = 0;
    if ((*(int *)(param_2 + 0x10) == 0xd) && (*(int *)((int)this + 0x28) == 3)) {
LAB_00f06ded:
      uVar4 = FUN_00f065d0((int)this);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  else {
    uVar3 = *(int *)(param_2 + 8) + 0xd78da60a;
    if (uVar3 == 0) {
      uVar3 = *(uint *)(param_2 + 0xc);
      if ((int)uVar3 < 0x5b5ef53) {
        if (uVar3 == 0x5b5ef52) {
          piVar5 = (int *)cSPUIMinimapWin::DoMessage();
          if (piVar5 == (int *)0x0) {
            uVar4 = 0;
          }
          else {
            uVar4 = (**(code **)(*piVar5 + 0x20))();
          }
          FUN_00435ed0(0xe76c9b4f,uVar4);
          piVar5 = FUN_008105b0(*(void **)((int)this + 0x2c),0x5b5ef50,'\x01');
          (**(code **)(*piVar5 + 0x7c))(1,0);
          uVar4 = eastl::vector_SP::cSplitManager::cSplitInstanceList_eastl::sp_vector_allocator_::DoInsertValues((int)this);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        if ((int)uVar3 < 0x5adbea9) {
          if (uVar3 == 0x5adbea8) {
            FUN_00f03fc0(this,0);
            uVar4 = eastl::vector_SP::cSplitManager::cSplitInstanceList_eastl::sp_vector_allocator_::DoInsertValues((int)this);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          if (uVar3 == 0x5652348) goto LAB_00f06ded;
          if (uVar3 == 0x5665f58) {
            piVar5 = (int *)FUN_0067dd30();
            iVar6 = (**(code **)(*piVar5 + 0x30))(0x5664a8b);
            piVar5 = (int *)FUN_0067dd30();
            uVar4 = (**(code **)(*piVar5 + 0x2c))(0x5664a8b,iVar6 == 0);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          if (uVar3 == 0x56be960) {
            uVar4 = eastl::vector_SP::cGameModelDescription::cAnimationCurve_eastl::sp_vector_allocator_::size((int)this);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
        else {
          if (uVar3 == 0x5b5bd80) {
            eastl::uninitialized_fill_n_impl_eastl::generic_iterator_SP::cSplitManager::cSplitInstanceList_void_unsigned_int_SP::cSplitManager::cSplitInstanceList((int)this);
            *(undefined4 *)((int)this + 0x28) = 0;
            uVar4 = SP::cSplitModelKernelDescription::cSafeDynamicKernelStorage::SetRadius((float)this);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          if (uVar3 == 0x5b5ef51) {
            uVar4 = FUN_00435e90();
            FUN_00435ed0(0xe76c9b4f,uVar4);
            eastl::copy_generic_iterator_0_0_::do_copy_SP::cSplitManager::cSplitInstanceList::cElement_SP::cSplitManager::cSplitInstanceList::cElement((int)this);
            piVar5 = (int *)eastl::VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::_VectorBase_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator();
            cVar1 = (**(code **)(*piVar5 + 0x58))();
            if (cVar1 == '\0') {
              *(undefined4 *)((int)this + 0x28) = 8;
              FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015ad498);
              return CONCAT31(extraout_var,1);
            }
            cVar1 = (**(code **)(*piVar5 + 0x24))();
            if (cVar1 != '\0') {
              *(undefined4 *)((int)this + 0x28) = 7;
              FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015ad48c);
              return CONCAT31(extraout_var_00,1);
            }
            bVar2 = eastl::copy_SP::cToolObjectData_SP::cToolObjectData();
            if (bVar2) {
              uVar4 = FUN_00f03e90((int)this);
              return CONCAT31((int3)((uint)uVar4 >> 8),1);
            }
            FUN_0063bc70();
            uVar4 = FUN_00f05c40((int)this);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
        }
      }
      else if ((int)uVar3 < 0x78d57d1) {
        if (uVar3 == 0x78d57d0) {
LAB_00f0703b:
          piVar5 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
          cVar1 = (**(code **)(*piVar5 + 0x30))();
          if (cVar1 != '\0') {
            uVar4 = (**(code **)(*piVar5 + 0x38))();
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
          apuStack_1c[0] = &DAT_01667bae;
          apuStack_2c[0] = &DAT_01667bae;
          apuStack_3c[0] = &DAT_01667bae;
          apuStack_4c[0] = &DAT_01667bae;
          apuStack_5c[0] = &DAT_01667bae;
          puStack_24 = &_Src_01667bac;
          puStack_20 = &_Src_01667bac;
          puStack_34 = &_Src_01667bac;
          puStack_30 = &_Src_01667bac;
          puStack_44 = &_Src_01667bac;
          puStack_40 = &_Src_01667bac;
          puStack_54 = &_Src_01667bac;
          puStack_50 = &_Src_01667bac;
          puStack_64 = &_Src_01667bac;
          puStack_60 = &_Src_01667bac;
          FUN_0041e050(&puStack_64,&DAT_013f5c04);
          *(undefined **)(DAT_015f7cf4 + 0x54) = puStack_64;
          SP::cSPUISpace::HideBakeTimeSplash(aiStack_6c,2);
          SP::cSPBadgeManager::SetMasterBadgeClaimed(aiStack_6c,1);
          FUN_0041e050(&puStack_24,L"%04u");
          *(undefined **)(DAT_015f7cf4 + 0x44) = puStack_24;
          SP::cSPBadgeManager::SetMasterBadgeClaimed(aiStack_6c,2);
          FUN_0041e050(&puStack_34,L"%02u");
          *(undefined **)(DAT_015f7cf4 + 0x48) = puStack_34;
          SP::cSPBadgeManager::SetMasterBadgeClaimed(aiStack_6c,6);
          FUN_0041e050(&puStack_44,L"%02u");
          *(undefined **)(DAT_015f7cf4 + 0x4c) = puStack_44;
          SP::cSPBadgeManager::SetMasterBadgeClaimed(aiStack_6c,10);
          SP::cSPBadgeManager::SetMasterBadgeClaimed(aiStack_6c,9);
          SP::cSPBadgeManager::SetMasterBadgeClaimed(aiStack_6c,8);
          FUN_0041e050(&puStack_54,L"%02u-%02u-%02u");
          *(undefined **)(DAT_015f7cf4 + 0x50) = puStack_54;
          FUN_006b5770(auStack_14,0x7518573e,0x5dbc9ee);
          psVar7 = (short *)SP::cCivilization::_cCivilization((int)auStack_14);
          SP::RCGetHealthStrength((undefined4 *)((int)this + 0x54),psVar7);
          piVar8 = (int *)SP::StreamableReadFunc_cSPColorRGB();
          psVar7 = (short *)(**(code **)(*piVar8 + 0x28))();
          SP::RCGetHealthStrength((void *)((int)this + 100),psVar7);
          SP::cSPCommManager::_cSPCommManager(DAT_015fd918,0x456f975,(undefined4 *)((int)this + 0x3c));
          SP::cSPCommManager::_cSPCommManager(DAT_015fd918,0x456f976,(undefined4 *)((int)this + 0x40));
          (**(code **)(*piVar5 + 0x2c))
                    (*(undefined4 *)((int)this + 0x54),(undefined4 *)((int)this + 0x3c));
          *(undefined1 *)((int)this + 0x78) = 1;
          *(undefined1 *)((int)this + 0x79) = 0;
          FUN_00f03e40((int)this);
          *(undefined4 *)((int)this + 0x74) = 0;
          eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)apuStack_1c);
          eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData(aiStack_6c);
          eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)apuStack_5c);
          eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)apuStack_4c);
          eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)apuStack_3c);
          uVar4 = eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)apuStack_2c);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        if (uVar3 == 0x5b5ef53) {
          uVar4 = FUN_00435e90();
          FUN_00435ed0(0xe76c9b4f,uVar4);
          uVar4 = FUN_0063c0a0();
          if ((char)uVar4 != '\0') {
            FUN_00935fb0(L"http://youtube.com/t/terms");
            return CONCAT31(extraout_var_03,1);
          }
          eastl::copy_generic_iterator_0_0_::do_copy_SP::cSplitManager::cSplitInstanceList::cElement_SP::cSplitManager::cSplitInstanceList::cElement((int)this);
          *(undefined4 *)((int)this + 0x28) = 0xd;
          FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015ad4bc);
          return CONCAT31(extraout_var_04,1);
        }
        if (uVar3 == 0x5baefc8) {
          uVar4 = FUN_0063c0a0();
          if ((char)uVar4 == '\0') {
            eastl::uninitialized_fill_n_impl_eastl::generic_iterator_SP::cSplitManager::cSplitInstanceList_void_unsigned_int_SP::cSplitManager::cSplitInstanceList((int)this);
            *(undefined4 *)((int)this + 0x28) = 0xc;
            FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015ad4bc);
            return CONCAT31(extraout_var_01,1);
          }
          FUN_00935fb0(L"http://www.youtube.com/signup");
          return CONCAT31(extraout_var_02,1);
        }
      }
      else {
        if (uVar3 == 0x78d57d8) {
          uVar4 = eastl::operator_SP::cGameModelEffect::cAnimationInfo_void(this,0);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        if (uVar3 == 0x78ec978) goto LAB_00f0703b;
      }
    }
  }
  return uVar3 & 0xffffff00;
}



undefined4 __cdecl FUN_006216b0(undefined4 param_1,uint param_2,char *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint local_14;
  int local_10 [2];
  int local_8;
  
  puVar2 = DAT_015f5bc0;
  puVar1 = FUN_00549dc0(DAT_015f5bbc,(int)DAT_015f5bc0,&param_2);
  if ((((puVar1 != puVar2) && (*puVar1 <= param_2)) && (puVar1 != puVar1 + 5)) &&
     ((param_3 != (char *)0x0 && (*param_3 == '/')))) {
    local_14 = local_14 & 0xffffff00;
    puVar2 = FUN_00472f50(local_10,local_14,"https://%hs%hs");
    puVar1 = eastl::advance_SP::cMWPickData_unsigned_int(&DAT_015f5bd4,&param_1);
    if (puVar2 != puVar1) {
      SP::MainBehaviorWndProc(puVar1,(void *)*puVar2,(undefined1 *)puVar2[1]);
    }
    if ((1 < local_8 - local_10[0]) && (local_10[0] != 0)) {
      local_10[0] = SP::cMeshSimplifier::Simplify(local_10[0]);
    }
    return CONCAT31((int3)((uint)local_10[0] >> 8),1);
  }
  return (uint)puVar1 & 0xffffff00;
}




undefined1 __cdecl FUN_0063d170(undefined4 *param_1,undefined4 *param_2)

{
  short sVar1;
  undefined1 uVar2;
  short *psVar3;
  short *psVar4;
  undefined **ppuVar5;
  int iVar6;
  undefined *puVar7;
  undefined2 *puVar8;
  undefined1 local_25;
  undefined *local_20;
  undefined *local_1c;
  undefined2 *local_18;
  int local_10 [2];
  int local_8;
  
  puVar7 = &_Src_01667bac;
  puVar8 = &DAT_01667bae;
  local_25 = 1;
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bae;
  psVar4 = (short *)&_Source_013fa030;
  do {
    psVar3 = psVar4;
    psVar4 = psVar3 + 1;
  } while (*psVar4 != 0);
  psVar4 = (short *)*param_1;
  iVar6 = param_1[1] - (int)psVar4 >> 1;
  if (iVar6 != 0) {
    psVar3 = (short *)FUN_005728f0((int)(psVar4 + iVar6),(int)psVar4,(short *)&_Source_013fa030,
                                   (short *)(&_Source_013fa030 +
                                            ((int)(psVar3 + -0x9fd017) >> 1) * 2));
    if ((psVar3 != psVar4) && (iVar6 = (int)psVar3 + (-2 - (int)psVar4) >> 1, iVar6 != -1)) {
      psVar3 = psVar4 + 1;
      do {
        sVar1 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar1 != 0);
      ppuVar5 = (undefined **)
                SP::DrawBehaviorInfo(param_1,local_10,iVar6 + 1,((int)psVar4 - (int)psVar3 >> 1) - iVar6);
      puVar7 = &_Src_01667bac;
      if (ppuVar5 != &local_20) {
        FUN_00423650(&local_20,*ppuVar5,(undefined2 *)ppuVar5[1]);
        puVar7 = local_20;
        puVar8 = local_18;
      }
      if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
        SP::cMeshSimplifier::Simplify(local_10[0]);
      }
      if ((undefined2 *)*param_2 != (undefined2 *)param_2[1]) {
        *(undefined2 *)*param_2 = 0;
        param_2[1] = *param_2;
      }
      FUN_0041e050(param_2,L"http://www.youtube.com/watch?v=%s");
      uVar2 = 1;
      goto LAB_0063d2ba;
    }
  }
  uVar2 = 0;
  local_25 = 0;
LAB_0063d2ba:
  if ((2 < (int)((int)puVar8 - (int)puVar7 & 0xfffffffeU)) && (puVar7 != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)puVar7);
    uVar2 = local_25;
  }
  return uVar2;
}




undefined4 * __thiscall FUN_00944430(void *this,byte param_1)

{
  FUN_00944380(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSPUISpaceTrading::GetActiveItem - see headers/SP/cSPUISpaceTrading.h
// [PDB] authentic signature: thiscall SP::cSPSpaceInventoryItem * (this: SP::cSPUISpaceTrading *; void)
// [PDB] SP::cSPUISpaceTrading::GetActiveItem - see headers/SP/cSPUISpaceTrading.h
// [PDB] authentic signature: thiscall SP::cSPSpaceInventoryItem * (this: SP::cSPUISpaceTrading *; void)
uint __cdecl __thiscall SP::cSPUISpaceTrading::GetActiveItem(char *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined1 *puVar2;
  int *piVar3;
  uint in_EAX;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (param_3 == (undefined4 *)0x0) {
    return in_EAX & 0xffffff00;
  }
  puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xd98,"UTFInternet/HTTPRequest",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_009442e0(puVar4);
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      puVar4[1] = puVar4[1] + 1;
      UNLOCK();
    }
  }
  piVar1 = puVar4 + 1;
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  FUN_009438c0(puVar4,2);
  puVar6 = puVar4 + 0xc;
  FUN_0094a6a0(puVar6,param_1,'\x01');
  iVar5 = SP::TRIBE_MATE_Tick((int)puVar6);
  puVar2 = *(undefined1 **)(iVar5 + 4);
  puVar6 = (undefined4 *)SP::TRIBE_MATE_Tick((int)puVar6);
  SP::nProcLevelGen::cViableAreaContext::MarkCells_cSPVector3_float_int(puVar4 + 0x38,(void *)*puVar6,puVar2);
  piVar3 = (int *)puVar4[0x364];
  if (param_2 != piVar3) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))();
    }
    puVar4[0x364] = param_2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
  }
  *param_3 = puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    LOCK();
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      param_3 = (undefined4 *)(**(code **)*puVar4)(1);
    }
  }
  return CONCAT31((int3)((uint)param_3 >> 8),1);
}



undefined4 __cdecl FUN_0094445a(char *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xd98,"UTFInternet/HTTPRequest",0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_009442e0(puVar4);
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      puVar4[1] = puVar4[1] + 1;
      UNLOCK();
    }
  }
  piVar1 = puVar4 + 1;
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  FUN_009438c0(puVar4,2);
  puVar6 = puVar4 + 0xc;
  FUN_0094a6a0(puVar6,param_1,'\x01');
  iVar5 = SP::TRIBE_MATE_Tick((int)puVar6);
  puVar2 = *(undefined1 **)(iVar5 + 4);
  puVar6 = (undefined4 *)SP::TRIBE_MATE_Tick((int)puVar6);
  SP::nProcLevelGen::cViableAreaContext::MarkCells_cSPVector3_float_int(puVar4 + 0x38,(void *)*puVar6,puVar2);
  piVar3 = (int *)puVar4[0x364];
  if (param_2 != piVar3) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))();
    }
    puVar4[0x364] = param_2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))();
    }
  }
  *param_3 = puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    LOCK();
    iVar5 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar5 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      param_3 = (undefined4 *)(**(code **)*puVar4)(1);
    }
  }
  return CONCAT31((int3)((uint)param_3 >> 8),1);
}

// [PDB] eastl::VectorBase<cSPUIAnimator *,eastl::sp_vector_allocator>::GetNewCapacity - see headers/eastl/VectorBase_cSPUIAnimator___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: eastl::VectorBase<cSPUIAnimator *,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::VectorBase<cSPUIAnimator *,eastl::sp_vector_allocator>::GetNewCapacity - see headers/eastl/VectorBase_cSPUIAnimator___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall unsigned int (this: eastl::VectorBase<cSPUIAnimator *,eastl::sp_vector_allocator> *; unsigned int)
unsigned int __thiscall eastl::VectorBase_cSPUIAnimator_eastl::sp_vector_allocator_::GetNewCapacity(eastl::VectorBase<cSPUIAnimator *,eastl::sp_vector_allocator> *this, unsigned int param_1)

{
  SP::cSPUISpace::Update(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

void __fastcall eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_cSPUIAnimator(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_EA::Swarm::cEffectsParser::Init;
  param_1[1] = &PTR_LAB_0143f22c;
  SP::cSPUISpace::Update(param_1);
  iVar1 = param_1[0x54];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x45];
  if ((1 < param_1[0x47] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SetStarPattern((int)(param_1 + 0x28));
  SP::cSPUISpace::UpdateTerraformingSlots(param_1 + 0x25);
  SP::cCropCirclesToolStrategy::DoToolAction((LPCRITICAL_SECTION)(param_1 + 0x18));
  if ((int *)param_1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x16] + 8))();
  }
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 8))();
  }
  iVar1 = param_1[0x11];
  if ((2 < (int)(param_1[0x13] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0xd];
  if ((2 < (int)(param_1[0xf] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[5];
  if ((1 < param_1[7] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  param_1[1] = &PTR_LAB_013fb19c;
  *param_1 = &PTR_purecall_013eb938;
  return;
}



uint __thiscall FUN_00944f40(void *this,int param_1)

{
  void *pvVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  ulong _Val;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 *puVar10;
  bool bVar11;
  char local_33c [20];
  char *local_328;
  char *local_324;
  char **local_320;
  char *local_318;
  char local_314 [512];
  char *local_114;
  char *local_110;
  char local_100 [256];
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x2c) + 0x1c);
  pcVar3 = SP::cSPUISpace::DoMessage(0x18);
  puVar10 = (undefined4 *)(iVar2 + 0x2f4);
  uVar4 = SP::cSPUISpace::DoMessage(puVar10,pcVar3,(undefined4 *)0x0,0);
  if (((char)uVar4 == '\0') && (*(int *)((int)this + 0x14) != *(int *)((int)this + 0x18))) {
    FUN_00944d50(puVar10,0x18,(undefined4 *)((int)this + 0x14));
  }
  local_328 = local_314;
  local_320 = &local_114;
  local_314[0] = '\0';
  pcVar3 = *(char **)(iVar2 + 8);
  pcVar8 = pcVar3;
  local_324 = local_328;
  local_318 = local_328;
  if (local_328 != pcVar3) {
    do {
      pcVar9 = pcVar8;
      pcVar8 = pcVar9 + 1;
    } while (*pcVar9 != '\0');
    FUN_0060a150(&local_328,pcVar3,pcVar9);
  }
  FUN_00944250(&local_328,0x20);
  if (*(int *)((int)this + 0x118) == *(int *)((int)this + 0x114)) {
    pcVar3 = SP::cSPUISpace::DoMessage(0xe);
    uVar4 = SP::cSPUISpace::DoMessage(puVar10,pcVar3,(undefined4 *)0x0,0);
    if ((char)uVar4 == '\0') {
      pvVar1 = (void *)(iVar2 + 0x30);
      piVar7 = FUN_0094baf0(pvVar1,4);
      if (*piVar7 == piVar7[1]) {
        puVar5 = FUN_0094baf0(pvVar1,3);
        FUN_00944d50(puVar10,0xe,puVar5);
      }
      else {
        local_100[0] = '\0';
        local_114 = local_100;
        local_110 = local_100;
        puVar5 = FUN_0094baf0(pvVar1,3);
        SP::cSPUISpace::UpdateTerraformingSlots(&local_114,(char *)*puVar5);
        SP::cSPUISpace::UpdateTerraformingSlots(&local_114,(undefined1 *)&_SubStr_013fe618,
                     (undefined1 *)((int)&_SubStr_013fe618 + 1));
        pcVar3 = (char *)*piVar7;
        do {
          pcVar8 = pcVar3;
          pcVar3 = pcVar8 + 1;
        } while (*pcVar8 != '\0');
        SP::cSPUISpace::UpdateTerraformingSlots(&local_114,(char *)*piVar7,pcVar8);
        FUN_00944db0(puVar10,0xe,local_114);
        if (((1 < (int)&stack0x00000000 - (int)local_114) && (local_114 != (char *)0x0)) &&
           (local_114 != local_100)) {
          SP::cMeshSimplifier::Simplify((int)local_114);
        }
      }
    }
    if (*(int *)(iVar2 + 0x2c) == 1) {
      FUN_00944250(&local_328,0x2a);
      goto LAB_009451b9;
    }
  }
  else {
    pcVar3 = SP::cSPUISpace::DoMessage(0xe);
    FUN_00944a30(puVar10,pcVar3,0);
    FUN_0060a150(&local_328,&DAT_0143f270,&DAT_0143f277);
    pvVar1 = (void *)(iVar2 + 0x30);
    puVar5 = FUN_0094baf0(pvVar1,3);
    pcVar3 = (char *)*puVar5;
    do {
      pcVar8 = pcVar3;
      pcVar3 = pcVar8 + 1;
    } while (*pcVar8 != '\0');
    FUN_0060a150(&local_328,(char *)*puVar5,pcVar8);
    iVar6 = SP::cAnimalFeedbackBehavior::Action((int)pvVar1);
    if (iVar6 != 0) {
      iVar6 = 10;
      pcVar3 = local_33c;
      _Val = SP::cAnimalFeedbackBehavior::Action((int)pvVar1);
      _ultoa(_Val,pcVar3,iVar6);
      FUN_00944250(&local_328,0x3a);
      pcVar3 = local_33c;
      do {
        pcVar8 = pcVar3;
        pcVar3 = pcVar8 + 1;
      } while (*pcVar8 != '\0');
      FUN_0060a150(&local_328,local_33c,pcVar8);
    }
LAB_009451b9:
    if (*(int *)(iVar2 + 0x2c) == 1) goto LAB_00945266;
  }
  pvVar1 = (void *)(iVar2 + 0x30);
  puVar5 = FUN_0094baf0(pvVar1,5);
  pcVar3 = (char *)*puVar5;
  do {
    pcVar8 = pcVar3;
    pcVar3 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  FUN_0060a150(&local_328,(char *)*puVar5,pcVar8);
  puVar5 = FUN_0094baf0(pvVar1,6);
  pcVar3 = (char *)*puVar5;
  do {
    pcVar8 = pcVar3;
    pcVar3 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  FUN_0060a150(&local_328,(char *)*puVar5,pcVar8);
  puVar5 = FUN_0094baf0(pvVar1,7);
  pcVar3 = (char *)*puVar5;
  do {
    pcVar8 = pcVar3;
    pcVar3 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  FUN_0060a150(&local_328,(char *)*puVar5,pcVar8);
  puVar5 = FUN_0094baf0(pvVar1,8);
  pcVar3 = (char *)*puVar5;
  do {
    pcVar8 = pcVar3;
    pcVar3 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  FUN_0060a150(&local_328,(char *)*puVar5,pcVar8);
LAB_00945266:
  FUN_0060a150(&local_328,&DAT_0143f264,&DAT_0143f26f);
  uVar4 = SP::cSPUISpace::DoMessage(this,param_1,local_328);
  if ((char)uVar4 == '\0') {
    iVar6 = (int)local_320 - (int)local_328;
    iVar2 = iVar6 + -1;
    bVar11 = iVar6 == 1;
  }
  else {
    puVar5 = *(undefined4 **)(iVar2 + 0x2f8);
    for (puVar10 = (undefined4 *)*puVar10; puVar10 != puVar5; puVar10 = puVar10 + 0x2a) {
      if ((*(char *)(param_1 + 6) != '\0') || (*(char *)(param_1 + 5) != '\0')) goto LAB_009453be;
      pcVar3 = (char *)*puVar10;
      if (local_328 != pcVar3) {
        pcVar8 = pcVar3;
        if (local_328 != local_324) {
          *local_328 = '\0';
          local_324 = local_328;
        }
        do {
          pcVar9 = pcVar8;
          pcVar8 = pcVar9 + 1;
        } while (*pcVar9 != '\0');
        FUN_0060a150(&local_328,pcVar3,pcVar9);
      }
      FUN_0060a150(&local_328,&DAT_01420a80,&DAT_01420a82);
      pcVar3 = (char *)puVar10[0x15];
      do {
        pcVar8 = pcVar3;
        pcVar3 = pcVar8 + 1;
      } while (*pcVar8 != '\0');
      FUN_0060a150(&local_328,(char *)puVar10[0x15],pcVar8);
      FUN_0060a150(&local_328,(undefined1 *)&_SubStr_013fb750,
                   (undefined1 *)((int)&_SubStr_013fb750 + 2));
      uVar4 = SP::cSPUISpace::DoMessage(this,param_1,local_328);
      if ((char)uVar4 == '\0') goto LAB_009453ac;
    }
    uVar4 = SP::cSPUISpace::DoMessage(this,param_1,(char *)&_SubStr_013fb750);
    if ((char)uVar4 != '\0') {
LAB_009453be:
      if (((1 < (int)local_320 - (int)local_328) && (local_328 != (char *)0x0)) &&
         (local_328 != local_318)) {
        local_328 = (char *)SP::cMeshSimplifier::Simplify((int)local_328);
      }
      return CONCAT31((int3)((uint)local_328 >> 8),1);
    }
LAB_009453ac:
    iVar6 = (int)local_320 - (int)local_328;
    iVar2 = iVar6 + -1;
    bVar11 = iVar2 == 0;
  }
  if (((!bVar11 && SBORROW4(iVar6,1) == iVar2 < 0) && (local_328 != (char *)0x0)) &&
     (local_328 != local_318)) {
    local_328 = (char *)SP::cMeshSimplifier::Simplify((int)local_328);
  }
  return (uint)local_328 & 0xffffff00;
}

