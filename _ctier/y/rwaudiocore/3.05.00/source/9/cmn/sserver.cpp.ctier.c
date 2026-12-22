/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_011332c0 @ 0x011332c0 (SporeApp(V2).c:2103116)
#undef DAT_016e7c1d
#undef DAT_016e7c20
#undef DAT_016e7c24
#undef DAT_016e7c78
#define DAT_016e7c1d (*(undefined1 *)GIMG(0x16e7c1d))
#define DAT_016e7c20 (*(ushort *)GIMG(0x16e7c20))
#define DAT_016e7c24 (*(undefined4 *)GIMG(0x16e7c24))
#define DAT_016e7c78 (*(undefined8 * *)GIMG(0x16e7c78))
void FUN_011332c0(void)
{
  float fVar1;
  float fVar2;
  char cVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  uint *puVar7;
  bool bVar8;
  float fVar9;
  int local_4;
  
  DAT_016e7c24 = DAT_016e7c24 + 1;
  iVar6 = 0;
  if ('\0' < DAT_016e7c1d) {
    do {
      (*(code *)(&DAT_016e7c28)[iVar6])();
      iVar6 = iVar6 + 1;
    } while (iVar6 < DAT_016e7c1d);
  }
  iVar6 = 0;
  if (0 < DAT_016e7c20) {
    local_4 = 0;
    do {
      puVar7 = (uint *)(local_4 + DAT_016e7c78);
      if (*(char *)((int)puVar7 + 0x69) == '\x01') {
        if ((-1 < (int)*puVar7) && (puVar7[0x1e] != 0)) {
          *(char *)(puVar7 + 0x1a) = (char)puVar7[0x1a] + '\x01';
          if (*(byte *)((int)puVar7 + 0x4f) <= (byte)puVar7[0x1a]) {
            *(undefined1 *)(puVar7 + 0x1a) = 0;
          }
          *(undefined2 *)((int)puVar7 + 0x7e) = 0;
          FUN_011433b0(iVar6);
          FUN_01140890(iVar6);
        }
        bVar5 = false;
        if (puVar7[0x1d] != 0) {
          *(char *)(puVar7 + 0x14) = (char)puVar7[0x14] + '\x01';
          bVar5 = true;
          if (*(byte *)((int)puVar7 + 0x4e) <= (byte)puVar7[0x14]) {
            *(undefined1 *)(puVar7 + 0x14) = 0;
          }
        }
        fVar1 = (float)puVar7[0xc];
        if (fVar1 != 0.0) {
          fVar9 = (float)puVar7[0xe] + fVar1;
          fVar2 = (float)puVar7[0xd];
          bVar5 = true;
          puVar7[0xe] = (uint)fVar9;
          if (0.0 <= fVar1) {
            bVar8 = fVar9 < fVar2;
          }
          else {
            bVar8 = fVar2 < fVar9;
          }
          if (!bVar8) {
            puVar7[0xc] = 0;
            puVar7[0xe] = (uint)fVar2;
          }
          if ((float)puVar7[0xe] <= 0.0 && (float)puVar7[0xe] != 0.0) {
            FUN_011432a0(*puVar7);
            goto LAB_01133428;
          }
        }
        puVar7[0x11] = puVar7[0x11] - 1;
        if (puVar7[0xf] != 0) {
          puVar7[0x10] = puVar7[0x10] + puVar7[0xf];
          bVar5 = true;
        }
        if (puVar7[0x11] == 0) {
          *(char *)((int)puVar7 + 0x61) = *(char *)((int)puVar7 + 0x61) + '\x01';
          cVar3 = *(char *)((int)puVar7 + 0x61);
          if ((char)puVar7[0x18] <= cVar3) {
            FUN_011432a0(*puVar7);
            goto LAB_01133428;
          }
          uVar4 = *(uint *)(puVar7[0x1b] + cVar3 * 8);
          puVar7[0x11] = uVar4;
          if ((int)uVar4 < 0) {
            puVar7[0x11] = 0x7fffffff;
          }
          puVar7[0xf] = (int)(*(int *)(puVar7[0x1b] + cVar3 * 8 + 4) * 0x10000 - puVar7[0x10]) /
                        (int)puVar7[0x11];
        }
        if (bVar5) {
          FUN_01143210(iVar6);
          FUN_0113fec0(iVar6);
        }
      }
LAB_01133428: ;
      iVar6 = iVar6 + 1;
      local_4 = local_4 + 0x84;
    } while (iVar6 < DAT_016e7c20);
  }
  return;
}
#undef DAT_016e7c1d
#undef DAT_016e7c20
#undef DAT_016e7c24
#undef DAT_016e7c78
#define DAT_016e7c1d (*(char *)GIMG(0x16e7c1d))
#define DAT_016e7c20 (*(short *)GIMG(0x16e7c20))
#define DAT_016e7c24 (*(int *)GIMG(0x16e7c24))
#define DAT_016e7c78 (*(int *)GIMG(0x16e7c78))
