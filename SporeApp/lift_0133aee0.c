/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x0133aee0 (5 insns) */
uint FUN_0133aee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ead8u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x168eadcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168eae0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133af00 (5 insns) */
uint FUN_0133af00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168eae4u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x168eae8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168eaecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133af20 (10 insns) */
uint FUN_0133af20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x168eaf0u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x168eaf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168eaf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133af50 (5 insns) */
uint FUN_0133af50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168eafcu)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x168eb00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168eb04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133af70 (5 insns) */
uint FUN_0133af70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168eb08u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x168eb0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168eb10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133af90 (5 insns) */
uint FUN_0133af90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168eb14u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x168eb18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168eb1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133afb0 (5 insns) */
uint FUN_0133afb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168eb20u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x168eb24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168eb28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133afd0 (5 insns) */
uint FUN_0133afd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168eb2cu)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x168eb30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168eb34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b000 (5 insns) */
uint FUN_0133b000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168eb38u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x168eb3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168eb40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b020 (5 insns) */
uint FUN_0133b020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168eb44u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x168eb48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168eb4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b040 (5 insns) */
uint FUN_0133b040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168eb50u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x168eb54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168eb58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b060 (5 insns) */
uint FUN_0133b060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168eb5cu)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x168eb60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168eb64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b080 (5 insns) */
uint FUN_0133b080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168eb68u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x168eb6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168eb70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b0a0 (5 insns) */
uint FUN_0133b0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168eb74u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x168eb78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168eb7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b0c0 (5 insns) */
uint FUN_0133b0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168eb80u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x168eb84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168eb88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b0e0 (5 insns) */
uint FUN_0133b0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168eb8cu)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x168eb90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168eb94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b100 (5 insns) */
uint FUN_0133b100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168eb98u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x168eb9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168eba0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b120 (5 insns) */
uint FUN_0133b120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168eba4u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x168eba8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ebacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b140 (5 insns) */
uint FUN_0133b140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ebb0u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x168ebb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ebb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b160 (5 insns) */
uint FUN_0133b160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ebbcu)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x168ebc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ebc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b180 (5 insns) */
uint FUN_0133b180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ebc8u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x168ebccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ebd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b1a0 (5 insns) */
uint FUN_0133b1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ebd4u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x168ebd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ebdcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b1c0 (5 insns) */
uint FUN_0133b1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ebe0u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x168ebe4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ebe8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b1e0 (5 insns) */
uint FUN_0133b1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ebecu)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x168ebf0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ebf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b200 (5 insns) */
uint FUN_0133b200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ebf8u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x168ebfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ec00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b220 (5 insns) */
uint FUN_0133b220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ec04u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x168ec08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ec0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b240 (5 insns) */
uint FUN_0133b240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ec10u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x168ec14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ec18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b260 (5 insns) */
uint FUN_0133b260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ec1cu)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x168ec20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ec24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b280 (5 insns) */
uint FUN_0133b280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ec28u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x168ec2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ec30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b2a0 (5 insns) */
uint FUN_0133b2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ec34u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x168ec38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ec3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b2c0 (5 insns) */
uint FUN_0133b2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ec40u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x168ec44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ec48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b2e0 (5 insns) */
uint FUN_0133b2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ec4cu)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x168ec50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ec54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b300 (5 insns) */
uint FUN_0133b300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ec58u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x168ec5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ec60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b320 (5 insns) */
uint FUN_0133b320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ec64u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x168ec68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ec6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b340 (5 insns) */
uint FUN_0133b340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ec70u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x168ec74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ec78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b360 (5 insns) */
uint FUN_0133b360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ec7cu)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x168ec80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ec84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b380 (5 insns) */
uint FUN_0133b380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ec88u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x168ec8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ec90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b3a0 (5 insns) */
uint FUN_0133b3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ec94u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x168ec98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ec9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b3c0 (5 insns) */
uint FUN_0133b3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168eca0u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x168eca4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168eca8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b3e0 (5 insns) */
uint FUN_0133b3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ecacu)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x168ecb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ecb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b400 (5 insns) */
uint FUN_0133b400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ecb8u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x168ecbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ecc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b420 (5 insns) */
uint FUN_0133b420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ecc4u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x168ecc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ecccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b440 (5 insns) */
uint FUN_0133b440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ecd0u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x168ecd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ecd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b460 (5 insns) */
uint FUN_0133b460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ecdcu)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x168ece0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ece4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b480 (5 insns) */
uint FUN_0133b480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ece8u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x168ececu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ecf0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b4a0 (5 insns) */
uint FUN_0133b4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ecf4u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x168ecf8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ecfcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b4c0 (5 insns) */
uint FUN_0133b4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ed00u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x168ed04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ed08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b4e0 (5 insns) */
uint FUN_0133b4e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ed0cu)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x168ed10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ed14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b500 (5 insns) */
uint FUN_0133b500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ed18u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x168ed1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ed20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b520 (5 insns) */
uint FUN_0133b520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ed24u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x168ed28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ed2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b540 (5 insns) */
uint FUN_0133b540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ed30u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x168ed34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ed38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b560 (5 insns) */
uint FUN_0133b560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ed3cu)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x168ed40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ed44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b580 (5 insns) */
uint FUN_0133b580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ed48u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x168ed4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ed50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b5a0 (5 insns) */
uint FUN_0133b5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ed54u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x168ed58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ed5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b5c0 (5 insns) */
uint FUN_0133b5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ed60u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x168ed64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ed68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b5e0 (5 insns) */
uint FUN_0133b5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ed6cu)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x168ed70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ed74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b600 (5 insns) */
uint FUN_0133b600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ed78u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x168ed7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ed80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b620 (5 insns) */
uint FUN_0133b620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168ed84u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x168ed88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ed8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b640 (7 insns) */
uint FUN_0133b640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168ed00u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168ed04u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168ed08u))));
  *(uint *)((uint)GIMG(0x168ed90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ed94u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168ed98u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b670 (7 insns) */
uint FUN_0133b670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168ed18u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168ed1cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168ed20u))));
  *(uint *)((uint)GIMG(0x168ed9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168eda0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168eda4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b6a0 (7 insns) */
uint FUN_0133b6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168ecdcu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168ece0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168ece4u))));
  *(uint *)((uint)GIMG(0x168eda8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168edacu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168edb0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b6d0 (7 insns) */
uint FUN_0133b6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168ed0cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168ed10u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168ed14u))));
  *(uint *)((uint)GIMG(0x168edb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168edb8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168edbcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b700 (7 insns) */
uint FUN_0133b700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168ed24u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168ed28u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168ed2cu))));
  *(uint *)((uint)GIMG(0x168edc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168edc4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168edc8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b730 (7 insns) */
uint FUN_0133b730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168ece8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168ececu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168ecf0u))));
  *(uint *)((uint)GIMG(0x168edccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168edd0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168edd4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b760 (7 insns) */
uint FUN_0133b760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168ecd0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168ecd4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168ecd8u))));
  *(uint *)((uint)GIMG(0x168edd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168eddcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168ede0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b790 (7 insns) */
uint FUN_0133b790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168ed30u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168ed34u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168ed38u))));
  *(uint *)((uint)GIMG(0x168ede4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ede8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168edecu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b7c0 (7 insns) */
uint FUN_0133b7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168ed3cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168ed40u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168ed44u))));
  *(uint *)((uint)GIMG(0x168edf0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168edf4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168edf8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b7f0 (5 insns) */
uint FUN_0133b7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168edfcu)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x168ee00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168ee04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b810 (6 insns) */
uint FUN_0133b810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168ee08u)));
  eax = (uint)(FUN_006b5060(ecx));
  tmp = (uint)(((uint)FUN_013c3930)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b830 (6 insns) */
uint FUN_0133b830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168ee1cu)));
  eax = (uint)(FUN_006b5060(ecx));
  tmp = (uint)(((uint)FUN_013c3940)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b850 (6 insns) */
uint FUN_0133b850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168ee30u)));
  eax = (uint)(FUN_006b5060(ecx));
  tmp = (uint)(((uint)FUN_013c3950)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b870 (6 insns) */
uint FUN_0133b870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168ee44u)));
  eax = (uint)(FUN_006b5060(ecx));
  tmp = (uint)(((uint)FUN_013c3960)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b890 (6 insns) */
uint FUN_0133b890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168ee58u)));
  eax = (uint)(FUN_006b5060(ecx));
  tmp = (uint)(((uint)FUN_013c3970)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b8b0 (6 insns) */
uint FUN_0133b8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168ee6cu)));
  eax = (uint)(FUN_006b5060(ecx));
  tmp = (uint)(((uint)FUN_013c3980)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b8d0 (6 insns) */
uint FUN_0133b8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168ee80u)));
  eax = (uint)(FUN_006b5060(ecx));
  tmp = (uint)(((uint)FUN_013c3990)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b8f0 (6 insns) */
uint FUN_0133b8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168ee94u)));
  eax = (uint)(FUN_006b5060(ecx));
  tmp = (uint)(((uint)FUN_013c39a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b910 (6 insns) */
uint FUN_0133b910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168eea8u)));
  eax = (uint)(FUN_006b5060(ecx));
  tmp = (uint)(((uint)FUN_013c39b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b930 (6 insns) */
uint FUN_0133b930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168eebcu)));
  eax = (uint)(FUN_006b5060(ecx));
  tmp = (uint)(((uint)FUN_013c39c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b950 (6 insns) */
uint FUN_0133b950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168eed0u)));
  eax = (uint)(FUN_006b5060(ecx));
  tmp = (uint)(((uint)FUN_013c39d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b970 (6 insns) */
uint FUN_0133b970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168eee4u)));
  eax = (uint)(FUN_006b5060(ecx));
  tmp = (uint)(((uint)FUN_013c39e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b990 (6 insns) */
uint FUN_0133b990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168eef8u)));
  eax = (uint)(FUN_006b5060(ecx));
  tmp = (uint)(((uint)FUN_013c39f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b9b0 (6 insns) */
uint FUN_0133b9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168ef0cu)));
  eax = (uint)(FUN_006b5060(ecx));
  tmp = (uint)(((uint)FUN_013c3a00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b9d0 (6 insns) */
uint FUN_0133b9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168ef20u)));
  eax = (uint)(FUN_006b5060(ecx));
  tmp = (uint)(((uint)FUN_013c3a10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133b9f0 (16 insns) */
uint FUN_0133b9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(((uint)GIMG(0x168ef48u)));
  edi = (uint)(0x9u);
L_133ba00: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_006b5060(ecx));
  fa = esi; fb = 0x14u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  if ((!((fr & 0x80000000u) != 0u))) goto L_133ba00;
  tmp = (uint)(((uint)FUN_013c3a20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ba20 (6 insns) */
uint FUN_0133ba20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168ef34u)));
  eax = (uint)(FUN_006b5060(ecx));
  tmp = (uint)(((uint)FUN_013c3a50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ba40 (6 insns) */
uint FUN_0133ba40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x168f010u)));
  eax = (uint)(FUN_006b5060(ecx));
  tmp = (uint)(((uint)FUN_013c3a60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c440 (4 insns) */
uint FUN_0133c440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15745f0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168e875u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c450 (57 insns) */
uint FUN_0133c450(void)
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
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x14665ccu)));
  *(uint *)(esp + 0xcu) = (uint)(0x3f2bae3u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1574c48u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x146d5f8u)));
  *(uint *)(esp + 0xcu) = (uint)(0x3f2c04du);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00ac88f0));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_006930b0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694fc0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00acbb80));
  *(uint *)(esp + 0x10u) = (uint)(0x4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1574c84u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1574cc0u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x146d5e8u)));
  *(uint *)(esp + 0xcu) = (uint)(0x3f2c064u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00c6ce30));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00c46470));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00c6c630));
  *(uint *)(esp + 0x10u) = (uint)(0x8u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c590 (4 insns) */
uint FUN_0133c590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1574c48u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168e876u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c5a0 (57 insns) */
uint FUN_0133c5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  edx = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x14665ccu)));
  *(uint *)(esp + 0xcu) = (uint)(0x3f2c297u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(edx);
  *(uint *)(esp + 0x10u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1574d38u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x146d610u)));
  *(uint *)(esp + 0xcu) = (uint)(0x3f2c298u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(edx);
  *(uint *)(esp + 0x10u) = (uint)(0x4u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1574d74u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x1574db0u)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x146d604u)));
  *(uint *)(esp + 0xcu) = (uint)(0x3f2c2a7u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(edx);
  *(uint *)(esp + 0x10u) = (uint)(0x8u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c6e0 (4 insns) */
uint FUN_0133c6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1574d38u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168e877u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c6f0 (4 insns) */
uint FUN_0133c6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c3b90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c700 (4 insns) */
uint FUN_0133c700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c3b30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c710 (4 insns) */
uint FUN_0133c710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c3b60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c800 (4 insns) */
uint FUN_0133c800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1574ee8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168f031u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c810 (21 insns) */
uint FUN_0133c810(void)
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
  edi = (uint)(((uint)GIMG(0x168f04cu)));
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

/* lifted from 0x0133c870 (5 insns) */
uint FUN_0133c870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f074u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x168f078u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f07cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c890 (5 insns) */
uint FUN_0133c890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f080u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x168f084u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f088u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c8b0 (5 insns) */
uint FUN_0133c8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f08cu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x168f090u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f094u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c8d0 (5 insns) */
uint FUN_0133c8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f098u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x168f09cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f0a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c8f0 (5 insns) */
uint FUN_0133c8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f0a4u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x168f0a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f0acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c910 (5 insns) */
uint FUN_0133c910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f0b0u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x168f0b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f0b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c930 (5 insns) */
uint FUN_0133c930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f0bcu)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x168f0c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f0c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c950 (5 insns) */
uint FUN_0133c950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f0c8u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x168f0ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f0d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c970 (5 insns) */
uint FUN_0133c970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f0d4u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x168f0d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f0dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c990 (5 insns) */
uint FUN_0133c990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f0e0u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x168f0e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f0e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c9b0 (5 insns) */
uint FUN_0133c9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f0ecu)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x168f0f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f0f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c9d0 (5 insns) */
uint FUN_0133c9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f0f8u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x168f0fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f100u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133c9f0 (5 insns) */
uint FUN_0133c9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f104u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x168f108u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f10cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ca10 (5 insns) */
uint FUN_0133ca10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f110u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x168f114u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f118u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ca30 (5 insns) */
uint FUN_0133ca30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f11cu)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x168f120u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f124u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ca50 (5 insns) */
uint FUN_0133ca50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f128u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x168f12cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f130u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ca70 (5 insns) */
uint FUN_0133ca70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f134u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x168f138u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f13cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ca90 (5 insns) */
uint FUN_0133ca90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f140u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x168f144u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f148u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cab0 (5 insns) */
uint FUN_0133cab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f14cu)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x168f150u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f154u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cad0 (5 insns) */
uint FUN_0133cad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f158u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x168f15cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f160u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133caf0 (5 insns) */
uint FUN_0133caf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f164u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x168f168u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f16cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cb10 (5 insns) */
uint FUN_0133cb10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f170u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x168f174u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f178u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cb30 (5 insns) */
uint FUN_0133cb30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f17cu)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x168f180u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f184u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cb50 (5 insns) */
uint FUN_0133cb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f188u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x168f18cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f190u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cb70 (5 insns) */
uint FUN_0133cb70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f194u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x168f198u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f19cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cb90 (5 insns) */
uint FUN_0133cb90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f1a0u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x168f1a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f1a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cbb0 (5 insns) */
uint FUN_0133cbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f1acu)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x168f1b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f1b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cbd0 (5 insns) */
uint FUN_0133cbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f1b8u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x168f1bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f1c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cbf0 (5 insns) */
uint FUN_0133cbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f1c4u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x168f1c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f1ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cc10 (5 insns) */
uint FUN_0133cc10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f1d0u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x168f1d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f1d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cc30 (5 insns) */
uint FUN_0133cc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f1dcu)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x168f1e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f1e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cc50 (5 insns) */
uint FUN_0133cc50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f1e8u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x168f1ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f1f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cc70 (5 insns) */
uint FUN_0133cc70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f1f4u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x168f1f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f1fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cc90 (5 insns) */
uint FUN_0133cc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f200u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x168f204u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f208u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ccb0 (5 insns) */
uint FUN_0133ccb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f20cu)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x168f210u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f214u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ccd0 (5 insns) */
uint FUN_0133ccd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f218u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x168f21cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f220u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ccf0 (5 insns) */
uint FUN_0133ccf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f224u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x168f228u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f22cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cd10 (5 insns) */
uint FUN_0133cd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f230u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x168f234u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f238u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cd30 (5 insns) */
uint FUN_0133cd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f23cu)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x168f240u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f244u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cd50 (5 insns) */
uint FUN_0133cd50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f248u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x168f24cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f250u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cd70 (5 insns) */
uint FUN_0133cd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f254u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x168f258u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f25cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cd90 (5 insns) */
uint FUN_0133cd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f260u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x168f264u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f268u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cdb0 (5 insns) */
uint FUN_0133cdb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f26cu)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x168f270u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f274u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cdd0 (5 insns) */
uint FUN_0133cdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f278u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x168f27cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f280u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cdf0 (5 insns) */
uint FUN_0133cdf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f284u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x168f288u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f28cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ce10 (5 insns) */
uint FUN_0133ce10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f290u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x168f294u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f298u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ce30 (5 insns) */
uint FUN_0133ce30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f29cu)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x168f2a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f2a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ce50 (5 insns) */
uint FUN_0133ce50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f2a8u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x168f2acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f2b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ce70 (5 insns) */
uint FUN_0133ce70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f2b4u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x168f2b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f2bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ce90 (5 insns) */
uint FUN_0133ce90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f2c0u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x168f2c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f2c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ceb0 (10 insns) */
uint FUN_0133ceb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x168f2ccu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x168f2d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f2d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cee0 (5 insns) */
uint FUN_0133cee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f2d8u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x168f2dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f2e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cf00 (5 insns) */
uint FUN_0133cf00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f2e4u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x168f2e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f2ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cf20 (5 insns) */
uint FUN_0133cf20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f2f0u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x168f2f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f2f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cf40 (5 insns) */
uint FUN_0133cf40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f2fcu)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x168f300u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f304u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cf60 (5 insns) */
uint FUN_0133cf60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f308u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x168f30cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f310u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cf80 (5 insns) */
uint FUN_0133cf80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f314u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x168f318u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f31cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cfa0 (5 insns) */
uint FUN_0133cfa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f320u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x168f324u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f328u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cfc0 (5 insns) */
uint FUN_0133cfc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f32cu)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x168f330u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f334u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133cfe0 (5 insns) */
uint FUN_0133cfe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f338u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x168f33cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f340u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d000 (5 insns) */
uint FUN_0133d000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f344u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x168f348u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f34cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d020 (5 insns) */
uint FUN_0133d020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f350u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x168f354u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f358u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d040 (5 insns) */
uint FUN_0133d040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f35cu)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x168f360u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f364u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d060 (5 insns) */
uint FUN_0133d060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f368u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x168f36cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f370u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d080 (5 insns) */
uint FUN_0133d080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f374u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x168f378u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f37cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d0a0 (5 insns) */
uint FUN_0133d0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f380u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x168f384u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f388u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d0c0 (5 insns) */
uint FUN_0133d0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f38cu)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x168f390u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f394u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d0e0 (5 insns) */
uint FUN_0133d0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f398u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x168f39cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f3a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d100 (5 insns) */
uint FUN_0133d100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f3a4u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x168f3a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f3acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d120 (5 insns) */
uint FUN_0133d120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f3b0u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x168f3b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f3b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d140 (5 insns) */
uint FUN_0133d140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f3bcu)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x168f3c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f3c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d160 (5 insns) */
uint FUN_0133d160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f3c8u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x168f3ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f3d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d180 (5 insns) */
uint FUN_0133d180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f3d4u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x168f3d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f3dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d1a0 (5 insns) */
uint FUN_0133d1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f3e0u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x168f3e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f3e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d1c0 (5 insns) */
uint FUN_0133d1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f3ecu)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x168f3f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f3f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d1e0 (5 insns) */
uint FUN_0133d1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f3f8u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x168f3fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f400u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d200 (5 insns) */
uint FUN_0133d200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f404u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x168f408u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f40cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d220 (5 insns) */
uint FUN_0133d220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f410u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x168f414u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f418u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d240 (5 insns) */
uint FUN_0133d240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f41cu)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x168f420u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f424u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d260 (5 insns) */
uint FUN_0133d260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f428u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x168f42cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f430u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d280 (5 insns) */
uint FUN_0133d280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f434u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x168f438u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f43cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d2a0 (5 insns) */
uint FUN_0133d2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f440u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x168f444u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f448u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d2c0 (5 insns) */
uint FUN_0133d2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f44cu)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x168f450u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f454u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d2e0 (5 insns) */
uint FUN_0133d2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f458u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x168f45cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f460u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d300 (5 insns) */
uint FUN_0133d300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f464u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x168f468u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f46cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d320 (5 insns) */
uint FUN_0133d320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f470u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x168f474u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f478u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d340 (5 insns) */
uint FUN_0133d340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f47cu)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x168f480u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f484u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d360 (5 insns) */
uint FUN_0133d360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f488u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x168f48cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f490u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d380 (5 insns) */
uint FUN_0133d380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f494u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x168f498u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f49cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d3a0 (5 insns) */
uint FUN_0133d3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f4a0u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x168f4a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f4a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d3c0 (5 insns) */
uint FUN_0133d3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f4acu)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x168f4b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f4b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d3e0 (5 insns) */
uint FUN_0133d3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f4b8u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x168f4bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f4c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d400 (5 insns) */
uint FUN_0133d400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f4c4u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x168f4c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f4ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d420 (5 insns) */
uint FUN_0133d420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f4d0u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x168f4d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f4d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d440 (5 insns) */
uint FUN_0133d440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f4dcu)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x168f4e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f4e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d460 (5 insns) */
uint FUN_0133d460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f4e8u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x168f4ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f4f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d480 (5 insns) */
uint FUN_0133d480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f4f4u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x168f4f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f4fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d4a0 (5 insns) */
uint FUN_0133d4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f500u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x168f504u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f508u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d4c0 (5 insns) */
uint FUN_0133d4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f50cu)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x168f510u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f514u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d4e0 (5 insns) */
uint FUN_0133d4e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f518u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x168f51cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f520u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d500 (5 insns) */
uint FUN_0133d500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f524u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x168f528u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f52cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d520 (5 insns) */
uint FUN_0133d520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f530u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x168f534u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f538u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d540 (5 insns) */
uint FUN_0133d540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f53cu)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x168f540u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f544u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d560 (5 insns) */
uint FUN_0133d560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f548u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x168f54cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f550u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d580 (5 insns) */
uint FUN_0133d580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f554u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x168f558u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f55cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d5a0 (5 insns) */
uint FUN_0133d5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f560u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x168f564u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f568u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d5c0 (7 insns) */
uint FUN_0133d5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168f4dcu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168f4e0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168f4e4u))));
  *(uint *)((uint)GIMG(0x168f56cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f570u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168f574u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d5f0 (7 insns) */
uint FUN_0133d5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168f4f4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168f4f8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168f4fcu))));
  *(uint *)((uint)GIMG(0x168f578u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f57cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168f580u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d620 (7 insns) */
uint FUN_0133d620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168f4b8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168f4bcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168f4c0u))));
  *(uint *)((uint)GIMG(0x168f584u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f588u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168f58cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d650 (7 insns) */
uint FUN_0133d650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168f4e8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168f4ecu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168f4f0u))));
  *(uint *)((uint)GIMG(0x168f590u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f594u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168f598u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d680 (7 insns) */
uint FUN_0133d680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168f500u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168f504u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168f508u))));
  *(uint *)((uint)GIMG(0x168f59cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f5a0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168f5a4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d6b0 (7 insns) */
uint FUN_0133d6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168f4c4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168f4c8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168f4ccu))));
  *(uint *)((uint)GIMG(0x168f5a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f5acu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168f5b0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d6e0 (7 insns) */
uint FUN_0133d6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168f4acu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168f4b0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168f4b4u))));
  *(uint *)((uint)GIMG(0x168f5b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f5b8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168f5bcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d710 (7 insns) */
uint FUN_0133d710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168f50cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168f510u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168f514u))));
  *(uint *)((uint)GIMG(0x168f5c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f5c4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168f5c8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d740 (7 insns) */
uint FUN_0133d740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168f518u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168f51cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168f520u))));
  *(uint *)((uint)GIMG(0x168f5ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f5d0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168f5d4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d770 (5 insns) */
uint FUN_0133d770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f5d8u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x168f5dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f5e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d870 (4 insns) */
uint FUN_0133d870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1574fc8u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168f071u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d880 (21 insns) */
uint FUN_0133d880(void)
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
  edi = (uint)(((uint)GIMG(0x168f600u)));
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

/* lifted from 0x0133d8e0 (7 insns) */
uint FUN_0133d8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x146d44cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168f624u)));
  eax = FUNCI_00579a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013c3bc0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d900 (4 insns) */
uint FUN_0133d900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c3c50)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d910 (4 insns) */
uint FUN_0133d910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c3bf0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d920 (4 insns) */
uint FUN_0133d920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c3c20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d930 (5 insns) */
uint FUN_0133d930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f634u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x168f638u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f63cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d950 (5 insns) */
uint FUN_0133d950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f640u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x168f644u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f648u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d970 (5 insns) */
uint FUN_0133d970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f64cu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x168f650u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f654u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d990 (5 insns) */
uint FUN_0133d990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f658u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x168f65cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f660u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d9b0 (5 insns) */
uint FUN_0133d9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f664u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x168f668u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f66cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d9d0 (5 insns) */
uint FUN_0133d9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f670u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x168f674u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f678u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133d9f0 (5 insns) */
uint FUN_0133d9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f67cu)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x168f680u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f684u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133da10 (5 insns) */
uint FUN_0133da10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f688u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x168f68cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f690u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133da30 (5 insns) */
uint FUN_0133da30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f694u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x168f698u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f69cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133da50 (5 insns) */
uint FUN_0133da50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f6a0u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x168f6a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f6a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133da70 (5 insns) */
uint FUN_0133da70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f6acu)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x168f6b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f6b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133da90 (5 insns) */
uint FUN_0133da90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f6b8u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x168f6bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f6c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dab0 (5 insns) */
uint FUN_0133dab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f6c4u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x168f6c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f6ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dad0 (5 insns) */
uint FUN_0133dad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f6d0u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x168f6d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f6d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133daf0 (5 insns) */
uint FUN_0133daf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f6dcu)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x168f6e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f6e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133db10 (5 insns) */
uint FUN_0133db10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f6e8u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x168f6ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f6f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133db30 (5 insns) */
uint FUN_0133db30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f6f4u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x168f6f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f6fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133db50 (5 insns) */
uint FUN_0133db50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f700u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x168f704u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f708u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133db70 (5 insns) */
uint FUN_0133db70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f70cu)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x168f710u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f714u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133db90 (5 insns) */
uint FUN_0133db90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f718u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x168f71cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f720u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dbb0 (5 insns) */
uint FUN_0133dbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f724u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x168f728u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f72cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dbd0 (5 insns) */
uint FUN_0133dbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f730u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x168f734u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f738u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dbf0 (5 insns) */
uint FUN_0133dbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f73cu)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x168f740u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f744u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dc10 (5 insns) */
uint FUN_0133dc10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f748u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x168f74cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f750u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dc30 (5 insns) */
uint FUN_0133dc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f754u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x168f758u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f75cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dc50 (5 insns) */
uint FUN_0133dc50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f760u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x168f764u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f768u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dc70 (5 insns) */
uint FUN_0133dc70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f76cu)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x168f770u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f774u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dc90 (5 insns) */
uint FUN_0133dc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f778u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x168f77cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f780u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dcb0 (5 insns) */
uint FUN_0133dcb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f784u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x168f788u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f78cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dcd0 (5 insns) */
uint FUN_0133dcd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f790u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x168f794u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f798u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dcf0 (5 insns) */
uint FUN_0133dcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f79cu)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x168f7a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f7a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dd10 (5 insns) */
uint FUN_0133dd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f7a8u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x168f7acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f7b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dd30 (5 insns) */
uint FUN_0133dd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f7b4u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x168f7b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f7bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dd50 (5 insns) */
uint FUN_0133dd50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f7c0u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x168f7c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f7c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dd70 (5 insns) */
uint FUN_0133dd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f7ccu)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x168f7d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f7d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dd90 (5 insns) */
uint FUN_0133dd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f7d8u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x168f7dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f7e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ddb0 (5 insns) */
uint FUN_0133ddb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f7e4u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x168f7e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f7ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ddd0 (5 insns) */
uint FUN_0133ddd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f7f0u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x168f7f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f7f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ddf0 (5 insns) */
uint FUN_0133ddf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f7fcu)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x168f800u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f804u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133de10 (5 insns) */
uint FUN_0133de10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f808u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x168f80cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f810u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133de30 (5 insns) */
uint FUN_0133de30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f814u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x168f818u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f81cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133de50 (5 insns) */
uint FUN_0133de50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f820u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x168f824u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f828u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133de70 (5 insns) */
uint FUN_0133de70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f82cu)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x168f830u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f834u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133de90 (5 insns) */
uint FUN_0133de90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f838u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x168f83cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f840u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133deb0 (5 insns) */
uint FUN_0133deb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f844u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x168f848u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f84cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ded0 (5 insns) */
uint FUN_0133ded0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f850u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x168f854u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f858u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133def0 (5 insns) */
uint FUN_0133def0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f85cu)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x168f860u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f864u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133df10 (5 insns) */
uint FUN_0133df10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f868u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x168f86cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f870u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133df30 (5 insns) */
uint FUN_0133df30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f874u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x168f878u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f87cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133df50 (5 insns) */
uint FUN_0133df50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f880u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x168f884u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f888u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133df70 (10 insns) */
uint FUN_0133df70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x168f88cu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x168f890u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f894u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dfa0 (5 insns) */
uint FUN_0133dfa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f898u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x168f89cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f8a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dfc0 (5 insns) */
uint FUN_0133dfc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f8a4u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x168f8a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f8acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133dfe0 (5 insns) */
uint FUN_0133dfe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f8b0u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x168f8b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f8b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e000 (5 insns) */
uint FUN_0133e000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f8bcu)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x168f8c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f8c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e020 (5 insns) */
uint FUN_0133e020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f8c8u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x168f8ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f8d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e040 (5 insns) */
uint FUN_0133e040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f8d4u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x168f8d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f8dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e060 (5 insns) */
uint FUN_0133e060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f8e0u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x168f8e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f8e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e080 (5 insns) */
uint FUN_0133e080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f8ecu)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x168f8f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f8f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e0a0 (5 insns) */
uint FUN_0133e0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f8f8u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x168f8fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f900u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e0c0 (5 insns) */
uint FUN_0133e0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f904u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x168f908u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f90cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e0e0 (5 insns) */
uint FUN_0133e0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f910u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x168f914u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f918u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e100 (5 insns) */
uint FUN_0133e100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f91cu)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x168f920u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f924u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e120 (5 insns) */
uint FUN_0133e120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f928u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x168f92cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f930u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e140 (5 insns) */
uint FUN_0133e140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f934u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x168f938u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f93cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e160 (5 insns) */
uint FUN_0133e160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f940u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x168f944u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f948u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e180 (5 insns) */
uint FUN_0133e180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f94cu)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x168f950u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f954u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e1a0 (5 insns) */
uint FUN_0133e1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f958u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x168f95cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f960u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e1c0 (5 insns) */
uint FUN_0133e1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f964u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x168f968u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f96cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e1e0 (5 insns) */
uint FUN_0133e1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f970u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x168f974u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f978u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e200 (5 insns) */
uint FUN_0133e200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f97cu)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x168f980u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f984u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e220 (5 insns) */
uint FUN_0133e220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f988u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x168f98cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f990u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e240 (5 insns) */
uint FUN_0133e240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f994u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x168f998u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f99cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e260 (5 insns) */
uint FUN_0133e260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f9a0u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x168f9a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f9a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e280 (5 insns) */
uint FUN_0133e280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f9acu)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x168f9b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f9b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e2a0 (5 insns) */
uint FUN_0133e2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f9b8u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x168f9bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f9c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e2c0 (5 insns) */
uint FUN_0133e2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f9c4u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x168f9c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f9ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e2e0 (5 insns) */
uint FUN_0133e2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f9d0u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x168f9d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f9d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e300 (5 insns) */
uint FUN_0133e300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f9dcu)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x168f9e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f9e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e320 (5 insns) */
uint FUN_0133e320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f9e8u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x168f9ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f9f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e340 (5 insns) */
uint FUN_0133e340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168f9f4u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x168f9f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168f9fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e360 (5 insns) */
uint FUN_0133e360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fa00u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x168fa04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fa08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e380 (5 insns) */
uint FUN_0133e380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fa0cu)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x168fa10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fa14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e3a0 (5 insns) */
uint FUN_0133e3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fa18u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x168fa1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fa20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e3c0 (5 insns) */
uint FUN_0133e3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fa24u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x168fa28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fa2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e3e0 (5 insns) */
uint FUN_0133e3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fa30u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x168fa34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fa38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e400 (5 insns) */
uint FUN_0133e400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fa3cu)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x168fa40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fa44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e420 (5 insns) */
uint FUN_0133e420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fa48u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x168fa4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fa50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e440 (5 insns) */
uint FUN_0133e440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fa54u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x168fa58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fa5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e460 (5 insns) */
uint FUN_0133e460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fa60u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x168fa64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fa68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e480 (5 insns) */
uint FUN_0133e480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fa6cu)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x168fa70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fa74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e4a0 (5 insns) */
uint FUN_0133e4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fa78u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x168fa7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fa80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e4c0 (5 insns) */
uint FUN_0133e4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fa84u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x168fa88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fa8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e4e0 (5 insns) */
uint FUN_0133e4e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fa90u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x168fa94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fa98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e500 (5 insns) */
uint FUN_0133e500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fa9cu)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x168faa0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168faa4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e520 (5 insns) */
uint FUN_0133e520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168faa8u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x168faacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fab0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e540 (5 insns) */
uint FUN_0133e540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fab4u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x168fab8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fabcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e560 (5 insns) */
uint FUN_0133e560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fac0u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x168fac4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fac8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e580 (5 insns) */
uint FUN_0133e580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168faccu)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x168fad0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fad4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e5a0 (5 insns) */
uint FUN_0133e5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fad8u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x168fadcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fae0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e5c0 (5 insns) */
uint FUN_0133e5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fae4u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x168fae8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168faecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e5e0 (5 insns) */
uint FUN_0133e5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168faf0u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x168faf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168faf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e600 (5 insns) */
uint FUN_0133e600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fafcu)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x168fb00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fb04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e620 (5 insns) */
uint FUN_0133e620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fb08u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x168fb0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fb10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e640 (5 insns) */
uint FUN_0133e640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fb14u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x168fb18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fb1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e660 (5 insns) */
uint FUN_0133e660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fb20u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x168fb24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fb28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e680 (7 insns) */
uint FUN_0133e680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168fa9cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168faa0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168faa4u))));
  *(uint *)((uint)GIMG(0x168fb2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fb30u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168fb34u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e6b0 (7 insns) */
uint FUN_0133e6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168fab4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168fab8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168fabcu))));
  *(uint *)((uint)GIMG(0x168fb38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fb3cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168fb40u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e6e0 (7 insns) */
uint FUN_0133e6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168fa78u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168fa7cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168fa80u))));
  *(uint *)((uint)GIMG(0x168fb44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fb48u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168fb4cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e710 (7 insns) */
uint FUN_0133e710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168faa8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168faacu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168fab0u))));
  *(uint *)((uint)GIMG(0x168fb50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fb54u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168fb58u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e740 (7 insns) */
uint FUN_0133e740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168fac0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168fac4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168fac8u))));
  *(uint *)((uint)GIMG(0x168fb5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fb60u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168fb64u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e770 (7 insns) */
uint FUN_0133e770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168fa84u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168fa88u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168fa8cu))));
  *(uint *)((uint)GIMG(0x168fb68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fb6cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168fb70u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e7a0 (7 insns) */
uint FUN_0133e7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168fa6cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168fa70u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168fa74u))));
  *(uint *)((uint)GIMG(0x168fb74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fb78u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168fb7cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e7d0 (7 insns) */
uint FUN_0133e7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168faccu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168fad0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168fad4u))));
  *(uint *)((uint)GIMG(0x168fb80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fb84u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168fb88u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e800 (7 insns) */
uint FUN_0133e800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x168fad8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168fadcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168fae0u))));
  *(uint *)((uint)GIMG(0x168fb8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fb90u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x168fb94u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133e830 (5 insns) */
uint FUN_0133e830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fb98u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x168fb9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fba0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ec10 (4 insns) */
uint FUN_0133ec10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1575128u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168fba4u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ec20 (21 insns) */
uint FUN_0133ec20(void)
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
  edi = (uint)(((uint)GIMG(0x168fbc0u)));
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

/* lifted from 0x0133ec80 (6 insns) */
uint FUN_0133ec80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x168fbf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168fbf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168fbfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x168fc00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ecb0 (7 insns) */
uint FUN_0133ecb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x146d44cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168fbe4u)));
  eax = FUNCI_00579a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013c3c80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ecd0 (4 insns) */
uint FUN_0133ecd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c3d10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ece0 (4 insns) */
uint FUN_0133ece0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c3cb0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ecf0 (4 insns) */
uint FUN_0133ecf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c3ce0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ef10 (4 insns) */
uint FUN_0133ef10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1575468u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168fc04u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133ef20 (21 insns) */
uint FUN_0133ef20(void)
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
  edi = (uint)(((uint)GIMG(0x168fc20u)));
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

/* lifted from 0x0133ef80 (5 insns) */
uint FUN_0133ef80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fc48u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x168fc4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fc50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133efa0 (5 insns) */
uint FUN_0133efa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fc54u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x168fc58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fc5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133efc0 (5 insns) */
uint FUN_0133efc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fc60u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x168fc64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fc68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133efe0 (5 insns) */
uint FUN_0133efe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fc6cu)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x168fc70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fc74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f000 (5 insns) */
uint FUN_0133f000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fc78u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x168fc7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fc80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f020 (5 insns) */
uint FUN_0133f020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fc84u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x168fc88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fc8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f040 (5 insns) */
uint FUN_0133f040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fc90u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x168fc94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fc98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f060 (5 insns) */
uint FUN_0133f060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fc9cu)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x168fca0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fca4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f080 (5 insns) */
uint FUN_0133f080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fca8u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x168fcacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fcb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f0a0 (5 insns) */
uint FUN_0133f0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fcb4u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x168fcb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fcbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f0c0 (5 insns) */
uint FUN_0133f0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fcc0u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x168fcc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fcc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f0e0 (5 insns) */
uint FUN_0133f0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fcccu)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x168fcd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fcd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f100 (5 insns) */
uint FUN_0133f100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fcd8u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x168fcdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fce0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f120 (5 insns) */
uint FUN_0133f120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fce4u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x168fce8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fcecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f140 (5 insns) */
uint FUN_0133f140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fcf0u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x168fcf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fcf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f160 (5 insns) */
uint FUN_0133f160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fcfcu)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x168fd00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fd04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f180 (5 insns) */
uint FUN_0133f180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fd08u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x168fd0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fd10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f1a0 (5 insns) */
uint FUN_0133f1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fd14u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x168fd18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fd1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f1c0 (5 insns) */
uint FUN_0133f1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fd20u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x168fd24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fd28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f1e0 (5 insns) */
uint FUN_0133f1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fd2cu)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x168fd30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fd34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f200 (5 insns) */
uint FUN_0133f200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fd38u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x168fd3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fd40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f220 (5 insns) */
uint FUN_0133f220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fd44u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x168fd48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fd4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f240 (5 insns) */
uint FUN_0133f240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fd50u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x168fd54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fd58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f260 (5 insns) */
uint FUN_0133f260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fd5cu)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x168fd60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fd64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f280 (5 insns) */
uint FUN_0133f280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fd68u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x168fd6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fd70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f2a0 (5 insns) */
uint FUN_0133f2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fd74u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x168fd78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fd7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f2c0 (5 insns) */
uint FUN_0133f2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fd80u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x168fd84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fd88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f2e0 (5 insns) */
uint FUN_0133f2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fd8cu)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x168fd90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fd94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f300 (5 insns) */
uint FUN_0133f300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fd98u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x168fd9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fda0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f320 (5 insns) */
uint FUN_0133f320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fda4u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x168fda8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fdacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f340 (5 insns) */
uint FUN_0133f340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fdb0u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x168fdb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fdb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f360 (5 insns) */
uint FUN_0133f360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fdbcu)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x168fdc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fdc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f380 (5 insns) */
uint FUN_0133f380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fdc8u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x168fdccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fdd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f3a0 (5 insns) */
uint FUN_0133f3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fdd4u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x168fdd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fddcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f3c0 (5 insns) */
uint FUN_0133f3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fde0u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x168fde4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fde8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f3e0 (5 insns) */
uint FUN_0133f3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fdecu)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x168fdf0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fdf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f400 (5 insns) */
uint FUN_0133f400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fdf8u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x168fdfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fe00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f420 (5 insns) */
uint FUN_0133f420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fe04u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x168fe08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fe0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f440 (5 insns) */
uint FUN_0133f440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fe10u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x168fe14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fe18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f460 (5 insns) */
uint FUN_0133f460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fe1cu)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x168fe20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fe24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f480 (5 insns) */
uint FUN_0133f480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fe28u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x168fe2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fe30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f4a0 (5 insns) */
uint FUN_0133f4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fe34u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x168fe38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fe3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f4c0 (5 insns) */
uint FUN_0133f4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fe40u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x168fe44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fe48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f4e0 (5 insns) */
uint FUN_0133f4e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fe4cu)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x168fe50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fe54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f500 (5 insns) */
uint FUN_0133f500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fe58u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x168fe5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fe60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f520 (5 insns) */
uint FUN_0133f520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fe64u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x168fe68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fe6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f540 (5 insns) */
uint FUN_0133f540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fe70u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x168fe74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fe78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f560 (5 insns) */
uint FUN_0133f560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fe7cu)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x168fe80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fe84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f580 (5 insns) */
uint FUN_0133f580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fe88u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x168fe8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fe90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f5a0 (5 insns) */
uint FUN_0133f5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fe94u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x168fe98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fe9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f5c0 (10 insns) */
uint FUN_0133f5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x168fea0u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x168fea4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fea8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f5f0 (5 insns) */
uint FUN_0133f5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168feacu)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x168feb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168feb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f610 (5 insns) */
uint FUN_0133f610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168feb8u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x168febcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fec0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f630 (5 insns) */
uint FUN_0133f630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fec4u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x168fec8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168feccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f650 (5 insns) */
uint FUN_0133f650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fed0u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x168fed4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fed8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f670 (5 insns) */
uint FUN_0133f670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fedcu)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x168fee0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fee4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0133f690 (5 insns) */
uint FUN_0133f690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x168fee8u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x168feecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168fef0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}
