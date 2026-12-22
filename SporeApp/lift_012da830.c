/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x012da830 (4 insns) */
uint FUN_012da830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162acdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ace0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da850 (6 insns) */
uint FUN_012da850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ad54u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ad58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ad5cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da880 (6 insns) */
uint FUN_012da880(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ad60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ad64u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ad68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da8b0 (6 insns) */
uint FUN_012da8b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162acd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162acd4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162acd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da8e0 (5 insns) */
uint FUN_012da8e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162acf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162acfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ad00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da900 (5 insns) */
uint FUN_012da900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ac84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ac88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ac8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da930 (7 insns) */
uint FUN_012da930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ae10u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ae14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da960 (7 insns) */
uint FUN_012da960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ace8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162acecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162acf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162acf4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da990 (7 insns) */
uint FUN_012da990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162adb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162adb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162adb8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162adbcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da9c0 (7 insns) */
uint FUN_012da9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ac90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ac94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ac98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ac9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012da9f0 (6 insns) */
uint FUN_012da9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ada0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ada4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ada8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162adacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012daa20 (6 insns) */
uint FUN_012daa20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ae24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012daa50 (12 insns) */
uint FUN_012daa50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ae34u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ae38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae44u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ae48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae54u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012daab0 (19 insns) */
uint FUN_012daab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162add0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162add4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162add8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162addcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ade0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ade4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ade8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162adecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162adf0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162adf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162adf8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162adfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ae0cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dab40 (6 insns) */
uint FUN_012dab40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162ad9cu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf6b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dab60 (6 insns) */
uint FUN_012dab60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162ad52u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf6c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dab80 (3 insns) */
uint FUN_012dab80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536cf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b03cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dad70 (7 insns) */
uint FUN_012dad70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536d3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b040u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536d40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b044u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536d44u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b048u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dadb0 (7 insns) */
uint FUN_012dadb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536d48u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162afc0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536d4cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162afc4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536d50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162afc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dadf0 (7 insns) */
uint FUN_012dadf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536d30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162afe8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536d34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162afecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536d38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162aff0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dae30 (3 insns) */
uint FUN_012dae30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536cf4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b04cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dae50 (4 insns) */
uint FUN_012dae50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162af3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162af40u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dae70 (4 insns) */
uint FUN_012dae70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162af50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162af54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dae90 (6 insns) */
uint FUN_012dae90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162afd0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162afd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162afd8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012daec0 (6 insns) */
uint FUN_012daec0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162afdcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162afe0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162afe4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012daef0 (6 insns) */
uint FUN_012daef0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162af44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162af48u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162af4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012daf20 (5 insns) */
uint FUN_012daf20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162af74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162af78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162af7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012daf40 (5 insns) */
uint FUN_012daf40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162aef8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162aefcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162af00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012daf70 (7 insns) */
uint FUN_012daf70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b090u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b094u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b098u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b09cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dafa0 (7 insns) */
uint FUN_012dafa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162af5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162af60u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162af64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162af68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dafd0 (7 insns) */
uint FUN_012dafd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b02cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b030u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b034u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b038u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db000 (7 insns) */
uint FUN_012db000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162af04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162af08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162af0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162af10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db030 (6 insns) */
uint FUN_012db030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b01cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b020u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b024u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b028u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db060 (6 insns) */
uint FUN_012db060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b0a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b0a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b0a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b0acu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db090 (12 insns) */
uint FUN_012db090(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b0f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b0f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b0f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b0fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b100u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b104u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b10cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b110u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db0f0 (19 insns) */
uint FUN_012db0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b050u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b054u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b058u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b05cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b060u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b064u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b068u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b06cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b070u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b074u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b078u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b07cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b084u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b088u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b08cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db180 (6 insns) */
uint FUN_012db180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162b018u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf6d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db1a0 (6 insns) */
uint FUN_012db1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162afceu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf6e0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db1c0 (3 insns) */
uint FUN_012db1c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b2c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db3b0 (7 insns) */
uint FUN_012db3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b2ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b2d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b2d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db3f0 (7 insns) */
uint FUN_012db3f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b20cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f84u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b210u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f88u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b214u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db430 (7 insns) */
uint FUN_012db430(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b274u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b278u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b27cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db470 (3 insns) */
uint FUN_012db470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1536f30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b328u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db490 (4 insns) */
uint FUN_012db490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b1b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b1b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db4b0 (4 insns) */
uint FUN_012db4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b1c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b1c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db4d0 (6 insns) */
uint FUN_012db4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b25cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b260u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b264u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db500 (6 insns) */
uint FUN_012db500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b268u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b26cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b270u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db530 (6 insns) */
uint FUN_012db530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b1b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b1bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b1c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db560 (5 insns) */
uint FUN_012db560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b200u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b204u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b208u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db580 (5 insns) */
uint FUN_012db580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b16cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b170u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b174u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db5b0 (7 insns) */
uint FUN_012db5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b318u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b31cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b320u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b324u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db5e0 (7 insns) */
uint FUN_012db5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b1d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b1d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b1d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b1dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db610 (7 insns) */
uint FUN_012db610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b2b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b2c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db640 (7 insns) */
uint FUN_012db640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b178u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b17cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b180u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b184u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db670 (6 insns) */
uint FUN_012db670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b2a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db6a0 (6 insns) */
uint FUN_012db6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b32cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b334u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b338u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db6d0 (12 insns) */
uint FUN_012db6d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b33cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b34cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b35cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db730 (19 insns) */
uint FUN_012db730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b2d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b2dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2ecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b2f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b2fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b300u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b304u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b308u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b30cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b310u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b314u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db7c0 (6 insns) */
uint FUN_012db7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162b2a4u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf6f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db7e0 (6 insns) */
uint FUN_012db7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162b25au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf700)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db800 (14 insns) */
uint FUN_012db800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[72]; stk[72] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x80u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x34u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x162b1e0u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bf710)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012db830 (3 insns) */
uint FUN_012db830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153713cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b530u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dba20 (7 insns) */
uint FUN_012dba20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537184u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b534u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537188u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b538u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153718cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b53cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dba60 (7 insns) */
uint FUN_012dba60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537190u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b474u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537194u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b478u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537198u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b47cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbaa0 (7 insns) */
uint FUN_012dbaa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537178u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b4dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153717cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b4e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537180u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b4e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbae0 (3 insns) */
uint FUN_012dbae0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153713cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b590u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbb00 (4 insns) */
uint FUN_012dbb00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b43cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbb20 (4 insns) */
uint FUN_012dbb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b44cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b450u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbb40 (6 insns) */
uint FUN_012dbb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b4c4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b4c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b4ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbb70 (6 insns) */
uint FUN_012dbb70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b4d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b4d4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b4d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbba0 (6 insns) */
uint FUN_012dbba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b444u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b448u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbbd0 (5 insns) */
uint FUN_012dbbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b468u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b46cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b470u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbbf0 (5 insns) */
uint FUN_012dbbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b3f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b3f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b3fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbc20 (7 insns) */
uint FUN_012dbc20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b580u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b584u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b588u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b58cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbc50 (7 insns) */
uint FUN_012dbc50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b45cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b464u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbc80 (7 insns) */
uint FUN_012dbc80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b520u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b524u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b528u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b52cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbcb0 (7 insns) */
uint FUN_012dbcb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b400u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b408u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b40cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbce0 (6 insns) */
uint FUN_012dbce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b510u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b514u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b518u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b51cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbd10 (6 insns) */
uint FUN_012dbd10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b594u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b59cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b5a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbd40 (12 insns) */
uint FUN_012dbd40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b5a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b5a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b5acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b5b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b5b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b5b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b5bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b5c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b5c4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbda0 (19 insns) */
uint FUN_012dbda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b540u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b544u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b54cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b554u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b55cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b560u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b564u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b568u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b56cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b570u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b574u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b578u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b57cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbe30 (6 insns) */
uint FUN_012dbe30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162b4c3u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf720)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbe50 (6 insns) */
uint FUN_012dbe50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162b50cu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf730)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dbe70 (3 insns) */
uint FUN_012dbe70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15375c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b798u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc060 (7 insns) */
uint FUN_012dc060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537604u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b79cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537608u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b7a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153760cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b7a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc0a0 (7 insns) */
uint FUN_012dc0a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537610u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b6dcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537614u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b6e0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537618u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b6e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc0e0 (7 insns) */
uint FUN_012dc0e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15375f8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b744u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15375fcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b748u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537600u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b74cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc120 (3 insns) */
uint FUN_012dc120(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15375c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b7f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc140 (4 insns) */
uint FUN_012dc140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b6a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b6a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc160 (4 insns) */
uint FUN_012dc160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b6b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b6b8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc180 (6 insns) */
uint FUN_012dc180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b72cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b730u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b734u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc1b0 (6 insns) */
uint FUN_012dc1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b738u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b73cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b740u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc1e0 (6 insns) */
uint FUN_012dc1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b6a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b6acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b6b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc210 (5 insns) */
uint FUN_012dc210(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b6d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b6d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b6d8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc230 (5 insns) */
uint FUN_012dc230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b65cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b660u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b664u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc260 (7 insns) */
uint FUN_012dc260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b7e8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b7ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc290 (7 insns) */
uint FUN_012dc290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b6c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b6c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b6c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b6ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc2c0 (7 insns) */
uint FUN_012dc2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b788u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b78cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b790u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b794u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc2f0 (7 insns) */
uint FUN_012dc2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b668u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b66cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b670u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b674u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc320 (6 insns) */
uint FUN_012dc320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162b778u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b77cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b780u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b784u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc350 (6 insns) */
uint FUN_012dc350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b7fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b800u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b804u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b808u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc380 (12 insns) */
uint FUN_012dc380(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b80cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b810u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b814u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b818u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b81cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b820u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b824u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b82cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc3e0 (19 insns) */
uint FUN_012dc3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162b7a8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b7acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b7c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7d0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162b7d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162b7e4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc470 (6 insns) */
uint FUN_012dc470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162b774u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf740)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc490 (6 insns) */
uint FUN_012dc490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162b72au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf750)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc4b0 (3 insns) */
uint FUN_012dc4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15377d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ea14u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc6a0 (7 insns) */
uint FUN_012dc6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537814u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ea18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537818u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ea1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153781cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ea20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc6e0 (7 insns) */
uint FUN_012dc6e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537820u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e998u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537824u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e99cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537828u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e9a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc720 (7 insns) */
uint FUN_012dc720(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537808u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e9c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153780cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e9c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537810u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e9c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc760 (3 insns) */
uint FUN_012dc760(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15377d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ea24u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc780 (4 insns) */
uint FUN_012dc780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162e91cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e920u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc7a0 (4 insns) */
uint FUN_012dc7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e934u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc7c0 (6 insns) */
uint FUN_012dc7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e9a8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162e9acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e9b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc7f0 (6 insns) */
uint FUN_012dc7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e9b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e9b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162e9bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc820 (6 insns) */
uint FUN_012dc820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162e924u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e928u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e92cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc850 (5 insns) */
uint FUN_012dc850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162e94cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e950u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e954u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc870 (5 insns) */
uint FUN_012dc870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e8d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e8dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e8e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc8a0 (7 insns) */
uint FUN_012dc8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ea68u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ea6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc8d0 (7 insns) */
uint FUN_012dc8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e93cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e940u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162e944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e948u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc900 (7 insns) */
uint FUN_012dc900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ea04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea0cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ea10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc930 (7 insns) */
uint FUN_012dc930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162e8e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e8e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e8ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162e8f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc960 (6 insns) */
uint FUN_012dc960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162e9f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e9f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162e9fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc990 (6 insns) */
uint FUN_012dc990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ea78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea84u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dc9c0 (12 insns) */
uint FUN_012dc9c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162eac8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162eaccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ead0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ead4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ead8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162eadcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eae0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eae4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eae8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dca20 (19 insns) */
uint FUN_012dca20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ea28u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ea2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea3cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ea40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea44u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ea54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ea64u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcab0 (6 insns) */
uint FUN_012dcab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162e9f0u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf760)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcad0 (6 insns) */
uint FUN_012dcad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162e9a6u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf770)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcaf0 (3 insns) */
uint FUN_012dcaf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15379e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcce0 (7 insns) */
uint FUN_012dcce0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537a2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec94u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537a30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec98u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537a34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcd20 (7 insns) */
uint FUN_012dcd20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537a38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537a3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec1cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537a40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec20u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcd60 (7 insns) */
uint FUN_012dcd60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537a20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537a24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537a28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcda0 (3 insns) */
uint FUN_012dcda0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15379e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ecf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcdc0 (4 insns) */
uint FUN_012dcdc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162eb9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eba0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcde0 (4 insns) */
uint FUN_012dcde0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ebb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ebb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dce00 (6 insns) */
uint FUN_012dce00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec28u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ec2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ec30u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dce30 (6 insns) */
uint FUN_012dce30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ec38u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ec3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dce60 (6 insns) */
uint FUN_012dce60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162eba4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eba8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ebacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dce90 (5 insns) */
uint FUN_012dce90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ebccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ebd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ebd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dceb0 (5 insns) */
uint FUN_012dceb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162eb58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eb5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eb60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcee0 (7 insns) */
uint FUN_012dcee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ece0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ece4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ece8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ececu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcf10 (7 insns) */
uint FUN_012dcf10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ebbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ebc0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ebc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ebc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcf40 (7 insns) */
uint FUN_012dcf40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ec80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ec84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ec88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ec8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcf70 (7 insns) */
uint FUN_012dcf70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162eb64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eb68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eb6cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162eb70u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcfa0 (6 insns) */
uint FUN_012dcfa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ec70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ec74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ec78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ec7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dcfd0 (6 insns) */
uint FUN_012dcfd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ecf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecf8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecfcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ed00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd000 (12 insns) */
uint FUN_012dd000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ed88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ed8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ed90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ed94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ed98u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ed9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eda0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eda4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eda8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd060 (19 insns) */
uint FUN_012dd060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162eca0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162eca4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eca8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecb4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ecb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecc8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ecccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecd0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ecdcu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd0f0 (6 insns) */
uint FUN_012dd0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162ed04u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf780)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd110 (6 insns) */
uint FUN_012dd110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162ed05u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf790)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd130 (14 insns) */
uint FUN_012dd130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[72]; stk[72] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x80u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x13cu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x162ed08u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bf7a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd160 (14 insns) */
uint FUN_012dd160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[72]; stk[72] = 0u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x80u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x244u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x162ed28u)));
  eax = FUN_00926720(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x20u;
  tmp = (uint)(((uint)FUN_013bf7b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd190 (4 insns) */
uint FUN_012dd190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf7c0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd1a0 (3 insns) */
uint FUN_012dd1a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ef3cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd390 (7 insns) */
uint FUN_012dd390(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d5cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ef40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ef44u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ef48u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd3d0 (7 insns) */
uint FUN_012dd3d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ee84u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ee88u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ee8cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd410 (7 insns) */
uint FUN_012dd410(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d50u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162eeecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d54u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162eef0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d58u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162eef4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd450 (3 insns) */
uint FUN_012dd450(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537d14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ef4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd470 (4 insns) */
uint FUN_012dd470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ee48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee4cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd490 (4 insns) */
uint FUN_012dd490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ee5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee60u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd4b0 (6 insns) */
uint FUN_012dd4b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162eed4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162eed8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eedcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd4e0 (6 insns) */
uint FUN_012dd4e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162eee0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162eee4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162eee8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd510 (6 insns) */
uint FUN_012dd510(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ee50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee54u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ee58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd540 (5 insns) */
uint FUN_012dd540(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ee78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd560 (5 insns) */
uint FUN_012dd560(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ee04u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee0cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd590 (7 insns) */
uint FUN_012dd590(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ef90u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ef94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd5c0 (7 insns) */
uint FUN_012dd5c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ee68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee6cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ee70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd5f0 (7 insns) */
uint FUN_012dd5f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ef2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef34u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ef38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd620 (7 insns) */
uint FUN_012dd620(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ee10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ee18u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ee1cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd650 (6 insns) */
uint FUN_012dd650(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ef1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd680 (6 insns) */
uint FUN_012dd680(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162efa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162efa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162efa8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162efacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd6b0 (12 insns) */
uint FUN_012dd6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162eff8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162effcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f000u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f004u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f008u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f00cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f010u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f014u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f018u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd710 (19 insns) */
uint FUN_012dd710(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ef50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ef54u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef64u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ef68u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef78u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ef7cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ef8cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd7a0 (6 insns) */
uint FUN_012dd7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162efb0u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf7f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd7c0 (6 insns) */
uint FUN_012dd7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162efb1u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf800)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd7e0 (3 insns) */
uint FUN_012dd7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f1b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dd9d0 (7 insns) */
uint FUN_012dd9d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f6cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f1b8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f70u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f1bcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f74u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f1c0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dda10 (7 insns) */
uint FUN_012dda10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f78u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f138u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f7cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f13cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f80u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f140u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dda50 (7 insns) */
uint FUN_012dda50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f60u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f160u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f64u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f164u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f68u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f168u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dda90 (3 insns) */
uint FUN_012dda90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1537f24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f1c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddab0 (4 insns) */
uint FUN_012ddab0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f0b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f0bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddad0 (4 insns) */
uint FUN_012ddad0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f0ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f0d0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddaf0 (6 insns) */
uint FUN_012ddaf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f148u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f14cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f150u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddb20 (6 insns) */
uint FUN_012ddb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f154u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f158u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f15cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddb50 (6 insns) */
uint FUN_012ddb50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f0c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f0c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f0c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddb80 (5 insns) */
uint FUN_012ddb80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f0ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f0f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f0f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddba0 (5 insns) */
uint FUN_012ddba0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f074u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f078u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f07cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddbd0 (7 insns) */
uint FUN_012ddbd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f208u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f20cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f210u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f214u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddc00 (7 insns) */
uint FUN_012ddc00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f0d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f0dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f0e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f0e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddc30 (7 insns) */
uint FUN_012ddc30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f1a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f1b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddc60 (7 insns) */
uint FUN_012ddc60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f080u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f084u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f088u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f08cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddc90 (6 insns) */
uint FUN_012ddc90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f194u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f198u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f19cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddcc0 (6 insns) */
uint FUN_012ddcc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f218u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f21cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f220u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f224u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddcf0 (12 insns) */
uint FUN_012ddcf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f268u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f26cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f270u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f274u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f278u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f27cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f280u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f284u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f288u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddd50 (19 insns) */
uint FUN_012ddd50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f1c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f1ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1dcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f1e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1f0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f1f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f1fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f200u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f204u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ddde0 (6 insns) */
uint FUN_012ddde0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162f190u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf810)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dde00 (6 insns) */
uint FUN_012dde00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162f146u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf820)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dde20 (4 insns) */
uint FUN_012dde20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)((uint)GIMG(0x1538130u)));
  *(uint *)((uint)GIMG(0x162f0e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dde40 (3 insns) */
uint FUN_012dde40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538168u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f420u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de030 (7 insns) */
uint FUN_012de030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15381acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f424u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15381b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f428u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15381b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f42cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de070 (7 insns) */
uint FUN_012de070(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15381b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f364u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15381bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f368u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15381c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f36cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de0b0 (7 insns) */
uint FUN_012de0b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15381a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f3ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15381a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f3d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15381a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f3d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de0f0 (3 insns) */
uint FUN_012de0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538168u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f480u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de110 (4 insns) */
uint FUN_012de110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f32cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de130 (4 insns) */
uint FUN_012de130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f33cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f340u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de150 (6 insns) */
uint FUN_012de150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f3b4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f3b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f3bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de180 (6 insns) */
uint FUN_012de180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f3c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f3c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f3c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de1b0 (6 insns) */
uint FUN_012de1b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f334u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f338u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de1e0 (5 insns) */
uint FUN_012de1e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f35cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f360u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de200 (5 insns) */
uint FUN_012de200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f2e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f2e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f2ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de230 (7 insns) */
uint FUN_012de230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f470u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f474u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f478u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f47cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de260 (7 insns) */
uint FUN_012de260(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f348u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f34cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f354u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de290 (7 insns) */
uint FUN_012de290(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f410u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f414u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f418u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f41cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de2c0 (7 insns) */
uint FUN_012de2c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f2f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f2f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f2f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f2fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de2f0 (6 insns) */
uint FUN_012de2f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f400u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f404u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f408u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f40cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de320 (6 insns) */
uint FUN_012de320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f484u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f488u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f48cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f490u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de350 (12 insns) */
uint FUN_012de350(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f494u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f49cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f4a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f4a4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f4a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f4acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f4b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f4b4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de3b0 (19 insns) */
uint FUN_012de3b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f430u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f434u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f438u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f43cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f440u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f444u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f448u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f44cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f450u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f458u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f45cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f464u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f468u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f46cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de440 (6 insns) */
uint FUN_012de440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162f3fcu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf830)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de460 (6 insns) */
uint FUN_012de460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162f3b3u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf840)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de480 (3 insns) */
uint FUN_012de480(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538374u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f688u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de670 (7 insns) */
uint FUN_012de670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15383bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f68cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15383c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f690u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15383c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f694u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de6b0 (7 insns) */
uint FUN_012de6b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15383c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f5ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15383ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f5d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15383d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f5d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de6f0 (7 insns) */
uint FUN_012de6f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15383b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f634u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15383b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f638u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15383b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f63cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de730 (3 insns) */
uint FUN_012de730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538374u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f6e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de750 (4 insns) */
uint FUN_012de750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f590u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f594u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de770 (4 insns) */
uint FUN_012de770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f5a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f5a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de790 (6 insns) */
uint FUN_012de790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f61cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f624u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de7c0 (6 insns) */
uint FUN_012de7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f628u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f62cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f630u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de7f0 (6 insns) */
uint FUN_012de7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f59cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f5a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de820 (5 insns) */
uint FUN_012de820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f5c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f5c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f5c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de840 (5 insns) */
uint FUN_012de840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f54cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f550u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f554u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de870 (7 insns) */
uint FUN_012de870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f6d8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f6dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6e4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de8a0 (7 insns) */
uint FUN_012de8a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f5b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f5b4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f5b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f5bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de8d0 (7 insns) */
uint FUN_012de8d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f678u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f67cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f680u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f684u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de900 (7 insns) */
uint FUN_012de900(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f558u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f55cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f560u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f564u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de930 (6 insns) */
uint FUN_012de930(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f668u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f66cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f670u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f674u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de960 (6 insns) */
uint FUN_012de960(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f6ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6f8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de990 (12 insns) */
uint FUN_012de990(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f6fcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f700u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f704u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f708u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f70cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f710u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f714u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f718u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f71cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012de9f0 (19 insns) */
uint FUN_012de9f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f698u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f69cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6a4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6a8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6acu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f6b0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6c0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f6c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f6d4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dea80 (6 insns) */
uint FUN_012dea80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162f664u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf850)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012deaa0 (6 insns) */
uint FUN_012deaa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162f61au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf860)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012deac0 (3 insns) */
uint FUN_012deac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538584u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f8f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012decb0 (7 insns) */
uint FUN_012decb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15385ccu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f8f4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15385d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f8f8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15385d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f8fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012decf0 (7 insns) */
uint FUN_012decf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15385d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f834u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15385dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f838u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15385e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f83cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ded30 (7 insns) */
uint FUN_012ded30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15385c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f89cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15385c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f8a0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15385c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f8a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ded70 (3 insns) */
uint FUN_012ded70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538584u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f950u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012ded90 (4 insns) */
uint FUN_012ded90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f7f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f7fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dedb0 (4 insns) */
uint FUN_012dedb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f80cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f810u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dedd0 (6 insns) */
uint FUN_012dedd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f884u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f888u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f88cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dee00 (6 insns) */
uint FUN_012dee00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f890u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f894u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f898u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dee30 (6 insns) */
uint FUN_012dee30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f800u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f804u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f808u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dee60 (5 insns) */
uint FUN_012dee60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f828u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f82cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f830u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dee80 (5 insns) */
uint FUN_012dee80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f7b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f7b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f7bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012deeb0 (7 insns) */
uint FUN_012deeb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f940u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f944u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f948u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f94cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012deee0 (7 insns) */
uint FUN_012deee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f818u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f81cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f820u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f824u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012def10 (7 insns) */
uint FUN_012def10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f8e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f8e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f8e8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f8ecu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012def40 (7 insns) */
uint FUN_012def40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f7c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f7c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f7c8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f7ccu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012def70 (6 insns) */
uint FUN_012def70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162f8d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f8d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f8d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f8dcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012defa0 (6 insns) */
uint FUN_012defa0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f954u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f958u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f95cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f960u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df000 (12 insns) */
uint FUN_012df000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f964u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f968u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f96cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f970u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f974u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f978u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f97cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f980u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f984u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df060 (19 insns) */
uint FUN_012df060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162f900u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f904u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f908u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f90cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f910u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f914u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f918u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f91cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f920u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f924u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f928u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162f92cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f930u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f934u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f938u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162f93cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df0f0 (6 insns) */
uint FUN_012df0f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162f8ccu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf870)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df110 (6 insns) */
uint FUN_012df110(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162f882u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf880)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df130 (3 insns) */
uint FUN_012df130(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538794u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fb58u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df320 (7 insns) */
uint FUN_012df320(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15387dcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fb5cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15387e0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fb60u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15387e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fb64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df360 (7 insns) */
uint FUN_012df360(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15387e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fae0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15387ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fae4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15387f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fae8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df3a0 (7 insns) */
uint FUN_012df3a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15387d0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fb08u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15387d4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fb0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15387d8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fb10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df3e0 (3 insns) */
uint FUN_012df3e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538794u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fbb8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df400 (4 insns) */
uint FUN_012df400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fa64u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa68u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df420 (4 insns) */
uint FUN_012df420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fa78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa7cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df440 (6 insns) */
uint FUN_012df440(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162faf0u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162faf4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162faf8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df470 (6 insns) */
uint FUN_012df470(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fafcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb00u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fb04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df4a0 (6 insns) */
uint FUN_012df4a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fa6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa70u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fa74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df4d0 (5 insns) */
uint FUN_012df4d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fa94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df4f0 (5 insns) */
uint FUN_012df4f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fa20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa28u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df520 (7 insns) */
uint FUN_012df520(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fba8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fbacu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fbb0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fbb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df550 (7 insns) */
uint FUN_012df550(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fa84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa88u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fa8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa90u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df580 (7 insns) */
uint FUN_012df580(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fb48u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb50u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fb54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df5b0 (7 insns) */
uint FUN_012df5b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fa2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fa34u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fa38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df5e0 (6 insns) */
uint FUN_012df5e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fb38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df610 (6 insns) */
uint FUN_012df610(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fbbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fbc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fbc4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fbc8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df640 (12 insns) */
uint FUN_012df640(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fc10u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fc14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fc18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fc1cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fc20u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fc24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fc28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fc2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fc30u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df6a0 (19 insns) */
uint FUN_012df6a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fb68u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fb6cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb74u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb7cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fb80u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb88u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb8cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb90u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fb94u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fb9cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fba0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fba4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df730 (6 insns) */
uint FUN_012df730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162fbcdu)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bf890)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df750 (6 insns) */
uint FUN_012df750(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162fbceu)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bf8a0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df770 (4 insns) */
uint FUN_012df770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bfa60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df780 (4 insns) */
uint FUN_012df780(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bfa30)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df790 (4 insns) */
uint FUN_012df790(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf8b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df7a0 (4 insns) */
uint FUN_012df7a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf8d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df7b0 (4 insns) */
uint FUN_012df7b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf8f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df7c0 (4 insns) */
uint FUN_012df7c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf910)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df7d0 (4 insns) */
uint FUN_012df7d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf930)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df7e0 (4 insns) */
uint FUN_012df7e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf950)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df7f0 (4 insns) */
uint FUN_012df7f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf970)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df800 (4 insns) */
uint FUN_012df800(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf990)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df810 (4 insns) */
uint FUN_012df810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf9b0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df820 (4 insns) */
uint FUN_012df820(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf9d0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df830 (4 insns) */
uint FUN_012df830(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bf9f0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df840 (4 insns) */
uint FUN_012df840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bfa10)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012df850 (3 insns) */
uint FUN_012df850(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538bd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fdf4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfa40 (7 insns) */
uint FUN_012dfa40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538c1cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fdf8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538c20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fdfcu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538c24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fe00u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfa80 (7 insns) */
uint FUN_012dfa80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538c28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fd3cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538c2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fd40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538c30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fd44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfac0 (7 insns) */
uint FUN_012dfac0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538c10u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fda4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538c14u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fda8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538c18u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fdacu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfb00 (3 insns) */
uint FUN_012dfb00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538bd4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fe04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfb20 (4 insns) */
uint FUN_012dfb20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fd00u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fd04u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfb40 (4 insns) */
uint FUN_012dfb40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fd14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fd18u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfb60 (6 insns) */
uint FUN_012dfb60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fd8cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fd90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fd94u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfb90 (6 insns) */
uint FUN_012dfb90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fd98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fd9cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fda0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfbc0 (6 insns) */
uint FUN_012dfbc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fd08u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fd0cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fd10u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfbf0 (5 insns) */
uint FUN_012dfbf0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fd30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fd34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fd38u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfc10 (5 insns) */
uint FUN_012dfc10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fcbcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fcc0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fcc4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfc40 (7 insns) */
uint FUN_012dfc40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fe48u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fe4cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe50u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe54u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfc70 (7 insns) */
uint FUN_012dfc70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fd20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fd24u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fd28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fd2cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfca0 (7 insns) */
uint FUN_012dfca0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fde4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fde8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fdecu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fdf0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfcd0 (7 insns) */
uint FUN_012dfcd0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fcc8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fcccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fcd0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fcd4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfd00 (6 insns) */
uint FUN_012dfd00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162fdd4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fdd8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fddcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fde0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfd30 (6 insns) */
uint FUN_012dfd30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fe58u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe5cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe60u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe64u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfd60 (12 insns) */
uint FUN_012dfd60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162feb0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162feb4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162feb8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162febcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fec0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fec4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fec8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162feccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fed0u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfdc0 (19 insns) */
uint FUN_012dfdc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fe08u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fe0cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe10u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe14u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe18u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe1cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fe20u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe24u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe28u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe30u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162fe34u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe40u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162fe44u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfe50 (6 insns) */
uint FUN_012dfe50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162fe69u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfa90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfe70 (6 insns) */
uint FUN_012dfe70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162fe6au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfaa0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012dfe90 (3 insns) */
uint FUN_012dfe90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538de4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16300a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0080 (7 insns) */
uint FUN_012e0080(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538e2cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16300a8u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538e30u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16300acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538e34u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16300b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e00c0 (7 insns) */
uint FUN_012e00c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538e38u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ffacu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538e3cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ffb0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538e40u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ffb4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0100 (7 insns) */
uint FUN_012e0100(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538e20u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630014u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538e24u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630018u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538e28u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163001cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0140 (3 insns) */
uint FUN_012e0140(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1538de4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16300b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0160 (4 insns) */
uint FUN_012e0160(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ff70u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ff74u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0180 (4 insns) */
uint FUN_012e0180(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ff84u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ff88u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e01a0 (6 insns) */
uint FUN_012e01a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162fffcu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630000u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630004u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e01d0 (6 insns) */
uint FUN_012e01d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630008u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163000cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630010u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0200 (6 insns) */
uint FUN_012e0200(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ff78u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ff7cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ff80u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0230 (5 insns) */
uint FUN_012e0230(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ffa0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ffa4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ffa8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0250 (5 insns) */
uint FUN_012e0250(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ff2cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ff30u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ff34u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0280 (7 insns) */
uint FUN_012e0280(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16300f8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16300fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630100u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630104u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e02b0 (7 insns) */
uint FUN_012e02b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ff90u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ff94u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x162ff98u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ff9cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e02e0 (7 insns) */
uint FUN_012e02e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630094u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630098u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163009cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16300a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0310 (7 insns) */
uint FUN_012e0310(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x162ff38u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ff3cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x162ff40u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x162ff44u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0340 (6 insns) */
uint FUN_012e0340(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630084u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630088u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163008cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630090u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0370 (6 insns) */
uint FUN_012e0370(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630108u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163010cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630110u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630114u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e03a0 (12 insns) */
uint FUN_012e03a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630158u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163015cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630160u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630164u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630168u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163016cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630170u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630174u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630178u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0400 (19 insns) */
uint FUN_012e0400(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16300b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16300bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16300d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16300e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16300f4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0490 (6 insns) */
uint FUN_012e0490(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1630080u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfab0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e04b0 (6 insns) */
uint FUN_012e04b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x162fffau)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfac0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e04d0 (4 insns) */
uint FUN_012e04d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bfb20)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e04e0 (4 insns) */
uint FUN_012e04e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bfae0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e04f0 (4 insns) */
uint FUN_012e04f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(((uint)FUN_013bfad0)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0500 (3 insns) */
uint FUN_012e0500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153903cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630310u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e06f0 (7 insns) */
uint FUN_012e06f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539084u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630314u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539088u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630318u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153908cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163031cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0730 (7 insns) */
uint FUN_012e0730(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539090u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630298u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539094u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163029cu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539098u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16302a0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0770 (7 insns) */
uint FUN_012e0770(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539078u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16302c0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153907cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16302c4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539080u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16302c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e07b0 (3 insns) */
uint FUN_012e07b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153903cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630370u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e07d0 (4 insns) */
uint FUN_012e07d0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163021cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630220u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e07f0 (4 insns) */
uint FUN_012e07f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630230u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630234u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0810 (6 insns) */
uint FUN_012e0810(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16302a8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16302acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16302b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0840 (6 insns) */
uint FUN_012e0840(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16302b4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16302b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16302bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0870 (6 insns) */
uint FUN_012e0870(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630224u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630228u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163022cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e08a0 (5 insns) */
uint FUN_012e08a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x163024cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630250u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630254u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e08c0 (5 insns) */
uint FUN_012e08c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16301d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16301dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16301e0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e08f0 (7 insns) */
uint FUN_012e08f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630360u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630364u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630368u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163036cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0920 (7 insns) */
uint FUN_012e0920(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163023cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630240u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630244u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630248u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0950 (7 insns) */
uint FUN_012e0950(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630300u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630304u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630308u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163030cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0980 (7 insns) */
uint FUN_012e0980(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16301e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16301e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16301ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16301f0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e09b0 (6 insns) */
uint FUN_012e09b0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16302f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16302f4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16302f8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16302fcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e09e0 (6 insns) */
uint FUN_012e09e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630374u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630378u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163037cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630380u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0a10 (12 insns) */
uint FUN_012e0a10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16303c8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16303ccu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16303d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16303d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16303d8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16303dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16303e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16303e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16303e8u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0a70 (19 insns) */
uint FUN_012e0a70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630320u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630324u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630328u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163032cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630330u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630334u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630338u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163033cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630340u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630344u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630348u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x163034cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630350u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630354u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630358u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163035cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0b00 (6 insns) */
uint FUN_012e0b00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1630385u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfb60)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0b20 (6 insns) */
uint FUN_012e0b20(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1630386u)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfb70)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0b40 (3 insns) */
uint FUN_012e0b40(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153924cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16305a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0d30 (7 insns) */
uint FUN_012e0d30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539294u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16305acu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539298u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16305b0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153929cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16305b4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0d70 (7 insns) */
uint FUN_012e0d70(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15392a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16304ecu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15392a4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16304f0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15392a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16304f4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0db0 (7 insns) */
uint FUN_012e0db0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539288u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630554u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153928cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630558u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1539290u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163055cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0df0 (3 insns) */
uint FUN_012e0df0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153924cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630608u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0e10 (4 insns) */
uint FUN_012e0e10(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630498u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163049cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0e30 (4 insns) */
uint FUN_012e0e30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16304acu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16304b0u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0e50 (6 insns) */
uint FUN_012e0e50(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163053cu)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630540u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630544u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0e80 (6 insns) */
uint FUN_012e0e80(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630548u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163054cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630550u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0eb0 (6 insns) */
uint FUN_012e0eb0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16304a0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16304a4u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16304a8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0ee0 (5 insns) */
uint FUN_012e0ee0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16304e0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16304e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16304e8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0f00 (5 insns) */
uint FUN_012e0f00(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630454u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630458u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163045cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0f30 (7 insns) */
uint FUN_012e0f30(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16305f8u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16305fcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630600u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630604u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0f60 (7 insns) */
uint FUN_012e0f60(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16304b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16304bcu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16304c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16304c4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0f90 (7 insns) */
uint FUN_012e0f90(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630598u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163059cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305a0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16305a4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e0fc0 (7 insns) */
uint FUN_012e0fc0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630460u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630464u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630468u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163046cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1000 (6 insns) */
uint FUN_012e1000(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630588u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163058cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630590u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630594u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1030 (6 insns) */
uint FUN_012e1030(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163060cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630610u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630614u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630618u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1060 (12 insns) */
uint FUN_012e1060(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163061cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630620u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630624u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630628u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163062cu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x1630630u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630634u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630638u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163063cu)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e10c0 (19 insns) */
uint FUN_012e10c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16305b8u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16305bcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305c4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305c8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305ccu)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16305d0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305d4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305d8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305dcu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305e0u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16305e4u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305e8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305ecu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305f0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16305f4u)) = xm[1].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1150 (6 insns) */
uint FUN_012e1150(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x1630584u)));
  eax = (uint)(FUN_011e2000(ecx));
  tmp = (uint)(((uint)FUN_013bfb80)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1170 (6 insns) */
uint FUN_012e1170(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ecx = (uint)(((uint)GIMG(0x163053au)));
  eax = (uint)(FUN_011e2050(ecx));
  tmp = (uint)(((uint)FUN_013bfb90)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1190 (16 insns) */
uint FUN_012e1190(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[70]; stk[70] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140e18cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x811c9dc5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x140e174u))); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x16304c8u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16304ccu)) = (uint)(0x0u);
  *(uint *)((uint)GIMG(0x16304d0u)) = (uint)(0x40002700u);
  eax = (uint)(EA_Hash_FNV1_String8(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x18u;
  *(uint *)((uint)GIMG(0x16304d4u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x16304d8u)) = (uint)(0x0u);
  *(uint *)((uint)GIMG(0x16304dcu)) = (uint)(0x40002700u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e11f0 (3 insns) */
uint FUN_012e11f0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153946cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630820u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e13e0 (7 insns) */
uint FUN_012e13e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15394b4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630824u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15394b8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630828u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15394bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163082cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1420 (7 insns) */
uint FUN_012e1420(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15394c0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630764u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15394c4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630768u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15394c8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163076cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1460 (7 insns) */
uint FUN_012e1460(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15394a8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16307ccu)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15394acu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16307d0u)) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x15394b0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16307d4u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e14a0 (3 insns) */
uint FUN_012e14a0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x153946cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x1630880u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e14c0 (4 insns) */
uint FUN_012e14c0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x1630728u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x163072cu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e14e0 (4 insns) */
uint FUN_012e14e0(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x163073cu)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x1630740u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1500 (6 insns) */
uint FUN_012e1500(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16307b4u)) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)((uint)GIMG(0x16307b8u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16307bcu)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}

/* lifted from 0x012e1530 (6 insns) */
uint FUN_012e1530(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  xm[0].q[0] = xm[0].q[1] = 0;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)((uint)GIMG(0x16307c0u)) = xm[0].u[0];
  *(uint *)((uint)GIMG(0x16307c4u)) = xm[1].u[0];
  *(uint *)((uint)GIMG(0x16307c8u)) = xm[0].u[0];
  ghidra_edx = edx; return eax;
}
