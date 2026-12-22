// UNVERIFIED: имя '_scalar_deleting_destructor' не найдено среди распарсенных объявлений SP::cPlanetEffectsMapBase (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void * __cdecl __thiscall SP::cPlanetEffectsMapBase::_scalar_deleting_destructor(SP::cPlanetEffectsMapBase *param_1, unsigned int param_2)

{
  float *pfVar1;
  float fVar2;
  ushort uVar3;
  undefined4 in_EAX;
  undefined2 uVar6;
  ushort *puVar4;
  uint uVar5;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  fVar2 = *(float *)(param_1 + 0x100);
  pfVar1 = (float *)(param_2 + 0x200);
  uVar9 = (uint)CONCAT21((short)((uint)in_EAX >> 0x10),
                         (fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U |
                         fVar2 < *pfVar1) << 8;
  if ((fVar2 == *pfVar1) &&
     (uVar9 = *(uint *)(param_1 + 0x102), uVar9 == *(uint *)(param_2 + 0x204))) {
    fVar2 = *(float *)(param_1 + 0x104);
    pfVar1 = (float *)(param_2 + 0x208);
    uVar9 = (uint)CONCAT21((short)(uVar9 >> 0x10),
                           (fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U |
                           fVar2 < *pfVar1) << 8;
    if (((fVar2 == *pfVar1) &&
        (((uVar9 = *(uint *)(param_1 + 0x106), uVar9 == *(uint *)(param_2 + 0x20c) &&
          (uVar9 = *(uint *)(param_1 + 0x108), uVar9 == *(uint *)(param_2 + 0x210))) &&
         (uVar9 = *(uint *)(param_1 + 0x10a), uVar9 == *(uint *)(param_2 + 0x214))))) &&
       (uVar9 = *(uint *)(param_1 + 0x10c), uVar9 == *(uint *)(param_2 + 0x218))) {
      fVar2 = *(float *)(param_1 + 0x10e);
      pfVar1 = (float *)(param_2 + 0x21c);
      uVar6 = (undefined2)(uVar9 >> 0x10);
      uVar9 = (uint)CONCAT21(uVar6,(fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U
                                   | fVar2 < *pfVar1) << 8;
      if (fVar2 == *pfVar1) {
        fVar2 = *(float *)(param_1 + 0x110);
        pfVar1 = (float *)(param_2 + 0x220);
        uVar9 = (uint)CONCAT21(uVar6,(fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 |
                                     2U | fVar2 < *pfVar1) << 8;
        if (fVar2 == *pfVar1) {
          uVar9 = 0;
          iVar8 = param_2 - (int)param_1;
          do {
            puVar7 = (ushort *)(iVar8 + (int)param_1);
            puVar4 = param_1;
            do {
              uVar3 = *puVar4;
              bVar10 = uVar3 < *puVar7;
              if (uVar3 != *puVar7) {
LAB_008941ab:
                uVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                goto LAB_008941b0;
              }
              if (uVar3 == 0) break;
              uVar3 = puVar4[1];
              bVar10 = uVar3 < puVar7[1];
              if (uVar3 != puVar7[1]) goto LAB_008941ab;
              puVar4 = puVar4 + 2;
              puVar7 = puVar7 + 2;
            } while (uVar3 != 0);
            uVar5 = 0;
LAB_008941b0:
            if (uVar5 != 0) {
              return uVar5 & 0xffffff00;
            }
            uVar9 = uVar9 + 1;
            param_1 = param_1 + 0x20;
            if (7 < uVar9) {
              return 1;
            }
          } while( true );
        }
      }
    }
  }
  return uVar9 & 0xffffff00;
}

// [PDB] SP::cPlanetEffectsMap8Thresholded::Height - see headers/SP/cPlanetEffectsMap8Thresholded.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetEffectsMap8Thresholded *; const rw::math::fpu::Vector3Template<float,0> *)
// [PDB] SP::cPlanetEffectsMap8Thresholded::Height - see headers/SP/cPlanetEffectsMap8Thresholded.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetEffectsMap8Thresholded *; const rw::math::fpu::Vector3Template<float,0> *)
void __thiscall SP::cPlanetEffectsMap8Thresholded::Height(short *param_1)

{
  float fVar1;
  short sVar2;
  byte *pbVar3;
  short *psVar4;
  byte local_100 [256];
  
  pbVar3 = local_100;
  sVar2 = *param_1;
  psVar4 = param_1;
  while (sVar2 != 0) {
    *pbVar3 = (char)*psVar4;
    psVar4 = psVar4 + 1;
    pbVar3 = pbVar3 + 1;
    sVar2 = *psVar4;
  }
  *pbVar3 = (char)(int)*(float *)(param_1 + 0x100);
  pbVar3[1] = (char)param_1[0x102];
  pbVar3[2] = (char)(int)*(float *)(param_1 + 0x104);
  pbVar3[3] = (char)param_1[0x106];
  pbVar3[4] = (char)param_1[0x108];
  pbVar3[5] = (char)param_1[0x10a];
  *(undefined4 *)(pbVar3 + 6) = *(undefined4 *)(param_1 + 0x112);
  *(undefined4 *)(pbVar3 + 10) = *(undefined4 *)(param_1 + 0x114);
  pbVar3[0xe] = (char)param_1[0x11c];
  pbVar3[0xf] = (char)param_1[0x11e];
  pbVar3[0x10] = (char)param_1[0x120];
  pbVar3[0x11] = (char)param_1[0x122];
  pbVar3[0x12] = (char)param_1[0x124];
  pbVar3[0x13] = (char)param_1[0x126];
  pbVar3[0x14] = (char)param_1[0x128];
  pbVar3[0x15] = (char)param_1[0x12a];
  pbVar3[0x16] = (char)param_1[300];
  pbVar3[0x17] = (char)param_1[0x12e];
  pbVar3[0x18] = (char)param_1[0x130];
  pbVar3[0x19] = (char)param_1[0x132];
  pbVar3[0x1a] = (char)(int)*(float *)(param_1 + 0x134);
  pbVar3[0x1b] = (char)(int)*(float *)(param_1 + 0x136);
  fVar1 = *(float *)(param_1 + 0x13a);
  pbVar3[0x1c] = (char)(int)*(float *)(param_1 + 0x138);
  pbVar3[0x1d] = (char)(int)fVar1;
  SP::cSPUISpace::UpdateCargoSlots(local_100,(int)(pbVar3 + 0x1d + (1 - (int)local_100)),0x811c9dc5);
  return;
}

// [PDB] SP::cPlanetEffectsMap8::Height - see headers/SP/cPlanetEffectsMap8.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetEffectsMap8 *; const rw::math::fpu::Vector3Template<float,0> *)
// [PDB] SP::cPlanetEffectsMap8::Height - see headers/SP/cPlanetEffectsMap8.h
// [PDB] authentic signature: thiscall float (this: const SP::cPlanetEffectsMap8 *; const rw::math::fpu::Vector3Template<float,0> *)
void __fastcall __thiscall SP::cPlanetEffectsMap8::Height(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint **ppuVar4;
  uint *local_18;
  int local_14;
  uint *local_10;
  int local_c;
  
  do {
    uVar1 = *(uint *)(param_1 + 0x14);
    uVar2 = *(uint *)(param_1 + 0xfc);
    iVar3 = *(int *)(param_1 + 0x10);
    for (local_18 = *(uint **)(iVar3 + (uVar2 % uVar1) * 4); local_18 != (uint *)0x0;
        local_18 = (uint *)local_18[2]) {
      if (uVar2 == *local_18) {
        local_14 = iVar3 + (uVar2 % uVar1) * 4;
        ppuVar4 = &local_18;
        goto LAB_00894861;
      }
    }
    local_c = iVar3 + uVar1 * 4;
    local_10 = *(uint **)(iVar3 + uVar1 * 4);
    ppuVar4 = &local_10;
LAB_00894861:
    if (*ppuVar4 == *(uint **)(*(int *)(param_1 + 0x10) + uVar1 * 4)) {
      *(uint *)(param_1 + 0xfc) = uVar2 + 1;
      return;
    }
    *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
  } while( true );
}

