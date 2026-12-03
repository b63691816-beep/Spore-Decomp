/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x01365f30 (5 insns) */
uint FUN_01365f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e898u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x169e89cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e8a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365f50 (10 insns) */
uint FUN_01365f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x169e8a4u)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x169e8a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e8acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365f80 (5 insns) */
uint FUN_01365f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e8b0u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x169e8b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e8b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365fa0 (5 insns) */
uint FUN_01365fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e8bcu)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x169e8c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e8c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365fc0 (5 insns) */
uint FUN_01365fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e8c8u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x169e8ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e8d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01365fe0 (5 insns) */
uint FUN_01365fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e8d4u)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x169e8d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e8dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366000 (5 insns) */
uint FUN_01366000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e8e0u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x169e8e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e8e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366020 (5 insns) */
uint FUN_01366020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e8ecu)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x169e8f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e8f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366040 (5 insns) */
uint FUN_01366040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e8f8u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x169e8fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e900u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366060 (5 insns) */
uint FUN_01366060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e904u)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x169e908u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e90cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366080 (5 insns) */
uint FUN_01366080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e910u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x169e914u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e918u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013660a0 (5 insns) */
uint FUN_013660a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e91cu)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x169e920u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e924u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013660c0 (5 insns) */
uint FUN_013660c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e928u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x169e92cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e930u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013660e0 (5 insns) */
uint FUN_013660e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e934u)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x169e938u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e93cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366100 (5 insns) */
uint FUN_01366100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e940u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x169e944u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e948u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366120 (5 insns) */
uint FUN_01366120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e94cu)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x169e950u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e954u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366140 (5 insns) */
uint FUN_01366140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e958u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x169e95cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e960u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366160 (5 insns) */
uint FUN_01366160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e964u)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x169e968u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e96cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366180 (5 insns) */
uint FUN_01366180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e970u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x169e974u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e978u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013661a0 (5 insns) */
uint FUN_013661a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e97cu)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x169e980u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e984u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013661c0 (5 insns) */
uint FUN_013661c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e988u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x169e98cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e990u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013661e0 (5 insns) */
uint FUN_013661e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e994u)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x169e998u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e99cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366200 (5 insns) */
uint FUN_01366200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e9a0u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x169e9a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e9a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366220 (5 insns) */
uint FUN_01366220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e9acu)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x169e9b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e9b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366240 (5 insns) */
uint FUN_01366240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e9b8u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x169e9bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e9c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366260 (5 insns) */
uint FUN_01366260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e9c4u)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x169e9c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e9ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366280 (5 insns) */
uint FUN_01366280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e9d0u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x169e9d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e9d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013662a0 (5 insns) */
uint FUN_013662a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e9dcu)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x169e9e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e9e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013662c0 (5 insns) */
uint FUN_013662c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e9e8u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x169e9ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e9f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013662e0 (5 insns) */
uint FUN_013662e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169e9f4u)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x169e9f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169e9fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366300 (5 insns) */
uint FUN_01366300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea00u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x169ea04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366320 (5 insns) */
uint FUN_01366320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea0cu)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x169ea10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366340 (5 insns) */
uint FUN_01366340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea18u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x169ea1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366360 (5 insns) */
uint FUN_01366360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea24u)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x169ea28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366380 (5 insns) */
uint FUN_01366380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea30u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x169ea34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013663a0 (5 insns) */
uint FUN_013663a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea3cu)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x169ea40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013663c0 (5 insns) */
uint FUN_013663c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea48u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x169ea4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013663e0 (5 insns) */
uint FUN_013663e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea54u)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x169ea58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366400 (5 insns) */
uint FUN_01366400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea60u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x169ea64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366420 (5 insns) */
uint FUN_01366420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea6cu)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x169ea70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366440 (5 insns) */
uint FUN_01366440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea78u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x169ea7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366460 (5 insns) */
uint FUN_01366460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea84u)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x169ea88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366480 (5 insns) */
uint FUN_01366480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea90u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x169ea94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ea98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013664a0 (5 insns) */
uint FUN_013664a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ea9cu)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x169eaa0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eaa4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013664c0 (5 insns) */
uint FUN_013664c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eaa8u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x169eaacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eab0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013664e0 (5 insns) */
uint FUN_013664e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eab4u)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x169eab8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eabcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366500 (5 insns) */
uint FUN_01366500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eac0u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x169eac4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eac8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366520 (5 insns) */
uint FUN_01366520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eaccu)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x169ead0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ead4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366540 (5 insns) */
uint FUN_01366540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ead8u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x169eadcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eae0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366560 (5 insns) */
uint FUN_01366560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eae4u)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x169eae8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eaecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366580 (5 insns) */
uint FUN_01366580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eaf0u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x169eaf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eaf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013665a0 (5 insns) */
uint FUN_013665a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eafcu)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x169eb00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013665c0 (5 insns) */
uint FUN_013665c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eb08u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x169eb0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013665e0 (5 insns) */
uint FUN_013665e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eb14u)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x169eb18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366600 (5 insns) */
uint FUN_01366600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eb20u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x169eb24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366620 (5 insns) */
uint FUN_01366620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eb2cu)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x169eb30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366640 (5 insns) */
uint FUN_01366640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169eb38u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x169eb3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366660 (7 insns) */
uint FUN_01366660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169eab4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169eab8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169eabcu))));
  *(uint *)((uint)GIMG(0x169eb44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb48u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169eb4cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366690 (7 insns) */
uint FUN_01366690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169eaccu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169ead0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169ead4u))));
  *(uint *)((uint)GIMG(0x169eb50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb54u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169eb58u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013666c0 (7 insns) */
uint FUN_013666c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169ea90u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169ea94u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169ea98u))));
  *(uint *)((uint)GIMG(0x169eb5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb60u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169eb64u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013666f0 (7 insns) */
uint FUN_013666f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169eac0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169eac4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169eac8u))));
  *(uint *)((uint)GIMG(0x169eb68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb6cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169eb70u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366720 (7 insns) */
uint FUN_01366720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169ead8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169eadcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169eae0u))));
  *(uint *)((uint)GIMG(0x169eb74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb78u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169eb7cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366750 (7 insns) */
uint FUN_01366750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169ea9cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169eaa0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169eaa4u))));
  *(uint *)((uint)GIMG(0x169eb80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb84u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169eb88u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366780 (7 insns) */
uint FUN_01366780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169ea84u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169ea88u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169ea8cu))));
  *(uint *)((uint)GIMG(0x169eb8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb90u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169eb94u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013667b0 (7 insns) */
uint FUN_013667b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169eae4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169eae8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169eaecu))));
  *(uint *)((uint)GIMG(0x169eb98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eb9cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169eba0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013667e0 (7 insns) */
uint FUN_013667e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169eaf0u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169eaf4u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169eaf8u))));
  *(uint *)((uint)GIMG(0x169eba4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169eba8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169ebacu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366810 (5 insns) */
uint FUN_01366810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ebb0u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x169ebb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ebb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366830 (16 insns) */
uint FUN_01366830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[70]; stk[70] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147b958u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x100u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_136685b;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00d54fa0(ecx));
  *(uint *)((uint)GIMG(0x169ebbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
L_136685b: ;
  *(uint *)((uint)GIMG(0x169ebbcu)) = (uint)(0x0u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366870 (6 insns) */
uint FUN_01366870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x169ebc0u)));
  eax = (uint)(FUN_00b63890(ecx));
  tmp = (uint)(((uint)FUN_013c5590)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366890 (4 insns) */
uint FUN_01366890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c55a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366900 (7 insns) */
uint FUN_01366900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1583e14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ec80u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1583e18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ec84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1583e1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ec88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366940 (6 insns) */
uint FUN_01366940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ec64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ec68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ec6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ec70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366970 (7 insns) */
uint FUN_01366970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x169ec28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ec74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x169ec2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ec78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x169ec30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ec7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366a10 (3 insns) */
uint FUN_01366a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1583f50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ed08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366a90 (6 insns) */
uint FUN_01366a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ecd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ecd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ecdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ece0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366ac0 (7 insns) */
uint FUN_01366ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(0x20u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1583f5cu)));
  FUN_00d67140(ecx, *(uint *)esp);
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013c55c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366b40 (7 insns) */
uint FUN_01366b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1583f9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ed58u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1583fa0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ed5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1583fa4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ed60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366b80 (6 insns) */
uint FUN_01366b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ed48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ed4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ed50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ed54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366cd0 (7 insns) */
uint FUN_01366cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15840c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ee04u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15840ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ee08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15840d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ee0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366d10 (6 insns) */
uint FUN_01366d10(void)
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
  *(float *)((uint)GIMG(0x169ee00u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366df0 (6 insns) */
uint FUN_01366df0(void)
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
  *(float *)((uint)GIMG(0x169ee70u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366f30 (7 insns) */
uint FUN_01366f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15841b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ef34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15841b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ef38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15841b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ef3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366f70 (6 insns) */
uint FUN_01366f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ef1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ef20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ef24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ef28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366fa0 (4 insns) */
uint FUN_01366fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5640)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366fb0 (4 insns) */
uint FUN_01366fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c55e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366fc0 (4 insns) */
uint FUN_01366fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5610)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366fd0 (6 insns) */
uint FUN_01366fd0(void)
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
  *(float *)((uint)GIMG(0x169ef2cu)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01366ff0 (16 insns) */
uint FUN_01366ff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[70]; stk[70] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147be8cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xc8u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_136701b;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00d72e70(ecx));
  *(uint *)((uint)GIMG(0x169ef30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
L_136701b: ;
  *(uint *)((uint)GIMG(0x169ef30u)) = (uint)(0x0u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367090 (7 insns) */
uint FUN_01367090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1584280u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ef8cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1584284u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ef90u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1584288u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ef94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013670d0 (6 insns) */
uint FUN_013670d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169ef58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ef5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ef60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169ef64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367100 (4 insns) */
uint FUN_01367100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c56d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367110 (4 insns) */
uint FUN_01367110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5670)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367120 (4 insns) */
uint FUN_01367120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c56a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367190 (7 insns) */
uint FUN_01367190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1584368u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169efe0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x158436cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169efe4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1584370u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169efe8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013671d0 (7 insns) */
uint FUN_013671d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x158435cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169efd4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1584360u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169efd8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1584364u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169efdcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367210 (4 insns) */
uint FUN_01367210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5760)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367220 (4 insns) */
uint FUN_01367220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5700)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367230 (4 insns) */
uint FUN_01367230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5730)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013672a0 (16 insns) */
uint FUN_013672a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[70]; stk[70] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x147bfbcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x110u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00f473a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_13672cb;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00d791a0(ecx));
  *(uint *)((uint)GIMG(0x169f028u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
L_13672cb: ;
  *(uint *)((uint)GIMG(0x169f028u)) = (uint)(0x0u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013672e0 (3 insns) */
uint FUN_013672e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1590bc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f0ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013673c0 (7 insns) */
uint FUN_013673c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1590be0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f0e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1590be4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f0e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1590be8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f0e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367400 (5 insns) */
uint FUN_01367400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x169f0d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f0d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f0dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367420 (6 insns) */
uint FUN_01367420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f078u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f07cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f084u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367450 (12 insns) */
uint FUN_01367450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f0b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169f0b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f0b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f0bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f0c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169f0c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f0c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f0ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f0d0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013674b0 (6 insns) */
uint FUN_013674b0(void)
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
  *(float *)((uint)GIMG(0x169f088u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* 0x013674b6: not lifted: code label inside a function (uses caller x87 stack) */
uint FUN_013674b6() { ghidra_unimplemented("FUN_013674b6"); return 0u; }

uint LAB_013674b6() { ghidra_unimplemented("LAB_013674b6"); return 0u; }

/* lifted from 0x013674d0 (40 insns) */
uint FUN_013674d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  double fp[8];
  esp = (uint)&stk[69]; stk[69] = 0u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x147c028u)));
  tmp = (uint)(((uint)GIMG(0x147c0b8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00d85400)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00d853b0)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00d85370)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169f0f0u)));
  *(float *)(esp) = (float)fp[0];
  FUN_00bc9e30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu));
  esp += 0x14u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x147c028u)));
  tmp = (uint)(((uint)GIMG(0x147c0a8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00d85480)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169f134u)));
  *(float *)(esp) = (float)fp[0];
  FUN_00bc9e30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu));
  esp += 0x14u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x147c028u)));
  tmp = (uint)(((uint)GIMG(0x147c098u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00d854f0)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00d85480)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169f178u)));
  *(float *)(esp) = (float)fp[0];
  FUN_00bc9e30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu));
  esp += 0x14u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x147c028u)));
  tmp = (uint)(((uint)GIMG(0x147c08cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x169f1bcu)));
  *(float *)(esp) = (float)fp[0];
  FUN_00bc9e30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu));
  esp += 0x14u;
  tmp = (uint)(((uint)FUN_013c5790)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013675d0 (5 insns) */
uint FUN_013675d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x169f28cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f294u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013675f0 (6 insns) */
uint FUN_013675f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f25cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f260u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f264u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367620 (12 insns) */
uint FUN_01367620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f268u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169f26cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f270u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f274u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f278u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169f27cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f280u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f288u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367740 (7 insns) */
uint FUN_01367740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1593360u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f2f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1593364u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f2f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1593368u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f2fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367780 (6 insns) */
uint FUN_01367780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f2bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f2c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f2c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f2c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013677b0 (3 insns) */
uint FUN_013677b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x159336cu))));
  *(uint *)((uint)GIMG(0x169f2f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013677c0 (3 insns) */
uint FUN_013677c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x159346cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f378u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367840 (7 insns) */
uint FUN_01367840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1593488u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f37cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x159348cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f380u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1593490u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f384u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367880 (7 insns) */
uint FUN_01367880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x159347cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f388u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1593480u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f38cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1593484u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f390u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013678c0 (6 insns) */
uint FUN_013678c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f34cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f350u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013678f0 (4 insns) */
uint FUN_013678f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5820)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367900 (4 insns) */
uint FUN_01367900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c57c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367910 (4 insns) */
uint FUN_01367910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c57f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367920 (7 insns) */
uint FUN_01367920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15935a8u)));
  FUN_00da5660(ecx, *(uint *)esp);
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013c5850)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367940 (7 insns) */
uint FUN_01367940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15939ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f3a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15939d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f3a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15939d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f3acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367980 (7 insns) */
uint FUN_01367980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15939c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f398u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15939c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f39cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15939c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f3a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013679c0 (4 insns) */
uint FUN_013679c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15939bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x13ef74cu)));
  *(uint *)((uint)GIMG(0x169f394u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367a40 (7 insns) */
uint FUN_01367a40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x159d478u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f408u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x159d47cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f40cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x159d480u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f410u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367a80 (5 insns) */
uint FUN_01367a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x169f438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f43cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f440u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367aa0 (6 insns) */
uint FUN_01367aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f3d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f3d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f3dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f3e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367ad0 (12 insns) */
uint FUN_01367ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f414u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169f418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f41cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f424u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x169f428u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f42cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f430u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f434u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367b30 (3 insns) */
uint FUN_01367b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x159d494u))));
  *(uint *)((uint)GIMG(0x169f3c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367b40 (4 insns) */
uint FUN_01367b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c58e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367b50 (4 insns) */
uint FUN_01367b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5880)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367b60 (4 insns) */
uint FUN_01367b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c58b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367b70 (7 insns) */
uint FUN_01367b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(0x20u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x159d548u)));
  FUN_00dbe140(ecx, *(uint *)esp);
  esp += 0x4u;
  tmp = (uint)(((uint)FUN_013c5910)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367b90 (3 insns) */
uint FUN_01367b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x159fdd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169fa08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367c10 (7 insns) */
uint FUN_01367c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x159fdf0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169fa18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x159fdf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169fa1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x159fdf8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169fa20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367c50 (7 insns) */
uint FUN_01367c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x159fdfcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169fa0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x159fe00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169fa10u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x159fe04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169fa14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367c90 (7 insns) */
uint FUN_01367c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x159fde4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169fa24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x159fde8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169fa28u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x159fdecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169fa2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367cd0 (6 insns) */
uint FUN_01367cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169f9f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f9f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169f9fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169fa00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367d00 (5 insns) */
uint FUN_01367d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f484u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x169f488u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f48cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367d20 (5 insns) */
uint FUN_01367d20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f490u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x169f494u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f498u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367d40 (5 insns) */
uint FUN_01367d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f49cu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x169f4a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f4a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367d60 (5 insns) */
uint FUN_01367d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f4a8u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x169f4acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f4b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367d80 (5 insns) */
uint FUN_01367d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f4b4u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x169f4b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f4bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367da0 (5 insns) */
uint FUN_01367da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f4c0u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x169f4c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f4c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367dc0 (5 insns) */
uint FUN_01367dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f4ccu)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x169f4d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f4d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367de0 (5 insns) */
uint FUN_01367de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f4d8u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x169f4dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f4e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367e00 (5 insns) */
uint FUN_01367e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f4e4u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x169f4e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f4ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367e20 (5 insns) */
uint FUN_01367e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f4f0u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x169f4f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f4f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367e40 (5 insns) */
uint FUN_01367e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f4fcu)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x169f500u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f504u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367e60 (5 insns) */
uint FUN_01367e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f508u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x169f50cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f510u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367e80 (5 insns) */
uint FUN_01367e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f514u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x169f518u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f51cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367ea0 (5 insns) */
uint FUN_01367ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f520u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x169f524u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f528u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367ec0 (5 insns) */
uint FUN_01367ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f52cu)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x169f530u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f534u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367ee0 (5 insns) */
uint FUN_01367ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f538u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x169f53cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f540u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367f00 (5 insns) */
uint FUN_01367f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f544u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x169f548u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f54cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367f20 (5 insns) */
uint FUN_01367f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f550u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x169f554u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f558u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367f40 (5 insns) */
uint FUN_01367f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f55cu)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x169f560u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f564u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367f60 (5 insns) */
uint FUN_01367f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f568u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x169f56cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f570u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367f80 (5 insns) */
uint FUN_01367f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f574u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x169f578u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f57cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367fa0 (5 insns) */
uint FUN_01367fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f580u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x169f584u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f588u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367fc0 (5 insns) */
uint FUN_01367fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f58cu)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x169f590u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f594u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01367fe0 (5 insns) */
uint FUN_01367fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f598u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x169f59cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f5a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368000 (5 insns) */
uint FUN_01368000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f5a4u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x169f5a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f5acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368020 (5 insns) */
uint FUN_01368020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f5b0u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x169f5b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f5b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368040 (5 insns) */
uint FUN_01368040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f5bcu)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x169f5c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f5c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368060 (5 insns) */
uint FUN_01368060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f5c8u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x169f5ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f5d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368080 (5 insns) */
uint FUN_01368080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f5d4u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x169f5d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f5dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013680a0 (5 insns) */
uint FUN_013680a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f5e0u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x169f5e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f5e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013680c0 (5 insns) */
uint FUN_013680c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f5ecu)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x169f5f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f5f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013680e0 (5 insns) */
uint FUN_013680e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f5f8u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x169f5fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f600u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368100 (5 insns) */
uint FUN_01368100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f604u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x169f608u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f60cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368120 (5 insns) */
uint FUN_01368120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f610u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x169f614u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f618u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368140 (5 insns) */
uint FUN_01368140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f61cu)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x169f620u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f624u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368160 (5 insns) */
uint FUN_01368160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f628u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x169f62cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f630u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368180 (5 insns) */
uint FUN_01368180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f634u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x169f638u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f63cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013681a0 (5 insns) */
uint FUN_013681a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f640u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x169f644u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f648u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013681c0 (5 insns) */
uint FUN_013681c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f64cu)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x169f650u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f654u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013681e0 (5 insns) */
uint FUN_013681e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f658u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x169f65cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f660u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368200 (5 insns) */
uint FUN_01368200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f664u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x169f668u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f66cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368220 (5 insns) */
uint FUN_01368220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f670u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x169f674u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f678u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368240 (5 insns) */
uint FUN_01368240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f67cu)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x169f680u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f684u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368260 (5 insns) */
uint FUN_01368260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f688u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x169f68cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f690u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368280 (5 insns) */
uint FUN_01368280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f694u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x169f698u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f69cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013682a0 (5 insns) */
uint FUN_013682a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f6a0u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x169f6a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f6a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013682c0 (5 insns) */
uint FUN_013682c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f6acu)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x169f6b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f6b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013682e0 (5 insns) */
uint FUN_013682e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f6b8u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x169f6bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f6c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368300 (5 insns) */
uint FUN_01368300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f6c4u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x169f6c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f6ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368320 (5 insns) */
uint FUN_01368320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f6d0u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x169f6d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f6d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368340 (10 insns) */
uint FUN_01368340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x169f6dcu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x169f6e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f6e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368370 (5 insns) */
uint FUN_01368370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f6e8u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x169f6ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f6f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368390 (5 insns) */
uint FUN_01368390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f6f4u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x169f6f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f6fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013683b0 (5 insns) */
uint FUN_013683b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f700u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x169f704u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f708u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013683d0 (5 insns) */
uint FUN_013683d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f70cu)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x169f710u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f714u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013683f0 (5 insns) */
uint FUN_013683f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f718u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x169f71cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f720u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368410 (5 insns) */
uint FUN_01368410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f724u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x169f728u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f72cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368430 (5 insns) */
uint FUN_01368430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f730u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x169f734u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f738u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368450 (5 insns) */
uint FUN_01368450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f73cu)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x169f740u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f744u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368470 (5 insns) */
uint FUN_01368470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f748u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x169f74cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f750u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368490 (5 insns) */
uint FUN_01368490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f754u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x169f758u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f75cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013684b0 (5 insns) */
uint FUN_013684b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f760u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x169f764u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f768u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013684d0 (5 insns) */
uint FUN_013684d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f76cu)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x169f770u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f774u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013684f0 (5 insns) */
uint FUN_013684f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f778u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x169f77cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f780u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368510 (5 insns) */
uint FUN_01368510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f784u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x169f788u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f78cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368530 (5 insns) */
uint FUN_01368530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f790u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x169f794u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f798u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368550 (5 insns) */
uint FUN_01368550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f79cu)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x169f7a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f7a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368570 (5 insns) */
uint FUN_01368570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f7a8u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x169f7acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f7b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368590 (5 insns) */
uint FUN_01368590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f7b4u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x169f7b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f7bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013685b0 (5 insns) */
uint FUN_013685b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f7c0u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x169f7c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f7c8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013685d0 (5 insns) */
uint FUN_013685d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f7ccu)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x169f7d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f7d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013685f0 (5 insns) */
uint FUN_013685f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f7d8u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x169f7dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f7e0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368610 (5 insns) */
uint FUN_01368610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f7e4u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x169f7e8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f7ecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368630 (5 insns) */
uint FUN_01368630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f7f0u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x169f7f4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f7f8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368650 (5 insns) */
uint FUN_01368650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f7fcu)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x169f800u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f804u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368670 (5 insns) */
uint FUN_01368670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f808u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x169f80cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f810u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368690 (5 insns) */
uint FUN_01368690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f814u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x169f818u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f81cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013686b0 (5 insns) */
uint FUN_013686b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f820u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x169f824u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f828u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013686d0 (5 insns) */
uint FUN_013686d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f82cu)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x169f830u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f834u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013686f0 (5 insns) */
uint FUN_013686f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f838u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x169f83cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f840u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368710 (5 insns) */
uint FUN_01368710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f844u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x169f848u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f84cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368730 (5 insns) */
uint FUN_01368730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f850u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x169f854u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f858u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368750 (5 insns) */
uint FUN_01368750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f85cu)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x169f860u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f864u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368770 (5 insns) */
uint FUN_01368770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f868u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x169f86cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f870u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368790 (5 insns) */
uint FUN_01368790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f874u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x169f878u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f87cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013687b0 (5 insns) */
uint FUN_013687b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f880u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x169f884u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f888u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013687d0 (5 insns) */
uint FUN_013687d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f88cu)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x169f890u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f894u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013687f0 (5 insns) */
uint FUN_013687f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f898u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x169f89cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f8a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368810 (5 insns) */
uint FUN_01368810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f8a4u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x169f8a8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f8acu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368830 (5 insns) */
uint FUN_01368830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f8b0u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x169f8b4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f8b8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368850 (5 insns) */
uint FUN_01368850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f8bcu)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x169f8c0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f8c4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368870 (5 insns) */
uint FUN_01368870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f8c8u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x169f8ccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f8d0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368890 (5 insns) */
uint FUN_01368890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f8d4u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x169f8d8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f8dcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013688b0 (5 insns) */
uint FUN_013688b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f8e0u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x169f8e4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f8e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013688d0 (5 insns) */
uint FUN_013688d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f8ecu)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x169f8f0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f8f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013688f0 (5 insns) */
uint FUN_013688f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f8f8u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x169f8fcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f900u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368910 (5 insns) */
uint FUN_01368910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f904u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x169f908u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f90cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368930 (5 insns) */
uint FUN_01368930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f910u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x169f914u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f918u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368950 (5 insns) */
uint FUN_01368950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f91cu)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x169f920u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f924u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368970 (5 insns) */
uint FUN_01368970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f928u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x169f92cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f930u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368990 (5 insns) */
uint FUN_01368990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f934u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x169f938u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f93cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013689b0 (5 insns) */
uint FUN_013689b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f940u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x169f944u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f948u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013689d0 (5 insns) */
uint FUN_013689d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f94cu)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x169f950u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f954u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013689f0 (5 insns) */
uint FUN_013689f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f958u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x169f95cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f960u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368a10 (5 insns) */
uint FUN_01368a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f964u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x169f968u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f96cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368a30 (5 insns) */
uint FUN_01368a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f970u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x169f974u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f978u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368a50 (7 insns) */
uint FUN_01368a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169f8ecu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169f8f0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169f8f4u))));
  *(uint *)((uint)GIMG(0x169f97cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f980u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169f984u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368a80 (7 insns) */
uint FUN_01368a80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169f904u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169f908u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169f90cu))));
  *(uint *)((uint)GIMG(0x169f988u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f98cu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169f990u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368ab0 (7 insns) */
uint FUN_01368ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169f8c8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169f8ccu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169f8d0u))));
  *(uint *)((uint)GIMG(0x169f994u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f998u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169f99cu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368ae0 (7 insns) */
uint FUN_01368ae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169f8f8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169f8fcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169f900u))));
  *(uint *)((uint)GIMG(0x169f9a0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f9a4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169f9a8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368b10 (7 insns) */
uint FUN_01368b10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169f910u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169f914u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169f918u))));
  *(uint *)((uint)GIMG(0x169f9acu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f9b0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169f9b4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368b40 (7 insns) */
uint FUN_01368b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169f8d4u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169f8d8u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169f8dcu))));
  *(uint *)((uint)GIMG(0x169f9b8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f9bcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169f9c0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368b70 (7 insns) */
uint FUN_01368b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169f8bcu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169f8c0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169f8c4u))));
  *(uint *)((uint)GIMG(0x169f9c4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f9c8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169f9ccu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368ba0 (7 insns) */
uint FUN_01368ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169f91cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169f920u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169f924u))));
  *(uint *)((uint)GIMG(0x169f9d0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f9d4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169f9d8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368bd0 (7 insns) */
uint FUN_01368bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169f928u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169f92cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169f930u))));
  *(uint *)((uint)GIMG(0x169f9dcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f9e0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169f9e4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368c00 (5 insns) */
uint FUN_01368c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169f9e8u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x169f9ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169f9f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368c20 (4 insns) */
uint FUN_01368c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x159fde0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)((uint)GIMG(0x13ef74cu)));
  *(uint *)((uint)GIMG(0x169fa04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368c40 (3 insns) */
uint FUN_01368c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15a2670u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a006cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368cc0 (5 insns) */
uint FUN_01368cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16a0048u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a004cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a0050u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368ce0 (6 insns) */
uint FUN_01368ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x169faa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169faa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169faacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x169fab0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368d10 (12 insns) */
uint FUN_01368d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a0024u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16a0028u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a002cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a0030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a0034u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16a0038u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a003cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a0040u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a0044u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368d70 (4 insns) */
uint FUN_01368d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c59e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368d80 (4 insns) */
uint FUN_01368d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5980)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368d90 (4 insns) */
uint FUN_01368d90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c59b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368da0 (5 insns) */
uint FUN_01368da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fab4u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x169fab8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fabcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368dc0 (5 insns) */
uint FUN_01368dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fac0u)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x169fac4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fac8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368de0 (5 insns) */
uint FUN_01368de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169faccu)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x169fad0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fad4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368e00 (5 insns) */
uint FUN_01368e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fad8u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x169fadcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fae0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368e20 (5 insns) */
uint FUN_01368e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fae4u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x169fae8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169faecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368e40 (5 insns) */
uint FUN_01368e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169faf0u)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x169faf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169faf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368e60 (5 insns) */
uint FUN_01368e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fafcu)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x169fb00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fb04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368e80 (5 insns) */
uint FUN_01368e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fb08u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x169fb0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fb10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368ea0 (5 insns) */
uint FUN_01368ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fb14u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x169fb18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fb1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368ec0 (5 insns) */
uint FUN_01368ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fb20u)) = (uint)(0x4f32086fu);
  *(uint *)((uint)GIMG(0x169fb24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fb28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368ee0 (5 insns) */
uint FUN_01368ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fb2cu)) = (uint)(0x4f32086eu);
  *(uint *)((uint)GIMG(0x169fb30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fb34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368f00 (5 insns) */
uint FUN_01368f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fb38u)) = (uint)(0x11c338a2u);
  *(uint *)((uint)GIMG(0x169fb3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fb40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368f20 (5 insns) */
uint FUN_01368f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fb44u)) = (uint)(0x6eb55816u);
  *(uint *)((uint)GIMG(0x169fb48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fb4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368f40 (5 insns) */
uint FUN_01368f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fb50u)) = (uint)(0x1822d6d1u);
  *(uint *)((uint)GIMG(0x169fb54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fb58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368f60 (5 insns) */
uint FUN_01368f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fb5cu)) = (uint)(0x733b280cu);
  *(uint *)((uint)GIMG(0x169fb60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fb64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368f80 (5 insns) */
uint FUN_01368f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fb68u)) = (uint)(0x4e5dd7cau);
  *(uint *)((uint)GIMG(0x169fb6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fb70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368fa0 (5 insns) */
uint FUN_01368fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fb74u)) = (uint)(0x931426a0u);
  *(uint *)((uint)GIMG(0x169fb78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fb7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368fc0 (5 insns) */
uint FUN_01368fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fb80u)) = (uint)(0x4fc5ab9du);
  *(uint *)((uint)GIMG(0x169fb84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fb88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01368fe0 (5 insns) */
uint FUN_01368fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fb8cu)) = (uint)(0x19e07a2cu);
  *(uint *)((uint)GIMG(0x169fb90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fb94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369000 (5 insns) */
uint FUN_01369000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fb98u)) = (uint)(0xd001f5e2u);
  *(uint *)((uint)GIMG(0x169fb9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fba0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369020 (5 insns) */
uint FUN_01369020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fba4u)) = (uint)(0xf58c1654u);
  *(uint *)((uint)GIMG(0x169fba8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fbacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369040 (5 insns) */
uint FUN_01369040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fbb0u)) = (uint)(0xf4ed3f95u);
  *(uint *)((uint)GIMG(0x169fbb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fbb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369060 (5 insns) */
uint FUN_01369060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fbbcu)) = (uint)(0xc710b6e9u);
  *(uint *)((uint)GIMG(0x169fbc0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fbc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369080 (5 insns) */
uint FUN_01369080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fbc8u)) = (uint)(0x9f6db313u);
  *(uint *)((uint)GIMG(0x169fbccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fbd0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013690a0 (5 insns) */
uint FUN_013690a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fbd4u)) = (uint)(0x8a8b6f35u);
  *(uint *)((uint)GIMG(0x169fbd8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fbdcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013690c0 (5 insns) */
uint FUN_013690c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fbe0u)) = (uint)(0x4e74bb98u);
  *(uint *)((uint)GIMG(0x169fbe4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fbe8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013690e0 (5 insns) */
uint FUN_013690e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fbecu)) = (uint)(0x56f8bfc7u);
  *(uint *)((uint)GIMG(0x169fbf0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fbf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369100 (5 insns) */
uint FUN_01369100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fbf8u)) = (uint)(0x3a4ee716u);
  *(uint *)((uint)GIMG(0x169fbfcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fc00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369120 (5 insns) */
uint FUN_01369120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fc04u)) = (uint)(0xed61bc6eu);
  *(uint *)((uint)GIMG(0x169fc08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fc0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369140 (5 insns) */
uint FUN_01369140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fc10u)) = (uint)(0x5475298u);
  *(uint *)((uint)GIMG(0x169fc14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fc18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369160 (5 insns) */
uint FUN_01369160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fc1cu)) = (uint)(0x8ef6a62u);
  *(uint *)((uint)GIMG(0x169fc20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fc24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369180 (5 insns) */
uint FUN_01369180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fc28u)) = (uint)(0xa1c9d86eu);
  *(uint *)((uint)GIMG(0x169fc2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fc30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013691a0 (5 insns) */
uint FUN_013691a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fc34u)) = (uint)(0x152df91cu);
  *(uint *)((uint)GIMG(0x169fc38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fc3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013691c0 (5 insns) */
uint FUN_013691c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fc40u)) = (uint)(0x1d128dd5u);
  *(uint *)((uint)GIMG(0x169fc44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fc48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013691e0 (5 insns) */
uint FUN_013691e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fc4cu)) = (uint)(0x4424ccfcu);
  *(uint *)((uint)GIMG(0x169fc50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fc54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369200 (5 insns) */
uint FUN_01369200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fc58u)) = (uint)(0x53ad9877u);
  *(uint *)((uint)GIMG(0x169fc5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fc60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369220 (5 insns) */
uint FUN_01369220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fc64u)) = (uint)(0x14a7d231u);
  *(uint *)((uint)GIMG(0x169fc68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fc6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369240 (5 insns) */
uint FUN_01369240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fc70u)) = (uint)(0x39d77a0cu);
  *(uint *)((uint)GIMG(0x169fc74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fc78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369260 (5 insns) */
uint FUN_01369260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fc7cu)) = (uint)(0x144df50au);
  *(uint *)((uint)GIMG(0x169fc80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fc84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369280 (5 insns) */
uint FUN_01369280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fc88u)) = (uint)(0x3e5e4a39u);
  *(uint *)((uint)GIMG(0x169fc8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fc90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013692a0 (5 insns) */
uint FUN_013692a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fc94u)) = (uint)(0xcaca744au);
  *(uint *)((uint)GIMG(0x169fc98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fc9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013692c0 (5 insns) */
uint FUN_013692c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fca0u)) = (uint)(0x4542380au);
  *(uint *)((uint)GIMG(0x169fca4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fca8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013692e0 (5 insns) */
uint FUN_013692e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fcacu)) = (uint)(0xbbe8451au);
  *(uint *)((uint)GIMG(0x169fcb0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fcb4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369300 (5 insns) */
uint FUN_01369300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fcb8u)) = (uint)(0xcfd6d55u);
  *(uint *)((uint)GIMG(0x169fcbcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fcc0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369320 (5 insns) */
uint FUN_01369320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fcc4u)) = (uint)(0x23d81279u);
  *(uint *)((uint)GIMG(0x169fcc8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fcccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369340 (5 insns) */
uint FUN_01369340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fcd0u)) = (uint)(0x3b84e108u);
  *(uint *)((uint)GIMG(0x169fcd4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fcd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369360 (5 insns) */
uint FUN_01369360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fcdcu)) = (uint)(0x3c571b05u);
  *(uint *)((uint)GIMG(0x169fce0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fce4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369380 (5 insns) */
uint FUN_01369380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fce8u)) = (uint)(0xabaa91c8u);
  *(uint *)((uint)GIMG(0x169fcecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fcf0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013693a0 (5 insns) */
uint FUN_013693a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fcf4u)) = (uint)(0xedf593abu);
  *(uint *)((uint)GIMG(0x169fcf8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fcfcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013693c0 (5 insns) */
uint FUN_013693c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fd00u)) = (uint)(0xd6ebf401u);
  *(uint *)((uint)GIMG(0x169fd04u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fd08u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013693e0 (10 insns) */
uint FUN_013693e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x145bd7cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(uint *)((uint)GIMG(0x169fd0cu)) = (uint)(eax);
  eax = (uint)(0u);
  fr = 0u;
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x169fd10u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fd14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369410 (5 insns) */
uint FUN_01369410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fd18u)) = (uint)(0x957260ceu);
  *(uint *)((uint)GIMG(0x169fd1cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fd20u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369430 (5 insns) */
uint FUN_01369430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fd24u)) = (uint)(0x6a913b86u);
  *(uint *)((uint)GIMG(0x169fd28u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fd2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369450 (5 insns) */
uint FUN_01369450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fd30u)) = (uint)(0xed7e0028u);
  *(uint *)((uint)GIMG(0x169fd34u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fd38u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369470 (5 insns) */
uint FUN_01369470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fd3cu)) = (uint)(0xe4ec3f34u);
  *(uint *)((uint)GIMG(0x169fd40u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fd44u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369490 (5 insns) */
uint FUN_01369490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fd48u)) = (uint)(0xb4150febu);
  *(uint *)((uint)GIMG(0x169fd4cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fd50u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013694b0 (5 insns) */
uint FUN_013694b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fd54u)) = (uint)(0x4a1e2e7bu);
  *(uint *)((uint)GIMG(0x169fd58u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fd5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013694d0 (5 insns) */
uint FUN_013694d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fd60u)) = (uint)(0x44b420e4u);
  *(uint *)((uint)GIMG(0x169fd64u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fd68u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013694f0 (5 insns) */
uint FUN_013694f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fd6cu)) = (uint)(0xf55d419au);
  *(uint *)((uint)GIMG(0x169fd70u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fd74u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369510 (5 insns) */
uint FUN_01369510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fd78u)) = (uint)(0xb7d22f27u);
  *(uint *)((uint)GIMG(0x169fd7cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fd80u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369530 (5 insns) */
uint FUN_01369530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fd84u)) = (uint)(0x3aab4c0eu);
  *(uint *)((uint)GIMG(0x169fd88u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fd8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369550 (5 insns) */
uint FUN_01369550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fd90u)) = (uint)(0x405dc1dfu);
  *(uint *)((uint)GIMG(0x169fd94u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fd98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369570 (5 insns) */
uint FUN_01369570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fd9cu)) = (uint)(0x45c3d5e9u);
  *(uint *)((uint)GIMG(0x169fda0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fda4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369590 (5 insns) */
uint FUN_01369590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fda8u)) = (uint)(0x1e180798u);
  *(uint *)((uint)GIMG(0x169fdacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fdb0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013695b0 (5 insns) */
uint FUN_013695b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fdb4u)) = (uint)(0x44808de7u);
  *(uint *)((uint)GIMG(0x169fdb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fdbcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013695d0 (5 insns) */
uint FUN_013695d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fdc0u)) = (uint)(0x2f1e8b47u);
  *(uint *)((uint)GIMG(0x169fdc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fdc8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013695f0 (5 insns) */
uint FUN_013695f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fdccu)) = (uint)(0x33e11760u);
  *(uint *)((uint)GIMG(0x169fdd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fdd4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369610 (5 insns) */
uint FUN_01369610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fdd8u)) = (uint)(0x33e11763u);
  *(uint *)((uint)GIMG(0x169fddcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fde0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369630 (5 insns) */
uint FUN_01369630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fde4u)) = (uint)(0x33e11762u);
  *(uint *)((uint)GIMG(0x169fde8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fdecu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369650 (5 insns) */
uint FUN_01369650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fdf0u)) = (uint)(0x33e11765u);
  *(uint *)((uint)GIMG(0x169fdf4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fdf8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369670 (5 insns) */
uint FUN_01369670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fdfcu)) = (uint)(0x33e11764u);
  *(uint *)((uint)GIMG(0x169fe00u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fe04u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369690 (5 insns) */
uint FUN_01369690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fe08u)) = (uint)(0x33e11767u);
  *(uint *)((uint)GIMG(0x169fe0cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fe10u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013696b0 (5 insns) */
uint FUN_013696b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fe14u)) = (uint)(0x33e11766u);
  *(uint *)((uint)GIMG(0x169fe18u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fe1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013696d0 (5 insns) */
uint FUN_013696d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fe20u)) = (uint)(0x33e11769u);
  *(uint *)((uint)GIMG(0x169fe24u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fe28u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013696f0 (5 insns) */
uint FUN_013696f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fe2cu)) = (uint)(0x33e11768u);
  *(uint *)((uint)GIMG(0x169fe30u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fe34u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369710 (5 insns) */
uint FUN_01369710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fe38u)) = (uint)(0xb57cc10u);
  *(uint *)((uint)GIMG(0x169fe3cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fe40u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369730 (5 insns) */
uint FUN_01369730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fe44u)) = (uint)(0xe463f2fcu);
  *(uint *)((uint)GIMG(0x169fe48u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fe4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369750 (5 insns) */
uint FUN_01369750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fe50u)) = (uint)(0xbde7ab7eu);
  *(uint *)((uint)GIMG(0x169fe54u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fe58u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369770 (5 insns) */
uint FUN_01369770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fe5cu)) = (uint)(0xf5b4b113u);
  *(uint *)((uint)GIMG(0x169fe60u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fe64u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369790 (5 insns) */
uint FUN_01369790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fe68u)) = (uint)(0xb1c81165u);
  *(uint *)((uint)GIMG(0x169fe6cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fe70u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013697b0 (5 insns) */
uint FUN_013697b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fe74u)) = (uint)(0x88914ef2u);
  *(uint *)((uint)GIMG(0x169fe78u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fe7cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013697d0 (5 insns) */
uint FUN_013697d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fe80u)) = (uint)(0x88914ef1u);
  *(uint *)((uint)GIMG(0x169fe84u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fe88u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013697f0 (5 insns) */
uint FUN_013697f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fe8cu)) = (uint)(0x88914ef0u);
  *(uint *)((uint)GIMG(0x169fe90u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fe94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369810 (5 insns) */
uint FUN_01369810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fe98u)) = (uint)(0x88914ef7u);
  *(uint *)((uint)GIMG(0x169fe9cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fea0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369830 (5 insns) */
uint FUN_01369830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fea4u)) = (uint)(0x88914ef6u);
  *(uint *)((uint)GIMG(0x169fea8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169feacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369850 (5 insns) */
uint FUN_01369850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169feb0u)) = (uint)(0x88914ef5u);
  *(uint *)((uint)GIMG(0x169feb4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169feb8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369870 (5 insns) */
uint FUN_01369870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169febcu)) = (uint)(0x88914ef4u);
  *(uint *)((uint)GIMG(0x169fec0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fec4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369890 (5 insns) */
uint FUN_01369890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fec8u)) = (uint)(0x88914efbu);
  *(uint *)((uint)GIMG(0x169feccu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fed0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013698b0 (5 insns) */
uint FUN_013698b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fed4u)) = (uint)(0x88914efau);
  *(uint *)((uint)GIMG(0x169fed8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fedcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013698d0 (5 insns) */
uint FUN_013698d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fee0u)) = (uint)(0xeebf46c6u);
  *(uint *)((uint)GIMG(0x169fee4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fee8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013698f0 (5 insns) */
uint FUN_013698f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169feecu)) = (uint)(0xdcbe1bc9u);
  *(uint *)((uint)GIMG(0x169fef0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fef4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369910 (5 insns) */
uint FUN_01369910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169fef8u)) = (uint)(0x805cefbcu);
  *(uint *)((uint)GIMG(0x169fefcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ff00u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369930 (5 insns) */
uint FUN_01369930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ff04u)) = (uint)(0xb9d966e7u);
  *(uint *)((uint)GIMG(0x169ff08u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ff0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369950 (5 insns) */
uint FUN_01369950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ff10u)) = (uint)(0x4a467c34u);
  *(uint *)((uint)GIMG(0x169ff14u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ff18u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369970 (5 insns) */
uint FUN_01369970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ff1cu)) = (uint)(0xfeb54171u);
  *(uint *)((uint)GIMG(0x169ff20u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ff24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369990 (5 insns) */
uint FUN_01369990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ff28u)) = (uint)(0x96531004u);
  *(uint *)((uint)GIMG(0x169ff2cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ff30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013699b0 (5 insns) */
uint FUN_013699b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ff34u)) = (uint)(0x431f65e5u);
  *(uint *)((uint)GIMG(0x169ff38u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ff3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013699d0 (5 insns) */
uint FUN_013699d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ff40u)) = (uint)(0xa43b6f38u);
  *(uint *)((uint)GIMG(0x169ff44u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ff48u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x013699f0 (5 insns) */
uint FUN_013699f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ff4cu)) = (uint)(0xd0e48980u);
  *(uint *)((uint)GIMG(0x169ff50u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ff54u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369a10 (5 insns) */
uint FUN_01369a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ff58u)) = (uint)(0x1cc65fa3u);
  *(uint *)((uint)GIMG(0x169ff5cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ff60u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369a30 (5 insns) */
uint FUN_01369a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ff64u)) = (uint)(0x4e71bfa6u);
  *(uint *)((uint)GIMG(0x169ff68u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ff6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369a50 (5 insns) */
uint FUN_01369a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ff70u)) = (uint)(0x2c2b837u);
  *(uint *)((uint)GIMG(0x169ff74u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ff78u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369a70 (5 insns) */
uint FUN_01369a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ff7cu)) = (uint)(0x8fe2fbbbu);
  *(uint *)((uint)GIMG(0x169ff80u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ff84u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369a90 (5 insns) */
uint FUN_01369a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ff88u)) = (uint)(0xbf08e63u);
  *(uint *)((uint)GIMG(0x169ff8cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ff90u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369ab0 (5 insns) */
uint FUN_01369ab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ff94u)) = (uint)(0xb700bf43u);
  *(uint *)((uint)GIMG(0x169ff98u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ff9cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369ad0 (5 insns) */
uint FUN_01369ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x169ffa0u)) = (uint)(0xb700bf42u);
  *(uint *)((uint)GIMG(0x169ffa4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ffa8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369af0 (7 insns) */
uint FUN_01369af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169ff1cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169ff20u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169ff24u))));
  *(uint *)((uint)GIMG(0x169ffacu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ffb0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169ffb4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369b20 (7 insns) */
uint FUN_01369b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169ff34u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169ff38u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169ff3cu))));
  *(uint *)((uint)GIMG(0x169ffb8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ffbcu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169ffc0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369b50 (7 insns) */
uint FUN_01369b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169fef8u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169fefcu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169ff00u))));
  *(uint *)((uint)GIMG(0x169ffc4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ffc8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169ffccu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369b80 (7 insns) */
uint FUN_01369b80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169ff28u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169ff2cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169ff30u))));
  *(uint *)((uint)GIMG(0x169ffd0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ffd4u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169ffd8u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369bb0 (7 insns) */
uint FUN_01369bb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169ff40u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169ff44u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169ff48u))));
  *(uint *)((uint)GIMG(0x169ffdcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ffe0u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169ffe4u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369be0 (7 insns) */
uint FUN_01369be0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169ff04u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169ff08u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169ff0cu))));
  *(uint *)((uint)GIMG(0x169ffe8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169ffecu)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169fff0u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369c10 (7 insns) */
uint FUN_01369c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169feecu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169fef0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169fef4u))));
  *(uint *)((uint)GIMG(0x169fff4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x169fff8u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x169fffcu)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369c40 (7 insns) */
uint FUN_01369c40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169ff4cu))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169ff50u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169ff54u))));
  *(uint *)((uint)GIMG(0x16a0000u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a0004u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16a0008u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369c70 (7 insns) */
uint FUN_01369c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x169ff58u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x169ff5cu))));
  edx = (uint)((*(uint *)((uint)GIMG(0x169ff60u))));
  *(uint *)((uint)GIMG(0x16a000cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a0010u)) = (uint)(ecx);
  *(uint *)((uint)GIMG(0x16a0014u)) = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369ca0 (5 insns) */
uint FUN_01369ca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a0018u)) = (uint)(0x2a50cda1u);
  *(uint *)((uint)GIMG(0x16a001cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a0020u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369cc0 (6 insns) */
uint FUN_01369cc0(void)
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
  *(float *)((uint)GIMG(0x16a0054u)) = (float)fp[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369ce0 (4 insns) */
uint FUN_01369ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5960)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369d50 (4 insns) */
uint FUN_01369d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5a70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369d60 (4 insns) */
uint FUN_01369d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5a10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369d70 (4 insns) */
uint FUN_01369d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5a40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369de0 (6 insns) */
uint FUN_01369de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16a00e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a00ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a00f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16a00f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369e10 (4 insns) */
uint FUN_01369e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5b40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369e20 (4 insns) */
uint FUN_01369e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5ae0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369e30 (4 insns) */
uint FUN_01369e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5b10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369e40 (4 insns) */
uint FUN_01369e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5aa0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369eb0 (4 insns) */
uint FUN_01369eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5bd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369ec0 (4 insns) */
uint FUN_01369ec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5b70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369ed0 (4 insns) */
uint FUN_01369ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013c5ba0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369ee0 (5 insns) */
uint FUN_01369ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a02a0u)) = (uint)(0x4133fe05u);
  *(uint *)((uint)GIMG(0x16a02a4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a02a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369f00 (5 insns) */
uint FUN_01369f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a02acu)) = (uint)(0x2569fae8u);
  *(uint *)((uint)GIMG(0x16a02b0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a02b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369f20 (5 insns) */
uint FUN_01369f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a02b8u)) = (uint)(0x4f320866u);
  *(uint *)((uint)GIMG(0x16a02bcu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a02c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369f40 (5 insns) */
uint FUN_01369f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a02c4u)) = (uint)(0x4f320865u);
  *(uint *)((uint)GIMG(0x16a02c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a02ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369f60 (5 insns) */
uint FUN_01369f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a02d0u)) = (uint)(0x4f320864u);
  *(uint *)((uint)GIMG(0x16a02d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a02d8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369f80 (5 insns) */
uint FUN_01369f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a02dcu)) = (uint)(0x4f320863u);
  *(uint *)((uint)GIMG(0x16a02e0u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a02e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369fa0 (5 insns) */
uint FUN_01369fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a02e8u)) = (uint)(0x4f320862u);
  *(uint *)((uint)GIMG(0x16a02ecu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a02f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369fc0 (5 insns) */
uint FUN_01369fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a02f4u)) = (uint)(0x4f320861u);
  *(uint *)((uint)GIMG(0x16a02f8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a02fcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x01369fe0 (5 insns) */
uint FUN_01369fe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)((uint)GIMG(0x16a0300u)) = (uint)(0x4f320860u);
  *(uint *)((uint)GIMG(0x16a0304u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16a0308u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}
