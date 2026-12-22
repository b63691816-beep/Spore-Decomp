/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004c6df0 @ 0x004c6df0 (SporeApp(V2).c:94712) [frame, vcall_this]
undefined4 * FUN_004c6df0(void *this, int param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  *(undefined ***)this = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_013f05a8;
  piVar4 = (int *)((int)this + 8);
  *piVar4 = param_1;
  if (*piVar4 != 0) {
    (*(code *)**(undefined4 **)*piVar4)((void *)(*piVar4));
  }
  FUN_00540470((undefined4 *)((int)this + 0xc));
  FUN_00540470((undefined4 *)((int)this + 0x20));
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  ByteFixedBuf_Identity((int)this + 0x4c);
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  ByteFixedBuf_Identity((int)this + 0x60);
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  ByteFixedBuf_Identity((int)this + 0x74);
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  ByteFixedBuf_Identity((int)this + 0x88);
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  ByteFixedBuf_Identity((int)this + 0x9c);
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  ByteFixedBuf_Identity((int)this + 0xb0);
  *(undefined4 *)((int)this + 0xb8) = 0;
  local_c = *(int *)(param_1 + 0x98);
  local_8 = (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x8c;
  FUN_00421bf0((void *)((int)this + 0xc),local_8);
  for (local_14 = 0; local_14 < (int)local_8; local_14 = local_14 + 1) {
    piVar4 = (int *)PropertyManager();
    piVar3 = FUN_0041d870((int *)(*(int *)((int)this + 0xc) + local_14 * 4));
    cVar2 = (**(code **)(*piVar4 + 0x2c))
                      ((void *)(piVar4), *(undefined4 *)(local_c + 0x88 + local_14 * 0x8c),
                       *(undefined4 *)(local_c + 0x84 + local_14 * 0x8c),piVar3);
    if (cVar2 == '\0') {
      piVar3 = (int *)PropertyManager();
      piVar4 = (int *)(*(int *)((int)this + 0xc) + local_14 * 4);
      if (*piVar4 != 0) {
        piVar1 = (int *)*piVar4;
        *piVar4 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x4f5f8ce,DAT_015d91bc,piVar4);
    }
  }
  local_10 = 0;
  for (local_18 = 0; local_18 < (int)local_8; local_18 = local_18 + 1) {
    local_10 = ((*(ushort *)(local_c + 8 + local_18 * 0x8c) & 2) != 0) + 1 + local_10;
  }
  FUN_004c0410((void *)((int)this + 0x20),local_10);
  local_20 = 0;
  for (local_1c = 0; local_1c < (int)local_8; local_1c = local_1c + 1) {
    if ((*(ushort *)(local_c + 8 + local_1c * 0x8c) & 2) != 0) {
      *(undefined1 *)(*(int *)((int)this + 0x20) + local_20) = (undefined1)local_1c;
      local_20 = local_20 + 1;
    }
    *(undefined1 *)(*(int *)((int)this + 0x20) + local_20) = (undefined1)local_1c;
    local_20 = local_20 + 1;
  }
  local_38 = 0;
  local_34 = 0;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  FUN_004cd710((void *)((int)this + 0x90),local_8,&local_38);
  return this;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004c73f0 @ 0x004c73f0 (SporeApp(V2).c:94863) [ci_lift, code_label, dup_call_resolved, frame, regvars, vcall_this]
bool FUN_004c73f0_ghidra(int param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x1a68);
  extern uint LAB_004c798f();
  char cVar1;
  bool bVar2;
  uint uVar3;
  float *pfVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_ESI;
  undefined4 *puVar8;
  undefined4 unaff_EDI;
  short *psVar9;
  undefined4 *puVar10;
  float10 fVar11;
  float fVar12;
#define uStack_1a68 GHIDRA_FVAR(uint, 0x1a68)
#define iStack_1a60 GHIDRA_FVAR(int, 0x1a60)
#define uStack_1a48 GHIDRA_FVAR(undefined4, 0x1a48)
#define uStack_1a44 GHIDRA_FVAR(undefined4, 0x1a44)
#define uStack_1a40 GHIDRA_FVAR(undefined4, 0x1a40)
#define uStack_1a3c GHIDRA_FVAR(undefined4, 0x1a3c)
#define uStack_1a38 GHIDRA_FVAR(undefined4, 0x1a38)
#define uStack_1a34 GHIDRA_FVAR(undefined4, 0x1a34)
#define uStack_1a30 GHIDRA_FVAR(undefined4, 0x1a30)
#define uStack_1a2c GHIDRA_FVAR(undefined4, 0x1a2c)
#define puStack_1a28 GHIDRA_FVAR(undefined4 *, 0x1a28)
#define iStack_1a24 GHIDRA_FVAR(int, 0x1a24)
#define iStack_1a20 GHIDRA_FVAR(int, 0x1a20)
#define iStack_1a1c GHIDRA_FVAR(int, 0x1a1c)
#define iStack_1a18 GHIDRA_FVAR(int, 0x1a18)
#define iStack_1a14 GHIDRA_FVAR(int, 0x1a14)
#define iStack_1a10 GHIDRA_FVAR(int, 0x1a10)
#define iStack_1a0c GHIDRA_FVAR(int, 0x1a0c)
#define uStack_1a08 GHIDRA_FVAR(uint, 0x1a08)
#define pvStack_1a04 GHIDRA_FVAR(void *, 0x1a04)
#define pvStack_1a00 GHIDRA_FVAR(void *, 0x1a00)
#define pvStack_19fc GHIDRA_FVAR(void *, 0x19fc)
#define pvStack_19f8 GHIDRA_FVAR(void *, 0x19f8)
#define pvStack_19f4 GHIDRA_FVAR(void *, 0x19f4)
#define pvStack_19ec GHIDRA_FVAR(void *, 0x19ec)
#define pvStack_19e8 GHIDRA_FVAR(void *, 0x19e8)
#define pvStack_19e0 GHIDRA_FVAR(void *, 0x19e0)
#define pvStack_19dc GHIDRA_FVAR(void *, 0x19dc)
#define pvStack_19d4 GHIDRA_FVAR(void *, 0x19d4)
#define pvStack_19d0 GHIDRA_FVAR(void *, 0x19d0)
#define pvStack_19c8 GHIDRA_FVAR(void *, 0x19c8)
#define pvStack_19c4 GHIDRA_FVAR(void *, 0x19c4)
#define pvStack_19bc GHIDRA_FVAR(void *, 0x19bc)
#define pvStack_19b8 GHIDRA_FVAR(void *, 0x19b8)
#define iStack_19b4 GHIDRA_FVAR(int, 0x19b4)
#define piStack_19b0 GHIDRA_FVAR(int *, 0x19b0)
#define puStack_19ac GHIDRA_FVAR(undefined4 *, 0x19ac)
#define puStack_19a8 GHIDRA_FVAR(undefined4 *, 0x19a8)
#define piStack_19a4 GHIDRA_FVAR(int *, 0x19a4)
#define puStack_19a0 GHIDRA_FVAR(undefined4 *, 0x19a0)
#define piStack_199c GHIDRA_FVAR(int *, 0x199c)
#define puStack_1998 GHIDRA_FVAR(undefined4 *, 0x1998)
#define piStack_1994 GHIDRA_FVAR(int *, 0x1994)
#define puStack_1990 GHIDRA_FVAR(undefined4 *, 0x1990)
#define piStack_198c GHIDRA_FVAR(int *, 0x198c)
#define puStack_1988 GHIDRA_FVAR(undefined4 *, 0x1988)
#define puStack_1984 GHIDRA_FVAR(undefined4 *, 0x1984)
#define puStack_1980 GHIDRA_FVAR(undefined4 *, 0x1980)
#define puStack_197c GHIDRA_FVAR(undefined4 *, 0x197c)
#define piStack_1978 GHIDRA_FVAR(int *, 0x1978)
#define aiStack_1974 GHIDRA_FARR(int, [2], 0x1974)
#define piStack_196c GHIDRA_FVAR(int *, 0x196c)
#define iStack_1968 GHIDRA_FVAR(int, 0x1968)
#define iStack_1964 GHIDRA_FVAR(int, 0x1964)
#define piStack_1960 GHIDRA_FVAR(int *, 0x1960)
#define fStack_195c GHIDRA_FVAR(float, 0x195c)
#define fStack_1958 GHIDRA_FVAR(float, 0x1958)
#define uStack_1954 GHIDRA_FVAR(uint, 0x1954)
#define fStack_1950 GHIDRA_FVAR(float, 0x1950)
#define uStack_194c GHIDRA_FVAR(undefined4, 0x194c)
#define fStack_1948 GHIDRA_FVAR(float, 0x1948)
#define fStack_1938 GHIDRA_FVAR(float, 0x1938)
#define fStack_1934 GHIDRA_FVAR(float, 0x1934)
#define fStack_1930 GHIDRA_FVAR(float, 0x1930)
#define fStack_192c GHIDRA_FVAR(float, 0x192c)
#define puStack_1928 GHIDRA_FVAR(undefined4 *, 0x1928)
#define piStack_1924 GHIDRA_FVAR(int *, 0x1924)
#define puStack_1920 GHIDRA_FVAR(undefined2 *, 0x1920)
#define puStack_191c GHIDRA_FVAR(undefined2 *, 0x191c)
#define puStack_1918 GHIDRA_FVAR(undefined2 *, 0x1918)
#define iStack_1914 GHIDRA_FVAR(int, 0x1914)
#define auStack_1910 GHIDRA_FARR(undefined2, [28], 0x1910)
#define iStack_18d8 GHIDRA_FVAR(int, 0x18d8)
#define iStack_18d4 GHIDRA_FVAR(int, 0x18d4)
#define iStack_18d0 GHIDRA_FVAR(int, 0x18d0)
#define aiStack_18cc GHIDRA_FARR(int, [3], 0x18cc)
#define fStack_18c0 GHIDRA_FVAR(float, 0x18c0)
#define fStack_18bc GHIDRA_FVAR(float, 0x18bc)
#define fStack_18b8 GHIDRA_FVAR(float, 0x18b8)
#define fStack_18b4 GHIDRA_FVAR(float, 0x18b4)
#define fStack_18b0 GHIDRA_FVAR(float, 0x18b0)
#define fStack_18ac GHIDRA_FVAR(float, 0x18ac)
#define afStack_18a8 GHIDRA_FARR(float, [3], 0x18a8)
#define afStack_189c GHIDRA_FARR(float, [3], 0x189c)
#define pfStack_1890 GHIDRA_FVAR(float *, 0x1890)
#define afStack_188c GHIDRA_FARR(float, [9], 0x188c)
#define pfStack_1868 GHIDRA_FVAR(float *, 0x1868)
#define afStack_1864 GHIDRA_FARR(float, [9], 0x1864)
#define fStack_1840 GHIDRA_FVAR(float, 0x1840)
#define fStack_183c GHIDRA_FVAR(float, 0x183c)
#define fStack_1838 GHIDRA_FVAR(float, 0x1838)
#define pfStack_1834 GHIDRA_FVAR(float *, 0x1834)
#define afStack_1830 GHIDRA_FARR(float, [3], 0x1830)
#define fStack_1824 GHIDRA_FVAR(float, 0x1824)
#define afStack_1820 GHIDRA_FARR(float, [3], 0x1820)
#define afStack_1814 GHIDRA_FARR(float, [4], 0x1814)
#define psStack_1804 GHIDRA_FVAR(short *, 0x1804)
#define psStack_1800 GHIDRA_FVAR(short *, 0x1800)
#define pvStack_17fc GHIDRA_FVAR(void *, 0x17fc)
#define piStack_17f8 GHIDRA_FVAR(int *, 0x17f8)
#define pfStack_17f4 GHIDRA_FVAR(float *, 0x17f4)
#define uStack_17f0 GHIDRA_FVAR(uint, 0x17f0)
#define pfStack_17ec GHIDRA_FVAR(float *, 0x17ec)
#define fStack_17e8 GHIDRA_FVAR(float, 0x17e8)
#define psStack_17e4 GHIDRA_FVAR(short *, 0x17e4)
#define psStack_17e0 GHIDRA_FVAR(short *, 0x17e0)
#define uStack_17dc GHIDRA_FVAR(undefined4, 0x17dc)
#define afStack_17d8 GHIDRA_FARR(float, [3], 0x17d8)
#define fStack_17cc GHIDRA_FVAR(float, 0x17cc)
#define uStack_17c8 GHIDRA_FVAR(undefined4, 0x17c8)
#define iStack_17c4 GHIDRA_FVAR(int, 0x17c4)
#define puStack_17c0 GHIDRA_FVAR(undefined4 *, 0x17c0)
#define uStack_17bc GHIDRA_FVAR(undefined4, 0x17bc)
#define piStack_17b8 GHIDRA_FVAR(int *, 0x17b8)
#define puStack_17b4 GHIDRA_FVAR(undefined4 *, 0x17b4)
#define iStack_17b0 GHIDRA_FVAR(int, 0x17b0)
#define iStack_17ac GHIDRA_FVAR(int, 0x17ac)
#define puStack_17a8 GHIDRA_FVAR(undefined4 *, 0x17a8)
#define piStack_17a0 GHIDRA_FVAR(int *, 0x17a0)
#define puStack_179c GHIDRA_FVAR(undefined4 *, 0x179c)
#define iStack_1798 GHIDRA_FVAR(int, 0x1798)
#define iStack_1794 GHIDRA_FVAR(int, 0x1794)
#define puStack_1790 GHIDRA_FVAR(undefined4 *, 0x1790)
#define piStack_1788 GHIDRA_FVAR(int *, 0x1788)
#define piStack_1784 GHIDRA_FVAR(int *, 0x1784)
#define piStack_1780 GHIDRA_FVAR(int *, 0x1780)
#define piStack_177c GHIDRA_FVAR(int *, 0x177c)
#define piStack_1778 GHIDRA_FVAR(int *, 0x1778)
#define iStack_1774 GHIDRA_FVAR(int, 0x1774)
#define iStack_1770 GHIDRA_FVAR(int, 0x1770)
#define piStack_176c GHIDRA_FVAR(int *, 0x176c)
#define piStack_1768 GHIDRA_FVAR(int *, 0x1768)
#define piStack_1764 GHIDRA_FVAR(int *, 0x1764)
#define uStack_1760 GHIDRA_FVAR(undefined4, 0x1760)
#define fStack_175c GHIDRA_FVAR(float, 0x175c)
#define uStack_1758 GHIDRA_FVAR(undefined4, 0x1758)
#define uStack_1754 GHIDRA_FVAR(uint, 0x1754)
#define uStack_1750 GHIDRA_FVAR(undefined4, 0x1750)
#define uStack_174c GHIDRA_FVAR(undefined4, 0x174c)
#define uStack_1748 GHIDRA_FVAR(undefined4, 0x1748)
#define uStack_1744 GHIDRA_FVAR(undefined4, 0x1744)
#define uStack_1740 GHIDRA_FVAR(undefined4, 0x1740)
#define iStack_173c GHIDRA_FVAR(int, 0x173c)
#define iStack_1738 GHIDRA_FVAR(int, 0x1738)
#define uStack_1731 GHIDRA_FVAR(undefined1, 0x1731)
#define uStack_1730 GHIDRA_FVAR(uint, 0x1730)
#define uStack_1729 GHIDRA_FVAR(undefined1, 0x1729)
#define fStack_1728 GHIDRA_FVAR(float, 0x1728)
#define fStack_1724 GHIDRA_FVAR(float, 0x1724)
#define cStack_171d GHIDRA_FVAR(char, 0x171d)
#define pcStack_171c GHIDRA_FVAR(char *, 0x171c)
#define uStack_1718 GHIDRA_FVAR(undefined4, 0x1718)
#define puStack_1714 GHIDRA_FVAR(undefined *, 0x1714)
#define uStack_170d GHIDRA_FVAR(undefined1, 0x170d)
#define iStack_170c GHIDRA_FVAR(int, 0x170c)
#define piStack_1708 GHIDRA_FVAR(int *, 0x1708)
#define iStack_1704 GHIDRA_FVAR(int, 0x1704)
#define uStack_16fd GHIDRA_FVAR(undefined1, 0x16fd)
#define uStack_16fc GHIDRA_FVAR(uint, 0x16fc)
#define cStack_16f6 GHIDRA_FVAR(char, 0x16f6)
#define cStack_16f5 GHIDRA_FVAR(char, 0x16f5)
#define iStack_16f4 GHIDRA_FVAR(int, 0x16f4)
#define uStack_16ed GHIDRA_FVAR(undefined1, 0x16ed)
#define uStack_16ec GHIDRA_FVAR(uint, 0x16ec)
#define uStack_16e5 GHIDRA_FVAR(undefined1, 0x16e5)
#define uStack_16e4 GHIDRA_FVAR(uint, 0x16e4)
#define uStack_16e0 GHIDRA_FVAR(undefined4, 0x16e0)
#define uStack_16dc GHIDRA_FVAR(undefined4, 0x16dc)
#define uStack_16d8 GHIDRA_FVAR(undefined4, 0x16d8)
#define uStack_16d4 GHIDRA_FVAR(undefined4, 0x16d4)
#define uStack_16d0 GHIDRA_FVAR(undefined4, 0x16d0)
#define iStack_16cc GHIDRA_FVAR(int, 0x16cc)
#define uStack_16c5 GHIDRA_FVAR(undefined1, 0x16c5)
#define uStack_16c4 GHIDRA_FVAR(uint, 0x16c4)
#define uStack_16bd GHIDRA_FVAR(undefined1, 0x16bd)
#define uStack_16bc GHIDRA_FVAR(uint, 0x16bc)
#define uStack_16b5 GHIDRA_FVAR(undefined1, 0x16b5)
#define uStack_16b4 GHIDRA_FVAR(uint, 0x16b4)
#define uStack_16ad GHIDRA_FVAR(undefined1, 0x16ad)
#define uStack_16ac GHIDRA_FVAR(uint, 0x16ac)
#define uStack_16a8 GHIDRA_FVAR(undefined4, 0x16a8)
#define pvStack_16a4 GHIDRA_FVAR(void *, 0x16a4)
#define iStack_16a0 GHIDRA_FVAR(int, 0x16a0)
#define uStack_169c GHIDRA_FVAR(undefined4, 0x169c)
#define pvStack_1698 GHIDRA_FVAR(void *, 0x1698)
#define iStack_1694 GHIDRA_FVAR(int, 0x1694)
#define uStack_168d GHIDRA_FVAR(undefined1, 0x168d)
#define uStack_168c GHIDRA_FVAR(uint, 0x168c)
#define cStack_1685 GHIDRA_FVAR(char, 0x1685)
#define iStack_1684 GHIDRA_FVAR(int, 0x1684)
#define iStack_1680 GHIDRA_FVAR(int, 0x1680)
#define iStack_167c GHIDRA_FVAR(int, 0x167c)
#define uStack_1678 GHIDRA_FVAR(undefined4, 0x1678)
#define uStack_1674 GHIDRA_FVAR(undefined4, 0x1674)
#define piStack_1670 GHIDRA_FVAR(int *, 0x1670)
#define puStack_166c GHIDRA_FVAR(undefined4 *, 0x166c)
#define psStack_1668 GHIDRA_FVAR(short *, 0x1668)
#define pvStack_1664 GHIDRA_FVAR(void *, 0x1664)
#define iStack_1660 GHIDRA_FVAR(int, 0x1660)
#define iStack_165c GHIDRA_FVAR(int, 0x165c)
#define auStack_1658 GHIDRA_FARR(undefined1, [4], 0x1658)
#define iStack_1654 GHIDRA_FVAR(int, 0x1654)
#define iStack_1650 GHIDRA_FVAR(int, 0x1650)
#define uStack_1479 GHIDRA_FVAR(undefined1, 0x1479)
#define pvStack_1478 GHIDRA_FVAR(void *, 0x1478)
#define pvStack_1474 GHIDRA_FVAR(void *, 0x1474)
#define pvStack_135c GHIDRA_FVAR(void *, 0x135c)
#define pvStack_1358 GHIDRA_FVAR(void *, 0x1358)
#define pvStack_f44 GHIDRA_FVAR(void *, 0xf44)
#define pvStack_f40 GHIDRA_FVAR(void *, 0xf40)
#define pvStack_b2c GHIDRA_FVAR(void *, 0xb2c)
#define pvStack_b28 GHIDRA_FVAR(void *, 0xb28)
#define pvStack_714 GHIDRA_FVAR(void *, 0x714)
#define pvStack_710 GHIDRA_FVAR(void *, 0x710)
#define iStack_2fc GHIDRA_FVAR(int, 0x2fc)
#define piStack_2f8 GHIDRA_FVAR(int *, 0x2f8)
#define piStack_2f4 GHIDRA_FVAR(int *, 0x2f4)
#define puStack_2f0 GHIDRA_FVAR(undefined4 *, 0x2f0)
#define piStack_2ec GHIDRA_FVAR(int *, 0x2ec)
#define iStack_2e8 GHIDRA_FVAR(int, 0x2e8)
#define uStack_2e4 GHIDRA_FVAR(uint, 0x2e4)
#define puStack_2e0 GHIDRA_FVAR(undefined4 *, 0x2e0)
#define puStack_2dc GHIDRA_FVAR(undefined4 *, 0x2dc)
#define puStack_2d8 GHIDRA_FVAR(undefined4 *, 0x2d8)
#define puStack_2d4 GHIDRA_FVAR(undefined4 *, 0x2d4)
#define puStack_2d0 GHIDRA_FVAR(undefined4 *, 0x2d0)
#define puStack_2cc GHIDRA_FVAR(undefined4 *, 0x2cc)
#define puStack_2c8 GHIDRA_FVAR(undefined4 *, 0x2c8)
#define iStack_2c4 GHIDRA_FVAR(int, 0x2c4)
#define iStack_2c0 GHIDRA_FVAR(int, 0x2c0)
#define iStack_2bc GHIDRA_FVAR(int, 0x2bc)
#define iStack_2b8 GHIDRA_FVAR(int, 0x2b8)
#define uStack_2b1 GHIDRA_FVAR(undefined1, 0x2b1)
#define uStack_2b0 GHIDRA_FVAR(uint, 0x2b0)
#define uStack_2a9 GHIDRA_FVAR(undefined1, 0x2a9)
#define uStack_2a8 GHIDRA_FVAR(uint, 0x2a8)
#define uStack_2a1 GHIDRA_FVAR(undefined1, 0x2a1)
#define uStack_2a0 GHIDRA_FVAR(uint, 0x2a0)
#define uStack_299 GHIDRA_FVAR(undefined1, 0x299)
#define uStack_298 GHIDRA_FVAR(uint, 0x298)
#define iStack_294 GHIDRA_FVAR(int, 0x294)
#define iStack_290 GHIDRA_FVAR(int, 0x290)
#define iStack_28c GHIDRA_FVAR(int, 0x28c)
#define psStack_288 GHIDRA_FVAR(short *, 0x288)
#define iStack_284 GHIDRA_FVAR(int, 0x284)
#define auStack_280 GHIDRA_FARR(uint, [71], 0x280)
#define iStack_164 GHIDRA_FVAR(int, 0x164)
#define iStack_160 GHIDRA_FVAR(int, 0x160)
#define iStack_15c GHIDRA_FVAR(int, 0x15c)
#define local_158 GHIDRA_FVAR(int, 0x158)
#define local_154 GHIDRA_FVAR(int, 0x154)
#define local_150 GHIDRA_FVAR(int *, 0x150)
#define local_14c GHIDRA_FVAR(int *, 0x14c)
#define local_148 GHIDRA_FVAR(undefined4 *, 0x148)
#define local_144 GHIDRA_FVAR(undefined4 *, 0x144)
#define local_140 GHIDRA_FVAR(int, 0x140)
#define local_13c GHIDRA_FVAR(uint, 0x13c)
#define local_138 GHIDRA_FVAR(uint, 0x138)
#define uStack_134 GHIDRA_FVAR(uint, 0x134)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  local_18 = (int *)FUN_00401010();
  local_1c = local_14;
  FUN_00540470(&local_138);
  FUN_004c5e70((int *)&local_138);
  local_13c = param_2;
  local_140 = *(int *)(local_1c + 8);
  if (local_140 == 0) {
    local_144 = (undefined4 *)DoAllocateBuckets_e68c90(0x128,"Editor",0);
    if (local_144 == (undefined4 *)0x0) {
      local_148 = (undefined4 *)0x0;
    }
    else {
      local_148 = FUN_004b9da0(local_144);
    }
    local_14c = (int *)(local_1c + 8);
    if (local_148 != (undefined4 *)*local_14c) {
      local_150 = (int *)*local_14c;
      if (local_148 != (undefined4 *)0x0) {
        (**(code **)*local_148)((void *)(local_148));
      }
      *local_14c = (int)local_148;
      if (local_150 != (int *)0x0) {
        (**(code **)(*local_150 + 4))((void *)(local_150));
      }
    }
  }
  local_154 = *(int *)(local_1c + 8);
  for (local_158 = 0; local_158 < (int)param_2; local_158 = local_158 + 1) {
    iStack_160 = *(int *)(*(int *)(param_1 + local_158 * 4) + 0x3e0);
    if (iStack_160 != 0) {
      *(undefined4 *)(iStack_160 + 0xe04) = 0xffffffff;
    }
    iStack_15c = iStack_160;
  }
  for (iStack_164 = 0; iStack_164 < (int)param_2; iStack_164 = iStack_164 + 1) {
    *(int *)(*(int *)(param_1 + iStack_164 * 4) + 0xe04) = iStack_164;
  }
  FUN_004cd0c0(auStack_280,param_2);
  for (iStack_284 = 0; iStack_284 < (int)param_2; iStack_284 = iStack_284 + 1) {
    psStack_288 = (short *)(auStack_280[0] + iStack_284 * 4);
    iStack_28c = *(int *)(param_1 + iStack_284 * 4);
    iStack_294 = *(int *)(iStack_28c + 0x33c);
    if (((iStack_294 == 0) || (param_2 <= *(uint *)(iStack_294 + 0xe04))) ||
       (*(int *)(param_1 + *(int *)(iStack_294 + 0xe04) * 4) != iStack_294)) {
      *psStack_288 = -1;
    }
    else {
      *psStack_288 = *(short *)(iStack_294 + 0xe04);
    }
    uStack_298 = *(uint *)(iStack_28c + 0xdc8);
    uStack_299 = (uStack_298 & 0x80) != 0;
    if ((bool)uStack_299) {
      psStack_288[1] = 5;
    }
    else {
      uStack_2a0 = *(uint *)(iStack_28c + 0xdc8);
      uStack_2a1 = (uStack_2a0 & 0x100) != 0;
      if ((bool)uStack_2a1) {
        psStack_288[1] = 4;
      }
      else {
        uStack_2a8 = *(uint *)(iStack_28c + 0xdc8);
        uStack_2a9 = (uStack_2a8 & 0x800) != 0;
        if ((bool)uStack_2a9) {
          psStack_288[1] = 3;
        }
        else {
          uStack_2b0 = *(uint *)(iStack_28c + 0xdc8);
          uStack_2b1 = (uStack_2b0 & 0x100000) != 0;
          if ((bool)uStack_2b1) {
            psStack_288[1] = 0;
          }
          else {
            psStack_288[1] = 2;
          }
        }
      }
    }
    iStack_2b8 = *(int *)(iStack_28c + 0x5f0);
    if (((psStack_288[1] == 2) && (1 < iStack_2b8)) && (*psStack_288 != -1)) {
      psStack_288[1] = 1;
    }
    iStack_290 = iStack_294;
  }
  iStack_2bc = 0;
  while( true ) {
    if ((int)param_2 <= iStack_2bc) {
      FUN_00461680(auStack_280[0],param_2,(int *)&local_138,(int *)0x0,(int *)0x0,(int *)0x0,
                   (int *)&local_13c);
      FUN_004209b0(auStack_280);
      memset((void *)(local_154 + 0x18),0,0x80);
      puStack_2c8 = (undefined4 *)(local_154 + 0x98);
      FUN_004c0680(puStack_2c8,(undefined4 *)*puStack_2c8,*(undefined4 **)(local_154 + 0x9c));
      puStack_2cc = (undefined4 *)(local_154 + 0xac);
      FUN_004769b0(puStack_2cc,(void *)*puStack_2cc,*(void **)(local_154 + 0xb0));
      puStack_2d0 = (undefined4 *)(local_154 + 0xc0);
      FUN_00514750(puStack_2d0,(void *)*puStack_2d0,*(void **)(local_154 + 0xc4));
      puStack_2d4 = (undefined4 *)(local_154 + 0xd4);
      FUN_004769b0(puStack_2d4,(void *)*puStack_2d4,*(void **)(local_154 + 0xd8));
      puStack_2d8 = (undefined4 *)(local_154 + 0xe8);
      FUN_004769b0(puStack_2d8,(void *)*puStack_2d8,*(void **)(local_154 + 0xec));
      puStack_2dc = (undefined4 *)(local_154 + 0xfc);
      FUN_004769b0(puStack_2dc,(void *)*puStack_2dc,*(void **)(local_154 + 0x100));
      puStack_2e0 = (undefined4 *)(local_154 + 0x114);
      FUN_004c0730(puStack_2e0,(undefined4 *)*puStack_2e0,*(undefined4 **)(local_154 + 0x118));
      uStack_2e4 = (int)(uStack_134 - local_138) >> 2;
      FUN_00421bf0((void *)(local_1c + 0xc),uStack_2e4);
      for (iStack_2e8 = 0; iStack_2e8 < (int)uStack_2e4; iStack_2e8 = iStack_2e8 + 1) {
        piStack_2ec = (int *)(local_138 + iStack_2e8 * 4);
        puStack_2f0 = *(undefined4 **)(*(int *)(param_1 + *piStack_2ec * 4) + 0xc);
        piStack_2f4 = (int *)(*(int *)(local_1c + 0xc) + iStack_2e8 * 4);
        if (puStack_2f0 != (undefined4 *)*piStack_2f4) {
          piStack_2f8 = (int *)*piStack_2f4;
          if (puStack_2f0 != (undefined4 *)0x0) {
            (**(code **)*puStack_2f0)((void *)(puStack_2f0));
          }
          *piStack_2f4 = (int)puStack_2f0;
          if (piStack_2f8 != (int *)0x0) {
            (**(code **)(*piStack_2f8 + 4))((void *)(piStack_2f8));
          }
        }
      }
      FUN_004c0350((void *)(local_154 + 0x98),uStack_2e4);
      iStack_2fc = *(int *)(local_154 + 0x98);
      FUN_004cd140((int *)&pvStack_714);
      FUN_004cd140((int *)&pvStack_b2c);
      FUN_004cd140((int *)&pvStack_f44);
      FUN_004cd140((int *)&pvStack_135c);
      FUN_0041d050((int *)&pvStack_1478);
      uStack_1479 = 0;
      FUN_004cd1b0(auStack_1658);
      for (iStack_165c = 0; iStack_165c < (int)uStack_2e4; iStack_165c = iStack_165c + 1) {
        *(int *)(*(int *)(param_1 + *(int *)(local_138 + iStack_165c * 4) * 4) + 0xe04) =
             iStack_165c;
      }
      iStack_1660 = 0;
      do {
        if ((int)uStack_2e4 <= iStack_1660) {
          piStack_196c = (int *)0x0;
          piStack_1978 = FUN_00564140(auStack_1658,aiStack_1974);
          puStack_197c = (undefined4 *)piStack_1978[1];
          puStack_1980 = (undefined4 *)*piStack_1978;
          piStack_19a4 = (int *)(iStack_1654 + iStack_1650 * 4);
          puStack_19a8 = (undefined4 *)*piStack_19a4;
          puStack_1988 = puStack_1980;
          puStack_1984 = puStack_197c;
          while (puStack_1988 != puStack_19a8) {
            puStack_19ac = puStack_1988;
            piStack_19b0 = puStack_1988 + 1;
            iStack_19b4 = *piStack_19b0 * 0x8c + iStack_2fc;
            *(undefined4 *)(iStack_19b4 + 0x80) = *puStack_1988;
            *(ushort *)(iStack_19b4 + 8) = *(ushort *)(iStack_19b4 + 8) | 0x40;
            if ((piStack_196c == (int *)0x0) ||
               ((float)piStack_196c[1] <= (float)puStack_1988[2] &&
                (float)puStack_1988[2] != (float)piStack_196c[1])) {
              piStack_196c = piStack_19b0;
            }
            puStack_1988 = (undefined4 *)puStack_1988[3];
            while (puStack_1988 == (undefined4 *)0x0) {
              puStack_1984 = puStack_1984 + 1;
              puStack_1988 = (undefined4 *)*puStack_1984;
            }
          }
          if (piStack_196c != (int *)0x0) {
            *(ushort *)(iStack_2fc + 8 + *piStack_196c * 0x8c) =
                 *(ushort *)(iStack_2fc + 8 + *piStack_196c * 0x8c) | 0x400;
          }
          pvStack_19b8 = pvStack_1358;
          pvStack_19bc = pvStack_135c;
          puStack_19a0 = puStack_19a8;
          piStack_199c = piStack_19a4;
          puStack_1998 = puStack_19a8;
          piStack_1994 = piStack_19a4;
          puStack_1990 = puStack_19a8;
          piStack_198c = piStack_19a4;
          FUN_004d04f0((void *)(local_154 + 0xac),pvStack_135c,(int)pvStack_1358);
          pvStack_19c4 = pvStack_1474;
          pvStack_19c8 = pvStack_1478;
          FUN_004d06e0((void *)(local_154 + 0xc0),pvStack_1478,(int)pvStack_1474);
          pvStack_19d0 = pvStack_f40;
          pvStack_19d4 = pvStack_f44;
          FUN_004d04f0((void *)(local_154 + 0xd4),pvStack_f44,(int)pvStack_f40);
          pvStack_19dc = pvStack_710;
          pvStack_19e0 = pvStack_714;
          FUN_004d04f0((void *)(local_154 + 0xe8),pvStack_714,(int)pvStack_710);
          pvStack_19e8 = pvStack_b28;
          pvStack_19ec = pvStack_b2c;
          FUN_004d04f0((void *)(local_154 + 0xfc),pvStack_b2c,(int)pvStack_b28);
          *(undefined4 *)(local_154 + 0x110) = 0;
          bVar2 = FUN_0046d6c0(param_1,uStack_2e4);
          if (bVar2) {
            *(uint *)(local_154 + 0x110) = *(uint *)(local_154 + 0x110) | 1;
          }
          FUN_004cda30(auStack_1658);
          for (pvStack_19f4 = pvStack_1478; pvStack_19f4 < pvStack_1474;
              pvStack_19f4 = (void *)((int)pvStack_19f4 + 1)) {
          }
          FreeFixedVectorOverflow((int *)&pvStack_1478);
          for (pvStack_19f8 = pvStack_135c; pvStack_19f8 < pvStack_1358;
              pvStack_19f8 = (void *)((int)pvStack_19f8 + 4)) {
          }
          FUN_004c0b80((int *)&pvStack_135c);
          for (pvStack_19fc = pvStack_f44; pvStack_19fc < pvStack_f40;
              pvStack_19fc = (void *)((int)pvStack_19fc + 4)) {
          }
          FUN_004c0b80((int *)&pvStack_f44);
          for (pvStack_1a00 = pvStack_b2c; pvStack_1a00 < pvStack_b28;
              pvStack_1a00 = (void *)((int)pvStack_1a00 + 4)) {
          }
          FUN_004c0b80((int *)&pvStack_b2c);
          for (pvStack_1a04 = pvStack_714; pvStack_1a04 < pvStack_710;
              pvStack_1a04 = (void *)((int)pvStack_1a04 + 4)) {
          }
          FUN_004c0b80((int *)&pvStack_714);
          uStack_1a08 = 0;
          iStack_1a0c = 1;
          for (iStack_1a10 = 0; iStack_1a10 < (int)uStack_2e4; iStack_1a10 = iStack_1a10 + 1) {
            iStack_1a14 = iStack_1a10 * 0x8c + iStack_2fc;
            if ((*(short *)(iStack_1a14 + 4) == -1) ||
               ((*(char *)(iStack_1a14 + 0xb) == '\x03' &&
                (*(char *)(iStack_2fc + 0xb + *(short *)(iStack_1a14 + 4) * 0x8c) != '\x03')))) {
              *(ushort *)(iStack_1a14 + 8) = *(ushort *)(iStack_1a14 + 8) | 2;
              uStack_1a08 = uStack_1a08 + 1;
            }
            *(undefined2 *)(iStack_1a14 + 2) = (undefined2)uStack_1a08;
            uStack_1a08 = uStack_1a08 + 1;
            if ((*(ushort *)(iStack_1a14 + 8) & 1) == 0) {
              *(undefined1 *)(iStack_1a14 + 10) = (undefined1)iStack_1a0c;
              iStack_1a0c = iStack_1a0c + 1;
            }
          }
          FUN_004c0410((void *)(local_1c + 0x20),uStack_1a08);
          iStack_1a1c = 0;
          for (iStack_1a18 = 0; iStack_1a18 < (int)uStack_2e4; iStack_1a18 = iStack_1a18 + 1) {
            if ((*(ushort *)(iStack_2fc + 8 + iStack_1a18 * 0x8c) & 2) != 0) {
              iStack_1a20 = iStack_1a1c;
              *(undefined1 *)(*(int *)(local_1c + 0x20) + iStack_1a1c) = (undefined1)iStack_1a18;
              iStack_1a1c = iStack_1a1c + 1;
            }
            iStack_1a24 = iStack_1a1c;
            *(undefined1 *)(*(int *)(local_1c + 0x20) + iStack_1a1c) = (undefined1)iStack_1a18;
            iStack_1a1c = iStack_1a1c + 1;
          }
          puStack_1a28 = (undefined4 *)(local_1c + 0x90);
          FUN_004ce200(puStack_1a28,(undefined4 *)*puStack_1a28,*(undefined4 **)(local_1c + 0x94));
          uStack_1a2c = 0x3f800000;
          uStack_1a30 = 0x3f800000;
          uStack_1a34 = 0;
          uStack_1a38 = 0;
          uStack_1a48 = 0;
          uStack_1a44 = 0;
          uStack_1a40 = 0x3f800000;
          uStack_1a3c = 0x3f800000;
          FUN_004cd710((void *)(local_1c + 0x90),uStack_2e4,&uStack_1a48);
          FUN_004ce110((undefined4 *)(local_1c + 0x40),*(void **)(local_1c + 0x40),
                       *(undefined4 **)(local_1c + 0x44));
          FUN_00530c80((undefined4 *)(local_1c + 0x54),*(undefined4 **)(local_1c + 0x54),
                       *(undefined4 **)(local_1c + 0x58));
          FUN_004238c0((undefined4 *)(local_1c + 0x68),*(void **)(local_1c + 0x68),
                       *(ushort **)(local_1c + 0x6c));
          FUN_00455ae0((undefined4 *)(local_1c + 0x7c),*(undefined4 **)(local_1c + 0x7c),
                       *(undefined4 **)(local_1c + 0x80));
          if (param_3 != (int *)0x0) {
            FUN_004cd3c0(param_3,uStack_2e4);
            iVar6 = *param_3;
            for (iStack_1a60 = 0; iStack_1a60 < (int)uStack_2e4; iStack_1a60 = iStack_1a60 + 1) {
              *(undefined4 *)(iVar6 + iStack_1a60 * 4) =
                   *(undefined4 *)(param_1 + *(int *)(local_138 + iStack_1a60 * 4) * 4);
            }
          }
          bVar2 = 0 < (int)uStack_2e4;
          for (uStack_1a68 = local_138; uStack_1a68 < uStack_134; uStack_1a68 = uStack_1a68 + 4) {
          }
          FUN_00425990((int *)&local_138);
          return bVar2;
        }
        pvStack_1664 = *(void **)(param_1 + *(int *)(local_138 + iStack_1660 * 4) * 4);
        psStack_1668 = (short *)(iStack_1660 * 0x8c + iStack_2fc);
        puStack_166c = (undefined4 *)(*(int *)(local_1c + 0xc) + iStack_1660 * 4);
        piStack_1670 = (int *)*puStack_166c;
        memset(psStack_1668,0,0x8c);
        *psStack_1668 = (short)iStack_1660;
        psStack_1668[1] = -1;
        *(undefined1 *)(psStack_1668 + 5) = 0;
        uStack_1674 = *(undefined4 *)((int)pvStack_1664 + 0x20);
        *(undefined4 *)(psStack_1668 + 0x42) = uStack_1674;
        uStack_1678 = *(undefined4 *)((int)pvStack_1664 + 0x1c);
        *(undefined4 *)(psStack_1668 + 0x44) = uStack_1678;
        iStack_1680 = *(int *)((int)pvStack_1664 + 0x33c);
        if (iStack_1680 == 0) {
          psStack_1668[2] = -1;
        }
        else {
          psStack_1668[2] = *(short *)(iStack_1680 + 0xe04);
        }
        uStack_168c = *(uint *)((int)pvStack_1664 + 0xdcc);
        uStack_168d = (uStack_168c & 0x2000000) != 0;
        if ((bool)uStack_168d) {
          iStack_1694 = *(int *)((int)pvStack_1664 + 0x3e4);
          if ((iStack_1694 == 0) ||
             (pvStack_1698 = *(void **)(iStack_1694 + 0x3e4), pvStack_1698 != pvStack_1664)) {
            uStack_169c = 0;
          }
          else {
            uStack_169c = 1;
          }
          cStack_1685 = (char)uStack_169c;
          iStack_1684 = iStack_1694;
        }
        else {
          iStack_16a0 = *(int *)((int)pvStack_1664 + 0x3e0);
          if ((iStack_16a0 == 0) ||
             (pvStack_16a4 = *(void **)(iStack_16a0 + 0x3e0), pvStack_16a4 != pvStack_1664)) {
            uStack_16a8 = 0;
          }
          else {
            uStack_16a8 = 1;
          }
          cStack_1685 = (char)uStack_16a8;
          iStack_1684 = iStack_16a0;
        }
        if ((((iStack_1684 == 0) || (cStack_1685 == '\0')) ||
            (uStack_2e4 <= *(uint *)(iStack_1684 + 0xe04))) ||
           (*(int *)(param_1 + *(int *)(local_138 + *(int *)(iStack_1684 + 0xe04) * 4) * 4) !=
            iStack_1684)) {
          psStack_1668[3] = -1;
        }
        else {
          psStack_1668[3] = *(short *)(iStack_1684 + 0xe04);
        }
        uStack_16ac = *(uint *)((int)pvStack_1664 + 0xdc8);
        uStack_16ad = (uStack_16ac & 0x80) != 0;
        if ((bool)uStack_16ad) {
          *(undefined1 *)((int)psStack_1668 + 0xb) = 5;
        }
        else {
          uStack_16b4 = *(uint *)((int)pvStack_1664 + 0xdc8);
          uStack_16b5 = (uStack_16b4 & 0x100) != 0;
          if ((bool)uStack_16b5) {
            *(undefined1 *)((int)psStack_1668 + 0xb) = 4;
          }
          else {
            uStack_16bc = *(uint *)((int)pvStack_1664 + 0xdc8);
            uStack_16bd = (uStack_16bc & 0x800) != 0;
            if ((bool)uStack_16bd) {
              *(undefined1 *)((int)psStack_1668 + 0xb) = 3;
            }
            else {
              uStack_16c4 = *(uint *)((int)pvStack_1664 + 0xdc8);
              uStack_16c5 = (uStack_16c4 & 0x100000) != 0;
              if ((bool)uStack_16c5) {
                *(undefined1 *)((int)psStack_1668 + 0xb) = 0;
              }
              else if ((int)*psStack_1668 < (int)local_13c) {
                *(undefined1 *)((int)psStack_1668 + 0xb) = 2;
              }
              else {
                *(undefined1 *)((int)psStack_1668 + 0xb) = 1;
              }
            }
          }
        }
        iStack_16cc = *(int *)((int)pvStack_1664 + 0x5f0);
        iStack_167c = iStack_1680;
        if (iStack_16cc == 0) {
          uStack_16d8 = 0;
          uStack_16d4 = 0;
          uStack_16d0 = 0;
          uStack_16dc = *(undefined4 *)((int)pvStack_1664 + 0x20);
          uStack_16e0 = *(undefined4 *)((int)pvStack_1664 + 0x1c);
          cVar1 = (**(code **)(*local_18 + 0x5c))((void *)(local_18), uStack_16e0,uStack_16dc,&uStack_16d8);
          if (cVar1 == '\0') {
            iStack_16cc = 1;
          }
        }
        if (0 < iStack_16cc) {
          psStack_1668[4] = psStack_1668[4] | 8;
        }
        uStack_16e4 = *(uint *)((int)pvStack_1664 + 0xdc8);
        uStack_16e5 = (uStack_16e4 & 0x400) != 0;
        if ((bool)uStack_16e5) {
          psStack_1668[4] = psStack_1668[4] | 1;
        }
        uStack_16ec = *(uint *)((int)pvStack_1664 + 0xdc8);
        uStack_16ed = (uStack_16ec & 0x80000000) != 0;
        if ((bool)uStack_16ed) {
          psStack_1668[4] = psStack_1668[4] | 4;
        }
        iStack_16f4 = *(int *)((int)pvStack_1664 + 0x1cc);
        if (iStack_16f4 == 1) {
          psStack_1668[4] = psStack_1668[4] | 0x10;
        }
        cStack_16f5 = '\x01';
        FUN_00407190(piStack_1670,0xb6f17b6c,&cStack_16f5);
        if (cStack_16f5 == '\0') {
          psStack_1668[4] = psStack_1668[4] | 0x200;
        }
        cStack_16f6 = '\0';
        FUN_00407190(piStack_1670,0xa64e0669,&cStack_16f6);
        if (cStack_16f6 != '\0') {
          psStack_1668[4] = psStack_1668[4] | 0x800;
        }
        uStack_16fc = *(uint *)((int)pvStack_1664 + 0xdcc);
        uStack_16fd = (uStack_16fc & 0x2000000) != 0;
        if ((bool)uStack_16fd) {
          psStack_1668[4] = psStack_1668[4] | 0x1000;
        }
        psStack_1668[6] = (short)((int)pvStack_1358 - (int)pvStack_135c >> 2);
        *(undefined1 *)(psStack_1668 + 8) = 0;
        iStack_1704 = 0;
        piStack_1708 = (int *)((int)pvStack_1664 + 0xc0c);
        iStack_170c = (*(int *)((int)pvStack_1664 + 0xc10) - *piStack_1708) / 0x14;
        for (; iStack_1704 < iStack_170c; iStack_1704 = iStack_1704 + 1) {
          if ((char)psStack_1668[8] == ' ') {
            uStack_170d = 0;
            FUN_004cda30(auStack_1658);
            FUN_004cd880((uint *)&pvStack_1478);
            FUN_004209b0((uint *)&pvStack_135c);
            FUN_004209b0((uint *)&pvStack_f44);
            FUN_004209b0((uint *)&pvStack_b2c);
            FUN_004209b0((uint *)&pvStack_714);
            FUN_004e1bf0(&local_138);
            return (bool)uStack_170d;
          }
          puStack_1714 = *(undefined **)(iStack_1704 * 0x14 + *(int *)((int)pvStack_1664 + 0xc0c));
          uStack_1718 = FUN_004615b0(puStack_1714);
          FUN_00422380(&pvStack_135c,&uStack_1718);
          pcStack_171c = (char *)(*(int *)((int)pvStack_1664 + 0xc0c) + 4 + iStack_1704 * 0x14);
          if (*pcStack_171c == '\0') {
            cStack_171d = pcStack_171c[8];
            FUN_004cd8f0(&pvStack_1478,&cStack_171d);
          }
          else {
            fVar11 = FUN_0043c2d0((int)pvStack_1664,*(uint *)(pcStack_171c + 0xc));
            fStack_1724 = (float)fVar11;
            fStack_1728 = (float)*(int *)(pcStack_171c + 4) +
                          (float)(*(int *)(pcStack_171c + 8) - *(int *)(pcStack_171c + 4)) *
                          fStack_1724 + 0.5;
            uStack_1729 = (undefined1)(int)fStack_1728;
            FUN_004cd8f0(&pvStack_1478,&uStack_1729);
          }
          *(char *)(psStack_1668 + 8) = (char)psStack_1668[8] + '\x01';
        }
        uStack_1730 = *(uint *)((int)pvStack_1664 + 0xdc8);
        uStack_1731 = (uStack_1730 & 0x400) != 0;
        if ((bool)uStack_1731) {
          iStack_1738 = 0;
        }
        else {
          iStack_1738 = FUN_0043c040((int)pvStack_1664);
        }
        iStack_173c = iStack_1738;
        psStack_1668[7] = (short)((int)pvStack_710 - (int)pvStack_714 >> 2);
        uStack_1744 = 0;
        uStack_174c = *(undefined4 *)((int)pvStack_1664 + 0x1c);
        uStack_1750 = *(undefined4 *)((int)pvStack_1664 + 0x20);
        uStack_1748 = uStack_174c;
        uStack_1740 = uStack_1750;
        for (uStack_1754 = 0; (int)uStack_1754 < iStack_173c; uStack_1754 = uStack_1754 + 1) {
          uStack_1758 = FUN_0043c340(pvStack_1664,uStack_1754);
          FUN_00422380(&pvStack_f44,&uStack_1758);
          fVar11 = FUN_0043c2d0((int)pvStack_1664,uStack_1754);
          fStack_175c = (float)fVar11;
          FUN_004cd810(&pvStack_714,&fStack_175c);
          uStack_1760 = 0x3f800000;
          FUN_004cd810(&pvStack_b2c,&uStack_1760);
        }
        piStack_1764 = (int *)0x0;
        piStack_1768 = (int *)PropertyManager();
        piStack_176c = FUN_0041d870((int *)&piStack_1764);
        cVar1 = (**(code **)(*piStack_1768 + 0x2c))((void *)(piStack_1768), uStack_1748,uStack_1740,piStack_176c);
        if (cVar1 != '\0') {
          iStack_1770 = 0x5f;
          for (iStack_1774 = 0; iStack_1774 < iStack_1770; iStack_1774 = iStack_1774 + 1) {
            piStack_1778 = piStack_1764;
            cVar1 = (**(code **)(*piStack_1764 + 0x1c))
                              ((void *)(piStack_1764), *(undefined4 *)(&DAT_013f03d0 + iStack_1774 * 4));
            if (cVar1 != '\0') {
              piStack_177c = (int *)0x0;
              piStack_1780 = (int *)PropertyManager();
              piStack_1784 = FUN_0041d870((int *)&piStack_177c);
              cVar1 = (**(code **)(*piStack_1780 + 0x2c))
                                ((void *)(piStack_1780), *(undefined4 *)(&DAT_013f03d0 + iStack_1774 * 4),0x47bf35f,
                                 piStack_1784);
              if (cVar1 != '\0') {
                piStack_1788 = piStack_177c;
                puStack_1790 = (undefined4 *)(**(code **)(*piStack_177c + 0x28))((void *)(piStack_177c), 0x47be908);
                if ((*(ushort *)(puStack_1790 + 4) & 0x30) == 0) {
                  if (*(short *)((int)puStack_1790 + 0x12) == 0) {
                    iStack_1794 = 0;
                  }
                  else {
                    iStack_1794 = 1;
                  }
                }
                else {
                  iStack_1794 = puStack_1790[2];
                }
                iStack_1798 = iStack_1794;
                if ((*(ushort *)(puStack_1790 + 4) & 0x30) == 0) {
                  puStack_179c = puStack_1790;
                  if (*(short *)((int)puStack_1790 + 0x12) == 0) {
                    puStack_179c = (undefined4 *)0x0;
                  }
                }
                else {
                  puStack_179c = (undefined4 *)*puStack_1790;
                }
                piStack_17a0 = piStack_1780;
                puStack_17a8 = (undefined4 *)(**(code **)(*piStack_1780 + 0x28))((void *)(piStack_1780), 0x47be96f);
                if ((*(ushort *)(puStack_17a8 + 4) & 0x30) == 0) {
                  if (*(short *)((int)puStack_17a8 + 0x12) == 0) {
                    iStack_17ac = 0;
                  }
                  else {
                    iStack_17ac = 1;
                  }
                }
                else {
                  iStack_17ac = puStack_17a8[2];
                }
                iStack_17b0 = iStack_17ac;
                if ((*(ushort *)(puStack_17a8 + 4) & 0x30) == 0) {
                  puStack_17b4 = puStack_17a8;
                  if (*(short *)((int)puStack_17a8 + 0x12) == 0) {
                    puStack_17b4 = (undefined4 *)0x0;
                  }
                }
                else {
                  puStack_17b4 = (undefined4 *)*puStack_17a8;
                }
                piStack_17b8 = piStack_1784;
                puStack_17b4 = (undefined4 *)(**(code **)(*piStack_1784 + 0x28))((void *)(piStack_1784), 0x684d16c);
                if ((*(ushort *)(puStack_17b4 + 4) & 0x30) == 0) {
                  if (*(short *)((int)puStack_17b4 + 0x12) == 0) {
                    piStack_17b8 = (int *)0x0;
                  }
                  else {
                    piStack_17b8 = (int *)0x1;
                  }
                }
                else {
                  piStack_17b8 = (int *)puStack_17b4[2];
                }
                uStack_17bc = piStack_17b8;
                if ((*(ushort *)(puStack_17b4 + 4) & 0x30) == 0) {
                  puStack_17c0 = puStack_17b4;
                  if (*(short *)((int)puStack_17b4 + 0x12) == 0) {
                    puStack_17c0 = (undefined4 *)0x0;
                  }
                }
                else {
                  puStack_17c0 = (undefined4 *)*puStack_17b4;
                }
                for (iStack_17c4 = 0; iStack_17c4 < iStack_1794; iStack_17c4 = iStack_17c4 + 1) {
                  FUN_00422380(&pvStack_f44,(undefined4 *)(iStack_17c4 * 0xc + iStack_1798));
                  FUN_004cd810(&pvStack_714,(undefined4 *)(iStack_17ac + iStack_17c4 * 4));
                  FUN_004cd810(&pvStack_b2c,puStack_17c0 + iStack_17c4);
                }
              }
              if (piStack_177c != (int *)0x0) {
                (**(code **)(*piStack_177c + 4))((void *)(piStack_177c));
              }
            }
          }
        }
        *(char *)((int)psStack_1668 + 0x11) =
             (char)((int)pvStack_710 - (int)pvStack_714 >> 2) - (char)psStack_1668[7];
        uStack_17c8 = *(undefined4 *)((int)pvStack_1664 + 0x1d8);
        *(undefined4 *)(psStack_1668 + 0x16) = uStack_17c8;
        puVar8 = (undefined4 *)((int)pvStack_1664 + 0x60);
        psVar9 = psStack_1668 + 0x18;
        for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
          *(undefined4 *)psVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          psVar9 = psVar9 + 2;
        }
        *(undefined4 *)(psStack_1668 + 0x2a) = *(undefined4 *)((int)pvStack_1664 + 0x48);
        *(undefined4 *)(psStack_1668 + 0x2c) = *(undefined4 *)((int)pvStack_1664 + 0x4c);
        *(undefined4 *)(psStack_1668 + 0x2e) = *(undefined4 *)((int)pvStack_1664 + 0x50);
        fStack_17cc = *(float *)((int)pvStack_1664 + 0x1d8);
        FUN_0043e080(pvStack_1664,afStack_17d8);
        fVar11 = FUN_0040ae50();
        *(float *)(psStack_1668 + 0x38) = (float)(fVar11 / (float10)fStack_17cc);
        uStack_17dc = *(undefined4 *)((int)pvStack_1664 + 0x1d0);
        *(undefined4 *)(psStack_1668 + 0x3a) = uStack_17dc;
        fVar11 = FUN_0043eed0((int)pvStack_1664);
        *(float *)(psStack_1668 + 0x3c) = (float)fVar11;
        fVar11 = FUN_0043f3f0((int)pvStack_1664);
        *(float *)(psStack_1668 + 0x3e) = (float)fVar11;
        if ((*(char *)((int)psStack_1668 + 0xb) == '\x05') && ((psStack_1668[4] & 1U) != 0)) {
          psStack_17e0 = psStack_1668 + 10;
          psStack_17e0[0] = -0x70a4;
          psStack_17e0[1] = -0x41be;
          psStack_1668[0xc] = 0x5c29;
          psStack_1668[0xd] = -0x4271;
          psStack_1668[0xe] = 0x3333;
          psStack_1668[0xf] = -0x414d;
          psStack_17e4 = psStack_1668 + 0x10;
          psStack_17e4[0] = -0x70a4;
          psStack_17e4[1] = 0x3e42;
          psStack_1668[0x12] = 0x5c29;
          psStack_1668[0x13] = 0x3d8f;
          psStack_1668[0x14] = -0x3d71;
          psStack_1668[0x15] = 0x3cf5;
        }
        else if (*(char *)((int)psStack_1668 + 0xb) == '\x03') {
          fStack_17e8 = (*(float *)(psStack_1668 + 0x3c) + *(float *)(psStack_1668 + 0x3e)) * 0.5 *
                        0.06;
          pfStack_17ec = (float *)(psStack_1668 + 10);
          uStack_17f0 = *(uint *)(psStack_1668 + 0x38) ^ 0x80000000;
          *pfStack_17ec = -fStack_17e8;
          *(uint *)(psStack_1668 + 0xc) = uStack_17f0;
          *(float *)(psStack_1668 + 0xe) = -fStack_17e8;
          pfStack_17f4 = (float *)(psStack_1668 + 0x10);
          *pfStack_17f4 = fStack_17e8;
          psStack_1668[0x12] = 0;
          psStack_1668[0x13] = 0;
          *(float *)(psStack_1668 + 0x14) = fStack_17e8;
        }
        else {
          piStack_17f8 = (int *)FUN_00401010();
          pvStack_17fc = pvStack_714;
          cVar1 = (**(code **)(*piStack_17f8 + 0x54))
                            ((void *)(piStack_17f8), *(undefined4 *)(psStack_1668 + 0x44),
                             *(undefined4 *)(psStack_1668 + 0x42),
                             (void *)((int)pvStack_714 + (uint)(ushort)psStack_1668[7] * 4),
                             iStack_173c,psStack_1668 + 10,psStack_1668 + 0x10);
          if (cVar1 == '\0') {
            psStack_1800 = psStack_1668 + 10;
            psStack_1800[0] = -0x3333;
            psStack_1800[1] = -0x4234;
            psStack_1668[0xc] = -0x3333;
            psStack_1668[0xd] = -0x4234;
            psStack_1668[0xe] = -0x3333;
            psStack_1668[0xf] = -0x4234;
            psStack_1804 = psStack_1668 + 0x10;
            psStack_1804[0] = -0x3333;
            psStack_1804[1] = 0x3dcc;
            psStack_1668[0x12] = -0x3333;
            psStack_1668[0x13] = 0x3dcc;
            psStack_1668[0x14] = -0x3333;
            psStack_1668[0x15] = 0x3dcc;
          }
        }
        afStack_1814[1] = 0.0;
        afStack_1814[2] = 0.0;
        afStack_1814[3] = 0.0;
        psStack_1668[0x30] = 0;
        psStack_1668[0x31] = 0;
        psStack_1668[0x32] = 0;
        psStack_1668[0x33] = 0;
        psStack_1668[0x34] = 0;
        psStack_1668[0x35] = 0;
        uVar3 = FUN_006a1110(piStack_1670,0x68de7a9,psStack_1668 + 0x30,unaff_EDI,unaff_ESI);
        if ((uVar3 & 0xff) != 0) {
          uVar3 = FUN_0040cf10(piStack_1670,0xfba611,afStack_1814);
          if ((uVar3 & 0xff) != 0) {
            FUN_0041dba0((float *)(psStack_1668 + 0x30),afStack_1814);
          }
          uVar3 = FUN_006a1110(piStack_1670,0xfba613,afStack_1820,unaff_EDI,unaff_ESI);
          if ((uVar3 & 0xff) != 0) {
            fStack_1824 = DAT_015d928c / 180.0;
            pfStack_1834 = FUN_0041dca0(afStack_1830,afStack_1820,&fStack_1824);
            fStack_1840 = *pfStack_1834;
            fStack_183c = pfStack_1834[1];
            fStack_1838 = pfStack_1834[2];
            pfStack_1868 = FUN_00453920(afStack_1864);
            FUN_0041cb40(afStack_188c,pfStack_1868);
            pfStack_1890 = (float *)(psStack_1668 + 0x30);
            pfVar4 = _Unchecked_idl0_T(afStack_189c,pfStack_1890,afStack_188c);
            FUN_004098a0(pfStack_1890,pfVar4);
          }
          uVar3 = FUN_006a1110(piStack_1670,0xfba610,afStack_18a8,unaff_EDI,unaff_ESI);
          if ((uVar3 & 0xff) != 0) {
            FUN_0041ddb0((float *)(psStack_1668 + 0x30),afStack_18a8);
          }
        }
        uVar3 = FUN_0040cf10(piStack_1670,0x68de7aa,&fStack_18ac);
        if ((uVar3 & 0xff) != 0) {
          fStack_18b0 = *(float *)(psStack_1668 + 0x12);
          fStack_18b4 = (*(float *)(psStack_1668 + 0xc) - fStack_18b0) * fStack_18ac;
          *(float *)(psStack_1668 + 0x32) = fStack_18b0 + fStack_18b4;
        }
        uVar3 = FUN_0040cf10(piStack_1670,0x68de7ab,&fStack_18b8);
        if ((uVar3 & 0xff) != 0) {
          fStack_18bc = *(float *)(psStack_1668 + 0x14);
          fStack_18c0 = (*(float *)(psStack_1668 + 0xe) - fStack_18bc) * fStack_18b8;
          *(float *)(psStack_1668 + 0x34) = fStack_18bc + fStack_18c0;
        }
        aiStack_18cc[2] = 0x32f4549;
        aiStack_18cc[1] = 0x2a907b6;
        uVar3 = FUN_006a0ae0(piStack_1670,(int *)0x32f4549,(int)&iStack_18d0,aiStack_18cc,unaff_EDI)
        ;
        if ((uVar3 & 0xff) != 0) {
          iStack_18d4 = 0;
          iStack_18d8 = 0;
          FUN_006a0c30(piStack_1670,(int *)0x2a907b6,(int)&iStack_18d4,&iStack_18d8,unaff_EDI);
          FUN_00409930(auStack_1910);
          for (iStack_1914 = 0; iStack_1914 < iStack_18d0; iStack_1914 = iStack_1914 + 1) {
            if (iStack_1914 < iStack_18d4) {
              puStack_1918 = (undefined2 *)(iStack_1914 * 0x38 + iStack_18d8);
            }
            else {
              puStack_1918 = auStack_1910;
            }
            puStack_191c = puStack_1918;
            puStack_1920 = puStack_1918;
            FUN_004cd4c0((void *)(local_154 + 0x114));
            iVar6 = *(int *)(local_154 + 0x118);
            piStack_1924 = (int *)(iVar6 + -0x38);
            puStack_1928 = (undefined4 *)(iStack_1914 * 0xc + aiStack_18cc[0]);
            *piStack_1924 = (int)*psStack_1668;
            *(undefined4 *)(iVar6 + -0x34) = *puStack_1928;
            *(undefined4 *)(iVar6 + -0x30) = *(undefined4 *)(puStack_1920 + 2);
            *(undefined4 *)(iVar6 + -0x2c) = *(undefined4 *)(puStack_1920 + 4);
            *(undefined4 *)(iVar6 + -0x28) = *(undefined4 *)(puStack_1920 + 6);
            puVar8 = (undefined4 *)(puStack_1920 + 10);
            puVar10 = (undefined4 *)(iVar6 + -0x24);
            for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar10 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar10 = puVar10 + 1;
            }
          }
        }
        fStack_192c = *(float *)((int)pvStack_1664 + 0x1e0);
        fStack_1930 = *(float *)((int)pvStack_1664 + 0x1e4);
        fStack_1934 = fStack_1930 - fStack_192c;
        fStack_1938 = *(float *)((int)pvStack_1664 + 0x1d8);
        fVar12 = (fStack_1938 - fStack_192c) / fStack_1934;
        uStack_194c = 0x3f800000;
        fStack_1950 = 0.0;
        if (0.0 <= fVar12) {
          fStack_1950 = fVar12;
        }
        if (1.0 <= fStack_1950) {
          fStack_1950 = 1.0;
        }
        *(float *)(psStack_1668 + 0x36) = fStack_1950;
        fStack_1948 = fStack_1950;
        uVar5 = Summ_GetResource(pvStack_1664,-0x226b049b);
        *(undefined4 *)(psStack_1668 + 0x40) = uVar5;
        if (*(int *)(psStack_1668 + 0x40) == 0) {
          uVar5 = Summ_GetResource(pvStack_1664,0x2dc2a89d);
          *(undefined4 *)(psStack_1668 + 0x40) = uVar5;
          if (*(int *)(psStack_1668 + 0x40) == 0) {
            uStack_1954 = Summ_GetResource(pvStack_1664,0xe40c402);
            if (uStack_1954 != 0) {
              fStack_1958 = 0.0;
              FUN_0040cf10(piStack_1670,0x6440a76,&fStack_1958);
              fStack_195c = *(float *)((int)pvStack_1664 + 0x1d8);
              fStack_1958 = fStack_1958 * fStack_195c;
              piStack_1960 = (int *)FUN_004cd240(auStack_1658,&uStack_1954);
              if ((float)piStack_1960[1] <= fStack_1958 && fStack_1958 != (float)piStack_1960[1]) {
                *piStack_1960 = (int)*psStack_1668;
                piStack_1960[1] = (int)fStack_1958;
              }
            }
          }
          else {
            psStack_1668[4] = psStack_1668[4] | 0x80;
          }
        }
        else {
          psStack_1668[4] = psStack_1668[4] | 0x20;
        }
        iStack_1964 = 0;
        uVar3 = FUN_006a12a0(piStack_1670,0xf48eb09,&iStack_1964,unaff_EDI,unaff_ESI);
        if (((uVar3 & 0xff) != 0) &&
           (iStack_1968 = *(int *)((int)pvStack_1664 + 0x1c), iStack_1964 == iStack_1968)) {
          psStack_1668[4] = psStack_1668[4] | 0x100;
        }
        if (piStack_1764 != (int *)0x0) {
          (**(code **)(*piStack_1764 + 4))((void *)(piStack_1764));
        }
        iStack_1660 = iStack_1660 + 1;
      } while( true );
    }
    if (*(short *)(auStack_280[0] + 2 + iStack_2bc * 4) == 1) break;
LAB_004c7945: ;
    iStack_2bc = iStack_2bc + 1;
  }
  iStack_2c0 = 0;
LAB_004c79a0: ;
  if (iStack_2c0 < (int)param_2) {
    if ((*(short *)(auStack_280[0] + iStack_2c0 * 4) != iStack_2bc) ||
       (*(short *)(auStack_280[0] + 2 + iStack_2c0 * 4) != 2)) goto LAB_004c798f;
    for (iStack_2c4 = iStack_2bc;
        (iStack_2c4 != -1 && (*(short *)(auStack_280[0] + 2 + iStack_2c4 * 4) == 1));
        iStack_2c4 = (int)*(short *)(auStack_280[0] + iStack_2c4 * 4)) {
      *(undefined2 *)(auStack_280[0] + 2 + iStack_2c4 * 4) = 2;
    }
  }
  goto LAB_004c7945;
LAB_004c798f: ;
  iStack_2c0 = iStack_2c0 + 1;
  goto LAB_004c79a0;
}
#undef uStack_1a68
#undef iStack_1a60
#undef uStack_1a48
#undef uStack_1a44
#undef uStack_1a40
#undef uStack_1a3c
#undef uStack_1a38
#undef uStack_1a34
#undef uStack_1a30
#undef uStack_1a2c
#undef puStack_1a28
#undef iStack_1a24
#undef iStack_1a20
#undef iStack_1a1c
#undef iStack_1a18
#undef iStack_1a14
#undef iStack_1a10
#undef iStack_1a0c
#undef uStack_1a08
#undef pvStack_1a04
#undef pvStack_1a00
#undef pvStack_19fc
#undef pvStack_19f8
#undef pvStack_19f4
#undef pvStack_19ec
#undef pvStack_19e8
#undef pvStack_19e0
#undef pvStack_19dc
#undef pvStack_19d4
#undef pvStack_19d0
#undef pvStack_19c8
#undef pvStack_19c4
#undef pvStack_19bc
#undef pvStack_19b8
#undef iStack_19b4
#undef piStack_19b0
#undef puStack_19ac
#undef puStack_19a8
#undef piStack_19a4
#undef puStack_19a0
#undef piStack_199c
#undef puStack_1998
#undef piStack_1994
#undef puStack_1990
#undef piStack_198c
#undef puStack_1988
#undef puStack_1984
#undef puStack_1980
#undef puStack_197c
#undef piStack_1978
#undef aiStack_1974
#undef piStack_196c
#undef iStack_1968
#undef iStack_1964
#undef piStack_1960
#undef fStack_195c
#undef fStack_1958
#undef uStack_1954
#undef fStack_1950
#undef uStack_194c
#undef fStack_1948
#undef fStack_1938
#undef fStack_1934
#undef fStack_1930
#undef fStack_192c
#undef puStack_1928
#undef piStack_1924
#undef puStack_1920
#undef puStack_191c
#undef puStack_1918
#undef iStack_1914
#undef auStack_1910
#undef iStack_18d8
#undef iStack_18d4
#undef iStack_18d0
#undef aiStack_18cc
#undef fStack_18c0
#undef fStack_18bc
#undef fStack_18b8
#undef fStack_18b4
#undef fStack_18b0
#undef fStack_18ac
#undef afStack_18a8
#undef afStack_189c
#undef pfStack_1890
#undef afStack_188c
#undef pfStack_1868
#undef afStack_1864
#undef fStack_1840
#undef fStack_183c
#undef fStack_1838
#undef pfStack_1834
#undef afStack_1830
#undef fStack_1824
#undef afStack_1820
#undef afStack_1814
#undef psStack_1804
#undef psStack_1800
#undef pvStack_17fc
#undef piStack_17f8
#undef pfStack_17f4
#undef uStack_17f0
#undef pfStack_17ec
#undef fStack_17e8
#undef psStack_17e4
#undef psStack_17e0
#undef uStack_17dc
#undef afStack_17d8
#undef fStack_17cc
#undef uStack_17c8
#undef iStack_17c4
#undef puStack_17c0
#undef uStack_17bc
#undef piStack_17b8
#undef puStack_17b4
#undef iStack_17b0
#undef iStack_17ac
#undef puStack_17a8
#undef piStack_17a0
#undef puStack_179c
#undef iStack_1798
#undef iStack_1794
#undef puStack_1790
#undef piStack_1788
#undef piStack_1784
#undef piStack_1780
#undef piStack_177c
#undef piStack_1778
#undef iStack_1774
#undef iStack_1770
#undef piStack_176c
#undef piStack_1768
#undef piStack_1764
#undef uStack_1760
#undef fStack_175c
#undef uStack_1758
#undef uStack_1754
#undef uStack_1750
#undef uStack_174c
#undef uStack_1748
#undef uStack_1744
#undef uStack_1740
#undef iStack_173c
#undef iStack_1738
#undef uStack_1731
#undef uStack_1730
#undef uStack_1729
#undef fStack_1728
#undef fStack_1724
#undef cStack_171d
#undef pcStack_171c
#undef uStack_1718
#undef puStack_1714
#undef uStack_170d
#undef iStack_170c
#undef piStack_1708
#undef iStack_1704
#undef uStack_16fd
#undef uStack_16fc
#undef cStack_16f6
#undef cStack_16f5
#undef iStack_16f4
#undef uStack_16ed
#undef uStack_16ec
#undef uStack_16e5
#undef uStack_16e4
#undef uStack_16e0
#undef uStack_16dc
#undef uStack_16d8
#undef uStack_16d4
#undef uStack_16d0
#undef iStack_16cc
#undef uStack_16c5
#undef uStack_16c4
#undef uStack_16bd
#undef uStack_16bc
#undef uStack_16b5
#undef uStack_16b4
#undef uStack_16ad
#undef uStack_16ac
#undef uStack_16a8
#undef pvStack_16a4
#undef iStack_16a0
#undef uStack_169c
#undef pvStack_1698
#undef iStack_1694
#undef uStack_168d
#undef uStack_168c
#undef cStack_1685
#undef iStack_1684
#undef iStack_1680
#undef iStack_167c
#undef uStack_1678
#undef uStack_1674
#undef piStack_1670
#undef puStack_166c
#undef psStack_1668
#undef pvStack_1664
#undef iStack_1660
#undef iStack_165c
#undef auStack_1658
#undef iStack_1654
#undef iStack_1650
#undef uStack_1479
#undef pvStack_1478
#undef pvStack_1474
#undef pvStack_135c
#undef pvStack_1358
#undef pvStack_f44
#undef pvStack_f40
#undef pvStack_b2c
#undef pvStack_b28
#undef pvStack_714
#undef pvStack_710
#undef iStack_2fc
#undef piStack_2f8
#undef piStack_2f4
#undef puStack_2f0
#undef piStack_2ec
#undef iStack_2e8
#undef uStack_2e4
#undef puStack_2e0
#undef puStack_2dc
#undef puStack_2d8
#undef puStack_2d4
#undef puStack_2d0
#undef puStack_2cc
#undef puStack_2c8
#undef iStack_2c4
#undef iStack_2c0
#undef iStack_2bc
#undef iStack_2b8
#undef uStack_2b1
#undef uStack_2b0
#undef uStack_2a9
#undef uStack_2a8
#undef uStack_2a1
#undef uStack_2a0
#undef uStack_299
#undef uStack_298
#undef iStack_294
#undef iStack_290
#undef iStack_28c
#undef psStack_288
#undef iStack_284
#undef auStack_280
#undef iStack_164
#undef iStack_160
#undef iStack_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef uStack_134
#undef local_1c
#undef local_18
#undef local_14

// FUN_004cb340 @ 0x004cb340 (SporeApp(V2).c:96353) [frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_004cb340(int param_1)
{
  GHIDRA_FRAME(0x410);
  short sVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
#define local_40c GHIDRA_FVAR(float, 0x40c)
#define local_3f8 GHIDRA_FVAR(uint, 0x3f8)
#define local_3e8 GHIDRA_FVAR(uint, 0x3e8)
#define local_370 GHIDRA_FVAR(int, 0x370)
#define local_36c GHIDRA_FVAR(int, 0x36c)
#define local_368 GHIDRA_FVAR(int, 0x368)
#define local_364 GHIDRA_FVAR(int, 0x364)
#define local_360 GHIDRA_FVAR(int, 0x360)
#define local_358 GHIDRA_FVAR(uint, 0x358)
#define local_354 GHIDRA_FVAR(uint, 0x354)
#define local_140 GHIDRA_FVAR(uint, 0x140)
#define local_13c GHIDRA_FVAR(uint, 0x13c)
#define local_138 GHIDRA_FVAR(uint, 0x138)
#define local_134 GHIDRA_FVAR(uint, 0x134)
#define local_1d GHIDRA_FVAR(char, 0x1d)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_1c = *(int *)(*(int *)(param_1 + 8) + 0x98);
  local_8 = (*(int *)(*(int *)(param_1 + 8) + 0x9c) - *(int *)(*(int *)(param_1 + 8) + 0x98)) / 0x8c
  ;
  if (local_8 == 0) {
    uVar4 = 0;
  }
  else {
    local_c = param_1;
    fVar5 = FUN_006a2710((int)DAT_015fd918,-1.4929071e-19);
    local_40c = (float)fVar5;
    local_10 = FUN_006a2660(DAT_015fd918,0x4f6a84fd);
    local_14 = *(int *)(local_c + 0x54);
    local_13c = *(int *)(local_c + 0x58) - *(int *)(local_c + 0x54) >> 3;
    local_140 = (int)*(short *)(local_1c + 2 + (local_8 + -1) * 0x8c) + 1;
    FUN_00422740(&local_138,local_140,0xffffffff);
    for (local_360 = 0; local_360 < local_8; local_360 = local_360 + 1) {
      if (*(short *)(local_1c + 2 + local_360 * 0x8c) != -1) {
        if ((*(ushort *)(local_1c + 8 + local_360 * 0x8c) & 2) != 0) {
          *(int *)((local_138 - 4) + *(short *)(local_1c + 2 + local_360 * 0x8c) * 4) = local_360;
        }
        *(int *)(local_138 + *(short *)(local_1c + 2 + local_360 * 0x8c) * 4) = local_360;
      }
    }
    FUN_00540470(&local_358);
    FUN_004c5e30((int *)&local_358);
    FUN_004b0560(&local_358,local_13c,0);
    for (local_364 = 0; local_364 < local_8; local_364 = local_364 + 1) {
      for (local_368 = local_364; *(char *)(local_1c + 0xb + local_368 * 0x8c) == '\x01';
          local_368 = (int)*(short *)(local_1c + 4 + local_368 * 0x8c)) {
      }
      *(int *)(local_358 + local_364 * 4) = local_368;
    }
    for (local_36c = local_8; local_36c < (int)local_13c; local_36c = local_36c + 1) {
      sVar1 = *(short *)(local_1c + 4 +
                        *(int *)(local_138 + *(int *)(local_14 + 4 + local_36c * 8) * 4) * 0x8c);
      while (local_370 = (int)sVar1, *(char *)(local_1c + 0xb + local_370 * 0x8c) == '\x01') {
        sVar1 = *(short *)(local_1c + 4 + local_370 * 0x8c);
      }
      *(int *)(local_358 + local_36c * 4) = local_370;
    }
    local_18 = *(int *)(local_c + 0x34);
    bVar2 = FUN_00526430((int *)(local_18 + 0x94));
    if (bVar2) {
      FUN_00509450(local_18);
    }
    bVar2 = FUN_00526430((int *)(local_18 + 0xbc));
    if (!bVar2) {
      FUN_005098a0(local_18);
    }
    iVar3 = FUN_004bb860(*(uint *)(*(int *)(local_c + 8) + 0x18));
    local_1d = iVar3 == 0x2b978c46;
    FUN_004cd690((void *)(local_c + 0x7c),
                 (*(int *)(*(int *)(local_c + 0x34) + 0xc) - *(int *)(*(int *)(local_c + 0x34) + 8))
                 / 0xc);
    if (local_1d == '\0') {
      local_40c = 0.0;
    }
    SkinPaintBuild((uint *)(local_c + 0x7c),(int *)(local_c + 0x40),(int *)(local_c + 0x54),
                 local_c + 0x68,(int *)&local_358,*(void **)(local_c + 0x38),
                 *(int *)(local_c + 0x34),*(int *)(local_c + 8),local_10,local_40c);
    for (local_3e8 = local_358; local_3e8 < local_354; local_3e8 = local_3e8 + 4) {
    }
    FUN_00425990((int *)&local_358);
    for (local_3f8 = local_138; local_3f8 < local_134; local_3f8 = local_3f8 + 4) {
    }
    uVar4 = FUN_004c0b80((int *)&local_138);
    uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return uVar4;
}
#undef local_40c
#undef local_3f8
#undef local_3e8
#undef local_370
#undef local_36c
#undef local_368
#undef local_364
#undef local_360
#undef local_358
#undef local_354
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_1d
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_004cc7d0 @ 0x004cc7d0 (SporeApp(V2).c:96959) [vcall_this]
void FUN_004cc7d0(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  
  if ((*(int *)((int)this + 0xe0) == 0) && (*(int *)((int)this + 0xd8) != 0)) {
    iVar2 = (**(code **)(*param_1 + 0xc))
                      ((void *)(param_1), *(undefined4 *)((int)this + 0xd8),*(undefined4 *)((int)this + 0xdc),0);
    piVar4 = (int *)((int)this + 0xe0);
    if (iVar2 != *piVar4) {
      puVar1 = (undefined4 *)*piVar4;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x40) + 1;
      }
      *piVar4 = iVar2;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_0040f360(puVar1);
      }
    }
    puVar5 = (uint *)(*(int *)((int)this + 0xe0) + 4);
    *puVar5 = *puVar5 | 0x1000;
    piVar4 = (int *)SP_ModelManager();
    if (piVar4 != (int *)0x0) {
      iVar2 = *(int *)((int)this + 0xe0);
      uVar3 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4), *(undefined4 *)((int)this + 0xdc),0);
      if (uVar3 < 0x40) {
        puVar5 = (uint *)(iVar2 + 0x44 + (uVar3 >> 5) * 4);
        *puVar5 = 1 << (sbyte)((ulonglong)uVar3 % 0x20) | *puVar5;
      }
      iVar2 = *(int *)((int)this + 0xe0);
      uVar3 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 0xfeb8df2,0);
      if (uVar3 < 0x40) {
        puVar5 = (uint *)(iVar2 + 0x44 + (uVar3 >> 5) * 4);
        *puVar5 = 1 << (sbyte)((ulonglong)uVar3 % 0x20) | *puVar5;
      }
    }
  }
  return;
}

// FUN_00f37be0 @ 0x00f37be0 (SporeApp(V2).c:1788741) [ci_lift]
char FUN_00f37be0_ghidra(void *param_1)
{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 local_d;
  
  iVar5 = *(int *)((int)param_1 + 0x18) - *(int *)((int)param_1 + 0x14);
  piVar4 = (int *)((int)param_1 + 0x14);
  iVar3 = iVar5 >> 0x1f;
  uVar7 = 0;
  local_d = '\0';
  if (iVar5 / 0xc + iVar3 != iVar3) {
    do {
      iVar3 = FUN_00ecc100();
      if (iVar3 != 0) {
        FUN_0050f740(piVar4,(undefined4 *)(*piVar4 + uVar7 * 0xc),
                     *(undefined4 **)((int)param_1 + 0x18));
        iVar3 = *(int *)((int)param_1 + 0x2c) - (*(int *)((int)param_1 + 0x28) + uVar7 * 0x38);
        iVar3 = (int)((ulonglong)((longlong)iVar3 * 0x6db6db6d) >> 0x20) - iVar3;
        *(int *)((int)param_1 + 0x2c) =
             *(int *)((int)param_1 + 0x2c) + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0x38;
        pvVar1 = *(void **)((int)param_1 + 0x54);
        iVar3 = uVar7 * 4;
        pvVar6 = (void *)(*(int *)((int)param_1 + 0x50) + iVar3);
        memcpy(pvVar6,pvVar1,0);
        *(int *)((int)param_1 + 0x54) =
             *(int *)((int)param_1 + 0x54) + ((int)pvVar1 - (int)pvVar6 >> 2) * -4;
        if (*(int *)((int)param_1 + 100) != *(int *)((int)param_1 + 0x68)) {
          pvVar1 = *(void **)((int)param_1 + 0x68);
          pvVar6 = (void *)(*(int *)((int)param_1 + 100) + iVar3);
          memcpy(pvVar6,pvVar1,0);
          *(int *)((int)param_1 + 0x68) =
               *(int *)((int)param_1 + 0x68) + ((int)pvVar1 - (int)pvVar6 >> 2) * -4;
        }
        pvVar1 = *(void **)((int)param_1 + 0x40);
        pvVar6 = (void *)(*(int *)((int)param_1 + 0x3c) + iVar3);
        memcpy(pvVar6,pvVar1,0);
        *(int *)((int)param_1 + 0x40) =
             *(int *)((int)param_1 + 0x40) + ((int)pvVar1 - (int)pvVar6 >> 2) * -4;
        if (*(int *)((int)param_1 + 0x78) != *(int *)((int)param_1 + 0x7c)) {
          puVar2 = *(undefined4 **)((int)param_1 + 0x7c);
          puVar8 = (undefined4 *)(uVar7 * 0x10 + *(int *)((int)param_1 + 0x78));
          piVar4 = FUN_007c8b70(puVar2,*(undefined4 **)((int)param_1 + 0x7c),puVar8);
          DestroyRange(piVar4,*(int **)((int)param_1 + 0x7c));
          *(int *)((int)param_1 + 0x7c) =
               *(int *)((int)param_1 + 0x7c) + ((int)puVar2 - (int)puVar8 >> 4) * -0x10;
        }
        pvVar1 = *(void **)((int)param_1 + 0x90);
        pvVar6 = (void *)(*(int *)((int)param_1 + 0x8c) + iVar3);
        memcpy(pvVar6,pvVar1,0);
        *(int *)((int)param_1 + 0x90) =
             *(int *)((int)param_1 + 0x90) + ((int)pvVar1 - (int)pvVar6 >> 2) * -4;
        local_d = '\x01';
        break;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)((*(int *)((int)param_1 + 0x18) - *piVar4) / 0xc));
  }
  iVar5 = *(int *)((int)param_1 + 0xa4) - *(int *)((int)param_1 + 0xa0);
  iVar3 = iVar5 >> 0x1f;
  uVar7 = 0;
  if (iVar5 / 0xc + iVar3 != iVar3) {
    do {
      iVar3 = FUN_00ecc100();
      if (iVar3 != 0) {
        iVar3 = (int)((ulonglong)
                      ((longlong)
                       (int)(*(int *)((int)param_1 + 0xa4) -
                            (*(int *)((int)param_1 + 0xa0) + uVar7 * 0xc)) * -0x2aaaaaab) >> 0x20);
        *(int *)((int)param_1 + 0xa4) =
             *(int *)((int)param_1 + 0xa4) + ((iVar3 >> 1) - (iVar3 >> 0x1f)) * 0xc;
        iVar3 = *(int *)((int)param_1 + 0xb8) - (*(int *)((int)param_1 + 0xb4) + uVar7 * 0x38);
        iVar3 = (int)((ulonglong)((longlong)iVar3 * 0x6db6db6d) >> 0x20) - iVar3;
        *(int *)((int)param_1 + 0xb8) =
             *(int *)((int)param_1 + 0xb8) + ((iVar3 >> 5) - (iVar3 >> 0x1f)) * 0x38;
        local_d = '\x01';
        goto LAB_00f37e24;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)((*(int *)((int)param_1 + 0xa4) - *(int *)((int)param_1 + 0xa0)) / 0xc));
  }
  if (local_d != '\0') {
LAB_00f37e24: ;
    FUN_00f35f70(param_1);
    FUN_00f32d10((int)param_1);
    *(undefined1 *)((int)param_1 + 0x1ba) = 1;
    FUN_00f37b60(param_1);
  }
  return local_d;
}
