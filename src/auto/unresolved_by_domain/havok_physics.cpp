// Извлечено из _unresolved.cpp по строковым зацепкам (havok_physics).
// Имена функций (FUN_xxxxxxxx) НЕ восстановлены - только сгруппированы по теме.
// Требуется ручная идентификация точной сигнатуры/имени метода.

char * __cdecl FUN_010e7e30(undefined4 param_1)

{
  switch(param_1) {
  default:
    return "unknown";
  case 1:
    return "HK_SHAPE_CONVEX";
  case 2:
    return "HK_SHAPE_COLLECTION";
  case 3:
    return "HK_SHAPE_BV_TREE";
  case 4:
    return "HK_SHAPE_SPHERE";
  case 5:
    return "HK_SHAPE_CYLINDER";
  case 6:
    return "HK_SHAPE_TRIANGLE";
  case 7:
    return "HK_SHAPE_BOX";
  case 8:
    return "HK_SHAPE_CAPSULE";
  case 9:
    return "HK_SHAPE_CONVEX_VERTICES";
  case 10:
    return "HK_SHAPE_CONVEX_PIECE";
  case 0xb:
    return "HK_SHAPE_MULTI_SPHERE";
  case 0xc:
    return "HK_SHAPE_LIST";
  case 0xd:
    return "HK_SHAPE_CONVEX_LIST";
  case 0xe:
    return "HK_SHAPE_CONVEX_TRANSLATE";
  case 0xf:
    return "HK_SHAPE_CONVEX_TRANSFORM";
  case 0x10:
    return "HK_SHAPE_TRIANGLE_COLLECTION";
  case 0x11:
    return "HK_SHAPE_MULTI_RAY";
  case 0x12:
    return "HK_SHAPE_HEIGHT_FIELD";
  case 0x13:
    return "HK_SHAPE_SAMPLED_HEIGHT_FIELD";
  case 0x14:
    return "HK_SHAPE_TRI_PATCH";
  case 0x15:
    return "HK_SHAPE_SPHERE_REP";
  case 0x16:
    return "HK_SHAPE_BV";
  case 0x17:
    return "HK_SHAPE_PLANE";
  case 0x18:
    return "HK_SHAPE_MOPP";
  case 0x19:
    return "HK_SHAPE_TRANSFORM";
  case 0x1a:
    return "HK_SHAPE_PHANTOM_CALLBACK";
  case 0x1b:
    return "HK_SHAPE_USER0";
  case 0x1c:
    return "HK_SHAPE_USER1";
  case 0x1d:
    return "HK_SHAPE_USER2";
  case 0xffffffff:
    return "HK_SHAPE_ALL";
  }
}

// [PDB] EA::Text::Typesetter::LayoutParagraph - see headers/EA/Text/Typesetter.h
// [PDB] authentic signature: thiscall unsigned int (this: EA::Text::Typesetter *; const wchar_t *, unsigned int, float, float, float, float, const EA::Text::TextStyle *, EA::Text::LineLayout *, int)
// [PDB] EA::Text::Typesetter::LayoutParagraph - see headers/EA/Text/Typesetter.h
// [PDB] authentic signature: thiscall unsigned int (this: EA::Text::Typesetter *; const wchar_t *, unsigned int, float, float, float, float, const EA::Text::TextStyle *, EA::Text::LineLayout *, int)
int __fastcall EA::Text::Typesetter::LayoutParagraph(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = (**(code **)(*param_1 + 0x20))(); iVar1 != -1;
      iVar1 = (**(code **)(*param_1 + 0x24))(iVar1)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

// [PDB] EA::Text::Typesetter::LayoutParagraph - see headers/EA/Text/Typesetter.h
// [PDB] authentic signature: thiscall unsigned int (this: EA::Text::Typesetter *; const wchar_t *, unsigned int, float, float, float, float, const EA::Text::TextStyle *, EA::Text::LineLayout *, int)
// [PDB] EA::Text::Typesetter::LayoutParagraph - see headers/EA/Text/Typesetter.h
// [PDB] authentic signature: thiscall unsigned int (this: EA::Text::Typesetter *; const wchar_t *, unsigned int, float, float, float, float, const EA::Text::TextStyle *, EA::Text::LineLayout *, int)
void __thiscall EA::Text::Typesetter::LayoutParagraph(void *this,int *param_1)

{
  (**(code **)(*param_1 + 4))("Collection",1,this);
  (**(code **)(*param_1 + 0x18))();
  return;
}

// [PDB] EA::Text::Typesetter::LayoutParagraph - see headers/EA/Text/Typesetter.h
// [PDB] authentic signature: thiscall unsigned int (this: EA::Text::Typesetter *; const wchar_t *, unsigned int, float, float, float, float, const EA::Text::TextStyle *, EA::Text::LineLayout *, int)
// [PDB] EA::Text::Typesetter::LayoutParagraph - see headers/EA/Text/Typesetter.h
// [PDB] authentic signature: thiscall unsigned int (this: EA::Text::Typesetter *; const wchar_t *, unsigned int, float, float, float, float, const EA::Text::TextStyle *, EA::Text::LineLayout *, int)
void __fastcall EA::Text::Typesetter::LayoutParagraph(undefined4 *param_1)

{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  *param_1 = &PTR_LAB_014a3dac;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}

// [PDB] EA::Text::Typesetter::LayoutParagraph - see headers/EA/Text/Typesetter.h
// [PDB] authentic signature: thiscall unsigned int (this: EA::Text::Typesetter *; const wchar_t *, unsigned int, float, float, float, float, const EA::Text::TextStyle *, EA::Text::LineLayout *, int)
// [PDB] EA::Text::Typesetter::LayoutParagraph - see headers/EA/Text/Typesetter.h
// [PDB] authentic signature: thiscall unsigned int (this: EA::Text::Typesetter *; const wchar_t *, unsigned int, float, float, float, float, const EA::Text::TextStyle *, EA::Text::LineLayout *, int)
void __thiscall EA::Text::Typesetter::LayoutParagraph(void *this,undefined1 *param_1,int param_2,int param_3)

{
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined1 auStack_220 [3];
  undefined1 uStack_21d;
  uint local_21c;
  undefined4 uStack_214;
  undefined1 auStack_210 [524];
  
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "TtrcShpCollect";
    uVar1 = rdtsc();
    local_21c = (uint)uVar1;
    puVar4[1] = local_21c;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  local_21c = local_21c & 0xffffff00;
  if (*(int *)(param_2 + 0x24) == 0) {
    for (iVar5 = (**(code **)(*(int *)this + 0x20))(); iVar5 != -1;
        iVar5 = (**(code **)(*(int *)this + 0x24))(iVar5)) {
      piVar6 = (int *)(**(code **)(*(int *)this + 0x28))(iVar5,auStack_210);
      pcVar7 = (char *)(**(code **)(*piVar6 + 0x14))(&stack0xfffffddb,param_2,param_3);
      if (*pcVar7 != '\0') {
        *(int *)(param_3 + 0x10) = iVar5;
      }
    }
  }
  else {
    for (iVar5 = (**(code **)(*(int *)this + 0x20))(); iVar5 != -1;
        iVar5 = (**(code **)(*(int *)this + 0x24))(iVar5)) {
      pcVar7 = (char *)(**(code **)**(undefined4 **)(param_2 + 0x24))
                                 (&uStack_21d,param_2,this,iVar5);
      if (*pcVar7 != '\0') {
        piVar6 = (int *)(**(code **)(*(int *)this + 0x28))(iVar5,auStack_220);
        pcVar7 = (char *)(**(code **)(*piVar6 + 0x14))(&stack0xfffffdd3,param_2,param_3);
        if (*pcVar7 != '\0') {
          *(int *)(param_3 + 0x10) = iVar5;
        }
      }
    }
  }
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    uStack_214 = (undefined4)uVar1;
    puVar4[1] = uStack_214;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
    *param_1 = (undefined1)local_21c;
    return;
  }
  *param_1 = (undefined1)local_21c;
  return;
}



float10 __cdecl FUN_010bf980(float *param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  
  FUN_010bf800(param_1,param_3,param_4,&local_30);
  if ((*(float *)(param_2 + 0x18) < local_30) &&
     (local_30 = *(float *)(param_2 + 0x18),
     *(float *)(param_2 + 0x1c) <= *(float *)(param_2 + 0x18))) {
    return (float10)0.0;
  }
  local_2c = -local_2c;
  local_28 = -local_28;
  local_30 = (*(float *)(param_2 + 0x14) + 1.0) * -local_30 + *(float *)(param_2 + 0x1c);
  local_20 = local_30 * param_1[0x50] + local_2c * param_1[0x54] + local_28 * param_1[0x58];
  local_1c = local_30 * param_1[0x51] + local_2c * param_1[0x55] + local_28 * param_1[0x59];
  local_18 = local_30 * param_1[0x52] + local_2c * param_1[0x56] + local_28 * param_1[0x5a];
  if (*(float *)(param_2 + 0x10) * *(float *)(param_2 + 0x10) * local_20 * local_20 <
      local_18 * local_18 + local_1c * local_1c) {
    fVar1 = ABS(local_18);
    fVar4 = ABS(local_1c);
    fVar5 = local_30 * param_1[0x47];
    local_30 = local_30 - fVar5 * param_1[0x44];
    local_2c = local_2c - fVar5 * param_1[0x45];
    fVar2 = local_28 - fVar5 * param_1[0x46];
    fVar3 = fVar2 * param_1[0x4d];
    local_1c = (local_2c * param_1[0x49] - fVar3) * param_1[0x4b];
    local_18 = (fVar2 * param_1[0x4e] - fVar3) * param_1[0x4b];
    fVar2 = local_1c * local_1c + local_18 * local_18;
    fVar3 = fVar5 * *(float *)(param_2 + 0x10);
    fVar3 = fVar3 * fVar3;
    if (fVar3 < fVar2) {
      fVar2 = SQRT(fVar3 / fVar2);
      local_1c = fVar2 * local_1c;
      local_18 = fVar2 * local_18;
    }
    fVar2 = ((local_30 - local_1c * param_1[0x48]) - local_18 * param_1[0x4c]) * param_1[0x47];
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    local_20 = (fVar4 + fVar1) * *(float *)(param_2 + 0x20) + fVar2 + fVar5;
  }
  local_14 = 0;
  EA::ArgScript::cExpression::EvalSignedRealNumber((int)param_1,&local_20,param_3,param_4);
  return (float10)local_20;
}

// WARNING: Removing unreachable block (ram,0x010bfd70)
// WARNING: Removing unreachable block (ram,0x010bfd87)

// [PDB] eastl::hash_map<eastl::basic_string<char,eastl::allocator>,EA::AutoRefCount<EA::ArgScript::cExprFunction>,eastl::hash<eastl::basic_string<char,eastl::allocator> >,eastl::equal_to<eastl::basic_string<char,eastl::allocator> >,eastl::allocator,0>::hash_map<eastl::basic_string<char,eastl::allocator>,EA::AutoRefCount<EA::ArgScript::cExprFunction>,eastl::hash<eastl::basic_string<char,eastl::allocator> >,eastl::equal_to<eastl::basic_string<char,eastl::allocator> >,eastl::allocator,0> - see headers/eastl/hash_map_eastl__basic_string_char_eastl__allocator__EA__AutoRefCount_EA__ArgScript__cExprF_90e93683.h
// [PDB] authentic signature: thiscall void (this: eastl::hash_map<eastl::basic_string<char,eastl::allocator>,EA::AutoRefCount<EA::ArgScript::cExprFunction>,eastl::hash<eastl::basic_string<char,eastl::allocator> >,eastl::equal_to<eastl::basic_string<char,eastl::allocator> >,eastl::allocator,0> *; const eastl::allocator *)
// [PDB] eastl::hash_map<eastl::basic_string<char,eastl::allocator>,EA::AutoRefCount<EA::ArgScript::cExprFunction>,eastl::hash<eastl::basic_string<char,eastl::allocator> >,eastl::equal_to<eastl::basic_string<char,eastl::allocator> >,eastl::allocator,0>::hash_map<eastl::basic_string<char,eastl::allocator>,EA::AutoRefCount<EA::ArgScript::cExprFunction>,eastl::hash<eastl::basic_string<char,eastl::allocator> >,eastl::equal_to<eastl::basic_string<char,eastl::allocator> >,eastl::allocator,0> - see headers/eastl/hash_map_eastl__basic_string_char_eastl__allocator__EA__AutoRefCount_EA__ArgScript__cExprF_90e93683.h
// [PDB] authentic signature: thiscall void (this: eastl::hash_map<eastl::basic_string<char,eastl::allocator>,EA::AutoRefCount<EA::ArgScript::cExprFunction>,eastl::hash<eastl::basic_string<char,eastl::allocator> >,eastl::equal_to<eastl::basic_string<char,eastl::allocator> >,eastl::allocator,0> *; const eastl::allocator *)
uint __cdecl eastl::hash_map_eastl::basic_string_char_eastl::allocator_EA::AutoRefCount_EA::ArgScript::cExprFunction_eastl::hash_eastl::basic_string_char_eastl::allocator_eastl::equal_to_eastl::basic_string_char_eastl::allocator_eastl::allocator_0_::hash_map_eastl::basic_string_char_eastl::allocator_EA::AutoRefCount_EA::ArgScript::cExprFunction_eastl::hash_eastl::basic_string_char_eastl::allocator_eastl::equal_to_eastl::basic_string_char_eastl::allocator_eastl::allocator_0(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int local_104;
  char local_100 [256];
  
  local_104 = 0;
  do {
    uVar4 = (&DAT_014a2494)[local_104];
    cVar1 = 'C';
    pcVar2 = "CLIENT.Ph.Spore";
    do {
      pcVar6 = pcVar2;
      if (cVar1 == '\0') goto LAB_010bfdf7;
      cVar1 = pcVar6[1];
      pcVar2 = pcVar6 + 1;
    } while (cVar1 != '.');
    pcVar2 = strstr(pcVar6 + 1,"Prime");
    if ((pcVar2 != (char *)0x0) && (param_1 != 0)) {
      local_100[0] = '\0';
      pcVar2 = "The following component is not enabled in Havok Prime:\n\n\t\t";
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar2 = local_100;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      if (pcVar3 + -0x14a25a4 < (char *)(0xfe - ((int)pcVar2 - (int)(local_100 + 1)))) {
        pcVar3 = "The following component is not enabled in Havok Prime:\n\n\t\t";
        do {
          pcVar2 = pcVar3;
          pcVar3 = pcVar2 + 1;
        } while (*pcVar2 != '\0');
        pcVar2 = pcVar2 + -0x14a25a4;
      }
      else {
        pcVar2 = local_100;
        do {
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        pcVar2 = (char *)(0xfe - ((int)pcVar2 - (int)(local_100 + 1)));
      }
      strncat(local_100,"The following component is not enabled in Havok Prime:\n\n\t\t",
              (size_t)pcVar2);
      pcVar2 = "The following component is not enabled in Havok Prime:\n\n\t\t";
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar2 = local_100;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      if (pcVar3 + -0x14a25a4 < (char *)(0xfe - ((int)pcVar2 - (int)(local_100 + 1)))) {
        pcVar3 = "The following component is not enabled in Havok Prime:\n\n\t\t";
        do {
          pcVar2 = pcVar3;
          pcVar3 = pcVar2 + 1;
        } while (*pcVar2 != '\0');
        pcVar2 = pcVar2 + -0x14a25a4;
      }
      else {
        pcVar2 = local_100;
        do {
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        pcVar2 = (char *)(0xfe - ((int)pcVar2 - (int)(local_100 + 1)));
      }
      strncat(local_100,(&PTR_s_Constraint_Solver_015ba0d8)[param_1],(size_t)pcVar2);
      EA::UTFWin::Draw2D::FillTriGrad(local_100);
    }
    pcVar2 = pcVar6 + 2;
    cVar1 = pcVar6[2];
    while (cVar1 != '.') {
      if (cVar1 == '\0') goto LAB_010bfdf7;
      pcVar6 = pcVar2 + 1;
      pcVar2 = pcVar2 + 1;
      cVar1 = *pcVar6;
    }
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    uVar5 = 0;
    while (cVar1 != '\0') {
      cVar1 = pcVar2[1];
      pcVar2 = pcVar2 + 1;
      uVar5 = uVar5 * 0x17 + (int)cVar1;
    }
    if (((uVar5 ^ uVar4) & 0x7fffffff) == 0x731521cf) {
      if ((param_1 != 0) && (local_104 == 2)) {
        uVar4 = EA::UTFWin::Draw2D::FillTriGrad(
                            "Product mismatch: Prime keyvalue detected in non prime keycode.\nPlease check your keycode or contact your Havok Account Manager."
                            );
        return uVar4 & 0xffffff00;
      }
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
    local_104 = local_104 + 1;
  } while (local_104 < 3);
LAB_010bfdf7:
  uVar4 = EA::UTFWin::Draw2D::FillTriGrad(
                      "Havok Physics evaluation key has expired or is invalid.\nPlease contact Havok.com for an extension.\nNo simulation possible."
                      );
  return uVar4 & 0xffffff00;
}

// [PDB] EA::ArgScript::cExpression::EvalIntNumber - see headers/EA/ArgScript/cExpression.h
// [PDB] authentic signature: thiscall int (this: EA::ArgScript::cExpression *; const char * *)
// [PDB] EA::ArgScript::cExpression::EvalIntNumber - see headers/EA/ArgScript/cExpression.h
// [PDB] authentic signature: thiscall int (this: EA::ArgScript::cExpression *; const char * *)
void EA::ArgScript::cExpression::EvalIntNumber(void)

{
  _time32((__time32_t *)0x0);
  return;
}

// [PDB] EA::ArgScript::cExpression::EvalIntNumber - see headers/EA/ArgScript/cExpression.h
// [PDB] authentic signature: thiscall int (this: EA::ArgScript::cExpression *; const char * *)
// [PDB] EA::ArgScript::cExpression::EvalIntNumber - see headers/EA/ArgScript/cExpression.h
// [PDB] authentic signature: thiscall int (this: EA::ArgScript::cExpression *; const char * *)
int __thiscall EA::ArgScript::cExpression::EvalIntNumber(EA::ArgScript::cExpression *this, const char * *param_1)

{
  (**(code **)(*param_1 + 4))("CvxTranslate",1,this);
  (**(code **)(*param_1 + 0xc))("Child",1,*(undefined4 *)((int)this + 0x10));
  (**(code **)(*param_1 + 0x18))();
  return;
}

// [PDB] EA::ArgScript::cExpression::EvalIntNumber - see headers/EA/ArgScript/cExpression.h
// [PDB] authentic signature: thiscall int (this: EA::ArgScript::cExpression *; const char * *)
// [PDB] EA::ArgScript::cExpression::EvalIntNumber - see headers/EA/ArgScript/cExpression.h
// [PDB] authentic signature: thiscall int (this: EA::ArgScript::cExpression *; const char * *)
void __thiscall EA::ArgScript::cExpression::EvalIntNumber(void *this,int param_1,undefined4 *param_2)

{
  short *psVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(int *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0xc) = uVar2;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_014a2600;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x20) = *param_2;
  *(undefined4 *)((int)this + 0x24) = param_2[1];
  *(undefined4 *)((int)this + 0x28) = param_2[2];
  *(undefined4 *)((int)this + 0x2c) = param_2[3];
  *(undefined4 *)((int)this + 0x2c) = 0;
  if (*(short *)(*(int *)((int)this + 0x10) + 4) != 0) {
    psVar1 = (short *)(*(int *)((int)this + 0x10) + 6);
    *psVar1 = *psVar1 + 1;
  }
  return;
}

// [PDB] EA::ArgScript::cExpression::EvalIntNumber - see headers/EA/ArgScript/cExpression.h
// [PDB] authentic signature: thiscall int (this: EA::ArgScript::cExpression *; const char * *)
// [PDB] EA::ArgScript::cExpression::EvalIntNumber - see headers/EA/ArgScript/cExpression.h
// [PDB] authentic signature: thiscall int (this: EA::ArgScript::cExpression *; const char * *)
int __thiscall EA::ArgScript::cExpression::EvalIntNumber(EA::ArgScript::cExpression *this, const char * *param_1)

{
  (**(code **)(**(int **)((int)this + 0x10) + 0x2c))(param_1);
  *param_1 = *(float *)((int)this + 0x20) + *param_1;
  param_1[1] = *(float *)((int)this + 0x24) + param_1[1];
  param_1[2] = *(float *)((int)this + 0x28) + param_1[2];
  param_1[3] = *(float *)((int)this + 0x2c) + param_1[3];
  return;
}

// [PDB] EA::ArgScript::cExpression::EvalIntNumber - see headers/EA/ArgScript/cExpression.h
// [PDB] authentic signature: thiscall int (this: EA::ArgScript::cExpression *; const char * *)
// [PDB] EA::ArgScript::cExpression::EvalIntNumber - see headers/EA/ArgScript/cExpression.h
// [PDB] authentic signature: thiscall int (this: EA::ArgScript::cExpression *; const char * *)
int __thiscall EA::ArgScript::cExpression::EvalIntNumber(EA::ArgScript::cExpression *this, const char * *param_1)

{
  float *pfVar1;
  float *pfVar2;
  int unaff_ESI;
  
  pfVar1 = (float *)(**(code **)(**(int **)((int)this + 0x10) + 0x20))(param_1);
  (**(code **)(**(int **)((int)this + 0x10) + 0x1c))(&stack0xfffffff4);
  if (0 < unaff_ESI) {
    pfVar2 = (float *)(param_1 + 8);
    do {
      unaff_ESI = unaff_ESI + -1;
      pfVar2[-2] = *pfVar1 + *(float *)((int)this + 0x20);
      pfVar2[-1] = pfVar1[1] + *(float *)((int)this + 0x24);
      *pfVar2 = pfVar1[2] + *(float *)((int)this + 0x28);
      pfVar2[1] = pfVar1[3] + *(float *)((int)this + 0x2c);
      pfVar2 = pfVar2 + 4;
      pfVar1 = pfVar1 + 4;
    } while (unaff_ESI != 0);
  }
  return param_1;
}



void __thiscall FUN_01083ff0(void *this,undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  LPVOID this_00;
  int iVar3;
  int *piStack_1c;
  undefined4 *local_14;
  int iStack_10;
  int local_c [2];
  undefined4 *local_4;
  
  if (*(int *)((int)this + 0x8c) != 0) {
    piStack_1c = (int *)0x4;
    puVar1 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))(0x20);
    EA::UTFWin::Draw2D::Blt(puVar1,local_4,0x20);
    FUN_0109afe0(*(void **)((int)this + 0x84),&piStack_1c);
    return;
  }
  piStack_1c = local_c;
  local_c[0] = 0;
  local_c[1] = 0;
  local_4 = (undefined4 *)0x80000000;
  (**(code **)(**(int **)((int)this + 100) + 0x2c))(param_1);
  iVar3 = 0;
  if (0 < iStack_10) {
    do {
      iVar2 = (int)*(char *)(local_14[iVar3 * 2 + 1] + 5) + local_14[iVar3 * 2 + 1];
      if ((*(char *)(iVar2 + 0x18) == '\x01') &&
         (iVar2 = *(int *)(iVar2 + 0x10) + iVar2, iVar2 != 0)) {
        FUN_01088ae0(iVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iStack_10);
  }
  if (-1 < local_c[0]) {
    this_00 = TlsGetValue(DAT_016e4174);
    FUN_0107db10(this_00,local_14,local_c[0] << 3,0x14);
  }
  return;
}

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

// [PDB] EA::ResourceMan::DDFRecord::GetStream - see headers/EA/ResourceMan/DDFRecord.h
// [PDB] authentic signature: thiscall EA::IO::IStream * (this: EA::ResourceMan::DDFRecord *; void)
// [PDB] EA::ResourceMan::DDFRecord::GetStream - see headers/EA/ResourceMan/DDFRecord.h
// [PDB] authentic signature: thiscall EA::IO::IStream * (this: EA::ResourceMan::DDFRecord *; void)
undefined4 * __thiscall EA::ResourceMan::DDFRecord::GetStream(void *this,int param_1,int param_2)

{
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
    puVar4 = EA::Internet::HTTPClient::ReadStatusLine(puVar4,this);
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
    EA::UTFWin::Draw2D::FillTriGrad(local_2dc,(char)local_210);
    pcVar15 = "]. **";
    pcVar14 = "], used with code built with [";
    iVar5 = EA::UTFWin::Draw2D::FillTriGrad(local_2dc,"** Havok libs built with version [");
    pvVar6 = (void *)EA::UTFWin::Draw2D::FillTriGrad(iVar5);
    iVar5 = EA::UTFWin::Draw2D::FillTriGrad(pvVar6,pcVar14);
    pvVar6 = (void *)EA::UTFWin::Draw2D::FillTriGrad(iVar5);
    EA::UTFWin::Draw2D::FillTriGrad(pvVar6,pcVar15);
    (**(code **)(*DAT_016e4184 + 8))();
    EA::UTFWin::Draw2D::FillTriGrad(local_2dc);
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
  FUN_01082890((undefined4 *)((int)this + 0x180),*(float *)(param_1 + 0x6c),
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
    iVar5 = EA::Text::ParseDelimitedText(iVar5);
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
  storeRawNames(pvVar6,this);
  pvVar6 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x1c28,0x24);
  *(undefined2 *)((int)pvVar6 + 4) = 0x1c28;
  puVar4 = EA::Text::ParseDelimitedText_wchar_t_int_wchar_t_sp_vector_allocator_int(pvVar6,EA::Text::ParseDelimitedText_wchar_t_int_wchar_t_sp_vector_allocator_int,8);
  *(undefined4 **)((int)this + 0x80) = puVar4;
  if ((_DAT_0000000c != 0) && (sRam0000000e = sRam0000000e + -1, sRam0000000e == 0)) {
    (*(code *)*_DAT_00000008)(1);
  }
  iVar5 = *(int *)(param_1 + 0x54);
  if (iVar5 == 0) {
    puVar4 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))(0x18,0x24);
    *(undefined2 *)(puVar4 + 1) = 0x18;
    *(undefined2 *)((int)puVar4 + 6) = 1;
    puVar4[2] = &PTR_eastl::hash_map_unsigned_int_unsigned_int_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_EA::Audio::eastl_tag_audio_0_::operator;
    puVar4[3] = &PTR_purecall_013ef824;
    puVar4[4] = &PTR_purecall_013ef824;
    puVar4[5] = &PTR_eastl::hash_map_unsigned_int_unsigned_int_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_EA::Audio::eastl_tag_audio_0_::operator;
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
  eastl::fixed_hash_map_unsigned_int_EA::Text::StyleManager::TextStyleEx_8_9_1_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_0_::_fixed_hash_map_unsigned_int_EA::Text::StyleManager::TextStyleEx_8_9_1_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_0(*(void **)((int)this + 0x80));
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
    puVar4 = eastl::copy_impl_1_std::random_access_iterator_tag_::do_copy_wchar_t_const(pvVar6,uVar7);
    break;
  case 7:
    puVar4 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))(0x30,0x12);
    *(undefined2 *)(puVar4 + 1) = 0x30;
    eastl::copy_impl_1_std::random_access_iterator_tag_::do_copy_wchar_t_const(puVar4,1);
    *puVar4 = &PTR_FUN_0149da30;
    puVar4[0xb] = 0;
    break;
  case 8:
    puVar4 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))(0x30,0x12);
    *(undefined2 *)(puVar4 + 1) = 0x30;
    eastl::copy_impl_1_std::random_access_iterator_tag_::do_copy_wchar_t_const(puVar4,1);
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
  iVar5 = FUN_010a2810(pvVar6,(int)this);
  *(int *)((int)this + 0x30) = iVar5;
  *(undefined2 *)(iVar5 + 0x20) = 0xffff;
  *(undefined1 *)(*(int *)((int)this + 0x30) + 0x28) = 0;
  *(undefined1 *)(*(int *)((int)this + 0x30) + 0x29) = 0;
  if (*(char *)((int)this + 0xb4) == '\0') {
    pvVar6 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x74,0x2f);
    *(undefined2 *)((int)pvVar6 + 4) = 0x74;
    iVar5 = FUN_010a2810(pvVar6,(int)this);
    if (*(uint *)((int)this + 0x3c) == (*(uint *)((int)this + 0x40) & 0x3fffffff)) {
      FUN_0107f530((undefined4 *)((int)this + 0x38),4);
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
  puVar4 = EA::ResourceMan::SetupDatabaseDirectoryFilesInternal(pvVar6,(undefined4 *)&stack0xfffffcd8);
  *(undefined4 **)((int)this + 0x34) = puVar4;
  (**(code **)(*DAT_016e4184 + 0xc))(0x7cdcd39f,CONCAT31((int3)((uint)DAT_016e4184 >> 8),1));
  FUN_01082ee0(this,*(int **)((int)this + 0x34),1);
  EA::Internet::HTTPClient::ConnectToServer(*(undefined4 **)((int)this + 0x34));
  *(undefined4 *)((int)this + 0x178) = 0;
  *(int *)(*(int *)((int)this + 0x78) + 0x24) = (int)this + 0x170;
  if (*(char *)(param_1 + 0x28) == '\x03') {
    *(undefined4 *)((int)this + 0x168) = 0;
  }
  else {
    pvVar6 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x30,0xc);
    *(undefined2 *)((int)pvVar6 + 4) = 0x30;
    puVar4 = EA::Internet::INetFileCache::SetCacheDirectory(pvVar6,this,(int)*(char *)(param_1 + 0x28));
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
}

// [PDB] eastl::rbtree<EA::ResourceMan::DatabaseDirectoryFiles *,EA::ResourceMan::DatabaseDirectoryFiles *,eastl::less<EA::ResourceMan::DatabaseDirectoryFiles *>,eastl::allocator,eastl::use_self<EA::ResourceMan::DatabaseDirectoryFiles *>,0,1>::rbtree<EA::ResourceMan::DatabaseDirectoryFiles *,EA::ResourceMan::DatabaseDirectoryFiles *,eastl::less<EA::ResourceMan::DatabaseDirectoryFiles *>,eastl::allocator,eastl::use_self<EA::ResourceMan::DatabaseDirectoryFiles *>,0,1> - see headers/eastl/rbtree_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___bc6d4a6a.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<EA::ResourceMan::DatabaseDirectoryFiles *,EA::ResourceMan::DatabaseDirectoryFiles *,eastl::less<EA::ResourceMan::DatabaseDirectoryFiles *>,eastl::allocator,eastl::use_self<EA::ResourceMan::DatabaseDirectoryFiles *>,0,1> *; const eastl::allocator *)
// [PDB] eastl::rbtree<EA::ResourceMan::DatabaseDirectoryFiles *,EA::ResourceMan::DatabaseDirectoryFiles *,eastl::less<EA::ResourceMan::DatabaseDirectoryFiles *>,eastl::allocator,eastl::use_self<EA::ResourceMan::DatabaseDirectoryFiles *>,0,1>::rbtree<EA::ResourceMan::DatabaseDirectoryFiles *,EA::ResourceMan::DatabaseDirectoryFiles *,eastl::less<EA::ResourceMan::DatabaseDirectoryFiles *>,eastl::allocator,eastl::use_self<EA::ResourceMan::DatabaseDirectoryFiles *>,0,1> - see headers/eastl/rbtree_EA__ResourceMan__DatabaseDirectoryFiles___EA__ResourceMan__DatabaseDirectoryFiles___bc6d4a6a.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<EA::ResourceMan::DatabaseDirectoryFiles *,EA::ResourceMan::DatabaseDirectoryFiles *,eastl::less<EA::ResourceMan::DatabaseDirectoryFiles *>,eastl::allocator,eastl::use_self<EA::ResourceMan::DatabaseDirectoryFiles *>,0,1> *; const eastl::allocator *)
void __thiscall eastl::rbtree_EA::ResourceMan::DatabaseDirectoryFiles_EA::ResourceMan::DatabaseDirectoryFiles_eastl::less_EA::ResourceMan::DatabaseDirectoryFiles_eastl::allocator_eastl::use_self_EA::ResourceMan::DatabaseDirectoryFiles_0_1_::rbtree_EA::ResourceMan::DatabaseDirectoryFiles_EA::ResourceMan::DatabaseDirectoryFiles_eastl::less_EA::ResourceMan::DatabaseDirectoryFiles_eastl::allocator_eastl::use_self_EA::ResourceMan::DatabaseDirectoryFiles_0_1(void *this,int *param_1,undefined1 param_2)

{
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
  undefined1 local_1c [4];
  int *local_18;
  int local_14;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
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
      local_4 = (**(code **)(*piVar8 + 0xc))(uVar9);
    }
    else {
      piVar8[8] = uVar1;
    }
    local_8 = uVar2 | 0x80000000;
    local_10 = local_4;
    (**(code **)(**(int **)((int)this + 100) + 0x30))(param_1 + 0xc,&local_10);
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
      (**(code **)(*param_1 + 0x28))();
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
      (**(code **)(*piVar8 + 0x10))(iVar4);
    }
    if (-1 < local_10) {
      pvVar5 = TlsGetValue(DAT_016e4174);
      FUN_0107db10(pvVar5,local_18,local_10 << 3,0x14);
    }
    return;
  }
  local_14 = CONCAT31(local_14._1_3_,param_2);
  local_1c[0] = 0x13;
  local_18 = param_1;
  FUN_0109afe0(*(void **)((int)this + 0x84),(undefined4 *)local_1c);
  return;
}



void FUN_005d6de0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  void *this;
  int *piVar3;
  undefined4 *extraout_ECX;
  undefined4 *extraout_ECX_00;
  undefined4 *puVar4;
  
  DAT_015eed9c = SP::cUFOLocomotion::UpdatePlanetLocomotion(DAT_016c8b44,1500000,0x10,0,0);
  PTR__aligned_malloc_015b9a34 = &LAB_005d60f0;
  PTR__aligned_free_015b9a38 = SP::cMeshSimplifier::Simplify;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x350,"SP_Havok",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_0107f910(puVar1);
  }
  this = (void *)SP::cMeshSimplifier::Simplify(0x330,"SP_Havok",0);
  if (this == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0107d7e0(this,piVar2,0x10);
  }
  EA::UTFWin::Draw2D::FillGradV(piVar2,piVar3);
  (**(code **)*piVar3)(DAT_015eed9c,1500000);
  FUN_0107d790(piVar3);
  piVar3 = piVar2 + 3;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    (**(code **)(*piVar2 + 0x34))(1);
  }
  piVar2 = (int *)(**(code **)(*DAT_016e4178 + 0x10))(0x2c,0x15);
  *(undefined2 *)((int)piVar2 + 6) = 1;
  *(undefined2 *)(piVar2 + 1) = 0x2c;
  *piVar2 = (int)&PTR_EA::Audio::Eapd::SymbolManager::SendSymbol;
  FUN_0107de00(piVar2 + 2);
  piVar2[5] = 0;
  piVar2[6] = 0;
  piVar2[7] = -0x80000000;
  piVar2[8] = (int)anonymous_namespace_::ParsePaintUnsigned;
  piVar2[9] = 0;
  *piVar2 = (int)&PTR_EA::Audio::Eapd::SymbolManager::SendList;
  *(undefined1 *)(piVar2 + 10) = 1;
  *(undefined1 *)(piVar2 + 10) = 0;
  puVar1 = DAT_016e4184;
  puVar4 = extraout_ECX;
  if (((DAT_016e4184 != (undefined4 *)0x0) && (puVar4 = puVar1, *(short *)(DAT_016e4184 + 1) != 0))
     && (*(short *)((int)DAT_016e4184 + 6) = *(short *)((int)DAT_016e4184 + 6) + -1,
        *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)(1);
    puVar4 = extraout_ECX_00;
  }
  DAT_016e4184 = piVar2;
  (**(code **)(*piVar2 + 0xc))(0x6e8d163b,(uint)puVar4 & 0xffffff00);
  (**(code **)(*DAT_016e4184 + 0xc))(0x129864,(uint)DAT_016e4184 & 0xffffff00);
  (**(code **)(*DAT_016e4184 + 0xc))(0x34df5494,(uint)DAT_016e4184 & 0xffffff00);
  return;
}




undefined4 * __thiscall FUN_00b50e30(void *this,byte param_1)

{
  FUN_00b50de0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))(this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

undefined4 * __thiscall hkSimpleMeshShape::calcStatistics(void *this,byte param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_Reference_014613f4;
  if (*(undefined4 **)((int)this + 0x14) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 0x14))(1);
  }
  iVar1 = *(int *)((int)this + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

undefined4 __thiscall
FUN_00b50f40(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *unaff_ESI;
  
  piVar2 = (int *)SP::cMeshSimplifier::Simplify(0x2c,"Simulator/cHavokResource",0);
  uVar4 = 0;
  if (piVar2 != (int *)0x0) {
    *piVar2 = (int)&PTR_Reference_013ebcdc;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[2] = 0;
    piVar2[3] = 0;
    piVar2[4] = 0;
    *piVar2 = (int)&PTR_Reference_014613f4;
    piVar2[5] = 0;
    piVar2[6] = 0;
    piVar2[7] = 0;
    piVar2[8] = 0;
    (**(code **)*piVar2)();
    cVar1 = (**(code **)(*(int *)this + 0x24))(param_1,piVar2,param_3,param_4);
    if (cVar1 != '\0') {
      *unaff_ESI = piVar2;
      (**(code **)*piVar2)();
      uVar3 = (**(code **)(*piVar2 + 4))();
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar4 = (**(code **)(*piVar2 + 4))();
  }
  return uVar4 & 0xffffff00;
}



void FUN_00b50ff0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = SP::cUFOLocomotion::UpdateIdleHover(8,"Simulator/cHavokResourceFactory",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
    LOCK();
    puVar1[1] = 0;
    UNLOCK();
    *puVar1 = &PTR_LAB_014613c0;
  }
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar2 + 0x44))(1,puVar1,0);
  return;
}

