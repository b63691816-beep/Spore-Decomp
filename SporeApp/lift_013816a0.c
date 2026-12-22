/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x013816a0 (5 insns) */
uint FUN_013816a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e60u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16c4e64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013816c0 (10 insns) */
uint FUN_013816c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16c4e6cu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c4e70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013816f0 (5 insns) */
uint FUN_013816f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e78u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16c4e7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381710 (5 insns) */
uint FUN_01381710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e84u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16c4e88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381730 (5 insns) */
uint FUN_01381730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e90u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16c4e94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4e98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381750 (5 insns) */
uint FUN_01381750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4e9cu)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16c4ea0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ea4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381770 (5 insns) */
uint FUN_01381770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ea8u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16c4eacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4eb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381790 (5 insns) */
uint FUN_01381790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4eb4u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16c4eb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ebcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013817b0 (5 insns) */
uint FUN_013817b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ec0u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16c4ec4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ec8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013817d0 (5 insns) */
uint FUN_013817d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4eccu)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16c4ed0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ed4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013817f0 (5 insns) */
uint FUN_013817f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ed8u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16c4edcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ee0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381810 (5 insns) */
uint FUN_01381810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ee4u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16c4ee8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4eecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381830 (5 insns) */
uint FUN_01381830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ef0u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16c4ef4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ef8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381850 (5 insns) */
uint FUN_01381850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4efcu)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16c4f00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381870 (5 insns) */
uint FUN_01381870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f08u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16c4f0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381890 (5 insns) */
uint FUN_01381890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f14u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16c4f18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013818b0 (5 insns) */
uint FUN_013818b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f20u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16c4f24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013818d0 (5 insns) */
uint FUN_013818d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f2cu)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16c4f30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013818f0 (5 insns) */
uint FUN_013818f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f38u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16c4f3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381910 (5 insns) */
uint FUN_01381910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f44u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16c4f48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381930 (5 insns) */
uint FUN_01381930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f50u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16c4f54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381950 (5 insns) */
uint FUN_01381950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f5cu)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16c4f60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381970 (5 insns) */
uint FUN_01381970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f68u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16c4f6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381990 (5 insns) */
uint FUN_01381990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f74u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16c4f78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013819b0 (5 insns) */
uint FUN_013819b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f80u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16c4f84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013819d0 (5 insns) */
uint FUN_013819d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f8cu)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16c4f90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4f94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013819f0 (5 insns) */
uint FUN_013819f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4f98u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16c4f9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4fa0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381a10 (5 insns) */
uint FUN_01381a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fa4u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16c4fa8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4facu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381a30 (5 insns) */
uint FUN_01381a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fb0u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16c4fb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4fb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381a50 (5 insns) */
uint FUN_01381a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fbcu)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16c4fc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4fc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381a70 (5 insns) */
uint FUN_01381a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fc8u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16c4fccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4fd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381a90 (5 insns) */
uint FUN_01381a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fd4u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16c4fd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4fdcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381ab0 (5 insns) */
uint FUN_01381ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fe0u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16c4fe4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4fe8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381ad0 (5 insns) */
uint FUN_01381ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4fecu)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16c4ff0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c4ff4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381af0 (5 insns) */
uint FUN_01381af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c4ff8u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16c4ffcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5000u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381b10 (5 insns) */
uint FUN_01381b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5004u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16c5008u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c500cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381b30 (5 insns) */
uint FUN_01381b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5010u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16c5014u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5018u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381b50 (5 insns) */
uint FUN_01381b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c501cu)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16c5020u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5024u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381b70 (5 insns) */
uint FUN_01381b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5028u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16c502cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5030u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381b90 (5 insns) */
uint FUN_01381b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5034u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16c5038u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c503cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381bb0 (5 insns) */
uint FUN_01381bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5040u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16c5044u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5048u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381bd0 (5 insns) */
uint FUN_01381bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c504cu)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16c5050u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5054u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381bf0 (5 insns) */
uint FUN_01381bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5058u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16c505cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5060u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381c10 (5 insns) */
uint FUN_01381c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5064u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16c5068u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c506cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381c30 (5 insns) */
uint FUN_01381c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5070u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16c5074u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5078u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381c50 (5 insns) */
uint FUN_01381c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c507cu)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16c5080u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5084u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381c70 (5 insns) */
uint FUN_01381c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5088u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16c508cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5090u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381c90 (5 insns) */
uint FUN_01381c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5094u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16c5098u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c509cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381cb0 (5 insns) */
uint FUN_01381cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50a0u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16c50a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381cd0 (5 insns) */
uint FUN_01381cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50acu)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16c50b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381cf0 (5 insns) */
uint FUN_01381cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50b8u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16c50bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381d10 (5 insns) */
uint FUN_01381d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50c4u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16c50c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381d30 (5 insns) */
uint FUN_01381d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50d0u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16c50d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381d50 (5 insns) */
uint FUN_01381d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50dcu)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16c50e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381d70 (5 insns) */
uint FUN_01381d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50e8u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16c50ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381d90 (5 insns) */
uint FUN_01381d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c50f4u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16c50f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c50fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381db0 (5 insns) */
uint FUN_01381db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5100u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16c5104u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5108u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381dd0 (7 insns) */
uint FUN_01381dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c507cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5080u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5084u))));
  *(uint *)((uint)GIMG(0x16c510cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5110u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5114u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381e00 (7 insns) */
uint FUN_01381e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5094u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5098u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c509cu))));
  *(uint *)((uint)GIMG(0x16c5118u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c511cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5120u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381e30 (7 insns) */
uint FUN_01381e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5058u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c505cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5060u))));
  *(uint *)((uint)GIMG(0x16c5124u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5128u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c512cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381e60 (7 insns) */
uint FUN_01381e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5088u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c508cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5090u))));
  *(uint *)((uint)GIMG(0x16c5130u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5134u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5138u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381e90 (7 insns) */
uint FUN_01381e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c50a0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c50a4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c50a8u))));
  *(uint *)((uint)GIMG(0x16c513cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5140u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5144u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381ec0 (7 insns) */
uint FUN_01381ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5064u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5068u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c506cu))));
  *(uint *)((uint)GIMG(0x16c5148u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c514cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5150u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381ef0 (7 insns) */
uint FUN_01381ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c504cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5050u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5054u))));
  *(uint *)((uint)GIMG(0x16c5154u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5158u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c515cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381f20 (7 insns) */
uint FUN_01381f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c50acu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c50b0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c50b4u))));
  *(uint *)((uint)GIMG(0x16c5160u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5164u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5168u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381f50 (7 insns) */
uint FUN_01381f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c50b8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c50bcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c50c0u))));
  *(uint *)((uint)GIMG(0x16c516cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5170u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5174u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381f80 (5 insns) */
uint FUN_01381f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5178u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16c517cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5180u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01381fa0 (6 insns) */
uint FUN_01381fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  double ftmp;
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f60a8u)));
  fp[1] = (double)(0.69314718055994530942);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[0] = fp[0] * ghidra_flog2(fp[1]);
  *(float *)((uint)GIMG(0x16c5184u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382020 (3 insns) */
uint FUN_01382020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15a8820u))));
  *(uint *)((uint)GIMG(0x16c51e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382090 (6 insns) */
uint FUN_01382090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  double fp[8];
  double ftmp;
  esp = (uint)&stk[64]; stk[64] = 0u;
  fp[0] = (double)(*(double *)((uint)GIMG(0x13f60a8u)));
  fp[1] = (double)(0.69314718055994530942);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[0] = fp[0] * ghidra_flog2(fp[1]);
  *(float *)((uint)GIMG(0x16c5258u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013820b0 (3 insns) */
uint FUN_013820b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8854u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c528cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382130 (5 insns) */
uint FUN_01382130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c52b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c52b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c52bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382150 (12 insns) */
uint FUN_01382150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5290u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5298u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c529cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c52a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c52a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c52a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c52acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c52b0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382330 (5 insns) */
uint FUN_01382330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c5370u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5378u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382350 (12 insns) */
uint FUN_01382350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c534cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c535cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5360u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c536cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013823b0 (6 insns) */
uint FUN_013823b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a889cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1470f14u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x14763a8u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] / xm[0].f[0]);
  *(uint *)((uint)GIMG(0x16c5348u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013823e0 (4 insns) */
uint FUN_013823e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a889cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x1486d8cu)));
  *(uint *)((uint)GIMG(0x16c5344u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013824c0 (5 insns) */
uint FUN_013824c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c5424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5428u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c542cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013824e0 (6 insns) */
uint FUN_013824e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c53c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c53ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c53d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c53d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382510 (12 insns) */
uint FUN_01382510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5400u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c540cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5410u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5414u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c541cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5420u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382570 (4 insns) */
uint FUN_01382570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c80e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382580 (4 insns) */
uint FUN_01382580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c8080)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382590 (4 insns) */
uint FUN_01382590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c80b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013825a0 (3 insns) */
uint FUN_013825a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15a8954u))));
  *(uint *)((uint)GIMG(0x16c53b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382670 (5 insns) */
uint FUN_01382670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c5a54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382690 (12 insns) */
uint FUN_01382690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5a30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5a34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5a44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5a50u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013826f0 (5 insns) */
uint FUN_013826f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c54c0u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16c54c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c54c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382710 (5 insns) */
uint FUN_01382710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c54ccu)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16c54d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c54d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382730 (5 insns) */
uint FUN_01382730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c54d8u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16c54dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c54e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382750 (5 insns) */
uint FUN_01382750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c54e4u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16c54e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c54ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382770 (5 insns) */
uint FUN_01382770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c54f0u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16c54f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c54f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382790 (5 insns) */
uint FUN_01382790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c54fcu)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16c5500u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5504u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013827b0 (5 insns) */
uint FUN_013827b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5508u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16c550cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5510u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013827d0 (5 insns) */
uint FUN_013827d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5514u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16c5518u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c551cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013827f0 (5 insns) */
uint FUN_013827f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5520u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16c5524u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5528u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382810 (5 insns) */
uint FUN_01382810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c552cu)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16c5530u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5534u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382830 (5 insns) */
uint FUN_01382830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5538u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16c553cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5540u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382850 (5 insns) */
uint FUN_01382850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5544u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16c5548u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c554cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382870 (5 insns) */
uint FUN_01382870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5550u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16c5554u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5558u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382890 (5 insns) */
uint FUN_01382890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c555cu)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16c5560u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5564u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013828b0 (5 insns) */
uint FUN_013828b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5568u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16c556cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5570u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013828d0 (5 insns) */
uint FUN_013828d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5574u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16c5578u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c557cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013828f0 (5 insns) */
uint FUN_013828f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5580u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16c5584u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5588u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382910 (5 insns) */
uint FUN_01382910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c558cu)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16c5590u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5594u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382930 (5 insns) */
uint FUN_01382930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5598u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16c559cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c55a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382950 (5 insns) */
uint FUN_01382950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c55a4u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16c55a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c55acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382970 (5 insns) */
uint FUN_01382970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c55b0u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16c55b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c55b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382990 (5 insns) */
uint FUN_01382990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c55bcu)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16c55c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c55c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013829b0 (5 insns) */
uint FUN_013829b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c55c8u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16c55ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c55d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013829d0 (5 insns) */
uint FUN_013829d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c55d4u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16c55d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c55dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013829f0 (5 insns) */
uint FUN_013829f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c55e0u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16c55e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c55e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382a10 (5 insns) */
uint FUN_01382a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c55ecu)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16c55f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c55f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382a30 (5 insns) */
uint FUN_01382a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c55f8u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16c55fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5600u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382a50 (5 insns) */
uint FUN_01382a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5604u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16c5608u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c560cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382a70 (5 insns) */
uint FUN_01382a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5610u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16c5614u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5618u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382a90 (5 insns) */
uint FUN_01382a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c561cu)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16c5620u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5624u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382ab0 (5 insns) */
uint FUN_01382ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5628u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16c562cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5630u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382ad0 (5 insns) */
uint FUN_01382ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5634u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16c5638u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c563cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382af0 (5 insns) */
uint FUN_01382af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5640u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16c5644u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5648u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382b10 (5 insns) */
uint FUN_01382b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c564cu)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16c5650u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5654u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382b30 (5 insns) */
uint FUN_01382b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5658u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16c565cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5660u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382b50 (5 insns) */
uint FUN_01382b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5664u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16c5668u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c566cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382b70 (5 insns) */
uint FUN_01382b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5670u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16c5674u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5678u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382b90 (5 insns) */
uint FUN_01382b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c567cu)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16c5680u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5684u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382bb0 (5 insns) */
uint FUN_01382bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5688u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16c568cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5690u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382bd0 (5 insns) */
uint FUN_01382bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5694u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16c5698u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c569cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382bf0 (5 insns) */
uint FUN_01382bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c56a0u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16c56a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c56a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382c10 (5 insns) */
uint FUN_01382c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c56acu)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16c56b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c56b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382c30 (5 insns) */
uint FUN_01382c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c56b8u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16c56bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c56c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382c50 (5 insns) */
uint FUN_01382c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c56c4u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16c56c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c56ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382c70 (5 insns) */
uint FUN_01382c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c56d0u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16c56d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c56d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382c90 (5 insns) */
uint FUN_01382c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c56dcu)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16c56e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c56e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382cb0 (5 insns) */
uint FUN_01382cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c56e8u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16c56ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c56f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382cd0 (5 insns) */
uint FUN_01382cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c56f4u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16c56f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c56fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382cf0 (5 insns) */
uint FUN_01382cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5700u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16c5704u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5708u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382d10 (5 insns) */
uint FUN_01382d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c570cu)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16c5710u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5714u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382d30 (10 insns) */
uint FUN_01382d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16c5718u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c571cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5720u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382d60 (5 insns) */
uint FUN_01382d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5724u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16c5728u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c572cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382d80 (5 insns) */
uint FUN_01382d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5730u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16c5734u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5738u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382da0 (5 insns) */
uint FUN_01382da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c573cu)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16c5740u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5744u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382dc0 (5 insns) */
uint FUN_01382dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5748u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16c574cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5750u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382de0 (5 insns) */
uint FUN_01382de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5754u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16c5758u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c575cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382e00 (5 insns) */
uint FUN_01382e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5760u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16c5764u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5768u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382e20 (5 insns) */
uint FUN_01382e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c576cu)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16c5770u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5774u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382e40 (5 insns) */
uint FUN_01382e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5778u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16c577cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5780u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382e60 (5 insns) */
uint FUN_01382e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5784u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16c5788u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c578cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382e80 (5 insns) */
uint FUN_01382e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5790u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16c5794u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5798u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382ea0 (5 insns) */
uint FUN_01382ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c579cu)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16c57a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c57a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382ec0 (5 insns) */
uint FUN_01382ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c57a8u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16c57acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c57b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382ee0 (5 insns) */
uint FUN_01382ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c57b4u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16c57b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c57bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382f00 (5 insns) */
uint FUN_01382f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c57c0u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16c57c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c57c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382f20 (5 insns) */
uint FUN_01382f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c57ccu)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16c57d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c57d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382f40 (5 insns) */
uint FUN_01382f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c57d8u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16c57dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c57e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382f60 (5 insns) */
uint FUN_01382f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c57e4u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16c57e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c57ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382f80 (5 insns) */
uint FUN_01382f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c57f0u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16c57f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c57f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382fa0 (5 insns) */
uint FUN_01382fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c57fcu)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16c5800u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5804u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382fc0 (5 insns) */
uint FUN_01382fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5808u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16c580cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5810u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01382fe0 (5 insns) */
uint FUN_01382fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5814u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16c5818u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c581cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383000 (5 insns) */
uint FUN_01383000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5820u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16c5824u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5828u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383020 (5 insns) */
uint FUN_01383020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c582cu)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16c5830u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5834u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383040 (5 insns) */
uint FUN_01383040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5838u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16c583cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5840u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383060 (5 insns) */
uint FUN_01383060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5844u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16c5848u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c584cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383080 (5 insns) */
uint FUN_01383080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5850u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16c5854u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5858u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013830a0 (5 insns) */
uint FUN_013830a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c585cu)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16c5860u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5864u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013830c0 (5 insns) */
uint FUN_013830c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5868u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16c586cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5870u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013830e0 (5 insns) */
uint FUN_013830e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5874u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16c5878u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c587cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383100 (5 insns) */
uint FUN_01383100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5880u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16c5884u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5888u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383120 (5 insns) */
uint FUN_01383120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c588cu)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16c5890u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5894u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383140 (5 insns) */
uint FUN_01383140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5898u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16c589cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c58a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383160 (5 insns) */
uint FUN_01383160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c58a4u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16c58a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c58acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383180 (5 insns) */
uint FUN_01383180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c58b0u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16c58b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c58b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013831a0 (5 insns) */
uint FUN_013831a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c58bcu)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16c58c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c58c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013831c0 (5 insns) */
uint FUN_013831c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c58c8u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16c58ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c58d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013831e0 (5 insns) */
uint FUN_013831e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c58d4u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16c58d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c58dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383200 (5 insns) */
uint FUN_01383200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c58e0u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16c58e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c58e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383220 (5 insns) */
uint FUN_01383220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c58ecu)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16c58f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c58f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383240 (5 insns) */
uint FUN_01383240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c58f8u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16c58fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5900u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383260 (5 insns) */
uint FUN_01383260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5904u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16c5908u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c590cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383280 (5 insns) */
uint FUN_01383280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5910u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16c5914u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5918u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013832a0 (5 insns) */
uint FUN_013832a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c591cu)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16c5920u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5924u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013832c0 (5 insns) */
uint FUN_013832c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5928u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16c592cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5930u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013832e0 (5 insns) */
uint FUN_013832e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5934u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16c5938u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c593cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383300 (5 insns) */
uint FUN_01383300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5940u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16c5944u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5948u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383320 (5 insns) */
uint FUN_01383320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c594cu)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16c5950u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5954u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383340 (5 insns) */
uint FUN_01383340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5958u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16c595cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5960u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383360 (5 insns) */
uint FUN_01383360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5964u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16c5968u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c596cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383380 (5 insns) */
uint FUN_01383380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5970u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16c5974u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5978u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013833a0 (5 insns) */
uint FUN_013833a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c597cu)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16c5980u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5984u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013833c0 (5 insns) */
uint FUN_013833c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5988u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16c598cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5990u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013833e0 (5 insns) */
uint FUN_013833e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5994u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16c5998u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c599cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383400 (5 insns) */
uint FUN_01383400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c59a0u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16c59a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c59a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383420 (5 insns) */
uint FUN_01383420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c59acu)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16c59b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c59b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383440 (7 insns) */
uint FUN_01383440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5928u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c592cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5930u))));
  *(uint *)((uint)GIMG(0x16c59b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c59bcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c59c0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383470 (7 insns) */
uint FUN_01383470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5940u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5944u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5948u))));
  *(uint *)((uint)GIMG(0x16c59c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c59c8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c59ccu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013834a0 (7 insns) */
uint FUN_013834a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5904u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5908u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c590cu))));
  *(uint *)((uint)GIMG(0x16c59d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c59d4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c59d8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013834d0 (7 insns) */
uint FUN_013834d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5934u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5938u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c593cu))));
  *(uint *)((uint)GIMG(0x16c59dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c59e0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c59e4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383500 (7 insns) */
uint FUN_01383500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c594cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5950u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5954u))));
  *(uint *)((uint)GIMG(0x16c59e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c59ecu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c59f0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383530 (7 insns) */
uint FUN_01383530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5910u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5914u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5918u))));
  *(uint *)((uint)GIMG(0x16c59f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c59f8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c59fcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383560 (7 insns) */
uint FUN_01383560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c58f8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c58fcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5900u))));
  *(uint *)((uint)GIMG(0x16c5a00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5a04u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5a08u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383590 (7 insns) */
uint FUN_01383590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5958u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c595cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c5960u))));
  *(uint *)((uint)GIMG(0x16c5a0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5a10u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5a14u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013835c0 (7 insns) */
uint FUN_013835c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c5964u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c5968u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c596cu))));
  *(uint *)((uint)GIMG(0x16c5a18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5a1cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c5a20u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013835f0 (5 insns) */
uint FUN_013835f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5a24u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16c5a28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5a2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013837f0 (7 insns) */
uint FUN_013837f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a89ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5b88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a89d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5b8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a89d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5b90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383830 (5 insns) */
uint FUN_01383830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c5b7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5b80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5b84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383850 (12 insns) */
uint FUN_01383850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5b58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5b5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5b60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5b64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5b68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5b6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5b70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5b74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5b78u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383910 (5 insns) */
uint FUN_01383910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c5c00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5c04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5c08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383930 (12 insns) */
uint FUN_01383930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5bdcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5be0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5be4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5be8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5becu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5bf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5bf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5bf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5bfcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013839f0 (5 insns) */
uint FUN_013839f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c5c70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5c74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5c78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383a10 (12 insns) */
uint FUN_01383a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c5c4cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5c50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5c54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5c58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5c5cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c5c60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5c64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5c68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c5c6cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383b30 (7 insns) */
uint FUN_01383b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8a64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6270u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8a68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6274u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8a6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6278u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383b70 (7 insns) */
uint FUN_01383b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8a58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c627cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8a5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6280u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a8a60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6284u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383bb0 (5 insns) */
uint FUN_01383bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c62acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c62b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c62b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383bd0 (12 insns) */
uint FUN_01383bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6288u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c628cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6298u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c629cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c62a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c62a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c62a8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383c30 (5 insns) */
uint FUN_01383c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5cdcu)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16c5ce0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5ce4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383c50 (5 insns) */
uint FUN_01383c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5ce8u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16c5cecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5cf0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383c70 (5 insns) */
uint FUN_01383c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5cf4u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16c5cf8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5cfcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383c90 (5 insns) */
uint FUN_01383c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d00u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16c5d04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383cb0 (5 insns) */
uint FUN_01383cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d0cu)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16c5d10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383cd0 (5 insns) */
uint FUN_01383cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d18u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16c5d1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383cf0 (5 insns) */
uint FUN_01383cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d24u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16c5d28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383d10 (5 insns) */
uint FUN_01383d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d30u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16c5d34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383d30 (5 insns) */
uint FUN_01383d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d3cu)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16c5d40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383d50 (5 insns) */
uint FUN_01383d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d48u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16c5d4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383d70 (5 insns) */
uint FUN_01383d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d54u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16c5d58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383d90 (5 insns) */
uint FUN_01383d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d60u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16c5d64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383db0 (5 insns) */
uint FUN_01383db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d6cu)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16c5d70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383dd0 (5 insns) */
uint FUN_01383dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d78u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16c5d7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383df0 (5 insns) */
uint FUN_01383df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d84u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16c5d88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383e10 (5 insns) */
uint FUN_01383e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d90u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16c5d94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5d98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383e30 (5 insns) */
uint FUN_01383e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5d9cu)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16c5da0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5da4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383e50 (5 insns) */
uint FUN_01383e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5da8u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16c5dacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5db0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383e70 (5 insns) */
uint FUN_01383e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5db4u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16c5db8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5dbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383e90 (5 insns) */
uint FUN_01383e90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5dc0u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16c5dc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5dc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383eb0 (5 insns) */
uint FUN_01383eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5dccu)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16c5dd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5dd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383ed0 (5 insns) */
uint FUN_01383ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5dd8u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16c5ddcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5de0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383ef0 (5 insns) */
uint FUN_01383ef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5de4u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16c5de8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5decu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383f10 (5 insns) */
uint FUN_01383f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5df0u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16c5df4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5df8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383f30 (5 insns) */
uint FUN_01383f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5dfcu)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16c5e00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383f50 (5 insns) */
uint FUN_01383f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e08u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16c5e0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383f70 (5 insns) */
uint FUN_01383f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e14u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16c5e18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383f90 (5 insns) */
uint FUN_01383f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e20u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16c5e24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383fb0 (5 insns) */
uint FUN_01383fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e2cu)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16c5e30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01383fd0 (5 insns) */
uint FUN_01383fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e38u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16c5e3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384000 (5 insns) */
uint FUN_01384000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e44u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16c5e48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384020 (5 insns) */
uint FUN_01384020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e50u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16c5e54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384040 (5 insns) */
uint FUN_01384040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e5cu)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16c5e60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384060 (5 insns) */
uint FUN_01384060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e68u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16c5e6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384080 (5 insns) */
uint FUN_01384080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e74u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16c5e78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013840a0 (5 insns) */
uint FUN_013840a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e80u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16c5e84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013840c0 (5 insns) */
uint FUN_013840c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e8cu)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16c5e90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5e94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013840e0 (5 insns) */
uint FUN_013840e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5e98u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16c5e9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5ea0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384100 (5 insns) */
uint FUN_01384100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5ea4u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16c5ea8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5eacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384120 (5 insns) */
uint FUN_01384120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5eb0u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16c5eb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5eb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384140 (5 insns) */
uint FUN_01384140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5ebcu)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16c5ec0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5ec4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384160 (5 insns) */
uint FUN_01384160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5ec8u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16c5eccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5ed0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384180 (5 insns) */
uint FUN_01384180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5ed4u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16c5ed8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5edcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013841a0 (5 insns) */
uint FUN_013841a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5ee0u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16c5ee4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5ee8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013841c0 (5 insns) */
uint FUN_013841c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5eecu)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16c5ef0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5ef4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013841e0 (5 insns) */
uint FUN_013841e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5ef8u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16c5efcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384200 (5 insns) */
uint FUN_01384200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f04u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16c5f08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384220 (5 insns) */
uint FUN_01384220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f10u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16c5f14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384240 (5 insns) */
uint FUN_01384240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f1cu)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16c5f20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384260 (5 insns) */
uint FUN_01384260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f28u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16c5f2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384280 (10 insns) */
uint FUN_01384280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16c5f34u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c5f38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013842b0 (5 insns) */
uint FUN_013842b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f40u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16c5f44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013842d0 (5 insns) */
uint FUN_013842d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f4cu)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16c5f50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013842f0 (5 insns) */
uint FUN_013842f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f58u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16c5f5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384310 (5 insns) */
uint FUN_01384310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f64u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16c5f68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384330 (5 insns) */
uint FUN_01384330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f70u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16c5f74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384350 (5 insns) */
uint FUN_01384350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f7cu)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16c5f80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384370 (5 insns) */
uint FUN_01384370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f88u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16c5f8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384390 (5 insns) */
uint FUN_01384390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5f94u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16c5f98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5f9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013843b0 (5 insns) */
uint FUN_013843b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5fa0u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16c5fa4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5fa8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013843d0 (5 insns) */
uint FUN_013843d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5facu)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16c5fb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5fb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013843f0 (5 insns) */
uint FUN_013843f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5fb8u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16c5fbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5fc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384410 (5 insns) */
uint FUN_01384410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5fc4u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16c5fc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5fccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384430 (5 insns) */
uint FUN_01384430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5fd0u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16c5fd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5fd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384450 (5 insns) */
uint FUN_01384450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5fdcu)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16c5fe0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5fe4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384470 (5 insns) */
uint FUN_01384470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5fe8u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16c5fecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5ff0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384490 (5 insns) */
uint FUN_01384490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c5ff4u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16c5ff8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c5ffcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013844b0 (5 insns) */
uint FUN_013844b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6000u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16c6004u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6008u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013844d0 (5 insns) */
uint FUN_013844d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c600cu)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16c6010u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6014u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013844f0 (5 insns) */
uint FUN_013844f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6018u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16c601cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6020u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384510 (5 insns) */
uint FUN_01384510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6024u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16c6028u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c602cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384530 (5 insns) */
uint FUN_01384530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6030u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16c6034u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6038u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384550 (5 insns) */
uint FUN_01384550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c603cu)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16c6040u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6044u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384570 (5 insns) */
uint FUN_01384570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6048u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16c604cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6050u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384590 (5 insns) */
uint FUN_01384590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6054u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16c6058u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c605cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013845b0 (5 insns) */
uint FUN_013845b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6060u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16c6064u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6068u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013845d0 (5 insns) */
uint FUN_013845d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c606cu)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16c6070u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6074u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013845f0 (5 insns) */
uint FUN_013845f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6078u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16c607cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6080u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384610 (5 insns) */
uint FUN_01384610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6084u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16c6088u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c608cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384630 (5 insns) */
uint FUN_01384630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6090u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16c6094u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6098u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384650 (5 insns) */
uint FUN_01384650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c609cu)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16c60a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c60a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384670 (5 insns) */
uint FUN_01384670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c60a8u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16c60acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c60b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384690 (5 insns) */
uint FUN_01384690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c60b4u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16c60b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c60bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013846b0 (5 insns) */
uint FUN_013846b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c60c0u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16c60c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c60c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013846d0 (5 insns) */
uint FUN_013846d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c60ccu)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16c60d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c60d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013846f0 (5 insns) */
uint FUN_013846f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c60d8u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16c60dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c60e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384710 (5 insns) */
uint FUN_01384710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c60e4u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16c60e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c60ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384730 (5 insns) */
uint FUN_01384730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c60f0u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16c60f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c60f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384750 (5 insns) */
uint FUN_01384750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c60fcu)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16c6100u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6104u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384770 (5 insns) */
uint FUN_01384770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6108u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16c610cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6110u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384790 (5 insns) */
uint FUN_01384790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6114u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16c6118u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c611cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013847b0 (5 insns) */
uint FUN_013847b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6120u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16c6124u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6128u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013847d0 (5 insns) */
uint FUN_013847d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c612cu)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16c6130u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6134u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013847f0 (5 insns) */
uint FUN_013847f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6138u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16c613cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6140u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384810 (5 insns) */
uint FUN_01384810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6144u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16c6148u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c614cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384830 (5 insns) */
uint FUN_01384830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6150u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16c6154u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6158u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384850 (5 insns) */
uint FUN_01384850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c615cu)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16c6160u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6164u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384870 (5 insns) */
uint FUN_01384870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6168u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16c616cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6170u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384890 (5 insns) */
uint FUN_01384890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6174u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16c6178u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c617cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013848b0 (5 insns) */
uint FUN_013848b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6180u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16c6184u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6188u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013848d0 (5 insns) */
uint FUN_013848d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c618cu)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16c6190u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6194u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013848f0 (5 insns) */
uint FUN_013848f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6198u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16c619cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c61a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384910 (5 insns) */
uint FUN_01384910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c61a4u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16c61a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c61acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384930 (5 insns) */
uint FUN_01384930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c61b0u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16c61b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c61b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384950 (5 insns) */
uint FUN_01384950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c61bcu)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16c61c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c61c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384970 (5 insns) */
uint FUN_01384970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c61c8u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16c61ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c61d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384990 (7 insns) */
uint FUN_01384990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6144u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6148u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c614cu))));
  *(uint *)((uint)GIMG(0x16c61d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c61d8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c61dcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013849c0 (7 insns) */
uint FUN_013849c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c615cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6160u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6164u))));
  *(uint *)((uint)GIMG(0x16c61e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c61e4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c61e8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013849f0 (7 insns) */
uint FUN_013849f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6120u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6124u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6128u))));
  *(uint *)((uint)GIMG(0x16c61ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c61f0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c61f4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384a20 (7 insns) */
uint FUN_01384a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6150u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6154u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6158u))));
  *(uint *)((uint)GIMG(0x16c61f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c61fcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c6200u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384a50 (7 insns) */
uint FUN_01384a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6168u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c616cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6170u))));
  *(uint *)((uint)GIMG(0x16c6204u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6208u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c620cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384a80 (7 insns) */
uint FUN_01384a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c612cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6130u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6134u))));
  *(uint *)((uint)GIMG(0x16c6210u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6214u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c6218u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384ab0 (7 insns) */
uint FUN_01384ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6114u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6118u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c611cu))));
  *(uint *)((uint)GIMG(0x16c621cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6220u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c6224u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384ae0 (7 insns) */
uint FUN_01384ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6174u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6178u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c617cu))));
  *(uint *)((uint)GIMG(0x16c6228u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c622cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c6230u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384b10 (7 insns) */
uint FUN_01384b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16c6180u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16c6184u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16c6188u))));
  *(uint *)((uint)GIMG(0x16c6234u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6238u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16c623cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384b40 (5 insns) */
uint FUN_01384b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6240u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16c6244u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6248u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384c20 (5 insns) */
uint FUN_01384c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c6344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c634cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384c40 (12 insns) */
uint FUN_01384c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6320u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c6324u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c632cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6330u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c6334u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c633cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6340u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384ca0 (3 insns) */
uint FUN_01384ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x15a8ac4u))));
  *(uint *)((uint)GIMG(0x16c62c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384d70 (5 insns) */
uint FUN_01384d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16c6934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c693cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384d90 (6 insns) */
uint FUN_01384d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6900u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6908u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c690cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384dc0 (12 insns) */
uint FUN_01384dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16c6910u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c6914u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6918u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c691cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6920u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16c6924u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c692cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16c6930u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384e20 (5 insns) */
uint FUN_01384e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6390u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16c6394u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6398u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384e40 (5 insns) */
uint FUN_01384e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c639cu)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16c63a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c63a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384e60 (5 insns) */
uint FUN_01384e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c63a8u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16c63acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c63b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384e80 (5 insns) */
uint FUN_01384e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c63b4u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16c63b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c63bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384ea0 (5 insns) */
uint FUN_01384ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c63c0u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16c63c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c63c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384ec0 (5 insns) */
uint FUN_01384ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c63ccu)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16c63d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c63d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384ee0 (5 insns) */
uint FUN_01384ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c63d8u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16c63dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c63e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384f00 (5 insns) */
uint FUN_01384f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c63e4u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16c63e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c63ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384f20 (5 insns) */
uint FUN_01384f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c63f0u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16c63f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c63f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384f40 (5 insns) */
uint FUN_01384f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c63fcu)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16c6400u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6404u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384f60 (5 insns) */
uint FUN_01384f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6408u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16c640cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6410u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384f80 (5 insns) */
uint FUN_01384f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6414u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16c6418u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c641cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384fa0 (5 insns) */
uint FUN_01384fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6420u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16c6424u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6428u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384fc0 (5 insns) */
uint FUN_01384fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c642cu)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16c6430u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6434u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01384fe0 (5 insns) */
uint FUN_01384fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6438u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16c643cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6440u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385000 (5 insns) */
uint FUN_01385000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6444u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16c6448u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c644cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385020 (5 insns) */
uint FUN_01385020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6450u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16c6454u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6458u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385040 (5 insns) */
uint FUN_01385040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c645cu)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16c6460u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6464u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385060 (5 insns) */
uint FUN_01385060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6468u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16c646cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6470u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385080 (5 insns) */
uint FUN_01385080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6474u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16c6478u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c647cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013850a0 (5 insns) */
uint FUN_013850a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6480u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16c6484u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6488u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013850c0 (5 insns) */
uint FUN_013850c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c648cu)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16c6490u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6494u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013850e0 (5 insns) */
uint FUN_013850e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6498u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16c649cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c64a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385100 (5 insns) */
uint FUN_01385100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c64a4u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16c64a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c64acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385120 (5 insns) */
uint FUN_01385120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c64b0u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16c64b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c64b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385140 (5 insns) */
uint FUN_01385140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c64bcu)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16c64c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c64c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385160 (5 insns) */
uint FUN_01385160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c64c8u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16c64ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c64d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385180 (5 insns) */
uint FUN_01385180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c64d4u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16c64d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c64dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013851a0 (5 insns) */
uint FUN_013851a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c64e0u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16c64e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c64e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013851c0 (5 insns) */
uint FUN_013851c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c64ecu)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16c64f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c64f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013851e0 (5 insns) */
uint FUN_013851e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c64f8u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16c64fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6500u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385200 (5 insns) */
uint FUN_01385200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6504u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16c6508u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c650cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385220 (5 insns) */
uint FUN_01385220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6510u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16c6514u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6518u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385240 (5 insns) */
uint FUN_01385240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c651cu)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16c6520u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6524u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385260 (5 insns) */
uint FUN_01385260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6528u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16c652cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6530u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385280 (5 insns) */
uint FUN_01385280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6534u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16c6538u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c653cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013852a0 (5 insns) */
uint FUN_013852a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6540u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16c6544u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6548u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013852c0 (5 insns) */
uint FUN_013852c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c654cu)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16c6550u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6554u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013852e0 (5 insns) */
uint FUN_013852e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6558u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16c655cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6560u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385300 (5 insns) */
uint FUN_01385300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6564u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16c6568u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c656cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385320 (5 insns) */
uint FUN_01385320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6570u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16c6574u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6578u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385340 (5 insns) */
uint FUN_01385340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c657cu)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16c6580u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6584u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385360 (5 insns) */
uint FUN_01385360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6588u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16c658cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6590u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385380 (5 insns) */
uint FUN_01385380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6594u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16c6598u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c659cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013853a0 (5 insns) */
uint FUN_013853a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c65a0u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16c65a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c65a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013853c0 (5 insns) */
uint FUN_013853c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c65acu)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16c65b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c65b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013853e0 (5 insns) */
uint FUN_013853e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c65b8u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16c65bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c65c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385400 (5 insns) */
uint FUN_01385400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c65c4u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16c65c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c65ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385420 (5 insns) */
uint FUN_01385420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c65d0u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16c65d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c65d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385440 (5 insns) */
uint FUN_01385440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c65dcu)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16c65e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c65e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385460 (10 insns) */
uint FUN_01385460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16c65e8u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16c65ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c65f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385490 (5 insns) */
uint FUN_01385490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c65f4u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16c65f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c65fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013854b0 (5 insns) */
uint FUN_013854b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6600u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16c6604u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6608u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013854d0 (5 insns) */
uint FUN_013854d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c660cu)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16c6610u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6614u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013854f0 (5 insns) */
uint FUN_013854f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6618u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16c661cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6620u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385510 (5 insns) */
uint FUN_01385510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6624u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16c6628u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c662cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385530 (5 insns) */
uint FUN_01385530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6630u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16c6634u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6638u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385550 (5 insns) */
uint FUN_01385550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c663cu)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16c6640u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6644u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385570 (5 insns) */
uint FUN_01385570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6648u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16c664cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6650u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385590 (5 insns) */
uint FUN_01385590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6654u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16c6658u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c665cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013855b0 (5 insns) */
uint FUN_013855b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6660u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16c6664u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6668u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013855d0 (5 insns) */
uint FUN_013855d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c666cu)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16c6670u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6674u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013855f0 (5 insns) */
uint FUN_013855f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6678u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16c667cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6680u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385610 (5 insns) */
uint FUN_01385610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6684u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16c6688u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c668cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01385630 (5 insns) */
uint FUN_01385630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16c6690u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16c6694u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16c6698u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}
