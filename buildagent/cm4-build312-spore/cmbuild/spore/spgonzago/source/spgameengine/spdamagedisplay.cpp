


// [PDB] eastl::hashtable_iterator<eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats>,0,0>::operator* - see headers/eastl/hashtable_iterator_eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__ffad8535.h
// [PDB] authentic signature: thiscall eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats> * (this: const eastl::hashtable_iterator<eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats>,0,0> *; void)
// [PDB] eastl::hashtable_iterator<eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats>,0,0>::operator* - see headers/eastl/hashtable_iterator_eastl__pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__ffad8535.h
// [PDB] authentic signature: thiscall eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats> * (this: const eastl::hashtable_iterator<eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats>,0,0> *; void)
void __cdecl eastl::hashtable_iterator_eastl::pair_EA::AutoRefCount_SP::cCombatant_const_SP::cDamageDisplay::cAttackerStats_0_0_::operator(void *param_1,ushort *param_2,int *param_3)

{
  wchar_t wVar1;
  ulong uVar2;
  bool bVar3;
  int local_7c;
  wchar_t *local_74;
  wchar_t *local_70;
  int local_68;
  wchar_t *local_60;
  wchar_t *local_5c;
  int local_54;
  wchar_t *local_4c;
  wchar_t *local_48;
  int local_40;
  wchar_t *local_38;
  wchar_t *local_34;
  int local_2c;
  wchar_t *local_24;
  wchar_t *local_20;
  int *local_1c;
  wchar_t *local_18;
  int *local_14;
  wchar_t *local_10;
  
  *(undefined2 *)((int)param_1 + 0x3ab0) = 0;
  *(undefined4 *)((int)param_1 + 0x42b0) = 0;
  *(undefined4 *)((int)param_1 + 0x42b4) = 0;
  local_20 = L"blockref";
  local_24 = (wchar_t *)param_2;
  do {
    wVar1 = *local_24;
    bVar3 = (ushort)wVar1 < (ushort)*local_20;
    if (wVar1 != *local_20) {
LAB_004bdd54:
      local_2c = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
      goto LAB_004bdd5c;
    }
    if (wVar1 == L'\0') break;
    wVar1 = local_24[1];
    bVar3 = (ushort)wVar1 < (ushort)local_20[1];
    if (wVar1 != local_20[1]) goto LAB_004bdd54;
    local_24 = local_24 + 2;
    local_20 = local_20 + 2;
  } while (wVar1 != L'\0');
  local_2c = 0;
LAB_004bdd5c:
  if (local_2c == 0) {
    if (*(int *)((int)param_1 + 0x3aa8) < 0x100) {
      *(undefined4 *)((int)param_1 + 0x3aa4) = *(undefined4 *)((int)param_1 + 0x3aa8);
      *(int *)((int)param_1 + 0x3aa8) = *(int *)((int)param_1 + 0x3aa8) + 1;
      FUN_004be420(param_1,*(int *)((int)param_1 + 0x3aa4));
    }
    else {
      SP::DebugDraw3DTerraformBullseye(*(int *)((int)param_1 + 0x3a9c),'\0');
    }
  }
  else {
    local_34 = L"blocks";
    local_38 = (wchar_t *)param_2;
    do {
      wVar1 = *local_38;
      bVar3 = (ushort)wVar1 < (ushort)*local_34;
      if (wVar1 != *local_34) {
LAB_004bde1d:
        local_40 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
        goto LAB_004bde25;
      }
      if (wVar1 == L'\0') break;
      wVar1 = local_38[1];
      bVar3 = (ushort)wVar1 < (ushort)local_34[1];
      if (wVar1 != local_34[1]) goto LAB_004bde1d;
      local_38 = local_38 + 2;
      local_34 = local_34 + 2;
    } while (wVar1 != L'\0');
    local_40 = 0;
LAB_004bde25:
    if (local_40 == 0) {
      local_10 = L"0";
      local_14 = param_3;
      do {
        if ((*local_14 == 0) || (local_14[1] == 0)) goto LAB_004bdeda;
        local_48 = L"count";
        local_4c = (wchar_t *)*local_14;
        do {
          wVar1 = *local_4c;
          bVar3 = (ushort)wVar1 < (ushort)*local_48;
          if (wVar1 != *local_48) {
LAB_004bdeb6:
            local_54 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
            goto LAB_004bdebe;
          }
          if (wVar1 == L'\0') break;
          wVar1 = local_4c[1];
          bVar3 = (ushort)wVar1 < (ushort)local_48[1];
          if (wVar1 != local_48[1]) goto LAB_004bdeb6;
          local_4c = local_4c + 2;
          local_48 = local_48 + 2;
        } while (wVar1 != L'\0');
        local_54 = 0;
LAB_004bdebe:
        if (local_54 == 0) {
          local_10 = (wchar_t *)local_14[1];
LAB_004bdeda:
          uVar2 = wcstoul(local_10,(wchar_t **)0x0,0);
          if (uVar2 < 0x101) {
            FUN_004c0250((void *)(*(int *)((int)param_1 + 0x3aa0) + 0x98),uVar2);
            return;
          }
          SP::DebugDraw3DTerraformBullseye(*(int *)((int)param_1 + 0x3a9c),'\0');
          return;
        }
        local_14 = local_14 + 2;
      } while( true );
    }
    local_5c = L"weight";
    local_60 = (wchar_t *)param_2;
    do {
      wVar1 = *local_60;
      bVar3 = (ushort)wVar1 < (ushort)*local_5c;
      if (wVar1 != *local_5c) {
LAB_004bdf84:
        local_68 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
        goto LAB_004bdf8c;
      }
      if (wVar1 == L'\0') break;
      wVar1 = local_60[1];
      bVar3 = (ushort)wVar1 < (ushort)local_5c[1];
      if (wVar1 != local_5c[1]) goto LAB_004bdf84;
      local_60 = local_60 + 2;
      local_5c = local_5c + 2;
    } while (wVar1 != L'\0');
    local_68 = 0;
LAB_004bdf8c:
    if (local_68 == 0) {
      local_18 = L"0";
      local_1c = param_3;
      do {
        if ((*local_1c == 0) || (local_1c[1] == 0)) goto LAB_004be041;
        local_70 = L"channel";
        local_74 = (wchar_t *)*local_1c;
        do {
          wVar1 = *local_74;
          bVar3 = (ushort)wVar1 < (ushort)*local_70;
          if (wVar1 != *local_70) {
LAB_004be01d:
            local_7c = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
            goto LAB_004be025;
          }
          if (wVar1 == L'\0') break;
          wVar1 = local_74[1];
          bVar3 = (ushort)wVar1 < (ushort)local_70[1];
          if (wVar1 != local_70[1]) goto LAB_004be01d;
          local_74 = local_74 + 2;
          local_70 = local_70 + 2;
        } while (wVar1 != L'\0');
        local_7c = 0;
LAB_004be025:
        if (local_7c == 0) {
          local_18 = (wchar_t *)local_1c[1];
LAB_004be041:
          uVar2 = wcstoul(local_18,(wchar_t **)0x0,0);
          *(ulong *)((int)param_1 + 0x3aac) = uVar2;
          return;
        }
        local_1c = local_1c + 2;
      } while( true );
    }
  }
  return;
}


void __cdecl EA::RefCountVTemplate_int_::operator(int param_1,ushort *param_2)

{
  ushort uVar1;
  char cVar2;
  bool bVar3;
  int local_30;
  ushort *local_28;
  ushort *local_24;
  int local_1c;
  undefined **local_18;
  undefined *local_14;
  undefined4 *local_10;
  undefined **local_c;
  int local_8;
  
  local_8 = param_1;
  local_14 = (undefined *)FUN_00932f30(param_2,0x811c9dc5,0);
  local_10 = &DAT_0150c518;
  local_c = &PTR_s_bad_allocation_0150c878;
  local_18 = (undefined **)eastl::vector_SP::cDamageDisplay::cDamageStats_eastl::sp_vector_allocator_::DoInsertValue(&DAT_0150c518,0x150c878,(uint *)&local_14);
  do {
    if ((local_18 == local_c) || (*local_18 != local_14)) goto LAB_004be2a9;
    local_24 = param_2;
    local_28 = (ushort *)local_18[1];
    do {
      uVar1 = *local_28;
      bVar3 = uVar1 < *local_24;
      if (uVar1 != *local_24) {
LAB_004be1cf:
        local_30 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
        goto LAB_004be1d7;
      }
      if (uVar1 == 0) break;
      uVar1 = local_28[1];
      bVar3 = uVar1 < local_24[1];
      if (uVar1 != local_24[1]) goto LAB_004be1cf;
      local_28 = local_28 + 2;
      local_24 = local_24 + 2;
    } while (uVar1 != 0);
    local_30 = 0;
LAB_004be1d7:
    if (local_30 == 0) {
      local_1c = 0;
      if (local_18[2] == (undefined *)0x0) {
        if (*(int *)(local_8 + 0x3aa4) == -1) {
          local_1c = *(int *)(local_8 + 0x3aa0) + 0x18;
        }
      }
      else if (*(int *)(local_8 + 0x3aa4) != -1) {
        local_1c = *(int *)(local_8 + 0x3aa4) * 0x1d8 + *(int *)(*(int *)(local_8 + 0x3aa0) + 0x98);
      }
      if ((local_1c == 0) ||
         (cVar2 = (*(code *)local_18[3])(local_8,local_18[4] + local_1c,local_18[5]), cVar2 == '\0')
         ) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (!bVar3) {
        SP::DebugDraw3DTerraformBullseye(*(int *)(local_8 + 0x3a9c),'\0');
        return;
      }
LAB_004be2a9:
      *(undefined2 *)(local_8 + 0x3ab0) = 0;
      *(undefined4 *)(local_8 + 0x42b0) = 0;
      *(undefined4 *)(local_8 + 0x42b4) = 0;
      return;
    }
    local_18 = local_18 + 6;
  } while( true );
}


// [PDB] eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats>::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats> - see headers/eastl/pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats> *; const EA::AutoRefCount<SP::cCombatant> *, const SP::cDamageDisplay::cAttackerStats *)
// [PDB] eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats>::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats> - see headers/eastl/pair_EA__AutoRefCount_SP__cCombatant__const__SP__cDamageDisplay__cAttackerStats_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats> *; const EA::AutoRefCount<SP::cCombatant> *, const SP::cDamageDisplay::cAttackerStats *)
uint __thiscall eastl::pair_EA::AutoRefCount_SP::cCombatant_const_SP::cDamageDisplay::cAttackerStats_::pair_EA::AutoRefCount_SP::cCombatant_const_SP::cDamageDisplay::cAttackerStats(void *this,ulong *param_1)

{
  ulong uVar1;
  uint uVar2;
  wchar_t *local_8;
  
  local_8 = (wchar_t *)((int)this + *(int *)((int)this + 0x42b4) * 2 + 0x3ab0);
  uVar1 = wcstoul((wchar_t *)((int)this + *(int *)((int)this + 0x42b4) * 2 + 0x3ab0),&local_8,0);
  *param_1 = uVar1;
  if (local_8 == (wchar_t *)((int)this + *(uint *)((int)this + 0x42b4) * 2 + 0x3ab0)) {
    uVar2 = *(uint *)((int)this + 0x42b4) & 0xffffff00;
  }
  else {
    if (*local_8 == L',') {
      local_8 = local_8 + 1;
    }
    *(int *)((int)this + 0x42b4) = (int)local_8 - ((int)this + 0x3ab0) >> 1;
    uVar2 = CONCAT31((int3)((uint)((int)this + 0x3ab0) >> 8),1);
  }
  return uVar2;
}


// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> >::append - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_32_1_0_1___.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > * (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *; unsigned int, char)
// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> >::append - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_32_1_0_1___.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > * (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *; unsigned int, char)
eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > * __cdecl eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append(eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *param_1, unsigned int param_2, char param_3)

{
  uint uVar1;
  
  if ((param_3 == 4) && (uVar1 = eastl::pair_EA::AutoRefCount_SP::cCombatant_const_SP::cDamageDisplay::cAttackerStats_::pair_EA::AutoRefCount_SP::cCombatant_const_SP::cDamageDisplay::cAttackerStats(param_1,param_2), (uVar1 & 0xff) != 0)) {
    return 1;
  }
  return 0;
}


// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> >::append - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_32_1_0_1___.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > * (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *; unsigned int, char)
// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> >::append - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_32_1_0_1___.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > * (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *; unsigned int, char)
eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > * __cdecl eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append(eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *param_1, unsigned int param_2, char param_3)

{
  uint uVar1;
  
  if ((param_3 == 4) && (uVar1 = FUN_004be2e0(param_1,param_2), (uVar1 & 0xff) != 0)) {
    return 1;
  }
  return 0;
}


// [PDB] eastl::hashtable<EA::AutoRefCount<SP::cCombatant>,eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats>,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats> >,eastl::equal_to<EA::AutoRefCount<SP::cCombatant> >,eastl::hash<EA::AutoRefCount<SP::cCombatant> >,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeNode - see headers/eastl/hashtable_EA__AutoRefCount_SP__cCombatant__eastl__pair_EA__AutoRefCount_SP__cCombatant__co_c0263bab.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<EA::AutoRefCount<SP::cCombatant>,eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats>,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats> >,eastl::equal_to<EA::AutoRefCount<SP::cCombatant> >,eastl::hash<EA::AutoRefCount<SP::cCombatant> >,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats>,0> *)
// [PDB] eastl::hashtable<EA::AutoRefCount<SP::cCombatant>,eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats>,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats> >,eastl::equal_to<EA::AutoRefCount<SP::cCombatant> >,eastl::hash<EA::AutoRefCount<SP::cCombatant> >,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::DoFreeNode - see headers/eastl/hashtable_EA__AutoRefCount_SP__cCombatant__eastl__pair_EA__AutoRefCount_SP__cCombatant__co_c0263bab.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<EA::AutoRefCount<SP::cCombatant>,eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats>,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats> >,eastl::equal_to<EA::AutoRefCount<SP::cCombatant> >,eastl::hash<EA::AutoRefCount<SP::cCombatant> >,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; eastl::hash_node<eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats>,0> *)
undefined1 __cdecl eastl::hashtable_EA::AutoRefCount_SP::cCombatant_eastl::pair_EA::AutoRefCount_SP::cCombatant_const_SP::cDamageDisplay::cAttackerStats_eastl::allocator_eastl::use_first_eastl::pair_EA::AutoRefCount_SP::cCombatant_const_SP::cDamageDisplay::cAttackerStats_eastl::equal_to_EA::AutoRefCount_SP::cCombatant_eastl::hash_EA::AutoRefCount_SP::cCombatant_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNode(void *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)param_1 + 0x3aa4) * 0x1d8 + *(int *)(*(int *)((int)param_1 + 0x3aa0) + 0x98)
  ;
  if (*(uint *)(iVar2 + 0xd4) < 8) {
    uVar1 = FUN_004be950(param_1,(float *)(param_3 * *(int *)(iVar2 + 0xd4) + param_2),param_3);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> >::DeallocateSelf - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_32_1_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *; void)
// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> >::DeallocateSelf - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_32_1_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *; void)
void __cdecl eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::DeallocateSelf(eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(int *)(param_1 + 0x3aa4) * 0x1d8 + *(int *)(*(int *)(param_1 + 0x3aa0) + 0x98);
  if (*(uint *)(uVar1 + 0xd4) < 8) {
    iVar2 = *(int *)(uVar1 + 0xd4) + 1;
    *(int *)(uVar1 + 0xd4) = iVar2;
    uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}


// [PDB] SP::cGonzagoTimer::cGonzagoTimer - see headers/SP/cGonzagoTimer.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoTimer *; const SP::cGonzagoTimer *)
// [PDB] SP::cGonzagoTimer::cGonzagoTimer - see headers/SP/cGonzagoTimer.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoTimer *; const SP::cGonzagoTimer *)
undefined4 __cdecl __thiscall SP::cGonzagoTimer::cGonzagoTimer(int param_1)

{
  *(undefined4 *)(param_1 + 0x3aa4) = 0xffffffff;
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}




// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> >::append - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_32_1_0_1___.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > * (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *; const char *, const char *)
// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> >::append - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_32_1_0_1___.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > * (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *; const char *, const char *)
eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > * __cdecl eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *param_1, const char *param_2, const char *param_3)

{
  wchar_t *pwVar1;
  void *this;
  wchar_t local_2c [20];
  
  pwVar1 = _ultow(param_3,local_2c,10);
  FUN_004bede0(this,param_1,param_2,pwVar1);
  return;
}


// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> >::append - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_32_1_0_1___.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > * (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *; const char *, const char *)
// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> >::append - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_32_1_0_1___.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > * (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *; const char *, const char *)
eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > * __cdecl eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *param_1, const char *param_2, const char *param_3)

{
  int local_20;
  short local_1c [10];
  undefined2 local_8;
  
  local_1c[0] = 0x30;
  local_1c[1] = 0x78;
  local_8 = 0;
  for (local_20 = 9; 1 < local_20; local_20 = local_20 + -1) {
    local_1c[local_20] = (-(ushort)((param_3 & 0xf) < 10) & 0xffd9) + 0x57 + ((ushort)param_3 & 0xf)
    ;
    param_3 = param_3 >> 4;
  }
  FUN_004bede0(param_2,param_1,param_2,local_1c);
  return;
}


// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> >::append - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_32_1_0_1___.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > * (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *; const char *, const char *)
// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> >::append - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_32_1_0_1___.h
// [PDB] authentic signature: thiscall eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > * (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *; const char *, const char *)
eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > * __cdecl eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::append_char_char(eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *param_1, const char *param_2, const char *param_3)

{
  short *psVar1;
  short local_84 [64];
  
  psVar1 = FUN_004beca0(local_84,param_3);
  FUN_004bede0(param_2,param_1,param_2,psVar1);
  return;
}


// [PDB] eastl::hashtable<EA::AutoRefCount<SP::cCombatant>,eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats>,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats> >,eastl::equal_to<EA::AutoRefCount<SP::cCombatant> >,eastl::hash<EA::AutoRefCount<SP::cCombatant> >,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::clear - see headers/eastl/hashtable_EA__AutoRefCount_SP__cCombatant__eastl__pair_EA__AutoRefCount_SP__cCombatant__co_c0263bab.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<EA::AutoRefCount<SP::cCombatant>,eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats>,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats> >,eastl::equal_to<EA::AutoRefCount<SP::cCombatant> >,eastl::hash<EA::AutoRefCount<SP::cCombatant> >,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
// [PDB] eastl::hashtable<EA::AutoRefCount<SP::cCombatant>,eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats>,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats> >,eastl::equal_to<EA::AutoRefCount<SP::cCombatant> >,eastl::hash<EA::AutoRefCount<SP::cCombatant> >,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1>::clear - see headers/eastl/hashtable_EA__AutoRefCount_SP__cCombatant__eastl__pair_EA__AutoRefCount_SP__cCombatant__co_c0263bab.h
// [PDB] authentic signature: thiscall void (this: eastl::hashtable<EA::AutoRefCount<SP::cCombatant>,eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats>,eastl::allocator,eastl::use_first<eastl::pair<EA::AutoRefCount<SP::cCombatant> const ,SP::cDamageDisplay::cAttackerStats> >,eastl::equal_to<EA::AutoRefCount<SP::cCombatant> >,eastl::hash<EA::AutoRefCount<SP::cCombatant> >,eastl::mod_range_hashing,eastl::default_ranged_hash,eastl::prime_rehash_policy,0,1,1> *; void)
uint __cdecl eastl::hashtable_EA::AutoRefCount_SP::cCombatant_eastl::pair_EA::AutoRefCount_SP::cCombatant_const_SP::cDamageDisplay::cAttackerStats_eastl::allocator_eastl::use_first_eastl::pair_EA::AutoRefCount_SP::cCombatant_const_SP::cDamageDisplay::cAttackerStats_eastl::equal_to_EA::AutoRefCount_SP::cCombatant_eastl::hash_EA::AutoRefCount_SP::cCombatant_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::clear(int *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  ushort local_818 [2];
  byte *local_814;
  byte local_80d;
  byte *****local_c;
  byte *local_8;
  
  local_c = (byte *****)&local_c;
  local_8 = param_2;
  local_814 = param_2 + param_3;
  local_80d = 0;
  do {
    if (local_814 <= local_8) {
      return CONCAT31((int3)((uint)local_8 >> 8),1);
    }
    if ((byte ******)local_c == &local_c) {
      uVar2 = (**(code **)(*param_1 + 0x30))(local_818,2);
      if (uVar2 != 2) {
        return uVar2 & 0xffffff00;
      }
      if ((local_818[0] == 0) || (0x800 < local_818[0])) {
        return 0;
      }
      local_c = (byte *****)((int)&local_c - (uint)local_818[0]);
      uVar2 = (**(code **)(*param_1 + 0x30))(local_c,local_818[0]);
      if (uVar2 != local_818[0]) {
      }
    }
    if (*(byte *)local_c == 0xfe) {
      local_c = (byte *****)((int)local_c + 1);
      if (&local_c <= local_c) {
        return 0;
      }
      if (*(byte *)local_c == 0) {
        *local_8 = 0xfe;
        local_80d = 0xfe;
        local_8 = local_8 + 1;
      }
      else {
        bVar1 = *(byte *)local_c;
        if ((int)local_814 - (int)local_8 < (int)(uint)bVar1) {
          return (uint)local_c & 0xffffff00;
        }
        memset(local_8,(uint)local_80d,(uint)bVar1);
        local_8 = local_8 + bVar1;
      }
    }
    else {
      *local_8 = *(byte *)local_c;
      local_80d = *local_8;
      local_8 = local_8 + 1;
    }
    local_c = (byte *****)((int)local_c + 1);
  } while( true );
}











// [PDB] eastl::hash_map<EA::AutoRefCount<SP::cCombatant>,SP::cDamageDisplay::cAttackerStats,eastl::hash<EA::AutoRefCount<SP::cCombatant> >,eastl::equal_to<EA::AutoRefCount<SP::cCombatant> >,eastl::allocator,0>::operator[] - see headers/eastl/hash_map_EA__AutoRefCount_SP__cCombatant__SP__cDamageDisplay__cAttackerStats_eastl__hash_E_0d9e97ba.h
// [PDB] authentic signature: thiscall SP::cDamageDisplay::cAttackerStats * (this: eastl::hash_map<EA::AutoRefCount<SP::cCombatant>,SP::cDamageDisplay::cAttackerStats,eastl::hash<EA::AutoRefCount<SP::cCombatant> >,eastl::equal_to<EA::AutoRefCount<SP::cCombatant> >,eastl::allocator,0> *; const EA::AutoRefCount<SP::cCombatant> *)
// [PDB] eastl::hash_map<EA::AutoRefCount<SP::cCombatant>,SP::cDamageDisplay::cAttackerStats,eastl::hash<EA::AutoRefCount<SP::cCombatant> >,eastl::equal_to<EA::AutoRefCount<SP::cCombatant> >,eastl::allocator,0>::operator[] - see headers/eastl/hash_map_EA__AutoRefCount_SP__cCombatant__SP__cDamageDisplay__cAttackerStats_eastl__hash_E_0d9e97ba.h
// [PDB] authentic signature: thiscall SP::cDamageDisplay::cAttackerStats * (this: eastl::hash_map<EA::AutoRefCount<SP::cCombatant>,SP::cDamageDisplay::cAttackerStats,eastl::hash<EA::AutoRefCount<SP::cCombatant> >,eastl::equal_to<EA::AutoRefCount<SP::cCombatant> >,eastl::allocator,0> *; const EA::AutoRefCount<SP::cCombatant> *)
void __cdecl eastl::hash_map_EA::AutoRefCount_SP::cCombatant_SP::cDamageDisplay::cAttackerStats_eastl::hash_EA::AutoRefCount_SP::cCombatant_eastl::equal_to_EA::AutoRefCount_SP::cCombatant_eastl::allocator_0_::operator(uint param_1)

{
  eastl::rbtree_enum_SP::eCreatureSchedulerVerb_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_eastl::less_enum_SP::eCreatureSchedulerVerb_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eCreatureSchedulerVerb_const_SP::cCreatureScheduler::cActivity_1_0_::DoCopySubtree(*(void **)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4),param_1);
  return;
}


// [PDB] eastl::hash_map<EA::AutoRefCount<SP::cCombatant>,SP::cDamageDisplay::cAttackerStats,eastl::hash<EA::AutoRefCount<SP::cCombatant> >,eastl::equal_to<EA::AutoRefCount<SP::cCombatant> >,eastl::allocator,0>::operator[] - see headers/eastl/hash_map_EA__AutoRefCount_SP__cCombatant__SP__cDamageDisplay__cAttackerStats_eastl__hash_E_0d9e97ba.h
// [PDB] authentic signature: thiscall SP::cDamageDisplay::cAttackerStats * (this: eastl::hash_map<EA::AutoRefCount<SP::cCombatant>,SP::cDamageDisplay::cAttackerStats,eastl::hash<EA::AutoRefCount<SP::cCombatant> >,eastl::equal_to<EA::AutoRefCount<SP::cCombatant> >,eastl::allocator,0> *; const EA::AutoRefCount<SP::cCombatant> *)
// [PDB] eastl::hash_map<EA::AutoRefCount<SP::cCombatant>,SP::cDamageDisplay::cAttackerStats,eastl::hash<EA::AutoRefCount<SP::cCombatant> >,eastl::equal_to<EA::AutoRefCount<SP::cCombatant> >,eastl::allocator,0>::operator[] - see headers/eastl/hash_map_EA__AutoRefCount_SP__cCombatant__SP__cDamageDisplay__cAttackerStats_eastl__hash_E_0d9e97ba.h
// [PDB] authentic signature: thiscall SP::cDamageDisplay::cAttackerStats * (this: eastl::hash_map<EA::AutoRefCount<SP::cCombatant>,SP::cDamageDisplay::cAttackerStats,eastl::hash<EA::AutoRefCount<SP::cCombatant> >,eastl::equal_to<EA::AutoRefCount<SP::cCombatant> >,eastl::allocator,0> *; const EA::AutoRefCount<SP::cCombatant> *)
int * eastl::hash_map_EA::AutoRefCount_SP::cCombatant_SP::cDamageDisplay::cAttackerStats_eastl::hash_EA::AutoRefCount_SP::cCombatant_eastl::equal_to_EA::AutoRefCount_SP::cCombatant_eastl::allocator_0_::operator(void)

{
  undefined4 *puVar1;
  int *local_10;
  
  puVar1 = SP::cUFOLocomotion::UpdateIdleHover(8,"Editor",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_10 = (int *)0x0;
  }
  else {
    local_10 = anonymous_namespace_::GetTimeOfDay_cTribe(puVar1);
  }
  (**(code **)(*local_10 + 0x10))();
  return local_10;
}


// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<SP::cDamageDisplay::cDamageStats *,SP::cDamageDisplay::cDamageStats *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cDamageDisplay::cDamageStats * (SP::cDamageDisplay::cDamageStats *, SP::cDamageDisplay::cDamageStats *, SP::cDamageDisplay::cDamageStats *)
// [PDB] eastl::copy_generic_iterator<0,0>::do_copy<SP::cDamageDisplay::cDamageStats *,SP::cDamageDisplay::cDamageStats *> - see headers/eastl/copy_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cDamageDisplay::cDamageStats * (SP::cDamageDisplay::cDamageStats *, SP::cDamageDisplay::cDamageStats *, SP::cDamageDisplay::cDamageStats *)
undefined4 * __thiscall eastl::copy_generic_iterator_0_0_::do_copy_SP::cDamageDisplay::cDamageStats_SP::cDamageDisplay::cDamageStats(void *this,uint param_1)

{
  *(undefined ***)this = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    SP::cUFOLocomotion::UpdateIdleHover((int)this);
  }
  return this;
}


// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> >::set_capacity - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_32_1_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *; unsigned int)
// [PDB] eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> >::set_capacity - see headers/eastl/basic_string_char_eastl__fixed_vector_allocator_1_32_1_0_1___.h
// [PDB] authentic signature: thiscall void (this: eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *; unsigned int)
void __thiscall eastl::basic_string_char_eastl::fixed_vector_allocator_1_32_1_0_1_::set_capacity(eastl::basic_string<char,eastl::fixed_vector_allocator<1,32,1,0,1> > *this, unsigned int param_1)

{
  byte local_5;
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this) < param_1) {
    local_5 = 0;
    SP::cDisplayStrategy::DrawLayer(this,*(void **)((int)this + 4),param_1 - (*(int *)((int)this + 4) - *(int *)this),
                 &local_5);
  }
  else {
    FUN_00514750(this,(void *)(*(int *)this + param_1),*(void **)((int)this + 4));
  }
  return;
}


// [PDB] eastl::vector<SP::cDamageDisplay::cDamageStats,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cDamageDisplay__cDamageStats_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cDamageDisplay::cDamageStats,eastl::sp_vector_allocator> *; SP::cDamageDisplay::cDamageStats *, const SP::cDamageDisplay::cDamageStats *)
// [PDB] eastl::vector<SP::cDamageDisplay::cDamageStats,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cDamageDisplay__cDamageStats_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cDamageDisplay::cDamageStats,eastl::sp_vector_allocator> *; SP::cDamageDisplay::cDamageStats *, const SP::cDamageDisplay::cDamageStats *)
void __thiscall eastl::vector_SP::cDamageDisplay::cDamageStats_eastl::sp_vector_allocator_::DoInsertValue(eastl::vector<SP::cDamageDisplay::cDamageStats,eastl::sp_vector_allocator> *this, SP::cDamageDisplay::cDamageStats *param_1, const SP::cDamageDisplay::cDamageStats *param_2)

{
  undefined4 local_18;
  int local_14;
  int local_8;
  
  local_8 = (int)this + 0x18;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  local_14 = (int)this + 0xc;
  *(int *)((int)this + 0x10) = local_8;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0x400;
  local_18 = param_2;
  FUN_0042bfa0(this,param_1,&local_18);
  return this;
}


// [PDB] eastl::vector<SP::cDamageDisplay::cDamageStats,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cDamageDisplay__cDamageStats_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cDamageDisplay::cDamageStats,eastl::sp_vector_allocator> *; SP::cDamageDisplay::cDamageStats *, const SP::cDamageDisplay::cDamageStats *)
// [PDB] eastl::vector<SP::cDamageDisplay::cDamageStats,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_SP__cDamageDisplay__cDamageStats_eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<SP::cDamageDisplay::cDamageStats,eastl::sp_vector_allocator> *; SP::cDamageDisplay::cDamageStats *, const SP::cDamageDisplay::cDamageStats *)
void __cdecl eastl::vector_SP::cDamageDisplay::cDamageStats_eastl::sp_vector_allocator_::DoInsertValue(eastl::vector<SP::cDamageDisplay::cDamageStats,eastl::sp_vector_allocator> *param_1, SP::cDamageDisplay::cDamageStats *param_2, const SP::cDamageDisplay::cDamageStats *param_3)

{
  int iVar1;
  int local_8;
  
  iVar1 = (param_2 - (int)param_1) / 0x18;
  while (local_8 = iVar1, 0 < local_8) {
    iVar1 = local_8 >> 1;
    if (param_1[iVar1 * 6] < *param_3) {
      param_1 = param_1 + iVar1 * 6 + 6;
      iVar1 = local_8 - (iVar1 + 1);
    }
  }
  return param_1;
}


