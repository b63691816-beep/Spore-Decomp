/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x0129a520 (4 insns) */
uint FUN_0129a520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2254u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a540 (4 insns) */
uint FUN_0129a540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2264u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2268u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a560 (6 insns) */
uint FUN_0129a560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f22e0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f22e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f22e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a590 (6 insns) */
uint FUN_0129a590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f22ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f22f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f22f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a5c0 (6 insns) */
uint FUN_0129a5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f225cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2260u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a5f0 (5 insns) */
uint FUN_0129a5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2288u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f228cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a610 (5 insns) */
uint FUN_0129a610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2208u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f220cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2210u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a640 (7 insns) */
uint FUN_0129a640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2398u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f239cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f23a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f23a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a670 (7 insns) */
uint FUN_0129a670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2274u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2278u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f227cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2280u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a6a0 (7 insns) */
uint FUN_0129a6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f233cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2340u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2344u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a6d0 (7 insns) */
uint FUN_0129a6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2214u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f221cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2220u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a700 (6 insns) */
uint FUN_0129a700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f232cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2334u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a730 (6 insns) */
uint FUN_0129a730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f23acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f23b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f23b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f23b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a760 (12 insns) */
uint FUN_0129a760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2400u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f240cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2410u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2414u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2418u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f241cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2420u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a7c0 (19 insns) */
uint FUN_0129a7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2358u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f235cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2360u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f236cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2370u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f237cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2380u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2384u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2388u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f238cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2390u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2394u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129a850 (3 insns) */
uint FUN_0129a850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ccbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f25c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aa40 (7 insns) */
uint FUN_0129aa40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f25c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f25c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f25ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aa80 (7 insns) */
uint FUN_0129aa80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2548u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f254cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2550u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aac0 (7 insns) */
uint FUN_0129aac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2570u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2574u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2578u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ab00 (3 insns) */
uint FUN_0129ab00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ce00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f24c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ab20 (7 insns) */
uint FUN_0129ab20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f24e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ab40 (7 insns) */
uint FUN_0129ab40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f247cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ab60 (3 insns) */
uint FUN_0129ab60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ccbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2620u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ab80 (4 insns) */
uint FUN_0129ab80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f24c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f24ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aba0 (4 insns) */
uint FUN_0129aba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f24dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f24e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129abc0 (6 insns) */
uint FUN_0129abc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2558u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f255cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2560u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129abf0 (6 insns) */
uint FUN_0129abf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2568u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f256cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ac20 (6 insns) */
uint FUN_0129ac20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f24d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f24d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f24d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ac50 (5 insns) */
uint FUN_0129ac50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f24fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2500u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2504u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ac70 (5 insns) */
uint FUN_0129ac70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2480u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2484u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2488u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aca0 (7 insns) */
uint FUN_0129aca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2610u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2614u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2618u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f261cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129acd0 (7 insns) */
uint FUN_0129acd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f24ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f24f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f24f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f24f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ad00 (7 insns) */
uint FUN_0129ad00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f25b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f25bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ad30 (7 insns) */
uint FUN_0129ad30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f248cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2490u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2494u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2498u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ad60 (6 insns) */
uint FUN_0129ad60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f25a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ad90 (6 insns) */
uint FUN_0129ad90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2624u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2628u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f262cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2630u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129adc0 (12 insns) */
uint FUN_0129adc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2678u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f267cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2688u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f268cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2690u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2694u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2698u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ae20 (19 insns) */
uint FUN_0129ae20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f25d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f25d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25e4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f25e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f25f8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f25fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2600u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2604u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2608u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f260cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aeb0 (4 insns) */
uint FUN_0129aeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd910)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aec0 (4 insns) */
uint FUN_0129aec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd8b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aed0 (4 insns) */
uint FUN_0129aed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd8e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129aee0 (3 insns) */
uint FUN_0129aee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d01cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2838u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b0d0 (7 insns) */
uint FUN_0129b0d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d17cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f283cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d180u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2840u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d184u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2844u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b110 (7 insns) */
uint FUN_0129b110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d188u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d18cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d190u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b150 (7 insns) */
uint FUN_0129b150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d170u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d174u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d178u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b190 (3 insns) */
uint FUN_0129b190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d160u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f273cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b1b0 (7 insns) */
uint FUN_0129b1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f275cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b1d0 (7 insns) */
uint FUN_0129b1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f26f4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b1f0 (3 insns) */
uint FUN_0129b1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d01cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2898u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b210 (4 insns) */
uint FUN_0129b210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2740u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2744u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b230 (4 insns) */
uint FUN_0129b230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2754u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2758u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b250 (6 insns) */
uint FUN_0129b250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27d0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f27d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f27d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b280 (6 insns) */
uint FUN_0129b280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f27dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f27e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f27e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b2b0 (6 insns) */
uint FUN_0129b2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2748u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f274cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2750u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b2e0 (5 insns) */
uint FUN_0129b2e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2774u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2778u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f277cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b300 (5 insns) */
uint FUN_0129b300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f26f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f26fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2700u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b330 (7 insns) */
uint FUN_0129b330(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2888u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f288cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2890u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2894u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b360 (7 insns) */
uint FUN_0129b360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2764u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2768u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f276cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2770u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b390 (7 insns) */
uint FUN_0129b390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f282cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2830u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2834u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b3c0 (7 insns) */
uint FUN_0129b3c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2708u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f270cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2710u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b3f0 (6 insns) */
uint FUN_0129b3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2818u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f281cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2820u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2824u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b420 (6 insns) */
uint FUN_0129b420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f289cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f28a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f28a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f28a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b450 (12 insns) */
uint FUN_0129b450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f28f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f28f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f28f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f28fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2900u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2908u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f290cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2910u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b4b0 (19 insns) */
uint FUN_0129b4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2848u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f284cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2850u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2854u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2858u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f285cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2860u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2864u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2868u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f286cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2870u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2874u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2878u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f287cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2880u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2884u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b540 (3 insns) */
uint FUN_0129b540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d2e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2ac0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b730 (7 insns) */
uint FUN_0129b730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d444u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2ac4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d448u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2ac8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d44cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2accu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b770 (7 insns) */
uint FUN_0129b770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d450u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d454u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d458u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b7b0 (7 insns) */
uint FUN_0129b7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d438u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d43cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d440u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b7f0 (3 insns) */
uint FUN_0129b7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d428u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f29c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b810 (7 insns) */
uint FUN_0129b810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f29e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b830 (7 insns) */
uint FUN_0129b830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f297cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b850 (3 insns) */
uint FUN_0129b850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d2e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2b20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b870 (4 insns) */
uint FUN_0129b870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f29c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f29ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b890 (4 insns) */
uint FUN_0129b890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f29dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f29e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b8b0 (6 insns) */
uint FUN_0129b8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a58u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2a5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2a60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b8e0 (6 insns) */
uint FUN_0129b8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2a64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2a68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2a6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b910 (6 insns) */
uint FUN_0129b910(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f29d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f29d4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f29d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b940 (5 insns) */
uint FUN_0129b940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f29fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2a00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2a04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b960 (5 insns) */
uint FUN_0129b960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2980u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2984u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2988u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b990 (7 insns) */
uint FUN_0129b990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2b10u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2b14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b9c0 (7 insns) */
uint FUN_0129b9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f29ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f29f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f29f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f29f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129b9f0 (7 insns) */
uint FUN_0129b9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2ab0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ab4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ab8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2abcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ba20 (7 insns) */
uint FUN_0129ba20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f298cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2994u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2998u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ba50 (6 insns) */
uint FUN_0129ba50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2aa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2aa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2aa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2aacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ba80 (6 insns) */
uint FUN_0129ba80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2b24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bab0 (12 insns) */
uint FUN_0129bab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2b78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2b7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2b8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b98u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bb10 (19 insns) */
uint FUN_0129bb10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2ad0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2ad4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ad8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2adcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ae4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2ae8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2aecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2af0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2af4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2af8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2afcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2b0cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bba0 (3 insns) */
uint FUN_0129bba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d5e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bd90 (7 insns) */
uint FUN_0129bd90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d744u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d748u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d74cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bdd0 (7 insns) */
uint FUN_0129bdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d750u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2cc0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d754u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2cc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d758u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2cc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129be10 (7 insns) */
uint FUN_0129be10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d738u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2ce8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d73cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2cecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d740u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2cf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129be50 (3 insns) */
uint FUN_0129be50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d728u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2c3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129be70 (7 insns) */
uint FUN_0129be70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f2c5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129be90 (7 insns) */
uint FUN_0129be90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f2bf4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129beb0 (3 insns) */
uint FUN_0129beb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d5e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bed0 (4 insns) */
uint FUN_0129bed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2c40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2c44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bef0 (4 insns) */
uint FUN_0129bef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2c54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2c58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bf10 (6 insns) */
uint FUN_0129bf10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2cd0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2cd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2cd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bf40 (6 insns) */
uint FUN_0129bf40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2cdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ce0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2ce4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bf70 (6 insns) */
uint FUN_0129bf70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2c48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2c4cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2c50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bfa0 (5 insns) */
uint FUN_0129bfa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2c74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2c78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2c7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bfc0 (5 insns) */
uint FUN_0129bfc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2bf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2bfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2c00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129bff0 (7 insns) */
uint FUN_0129bff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d88u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2d8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c020 (7 insns) */
uint FUN_0129c020(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2c64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2c68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2c6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2c70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c050 (7 insns) */
uint FUN_0129c050(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2d34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c080 (7 insns) */
uint FUN_0129c080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2c04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2c08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2c0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2c10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c0b0 (6 insns) */
uint FUN_0129c0b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2d18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c0e0 (6 insns) */
uint FUN_0129c0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2da0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2da4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2da8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c110 (12 insns) */
uint FUN_0129c110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2df0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2df4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2df8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2dfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2e00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2e04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2e08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2e0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2e10u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c170 (19 insns) */
uint FUN_0129c170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2d48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2d4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d5cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2d60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d70u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2d74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2d84u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c200 (4 insns) */
uint FUN_0129c200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd9d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c210 (4 insns) */
uint FUN_0129c210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd970)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c220 (4 insns) */
uint FUN_0129c220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bd9a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c230 (3 insns) */
uint FUN_0129c230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d9dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2fb0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c420 (7 insns) */
uint FUN_0129c420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151db3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2fb4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151db40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2fb8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151db44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2fbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c460 (7 insns) */
uint FUN_0129c460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151db48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2f38u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151db4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2f3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151db50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2f40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c4a0 (7 insns) */
uint FUN_0129c4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151db30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2f60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151db34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2f64u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151db38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2f68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c4e0 (3 insns) */
uint FUN_0129c4e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151db20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2eb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c500 (7 insns) */
uint FUN_0129c500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f2ed4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c520 (7 insns) */
uint FUN_0129c520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f2e6cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c540 (3 insns) */
uint FUN_0129c540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151d9dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3010u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c560 (4 insns) */
uint FUN_0129c560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2eb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ebcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c580 (4 insns) */
uint FUN_0129c580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2eccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ed0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c5a0 (6 insns) */
uint FUN_0129c5a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2f48u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2f4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2f50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c5d0 (6 insns) */
uint FUN_0129c5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2f54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2f58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2f5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c600 (6 insns) */
uint FUN_0129c600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2ec0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ec4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2ec8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c630 (5 insns) */
uint FUN_0129c630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2eecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ef0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ef4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c650 (5 insns) */
uint FUN_0129c650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2e70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2e74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2e78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c680 (7 insns) */
uint FUN_0129c680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3000u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3004u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f300cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c6b0 (7 insns) */
uint FUN_0129c6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2edcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ee0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2ee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ee8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c6e0 (7 insns) */
uint FUN_0129c6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2fa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2fa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2fa8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2facu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c710 (7 insns) */
uint FUN_0129c710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2e7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2e80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2e84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2e88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c740 (6 insns) */
uint FUN_0129c740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f2f90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2f94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2f98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2f9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c770 (6 insns) */
uint FUN_0129c770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3018u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f301cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3020u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c7a0 (12 insns) */
uint FUN_0129c7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3068u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f306cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3070u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3074u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3078u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f307cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3084u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3088u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c800 (19 insns) */
uint FUN_0129c800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f2fc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2fc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2fc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2fccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2fd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2fd4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2fd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2fdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2fe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2fe4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2fe8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f2fecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ff0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ff4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ff8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f2ffcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129c890 (3 insns) */
uint FUN_0129c890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151dca4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3228u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ca80 (7 insns) */
uint FUN_0129ca80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151de04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f322cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151de08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3230u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151de0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3234u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cac0 (7 insns) */
uint FUN_0129cac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151de10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f31b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151de14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f31b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151de18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f31b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cb00 (7 insns) */
uint FUN_0129cb00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ddf8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f31d8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ddfcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f31dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151de00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f31e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cb40 (3 insns) */
uint FUN_0129cb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151dde8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f312cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cb60 (7 insns) */
uint FUN_0129cb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f314cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cb80 (7 insns) */
uint FUN_0129cb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f30e4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cba0 (3 insns) */
uint FUN_0129cba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151dca4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3288u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cbc0 (4 insns) */
uint FUN_0129cbc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3130u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3134u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cbe0 (4 insns) */
uint FUN_0129cbe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3144u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3148u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cc00 (6 insns) */
uint FUN_0129cc00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f31c0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f31c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f31c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cc30 (6 insns) */
uint FUN_0129cc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f31ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f31d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f31d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cc60 (6 insns) */
uint FUN_0129cc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3138u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f313cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3140u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cc90 (5 insns) */
uint FUN_0129cc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3168u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f316cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ccb0 (5 insns) */
uint FUN_0129ccb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f30e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f30ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f30f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cce0 (7 insns) */
uint FUN_0129cce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3278u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f327cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3280u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3284u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cd10 (7 insns) */
uint FUN_0129cd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3158u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f315cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3160u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cd40 (7 insns) */
uint FUN_0129cd40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f321cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3220u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3224u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cd70 (7 insns) */
uint FUN_0129cd70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f30f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f30f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f30fcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3100u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cda0 (6 insns) */
uint FUN_0129cda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3208u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f320cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3210u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3214u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cdd0 (6 insns) */
uint FUN_0129cdd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f328cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3290u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3294u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3298u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ce00 (12 insns) */
uint FUN_0129ce00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f32e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f32e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f32e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f32ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f32f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f32f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f32f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f32fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3300u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ce60 (19 insns) */
uint FUN_0129ce60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3238u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f323cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3240u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3248u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f324cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3254u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3258u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f325cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3260u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3264u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3268u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f326cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3270u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3274u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129cef0 (3 insns) */
uint FUN_0129cef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151df6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f34a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d0e0 (7 insns) */
uint FUN_0129d0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e0ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f34acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e0d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f34b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e0d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f34b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d120 (7 insns) */
uint FUN_0129d120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e0d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3430u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e0dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3434u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e0e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3438u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d160 (7 insns) */
uint FUN_0129d160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e0c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3458u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e0c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f345cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e0c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3460u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d1a0 (3 insns) */
uint FUN_0129d1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e0b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f33acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d1c0 (7 insns) */
uint FUN_0129d1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f33ccu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d1e0 (7 insns) */
uint FUN_0129d1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f3364u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d200 (3 insns) */
uint FUN_0129d200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151df6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3508u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d220 (4 insns) */
uint FUN_0129d220(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f33b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f33b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d240 (4 insns) */
uint FUN_0129d240(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f33c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f33c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d260 (6 insns) */
uint FUN_0129d260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3440u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3444u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3448u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d290 (6 insns) */
uint FUN_0129d290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f344cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3450u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3454u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d2c0 (6 insns) */
uint FUN_0129d2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f33b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f33bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f33c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d2f0 (5 insns) */
uint FUN_0129d2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f33e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f33e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f33ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d310 (5 insns) */
uint FUN_0129d310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f336cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3370u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d340 (7 insns) */
uint FUN_0129d340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f34f8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f34fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3500u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3504u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d370 (7 insns) */
uint FUN_0129d370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f33d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f33d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f33dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f33e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d3a0 (7 insns) */
uint FUN_0129d3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f349cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f34a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d3d0 (7 insns) */
uint FUN_0129d3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f337cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3380u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d400 (6 insns) */
uint FUN_0129d400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3488u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f348cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3490u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3494u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d430 (6 insns) */
uint FUN_0129d430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f350cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3510u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3518u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d460 (12 insns) */
uint FUN_0129d460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3560u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3568u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f356cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3570u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3574u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f357cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3580u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d4c0 (19 insns) */
uint FUN_0129d4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f34b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f34bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f34d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f34e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f34f4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d550 (3 insns) */
uint FUN_0129d550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e240u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3738u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d740 (7 insns) */
uint FUN_0129d740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e39cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f373cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e3a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3740u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e3a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3744u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d780 (7 insns) */
uint FUN_0129d780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e3a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f36c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e3acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f36c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e3b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f36c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d7c0 (7 insns) */
uint FUN_0129d7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e390u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f36e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e394u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f36ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e398u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f36f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d800 (3 insns) */
uint FUN_0129d800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e380u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3638u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d820 (7 insns) */
uint FUN_0129d820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f3658u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d840 (7 insns) */
uint FUN_0129d840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f35f0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d860 (3 insns) */
uint FUN_0129d860(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e240u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3798u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d880 (4 insns) */
uint FUN_0129d880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f363cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3640u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d8a0 (4 insns) */
uint FUN_0129d8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3650u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3654u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d8c0 (6 insns) */
uint FUN_0129d8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f36d0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f36d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f36d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d8f0 (6 insns) */
uint FUN_0129d8f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f36dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f36e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f36e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d920 (6 insns) */
uint FUN_0129d920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3644u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3648u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f364cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d950 (5 insns) */
uint FUN_0129d950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3674u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f367cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d970 (5 insns) */
uint FUN_0129d970(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f35f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f35f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f35fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d9a0 (7 insns) */
uint FUN_0129d9a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3788u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f378cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3790u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3794u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129d9d0 (7 insns) */
uint FUN_0129d9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3664u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3668u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f366cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129da00 (7 insns) */
uint FUN_0129da00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3728u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f372cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3730u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3734u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129da30 (7 insns) */
uint FUN_0129da30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3600u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3604u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3608u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f360cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129da60 (6 insns) */
uint FUN_0129da60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3718u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f371cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3720u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3724u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129da90 (6 insns) */
uint FUN_0129da90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f379cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f37a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f37a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f37a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129dac0 (12 insns) */
uint FUN_0129dac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f37f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f37f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f37f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f37fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3800u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3808u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f380cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3810u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129db20 (19 insns) */
uint FUN_0129db20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3748u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f374cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3750u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3754u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3758u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f375cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3760u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3764u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3768u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f376cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3770u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3774u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3778u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f377cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3780u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3784u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129dbb0 (4 insns) */
uint FUN_0129dbb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdae0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129dbc0 (4 insns) */
uint FUN_0129dbc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bda80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129dbd0 (4 insns) */
uint FUN_0129dbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdab0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129dbe0 (7 insns) */
uint FUN_0129dbe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13fa6a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String16(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f35e8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129dc00 (4 insns) */
uint FUN_0129dc00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bda00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129dc10 (4 insns) */
uint FUN_0129dc10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bda10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129dc20 (4 insns) */
uint FUN_0129dc20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bda20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129dc30 (4 insns) */
uint FUN_0129dc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bda40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129dc40 (3 insns) */
uint FUN_0129dc40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e5fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f39b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129de30 (7 insns) */
uint FUN_0129de30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e75cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f39b4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e760u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f39b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e764u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f39bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129de70 (7 insns) */
uint FUN_0129de70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e768u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3938u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e76cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f393cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e770u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3940u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129deb0 (7 insns) */
uint FUN_0129deb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e750u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3960u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e754u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3964u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e758u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3968u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129def0 (3 insns) */
uint FUN_0129def0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e740u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f38b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129df10 (7 insns) */
uint FUN_0129df10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f38d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129df30 (7 insns) */
uint FUN_0129df30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f386cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129df50 (3 insns) */
uint FUN_0129df50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e5fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3a10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129df70 (4 insns) */
uint FUN_0129df70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f38b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f38bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129df90 (4 insns) */
uint FUN_0129df90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f38ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f38d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129dfb0 (6 insns) */
uint FUN_0129dfb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3948u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f394cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3950u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e000 (6 insns) */
uint FUN_0129e000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3954u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3958u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f395cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e030 (6 insns) */
uint FUN_0129e030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f38c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f38c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f38c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e060 (5 insns) */
uint FUN_0129e060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f38ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f38f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f38f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e080 (5 insns) */
uint FUN_0129e080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3870u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3874u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3878u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e0b0 (7 insns) */
uint FUN_0129e0b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3a00u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3a04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3a08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3a0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e0e0 (7 insns) */
uint FUN_0129e0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f38dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f38e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f38e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f38e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e110 (7 insns) */
uint FUN_0129e110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f39a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f39a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f39a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f39acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e140 (7 insns) */
uint FUN_0129e140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f387cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3880u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3884u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3888u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e170 (6 insns) */
uint FUN_0129e170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3990u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3994u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3998u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f399cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e1a0 (6 insns) */
uint FUN_0129e1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3a14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3a18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3a1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3a20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e1d0 (12 insns) */
uint FUN_0129e1d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3a68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3a6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3a70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3a74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3a78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3a7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3a80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3a84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3a88u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e230 (19 insns) */
uint FUN_0129e230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f39c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f39c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f39c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f39ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f39d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f39d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f39d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f39dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f39e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f39e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f39e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f39ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f39f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f39f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f39f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f39fcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e2c0 (3 insns) */
uint FUN_0129e2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e8c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3c28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e4b0 (7 insns) */
uint FUN_0129e4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ea24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3c2cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ea28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3c30u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ea2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3c34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e4f0 (7 insns) */
uint FUN_0129e4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ea30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3bb0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ea34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3bb4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ea38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3bb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e530 (7 insns) */
uint FUN_0129e530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ea18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3bd8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ea1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3bdcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ea20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3be0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e570 (3 insns) */
uint FUN_0129e570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ea08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3b2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e590 (7 insns) */
uint FUN_0129e590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f3b4cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e5b0 (7 insns) */
uint FUN_0129e5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f3ae4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e5d0 (3 insns) */
uint FUN_0129e5d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151e8c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3c88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e5f0 (4 insns) */
uint FUN_0129e5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3b30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3b34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e610 (4 insns) */
uint FUN_0129e610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3b44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3b48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e630 (6 insns) */
uint FUN_0129e630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3bc0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3bc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3bc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e660 (6 insns) */
uint FUN_0129e660(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3bccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3bd0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3bd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e690 (6 insns) */
uint FUN_0129e690(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3b38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3b3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3b40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e6c0 (5 insns) */
uint FUN_0129e6c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3b64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3b68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3b6cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e6e0 (5 insns) */
uint FUN_0129e6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3ae8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3aecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3af0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e710 (7 insns) */
uint FUN_0129e710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3c78u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3c7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e740 (7 insns) */
uint FUN_0129e740(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3b54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3b58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3b5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3b60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e770 (7 insns) */
uint FUN_0129e770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3c18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3c24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e7a0 (7 insns) */
uint FUN_0129e7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3af4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3af8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3afcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3b00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e7d0 (6 insns) */
uint FUN_0129e7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3c08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e800 (6 insns) */
uint FUN_0129e800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3c8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c98u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e830 (12 insns) */
uint FUN_0129e830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3ce0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3ce4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3ce8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3cecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3cf0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3cf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3cf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3cfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3d00u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e890 (19 insns) */
uint FUN_0129e890(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3c38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3c3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c4cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3c50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3c64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3c74u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129e920 (3 insns) */
uint FUN_0129e920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151eb9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3ea0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129eb10 (7 insns) */
uint FUN_0129eb10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ecfcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3ea4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ed00u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3ea8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ed04u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3eacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129eb50 (7 insns) */
uint FUN_0129eb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ed08u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3e28u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ed0cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3e2cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ed10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3e30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129eb90 (7 insns) */
uint FUN_0129eb90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ecf0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3e50u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ecf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3e54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ecf8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3e58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ebd0 (3 insns) */
uint FUN_0129ebd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ece0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3da4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ebf0 (7 insns) */
uint FUN_0129ebf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f3dc4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ec10 (7 insns) */
uint FUN_0129ec10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f3d5cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ec30 (3 insns) */
uint FUN_0129ec30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151eb9cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3f00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ec50 (4 insns) */
uint FUN_0129ec50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3da8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3dacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ec70 (4 insns) */
uint FUN_0129ec70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3dbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3dc0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ec90 (6 insns) */
uint FUN_0129ec90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3e38u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3e3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3e40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ecc0 (6 insns) */
uint FUN_0129ecc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3e44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3e48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3e4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ecf0 (6 insns) */
uint FUN_0129ecf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3db0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3db4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3db8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ed20 (5 insns) */
uint FUN_0129ed20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3ddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3de0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3de4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ed40 (5 insns) */
uint FUN_0129ed40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3d60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3d64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3d68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ed70 (7 insns) */
uint FUN_0129ed70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3ef0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3ef4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3ef8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3efcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129eda0 (7 insns) */
uint FUN_0129eda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3dccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3dd0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3dd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3dd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129edd0 (7 insns) */
uint FUN_0129edd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3e90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3e94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3e98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3e9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ee00 (7 insns) */
uint FUN_0129ee00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3d6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3d70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3d74u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3d78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ee30 (6 insns) */
uint FUN_0129ee30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3e80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3e84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3e88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3e8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ee60 (6 insns) */
uint FUN_0129ee60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3f04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3f08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3f0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3f10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ee90 (12 insns) */
uint FUN_0129ee90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3f58u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3f5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3f60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3f64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3f68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3f6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3f70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3f74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3f78u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129eef0 (19 insns) */
uint FUN_0129eef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3eb0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3eb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3eb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3ebcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3ec0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3ec4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3ec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3eccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3ed0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3ed4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3ed8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f3edcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3ee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3ee4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3ee8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3eecu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ef80 (3 insns) */
uint FUN_0129ef80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ee64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f411cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f170 (7 insns) */
uint FUN_0129f170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151efc4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4120u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151efc8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4124u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151efccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4128u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f1b0 (7 insns) */
uint FUN_0129f1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151efd0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4064u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151efd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4068u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151efd8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f406cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f1f0 (7 insns) */
uint FUN_0129f1f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151efb8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f40ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151efbcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f40d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151efc0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f40d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f230 (3 insns) */
uint FUN_0129f230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151efa8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4020u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f250 (7 insns) */
uint FUN_0129f250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f4040u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f270 (7 insns) */
uint FUN_0129f270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f3fd8u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f290 (3 insns) */
uint FUN_0129f290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151ee64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f412cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f2b0 (4 insns) */
uint FUN_0129f2b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4024u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4028u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f2d0 (4 insns) */
uint FUN_0129f2d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4038u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f403cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f2f0 (6 insns) */
uint FUN_0129f2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f40b4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f40b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f40bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f320 (6 insns) */
uint FUN_0129f320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f40c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f40c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f40c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f350 (6 insns) */
uint FUN_0129f350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f402cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4030u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4034u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f380 (5 insns) */
uint FUN_0129f380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4058u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f405cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4060u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f3a0 (5 insns) */
uint FUN_0129f3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3fdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3fe0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3fe4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f3d0 (7 insns) */
uint FUN_0129f3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4170u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4174u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4178u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f417cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f400 (7 insns) */
uint FUN_0129f400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4048u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f404cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4050u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4054u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f430 (7 insns) */
uint FUN_0129f430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f410cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4114u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4118u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f460 (7 insns) */
uint FUN_0129f460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f3fe8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3fecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f3ff0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f3ff4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f490 (6 insns) */
uint FUN_0129f490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f40fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4100u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4104u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4108u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f4c0 (6 insns) */
uint FUN_0129f4c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4180u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4184u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4188u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f418cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f4f0 (12 insns) */
uint FUN_0129f4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f41d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f41dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f41e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f41e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f41e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f41ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f41f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f41f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f41f8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f550 (19 insns) */
uint FUN_0129f550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4130u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4134u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4138u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f413cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4140u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4144u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4148u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f414cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4150u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4158u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f415cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4160u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4168u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f416cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f5e0 (4 insns) */
uint FUN_0129f5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdb70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f5f0 (4 insns) */
uint FUN_0129f5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdb10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f600 (4 insns) */
uint FUN_0129f600(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdb40)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f610 (3 insns) */
uint FUN_0129f610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f1dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f439cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f800 (7 insns) */
uint FUN_0129f800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f33cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f43a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f340u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f43a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f344u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f43a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f840 (7 insns) */
uint FUN_0129f840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f348u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f42e4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f34cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f42e8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f350u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f42ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f880 (7 insns) */
uint FUN_0129f880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f330u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f434cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f334u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4350u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f338u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4354u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f8c0 (3 insns) */
uint FUN_0129f8c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f320u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f42a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f8e0 (7 insns) */
uint FUN_0129f8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f42c0u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f900 (7 insns) */
uint FUN_0129f900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f4258u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f920 (3 insns) */
uint FUN_0129f920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f1dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f43acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f940 (4 insns) */
uint FUN_0129f940(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f42a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f42a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f960 (4 insns) */
uint FUN_0129f960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f42b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f42bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f980 (6 insns) */
uint FUN_0129f980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4334u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f433cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f9b0 (6 insns) */
uint FUN_0129f9b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4344u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4348u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129f9e0 (6 insns) */
uint FUN_0129f9e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f42acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f42b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f42b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129fa10 (5 insns) */
uint FUN_0129fa10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f42d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f42dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f42e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129fa30 (5 insns) */
uint FUN_0129fa30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f425cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4260u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4264u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129fa60 (7 insns) */
uint FUN_0129fa60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f43f0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f43f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f43f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f43fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129fa90 (7 insns) */
uint FUN_0129fa90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f42c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f42ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f42d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f42d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129fac0 (7 insns) */
uint FUN_0129fac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f438cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4390u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4394u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4398u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129faf0 (7 insns) */
uint FUN_0129faf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4268u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f426cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4270u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4274u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129fb20 (6 insns) */
uint FUN_0129fb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f437cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4380u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4384u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4388u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129fb50 (6 insns) */
uint FUN_0129fb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4400u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f440cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129fb80 (12 insns) */
uint FUN_0129fb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4458u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f445cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4464u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4468u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f446cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4470u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4474u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4478u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129fbe0 (19 insns) */
uint FUN_0129fbe0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f43b0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f43b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f43b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f43bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f43c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f43c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f43c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f43ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f43d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f43d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f43d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f43dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f43e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f43e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f43e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f43ecu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129fc70 (4 insns) */
uint FUN_0129fc70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdc00)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129fc80 (4 insns) */
uint FUN_0129fc80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdba0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129fc90 (4 insns) */
uint FUN_0129fc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bdbd0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129fca0 (3 insns) */
uint FUN_0129fca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f564u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4618u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129fe90 (7 insns) */
uint FUN_0129fe90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f6c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f461cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f6c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4620u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f6ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4624u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129fed0 (7 insns) */
uint FUN_0129fed0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f6d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f45a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f6d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f45a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f6d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f45a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ff10 (7 insns) */
uint FUN_0129ff10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f6b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f45c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f6bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f45ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f6c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f45d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ff50 (3 insns) */
uint FUN_0129ff50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f6a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f451cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ff70 (7 insns) */
uint FUN_0129ff70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f453cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ff90 (7 insns) */
uint FUN_0129ff90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f44d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ffb0 (3 insns) */
uint FUN_0129ffb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f564u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4678u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129ffd0 (4 insns) */
uint FUN_0129ffd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4524u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x0129fff0 (4 insns) */
uint FUN_0129fff0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4534u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4538u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0010 (6 insns) */
uint FUN_012a0010(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f45b0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f45b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f45b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0040 (6 insns) */
uint FUN_012a0040(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f45bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f45c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f45c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0070 (6 insns) */
uint FUN_012a0070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4528u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f452cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4530u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a00a0 (5 insns) */
uint FUN_012a00a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4554u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f455cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a00c0 (5 insns) */
uint FUN_012a00c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f44d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f44dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f44e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a00f0 (7 insns) */
uint FUN_012a00f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4668u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f466cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4674u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0120 (7 insns) */
uint FUN_012a0120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4548u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f454cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4550u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0150 (7 insns) */
uint FUN_012a0150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4608u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f460cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4610u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4614u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0180 (7 insns) */
uint FUN_012a0180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f44e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f44e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f44ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f44f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a01b0 (6 insns) */
uint FUN_012a01b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f45f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f45fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4600u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4604u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a01e0 (6 insns) */
uint FUN_012a01e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f467cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4680u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4684u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4688u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0210 (12 insns) */
uint FUN_012a0210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f46d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f46d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f46d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f46dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f46e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f46e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f46e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f46ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f46f0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0270 (19 insns) */
uint FUN_012a0270(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4628u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f462cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4630u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f463cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4640u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4644u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4648u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f464cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4650u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4654u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4658u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f465cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4664u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0300 (3 insns) */
uint FUN_012a0300(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f82cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4890u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a04f0 (7 insns) */
uint FUN_012a04f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f98cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4894u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f990u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4898u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f994u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f489cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0530 (7 insns) */
uint FUN_012a0530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f998u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4818u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f99cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f481cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f9a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4820u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0570 (7 insns) */
uint FUN_012a0570(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f980u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4840u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f984u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4844u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f988u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4848u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a05b0 (3 insns) */
uint FUN_012a05b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f970u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4794u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a05d0 (7 insns) */
uint FUN_012a05d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f47b4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a05f0 (7 insns) */
uint FUN_012a05f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f474cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0610 (3 insns) */
uint FUN_012a0610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151f82cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f48f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0630 (4 insns) */
uint FUN_012a0630(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4798u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f479cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0650 (4 insns) */
uint FUN_012a0650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f47acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f47b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0670 (6 insns) */
uint FUN_012a0670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4828u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f482cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4830u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a06a0 (6 insns) */
uint FUN_012a06a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4834u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4838u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f483cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a06d0 (6 insns) */
uint FUN_012a06d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f47a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f47a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f47a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0700 (5 insns) */
uint FUN_012a0700(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f47ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f47d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f47d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0720 (5 insns) */
uint FUN_012a0720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4750u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4754u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4758u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0750 (7 insns) */
uint FUN_012a0750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f48e0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f48e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f48e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f48ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0780 (7 insns) */
uint FUN_012a0780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f47bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f47c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f47c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f47c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a07b0 (7 insns) */
uint FUN_012a07b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4880u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4884u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4888u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f488cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a07e0 (7 insns) */
uint FUN_012a07e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f475cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4760u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4764u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4768u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0810 (6 insns) */
uint FUN_012a0810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4870u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4874u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4878u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f487cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0840 (6 insns) */
uint FUN_012a0840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f48f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f48f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f48fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4900u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0870 (12 insns) */
uint FUN_012a0870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4948u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f494cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4954u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4958u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f495cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4960u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4964u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4968u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a08d0 (19 insns) */
uint FUN_012a08d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f48a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f48a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f48a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f48acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f48b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f48b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f48b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f48bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f48c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f48c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f48c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f48ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f48d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f48d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f48d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f48dcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0960 (3 insns) */
uint FUN_012a0960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151fb28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4b18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0b50 (7 insns) */
uint FUN_012a0b50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151fc84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4b1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151fc88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4b20u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151fc8cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4b24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0b90 (7 insns) */
uint FUN_012a0b90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151fc90u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4aa0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151fc94u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4aa4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151fc98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4aa8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0bd0 (7 insns) */
uint FUN_012a0bd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151fc78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4ac8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151fc7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4accu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151fc80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4ad0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0c10 (3 insns) */
uint FUN_012a0c10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151fc68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4a1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0c30 (7 insns) */
uint FUN_012a0c30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb198u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f4a3cu)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0c50 (7 insns) */
uint FUN_012a0c50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13eb1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(uint *)((uint)GIMG(0x15f49d4u)) = (uint)(eax);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0c70 (3 insns) */
uint FUN_012a0c70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x151fb28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4b78u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0c90 (4 insns) */
uint FUN_012a0c90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4a20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4a24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0cb0 (4 insns) */
uint FUN_012a0cb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4a34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4a38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0cd0 (6 insns) */
uint FUN_012a0cd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4ab0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4ab4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4ab8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0d00 (6 insns) */
uint FUN_012a0d00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4abcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4ac0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4ac4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0d30 (6 insns) */
uint FUN_012a0d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4a28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4a2cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4a30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0d60 (5 insns) */
uint FUN_012a0d60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4a54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4a58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4a5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0d80 (5 insns) */
uint FUN_012a0d80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f49d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f49dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f49e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0db0 (7 insns) */
uint FUN_012a0db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4b68u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4b6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0de0 (7 insns) */
uint FUN_012a0de0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4a44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4a48u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4a4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4a50u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0e10 (7 insns) */
uint FUN_012a0e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f4b08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x15f4b14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0e40 (7 insns) */
uint FUN_012a0e40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f49e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f49e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f49ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x15f49f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012a0e70 (6 insns) */
uint FUN_012a0e70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x15f4af8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4afcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x15f4b04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}
