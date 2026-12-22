/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x0139ca70 (5 insns) */
uint FUN_0139ca70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc384u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16dc388u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc38cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ca90 (5 insns) */
uint FUN_0139ca90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc390u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16dc394u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc398u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cab0 (5 insns) */
uint FUN_0139cab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc39cu)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16dc3a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc3a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cad0 (10 insns) */
uint FUN_0139cad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16dc3a8u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16dc3acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc3b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cb00 (5 insns) */
uint FUN_0139cb00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc3b4u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16dc3b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc3bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cb20 (5 insns) */
uint FUN_0139cb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc3c0u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16dc3c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc3c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cb40 (5 insns) */
uint FUN_0139cb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc3ccu)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16dc3d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc3d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cb60 (5 insns) */
uint FUN_0139cb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc3d8u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16dc3dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc3e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cb80 (5 insns) */
uint FUN_0139cb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc3e4u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16dc3e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc3ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cba0 (5 insns) */
uint FUN_0139cba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc3f0u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16dc3f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc3f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cbc0 (5 insns) */
uint FUN_0139cbc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc3fcu)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16dc400u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc404u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cbe0 (5 insns) */
uint FUN_0139cbe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc408u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16dc40cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc410u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cc00 (5 insns) */
uint FUN_0139cc00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc414u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16dc418u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc41cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cc20 (5 insns) */
uint FUN_0139cc20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc420u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16dc424u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc428u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cc40 (5 insns) */
uint FUN_0139cc40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc42cu)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16dc430u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc434u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cc60 (5 insns) */
uint FUN_0139cc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc438u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16dc43cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc440u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cc80 (5 insns) */
uint FUN_0139cc80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc444u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16dc448u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc44cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cca0 (5 insns) */
uint FUN_0139cca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc450u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16dc454u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc458u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ccc0 (5 insns) */
uint FUN_0139ccc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc45cu)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16dc460u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc464u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cce0 (5 insns) */
uint FUN_0139cce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc468u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16dc46cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc470u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cd00 (5 insns) */
uint FUN_0139cd00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc474u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16dc478u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc47cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cd20 (5 insns) */
uint FUN_0139cd20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc480u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16dc484u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc488u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cd40 (5 insns) */
uint FUN_0139cd40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc48cu)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16dc490u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc494u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cd60 (5 insns) */
uint FUN_0139cd60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc498u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16dc49cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc4a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cd80 (5 insns) */
uint FUN_0139cd80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc4a4u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16dc4a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc4acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cda0 (5 insns) */
uint FUN_0139cda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc4b0u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16dc4b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc4b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cdc0 (5 insns) */
uint FUN_0139cdc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc4bcu)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16dc4c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc4c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cde0 (5 insns) */
uint FUN_0139cde0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc4c8u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16dc4ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc4d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ce00 (5 insns) */
uint FUN_0139ce00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc4d4u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16dc4d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc4dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ce20 (5 insns) */
uint FUN_0139ce20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc4e0u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16dc4e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc4e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ce40 (5 insns) */
uint FUN_0139ce40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc4ecu)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16dc4f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc4f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ce60 (5 insns) */
uint FUN_0139ce60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc4f8u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16dc4fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc500u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ce80 (5 insns) */
uint FUN_0139ce80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc504u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16dc508u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc50cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cea0 (5 insns) */
uint FUN_0139cea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc510u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16dc514u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc518u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cec0 (5 insns) */
uint FUN_0139cec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc51cu)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16dc520u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc524u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cee0 (5 insns) */
uint FUN_0139cee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc528u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16dc52cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc530u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cf00 (5 insns) */
uint FUN_0139cf00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc534u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16dc538u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc53cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cf20 (5 insns) */
uint FUN_0139cf20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc540u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16dc544u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc548u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cf40 (5 insns) */
uint FUN_0139cf40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc54cu)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16dc550u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc554u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cf60 (5 insns) */
uint FUN_0139cf60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc558u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16dc55cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc560u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cf80 (5 insns) */
uint FUN_0139cf80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc564u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16dc568u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc56cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cfa0 (5 insns) */
uint FUN_0139cfa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc570u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16dc574u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc578u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cfc0 (5 insns) */
uint FUN_0139cfc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc57cu)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16dc580u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc584u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139cfe0 (5 insns) */
uint FUN_0139cfe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc588u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16dc58cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc590u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d000 (5 insns) */
uint FUN_0139d000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc594u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16dc598u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc59cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d020 (5 insns) */
uint FUN_0139d020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc5a0u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16dc5a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc5a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d040 (5 insns) */
uint FUN_0139d040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc5acu)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16dc5b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc5b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d060 (5 insns) */
uint FUN_0139d060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc5b8u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16dc5bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc5c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d080 (5 insns) */
uint FUN_0139d080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc5c4u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16dc5c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc5ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d0a0 (5 insns) */
uint FUN_0139d0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc5d0u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16dc5d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc5d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d0c0 (5 insns) */
uint FUN_0139d0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc5dcu)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16dc5e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc5e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d0e0 (5 insns) */
uint FUN_0139d0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc5e8u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16dc5ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc5f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d100 (5 insns) */
uint FUN_0139d100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc5f4u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16dc5f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc5fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d120 (5 insns) */
uint FUN_0139d120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc600u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16dc604u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc608u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d140 (5 insns) */
uint FUN_0139d140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc60cu)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16dc610u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc614u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d160 (5 insns) */
uint FUN_0139d160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc618u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16dc61cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc620u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d180 (5 insns) */
uint FUN_0139d180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc624u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16dc628u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc62cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d1a0 (5 insns) */
uint FUN_0139d1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc630u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16dc634u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc638u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d1c0 (5 insns) */
uint FUN_0139d1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc63cu)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16dc640u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc644u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d1e0 (7 insns) */
uint FUN_0139d1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dc5b8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dc5bcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dc5c0u))));
  *(uint *)((uint)GIMG(0x16dc648u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc64cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dc650u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d210 (7 insns) */
uint FUN_0139d210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dc5d0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dc5d4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dc5d8u))));
  *(uint *)((uint)GIMG(0x16dc654u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc658u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dc65cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d240 (7 insns) */
uint FUN_0139d240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dc594u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dc598u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dc59cu))));
  *(uint *)((uint)GIMG(0x16dc660u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc664u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dc668u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d270 (7 insns) */
uint FUN_0139d270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dc5c4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dc5c8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dc5ccu))));
  *(uint *)((uint)GIMG(0x16dc66cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc670u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dc674u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d2a0 (7 insns) */
uint FUN_0139d2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dc5dcu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dc5e0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dc5e4u))));
  *(uint *)((uint)GIMG(0x16dc678u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc67cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dc680u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d2d0 (7 insns) */
uint FUN_0139d2d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dc5a0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dc5a4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dc5a8u))));
  *(uint *)((uint)GIMG(0x16dc684u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc688u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dc68cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d300 (7 insns) */
uint FUN_0139d300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dc588u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dc58cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dc590u))));
  *(uint *)((uint)GIMG(0x16dc690u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc694u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dc698u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d330 (7 insns) */
uint FUN_0139d330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dc5e8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dc5ecu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dc5f0u))));
  *(uint *)((uint)GIMG(0x16dc69cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc6a0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dc6a4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d360 (7 insns) */
uint FUN_0139d360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dc5f4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dc5f8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dc5fcu))));
  *(uint *)((uint)GIMG(0x16dc6a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc6acu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dc6b0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d390 (5 insns) */
uint FUN_0139d390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc6b4u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16dc6b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc6bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d3b0 (4 insns) */
uint FUN_0139d3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca410)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d3c0 (4 insns) */
uint FUN_0139d3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca3b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d3d0 (4 insns) */
uint FUN_0139d3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca3e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d3e0 (6 insns) */
uint FUN_0139d3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16dc10du)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013ca390)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d400 (6 insns) */
uint FUN_0139d400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x16dc10eu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013ca3a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d670 (4 insns) */
uint FUN_0139d670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15b6618u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16dc10fu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d680 (41 insns) */
uint FUN_0139d680(void)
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
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x145c060u)));
  *(uint *)(esp + 0xcu) = (uint)(0x670d7edu);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x10u) = (uint)(0xcu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15b67c0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15b67fcu)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x149553cu)));
  *(uint *)(esp + 0xcu) = (uint)(0x670d7f4u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00692ff0));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694ee0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_0057cde0));
  *(uint *)(esp + 0x10u) = (uint)(0x10u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d760 (4 insns) */
uint FUN_0139d760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15b67c0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16dc724u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d770 (21 insns) */
uint FUN_0139d770(void)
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
  edi = (uint)(((uint)GIMG(0x16dc7a8u)));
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

/* lifted from 0x0139d7d0 (5 insns) */
uint FUN_0139d7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc7dcu)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16dc7e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc7e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d7f0 (5 insns) */
uint FUN_0139d7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc7e8u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16dc7ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc7f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d810 (5 insns) */
uint FUN_0139d810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc7f4u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16dc7f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc7fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d830 (5 insns) */
uint FUN_0139d830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc800u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16dc804u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc808u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d850 (5 insns) */
uint FUN_0139d850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc80cu)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16dc810u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc814u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d870 (5 insns) */
uint FUN_0139d870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc818u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16dc81cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc820u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d890 (5 insns) */
uint FUN_0139d890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc824u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16dc828u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc82cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d8b0 (5 insns) */
uint FUN_0139d8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc830u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16dc834u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc838u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d8d0 (5 insns) */
uint FUN_0139d8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc83cu)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16dc840u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc844u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d8f0 (5 insns) */
uint FUN_0139d8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc848u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16dc84cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc850u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d910 (5 insns) */
uint FUN_0139d910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc854u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16dc858u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc85cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d930 (5 insns) */
uint FUN_0139d930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc860u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16dc864u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc868u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d950 (5 insns) */
uint FUN_0139d950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc86cu)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16dc870u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc874u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d970 (5 insns) */
uint FUN_0139d970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc878u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16dc87cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc880u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d990 (5 insns) */
uint FUN_0139d990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc884u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16dc888u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc88cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d9b0 (5 insns) */
uint FUN_0139d9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc890u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16dc894u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc898u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d9d0 (5 insns) */
uint FUN_0139d9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc89cu)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16dc8a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc8a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139d9f0 (5 insns) */
uint FUN_0139d9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc8a8u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16dc8acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc8b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139da10 (5 insns) */
uint FUN_0139da10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc8b4u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16dc8b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc8bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139da30 (5 insns) */
uint FUN_0139da30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc8c0u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16dc8c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc8c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139da50 (5 insns) */
uint FUN_0139da50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc8ccu)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16dc8d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc8d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139da70 (5 insns) */
uint FUN_0139da70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc8d8u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16dc8dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc8e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139da90 (5 insns) */
uint FUN_0139da90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc8e4u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16dc8e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc8ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dab0 (5 insns) */
uint FUN_0139dab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc8f0u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16dc8f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc8f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dad0 (5 insns) */
uint FUN_0139dad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc8fcu)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16dc900u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc904u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139daf0 (5 insns) */
uint FUN_0139daf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc908u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16dc90cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc910u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139db10 (5 insns) */
uint FUN_0139db10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc914u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16dc918u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc91cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139db30 (5 insns) */
uint FUN_0139db30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc920u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16dc924u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc928u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139db50 (5 insns) */
uint FUN_0139db50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc92cu)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16dc930u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc934u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139db70 (5 insns) */
uint FUN_0139db70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc938u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16dc93cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc940u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139db90 (5 insns) */
uint FUN_0139db90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc944u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16dc948u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc94cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dbb0 (5 insns) */
uint FUN_0139dbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc950u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16dc954u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc958u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dbd0 (5 insns) */
uint FUN_0139dbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc95cu)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16dc960u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc964u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dbf0 (5 insns) */
uint FUN_0139dbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc968u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16dc96cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc970u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dc10 (5 insns) */
uint FUN_0139dc10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc974u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16dc978u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc97cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dc30 (5 insns) */
uint FUN_0139dc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc980u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16dc984u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc988u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dc50 (5 insns) */
uint FUN_0139dc50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc98cu)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16dc990u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc994u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dc70 (5 insns) */
uint FUN_0139dc70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc998u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16dc99cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc9a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dc90 (5 insns) */
uint FUN_0139dc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc9a4u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16dc9a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc9acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dcb0 (5 insns) */
uint FUN_0139dcb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc9b0u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16dc9b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc9b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dcd0 (5 insns) */
uint FUN_0139dcd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc9bcu)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16dc9c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc9c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dcf0 (5 insns) */
uint FUN_0139dcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc9c8u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16dc9ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc9d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dd10 (5 insns) */
uint FUN_0139dd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc9d4u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16dc9d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc9dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dd30 (5 insns) */
uint FUN_0139dd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc9e0u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16dc9e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc9e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dd50 (5 insns) */
uint FUN_0139dd50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc9ecu)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16dc9f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dc9f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dd70 (5 insns) */
uint FUN_0139dd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dc9f8u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16dc9fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dca00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dd90 (5 insns) */
uint FUN_0139dd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dca04u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16dca08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dca0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ddb0 (5 insns) */
uint FUN_0139ddb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dca10u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16dca14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dca18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ddd0 (5 insns) */
uint FUN_0139ddd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dca1cu)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16dca20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dca24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ddf0 (5 insns) */
uint FUN_0139ddf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dca28u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16dca2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dca30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139de10 (10 insns) */
uint FUN_0139de10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16dca34u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16dca38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dca3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139de40 (5 insns) */
uint FUN_0139de40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dca40u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16dca44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dca48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139de60 (5 insns) */
uint FUN_0139de60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dca4cu)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16dca50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dca54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139de80 (5 insns) */
uint FUN_0139de80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dca58u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16dca5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dca60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dea0 (5 insns) */
uint FUN_0139dea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dca64u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16dca68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dca6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dec0 (5 insns) */
uint FUN_0139dec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dca70u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16dca74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dca78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dee0 (5 insns) */
uint FUN_0139dee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dca7cu)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16dca80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dca84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139df00 (5 insns) */
uint FUN_0139df00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dca88u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16dca8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dca90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139df20 (5 insns) */
uint FUN_0139df20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dca94u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16dca98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dca9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139df40 (5 insns) */
uint FUN_0139df40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcaa0u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16dcaa4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcaa8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139df60 (5 insns) */
uint FUN_0139df60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcaacu)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16dcab0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcab4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139df80 (5 insns) */
uint FUN_0139df80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcab8u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16dcabcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcac0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dfa0 (5 insns) */
uint FUN_0139dfa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcac4u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16dcac8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcaccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dfc0 (5 insns) */
uint FUN_0139dfc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcad0u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16dcad4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcad8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139dfe0 (5 insns) */
uint FUN_0139dfe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcadcu)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16dcae0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcae4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e000 (5 insns) */
uint FUN_0139e000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcae8u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16dcaecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcaf0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e020 (5 insns) */
uint FUN_0139e020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcaf4u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16dcaf8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcafcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e040 (5 insns) */
uint FUN_0139e040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcb00u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16dcb04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcb08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e060 (5 insns) */
uint FUN_0139e060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcb0cu)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16dcb10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcb14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e080 (5 insns) */
uint FUN_0139e080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcb18u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16dcb1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcb20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e0a0 (5 insns) */
uint FUN_0139e0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcb24u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16dcb28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcb2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e0c0 (5 insns) */
uint FUN_0139e0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcb30u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16dcb34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcb38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e0e0 (5 insns) */
uint FUN_0139e0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcb3cu)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16dcb40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcb44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e100 (5 insns) */
uint FUN_0139e100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcb48u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16dcb4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcb50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e120 (5 insns) */
uint FUN_0139e120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcb54u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16dcb58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcb5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e140 (5 insns) */
uint FUN_0139e140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcb60u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16dcb64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcb68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e160 (5 insns) */
uint FUN_0139e160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcb6cu)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16dcb70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcb74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e180 (5 insns) */
uint FUN_0139e180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcb78u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16dcb7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcb80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e1a0 (5 insns) */
uint FUN_0139e1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcb84u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16dcb88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcb8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e1c0 (5 insns) */
uint FUN_0139e1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcb90u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16dcb94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcb98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e1e0 (5 insns) */
uint FUN_0139e1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcb9cu)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16dcba0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcba4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e200 (5 insns) */
uint FUN_0139e200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcba8u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16dcbacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcbb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e220 (5 insns) */
uint FUN_0139e220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcbb4u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16dcbb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcbbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e240 (5 insns) */
uint FUN_0139e240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcbc0u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16dcbc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcbc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e260 (5 insns) */
uint FUN_0139e260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcbccu)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16dcbd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcbd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e280 (5 insns) */
uint FUN_0139e280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcbd8u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16dcbdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcbe0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e2a0 (5 insns) */
uint FUN_0139e2a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcbe4u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16dcbe8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcbecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e2c0 (5 insns) */
uint FUN_0139e2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcbf0u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16dcbf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcbf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e2e0 (5 insns) */
uint FUN_0139e2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcbfcu)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16dcc00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcc04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e300 (5 insns) */
uint FUN_0139e300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcc08u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16dcc0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcc10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e320 (5 insns) */
uint FUN_0139e320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcc14u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16dcc18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcc1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e340 (5 insns) */
uint FUN_0139e340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcc20u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16dcc24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcc28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e360 (5 insns) */
uint FUN_0139e360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcc2cu)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16dcc30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcc34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e380 (5 insns) */
uint FUN_0139e380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcc38u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16dcc3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcc40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e3a0 (5 insns) */
uint FUN_0139e3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcc44u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16dcc48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcc4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e3c0 (5 insns) */
uint FUN_0139e3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcc50u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16dcc54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcc58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e3e0 (5 insns) */
uint FUN_0139e3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcc5cu)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16dcc60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcc64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e400 (5 insns) */
uint FUN_0139e400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcc68u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16dcc6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcc70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e420 (5 insns) */
uint FUN_0139e420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcc74u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16dcc78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcc7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e440 (5 insns) */
uint FUN_0139e440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcc80u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16dcc84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcc88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e460 (5 insns) */
uint FUN_0139e460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcc8cu)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16dcc90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcc94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e480 (5 insns) */
uint FUN_0139e480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcc98u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16dcc9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcca0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e4a0 (5 insns) */
uint FUN_0139e4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcca4u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16dcca8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dccacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e4c0 (5 insns) */
uint FUN_0139e4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dccb0u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16dccb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dccb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e4e0 (5 insns) */
uint FUN_0139e4e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dccbcu)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16dccc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dccc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e500 (5 insns) */
uint FUN_0139e500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dccc8u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16dccccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dccd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e520 (7 insns) */
uint FUN_0139e520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dcc44u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dcc48u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dcc4cu))));
  *(uint *)((uint)GIMG(0x16dccd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dccd8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dccdcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e550 (7 insns) */
uint FUN_0139e550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dcc5cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dcc60u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dcc64u))));
  *(uint *)((uint)GIMG(0x16dcce0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcce4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dcce8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e580 (7 insns) */
uint FUN_0139e580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dcc20u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dcc24u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dcc28u))));
  *(uint *)((uint)GIMG(0x16dccecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dccf0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dccf4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e5b0 (7 insns) */
uint FUN_0139e5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dcc50u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dcc54u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dcc58u))));
  *(uint *)((uint)GIMG(0x16dccf8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dccfcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dcd00u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e5e0 (7 insns) */
uint FUN_0139e5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dcc68u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dcc6cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dcc70u))));
  *(uint *)((uint)GIMG(0x16dcd04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcd08u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dcd0cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e610 (7 insns) */
uint FUN_0139e610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dcc2cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dcc30u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dcc34u))));
  *(uint *)((uint)GIMG(0x16dcd10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcd14u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dcd18u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e640 (7 insns) */
uint FUN_0139e640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dcc14u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dcc18u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dcc1cu))));
  *(uint *)((uint)GIMG(0x16dcd1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcd20u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dcd24u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e670 (7 insns) */
uint FUN_0139e670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dcc74u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dcc78u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dcc7cu))));
  *(uint *)((uint)GIMG(0x16dcd28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcd2cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dcd30u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e6a0 (7 insns) */
uint FUN_0139e6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dcc80u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dcc84u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dcc88u))));
  *(uint *)((uint)GIMG(0x16dcd34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcd38u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dcd3cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e6d0 (5 insns) */
uint FUN_0139e6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcd40u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16dcd44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcd48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e6f0 (4 insns) */
uint FUN_0139e6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca4a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e700 (4 insns) */
uint FUN_0139e700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca440)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e710 (4 insns) */
uint FUN_0139e710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca470)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e860 (4 insns) */
uint FUN_0139e860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15b6990u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16dc7d9u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e870 (41 insns) */
uint FUN_0139e870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[81]; stk[81] = 0u;
  esp -= 0x3cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(0u);
  fr = 0u;
  edx = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x14957a4u)));
  *(uint *)(esp + 0xcu) = (uint)(0xb3f2c2a7u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(edx);
  *(uint *)(esp + 0x10u) = (uint)(eax);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15b6a80u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15b6abcu)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x1495794u)));
  *(uint *)(esp + 0xcu) = (uint)(0xa3f2c2a8u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(((uint)FUN_00692ca0));
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(edx);
  *(uint *)(esp + 0x10u) = (uint)(0x4u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e950 (4 insns) */
uint FUN_0139e950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15b6a80u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16dc7dau)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139e960 (73 insns) */
uint FUN_0139e960(void)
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
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x14957e8u)));
  *(uint *)(esp + 0xcu) = (uint)(0x3056379u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00572810));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00572840));
  *(uint *)(esp + 0x34u) = (uint)(((uint)FUN_00693090));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00694f00));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00b1fbf0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00675ca0));
  *(uint *)(esp + 0x10u) = (uint)(0x14u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15b6b38u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x14957d8u)));
  *(uint *)(esp + 0xcu) = (uint)(0x55ba558u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_00d02440));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_00d01110));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_00d011e0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00d02570));
  *(uint *)(esp + 0x10u) = (uint)(0x17cu);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15b6b74u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x14957c8u)));
  *(uint *)(esp + 0xcu) = (uint)(0x57a56c2u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_01014c70));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_0100e810));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_0100e8b0));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_01011db0));
  *(uint *)(esp + 0x10u) = (uint)(0x128u);
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15b6bb0u)));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)(0xfu);
  esi = (uint)((esp + 0x8u));
  edi = (uint)(((uint)GIMG(0x15b6becu)));
  *(uint *)(esp + 0x8u) = (uint)(((uint)GIMG(0x14957b8u)));
  *(uint *)(esp + 0xcu) = (uint)(0x57a56c3u);
  *(uint *)(esp + 0x20u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edx);
  *(uint *)(esp + 0x2cu) = (uint)(((uint)FUN_0100e8f0));
  *(uint *)(esp + 0x30u) = (uint)(((uint)FUN_0100e930));
  *(uint *)(esp + 0x34u) = (uint)(((uint)sys_gui));
  *(uint *)(esp + 0x38u) = (uint)(((uint)FUN_00692fb0));
  *(uint *)(esp + 0x3cu) = (uint)(((uint)FUN_0100da80));
  *(uint *)(esp + 0x40u) = (uint)(((uint)FUN_00ac8050));
  *(uint *)(esp + 0x10u) = (uint)(0x110u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x3cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139eb10 (4 insns) */
uint FUN_0139eb10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15b6b38u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16dc7dbu)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139eb20 (21 insns) */
uint FUN_0139eb20(void)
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
  edi = (uint)(((uint)GIMG(0x16dcd70u)));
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

/* lifted from 0x0139eb80 (5 insns) */
uint FUN_0139eb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16dd338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd33cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd340u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139eba0 (6 insns) */
uint FUN_0139eba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dcd94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dcd98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dcd9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dcda0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ebd0 (12 insns) */
uint FUN_0139ebd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dd314u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16dd318u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd31cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd324u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16dd328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd32cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd334u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ec30 (5 insns) */
uint FUN_0139ec30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcda4u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16dcda8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcdacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ec50 (5 insns) */
uint FUN_0139ec50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcdb0u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16dcdb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcdb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ec70 (5 insns) */
uint FUN_0139ec70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcdbcu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16dcdc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcdc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ec90 (5 insns) */
uint FUN_0139ec90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcdc8u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16dcdccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcdd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ecb0 (5 insns) */
uint FUN_0139ecb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcdd4u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16dcdd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcddcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ecd0 (5 insns) */
uint FUN_0139ecd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcde0u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16dcde4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcde8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ecf0 (5 insns) */
uint FUN_0139ecf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcdecu)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16dcdf0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcdf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ed10 (5 insns) */
uint FUN_0139ed10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcdf8u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16dcdfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ed30 (5 insns) */
uint FUN_0139ed30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce04u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16dce08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ed50 (5 insns) */
uint FUN_0139ed50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce10u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16dce14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ed70 (5 insns) */
uint FUN_0139ed70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce1cu)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16dce20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ed90 (5 insns) */
uint FUN_0139ed90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce28u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16dce2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139edb0 (5 insns) */
uint FUN_0139edb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce34u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16dce38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139edd0 (5 insns) */
uint FUN_0139edd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce40u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16dce44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139edf0 (5 insns) */
uint FUN_0139edf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce4cu)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16dce50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ee10 (5 insns) */
uint FUN_0139ee10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce58u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16dce5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ee30 (5 insns) */
uint FUN_0139ee30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce64u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16dce68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ee50 (5 insns) */
uint FUN_0139ee50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce70u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16dce74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ee70 (5 insns) */
uint FUN_0139ee70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce7cu)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16dce80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ee90 (5 insns) */
uint FUN_0139ee90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce88u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16dce8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139eeb0 (5 insns) */
uint FUN_0139eeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dce94u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16dce98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dce9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139eed0 (5 insns) */
uint FUN_0139eed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcea0u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16dcea4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcea8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139eef0 (5 insns) */
uint FUN_0139eef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dceacu)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16dceb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dceb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ef10 (5 insns) */
uint FUN_0139ef10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dceb8u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16dcebcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcec0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ef30 (5 insns) */
uint FUN_0139ef30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcec4u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16dcec8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dceccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ef50 (5 insns) */
uint FUN_0139ef50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dced0u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16dced4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dced8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ef70 (5 insns) */
uint FUN_0139ef70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcedcu)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16dcee0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcee4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ef90 (5 insns) */
uint FUN_0139ef90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcee8u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16dceecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcef0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139efb0 (5 insns) */
uint FUN_0139efb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcef4u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16dcef8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcefcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139efd0 (5 insns) */
uint FUN_0139efd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf00u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16dcf04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f000 (5 insns) */
uint FUN_0139f000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf0cu)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16dcf10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f020 (5 insns) */
uint FUN_0139f020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf18u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16dcf1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f040 (5 insns) */
uint FUN_0139f040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf24u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16dcf28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f060 (5 insns) */
uint FUN_0139f060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf30u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16dcf34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f080 (5 insns) */
uint FUN_0139f080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf3cu)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16dcf40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f0a0 (5 insns) */
uint FUN_0139f0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf48u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16dcf4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f0c0 (5 insns) */
uint FUN_0139f0c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf54u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16dcf58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f0e0 (5 insns) */
uint FUN_0139f0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf60u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16dcf64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f100 (5 insns) */
uint FUN_0139f100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf6cu)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16dcf70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f120 (5 insns) */
uint FUN_0139f120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf78u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16dcf7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f140 (5 insns) */
uint FUN_0139f140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf84u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16dcf88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f160 (5 insns) */
uint FUN_0139f160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf90u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16dcf94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcf98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f180 (5 insns) */
uint FUN_0139f180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcf9cu)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16dcfa0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcfa4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f1a0 (5 insns) */
uint FUN_0139f1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcfa8u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16dcfacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcfb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f1c0 (5 insns) */
uint FUN_0139f1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcfb4u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16dcfb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcfbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f1e0 (5 insns) */
uint FUN_0139f1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcfc0u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16dcfc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcfc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f200 (5 insns) */
uint FUN_0139f200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcfccu)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16dcfd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcfd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f220 (5 insns) */
uint FUN_0139f220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcfd8u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16dcfdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcfe0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f240 (5 insns) */
uint FUN_0139f240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcfe4u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16dcfe8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcfecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f260 (5 insns) */
uint FUN_0139f260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dcff0u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16dcff4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dcff8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f280 (10 insns) */
uint FUN_0139f280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16dcffcu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16dd000u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd004u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f2b0 (5 insns) */
uint FUN_0139f2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd008u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16dd00cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd010u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f2d0 (5 insns) */
uint FUN_0139f2d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd014u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16dd018u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd01cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f2f0 (5 insns) */
uint FUN_0139f2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd020u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16dd024u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd028u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f310 (5 insns) */
uint FUN_0139f310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd02cu)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16dd030u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd034u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f330 (5 insns) */
uint FUN_0139f330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd038u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16dd03cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd040u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f350 (5 insns) */
uint FUN_0139f350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd044u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16dd048u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd04cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f370 (5 insns) */
uint FUN_0139f370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd050u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16dd054u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd058u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f390 (5 insns) */
uint FUN_0139f390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd05cu)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16dd060u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd064u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f3b0 (5 insns) */
uint FUN_0139f3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd068u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16dd06cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd070u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f3d0 (5 insns) */
uint FUN_0139f3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd074u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16dd078u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd07cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f3f0 (5 insns) */
uint FUN_0139f3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd080u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16dd084u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd088u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f410 (5 insns) */
uint FUN_0139f410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd08cu)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16dd090u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd094u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f430 (5 insns) */
uint FUN_0139f430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd098u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16dd09cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd0a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f450 (5 insns) */
uint FUN_0139f450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd0a4u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16dd0a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd0acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f470 (5 insns) */
uint FUN_0139f470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd0b0u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16dd0b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd0b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f490 (5 insns) */
uint FUN_0139f490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd0bcu)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16dd0c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd0c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f4b0 (5 insns) */
uint FUN_0139f4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd0c8u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16dd0ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd0d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f4d0 (5 insns) */
uint FUN_0139f4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd0d4u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16dd0d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd0dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f4f0 (5 insns) */
uint FUN_0139f4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd0e0u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x16dd0e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd0e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f510 (5 insns) */
uint FUN_0139f510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd0ecu)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x16dd0f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd0f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f530 (5 insns) */
uint FUN_0139f530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd0f8u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x16dd0fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd100u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f550 (5 insns) */
uint FUN_0139f550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd104u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x16dd108u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd10cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f570 (5 insns) */
uint FUN_0139f570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd110u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x16dd114u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd118u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f590 (5 insns) */
uint FUN_0139f590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd11cu)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x16dd120u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd124u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f5b0 (5 insns) */
uint FUN_0139f5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd128u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x16dd12cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd130u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f5d0 (5 insns) */
uint FUN_0139f5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd134u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x16dd138u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd13cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f5f0 (5 insns) */
uint FUN_0139f5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd140u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x16dd144u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd148u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f610 (5 insns) */
uint FUN_0139f610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd14cu)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x16dd150u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd154u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f630 (5 insns) */
uint FUN_0139f630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd158u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x16dd15cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd160u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f650 (5 insns) */
uint FUN_0139f650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd164u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x16dd168u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd16cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f670 (5 insns) */
uint FUN_0139f670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd170u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x16dd174u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd178u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f690 (5 insns) */
uint FUN_0139f690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd17cu)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x16dd180u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd184u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f6b0 (5 insns) */
uint FUN_0139f6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd188u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x16dd18cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd190u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f6d0 (5 insns) */
uint FUN_0139f6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd194u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x16dd198u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd19cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f6f0 (5 insns) */
uint FUN_0139f6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd1a0u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x16dd1a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd1a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f710 (5 insns) */
uint FUN_0139f710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd1acu)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x16dd1b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd1b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f730 (5 insns) */
uint FUN_0139f730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd1b8u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x16dd1bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd1c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f750 (5 insns) */
uint FUN_0139f750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd1c4u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x16dd1c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd1ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f770 (5 insns) */
uint FUN_0139f770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd1d0u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x16dd1d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd1d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f790 (5 insns) */
uint FUN_0139f790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd1dcu)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x16dd1e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd1e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f7b0 (5 insns) */
uint FUN_0139f7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd1e8u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x16dd1ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd1f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f7d0 (5 insns) */
uint FUN_0139f7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd1f4u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x16dd1f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd1fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f7f0 (5 insns) */
uint FUN_0139f7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd200u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x16dd204u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd208u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f810 (5 insns) */
uint FUN_0139f810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd20cu)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x16dd210u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd214u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f830 (5 insns) */
uint FUN_0139f830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd218u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x16dd21cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd220u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f850 (5 insns) */
uint FUN_0139f850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd224u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x16dd228u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd22cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f870 (5 insns) */
uint FUN_0139f870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd230u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x16dd234u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd238u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f890 (5 insns) */
uint FUN_0139f890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd23cu)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x16dd240u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd244u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f8b0 (5 insns) */
uint FUN_0139f8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd248u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x16dd24cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd250u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f8d0 (5 insns) */
uint FUN_0139f8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd254u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x16dd258u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd25cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f8f0 (5 insns) */
uint FUN_0139f8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd260u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x16dd264u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd268u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f910 (5 insns) */
uint FUN_0139f910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd26cu)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x16dd270u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd274u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f930 (5 insns) */
uint FUN_0139f930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd278u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x16dd27cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd280u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f950 (5 insns) */
uint FUN_0139f950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd284u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x16dd288u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd28cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f970 (5 insns) */
uint FUN_0139f970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd290u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x16dd294u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd298u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f990 (7 insns) */
uint FUN_0139f990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd20cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd210u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd214u))));
  *(uint *)((uint)GIMG(0x16dd29cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd2a0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd2a4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f9c0 (7 insns) */
uint FUN_0139f9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd224u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd228u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd22cu))));
  *(uint *)((uint)GIMG(0x16dd2a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd2acu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd2b0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139f9f0 (7 insns) */
uint FUN_0139f9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd1e8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd1ecu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd1f0u))));
  *(uint *)((uint)GIMG(0x16dd2b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd2b8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd2bcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fa20 (7 insns) */
uint FUN_0139fa20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd218u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd21cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd220u))));
  *(uint *)((uint)GIMG(0x16dd2c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd2c4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd2c8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fa50 (7 insns) */
uint FUN_0139fa50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd230u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd234u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd238u))));
  *(uint *)((uint)GIMG(0x16dd2ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd2d0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd2d4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fa80 (7 insns) */
uint FUN_0139fa80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd1f4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd1f8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd1fcu))));
  *(uint *)((uint)GIMG(0x16dd2d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd2dcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd2e0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fab0 (7 insns) */
uint FUN_0139fab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd1dcu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd1e0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd1e4u))));
  *(uint *)((uint)GIMG(0x16dd2e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd2e8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd2ecu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fae0 (7 insns) */
uint FUN_0139fae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd23cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd240u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd244u))));
  *(uint *)((uint)GIMG(0x16dd2f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd2f4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd2f8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fb10 (7 insns) */
uint FUN_0139fb10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x16dd248u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16dd24cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x16dd250u))));
  *(uint *)((uint)GIMG(0x16dd2fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd300u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16dd304u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fb40 (5 insns) */
uint FUN_0139fb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd308u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16dd30cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd310u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fb60 (4 insns) */
uint FUN_0139fb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca530)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fb70 (4 insns) */
uint FUN_0139fb70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca4d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fb80 (4 insns) */
uint FUN_0139fb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013ca500)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fb90 (6 insns) */
uint FUN_0139fb90(void)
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
  *(float *)((uint)GIMG(0x16dd344u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fbb0 (4 insns) */
uint FUN_0139fbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x15b6d4cu))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x16dd348u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fbc0 (3 insns) */
uint FUN_0139fbc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15b6dc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dda3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fc40 (5 insns) */
uint FUN_0139fc40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16dda64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dda68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dda6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fc60 (6 insns) */
uint FUN_0139fc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dd490u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd494u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dd49cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fc90 (12 insns) */
uint FUN_0139fc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16dda40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16dda44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dda48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dda4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dda50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16dda54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dda58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dda5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16dda60u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fcf0 (5 insns) */
uint FUN_0139fcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd4a0u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16dd4a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd4a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fd10 (5 insns) */
uint FUN_0139fd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd4acu)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16dd4b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd4b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fd30 (5 insns) */
uint FUN_0139fd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd4b8u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16dd4bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd4c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fd50 (5 insns) */
uint FUN_0139fd50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd4c4u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16dd4c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd4ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fd70 (5 insns) */
uint FUN_0139fd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd4d0u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16dd4d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd4d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fd90 (5 insns) */
uint FUN_0139fd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd4dcu)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16dd4e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd4e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fdb0 (5 insns) */
uint FUN_0139fdb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd4e8u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16dd4ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd4f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fdd0 (5 insns) */
uint FUN_0139fdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd4f4u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16dd4f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd4fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fdf0 (5 insns) */
uint FUN_0139fdf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd500u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16dd504u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd508u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fe10 (5 insns) */
uint FUN_0139fe10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd50cu)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x16dd510u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd514u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fe30 (5 insns) */
uint FUN_0139fe30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd518u)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x16dd51cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd520u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fe50 (5 insns) */
uint FUN_0139fe50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd524u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x16dd528u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd52cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fe70 (5 insns) */
uint FUN_0139fe70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd530u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x16dd534u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd538u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fe90 (5 insns) */
uint FUN_0139fe90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd53cu)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x16dd540u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd544u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139feb0 (5 insns) */
uint FUN_0139feb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd548u)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x16dd54cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd550u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fed0 (5 insns) */
uint FUN_0139fed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd554u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x16dd558u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd55cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139fef0 (5 insns) */
uint FUN_0139fef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd560u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x16dd564u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd568u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ff10 (5 insns) */
uint FUN_0139ff10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd56cu)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x16dd570u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd574u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ff30 (5 insns) */
uint FUN_0139ff30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd578u)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x16dd57cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd580u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ff50 (5 insns) */
uint FUN_0139ff50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd584u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x16dd588u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd58cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ff70 (5 insns) */
uint FUN_0139ff70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd590u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x16dd594u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd598u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ff90 (5 insns) */
uint FUN_0139ff90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd59cu)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x16dd5a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd5a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ffb0 (5 insns) */
uint FUN_0139ffb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd5a8u)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x16dd5acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd5b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0139ffd0 (5 insns) */
uint FUN_0139ffd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd5b4u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x16dd5b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd5bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0000 (5 insns) */
uint FUN_013a0000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd5c0u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x16dd5c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd5c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0020 (5 insns) */
uint FUN_013a0020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd5ccu)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x16dd5d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd5d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0040 (5 insns) */
uint FUN_013a0040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd5d8u)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x16dd5dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd5e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0060 (5 insns) */
uint FUN_013a0060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd5e4u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x16dd5e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd5ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0080 (5 insns) */
uint FUN_013a0080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd5f0u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x16dd5f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd5f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a00a0 (5 insns) */
uint FUN_013a00a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd5fcu)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x16dd600u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd604u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a00c0 (5 insns) */
uint FUN_013a00c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd608u)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x16dd60cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd610u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a00e0 (5 insns) */
uint FUN_013a00e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd614u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x16dd618u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd61cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0100 (5 insns) */
uint FUN_013a0100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd620u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x16dd624u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd628u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0120 (5 insns) */
uint FUN_013a0120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd62cu)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x16dd630u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd634u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0140 (5 insns) */
uint FUN_013a0140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd638u)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x16dd63cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd640u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0160 (5 insns) */
uint FUN_013a0160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd644u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x16dd648u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd64cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0180 (5 insns) */
uint FUN_013a0180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd650u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x16dd654u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd658u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a01a0 (5 insns) */
uint FUN_013a01a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd65cu)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x16dd660u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd664u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a01c0 (5 insns) */
uint FUN_013a01c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd668u)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x16dd66cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd670u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a01e0 (5 insns) */
uint FUN_013a01e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd674u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x16dd678u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd67cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0200 (5 insns) */
uint FUN_013a0200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd680u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x16dd684u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd688u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0220 (5 insns) */
uint FUN_013a0220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd68cu)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x16dd690u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd694u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0240 (5 insns) */
uint FUN_013a0240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd698u)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x16dd69cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd6a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0260 (5 insns) */
uint FUN_013a0260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd6a4u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x16dd6a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd6acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0280 (5 insns) */
uint FUN_013a0280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd6b0u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x16dd6b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd6b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a02a0 (5 insns) */
uint FUN_013a02a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd6bcu)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x16dd6c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd6c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a02c0 (5 insns) */
uint FUN_013a02c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd6c8u)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x16dd6ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd6d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a02e0 (5 insns) */
uint FUN_013a02e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd6d4u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x16dd6d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd6dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0300 (5 insns) */
uint FUN_013a0300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd6e0u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x16dd6e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd6e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0320 (5 insns) */
uint FUN_013a0320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd6ecu)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x16dd6f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd6f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0340 (10 insns) */
uint FUN_013a0340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x16dd6f8u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x16dd6fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd700u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0370 (5 insns) */
uint FUN_013a0370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd704u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x16dd708u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd70cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0390 (5 insns) */
uint FUN_013a0390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd710u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x16dd714u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd718u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a03b0 (5 insns) */
uint FUN_013a03b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd71cu)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x16dd720u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd724u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a03d0 (5 insns) */
uint FUN_013a03d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd728u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x16dd72cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd730u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a03f0 (5 insns) */
uint FUN_013a03f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd734u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x16dd738u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd73cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0410 (5 insns) */
uint FUN_013a0410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd740u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x16dd744u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd748u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0430 (5 insns) */
uint FUN_013a0430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd74cu)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x16dd750u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd754u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0450 (5 insns) */
uint FUN_013a0450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd758u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x16dd75cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd760u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0470 (5 insns) */
uint FUN_013a0470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd764u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x16dd768u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd76cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0490 (5 insns) */
uint FUN_013a0490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd770u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x16dd774u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd778u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a04b0 (5 insns) */
uint FUN_013a04b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd77cu)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x16dd780u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd784u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a04d0 (5 insns) */
uint FUN_013a04d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd788u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x16dd78cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd790u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a04f0 (5 insns) */
uint FUN_013a04f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd794u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x16dd798u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd79cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0510 (5 insns) */
uint FUN_013a0510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd7a0u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x16dd7a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd7a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0530 (5 insns) */
uint FUN_013a0530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd7acu)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x16dd7b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd7b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0550 (5 insns) */
uint FUN_013a0550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd7b8u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x16dd7bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd7c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0570 (5 insns) */
uint FUN_013a0570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd7c4u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x16dd7c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd7ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013a0590 (5 insns) */
uint FUN_013a0590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16dd7d0u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x16dd7d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16dd7d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}
