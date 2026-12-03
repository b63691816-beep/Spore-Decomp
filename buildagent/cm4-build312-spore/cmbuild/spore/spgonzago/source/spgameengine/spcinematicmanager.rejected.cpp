// [PDB] SP::cCinematicManager::cEffectData::AddRef - see headers/SP/cCinematicManager/cEffectData.h
// [PDB] authentic signature: thiscall int (this: SP::cCinematicManager::cEffectData *; void)
// [PDB] SP::cCinematicManager::cEffectData::AddRef - see headers/SP/cCinematicManager/cEffectData.h
// [PDB] authentic signature: thiscall int (this: SP::cCinematicManager::cEffectData *; void)
char __cdecl __thiscall SP::cCinematicManager::cEffectData::AddRef(void *param_1,float *param_2,float *param_3)

{
  void *this;
  char cVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  char in_stack_0000001c;
  char in_stack_00000020;
  float in_stack_fffff908;
  float in_stack_fffff90c;
  float in_stack_fffff910;
  float in_stack_fffff914;
  undefined4 in_stack_fffff918;
  undefined4 in_stack_fffff91c;
  float in_stack_fffff920;
  float in_stack_fffff924;
  float *in_stack_fffff928;
  float in_stack_fffff92c;
  float *in_stack_fffff930;
  undefined4 *in_stack_fffff934;
  float *in_stack_fffff938;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  char local_698;
  char local_694;
  char local_690;
  int local_5c4;
  undefined1 local_44c [40];
  float local_424 [3];
  float local_418 [3];
  undefined1 local_40c [12];
  float local_400 [3];
  float local_3f4 [3];
  float local_3e8 [3];
  float local_3dc;
  float local_3d8 [3];
  float local_3cc [3];
  float local_3c0 [3];
  int *local_3b4 [2];
  float local_3ac [3];
  float local_3a0 [3];
  float local_394 [3];
  float local_388 [3];
  float local_37c;
  float local_378 [3];
  float local_36c;
  float local_368 [3];
  float local_35c [3];
  float local_350 [3];
  float local_344 [3];
  float local_338;
  float local_334;
  float local_330;
  float local_32c [3];
  float local_320;
  float local_31c;
  float local_318;
  float local_314 [3];
  float local_308 [3];
  float local_2fc;
  undefined1 local_2f8 [40];
  float local_2d0 [3];
  float local_2c4 [3];
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac [3];
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294 [3];
  undefined1 local_288 [40];
  undefined1 local_260 [48];
  float local_230 [3];
  float local_224 [10];
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0 [3];
  float local_1d4;
  undefined1 local_1d0 [8];
  float fStack_1c8;
  undefined1 local_1b8 [24];
  float local_1a0;
  float local_19c;
  float local_198;
  int local_194 [5];
  undefined4 local_180;
  float local_17c [3];
  float local_170 [22];
  undefined4 local_118 [3];
  undefined1 local_109 [5];
  float local_104 [3];
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  undefined4 local_e8 [9];
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined1 local_a0 [36];
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58 [8];
  float local_38;
  float local_34;
  float local_30;
  char local_2c;
  char local_2b;
  char local_2a;
  char local_29;
  undefined4 local_28 [9];
  
  local_29 = '\0';
  pfVar9 = (float *)0x4942cb;
  FUN_0041cb40(local_28,param_3);
  pfVar10 = (float *)0x4942e2;
  local_2a = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)((int)param_1 + 0x28));
  if (local_2a == '\0') {
    in_stack_0000001c = '\0';
  }
  if ((*(int *)((int)param_1 + 0x33c) == 0) ||
     ((*(uint *)(*(int *)((int)param_1 + 0x33c) + 0xdcc) & 0x800000) == 0)) {
    local_690 = '\0';
  }
  else {
    local_690 = '\x01';
  }
  local_2c = local_690;
  if ((in_stack_00000020 == '\0') || (local_690 == '\0')) {
    local_694 = '\0';
  }
  else {
    local_694 = '\x01';
  }
  in_stack_00000020 = local_694;
  if ((((*(uint *)((int)param_1 + 0xdc8) & 0x20000) == 0) || (local_694 != '\0')) &&
     (((*(uint *)((int)param_1 + 0xdcc) & 0x40000) == 0 || (local_694 == '\0')))) {
    local_698 = '\0';
  }
  else {
    local_698 = '\x01';
  }
  local_2b = local_698;
  if ((*(int *)((int)param_1 + 0x33c) != 0) && (local_694 != '\0')) {
    pfVar10 = (float *)0x4944e5;
    iVar2 = FUN_0044e7e0((int)param_1);
    if (iVar2 != -1) {
      FUN_004098a0(&stack0xfffff938,(undefined4 *)&stack0x00000010);
      in_stack_fffff934 = *(undefined4 **)((int)param_1 + 0x33c);
      in_stack_fffff930 = local_224;
      in_stack_fffff92c = 6.7288e-39;
      pfVar10 = (float *)FUN_0049b460(in_stack_fffff930,in_stack_fffff934);
      pfVar3 = param_3;
      /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
      pfVar10 = (float *)0x494549;
      iVar2 = FUN_0044e7e0((int)param_1);
      if (iVar2 != -2) {
        this = *(void **)((int)param_1 + 0x33c);
        iVar2 = FUN_0044e7e0((int)param_1);
        FUN_0044d8f0(this,local_58,iVar2);
        pfVar9 = local_58;
        in_stack_fffff938 = local_230;
        pfVar10 = _Unchecked_idl0<>(in_stack_fffff938,pfVar9,
                                    (float *)(*(int *)((int)param_1 + 0x33c) + 0x60));
        local_38 = *pfVar10;
        local_34 = pfVar10[1];
        local_30 = pfVar10[2];
        in_stack_fffff934 = (undefined4 *)(*(int *)((int)param_1 + 0x33c) + 0x78);
        in_stack_fffff930 = (float *)0x494610;
        FUN_004098a0(&stack0xfffff938,in_stack_fffff934);
        in_stack_fffff928 = &local_38;
        in_stack_fffff924 = 6.729159e-39;
        FUN_004098a0(&stack0xfffff92c,in_stack_fffff928);
        FUN_0041cb40(&stack0xfffff908,param_3);
        pfVar10 = FUN_004906e0(local_260,in_stack_fffff908,in_stack_fffff90c,in_stack_fffff910,
                               in_stack_fffff914,in_stack_fffff918,in_stack_fffff91c,
                               in_stack_fffff920,in_stack_fffff924,in_stack_fffff928);
        pfVar3 = param_3;
        /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
        pfVar10 = (float *)0x49466d;
        FUN_004ae250();
      }
      local_29 = '\x01';
    }
  }
  if ((*(int *)((int)param_1 + 0x33c) != 0) && (local_2b != '\0')) {
    if (local_2a == '\0') {
LAB_004946ad:
      if (in_stack_0000001c != '\0') goto LAB_004946b5;
      local_70 = param_3[3];
      local_6c = param_3[4];
      local_7c = *param_3;
      local_78 = param_3[1];
      local_74 = param_3[2];
      local_68 = 0.0;
      pfVar9 = FUN_00449c20(local_294,&local_70);
      local_70 = *pfVar9;
      local_6c = pfVar9[1];
      local_68 = pfVar9[2];
      in_stack_fffff934 = (undefined4 *)0x4947ca;
      pfVar9 = SP::MainBehaviorWndProc(local_2ac,&local_7c,&local_70);
      local_2a0 = *pfVar9;
      local_29c = pfVar9[1];
      local_298 = pfVar9[2];
      in_stack_fffff938 = (float *)0x49481b;
      FUN_00449c20(&local_64,&local_2a0);
      if (local_64 * local_64 + local_60 * local_60 + local_5c * local_5c < 0.9) {
do {
        FUN_0041cb40(local_a0,(undefined4 *)((int)param_1 + 0xa8));
        local_64 = DAT_015d6324;
        local_60 = DAT_015d6328;
        local_5c = DAT_015d632c;
        in_stack_fffff934 = (undefined4 *)0x4948ab;
        pfVar9 = SP::MainBehaviorWndProc(local_2c4,&local_64,&local_7c);
        local_2b8 = *pfVar9;
        local_2b4 = pfVar9[1];
        local_2b0 = pfVar9[2];
        pfVar10 = &local_2b8;
        pfVar9 = local_2d0;
        in_stack_fffff938 = (float *)0x4948ff;
        pfVar3 = FUN_00449c20(pfVar9,pfVar10);
        local_70 = *pfVar3;
        local_6c = pfVar3[1];
        local_68 = pfVar3[2];
      }
      else {
        pfVar10 = &local_64;
        pfVar9 = (float *)0x49485a;
        uVar4 = FUN_00481f00((uint *)pfVar10);
} while ((uVar4 & 0xff) != 0);
      }
      *param_3 = local_7c;
      param_3[1] = local_78;
      param_3[2] = local_74;
      param_3[3] = local_70;
      param_3[4] = local_6c;
      param_3[5] = local_68;
      param_3[6] = local_64;
      param_3[7] = local_60;
      param_3[8] = local_5c;
    }
    else {
      pfVar10 = (float *)0x4946a9;
      iVar2 = FUN_0044f220((int)param_1);
      if (iVar2 != 0) goto LAB_004946ad;
LAB_004946b5:
      FUN_0041cb40(&stack0xfffff920,param_3);
      pfVar3 = FUN_00493ce0(local_288,param_1,in_stack_fffff920,in_stack_fffff924,
                            (float)in_stack_fffff928,in_stack_fffff92c,(float)in_stack_fffff930,
                            (float)in_stack_fffff934,(float)in_stack_fffff938,(float)pfVar9,
                            (float)pfVar10);
      pfVar5 = param_3;
      /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    }
    local_29 = '\x01';
  }
  if (((*(uint *)((int)param_1 + 0xdc8) & 0x80000) != 0) && (*(int *)((int)param_1 + 0x33c) != 0)) {
    if (local_2a == '\0') {
LAB_004949fb:
      if (in_stack_0000001c != '\0') goto LAB_00494a03;
      local_c4 = param_3[3];
      local_c0 = param_3[4];
      local_bc = param_3[5];
      FUN_004098a0(&local_b8,&DAT_015d63f4);
      iVar2 = FUN_0044f220((int)param_1);
      if (iVar2 == -1) {
        local_2fc = -1.0;
        FUN_0041dba0(&local_b8,&local_2fc);
      }
      local_c0 = 0.0;
      pfVar9 = FUN_00436ce0(local_308,&local_c4);
      local_c4 = *pfVar9;
      local_c0 = pfVar9[1];
      local_bc = pfVar9[2];
      if ((in_stack_0000001c != '\0') && (0.0 < ABS(local_bc))) {
        local_c4 = 0.0;
        pfVar9 = FUN_00436ce0(local_314,&local_c4);
        local_c4 = *pfVar9;
        local_c0 = pfVar9[1];
        local_bc = pfVar9[2];
      }
      in_stack_fffff934 = (undefined4 *)0x494bbb;
      pfVar9 = SP::MainBehaviorWndProc(local_32c,&local_b8,&local_c4);
      local_320 = *pfVar9;
      local_31c = pfVar9[1];
      local_318 = pfVar9[2];
      in_stack_fffff938 = (float *)0x494c0f;
      FUN_00449c20(&local_ac,&local_320);
      if (local_ac * local_ac + local_a8 * local_a8 + local_a4 * local_a4 < 0.9) {
do {
        local_ac = DAT_015d6324;
        local_a8 = DAT_015d6328;
        local_a4 = DAT_015d632c;
        in_stack_fffff934 = (undefined4 *)0x494cae;
        pfVar9 = SP::MainBehaviorWndProc(local_344,&local_ac,&local_b8);
        local_338 = *pfVar9;
        local_334 = pfVar9[1];
        local_330 = pfVar9[2];
        pfVar9 = local_350;
        in_stack_fffff938 = (float *)0x494d02;
        pfVar10 = FUN_00449c20(pfVar9,&local_338);
        local_c4 = *pfVar10;
        local_c0 = pfVar10[1];
        local_bc = pfVar10[2];
      }
      else {
        pfVar9 = (float *)0x494c63;
        uVar4 = FUN_00481f00((uint *)&local_ac);
} while ((uVar4 & 0xff) != 0);
      }
      *param_3 = local_b8;
      param_3[1] = local_b4;
      param_3[2] = local_b0;
      param_3[3] = local_c4;
      param_3[4] = local_c0;
      param_3[5] = local_bc;
      param_3[6] = local_ac;
      param_3[7] = local_a8;
      param_3[8] = local_a4;
    }
    else {
      pfVar10 = (float *)0x4949f7;
      iVar2 = FUN_0044f220((int)param_1);
      if (iVar2 != 0) goto LAB_004949fb;
LAB_00494a03:
      FUN_0041cb40(&stack0xfffff920,param_3);
      pfVar10 = FUN_00493ce0(local_2f8,param_1,in_stack_fffff920,in_stack_fffff924,
                             (float)in_stack_fffff928,in_stack_fffff92c,(float)in_stack_fffff930,
                             (float)in_stack_fffff934,(float)in_stack_fffff938,(float)pfVar9,
                             (float)pfVar10);
      pfVar3 = param_3;
      /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    }
    local_29 = '\x01';
  }
  if (((*(uint *)((int)param_1 + 0xdc8) & 0x40000) == 0) || (*(int *)((int)param_1 + 0x33c) == 0))
  goto LAB_00495525;
  pfVar9 = (float *)0x494e18;
  cVar1 = FUN_0043bbc0((int)param_1);
  if ((cVar1 != '\0') || (in_stack_00000020 != '\0')) goto LAB_00495525;
  FUN_0041cb40(local_e8,local_28);
  local_ec = 0.0;
  in_stack_fffff938 = (float *)0x494eae;
  pfVar9 = FUN_00449c20(local_35c,&local_f4);
  local_f4 = *pfVar9;
  local_f0 = pfVar9[1];
  local_ec = pfVar9[2];
  if (local_f4 * local_f4 + local_f0 * local_f0 + local_ec * local_ec < 0.9) {
do {
    puVar6 = (undefined4 *)((int)param_1 + 0xa8);
    puVar7 = local_e8;
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    local_ec = 0.0;
    pfVar9 = local_368;
    in_stack_fffff938 = (float *)0x494fb0;
    pfVar10 = FUN_00449c20(pfVar9,&local_f4);
    local_f4 = *pfVar10;
    local_f0 = pfVar10[1];
    local_ec = pfVar10[2];
  }
  else {
    pfVar9 = (float *)0x494f1c;
    uVar4 = FUN_00481f00((uint *)&local_f4);
} while ((uVar4 & 0xff) != 0);
  }
  if (0.9 < local_f4 * local_f4 + local_f0 * local_f0 + local_ec * local_ec) {
    FUN_0044ae00(param_1,local_1b8,1,'\0','\0');
    local_5c4 = 8;
    do {
      local_5c4 = local_5c4 + -1;
    } while (-1 < local_5c4);
    FUN_00466320(local_1b8,local_17c);
    local_36c = 0.5;
    local_37c = 0.5;
    pfVar9 = param_3;
    pfVar10 = param_2;
    pfVar3 = FUN_0041dca0(local_378,local_170,&local_36c);
    in_stack_fffff928 = (float *)0x4950d1;
    pfVar5 = FUN_0041dca0(local_388,local_17c,&local_37c);
    in_stack_fffff92c = 6.733005e-39;
    pfVar3 = FUN_0041dc10(local_394,pfVar5,pfVar3);
    pfVar9 = _Unchecked_idl0<>(local_3a0,pfVar3,pfVar9);
    pfVar9 = FUN_0041dc10(local_3ac,pfVar9,pfVar10);
    local_1a0 = *pfVar9;
    local_19c = pfVar9[1];
    local_198 = pfVar9[2];
    if (local_198 < 0.1) {
      local_198 = 0.1;
    }
    if ((*(int *)((int)param_1 + 0x33c) != 0) &&
       (FUN_0044ae00(*(void **)((int)param_1 + 0x33c),local_1d0,0,'\0','\0'),
       local_198 < fStack_1c8 + 0.1)) {
      local_198 = fStack_1c8 + 0.1;
    }
    SP::_anonymous_namespace_::cPauseGateCheat::Execute(local_194);
    local_3b4[0] = *(int **)((int)param_1 + 0x33c);
    if (local_3b4[0] != (int *)0x0) {
      (**(code **)(*local_3b4[0] + 4))();
    }
    SP::DrawBehaviorInfo(local_194,(int *)local_3b4);
    if (local_3b4[0] != (int *)0x0) {
      (**(code **)(*local_3b4[0] + 8))();
    }
    local_180 = 4;
    local_3c0[0] = 20.0;
    pfVar9 = (float *)local_109;
    in_stack_fffff938 = &local_f8;
    in_stack_fffff934 = local_118;
    in_stack_fffff930 = local_104;
    FUN_004098a0(&stack0xfffff924,&local_f4);
    pfVar10 = FUN_0041dca0(local_3cc,&local_f4,local_3c0);
    pfVar10 = FUN_0041db10(local_3d8,&local_1a0,pfVar10);
    in_stack_fffff920 = pfVar10[2];
    local_109._1_4_ = FUN_004a4840(local_194);
    if (local_109._1_4_ != 0) {
      local_1ec = param_3[3];
      local_1e8 = param_3[4];
      local_1e4 = param_3[5];
      local_3dc = *(float *)((int)param_1 + 0x450);
      pfVar9 = FUN_0041dca0(local_3e8,&local_1ec,&local_3dc);
      pfVar9 = FUN_0041db10(local_3f4,local_104,pfVar9);
      local_1f8 = *pfVar9;
      local_1f4 = pfVar9[1];
      local_1f0 = pfVar9[2];
      in_stack_fffff934 = (undefined4 *)0x495470;
      pfVar9 = FUN_0041db10(local_400,&local_1f8,&local_1a0);
      FUN_004098a0(local_1e0,pfVar9);
      pfVar9 = local_1e0;
      in_stack_fffff938 = (float *)0x495492;
      fVar8 = eastl::vector_EA::AutoRefCount_SP::cInteraction_eastl::sp_vector_allocator_::DoInsertValue(pfVar9,&local_1ec);
      local_1d4 = (float)fVar8;
      if (local_1d4 < 0.0) {
        pfVar9 = FUN_0041db10(local_418,&local_1f8,&local_1a0);
        FUN_004098a0(local_40c,pfVar9);
        fVar8 = FUN_0040ae50();
        local_1fc = (float)-fVar8;
        in_stack_fffff934 = (undefined4 *)0x495506;
        pfVar9 = FUN_0041dca0(local_424,&local_1ec,&local_1fc);
        in_stack_fffff938 = (float *)0x495513;
        FUN_0041ddb0(param_2,pfVar9);
        local_29 = '\x01';
        pfVar9 = param_2;
      }
    }
    SP::DrawBehaviorInfo(local_194);
  }
LAB_00495525:
  if ((local_2a != '\0') && (cVar1 = FUN_00435c80((int)param_1), cVar1 == '\0')) {
    fVar11 = 6.73459e-39;
    iVar2 = FUN_0044f220((int)param_1);
    if (((iVar2 == 0) || (in_stack_0000001c != '\0')) &&
       (((local_29 == '\0' && ((*(uint *)((int)param_1 + 0xdc8) & 1) != 0)) &&
        (*(int *)((int)param_1 + 0x33c) != 0)))) {
      FUN_0041cb40(&stack0xfffff920,param_3);
      pfVar9 = FUN_00493ce0(local_44c,param_1,in_stack_fffff920,in_stack_fffff924,
                            (float)in_stack_fffff928,in_stack_fffff92c,(float)in_stack_fffff930,
                            (float)in_stack_fffff934,(float)in_stack_fffff938,(float)pfVar9,fVar11);
      pfVar10 = param_3;
      /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
      local_29 = '\x01';
    }
  }
  if (((*(uint *)((int)param_1 + 0xdc8) & 1) == 0) && (*(int *)((int)param_1 + 0x33c) != 0)) {
    pfVar9 = (float *)((int)param_1 + 0xa8);
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    local_29 = '\x01';
  }
  return local_29;
}

// [PDB] SP::cCinematicManager::CheckEffects - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall __thiscall SP::cCinematicManager::tActionState(this: SP::cCinematicManager *; void)
// [PDB] SP::cCinematicManager::CheckEffects - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall __thiscall SP::cCinematicManager::tActionState(this: SP::cCinematicManager *; void)
float10 __cdecl __thiscall SP::cCinematicManager::CheckEffects(void *param_1,float param_2,char param_3)

{
  if (param_3 != '\0') {
    if (param_2 < *(float *)((int)param_1 + 0x1e0)) {
      param_2 = *(float *)((int)param_1 + 0x1e0);
    }
    if (*(float *)((int)param_1 + 0x1e4) < param_2) {
      param_2 = *(float *)((int)param_1 + 0x1e4);
    }
  }
  FUN_00440090(param_1,param_2,'\0');
  return (float10)param_2;
}

// [PDB] SP::cCinematicManager::CheckEffects - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall __thiscall SP::cCinematicManager::tActionState(this: SP::cCinematicManager *; void)
// [PDB] SP::cCinematicManager::CheckEffects - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall __thiscall SP::cCinematicManager::tActionState(this: SP::cCinematicManager *; void)
char __cdecl __thiscall SP::cCinematicManager::CheckEffects(int param_1,void *param_2,char param_3)

{
  char cVar1;
  char local_7c;
  int local_48;
  int local_44;
  int local_40;
  int local_c;
  char local_5;
  
  local_5 = '\0';
  if (param_1 != 0) {
    SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_44);
    eastl::basic_string_char_eastl::allocator_::operator(&local_44);
    SP::DrawBehaviorInfo(&local_44,(int *)(param_1 + 0x340));
    local_c = local_40 - local_44 >> 2;
    for (local_48 = 0; local_48 < local_c; local_48 = local_48 + 1) {
      cVar1 = FUN_00435c80(*(int *)(local_44 + local_48 * 4));
      if (cVar1 != '\0') {
        SP::DrawBehaviorInfo(param_2,(int *)(local_44 + local_48 * 4));
        local_5 = '\x01';
      }
      if (param_3 != '\0') {
        cVar1 = SP::cCinematicManager::CheckEffects(*(int *)(local_44 + local_48 * 4),param_2,param_3);
        if ((local_5 == '\0') && (cVar1 == '\0')) {
          local_7c = '\0';
        }
        else {
          local_7c = '\x01';
        }
        local_5 = local_7c;
      }
    }
    SP::DrawBehaviorInfo(&local_44);
  }
  return local_5;
}

// [PDB] SP::cCinematicManager::CleanUpCinematic - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCinematicManager *; void)
// [PDB] SP::cCinematicManager::CleanUpCinematic - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCinematicManager *; void)
void __cdecl __thiscall SP::cCinematicManager::CleanUpCinematic(int param_1,char param_2)

{
  uint local_90;
  int local_7c [23];
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  FUN_004a0020(param_1,&local_18,param_2);
  local_1c = (int)(local_14 - local_18) >> 2;
  for (local_20 = 0; local_20 < local_1c; local_20 = local_20 + 1) {
    if ((*(uint *)(*(int *)(local_18 + local_20 * 4) + 0xdc8) & 0x800) != 0) {
      eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cSPGameDataUFO_EA::AutoRefCount_SP::cSPGameDataUFO(local_7c);
      FUN_004891a0(local_7c,*(int *)(local_18 + local_20 * 4),'\0','\0');
      SP::AddObject(local_7c);
      FUN_00488980(local_7c);
      FUN_00488900(local_7c);
    }
  }
  for (local_90 = local_18; local_90 < local_14; local_90 = local_90 + 4) {
  }
  FUN_00425990((int *)&local_18);
  return;
}

// [PDB] SP::cCinematicManager::PreUpdateTick - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCinematicManager *; unsigned int, unsigned int)
// [PDB] SP::cCinematicManager::PreUpdateTick - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCinematicManager *; unsigned int, unsigned int)
undefined1 __cdecl __thiscall SP::cCinematicManager::PreUpdateTick(int *param_1,undefined4 *param_2)

{
  float *pfVar1;
  float *in_stack_00000024;
  float local_3c [5];
  undefined1 local_25;
  float local_24 [3];
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  void *local_8;
  
  local_c = param_1[10];
  local_25 = 0;
  local_18 = param_1[0x12];
  local_14 = param_1[0x13];
  local_10 = param_1[0x14];
  local_8 = (void *)FUN_004a3dc0((int)param_1,param_2);
  if ((local_8 == (void *)0x0) && ((param_1[0x372] & 0x1000U) != 0)) {
    FUN_004a1070(param_1);
  }
  else if (local_8 != (void *)0x0) {
    local_25 = 1;
    if (local_8 == (void *)param_1[0xcf]) {
      *in_stack_00000024 = DAT_015d64d8;
      in_stack_00000024[1] = DAT_015d64dc;
      in_stack_00000024[2] = DAT_015d64e0;
    }
    else {
      SP::cCinematicManager::HandleMessage(param_1,param_2,local_8);
      pfVar1 = FUN_0041db10(local_3c,(float *)(param_1 + 0x12),local_24);
      *in_stack_00000024 = *pfVar1;
      in_stack_00000024[1] = pfVar1[1];
      in_stack_00000024[2] = pfVar1[2];
    }
  }
  return local_25;
}

// [PDB] SP::cCinematicManager::PreUpdateTick - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCinematicManager *; unsigned int, unsigned int)
// [PDB] SP::cCinematicManager::PreUpdateTick - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCinematicManager *; unsigned int, unsigned int)
undefined1 __cdecl __thiscall SP::cCinematicManager::PreUpdateTick(void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  undefined1 local_5;
  
  local_5 = 0;
  local_c = 0;
  iVar1 = SP::CommWindowDebugDraw((int)param_1);
  for (; (int)local_c < iVar1; local_c = local_c + 1) {
    iVar2 = SP::CommWindowDebugDraw(param_1,local_c);
    if (iVar2 != 0) {
      if ((*(uint *)(iVar2 + 0xdcc) & 0x2000) != 0) {
        local_5 = 1;
      }
    }
  }
  return local_5;
}

// [PDB] SP::cCinematicManager::InitGonzagoSubsystem - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCinematicManager *; void)
// [PDB] SP::cCinematicManager::InitGonzagoSubsystem - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCinematicManager *; void)
void __thiscall __thiscall SP::cCinematicManager::InitGonzagoSubsystem(void *this,float *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  *(float *)((int)this + 0x144) = *param_1;
  *(float *)((int)this + 0x148) = param_1[1];
  *(float *)((int)this + 0x14c) = param_1[2];
  if (*(int *)((int)this + 0x3e0) != 0) {
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    iVar3 = *(int *)((int)this + 0x3e0);
    *(float *)(iVar3 + 0x144) = *param_1 * -1.0;
    *(float *)(iVar3 + 0x148) = fVar1;
    *(float *)(iVar3 + 0x14c) = fVar2;
  }
  return;
}

// [PDB] SP::cCinematicManager::InitGonzagoSubsystem - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCinematicManager *; void)
// [PDB] SP::cCinematicManager::InitGonzagoSubsystem - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCinematicManager *; void)
void * __cdecl __thiscall SP::cCinematicManager::InitGonzagoSubsystem(void *param_1,void *param_2,void *param_3)

{
  float *pfVar1;
  float local_a8 [3];
  undefined1 local_9c [28];
  int local_80;
  int local_7c;
  undefined4 local_78 [6];
  undefined1 local_60 [12];
  undefined4 local_54 [3];
  float local_48 [6];
  float local_30;
  float local_2c [3];
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined1 local_10 [8];
  int local_8;
  
  FUN_0044c0e0(param_3,local_48 + 6,&local_20,&local_8);
  FUN_0044ae00(param_2,local_78,1,'\0','\0');
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  FUN_00429360(local_10);
  FUN_0048c790((int)param_2,&local_1c,'\0');
  local_80 = local_18 - local_1c >> 2;
  for (local_7c = 0; local_7c < local_80; local_7c = local_7c + 1) {
    pfVar1 = FUN_0044ae00(*(void **)(local_1c + local_7c * 4),local_9c,1,'\0','\0');
    FUN_0043f050(local_78,pfVar1);
  }
  FUN_004098a0(local_2c,local_78);
  FUN_0044ae00(param_3,local_60,1,'\0','\0');
  FUN_004098a0(local_48 + 3,local_54);
  local_48[0] = 0.0;
  local_48[1] = 0.0;
  local_48[2] = 0.0;
  local_48[local_20] = (local_2c[local_20] - local_48[local_20 + 3]) * 1.3;
  pfVar1 = _Unchecked_idl0<>(local_a8,local_48,(float *)((int)param_3 + 0x60));
  local_48[0] = *pfVar1;
  local_48[1] = pfVar1[1];
  local_48[2] = pfVar1[2];
  FUN_004098a0(param_1,local_48);
  SP::DrawBehaviorInfo(&local_1c);
  return param_1;
}

// [PDB] SP::cCinematicManager::InitGonzagoSubsystem - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCinematicManager *; void)
// [PDB] SP::cCinematicManager::InitGonzagoSubsystem - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall void (this: SP::cCinematicManager *; void)
undefined1 __cdecl __thiscall SP::cCinematicManager::InitGonzagoSubsystem(int *param_1,int *param_2,int *param_3,int *param_4)

{
  undefined4 *puVar1;
  void *pvVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_1c [15];
  char local_d;
  void *local_c;
  undefined1 local_5;
  
  local_5 = 0;
  if (param_2 == (int *)0x0) {
    local_d = SP::cCinematicManager::InitGonzagoSubsystem((void *)param_1[10]);
    if (local_d != '\0') {
      uVar7 = 0;
      iVar5 = 0;
      uVar6 = 0x3f1bf59;
      pvVar2 = (void *)FUN_00401050();
      eastl::intrusive_list_base::size(pvVar2,uVar6,iVar5,(int)param_1,uVar7);
    }
    piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar4 + 0x14))(0x48e5912,0,0);
  }
  else {
    *param_3 = param_2[0x12];
    param_3[1] = param_2[0x13];
    param_3[2] = param_2[0x14];
    piVar4 = param_2 + 0x2a;
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    local_c = (void *)param_2[0xcf];
    if ((void *)param_1[0xcf] != local_c) {
      if (param_1[0xcf] != 0) {
        FUN_00438a40((void *)param_1[0xcf],param_1);
      }
      if (local_c != (void *)0x0) {
        FUN_00438700(local_c,param_1);
        puVar1 = (undefined4 *)eastl::basic_string_char_eastl::allocator_::RangeInitialize((int)param_2);
        eastl::deque_eastl::basic_string_char_eastl::allocator_eastl::allocator_16_::DoPushBack(param_1,puVar1);
      }
    }
    FUN_00435a10(param_1,0xf,(param_2[0x372] & 0x8000U) != 0);
    if ((param_2[0x373] & 0x400U) == 0) {
      uVar7 = 0;
      iVar5 = 0;
      uVar6 = 0x3f1bf58;
      piVar4 = param_1;
      pvVar2 = (void *)FUN_00401050();
      eastl::intrusive_list_base::size(pvVar2,uVar6,iVar5,(int)piVar4,uVar7);
      pfVar3 = SP::cCinematicManager::InitGonzagoSubsystem(local_1c,param_1,param_2);
      SP::cCinematicManager::InitGonzagoSubsystem(param_2,pfVar3);
      FUN_004a1a70(param_1,param_2);
    }
    local_5 = 1;
  }
  return local_5;
}

// [PDB] SP::cCinematicManager::HandleMessage - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCinematicManager *; unsigned int, void *)
// [PDB] SP::cCinematicManager::HandleMessage - see headers/SP/cCinematicManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCinematicManager *; unsigned int, void *)
void * __cdecl __thiscall SP::cCinematicManager::HandleMessage(void *param_1)

{
  uint uVar1;
  float *pfVar2;
  float10 fVar3;
  float local_38 [3];
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  void *local_1c;
  int local_18;
  uint local_14;
  float local_10;
  void *local_c;
  void *local_8;
  
  if (*(int *)((int)param_1 + 0x33c) == 0) {
    local_c = (void *)0x0;
  }
  else {
    local_8 = *(void **)((int)param_1 + 0x28);
    local_10 = 3.4028235e+38;
    local_c = (void *)0x0;
    local_14 = 0;
    local_18 = SP::CommWindowDebugDraw((int)local_8);
    for (; (int)local_14 < local_18; local_14 = local_14 + 1) {
      local_1c = (void *)SP::CommWindowDebugDraw(local_8,local_14);
      if (((local_1c != param_1) && (local_1c != *(void **)((int)param_1 + 0x3e0))) &&
         (uVar1 = FUN_0044a9a0(local_1c,(int)param_1), (uVar1 & 0xff) == 0)) {
        pfVar2 = FUN_0041db10(local_38,(float *)((int)local_1c + 0x48),(float *)&stack0x00000008);
        local_2c = *pfVar2;
        local_28 = pfVar2[1];
        local_24 = pfVar2[2];
        fVar3 = FUN_0040ae50();
        local_20 = (float)fVar3;
        uVar1 = FUN_004a18b0(param_1,local_1c,local_20);
        if (((uVar1 & 0xff) != 0) && (local_20 < local_10)) {
          local_10 = local_20;
          local_c = local_1c;
        }
      }
    }
  }
  return local_c;
}

