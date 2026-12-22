/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x013475f0 (5 insns) */
uint FUN_013475f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692588u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x169258cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692590u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01347820 (4 insns) */
uint FUN_01347820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1576840u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16925b0u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01347830 (145 insns) */
uint FUN_01347830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  esp = (uint)&stk[83]; stk[83] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fae0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5ed0eecu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ae5720));
  *(uint *)(esp + 0x18u) = (uint)(0x1f0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15769a8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)FUN_00b1fbf0));
  ebx = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fad4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x6450543u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x204u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15769e4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fac4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x6450548u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x208u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576a20u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fab8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x645054du);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576a5cu)));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x200u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146faa0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x648d08eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00c5cff0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00c5b3d0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00c5bb80));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f29650));
  *(uint *)(esp + 0x18u) = (uint)(0x214u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576a98u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fa94u)));
  *(uint *)(esp + 0x14u) = (uint)(0x6492614u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x18u) = (uint)(0x1fcu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576ad4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)FUN_00b1fbf0));
  ebx = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fa7cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x679f2ebu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x18u) = (uint)(0x210u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576b10u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576b4cu)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fa68u)));
  *(uint *)(esp + 0x14u) = (uint)(0x6b7d725u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x18u) = (uint)(0x20cu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01347b60 (4 insns) */
uint FUN_01347b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15769a8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16925b1u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01347b70 (289 insns) */
uint FUN_01347b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  esp = (uint)&stk[83]; stk[83] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fbb8u)));
  *(uint *)(esp + 0x14u) = (uint)(0x38521e8u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  ebp = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x20cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576bc8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fa68u)));
  *(uint *)(esp + 0x14u) = (uint)(0x56bc0f6u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x18u) = (uint)(0x210u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576c04u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)FUN_00b1fbf0));
  ebx = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14698a0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x552a11eu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x21du);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576c40u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fba0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x552a11fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576c7cu)));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x21eu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fad4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x56b7886u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x1f8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576cb8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fac4u)));
  *(uint *)(esp + 0x14u) = (uint)(0x6450510u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x18u) = (uint)(0x1fcu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576cf4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fb84u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5c4156bu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x214u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576d30u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fb70u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5e8ff22u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x1f4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576d6cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fb60u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5ed03d6u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00c3b970));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00bca960));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576da8u)));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b6f550));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x18u) = (uint)(0x1f0u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fae0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x5ed0f0fu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ae3430));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ae3450));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693150));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695080));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00ae5720));
  *(uint *)(esp + 0x18u) = (uint)(0x200u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576de4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fb4cu)));
  *(uint *)(esp + 0x14u) = (uint)(0x5ed0f10u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x21cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576e20u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fb38u)));
  *(uint *)(esp + 0x14u) = (uint)(0x60de151u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00b6e3a0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac88c0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_006930f0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00695010));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00acbba0));
  *(uint *)(esp + 0x18u) = (uint)(0x224u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576e5cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fb24u)));
  *(uint *)(esp + 0x14u) = (uint)(0x6367659u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x234u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576e98u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fb14u)));
  *(uint *)(esp + 0x14u) = (uint)(0x636765au);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576ed4u)));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x230u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146faa0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x648d0a9u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00c5cff0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00c5b3d0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00c5bb80));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00f29650));
  *(uint *)(esp + 0x18u) = (uint)(0x238u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576f10u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146fb04u)));
  *(uint *)(esp + 0x14u) = (uint)(0x64925c9u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x18u) = (uint)(0x215u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576f4cu)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1576f88u)));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x146faf0u)));
  *(uint *)(esp + 0x14u) = (uint)(0x684a115u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x44u) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x48u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x18u) = (uint)(0x220u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348200 (4 insns) */
uint FUN_01348200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1576bc8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16925b2u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348210 (21 insns) */
uint FUN_01348210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x24u;
  xm[0].q[0] = xm[0].q[1] = 0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x16925ccu)));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348270 (5 insns) */
uint FUN_01348270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16925f4u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16925f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16925fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348290 (5 insns) */
uint FUN_01348290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692600u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x1692604u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692608u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013482b0 (5 insns) */
uint FUN_013482b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169260cu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x1692610u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692614u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013482d0 (5 insns) */
uint FUN_013482d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692618u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x169261cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692620u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013482f0 (5 insns) */
uint FUN_013482f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692624u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x1692628u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169262cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348310 (5 insns) */
uint FUN_01348310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692630u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x1692634u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692638u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348330 (5 insns) */
uint FUN_01348330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169263cu)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x1692640u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692644u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348350 (5 insns) */
uint FUN_01348350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692648u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x169264cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692650u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348370 (5 insns) */
uint FUN_01348370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692654u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x1692658u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169265cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348390 (5 insns) */
uint FUN_01348390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692660u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x1692664u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692668u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013483b0 (5 insns) */
uint FUN_013483b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169266cu)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x1692670u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692674u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013483d0 (5 insns) */
uint FUN_013483d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692678u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x169267cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692680u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013483f0 (5 insns) */
uint FUN_013483f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692684u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x1692688u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169268cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348410 (5 insns) */
uint FUN_01348410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692690u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x1692694u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692698u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348430 (5 insns) */
uint FUN_01348430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169269cu)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16926a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16926a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348450 (5 insns) */
uint FUN_01348450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16926a8u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16926acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16926b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348470 (5 insns) */
uint FUN_01348470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16926b4u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16926b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16926bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348490 (5 insns) */
uint FUN_01348490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16926c0u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16926c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16926c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013484b0 (5 insns) */
uint FUN_013484b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16926ccu)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16926d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16926d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013484d0 (5 insns) */
uint FUN_013484d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16926d8u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16926dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16926e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013484f0 (5 insns) */
uint FUN_013484f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16926e4u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16926e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16926ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348510 (5 insns) */
uint FUN_01348510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16926f0u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16926f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16926f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348530 (5 insns) */
uint FUN_01348530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16926fcu)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x1692700u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692704u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348550 (5 insns) */
uint FUN_01348550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692708u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x169270cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692710u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348570 (5 insns) */
uint FUN_01348570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692714u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x1692718u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169271cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348590 (5 insns) */
uint FUN_01348590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692720u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x1692724u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692728u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013485b0 (5 insns) */
uint FUN_013485b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169272cu)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x1692730u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692734u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013485d0 (5 insns) */
uint FUN_013485d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692738u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x169273cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692740u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013485f0 (5 insns) */
uint FUN_013485f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692744u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x1692748u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169274cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348610 (5 insns) */
uint FUN_01348610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692750u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x1692754u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692758u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348630 (5 insns) */
uint FUN_01348630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169275cu)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x1692760u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692764u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348650 (5 insns) */
uint FUN_01348650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692768u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x169276cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692770u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348670 (5 insns) */
uint FUN_01348670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692774u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x1692778u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169277cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348690 (5 insns) */
uint FUN_01348690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692780u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x1692784u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692788u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013486b0 (5 insns) */
uint FUN_013486b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169278cu)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x1692790u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692794u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013486d0 (5 insns) */
uint FUN_013486d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692798u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x169279cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16927a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013486f0 (5 insns) */
uint FUN_013486f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16927a4u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16927a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16927acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348710 (5 insns) */
uint FUN_01348710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16927b0u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16927b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16927b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348730 (5 insns) */
uint FUN_01348730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16927bcu)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16927c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16927c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348750 (5 insns) */
uint FUN_01348750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16927c8u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16927ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16927d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348770 (5 insns) */
uint FUN_01348770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16927d4u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16927d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16927dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348790 (5 insns) */
uint FUN_01348790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16927e0u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16927e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16927e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013487b0 (5 insns) */
uint FUN_013487b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16927ecu)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16927f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16927f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013487d0 (5 insns) */
uint FUN_013487d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16927f8u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16927fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692800u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013487f0 (5 insns) */
uint FUN_013487f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692804u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x1692808u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169280cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348810 (5 insns) */
uint FUN_01348810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692810u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x1692814u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692818u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348830 (5 insns) */
uint FUN_01348830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169281cu)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x1692820u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692824u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348850 (5 insns) */
uint FUN_01348850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692828u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x169282cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692830u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348870 (5 insns) */
uint FUN_01348870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692834u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x1692838u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169283cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348890 (5 insns) */
uint FUN_01348890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692840u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x1692844u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692848u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013488b0 (10 insns) */
uint FUN_013488b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x169284cu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x1692850u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692854u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013488e0 (5 insns) */
uint FUN_013488e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692858u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x169285cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692860u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348900 (5 insns) */
uint FUN_01348900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692864u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x1692868u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169286cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348920 (5 insns) */
uint FUN_01348920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692870u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x1692874u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692878u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348940 (5 insns) */
uint FUN_01348940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169287cu)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x1692880u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692884u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348960 (5 insns) */
uint FUN_01348960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692888u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x169288cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692890u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348980 (5 insns) */
uint FUN_01348980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692894u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x1692898u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169289cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013489a0 (5 insns) */
uint FUN_013489a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16928a0u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16928a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16928a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013489c0 (5 insns) */
uint FUN_013489c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16928acu)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16928b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16928b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013489e0 (5 insns) */
uint FUN_013489e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16928b8u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16928bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16928c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348a00 (5 insns) */
uint FUN_01348a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16928c4u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16928c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16928ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348a20 (5 insns) */
uint FUN_01348a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16928d0u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16928d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16928d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348a40 (5 insns) */
uint FUN_01348a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16928dcu)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16928e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16928e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348a60 (5 insns) */
uint FUN_01348a60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16928e8u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16928ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16928f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348a80 (5 insns) */
uint FUN_01348a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16928f4u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16928f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16928fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348aa0 (5 insns) */
uint FUN_01348aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692900u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x1692904u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692908u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348ac0 (5 insns) */
uint FUN_01348ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169290cu)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x1692910u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692914u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348ae0 (5 insns) */
uint FUN_01348ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692918u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x169291cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692920u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348b00 (5 insns) */
uint FUN_01348b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692924u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x1692928u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169292cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348b20 (5 insns) */
uint FUN_01348b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692930u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x1692934u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692938u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348b40 (5 insns) */
uint FUN_01348b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169293cu)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x1692940u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692944u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348b60 (5 insns) */
uint FUN_01348b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692948u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x169294cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692950u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348b80 (5 insns) */
uint FUN_01348b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692954u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x1692958u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169295cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348ba0 (5 insns) */
uint FUN_01348ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692960u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x1692964u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692968u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348bc0 (5 insns) */
uint FUN_01348bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169296cu)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x1692970u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692974u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348be0 (5 insns) */
uint FUN_01348be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692978u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x169297cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692980u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348c00 (5 insns) */
uint FUN_01348c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692984u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x1692988u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169298cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348c20 (5 insns) */
uint FUN_01348c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692990u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x1692994u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692998u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348c40 (5 insns) */
uint FUN_01348c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169299cu)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16929a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16929a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348c60 (5 insns) */
uint FUN_01348c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16929a8u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16929acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16929b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348c80 (5 insns) */
uint FUN_01348c80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16929b4u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16929b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16929bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348ca0 (5 insns) */
uint FUN_01348ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16929c0u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16929c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16929c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348cc0 (5 insns) */
uint FUN_01348cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16929ccu)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16929d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16929d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348ce0 (5 insns) */
uint FUN_01348ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16929d8u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16929dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16929e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348d00 (5 insns) */
uint FUN_01348d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16929e4u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16929e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16929ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348d20 (5 insns) */
uint FUN_01348d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16929f0u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16929f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16929f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348d40 (5 insns) */
uint FUN_01348d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16929fcu)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x1692a00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692a04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348d60 (5 insns) */
uint FUN_01348d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692a08u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x1692a0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692a10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348d80 (5 insns) */
uint FUN_01348d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692a14u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x1692a18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692a1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348da0 (5 insns) */
uint FUN_01348da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692a20u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x1692a24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692a28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348dc0 (5 insns) */
uint FUN_01348dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692a2cu)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x1692a30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692a34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348de0 (5 insns) */
uint FUN_01348de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692a38u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x1692a3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692a40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348e00 (5 insns) */
uint FUN_01348e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692a44u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x1692a48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692a4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348e20 (5 insns) */
uint FUN_01348e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692a50u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x1692a54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692a58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348e40 (5 insns) */
uint FUN_01348e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692a5cu)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x1692a60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692a64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348e60 (5 insns) */
uint FUN_01348e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692a68u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x1692a6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692a70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348e80 (5 insns) */
uint FUN_01348e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692a74u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x1692a78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692a7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348ea0 (5 insns) */
uint FUN_01348ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692a80u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x1692a84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692a88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348ec0 (5 insns) */
uint FUN_01348ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692a8cu)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x1692a90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692a94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348ee0 (5 insns) */
uint FUN_01348ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692a98u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x1692a9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692aa0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348f00 (5 insns) */
uint FUN_01348f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692aa4u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x1692aa8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692aacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348f20 (5 insns) */
uint FUN_01348f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692ab0u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x1692ab4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692ab8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348f40 (5 insns) */
uint FUN_01348f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692abcu)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x1692ac0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692ac4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348f60 (5 insns) */
uint FUN_01348f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692ac8u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x1692accu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692ad0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348f80 (5 insns) */
uint FUN_01348f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692ad4u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x1692ad8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692adcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348fa0 (5 insns) */
uint FUN_01348fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692ae0u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x1692ae4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692ae8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01348fc0 (7 insns) */
uint FUN_01348fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1692a5cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1692a60u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1692a64u))));
  *(uint *)((uint)GIMG(0x1692aecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692af0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1692af4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349000 (7 insns) */
uint FUN_01349000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1692a74u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1692a78u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1692a7cu))));
  *(uint *)((uint)GIMG(0x1692af8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692afcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1692b00u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349030 (7 insns) */
uint FUN_01349030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1692a38u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1692a3cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1692a40u))));
  *(uint *)((uint)GIMG(0x1692b04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692b08u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1692b0cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349060 (7 insns) */
uint FUN_01349060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1692a68u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1692a6cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1692a70u))));
  *(uint *)((uint)GIMG(0x1692b10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692b14u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1692b18u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349090 (7 insns) */
uint FUN_01349090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1692a80u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1692a84u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1692a88u))));
  *(uint *)((uint)GIMG(0x1692b1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692b20u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1692b24u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013490c0 (7 insns) */
uint FUN_013490c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1692a44u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1692a48u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1692a4cu))));
  *(uint *)((uint)GIMG(0x1692b28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692b2cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1692b30u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013490f0 (7 insns) */
uint FUN_013490f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1692a2cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1692a30u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1692a34u))));
  *(uint *)((uint)GIMG(0x1692b34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692b38u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1692b3cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349120 (7 insns) */
uint FUN_01349120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1692a8cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1692a90u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1692a94u))));
  *(uint *)((uint)GIMG(0x1692b40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692b44u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1692b48u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349150 (7 insns) */
uint FUN_01349150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1692a98u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1692a9cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1692aa0u))));
  *(uint *)((uint)GIMG(0x1692b4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692b50u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1692b54u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349180 (5 insns) */
uint FUN_01349180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692b58u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x1692b5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692b60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349220 (4 insns) */
uint FUN_01349220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1577008u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16925f1u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349230 (21 insns) */
uint FUN_01349230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x24u;
  xm[0].q[0] = xm[0].q[1] = 0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1692b8cu)));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349290 (5 insns) */
uint FUN_01349290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1693134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1693138u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169313cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013492b0 (6 insns) */
uint FUN_013492b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1693124u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1693128u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169312cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1693130u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013492e0 (12 insns) */
uint FUN_013492e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1693140u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1693144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1693148u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169314cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1693150u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1693154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1693158u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169315cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1693160u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349340 (7 insns) */
uint FUN_01349340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x146d44cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1692b7cu)));
  eax = FUNCI_00579a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013c4090)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349360 (5 insns) */
uint FUN_01349360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692bb4u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x1692bb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692bbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349380 (5 insns) */
uint FUN_01349380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692bc0u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x1692bc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692bc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013493a0 (5 insns) */
uint FUN_013493a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692bccu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x1692bd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692bd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013493c0 (5 insns) */
uint FUN_013493c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692bd8u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x1692bdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692be0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013493e0 (5 insns) */
uint FUN_013493e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692be4u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x1692be8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692becu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349400 (5 insns) */
uint FUN_01349400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692bf0u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x1692bf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692bf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349420 (5 insns) */
uint FUN_01349420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692bfcu)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x1692c00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692c04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349440 (5 insns) */
uint FUN_01349440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692c08u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x1692c0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692c10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349460 (5 insns) */
uint FUN_01349460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692c14u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x1692c18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692c1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349480 (5 insns) */
uint FUN_01349480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692c20u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x1692c24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692c28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013494a0 (5 insns) */
uint FUN_013494a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692c2cu)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x1692c30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692c34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013494c0 (5 insns) */
uint FUN_013494c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692c38u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x1692c3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692c40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013494e0 (5 insns) */
uint FUN_013494e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692c44u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x1692c48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692c4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349500 (5 insns) */
uint FUN_01349500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692c50u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x1692c54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692c58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349520 (5 insns) */
uint FUN_01349520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692c5cu)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x1692c60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692c64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349540 (5 insns) */
uint FUN_01349540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692c68u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x1692c6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692c70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349560 (5 insns) */
uint FUN_01349560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692c74u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x1692c78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692c7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349580 (5 insns) */
uint FUN_01349580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692c80u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x1692c84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692c88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013495a0 (5 insns) */
uint FUN_013495a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692c8cu)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x1692c90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692c94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013495c0 (5 insns) */
uint FUN_013495c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692c98u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x1692c9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692ca0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013495e0 (5 insns) */
uint FUN_013495e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692ca4u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x1692ca8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692cacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349600 (5 insns) */
uint FUN_01349600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692cb0u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x1692cb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692cb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349620 (5 insns) */
uint FUN_01349620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692cbcu)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x1692cc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692cc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349640 (5 insns) */
uint FUN_01349640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692cc8u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x1692cccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692cd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349660 (5 insns) */
uint FUN_01349660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692cd4u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x1692cd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692cdcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349680 (5 insns) */
uint FUN_01349680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692ce0u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x1692ce4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692ce8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013496a0 (5 insns) */
uint FUN_013496a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692cecu)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x1692cf0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692cf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013496c0 (5 insns) */
uint FUN_013496c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692cf8u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x1692cfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692d00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013496e0 (5 insns) */
uint FUN_013496e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692d04u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x1692d08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692d0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349700 (5 insns) */
uint FUN_01349700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692d10u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x1692d14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692d18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349720 (5 insns) */
uint FUN_01349720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692d1cu)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x1692d20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692d24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349740 (5 insns) */
uint FUN_01349740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692d28u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x1692d2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692d30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349760 (5 insns) */
uint FUN_01349760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692d34u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x1692d38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692d3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349780 (5 insns) */
uint FUN_01349780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692d40u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x1692d44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692d48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013497a0 (5 insns) */
uint FUN_013497a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692d4cu)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x1692d50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692d54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013497c0 (5 insns) */
uint FUN_013497c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692d58u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x1692d5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692d60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013497e0 (5 insns) */
uint FUN_013497e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692d64u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x1692d68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692d6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349800 (5 insns) */
uint FUN_01349800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692d70u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x1692d74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692d78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349820 (5 insns) */
uint FUN_01349820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692d7cu)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x1692d80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692d84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349840 (5 insns) */
uint FUN_01349840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692d88u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x1692d8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692d90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349860 (5 insns) */
uint FUN_01349860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692d94u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x1692d98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692d9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349880 (5 insns) */
uint FUN_01349880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692da0u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x1692da4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692da8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013498a0 (5 insns) */
uint FUN_013498a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692dacu)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x1692db0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692db4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013498c0 (5 insns) */
uint FUN_013498c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692db8u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x1692dbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692dc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013498e0 (5 insns) */
uint FUN_013498e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692dc4u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x1692dc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692dccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349900 (5 insns) */
uint FUN_01349900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692dd0u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x1692dd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692dd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349920 (5 insns) */
uint FUN_01349920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692ddcu)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x1692de0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692de4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349940 (5 insns) */
uint FUN_01349940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692de8u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x1692decu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692df0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349960 (5 insns) */
uint FUN_01349960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692df4u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x1692df8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692dfcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349980 (5 insns) */
uint FUN_01349980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692e00u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x1692e04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692e08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013499a0 (10 insns) */
uint FUN_013499a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x1692e0cu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x1692e10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692e14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013499d0 (5 insns) */
uint FUN_013499d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692e18u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x1692e1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692e20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013499f0 (5 insns) */
uint FUN_013499f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692e24u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x1692e28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692e2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349a10 (5 insns) */
uint FUN_01349a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692e30u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x1692e34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692e38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349a30 (5 insns) */
uint FUN_01349a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692e3cu)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x1692e40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692e44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349a50 (5 insns) */
uint FUN_01349a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692e48u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x1692e4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692e50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349a70 (5 insns) */
uint FUN_01349a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692e54u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x1692e58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692e5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349a90 (5 insns) */
uint FUN_01349a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692e60u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x1692e64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692e68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349ab0 (5 insns) */
uint FUN_01349ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692e6cu)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x1692e70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692e74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349ad0 (5 insns) */
uint FUN_01349ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692e78u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x1692e7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692e80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349af0 (5 insns) */
uint FUN_01349af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692e84u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x1692e88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692e8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349b10 (5 insns) */
uint FUN_01349b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692e90u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x1692e94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692e98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349b30 (5 insns) */
uint FUN_01349b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692e9cu)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x1692ea0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692ea4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349b50 (5 insns) */
uint FUN_01349b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692ea8u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x1692eacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692eb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349b70 (5 insns) */
uint FUN_01349b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692eb4u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x1692eb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692ebcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349b90 (5 insns) */
uint FUN_01349b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692ec0u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x1692ec4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692ec8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349bb0 (5 insns) */
uint FUN_01349bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692eccu)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x1692ed0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692ed4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349bd0 (5 insns) */
uint FUN_01349bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692ed8u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x1692edcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692ee0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349bf0 (5 insns) */
uint FUN_01349bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692ee4u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x1692ee8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692eecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349c10 (5 insns) */
uint FUN_01349c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692ef0u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x1692ef4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692ef8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349c30 (5 insns) */
uint FUN_01349c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692efcu)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x1692f00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692f04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349c50 (5 insns) */
uint FUN_01349c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692f08u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x1692f0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692f10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349c70 (5 insns) */
uint FUN_01349c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692f14u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x1692f18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692f1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349c90 (5 insns) */
uint FUN_01349c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692f20u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x1692f24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692f28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349cb0 (5 insns) */
uint FUN_01349cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692f2cu)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x1692f30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692f34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349cd0 (5 insns) */
uint FUN_01349cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692f38u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x1692f3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692f40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349cf0 (5 insns) */
uint FUN_01349cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692f44u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x1692f48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692f4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349d10 (5 insns) */
uint FUN_01349d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692f50u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x1692f54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692f58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349d30 (5 insns) */
uint FUN_01349d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692f5cu)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x1692f60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692f64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349d50 (5 insns) */
uint FUN_01349d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692f68u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x1692f6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692f70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349d70 (5 insns) */
uint FUN_01349d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692f74u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x1692f78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692f7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349d90 (5 insns) */
uint FUN_01349d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692f80u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x1692f84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692f88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349db0 (5 insns) */
uint FUN_01349db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692f8cu)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x1692f90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692f94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349dd0 (5 insns) */
uint FUN_01349dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692f98u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x1692f9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692fa0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349df0 (5 insns) */
uint FUN_01349df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692fa4u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x1692fa8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692facu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349e10 (5 insns) */
uint FUN_01349e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692fb0u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x1692fb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692fb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349e30 (5 insns) */
uint FUN_01349e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692fbcu)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x1692fc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692fc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349e50 (5 insns) */
uint FUN_01349e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692fc8u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x1692fccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692fd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349e70 (5 insns) */
uint FUN_01349e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692fd4u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x1692fd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692fdcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349e90 (5 insns) */
uint FUN_01349e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692fe0u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x1692fe4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692fe8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349eb0 (5 insns) */
uint FUN_01349eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692fecu)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x1692ff0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1692ff4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349ed0 (5 insns) */
uint FUN_01349ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1692ff8u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x1692ffcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693000u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349ef0 (5 insns) */
uint FUN_01349ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693004u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x1693008u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169300cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349f10 (5 insns) */
uint FUN_01349f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693010u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x1693014u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693018u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349f30 (5 insns) */
uint FUN_01349f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169301cu)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x1693020u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693024u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349f50 (5 insns) */
uint FUN_01349f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693028u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x169302cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693030u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349f70 (5 insns) */
uint FUN_01349f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693034u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x1693038u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169303cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349f90 (5 insns) */
uint FUN_01349f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693040u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x1693044u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693048u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349fb0 (5 insns) */
uint FUN_01349fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169304cu)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x1693050u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693054u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01349fd0 (5 insns) */
uint FUN_01349fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693058u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x169305cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693060u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a000 (5 insns) */
uint FUN_0134a000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693064u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x1693068u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169306cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a020 (5 insns) */
uint FUN_0134a020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693070u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x1693074u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693078u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a040 (5 insns) */
uint FUN_0134a040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169307cu)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x1693080u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693084u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a060 (5 insns) */
uint FUN_0134a060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693088u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x169308cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693090u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a080 (5 insns) */
uint FUN_0134a080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693094u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x1693098u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169309cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a0a0 (5 insns) */
uint FUN_0134a0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16930a0u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16930a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16930a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a0c0 (7 insns) */
uint FUN_0134a0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169301cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1693020u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1693024u))));
  *(uint *)((uint)GIMG(0x16930acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16930b0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16930b4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a0f0 (7 insns) */
uint FUN_0134a0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1693034u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1693038u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169303cu))));
  *(uint *)((uint)GIMG(0x16930b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16930bcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16930c0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a120 (7 insns) */
uint FUN_0134a120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1692ff8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1692ffcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1693000u))));
  *(uint *)((uint)GIMG(0x16930c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16930c8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16930ccu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a150 (7 insns) */
uint FUN_0134a150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1693028u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169302cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1693030u))));
  *(uint *)((uint)GIMG(0x16930d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16930d4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16930d8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a180 (7 insns) */
uint FUN_0134a180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1693040u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1693044u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1693048u))));
  *(uint *)((uint)GIMG(0x16930dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16930e0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16930e4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a1b0 (7 insns) */
uint FUN_0134a1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1693004u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1693008u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169300cu))));
  *(uint *)((uint)GIMG(0x16930e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16930ecu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16930f0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a1e0 (7 insns) */
uint FUN_0134a1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1692fecu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1692ff0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1692ff4u))));
  *(uint *)((uint)GIMG(0x16930f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16930f8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16930fcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a210 (7 insns) */
uint FUN_0134a210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169304cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1693050u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1693054u))));
  *(uint *)((uint)GIMG(0x1693100u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693104u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1693108u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a240 (7 insns) */
uint FUN_0134a240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1693058u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169305cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1693060u))));
  *(uint *)((uint)GIMG(0x169310cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693110u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1693114u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a270 (5 insns) */
uint FUN_0134a270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693118u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x169311cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693120u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a290 (6 insns) */
uint FUN_0134a290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1692bb1u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013c4070)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a2b0 (6 insns) */
uint FUN_0134a2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1692bb2u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013c4080)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a480 (4 insns) */
uint FUN_0134a480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15770b8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1692bb3u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a490 (21 insns) */
uint FUN_0134a490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  esp -= 0x24u;
  xm[0].q[0] = xm[0].q[1] = 0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x169317cu)));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a4f0 (6 insns) */
uint FUN_0134a4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16931b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16931b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16931b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16931bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a520 (7 insns) */
uint FUN_0134a520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x146d44cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16931a0u)));
  eax = FUNCI_00579a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013c40c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a540 (5 insns) */
uint FUN_0134a540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16931c4u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16931c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16931ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a560 (5 insns) */
uint FUN_0134a560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16931d0u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16931d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16931d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a580 (5 insns) */
uint FUN_0134a580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16931dcu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16931e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16931e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a5a0 (5 insns) */
uint FUN_0134a5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16931e8u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16931ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16931f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a5c0 (5 insns) */
uint FUN_0134a5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16931f4u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16931f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16931fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a5e0 (5 insns) */
uint FUN_0134a5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693200u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x1693204u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693208u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a600 (5 insns) */
uint FUN_0134a600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169320cu)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x1693210u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693214u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a620 (5 insns) */
uint FUN_0134a620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693218u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x169321cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693220u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a640 (5 insns) */
uint FUN_0134a640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693224u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x1693228u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169322cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a660 (5 insns) */
uint FUN_0134a660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693230u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x1693234u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693238u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a680 (5 insns) */
uint FUN_0134a680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169323cu)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x1693240u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693244u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a6a0 (5 insns) */
uint FUN_0134a6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693248u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x169324cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693250u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a6c0 (5 insns) */
uint FUN_0134a6c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693254u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x1693258u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169325cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a6e0 (5 insns) */
uint FUN_0134a6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693260u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x1693264u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693268u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a700 (5 insns) */
uint FUN_0134a700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169326cu)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x1693270u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693274u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a720 (5 insns) */
uint FUN_0134a720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693278u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x169327cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693280u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a740 (5 insns) */
uint FUN_0134a740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693284u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x1693288u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169328cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a760 (5 insns) */
uint FUN_0134a760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693290u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x1693294u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693298u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a780 (5 insns) */
uint FUN_0134a780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169329cu)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16932a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16932a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a7a0 (5 insns) */
uint FUN_0134a7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16932a8u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16932acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16932b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a7c0 (5 insns) */
uint FUN_0134a7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16932b4u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16932b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16932bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a7e0 (5 insns) */
uint FUN_0134a7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16932c0u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16932c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16932c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a800 (5 insns) */
uint FUN_0134a800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16932ccu)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16932d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16932d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a820 (5 insns) */
uint FUN_0134a820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16932d8u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16932dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16932e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a840 (5 insns) */
uint FUN_0134a840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16932e4u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16932e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16932ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a860 (5 insns) */
uint FUN_0134a860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16932f0u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16932f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16932f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a880 (5 insns) */
uint FUN_0134a880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16932fcu)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x1693300u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693304u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a8a0 (5 insns) */
uint FUN_0134a8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693308u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x169330cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693310u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a8c0 (5 insns) */
uint FUN_0134a8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693314u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x1693318u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169331cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a8e0 (5 insns) */
uint FUN_0134a8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693320u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x1693324u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693328u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a900 (5 insns) */
uint FUN_0134a900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169332cu)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x1693330u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693334u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a920 (5 insns) */
uint FUN_0134a920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693338u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x169333cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693340u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a940 (5 insns) */
uint FUN_0134a940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693344u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x1693348u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169334cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a960 (5 insns) */
uint FUN_0134a960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693350u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x1693354u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693358u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a980 (5 insns) */
uint FUN_0134a980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169335cu)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x1693360u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693364u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a9a0 (5 insns) */
uint FUN_0134a9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693368u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x169336cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693370u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a9c0 (5 insns) */
uint FUN_0134a9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693374u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x1693378u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169337cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134a9e0 (5 insns) */
uint FUN_0134a9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693380u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x1693384u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693388u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134aa00 (5 insns) */
uint FUN_0134aa00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169338cu)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x1693390u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693394u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134aa20 (5 insns) */
uint FUN_0134aa20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693398u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x169339cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16933a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134aa40 (5 insns) */
uint FUN_0134aa40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16933a4u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16933a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16933acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134aa60 (5 insns) */
uint FUN_0134aa60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16933b0u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16933b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16933b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134aa80 (5 insns) */
uint FUN_0134aa80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16933bcu)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16933c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16933c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134aaa0 (5 insns) */
uint FUN_0134aaa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16933c8u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16933ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16933d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134aac0 (5 insns) */
uint FUN_0134aac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16933d4u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16933d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16933dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134aae0 (5 insns) */
uint FUN_0134aae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16933e0u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16933e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16933e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ab00 (5 insns) */
uint FUN_0134ab00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16933ecu)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16933f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16933f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ab20 (5 insns) */
uint FUN_0134ab20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16933f8u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16933fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693400u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ab40 (5 insns) */
uint FUN_0134ab40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693404u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x1693408u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169340cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ab60 (5 insns) */
uint FUN_0134ab60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693410u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x1693414u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693418u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ab80 (10 insns) */
uint FUN_0134ab80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x169341cu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x1693420u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693424u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134abb0 (5 insns) */
uint FUN_0134abb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693428u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x169342cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693430u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134abd0 (5 insns) */
uint FUN_0134abd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693434u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x1693438u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169343cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134abf0 (5 insns) */
uint FUN_0134abf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693440u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x1693444u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693448u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ac10 (5 insns) */
uint FUN_0134ac10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169344cu)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x1693450u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693454u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ac30 (5 insns) */
uint FUN_0134ac30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693458u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x169345cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693460u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ac50 (5 insns) */
uint FUN_0134ac50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693464u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x1693468u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169346cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ac70 (5 insns) */
uint FUN_0134ac70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693470u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x1693474u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693478u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ac90 (5 insns) */
uint FUN_0134ac90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169347cu)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x1693480u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693484u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134acb0 (5 insns) */
uint FUN_0134acb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693488u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x169348cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693490u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134acd0 (5 insns) */
uint FUN_0134acd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693494u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x1693498u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169349cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134acf0 (5 insns) */
uint FUN_0134acf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16934a0u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16934a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16934a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ad10 (5 insns) */
uint FUN_0134ad10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16934acu)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16934b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16934b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ad30 (5 insns) */
uint FUN_0134ad30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16934b8u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16934bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16934c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ad50 (5 insns) */
uint FUN_0134ad50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16934c4u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16934c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16934ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ad70 (5 insns) */
uint FUN_0134ad70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16934d0u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16934d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16934d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ad90 (5 insns) */
uint FUN_0134ad90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16934dcu)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16934e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16934e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134adb0 (5 insns) */
uint FUN_0134adb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16934e8u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16934ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16934f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134add0 (5 insns) */
uint FUN_0134add0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16934f4u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16934f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16934fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134adf0 (5 insns) */
uint FUN_0134adf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693500u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x1693504u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693508u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ae10 (5 insns) */
uint FUN_0134ae10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169350cu)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x1693510u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693514u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ae30 (5 insns) */
uint FUN_0134ae30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693518u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x169351cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693520u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ae50 (5 insns) */
uint FUN_0134ae50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693524u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x1693528u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169352cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ae70 (5 insns) */
uint FUN_0134ae70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693530u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x1693534u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693538u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ae90 (5 insns) */
uint FUN_0134ae90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169353cu)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x1693540u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693544u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134aeb0 (5 insns) */
uint FUN_0134aeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693548u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x169354cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693550u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134aed0 (5 insns) */
uint FUN_0134aed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693554u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x1693558u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169355cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134aef0 (5 insns) */
uint FUN_0134aef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693560u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x1693564u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693568u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134af10 (5 insns) */
uint FUN_0134af10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169356cu)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x1693570u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693574u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134af30 (5 insns) */
uint FUN_0134af30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693578u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x169357cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693580u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134af50 (5 insns) */
uint FUN_0134af50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693584u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x1693588u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169358cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134af70 (5 insns) */
uint FUN_0134af70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693590u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x1693594u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693598u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134af90 (5 insns) */
uint FUN_0134af90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169359cu)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16935a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16935a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134afb0 (5 insns) */
uint FUN_0134afb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16935a8u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16935acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16935b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134afd0 (5 insns) */
uint FUN_0134afd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16935b4u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16935b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16935bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b000 (5 insns) */
uint FUN_0134b000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16935c0u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16935c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16935c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b020 (5 insns) */
uint FUN_0134b020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16935ccu)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16935d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16935d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b040 (5 insns) */
uint FUN_0134b040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16935d8u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16935dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16935e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b060 (5 insns) */
uint FUN_0134b060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16935e4u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16935e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16935ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b080 (5 insns) */
uint FUN_0134b080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16935f0u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16935f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16935f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b0a0 (5 insns) */
uint FUN_0134b0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16935fcu)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x1693600u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693604u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b0c0 (5 insns) */
uint FUN_0134b0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693608u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x169360cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693610u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b0e0 (5 insns) */
uint FUN_0134b0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693614u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x1693618u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169361cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b100 (5 insns) */
uint FUN_0134b100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693620u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x1693624u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693628u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b120 (5 insns) */
uint FUN_0134b120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169362cu)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x1693630u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693634u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b140 (5 insns) */
uint FUN_0134b140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693638u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x169363cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693640u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b160 (5 insns) */
uint FUN_0134b160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693644u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x1693648u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169364cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b180 (5 insns) */
uint FUN_0134b180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693650u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x1693654u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693658u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b1a0 (5 insns) */
uint FUN_0134b1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169365cu)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x1693660u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693664u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b1c0 (5 insns) */
uint FUN_0134b1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693668u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x169366cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693670u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b1e0 (5 insns) */
uint FUN_0134b1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693674u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x1693678u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169367cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b200 (5 insns) */
uint FUN_0134b200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693680u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x1693684u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693688u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b220 (5 insns) */
uint FUN_0134b220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169368cu)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x1693690u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693694u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b240 (5 insns) */
uint FUN_0134b240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693698u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x169369cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16936a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b260 (5 insns) */
uint FUN_0134b260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16936a4u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16936a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16936acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b280 (5 insns) */
uint FUN_0134b280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16936b0u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16936b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16936b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b2a0 (7 insns) */
uint FUN_0134b2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169362cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1693630u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1693634u))));
  *(uint *)((uint)GIMG(0x16936bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16936c0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16936c4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b2d0 (7 insns) */
uint FUN_0134b2d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1693644u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1693648u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169364cu))));
  *(uint *)((uint)GIMG(0x16936c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16936ccu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16936d0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b300 (7 insns) */
uint FUN_0134b300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1693608u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169360cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1693610u))));
  *(uint *)((uint)GIMG(0x16936d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16936d8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16936dcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b330 (7 insns) */
uint FUN_0134b330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1693638u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169363cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1693640u))));
  *(uint *)((uint)GIMG(0x16936e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16936e4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16936e8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b360 (7 insns) */
uint FUN_0134b360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1693650u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1693654u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1693658u))));
  *(uint *)((uint)GIMG(0x16936ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16936f0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16936f4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b390 (7 insns) */
uint FUN_0134b390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1693614u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1693618u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169361cu))));
  *(uint *)((uint)GIMG(0x16936f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16936fcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1693700u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b3c0 (7 insns) */
uint FUN_0134b3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16935fcu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1693600u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1693604u))));
  *(uint *)((uint)GIMG(0x1693704u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693708u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169370cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b3f0 (7 insns) */
uint FUN_0134b3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169365cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x1693660u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1693664u))));
  *(uint *)((uint)GIMG(0x1693710u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693714u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1693718u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b420 (7 insns) */
uint FUN_0134b420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1693668u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169366cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x1693670u))));
  *(uint *)((uint)GIMG(0x169371cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693720u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x1693724u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b450 (5 insns) */
uint FUN_0134b450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693728u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x169372cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693730u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b550 (4 insns) */
uint FUN_0134b550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1577210u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16931c1u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b560 (57 insns) */
uint FUN_0134b560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  edx = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1470514u)));
  *(uint *)(esp + 0xcu) = (uint)(0x4485389du);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(0x1f0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15772c8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1470508u)));
  *(uint *)(esp + 0xcu) = (uint)(0x4485389eu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x10u) = (uint)(0x1f4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1577304u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1577340u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x14704f4u)));
  *(uint *)(esp + 0xcu) = (uint)(0x4485389fu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x10u) = (uint)(0x1f8u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b6a0 (4 insns) */
uint FUN_0134b6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15772c8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1693740u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b6b0 (97 insns) */
uint FUN_0134b6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  esp = (uint)&stk[83]; stk[83] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)(((uint)FUN_00692ca0));
  ebp = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  ebx = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147072cu)));
  *(uint *)(esp + 0x14u) = (uint)(0xf38538adu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x18u) = (uint)(0x1f0u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15773b8u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x147071cu)));
  *(uint *)(esp + 0x14u) = (uint)(0xf38538aeu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x18u) = (uint)(0x1f4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15773f4u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1470710u)));
  *(uint *)(esp + 0x14u) = (uint)(0xf38538afu);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x18u) = (uint)(0x1f8u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x1577430u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ebp = (uint)(((uint)FUN_00b1fbf0));
  ebx = (uint)(((uint)FUN_0057ce00));
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x1470704u)));
  *(uint *)(esp + 0x14u) = (uint)(0xf38538b0u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x157746cu)));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x18u) = (uint)(0x1fcu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x10u) = (uint)(((uint)GIMG(0x14706f8u)));
  *(uint *)(esp + 0x14u) = (uint)(0xf38538b1u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x2cu) = (uint)(eax);
  *(uint *)(esp + 0x30u) = (uint)(edx);
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00ac8750));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00ac8780));
  *(uint *)(esp + 0x44u) = (uint)(ebp);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x10u));
  edi = (uint)(((uint)GIMG(0x15774a8u)));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00694fa0));
  *(uint *)(esp + 0x18u) = (uint)(0x1fdu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b8b0 (4 insns) */
uint FUN_0134b8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15773b8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1693750u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b8c0 (24 insns) */
uint FUN_0134b8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1577530u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1470934u)));
  *(uint *)(esp + 0xcu) = (uint)(0x4855028u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(0x1f0u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b940 (4 insns) */
uint FUN_0134b940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1577530u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1693760u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b950 (7 insns) */
uint FUN_0134b950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x146d44cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1693770u)));
  eax = FUNCI_00579a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013c40f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b970 (5 insns) */
uint FUN_0134b970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693780u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x1693784u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693788u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b990 (5 insns) */
uint FUN_0134b990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169378cu)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x1693790u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693794u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b9b0 (5 insns) */
uint FUN_0134b9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693798u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x169379cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16937a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b9d0 (5 insns) */
uint FUN_0134b9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16937a4u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16937a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16937acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134b9f0 (5 insns) */
uint FUN_0134b9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16937b0u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16937b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16937b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ba10 (5 insns) */
uint FUN_0134ba10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16937bcu)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16937c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16937c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ba30 (5 insns) */
uint FUN_0134ba30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16937c8u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16937ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16937d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ba50 (5 insns) */
uint FUN_0134ba50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16937d4u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16937d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16937dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ba70 (5 insns) */
uint FUN_0134ba70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16937e0u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16937e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16937e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134ba90 (5 insns) */
uint FUN_0134ba90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16937ecu)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16937f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16937f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134bab0 (5 insns) */
uint FUN_0134bab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16937f8u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16937fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693800u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134bad0 (5 insns) */
uint FUN_0134bad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693804u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x1693808u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169380cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134baf0 (5 insns) */
uint FUN_0134baf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693810u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x1693814u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693818u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134bb10 (5 insns) */
uint FUN_0134bb10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169381cu)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x1693820u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693824u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134bb30 (5 insns) */
uint FUN_0134bb30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693828u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x169382cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693830u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134bb50 (5 insns) */
uint FUN_0134bb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693834u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x1693838u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169383cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134bb70 (5 insns) */
uint FUN_0134bb70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693840u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x1693844u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693848u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134bb90 (5 insns) */
uint FUN_0134bb90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169384cu)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x1693850u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693854u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134bbb0 (5 insns) */
uint FUN_0134bbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693858u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x169385cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693860u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134bbd0 (5 insns) */
uint FUN_0134bbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693864u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x1693868u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169386cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134bbf0 (5 insns) */
uint FUN_0134bbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693870u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x1693874u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693878u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134bc10 (5 insns) */
uint FUN_0134bc10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169387cu)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x1693880u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693884u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134bc30 (5 insns) */
uint FUN_0134bc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693888u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x169388cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x1693890u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134bc50 (5 insns) */
uint FUN_0134bc50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x1693894u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x1693898u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169389cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0134bc70 (5 insns) */
uint FUN_0134bc70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16938a0u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16938a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16938a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}
