/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x012af890 (3 insns) */
uint FUN_012af890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526a98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa508u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af8b0 (7 insns) */
uint FUN_012af8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fa528u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af8d0 (7 insns) */
uint FUN_012af8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fa4c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af8f0 (3 insns) */
uint FUN_012af8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526958u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa668u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af910 (4 insns) */
uint FUN_012af910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa50cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa510u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af930 (4 insns) */
uint FUN_012af930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa524u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af950 (6 insns) */
uint FUN_012af950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa5a0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa5a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa5a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af980 (6 insns) */
uint FUN_012af980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa5acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa5b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa5b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af9b0 (6 insns) */
uint FUN_012af9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa518u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa51cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012af9e0 (5 insns) */
uint FUN_012af9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa54cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afa00 (5 insns) */
uint FUN_012afa00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa4c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa4c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa4ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afa30 (7 insns) */
uint FUN_012afa30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa658u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa65cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa664u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afa60 (7 insns) */
uint FUN_012afa60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa538u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa53cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa540u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afa90 (7 insns) */
uint FUN_012afa90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa5f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa5fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa600u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa604u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afac0 (7 insns) */
uint FUN_012afac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa4d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa4d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa4d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa4dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afaf0 (6 insns) */
uint FUN_012afaf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa5e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa5ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa5f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa5f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afb20 (6 insns) */
uint FUN_012afb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa66cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa674u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa678u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afb50 (12 insns) */
uint FUN_012afb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa6c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa6c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa6c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa6ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa6d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa6d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa6d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa6dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa6e0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afbb0 (19 insns) */
uint FUN_012afbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa618u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa61cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa624u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa628u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa62cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa630u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa63cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa640u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa644u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa648u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa64cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa654u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afc40 (4 insns) */
uint FUN_012afc40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be750)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afc50 (4 insns) */
uint FUN_012afc50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be6f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afc60 (4 insns) */
uint FUN_012afc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be720)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afc70 (11 insns) */
uint FUN_012afc70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)((uint)GIMG(0x1526950u))));
  edx = (uint)((eax + 0x2u));
  goto L_12afc80;
L_12afc80: ;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(eax))) & 0xffffu);
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = (ecx & 0xffffu) & (ecx & 0xffffu);
  if ((!(fr == 0u))) goto L_12afc80;
  fa = eax; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x15fa52cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afca0 (3 insns) */
uint FUN_012afca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526cf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa880u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afe90 (7 insns) */
uint FUN_012afe90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526e54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa884u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526e58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa888u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526e5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa88cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afed0 (7 insns) */
uint FUN_012afed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526e60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa808u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526e64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa80cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526e68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa810u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aff10 (7 insns) */
uint FUN_012aff10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526e48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa830u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526e4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa834u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526e50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa838u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aff50 (3 insns) */
uint FUN_012aff50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526e38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa784u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aff70 (7 insns) */
uint FUN_012aff70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fa7a4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012aff90 (7 insns) */
uint FUN_012aff90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fa73cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012affb0 (3 insns) */
uint FUN_012affb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526cf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa8e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012affd0 (4 insns) */
uint FUN_012affd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa788u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa78cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012afff0 (4 insns) */
uint FUN_012afff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa79cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa7a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0010 (6 insns) */
uint FUN_012b0010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa818u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa81cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa820u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0040 (6 insns) */
uint FUN_012b0040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa824u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa828u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa82cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0070 (6 insns) */
uint FUN_012b0070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa790u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa794u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa798u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b00a0 (5 insns) */
uint FUN_012b00a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa7bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa7c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa7c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b00c0 (5 insns) */
uint FUN_012b00c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa740u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa744u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa748u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b00f0 (7 insns) */
uint FUN_012b00f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa8d0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa8d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0120 (7 insns) */
uint FUN_012b0120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa7acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa7b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa7b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa7b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0150 (7 insns) */
uint FUN_012b0150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa870u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa874u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa878u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa87cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0180 (7 insns) */
uint FUN_012b0180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa74cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa750u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa754u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa758u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b01b0 (6 insns) */
uint FUN_012b01b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa860u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa864u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa868u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa86cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b01e0 (6 insns) */
uint FUN_012b01e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa8e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0210 (12 insns) */
uint FUN_012b0210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa938u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa93cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa940u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa948u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa94cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa954u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa958u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0270 (19 insns) */
uint FUN_012b0270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa890u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa894u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa898u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa89cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa8a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fa8bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa8ccu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0300 (3 insns) */
uint FUN_012b0300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526fc4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faaf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b04f0 (7 insns) */
uint FUN_012b04f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527124u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faafcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527128u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fab00u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152712cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fab04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0530 (7 insns) */
uint FUN_012b0530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527130u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faa80u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527134u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faa84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527138u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faa88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0570 (7 insns) */
uint FUN_012b0570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527118u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faaa8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152711cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faaacu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527120u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faab0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b05b0 (3 insns) */
uint FUN_012b05b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527108u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa9fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b05d0 (7 insns) */
uint FUN_012b05d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15faa1cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b05f0 (7 insns) */
uint FUN_012b05f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fa9b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0610 (3 insns) */
uint FUN_012b0610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1526fc4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fab58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0630 (4 insns) */
uint FUN_012b0630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15faa00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faa04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0650 (4 insns) */
uint FUN_012b0650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faa14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faa18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0670 (6 insns) */
uint FUN_012b0670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faa90u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15faa94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faa98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b06a0 (6 insns) */
uint FUN_012b06a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faa9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faaa0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15faaa4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b06d0 (6 insns) */
uint FUN_012b06d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15faa08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faa0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faa10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0700 (5 insns) */
uint FUN_012b0700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15faa34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faa38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faa3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0720 (5 insns) */
uint FUN_012b0720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa9b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa9bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa9c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0750 (7 insns) */
uint FUN_012b0750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fab48u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fab4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0780 (7 insns) */
uint FUN_012b0780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faa24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faa28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15faa2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faa30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b07b0 (7 insns) */
uint FUN_012b07b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faae8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faaecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faaf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15faaf4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b07e0 (7 insns) */
uint FUN_012b07e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fa9c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa9c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fa9ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fa9d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0810 (6 insns) */
uint FUN_012b0810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15faad8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faadcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faae4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0840 (6 insns) */
uint FUN_012b0840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fab5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0870 (12 insns) */
uint FUN_012b0870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fabb0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fabb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fabb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fabbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fabc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fabc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fabc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fabccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fabd0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b08d0 (19 insns) */
uint FUN_012b08d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fab08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fab0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab1cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fab20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fab34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fab44u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0960 (3 insns) */
uint FUN_012b0960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527294u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0b50 (7 insns) */
uint FUN_012b0b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15273f4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15273f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15273fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0b90 (7 insns) */
uint FUN_012b0b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527400u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15facf8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527404u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15facfcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527408u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0bd0 (7 insns) */
uint FUN_012b0bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15273e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad20u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15273ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15273f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0c10 (3 insns) */
uint FUN_012b0c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15273d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fac74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0c30 (7 insns) */
uint FUN_012b0c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fac94u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0c50 (7 insns) */
uint FUN_012b0c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fac2cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0c70 (3 insns) */
uint FUN_012b0c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527294u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fadd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0c90 (4 insns) */
uint FUN_012b0c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fac78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fac7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0cb0 (4 insns) */
uint FUN_012b0cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fac8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fac90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0cd0 (6 insns) */
uint FUN_012b0cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad08u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fad0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0d00 (6 insns) */
uint FUN_012b0d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fad1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0d30 (6 insns) */
uint FUN_012b0d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fac80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fac84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fac88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0d60 (5 insns) */
uint FUN_012b0d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15facacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15facb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15facb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0d80 (5 insns) */
uint FUN_012b0d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fac30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fac34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fac38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0db0 (7 insns) */
uint FUN_012b0db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fadc0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fadc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fadc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fadccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0de0 (7 insns) */
uint FUN_012b0de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fac9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faca0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15faca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faca8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0e10 (7 insns) */
uint FUN_012b0e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fad6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0e40 (7 insns) */
uint FUN_012b0e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fac3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fac40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fac44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fac48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0e70 (6 insns) */
uint FUN_012b0e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fad50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0ea0 (6 insns) */
uint FUN_012b0ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fadd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fadd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fade0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0ed0 (12 insns) */
uint FUN_012b0ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fae28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fae2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fae30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fae34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fae38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fae3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fae40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fae44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fae48u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0f30 (19 insns) */
uint FUN_012b0f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fad80u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fad84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad94u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fad98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fad9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fada0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fada4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fada8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fadacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fadb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fadb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fadb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fadbcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b0fc0 (3 insns) */
uint FUN_012b0fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527564u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fafe8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b11b0 (7 insns) */
uint FUN_012b11b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15276c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fafecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15276c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faff0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15276ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faff4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b11f0 (7 insns) */
uint FUN_012b11f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15276d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faf70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15276d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faf74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15276d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faf78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1230 (7 insns) */
uint FUN_012b1230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15276b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faf98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15276bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faf9cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15276c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fafa0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1270 (3 insns) */
uint FUN_012b1270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15276a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faeecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1290 (7 insns) */
uint FUN_012b1290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15faf0cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b12b0 (7 insns) */
uint FUN_012b12b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15faea4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b12d0 (3 insns) */
uint FUN_012b12d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527564u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb048u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b12f0 (4 insns) */
uint FUN_012b12f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15faef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faef4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1310 (4 insns) */
uint FUN_012b1310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faf04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faf08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1330 (6 insns) */
uint FUN_012b1330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faf80u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15faf84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faf88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1360 (6 insns) */
uint FUN_012b1360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faf8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faf90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15faf94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1390 (6 insns) */
uint FUN_012b1390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15faef8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faefcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faf00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b13c0 (5 insns) */
uint FUN_012b13c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15faf24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faf28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faf2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b13e0 (5 insns) */
uint FUN_012b13e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faea8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faeacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faeb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1410 (7 insns) */
uint FUN_012b1410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb038u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb03cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb040u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb044u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1440 (7 insns) */
uint FUN_012b1440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faf14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faf18u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15faf1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faf20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1470 (7 insns) */
uint FUN_012b1470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fafd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fafdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fafe0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fafe4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b14a0 (7 insns) */
uint FUN_012b14a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15faeb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faeb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15faebcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faec0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b14d0 (6 insns) */
uint FUN_012b14d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fafc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fafccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fafd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fafd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1500 (6 insns) */
uint FUN_012b1500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb04cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb050u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb054u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb058u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1530 (12 insns) */
uint FUN_012b1530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb0a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb0a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb0a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb0acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb0b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb0b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb0b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb0bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb0c0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1590 (19 insns) */
uint FUN_012b1590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15faff8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15faffcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb000u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb004u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb00cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb010u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb018u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb01cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb020u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb024u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb028u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb02cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb034u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1620 (4 insns) */
uint FUN_012b1620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be7e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1630 (4 insns) */
uint FUN_012b1630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be780)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1640 (4 insns) */
uint FUN_012b1640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be7b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1650 (3 insns) */
uint FUN_012b1650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15278ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb288u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1840 (7 insns) */
uint FUN_012b1840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527a2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb28cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527a30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb290u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527a34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb294u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1880 (7 insns) */
uint FUN_012b1880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527a38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb210u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527a3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb214u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527a40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb218u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b18c0 (7 insns) */
uint FUN_012b18c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527a20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb238u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527a24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb23cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527a28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb240u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1900 (3 insns) */
uint FUN_012b1900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527a10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb178u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1920 (7 insns) */
uint FUN_012b1920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fb198u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1940 (7 insns) */
uint FUN_012b1940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fb11cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1960 (3 insns) */
uint FUN_012b1960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15278ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb2e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1980 (4 insns) */
uint FUN_012b1980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb17cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb180u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b19a0 (4 insns) */
uint FUN_012b19a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb194u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b19c0 (6 insns) */
uint FUN_012b19c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb220u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb224u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb228u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b19f0 (6 insns) */
uint FUN_012b19f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb22cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb230u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb234u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1a20 (6 insns) */
uint FUN_012b1a20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb184u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb188u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb18cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1a50 (5 insns) */
uint FUN_012b1a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb1c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb1c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb1ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1a70 (5 insns) */
uint FUN_012b1a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb138u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb13cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1aa0 (7 insns) */
uint FUN_012b1aa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb2d8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb2dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1ad0 (7 insns) */
uint FUN_012b1ad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb1b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb1b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb1bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb1c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1b00 (7 insns) */
uint FUN_012b1b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb278u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb27cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb280u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb284u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1b30 (7 insns) */
uint FUN_012b1b30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb140u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb148u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb14cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1b60 (6 insns) */
uint FUN_012b1b60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb268u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb26cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb270u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb274u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1b90 (6 insns) */
uint FUN_012b1b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb2ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1bc0 (12 insns) */
uint FUN_012b1bc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb340u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb34cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb350u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb35cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb360u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1c20 (19 insns) */
uint FUN_012b1c20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb298u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb29cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb2b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb2c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb2d4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1cb0 (4 insns) */
uint FUN_012b1cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be810)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1cc0 (4 insns) */
uint FUN_012b1cc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be820)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1cd0 (4 insns) */
uint FUN_012b1cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be830)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1ce0 (3 insns) */
uint FUN_012b1ce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527bb4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb500u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1ed0 (7 insns) */
uint FUN_012b1ed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527d14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb504u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527d18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb508u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527d1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb50cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1f10 (7 insns) */
uint FUN_012b1f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527d20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb488u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527d24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb48cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527d28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb490u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1f50 (7 insns) */
uint FUN_012b1f50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527d08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb4b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527d0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb4b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527d10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb4b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1f90 (3 insns) */
uint FUN_012b1f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527cf8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb404u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1fb0 (7 insns) */
uint FUN_012b1fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fb424u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1fd0 (7 insns) */
uint FUN_012b1fd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fb3bcu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b1ff0 (3 insns) */
uint FUN_012b1ff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527bb4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb560u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2010 (4 insns) */
uint FUN_012b2010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb40cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2030 (4 insns) */
uint FUN_012b2030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb41cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb420u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2050 (6 insns) */
uint FUN_012b2050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb498u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb49cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb4a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2080 (6 insns) */
uint FUN_012b2080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb4a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb4a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb4acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b20b0 (6 insns) */
uint FUN_012b20b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb410u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb414u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb418u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b20e0 (5 insns) */
uint FUN_012b20e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb43cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb444u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2100 (5 insns) */
uint FUN_012b2100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb3c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb3c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb3c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2130 (7 insns) */
uint FUN_012b2130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb550u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb554u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb55cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2160 (7 insns) */
uint FUN_012b2160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb42cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb430u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb434u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb438u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2190 (7 insns) */
uint FUN_012b2190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb4f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb4f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb4f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb4fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b21c0 (7 insns) */
uint FUN_012b21c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb3ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb3d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb3d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb3d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b21f0 (6 insns) */
uint FUN_012b21f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb4e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb4e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb4e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb4ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2220 (6 insns) */
uint FUN_012b2220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb568u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb56cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb570u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2250 (12 insns) */
uint FUN_012b2250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb5b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb5bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb5c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb5c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb5c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb5ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb5d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb5d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb5d8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b22b0 (19 insns) */
uint FUN_012b22b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb510u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb518u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb51cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb524u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb52cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb530u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb538u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb53cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb540u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb54cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2340 (4 insns) */
uint FUN_012b2340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be8b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2350 (4 insns) */
uint FUN_012b2350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be850)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2360 (4 insns) */
uint FUN_012b2360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be880)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2370 (3 insns) */
uint FUN_012b2370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527f54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb778u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2560 (7 insns) */
uint FUN_012b2560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15280b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb77cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15280b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb780u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15280bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb784u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b25a0 (7 insns) */
uint FUN_012b25a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15280c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb700u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15280c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb704u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15280c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb708u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b25e0 (7 insns) */
uint FUN_012b25e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15280a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb728u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15280acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb72cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15280b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb730u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2620 (3 insns) */
uint FUN_012b2620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528098u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb67cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2640 (7 insns) */
uint FUN_012b2640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fb69cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2660 (7 insns) */
uint FUN_012b2660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fb634u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2680 (3 insns) */
uint FUN_012b2680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1527f54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb7d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b26a0 (4 insns) */
uint FUN_012b26a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb684u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b26c0 (4 insns) */
uint FUN_012b26c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb698u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b26e0 (6 insns) */
uint FUN_012b26e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb710u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb714u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb718u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2710 (6 insns) */
uint FUN_012b2710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb71cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb720u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb724u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2740 (6 insns) */
uint FUN_012b2740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb688u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb68cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb690u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2770 (5 insns) */
uint FUN_012b2770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb6b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb6b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb6bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2790 (5 insns) */
uint FUN_012b2790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb63cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb640u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b27c0 (7 insns) */
uint FUN_012b27c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb7c8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb7ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b27f0 (7 insns) */
uint FUN_012b27f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb6a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb6a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb6acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb6b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2820 (7 insns) */
uint FUN_012b2820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb768u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb76cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb770u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb774u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2850 (7 insns) */
uint FUN_012b2850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb644u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb648u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb64cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb650u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2880 (6 insns) */
uint FUN_012b2880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb758u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb75cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb760u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb764u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b28b0 (6 insns) */
uint FUN_012b28b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb7dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b28e0 (12 insns) */
uint FUN_012b28e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb830u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb838u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb83cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb840u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb844u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb848u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb84cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb850u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2940 (19 insns) */
uint FUN_012b2940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb788u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb78cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb790u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb794u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb798u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb79cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb7a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb7b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb7c4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b29d0 (4 insns) */
uint FUN_012b29d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be940)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b29e0 (4 insns) */
uint FUN_012b29e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be8e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b29f0 (4 insns) */
uint FUN_012b29f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be910)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2a00 (3 insns) */
uint FUN_012b2a00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15282e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb9f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2bf0 (7 insns) */
uint FUN_012b2bf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528444u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb9f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528448u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb9fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152844cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fba00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2c30 (7 insns) */
uint FUN_012b2c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528450u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb93cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528454u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb940u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528458u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb944u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2c70 (7 insns) */
uint FUN_012b2c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528438u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb9a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152843cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb9a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528440u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb9acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2cb0 (3 insns) */
uint FUN_012b2cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528428u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb8f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2cd0 (7 insns) */
uint FUN_012b2cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fb918u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2cf0 (7 insns) */
uint FUN_012b2cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fb8b0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2d10 (3 insns) */
uint FUN_012b2d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15282e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fba04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2d30 (4 insns) */
uint FUN_012b2d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb8fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb900u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2d50 (4 insns) */
uint FUN_012b2d50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb914u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2d70 (6 insns) */
uint FUN_012b2d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb98cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb994u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2da0 (6 insns) */
uint FUN_012b2da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb998u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb99cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb9a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2dd0 (6 insns) */
uint FUN_012b2dd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb908u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb90cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2e00 (5 insns) */
uint FUN_012b2e00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb938u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2e20 (5 insns) */
uint FUN_012b2e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb8b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb8b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb8bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2e50 (7 insns) */
uint FUN_012b2e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fba48u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fba4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2e80 (7 insns) */
uint FUN_012b2e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb920u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb924u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb928u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb92cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2eb0 (7 insns) */
uint FUN_012b2eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb9e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb9e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb9ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fb9f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2ee0 (7 insns) */
uint FUN_012b2ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb8c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb8c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb8c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fb8ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2f10 (6 insns) */
uint FUN_012b2f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fb9d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb9d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb9dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fb9e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2f40 (6 insns) */
uint FUN_012b2f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fba58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b2f70 (12 insns) */
uint FUN_012b2f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbab0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbab4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbab8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbabcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbac0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbac4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbac8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbaccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbad0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3000 (19 insns) */
uint FUN_012b3000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fba08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fba0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba1cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fba20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fba34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fba44u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3090 (3 insns) */
uint FUN_012b3090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15285c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3280 (7 insns) */
uint FUN_012b3280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152871cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528720u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528724u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b32c0 (7 insns) */
uint FUN_012b32c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528728u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbbbcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152872cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbbc0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528730u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbbc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3300 (7 insns) */
uint FUN_012b3300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528710u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc24u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528714u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc28u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3340 (3 insns) */
uint FUN_012b3340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528700u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbb78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3360 (7 insns) */
uint FUN_012b3360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fbb98u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3380 (7 insns) */
uint FUN_012b3380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fbb30u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b33a0 (3 insns) */
uint FUN_012b33a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15285c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b33c0 (4 insns) */
uint FUN_012b33c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbb7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbb80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b33e0 (4 insns) */
uint FUN_012b33e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbb90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbb94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3400 (6 insns) */
uint FUN_012b3400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc0cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbc10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3430 (6 insns) */
uint FUN_012b3430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc1cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbc20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3460 (6 insns) */
uint FUN_012b3460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbb84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbb88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbb8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3490 (5 insns) */
uint FUN_012b3490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbbb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbbb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbbb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b34b0 (5 insns) */
uint FUN_012b34b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbb34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbb38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbb3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b34e0 (7 insns) */
uint FUN_012b34e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbcc8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbcccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbcd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbcd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3510 (7 insns) */
uint FUN_012b3510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbba4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbbacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3540 (7 insns) */
uint FUN_012b3540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc6cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbc70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3570 (7 insns) */
uint FUN_012b3570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbb40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbb44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbb48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbb4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b35a0 (6 insns) */
uint FUN_012b35a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbc54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b35d0 (6 insns) */
uint FUN_012b35d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbcd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbcdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbce0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbce4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3600 (12 insns) */
uint FUN_012b3600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbd30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbd34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbd38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbd3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbd40u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbd44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbd48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbd4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbd50u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3660 (19 insns) */
uint FUN_012b3660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbc88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbc8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbc9cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbca0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbca8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbcacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbcb0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbcb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbcb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbcbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbcc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbcc4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b36f0 (4 insns) */
uint FUN_012b36f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be9d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3700 (4 insns) */
uint FUN_012b3700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be970)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3710 (4 insns) */
uint FUN_012b3710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013be9a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3720 (3 insns) */
uint FUN_012b3720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528a2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbef0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3910 (7 insns) */
uint FUN_012b3910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528b8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbef4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528b90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbef8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528b94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbefcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3950 (7 insns) */
uint FUN_012b3950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528b98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbe78u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528b9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbe7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528ba0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbe80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3990 (7 insns) */
uint FUN_012b3990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528b80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbea0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528b84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbea4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528b88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbea8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b39d0 (3 insns) */
uint FUN_012b39d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528b70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbdf4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b39f0 (7 insns) */
uint FUN_012b39f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fbe14u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3a10 (7 insns) */
uint FUN_012b3a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fbdacu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3a30 (3 insns) */
uint FUN_012b3a30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528a2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbf50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3a50 (4 insns) */
uint FUN_012b3a50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbdf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbdfcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3a70 (4 insns) */
uint FUN_012b3a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbe0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbe10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3a90 (6 insns) */
uint FUN_012b3a90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbe88u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbe8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbe90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3ac0 (6 insns) */
uint FUN_012b3ac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbe94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbe98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbe9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3af0 (6 insns) */
uint FUN_012b3af0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbe00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbe04u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbe08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3b20 (5 insns) */
uint FUN_012b3b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbe2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbe30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbe34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3b40 (5 insns) */
uint FUN_012b3b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbdb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbdb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbdb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3b70 (7 insns) */
uint FUN_012b3b70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbf40u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbf44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3ba0 (7 insns) */
uint FUN_012b3ba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbe1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbe20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbe24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbe28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3bd0 (7 insns) */
uint FUN_012b3bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbee8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbeecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3c00 (7 insns) */
uint FUN_012b3c00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbdbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbdc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbdc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbdc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3c30 (6 insns) */
uint FUN_012b3c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fbed0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbed4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbed8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbedcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3c60 (6 insns) */
uint FUN_012b3c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbf54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3c90 (12 insns) */
uint FUN_012b3c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbfa8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbfacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbfb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbfb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbfb8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbfbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbfc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbfc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbfc8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3cf0 (19 insns) */
uint FUN_012b3cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fbf00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbf04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf14u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbf18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fbf2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fbf3cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3d80 (3 insns) */
uint FUN_012b3d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528d00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc16cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3f70 (7 insns) */
uint FUN_012b3f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528e5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc170u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528e60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc174u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528e64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc178u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3fb0 (7 insns) */
uint FUN_012b3fb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528e68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc0b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528e6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc0b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528e70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc0bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b3ff0 (7 insns) */
uint FUN_012b3ff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528e50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc11cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528e54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc120u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528e58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc124u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4030 (3 insns) */
uint FUN_012b4030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528e40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc070u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4050 (7 insns) */
uint FUN_012b4050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc090u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4070 (7 insns) */
uint FUN_012b4070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc028u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4090 (3 insns) */
uint FUN_012b4090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1528d00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc17cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b40b0 (4 insns) */
uint FUN_012b40b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc074u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc078u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b40d0 (4 insns) */
uint FUN_012b40d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc088u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc08cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b40f0 (6 insns) */
uint FUN_012b40f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc104u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc10cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4120 (6 insns) */
uint FUN_012b4120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc114u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc118u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4150 (6 insns) */
uint FUN_012b4150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc07cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc080u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc084u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4180 (5 insns) */
uint FUN_012b4180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc0a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc0acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc0b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b41a0 (5 insns) */
uint FUN_012b41a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc02cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc034u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b41d0 (7 insns) */
uint FUN_012b41d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc1c0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc1c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4200 (7 insns) */
uint FUN_012b4200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc098u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc09cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc0a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc0a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4230 (7 insns) */
uint FUN_012b4230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc15cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc160u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc164u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc168u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4260 (7 insns) */
uint FUN_012b4260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc038u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc03cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc040u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc044u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4290 (6 insns) */
uint FUN_012b4290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc14cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc150u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc158u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b42c0 (6 insns) */
uint FUN_012b42c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc1d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b42f0 (12 insns) */
uint FUN_012b42f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc228u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc22cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc230u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc234u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc238u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc23cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc248u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4350 (19 insns) */
uint FUN_012b4350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc180u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc184u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc188u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc18cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc190u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc194u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc19cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc1acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc1bcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b43e0 (4 insns) */
uint FUN_012b43e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bea60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b43f0 (4 insns) */
uint FUN_012b43f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bea00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4400 (4 insns) */
uint FUN_012b4400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bea30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4410 (3 insns) */
uint FUN_012b4410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529070u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc3ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4600 (7 insns) */
uint FUN_012b4600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15291ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc3f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15291d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc3f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15291d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc3f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4640 (7 insns) */
uint FUN_012b4640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15291d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc378u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15291dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc37cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15291e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc380u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4680 (7 insns) */
uint FUN_012b4680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15291c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc39cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15291c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc3a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15291c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc3a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b46c0 (3 insns) */
uint FUN_012b46c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15291b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc2f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b46e0 (7 insns) */
uint FUN_012b46e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc314u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4700 (7 insns) */
uint FUN_012b4700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc2a8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4720 (3 insns) */
uint FUN_012b4720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529070u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc3fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4740 (4 insns) */
uint FUN_012b4740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc2f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc2f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4760 (4 insns) */
uint FUN_012b4760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc308u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc30cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4780 (6 insns) */
uint FUN_012b4780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc384u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc38cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b47b0 (6 insns) */
uint FUN_012b47b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc390u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc394u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc398u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b47e0 (6 insns) */
uint FUN_012b47e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc2fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc300u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc304u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4810 (5 insns) */
uint FUN_012b4810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc32cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc330u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4830 (5 insns) */
uint FUN_012b4830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc2acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc2b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc2b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4860 (7 insns) */
uint FUN_012b4860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc440u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc44cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4890 (7 insns) */
uint FUN_012b4890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc318u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc31cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc324u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b48c0 (7 insns) */
uint FUN_012b48c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc3dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc3e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc3e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc3e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b48f0 (7 insns) */
uint FUN_012b48f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc2b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc2bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc2c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc2c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4920 (6 insns) */
uint FUN_012b4920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc3ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc3d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc3d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc3d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4950 (6 insns) */
uint FUN_012b4950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc45cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4980 (12 insns) */
uint FUN_012b4980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc4a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc4acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc4b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc4b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc4b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc4bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc4c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc4c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc4c8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b49e0 (19 insns) */
uint FUN_012b49e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc400u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc40cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc410u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc414u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc41cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc420u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc424u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc428u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc42cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc430u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc434u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc43cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4c60 (4 insns) */
uint FUN_012b4c60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)GIMG(0x1529330u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x15fc2a5u)));
  eax = (uint)(FUN_00695450(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4c70 (3 insns) */
uint FUN_012b4c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15294acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc668u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4e60 (7 insns) */
uint FUN_012b4e60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152960cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc66cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529610u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc670u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529614u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc674u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4ea0 (7 insns) */
uint FUN_012b4ea0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529618u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc5f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x152961cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc5f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529620u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc5f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4ee0 (7 insns) */
uint FUN_012b4ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529600u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc618u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529604u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc61cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529608u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc620u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4f20 (3 insns) */
uint FUN_012b4f20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15295f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc56cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4f40 (7 insns) */
uint FUN_012b4f40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc58cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4f60 (7 insns) */
uint FUN_012b4f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc524u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4f80 (3 insns) */
uint FUN_012b4f80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15294acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc6c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4fa0 (4 insns) */
uint FUN_012b4fa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc570u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc574u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4fc0 (4 insns) */
uint FUN_012b4fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc584u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc588u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b4ff0 (6 insns) */
uint FUN_012b4ff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc600u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc604u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc608u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5020 (6 insns) */
uint FUN_012b5020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc60cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc610u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc614u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5050 (6 insns) */
uint FUN_012b5050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc57cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc580u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5080 (5 insns) */
uint FUN_012b5080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc5a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc5a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc5acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b50a0 (5 insns) */
uint FUN_012b50a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc52cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc530u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b50d0 (7 insns) */
uint FUN_012b50d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc6b8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc6bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc6c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc6c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5100 (7 insns) */
uint FUN_012b5100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc598u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc59cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc5a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5130 (7 insns) */
uint FUN_012b5130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc658u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc65cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc660u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc664u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5160 (7 insns) */
uint FUN_012b5160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc538u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc53cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc540u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5190 (6 insns) */
uint FUN_012b5190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc648u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc64cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc654u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b51c0 (6 insns) */
uint FUN_012b51c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc6ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc6d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc6d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc6d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b51f0 (12 insns) */
uint FUN_012b51f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc720u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc724u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc728u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc72cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc730u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc734u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc738u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc73cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc740u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5250 (19 insns) */
uint FUN_012b5250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc678u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc67cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc688u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc68cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc690u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc698u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc69cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc6a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc6a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc6a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc6acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc6b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc6b4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b52e0 (3 insns) */
uint FUN_012b52e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529774u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc8f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b54d0 (7 insns) */
uint FUN_012b54d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15298d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc8f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15298d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc8f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15298dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc8fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5510 (7 insns) */
uint FUN_012b5510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15298e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc878u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15298e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc87cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15298e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc880u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5550 (7 insns) */
uint FUN_012b5550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15298c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc8a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15298ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc8a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15298d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc8a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5590 (3 insns) */
uint FUN_012b5590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15298b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc7e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b55b0 (7 insns) */
uint FUN_012b55b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc808u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b55d0 (7 insns) */
uint FUN_012b55d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc7a0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b55f0 (3 insns) */
uint FUN_012b55f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529774u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc950u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5610 (4 insns) */
uint FUN_012b5610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc7ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc7f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5630 (4 insns) */
uint FUN_012b5630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc800u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc804u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5650 (6 insns) */
uint FUN_012b5650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc888u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc88cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc890u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5680 (6 insns) */
uint FUN_012b5680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc894u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc898u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc89cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b56b0 (6 insns) */
uint FUN_012b56b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc7f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc7f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc7fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b56e0 (5 insns) */
uint FUN_012b56e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc82cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc830u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5700 (5 insns) */
uint FUN_012b5700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc7a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc7a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc7acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5730 (7 insns) */
uint FUN_012b5730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc940u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc94cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5760 (7 insns) */
uint FUN_012b5760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc814u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc818u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc81cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc820u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5790 (7 insns) */
uint FUN_012b5790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc8e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc8e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc8e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc8ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b57c0 (7 insns) */
uint FUN_012b57c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc7b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc7b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc7b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc7bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b57f0 (6 insns) */
uint FUN_012b57f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fc8d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc8d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc8d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc8dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5820 (6 insns) */
uint FUN_012b5820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc954u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc95cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc960u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5850 (12 insns) */
uint FUN_012b5850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc9a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc9acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc9b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc9b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc9b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc9bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc9c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc9c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc9c8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b58b0 (19 insns) */
uint FUN_012b58b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fc900u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc908u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc90cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc914u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc918u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc91cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc920u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc924u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc928u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fc92cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fc93cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5940 (7 insns) */
uint FUN_012b5940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1401430u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc810u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5960 (7 insns) */
uint FUN_012b5960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1401440u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc834u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5980 (7 insns) */
uint FUN_012b5980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1401450u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fc824u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b59a0 (3 insns) */
uint FUN_012b59a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529a3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5b90 (7 insns) */
uint FUN_012b5b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529b9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529ba0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529ba4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5bd0 (7 insns) */
uint FUN_012b5bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529ba8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcaf0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529bacu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcaf4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529bb0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcaf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5c10 (7 insns) */
uint FUN_012b5c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529b90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529b94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529b98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5c50 (3 insns) */
uint FUN_012b5c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529b80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fca6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5c70 (7 insns) */
uint FUN_012b5c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fca8cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5c90 (7 insns) */
uint FUN_012b5c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15fca24u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5cb0 (3 insns) */
uint FUN_012b5cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529a3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcbc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5cd0 (4 insns) */
uint FUN_012b5cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fca70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fca74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5cf0 (4 insns) */
uint FUN_012b5cf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fca84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fca88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5d10 (6 insns) */
uint FUN_012b5d10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb00u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcb04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb08u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5d40 (6 insns) */
uint FUN_012b5d40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcb14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5d70 (6 insns) */
uint FUN_012b5d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fca78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fca7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fca80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5da0 (5 insns) */
uint FUN_012b5da0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcaa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcaa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcaacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5dc0 (5 insns) */
uint FUN_012b5dc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fca28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fca2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fca30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5df0 (7 insns) */
uint FUN_012b5df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcbb8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcbbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcbc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcbc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5e20 (7 insns) */
uint FUN_012b5e20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fca94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fca98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fca9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcaa0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5e50 (7 insns) */
uint FUN_012b5e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcb64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5e80 (7 insns) */
uint FUN_012b5e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fca34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fca38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fca3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fca40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5eb0 (6 insns) */
uint FUN_012b5eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcb48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5ee0 (6 insns) */
uint FUN_012b5ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcbccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcbd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcbd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcbd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5f10 (12 insns) */
uint FUN_012b5f10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcc20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcc24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcc28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcc2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcc30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcc34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcc38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcc3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcc40u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b5f70 (19 insns) */
uint FUN_012b5f70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcb78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcb7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb8cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcb90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcb9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcba0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcba8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcbacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcbb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcbb4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b61d0 (7 insns) */
uint FUN_012b61d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529d50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fce18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529d54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fce1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529d58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fce20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6210 (7 insns) */
uint FUN_012b6210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529d5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcda0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529d60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcda4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529d64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcda8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6250 (7 insns) */
uint FUN_012b6250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529d44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcdc8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529d48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcdccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1529d4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcdd0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6290 (4 insns) */
uint FUN_012b6290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcd24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcd28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b62b0 (4 insns) */
uint FUN_012b62b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcd38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcd3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b62d0 (6 insns) */
uint FUN_012b62d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcdb0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcdb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcdb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6300 (6 insns) */
uint FUN_012b6300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcdbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcdc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15fcdc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6330 (6 insns) */
uint FUN_012b6330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcd2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcd30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcd34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6360 (5 insns) */
uint FUN_012b6360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15fcd54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcd58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcd5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012b6380 (5 insns) */
uint FUN_012b6380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15fcce0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcce4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15fcce8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}
