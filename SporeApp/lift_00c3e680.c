/* auto_c: x86 code of SporeApp.exe lifted to C by gen_lift.py (absent in the Ghidra export). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_protos.h"
#include "ghidra_lift.h"


/* lifted from 0x00c3e680 (2 insns) */
uint FUN_00c3e680(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3e7e0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3e690 (2 insns) */
uint FUN_00c3e690(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x520u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3e7e0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3e6a0 (2 insns) */
uint FUN_00c3e6a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c3e2c0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3e6b0 (2 insns) */
uint FUN_00c3e6b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x5e8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c3e2c0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3e6c0 (2 insns) */
uint FUN_00c3e6c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x504u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3e7e0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3e6d0 (2 insns) */
uint FUN_00c3e6d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_ISimulatorSerializable_WriteToXML_83e610(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3e6e0 (2 insns) */
uint FUN_00c3e6e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x108u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3e7e0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3e6f0 (2 insns) */
uint FUN_00c3e6f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3e7e0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3e7a0 (2 insns) */
uint FUN_00c3e7a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x5e8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6a960(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3e7b0 (2 insns) */
uint FUN_00c3e7b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x520u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007b86e0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3e7c0 (2 insns) */
uint FUN_00c3e7c0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x520u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6a960(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3e7d0 (2 insns) */
uint FUN_00c3e7d0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x5e8u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007b86e0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3e800 (62 insns) [st0_lost] */
uint FUNCI_00c3e800(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  stk[76] = a0;
  esp -= 0x18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ebx = (uint)((*(uint *)(edi + 0x670u)));
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c3e832;
  fr = esi & esi;
  if ((fr == 0u)) goto L_c3e821;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00a02c30(ecx));
L_c3e821: ;
  *(uint *)(edi + 0x670u) = (uint)(esi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_c3e832;
  ecx = (uint)(ebx);
  eax = (uint)FUN_00a05270(ecx); edx = ghidra_edx;
L_c3e832: ;
  fr = esi & esi;
  if ((fr == 0u)) goto L_c3e8d7;
  eax = (uint)((*(uint *)(esi + 0x17cu)));
  xm[2].u[0] = *(uint *)(esi + 0x3cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  eax = (uint)((*(uint *)(eax)));
  xm[0].u[0] = *(uint *)(eax + 0x364u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0x368u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[3].u[0] = *(uint *)(eax + 0x36cu); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[5].u[0] = *(uint *)((uint)GIMG(0x13eb8b0u)); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  fa = eax; fb = 0x364u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[2].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[2].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  xm[2].u[0] = *(uint *)((uint)GIMG(0x13ec488u)); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[2].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[2].f[0]);
  esi = (uint)((edi + 0x34u));
  edi = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edi + 0x34u)));
  xm[2] = xm[0];
  xm[4] = xm[1];
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[2].u[k_] = (xm[2].u[k_]) ^ xm[5].u[k_]; }
  { int k_; for (k_ = 0; k_ < 4; k_++) xm[4].u[k_] = (xm[4].u[k_]) ^ xm[5].u[k_]; }
  ecx = (uint)(esi);
  *(uint *)(esp + 0x10u) = xm[1].u[0];
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  *(uint *)(esp + 0x18u) = xm[2].u[0];
  *(uint *)(esp + 0x1cu) = xm[4].u[0];
  *(uint *)(esp + 0x20u) = xm[3].u[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  edx = (uint)((*(uint *)(edi + 0x64u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x10u));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_c3e8d7: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3e9d0 (59 insns) */
uint FUN_00c3e9d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[719];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa24u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00b18600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3ea23;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x34u));
  eax = (uint)FUN_00c88b00(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3ea23;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c3ea25;
L_c3ea23: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c3ea25: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1573a60u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c3ea4f;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3ea4f;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c3ea51;
L_c3ea4f: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c3ea51: ;
  edx = (uint)((edi + 0x650u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_00c3e8e0(ecx, *(uint *)esp);
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3ea70 (2 insns) */
uint FUN_00c3ea70(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c3e9d0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3ea80 (13 insns) */
uint FUN_00c3ea80(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)(0x1u);
  fr = (*(uchar *)((uint)GIMG(0x168e57cu))) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c3eab1;
  fa = (*(uint *)((uint)GIMG(0x168e57cu))); fb = eax;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x168e57cu)) = (uint)(fr);
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(((uint)FUN_013c3880)); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)((uint)GIMG(0x168e568u)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168e56cu)) = (uint)(eax);
  *(uint *)((uint)GIMG(0x168e570u)) = (uint)(eax);
  eax = (uint)(_atexit(*(uint *)esp));
  esp += 0x4u;
L_c3eab1: ;
  eax = (uint)(((uint)GIMG(0x168e568u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3eac0 (42 insns) */
int FUN_00c3eac0(void *this, int param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(ecx);
  ecx = (uint)((*(uint *)(eax + 0x108u)));
  *(uint *)(ebx + 0x108u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x10cu)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(ebx + 0x34u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(ebx + 0x10cu) = (uint)(edx);
  ecx = (uint)((*(uint *)(eax + 0x110u)));
  *(uint *)(ebx + 0x110u) = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((eax + 0x114u));
  edi = (uint)((ebx + 0x114u));
  ecx = (uint)(0x22u);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  edx = (uint)((*(uint *)(eax + 0x34u)));
  edi = (uint)((eax + 0x34u));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  esi = (uint)((ebx + 0x34u));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(ebp + 0x38u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x30u)));
  ebp = (uint)((*(uint *)(esi)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ebp + 0x3cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return (int)eax;
}

/* lifted from 0x00c3eb80 (23 insns) */
uint FUN_00c3eb80(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)FUN_00b18420(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1573ad8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (uint)(eax);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)(FUN_00695960(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fa = eax; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3ebd0 (15 insns) */
uint FUN_00c3ebd0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  FUN_00c88670(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi)));
  *(uint *)(esi + 0x174u) = (uint)(eax);
  ecx = (uint)((*(uint *)(edi + 0x4u)));
  *(uint *)(esi + 0x178u) = (uint)(ecx);
  edx = (uint)((*(uint *)(edi + 0x8u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi + 0x17cu) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3ec00 (17 insns) */
uint FUN_00c3ec00(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  FUN_00c886d0(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi)));
  *(uint *)(esi + 0x180u) = (uint)(eax);
  ecx = (uint)((*(uint *)(edi + 0x4u)));
  *(uint *)(esi + 0x184u) = (uint)(ecx);
  edx = (uint)((*(uint *)(edi + 0x8u)));
  *(uint *)(esi + 0x188u) = (uint)(edx);
  eax = (uint)((*(uint *)(edi + 0xcu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi + 0x18cu) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3ec40 (31 insns) */
uint FUNCI_00c3ec40(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x34u));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x146c458u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x146c444u)));
  *(uint *)(edi) = (uint)(((uint)GIMG(0x146c380u)));
  ecx = (uint)((*(uint *)(esi + 0x1a4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c3ec6b;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c3ec6b: ;
  ecx = (uint)((*(uint *)(esi + 0x1a0u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c3ec7c;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c3ec7c: ;
  ecx = (uint)((*(uint *)(esi + 0x19cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c3ec8d;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c3ec8d: ;
  ecx = (uint)(edi);
  eax = FUNCI_00c8a420(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = FUNCI_00b184c0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3eca0 (2 insns) */
// upstream: Simulator::cGameData::GetCastID (vtable_names.txt)
uint Simulator_cGameData_GetCastID_83eca0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x36be278u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3ecb0 (2 insns) */
// upstream: Simulator::ISimulatorSerializable::GetNounID (vtable_names.txt)
uint Simulator_ISimulatorSerializable_GetNounID_83ecb0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x36be27eu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3ecc0 (6 insns) */
// upstream: Simulator::ISimulatorSerializable::WriteToXML (vtable_names.txt)
uint Simulator_ISimulatorSerializable_WriteToXML_83ecc0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x146c4acu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1573ad8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3ece0 (2 insns) */
uint FUN_00c3ece0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3f020(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3ecf0 (2 insns) */
uint FUN_00c3ecf0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3eb40(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3ed00 (2 insns) */
uint FUN_00c3ed00(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_ISimulatorSerializable_WriteToXML_83ecc0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3ed10 (2 insns) */
uint FUN_00c3ed10(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3f020(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3ed20 (85 insns) [esp_unbalanced] */
uint FUNCI_00c3ed20(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[719];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa24u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  *(uint *)(esp + 0xcu) = (uint)(0x36be278u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00b18590(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x34u));
  fa = (ebx & 0xffu); fb = 0x1u;
  fr = (fa & fb) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  eax = (uint)FUN_00c88a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(edi + 0x1a4u)));
  fa = (ebx & 0xffu); fb = (eax & 0xffu);
  fr = (fa & fb) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c3edad;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3edad;
  ecx = (uint)((*(uint *)(edi + 0x1a4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c3eda6;
  *(uint *)(edi + 0x1a4u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c3eda6: ;
  *(uchar *)(edi + 0x1c4u) = (uchar)(0x1u);
L_c3edad: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1573ad8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  edx = (uint)((*(uint *)(esi)));
  fa = (ebx & 0xffu); fb = (eax & 0xffu);
  fr = (fa & fb) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  eax = (uint)((*(uint *)(edx + 0x20u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  *(uint *)(esp + 0xcu) = (uint)(0x88u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a9d0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x34u)));
  esp += 0x10u;
  tmp = (uint)(0x88u); esp -= 4u; *(uint *)esp = tmp;
  fa = edi; fb = 0x114u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3ee20 (77 insns) */
uint FUNCI_00c3ee20(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[722];
  esp = (uint)&stk[720]; stk[720] = 0u;
  stk[721] = a0;
  esp -= 0xa20u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa30u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00b18600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x34u));
  fa = (ebx & 0xffu); fb = 0x1u;
  fr = (fa & fb) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  eax = (uint)FUN_00c88b00(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1573ad8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x28u));
  fa = (ebx & 0xffu); fb = (eax & 0xffu);
  fr = (fa & fb) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  edx = (uint)((*(uint *)(esi)));
  fa = (ebx & 0xffu); fb = (eax & 0xffu);
  fr = (fa & fb) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  eax = (uint)((*(uint *)(edx + 0x20u)));
  ebp = (uint)(0x88u);
  ecx = (uint)(esi);
  *(uint *)(esp + 0x10u) = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a700(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  *(uint *)(esp + 0x14u) = (uint)(ebp);
  eax = (uint)((esp + 0x14u));
  fa = (ebp & 0xffffu) & 0xffffu; fb = (*(ushort *)(esp + 0x10u)) & 0xffffu;
  if ((fa < fb)) goto L_c3eecf;
  eax = (uint)((esp + 0x10u));
L_c3eecf: ;
  eax = (uint)((*(ushort *)(eax)));
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0x34u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fa = edi; fb = 0x114u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa20u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3ef80 (2 insns) */
uint FUN_00c3ef80(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00c3ed20(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3ef90 (2 insns) */
uint FUN_00c3ef90(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUNCI_00c3ee20(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3efa0 (2 insns) */
uint FUN_00c3efa0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c3ef00(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f040 (76 insns) */
uint FUN_00c3f040(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  esp = (uint)&stk[75]; stk[75] = 0u;
  stk[76] = a0;
  stk[77] = a1;
  stk[78] = a2;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00b18400(ecx, *(uint *)esp));
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3f123;
  ecx = (uint)((*(uint *)(edi + 0xcu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c3f11c;
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x82b066b7u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3f09a;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0xau & 0xffffu;
  if ((fa != fb)) goto L_c3f09a;
  eax = (uint)(FUN_0041ea00(ecx));
  eax = (uint)((*(uint *)(eax)));
  *(uint *)(esi + 0x108u) = (uint)(eax);
L_c3f09a: ;
  ecx = (uint)((*(uint *)(edi + 0xcu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c3f0ce;
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x29831f0cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3f0ce;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0xau & 0xffffu;
  if ((fa != fb)) goto L_c3f0ce;
  eax = (uint)(FUN_0041ea00(ecx));
  eax = (uint)((*(uint *)(eax)));
  *(uint *)(esi + 0x114u) = (uint)(eax);
L_c3f0ce: ;
  fa = (*(uint *)(esi + 0x108u)) & 0xffffffffu; fb = 0xc012ae1fu & 0xffffffffu;
  if ((fa != fb)) goto L_c3f11c;
  edx = (uint)((*(uint *)(edi + 0xcu)));
  ecx = (uint)((esi + 0x11cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xe8e03081u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_004af210(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(edi + 0xcu)));
  eax = (uint)((esi + 0x120u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xeeaf4d29u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0040cf10(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(edi + 0xcu)));
  fa = esi; fb = 0x124u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xc7760a47u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_004af210(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0x24u;
L_c3f11c: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c3f123: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f160 (12 insns) */
uint FUNCI_00c3f160(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  ghidra_xmm xm[8];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  edx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x70u)));
  eax = (uint)((*(uint *)(eax + 0x38u)));
  ecx = (uint)((esi + 0x70u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esi + 0x238u) = xm[0].u[0];
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f190 (7 insns) */
uint FUN_00c3f190(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x2e71a5au & 0xffffffffu;
  if ((fa != fb)) goto L_c3f1a0;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
L_c3f1a0: ;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)FUN_00c6f6e0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f250 (37 insns) */
uint FUNCI_00c3f250(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((esi + 0x210u));
  FUN_00ac0520(ecx);
  ecx = (uint)((esi + 0x148u));
  eax = FUNCI_00bfcd00(ecx); edx = ghidra_edx;
  ecx = (uint)((esi + 0x70u));
  *(uint *)(esi + 0x144u) = (uint)(((uint)GIMG(0x1466c0cu)));
  eax = FUNCI_00c8a420(ecx); edx = ghidra_edx;
  *(uint *)(esi + 0x34u) = (uint)(((uint)GIMG(0x146c564u)));
  ecx = (uint)((*(uint *)(esi + 0x6cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c3f290;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c3f290: ;
  ecx = (uint)((*(uint *)(esi + 0x54u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c3f29e;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c3f29e: ;
  ecx = (uint)((*(uint *)(esi + 0x50u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c3f2ac;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c3f2ac: ;
  ecx = (uint)((*(uint *)(esi + 0x4cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c3f2ba;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c3f2ba: ;
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = FUNCI_00b184c0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f340 (74 insns) [esp_unbalanced] */
uint FUN_00c3f340(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[719];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa28u)));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  esi = (uint)(ecx);
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  *(uint *)(esp + 0xcu) = (uint)(0x2e71a5au);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00b18590(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3f39b;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x70u));
  eax = (uint)FUN_00c88a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3f39b;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c3f39d;
L_c3f39b: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c3f39d: ;
  ecx = (uint)((*(uint *)(esi + 0x24cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c3f3cd;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3f3cd;
  ecx = (uint)((*(uint *)(esi + 0x24cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c3f3cd;
  *(uint *)(esi + 0x24cu) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c3f3cd: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1573d38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c3f401;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3f401;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
L_c3f401: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f410 (50 insns) */
uint FUN_00c3f410(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[719];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa24u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00b18600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3f463;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x70u));
  eax = (uint)FUN_00c88b00(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3f463;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c3f465;
L_c3f463: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c3f465: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1573d38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c3f487;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c3f487: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f530 (3 insns) */
uint FUN_00c3f530(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x4u))) & 0xffu);
  *(uchar *)(ecx + 0x230u) = (uchar)((eax & 0xffu));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f550 (2 insns) */
uint FUN_00c3f550(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((ecx - 0x34u));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f560 (7 insns) */
uint FUN_00c3f560(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((ecx - 0x34u));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c3f56b;
  eax = (uint)((ecx + 0x3cu));
  ghidra_edx = edx; return eax;
L_c3f56b: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f570 (6 insns) */
// upstream: Simulator::ISimulatorSerializable::WriteToXML (vtable_names.txt)
uint Simulator_ISimulatorSerializable_WriteToXML_83f570(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x146c754u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1573d38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f590 (2 insns) */
// upstream: Simulator::cGameData::GetCastID (vtable_names.txt)
uint Simulator_cGameData_GetCastID_83f590(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2e71a5au);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f5a0 (2 insns) */
// upstream: Simulator::ISimulatorSerializable::GetNounID (vtable_names.txt)
uint Simulator_ISimulatorSerializable_GetNounID_83f5a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2e72caeu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f5b0 (2 insns) */
uint FUN_00c3f5b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x114u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c3f560(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f5c0 (2 insns) */
uint FUN_00c3f5c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x144u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c3f190(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f5d0 (2 insns) */
uint FUN_00c3f5d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x148u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c3f190(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f5e0 (2 insns) */
uint FUN_00c3f5e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x70u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c3f190(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f5f0 (2 insns) */
uint FUN_00c3f5f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x70u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_ISimulatorSerializable_WriteToXML_83f570(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f600 (2 insns) */
uint FUN_00c3f600(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x114u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c3f550(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f610 (2 insns) */
uint FUN_00c3f610(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3f800(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f620 (2 insns) */
uint FUN_00c3f620(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x210u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c3f190(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f630 (2 insns) */
uint FUN_00c3f630(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x210u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3f800(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f640 (2 insns) */
uint FUN_00c3f640(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x210u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6a960(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f650 (2 insns) */
uint FUN_00c3f650(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x210u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c3f310(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f660 (2 insns) */
uint FUN_00c3f660(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x148u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007b86e0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f670 (2 insns) */
uint FUN_00c3f670(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x70u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007b86e0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f680 (2 insns) */
uint FUN_00c3f680(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x144u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6a960(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f690 (2 insns) */
uint FUN_00c3f690(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x148u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6a960(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f6a0 (2 insns) */
uint FUN_00c3f6a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x70u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6a960(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f6b0 (2 insns) */
uint FUN_00c3f6b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x70u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c3f410(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f6c0 (2 insns) */
uint FUN_00c3f6c0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x210u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007b86e0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f6d0 (2 insns) */
uint FUN_00c3f6d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x148u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c3f340(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f6e0 (2 insns) */
uint FUN_00c3f6e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x70u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c3f340(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f750 (2 insns) */
// upstream: Simulator::cGameData::GetCastID (vtable_names.txt)
uint Simulator_cGameData_GetCastID_83f750(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x32f9777u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f760 (2 insns) */
// upstream: Simulator::ISimulatorSerializable::GetNounID (vtable_names.txt)
uint Simulator_ISimulatorSerializable_GetNounID_83f760(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x32f9778u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f770 (2 insns) */
uint FUN_00c3f770(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x144u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3f1d0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f780 (2 insns) */
uint FUN_00c3f780(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x148u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3f1d0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f790 (2 insns) */
uint FUN_00c3f790(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x70u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3f1d0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f7a0 (2 insns) */
uint FUN_00c3f7a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x144u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3f800(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f7b0 (2 insns) */
uint FUN_00c3f7b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x148u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3f800(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f7c0 (2 insns) */
uint FUN_00c3f7c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x70u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3f800(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f7d0 (2 insns) */
uint FUN_00c3f7d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x210u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3f1d0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f7e0 (2 insns) */
uint FUN_00c3f7e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3f800(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f7f0 (2 insns) */
uint FUN_00c3f7f0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x70u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c3f310(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f840 (2 insns) */
uint FUN_00c3f840(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0xf2897537u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f890 (6 insns) */
uint FUNCI_00c3f890(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00c8a550(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  eax = (eax & 0xffffff00u) | ((uint)(((!(fr == 0u))) ? 1u : 0u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f8b0 (42 insns) */
uint FUNCI_00c3f8b0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x8u)));
  fa = (ebx & 0xffu) & 0xffu; fb = (*(uchar *)(ecx + 0x12du)) & 0xffu;
  if ((fa != fb)) goto L_c3f8c4;
  fa = (*(uchar *)(esp + 0xcu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c3f91c;
L_c3f8c4: ;
  fa = (*(uchar *)(ecx + 0x12cu)) & 0xffu; fb = 0x0u & 0xffu;
  *(uchar *)(ecx + 0x12du) = (uchar)((ebx & 0xffu));
  if ((fa == fb)) goto L_c3f91c;
  eax = (uint)((*(uint *)(ecx + 0x34u)));
  edx = (uint)((*(uint *)(eax + 0xb0u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ecx + 0x34u));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c3f91b;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xb0u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  edi = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0xacu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  fa = edi; fb = 0xc4u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edi)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_c3f91b: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_c3f91c: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3f920 (35 insns) [alloca] */
int FUN_00c3f920(void *this, void *param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[16456];
  esp = (uint)&stk[16454]; stk[16454] = 0u;
  stk[16455] = a0;
  eax = (uint)(0x1428u);
  esp -= eax;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x157a1f8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esi + 0x34u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  edi = (uint)((*(uint *)(esp + 0x1438u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)(FUN_00695960(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  ebx = (uint)(eax);
  eax = (uint)FUN_00b18420(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1573ee8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xa2cu));
  fa = ebx; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xa24u));
  eax = (uint)(FUN_00695960(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fa = eax; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x1428u;
  ghidra_edx = edx; return (int)eax;
}

/* lifted from 0x00c3f9a0 (3 insns) */
undefined4 SP_cLocomotiveObject_SetAngleVelocity(void *this, undefined4 param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  *(uint *)(ecx + 0x110u) = (uint)(eax);
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c3fa10 (6 insns) */
uint FUN_00c3fa10(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x146cae8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1573ee8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3fa30 (2 insns) */
uint FUN_00c3fa30(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c3fa10(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3fa40 (2 insns) */
uint FUN_00c3fa40(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3fc60(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3fa50 (2 insns) */
uint FUN_00c3fa50(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3fc60(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3fa60 (2 insns) */
uint FUN_00c3fa60(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c3f850(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3fa70 (27 insns) */
uint FUNCI_00c3fa70(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x34u));
  ecx = (uint)((esi + 0x118u));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x146ca88u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x146ca74u)));
  *(uint *)(edi) = (uint)(((uint)GIMG(0x146c9b0u)));
  eax = (uint)SP_cString_cString(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esi + 0x10cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c3faa6;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x64u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c3faa6: ;
  ecx = (uint)((*(uint *)(esi + 0x108u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c3fab7;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c3fab7: ;
  ecx = (uint)(edi);
  eax = FUNCI_00c8a420(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = FUNCI_00b184c0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3fb00 (59 insns) [esp_unbalanced] */
undefined4 FUN_00c3fb00(void *this, int *param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[719];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa24u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  *(uint *)(esp + 0xcu) = (uint)(0x398420du);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x34u));
  eax = (uint)FUN_00c88a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3fb5b;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00b18590(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3fb5b;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c3fb5d;
L_c3fb5b: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c3fb5d: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1573ee8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c3fb91;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3fb91;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return (undefined4)eax;
L_c3fb91: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c3fba0 (58 insns) */
undefined4 FUN_00c3fba0(void *this, int *param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[719];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa24u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x34u));
  eax = (uint)FUN_00c88b00(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3fbf3;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00b18600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3fbf3;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c3fbf5;
L_c3fbf3: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c3fbf5: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1573ee8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c3fc29;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3fc29;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return (undefined4)eax;
L_c3fc29: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c3fc40 (2 insns) */
uint FUN_00c3fc40(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)FUN_00c3fba0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3fc50 (2 insns) */
uint FUN_00c3fc50(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)FUN_00c3fb00(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c3fc80 (155 insns) */
undefined4 FUN_00c3fc80(void *this, int param_1, uint param_2, undefined4 *param_3)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1, a1 = (uint)param_2, a2 = (uint)param_3;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  uint fc = 0u;
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  stk[76] = a1;
  stk[77] = a2;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00b18400(ecx, *(uint *)esp));
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3fe5d;
  edi = (uint)((*(uint *)(edi + 0xcu)));
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  tmp = (uint)(0x2e9c0dcu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3fe5d;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x28u)));
  tmp = (uint)(0x2e9c0dcu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(ushort *)(eax + 0x12u)));
  fa = (ecx & 0xffffu) & 0xffffu; fb = 0x20u & 0xffffu;
  if ((fa == fb)) goto L_c3fce0;
  fa = (ecx & 0xffffu) & 0xffffu; fb = 0x10u & 0xffffu;
  if ((fa == fb)) goto L_c3fce0;
  eax = (uint)(FUN_006bb640());
  goto L_c3fcf5;
L_c3fce0: ;
  fr = (*(uchar *)(eax + 0x10u)) & 0x30u;
  if ((fr == 0u)) goto L_c3fcea;
  ecx = (uint)((*(uint *)(eax)));
  goto L_c3fcf3;
L_c3fcea: ;
  ecx = (uint)((ecx & 0xffffu));
  fa = ecx;
  fr = (0u - fa) & 0xffffffffu;
  ecx = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = eax;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
L_c3fcf3: ;
  eax = (uint)(ecx);
L_c3fcf5: ;
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(esi + 0xc4u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esi + 0xc8u) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esi + 0xccu) = (uint)(eax);
  edx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5309c7du); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3fd3e;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0x1u & 0xffffu;
  if ((fa != fb)) goto L_c3fd3e;
  eax = (uint)(FUN_0041e920(ecx));
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  *(uchar *)(esi + 0x12cu) = (uchar)((eax & 0xffu));
L_c3fd3e: ;
  edx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x67364bau); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3fe12;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0x1u & 0xffffu;
  if ((fa != fb)) goto L_c3fe12;
  eax = (uint)(FUN_0041e920(ecx));
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3fe12;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(0u);
  fr = 0u;
  eax = (uint)(FUN_00f48aa0());
  fr = eax & eax;
  if ((fr == 0u)) goto L_c3fd8e;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x8u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ebp = (uint)(eax);
L_c3fd8e: ;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3d08e15u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(esp + 0x24u) = (uchar)(0x0u);
  eax = (uint)(FUN_00407190(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uchar *)(esp + 0x24u)));
  fa = ecx;
  fr = (0u - fa) & 0xffffffffu;
  ecx = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  ecx = (uint)(fr);
  edx = (uint)((esp + 0x1cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x24u));
  fa = ecx; fb = 0xffffffefu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx; fb = 0x6735ee5u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x30u) = (uint)(0x0u);
  *(uint *)(esp + 0x2cu) = (uint)(0x0u);
  eax = (uint)FUN_006a0ae0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esp + 0x30u)));
  esp += 0x1cu;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c3fe12;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  eax = (uint)(FUN_00a68fb0(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((eax + eax * 2u));
  eax = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (uint)((*(uint *)(eax + edx * 4u)));
  eax = (uint)((eax + edx * 4u));
  *(uint *)(esi + 0xc4u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esi + 0xc8u) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esi + 0xccu) = (uint)(eax);
L_c3fe12: ;
  edx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1a85fc9du); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c3fe41;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0x9u & 0xffffu;
  if ((fa != fb)) goto L_c3fe41;
  eax = (uint)(FUN_0041e990(ecx));
  eax = (uint)((*(uint *)(eax)));
  *(uint *)(esi + 0x114u) = (uint)(eax);
L_c3fe41: ;
  fa = esi; fb = 0x118u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x738fe71u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a1360(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
L_c3fe5d: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c3ff10 (153 insns) */
uint FUNCI_00c3ff10(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[97];
  ghidra_xmm xm[8];
  esp = (uint)&stk[95]; stk[95] = 0u;
  stk[96] = a0;
  esp -= 0x5cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x64u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  *(uchar *)(edi + 0xa5u) = (uchar)(0x1u);
  fa = (*(uint *)(edi + 0x84u)); fb = 0x100u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(edi + 0x84u) = (uint)(fr);
  ebp = (uint)((*(uint *)(edi + 0x108u)));
  esi = (uint)((edi + 0x34u));
  fa = ebx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c3ff5b;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_c3ff47;
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c3ff47: ;
  *(uint *)(edi + 0x108u) = (uint)(ebx);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_c3ff5b;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c3ff5b: ;
  fa = (*(uchar *)(edi + 0x12cu)) & 0xffu; fb = 0x0u & 0xffu;
  *(uchar *)(edi + 0x12du) = (uchar)(0x0u);
  if ((fa == fb)) goto L_c3ffab;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xb0u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c3ffab;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xb0u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  ebp = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0xacu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  fa = ebp; fb = 0xc4u;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
L_c3ffab: ;
  edi = (uint)((*(uint *)(edi + 0x110u)));
  eax = (uint)((edi - 0x1u));
  fa = eax & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if ((fa > fb)) goto L_c40102;
  switch (eax) {
    case 0: goto L_c3ffe0;
    case 1: goto L_c40102;
    case 2: goto L_c3ffc4;
    case 3: goto L_c3ffd9;
    case 4: goto L_c3ffcb;
    case 5: goto L_c3ffd2;
    default: ghidra_trap();
  }
L_c3ffc4: ;
  ebx = (uint)(0x402e4458u);
  goto L_c3ffe5;
L_c3ffcb: ;
  ebx = (uint)(0xa5eab12bu);
  goto L_c3ffe5;
L_c3ffd2: ;
  ebx = (uint)(0x9014f4b9u);
  goto L_c3ffe5;
L_c3ffd9: ;
  ebx = (uint)(0x6b230eaeu);
  goto L_c3ffe5;
L_c3ffe0: ;
  ebx = (uint)(0x82d94ccdu);
L_c3ffe5: ;
  *(uint *)(esp + 0x70u) = (uint)(0x0u);
  eax = (uint)(FUN_0067ddd0());
  ecx = (uint)((*(uint *)(esp + 0x70u)));
  edi = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4000b;
  *(uint *)(esp + 0x70u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c4000b: ;
  edx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(edx + 0x2cu)));
  eax = (uint)((esp + 0x70u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c400f3;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168e64cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x38u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168e650u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x3cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168e654u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  *(ushort *)(esp + 0x36u) = (ushort)((ecx & 0xffffu));
  *(uint *)(esp + 0x40u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(((uint)GIMG(0x168e628u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x4cu));
  *(ushort *)(esp + 0x38u) = (ushort)((eax & 0xffffu));
  *(uint *)(esp + 0x48u) = xm[0].u[0];
  eax = (uint)(FUN_0041cb40(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(esp + 0x38u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  edx = (uint)((*(uint *)(esi)));
  fa = (*(ushort *)(esp + 0x34u)); fb = 0x4u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x34u) = (ushort)(fr);
  *(uint *)(esp + 0x40u) = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x30u)));
  ebx = (uint)(0x1u);
  fa = (*(ushort *)(esp + 0x36u)); fb = (ebx & 0xffffu);
  fr = (fa + fb) & 0xffffu;
  *(ushort *)(esp + 0x36u) = (ushort)(fr);
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0059c190(*(uint *)esp, *(uint *)(esp + 0x4u)));
  ecx = (uint)(0x9u);
  esi = (uint)((esp + 0x18u));
  edi = (uint)((esp + 0x50u));
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  ecx = (uint)((*(uint *)(esp + 0x78u)));
  fa = (*(ushort *)(esp + 0x3cu)); fb = 0x2u;
  fr = (fa | fb) & 0xffffu;
  *(ushort *)(esp + 0x3cu) = (ushort)(fr);
  fa = (*(ushort *)(esp + 0x3eu)); fb = (ebx & 0xffffu);
  fr = (fa + fb) & 0xffffu;
  *(ushort *)(esp + 0x3eu) = (ushort)(fr);
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x18u)));
  esp += 0x8u;
  eax = (uint)((esp + 0x34u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x70u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_c400f3: ;
  ecx = (uint)((*(uint *)(esp + 0x70u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c40102;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c40102: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x5cu;
  ghidra_edx = edx; return eax;
}

/* 0x00c4010c: not lifted: insn loopne @c4010c */
uint FUN_00c4010c() { ghidra_unimplemented("FUN_00c4010c"); return 0u; }

/* lifted from 0x00c40130 (2 insns) */
uint FUN_00c40130(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c3fe70(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40140 (1 insns) */
// upstream: Simulator::cGameData::RemoveOwner (vtable_names.txt)
uint Simulator_cGameData_RemoveOwner_840140(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  FUN_00c3fe70(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40150 (21 insns) */
uint FUN_00c40150(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x13f94d4u & 0xffffffffu;
  if ((fa == fb)) goto L_c40184;
  fa = eax & 0xffffffffu; fb = 0x3a25119u & 0xffffffffu;
  if ((fa == fb)) goto L_c4017f;
  fa = eax & 0xffffffffu; fb = 0x8367427u & 0xffffffffu;
  if ((fa == fb)) goto L_c40172;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00c3f850(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_c40172: ;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c40191;
  eax = (uint)((ecx + 0x130u));
  ghidra_edx = edx; return eax;
L_c4017f: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
L_c40184: ;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c40191;
  eax = (uint)((ecx + 0x170u));
  ghidra_edx = edx; return eax;
L_c40191: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c401a0 (2 insns) */
// upstream: Simulator::ISimulatorSerializable::GetNounID (vtable_names.txt)
uint Simulator_ISimulatorSerializable_GetNounID_8401a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x3a2511eu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c401b0 (23 insns) */
// upstream: Simulator::cGameData::WriteAsText (vtable_names.txt)
uint Simulator_cGameData_WriteAsText_8401b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)FUN_00c3f920(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1573fe0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (uint)(eax);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)(FUN_00695960(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fa = eax; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40270 (50 insns) [esp_unbalanced] */
uint FUN_00c40270(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[719];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa24u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  *(uint *)(esp + 0xcu) = (uint)(0x3a25119u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00c3fb00(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1573fe0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c402ec;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c402ec;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
L_c402ec: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40300 (49 insns) */
uint FUN_00c40300(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[719];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa24u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00c3fba0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1573fe0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c40374;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c40374;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
L_c40374: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40390 (62 insns) */
int * FUN_00c40390(int *param_1, uint *param_2)
{
  uint a0 = (uint)param_1, a1 = (uint)param_2;
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0xcu)));
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esi = (uint)(0u);
  fr = 0u;
  esp += 0x10u;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = esi & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c40425;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0x18u)));
L_c403d0: ;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x20u)));
  ecx = (uint)(ebp);
  *(uchar *)(esp + 0x14u) = (uchar)(0x0u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0093ac80(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  fa = esi & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa >= fb)) goto L_c4041d;
  ecx = (uint)(esi);
  fa = ecx; fb = 0x1fu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = (*(uchar *)(esp + 0x14u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c40412;
  edx = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = (*(uint *)(edi)); fb = edx;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(edi) = (uint)(fr);
  goto L_c4041d;
L_c40412: ;
  eax = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = eax;
  fr = (fa << fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)(~eax & 0xffffffffu);
  fa = (*(uint *)(edi)); fb = eax;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(edi) = (uint)(fr);
L_c4041d: ;
  fa = esi;
  fr = (fa + 1u) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = (*(uint *)(esp + 0xcu)) & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c403d0;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_c40425: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return (int *)eax;
}

/* lifted from 0x00c405a0 (6 insns) */
// upstream: Simulator::ISimulatorSerializable::WriteToXML (vtable_names.txt)
uint Simulator_ISimulatorSerializable_WriteToXML_8405a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x146cd00u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1573fe0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c405c0 (2 insns) */
// upstream: Simulator::cGameData::GetCastID (vtable_names.txt)
uint Simulator_cGameData_GetCastID_8405c0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x3a25119u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c405d0 (3 insns) */
uint FUN_00c405d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x4u))) & 0xffu);
  *(uchar *)(ecx + 0x23cu) = (uchar)((eax & 0xffu));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c405f0 (2 insns) */
uint FUN_00c405f0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((ecx - 0x130u));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40600 (7 insns) */
uint FUN_00c40600(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((ecx - 0x130u));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c40611;
  eax = (uint)((ecx - 0xfcu));
  ghidra_edx = edx; return eax;
L_c40611: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40620 (2 insns) */
uint FUN_00c40620(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c40150(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40630 (2 insns) */
uint FUN_00c40630(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x40u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c40600(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40640 (2 insns) */
uint FUN_00c40640(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_ISimulatorSerializable_WriteToXML_8405a0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40650 (2 insns) */
uint FUN_00c40650(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x170u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c40150(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40660 (2 insns) */
uint FUN_00c40660(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c40a90(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40670 (2 insns) */
uint FUN_00c40670(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x130u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c40a90(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40680 (2 insns) */
uint FUN_00c40680(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x170u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c40a90(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40690 (2 insns) */
uint FUN_00c40690(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_cGameData_RemoveOwner_840140(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c406a0 (2 insns) */
uint FUN_00c406a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x40u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c405f0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c406b0 (2 insns) */
uint FUN_00c406b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c40a90(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c406c0 (2 insns) */
uint FUN_00c406c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x170u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c40270(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c406d0 (2 insns) */
uint FUN_00c406d0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007b86e0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c406e0 (2 insns) */
uint FUN_00c406e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c40300(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c406f0 (2 insns) */
uint FUN_00c406f0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x170u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_007b86e0(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40700 (2 insns) */
uint FUN_00c40700(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x170u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c6a960(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40710 (2 insns) */
uint FUN_00c40710(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c40270(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40720 (48 insns) */
uint FUNCI_00c40720(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x170u));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x146cc98u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x146cc84u)));
  *(uint *)(esi + 0x34u) = (uint)(((uint)GIMG(0x146cbc0u)));
  *(uint *)(esi + 0x130u) = (uint)(((uint)GIMG(0x146cbb0u)));
  *(uint *)(edi) = (uint)(((uint)GIMG(0x146cb48u)));
  eax = (uint)((*(uint *)(esi + 0x24cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c40767;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c40767;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c40767: ;
  ecx = (uint)(edi);
  eax = FUNCI_00bfcd00(ecx); edx = ghidra_edx;
  *(uint *)(esi + 0x130u) = (uint)(((uint)GIMG(0x146c564u)));
  ecx = (uint)((*(uint *)(esi + 0x168u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c40789;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c40789: ;
  ecx = (uint)((*(uint *)(esi + 0x150u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4079a;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c4079a: ;
  ecx = (uint)((*(uint *)(esi + 0x14cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c407ab;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c407ab: ;
  ecx = (uint)((*(uint *)(esi + 0x148u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c407bc;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c407bc: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = FUNCI_00c3fa70(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c407d0 (16 insns) */
uint FUN_00c407d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c3f890(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c407f3;
  eax = (uint)((*(uint *)(esi + 0x9cu)));
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(uint *)(eax)); fb = 0xfffffffdu;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(eax) = (uint)(fr);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c407f3: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40800 (15 insns) */
uint FUN_00c40800(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  FUN_00f21760(*(uint *)esp);
  fa = (*(uint *)(esi + 0x238u)); fb = 0x1u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esi + 0x238u) = (uint)(fr);
  esp += 0x8u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c3ff10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c408f0 (98 insns) */
uint FUNCI_00c408f0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  double fp[8];
  double ftmp;
  ghidra_xmm xm[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uchar *)(esi + 0xa9u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_c4092b;
  esi = (uint)((*(uint *)(esi + 0xd0u)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_c40a48;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  fb = (0xfu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fr = (eax & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_c40a48;
  ecx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x16cu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4092b: ;
  fr = (*(uchar *)(esi + 0x238u)) & 0x1u;
  if ((!(fr == 0u))) goto L_c40a48;
  fr = (*(uchar *)(esi + 0x238u)) & 0x2u;
  if ((fr == 0u)) goto L_c40a48;
  eax = (uint)((*(uint *)(esi + 0x240u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c40973;
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esi + 0x240u) = (uint)(eax);
  fr = eax & eax;
  if ((!(fr == 0u) && ((fr & 0x80000000u) != 0u) == 0)) goto L_c40973;
  *(uint *)(esi + 0x240u) = (uint)(0x0u);
  *(uint *)(esi + 0x244u) = (uint)(0xbb8u);
L_c40973: ;
  eax = (uint)((*(uint *)(esi + 0x244u)));
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c40a48;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esi + 0xd0u)));
  edx = (edx & 0xffffff00u) | ((uint)(0x4u) & 0xffu);
  fr = edi & edi;
  if ((fr == 0u)) goto L_c409aa;
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esi + 0x244u) = (uint)(eax);
  fr = eax & eax;
  if ((!(fr == 0u) && ((fr & 0x80000000u) != 0u) == 0)) goto L_c409ce;
  fr = (*(uchar *)(esi + 0x238u)) & (edx & 0xffu);
  if ((fr == 0u)) goto L_c409b2;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(edi + 0x58u) = xm[0].u[0];
L_c409aa: ;
  fr = (*(uchar *)(esi + 0x238u)) & (edx & 0xffu);
  if ((!(fr == 0u))) goto L_c40a16;
L_c409b2: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)FUN_00b225d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi + 0x244u) = (uint)(0x0u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c409ce: ;
  *(uint *)(esp + 0xcu) = (uint)(ecx);
  fp[0] = (double)((double)*(int *)(esp + 0xcu));
  fr = ecx & ecx;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_c409e0;
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13f4fd0u));
L_c409e0: ;
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x13f9428u));
  fp[1] = (double)(*(double *)((uint)GIMG(0x1447a00u)));
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[0] = ghidra_fpow(fp[0], fp[1]);
  fp[1] = (double)(1.0);
  fp[1] = fp[1] - fp[0];
  fp[1] = fp[1] * (double)*(float *)((uint)GIMG(0x13eb960u));
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fp[1] = fp[1] * (double)*(float *)(edi + 0x58u);
  fp[0] = fp[0] + fp[1];
  *(float *)(edi + 0x58u) = (float)fp[0];
  esi = (uint)((*(uint *)(esi + 0xd0u)));
  fa = (*(uint *)(esi + 0x4u)); fb = 0x2u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esi + 0x4u) = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c40a16: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x34u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(esi + 0x34u)));
  eax = (uint)((*(uint *)(edx + 0x38u)));
  ecx = (uint)((esi + 0x34u));
  tmp = (uint)(((uint)GIMG(0x168e65cu))); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(esi + 0xa9u) = (uchar)(0x0u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0xd0u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c40a47;
  FUN_00571d90(ecx);
L_c40a47: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_c40a48: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c409b2 (8 insns) [esp_unbalanced] */
uint FUN_00c409b2(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[66] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)FUN_00b225d0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi + 0x244u) = (uint)(0x0u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00c409b2(uint a0) { return FUN_00c409b2(a0); }

/* lifted from 0x00c40a50 (8 insns) */
uint FUN_00c40a50(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00c40390(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

uint LAB_00c40a50(uint a0, uint a1) { return FUN_00c40a50(a0, a1); }

/* lifted from 0x00c40a70 (8 insns) */
uint FUN_00c40a70(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  stk[68] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c40430(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

uint LAB_00c40a70(uint a0, uint a1) { return FUN_00c40a70(a0, a1); }

/* lifted from 0x00c40ab0 (169 insns) */
uint FUN_00c40ab0(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  ulonglong tq;
  uint fc = 0u;
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  stk[74] = a1;
  stk[75] = a2;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  eax = (uint)FUN_00c3fc80(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c40ca7;
  esi = (uint)((*(uint *)(esi + 0xcu)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(0x3a39c47u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c40ca7;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x28u)));
  tmp = (uint)(0x3a39c47u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(ushort *)(eax + 0x12u)));
  fa = (ecx & 0xffffu) & 0xffffu; fb = 0x9u & 0xffffu;
  if ((fa == fb)) goto L_c40b09;
  fa = (ecx & 0xffffu) & 0xffffu; fb = 0x10u & 0xffffu;
  if ((fa == fb)) goto L_c40b09;
  ecx = (uint)(((uint)GIMG(0x15d1160u)));
  goto L_c40b1c;
L_c40b09: ;
  fr = (*(uchar *)(eax + 0x10u)) & 0x30u;
  if ((fr == 0u)) goto L_c40b13;
  ecx = (uint)((*(uint *)(eax)));
  goto L_c40b1c;
L_c40b13: ;
  ecx = (uint)((ecx & 0xffffu));
  fa = ecx;
  fr = (0u - fa) & 0xffffffffu;
  ecx = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = eax;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
L_c40b1c: ;
  eax = (uint)((*(uint *)(ecx)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)SP_cLocomotiveObject_SetAngleVelocity(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi + 0x110u)));
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  ebp = (uint)(0x2u);
  fa = eax & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if ((fa > fb)) goto L_c40b5d;
  switch (eax) {
    case 0: goto L_c40b3f;
    case 1: goto L_c40b47;
    case 2: goto L_c40b3f;
    case 3: goto L_c40b5d;
    case 4: goto L_c40b5d;
    case 5: goto L_c40b53;
    default: ghidra_trap();
  }
L_c40b3f: ;
  *(uint *)(edi + 0x88u) = (uint)(ebp);
  goto L_c40b5d;
L_c40b47: ;
  *(uint *)(edi + 0x88u) = (uint)(0x1u);
  goto L_c40b5d;
L_c40b53: ;
  *(uint *)(edi + 0x88u) = (uint)(0x4u);
L_c40b5d: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  tmp = (uint)(0x3cc94dfu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c40ba5;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x28u)));
  tmp = (uint)(0x3cc94dfu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(eax);
  eax = (uint)(FUN_0041e990(ecx));
  eax = (uint)((*(uint *)(eax)));
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)0x3e8u); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  eax = (uint)((uint)tq);
  *(uint *)(edi + 0x240u) = (uint)(eax);
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c40b9e;
  fa = (*(uint *)(edi + 0x238u)); fb = ebp;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(edi + 0x238u) = (uint)(fr);
  goto L_c40ba5;
L_c40b9e: ;
  fa = (*(uint *)(edi + 0x238u)); fb = 0xfffffffdu;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(edi + 0x238u) = (uint)(fr);
L_c40ba5: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  tmp = (uint)(0x3cc9447u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c40be7;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x28u)));
  tmp = (uint)(0x3cc9447u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(eax);
  eax = (uint)(FUN_0041e920(ecx));
  fa = (*(uchar *)(eax)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_c40bdd;
  fa = (*(uint *)(edi + 0x84u)); fb = 0x200u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(edi + 0x84u) = (uint)(fr);
  goto L_c40be7;
L_c40bdd: ;
  fa = (*(uint *)(edi + 0x84u)); fb = 0xfffffdffu;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(edi + 0x84u) = (uint)(fr);
L_c40be7: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  tmp = (uint)(0x553eccau); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c40c16;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x28u)));
  tmp = (uint)(0x553eccau); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(eax);
  eax = (uint)(FUN_0041e920(ecx));
  ecx = (ecx & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  *(uchar *)(edi + 0xa3u) = (uchar)((ecx & 0xffu));
L_c40c16: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  tmp = (uint)(0xe0361a31u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c40c9e;
  ecx = (uint)((esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xe0361a31u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x24u) = (uint)(0x0u);
  *(uint *)(esp + 0x1cu) = (uint)(0x0u);
  eax = (uint)FUN_006a0ae0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  ebp = (uint)(0u);
  fr = 0u;
  esp += 0x10u;
  fa = (*(uint *)(esp + 0x14u)) & 0xffffffffu; fb = ebp & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c40c9e;
  esi = (uint)((edi + 0x24cu));
  edi = (uint)(0u);
  fr = 0u;
L_c40c60: ;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  ecx = (uint)((edi + eax * 1u));
  eax = (uint)((*(uint *)(esi + 0x4u)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c40c8b;
  edx = (uint)((eax + 0xcu));
  *(uint *)(esi + 0x4u) = (uint)(edx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_c40c94;
  edx = (uint)((*(uint *)(ecx)));
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  ecx = (uint)((*(uint *)(ecx + 0x8u)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  goto L_c40c94;
L_c40c8b: ;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_004e3e10(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c40c94: ;
  fa = ebp;
  fr = (fa + 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = edi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = (*(uint *)(esp + 0x14u)) & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c40c60;
L_c40c9e: ;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c40ca7: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x00c40cb0: not lifted: insn aas @c40cb0 */
uint FUN_00c40cb0() { ghidra_unimplemented("FUN_00c40cb0"); return 0u; }

/* lifted from 0x00c40cd0 (20 insns) */
uint FUN_00c40cd0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(ecx);
  fa = edi & 0xffffffffu; fb = 0x2bca14bu & 0xffffffffu;
  if ((fa != fb)) goto L_c40ce7;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c40ce7: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b18460(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c40cfa;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x34u));
  eax = (uint)(FUN_00c884f0(ecx, *(uint *)esp));
  esp += 0x4u;
L_c40cfa: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40d00 (2 insns) */
// upstream: Simulator::cGameData::GetCastID (vtable_names.txt)
uint Simulator_cGameData_GetCastID_840d00(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2bca14bu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40d10 (2 insns) */
// upstream: Simulator::ISimulatorSerializable::GetNounID (vtable_names.txt)
uint Simulator_ISimulatorSerializable_GetNounID_840d10(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2b8a4e7u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40d20 (8 insns) */
// upstream: Simulator::cGameData::cGameData_func3Ch (vtable_names.txt)
uint Simulator_cGameData_cGameData_func3Ch_840d20(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(FUN_00b3d350());
  fr = eax & eax;
  if ((fr == 0u)) goto L_c40d35;
  eax = (uint)(FUN_00b3d350());
  ecx = (uint)(eax);
  FUN_00b8bba0(ecx);
L_c40d35: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40d40 (59 insns) [esp_unbalanced] */
uint FUN_00c40d40(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[719];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa24u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  *(uint *)(esp + 0xcu) = (uint)(0x2bca14bu);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00b18590(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c40d9b;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x34u));
  eax = (uint)FUN_00c88a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c40d9b;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c40d9d;
L_c40d9b: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c40d9d: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15740d8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c40dd1;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c40dd1;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
L_c40dd1: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40de0 (58 insns) */
uint FUN_00c40de0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[719];
  esp = (uint)&stk[717]; stk[717] = 0u;
  stk[718] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xa24u)));
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00b18600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c40e33;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x34u));
  eax = (uint)FUN_00c88b00(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c40e33;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c40e35;
L_c40e33: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c40e35: ;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15740d8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c40e69;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c40e69;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
L_c40e69: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40fc0 (6 insns) */
// upstream: Simulator::ISimulatorSerializable::WriteToXML (vtable_names.txt)
uint Simulator_ISimulatorSerializable_WriteToXML_840fc0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x146ceb4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15740d8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40fe0 (2 insns) */
uint FUN_00c40fe0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c410c0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c40ff0 (2 insns) */
uint FUN_00c40ff0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c40cd0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c41000 (2 insns) */
uint FUN_00c41000(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = Simulator_ISimulatorSerializable_WriteToXML_840fc0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c41010 (2 insns) */
uint FUN_00c41010(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c410c0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c41020 (2 insns) */
uint FUN_00c41020(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c40d40(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c41030 (2 insns) */
uint FUN_00c41030(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = FUN_00c40de0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c41040 (38 insns) */
uint FUNCI_00c41040(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x128u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4105c;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c4105c;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c4105c: ;
  ecx = (uint)((*(uint *)(esi + 0x120u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4106d;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c4106d: ;
  ecx = (uint)((*(uint *)(esi + 0x11cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4107e;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c4107e: ;
  eax = (uint)((*(uint *)(esi + 0x108u)));
  ecx = (uint)((*(uint *)(esi + 0x110u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c410a1;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c410a1;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c410a1: ;
  ecx = (uint)((esi + 0x34u));
  eax = FUNCI_00c8a420(ecx); edx = ghidra_edx;
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = FUNCI_00b184c0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c41b00 (120 insns) */
uint FUNCI_00c41b00(uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[90];
  esp = (uint)&stk[86]; stk[86] = 0u;
  stk[87] = a0;
  stk[88] = a1;
  stk[89] = a2;
  esp -= 0x38u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x48u)));
  ecx = (uint)((*(uint *)(esi)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  *(uint *)(esp + 0xcu) = (uint)(edi);
  *(uchar *)(esp + 0xbu) = (uchar)((eax & 0xffu));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esi + 0x4u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c41c45;
  eax = (uint)((*(uint *)(esp + 0x48u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c41b3f;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x40u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((edi + 0x1u));
  eax = (uint)(EA_ConvertToString16(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  goto L_c41b5e;
L_c41b3f: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  ebx = (uint)(0x2u);
  *(uint *)(esp + 0x1cu) = (uint)(edi);
  *(uint *)(esp + 0x20u) = (uint)(edi);
  *(uint *)(esp + 0x24u) = (uint)(edi);
  eax = (uint)FUN_00579a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((esp + 0x18u));
L_c41b5e: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x2cu));
  eax = (uint)(FUN_0056e2d0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (ebx & 0xffu) & 0x2u;
  if ((fr == 0u)) goto L_c41b8f;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  eax = (uint)((*(uint *)(esp + 0x18u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ebx; fb = 0xfffffffdu;
  fr = (fa & fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c41b8f;
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c41b8f;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c41b8f: ;
  fr = (ebx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_c41bb3;
  edx = (uint)((*(uint *)(esp + 0x40u)));
  eax = (uint)((*(uint *)(esp + 0x38u)));
  fa = edx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c41bb3;
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c41bb3;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c41bb3: ;
  edi = (uint)((*(uint *)(esp + 0x4cu)));
  ebp = (uint)((*(uint *)(esp + 0x28u)));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(edi);
  fa = ebp & 0xffffffffu; fb = (*(uint *)(esp + 0x2cu)) & 0xffffffffu;
  if ((fa == fb)) goto L_c41bca;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  goto L_c41bcf;
L_c41bca: ;
  tmp = (uint)(((uint)GIMG(0x13f58acu))); esp -= 4u; *(uint *)esp = tmp;
L_c41bcf: ;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x54u)));
  esi = (uint)((*(uint *)(esi)));
  ebx = (uint)((*(uint *)(eax + 0x4u)));
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c41c0d;
  edi = (uint)(edi);
L_c41be0: ;
  fa = (*(uchar *)(esp + 0x13u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c41c01;
  tmp = (uint)(((uint)GIMG(0x145a178u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00acadb0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  *(uchar *)(esp + 0x13u) = (uchar)(0x1u);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c41c06;
L_c41c01: ;
  *(uchar *)(esp + 0x13u) = (uchar)(0x0u);
L_c41c06: ;
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_c41be0;
L_c41c0d: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(edi);
  fa = ebp & 0xffffffffu; fb = (*(uint *)(esp + 0x2cu)) & 0xffffffffu;
  if ((fa == fb)) goto L_c41c1d;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  goto L_c41c22;
L_c41c1d: ;
  tmp = (uint)(((uint)GIMG(0x13f58acu))); esp -= 4u; *(uint *)esp = tmp;
L_c41c22: ;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x30u)));
  fa = ecx; fb = ebp;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c41c3f;
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_c41c3f;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c41c3f: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x13u))) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c41c45: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x38u;
  ghidra_edx = edx; return eax;
}

/* 0x00c41be0: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c41be0() { ghidra_unimplemented("FUN_00c41be0"); return 0u; }

/* 0x00c41c01: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c41c01() { ghidra_unimplemented("FUN_00c41c01"); return 0u; }

uint LAB_00c41c01() { ghidra_unimplemented("LAB_00c41c01"); return 0u; }

/* lifted from 0x00c41c50 (2 insns) */
uint FUN_00c41c50(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  FUN_00c412f0(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c41d90 (8 insns) */
undefined4 SetColorizeColor_f0ed10(void *this, undefined4 *param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(eax)));
  *(uint *)(ecx + 0x1d4u) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(ecx + 0x1d8u) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(ecx + 0x1dcu) = (uint)(eax);
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c41dc0 (102 insns) */
uint FUNCI_00c41dc0(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[93];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  stk[76] = a0;
  stk[77] = a1;
  stk[78] = a2;
  stk[79] = a3;
  stk[80] = a4;
  stk[81] = a5;
  stk[82] = a6;
  stk[83] = a7;
  stk[84] = a8;
  stk[85] = a9;
  stk[86] = a10;
  stk[87] = a11;
  stk[88] = a12;
  stk[89] = a13;
  stk[90] = a14;
  stk[91] = a15;
  stk[92] = a16;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0xcu));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x20u));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(0u);
  fr = 0u;
  fp[0] = (double)(FUN_00698b30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(float *)(esp + 0x24u) = (float)fp[0];
  ebx = (uint)((esi + 0x18u));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x2cu));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00698b30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  *(float *)(esp + 0x28u) = (float)fp[0];
  fp[1] = (double)(*(float *)(esp + 0x30u));
  esp += 0x18u;
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c41e0f;
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ebp = (uint)(0x1u);
  *(uint *)(esp + 0x18u) = xm[0].u[0];
L_c41e0f: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x20u));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00698b30(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  fp[1] = (double)(*(float *)(esp + 0x24u));
  esp += 0xcu;
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c41e2d;
  ebp = (uint)(0x2u);
L_c41e2d: ;
  fa = ebp; fb = 0x0u;
  fr = (fa - fb) & 0xffffffffu;
  ebp = (uint)(fr);
  eax = (uint)((*(uint *)(esp + 0x28u)));
  if ((fr == 0u)) goto L_c41e8f;
  fa = ebp; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  ebp = (uint)(fr);
  if ((fr == 0u)) goto L_c41e65;
  ecx = (uint)((*(uint *)(ebx)));
  *(uint *)(eax) = (uint)(ecx);
  edx = (uint)((*(uint *)(ebx + 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  ecx = (uint)((*(uint *)(ebx + 0x8u)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  *(uint *)(eax) = (uint)(edx);
  ecx = (uint)((*(uint *)(esi + 0x4u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(eax + 0x4u) = (uint)(ecx);
  edx = (uint)((*(uint *)(esi + 0x8u)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uint *)(eax + 0x8u) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c41e65: ;
  ecx = (uint)((*(uint *)(edi)));
  *(uint *)(eax) = (uint)(ecx);
  edx = (uint)((*(uint *)(edi + 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  ecx = (uint)((*(uint *)(edi + 0x8u)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  *(uint *)(eax) = (uint)(edx);
  ecx = (uint)((*(uint *)(ebx + 0x4u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uint *)(eax + 0x4u) = (uint)(ecx);
  edx = (uint)((*(uint *)(ebx + 0x8u)));
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uint *)(eax + 0x8u) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c41e8f: ;
  ecx = (uint)((*(uint *)(esi)));
  *(uint *)(eax) = (uint)(ecx);
  edx = (uint)((*(uint *)(esi + 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  ecx = (uint)((*(uint *)(esi + 0x8u)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  *(uint *)(eax) = (uint)(edx);
  ecx = (uint)((*(uint *)(edi + 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(ecx);
  edx = (uint)((*(uint *)(edi + 0x8u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uint *)(eax + 0x8u) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c41f30 (56 insns) */
uint FUNCI_00c41f30(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[73]; stk[73] = 0u;
  stk[74] = a0;
  stk[75] = a1;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(eax)));
  edi = (uint)((*(uint *)(esp + 0xcu)));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esi + 0x1a8u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esi + 0x1acu) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esi + 0x1b0u) = (uint)(eax);
  ecx = (uint)((*(uint *)(edi)));
  *(uint *)(esi + 0x1b4u) = (uint)(ecx);
  edx = (uint)((*(uint *)(edi + 0x4u)));
  *(uint *)(esi + 0x1b8u) = (uint)(edx);
  eax = (uint)((*(uint *)(edi + 0x8u)));
  edx = (uint)((*(uint *)(esi)));
  *(uint *)(esi + 0x1bcu) = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x58u)));
  ecx = (uint)(esi);
  *(uint *)(esi + 0x1c4u) = xm[0].u[0];
  *(uint *)(esi + 0x1c0u) = xm[0].u[0];
  *(uint *)(esi + 0x270u) = (uint)(0x4u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(0.0);
  edx = (uint)((*(uint *)(esi)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(esp + 0x14u) = (uchar)((eax & 0xffu));
  *(float *)(esp) = (float)fp[0];
  eax = (uint)((*(uint *)(edx + 0xc4u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esi + 0xd4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((esi + 0x4b8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1565b54u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d290());
  ecx = (uint)(eax);
  eax = CAStar_findPathFast(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)); edx = ghidra_edx;
  esp += 0x1cu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c41ff0 (63 insns) */
undefined4 FUN_00c41ff0(void *this, int *param_1, int param_2, int param_3)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1, a1 = (uint)param_2, a2 = (uint)param_3;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  stk[76] = a0;
  stk[77] = a1;
  stk[78] = a2;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(eax)));
  edi = (uint)((*(uint *)(esp + 0xcu)));
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esi + 0x1a8u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esi + 0x1acu) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esi + 0x1b0u) = (uint)(eax);
  ecx = (uint)((*(uint *)(edi)));
  *(uint *)(esi + 0x1b4u) = (uint)(ecx);
  edx = (uint)((*(uint *)(edi + 0x4u)));
  *(uint *)(esi + 0x1b8u) = (uint)(edx);
  eax = (uint)((*(uint *)(edi + 0x8u)));
  edx = (uint)((*(uint *)(esi)));
  *(uint *)(esi + 0x1bcu) = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x58u)));
  *(uint *)(esi + 0x1c0u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)(esi);
  *(uint *)(esi + 0x1c4u) = xm[0].u[0];
  *(uint *)(esi + 0x270u) = (uint)(0x4u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = (double)(0.0);
  edx = (uint)((*(uint *)(esi)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(esp + 0x14u) = (uchar)((eax & 0xffu));
  *(float *)(esp) = (float)fp[0];
  eax = (uint)((*(uint *)(edx + 0xc4u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fp[0] = (double)(*(float *)(esp + 0x14u));
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esi + 0xd4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((esi + 0x4b8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(esi);
  fp[0] = (double)(*(float *)(esp + 0x28u));
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1565b54u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d290());
  ecx = (uint)(eax);
  eax = FUN_00ac65d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u)); edx = ghidra_edx;
  esp += 0x24u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c420e0 (3 insns) */
uint FUN_00c420e0(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xccu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c42140 (32 insns) */
undefined4 FUN_00c42140(void *this, int param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  edx = (uint)((*(uint *)(ecx + 0x494u)));
  fa = edx; fb = (*(uint *)(ecx + 0x490u));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(0u);
  fr = 0u;
  fb = (0x2u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  fr = edx & edx;
  if ((0 || (fr == 0u))) goto L_c421a2;
  edx = (uint)((*(uint *)(ecx + 0x490u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
L_c42161: ;
  fa = esi & 0xffffffffu; fb = (*(uint *)(edx)) & 0xffffffffu;
  if ((fa == fb)) goto L_c42181;
  edi = (uint)((*(uint *)(ecx + 0x494u)));
  fa = edi; fb = (*(uint *)(ecx + 0x490u));
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x2u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa < fb)) goto L_c42161;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
L_c42181: ;
  edx = (uint)((*(uint *)(ecx + 0x490u)));
  esi = (uint)((*(uint *)(ecx + 0x494u)));
  fa = esi; fb = edx;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  fb = (0x2u) & 31u; fa = esi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  esi = (uint)(fr);
  esi = (uint)((*(uint *)(edx + esi * 4u - 0x4u)));
  *(uint *)(edx + eax * 4u) = (uint)(esi);
  fa = (*(uint *)(ecx + 0x494u)); fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(ecx + 0x494u) = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_c421a2: ;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c42310 (19 insns) */
uint FUN_00c42310(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4233e;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xb8u)));
  tmp = (uint)(0x17f243bu); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4233e;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4233e;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
L_c4233e: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

uint LAB_00c42310(uint a0) { return FUN_00c42310(a0); }

/* lifted from 0x00c42350 (37 insns) */
uint FUNCI_00c42350(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[73]; stk[73] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  xm[0].u[0] = *(uint *)(esi + 0x26cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if ((!GPF(fr))) goto L_c423b0;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d240());
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xb8u)));
  tmp = (uint)(0x17f243bu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fp[0] = (double)(*(float *)(esi + 0x26cu));
  edx = (uint)((*(uint *)(esi)));
  ebx = (uint)((*(uint *)(edi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)FUN_00d9a9c0)); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esi + 0x278u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(ebx + 0x48u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)));
  esp += 0x18u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c423b0: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c423d0 (164 insns) */
uint FUN_00c423d0(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[80];
  double fp[8];
  double ftmp;
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[73]; stk[73] = 0u;
  stk[74] = a0;
  stk[75] = a1;
  stk[76] = a2;
  stk[77] = a3;
  stk[78] = a4;
  stk[79] = a5;
  esp -= 0x24u;
  ecx = (uint)((*(uint *)(esp + 0x30u)));
  eax = (uint)((*(uint *)(esp + 0x34u)));
  edx = (uint)((*(uint *)(esp + 0x28u)));
  xm[0].u[0] = *(uint *)(ecx); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[4].u[0] = *(uint *)(eax); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  xm[1].u[0] = *(uint *)(edx); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(ecx + 0x4u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[7].u[0] = *(uint *)(ecx + 0x8u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  xm[5].u[0] = *(uint *)(edx + 0x4u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[3].u[0] = *(uint *)(eax + 0x8u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[4].f[0] = (float)(xm[4].f[0] - xm[0].f[0]);
  *(uint *)(esp + 0x28u) = xm[1].u[0];
  xm[1].f[0] = (float)(xm[1].f[0] - xm[0].f[0]);
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0xcu) = xm[4].u[0];
  fp[0] = (double)(*(float *)(esp + 0xcu));
  fp[0] = ghidra_fabs(fp[0]);
  *(uint *)(esp + 0x18u) = xm[1].u[0];
  fp[1] = (double)(*(float *)((uint)GIMG(0x146cf28u)));
  xm[1].u[0] = *(uint *)(edx + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[6] = xm[5];
  xm[1].f[0] = (float)(xm[1].f[0] - xm[7].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] - xm[2].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] - xm[7].f[0]);
  fda = fp[1]; fdb = fp[0];
  fp[0] = fp[1];
  xm[6].f[0] = (float)(xm[6].f[0] - xm[2].f[0]);
  *(uint *)(esp + 0x20u) = xm[1].u[0];
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  *(uint *)(esp + 0x14u) = xm[3].u[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c4247e;
  fp[1] = (double)(*(float *)(esp + 0x10u));
  fp[1] = ghidra_fabs(fp[1]);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fda = fp[1]; fdb = fp[0];
  fp[0] = fp[1];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c4247e;
  fp[1] = (double)(*(float *)(esp + 0x14u));
  fp[1] = ghidra_fabs(fp[1]);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fda = fp[1]; fdb = fp[0];
  fp[0] = fp[1];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c4247e;
L_c42476: ;
L_c42478: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  esp += 0x24u;
  ghidra_edx = edx; return eax;
L_c4247e: ;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  fp[1] = (double)(*(float *)(eax));
  xm[7].u[0] = *(uint *)(eax + 0x4u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  fp[1] = fp[1] - (double)*(float *)(esp + 0x28u);
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[7].f[0] = (float)(xm[7].f[0] - xm[5].f[0]);
  xm[5].u[0] = *(uint *)(edx + 0x8u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  *(float *)(esp) = (float)fp[1];
  xm[2].f[0] = (float)(xm[2].f[0] - xm[5].f[0]);
  fp[1] = ghidra_fabs(fp[1]);
  *(uint *)(esp + 0x4u) = xm[7].u[0];
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  *(uint *)(esp + 0x8u) = xm[2].u[0];
  fda = fp[1]; fdb = fp[0];
  fp[0] = fp[1];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c424d4;
  fp[1] = (double)(*(float *)(esp + 0x4u));
  fp[1] = ghidra_fabs(fp[1]);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fda = fp[1]; fdb = fp[0];
  fp[0] = fp[1];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c424d4;
  fp[1] = (double)(*(float *)(esp + 0x8u));
  fp[1] = ghidra_fabs(fp[1]);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fda = fp[1]; fdb = fp[0];
  fp[0] = fp[1];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_c42476;
L_c424d4: ;
  xm[2].u[0] = *(uint *)(esp + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[5] = xm[3];
  xm[5].f[0] = (float)(xm[5].f[0] * xm[1].f[0]);
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[6].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] + xm[1].f[0]);
  xm[1] = xm[4];
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0x18u));
  xm[5].f[0] = (float)(xm[5].f[0] + xm[1].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[1] = xm[7];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esp); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[4].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[1].f[0]);
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] * xm[3].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[1].f[0]);
  xm[1].u[0] = *(uint *)(esp + 0x8u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0] = xm[4];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[4].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[0].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[1].f[0]);
  xm[0] = xm[7];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[7].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[0].f[0]);
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[7] = xm[0];
  xm[7].f[0] = (float)(xm[7].f[0] * xm[0].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + xm[7].f[0]);
  xm[0] = xm[2];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[2].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] - xm[0].f[0]);
  *(uint *)(esp + 0x30u) = xm[1].u[0];
  fp[1] = (double)(*(float *)(esp + 0x30u));
  *(uint *)(esp + 0x34u) = xm[5].u[0];
  fp[1] = ghidra_fabs(fp[1]);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fda = fp[1]; fdb = fp[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_c42478;
  xm[7].u[0] = *(uint *)(esp + 0x4u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
  eax = (uint)((*(uint *)(esp + 0x38u)));
  xm[0] = xm[2];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[5].f[0]);
  xm[5].u[0] = *(uint *)(esp + 0x8u); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[5].f[0] = (float)(xm[5].f[0] * *(float *)(esp + 0x20u));
  xm[7].f[0] = (float)(xm[7].f[0] * xm[6].f[0]);
  xm[6].u[0] = *(uint *)(esp); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[6].f[0] = (float)(xm[6].f[0] * *(float *)(esp + 0x18u));
  xm[5].f[0] = (float)(xm[5].f[0] + xm[7].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] + xm[6].f[0]);
  xm[5].f[0] = (float)(xm[5].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] - xm[5].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] / xm[1].f[0]);
  xm[1] = xm[0];
  xm[1].f[0] = (float)(xm[1].f[0] * xm[2].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(esp + 0x34u));
  xm[2] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)(esp));
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(esp + 0x28u));
  *(uint *)(eax) = xm[2].u[0];
  xm[2] = xm[0];
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0x8u));
  xm[2].f[0] = (float)(xm[2].f[0] * *(float *)(esp + 0x4u));
  xm[2].f[0] = (float)(xm[2].f[0] + *(float *)(edx + 0x4u));
  *(uint *)(eax + 0x4u) = xm[2].u[0];
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(edx + 0x8u));
  *(uint *)(eax + 0x8u) = xm[0].u[0];
  eax = (uint)((*(uint *)(esp + 0x3cu)));
  xm[1].f[0] = (float)(xm[1].f[0] / xm[3].f[0]);
  xm[0] = xm[1];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[4].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(ecx));
  *(uint *)(eax) = xm[0].u[0];
  xm[0] = xm[1];
  xm[0].f[0] = (float)(xm[0].f[0] * *(float *)(esp + 0x10u));
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(ecx + 0x4u));
  xm[1].f[0] = (float)(xm[1].f[0] * *(float *)(esp + 0x14u));
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  xm[1].f[0] = (float)(xm[1].f[0] + *(float *)(ecx + 0x8u));
  *(uint *)(eax + 0x8u) = xm[1].u[0];
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  esp += 0x24u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c42e20 (234 insns) [esp_unbalanced] */
int FUN_00c42e20(int *param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[102];
  double fp[8];
  double ftmp;
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[101]; stk[101] = 0u;
  esp -= 0x74u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  fr = (*(uchar *)(edi + 0x270u)) & 0x6u;
  if ((fr == 0u)) goto L_c42e36;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0x74u;
  ghidra_edx = edx; return (int)eax;
L_c42e36: ;
  fa = (*(uint *)(edi + 0x250u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c42e46;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0x74u;
  ghidra_edx = edx; return (int)eax;
L_c42e46: ;
  eax = (uint)((*(uint *)(edi + 0x1f4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  fa = eax & 0xffffffffu; fb = (*(uint *)(edi + 0x1f8u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c42e5d;
  esi = (uint)((edi + 0x208u));
  goto L_c42e66;
L_c42e5d: ;
  esi = (uint)((*(uint *)(edi + 0x1f8u)));
  fa = esi; fb = 0x3cu;
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
L_c42e66: ;
  eax = (uint)((*(uint *)(esi + 0x10u)));
  fa = eax; fb = 0x0u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_c430a3;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_c43186;
  xm[0].u[0] = *(uint *)(esi + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x28u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x2cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esi + 0x34u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  xm[1].u[0] = *(uint *)(eax); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(eax + 0x4u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].u[0] = *(uint *)(esp + 0x28u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[3].u[0] = *(uint *)(eax + 0x8u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - xm[1].f[0]);
  *(uint *)(esp + 0x34u) = xm[1].u[0];
  xm[1].u[0] = *(uint *)(esp + 0x2cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - xm[2].f[0]);
  ecx = (uint)((esp + 0x40u));
  *(uint *)(esp + 0x38u) = xm[2].u[0];
  xm[2].u[0] = *(uint *)(esp + 0x30u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x50u));
  xm[2].f[0] = (float)(xm[2].f[0] - xm[3].f[0]);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x44u) = xm[3].u[0];
  *(uint *)(esp + 0x48u) = xm[0].u[0];
  *(uint *)(esp + 0x4cu) = xm[1].u[0];
  *(uint *)(esp + 0x50u) = xm[2].u[0];
  eax = (uint)FUN_00449c20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  eax = (uint)((*(uint *)(eax + 0x8u)));
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0x1cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(esp + 0x20u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x3cu));
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esp + 0x40u));
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esp + 0x44u));
  *(uint *)(esp + 0x30u) = (uint)(ecx);
  ecx = (uint)((esp + 0x48u));
  *(uint *)(esp + 0x34u) = (uint)(edx);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x64u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x40u) = (uint)(eax);
  *(uint *)(esp + 0x50u) = xm[0].u[0];
  *(uint *)(esp + 0x54u) = xm[1].u[0];
  *(uint *)(esp + 0x58u) = xm[2].u[0];
  eax = (uint)FUN_00449c20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  eax = (uint)((*(uint *)(eax + 0x8u)));
  xm[0].u[0] = *(uint *)(esp + 0x2cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0x30u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(esp + 0x34u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x44u));
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esp + 0x48u));
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esp + 0x4cu));
  *(uint *)(esp + 0x20u) = (uint)(ecx);
  ecx = (uint)((esp + 0x50u));
  *(uint *)(esp + 0x24u) = (uint)(edx);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x78u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x30u) = (uint)(eax);
  *(uint *)(esp + 0x58u) = xm[0].u[0];
  *(uint *)(esp + 0x5cu) = xm[1].u[0];
  *(uint *)(esp + 0x60u) = xm[2].u[0];
  eax = (uint)FUN_00449c20(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  eax = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esp + 0x3cu) = (uint)(eax);
  fp[0] = (double)(*(float *)(esp + 0x3cu));
  fp[0] = fp[0] * (double)*(float *)(esp + 0x30u);
  *(uint *)(esp + 0x38u) = (uint)(edx);
  fp[1] = (double)(*(float *)(esp + 0x38u));
  *(uint *)(esp + 0x34u) = (uint)(ecx);
  fp[1] = fp[1] * (double)*(float *)(esp + 0x2cu);
  esp += 0x18u;
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0x1cu));
  fp[1] = fp[1] * (double)*(float *)(esp + 0x10u);
  fp[0] = fp[0] + fp[1];
  fp[0] = ghidra_facos(fp[0]);
  *(float *)(esp + 0xcu) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x18u));
  fp[0] = fp[0] * (double)*(float *)(esp + 0x30u);
  fp[1] = (double)(*(float *)(esp + 0x14u));
  fp[1] = fp[1] * (double)*(float *)(esp + 0x2cu);
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0x10u));
  fp[1] = fp[1] * (double)*(float *)(esp + 0x28u);
  fp[0] = fp[0] + fp[1];
  fp[0] = ghidra_facos(fp[0]);
  fp[0] = fp[0] + (double)*(float *)(esp + 0xcu);
  *(float *)(esp + 0xcu) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x24u));
  fp[0] = fp[0] * (double)*(float *)(esp + 0x30u);
  fp[1] = (double)(*(float *)(esp + 0x20u));
  fp[1] = fp[1] * (double)*(float *)(esp + 0x2cu);
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0x1cu));
  fp[1] = fp[1] * (double)*(float *)(esp + 0x28u);
  fp[0] = fp[0] + fp[1];
  fp[0] = ghidra_facos(fp[0]);
  fp[0] = fp[0] + (double)*(float *)(esp + 0xcu);
  fp[0] = fp[0] - (double)*(float *)((uint)GIMG(0x168e818u));
  fp[0] = ghidra_fabs(fp[0]);
  fp[1] = (double)(*(float *)((uint)GIMG(0x13eb960u)));
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c4317e;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0x74u;
  ghidra_edx = edx; return (int)eax;
L_c430a3: ;
  edx = (uint)((*(uint *)(edi)));
  xm[0].u[0] = *(uint *)(esi + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(edx + 0x2cu)));
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)());
  xm[2].u[0] = *(uint *)(esi + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(eax + 0x8u));
  xm[0].u[0] = *(uint *)(esi); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax));
  xm[1].u[0] = *(uint *)(esi + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(eax + 0x4u));
  eax = (uint)((*(uint *)(edi + 0x250u)));
  xm[3] = xm[2];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[2].f[0]);
  xm[2] = xm[1];
  xm[2].f[0] = (float)(xm[2].f[0] * xm[1].f[0]);
  xm[1] = xm[0];
  fa = eax;
  fr = (fa - 1u) & 0xffffffffu;
  eax = (uint)(fr);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[2].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[3].f[0] = (float)(xm[3].f[0] + xm[1].f[0]);
  *(uint *)(esp + 0xcu) = xm[3].u[0];
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa > fb)) goto L_c43186;
  switch (eax) {
    case 0: goto L_c4310b;
    case 1: goto L_c4310b;
    case 2: goto L_c4312a;
    case 3: goto L_c4312a;
    default: ghidra_trap();
  }
L_c4310b: ;
  fp[0] = (double)(*(float *)(esp + 0x8u));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(edi);
  fp[0] = (double)(*(float *)(esp + 0x14u));
  *(float *)(esp) = (float)fp[0];
  eax = (uint)(FUN_00c41ed0(ecx, ghidra_u2f(*(uint *)esp), ghidra_u2f(*(uint *)(esp + 0x4u))));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0x74u;
  ghidra_edx = edx; return (int)eax;
L_c4312a: ;
  fp[0] = (double)(*(float *)(esp + 0x8u));
  esp -= 0x8u;
  *(float *)(esp + 0x4u) = (float)fp[0];
  ecx = (uint)(edi);
  fp[0] = (double)(*(float *)(esp + 0x14u));
  *(float *)(esp) = (float)fp[0];
  eax = (uint)(FUN_00c41ed0(ecx, ghidra_u2f(*(uint *)esp), ghidra_u2f(*(uint *)(esp + 0x4u))));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4317e;
  edx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(edx + 0x5cu)));
  ecx = (uint)((edi + 0x244u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x74u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00455cc0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  fp[1] = (double)(*(float *)(edi + 0x258u));
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  esp += 0x8u;
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c4317e;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0x74u;
  ghidra_edx = edx; return (int)eax;
L_c4317e: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0x74u;
  ghidra_edx = edx; return (int)eax;
L_c43186: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0x74u;
  ghidra_edx = edx; return (int)eax;
}

/* 0x00c43190: not lifted: insn les @c43192 */
uint FUN_00c43190() { ghidra_unimplemented("FUN_00c43190"); return 0u; }

/* lifted from 0x00c431a0 (52 insns) [st0_lost] */
uint FUNCI_00c431a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  esp -= 0x18u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi + 0x4ccu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c43269;
  eax = (uint)((*(uint *)(esp + 0x20u)));
  fp[0] = (double)((double)*(int *)(esp + 0x20u));
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_c431c5;
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13f4fd0u));
L_c431c5: ;
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x13f9428u));
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0xf8u)));
  *(float *)(esp + 0x14u) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c431ef;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0xc8u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  *(float *)(esp + 0x10u) = (float)fp[0];
  goto L_c431f8;
L_c431ef: ;
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esp + 0x10u) = xm[0].u[0];
L_c431f8: ;
  ecx = (uint)((*(uint *)(esi + 0x1c8u)));
  edx = (uint)((*(uint *)(esi + 0x1ccu)));
  eax = (uint)((*(uint *)(esi + 0x1d0u)));
  *(uint *)(esp + 0x4u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x4ccu)));
  *(uint *)(esp + 0x8u) = (uint)(edx);
  *(uint *)(esp + 0xcu) = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(esi);
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0xcu)));
  eax = (uint)((esp + 0x4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = (*(uint *)(esi + 0x250u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c4324b;
  xm[0].u[0] = *(uint *)(esi + 0x1a0u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x14u));
  *(uint *)(esi + 0x1a0u) = xm[0].u[0];
L_c4324b: ;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(esi + 0x1c8u) = (uint)(eax);
  *(uint *)(esi + 0x1ccu) = (uint)(ecx);
  *(uint *)(esi + 0x1d0u) = (uint)(edx);
L_c43269: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x18u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c432e0 (67 insns) */
uint FUNCI_00c432e0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0xd4u));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x146cf38u)));
  *(uint *)(edi) = (uint)(((uint)GIMG(0x146cf2cu)));
  ecx = (uint)((*(uint *)(esi + 0x4ccu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c43311;
  *(uint *)(esi + 0x4ccu) = (uint)(0x0u);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c43311: ;
  ecx = (uint)((*(uint *)(esi + 0x4ccu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c43322;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c43322: ;
  eax = (uint)((*(uint *)(esi + 0x4b8u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4333b;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c4333b;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c4333b: ;
  eax = (uint)((*(uint *)(esi + 0x490u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c43354;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c43354;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c43354: ;
  ecx = (uint)((esi + 0x278u));
  eax = (uint)FUN_00ad92d0(ecx); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esi + 0x1f4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c43378;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c43378;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c43378: ;
  eax = (uint)((*(uint *)(esi + 0xf0u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c43393;
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x100u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c43393;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c43393: ;
  eax = (uint)((*(uint *)(esi + 0xdcu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c433ac;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c433ac;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c433ac: ;
  ecx = (uint)(edi);
  cPathFinderHandle_dtor_cPathFinderHandle(ecx);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = FUNCI_00c8a420(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c433c0 (6 insns) */
uint FUN_00c433c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x146d034u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1574258u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c433e0 (2 insns) */
uint FUN_00c433e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0xd4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c43bf0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c43490 (128 insns) [st0_lost] */
uint FUN_00c43490(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[138];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[133]; stk[133] = 0u;
  stk[134] = a0;
  stk[135] = a1;
  stk[136] = a2;
  stk[137] = a3;
  esp -= 0xf8u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  fa = (*(uchar *)(esp + 0x114u)) & 0xffu; fb = 0x0u & 0xffu;
  esi = (uint)(ecx);
  *(uint *)(esp + 0x18u) = (uint)(edi);
  if ((fa == fb)) goto L_c4356d;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0x108u)));
  xm[2].u[0] = *(uint *)(ecx + 0x4u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(eax + 0x4u));
  xm[1].u[0] = *(uint *)(ecx); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(eax));
  xm[3].u[0] = *(uint *)(ecx + 0x8u); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[3].f[0] = (float)(xm[3].f[0] - *(float *)(eax + 0x8u));
  *(uint *)(esp + 0x10u) = xm[2].u[0];
  fp[0] = (double)(*(float *)(esp + 0x10u));
  fp[0] = fp[0] * fp[0];
  *(uint *)(esp + 0xcu) = xm[1].u[0];
  fp[1] = (double)(*(float *)(esp + 0xcu));
  *(uint *)(esp + 0x14u) = xm[3].u[0];
  fp[1] = fp[1] * fp[1];
  esp -= 0x8u;
  eax = (uint)((esp + 0x14u));
  ebx = (uint)((edi + 0x1u));
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0x1cu));
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13ec4b8u));
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(1.0);
  fp[0] = fp[1] / fp[0];
  *(float *)(esp + 0x20u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x118u));
  *(float *)(esp + 0x4u) = (float)fp[0];
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fp[0] = (double)(*(float *)(esp + 0x114u));
  *(float *)(esp) = (float)fp[0];
  xm[4] = xm[0];
  xm[4].f[0] = (float)(xm[4].f[0] * xm[1].f[0]);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  xm[1] = xm[0];
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[1].f[0] = (float)(xm[1].f[0] * xm[2].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  ecx = (uint)((esp + 0xa0u));
  *(uint *)(esp + 0x1cu) = xm[4].u[0];
  *(uint *)(esp + 0x20u) = xm[1].u[0];
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  eax = FUN_00ad2a50(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  goto L_c4361f;
L_c4356d: ;
  eax = (uint)((*(uint *)(esp + 0x108u)));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0x110u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x34u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x38u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x10cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x7cu) = xm[1].u[0];
  xm[1].u[0] = *(uint *)((uint)GIMG(0x13ec4b4u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x3cu) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esp + 0x80u) = xm[1].u[0];
  xm[1].u[0] = *(uint *)((uint)GIMG(0x146cf24u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  ebx = (uint)(0x2u);
  *(uint *)(esp + 0x1cu) = (uint)(edi);
  *(uint *)(esp + 0x20u) = (uint)(edi);
  *(uint *)(esp + 0x24u) = (uint)(edi);
  *(uint *)(esp + 0x40u) = (uint)(edi);
  *(uchar *)(esp + 0x68u) = (uchar)(0x0u);
  *(uint *)(esp + 0x6cu) = xm[0].u[0];
  *(uint *)(esp + 0x70u) = xm[0].u[0];
  *(uint *)(esp + 0x74u) = xm[0].u[0];
  *(uint *)(esp + 0x78u) = (uint)(0x1u);
  *(uint *)(esp + 0x84u) = xm[1].u[0];
  *(uint *)(esp + 0x88u) = xm[0].u[0];
  *(uint *)(esp + 0x8cu) = (uint)(edi);
  eax = (uint)((esp + 0x1cu));
L_c4361f: ;
  edx = (uint)((*(uint *)(esi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0xdcu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (ebx & 0xffu) & 0x2u;
  if ((fr == 0u)) goto L_c4364a;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  fa = ebx; fb = 0xfffffffdu;
  fr = (fa & fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c4364a;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c4364a;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c4364a: ;
  fr = (ebx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_c43668;
  eax = (uint)((*(uint *)(esp + 0x90u)));
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c43668;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c43668;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c43668: ;
  ebx = (uint)((*(uint *)(esi)));
  edx = (uint)(ebx);
  eax = (uint)((*(uint *)(edx + 0xccu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0x4u;
  edx = (uint)((*(uint *)(ebx + 0xc4u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(esi + 0x270u) = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xf8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c436a0 (58 insns) */
uint FUNCI_00c436a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[98];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[97]; stk[97] = 0u;
  esp -= 0x74u;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168e7e4u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x1470f14u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168e7e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168e7ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xdcu)));
  ebx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x68u) = xm[1].u[0];
  xm[1].u[0] = *(uint *)((uint)GIMG(0x13ec4b4u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  ecx = (uint)((esp + 0x8u));
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esp + 0x6cu) = xm[1].u[0];
  xm[1].u[0] = *(uint *)((uint)GIMG(0x146cf24u)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0xcu) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(ebx);
  *(uint *)(esp + 0x14u) = (uint)(ebx);
  *(uint *)(esp + 0x30u) = (uint)(ebx);
  *(uchar *)(esp + 0x58u) = (uchar)((ebx & 0xffu));
  *(uint *)(esp + 0x5cu) = xm[0].u[0];
  *(uint *)(esp + 0x60u) = xm[0].u[0];
  *(uint *)(esp + 0x64u) = xm[0].u[0];
  *(uint *)(esp + 0x68u) = (uint)(ebx);
  *(uint *)(esp + 0x74u) = xm[1].u[0];
  *(uint *)(esp + 0x78u) = xm[0].u[0];
  *(uint *)(esp + 0x7cu) = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c43769;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c43769;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c43769: ;
  eax = (uint)((*(uint *)(esi)));
  fp[0] = (double)(0.0);
  edx = (uint)((*(uint *)(eax + 0xc4u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  *(uint *)(esi + 0x270u) = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x74u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c43c10 (61 insns) */
uint FUN_00c43c10(void *this, int *param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[720];
  esp = (uint)&stk[718]; stk[718] = 0u;
  stk[719] = a0;
  esp -= 0xa18u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa2cu)));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  esi = (uint)(ecx);
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00c88b00(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1574258u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)(FUN_00b3d310());
  ecx = (uint)(eax);
  eax = FUNCI_00c14350(); edx = ghidra_edx;
  ebp = (uint)((*(uint *)(esi + 0x4ccu)));
  edi = (uint)(eax);
  fa = edi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c43ca7;
  fr = edi & edi;
  if ((fr == 0u)) goto L_c43c93;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c43c93: ;
  *(uint *)(esi + 0x4ccu) = (uint)(edi);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_c43ca7;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c43ca7: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return (uint)eax;
}

/* lifted from 0x00c43e9d (20 insns) [esp_unbalanced] */
uint FUN_00c43e9d(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  ghidra_xmm xm[8];
  esp = (uint)&stk[65]; stk[65] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[66] = a0;
  fr = (*(uchar *)(esi + 0x270u)) & 0x4u;
  if ((fr == 0u)) goto L_c43ec0;
  eax = (uint)((esi + 0xd4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d290());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00ac4ef0(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = (*(uint *)(esi + 0x270u)); fb = 0xfffffffbu;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(esi + 0x270u) = (uint)(fr);
L_c43ec0: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x1f4u));
  eax = (uint)(FUN_00c43de0(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esi + 0x4ccu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c43eda;
  *(uchar *)(eax + 0x4u) = (uchar)(0x1u);
L_c43eda: ;
  xm[0].q[0] = xm[0].q[1] = 0;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi + 0x1a0u) = xm[0].u[0];
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00c43e9d(uint a0) { return FUN_00c43e9d(a0); }

/* lifted from 0x00c44080 (370 insns) [esp_unbalanced] */
uint FUNCI_00c44080(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[107];
  ulonglong tq;
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[104]; stk[104] = 0u;
  stk[105] = a0;
  stk[106] = a1;
  esp -= 0x78u;
  fr = (*(uchar *)((uint)GIMG(0x168e7e0u))) & 0x1u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  edi = (uint)(0x1u);
  if ((!(fr == 0u))) goto L_c440b4;
  fa = (*(uint *)((uint)GIMG(0x168e7e0u))); fb = edi;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x168e7e0u)) = (uint)(fr);
  ecx = (uint)(((uint)GIMG(0x168e748u)));
  FUN_00c433f0(ecx);
  tmp = (uint)(((uint)FUN_013c3900)); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(_atexit(*(uint *)esp));
  esp += 0x4u;
L_c440b4: ;
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)((uint)GIMG(0x168e748u)) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)((uint)GIMG(0x168e74cu)) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  ebx = (uint)((ebp + 0x1f4u));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168e754u)));
  *(uint *)((uint)GIMG(0x168e750u)) = (uint)(eax);
  eax = (uint)(FUN_00c43de0(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)((uint)GIMG(0x168e7d0u))));
  edx = (uint)((*(uint *)((uint)GIMG(0x168e7ccu))));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168e7ccu)));
  *(uint *)((uint)GIMG(0x168e7c8u)) = (uint)(ebp);
  eax = (uint)(FUN_00fea240(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(ebp + 0x250u)));
  fr = eax & eax;
  ecx = (ecx & 0xffffff00u) | ((uint)(((!(fr == 0u))) ? 1u : 0u) & 0xffu);
  fr = (ecx & 0xffu) & (ecx & 0xffu);
  if ((fr == 0u)) goto L_c443e7;
  xm[1].u[0] = *(uint *)(ebp + 0x20cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)((uint)GIMG(0x168e74cu)));
  xm[0].u[0] = *(uint *)(ebp + 0x208u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)((uint)GIMG(0x168e748u)));
  xm[2].u[0] = *(uint *)(ebp + 0x210u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)((uint)GIMG(0x168e750u)));
  xm[3] = xm[1];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] * xm[0].f[0]);
  xm[1] = xm[2];
  xm[0].f[0] = (float)(xm[0].f[0] + xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[2].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa != fb)) goto L_c441ad;
  xm[1].u[0] = *(uint *)(ebp + 0x214u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2] = xm[1];
  xm[2].f[0] = (float)(xm[2].f[0] * xm[1].f[0]);
  fda = xm[0].f[0]; fdb = xm[2].f[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_c441ad;
  eax = (uint)((*(uint *)(esp + 0x8cu)));
  fp[0] = (double)(*(float *)(ebp + 0x244u));
  *(float *)(eax) = (float)fp[0];
  fp[0] = (double)(*(float *)(ebp + 0x248u));
  *(float *)(eax + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(ebp + 0x24cu));
  *(float *)(eax + 0x8u) = (float)fp[0];
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x78u;
  ghidra_edx = edx; return eax;
L_c441ad: ;
  esi = (uint)((*(uint *)((uint)GIMG(0x168e7d0u))));
  fa = esi & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x168e7d4u))) & 0xffffffffu;
  if ((fa >= fb)) goto L_c441cf;
  eax = (uint)(esi);
  fa = esi; fb = 0x2cu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)((uint)GIMG(0x168e7d0u)) = (uint)(esi);
  fr = eax & eax;
  if ((fr == 0u)) goto L_c441ef;
  *(uint *)(eax + 0x4u) = (uint)(edi);
  goto L_c441e9;
L_c441cf: ;
  eax = (uint)((esp + 0x5cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168e7ccu)));
  *(uint *)(esp + 0x68u) = (uint)(edi);
  FUN_00b47600(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_c441e9: ;
  esi = (uint)((*(uint *)((uint)GIMG(0x168e7d0u))));
L_c441ef: ;
  fa = esi; fb = 0xffffffd4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(esi + 0x4u) = (uint)(edi);
  fa = (*(uint *)(ebp + 0x218u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c443bc;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x146d058u));
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_c443bc;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_00c42de0(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((*(uint *)(ebp + 0x21cu)));
  edx = (uint)((*(uint *)(ebp + 0x220u)));
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(ebp + 0x224u)));
  *(uint *)(esp + 0x5cu) = (uint)(ecx);
  ecx = (uint)((*(uint *)(ebp + 0x228u)));
  *(uint *)(esp + 0x60u) = (uint)(edx);
  edx = (uint)((*(uint *)(ebp + 0x22cu)));
  *(uint *)(esp + 0x68u) = (uint)(ecx);
  ecx = (uint)((*(uint *)(ebp + 0x234u)));
  *(uint *)(esp + 0x6cu) = (uint)(edx);
  edx = (uint)((*(uint *)(ebp + 0x238u)));
  *(uint *)(esp + 0x64u) = (uint)(eax);
  eax = (uint)((*(uint *)(ebp + 0x230u)));
  *(uint *)(esp + 0x74u) = (uint)(ecx);
  *(uint *)(esp + 0x78u) = (uint)(edx);
  *(uint *)(esp + 0x70u) = (uint)(eax);
  eax = (uint)((*(uint *)(ebp + 0x23cu)));
  ecx = (uint)((esp + 0x38u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x48u));
  *(uint *)(esp + 0x80u) = (uint)(eax);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168e748u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esp -= 0xcu;
  eax = (uint)(esp);
  *(uint *)(eax) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168e74cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168e750u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x8u) = xm[0].u[0];
  eax = (uint)((esp + 0x70u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_00c41dc0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u)); edx = ghidra_edx;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168e748u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((*(uint *)(ebx)));
  *(uint *)(esp + 0x44u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168e74cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esp += 0x18u;
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168e750u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x34u) = xm[0].u[0];
  fa = ecx & 0xffffffffu; fb = (*(uint *)(ebx + 0x4u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c44320;
  edx = (uint)((*(uint *)(esp + 0x20u)));
  eax = (uint)((*(uint *)(esp + 0x24u)));
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  *(uint *)(esp + 0x14u) = (uint)(edx);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  *(uint *)(esp + 0x1cu) = (uint)(ecx);
  goto L_c4433e;
L_c44320: ;
  eax = (uint)((*(uint *)(ebp + 0x1f8u)));
  edx = (uint)((*(uint *)(eax - 0x3cu)));
  ecx = (uint)((*(uint *)(eax - 0x38u)));
  fa = eax; fb = 0x3cu;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x14u) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esp + 0x18u) = (uint)(ecx);
  *(uint *)(esp + 0x1cu) = (uint)(edx);
L_c4433e: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((esp + 0x50u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x3cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x4cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x38u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x24u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi) = (uint)(0x4u);
  *(uint *)(esi + 0x14u) = xm[0].u[0];
  eax = (uint)(FUN_00c42650(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c44399;
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esi + 0x8u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esi + 0xcu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esi + 0x10u) = xm[0].u[0];
  goto L_c443e7;
L_c44399: ;
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esi + 0x8u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x24u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esi + 0xcu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x28u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esi + 0x10u) = xm[0].u[0];
  goto L_c443e7;
L_c443bc: ;
  ecx = (uint)(ebp);
  *(uint *)(esi) = (uint)(0x4u);
  eax = (uint)(FUN_00c42de0(ecx));
  fp[0] = (double)(*(float *)(eax));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(float *)(esi + 0x8u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x4u));
  *(float *)(esi + 0xcu) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x8u));
  *(float *)(esi + 0x10u) = (float)fp[0];
  *(uint *)(esi + 0x14u) = xm[0].u[0];
L_c443e7: ;
  fa = (*(uint *)(ebp + 0x250u)) & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa != fb)) goto L_c44405;
  fp[0] = (double)(*(float *)(ebp + 0x214u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  *(float *)(esp) = (float)fp[0];
  eax = (uint)(FUN_00c42210(ecx, ghidra_u2f(*(uint *)esp)));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c4442d;
L_c44405: ;
  esi = (uint)((*(uint *)(ebp + 0x490u)));
  edi = (uint)((*(uint *)(ebp + 0x494u)));
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c44428;
L_c44415: ;
  edx = (uint)((*(uint *)(esi)));
  tmp = (uint)(((uint)GIMG(0x168e748u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(*(uint *)esp));
  /* fix_lift_stack B: removed esp += 0x4u; */
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  esp += 0x4u;
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa != fb)) goto L_c44415;
L_c44428: ;
  edi = (uint)(0x1u);
L_c4442d: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x168e7d0u))));
  fa = (*(uint *)((uint)GIMG(0x168e7ccu))) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c44497;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x168e7d4u))) & 0xffffffffu;
  if ((fa >= fb)) goto L_c44455;
  ecx = (uint)(eax);
  fa = eax; fb = 0x2cu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x168e7d0u)) = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4446e;
  *(uint *)(ecx + 0x4u) = (uint)(edi);
  goto L_c44469;
L_c44455: ;
  ecx = (uint)((esp + 0x5cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168e7ccu)));
  *(uint *)(esp + 0x68u) = (uint)(edi);
  FUN_00b47600(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_c44469: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x168e7d0u))));
L_c4446e: ;
  esi = (uint)((eax - 0x2cu));
  *(uint *)(esi) = (uint)(0x2u);
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(edx + 0x5cu)));
  eax = (uint)((esp + 0x50u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fp[0] = (double)(*(float *)(eax));
  *(float *)(esi + 0x8u) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x4u));
  *(float *)(esi + 0xcu) = (float)fp[0];
  fp[0] = (double)(*(float *)(eax + 0x8u));
  *(float *)(esi + 0x10u) = (float)fp[0];
L_c44497: ;
  edi = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x10u) = (uint)(edi);
L_c444a0: ;
  tmp = (uint)(((uint)GIMG(0x168e748u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x54u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_00c42710(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  eax = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  *(uint *)(esp + 0x18u) = (uint)(edx);
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  eax = (uint)(FUN_00b3d310());
  fa = (*(uint *)(eax + 0x20u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c445db;
  fp[0] = (double)(*(float *)(esp + 0x14u));
  fp[0] = fp[0] * fp[0];
  fp[1] = (double)(*(float *)(esp + 0x1cu));
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0x18u));
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = ghidra_sqrt(fp[0]);
  fp[1] = (double)(*(float *)((uint)GIMG(0x148886cu)));
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c445db;
  ebx = (uint)((*(uint *)((uint)GIMG(0x168e7ccu))));
  esi = (uint)((*(uint *)((uint)GIMG(0x168e7d0u))));
  fa = ebx & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_c44577;
  ecx = (uint)(esi);
  fa = ecx; fb = ebx;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x2e8ba2e9u);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x3u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)(0u);
  fr = 0u;
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c4455a;
  ecx = (uint)((ebx + 0x4u));
L_c44530: ;
  fa = (*(uint *)(ecx)) & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c4453e;
  fa = edx;
  fr = (fa + 1u) & 0xffffffffu;
  edx = (uint)(fr);
  fa = ecx; fb = 0x2cu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c44530;
  goto L_c4455a;
L_c4453e: ;
  edi = (uint)(edx);
  tq = (ulonglong)((longlong)(int)edi * (longlong)(int)0x2cu); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  edi = (uint)((uint)tq);
  fa = edi; fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = esi; fb = 0xffffffd4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  ecx = (uint)(0xbu);
  while (ecx) { *(uint *)edi = *(uint *)esi; edi += 4u; esi += 4u; ecx--; }
  fa = (*(uint *)((uint)GIMG(0x168e7d0u))); fb = 0x2cu;
  fr = (fa - fb) & 0xffffffffu;
  *(uint *)((uint)GIMG(0x168e7d0u)) = (uint)(fr);
  edi = (uint)((*(uint *)(esp + 0x10u)));
L_c4455a: ;
  fa = edx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c444a0;
  fr = edi & edi;
  if ((!(fr == 0u))) goto L_c445aa;
  *(uint *)(esp + 0x10u) = (uint)(0x1u);
  edi = (uint)((*(uint *)(esp + 0x10u)));
  goto L_c444a0;
L_c44577: ;
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(edx + 0x5cu)));
  eax = (uint)((esp + 0x50u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  xm[3].u[0] = *(uint *)((uint)GIMG(0x148886cu)); xm[3].u[1] = xm[3].u[2] = xm[3].u[3] = 0u;
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[3].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  goto L_c445ed;
L_c445aa: ;
  eax = (uint)((*(uint *)(esp + 0x8cu)));
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x8u) = xm[0].u[0];
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x78u;
  ghidra_edx = edx; return eax;
L_c445db: ;
  xm[2].u[0] = *(uint *)(esp + 0x1cu); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0x18u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
L_c445ed: ;
  eax = (uint)((*(uint *)(esp + 0x8cu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uint *)(eax) = xm[0].u[0];
  *(uint *)(eax + 0x4u) = xm[1].u[0];
  *(uint *)(eax + 0x8u) = xm[2].u[0];
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x78u;
  ghidra_edx = edx; return eax;
}

/* 0x00c444a0: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c444a0() { ghidra_unimplemented("FUN_00c444a0"); return 0u; }

/* lifted from 0x00c4455a (20 insns) [esp_unbalanced] */
uint FUN_00c4455a(uint p_ecx, uint p_edx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31)
{
  uint eax = 0u, ecx = p_ecx, edx = p_edx, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[97];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  stk[70] = a5;
  stk[71] = a6;
  stk[72] = a7;
  stk[73] = a8;
  stk[74] = a9;
  stk[75] = a10;
  stk[76] = a11;
  stk[77] = a12;
  stk[78] = a13;
  stk[79] = a14;
  stk[80] = a15;
  stk[81] = a16;
  stk[82] = a17;
  stk[83] = a18;
  stk[84] = a19;
  stk[85] = a20;
  stk[86] = a21;
  stk[87] = a22;
  stk[88] = a23;
  stk[89] = a24;
  stk[90] = a25;
  stk[91] = a26;
  stk[92] = a27;
  stk[93] = a28;
  stk[94] = a29;
  stk[95] = a30;
  stk[96] = a31;
  fa = edx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) {
  eax = FUN_00c444a0(*(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
  }
  fr = edi & edi;
  if ((!(fr == 0u))) goto L_c445aa;
  *(uint *)(esp + 0x10u) = (uint)(0x1u);
  edi = (uint)((*(uint *)(esp + 0x10u)));
  eax = FUN_00c444a0(*(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
L_c445aa: ;
  eax = (uint)((*(uint *)(esp + 0x8cu)));
  xm[0].u[0] = *(uint *)(esp + 0x14u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x8u) = xm[0].u[0];
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x78u;
  ghidra_edx = edx; return eax;
}

uint LAB_00c4455a(uint p_ecx, uint p_edx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28, uint a29, uint a30, uint a31) { return FUN_00c4455a(p_ecx, p_edx, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31); }

/* lifted from 0x00c446d0 (44 insns) [esp_unbalanced] */
undefined4 FUN_00c446d0(void *this, undefined4 *param_1, int param_2_)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1, a1 = (uint)param_2_;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  ghidra_xmm xm[8];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  esp -= 0x10u;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x18u))) & 0xffu);
  edx = (uint)(0u);
  fr = 0u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  edx = (edx & 0xffffff00u) | ((uint)(((!(fr == 0u))) ? 1u : 0u) & 0xffu);
  fa = ecx; fb = 0xf0u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp) = xm[0].u[0];
  *(uint *)(esp + 0x4u) = xm[1].u[0];
  *(uint *)(esp + 0x8u) = xm[2].u[0];
  *(uint *)(esp + 0xcu) = (uint)(edx);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c44721;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c43f20(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x10u;
  ghidra_edx = edx; return (undefined4)eax;
L_c44721: ;
  eax = (uint)((*(uint *)(ecx + 0x4u)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c4474c;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((eax + 0x10u));
  *(uint *)(ecx + 0x4u) = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fr = eax & eax;
  if ((fr == 0u)) goto L_c44756;
  *(uint *)(eax) = xm[0].u[0];
  *(uint *)(eax + 0x4u) = xm[1].u[0];
  *(uint *)(eax + 0x8u) = xm[2].u[0];
  *(uint *)(eax + 0xcu) = (uint)(edx);
  esp += 0x10u;
  ghidra_edx = edx; return (undefined4)eax;
L_c4474c: ;
  edx = (uint)((esp));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  FUN_00c43cc0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
L_c44756: ;
  esp += 0x10u;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c44760 (89 insns) [st0_lost] */
uint FUNCI_00c44760(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[98];
  double fp[8];
  esp = (uint)&stk[96]; stk[96] = 0u;
  stk[97] = a0;
  esp -= 0x74u;
  fa = (*(uchar *)(esp + 0x78u)) & 0xffu; fb = 0x0u & 0xffu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  if ((fa == fb)) goto L_c447eb;
  ecx = (uint)((*(uint *)(esi + 0x3e4u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esi + 0x3e8u)) & 0xffffffffu;
  eax = (uint)((esi + 0x3e4u));
  if ((fa == fb)) goto L_c44878;
  fa = (*(uint *)(esi + 0x19cu)); fb = 0xfffffffbu;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(esi + 0x19cu) = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esi - 0xd4u)));
  fa = esi; fb = 0xffffff2cu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xcu));
  eax = (uint)(FUN_00c1bad0(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((*(uint *)(edi + 0xdcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c447c5;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c447c5;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c447c5: ;
  edi = (uint)((*(uint *)(esi)));
  eax = (uint)(edi);
  edx = (uint)((*(uint *)(eax + 0xccu)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi + 0xc4u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(float *)(esp) = (float)fp[0];
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x74u;
  ghidra_edx = edx; return eax;
L_c447eb: ;
  *(uint *)(esi + 0x19cu) = (uint)(0x8u);
  eax = (uint)((*(uint *)((uint)GIMG(0x168e820u))));
  edx = (uint)((esi + 0xd4u));
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x168e824u))) & 0xffffffffu;
  if ((fa >= fb)) goto L_c44828;
  ecx = (uint)(eax);
  fa = eax; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x168e820u)) = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c44839;
  fp[0] = (double)(*(float *)(edx));
  *(float *)(ecx) = (float)fp[0];
  fp[0] = (double)(*(float *)(edx + 0x4u));
  *(float *)(ecx + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(edx + 0x8u));
  *(float *)(ecx + 0x8u) = (float)fp[0];
  goto L_c44834;
L_c44828: ;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168e81cu)));
  eax = (uint)FUN_004b5ad0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c44834: ;
  eax = (uint)((*(uint *)((uint)GIMG(0x168e820u))));
L_c44839: ;
  edx = (uint)((esi + 0xe0u));
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x168e824u))) & 0xffffffffu;
  if ((fa >= fb)) goto L_c4486c;
  ecx = (uint)(eax);
  fa = eax; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x168e820u)) = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c44878;
  fp[0] = (double)(*(float *)(edx));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(float *)(ecx) = (float)fp[0];
  fp[0] = (double)(*(float *)(edx + 0x4u));
  *(float *)(ecx + 0x4u) = (float)fp[0];
  fp[0] = (double)(*(float *)(edx + 0x8u));
  *(float *)(ecx + 0x8u) = (float)fp[0];
  esp += 0x74u;
  ghidra_edx = edx; return eax;
L_c4486c: ;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x168e81cu)));
  eax = (uint)FUN_004b5ad0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c44878: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x74u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c44880 (7 insns) */
uint FUN_00c44880(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x27cu)));
  edx = (uint)((*(uint *)(ecx + 0x278u)));
  fa = ecx; fb = 0x278u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00b48e40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c448a0 (49 insns) [esp_unbalanced] */
undefined4 FUN_00c448a0(void *this, int *param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[718];
  esp = (uint)&stk[716]; stk[716] = 0u;
  stk[717] = a0;
  esp -= 0xa18u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x27cu)));
  ecx = (uint)((*(uint *)(esi + 0x278u)));
  tmp = (uint)(((uint)FUN_00c42310)); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x278u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c43810(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esi + 0x27cu)));
  esp += 0xcu;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00b48e40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x20u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  *(uint *)(esp + 0x8u) = (uint)(0x116dd1bu);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00c88a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1574258u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xa18u;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c449b0 (2 insns) */
uint FUN_00c449b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x38u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00feba90(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c449d0 (2 insns) */
uint FUN_00c449d0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x34066a80u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c449e0 (2 insns) */
uint FUN_00c449e0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x58u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00feba90(ecx));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c449f0 (2 insns) */
uint FUN_00c449f0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = ecx; fb = 0x58u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)FUN_00bc3130(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c44a20 (51 insns) [esp_unbalanced] */
undefined4 FUN_00c44a20(void *this, int *param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x16cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c44a5a;
  ecx = (uint)((*(uint *)(eax + 0x504u)));
  fa = eax; fb = 0x504u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esi + 0x170u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esi + 0x174u) = (uint)(edx);
  eax = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esi + 0x178u) = (uint)(eax);
  goto L_c44a72;
L_c44a5a: ;
  eax = (uint)(0u);
  fr = 0u;
  ecx = (uint)(0u);
  fr = 0u;
  *(uint *)(esi + 0x170u) = (uint)(eax);
  edx = (uint)(0u);
  fr = 0u;
  *(uint *)(esi + 0x174u) = (uint)(ecx);
  *(uint *)(esi + 0x178u) = (uint)(edx);
L_c44a72: ;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00b18590(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15745f0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c44aba;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c44aba;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return (undefined4)eax;
L_c44aba: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c44ad0 (32 insns) */
uint FUNCI_00c44ad0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)FUN_00b18600(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15745f0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fa = (ebx & 0xffu); fb = (eax & 0xffu);
  fr = (fa & fb) & 0xffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(fr) & 0xffu);
  fa = (*(uint *)(esi + 0x170u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  eax = (uint)((esi + 0x170u));
  if ((fa == fb)) goto L_c44b2c;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00401090());
  ecx = (uint)(eax);
  eax = (uint)(FUN_004df550(ecx, *(uint *)esp));
  esp += 0x4u;
  *(uint *)(esi + 0x16cu) = (uint)(eax);
L_c44b2c: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c44b40 (12 insns) [esp_unbalanced] */
uint FUN_00c44b40(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[714];
  esp = (uint)&stk[712]; stk[712] = 0u;
  stk[713] = a0;
  esp -= 0xa14u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15745f0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xcu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  eax = (uint)((*(uint *)(esp + 0xa18u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x4u));
  eax = (uint)(FUN_00695960(ecx, *(uint *)esp));
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c44c20 (2 insns) */
uint FUN_00c44c20(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0xa2b7bfa8u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c44c30 (2 insns) */
uint FUN_00c44c30(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x16cu)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c44c40 (5 insns) */
uint FUN_00c44c40(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  stk[70] = a5;
  stk[71] = a6;
  stk[72] = a7;
  stk[73] = a8;
  stk[74] = a9;
  stk[75] = a10;
  ecx = (uint)((*(uint *)(ecx + 0x16cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c44c4f;
  eax = FUNCI_004da330(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
L_c44c4f: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c44c60 (3 insns) */
uint FUN_00c44c60(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0xc0u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c44e8c (16 insns) [esp_unbalanced] */
uint FUN_00c44e8c(uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  fa = (*(uchar *)(esp + 0x10u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c44eab;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x148886cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0xcu));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c44eab: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x146d128u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0xcu));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

uint LAB_00c44e8c(uint a0, uint a1, uint a2, uint a3) { return FUN_00c44e8c(a0, a1, a2, a3); }

/* lifted from 0x00c44f20 (13 insns) */
undefined4 FUN_00c44f20(int param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x148u)));
  fa = eax & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_c44f47;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d3e0());
  ecx = (uint)(eax);
  eax = FUNCI_00dd6d10(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  *(uint *)(esi + 0x148u) = (uint)(0xffffffffu);
L_c44f47: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c45100 (10 insns) */
uint FUN_00c45100(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4511c;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(((uint)GIMG(0x146d130u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1574c48u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_c4511c: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

uint LAB_00c45100(uint a0, uint a1) { return FUN_00c45100(a0, a1); }

/* lifted from 0x00c45120 (10 insns) */
uint FUN_00c45120(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4513c;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(((uint)GIMG(0x146d144u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1574d38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_c4513c: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

uint LAB_00c45120(uint a0, uint a1) { return FUN_00c45120(a0, a1); }

/* lifted from 0x00c45180 (2 insns) */
uint FUN_00c45180(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c46540(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c45190 (2 insns) */
uint FUN_00c45190(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c46540(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c451a0 (21 insns) */
uint FUN_00c451a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  eax = (uint)((*(uint *)(ecx + 0x1d4u)));
  fa = eax; fb = (*(uint *)(ecx + 0x1d0u));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)(0u);
  fr = 0u;
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c451cc;
  ecx = (uint)((*(uint *)(ecx + 0x1d0u)));
  esi = (uint)((*(uint *)(esp + 0x8u)));
L_c451c0: ;
  fa = (*(uint *)(ecx)) & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_c451d2;
  fa = edx;
  fr = (fa + 1u) & 0xffffffffu;
  edx = (uint)(fr);
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c451c0;
L_c451cc: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c451d2: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c45310 (15 insns) */
int FUN_00c45310(void *this, int param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_c45332;
  eax = (uint)((*(uint *)(ecx + 0x180u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c45332;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xb2cccau); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a1400(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
L_c45332: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return (int)eax;
}

/* lifted from 0x00c45340 (26 insns) */
uint FUNCI_00c45340(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ecx + 0x180u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(0x1u);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4537a;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5590946u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4537a;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = (ebx & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_c4537a;
  eax = (uint)(FUN_0041e920(ecx));
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4537a: ;
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c45380 (16 insns) */
uint FUN_00c45380(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x80u)));
  esp -= 0x8u;
  fr = eax & eax;
  if ((0 || (fr == 0u))) goto L_c453aa;
  fa = eax; fb = (*(uint *)(ecx + 0x7cu));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp) = (uint)(0x0u);
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)((esp));
  if (((fr & 0x80000000u) != 0u)) goto L_c453a4;
  eax = (uint)((esp + 0x4u));
L_c453a4: ;
  eax = (uint)((*(uint *)(eax)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_c453aa: ;
  eax = (uint)(0u);
  fr = 0u;
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c453b0 (107 insns) */
uint FUNCI_00c453b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[76]; stk[76] = 0u;
  esp -= 0x18u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  edi = (uint)(0u);
  fr = 0u;
  eax = (uint)(FUN_00c451e0(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c453c5;
  edi = (uint)((*(uint *)(eax + 0x54u)));
L_c453c5: ;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4545c;
  eax = (uint)(edi);
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(0x24b0e0e4u);
  if ((fr == 0u)) goto L_c45401;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_c453fa;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_c45414;
  edi = (uint)(0xf7b6a107u);
  goto L_c45406;
L_c453fa: ;
  edi = (uint)(0x665f8a72u);
  goto L_c45406;
L_c45401: ;
  edi = (uint)(0xc7a32320u);
L_c45406: ;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c45414;
  ebx = (uint)(edi);
L_c45414: ;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4545b;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4545b;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x14u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4545b;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0xdu & 0xffffu;
  if ((fa != fb)) goto L_c4545b;
  eax = (uint)(FUN_0041ea70(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x18u) = xm[0].u[0];
L_c4545b: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c4545c: ;
  tmp = (uint)(0x95250982u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00f67d90(ecx));
  ecx = (uint)(eax);
  eax = FUNCI_00c75c30(ecx, *(uint *)esp); edx = ghidra_edx; fp[0] = ghidra_st0;
  esp += 0x4u;
  *(float *)(esp + 0x10u) = (float)fp[0];
  fa = (*(uint *)(esi + 0x8cu)) & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_c454fb;
  eax = (uint)(FUN_01021090());
  fa = (*(uint *)(esi + 0x8cu)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_c454fb;
  eax = (uint)((*(uint *)(esi + 0x180u)));
  ecx = (uint)((esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0xcu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5efb832u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x1cu) = (uint)(0x0u);
  *(uint *)(esp + 0x18u) = (uint)(0x0u);
  eax = (uint)FUN_006a08b0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x10u;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c454fb;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c451e0(ecx));
  ecx = (uint)(eax);
  eax = (uint)FUN_00c317a0(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  *(uint *)(esp + 0x1cu) = (uint)(ecx);
  eax = (uint)((esp + 0x18u));
  if (((int)fa < (int)fb)) goto L_c454ea;
  eax = (uint)((esp + 0x1cu));
L_c454ea: ;
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(esp + 0xcu)));
  xm[0].u[0] = *(uint *)(edx + ecx * 4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x10u) = xm[0].u[0];
L_c454fb: ;
  fp[0] = (double)(*(float *)(esp + 0x10u));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  fp[0] = fp[0] * (double)*(float *)(esp + 0x10u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x18u;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00c4545c (47 insns) [esp_unbalanced] */
uint FUN_00c4545c(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[87];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
  stk[73] = a4;
  stk[74] = a5;
  stk[75] = a6;
  stk[76] = a7;
  stk[77] = a8;
  stk[78] = a9;
  stk[79] = a10;
  stk[80] = a11;
  stk[81] = a12;
  stk[82] = a13;
  stk[83] = a14;
  stk[84] = a15;
  stk[85] = a16;
  stk[86] = a17;
  tmp = (uint)(0x95250982u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00f67d90(ecx));
  ecx = (uint)(eax);
  eax = FUNCI_00c75c30(ecx, *(uint *)esp); edx = ghidra_edx; fp[0] = ghidra_st0;
  esp += 0x4u;
  *(float *)(esp + 0x10u) = (float)fp[0];
  fa = (*(uint *)(esi + 0x8cu)) & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_c454fb;
  eax = (uint)(FUN_01021090());
  fa = (*(uint *)(esi + 0x8cu)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_c454fb;
  eax = (uint)((*(uint *)(esi + 0x180u)));
  ecx = (uint)((esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0xcu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5efb832u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x1cu) = (uint)(0x0u);
  *(uint *)(esp + 0x18u) = (uint)(0x0u);
  eax = (uint)FUN_006a08b0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x10u;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c454fb;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c451e0(ecx));
  ecx = (uint)(eax);
  eax = (uint)FUN_00c317a0(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fa = ecx;
  fr = (fa - 1u) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  *(uint *)(esp + 0x1cu) = (uint)(ecx);
  eax = (uint)((esp + 0x18u));
  if (((int)fa < (int)fb)) goto L_c454ea;
  eax = (uint)((esp + 0x1cu));
L_c454ea: ;
  ecx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(esp + 0xcu)));
  xm[0].u[0] = *(uint *)(edx + ecx * 4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x10u) = xm[0].u[0];
L_c454fb: ;
  fp[0] = (double)(*(float *)(esp + 0x10u));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  fp[0] = fp[0] * (double)*(float *)(esp + 0x10u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x18u;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

uint LAB_00c4545c(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17) { return FUN_00c4545c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }

/* lifted from 0x00c45510 (23 insns) */
uint FUN_00c45510(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  edx = (uint)((*(uint *)(ecx + 0x9cu)));
  fr = edx & edx;
  if ((fr == 0u)) goto L_c45551;
  eax = (uint)((*(uint *)(ecx + 0x1e8u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c45551;
  eax = (uint)((*(uint *)(eax + 0x13cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(edx + 0x13cu)));
  ecx = (uint)(eax);
  eax = (uint)FUN_00b8de30(ecx); edx = ghidra_edx;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00b8de30(ecx); edx = ghidra_edx;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00ffbe50());
  ecx = (uint)(eax);
  eax = FUNCI_00ffc4e0(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c45551: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c45560 (23 insns) */
uint FUN_00c45560(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  double fp[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  edx = (uint)((*(uint *)(ecx + 0x9cu)));
  fr = edx & edx;
  if ((fr == 0u)) goto L_c455a1;
  eax = (uint)((*(uint *)(ecx + 0x1e8u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c455a1;
  eax = (uint)((*(uint *)(eax + 0x13cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(edx + 0x13cu)));
  ecx = (uint)(eax);
  eax = (uint)FUN_00b8de30(ecx); edx = ghidra_edx;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00b8de30(ecx); edx = ghidra_edx;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00ffbe50());
  ecx = (uint)(eax);
  eax = FUNCI_00ffc490(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx; fp[0] = ghidra_st0;
  esp += 0x8u;
  fp[0] = fp[0] + fp[0];
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c455a1: ;
  fp[0] = (double)(0.0);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00c45740 (8 insns) */
uint FUN_00c45740(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  uint fc = 0u;
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(ecx + 0x130u))) & 0xffu);
  fa = (eax & 0xffu); fb = 0x1u;
  fr = (fa & fb) & 0xffu;
  eax = (eax & 0xffffff00u) | ((uint)(fr) & 0xffu);
  eax = (uint)((eax & 0xffu));
  fa = eax;
  fr = (0u - fa) & 0xffffffffu;
  eax = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x49587ae1u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0xb6a7851eu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c45837 (12 insns) [esp_unbalanced] */
uint FUN_00c45837(uint a0, uint a1, uint a2, uint a3, uint a4)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((*(uint *)((uint)GIMG(0x168e844u))));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168e848u))));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)((uint)GIMG(0x168e84cu))));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  *(uint *)(eax + 0x4u) = (uint)(ecx);
  *(uint *)(eax + 0x8u) = (uint)(edx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00c45837(uint a0, uint a1, uint a2, uint a3, uint a4) { return FUN_00c45837(a0, a1, a2, a3, a4); }

/* lifted from 0x00c45860 (70 insns) */
uint FUNCI_00c45860(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  esi = (uint)(0u);
  fr = 0u;
  eax = (uint)(FUN_00c451e0(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c45875;
  esi = (uint)((*(uint *)(eax + 0x54u)));
L_c45875: ;
  ecx = (uint)((*(uint *)(edi + 0x180u)));
  xm[0].q[0] = xm[0].q[1] = 0;
  *(uint *)(esp + 0x8u) = xm[0].u[0];
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c45916;
  eax = (uint)(esi);
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(0x6fa6f0f4u);
  if ((fr == 0u)) goto L_c458b1;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_c458aa;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_c458c4;
  esi = (uint)(0xe3833365u);
  goto L_c458b6;
L_c458aa: ;
  esi = (uint)(0xaef74c9au);
  goto L_c458b6;
L_c458b1: ;
  esi = (uint)(0x5cf5e5e0u);
L_c458b6: ;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c458c4;
  ebx = (uint)(esi);
L_c458c4: ;
  ecx = (uint)((*(uint *)(edi + 0x180u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4590b;
  ecx = (uint)((*(uint *)(edi + 0x180u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4590b;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x10u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4590b;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0xdu & 0xffffu;
  if ((fa != fb)) goto L_c4590b;
  eax = (uint)(FUN_0041ea70(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0xcu) = xm[0].u[0];
L_c4590b: ;
  fp[0] = (double)(*(float *)(esp + 0xcu));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c45916: ;
  fp[0] = (double)(*(float *)(esp + 0x8u));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00c458c4 (30 insns) [esp_unbalanced] */
uint FUN_00c458c4(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[86];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  stk[71] = a3;
  stk[72] = a4;
  stk[73] = a5;
  stk[74] = a6;
  stk[75] = a7;
  stk[76] = a8;
  stk[77] = a9;
  stk[78] = a10;
  stk[79] = a11;
  stk[80] = a12;
  stk[81] = a13;
  stk[82] = a14;
  stk[83] = a15;
  stk[84] = a16;
  stk[85] = a17;
  ecx = (uint)((*(uint *)(edi + 0x180u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4590b;
  ecx = (uint)((*(uint *)(edi + 0x180u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4590b;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x10u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4590b;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0xdu & 0xffffu;
  if ((fa != fb)) goto L_c4590b;
  eax = (uint)(FUN_0041ea70(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0xcu) = xm[0].u[0];
L_c4590b: ;
  fp[0] = (double)(*(float *)(esp + 0xcu));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

uint LAB_00c458c4(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17) { return FUN_00c458c4(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17); }

/* lifted from 0x00c45a10 (88 insns) */
undefined4 FUN_00c45a10(int param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[77]; stk[77] = 0u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff8u));
  esp -= 0x18u;
  xm[0].q[0] = xm[0].q[1] = 0;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c45a5f;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0xcu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xd71a8119u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c45a5f;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0xdu & 0xffffu;
  if ((fa != fb)) goto L_c45a5f;
  eax = (uint)(FUN_0041ea70(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x10u) = xm[0].u[0];
L_c45a5f: ;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c45a92;
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xd71a811au); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c45a92;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0x1u & 0xffffu;
  if ((fa != fb)) goto L_c45a92;
  eax = (uint)(FUN_0041e920(ecx));
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
L_c45a92: ;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c45a9f;
  fa = (*(uint *)(esi + 0x130u)); fb = 0x20u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esi + 0x130u) = (uint)(fr);
  goto L_c45aa6;
L_c45a9f: ;
  fa = (*(uint *)(esi + 0x130u)); fb = 0xffffffdfu;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(esi + 0x130u) = (uint)(fr);
L_c45aa6: ;
  fa = (*(uint *)(esi + 0x8cu)) & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_c45aff;
  eax = (uint)(FUN_01021090());
  fa = (*(uint *)(esi + 0x8cu)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_c45aff;
  edx = (uint)((*(uint *)(esi + 0x180u)));
  eax = (uint)((esp + 0x1cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5efaf8bu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x2cu) = (uint)(0x0u);
  *(uint *)(esp + 0x1cu) = (uint)(0x0u);
  eax = (uint)FUN_006a08b0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x10u;
  fa = (*(uint *)(esp + 0xcu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c45aff;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c451e0(ecx));
  ecx = (uint)(eax);
  eax = (uint)FUN_00c317a0(ecx); edx = ghidra_edx;
L_c45aff: ;
  tmp = (uint)(0x77174715u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00f67d90(ecx));
  ecx = (uint)(eax);
  eax = FUNCI_00c75c30(ecx, *(uint *)esp); edx = ghidra_edx; fp[0] = ghidra_st0;
  esp += 0x4u;
  fp[0] = fp[0] * (double)*(float *)(esp + 0x10u);
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x13ec5b4u));
  *(float *)(esp + 0x1cu) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x1cu));
  *(longlong *)(esp + 0x10u) = (longlong)ghidra_fist(fp[0], ghidra_fpucw);
  eax = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(esi + 0x80u) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c45b40 (10 insns) */
int FUN_00c45b40(int param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ecx + 0x180u)));
  eax = (uint)((esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f7aaaaau); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a12a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return (int)eax;
}

/* lifted from 0x00c45b60 (10 insns) */
int FUN_00c45b60(int param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ecx + 0x180u)));
  eax = (uint)((esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f7aaaabu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a12a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  esp += 0x10u;
  ghidra_edx = edx; return (int)eax;
}

/* lifted from 0x00c45c20 (26 insns) */
undefined4 FUN_00c45c20(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1, a1 = (uint)param_2, a2 = (uint)param_3;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ecx + 0x180u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c45c58;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f707858u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c45c58;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0x9u & 0xffffu;
  if ((fa != fb)) goto L_c45c58;
  eax = (uint)(FUN_0041e990(ecx));
  eax = (uint)((*(uint *)(eax)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
L_c45c58: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c45c60 (26 insns) */
uint FUNCI_00c45c60(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ecx + 0x180u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c45c98;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1f707857u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c45c98;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0x1u & 0xffffu;
  if ((fa != fb)) goto L_c45c98;
  eax = (uint)(FUN_0041e920(ecx));
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c45c98: ;
  eax = (eax & 0xffffff00u) | ((uint)((ebx & 0xffu)) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c45db0 (16 insns) */
uint FUN_00c45db0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ecx + 0x180u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c45dd4;
  ecx = (uint)((esp));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x45c00672u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a12a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  eax = (uint)((*(uint *)(esp)));
  if ((!(fr == 0u))) goto L_c45dd9;
L_c45dd4: ;
  eax = (uint)(0xcda5f5du);
L_c45dd9: ;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c45de0 (16 insns) */
uint FUN_00c45de0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ecx + 0x180u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c45e04;
  ecx = (uint)((esp));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xf924ebf3u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a12a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  eax = (uint)((*(uint *)(esp)));
  if ((!(fr == 0u))) goto L_c45e09;
L_c45e04: ;
  eax = (uint)(0x166521a5u);
L_c45e09: ;
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c460f0 (18 insns) */
uint FUN_00c460f0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x130u)));
  edx = (uint)(eax);
  fb = (0x5u) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  fr = (edx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_c4610a;
  fb = (0x6u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fr = (eax & 0xffu) & 0x1u;
  if ((!(fr == 0u))) goto L_c4610a;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  ghidra_edx = edx; return eax;
L_c4610a: ;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xf8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)(0u);
  fr = 0u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  ecx = (ecx & 0xffffff00u) | ((uint)(((fr == 0u)) ? 1u : 0u) & 0xffu);
  eax = (eax & 0xffffff00u) | ((uint)((ecx & 0xffu)) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c462d0 (26 insns) */
uint FUN_00c462d0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ecx + 0x180u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c46308;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x61e37e5fu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c46308;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0xau & 0xffffu;
  if ((fa != fb)) goto L_c46308;
  eax = (uint)(FUN_0041ea00(ecx));
  eax = (uint)((*(uint *)(eax)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c46308: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c46310 (70 insns) [esp_unbalanced] */
undefined4 FUN_00c46310(void *this, int *param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[720];
  esp = (uint)&stk[718]; stk[718] = 0u;
  stk[719] = a0;
  esp -= 0xa1cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(ecx);
  tmp = (uint)(((uint)GIMG(0x1574c48u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x24u));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  ebp = (uint)((*(uint *)(esp + 0xa30u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  esi = (uint)((*(uint *)(ebx + 0x20u)));
  fa = esi; fb = (*(uint *)(ebx + 0x1cu));
  fr = (fa - fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uchar *)(esp + 0x13u) = (uchar)((eax & 0xffu));
  eax = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  ecx = (uint)(ebp);
  fb = (0x2u) & 31u; fa = esi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  *(uint *)(esp + 0x14u) = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  esp += 0x10u;
  edi = (uint)(0u);
  fr = 0u;
  fr = esi & esi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c463bf;
L_c46380: ;
  edx = (uint)((*(uint *)(ebx + 0x1cu)));
  eax = (uint)((*(uint *)(edx + edi * 4u)));
  ecx = (uint)((*(uint *)(eax + 0x70u)));
  edx = (uint)((*(uint *)(ebp + 0x0u)));
  eax = (uint)((*(uint *)(edx + 0x20u)));
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  ecx = (uint)(ebp);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((*(uint *)(eax)));
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x1cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093aa70(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  esp += 0x10u;
  fa = edi & 0xffffffffu; fb = esi & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c46380;
L_c463bf: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x13u))) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa1cu;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c463f0 (14 insns) */
uint FUN_00c463f0(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[715];
  esp = (uint)&stk[712]; stk[712] = 0u;
  stk[713] = a0;
  stk[714] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  esp -= 0xa14u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1574d38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xcu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  ecx = (uint)((*(uint *)(esp + 0xa18u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x4u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

uint LAB_00c463f0(uint a0, uint a1) { return FUN_00c463f0(a0, a1); }

/* lifted from 0x00c46430 (14 insns) [esp_unbalanced] */
uint FUN_00c46430(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[715];
  esp = (uint)&stk[712]; stk[712] = 0u;
  stk[713] = a0;
  stk[714] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  esp -= 0xa14u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1574d38u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xcu));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  ecx = (uint)((*(uint *)(esp + 0xa18u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x4u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

uint LAB_00c46430(uint a0, uint a1) { return FUN_00c46430(a0, a1); }

/* lifted from 0x00c46840 (41 insns) */
uint FUN_00c46840(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  double fp[8];
  double ftmp;
  double fda = 0.0, fdb = 0.0;
  esp = (uint)&stk[70]; stk[70] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  eax = (uint)(FUN_00c451e0(ecx));
  fa = (*(uint *)(edi + 0x8cu)) & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  esi = (uint)(eax);
  if ((fa == fb)) goto L_c468a5;
  fr = esi & esi;
  if ((fr == 0u)) goto L_c468a5;
  eax = (uint)(FUN_01021300());
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_c468a5;
  eax = (uint)(FUN_01021300());
  eax = (uint)((*(uint *)(eax + 0x84u)));
  ecx = (uint)((*(uint *)(esi + 0x84u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2c0());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_00d00a10(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  *(float *)(esp + 0x8u) = (float)fp[0];
  eax = (uint)(FUN_010407c0());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_01040860(ecx));
  fp[1] = (double)(*(float *)(esp + 0x8u));
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c468a5;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c468a5: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c468b0 (107 insns) [esp_unbalanced] */
uint FUNCI_00c468b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  uint fc = 0u;
  double fp[8];
  esp = (uint)&stk[74]; stk[74] = 0u;
  esp -= 0xcu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x130u)));
  fb = (0x3u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fr = (eax & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_c468d5;
  ecx = (uint)((*(uint *)(esi + 0x78u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00feb9f0());
  ecx = (uint)(eax);
  FUN_00fecbb0(ecx, *(uint *)esp);
  esp += 0x4u;
L_c468d5: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c451e0(ecx));
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_c46941;
  eax = (uint)(FUN_01021300());
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_c46941;
  ecx = (uint)(esi);
  fp[0] = (double)(FUN_00c45970(ecx));
  fp[0] = ghidra_fabs(fp[0]);
  ebx = (uint)((*(uint *)(edi + 0x84u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(0x526e51du); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01021090());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2c0());
  ecx = (uint)(eax);
  eax = FUNCI_00d06240(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx; fp[0] = ghidra_st0;
  esp += 0x10u;
  edi = (uint)((*(uint *)(edi + 0x84u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01021090());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2c0());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_00d00a10(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)(FUN_00dd1ca0());
  ecx = (uint)(eax);
  FUN_00dd27c0(ecx);
L_c46941: ;
  tmp = (uint)(0x4u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01002bd0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_01005180(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_007eb820(ecx, *(uint *)esp);
  esp += 0x4u;
  edx = (uint)((*(uint *)(edi + 0xcu)));
  eax = (uint)((*(uint *)(esi + 0x78u)));
  *(uint *)(edx + 0x1cu) = (uint)(eax);
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x28u)));
  tmp = (uint)(0x1625a62eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(eax + 0x10u))) & 0xffffu);
  fa = (ecx & 0xffffu); fb = 0x30u;
  fr = (fa & fb) & 0xffffu;
  ecx = (ecx & 0xffff0000u) | ((uint)(fr) & 0xffffu);
  if ((fr == 0u)) goto L_c4698f;
  edi = (uint)((*(uint *)(eax + 0x8u)));
  fr = edi & edi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c469df;
L_c46986: ;
  fr = (ecx & 0xffffu) & (ecx & 0xffffu);
  if ((fr == 0u)) goto L_c4699d;
  esi = (uint)((*(uint *)(eax)));
  goto L_c469a7;
L_c4698f: ;
  fa = (*(ushort *)(eax + 0x12u)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa == fb)) goto L_c469df;
  edi = (uint)(0x1u);
  goto L_c46986;
L_c4699d: ;
  esi = (uint)((*(ushort *)(eax + 0x12u)));
  fa = esi;
  fr = (0u - fa) & 0xffffffffu;
  esi = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi; fb = eax;
  fr = (fa & fb) & 0xffffffffu;
  esi = (uint)(fr);
L_c469a7: ;
  fr = edi & edi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c469df;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(0u);
  fr = 0u;
  ebp = (uint)(0u);
  fr = 0u;
L_c469b0: ;
  eax = (uint)((*(uint *)(esi)));
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x14u) = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(ebx);
  *(uint *)(esp + 0x1cu) = (uint)(ebp);
  eax = (uint)(FUN_01002bd0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00a1ad60(ecx));
  ecx = (uint)(eax);
  eax = FUNCI_00ff45e0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = edi; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  if ((!(fr == 0u))) goto L_c469b0;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_c469df: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c46b80 (193 insns) */
uint FUNCI_00c46b80(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[80];
  ulonglong tq;
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  stk[75] = a3;
  stk[76] = a4;
  stk[77] = a5;
  stk[78] = a6;
  stk[79] = a7;
  esp -= 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x130u)));
  fb = (0x3u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fr = (eax & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_c46ba3;
  ecx = (uint)((*(uint *)(esi + 0x78u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00feb9f0());
  ecx = (uint)(eax);
  FUN_00fede80(ecx, *(uint *)esp);
  esp += 0x4u;
L_c46ba3: ;
  edx = (uint)((*(uint *)(esi + 0x130u)));
  fb = (0x7u) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  fr = (edx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_c46bd0;
  eax = (uint)((*(uint *)(esi + 0x78u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c451e0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00f67d90(ecx));
  ecx = (uint)(eax);
  FUN_00c75e30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_c46bd0: ;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01002bd0());
  fr = eax & eax;
  if ((fr == 0u)) goto L_c46c6c;
  ecx = (uint)((*(uint *)(esi + 0x120u)));
  fa = ecx; fb = (*(uint *)(esi + 0x11cu));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c46c6c;
  edi = (uint)(0u);
  fr = 0u;
  ebp = (uint)(eax);
  goto L_c46c10;
L_c46c10: ;
  eax = (uint)((*(uint *)(esi + 0x11cu)));
  ecx = (uint)((*(uint *)((uint)GIMG(0x168e844u))));
  fa = eax; fb = edi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(uint *)(eax)) & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa != fb)) goto L_c46c38;
  edx = (uint)((*(uint *)((uint)GIMG(0x168e848u))));
  fa = (*(uint *)(eax + 0x4u)) & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_c46c38;
  ecx = (uint)((*(uint *)((uint)GIMG(0x168e84cu))));
  fa = (*(uint *)(eax + 0x8u)) & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_c46c64;
L_c46c38: ;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esp + 0xcu) = (uint)(edx);
  edx = (uint)((*(uint *)(eax + 0x8u)));
  eax = (uint)((esp + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  *(uint *)(esp + 0x18u) = (uint)(edx);
  eax = (uint)(FUN_01002bd0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00a1ad60(ecx));
  ecx = (uint)(eax);
  eax = FUNCI_00ff45e0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
L_c46c64: ;
  fa = edi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ebp; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  ebp = (uint)(fr);
  if ((!(fr == 0u))) goto L_c46c10;
L_c46c6c: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x168e844u))));
  fa = (*(uint *)(esi + 0xa4u)) & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa != fb)) goto L_c46c95;
  edx = (uint)((*(uint *)((uint)GIMG(0x168e848u))));
  fa = (*(uint *)(esi + 0xa8u)) & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_c46c95;
  eax = (uint)((*(uint *)((uint)GIMG(0x168e84cu))));
  fa = (*(uint *)(esi + 0xacu)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_c46ccb;
L_c46c95: ;
  ecx = (uint)((*(uint *)(esi + 0xa4u)));
  edx = (uint)((*(uint *)(esi + 0xa8u)));
  eax = (uint)((*(uint *)(esi + 0xacu)));
  *(uint *)(esp + 0xcu) = (uint)(ecx);
  ecx = (uint)((esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x14u) = (uint)(edx);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  eax = (uint)(FUN_01002bd0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00a1ad60(ecx));
  ecx = (uint)(eax);
  eax = FUNCI_00ff45e0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
L_c46ccb: ;
  xm[0].u[0] = *(uint *)(esi + 0xa0u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c46cf5;
  eax = (uint)(FUN_01021300());
  fr = eax & eax;
  if ((fr == 0u)) goto L_c46cf5;
  edx = (uint)((uint)(int)*(float *)(esi + 0xa0u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  FUN_00c31a00(ecx, *(uint *)esp);
  esp += 0x4u;
L_c46cf5: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c451e0(ecx));
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_c46d5f;
  eax = (uint)(FUN_01021300());
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_c46d5f;
  ebp = (uint)((*(uint *)(edi + 0x84u)));
  ecx = (uint)(esi);
  eax = FUNCI_00c45860(ecx); edx = ghidra_edx; fp[0] = ghidra_st0;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(0x526e519u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01021090());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2c0());
  ecx = (uint)(eax);
  eax = FUNCI_00d06240(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx; fp[0] = ghidra_st0;
  esp += 0x10u;
  edi = (uint)((*(uint *)(edi + 0x84u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01021090());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2c0());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_00d00a10(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)(FUN_00dd1ca0());
  ecx = (uint)(eax);
  FUN_00dd27c0(ecx);
L_c46d5f: ;
  fa = (*(uint *)(esi + 0x17cu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c46dbd;
  tmp = (uint)(0x6u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01002bd0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_01005180(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  tmp = (uint)(0x8u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  FUN_007eb820(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi + 0xcu)));
  ecx = (uint)((*(uint *)(esi + 0x78u)));
  *(uint *)(eax + 0x1cu) = (uint)(ecx);
  fr = (*(uchar *)(esi + 0x130u)) & 0x1u;
  if ((!(fr == 0u))) goto L_c46daa;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xeu); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01002bd0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bfc5f0(ecx));
  ecx = (uint)(eax);
  eax = FUNCI_00fe5430(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c46daa: ;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xf5d3b6b4u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00675250());
  ecx = (uint)(eax);
  eax = (uint)FUN_00676e90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c46dbd: ;
  eax = (uint)(FUN_00ffbe50());
  ecx = (uint)(eax);
  eax = (uint)FUN_00ffc6d0(ecx); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esi + 0x1e4u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  fr = eax & eax;
  if ((fr == 0u)) goto L_c46dfd;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d4a0());
  ecx = (uint)(eax);
  eax = FUNCI_00aea9e0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x1e4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c46dfd;
  *(uint *)(esi + 0x1e4u) = (uint)(0x0u);
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c46dfd: ;
  fr = (*(uchar *)(esi + 0x130u)) & 0x1u;
  if ((fr == 0u)) goto L_c46e0f;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_00c45f90(ecx, *(uint *)esp);
  esp += 0x4u;
L_c46e0f: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x84u)));
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c46e20 (178 insns) [esp_unbalanced] */
uint FUNCI_00c46e20(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  ulonglong tq;
  esp = (uint)&stk[76]; stk[76] = 0u;
  stk[77] = a0;
  esp -= 0x10u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ecx = (uint)((*(uint *)(edi + 0x1c0u)));
  fa = ecx; fb = (*(uint *)(edi + 0x1bcu));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  ebp = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c46ec5;
  esi = (uint)(0u);
  fr = 0u;
  ebx = (uint)(eax);
L_c46e50: ;
  eax = (uint)((*(uint *)(edi + 0x1bcu)));
  fa = eax; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(uint *)(eax)) & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c46ebd;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d420());
  ecx = (uint)(eax);
  eax = (uint)FUN_00b90410(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c46ebd;
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  *(uint *)(esp + 0x14u) = (uint)(ebp);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c46ebd;
  *(uint *)(eax + 0x10u) = (uint)(0xau);
  eax = (uint)(FUN_01002bd0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00a1ad60(ecx));
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x80u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fa = ecx & 0xffffffffu; fb = ebp & 0xffffffffu;
  if ((fa == fb)) goto L_c46ebd;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c46ebd: ;
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebx; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  ebx = (uint)(fr);
  if ((!(fr == 0u))) goto L_c46e50;
L_c46ec5: ;
  ecx = (uint)((*(uint *)(edi + 0x1acu)));
  fa = ecx; fb = (*(uint *)(edi + 0x1a8u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c46f6d;
  ebx = (uint)(eax);
  goto L_c46ef0;
L_c46ef0: ;
  esi = (uint)((*(uint *)(edi + 0x1a8u)));
  fa = esi; fb = ebp;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = (*(uint *)(esi)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c46f65;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x18u));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x20u) = (uint)(0x0u);
  eax = (uint)(FUN_00b3d450());
  ecx = (uint)(eax);
  eax = FUNCI_00ac0cb0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
  esp += 0x10u;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c46f65;
  *(uint *)(eax + 0x10u) = (uint)(0xau);
  eax = (uint)(FUN_01002bd0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00a1ad60(ecx));
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x80u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_01058460(*(uint *)esp); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  esp += 0x8u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c46f65;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c46f65: ;
  fa = ebp; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebx; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  ebx = (uint)(fr);
  if ((!(fr == 0u))) goto L_c46ef0;
L_c46f6d: ;
  fa = (*(uint *)(edi + 0x190u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c46f8d;
  eax = (uint)(FUN_01021300());
  fr = eax & eax;
  if ((fr == 0u)) goto L_c46f8d;
  ecx = (uint)((*(uint *)(edi + 0x190u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  FUN_00c31a00(ecx, *(uint *)esp);
  esp += 0x4u;
L_c46f8d: ;
  esi = (uint)((*(uint *)(edi + 0x188u)));
  eax = (uint)(FUN_01021300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c30cb0(ecx));
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0x24u))) & 0xffu);
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  eax = (eax & 0xffffff00u) | ((uint)((((int)fa <= (int)fb)) ? 1u : 0u) & 0xffu);
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((!(fr == 0u))) goto L_c46fb0;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4702a;
L_c46fb0: ;
  ecx = (uint)((*(uint *)(edi + 0x198u)));
  fa = ecx; fb = (*(uint *)(edi + 0x194u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c47011;
  esi = (uint)(0u);
  fr = 0u;
  ebp = (uint)(eax);
L_c46fd4: ;
  eax = (uint)((*(uint *)(edi + 0x194u)));
  edx = (uint)((*(uint *)(eax + esi * 1u)));
  fa = eax; fb = esi;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x14u) = (uint)(edx);
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  *(uint *)(esp + 0x18u) = (uint)(ecx);
  edx = (uint)((*(uint *)(eax + 0x8u)));
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x20u) = (uint)(edx);
  eax = (uint)(FUN_01002bd0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00a1ad60(ecx));
  ecx = (uint)(eax);
  eax = FUNCI_00ff45e0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fa = esi; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = ebp; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  ebp = (uint)(fr);
  if ((!(fr == 0u))) goto L_c46fd4;
L_c47011: ;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((!(fr == 0u))) goto L_c4702a;
  edi = (uint)((*(uint *)(edi + 0x188u)));
  fa = edi;
  fr = (0u - fa) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01021300());
  ecx = (uint)(eax);
  FUN_00c31a00(ecx, *(uint *)esp);
  esp += 0x4u;
L_c4702a: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c47040 (30 insns) */
uint FUN_00c47040(uint p_ecx, uint a0, uint a1, uint a2, uint a3)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  stk[73] = a2;
  stk[74] = a3;
  eax = (uint)(ecx);
  ecx = (uint)((*(uint *)(eax + 0x17cu)));
  edx = (uint)(0u);
  fr = 0u;
  esp -= 0xcu;
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa == fb)) goto L_c4705e;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xa4u)));
  esp += 0xcu;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  ghidra_edx = edx; return eax;
L_c4705e: ;
  eax = (uint)((*(uint *)(eax + 0x180u)));
  fa = eax & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa == fb)) goto L_c47091;
  ecx = (uint)((esp));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7c9601b0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0xcu) = (uint)(edx);
  *(uint *)(esp + 0x10u) = (uint)(edx);
  *(uint *)(esp + 0x14u) = (uint)(edx);
  eax = FUN_006a1250(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c47091;
  eax = (uint)((*(uint *)(esp)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_c47091: ;
  eax = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c470bd (3 insns) [esp_unbalanced] */
uint FUN_00c470bd(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00c470bd(void) { return FUN_00c470bd(); }

/* lifted from 0x00c471e4 (27 insns) */
uint FUN_00c471e4(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[66] = a0;
  ecx = (uint)((*(uint *)(esi + 0x130u)));
  fb = (0x1u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  *(uchar *)(esp + 0x4u) = (uchar)((eax & 0xffu));
  fr = (ecx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_c47215;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c47215;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x19cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x4u;
  FUN_01048ce0(ecx);
  ghidra_edx = edx; return eax;
L_c47215: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(edx + 0x198u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x4u;
  FUN_01048ce0(ecx);
  ghidra_edx = edx; return eax;
}

uint LAB_00c471e4(uint a0) { return FUN_00c471e4(a0); }

/* lifted from 0x00c47240 (41 insns) */
uint FUNCI_00c47240(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[72]; stk[72] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi + 0x9cu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c472b0;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xe4u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(esi)));
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(esi + 0x9cu)));
  ebx = (uint)((*(uint *)(eax + 0x13cu)));
  eax = (uint)((*(uint *)(edx + 0xe8u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)FUN_01045910(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)); edx = ghidra_edx;
  esp += 0x14u;
  fa = edi & 0xffffffffu; fb = 0x70930c64u & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esi + 0x100u) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if ((fa != fb)) goto L_c47299;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  goto L_c4729b;
L_c47299: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
L_c4729b: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  FUN_01044d70(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  FUN_00c471c0(ecx);
  ghidra_edx = edx; return eax;
L_c472b0: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c472c0 (9 insns) */
undefined4 FUN_00c472c0(int param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x17cu)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c472cc;
  eax = (uint)(ecx);
L_c472cc: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00feb9f0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00febf80(ecx, *(uint *)esp));
  esp += 0x4u;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c47350 (45 insns) */
uint FUNCI_00c47350(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fa = eax & 0xffffffffu; fb = 0x779436ffu & 0xffffffffu;
  if ((fa != fb)) goto L_c4737c;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(eax + 0x13cu)));
  eax = (uint)(XML_GetIdAttributeIndex_08d0e0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00feb9f0());
  ecx = (uint)(eax);
  FUN_00febde0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_c4737c: ;
  fa = eax & 0xffffffffu; fb = 0x779436feu & 0xffffffffu;
  if ((fa != fb)) goto L_c473a4;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(ecx + 0x13cu)));
  eax = (uint)(XML_GetIdAttributeIndex_08d0e0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00feb9f0());
  ecx = (uint)(eax);
  FUN_00febde0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
L_c473a4: ;
  fa = eax & 0xffffffffu; fb = 0x93e59364u & 0xffffffffu;
  if ((fa != fb)) goto L_c473e2;
  ecx = (uint)((*(uint *)(ecx + 0x17cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c473e2;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x422227cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_c473e1;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(ecx + 0x13cu)));
  eax = (uint)(XML_GetIdAttributeIndex_08d0e0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_00c59f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_c473e1: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_c473e2: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c473f0 (21 insns) */
uint FUNCI_00c473f0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  fa = eax & 0xffffffffu; fb = 0x29aa9073u & 0xffffffffu;
  if ((fa == fb)) goto L_c47439;
  fa = eax & 0xffffffffu; fb = 0xd6dc6ff6u & 0xffffffffu;
  if ((fa != fb)) goto L_c47439;
  ecx = (uint)((*(uint *)(ecx + 0x17cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c47439;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x422227cu); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c47439;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fa = ecx; fb = 0x504u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x8u) = (uint)(ecx);
  *(uint *)(esp + 0x4u) = (uint)(0x0u);
  ecx = (uint)(eax);
  FUN_00c59fd0(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  ghidra_edx = edx; return eax;
L_c47439: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c47660 (6 insns) */
uint FUN_00c47660(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00c46310(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

uint LAB_00c47660(uint a0, uint a1) { return FUN_00c47660(a0, a1); }

/* lifted from 0x00c47680 (148 insns) */
uint FUNCI_00c47680(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[66]; stk[66] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esi) = (uint)(((uint)GIMG(0x146d1f8u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x146dfacu)));
  *(uint *)(esi + 0x34u) = (uint)(((uint)GIMG(0x146fbe8u)));
  ecx = (uint)((*(uint *)(esi + 0x1e8u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c476ab;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xc0u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c476ab: ;
  ecx = (uint)((*(uint *)(esi + 0x1e4u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c476bc;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c476bc: ;
  eax = (uint)((*(uint *)(esi + 0x1d0u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c476d5;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c476d5;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c476d5: ;
  eax = (uint)((*(uint *)(esi + 0x1bcu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c476ee;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c476ee;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c476ee: ;
  eax = (uint)((*(uint *)(esi + 0x1a8u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c47707;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c47707;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c47707: ;
  eax = (uint)((*(uint *)(esi + 0x194u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c47720;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c47720;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c47720: ;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c47731;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c47731: ;
  ecx = (uint)((*(uint *)(esi + 0x17cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c47742;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c47742: ;
  eax = (uint)((*(uint *)(esi + 0x15cu)));
  ecx = (uint)((*(uint *)(esi + 0x164u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c47765;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c47765;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c47765: ;
  eax = (uint)((*(uint *)(esi + 0x14cu)));
  edx = (uint)((*(uint *)(esi + 0x154u)));
  fa = edx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c47788;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c47788;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c47788: ;
  eax = (uint)((*(uint *)(esi + 0x134u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c477a1;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c477a1;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c477a1: ;
  eax = (uint)((*(uint *)(esi + 0x11cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c477ba;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c477ba;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c477ba: ;
  eax = (uint)((*(uint *)(esi + 0x108u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c477d3;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c477d3;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c477d3: ;
  ecx = (uint)((esi + 0xe0u));
  eax = (uint)FUN_00ae6970(ecx); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esi + 0xccu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c477f7;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c477f7;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c477f7: ;
  ecx = (uint)((esi + 0xb0u));
  eax = (uint)SP_cString_cString(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esi + 0x9cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c47816;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xc0u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c47816: ;
  ecx = (uint)((*(uint *)(esi + 0x98u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c47827;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c47827: ;
  ecx = (uint)((*(uint *)(esi + 0x90u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c47838;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c47838: ;
  ecx = (uint)((esi + 0x58u));
  *(uint *)(esi) = (uint)(((uint)GIMG(0x146d180u)));
  *(uint *)(esi + 0x4u) = (uint)(((uint)GIMG(0x146d16cu)));
  *(uint *)(esi + 0x34u) = (uint)(((uint)GIMG(0x146d15cu)));
  FUN_00b638b0(ecx);
  ecx = (uint)((esi + 0x38u));
  FUN_00b638b0(ecx);
  *(uint *)(esi + 0x34u) = (uint)(((uint)GIMG(0x13eb394u)));
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = FUNCI_00b184c0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c47870 (2 insns) */
uint FUN_00c47870(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2aa5adau);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c47880 (2 insns) */
uint FUN_00c47880(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2afc84au);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c47890 (6 insns) */
uint FUN_00c47890(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x146d39cu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15745f0u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4798a (38 insns) [esp_unbalanced] */
uint FUN_00c4798a(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[85];
  esp = (uint)&stk[67]; stk[67] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  stk[71] = a3;
  stk[72] = a4;
  stk[73] = a5;
  stk[74] = a6;
  stk[75] = a7;
  stk[76] = a8;
  stk[77] = a9;
  stk[78] = a10;
  stk[79] = a11;
  stk[80] = a12;
  stk[81] = a13;
  stk[82] = a14;
  stk[83] = a15;
  stk[84] = a16;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c479dd;
  *(uint *)(esp + 0x3cu) = (uint)(0x38cf2fdu);
  *(uint *)(esp + 0xcu) = (uint)(((uint)GIMG(0x13eb90cu)));
  ecx = (uint)(0u);
  fr = 0u;
  edx = (uint)((esp + 0x10u));
  tmp = ghidra_xchg((uint *)(edx), ecx);
  ecx = (uint)(tmp);
  *(uint *)(esp + 0xcu) = (uint)(((uint)GIMG(0x13eb844u)));
  *(uint *)(esp + 0x44u) = (uint)(0x0u);
  *(uint *)(esp + 0x14u) = (uint)(esi);
  eax = (uint)(SP_MessageServer());
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x44u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((esp + 0xcu));
  eax = (uint)FUN_00421cf0(ecx); edx = ghidra_edx;
L_c479dd: ;
  fa = (*(uchar *)(esi + 0x18cu)) & 0xffu; fb = 0x0u & 0xffu;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if ((fa == fb)) goto L_c479ff;
  eax = (uint)(FUN_01021080());
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_c479ff;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x1a0u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_c479ff: ;
  eax = (uint)((*(uint *)(esi + 0x84u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x40u;
  ghidra_edx = edx; return eax;
}

uint LAB_00c4798a(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16) { return FUN_00c4798a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16); }

/* lifted from 0x00c479dd (16 insns) [esp_unbalanced] */
uint FUN_00c479dd(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[65] = a0;
  fa = (*(uchar *)(esi + 0x18cu)) & 0xffu; fb = 0x0u & 0xffu;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if ((fa == fb)) goto L_c479ff;
  eax = (uint)(FUN_01021080());
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_c479ff;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x1a0u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_c479ff: ;
  eax = (uint)((*(uint *)(esi + 0x84u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x40u;
  ghidra_edx = edx; return eax;
}

uint LAB_00c479dd(uint a0) { return FUN_00c479dd(a0); }

/* 0x00c47a10: not lifted: x87 underflow @c47a9f */
uint FUNCI_00c47a10() { ghidra_unimplemented("FUNCI_00c47a10"); return 0u; }

/* lifted from 0x00c47b10 (136 insns) */
undefined4 FUN_00c47b10(void *this, int param_1_)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1_;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  double fp[8];
  double ftmp;
  esp = (uint)&stk[73]; stk[73] = 0u;
  stk[74] = a0;
  esp -= 0xcu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x104u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  FUN_01044db0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esi + 0x100u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  FUN_01044db0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  edx = (uint)((*(uint *)(esi + 0x10cu)));
  fa = edx; fb = (*(uint *)(esi + 0x108u));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  edi = (uint)(0u);
  fr = 0u;
  fb = (0x2u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  fr = edx & edx;
  if ((0 || (fr == 0u))) goto L_c47b8e;
L_c47b60: ;
  eax = (uint)((*(uint *)(esi + 0x108u)));
  ecx = (uint)((*(uint *)(eax + edi * 4u)));
  eax = (uint)((eax + edi * 4u));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  FUN_01044db0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  edx = (uint)((*(uint *)(esi + 0x10cu)));
  fa = edx; fb = (*(uint *)(esi + 0x108u));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fb = (0x2u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edi & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa < fb)) goto L_c47b60;
L_c47b8e: ;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c47ca8;
  eax = (uint)((*(uint *)(esi + 0x17cu)));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c47ba2;
  eax = (uint)(esi);
L_c47ba2: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00feb9f0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00febf80(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)(eax);
  fb = (0x10u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xffu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x1cu) = (uint)(ecx);
  fp[0] = (double)((double)*(int *)(esp + 0x1cu));
  ecx = (uint)((*(uint *)(esi + 0x104u)));
  fp[1] = (double)(*(float *)((uint)GIMG(0x13eecd4u)));
  edx = (uint)(eax);
  fb = (0x8u) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  fp[0] = fp[0] * fp[1];
  fa = edx; fb = 0xffu;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  ftmp = fp[1]; fp[1] = fp[0]; fp[0] = ftmp;
  eax = (uint)((eax & 0xffu));
  *(float *)(esp + 0xcu) = (float)fp[1];
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fp[1] = (double)((double)*(int *)(esp + 0x20u));
  *(uint *)(esp + 0x20u) = (uint)(eax);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  fp[1] = fp[1] * fp[0];
  *(float *)(esp + 0x18u) = (float)fp[1];
  fp[0] = fp[0] * (double)*(int *)(esp + 0x24u);
  *(float *)(esp + 0x1cu) = (float)fp[0];
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)(FUN_01045120(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c47c23;
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x40u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_c47c23: ;
  eax = (uint)((*(uint *)(esi + 0x100u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)(FUN_01045120(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c47c4e;
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x40u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_c47c4e: ;
  eax = (uint)((*(uint *)(esi + 0x10cu)));
  fa = eax; fb = (*(uint *)(esi + 0x108u));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  edi = (uint)(0u);
  fr = 0u;
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = eax & eax;
  if ((0 || (fr == 0u))) goto L_c47ca8;
L_c47c63: ;
  ecx = (uint)((*(uint *)(esi + 0x108u)));
  edx = (uint)((*(uint *)(ecx + edi * 4u)));
  eax = (uint)((ecx + edi * 4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)(FUN_01045120(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c47c94;
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x40u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_c47c94: ;
  eax = (uint)((*(uint *)(esi + 0x10cu)));
  fa = eax; fb = (*(uint *)(esi + 0x108u));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa < fb)) goto L_c47c63;
L_c47ca8: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c47cc0 (43 insns) */
undefined4 FUN_00c47cc0(void *this, int param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[85];
  esp = (uint)&stk[83]; stk[83] = 0u;
  stk[84] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  esp -= 0x40u;
  fa = (*(uint *)(ecx + 0x84u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_c47d6c;
  *(uint *)(ecx + 0x84u) = (uint)(eax);
  eax = (uint)((*(uint *)(ecx + 0x14cu)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x150u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c47cf8;
  edx = (uint)(0u);
  fr = 0u;
  *(ushort *)(eax) = (ushort)((edx & 0xffffu));
  eax = (uint)((*(uint *)(ecx + 0x14cu)));
  *(uint *)(ecx + 0x150u) = (uint)(eax);
L_c47cf8: ;
  eax = (uint)((*(uint *)(ecx + 0x15cu)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x160u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c47d17;
  edx = (uint)(0u);
  fr = 0u;
  *(ushort *)(eax) = (ushort)((edx & 0xffffu));
  eax = (uint)((*(uint *)(ecx + 0x15cu)));
  *(uint *)(ecx + 0x160u) = (uint)(eax);
L_c47d17: ;
  fa = (*(uint *)(ecx + 0x84u)) & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa != fb)) goto L_c47d6c;
  *(uint *)(esp + 0x30u) = (uint)(0x38cf2fdu);
  *(uint *)(esp) = (uint)(((uint)GIMG(0x13eb90cu)));
  edx = (uint)(0u);
  fr = 0u;
  eax = (uint)((esp + 0x4u));
  tmp = ghidra_xchg((uint *)(eax), edx);
  edx = (uint)(tmp);
  *(uint *)(esp) = (uint)(((uint)GIMG(0x13eb844u)));
  *(uint *)(esp + 0x38u) = (uint)(0x0u);
  *(uint *)(esp + 0x8u) = (uint)(ecx);
  eax = (uint)(SP_MessageServer());
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x4u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x38u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((esp));
  eax = (uint)FUN_00421cf0(ecx); edx = ghidra_edx;
L_c47d6c: ;
  esp += 0x40u;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c47d80 (37 insns) */
undefined4 FUN_00c47d80(int param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[84];
  esp = (uint)&stk[83]; stk[83] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x14cu)));
  esp -= 0x40u;
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x150u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c47da2;
  edx = (uint)(0u);
  fr = 0u;
  *(ushort *)(eax) = (ushort)((edx & 0xffffu));
  eax = (uint)((*(uint *)(ecx + 0x14cu)));
  *(uint *)(ecx + 0x150u) = (uint)(eax);
L_c47da2: ;
  eax = (uint)((*(uint *)(ecx + 0x15cu)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x160u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c47dc1;
  edx = (uint)(0u);
  fr = 0u;
  *(ushort *)(eax) = (ushort)((edx & 0xffffu));
  eax = (uint)((*(uint *)(ecx + 0x15cu)));
  *(uint *)(ecx + 0x160u) = (uint)(eax);
L_c47dc1: ;
  *(uint *)(esp + 0x30u) = (uint)(0x38cf2fdu);
  *(uint *)(esp) = (uint)(((uint)GIMG(0x13eb90cu)));
  edx = (uint)(0u);
  fr = 0u;
  eax = (uint)((esp + 0x4u));
  tmp = ghidra_xchg((uint *)(eax), edx);
  edx = (uint)(tmp);
  *(uint *)(esp) = (uint)(((uint)GIMG(0x13eb844u)));
  *(uint *)(esp + 0x38u) = (uint)(0x0u);
  *(uint *)(esp + 0x8u) = (uint)(ecx);
  eax = (uint)(SP_MessageServer());
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x4u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x38u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((esp));
  eax = (uint)FUN_00421cf0(ecx); edx = ghidra_edx;
  esp += 0x40u;
  ghidra_edx = edx; return (undefined4)eax;
}

/* 0x00c480f4: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c480f4() { ghidra_unimplemented("FUN_00c480f4"); return 0u; }

/* 0x00c48117: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c48117() { ghidra_unimplemented("FUN_00c48117"); return 0u; }

/* 0x00c4834a: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c4834a() { ghidra_unimplemented("FUN_00c4834a"); return 0u; }

uint LAB_00c4834a() { ghidra_unimplemented("LAB_00c4834a"); return 0u; }

/* 0x00c48367: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c48367() { ghidra_unimplemented("FUN_00c48367"); return 0u; }

/* 0x00c48383: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c48383() { ghidra_unimplemented("FUN_00c48383"); return 0u; }

/* lifted from 0x00c483d0 (48 insns) */
uint FUN_00c483d0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[69]; stk[69] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(0xf924ecffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4841e;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  eax = (uint)((esp + 0x4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xf924ecffu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x10u) = (uint)(0x0u);
  eax = FUN_006a12a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  edx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)((*(uint *)(esi + 0x1e8u)));
  esp += 0xcu;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c47350(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c4841e: ;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  tmp = (uint)(0xf924ed00u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c48468;
  edx = (uint)((*(uint *)(esi + 0x180u)));
  ecx = (uint)((esp + 0x4u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xf924ed00u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x10u) = (uint)(0x0u);
  eax = FUN_006a12a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  ecx = (uint)((*(uint *)(esi + 0x16cu)));
  esp += 0xcu;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c473f0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c48468: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c484e0 (64 insns) [esp_unbalanced] */
uint FUNCI_00c484e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[74];
  esp = (uint)&stk[72]; stk[72] = 0u;
  stk[73] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)(FUN_00c451e0(ecx));
  edi = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  fa = (*(uint *)(esi + 0x8cu)) & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c484fc;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c48591;
L_c484fc: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x160u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)(esi);
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c48593;
  eax = (uint)(FUN_00c452a0(ecx));
  fa = (*(uint *)(esi + 0x94u)) & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c48523;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c48591;
L_c48523: ;
  eax = (uint)((*(uint *)(esi + 0x9cu)));
  ecx = (uint)((*(uint *)(eax + 0x13cu)));
  eax = (uint)(FUN_00b8d970(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c48591;
  eax = (uint)((*(uint *)(esi + 0x1e8u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c48551;
  ecx = (uint)((*(uint *)(eax + 0x13cu)));
  eax = (uint)(FUN_00b8d970(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c48591;
L_c48551: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c451e0(ecx));
  edx = (uint)((*(uint *)(esi)));
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x164u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c4859f;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16e0d08u))));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x131a9f54u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7bac9736u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(ecx + 0x1cu) = (uint)(edi);
  eax = (uint)(FUN_00b3d3e0());
  ecx = (uint)(eax);
  eax = FUNCI_00dd8640(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x18u; /* fix_lift_stack C */
L_c48591: ;
  ecx = (uint)(esi);
L_c48593: ;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00c47cc0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4859f: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c485b0 (3 insns) */
undefined4 FUN_00c485b0(void *param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00c47cc0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c48670 (5 insns) [esp_unbalanced] */
uint FUN_00c48670(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  esp += 0x14u;
  ghidra_edx = edx; return eax;
}

uint LAB_00c48670(void) { return FUN_00c48670(); }

/* lifted from 0x00c486f0 (24 insns) */
undefined4 FUN_00c486f0(void *this, void *param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  eax = (uint)(FUN_00c452a0(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c48730;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c30c60(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c48730;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bb9de0(ecx));
  ecx = (uint)((*(uint *)(eax)));
  fa = (*(ushort *)(ecx)) & 0xffffu; fb = 0x0u & 0xffffu;
  eax = (uint)(ecx);
  if ((fa == fb)) goto L_c4871e;
L_c48715: ;
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(ushort *)(eax)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa != fb)) goto L_c48715;
L_c4871e: ;
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((ecx + eax * 2u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  eax = (uint)(FUN_00423650(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_c48730: ;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c48740 (24 insns) */
undefined4 FUN_00c48740(void *this, void *param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  eax = (uint)(FUN_00c451e0(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c48780;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c30c60(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c48780;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bb9de0(ecx));
  ecx = (uint)((*(uint *)(eax)));
  fa = (*(ushort *)(ecx)) & 0xffffu; fb = 0x0u & 0xffffu;
  eax = (uint)(ecx);
  if ((fa == fb)) goto L_c4876e;
L_c48765: ;
  fa = eax; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = (*(ushort *)(eax)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa != fb)) goto L_c48765;
L_c4876e: ;
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x1u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  eax = (uint)((ecx + eax * 2u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  eax = (uint)(FUN_00423650(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_c48780: ;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c48790 (19 insns) */
uint FUN_00c48790(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  fr = (*(uchar *)(ecx + 0x130u)) & 0x1u;
  ecx = (uint)(((uint)GIMG(0x168f010u)));
  if ((!(fr == 0u))) goto L_c487a3;
  ecx = (uint)(((uint)GIMG(0x168ef34u)));
L_c487a3: ;
  eax = (uint)(SP_cString_c_str(ecx));
  fa = (*(ushort *)(eax)) & 0xffffu; fb = 0x0u & 0xffffu;
  ecx = (uint)(eax);
  if ((fa == fb)) goto L_c487b9;
L_c487b0: ;
  fa = ecx; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = (*(ushort *)(ecx)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa != fb)) goto L_c487b0;
L_c487b9: ;
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fb = (0x1u) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  ecx = (uint)((eax + ecx * 2u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00423650(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c487d0 (96 insns) [esp_unbalanced] */
uint FUNCI_00c487d0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[93];
  esp = (uint)&stk[90]; stk[90] = 0u;
  stk[91] = a0;
  stk[92] = a1;
  esp -= 0x40u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xa4u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16e0d08u))));
  edx = (uint)((*(uint *)(ecx + 0x18u)));
  *(uint *)(ecx + 0x18u) = (uint)(esi);
  ecx = (uint)((*(uint *)((uint)GIMG(0x16e0d08u))));
  *(uint *)(esp + 0x20u) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x48u)));
  *(uint *)(esp + 0x18u) = (uint)(eax);
  *(uint *)(esp + 0x24u) = (uint)(edx);
  *(uint *)(ecx + 0x48u) = (uint)(eax);
  eax = (uint)(FUN_01021260());
  fr = eax & eax;
  if ((fr == 0u)) goto L_c48818;
  ebp = (uint)((*(uint *)(eax + 0x13cu)));
  goto L_c4881a;
L_c48818: ;
  ebp = (uint)(0u);
  fr = 0u;
L_c4881a: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c452a0(ecx));
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c451e0(ecx));
  ecx = (uint)((esp + 0x28u));
  *(uint *)(esp + 0x10u) = (uint)(eax);
  eax = (uint)(FUN_006b5060(ecx));
  eax = (uint)((*(uint *)(esi + 0x17cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c48841;
  esi = (uint)(eax);
L_c48841: ;
  eax = FUNCI_00aed4d0(); edx = ghidra_edx;
  edi = (uint)(eax);
  eax = FUNCI_00aed4d0(); edx = ghidra_edx;
  ecx = (uint)((esp + 0x28u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(edi)));
  ebx = (uint)(eax);
  eax = (uint)((*(uint *)(ebx)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0x20u) = (uint)(ecx);
  eax = (uint)(FUN_01021300());
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x50u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  edx = (uint)((*(uint *)(eax + 0x24u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x5cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x28u)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((esp + 0x28u));
  eax = (uint)(SP_cString_c_str(ecx));
  fa = (*(ushort *)(eax)) & 0xffffu; fb = 0x0u & 0xffffu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ecx = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if ((fa == fb)) goto L_c488b9;
  goto L_c488b0;
L_c488b0: ;
  fa = ecx; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = (*(ushort *)(ecx)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa != fb)) goto L_c488b0;
L_c488b9: ;
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fb = (0x1u) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  ecx = (uint)((eax + ecx * 2u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x4cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00423650(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)((uint)GIMG(0x16e0d08u))));
  eax = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(edx + 0x18u) = (uint)(eax);
  ecx = (uint)((*(uint *)((uint)GIMG(0x16e0d08u))));
  edx = (uint)((*(uint *)(esp + 0x14u)));
  *(uint *)(ecx + 0x48u) = (uint)(edx);
  ecx = (uint)((esp + 0x18u));
  eax = (uint)SP_cString_cString(ecx); edx = ghidra_edx;
  esp += 0x40u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c48900 (16 insns) */
undefined4 FUN_00c48900(void *this, void *param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  eax = (uint)((*(uint *)(ecx + 0x9cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c48930;
  ecx = (uint)((*(uint *)(eax + 0x13cu)));
  eax = (uint)FUN_00b8de30(ecx); edx = ghidra_edx;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c48930;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bb9de0(ecx));
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00423650(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_c48930: ;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c48940 (13 insns) */
undefined4 FUN_00c48940(void *this, undefined4 *param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  ecx = (uint)((*(uint *)(ecx + 0x9cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c48963;
  eax = (uint)FUN_00c707e0(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_c48963;
  edx = (uint)((*(uint *)(eax + 0x4u)));
  eax = (uint)((*(uint *)(eax)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00423650(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_c48963: ;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c48970 (62 insns) */
uint FUN_00c48970(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  edx = (uint)((*(uint *)(esp + 0x4u)));
  eax = (uint)((*(uint *)(ecx + 0xe0u)));
  eax = (uint)((*(uint *)(eax + edx * 4u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c48a69;
  ecx = (uint)((*(uint *)(ecx + 0xccu)));
  ecx = (uint)((*(uint *)(ecx + edx * 4u)));
  fa = ecx & 0xffffffffu; fb = 0x6u & 0xffffffffu;
  if ((fa > fb)) goto L_c48a69;
  switch (ecx) {
    case 0: goto L_c4899e;
    case 1: goto L_c489b5;
    case 2: goto L_c489d5;
    case 3: goto L_c489f5;
    case 4: goto L_c48a15;
    case 5: goto L_c48a35;
    case 6: goto L_c48a55;
    default: ghidra_trap();
  }
L_c4899e: ;
  ecx = (uint)(((uint)GIMG(0x168ee08u)));
  eax = (uint)(SP_cString_c_str(ecx));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_c489b5: ;
  edx = (uint)((*(uint *)((uint)GIMG(0x16e0d08u))));
  ecx = (uint)(((uint)GIMG(0x168ee1cu)));
  *(uint *)(edx + 0x10u) = (uint)(eax);
  eax = (uint)(SP_cString_c_str(ecx));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_c489d5: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16e0d08u))));
  *(uint *)(ecx + 0x10u) = (uint)(eax);
  ecx = (uint)(((uint)GIMG(0x168ee30u)));
  eax = (uint)(SP_cString_c_str(ecx));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_c489f5: ;
  edx = (uint)((*(uint *)((uint)GIMG(0x16e0d08u))));
  ecx = (uint)(((uint)GIMG(0x168ee44u)));
  *(uint *)(edx + 0x10u) = (uint)(eax);
  eax = (uint)(SP_cString_c_str(ecx));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_c48a15: ;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16e0d08u))));
  *(uint *)(ecx + 0x10u) = (uint)(eax);
  ecx = (uint)(((uint)GIMG(0x168ee58u)));
  eax = (uint)(SP_cString_c_str(ecx));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_c48a35: ;
  edx = (uint)((*(uint *)((uint)GIMG(0x16e0d08u))));
  ecx = (uint)(((uint)GIMG(0x168ee6cu)));
  *(uint *)(edx + 0x10u) = (uint)(eax);
  eax = (uint)(SP_cString_c_str(ecx));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_c48a55: ;
  ecx = (uint)(((uint)GIMG(0x168ee80u)));
  eax = (uint)(SP_cString_c_str(ecx));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c48a69: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c489b5 (8 insns) */
uint FUN_00c489b5(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  stk[66] = a0;
  stk[67] = a1;
  edx = (uint)((*(uint *)((uint)GIMG(0x16e0d08u))));
  ecx = (uint)(((uint)GIMG(0x168ee1cu)));
  *(uint *)(edx + 0x10u) = (uint)(eax);
  eax = (uint)(SP_cString_c_str(ecx));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c48a15 (8 insns) */
uint FUN_00c48a15(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  eax = ghidra_in_eax; ghidra_in_eax = 0u;   /* register of the caller */
  stk[66] = a0;
  stk[67] = a1;
  ecx = (uint)((*(uint *)((uint)GIMG(0x16e0d08u))));
  *(uint *)(ecx + 0x10u) = (uint)(eax);
  ecx = (uint)(((uint)GIMG(0x168ee58u)));
  eax = (uint)(SP_cString_c_str(ecx));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* 0x00c48a6c: not lifted: insn les @c48a86 */
uint FUN_00c48a6c() { ghidra_unimplemented("FUN_00c48a6c"); return 0u; }

/* lifted from 0x00c48a90 (22 insns) */
uint FUN_00c48a90(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  eax = (uint)((*(uint *)(ecx + 0xfcu)));
  fr = eax & eax;
  if ((((fr & 0x80000000u) != 0u) != 0)) goto L_c48ad1;
  fa = eax & 0xffffffffu; fb = 0xau & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_c48ad1;
  ecx = (uint)((eax + eax * 4u));
  ecx = (uint)((ecx * 4u + ((uint)GIMG(0x168ef48u))));
  eax = (uint)(SP_cString_c_str(ecx));
  fa = (*(ushort *)(eax)) & 0xffffu; fb = 0x0u & 0xffffu;
  ecx = (uint)(eax);
  if ((fa == fb)) goto L_c48abf;
L_c48ab6: ;
  fa = ecx; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = (*(ushort *)(ecx)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa != fb)) goto L_c48ab6;
L_c48abf: ;
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fb = (0x1u) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  ecx = (uint)((eax + ecx * 2u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00423650(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_c48ad1: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c48ae0 (40 insns) */
uint FUN_00c48ae0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  eax = (uint)((*(uint *)(ecx + 0xf8u)));
  fa = eax & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if ((fa > fb)) goto L_c48b7d;
  switch (eax) {
    case 0: goto L_c48b69;
    case 1: goto L_c48af6;
    case 2: goto L_c48b0d;
    case 3: goto L_c48b24;
    case 4: goto L_c48b3b;
    case 5: goto L_c48b52;
    default: ghidra_trap();
  }
L_c48af6: ;
  ecx = (uint)(((uint)GIMG(0x168ee94u)));
  eax = (uint)(SP_cString_c_str(ecx));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_c48b0d: ;
  ecx = (uint)(((uint)GIMG(0x168eea8u)));
  eax = (uint)(SP_cString_c_str(ecx));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_c48b24: ;
  ecx = (uint)(((uint)GIMG(0x168eebcu)));
  eax = (uint)(SP_cString_c_str(ecx));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_c48b3b: ;
  ecx = (uint)(((uint)GIMG(0x168eed0u)));
  eax = (uint)(SP_cString_c_str(ecx));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_c48b52: ;
  ecx = (uint)(((uint)GIMG(0x168eee4u)));
  eax = (uint)(SP_cString_c_str(ecx));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
L_c48b69: ;
  ecx = (uint)(((uint)GIMG(0x168eef8u)));
  eax = (uint)(SP_cString_c_str(ecx));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c48b7d: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c48af6 (6 insns) */
uint FUN_00c48af6(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  ecx = (uint)(((uint)GIMG(0x168ee94u)));
  eax = (uint)(SP_cString_c_str(ecx));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c48b3b (6 insns) */
uint FUN_00c48b3b(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  ecx = (uint)(((uint)GIMG(0x168eed0u)));
  eax = (uint)(SP_cString_c_str(ecx));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c48b69 (6 insns) */
uint FUN_00c48b69(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  ecx = (uint)(((uint)GIMG(0x168eef8u)));
  eax = (uint)(SP_cString_c_str(ecx));
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_005c3d90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ghidra_edx = edx; return eax;
}

/* 0x00c48b80: not lifted: insn les @c48b8a */
uint FUN_00c48b80() { ghidra_unimplemented("FUN_00c48b80"); return 0u; }

/* lifted from 0x00c48ba0 (42 insns) */
uint FUN_00c48ba0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ebp = (uint)((*(uint *)(esi + 0x1d0u)));
  fa = ebp & 0xffffffffu; fb = (*(uint *)(esi + 0x1d4u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c48c0c;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((ebp + 0x4u));
L_c48bb7: ;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  fa = (*(uint *)(ebp + 0x0u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c48bfc;
  edi = (uint)((esi + 0x34u));
  eax = (uint)(SP_MessageServer());
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x2cu)));
  tmp = (uint)(0xffffd8f1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)((*(uint *)(esi + 0x1d4u)));
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa >= fb)) goto L_c48bf3;
  fa = eax; fb = ebx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(memcpy(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_c48bf3: ;
  fa = (*(uint *)(esi + 0x1d4u)); fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esi + 0x1d4u) = (uint)(fr);
  goto L_c48c02;
L_c48bfc: ;
  fa = ebp; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
L_c48c02: ;
  fa = ebp & 0xffffffffu; fb = (*(uint *)(esi + 0x1d4u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c48bb7;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c48c0c: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c48c20 (86 insns) */
undefined4 FUN_00c48c20(void *this, void *param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[75]; stk[75] = 0u;
  stk[76] = a0;
  esp -= 0x14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  eax = (uint)((*(uint *)(edi + 0xa4u)));
  ebx = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x168e844u))) & 0xffffffffu;
  if ((fa != fb)) goto L_c48c58;
  ecx = (uint)((*(uint *)(edi + 0xa8u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x168e848u))) & 0xffffffffu;
  if ((fa != fb)) goto L_c48c58;
  edx = (uint)((*(uint *)(edi + 0xacu)));
  fa = edx & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x168e84cu))) & 0xffffffffu;
  if ((fa != fb)) goto L_c48c58;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  goto L_c48c5a;
L_c48c58: ;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
L_c48c5a: ;
  xm[0].u[0] = *(uint *)(edi + 0xa0u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  *(uchar *)(esp + 0xfu) = (uchar)(0x1u);
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_c48c74;
  *(uchar *)(esp + 0xfu) = (uchar)((ebx & 0xffu));
L_c48c74: ;
  ebp = (uint)((*(uint *)(esp + 0x24u)));
  fa = (eax & 0xffu) & 0xffu; fb = (ebx & 0xffu) & 0xffu;
  if ((fa == fb)) goto L_c48ce8;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0xb0u));
  eax = (uint)(SP_cString_c_str(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  *(uint *)(esp + 0x18u) = (uint)(ebx);
  *(uint *)(esp + 0x1cu) = (uint)(ebx);
  *(uint *)(esp + 0x20u) = (uint)(ebx);
  eax = (uint)FUN_00579a90(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  esi = (uint)((*(uint *)(esp + 0x14u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_00429580(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = ecx; fb = esi;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c48cca;
  fa = esi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c48cca;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c48cca: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fa = (*(uchar *)(esp + 0xfu)) & 0xffu; fb = (ebx & 0xffu) & 0xffu;
  if ((fa == fb)) goto L_c48d28;
  ecx = (uint)(((uint)GIMG(0x168ef0cu)));
  eax = (uint)(SP_cString_c_str(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x146d3b0u))); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_00429580(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_c48ce8: ;
  fa = (*(uchar *)(esp + 0xfu)) & 0xffu; fb = (ebx & 0xffu) & 0xffu;
  if ((fa == fb)) goto L_c48d28;
  fp[0] = (double)(*(float *)(edi + 0xa0u));
  edx = (uint)((*(uint *)((uint)GIMG(0x16e0d08u))));
  ecx = (uint)(((uint)GIMG(0x168ef20u)));
  *(float *)(edx + 0x40u) = (float)fp[0];
  eax = (uint)(SP_cString_c_str(ecx));
  ecx = (uint)(eax);
  fa = (*(ushort *)(eax)) & 0xffffu; fb = (ebx & 0xffffu) & 0xffffu;
  if ((fa == fb)) goto L_c48d18;
  edi = (uint)(edi);
L_c48d10: ;
  fa = ecx; fb = 0x2u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = (*(ushort *)(ecx)) & 0xffffu; fb = (ebx & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_c48d10;
L_c48d18: ;
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fb = (0x1u) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  ecx = (uint)((eax + ecx * 2u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_00429580(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_c48d28: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x14u;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c48d40 (43 insns) */
uint FUNCI_00c48d40(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(ecx);
  eax = (uint)((*(uint *)(ebx + 0x14cu)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(ebx + 0x150u)) & 0xffffffffu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((ebx + 0x14cu));
  if ((fa != fb)) goto L_c48d97;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0xf8u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edi = (uint)((*(uint *)(esp + 0x10u)));
  ecx = (uint)(ebx);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c48d75;
  tmp = (uint)(0xaad9c0b3u); esp -= 4u; *(uint *)esp = tmp;
  goto L_c48d7a;
L_c48d75: ;
  tmp = (uint)(0x4e1f8fa8u); esp -= 4u; *(uint *)esp = tmp;
L_c48d7a: ;
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  fa = edi & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_c48d91;
  ecx = (uint)((*(uint *)(edi + 0x4u)));
  edx = (uint)((*(uint *)(edi)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00423650(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_c48d91: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_c48d92: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c48d97: ;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  fa = esi & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_c48d92;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  edx = (uint)((*(uint *)(esi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00423650(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c48db0 (23 insns) */
uint FUNCI_00c48db0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi + 0x84u)) & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa != fb)) goto L_c48df0;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xf8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c48ddf;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xd79a86a8u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c48ddf: ;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x81128ae1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c48df0: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c48e00 (23 insns) */
uint FUNCI_00c48e00(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi + 0x84u)) & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa != fb)) goto L_c48e40;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xf8u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c48e2f;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x247d8d51u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c48e2f: ;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xba93258eu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c48e40: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c48e50 (16 insns) */
undefined4 FUN_00c48e50(void *this, undefined4 param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[66]; stk[66] = 0u;
  stk[67] = a0;
  eax = (uint)((*(uint *)(ecx + 0x138u)));
  fa = ecx; fb = 0x134u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c48e74;
  edx = (uint)((eax + 0x4u));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_c48e7f;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  *(uint *)(eax) = (uint)(ecx);
  ghidra_edx = edx; return (undefined4)eax;
L_c48e74: ;
  edx = (uint)((esp + 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)eastl_sp_vector_allocator_DoInsertValue_012f30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c48e7f: ;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c490e0 (39 insns) */
uint FUNCI_00c490e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x154u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c49139;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x34u));
  eax = (uint)(SP_MessageServer());
  edx = (uint)((*(uint *)(eax)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x20u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi + 0x1d4u)));
  ecx = (uint)((esi + 0x1d0u));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c4912e;
  edx = (uint)((eax + 0x4u));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_c49139;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uint *)(eax) = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4912e: ;
  edx = (uint)((esp + 0xcu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)eastl_sp_vector_allocator_DoInsertValue_012f30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c49139: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c49140 (18 insns) */
uint FUNCI_00c49140(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
  stk[73] = a4;
  stk[74] = a5;
  stk[75] = a6;
  stk[76] = a7;
  stk[77] = a8;
  stk[78] = a9;
  stk[79] = a10;
  stk[80] = a11;
  stk[81] = a12;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c452a0(ecx));
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_c4916f;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c30c80(ecx));
  ecx = (uint)(esi);
  eax = (uint)(FUN_005c65e0(ecx));
  eax = (uint)((*(uint *)(eax)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f5c04u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0041e050(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  esp += 0xcu;
L_c4916f: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c49180 (18 insns) */
uint FUNCI_00c49180(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
  stk[73] = a4;
  stk[74] = a5;
  stk[75] = a6;
  stk[76] = a7;
  stk[77] = a8;
  stk[78] = a9;
  stk[79] = a10;
  stk[80] = a11;
  stk[81] = a12;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c451e0(ecx));
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_c491af;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c30c80(ecx));
  ecx = (uint)(esi);
  eax = (uint)(FUN_005c65e0(ecx));
  eax = (uint)((*(uint *)(eax)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f5c04u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0041e050(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  esp += 0xcu;
L_c491af: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c495c0 (186 insns) */
uint FUNCI_00c495c0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[78];
  ulonglong tq;
  uint fc = 0u;
  esp = (uint)&stk[77]; stk[77] = 0u;
  esp -= 0x1cu;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  ebp = (uint)(0u);
  fr = 0u;
  eax = (uint)(FUN_00c451e0(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c495d5;
  ebp = (uint)((*(uint *)(eax + 0x54u)));
L_c495d5: ;
  ecx = (uint)((*(uint *)(edi + 0x180u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c497ed;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(ebp);
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(0x7895f232u);
  if ((fr == 0u)) goto L_c49609;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_c49602;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_c4961c;
  esi = (uint)(0xb3fef39au);
  goto L_c4960e;
L_c49602: ;
  esi = (uint)(0xb1fc43u);
  goto L_c4960e;
L_c49609: ;
  esi = (uint)(0xefc800f5u);
L_c4960e: ;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4961c;
  ebx = (uint)(esi);
L_c4961c: ;
  ecx = (uint)((*(uint *)(edi + 0x180u)));
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x1cu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c497eb;
  ecx = (uint)((*(uint *)(edi + 0x180u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c497eb;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c497eb;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0x9u & 0xffffu;
  if ((fa != fb)) goto L_c497eb;
  eax = (uint)(FUN_0041e990(ecx));
  ebx = (uint)((*(uint *)(eax)));
  *(uint *)(esp + 0x1cu) = (uint)(ebx);
  fr = ebx & ebx;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c497eb;
  eax = (uint)(ebp);
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  esi = (uint)(0x828f44dcu);
  if ((fr == 0u)) goto L_c4969b;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_c49694;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_c496b4;
  ebp = (uint)(0x1625a62du);
  goto L_c496a0;
L_c49694: ;
  ebp = (uint)(0x8aa0ab86u);
  goto L_c496a0;
L_c4969b: ;
  ebp = (uint)(0xeaaaac60u);
L_c496a0: ;
  ecx = (uint)((*(uint *)(edi + 0x180u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c496b4;
  esi = (uint)(ebp);
L_c496b4: ;
  ecx = (uint)((*(uint *)(edi + 0x180u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c497eb;
  ecx = (uint)((*(uint *)(edi + 0x180u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x28u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(eax + 0x10u))) & 0xffffu);
  fa = (ecx & 0xffffu); fb = 0x30u;
  fr = (fa & fb) & 0xffffu;
  ecx = (ecx & 0xffff0000u) | ((uint)(fr) & 0xffffu);
  if ((fr == 0u)) goto L_c496fa;
  ebp = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esp + 0x10u) = (uint)(ebp);
  fr = ebp & ebp;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c497eb;
L_c496f1: ;
  fr = (ecx & 0xffffu) & (ecx & 0xffffu);
  if ((fr == 0u)) goto L_c49710;
  ecx = (uint)((*(uint *)(eax)));
  goto L_c4971a;
L_c496fa: ;
  fa = (*(ushort *)(eax + 0x12u)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa == fb)) goto L_c497eb;
  ebp = (uint)(0x1u);
  *(uint *)(esp + 0x10u) = (uint)(ebp);
  goto L_c496f1;
L_c49710: ;
  ecx = (uint)((*(ushort *)(eax + 0x12u)));
  fa = ecx;
  fr = (0u - fa) & 0xffffffffu;
  ecx = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = eax;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
L_c4971a: ;
  fr = ebp & ebp;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c49783;
  esi = (uint)((edi + 0x11cu));
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  *(uint *)(esp + 0x18u) = (uint)(ebp);
L_c49730: ;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(esi + 0x4u)));
  ecx = (uint)((*(uint *)(ecx)));
  edx = (uint)(0u);
  fr = 0u;
  ebx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x20u) = (uint)(ecx);
  *(uint *)(esp + 0x24u) = (uint)(edx);
  *(uint *)(esp + 0x28u) = (uint)(ebx);
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c49766;
  ebp = (uint)((eax + 0xcu));
  *(uint *)(esi + 0x4u) = (uint)(ebp);
  ebp = (uint)((*(uint *)(esp + 0x10u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c49773;
  *(uint *)(eax) = (uint)(ecx);
  *(uint *)(eax + 0x4u) = (uint)(edx);
  *(uint *)(eax + 0x8u) = (uint)(ebx);
  goto L_c49773;
L_c49766: ;
  edx = (uint)((esp + 0x20u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_004e3e10(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c49773: ;
  fa = (*(uint *)(esp + 0x14u)); fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x14u) = (uint)(fr);
  fa = (*(uint *)(esp + 0x18u)); fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  *(uint *)(esp + 0x18u) = (uint)(fr);
  if ((!(fr == 0u))) goto L_c49730;
  ebx = (uint)((*(uint *)(esp + 0x1cu)));
L_c49783: ;
  fa = ebp; fb = ebx;
  fr = (fa - fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fr = ebp & ebp;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c497eb;
  ebx = (uint)(0xfffffff4u);
  edi = (uint)(edi);
L_c49790: ;
  ecx = (uint)((*(uint *)(edi + 0x120u)));
  fa = ecx; fb = (*(uint *)(edi + 0x11cu));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  esi = (uint)(edx);
  fb = (0x1fu) & 31u; fa = esi;
  fr = fa >> fb;
  esi = (uint)(fr);
  fa = esi; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  eax = (uint)(FUN_00a68fb0(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((esi - 0x1u));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_c497e0;
  edx = (uint)((*(uint *)(edi + 0x11cu)));
  ecx = (uint)((esi + esi * 2u));
  ecx = (uint)((edx + ecx * 4u));
  eax = (uint)((eax + eax * 2u));
  eax = (uint)((edx + eax * 4u));
  edx = (uint)((*(uint *)(ecx)));
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  ecx = (uint)((*(uint *)(ecx + 0x8u)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
L_c497e0: ;
  fa = (*(uint *)(edi + 0x120u)); fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(edi + 0x120u) = (uint)(fr);
  fa = ebp; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  ebp = (uint)(fr);
  if ((!(fr == 0u))) goto L_c49790;
L_c497eb: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c497ed: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c496b4 (105 insns) [esp_unbalanced] */
uint FUN_00c496b4(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  ulonglong tq;
  uint fc = 0u;
  esp = (uint)&stk[68]; stk[68] = 0u;
  edi = ghidra_in_edi; ghidra_in_edi = 0u;   /* register of the caller */
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
  stk[73] = a4;
  stk[74] = a5;
  stk[75] = a6;
  stk[76] = a7;
  ecx = (uint)((*(uint *)(edi + 0x180u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x1cu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c497eb;
  ecx = (uint)((*(uint *)(edi + 0x180u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x28u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(eax + 0x10u))) & 0xffffu);
  fa = (ecx & 0xffffu); fb = 0x30u;
  fr = (fa & fb) & 0xffffu;
  ecx = (ecx & 0xffff0000u) | ((uint)(fr) & 0xffffu);
  if ((fr == 0u)) goto L_c496fa;
  ebp = (uint)((*(uint *)(eax + 0x8u)));
  *(uint *)(esp + 0x10u) = (uint)(ebp);
  fr = ebp & ebp;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c497eb;
L_c496f1: ;
  fr = (ecx & 0xffffu) & (ecx & 0xffffu);
  if ((fr == 0u)) goto L_c49710;
  ecx = (uint)((*(uint *)(eax)));
  goto L_c4971a;
L_c496fa: ;
  fa = (*(ushort *)(eax + 0x12u)) & 0xffffu; fb = 0x0u & 0xffffu;
  if ((fa == fb)) goto L_c497eb;
  ebp = (uint)(0x1u);
  *(uint *)(esp + 0x10u) = (uint)(ebp);
  goto L_c496f1;
L_c49710: ;
  ecx = (uint)((*(ushort *)(eax + 0x12u)));
  fa = ecx;
  fr = (0u - fa) & 0xffffffffu;
  ecx = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = eax;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
L_c4971a: ;
  fr = ebp & ebp;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c49783;
  esi = (uint)((edi + 0x11cu));
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  *(uint *)(esp + 0x18u) = (uint)(ebp);
L_c49730: ;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  eax = (uint)((*(uint *)(esi + 0x4u)));
  ecx = (uint)((*(uint *)(ecx)));
  edx = (uint)(0u);
  fr = 0u;
  ebx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x20u) = (uint)(ecx);
  *(uint *)(esp + 0x24u) = (uint)(edx);
  *(uint *)(esp + 0x28u) = (uint)(ebx);
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c49766;
  ebp = (uint)((eax + 0xcu));
  *(uint *)(esi + 0x4u) = (uint)(ebp);
  ebp = (uint)((*(uint *)(esp + 0x10u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c49773;
  *(uint *)(eax) = (uint)(ecx);
  *(uint *)(eax + 0x4u) = (uint)(edx);
  *(uint *)(eax + 0x8u) = (uint)(ebx);
  goto L_c49773;
L_c49766: ;
  edx = (uint)((esp + 0x20u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_004e3e10(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c49773: ;
  fa = (*(uint *)(esp + 0x14u)); fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(esp + 0x14u) = (uint)(fr);
  fa = (*(uint *)(esp + 0x18u)); fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  *(uint *)(esp + 0x18u) = (uint)(fr);
  if ((!(fr == 0u))) goto L_c49730;
  ebx = (uint)((*(uint *)(esp + 0x1cu)));
L_c49783: ;
  fa = ebp; fb = ebx;
  fr = (fa - fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fr = ebp & ebp;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c497eb;
  ebx = (uint)(0xfffffff4u);
  edi = (uint)(edi);
L_c49790: ;
  ecx = (uint)((*(uint *)(edi + 0x120u)));
  fa = ecx; fb = (*(uint *)(edi + 0x11cu));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  esi = (uint)(edx);
  fb = (0x1fu) & 31u; fa = esi;
  fr = fa >> fb;
  esi = (uint)(fr);
  fa = esi; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  eax = (uint)(FUN_00a68fb0(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((esi - 0x1u));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_c497e0;
  edx = (uint)((*(uint *)(edi + 0x11cu)));
  ecx = (uint)((esi + esi * 2u));
  ecx = (uint)((edx + ecx * 4u));
  eax = (uint)((eax + eax * 2u));
  eax = (uint)((edx + eax * 4u));
  edx = (uint)((*(uint *)(ecx)));
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  ecx = (uint)((*(uint *)(ecx + 0x8u)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
L_c497e0: ;
  fa = (*(uint *)(edi + 0x120u)); fb = ebx;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(edi + 0x120u) = (uint)(fr);
  fa = ebp; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  ebp = (uint)(fr);
  if ((!(fr == 0u))) goto L_c49790;
L_c497eb: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

uint LAB_00c496b4(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7) { return FUN_00c496b4(a0, a1, a2, a3, a4, a5, a6, a7); }

/* lifted from 0x00c49800 (17 insns) */
uint FUNCI_00c49800(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  stk[73] = a1;
  stk[74] = a2;
  stk[75] = a3;
  stk[76] = a4;
  stk[77] = a5;
  stk[78] = a6;
  stk[79] = a7;
  stk[80] = a8;
  stk[81] = a9;
  esp -= 0x10u;
  xm[0].u[0] = *(uint *)(ecx + 0xc8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((uint)(int)ghidra_fist(xm[0].f[0], 0));
  xm[1].f[0] = (float)(int)eax;
  ecx = (uint)(eax);
  fa = ecx; fb = 0x1u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fda = xm[1].f[0]; fdb = xm[0].f[0];
  if ((fda < fdb || (fda != fda || fdb != fdb))) eax = (uint)(ecx);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(((uint)GIMG(0x13f01bcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0041e050(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c49840 (18 insns) */
uint FUN_00c49840(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
  stk[73] = a4;
  stk[74] = a5;
  stk[75] = a6;
  stk[76] = a7;
  stk[77] = a8;
  stk[78] = a9;
  stk[79] = a10;
  stk[80] = a11;
  stk[81] = a12;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[0].u[0] = *(uint *)(ecx + 0xc8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] - xm[1].f[0]);
  *(uint *)(esp) = xm[2].u[0];
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp), 0));
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  ecx = (uint)(eax);
  *(uint *)(esp) = xm[0].u[0];
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp), 0));
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f01bcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0041e050(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c49890 (17 insns) */
uint FUN_00c49890(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  stk[72] = a3;
  stk[73] = a4;
  stk[74] = a5;
  stk[75] = a6;
  stk[76] = a7;
  stk[77] = a8;
  stk[78] = a9;
  stk[79] = a10;
  stk[80] = a11;
  stk[81] = a12;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  xm[0].u[0] = *(uint *)(ecx + 0xc8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[2] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] - xm[1].f[0]);
  *(uint *)(esp) = xm[2].u[0];
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp), 0));
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  *(uint *)(esp) = xm[0].u[0];
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp), 0));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(((uint)GIMG(0x13f01bcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0041e050(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  esp += 0x10u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c498e0 (310 insns) */
uint FUN_00c498e0(void *this, int param_1_)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1_;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[94];
  uint fc = 0u;
  double fp[8];
  ghidra_xmm xm[8];
  esp = (uint)&stk[92]; stk[92] = 0u;
  stk[93] = a0;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(esp);
  esp = (uint)((esp & 0xfffffff8u));
  esp -= 0x54u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x158u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c49ccb;
  fa = (*(uchar *)(ebp + 0x8u)) & 0xffu; fb = (eax & 0xffu) & 0xffu;
  if ((fa != fb)) goto L_c49915;
  eax = (uint)((*(uint *)(esi + 0x130u)));
  fb = (0x1u) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fr = (eax & 0xffu) & 0x1u;
  if ((!(fr == 0u))) goto L_c49ccb;
L_c49915: ;
  eax = (uint)((*(uint *)(esi + 0x10cu)));
  fa = eax; fb = (*(uint *)(esi + 0x108u));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  edi = (uint)((esi + 0x108u));
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  fr = eax & eax;
  if ((0 || (fr == 0u))) goto L_c49954;
  ebx = (uint)(eax);
L_c49930: ;
  eax = (uint)((*(uint *)(esi + 0x10cu)));
  ecx = (uint)((*(uint *)(eax - 0x4u)));
  fa = eax; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = FUNCI_01045a60(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  fa = (*(uint *)(edi + 0x4u)); fb = 0xfffffffcu;
  fr = (fa + fb) & 0xffffffffu;
  *(uint *)(edi + 0x4u) = (uint)(fr);
  fa = ebx; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  ebx = (uint)(fr);
  if ((!(fr == 0u))) goto L_c49930;
L_c49954: ;
  eax = (uint)((*(uint *)(esi + 0x9cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c49ccb;
  fa = (*(uint *)(esi + 0x1e8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c49ccb;
  ecx = (uint)((*(uint *)(eax + 0x13cu)));
  eax = (uint)FUN_00b8de30(ecx); edx = ghidra_edx;
  *(uint *)(esp + 0x10u) = (uint)(eax);
  fr = eax & eax;
  if ((fr == 0u)) goto L_c49ccb;
  edx = (uint)((*(uint *)(esi + 0x1e8u)));
  ecx = (uint)((*(uint *)(edx + 0x13cu)));
  eax = (uint)FUN_00b8de30(ecx); edx = ghidra_edx;
  ebx = (uint)(eax);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_c49ccb;
  fa = ebx & 0xffffffffu; fb = (*(uint *)(esp + 0x10u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c49ccb;
  eax = (uint)((*(uint *)(esi + 0x104u)));
  fa = eax & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_c499cf;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = FUNCI_01045a60(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  *(uint *)(esi + 0x104u) = (uint)(0xffffffffu);
L_c499cf: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0x463329eu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = eax;
  fr = (0u - fa) & 0xffffffffu;
  eax = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0xad67641fu;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x9d157d80u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x166521a5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)FUN_010458f0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  *(uint *)(esp + 0x14u) = (uint)(eax);
  fr = eax & eax;
  if ((fr == 0u)) goto L_c49a21;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  FUN_01044d70(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)push_back_0173a0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c49a21: ;
  fa = (*(uchar *)(ebp + 0x8u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c49a35;
  edx = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(esp + 0x14u) = (uint)(ebx);
  *(uint *)(esp + 0x10u) = (uint)(edx);
  goto L_c49a43;
L_c49a35: ;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(esp + 0x10u) = (uint)(ebx);
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  ebx = (uint)(ecx);
L_c49a43: ;
  tmp = (uint)(0x49ca7b6u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x166521a5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)FUN_010458f0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  *(uint *)(esi + 0x104u) = (uint)(eax);
  ecx = (uint)((*(uint *)(ebx + 0x70u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)(FUN_01045120(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edi = (uint)(eax);
  eax = (uint)((*(uint *)(esi + 0x104u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  FUN_01044d70(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  ecx = (uint)(esi);
  eax = (uint)FUN_00c472c0(ecx); edx = ghidra_edx;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x44u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)SP_ColorU32ToRGB(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  edx = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(edx + 0x40u)));
  esp += 0x8u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x44u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)(ebx);
  eax = (uint)(FUN_005c65e0(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  eax = (uint)(FUN_005c65e0(ecx));
  xm[1].u[0] = *(uint *)(eax + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(esp + 0x2cu));
  xm[2].u[0] = *(uint *)(eax + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(esp + 0x30u));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(esp + 0x28u));
  *(uint *)(esp + 0x38u) = xm[1].u[0];
  fp[0] = (double)(*(float *)(esp + 0x38u));
  *(uint *)(esp + 0x3cu) = xm[2].u[0];
  fp[0] = fp[0] * fp[0];
  *(uint *)(esp + 0x34u) = xm[0].u[0];
  fp[1] = (double)(*(float *)(esp + 0x3cu));
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[1] = (double)(*(float *)(esp + 0x34u));
  fp[1] = fp[1] * fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = ghidra_sqrt(fp[0]);
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x1473c68u));
  *(float *)(esp + 0x10u) = (float)fp[0];
  fp[0] = (double)(*(float *)(esp + 0x10u));
  *(longlong *)(esp + 0x18u) = (longlong)ghidra_fist(fp[0], ghidra_fpucw);
  edi = (uint)((*(uint *)(esp + 0x18u)));
  eax = (uint)(0u);
  fr = 0u;
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  *(uint *)(esp + 0x4cu) = (uint)(eax);
  *(uint *)(esp + 0x50u) = (uint)(eax);
  *(uint *)(esp + 0x54u) = (uint)(eax);
  ebx = (uint)((edi + 0x1u));
  eax = (uint)((ebx + ebx * 2u));
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x50u));
  FUN_004e0880(ecx, *(uint *)esp);
  esp += 0x4u;
  *(uint *)(esp + 0x10u) = (uint)(edi);
  fp[0] = (double)((double)*(int *)(esp + 0x10u));
  fr = edi & edi;
  if ((((fr & 0x80000000u) != 0u) == 0)) goto L_c49b74;
  fp[0] = fp[0] + (double)*(float *)((uint)GIMG(0x13f4fd0u));
L_c49b74: ;
  fp[1] = (double)(1.0);
  xm[0].u[0] = *(uint *)(esp + 0x34u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fp[0] = fp[1] / fp[0];
  *(float *)(esp + 0x10u) = (float)fp[0];
  xm[1].u[0] = *(uint *)(esp + 0x10u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[1].f[0]);
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x38u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[1].f[0]);
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x3cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] * xm[1].f[0]);
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  fr = ebx & ebx;
  if ((0 || (fr == 0u))) goto L_c49c95;
  eax = (uint)((*(uint *)(esp + 0x50u)));
  edi = (uint)(ebx);
L_c49bc0: ;
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x54u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c49bdf;
  ecx = (uint)(eax);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x50u) = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c49bf2;
  xm[0].u[0] = *(uint *)(esp + 0x28u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(ecx) = xm[0].u[0];
  goto L_c49bf2;
L_c49bdf: ;
  ecx = (uint)((esp + 0x28u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x54u));
  eax = (uint)eastl_sp_vector_allocator_DoInsertValue_013340(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  eax = (uint)((*(uint *)(esp + 0x50u)));
L_c49bf2: ;
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x54u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c49c11;
  ecx = (uint)(eax);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x50u) = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c49c24;
  xm[0].u[0] = *(uint *)(esp + 0x2cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(ecx) = xm[0].u[0];
  goto L_c49c24;
L_c49c11: ;
  edx = (uint)((esp + 0x2cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x54u));
  eax = (uint)eastl_sp_vector_allocator_DoInsertValue_013340(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  eax = (uint)((*(uint *)(esp + 0x50u)));
L_c49c24: ;
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x54u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c49c43;
  ecx = (uint)(eax);
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x50u) = (uint)(eax);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c49c56;
  xm[0].u[0] = *(uint *)(esp + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(ecx) = xm[0].u[0];
  goto L_c49c56;
L_c49c43: ;
  ecx = (uint)((esp + 0x30u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x54u));
  eax = (uint)eastl_sp_vector_allocator_DoInsertValue_013340(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  eax = (uint)((*(uint *)(esp + 0x50u)));
L_c49c56: ;
  fa = edi; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  xm[0].u[0] = *(uint *)(esp + 0x18u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x28u));
  *(uint *)(esp + 0x28u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x2cu));
  *(uint *)(esp + 0x2cu) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x20u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esp + 0x30u));
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  if ((!(fr == 0u))) goto L_c49bc0;
L_c49c95: ;
  edx = (uint)((*(uint *)(esp + 0x14u)));
  ecx = (uint)((*(uint *)(esi + 0x104u)));
  eax = (uint)((*(uint *)(edx + 0x70u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)(FUN_01045120(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c49cd6;
  eax = (uint)((*(uint *)(esp + 0x4cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c49ccb;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c49ccb;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c49ccb: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return (uint)eax;
L_c49cd6: ;
  esi = (uint)((*(uint *)(esp + 0x4cu)));
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x44u)));
  ecx = (uint)((ebx + ebx * 2u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xdu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  fr = esi & esi;
  if ((fr == 0u)) goto L_c49cfd;
  fa = (*(uint *)(esi - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c49cfd;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c49cfd: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp = (uint)(ebp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  ghidra_edx = edx; return (uint)eax;
}

/* lifted from 0x00c49d10 (206 insns) */
uint FUNCI_00c49d10(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  ghidra_xmm xm[8];
  esp = (uint)&stk[78]; stk[78] = 0u;
  esp -= 0x1cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0xc4u)));
  fa = eax; fb = 0x0u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((fr == 0u)) goto L_c49e0c;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_c49f80;
  eax = (uint)((*(uint *)(esi + 0xe0u)));
  ebx = (uint)((*(uint *)(eax)));
  tmp = (uint)(0xb7355b47u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x166521a5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)FUN_010458f0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  edi = (uint)(eax);
  *(uint *)(esp + 0x14u) = (uint)(edi);
  fr = edi & edi;
  if ((fr == 0u)) goto L_c49f80;
  eax = (uint)((*(uint *)(ebx + 0x70u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)(FUN_01045120(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(eax);
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  FUN_01044d70(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  eax = (uint)((*(uint *)(esi + 0x10cu)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x110u)) & 0xffffffffu;
  ecx = (uint)((esi + 0x108u));
  if ((fa >= fb)) goto L_c49da1;
  edx = (uint)((eax + 0x4u));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_c49dac;
  *(uint *)(eax) = (uint)(edi);
  goto L_c49dac;
L_c49da1: ;
  edx = (uint)((esp + 0x14u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)eastl_sp_vector_allocator_DoInsertValue_012f30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c49dac: ;
  xm[0].u[0] = *(uint *)(esi + 0xc8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x14u));
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  eax = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(eax + 0x44u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)((*(uint *)(esi + 0x17cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c49dd8;
  esi = (uint)(eax);
L_c49dd8: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00feb9f0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00febf80(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x20u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)SP_ColorU32ToRGB(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  edx = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(edx + 0x40u)));
  esp += 0x8u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x20u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
L_c49e0c: ;
  xm[0].u[0] = *(uint *)(esi + 0xc8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((*(uint *)(esi + 0xe0u)));
  xm[1].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  edi = (uint)((*(uint *)(eax)));
  xm[2] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] - xm[1].f[0]);
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x18u) = xm[2].u[0];
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp + 0x18u), 0));
  xm[0].f[0] = (float)(xm[0].f[0] + xm[1].f[0]);
  ecx = (uint)(eax);
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  eax = (uint)((uint)(int)ghidra_fist(*(float *)(esp + 0x18u), 0));
  tmp = (uint)(0xb7355b47u); esp -= 4u; *(uint *)esp = tmp;
  xm[0].f[0] = (float)(int)ecx;
  *(uint *)(esp + 0x18u) = xm[0].u[0];
  tmp = (uint)(0x166521a5u); esp -= 4u; *(uint *)esp = tmp;
  xm[0].f[0] = (float)(int)eax;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x1cu) = xm[0].u[0];
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)FUN_010458f0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(0x7ec3db0au); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(eax);
  tmp = (uint)(0x166521a5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x28u) = (uint)(ebp);
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)FUN_010458f0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  *(uint *)(esp + 0x18u) = (uint)(eax);
  fr = ebp & ebp;
  if ((fr == 0u)) goto L_c49f7f;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c49f7f;
  eax = (uint)((*(uint *)(edi + 0x70u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)(FUN_01045120(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(eax);
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  FUN_01044d70(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  ecx = (uint)((esp + 0x1cu));
  ebp = (uint)((esi + 0x108u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = (uint)push_back_0173a0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  edx = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(edx + 0x44u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  edi = (uint)((*(uint *)(edi + 0x70u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)(FUN_01045120(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(eax);
  eax = FUNCI_01046fc0(); edx = ghidra_edx;
  ecx = (uint)(eax);
  FUN_01044d70(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  edx = (uint)((esp + 0x18u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = (uint)push_back_0173a0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x44u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)((*(uint *)(esi + 0x17cu)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c49f40;
  esi = (uint)(eax);
L_c49f40: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00feb9f0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00febf80(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x24u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)SP_ColorU32ToRGB(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  edx = (uint)((*(uint *)(ebx)));
  edx = (uint)((*(uint *)(edx + 0x40u)));
  esp += 0x8u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x24u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x40u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x24u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
L_c49f7f: ;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_c49f80: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x1cu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4a0c0 (103 insns) */
undefined4 FUN_00c4a0c0(int *param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[74]; stk[74] = 0u;
  esp -= 0x14u;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c453b0(ecx); edx = ghidra_edx; fp[0] = ghidra_st0;
  *(float *)(esp + 0xcu) = (float)fp[0];
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_00c45760(ecx, *(uint *)esp);
  esp += 0x4u;
  fp[0] = (double)(0.0);
  fp[1] = (double)(*(float *)(esp + 0xcu));
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c4a0ec;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  goto L_c4a0ee;
L_c4a0ec: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
L_c4a0ee: ;
  ebp = (uint)((*(uint *)(esp + 0x10u)));
  fa = ebp & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x168e844u))) & 0xffffffffu;
  if ((fa != fb)) goto L_c4a117;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x168e848u))) & 0xffffffffu;
  if ((fa != fb)) goto L_c4a117;
  edx = (uint)((*(uint *)(esp + 0x18u)));
  *(uchar *)(esp + 0xau) = (uchar)(0x0u);
  fa = edx & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x168e84cu))) & 0xffffffffu;
  if ((fa == fb)) goto L_c4a11c;
L_c4a117: ;
  *(uchar *)(esp + 0xau) = (uchar)(0x1u);
L_c4a11c: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(esp + 0x13u) = (uchar)((ebx & 0xffu));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4a133;
  edi = (uint)(0x32u);
  fa = (*(uchar *)(esp + 0x12u)) & 0xffu; fb = (ebx & 0xffu) & 0xffu;
  if ((fa != fb)) goto L_c4a138;
L_c4a133: ;
  edi = (uint)(0x64u);
L_c4a138: ;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4a151;
  tmp = (uint)(0x64u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  eax = (uint)(FUN_00a68fb0(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  ebx = (ebx & 0xffffff00u) | ((uint)((((int)fa < (int)fb)) ? 1u : 0u) & 0xffu);
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((!(fr == 0u))) goto L_c4a156;
L_c4a151: ;
  edi = (uint)(0x64u);
L_c4a156: ;
  fa = (*(uchar *)(esp + 0x12u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c4a170;
  tmp = (uint)(0x64u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  eax = (uint)(FUN_00a68fb0(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  *(uchar *)(esp + 0x13u) = (uchar)((((int)fa < (int)fb)) ? 1u : 0u);
L_c4a170: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if ((fr == 0u)) goto L_c4a1b8;
  fa = (*(uint *)(esi + 0x9cu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  xm[0].u[0] = *(uint *)(esp + 0xcu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esi + 0xa0u) = xm[0].u[0];
  if ((fa == fb)) goto L_c4a1b8;
  fa = (*(uint *)(esi + 0x1e8u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c4a1b8;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xecu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fa = eax; fb = eax;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  xm[0].f[0] = (float)(int)eax;
  xm[0].f[0] = (float)(xm[0].f[0] + *(float *)(esi + 0xa0u));
  *(uint *)(esi + 0xa0u) = xm[0].u[0];
L_c4a1b8: ;
  fa = (*(uchar *)(esp + 0xbu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c4a211;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((*(uint *)(esp + 0x18u)));
  *(uint *)(esi + 0xa4u) = (uint)(ebp);
  *(uint *)(esi + 0xa8u) = (uint)(ecx);
  *(uint *)(esi + 0xacu) = (uint)(edx);
  eax = (uint)(PropertyManager());
  edx = (uint)((*(uint *)(eax)));
  edx = (uint)((*(uint *)(edx + 0x2cu)));
  ecx = (uint)((esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esi + 0xa4u)));
  tmp = (uint)(0x30608f0bu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  eax = (uint)((esi + 0xb0u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3068d95du); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a1360(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
L_c4a211: ;
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  esp += 0x14u;
  eax = FUNCI_00c495c0(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return (undefined4)eax;
}

/* 0x00c4a156: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c4a156() { ghidra_unimplemented("FUN_00c4a156"); return 0u; }

uint LAB_00c4a156() { ghidra_unimplemented("LAB_00c4a156"); return 0u; }

/* 0x00c4a350: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c4a350() { ghidra_unimplemented("FUN_00c4a350"); return 0u; }

/* lifted from 0x00c4a3ab (7 insns) */
uint FUN_00c4a3ab(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4a3b6;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c4a3b6: ;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  eax = FUN_00c4a4cd(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4a3bc (20 insns) */
uint FUN_00c4a3bc(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[93];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  stk[69] = a3;
  stk[70] = a4;
  stk[71] = a5;
  stk[72] = a6;
  stk[73] = a7;
  stk[74] = a8;
  stk[75] = a9;
  stk[76] = a10;
  stk[77] = a11;
  stk[78] = a12;
  stk[79] = a13;
  stk[80] = a14;
  stk[81] = a15;
  stk[82] = a16;
  stk[83] = a17;
  stk[84] = a18;
  stk[85] = a19;
  stk[86] = a20;
  stk[87] = a21;
  stk[88] = a22;
  stk[89] = a23;
  stk[90] = a24;
  stk[91] = a25;
  stk[92] = a26;
  ecx = (uint)((esp + 0x30u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0xccu));
  *(uint *)(esp + 0x34u) = (uint)(0x5u);
  eax = (uint)FUN_00c072f0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  eax = (uint)(FUN_00572660(ecx, *(uint *)esp));
  esp += 0x4u;
  edx = (uint)((esp + 0x1cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0xe0u));
  eax = (uint)FUN_00e1c7f0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4a3fd;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c4a3fd: ;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  eax = FUN_00c4a4cd(); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4a403 (14 insns) */
uint FUN_00c4a403(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[93];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  stk[69] = a3;
  stk[70] = a4;
  stk[71] = a5;
  stk[72] = a6;
  stk[73] = a7;
  stk[74] = a8;
  stk[75] = a9;
  stk[76] = a10;
  stk[77] = a11;
  stk[78] = a12;
  stk[79] = a13;
  stk[80] = a14;
  stk[81] = a15;
  stk[82] = a16;
  stk[83] = a17;
  stk[84] = a18;
  stk[85] = a19;
  stk[86] = a20;
  stk[87] = a21;
  stk[88] = a22;
  stk[89] = a23;
  stk[90] = a24;
  stk[91] = a25;
  stk[92] = a26;
  eax = (uint)((esp + 0x30u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0xccu));
  *(uint *)(esp + 0x34u) = (uint)(0x3u);
  eax = (uint)FUN_00c072f0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x24u));
  eax = (uint)(FUN_00572660(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((esp + 0x20u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0xe0u));
  eax = (uint)FUN_00e1c7f0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  ghidra_in_ebx = ebx;
  eax = FUN_00c4a3ab(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4a486 (14 insns) */
uint FUN_00c4a486(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[93];
  esp = (uint)&stk[65]; stk[65] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[66] = a0;
  stk[67] = a1;
  stk[68] = a2;
  stk[69] = a3;
  stk[70] = a4;
  stk[71] = a5;
  stk[72] = a6;
  stk[73] = a7;
  stk[74] = a8;
  stk[75] = a9;
  stk[76] = a10;
  stk[77] = a11;
  stk[78] = a12;
  stk[79] = a13;
  stk[80] = a14;
  stk[81] = a15;
  stk[82] = a16;
  stk[83] = a17;
  stk[84] = a18;
  stk[85] = a19;
  stk[86] = a20;
  stk[87] = a21;
  stk[88] = a22;
  stk[89] = a23;
  stk[90] = a24;
  stk[91] = a25;
  stk[92] = a26;
  eax = (uint)((esp + 0x30u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0xccu));
  *(uint *)(esp + 0x34u) = (uint)(0x6u);
  eax = (uint)FUN_00c072f0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x2cu));
  eax = (uint)(FUN_00572660(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((esp + 0x28u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0xe0u));
  eax = (uint)FUN_00e1c7f0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  ghidra_in_ebx = ebx;
  eax = FUN_00c4a3ab(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* 0x00c4a4c1: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c4a4c1() { ghidra_unimplemented("FUN_00c4a4c1"); return 0u; }

/* 0x00c4a4cd: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c4a4cd() { ghidra_unimplemented("FUN_00c4a4cd"); return 0u; }

/* 0x00c4a4d5: not lifted: code label inside a function (uses caller ebp) */
uint FUN_00c4a4d5() { ghidra_unimplemented("FUN_00c4a4d5"); return 0u; }

uint LAB_00c4a4d5() { ghidra_unimplemented("LAB_00c4a4d5"); return 0u; }

/* lifted from 0x00c4a4ea (127 insns) [esp_unbalanced] */
uint FUN_00c4a4ea(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[96];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  esp = (uint)&stk[66]; stk[66] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[67] = a0;
  stk[68] = a1;
  stk[69] = a2;
  stk[70] = a3;
  stk[71] = a4;
  stk[72] = a5;
  stk[73] = a6;
  stk[74] = a7;
  stk[75] = a8;
  stk[76] = a9;
  stk[77] = a10;
  stk[78] = a11;
  stk[79] = a12;
  stk[80] = a13;
  stk[81] = a14;
  stk[82] = a15;
  stk[83] = a16;
  stk[84] = a17;
  stk[85] = a18;
  stk[86] = a19;
  stk[87] = a20;
  stk[88] = a21;
  stk[89] = a22;
  stk[90] = a23;
  stk[91] = a24;
  stk[92] = a25;
  stk[93] = a26;
  stk[94] = a27;
  stk[95] = a28;
  fa = (*(uint *)(esi + 0x9cu)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c4a5f8;
  fa = (*(uint *)(esp + 0x14u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c4a548;
  fa = (*(uint *)(esp + 0x10u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c4a548;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0xccu));
  eax = (uint)FUN_00c072f0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx)));
  *(uint *)(esp + 0x28u) = (uint)(ecx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((esp + 0x28u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0xe0u));
  eax = (uint)FUN_00e1c7f0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c4a5e3;
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_c4a5e3;
L_c4a548: ;
  eax = (uint)((*(uint *)(esi + 0xd0u)));
  ecx = (uint)((esi + 0xccu));
  *(uint *)(esp + 0x34u) = (uint)(ebx);
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c4a56b;
  edx = (uint)((eax + 0x4u));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c4a576;
  *(uint *)(eax) = (uint)(ebx);
  goto L_c4a576;
L_c4a56b: ;
  edx = (uint)((esp + 0x34u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00b96600(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c4a576: ;
  eax = (uint)((*(uint *)(esi + 0x9cu)));
  ecx = (uint)((*(uint *)(eax + 0x13cu)));
  eax = (uint)FUN_00b8de30(ecx); edx = ghidra_edx;
  edi = (uint)(eax);
  *(uint *)(esp + 0x28u) = (uint)(edi);
  fr = edi & edi;
  if ((fr == 0u)) goto L_c4a599;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c4a599: ;
  eax = (uint)((*(uint *)(esi + 0xe4u)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0xe8u)) & 0xffffffffu;
  ecx = (uint)((esi + 0xe0u));
  if ((fa >= fb)) goto L_c4a5c7;
  edx = (uint)((eax + 0x4u));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4a5d6;
  *(uint *)(eax) = (uint)(edi);
  fr = edi & edi;
  if ((fr == 0u)) goto L_c4a5e3;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_c4a5d6;
L_c4a5c7: ;
  edx = (uint)((esp + 0x28u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00aea5d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  edi = (uint)((*(uint *)(esp + 0x28u)));
L_c4a5d6: ;
  fr = edi & edi;
  if ((fr == 0u)) goto L_c4a5e3;
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c4a5e3: ;
  fa = (*(uint *)(esi + 0xc4u)) & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_c4a667;
  eax = (uint)((*(uint *)(esi + 0xe0u)));
  edi = (uint)((*(uint *)(eax)));
  fr = edi & edi;
  if ((!(fr == 0u))) goto L_c4a60b;
L_c4a5f8: ;
  ecx = (uint)((esp + 0x38u));
  eax = (uint)FUN_00ae6970(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x58u;
  ghidra_edx = edx; return eax;
L_c4a60b: ;
  ecx = (uint)((*(uint *)(esp + 0x2cu)));
  eax = (uint)(FUN_005c65e0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_005c65e0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_010434e0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  *(float *)(esi + 0xc8u) = (float)fp[0];
  fp[1] = (double)(*(float *)((uint)GIMG(0x1470f14u)));
  esp += 0x8u;
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c4a63e;
  eax = (uint)(0x1u);
  goto L_c4a640;
L_c4a63e: ;
  eax = (uint)(0u);
  fr = 0u;
L_c4a640: ;
  ecx = (uint)((*(uint *)(esi + 0x9cu)));
  *(uint *)(esi + 0xc4u) = (uint)(eax);
  ecx = (uint)((*(uint *)(ecx + 0x13cu)));
  eax = (uint)FUN_00b8de30(ecx); edx = ghidra_edx;
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c4a667;
  edx = (uint)((*(uint *)(esi + 0xccu)));
  *(uint *)(edx) = (uint)(0x0u);
L_c4a667: ;
  ecx = (uint)((esp + 0x38u));
  eax = (uint)FUN_00ae6970(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x58u;
  ghidra_edx = edx; return eax;
}

uint LAB_00c4a4ea(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28) { return FUN_00c4a4ea(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28); }

/* lifted from 0x00c4a5e3 (48 insns) [esp_unbalanced] */
uint FUN_00c4a5e3(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[96];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  esp = (uint)&stk[66]; stk[66] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[67] = a0;
  stk[68] = a1;
  stk[69] = a2;
  stk[70] = a3;
  stk[71] = a4;
  stk[72] = a5;
  stk[73] = a6;
  stk[74] = a7;
  stk[75] = a8;
  stk[76] = a9;
  stk[77] = a10;
  stk[78] = a11;
  stk[79] = a12;
  stk[80] = a13;
  stk[81] = a14;
  stk[82] = a15;
  stk[83] = a16;
  stk[84] = a17;
  stk[85] = a18;
  stk[86] = a19;
  stk[87] = a20;
  stk[88] = a21;
  stk[89] = a22;
  stk[90] = a23;
  stk[91] = a24;
  stk[92] = a25;
  stk[93] = a26;
  stk[94] = a27;
  stk[95] = a28;
  fa = (*(uint *)(esi + 0xc4u)) & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_c4a667;
  eax = (uint)((*(uint *)(esi + 0xe0u)));
  edi = (uint)((*(uint *)(eax)));
  fr = edi & edi;
  if ((!(fr == 0u))) goto L_c4a60b;
  ecx = (uint)((esp + 0x38u));
  eax = (uint)FUN_00ae6970(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x58u;
  ghidra_edx = edx; return eax;
L_c4a60b: ;
  ecx = (uint)((*(uint *)(esp + 0x2cu)));
  eax = (uint)(FUN_005c65e0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_005c65e0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_010434e0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  *(float *)(esi + 0xc8u) = (float)fp[0];
  fp[1] = (double)(*(float *)((uint)GIMG(0x1470f14u)));
  esp += 0x8u;
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c4a63e;
  eax = (uint)(0x1u);
  goto L_c4a640;
L_c4a63e: ;
  eax = (uint)(0u);
  fr = 0u;
L_c4a640: ;
  ecx = (uint)((*(uint *)(esi + 0x9cu)));
  *(uint *)(esi + 0xc4u) = (uint)(eax);
  ecx = (uint)((*(uint *)(ecx + 0x13cu)));
  eax = (uint)FUN_00b8de30(ecx); edx = ghidra_edx;
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c4a667;
  edx = (uint)((*(uint *)(esi + 0xccu)));
  *(uint *)(edx) = (uint)(0x0u);
L_c4a667: ;
  ecx = (uint)((esp + 0x38u));
  eax = (uint)FUN_00ae6970(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x58u;
  ghidra_edx = edx; return eax;
}

uint LAB_00c4a5e3(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28) { return FUN_00c4a5e3(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28); }

/* lifted from 0x00c4a5f8 (9 insns) [esp_unbalanced] */
uint FUN_00c4a5f8(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[94];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  stk[67] = a2;
  stk[68] = a3;
  stk[69] = a4;
  stk[70] = a5;
  stk[71] = a6;
  stk[72] = a7;
  stk[73] = a8;
  stk[74] = a9;
  stk[75] = a10;
  stk[76] = a11;
  stk[77] = a12;
  stk[78] = a13;
  stk[79] = a14;
  stk[80] = a15;
  stk[81] = a16;
  stk[82] = a17;
  stk[83] = a18;
  stk[84] = a19;
  stk[85] = a20;
  stk[86] = a21;
  stk[87] = a22;
  stk[88] = a23;
  stk[89] = a24;
  stk[90] = a25;
  stk[91] = a26;
  stk[92] = a27;
  stk[93] = a28;
  ecx = (uint)((esp + 0x38u));
  eax = (uint)FUN_00ae6970(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x58u;
  ghidra_edx = edx; return eax;
}

uint LAB_00c4a5f8(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20, uint a21, uint a22, uint a23, uint a24, uint a25, uint a26, uint a27, uint a28) { return FUN_00c4a5f8(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28); }

/* 0x00c4a67c: not lifted: xchg8 @c4a67c */
uint FUN_00c4a67c() { ghidra_unimplemented("FUN_00c4a67c"); return 0u; }

/* lifted from 0x00c4a6b0 (127 insns) */
undefined4 FUN_00c4a6b0(void *this, uint param_1, int param_2)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1, a1 = (uint)param_2;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  stk[76] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  esp -= 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = eax & 0xffffffffu; fb = 0x35ec3deu & 0xffffffffu;
  if ((fa > fb)) goto L_c4a803;
  if ((fa == fb)) goto L_c4a74c;
  fa = eax; fb = 0x248975fu;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_c4a70b;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_c4a80a;
  eax = (uint)(FUN_00feb9f0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bddd00(ecx));
  fa = esi; fb = 0xffffffccu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa != fb)) goto L_c4a840;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00feb9f0());
  ecx = (uint)(eax);
  eax = (uint)FUN_00febf20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return (undefined4)eax;
L_c4a70b: ;
  eax = (uint)(FUN_01021080());
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c4a840;
  edi = (uint)((*(uint *)(esi + 0x1b4u)));
  eax = (uint)(FUN_01021260());
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c4a840;
  eax = (uint)((esi - 0x34u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00feb9f0());
  ecx = (uint)(eax);
  eax = (uint)FUN_00febf20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fa = (*(uint *)(esi + 0xfcu)); fb = 0x40u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esi + 0xfcu) = (uint)(fr);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return (undefined4)eax;
L_c4a74c: ;
  fa = (*(uint *)(esi + 0x148u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c4a840;
  ecx = (uint)((*(uint *)(esp + 0x1cu)));
  edi = (uint)((*(uint *)(ecx + 0x8u)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_c4a840;
  fa = (*(uint *)(edi + 0xcu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c4a840;
  fa = (*(uint *)(edi + 0x38u)) & 0xffffffffu; fb = 0xc8fbf7d7u & 0xffffffffu;
  if ((fa != fb)) goto L_c4a840;
  fa = (*(uint *)(edi + 0x3cu)) & 0xffffffffu; fb = 0x49aa3a54u & 0xffffffffu;
  if ((fa != fb)) goto L_c4a840;
  edx = (uint)((*(uint *)(edi + 0x34u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esi - 0x34u)));
  fa = esi; fb = 0xffffffccu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_006c0200(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(ebx + 0x134u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4a7f8;
  ecx = (uint)((*(uint *)(edi + 0x34u)));
  ebx = (uint)((*(uint *)(esi)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_006c0200(ecx));
  edx = (uint)((*(uint *)(ebx + 0x110u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = eax & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_c4a7f8;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0xa4u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  eax = (uint)(FUN_00ae9640(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  eax = (uint)((esp + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((edi + 0x50u));
  FUN_00aeb5b0(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (uint)((esp + 0xcu));
  eax = FUNCI_00ae9670(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)); edx = ghidra_edx;
L_c4a7f8: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return (undefined4)eax;
L_c4a803: ;
  fa = eax & 0xffffffffu; fb = 0x4249453u & 0xffffffffu;
  if ((fa == fb)) goto L_c4a814;
L_c4a80a: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return (undefined4)eax;
L_c4a814: ;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  ecx = (uint)((*(uint *)(eax + 0x18u)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  eax = (uint)((*(uint *)(eax + 0x10u)));
  *(uint *)(esp + 0x8u) = (uint)(ecx);
  *(uint *)(esp + 0xcu) = (uint)(edx);
  edx = (uint)((*(uint *)(esi - 0x34u)));
  edx = (uint)((*(uint *)(edx + 0x190u)));
  ecx = (uint)((esi - 0x34u));
  *(uint *)(esp + 0x10u) = (uint)(eax);
  eax = (uint)((esp + 0x8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_c4a840: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c4a80a (5 insns) [esp_unbalanced] */
uint FUN_00c4a80a(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

uint LAB_00c4a80a(uint a0, uint a1) { return FUN_00c4a80a(a0, a1); }

/* lifted from 0x00c4a850 (100 insns) */
uint FUN_00c4a850(void *this, int *param_1)
{
  uint p_ecx = (uint)this, a0 = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[723];
  esp = (uint)&stk[721]; stk[721] = 0u;
  stk[722] = a0;
  esp -= 0xa24u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  tmp = (uint)(((uint)GIMG(0x1574c48u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x28u));
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  edi = (uint)((*(uint *)(esp + 0xa34u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x20u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  *(uchar *)(esp + 0xfu) = (uchar)((eax & 0xffu));
  eax = (uint)((*(uint *)(edi)));
  edx = (uint)((*(uint *)(eax + 0x20u)));
  ecx = (uint)(edi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  ebx = (uint)(0u);
  fr = 0u;
  esp += 0x10u;
  fa = (*(uint *)(esp + 0x10u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c4a94b;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((esi + 0x1cu));
L_c4a8b8: ;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx + 0x20u)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x24u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_0093a780(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  edx = (uint)((*(uint *)(esp + 0x2cu)));
  esp += 0x10u;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2a0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00ba6d80(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)(eax);
  *(uint *)(esp + 0x18u) = (uint)(esi);
  fr = esi & esi;
  if ((fr == 0u)) goto L_c4a8ff;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c4a8ff: ;
  eax = (uint)((*(uint *)(ebp + 0x4u)));
  fa = eax & 0xffffffffu; fb = (*(uint *)(ebp + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c4a921;
  ecx = (uint)((eax + 0x4u));
  *(uint *)(ebp + 0x4u) = (uint)(ecx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4a932;
  *(uint *)(eax) = (uint)(esi);
  fr = esi & esi;
  if ((fr == 0u)) goto L_c4a93f;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  goto L_c4a932;
L_c4a921: ;
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = (uint)FUN_00aea5d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  esi = (uint)((*(uint *)(esp + 0x18u)));
L_c4a932: ;
  fr = esi & esi;
  if ((fr == 0u)) goto L_c4a93f;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c4a93f: ;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = (*(uint *)(esp + 0x14u)) & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c4a8b8;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_c4a94b: ;
  eax = (eax & 0xffffff00u) | ((uint)((*(uchar *)(esp + 0xfu))) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa24u;
  ghidra_edx = edx; return (uint)eax;
}

/* lifted from 0x00c4a960 (6 insns) */
uint FUN_00c4a960(uint a0, uint a1)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[65]; stk[65] = 0u;
  stk[66] = a0;
  stk[67] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00c4a850(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
}

uint LAB_00c4a960(uint a0, uint a1) { return FUN_00c4a960(a0, a1); }

/* lifted from 0x00c4a980 (302 insns) */
undefined4 FUN_00c4a980(uint param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[345];
  uint fc = 0u;
  esp = (uint)&stk[344]; stk[344] = 0u;
  esp -= 0x43cu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ebx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x10u) = (uint)(esi);
  fa = (*(uint *)(esi + 0x180u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c4ad38;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00401090());
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  *(uint *)(esp + 0x14u) = (uint)(eax);
  fa = ecx & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c4ab05;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x10u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xf924ebf6u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4ab05;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  edi = (uint)(0x1u);
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = (edi & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_c4ab0a;
  eax = (uint)(FUN_0041e920(ecx));
  fa = (*(uchar *)(eax)) & 0xffu; fb = (ebx & 0xffu) & 0xffu;
  if ((fa == fb)) goto L_c4ab0a;
  *(uint *)(esp + 0x1cu) = (uint)(edi);
  *(uint *)(esp + 0x20u) = (uint)(0xbcd73e89u);
  *(uint *)(esp + 0x24u) = (uint)(edi);
  *(uint *)(esp + 0x28u) = (uint)(0xb8669ec9u);
  *(uint *)(esp + 0x2cu) = (uint)(edi);
  *(uint *)(esp + 0x30u) = (uint)(0x37148141u);
  *(uint *)(esp + 0x10u) = (uint)(ebx);
L_c4aa16: ;
  esi = (uint)((*(uint *)(esp + ebx * 8u + 0x1cu)));
  ecx = (uint)((esp + 0x4cu));
  edx = (uint)(ecx);
  eax = (uint)((esp + 0x44cu));
  *(uint *)(esp + 0x48u) = (uint)(0x0u);
  *(uint *)(esp + 0x34u) = (uint)(ecx);
  *(uint *)(esp + 0x38u) = (uint)(edx);
  *(uint *)(esp + 0x3cu) = (uint)(eax);
  fr = esi & esi;
  if ((0 || (fr == 0u))) goto L_c4aa51;
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x40u));
  eax = (uint)FUN_004cea40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  goto L_c4aa7b;
L_c4aa51: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x50u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esp + esi * 4u + 0x54u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(memcpy(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(esp + 0x44u)));
  ecx = (uint)((esp + 0x58u));
  fa = ecx; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fb = (0x2u) & 31u; fa = ecx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ecx = (uint)(fr);
  esp += 0xcu;
  fa = ecx;
  fr = (0u - fa) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)((edx + ecx * 4u));
  *(uint *)(esp + 0x38u) = (uint)(eax);
L_c4aa7b: ;
  ecx = (uint)((*(uint *)(esp + ebx * 8u + 0x20u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x3cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_004dfd50(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ebp = (uint)(eax);
  edi = (uint)(0u);
  fr = 0u;
  fr = ebp & ebp;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c4aae0;
  esi = (uint)((*(uint *)(esp + 0x18u)));
  fa = esi; fb = 0x1bcu;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_c4aaa1: ;
  eax = (uint)((*(uint *)(esp + 0x34u)));
  ecx = (uint)((*(uint *)(eax + edi * 4u)));
  eax = (uint)((*(uint *)(esi + 0x4u)));
  fa = ecx; fb = 0x504u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c4aad2;
  edx = (uint)((eax + 0xcu));
  *(uint *)(esi + 0x4u) = (uint)(edx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4aadb;
  edx = (uint)((*(uint *)(ecx)));
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  ecx = (uint)((*(uint *)(ecx + 0x8u)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  goto L_c4aadb;
L_c4aad2: ;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_004e3e10(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c4aadb: ;
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c4aaa1;
L_c4aae0: ;
  eax = (uint)((*(uint *)(esp + 0x34u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4aaf7;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c4aaf7;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c4aaf7: ;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa < fb)) goto L_c4aa16;
  esi = (uint)((*(uint *)(esp + 0x18u)));
L_c4ab05: ;
  edi = (uint)(0x1u);
L_c4ab0a: ;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4ac65;
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xf924ebf7u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4ac65;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  fa = (*(ushort *)(eax + 0x12u)) & 0xffffu; fb = (edi & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_c4ac65;
  fr = (*(uchar *)(eax + 0x10u)) & 0x30u;
  if ((fr == 0u)) goto L_c4ab47;
  eax = (uint)((*(uint *)(eax)));
L_c4ab47: ;
  fa = (*(uchar *)(eax)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c4ac65;
  ebx = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x1cu) = (uint)(0x2u);
  *(uint *)(esp + 0x20u) = (uint)(0xef2601cau);
  *(uint *)(esp + 0x24u) = (uint)(edi);
  *(uint *)(esp + 0x28u) = (uint)(0x5029da65u);
  *(uint *)(esp + 0x10u) = (uint)(ebx);
L_c4ab72: ;
  esi = (uint)((*(uint *)(esp + ebx * 8u + 0x1cu)));
  eax = (uint)((esp + 0x4cu));
  ecx = (uint)(eax);
  edx = (uint)((esp + 0x44cu));
  *(uint *)(esp + 0x48u) = (uint)(0x0u);
  *(uint *)(esp + 0x34u) = (uint)(eax);
  *(uint *)(esp + 0x38u) = (uint)(ecx);
  *(uint *)(esp + 0x3cu) = (uint)(edx);
  fr = esi & esi;
  if ((0 || (fr == 0u))) goto L_c4abad;
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x40u));
  eax = (uint)FUN_004cea40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  goto L_c4abd7;
L_c4abad: ;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x50u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esp + esi * 4u + 0x54u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(memcpy(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(esp + 0x44u)));
  eax = (uint)((esp + 0x58u));
  fa = eax; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  fb = (0x2u) & 31u; fa = eax;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  eax = (uint)(fr);
  esp += 0xcu;
  fa = eax;
  fr = (0u - fa) & 0xffffffffu;
  eax = (uint)(fr);
  edx = (uint)((ecx + eax * 4u));
  *(uint *)(esp + 0x38u) = (uint)(edx);
L_c4abd7: ;
  eax = (uint)((*(uint *)(esp + ebx * 8u + 0x20u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x44u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  eax = (uint)(FUN_004dff50(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u)));
  esp += 0x14u;
  ebp = (uint)(eax);
  edi = (uint)(0u);
  fr = 0u;
  fr = ebp & ebp;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c4ac40;
  esi = (uint)((*(uint *)(esp + 0x18u)));
  fa = esi; fb = 0x1a8u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
L_c4ac01: ;
  edx = (uint)((*(uint *)(esp + 0x34u)));
  ecx = (uint)((*(uint *)(edx + edi * 4u)));
  eax = (uint)((*(uint *)(esi + 0x4u)));
  fa = ecx; fb = 0x504u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c4ac32;
  edx = (uint)((eax + 0xcu));
  *(uint *)(esi + 0x4u) = (uint)(edx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4ac3b;
  edx = (uint)((*(uint *)(ecx)));
  *(uint *)(eax) = (uint)(edx);
  edx = (uint)((*(uint *)(ecx + 0x4u)));
  *(uint *)(eax + 0x4u) = (uint)(edx);
  ecx = (uint)((*(uint *)(ecx + 0x8u)));
  *(uint *)(eax + 0x8u) = (uint)(ecx);
  goto L_c4ac3b;
L_c4ac32: ;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_004e3e10(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c4ac3b: ;
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c4ac01;
L_c4ac40: ;
  eax = (uint)((*(uint *)(esp + 0x34u)));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4ac57;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c4ac57;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c4ac57: ;
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  fa = ebx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa < fb)) goto L_c4ab72;
  esi = (uint)((*(uint *)(esp + 0x18u)));
L_c4ac65: ;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4ac9f;
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xf924ebf5u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4ac9f;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  fa = (*(ushort *)(eax + 0x12u)) & 0xffffu; fb = 0x9u & 0xffffu;
  if ((fa != fb)) goto L_c4ac9f;
  fr = (*(uchar *)(eax + 0x10u)) & 0x30u;
  if ((fr == 0u)) goto L_c4ac97;
  eax = (uint)((*(uint *)(eax)));
L_c4ac97: ;
  eax = (uint)((*(uint *)(eax)));
  *(uint *)(esi + 0x190u) = (uint)(eax);
L_c4ac9f: ;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  edx = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(edx + 0x28u)));
  tmp = (uint)(0xf924ebf4u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (ecx & 0xffff0000u) | ((uint)((*(ushort *)(eax + 0x10u))) & 0xffffu);
  fa = (ecx & 0xffffu); fb = 0x30u;
  fr = (fa & fb) & 0xffffu;
  ecx = (ecx & 0xffff0000u) | ((uint)(fr) & 0xffffu);
  if ((fr == 0u)) goto L_c4acbf;
  ebp = (uint)((*(uint *)(eax)));
  goto L_c4acc9;
L_c4acbf: ;
  ebp = (uint)((*(ushort *)(eax + 0x12u)));
  fa = ebp;
  fr = (0u - fa) & 0xffffffffu;
  ebp = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebp; fb = eax;
  fr = (fa & fb) & 0xffffffffu;
  ebp = (uint)(fr);
L_c4acc9: ;
  fr = (ecx & 0xffffu) & (ecx & 0xffffu);
  if ((fr == 0u)) goto L_c4acd3;
  eax = (uint)((*(uint *)(eax + 0x8u)));
  goto L_c4acde;
L_c4acd3: ;
  ecx = (uint)(0u);
  fr = 0u;
  fa = (*(ushort *)(eax + 0x12u)) & 0xffffu; fb = (ecx & 0xffffu) & 0xffffu;
  ecx = (ecx & 0xffffff00u) | ((uint)(((fa != fb)) ? 1u : 0u) & 0xffu);
  eax = (uint)(ecx);
L_c4acde: ;
  fr = eax & eax;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c4ad36;
  fa = esi; fb = 0x194u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  *(uint *)(esp + 0x14u) = (uint)(eax);
L_c4acf0: ;
  eax = (uint)((*(uint *)(esi + 0x4u)));
  ecx = (uint)((*(uint *)(ebp + 0x0u)));
  edx = (uint)(0u);
  fr = 0u;
  edi = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0x1cu) = (uint)(ecx);
  *(uint *)(esp + 0x20u) = (uint)(edx);
  *(uint *)(esp + 0x24u) = (uint)(edi);
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c4ad1f;
  ebx = (uint)((eax + 0xcu));
  *(uint *)(esi + 0x4u) = (uint)(ebx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4ad2c;
  *(uint *)(eax) = (uint)(ecx);
  *(uint *)(eax + 0x4u) = (uint)(edx);
  *(uint *)(eax + 0x8u) = (uint)(edi);
  goto L_c4ad2c;
L_c4ad1f: ;
  edx = (uint)((esp + 0x1cu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_004e3e10(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c4ad2c: ;
  fa = ebp; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = (*(uint *)(esp + 0x14u)); fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  *(uint *)(esp + 0x14u) = (uint)(fr);
  if ((!(fr == 0u))) goto L_c4acf0;
L_c4ad36: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_c4ad38: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x43cu;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c4ad50 (167 insns) */
undefined4 FUN_00c4ad50(int *param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[70]; stk[70] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4ad95;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x874b25b7u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4ad95;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  edi = (uint)(0x1u);
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = (edi & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_c4ad9a;
  eax = (uint)(FUN_0041e920(ecx));
  fa = (*(uchar *)(eax)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c4ad9a;
  fa = (*(uint *)(esi + 0x130u)); fb = edi;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esi + 0x130u) = (uint)(fr);
  goto L_c4ad9a;
L_c4ad95: ;
  edi = (uint)(0x1u);
L_c4ad9a: ;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4add4;
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0x8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x874b25b8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4add4;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = (edi & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_c4add4;
  eax = (uint)(FUN_0041e920(ecx));
  fa = (*(uchar *)(eax)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c4add4;
  fa = (*(uint *)(esi + 0x130u)); fb = 0x8u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esi + 0x130u) = (uint)(fr);
L_c4add4: ;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4ae11;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x767624bu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4ae11;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = (edi & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_c4ae11;
  eax = (uint)(FUN_0041e920(ecx));
  fa = (*(uchar *)(eax)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c4ae11;
  fa = (*(uint *)(esi + 0x130u)); fb = 0x80u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esi + 0x130u) = (uint)(fr);
L_c4ae11: ;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4ae4b;
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0x8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xf924ebfdu); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4ae4b;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = (edi & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_c4ae4b;
  eax = (uint)(FUN_0041e920(ecx));
  fa = (*(uchar *)(eax)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c4ae4b;
  fa = (*(uint *)(esi + 0x130u)); fb = 0x2u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esi + 0x130u) = (uint)(fr);
L_c4ae4b: ;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4ae85;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xf924ebfeu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4ae85;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = (edi & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_c4ae85;
  eax = (uint)(FUN_0041e920(ecx));
  fa = (*(uchar *)(eax)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c4ae85;
  fa = (*(uint *)(esi + 0x130u)); fb = 0x4u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esi + 0x130u) = (uint)(fr);
L_c4ae85: ;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4aeb8;
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xfa24ee00u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4aeb8;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = (edi & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_c4aeb8;
  eax = (uint)(FUN_0041e920(ecx));
  ebx = (ebx & 0xffffff00u) | ((uint)((*(uchar *)(eax))) & 0xffu);
L_c4aeb8: ;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if ((!(fr == 0u))) goto L_c4aec6;
  fa = (*(uint *)(esi + 0x130u)); fb = 0x10u;
  fr = (fa | fb) & 0xffffffffu;
  *(uint *)(esi + 0x130u) = (uint)(fr);
  goto L_c4aecd;
L_c4aec6: ;
  fa = (*(uint *)(esi + 0x130u)); fb = 0xffffffefu;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(esi + 0x130u) = (uint)(fr);
L_c4aecd: ;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  edi = (uint)(0x9u);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4af08;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x874b25bau); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4af08;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = (edi & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_c4af08;
  eax = (uint)(FUN_0041e990(ecx));
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(esi + 0x184u) = (uint)(ecx);
L_c4af08: ;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4af3e;
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0x8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xf924eeeeu); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4af3e;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = (edi & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_c4af3e;
  eax = (uint)(FUN_0041e990(ecx));
  eax = (uint)((*(uint *)(eax)));
  *(uint *)(esi + 0x188u) = (uint)(eax);
L_c4af3e: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x188u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)(esi);
  eax = (uint)FUN_00c4a980(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c4af90 (2 insns) */
uint FUN_00c4af90(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x463329eu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4afa0 (2 insns) */
uint FUN_00c4afa0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x46332a5u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4afb0 (6 insns) */
uint FUN_00c4afb0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x146d7d4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1574ee8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4afd0 (7 insns) */
uint FUN_00c4afd0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x463329eu & 0xffffffffu;
  if ((fa == fb)) goto L_c4afe4;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00c44a00(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_c4afe4: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4aff0 (33 insns) [esp_unbalanced] */
uint FUN_00c4aff0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)FUN_00c44a20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1574ee8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4b041;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c4b041;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c4b041: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4b050 (33 insns) */
uint FUN_00c4b050(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c44ad0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1574ee8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4b0a1;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c4b0a1;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c4b0a1: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4b0b0 (1 insns) */
uint FUN_00c4b0b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)(FUN_00c478b0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4b0c0 (85 insns) */
uint FUN_00c4b0c0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00c44d00(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fp[1] = (double)(0.0);
  fda = fp[1]; fdb = fp[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_c4b1c2;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00feb9f0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00fee110(*(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4b0f7;
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c4b0f7: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00b8de30(ecx); edx = ghidra_edx;
  edi = (uint)(eax);
  ecx = (uint)(edi);
  eax = (uint)(FUN_00bb9bd0(ecx));
  ecx = (uint)(esi);
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)(FUN_00b8dab0(ecx));
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if (((int)fa > (int)fb)) goto L_c4b1ba;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00bba100(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c4b1ba;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00bb9d90(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c4b1ba;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00bb9c30(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c4b1ba;
  esi = (uint)((*(uint *)(esi + 0x28u)));
  fa = esi & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_c4b180;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((!(fr == 0u))) goto L_c4b168;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0x10u));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c4b168: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x147105cu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0x10u));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c4b180: ;
  fa = esi & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa == fb)) goto L_c4b1a2;
  fa = esi & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa == fb)) goto L_c4b1a2;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0x10u));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c4b1a2: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb8a0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0x10u));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c4b1ba: ;
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c4b1c2: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00c4b210 (1 insns) */
uint FUN_00c4b210(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)(FUN_00c491c0(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4b3d0 (39 insns) */
uint FUN_00c4b3d0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  stk[71] = a1;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  fa = (*(uint *)(esp + 0x8u)) & 0xffffffffu; fb = 0x43f2592u & 0xffffffffu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  if ((fa != fb)) goto L_c4b42d;
  fa = (*(uint *)(edi + 0x1bcu)) & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa == fb)) goto L_c4b42d;
  ecx = (uint)((*(uint *)(esi + 0x18u)));
  eax = (uint)((*(uint *)(esi + 0x10u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esi + 0x8u)));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x10u) = (uint)(ecx);
  ebp = (uint)((edi - 0x34u));
  ecx = (uint)(ebp);
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  eax = (uint)(FUN_00970b30(ecx));
  fa = ebx & 0xffffffffu; fb = (*(uint *)(eax + 0x13cu)) & 0xffffffffu;
  if ((fa != fb)) goto L_c4b42b;
  edx = (uint)((*(uint *)(esp + 0x1cu)));
  fa = edx & 0xffffffffu; fb = (*(uint *)(edi + 0x1c0u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c4b42b;
  fa = (*(uint *)(esp + 0x10u)) & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_c4b42b;
  ecx = (uint)(ebp);
  FUN_00c4b760(ecx);
L_c4b42b: ;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c4b42d: ;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00c4a6b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4b440 (98 insns) */
undefined4 FUN_00c4b440(int *param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[88];
  esp = (uint)&stk[87]; stk[87] = 0u;
  esp -= 0x48u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)FUN_00c4ad50(ecx); edx = ghidra_edx;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c4b454;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x48u;
  ghidra_edx = edx; return (undefined4)eax;
L_c4b454: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x16cu)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  eax = (uint)((esi + 0x1f4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x6d03cf74u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a12a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  ebx = (uint)(0u);
  fr = 0u;
  eax = (uint)(0xfu);
  esp += 0xcu;
  *(uint *)(esp + 0x18u) = (uint)(eax);
  *(uint *)(esp + 0x1cu) = (uint)(eax);
  eax = (uint)(0x3u);
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x10u) = (uint)(0x3fu);
  *(uchar *)(esp + 0x18u) = (uchar)((ebx & 0xffu));
  *(uchar *)(esp + 0x19u) = (uchar)((ebx & 0xffu));
  *(uchar *)(esp + 0x1au) = (uchar)((ebx & 0xffu));
  *(uchar *)(esp + 0x1bu) = (uchar)(0x1u);
  *(uint *)(esp + 0x2cu) = (uint)(ebx);
  *(uint *)(esp + 0x30u) = (uint)(ebx);
  *(uint *)(esp + 0x34u) = (uint)(ebx);
  *(uint *)(esp + 0x40u) = (uint)(ebx);
  *(uint *)(esp + 0x44u) = (uint)(ebx);
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x24u) = (uint)(0x7u);
  *(uint *)(esp + 0x28u) = (uint)(eax);
  *(uint *)(esp + 0xcu) = (uint)(0x1cu);
  *(uint *)(esp + 0x14u) = (uint)(eax);
  eax = (uint)(FUN_00c47e20(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_c4b51d;
  eax = (uint)((*(uint *)(esp + 0x3cu)));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c4b4ff;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c4b4ff;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c4b4ff: ;
  eax = (uint)((*(uint *)(esp + 0x28u)));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c4b515;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c4b515;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c4b515: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x48u;
  ghidra_edx = edx; return (undefined4)eax;
L_c4b51d: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_00c47180(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (uint)(esi);
  eax = (uint)FUN_00c4a0c0(ecx); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x170u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  eax = (uint)((*(uint *)(esp + 0x3cu)));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c4b54e;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c4b54e;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c4b54e: ;
  eax = (uint)((*(uint *)(esp + 0x28u)));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c4b564;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c4b564;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c4b564: ;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x48u;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c4b5a0 (2 insns) */
uint FUN_00c4b5a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x3470927u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4b5b0 (2 insns) */
uint FUN_00c4b5b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x347092eu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4b5c0 (6 insns) */
uint FUN_00c4b5c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x146d9dcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1574fc8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4b5e0 (7 insns) */
uint FUN_00c4b5e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x3470927u & 0xffffffffu;
  if ((fa == fb)) goto L_c4b5f4;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00c44a00(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_c4b5f4: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4b600 (33 insns) [esp_unbalanced] */
uint FUN_00c4b600(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)FUN_00c44a20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1574fc8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4b651;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c4b651;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c4b651: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4b660 (33 insns) */
uint FUN_00c4b660(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c44ad0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1574fc8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4b6b1;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c4b6b1;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c4b6b1: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4b6c0 (48 insns) */
// upstream: Simulator::cMissionBalance::GetBalanceFactor (source_names.txt)
uint Simulator_cMissionBalance_GetBalanceFactor(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  fp[0] = (double)(FUN_00c44d00(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fp[1] = (double)(0.0);
  fda = fp[1]; fdb = fp[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_c4b74f;
  ecx = (uint)(esi);
  eax = (uint)FUN_00b8de30(ecx); edx = ghidra_edx;
  ecx = (uint)(eax);
  eax = (uint)(FUN_00b1fdb0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2a0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00ba9370(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4b705;
L_c4b6fa: ;
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c4b705: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00b8dab0(ecx));
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_c4b6fa;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d430());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bbce40(*(uint *)esp));
  esp += 0x4u;
  fa = (*(uint *)(edi + 0x1f4u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c4b73d;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0x10u));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c4b73d: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x10u) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0x10u));
L_c4b74f: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00c4b7a0 (26 insns) */
uint FUN_00c4b7a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)(FUN_00c478b0(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  fa = edi & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa != fb)) goto L_c4b7e9;
  fa = (*(uint *)(esi + 0x1f0u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c4b7e9;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  eax = (uint)((*(uint *)(eax + 0x13cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d430());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bbce40(*(uint *)esp));
  esp += 0x4u;
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x1f4u)) & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c4b7e7;
  ecx = (uint)(esi);
  FUN_00c4b760(ecx);
L_c4b7e7: ;
  eax = (uint)(edi);
L_c4b7e9: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4b7f0 (80 insns) */
undefined4 FUN_00c4b7f0(int *param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[87];
  esp = (uint)&stk[86]; stk[86] = 0u;
  esp -= 0x4cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)FUN_00c4ad50(ecx); edx = ghidra_edx;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4b8b6;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4b83a;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xf924ebf8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4b83a;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0x9u & 0xffffu;
  if ((fa != fb)) goto L_c4b83a;
  eax = (uint)(FUN_0041e990(ecx));
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(esi + 0x1f4u) = (uint)(ecx);
L_c4b83a: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c4b8ce;
  edx = (uint)((*(uint *)(esi + 0x130u)));
  fb = (0x3u) & 31u; fa = edx;
  fr = fa >> fb;
  edx = (uint)(fr);
  fr = (edx & 0xffu) & 0x1u;
  if ((fr == 0u)) goto L_c4b88c;
  ecx = (uint)(esi);
  eax = (uint)FUN_00c45b40(ecx); edx = ghidra_edx;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c474b0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4b874;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_00c47180(ecx, *(uint *)esp);
  esp += 0x4u;
  goto L_c4b8ce;
L_c4b874: ;
  ecx = (uint)((esp + 0x8u));
  FUN_00ba7bd0(ecx);
  eax = (uint)((esp + 0x8u));
  *(uint *)(esp + 0x8u) = (uint)(0x20u);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  goto L_c4b8a2;
L_c4b88c: ;
  ecx = (uint)((esp + 0x8u));
  FUN_00ba7bd0(ecx);
  ecx = (uint)((esp + 0x8u));
  *(uint *)(esp + 0x8u) = (uint)(0x38u);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
L_c4b8a2: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c47e20(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c4b8bd;
  ecx = (uint)((esp + 0x8u));
  eax = (uint)FUN_00ba8220(ecx); edx = ghidra_edx;
L_c4b8b6: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x4cu;
  ghidra_edx = edx; return (undefined4)eax;
L_c4b8bd: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_00c47180(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (uint)((esp + 0x8u));
  eax = (uint)FUN_00ba8220(ecx); edx = ghidra_edx;
L_c4b8ce: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x128u)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4b8b6;
  ecx = (uint)(esi);
  eax = (uint)FUN_00c4a0c0(ecx); edx = ghidra_edx;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x4cu;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c4b9c0 (7 insns) */
uint FUN_00c4b9c0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x437443du & 0xffffffffu;
  if ((fa == fb)) goto L_c4b9d4;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00c44a00(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_c4b9d4: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4b9e0 (33 insns) [esp_unbalanced] */
uint FUN_00c4b9e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)FUN_00c44a20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1575128u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4ba31;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c4ba31;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c4ba31: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4ba40 (33 insns) */
uint FUN_00c4ba40(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c44ad0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1575128u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4ba91;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c4ba91;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c4ba91: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4baa0 (4 insns) */
uint FUN_00c4baa0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)FUN_00c4ad50(ecx); edx = ghidra_edx;
  fr = (eax & 0xffu) & (eax & 0xffu);
  eax = (eax & 0xffffff00u) | ((uint)(((!(fr == 0u))) ? 1u : 0u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4bab0 (1 insns) */
uint FUN_00c4bab0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = FUNCI_00c48e00(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4bb60 (17 insns) */
uint FUN_00c4bb60(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  eax = (uint)(FUN_00970b30(ecx));
  fa = (*(uint *)(esp + 0x4u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c4bb94;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  ecx = (uint)((*(uint *)(eax)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x168f784u))) & 0xffffffffu;
  if ((fa != fb)) goto L_c4bb94;
  edx = (uint)((*(uint *)(eax + 0x4u)));
  fa = edx & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x168f788u))) & 0xffffffffu;
  if ((fa != fb)) goto L_c4bb94;
  eax = (uint)((*(uint *)(eax + 0x8u)));
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x168f78cu))) & 0xffffffffu;
  if ((fa != fb)) goto L_c4bb94;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
L_c4bb94: ;
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4bba0 (6 insns) */
uint FUN_00c4bba0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = (*(uint *)(ecx + 0x1f0u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c4bbb0;
  eax = (uint)((*(uint *)(ecx + 0x208u)));
  ghidra_edx = edx; return eax;
L_c4bbb0: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4bbc0 (6 insns) */
uint FUN_00c4bbc0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  fa = (*(uint *)(ecx + 0x1f0u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c4bbd0;
  eax = (uint)((*(uint *)(ecx + 0x204u)));
  ghidra_edx = edx; return eax;
L_c4bbd0: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4bc6b (3 insns) [esp_unbalanced] */
uint FUN_00c4bc6b(void)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

uint LAB_00c4bc6b(void) { return FUN_00c4bc6b(); }

/* lifted from 0x00c4bca0 (25 insns) */
uint FUN_00c4bca0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00c44d00(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fp[1] = (double)(0.0);
  fda = fp[1]; fdb = fp[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_c4bced;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c4bc00(*(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4bcdb;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0xcu));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c4bcdb: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0xcu));
L_c4bced: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00c4bd30 (12 insns) */
uint FUN_00c4bd30(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = (*(uint *)(ecx + 0x1f0u)) & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_c4bd51;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(eax)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(eax + 0x4u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c4bd4e;
  edx = (uint)(0u);
  fr = 0u;
  *(ushort *)(ecx) = (ushort)((edx & 0xffffu));
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(eax + 0x4u) = (uint)(ecx);
L_c4bd4e: ;
  ghidra_edx = edx; return eax;
L_c4bd51: ;
  eax = FUNCI_00c48db0(ecx, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4bd60 (20 insns) */
undefined4 FUN_00c4bd60(int param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[70]; stk[70] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x180u)));
  ecx = (uint)(0u);
  fr = 0u;
  esp -= 0xcu;
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_c4bd94;
  *(uint *)(esp) = (uint)(ecx);
  *(uint *)(esp + 0x4u) = (uint)(ecx);
  *(uint *)(esp + 0x8u) = (uint)(ecx);
  ecx = (uint)((esp));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7a2db2ddu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a1250(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esp + 0xcu)));
  esp += 0xcu;
  esp += 0xcu;
  ghidra_edx = edx; return (undefined4)eax;
L_c4bd94: ;
  eax = (uint)(0xffffffffu);
  fr = 0xffffffffu;
  esp += 0xcu;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c4bda0 (8 insns) */
uint FUN_00c4bda0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  ecx = (uint)((*(uint *)(ecx + 0x180u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xff60c676u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a1250(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4bdc0 (53 insns) */
undefined4 FUN_00c4bdc0(float *param_1, undefined4 *param_2, float *param_3)
{
  uint a0 = (uint)param_1, a1 = (uint)param_2, a2 = (uint)param_3;
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[72];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  stk[71] = a2;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168f5e8u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  ecx = (uint)((*(uint *)(edx)));
  edx = (uint)((*(uint *)(edx + 0x4u)));
  xm[4].u[0] = *(uint *)((uint)GIMG(0x146da44u)); xm[4].u[1] = xm[4].u[2] = xm[4].u[3] = 0u;
  *(uint *)(eax) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168f5ecu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esp -= 0xcu;
  *(uint *)(eax + 0x4u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x168f5f0u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(eax + 0x8u) = xm[0].u[0];
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa == fb)) goto L_c4be90;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0x1cu)));
  xm[5].u[0] = *(uint *)(esi); xm[5].u[1] = xm[5].u[2] = xm[5].u[3] = 0u;
  xm[6].u[0] = *(uint *)(esi + 0x4u); xm[6].u[1] = xm[6].u[2] = xm[6].u[3] = 0u;
  xm[7].u[0] = *(uint *)(esi + 0x8u); xm[7].u[1] = xm[7].u[2] = xm[7].u[3] = 0u;
L_c4be20: ;
  xm[0].u[0] = *(uint *)(ecx); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[2].u[0] = *(uint *)(ecx + 0x8u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[1].u[0] = *(uint *)(ecx + 0x4u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  *(uint *)(esp + 0x4u) = xm[0].u[0];
  *(uint *)(esp + 0xcu) = xm[2].u[0];
  xm[0].f[0] = (float)(xm[0].f[0] - xm[5].f[0]);
  xm[3] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] - xm[7].f[0]);
  xm[0] = xm[2];
  xm[0].f[0] = (float)(xm[0].f[0] * xm[0].f[0]);
  xm[2] = xm[3];
  xm[2].f[0] = (float)(xm[2].f[0] * xm[3].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[2].f[0]);
  *(uint *)(esp + 0x8u) = xm[1].u[0];
  xm[1].f[0] = (float)(xm[1].f[0] - xm[6].f[0]);
  xm[2] = xm[1];
  xm[2].f[0] = (float)(xm[2].f[0] * xm[1].f[0]);
  xm[0].f[0] = (float)(xm[0].f[0] + xm[2].f[0]);
  fda = xm[4].f[0]; fdb = xm[0].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c4be88;
  esi = (uint)((*(uint *)(esp + 0x4u)));
  *(uint *)(eax) = (uint)(esi);
  esi = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(eax + 0x4u) = (uint)(esi);
  esi = (uint)((*(uint *)(esp + 0xcu)));
  *(uint *)(eax + 0x8u) = (uint)(esi);
  xm[4] = xm[0];
L_c4be88: ;
  fa = ecx; fb = 0xcu;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_c4be20;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
L_c4be90: ;
  esp += 0xcu;
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c4bf80 (93 insns) */
uint FUNCI_00c4bf80(uint a0)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[75];
  ulonglong tq;
  esp = (uint)&stk[73]; stk[73] = 0u;
  stk[74] = a0;
  esp -= 0xcu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0u);
  fr = 0u;
  ebx = (uint)(0x1u);
  *(uint *)(esp + 0xcu) = (uint)(edi);
  eax = (uint)(PropertyManager());
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(eax);
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c4bfab;
  *(uint *)(esp + 0xcu) = (uint)(edi);
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c4bfab: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x2cu)));
  ecx = (uint)((esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2ae1a8eu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x311cc10fu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  fa = ecx & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c4c07c;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x10u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4935a7fu); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(0x38u);
  esi = (uint)(0x2710u);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4c000;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0x9u & 0xffffu;
  if ((fa != fb)) goto L_c4c000;
  eax = (uint)(FUN_0041e990(ecx));
  edi = (uint)((*(uint *)(eax)));
L_c4c000: ;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4c037;
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0x10u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x4935a80u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4c033;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0x9u & 0xffffu;
  if ((fa != fb)) goto L_c4c033;
  eax = (uint)(FUN_0041e990(ecx));
  esi = (uint)((*(uint *)(eax)));
  fr = esi & esi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c4c06d;
L_c4c033: ;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
L_c4c037: ;
  eax = (uint)((*(uint *)(esp + 0x1cu)));
  edx = (uint)(eax);
  fa = edx; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fr = edx & edx;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c4c071;
  edx = (uint)(esi);
  fa = edx; fb = edi;
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((edx + eax * 1u - 0x1u));
  *(uint *)(esp + 0x10u) = (uint)(eax);
  fr = eax & eax;
  *(uint *)(esp + 0x14u) = (uint)(0x0u);
  eax = (uint)((esp + 0x10u));
  if ((!(fr == 0u) && ((fr & 0x80000000u) != 0u) == 0)) goto L_c4c063;
  eax = (uint)((esp + 0x14u));
L_c4c063: ;
  eax = (uint)((*(uint *)(eax)));
  edx = (uint)((int)eax >> 31);
  tq = ((ulonglong)edx << 32) | eax; tmp = esi; eax = (uint)(int)((longlong)tq / (int)tmp); edx = (uint)(int)((longlong)tq % (int)tmp);
  ebx = (uint)(eax);
  fa = ebx;
  fr = (fa + 1u) & 0xffffffffu;
  ebx = (uint)(fr);
  goto L_c4c071;
L_c4c06d: ;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
L_c4c071: ;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4c07c;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c4c07c: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4c071 (11 insns) [esp_unbalanced] */
uint FUN_00c4c071(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  ebx = ghidra_in_ebx; ghidra_in_ebx = 0u;   /* register of the caller */
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4c07c;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c4c07c: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

uint LAB_00c4c071(uint p_ecx) { return FUN_00c4c071(p_ecx); }

/* lifted from 0x00c4c2b0 (26 insns) */
uint FUN_00c4c2b0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ecx + 0x180u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4c2e8;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x5d6796fdu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4c2e8;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0xau & 0xffffu;
  if ((fa != fb)) goto L_c4c2e8;
  eax = (uint)(FUN_0041ea00(ecx));
  eax = (uint)((*(uint *)(eax)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4c2e8: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4c390 (2 insns) */
uint FUN_00c4c390(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x437443du);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4c3a0 (2 insns) */
uint FUN_00c4c3a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x437444bu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4c3b0 (6 insns) */
uint FUN_00c4c3b0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x146dc14u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1575128u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4c3d0 (2 insns) */
uint FUN_00c4c3d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c4c450(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4c3e0 (2 insns) */
uint FUN_00c4c3e0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c4c450(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4c4b0 (111 insns) [esp_unbalanced] */
uint FUNCI_00c4c4b0(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[88];
  double fp[8];
  esp = (uint)&stk[81]; stk[81] = 0u;
  stk[82] = a0;
  stk[83] = a1;
  stk[84] = a2;
  stk[85] = a3;
  stk[86] = a4;
  stk[87] = a5;
  esp -= 0x20u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  *(uint *)(esp + 0x14u) = (uint)(0x6c0fa994u);
  *(uint *)(esp + 0x18u) = (uint)(0x5e40fcb9u);
  *(uint *)(esp + 0x1cu) = (uint)(0x889026f0u);
  *(uint *)(esp + 0x20u) = (uint)(0xcc0a183bu);
  eax = (uint)(FUN_00ffbe50());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00a1ad60(ecx));
  ecx = (uint)((*(uint *)((uint)GIMG(0x16e0d08u))));
  *(uint *)(ecx + 0x30u) = (uint)(eax);
  eax = (uint)(((uint)GIMG(0x1667bacu)));
  edx = (uint)((esp + 0x4u));
  *(uint *)(esp + 0x4u) = (uint)(eax);
  *(uint *)(esp + 0x8u) = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0x2cu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  *(uint *)(esp + 0x14u) = (uint)(((uint)GIMG(0x1667baeu)));
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  eax = (uint)((*(uint *)(esp + 0x28u)));
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_c4c543;
  ecx = (uint)((edi + 0x238u));
  edx = (uint)((esp + 0x4u));
  fa = edx & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_c4c537;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  edx = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00423650(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
L_c4c537: ;
  ecx = (uint)(edi);
  eax = (uint)FUN_00c47d80(ecx); edx = ghidra_edx;
  goto L_c4c5e8;
L_c4c543: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa == fb)) goto L_c4c553;
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa == fb)) goto L_c4c553;
  ebx = (ebx & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  goto L_c4c555;
L_c4c553: ;
  ebx = (ebx & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
L_c4c555: ;
  eax = (uint)((*(uint *)(esp + eax * 4u + 0x1cu)));
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  ecx = (ecx & 0xffffff00u) | ((uint)(((fr == 0u)) ? 1u : 0u) & 0xffu);
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((ecx & 0xffu));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x131a9f54u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d3e0());
  ecx = (uint)(eax);
  eax = FUNCI_00dd8640(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x18u; /* fix_lift_stack C */
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(eax);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d3e0());
  ecx = (uint)(eax);
  eax = (uint)FUN_00dd6df0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d3e0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00dd67d0(ecx, *(uint *)esp));
  esp += 0x8u;
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d3e0());
  ecx = (uint)(eax);
  eax = FUNCI_00dd6ac0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((!(fr == 0u))) goto L_c4c5e6;
  eax = (uint)((*(uint *)(edi + 0x138u)));
  ecx = (uint)((edi + 0x134u));
  *(uint *)(esp + 0x34u) = (uint)(esi);
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x8u)) & 0xffffffffu;
  if ((fa >= fb)) goto L_c4c5db;
  edx = (uint)((eax + 0x4u));
  *(uint *)(ecx + 0x4u) = (uint)(edx);
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4c5e6;
  *(uint *)(eax) = (uint)(esi);
  goto L_c4c5e6;
L_c4c5db: ;
  edx = (uint)((esp + 0x34u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)eastl_sp_vector_allocator_DoInsertValue_012f30(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c4c5e6: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c4c5e8: ;
  ecx = (uint)((*(uint *)(esp + 0xcu)));
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = ecx; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  if (((int)fa <= (int)fb)) goto L_c4c608;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4c608;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c4c608: ;
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4c610 (42 insns) [esp_unbalanced] */
uint FUNCI_00c4c610(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)(FUN_010666a0());
  ecx = (uint)(eax);
  eax = FUNCI_0106ab20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fa = (*(uint *)(esi + 0x1f0u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c4c683;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esi + 0x204u)));
  fa = edi; fb = (*(uint *)(esi + 0x208u));
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = (*(uint *)(esi + 0x16cu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c4c682;
  fr = edi & edi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c4c682;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(esi + 0x24u)));
  eax = (uint)((esi + 0x248u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00c4bd60(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esi + 0x16cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_00feff80(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x1cu;
  fa = (*(uchar *)(esp + 0x10u)) & 0xffu; fb = 0x0u & 0xffu;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if ((fa == fb)) goto L_c4c682;
  tmp = (uint)(0xd19969f6u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4c4b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x8u; /* fix_lift_stack C */
L_c4c682: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_c4c683: ;
  ecx = (uint)(esi);
  eax = (uint)FUN_00c47d80(ecx); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4c790 (62 insns) [esp_unbalanced, st0_lost] */
uint FUNCI_00c4c790(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  uint fc = 0u;
  double fp[8];
  esp = (uint)&stk[71]; stk[71] = 0u;
  stk[72] = a0;
  esp -= 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  eax = (uint)(FUN_00970b30(ecx));
  esi = (uint)(eax);
  eax = (uint)(FUN_01021260());
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa != fb)) goto L_c4c83b;
  ecx = (uint)((*(uint *)(esp + 0x18u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4c83b;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0xcu)));
  tmp = (uint)(0xd0036e08u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_c4c83b;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c0bbd0(ecx));
  fa = eax & 0xffffffffu; fb = (*(uint *)(edi + 0x16cu)) & 0xffffffffu;
  if ((fa != fb)) goto L_c4c83b;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)((*(uint *)(edi + 0x24u)));
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c03180(ecx));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if ((fa != fb)) goto L_c4c83b;
  eax = (uint)((*(uchar *)(esi + 0xb62u)));
  fa = eax;
  fr = (0u - fa) & 0xffffffffu;
  eax = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0xd4d039ffu;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x2e555b9bu;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = FUNCI_00c4c4b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  edi = (uint)((*(uint *)(esi + 0x5a8u)));
  ecx = (uint)((esp + 0x8u));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  fa = esi; fb = 0x5a8u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00b7e560(*(uint *)esp); edx = ghidra_edx;
  edx = (uint)((*(uint *)(esi)));
  esp += 0x4u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0x58u)));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xffffffffu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0xcu;
  edx = (uint)((*(uint *)(edi + 0x18u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(float *)(esp) = (float)fp[0];
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
L_c4c83b: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4c850 (53 insns) */
uint FUN_00c4c850(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  stk[71] = a3;
  stk[72] = a4;
  stk[73] = a5;
  stk[74] = a6;
  stk[75] = a7;
  stk[76] = a8;
  stk[77] = a9;
  stk[78] = a10;
  stk[79] = a11;
  stk[80] = a12;
  stk[81] = a13;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x3f80b6b3u & 0xffffffffu;
  if ((fa != fb)) goto L_c4c879;
  eax = (uint)((*(uint *)(ecx + 0x204u)));
L_c4c861: ;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f01bcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0041e050(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_c4c879: ;
  fa = eax & 0xffffffffu; fb = 0xcd3e21a2u & 0xffffffffu;
  if ((fa != fb)) goto L_c4c89e;
  edx = (uint)((*(uint *)(ecx + 0x208u)));
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f01bcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0041e050(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_c4c89e: ;
  fa = eax & 0xffffffffu; fb = 0xc1a31746u & 0xffffffffu;
  if ((fa != fb)) goto L_c4c8c9;
  edx = (uint)((*(uint *)(ecx + 0x204u)));
  fa = edx; fb = (*(uint *)(ecx + 0x208u));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f01bcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0041e050(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_c4c8c9: ;
  fa = eax & 0xffffffffu; fb = 0xd34ef208u & 0xffffffffu;
  if ((fa != fb)) goto L_c4c8ee;
  ecx = (uint)((*(uint *)(ecx + 0x210u)));
  edx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f01bcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0041e050(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_c4c8ee: ;
  fa = eax & 0xffffffffu; fb = 0xbd31ee03u & 0xffffffffu;
  if ((fa != fb)) goto L_c4c906;
  eax = (uint)((*(uint *)(ecx + 0x20cu)));
  fa = eax; fb = (*(uint *)(ecx + 0x210u));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  goto L_c4c861;
L_c4c906: ;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00c491c0(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4c910 (198 insns) [esp_unbalanced] */
uint FUN_00c4c910(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13, uint a14, uint a15, uint a16, uint a17, uint a18, uint a19, uint a20)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[92];
  ulonglong tq;
  uint fc = 0u;
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  stk[73] = a2;
  stk[74] = a3;
  stk[75] = a4;
  stk[76] = a5;
  stk[77] = a6;
  stk[78] = a7;
  stk[79] = a8;
  stk[80] = a9;
  stk[81] = a10;
  stk[82] = a11;
  stk[83] = a12;
  stk[84] = a13;
  stk[85] = a14;
  stk[86] = a15;
  stk[87] = a16;
  stk[88] = a17;
  stk[89] = a18;
  stk[90] = a19;
  stk[91] = a20;
  esp -= 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  FUN_00c47a10(ecx);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x18cu)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2a0());
  ecx = (uint)(eax);
  cStarManager_UpdateStarItemTarget(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  edi = (uint)((*(uint *)(eax + 0x13cu)));
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  eax = (uint)FUN_00c70fb0(ecx); edx = ghidra_edx;
  *(uint *)(esi + 0x1f4u) = (uint)(eax);
  ecx = (uint)((*(uint *)(edi + 0xc0u)));
  fa = ecx; fb = (*(uint *)(edi + 0xbcu));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esi + 0x1f8u) = (uint)(eax);
  ecx = (uint)((*(uint *)(edi + 0xd4u)));
  fa = ecx; fb = (*(uint *)(edi + 0xd0u));
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)ecx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  ecx = (uint)(edx);
  fb = (0x1fu) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  fa = ecx; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esi + 0x1fcu) = (uint)(ecx);
  eax = (uint)(FUN_00c4b8f0(*(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((esi + 0x218u));
  *(uint *)(esi + 0x200u) = (uint)(eax);
  eax = (uint)FUN_00bc3130(ecx); edx = ghidra_edx;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c70c00(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c4c9dd;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c71e70(ecx));
L_c4c9dd: ;
  tmp = (uint)(0xaad9c0b3u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4c4b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  edi = (uint)(eax);
  eax = (uint)(FUN_01021260());
  fa = edi; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi;
  fr = (0u - fa) & 0xffffffffu;
  edi = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = 0x92568317u;
  fr = (fa & fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = 0xf8142a0eu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4c4b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  edx = (uint)((*(uint *)(eax + 0x13cu)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_00c47140(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  edi = (uint)(0x9u);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4ca65;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x8u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xc8d23e7fu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4ca65;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = (edi & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_c4ca65;
  eax = (uint)(FUN_0041e990(ecx));
  ecx = (uint)((*(uint *)(eax)));
  *(uint *)(esi + 0x204u) = (uint)(ecx);
L_c4ca65: ;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4ca9b;
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0x8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xbeac6fe1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4ca9b;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = (edi & 0xffffu) & 0xffffu;
  if ((fa != fb)) goto L_c4ca9b;
  eax = (uint)(FUN_0041e990(ecx));
  eax = (uint)((*(uint *)(eax)));
  *(uint *)(esi + 0x20cu) = (uint)(eax);
L_c4ca9b: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c451e0(ecx));
  edi = (uint)(eax);
  eax = (uint)(FUN_01021300());
  *(uint *)(esp + 0x8u) = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_c4cb5d;
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_c4cac9;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00c31bc0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4cb5d;
L_c4cac9: ;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ebx = (uint)((*(uint *)(eax + 0x13cu)));
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  fa = edi & 0xffffffffu; fb = (*(uint *)(esp + 0x10u)) & 0xffffffffu;
  ebp = (uint)((*(uint *)(eax + 0x13cu)));
  ecx = (uint)((*(uint *)(edi + 0x84u)));
  edx = (edx & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  eax = (uint)((edx & 0xffu));
  edx = (uint)((*(uint *)(esi)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(edx + 0xa4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x20u) = (uint)(ecx);
  tmp = (uint)(0x8b756f4bu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)(XML_GetIdAttributeIndex_08d0e0(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = (uint)FUN_00b8de30(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esp + 0x2cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d4a0());
  ecx = (uint)(eax);
  eax = SP_cSPCommManager_QueueGalaxyCommunication(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u)); edx = ghidra_edx;
  esp += 0x20u; /* fix_lift_stack C */
  ebx = (uint)((*(uint *)(esi + 0x1e4u)));
  edi = (uint)(eax);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c4cb5b;
  fr = edi & edi;
  if ((fr == 0u)) goto L_c4cb48;
  edx = (uint)((*(uint *)(edi)));
  eax = (uint)((*(uint *)(edx)));
  ecx = (uint)(edi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c4cb48: ;
  *(uint *)(esi + 0x1e4u) = (uint)(edi);
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_c4cb5b;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x4u)));
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c4cb5b: ;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c4cb5d: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  edi = (uint)(eax);
  eax = (uint)(FUN_01021260());
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c4cb80;
  eax = (uint)(FUN_01021080());
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c4cb80;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4c610(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c4cb80: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x8u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4ccd0 (265 insns) [esp_unbalanced] */
uint FUNCI_00c4ccd0(uint p_ecx, uint a0, uint a1, uint a2)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  uint fc = 0u;
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  esp = (uint)&stk[78]; stk[78] = 0u;
  stk[79] = a0;
  stk[80] = a1;
  stk[81] = a2;
  esp -= 0x20u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fa = (*(uint *)(esi + 0x1f0u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  if ((fa != fb)) goto L_c4d02c;
  fa = (*(uint *)(esi + 0x16cu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c4d038;
  eax = (uint)(FUN_00970b30(ecx));
  edi = (uint)(eax);
  eax = (uint)(FUN_01021260());
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c4cd10;
  eax = (uint)(FUN_01021080());
  *(uchar *)(esp + 0xfu) = (uchar)(0x1u);
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4cd15;
L_c4cd10: ;
  *(uchar *)(esp + 0xfu) = (uchar)(0x0u);
L_c4cd15: ;
  ecx = (uint)(esi);
  eax = (uint)FUN_00c44f20(ecx); edx = ghidra_edx;
  eax = (uint)((*(uchar *)(esp + 0xfu)));
  fa = eax;
  fr = (0u - fa) & 0xffffffffu;
  eax = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0xff79c673u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x357ae5b4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4c4b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x8u; /* fix_lift_stack C */
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)((*(uint *)(esi + 0x248u)));
  edx = (uint)((*(uint *)(esi + 0x24cu)));
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa == fb)) goto L_c4ce05;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  goto L_c4cd60;
L_c4cd60: ;
  ebx = (uint)((*(uint *)(ecx)));
  ebp = (uint)((*(uint *)(ebx + 0x44u)));
  fa = ebp; fb = (*(uint *)(ebx + 0x40u));
  fr = (fa - fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebx; fb = 0x40u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  eax = (uint)(0u);
  fr = 0u;
  fb = (0x2u) & 31u; fa = ebp;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ebp = (uint)(fr);
  *(uint *)(esp + 0x14u) = (uint)(eax);
  fr = ebp & ebp;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c4cdf5;
L_c4cd78: ;
  ecx = (uint)((*(uint *)(ebx)));
  edi = (uint)((*(uint *)(ecx + eax * 4u)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_c4cde0;
  edx = (uint)((*(uint *)(esi + 0x24u)));
  ecx = (uint)(edi);
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  eax = (uint)(FUN_00c03180(ecx));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x1cu)) & 0xffffffffu;
  if ((fa != fb)) goto L_c4cde0;
  eax = (uint)((*(uint *)(esi + 0x180u)));
  ecx = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_c4cdc6;
  *(uint *)(esp + 0x24u) = (uint)(ecx);
  *(uint *)(esp + 0x28u) = (uint)(ecx);
  *(uint *)(esp + 0x2cu) = (uint)(ecx);
  ecx = (uint)((esp + 0x24u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7a2db2ddu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a1250(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esp + 0x30u)));
  esp += 0xcu;
  goto L_c4cdc9;
L_c4cdc6: ;
  eax = (uint)(0xffffffffu);
  fr = 0xffffffffu;
L_c4cdc9: ;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00c17350(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d480());
  ecx = (uint)(eax);
  eax = FUNCI_00aca360(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c4cde0: ;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  *(uint *)(esp + 0x14u) = (uint)(eax);
  if (((int)fa < (int)fb)) goto L_c4cd78;
  edx = (uint)((*(uint *)(esp + 0x20u)));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
L_c4cdf5: ;
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(ecx);
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_c4cd60;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_c4ce05: ;
  edx = (uint)((*(uint *)(esi + 0x24cu)));
  eax = (uint)((*(uint *)(esi + 0x248u)));
  edi = (uint)((esi + 0x248u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00e25bd0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)((*(uint *)(esi + 0x16cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx; fb = 0x504u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d430());
  ecx = (uint)(eax);
  eax = (uint)FUN_00bbcb10(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d430());
  ecx = (uint)(eax);
  eax = FUNCI_00bbf2b0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d430());
  ecx = (uint)(eax);
  eax = (uint)FUN_00bbe740(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ebx = (uint)(0u);
  fr = 0u;
  ecx = (uint)((esi + 0x218u));
  *(uint *)(esi + 0x16cu) = (uint)(ebx);
  eax = (uint)FUN_00bc3130(ecx); edx = ghidra_edx;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  eax = (uint)((*(uint *)(eax + 0x13cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c4b8f0(*(uint *)esp));
  esp += 0x4u;
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x200u)) & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_c4cfb8;
  edi = (uint)(0x1u);
  fa = (*(uint *)(esi + 0x1f0u)) & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c4ceb8;
  ecx = (uint)(esi);
  *(uint *)(esi + 0x1f0u) = (uint)(edi);
  eax = (uint)FUN_00c47d80(ecx); edx = ghidra_edx;
L_c4ceb8: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  eax = (uint)(EA_ArgScript_cParser_LineLocationInfo(ecx));
  ecx = (uint)(eax);
  eax = (uint)FUN_00c7e2f0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_00c709d0(ecx));
  fp[0] = fp[0] - (double)*(float *)((uint)GIMG(0x147105cu));
  fp[0] = ghidra_fabs(fp[0]);
  fp[1] = (double)(*(float *)((uint)GIMG(0x146da48u)));
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c4cf82;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_00c70a20(ecx));
  fp[0] = fp[0] - (double)*(float *)((uint)GIMG(0x147105cu));
  fp[0] = ghidra_fabs(fp[0]);
  fp[1] = (double)(*(float *)((uint)GIMG(0x146da48u)));
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c4cf82;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_00c709d0(ecx));
  *(float *)(esp + 0x1cu) = (float)fp[0];
  fp[0] = (double)(*(float *)((uint)GIMG(0x13ef580u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  eax = FUNCI_00572a60(*(uint *)esp); edx = ghidra_edx; fp[0] = ghidra_st0;
  fp[0] = fp[0] + (double)*(float *)(esp + 0x20u);
  ecx = (uint)(esi);
  *(float *)(esp) = (float)fp[0];
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  eax = (uint)FUN_00c70a00(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_00c70a20(ecx));
  *(float *)(esp + 0x1cu) = (float)fp[0];
  fp[0] = (double)(*(float *)((uint)GIMG(0x13ef580u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  eax = FUNCI_00572a60(*(uint *)esp); edx = ghidra_edx; fp[0] = ghidra_st0;
  fp[0] = fp[0] + (double)*(float *)(esp + 0x20u);
  ecx = (uint)(esi);
  *(float *)(esp) = (float)fp[0];
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  eax = (uint)FUN_00c70a50(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c4cf82: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  edi = (uint)(eax);
  eax = (uint)(FUN_01021260());
  fa = edi; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi;
  fr = (0u - fa) & 0xffffffffu;
  edi = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = 0xd7de1a37u;
  fr = (fa & fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = 0x4fd65556u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4c4b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x8u; /* fix_lift_stack C */
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x3u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
L_c4cfb8: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x18cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4d038;
  fa = (*(uchar *)(esp + 0xfu)) & 0xffu; fb = 0x0u & 0xffu;
  *(uint *)(esi + 0x210u) = (uint)(ebx);
  *(uint *)(esi + 0x208u) = (uint)(ebx);
  if ((fa == fb)) goto L_c4d002;
  ebx = (uint)((*(uint *)(esi + 0x24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00c4bd60(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esi + 0x204u)));
  edx = (uint)((*(uint *)(esi + 0x16cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_00feff80(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x1cu;
L_c4d002: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  edi = (uint)(eax);
  eax = (uint)(FUN_01021260());
  fa = edi; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi;
  fr = (0u - fa) & 0xffffffffu;
  edi = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = 0x92568317u;
  fr = (fa & fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = 0xf8142a0eu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4c4b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x8u; /* fix_lift_stack C */
L_c4d02c: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x3u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
L_c4d038: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x6u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4cd15 (246 insns) [esp_unbalanced] */
uint FUN_00c4cd15(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13)
{
  uint eax = 0u, ecx = 0u, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  uint fc = 0u;
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  esp = (uint)&stk[67]; stk[67] = 0u;
  esi = ghidra_in_esi; ghidra_in_esi = 0u;   /* register of the caller */
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  stk[71] = a3;
  stk[72] = a4;
  stk[73] = a5;
  stk[74] = a6;
  stk[75] = a7;
  stk[76] = a8;
  stk[77] = a9;
  stk[78] = a10;
  stk[79] = a11;
  stk[80] = a12;
  stk[81] = a13;
  ecx = (uint)(esi);
  eax = (uint)FUN_00c44f20(ecx); edx = ghidra_edx;
  eax = (uint)((*(uchar *)(esp + 0xfu)));
  fa = eax;
  fr = (0u - fa) & 0xffffffffu;
  eax = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0xff79c673u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax; fb = 0x357ae5b4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4c4b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)((*(uint *)(esi + 0x248u)));
  edx = (uint)((*(uint *)(esi + 0x24cu)));
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa == fb)) goto L_c4ce05;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  goto L_c4cd60;
L_c4cd60: ;
  ebx = (uint)((*(uint *)(ecx)));
  ebp = (uint)((*(uint *)(ebx + 0x44u)));
  fa = ebp; fb = (*(uint *)(ebx + 0x40u));
  fr = (fa - fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebx; fb = 0x40u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  eax = (uint)(0u);
  fr = 0u;
  fb = (0x2u) & 31u; fa = ebp;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ebp = (uint)(fr);
  *(uint *)(esp + 0x14u) = (uint)(eax);
  fr = ebp & ebp;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c4cdf5;
L_c4cd78: ;
  ecx = (uint)((*(uint *)(ebx)));
  edi = (uint)((*(uint *)(ecx + eax * 4u)));
  fr = edi & edi;
  if ((fr == 0u)) goto L_c4cde0;
  edx = (uint)((*(uint *)(esi + 0x24u)));
  ecx = (uint)(edi);
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  eax = (uint)(FUN_00c03180(ecx));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x1cu)) & 0xffffffffu;
  if ((fa != fb)) goto L_c4cde0;
  eax = (uint)((*(uint *)(esi + 0x180u)));
  ecx = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_c4cdc6;
  *(uint *)(esp + 0x24u) = (uint)(ecx);
  *(uint *)(esp + 0x28u) = (uint)(ecx);
  *(uint *)(esp + 0x2cu) = (uint)(ecx);
  ecx = (uint)((esp + 0x24u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7a2db2ddu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a1250(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esp + 0x30u)));
  esp += 0xcu;
  goto L_c4cdc9;
L_c4cdc6: ;
  eax = (uint)(0xffffffffu);
  fr = 0xffffffffu;
L_c4cdc9: ;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00c17350(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d480());
  ecx = (uint)(eax);
  eax = FUNCI_00aca360(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c4cde0: ;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = ebp & 0xffffffffu;
  *(uint *)(esp + 0x14u) = (uint)(eax);
  if (((int)fa < (int)fb)) goto L_c4cd78;
  edx = (uint)((*(uint *)(esp + 0x20u)));
  ecx = (uint)((*(uint *)(esp + 0x18u)));
L_c4cdf5: ;
  fa = ecx; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(ecx);
  fa = ecx & 0xffffffffu; fb = edx & 0xffffffffu;
  if ((fa != fb)) goto L_c4cd60;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
L_c4ce05: ;
  edx = (uint)((*(uint *)(esi + 0x24cu)));
  eax = (uint)((*(uint *)(esi + 0x248u)));
  edi = (uint)((esi + 0x248u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00e25bd0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)((*(uint *)(esi + 0x16cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fa = ecx; fb = 0x504u;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d430());
  ecx = (uint)(eax);
  eax = (uint)FUN_00bbcb10(*(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d430());
  ecx = (uint)(eax);
  eax = FUNCI_00bbf2b0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d430());
  ecx = (uint)(eax);
  eax = (uint)FUN_00bbe740(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ebx = (uint)(0u);
  fr = 0u;
  ecx = (uint)((esi + 0x218u));
  *(uint *)(esi + 0x16cu) = (uint)(ebx);
  eax = (uint)FUN_00bc3130(ecx); edx = ghidra_edx;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  eax = (uint)((*(uint *)(eax + 0x13cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00c4b8f0(*(uint *)esp));
  esp += 0x4u;
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x200u)) & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_c4cfb8;
  edi = (uint)(0x1u);
  fa = (*(uint *)(esi + 0x1f0u)) & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa == fb)) goto L_c4ceb8;
  ecx = (uint)(esi);
  *(uint *)(esi + 0x1f0u) = (uint)(edi);
  eax = (uint)FUN_00c47d80(ecx); edx = ghidra_edx;
L_c4ceb8: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  eax = (uint)(EA_ArgScript_cParser_LineLocationInfo(ecx));
  ecx = (uint)(eax);
  eax = (uint)FUN_00c7e2f0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_00c709d0(ecx));
  fp[0] = fp[0] - (double)*(float *)((uint)GIMG(0x147105cu));
  fp[0] = ghidra_fabs(fp[0]);
  fp[1] = (double)(*(float *)((uint)GIMG(0x146da48u)));
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c4cf82;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_00c70a20(ecx));
  fp[0] = fp[0] - (double)*(float *)((uint)GIMG(0x147105cu));
  fp[0] = ghidra_fabs(fp[0]);
  fp[1] = (double)(*(float *)((uint)GIMG(0x146da48u)));
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c4cf82;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_00c709d0(ecx));
  *(float *)(esp + 0x1cu) = (float)fp[0];
  fp[0] = (double)(*(float *)((uint)GIMG(0x13ef580u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  eax = FUNCI_00572a60(*(uint *)esp); edx = ghidra_edx; fp[0] = ghidra_st0;
  fp[0] = fp[0] + (double)*(float *)(esp + 0x20u);
  ecx = (uint)(esi);
  *(float *)(esp) = (float)fp[0];
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  eax = (uint)FUN_00c70a00(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_00c70a20(ecx));
  *(float *)(esp + 0x1cu) = (float)fp[0];
  fp[0] = (double)(*(float *)((uint)GIMG(0x13ef580u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  *(float *)(esp) = (float)fp[0];
  eax = FUNCI_00572a60(*(uint *)esp); edx = ghidra_edx; fp[0] = ghidra_st0;
  fp[0] = fp[0] + (double)*(float *)(esp + 0x20u);
  ecx = (uint)(esi);
  *(float *)(esp) = (float)fp[0];
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  eax = (uint)FUN_00c70a50(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c4cf82: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  edi = (uint)(eax);
  eax = (uint)(FUN_01021260());
  fa = edi; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi;
  fr = (0u - fa) & 0xffffffffu;
  edi = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = 0xd7de1a37u;
  fr = (fa & fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = 0x4fd65556u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4c4b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x3u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
L_c4cfb8: ;
  edx = (uint)((*(uint *)(esi)));
  eax = (uint)((*(uint *)(edx + 0x18cu)));
  ecx = (uint)(esi);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4d038;
  fa = (*(uchar *)(esp + 0xfu)) & 0xffu; fb = 0x0u & 0xffu;
  *(uint *)(esi + 0x210u) = (uint)(ebx);
  *(uint *)(esi + 0x208u) = (uint)(ebx);
  if ((fa == fb)) goto L_c4d002;
  ebx = (uint)((*(uint *)(esi + 0x24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00c4bd60(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esi + 0x204u)));
  edx = (uint)((*(uint *)(esi + 0x16cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_00feff80(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x1cu;
L_c4d002: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  edi = (uint)(eax);
  eax = (uint)(FUN_01021260());
  fa = edi; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi;
  fr = (0u - fa) & 0xffffffffu;
  edi = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = 0x92568317u;
  fr = (fa & fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = 0xf8142a0eu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4c4b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x3u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
L_c4d038: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x6u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x20u;
  ghidra_edx = edx; return eax;
}

uint LAB_00c4cd15(uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13) { return FUN_00c4cd15(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13); }

/* lifted from 0x00c4d050 (83 insns) */
uint FUNCI_00c4d050(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[79];
  esp = (uint)&stk[78]; stk[78] = 0u;
  esp -= 0x20u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  *(uint *)(esp + 0x8u) = (uint)(esi);
  eax = (uint)(FUN_00b3d300());
  eax = (uint)((*(uint *)(esi + 0x180u)));
  ecx = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_c4d094;
  *(uint *)(esp + 0x18u) = (uint)(ecx);
  *(uint *)(esp + 0x1cu) = (uint)(ecx);
  *(uint *)(esp + 0x20u) = (uint)(ecx);
  ecx = (uint)((esp + 0x18u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7a2db2ddu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a1250(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  edx = (uint)((*(uint *)(esp + 0x24u)));
  esp += 0xcu;
  *(uint *)(esp + 0x4u) = (uint)(edx);
  goto L_c4d09c;
L_c4d094: ;
  *(uint *)(esp + 0x4u) = (uint)(0xffffffffu);
L_c4d09c: ;
  eax = (uint)((*(uint *)(esi + 0x248u)));
  ecx = (uint)((*(uint *)(esi + 0x24cu)));
  *(uint *)(esp + 0xcu) = (uint)(eax);
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_c4d12b;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
L_c4d0b7: ;
  ebx = (uint)((*(uint *)(eax)));
  edi = (uint)((*(uint *)(ebx + 0x44u)));
  fa = edi; fb = (*(uint *)(ebx + 0x40u));
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = ebx; fb = 0x40u;
  fr = (fa + fb) & 0xffffffffu;
  ebx = (uint)(fr);
  fb = (0x2u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  ebp = (uint)(0u);
  fr = 0u;
  fr = edi & edi;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c4d11d;
  goto L_c4d0d0;
L_c4d0d0: ;
  eax = (uint)((*(uint *)(ebx)));
  esi = (uint)((*(uint *)(eax + ebp * 4u)));
  fr = esi & esi;
  if ((fr == 0u)) goto L_c4d10c;
  ecx = (uint)((*(uint *)(esp + 0x14u)));
  edx = (uint)((*(uint *)(ecx + 0x24u)));
  ecx = (uint)(esi);
  *(uint *)(esp + 0x1cu) = (uint)(edx);
  eax = (uint)(FUN_00c03180(ecx));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esp + 0x1cu)) & 0xffffffffu;
  if ((fa != fb)) goto L_c4d10c;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00c17350(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d480());
  ecx = (uint)(eax);
  eax = FUNCI_00aca360(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c4d10c: ;
  fa = ebp;
  fr = (fa + 1u) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = edi & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c4d0d0;
  esi = (uint)((*(uint *)(esp + 0x14u)));
  ecx = (uint)((*(uint *)(esp + 0x20u)));
  eax = (uint)((*(uint *)(esp + 0x18u)));
L_c4d11d: ;
  fa = eax; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa != fb)) goto L_c4d0b7;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
L_c4d12b: ;
  edx = (uint)((*(uint *)(esi + 0x24cu)));
  eax = (uint)((*(uint *)(esi + 0x248u)));
  ecx = (uint)((esi + 0x248u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00e25bd0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ecx = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x20u;
  eax = (uint)FUN_00c47d80(ecx); edx = ghidra_edx;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4d150 (324 insns) [esp_unbalanced] */
uint FUN_00c4d150(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[85];
  ulonglong tq;
  uint fc = 0u;
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  esp = (uint)&stk[78]; stk[78] = 0u;
  stk[79] = a0;
  stk[80] = a1;
  stk[81] = a2;
  stk[82] = a3;
  stk[83] = a4;
  stk[84] = a5;
  esp -= 0xcu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)(FUN_00c478b0(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)(eax);
  ecx = (uint)(esi);
  *(uint *)(esp + 0x10u) = (uint)(ebx);
  eax = (uint)(FUN_00970b30(ecx));
  edi = (uint)((*(uint *)(eax + 0x13cu)));
  eax = (uint)((*(uint *)((uint)GIMG(0x168f8f8u))));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00b8e040(ecx, *(uint *)esp));
  esp += 0x4u;
  fa = ebx & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa != fb)) goto L_c4d576;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  eax = (uint)FUN_00c70fb0(ecx); edx = ghidra_edx;
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x1f4u)) & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_c4d1d9;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  edi = (uint)(eax);
  eax = (uint)(FUN_01021260());
  fa = edi; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi;
  fr = (0u - fa) & 0xffffffffu;
  edi = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = 0x866a22cdu;
  fr = (fa & fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = 0x274a455fu;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4c4b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x8u; /* fix_lift_stack C */
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)((ebx + 0x3u));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_c4d1d9: ;
  eax = (uint)((*(uint *)(esi + 0x1f0u)));
  ebx = (uint)(0u);
  fr = 0u;
  fa = eax; fb = ebx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_c4d407;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_c4d22c;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_c4d576;
  tmp = (uint)(0x90b73292u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4c4b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  eax = (uint)(FUN_01002bd0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bfc5f0(ecx));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa == fb)) goto L_c4d220;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x9u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = FUNCI_00fe5430(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c4d220: ;
  eax = (uint)(SP_MessageServer());
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  goto L_c4d3ea;
L_c4d22c: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ebx = (uint)(eax);
  eax = (uint)(FUN_01021260());
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa == fb)) goto L_c4d254;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  eax = (uint)(EA_ArgScript_cParser_LineLocationInfo(ecx));
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = FUNCI_00c830f0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
L_c4d254: ;
  ebp = (uint)((esi + 0x218u));
  ecx = (uint)(ebp);
  eax = FUNCI_00bc3190(ecx); edx = ghidra_edx;
  *(uint *)(esp + 0x14u) = (uint)(eax);
  eax = (uint)(edx);
  fa = edx; fb = 0x7fffffffu;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(edx);
  fp[0] = (double)((double)*(longlong *)(esp + 0x14u));
  fa = eax; fb = 0x80000000u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  eax = (uint)((*(uint *)(esi + 0x180u)));
  *(uint *)(esp + 0x14u) = (uint)(0x0u);
  fp[1] = (double)((double)*(longlong *)(esp + 0x14u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[1] = -fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x13f9428u));
  *(float *)(esp + 0x28u) = (float)fp[0];
  fp[0] = (double)(FUN_00c4bf10(*(uint *)esp, *(uint *)(esp + 0x4u)));
  fp[1] = (double)(*(float *)(esp + 0x28u));
  esp += 0x8u;
  fda = fp[1]; fdb = fp[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c4d341;
  ecx = (uint)(ebp);
  eax = (uint)FUN_00bc3130(ecx); edx = ghidra_edx;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c70c90(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4d341;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x18u)));
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx));
  ecx = (uint)(esi);
  edi = (uint)(eax);
  eax = (uint)(FUN_00970b30(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d430());
  ecx = (uint)(eax);
  FUN_00bbc540(*(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d430());
  ecx = (uint)(eax);
  eax = FUNCI_00bbf2b0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d430());
  ecx = (uint)(eax);
  eax = (uint)FUN_00bbe740(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  edi = (uint)(eax);
  eax = (uint)(FUN_01021260());
  fa = edi; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi;
  fr = (0u - fa) & 0xffffffffu;
  edi = (uint)(fr);
  fc = (fa != 0u) ? 1u : 0u;
  fa = 0u; fb = 0u; fr = (0u - fc) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = 0xc1226e27u;
  fr = (fa & fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi; fb = 0x60c074f0u;
  fr = (fa + fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4c4b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x8u; /* fix_lift_stack C */
L_c4d341: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)((*(uint *)(eax + 0x13cu)));
  edx = (uint)((*(uint *)(ecx + 0xd4u)));
  fa = edx; fb = (*(uint *)(ecx + 0xd0u));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)edx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  fb = (0x1fu) & 31u; fa = eax;
  fr = fa >> fb;
  eax = (uint)(fr);
  fa = eax; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x1fcu)) & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c4d576;
  edx = (uint)((*(uint *)(ecx + 0xc0u)));
  fa = edx; fb = (*(uint *)(ecx + 0xbcu));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(0x2aaaaaabu);
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)edx); eax = (uint)tq; edx = (uint)(tq >> 32); fr = (edx != (uint)((int)eax >> 31));
  fb = (0x1u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  ecx = (uint)(edx);
  fb = (0x1fu) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  fa = ecx; fb = edx;
  fr = (fa + fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx & 0xffffffffu; fb = (*(uint *)(esi + 0x1f8u)) & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c4d576;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  eax = (uint)FUN_00c70fb0(ecx); edx = ghidra_edx;
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x1f4u)) & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c4d576;
  tmp = (uint)(0x90b73292u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x3u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4c4b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x18u;
  eax = (uint)(FUN_01002bd0());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bfc5f0(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4d3e1;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x9u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(eax);
  eax = FUNCI_00fe5430(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c4d3e1: ;
  eax = (uint)(SP_MessageServer());
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
L_c4d3ea: ;
  edx = (uint)((*(uint *)(eax)));
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(edx + 0x14u)));
  tmp = (uint)(0xf46092d9u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(0x5u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_c4d407: ;
  ecx = (uint)((esi + 0x170u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c70d10(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4d43d;
  edx = (uint)((*(uint *)(esi + 0x20cu)));
  fa = edx; fb = (*(uint *)(esi + 0x210u));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  fr = edx & edx;
  if ((!(fr == 0u) && ((fr & 0x80000000u) != 0u) == 0)) goto L_c4d44e;
  tmp = (uint)(0xc4deccc8u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4c4b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u)); edx = ghidra_edx;
  esp += 0x8u; /* fix_lift_stack C */
L_c4d43d: ;
  ecx = (uint)(esi);
  eax = FUNCI_00c4ccd0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
L_c4d44e: ;
  ecx = (uint)((esi + 0x218u));
  eax = FUNCI_00bc3190(ecx); edx = ghidra_edx;
  *(uint *)(esp + 0x14u) = (uint)(eax);
  eax = (uint)(edx);
  fa = edx; fb = 0x7fffffffu;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(edx);
  fp[0] = (double)((double)*(longlong *)(esp + 0x14u));
  fa = eax; fb = 0x80000000u;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x18u) = (uint)(eax);
  eax = (uint)((*(uint *)(esi + 0x180u)));
  *(uint *)(esp + 0x14u) = (uint)(ebx);
  fp[1] = (double)((double)*(longlong *)(esp + 0x14u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  fp[1] = -fp[1];
  fp[0] = fp[0] + fp[1];
  fp[0] = fp[0] * (double)*(float *)((uint)GIMG(0x13f9428u));
  *(float *)(esp + 0x28u) = (float)fp[0];
  fp[0] = (double)(FUN_00c4bea0(*(uint *)esp, *(uint *)(esp + 0x4u)));
  fp[1] = (double)(*(float *)(esp + 0x28u));
  esp += 0x8u;
  fda = fp[1]; fdb = fp[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)) && !(fda == fdb || (fda != fda || fdb != fdb)))) goto L_c4d43d;
  eax = (uint)(FUN_01021080());
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c4d576;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  edi = (uint)(eax);
  eax = (uint)(FUN_01021260());
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c4d576;
  eax = (uint)((*(uint *)((uint)GIMG(0x168f5e4u))));
  fa = eax; fb = ebp;
  fr = (fa + fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)((uint)GIMG(0x168f5e4u)) = (uint)(eax);
  fa = eax & 0xffffffffu; fb = (*(uint *)((uint)GIMG(0x157507cu))) & 0xffffffffu;
  if ((fa <= fb)) goto L_c4d576;
  *(uint *)((uint)GIMG(0x168f5e4u)) = (uint)(ebx);
  *(uint *)(esp + 0x20u) = (uint)(ebx);
  eax = (uint)(FUN_00b3d300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00ace2f0(ecx));
  ebx = (uint)(eax);
  ebp = (uint)((*(uint *)(ebx)));
  fa = ebp & 0xffffffffu; fb = (*(uint *)(ebx + 0x4u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c4d539;
L_c4d500: ;
  edi = (uint)((*(uint *)(ebp + 0x0u)));
  ecx = (uint)(edi);
  eax = (uint)(FUN_00c0bbd0(ecx));
  fa = eax & 0xffffffffu; fb = (*(uint *)(esi + 0x16cu)) & 0xffffffffu;
  if ((fa != fb)) goto L_c4d531;
  fa = (*(uchar *)(edi + 0xb62u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c4d531;
  fa = (*(uchar *)(edi + 0x135u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c4d531;
  fa = (*(uchar *)(edi + 0xb5eu)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa != fb)) goto L_c4d531;
  fa = (*(uint *)(esp + 0x20u));
  fr = (fa + 1u) & 0xffffffffu;
  *(uint *)(esp + 0x20u) = (uint)(fr);
L_c4d531: ;
  fa = ebp; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fa = ebp & 0xffffffffu; fb = (*(uint *)(ebx + 0x4u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c4d500;
L_c4d539: ;
  edi = (uint)((*(uint *)(esi + 0x204u)));
  fa = edi; fb = (*(uint *)(esi + 0x208u));
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  ebx = (uint)((*(uint *)(esp + 0x20u)));
  fa = ebx & 0xffffffffu; fb = edi & 0xffffffffu;
  if (((int)fa >= (int)fb)) goto L_c4d576;
  ebp = (uint)((*(uint *)(esi + 0x24u)));
  eax = (uint)((esi + 0x248u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00c4bd60(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esi + 0x16cu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  fa = edi; fb = ebx;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_00feff80(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x1cu;
L_c4d576: ;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4d590 (163 insns) */
uint FUN_00c4d590(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[73]; stk[73] = 0u;
  stk[74] = a0;
  stk[75] = a1;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)(ecx);
  fa = ebp & 0xffffffffu; fb = 0x3029f11u & 0xffffffffu;
  if ((fa > fb)) goto L_c4d70e;
  if ((fa == fb)) goto L_c4d6a8;
  fa = ebp & 0xffffffffu; fb = 0x1622184u & 0xffffffffu;
  if ((fa == fb)) goto L_c4d5f4;
  fa = ebp & 0xffffffffu; fb = 0x2489760u & 0xffffffffu;
  if ((fa != fb)) goto L_c4d68a;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  ebx = (uint)((*(uint *)(eax + 0x8u)));
  esi = (uint)((edi - 0x34u));
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c4d68a;
  ecx = (uint)(esi);
  eax = FUNCI_00c4d050(ecx); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00c4a6b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4d5f4: ;
  ebp = (uint)((edi - 0x34u));
  ecx = (uint)(ebp);
  eax = (uint)(FUN_00970b30(ecx));
  esi = (uint)(eax);
  eax = (uint)(FUN_01021260());
  fa = eax & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa != fb)) goto L_c4d686;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  esi = (uint)((*(uint *)(eax + 0x8u)));
  ebx = (uint)((*(uint *)(eax + 0x10u)));
  ecx = (uint)(esi);
  eax = (uint)(FUN_008e7f80(ecx));
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa != fb)) goto L_c4d686;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_c4d69e;
  edx = (uint)((*(uint *)(ebx)));
  eax = (uint)((*(uint *)(edx + 0x5cu)));
  tmp = (uint)(0xd0036e08u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4d69e;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00ae33b0(*(uint *)esp));
  esi = (uint)(eax);
  esp += 0x4u;
  fr = esi & esi;
  if ((fr == 0u)) goto L_c4d686;
  fa = (*(uchar *)(esi + 0xb62u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c4d686;
  ebx = (uint)((*(uint *)(edi - 0x10u)));
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c03180(ecx));
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_c4d686;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c04590(ecx));
  esi = (uint)(eax);
  fr = esi & esi;
  if ((fr == 0u)) goto L_c4d686;
  ebx = (uint)((*(uint *)(edi - 0x10u)));
  ecx = (uint)(ebp);
  eax = (uint)FUN_00c4bd60(ecx); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(edi + 0x138u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  FUN_00fefbb0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u));
  esp += 0x14u;
L_c4d686: ;
  ebp = (uint)((*(uint *)(esp + 0x14u)));
L_c4d68a: ;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00c4a6b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4d69e: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  FUN_00c4c690(ecx, *(uint *)esp);
  esp += 0x4u;
  goto L_c4d686;
L_c4d6a8: ;
  esi = (uint)((edi - 0x34u));
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ebx = (uint)(eax);
  eax = (uint)(FUN_01021260());
  fa = eax & 0xffffffffu; fb = ebx & 0xffffffffu;
  if ((fa != fb)) goto L_c4d68a;
  edx = (uint)((*(uint *)(esp + 0x18u)));
  ecx = (uint)((*(uint *)(edx + 0x8u)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4d6f0;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x8u)));
  tmp = (uint)(0xce9f6639u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4c790(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  esp += 0x4u; /* args of the inner indirect call */
  eax = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00c4a6b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4d6f0: ;
  eax = (uint)(0u);
  fr = 0u;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4c790(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00c4a6b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4d70e: ;
  fa = ebp & 0xffffffffu; fb = 0x5e37a53u & 0xffffffffu;
  if ((fa != fb)) goto L_c4d68a;
  eax = (uint)(FUN_01021260());
  esi = (uint)((edi - 0x34u));
  ecx = (uint)(esi);
  ebx = (uint)(eax);
  eax = (uint)(FUN_00970b30(ecx));
  fa = ebx & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c4d68a;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4c610(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  eax = (uint)((*(uint *)(esp + 0x18u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(edi);
  eax = (uint)FUN_00c4a6b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4d750 (7 insns) */
uint FUN_00c4d750(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x462227eu & 0xffffffffu;
  if ((fa == fb)) goto L_c4d764;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00c44a00(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_c4d764: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4d770 (33 insns) [esp_unbalanced] */
uint FUN_00c4d770(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)FUN_00c44a20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1575468u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4d7c1;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c4d7c1;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c4d7c1: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4d7d0 (33 insns) */
uint FUN_00c4d7d0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c44ad0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1575468u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4d821;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c4d821;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c4d821: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4db90 (29 insns) [esp_unbalanced] */
uint FUNCI_00c4db90(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  tmp = (uint)(0xf924ed01u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a12a0(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  ecx = (uint)((*(uint *)(esi + 0x180u)));
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4dbe4;
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x24u)));
  eax = (uint)((esp + 0x4u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xf924ed02u); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x8u; /* fix_lift_stack F */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4dbe4;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0xau & 0xffffu;
  if ((fa != fb)) goto L_c4dbe4;
  eax = (uint)(FUN_0041ea00(ecx));
  eax = (uint)((*(uint *)(eax)));
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  *(uint *)(ecx) = (uint)(eax);
L_c4dbe4: ;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4dc40 (2 insns) */
uint FUN_00c4dc40(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x462227eu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4dc50 (2 insns) */
uint FUN_00c4dc50(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x4622285u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4dc60 (6 insns) */
uint FUN_00c4dc60(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x146def4u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x1575468u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4dc80 (2 insns) */
uint FUN_00c4dc80(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x4u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c4dca0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4dc90 (2 insns) */
uint FUN_00c4dc90(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c4dca0(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4dce0 (18 insns) */
undefined4 FUN_00c4dce0(int *param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)FUN_00c4ad50(ecx); edx = ghidra_edx;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c4dcee;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
L_c4dcee: ;
  eax = (uint)((esi + 0x1f8u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esi + 0x1f4u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c4db90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  ecx = (uint)(esi);
  eax = (uint)FUN_00c4a0c0(ecx); edx = ghidra_edx;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c4deb0 (15 insns) */
uint FUN_00c4deb0(uint p_ecx, uint a0, uint a1, uint a2, uint a3, uint a4, uint a5, uint a6, uint a7, uint a8, uint a9, uint a10, uint a11, uint a12, uint a13)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[82];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  stk[69] = a1;
  stk[70] = a2;
  stk[71] = a3;
  stk[72] = a4;
  stk[73] = a5;
  stk[74] = a6;
  stk[75] = a7;
  stk[76] = a8;
  stk[77] = a9;
  stk[78] = a10;
  stk[79] = a11;
  stk[80] = a12;
  stk[81] = a13;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x649ad9deu & 0xffffffffu;
  if ((fa != fb)) goto L_c4dedf;
  eax = (uint)((*(uint *)(ecx + 0x1f8u)));
  fa = eax; fb = (*(uint *)(ecx + 0x1fcu));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x13f01bcu))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = FUNCI_0041e050(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu), *(uint *)(esp + 0x20u), *(uint *)(esp + 0x24u), *(uint *)(esp + 0x28u), *(uint *)(esp + 0x2cu), *(uint *)(esp + 0x30u), *(uint *)(esp + 0x34u), *(uint *)(esp + 0x38u), *(uint *)(esp + 0x3cu), *(uint *)(esp + 0x40u), *(uint *)(esp + 0x44u)); edx = ghidra_edx;
  esp += 0xcu;
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  ghidra_edx = edx; return eax;
L_c4dedf: ;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00c491c0(ecx, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4df30 (2 insns) */
uint FUN_00c4df30(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2ba2a01u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4df40 (2 insns) */
uint FUN_00c4df40(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0x2ba2a0eu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4df50 (6 insns) */
uint FUN_00c4df50(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(((uint)GIMG(0x146e168u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15755d8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  eax = (uint)(FUN_00695b40(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)));
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4df70 (33 insns) [esp_unbalanced] */
uint FUN_00c4df70(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)FUN_00c44a20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15755d8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4dfc1;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c4dfc1;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c4dfc1: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4dfd0 (33 insns) */
uint FUN_00c4dfd0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c44ad0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15755d8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4e021;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c4e021;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c4e021: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4e030 (7 insns) */
uint FUN_00c4e030(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x2ba2a01u & 0xffffffffu;
  if ((fa == fb)) goto L_c4e044;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00c44a00(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_c4e044: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4e0f0 (42 insns) */
uint FUN_00c4e0f0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  esi = (uint)(ecx);
  fa = edi & 0xffffffffu; fb = 0x248976au & 0xffffffffu;
  if ((fa > fb)) goto L_c4e13c;
  if ((fa == fb)) goto L_c4e144;
  eax = (uint)(edi);
  fa = eax; fb = 0x248975fu;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_c4e120;
  fa = eax; fb = 0x7u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_c4e144;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00c4a6b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4e120: ;
  fa = (*(uint *)(esi + 0x44u)) & 0xffffffffu; fb = 0x398aca5eu & 0xffffffffu;
  if ((fa != fb)) goto L_c4e15e;
  fa = (*(uint *)(esi + 0x1bcu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c4e144;
  ecx = (uint)((esi - 0x34u));
  FUN_00c46160(ecx);
  goto L_c4e144;
L_c4e13c: ;
  fa = edi & 0xffffffffu; fb = 0x490d429u & 0xffffffffu;
  if ((fa != fb)) goto L_c4e15e;
L_c4e144: ;
  fa = (*(uint *)(esi + 0x44u)) & 0xffffffffu; fb = 0x398aca5eu & 0xffffffffu;
  if ((fa != fb)) goto L_c4e15e;
  fa = (*(uint *)(esi + 0x1bcu)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c4e15e;
  ecx = (uint)((esi - 0x34u));
  eax = (uint)FUN_00c47d80(ecx); edx = ghidra_edx;
L_c4e15e: ;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00c4a6b0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4e170 (2 insns) */
uint FUN_00c4e170(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  fa = ecx; fb = 0x34u;
  fr = (fa - fb) & 0xffffffffu;
  ecx = (uint)(fr);
  eax = (uint)(FUN_00c4e180(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4e1a0 (47 insns) */
uint FUN_00c4e1a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[70];
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  if ((fr == 0u)) goto L_c4e1fd;
  fa = eax; fb = 0x2u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_c4e22c;
  eax = (uint)(FUN_00c44c80(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4e22c;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4e22c;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01021230());
  edi = (uint)((*(uint *)(eax + 0x48u)));
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)((*(uint *)(eax + 0x13cu)));
  eax = (uint)FUN_00b8de30(ecx); edx = ghidra_edx;
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  if ((fa != fb)) goto L_c4e22c;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x45a6efc2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x146e1a8u))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_01041c50(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4e1fd: ;
  eax = (uint)(FUN_00c44c80(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4e22c;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  esi = (uint)(eax);
  eax = (uint)(FUN_01021260());
  fa = esi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c4e22c;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xb1a88fd1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x146e18cu))); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_01041c50(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
L_c4e22c: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4e280 (88 insns) */
uint FUN_00c4e280(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[73];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[70]; stk[70] = 0u;
  stk[71] = a0;
  stk[72] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ebx = (uint)(ecx);
  fp[0] = (double)(FUN_00c44d00(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fp[1] = (double)(0.0);
  fda = fp[1]; fdb = fp[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_c4e381;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)FUN_00b8de30(ecx); edx = ghidra_edx;
  edi = (uint)(eax);
  ecx = (uint)(edi);
  eax = (uint)(FUN_00bb9ae0(ecx));
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa == fb)) goto L_c4e2c0;
  ecx = (uint)(edi);
  eax = (uint)(png_get_error_ptr_240dc0(ecx));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c4e2fc;
L_c4e2c0: ;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00b1fdb0(ecx));
  fa = eax & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa != fb)) goto L_c4e2fc;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00b8dab0(ecx));
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_c4e2fc;
  ecx = (uint)((*(uint *)(ebx + 0x130u)));
  fb = (0x3u) & 31u; fa = ecx;
  fr = fa >> fb;
  ecx = (uint)(fr);
  fr = (eax & 0xffu) & (ecx & 0xffu);
  if ((fr == 0u)) goto L_c4e308;
  edx = (uint)((esp + 0x14u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  FUN_00fefe90(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c4e308;
L_c4e2fc: ;
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c4e308: ;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d430());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00bbe5c0(*(uint *)esp));
  esp += 0x4u;
  fa = (*(uchar *)(ebx + 0x1f4u)) & 0xffu; fb = 0x0u & 0xffu;
  if ((fa == fb)) goto L_c4e352;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4e33a;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0xcu));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c4e33a: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0xcu));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c4e352: ;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c4e36e;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x1485718u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  *(uint *)(esp + 0xcu) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0xcu));
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c4e36e: ;
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x14u) = xm[0].u[0];
  fp[0] = (double)(*(float *)(esp + 0x14u));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
L_c4e381: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00c4e440 (93 insns) */
undefined4 FUN_00c4e440(int *param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[89];
  esp = (uint)&stk[88]; stk[88] = 0u;
  esp -= 0x4cu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)FUN_00c4ad50(ecx); edx = ghidra_edx;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c4e454;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x4cu;
  ghidra_edx = edx; return (undefined4)eax;
L_c4e454: ;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((esi + 0x1f5u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0xcu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((esi + 0x1f4u));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  *(uint *)(esp + 0x14u) = (uint)(0x0u);
  FUN_00c4e390(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0xcu;
  ecx = (uint)(esi);
  eax = (uint)FUN_00c45b40(ecx); edx = ghidra_edx;
  fa = eax & 0xffffffffu; fb = 0x2ca33bdbu & 0xffffffffu;
  if ((fa == fb)) goto L_c4e535;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00c474b0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4e49d;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_00c47180(ecx, *(uint *)esp);
  esp += 0x4u;
L_c4e49d: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c4e535;
  ecx = (uint)((esp + 0xcu));
  FUN_00ba7bd0(ecx);
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  eax = (uint)(0u);
  fr = 0u;
  *(uint *)(esp + 0xcu) = (uint)(eax);
  fa = ecx & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa > fb)) goto L_c4e4dd;
  switch (ecx) {
    case 0: goto L_c4e4d6;
    case 1: goto L_c4e4d3;
    case 2: goto L_c4e4d0;
    case 3: goto L_c4e4cb;
    default: ghidra_trap();
  }
L_c4e4cb: ;
  eax = (uint)(0x20u);
L_c4e4d0: ;
  fa = eax; fb = 0x10u;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
L_c4e4d3: ;
  fa = eax; fb = 0x8u;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
L_c4e4d6: ;
  fa = eax; fb = 0x4u;
  fr = (fa | fb) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0xcu) = (uint)(eax);
L_c4e4dd: ;
  fa = (*(uchar *)(edi)) & 0xffu; fb = 0x0u & 0xffu;
  eax = (uint)(0x2u);
  *(uint *)(esp + 0x10u) = (uint)(eax);
  *(uint *)(esp + 0x14u) = (uint)(eax);
  if ((fa == fb)) goto L_c4e4f6;
  fa = (*(uint *)(esp + 0x1cu)); fb = 0xfffffffeu;
  fr = (fa & fb) & 0xffffffffu;
  *(uint *)(esp + 0x1cu) = (uint)(fr);
  goto L_c4e4fe;
L_c4e4f6: ;
  *(uint *)(esp + 0x1cu) = (uint)(0x1u);
L_c4e4fe: ;
  edx = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(edx + 0x1a4u)));
  eax = (uint)((esp + 0xcu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c4e524;
  ecx = (uint)((esp + 0xcu));
  eax = (uint)FUN_00ba8220(ecx); edx = ghidra_edx;
L_c4e51c: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0u) & 0xffu);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x4cu;
  ghidra_edx = edx; return (undefined4)eax;
L_c4e524: ;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  FUN_00c47180(ecx, *(uint *)esp);
  esp += 0x4u;
  ecx = (uint)((esp + 0xcu));
  eax = (uint)FUN_00ba8220(ecx); edx = ghidra_edx;
L_c4e535: ;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x128u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4e51c;
  ecx = (uint)(esi);
  eax = (uint)FUN_00c4a0c0(ecx); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x170u)));
  ecx = (uint)(esi);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  eax = (eax & 0xffffff00u) | ((uint)(0x1u) & 0xffu);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x4cu;
  ghidra_edx = edx; return (undefined4)eax;
}

/* 0x00c4e560: not lifted: bad insn */
uint FUN_00c4e560() { ghidra_unimplemented("FUN_00c4e560"); return 0u; }

/* lifted from 0x00c4e570 (264 insns) [st0_lost] */
uint FUN_00c4e570(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[111];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  ghidra_xmm xm[8];
  esp = (uint)&stk[109]; stk[109] = 0u;
  stk[110] = a0;
  esp -= 0x98u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebp); esp -= 4u; *(uint *)esp = tmp;
  ebp = (uint)(ecx);
  fa = (*(uint *)(ebp + 0x78u)) & 0xffffffffu; fb = 0x398aca5eu & 0xffffffffu;
  *(uint *)(esp + 0x20u) = (uint)(ebp);
  if ((fa != fb)) goto L_c4e8bc;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fp[0] = (double)(FUN_00c45b80(ecx));
  *(float *)(esp + 0x10u) = (float)fp[0];
  ecx = (uint)(ebp);
  fp[0] = (double)(FUN_00c45bd0(ecx));
  *(float *)(esp + 0x1cu) = (float)fp[0];
  ecx = (uint)(ebp);
  eax = (uint)FUN_00c45c20(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  fp[0] = (double)(0.0);
  fp[1] = (double)(*(float *)(esp + 0x10u));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  esi = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0xacu)));
  ecx = (uint)((*(uint *)(eax + 0x4u)));
  ebx = (uint)(0u);
  fr = 0u;
  fda = fp[1]; fdb = fp[0];
  *(uint *)(esp + 0x64u) = xm[0].u[0];
  *(uint *)(esp + 0x68u) = xm[0].u[0];
  *(uint *)(esp + 0x6cu) = xm[0].u[0];
  *(uint *)(esp + 0x70u) = (uint)(ebx);
  *(uint *)(esp + 0x58u) = (uint)(0x1ff1u);
  *(uint *)(esp + 0x5cu) = (uint)(ecx);
  *(uint *)(esp + 0x60u) = (uint)(0x4u);
  if ((fda < fdb || (fda != fda || fdb != fdb))) goto L_c4e600;
  xm[0].u[0] = *(uint *)(esp + 0x10u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x64u) = xm[0].u[0];
L_c4e600: ;
  xm[0].u[0] = *(uint *)(esp + 0x1cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  fda = xm[0].f[0]; fdb = *(float *)((uint)GIMG(0x1485370u));
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c4e615;
  *(uint *)(esp + 0x68u) = xm[0].u[0];
L_c4e615: ;
  eax = (uint)(FUN_00ffbe50());
  ecx = (uint)(eax);
  fp[0] = (double)(FUN_00ffbfc0(ecx));
  *(float *)(esp + 0x6cu) = (float)fp[0];
  edx = (uint)((*(uint *)(ebp + 0x9cu)));
  *(uint *)(esp + 0x70u) = (uint)(esi);
  ecx = (uint)((*(uint *)(edx + 0x13cu)));
  eax = (uint)FUN_00b8de30(ecx); edx = ghidra_edx;
  ecx = (uint)(eax);
  *(uint *)(esp + 0x54u) = (uint)(eax);
  eax = (uint)(FUN_005c65e0(ecx));
  xm[0].u[0] = *(uint *)(eax); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x30u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x4u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x34u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(eax + 0x8u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  eax = (uint)((esp + 0x3cu));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x5cu));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((esp + 0x38u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  *(uint *)(esp + 0x44u) = xm[0].u[0];
  *(uint *)(esp + 0x48u) = (uint)(ebx);
  *(uint *)(esp + 0x4cu) = (uint)(ebx);
  *(uint *)(esp + 0x50u) = (uint)(ebx);
  eax = (uint)(FUN_00b3d2a0());
  ecx = (uint)(eax);
  FUN_00bb1080(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u));
  esp += 0xcu;
  ecx = (uint)((*(uint *)(esp + 0x40u)));
  eax = (uint)((*(uint *)(esp + 0x3cu)));
  xm[0].u[0] = *(uint *)((uint)GIMG(0x146df98u)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  edi = (uint)(ecx);
  fa = edi; fb = eax;
  fr = (fa - fb) & 0xffffffffu;
  edi = (uint)(fr);
  fb = (0x2u) & 31u; fa = edi;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ebx & 0xffffffffu;
  *(uint *)(esp + 0x20u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)((uint)GIMG(0x13eb1bcu)); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x1cu) = (uint)(edi);
  *(uint *)(esp + 0x18u) = (uint)(ebx);
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x10u) = (uint)(ebx);
  if (((int)fa <= (int)fb)) goto L_c4e87c;
  goto L_c4e6d0;
L_c4e6d0: ;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  esi = (uint)((*(uint *)(eax + ecx * 4u)));
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00bb9af0(ecx, *(uint *)esp));
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c4e863;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00bb9ae0(ecx));
  ebx = (uint)((*(uint *)(esp + 0xacu)));
  fa = eax; fb = 0x1fu;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)(eax);
  fa = ecx; fb = 0x1fu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edx = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  fr = (*(uint *)(ebx + 0x4u)) & edx;
  if ((fr == 0u)) goto L_c4e863;
  fa = (*(uint *)(esp + 0x54u)) & 0xffffffffu; fb = esi & 0xffffffffu;
  if ((fa == fb)) goto L_c4e863;
  ecx = (uint)(esi);
  eax = (uint)(FUN_005c65e0(ecx));
  xm[1].u[0] = *(uint *)(esp + 0x34u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  xm[1].f[0] = (float)(xm[1].f[0] - *(float *)(eax + 0x4u));
  xm[0].u[0] = *(uint *)(esp + 0x30u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[0].f[0] = (float)(xm[0].f[0] - *(float *)(eax));
  xm[2].u[0] = *(uint *)(esp + 0x38u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[2].f[0] = (float)(xm[2].f[0] - *(float *)(eax + 0x8u));
  xm[3] = xm[1];
  xm[3].f[0] = (float)(xm[3].f[0] * xm[1].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] * xm[2].f[0]);
  xm[1] = xm[0];
  xm[2].f[0] = (float)(xm[2].f[0] + xm[3].f[0]);
  xm[1].f[0] = (float)(xm[1].f[0] * xm[0].f[0]);
  xm[2].f[0] = (float)(xm[2].f[0] + xm[1].f[0]);
  ecx = (uint)(esi);
  *(uint *)(esp + 0x2cu) = xm[2].u[0];
  eax = (uint)(FUN_00bb9c90(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((!(fr == 0u))) goto L_c4e778;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2a0());
  ecx = (uint)(eax);
  FUN_00bb4af0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u));
  esp += 0x8u;
L_c4e778: ;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00bba790(ecx));
  ebx = (uint)(eax);
  ebp = (uint)((*(uint *)(ebx + 0x4u)));
  fa = ebp; fb = (*(uint *)(ebx));
  fr = (fa - fb) & 0xffffffffu;
  ebp = (uint)(fr);
  edi = (uint)(0u);
  fr = 0u;
  fb = (0x2u) & 31u; fa = ebp;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  ebp = (uint)(fr);
  fr = ebp & ebp;
  if (((fr == 0u) || ((fr & 0x80000000u) != 0u) != 0)) goto L_c4e85b;
L_c4e793: ;
  eax = (uint)((*(uint *)(ebx)));
  esi = (uint)((*(uint *)(eax + edi * 4u)));
  ecx = (uint)((*(uint *)(esi + 0x28u)));
  eax = (uint)((*(uint *)(esp + 0xacu)));
  fa = ecx; fb = 0x1fu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  fa = ecx; fb = 0x1fu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edx = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  fr = (*(uint *)(eax)) & edx;
  if ((fr == 0u)) goto L_c4e852;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00b8dab0(ecx));
  fa = eax; fb = 0x1fu;
  fr = (fa & fb) & 0xffffffffu;
  eax = (uint)(fr);
  ecx = (uint)(eax);
  eax = (uint)((*(uint *)(esp + 0xacu)));
  fa = ecx; fb = 0x1fu;
  fr = (fa & fb) & 0xffffffffu;
  ecx = (uint)(fr);
  edx = (uint)(0x1u);
  fb = ((ecx & 0xffu)) & 31u; fa = edx;
  fr = (fa << fb) & 0xffffffffu;
  edx = (uint)(fr);
  fr = (*(uint *)(eax + 0x8u)) & edx;
  if ((fr == 0u)) goto L_c4e852;
  ecx = (uint)((*(uint *)(esp + 0x28u)));
  edx = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(edx + 0x184u)));
  eax = (uint)((esp + 0x14u));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  *(uchar *)(esp + 0x1cu) = (uchar)(0x0u);
  *(uchar *)(esp + 0x1du) = (uchar)(0x0u);
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  fp[0] = ghidra_st0; /* indirect callee returns float in st0 (valid if it is lifted code) */
  esp += 0x8u;
  *(float *)(esp + 0x50u) = (float)fp[0];
  fp[1] = (double)(0.0);
  fda = fp[1]; fdb = fp[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_c4e852;
  xm[0].u[0] = *(uint *)(esp + 0x50u); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0x24u); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  eax = (eax & 0xffff00ffu) | (((0 ? 0x80u : 0u) | ((fda == fdb || (fda != fda || fdb != fdb)) ? 0x40u : 0u) | ((fda != fda || fdb != fdb) ? 0x4u : 0u) | ((fda < fdb || (fda != fda || fdb != fdb)) ? 0x1u : 0u) | 0x2u) << 8);
  fr = ((eax >> 8) & 0xffu) & 0x44u;
  if (GPF(fr)) goto L_c4e837;
  xm[2].u[0] = *(uint *)(esp + 0x20u); xm[2].u[1] = xm[2].u[2] = xm[2].u[3] = 0u;
  xm[1].u[0] = *(uint *)(esp + 0x2cu); xm[1].u[1] = xm[1].u[2] = xm[1].u[3] = 0u;
  fda = xm[2].f[0]; fdb = xm[1].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c4e852;
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  *(uint *)(esp + 0x20u) = xm[1].u[0];
  goto L_c4e84e;
L_c4e837: ;
  fda = xm[0].f[0]; fdb = xm[1].f[0];
  if (((fda < fdb || (fda != fda || fdb != fdb)) || (fda == fdb || (fda != fda || fdb != fdb)))) goto L_c4e852;
  *(uint *)(esp + 0x24u) = xm[0].u[0];
  xm[0].u[0] = *(uint *)(esp + 0x2cu); xm[0].u[1] = xm[0].u[2] = xm[0].u[3] = 0u;
  *(uint *)(esp + 0x20u) = xm[0].u[0];
L_c4e84e: ;
  *(uint *)(esp + 0x18u) = (uint)(esi);
L_c4e852: ;
  fa = edi;
  fr = (fa + 1u) & 0xffffffffu;
  edi = (uint)(fr);
  fa = edi & 0xffffffffu; fb = ebp & 0xffffffffu;
  if (((int)fa < (int)fb)) goto L_c4e793;
L_c4e85b: ;
  edi = (uint)((*(uint *)(esp + 0x1cu)));
  ebp = (uint)((*(uint *)(esp + 0x28u)));
L_c4e863: ;
  eax = (uint)((*(uint *)(esp + 0x10u)));
  fa = eax;
  fr = (fa + 1u) & 0xffffffffu;
  eax = (uint)(fr);
  *(uint *)(esp + 0x10u) = (uint)(eax);
  fa = eax & 0xffffffffu; fb = edi & 0xffffffffu;
  eax = (uint)((*(uint *)(esp + 0x3cu)));
  if (((int)fa < (int)fb)) goto L_c4e6d0;
  ecx = (uint)((*(uint *)(esp + 0x40u)));
L_c4e87c: ;
  ebx = (uint)((*(uint *)(esp + 0x18u)));
  edi = (uint)(ecx);
  esi = (uint)(eax);
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa >= fb)) goto L_c4e8a0;
L_c4e888: ;
  ecx = (uint)((*(uint *)(esi)));
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4e895;
  eax = (uint)((*(uint *)(ecx)));
  edx = (uint)((*(uint *)(eax + 0x4u)));
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
L_c4e895: ;
  fa = esi; fb = 0x4u;
  fr = (fa + fb) & 0xffffffffu;
  esi = (uint)(fr);
  fa = esi & 0xffffffffu; fb = edi & 0xffffffffu;
  if ((fa < fb)) goto L_c4e888;
  eax = (uint)((*(uint *)(esp + 0x3cu)));
L_c4e8a0: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4e8b5;
  fa = (*(uint *)(eax - 0x4u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa == fb)) goto L_c4e8b5;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)FUN_00f47380(*(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
L_c4e8b5: ;
  fa = (*(uint *)(esp + 0x10u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c4e8cd;
L_c4e8bc: ;
  eax = (uint)((*(uint *)(esp + 0xa4u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebp);
  eax = (uint)(FUN_00c47e20(ecx, *(uint *)esp));
  esp += 0x4u;
  ebx = (uint)(eax);
L_c4e8cd: ;
  fa = (*(uint *)(ebp + 0x78u)) & 0xffffffffu; fb = 0x398aca5eu & 0xffffffffu;
  if ((fa != fb)) goto L_c4e988;
  fr = ebx & ebx;
  if ((fr == 0u)) goto L_c4e988;
  tmp = (uint)(0xdu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(((uint)GIMG(0x1601760u)));
  *(uint *)(esp + 0x70u) = (uint)(0xb4fe6c1du);
  *(uint *)(esp + 0x74u) = (uint)(0xef9a0e5du);
  *(uint *)(esp + 0x78u) = (uint)(0x6c836e17u);
  *(uint *)(esp + 0x7cu) = (uint)(0x6fbf28c4u);
  *(uint *)(esp + 0x80u) = (uint)(0x9f1a11bu);
  *(uint *)(esp + 0x84u) = (uint)(0x7fb9baf3u);
  *(uint *)(esp + 0x88u) = (uint)(0xcb3c5ecbu);
  *(uint *)(esp + 0x8cu) = (uint)(0x524a8dc4u);
  *(uint *)(esp + 0x90u) = (uint)(0xd84910a0u);
  *(uint *)(esp + 0x94u) = (uint)(0xdf5be6d5u);
  *(uint *)(esp + 0x98u) = (uint)(0x4c7c77a7u);
  *(uint *)(esp + 0x9cu) = (uint)(0x618e762au);
  *(uint *)(esp + 0xa0u) = (uint)(0x1b917be2u);
  eax = (uint)(FUN_00a68fb0(ecx, *(uint *)esp));
  esp += 0x4u;
  ecx = (uint)((*(uint *)(esp + eax * 4u + 0x6cu)));
  tmp = (uint)(0xa6u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d2a0());
  ecx = (uint)(eax);
  eax = FUNCI_00ba6310(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
L_c4e988: ;
  tmp = *(uint *)esp; esp += 4u; ebp = (uint)(tmp);
  eax = (uint)(ebx);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0x98u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4e9a0 (72 insns) */
uint FUN_00c4e9a0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[76];
  esp = (uint)&stk[74]; stk[74] = 0u;
  stk[75] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  esp -= 0x14u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)(FUN_00c478b0(ecx, *(uint *)esp));
  esp += 0x4u;
  edi = (uint)(eax);
  fa = edi & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa != fb)) goto L_c4e9ec;
  eax = (uint)((*(uint *)(esi + 0x1f0u)));
  ecx = (uint)(0u);
  fr = 0u;
  fa = eax; fb = ecx;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((fr == 0u)) goto L_c4e9f4;
  fa = eax; fb = 0x1u;
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  if ((!(fr == 0u))) goto L_c4e9ea;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01021300());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c70b20(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4e9ea;
  ecx = (uint)(esi);
L_c4e9e5: ;
  FUN_00c55500(ecx);
L_c4e9ea: ;
  eax = (uint)(edi);
L_c4e9ec: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x14u;
  ghidra_edx = edx; return eax;
L_c4e9f4: ;
  fa = (*(uint *)(esi + 0x78u)) & 0xffffffffu; fb = 0x398aca5eu & 0xffffffffu;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  if ((fa != fb)) goto L_c4ea38;
  *(uint *)(esp + 0x10u) = (uint)(ecx);
  *(uint *)(esp + 0x14u) = (uint)(ecx);
  *(uint *)(esp + 0x18u) = (uint)(ecx);
  ecx = (uint)((esp + 0x10u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_01021300());
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c344f0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  edx = (uint)((*(uint *)(esp + 0x10u)));
  fa = edx; fb = (*(uint *)(esp + 0xcu));
  fr = (fa - fb) & 0xffffffffu;
  edx = (uint)(fr);
  ecx = (uint)((esp + 0xcu));
  fb = (0x2u) & 31u; fa = edx;
  fr = (uint)((int)(int)fa >> fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  ebx = (ebx & 0xffffff00u) | ((uint)(((fa > fb)) ? 1u : 0u) & 0xffu);
  eax = (uint)FUN_00ae6970(ecx); edx = ghidra_edx;
  goto L_c4ea4e;
L_c4ea38: ;
  eax = (uint)(FUN_01021300());
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)(eax);
  eax = (uint)(FUN_00c70b20(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
L_c4ea4e: ;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  if ((fr == 0u)) goto L_c4e9ea;
  fa = (*(uchar *)(esi + 0x1f5u)) & 0xffu; fb = 0x0u & 0xffu;
  ecx = (uint)(esi);
  if ((fa == fb)) goto L_c4e9e5;
  tmp = (uint)(0x1u); esp -= 4u; *(uint *)esp = tmp;
  FUN_00c5ed90(ecx, *(uint *)esp);
  esp += 0x4u;
  eax = (uint)(edi);
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0x14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4ea70 (108 insns) */
uint FUNCI_00c4ea70(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  esp = (uint)&stk[69]; stk[69] = 0u;
  stk[70] = a0;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x14cu)));
  ebx = (uint)((esi + 0x14cu));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  fa = eax & 0xffffffffu; fb = (*(uint *)(ebx + 0x4u)) & 0xffffffffu;
  if ((fa != fb)) goto L_c4eb9e;
  fa = (*(uint *)(esi + 0x1f0u)) & 0xffffffffu; fb = 0x0u & 0xffffffffu;
  if ((fa != fb)) goto L_c4eb9e;
  fa = (*(uint *)(esi + 0x78u)) & 0xffffffffu; fb = 0x398aca5eu & 0xffffffffu;
  if ((fa != fb)) goto L_c4eb9e;
  eax = (uint)(FUN_01021080());
  fa = eax & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  if ((fa != fb)) goto L_c4eb4b;
  eax = (uint)(FUN_010212a0());
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_c4eafc;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4ead7;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  eax = (uint)((*(uint *)(eax + 0x13cu)));
  goto L_c4ead9;
L_c4ead7: ;
  eax = (uint)(0u);
  fr = 0u;
L_c4ead9: ;
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c4eafc;
  edi = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x791cfa76u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)(FUN_0057cb60(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4eafc: ;
  eax = (uint)(FUN_01021240());
  ecx = (uint)(esi);
  edi = (uint)(eax);
  eax = (uint)(FUN_00970b30(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4eb22;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  ecx = (uint)((*(uint *)(eax + 0x13cu)));
  eax = (uint)FUN_00b8de30(ecx); edx = ghidra_edx;
  goto L_c4eb24;
L_c4eb22: ;
  eax = (uint)(0u);
  fr = 0u;
L_c4eb24: ;
  fr = edi & edi;
  if ((fr == 0u)) goto L_c4eb9e;
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c4eb9e;
  edi = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x639f0b00u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)(FUN_0057cb60(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4eb4b: ;
  eax = (uint)(FUN_01021080());
  fr = eax & eax;
  if ((!(fr == 0u))) goto L_c4eb9e;
  eax = (uint)(FUN_010212a0());
  edi = (uint)(eax);
  fr = edi & edi;
  if ((fr == 0u)) goto L_c4eb9e;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  fr = eax & eax;
  if ((fr == 0u)) goto L_c4eb79;
  ecx = (uint)(esi);
  eax = (uint)(FUN_00970b30(ecx));
  eax = (uint)((*(uint *)(eax + 0x13cu)));
  goto L_c4eb7b;
L_c4eb79: ;
  eax = (uint)(0u);
  fr = 0u;
L_c4eb7b: ;
  fa = edi & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c4eb9e;
  edi = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x6f9c8bf3u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(ebx);
  eax = (uint)(FUN_0057cb60(ecx, *(uint *)esp));
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4eb9e: ;
  ecx = (uint)((*(uint *)(esp + 0x10u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c48d40(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4ebb0 (7 insns) */
uint FUN_00c4ebb0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  eax = (uint)((*(uint *)(esp + 0x4u)));
  fa = eax & 0xffffffffu; fb = 0x2f9998cu & 0xffffffffu;
  if ((fa == fb)) goto L_c4ebc4;
  *(uint *)(esp + 0x4u) = (uint)(eax);
  eax = (uint)(FUN_00c44a00(ecx, *(uint *)(esp + 0x4u)));
  ghidra_edx = edx; return eax;
L_c4ebc4: ;
  eax = (uint)(ecx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4ebd0 (33 insns) [esp_unbalanced] */
uint FUN_00c4ebd0(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)FUN_00c44a20(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15756d8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = FUNCI_00692900(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x4u; /* fix_lift_stack C */
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4ec21;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c4ec21;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c4ec21: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4ec30 (33 insns) */
uint FUN_00c4ec30(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[717];
  esp = (uint)&stk[715]; stk[715] = 0u;
  stk[716] = a0;
  esp -= 0xa14u;
  tmp = (uint)(ebx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xa24u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = FUNCI_00c44ad0(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  tmp = (uint)(0x1a80d26u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(((uint)GIMG(0x15756d8u))); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x18u));
  ebx = (ebx & 0xffffff00u) | ((uint)((eax & 0xffu)) & 0xffu);
  eax = (uint)FUN_00692f90(ecx, *(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  esp += 0xcu;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((esp + 0x10u));
  eax = (uint)FUN_00693e10(ecx, *(uint *)esp); edx = ghidra_edx;
  esp += 0x4u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4ec81;
  fr = (ebx & 0xffu) & (ebx & 0xffu);
  if ((fr == 0u)) goto L_c4ec81;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0x1u);
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
L_c4ec81: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  eax = (uint)(0u);
  fr = 0u;
  tmp = *(uint *)esp; esp += 4u; ebx = (uint)(tmp);
  esp += 0xa14u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4ec90 (13 insns) */
undefined4 FUN_00c4ec90(int param_1)
{
  uint p_ecx = (uint)param_1;
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[68];
  esp = (uint)&stk[67]; stk[67] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi + 0x218u)));
  fa = eax & 0xffffffffu; fb = 0xffffffffu & 0xffffffffu;
  if ((fa == fb)) goto L_c4ecb7;
  tmp = (uint)(0x0u); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)(FUN_00b3d3e0());
  ecx = (uint)(eax);
  eax = FUNCI_00dd6d10(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  *(uint *)(esi + 0x218u) = (uint)(0xffffffffu);
L_c4ecb7: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return (undefined4)eax;
}

/* lifted from 0x00c4ed50 (9 insns) */
uint FUN_00c4ed50(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x208u)));
  edx = (uint)(0u);
  fr = 0u;
  fa = eax & 0xffffffffu; fb = (*(uint *)(ecx + 0x204u)) & 0xffffffffu;
  edx = (edx & 0xffffff00u) | ((uint)((((int)fa >= (int)fb)) ? 1u : 0u) & 0xffu);
  fa = edx;
  fr = (fa - 1u) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx; fb = 0x2ee1aa4eu;
  fr = (fa & fb) & 0xffffffffu;
  edx = (uint)(fr);
  fa = edx; fb = 0xa2b7bfa8u;
  fr = (fa + fb) & 0xffffffffu;
  edx = (uint)(fr);
  eax = (uint)(edx);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4ed80 (4 insns) */
uint FUN_00c4ed80(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(ecx + 0x1f4u)) & 0xffffffffu; fb = 0x1u & 0xffffffffu;
  eax = (eax & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4ed90 (9 insns) */
uint FUN_00c4ed90(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x1f4u)));
  fa = eax & 0xffffffffu; fb = 0x2u & 0xffffffffu;
  if ((fa == fb)) goto L_c4eda3;
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa == fb)) goto L_c4eda3;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
L_c4eda3: ;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4edb0 (4 insns) */
uint FUN_00c4edb0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)(0u);
  fr = 0u;
  fa = (*(uint *)(ecx + 0x1f4u)) & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  eax = (eax & 0xffffff00u) | ((uint)(((fa == fb)) ? 1u : 0u) & 0xffu);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4edc0 (3 insns) */
uint FUN_00c4edc0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x1f8u)));
  fa = eax; fb = (*(uint *)(ecx + 0x208u));
  fr = (fa - fb) & 0xffffffffu;
  eax = (uint)(fr);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4ee90 (9 insns) */
uint FUN_00c4ee90(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[67];
  esp = (uint)&stk[64]; stk[64] = 0u;
  stk[65] = a0;
  stk[66] = a1;
  fa = (*(uint *)(ecx + 0x1f0u)) & 0xffffffffu; fb = 0x1e8763u & 0xffffffffu;
  if ((fa != fb)) goto L_c4eeaf;
  eax = (uint)(FUN_00970b30(ecx));
  fa = (*(uint *)(esp + 0x4u)) & 0xffffffffu; fb = eax & 0xffffffffu;
  if ((fa != fb)) goto L_c4eeaf;
  eax = (uint)(0x1u);
  ghidra_edx = edx; return eax;
L_c4eeaf: ;
  eax = (uint)(0u);
  fr = 0u;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4eee0 (7 insns) */
uint FUNCI_00c4eee0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[66];
  ulonglong tq;
  esp = (uint)&stk[65]; stk[65] = 0u;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)FUN_00c45a10(ecx); edx = ghidra_edx;
  tq = (ulonglong)((longlong)(int)eax * (longlong)(int)(*(uint *)(esi + 0x204u))); fr = ((longlong)tq != (longlong)(int)(uint)tq);
  eax = (uint)((uint)tq);
  *(uint *)(esi + 0x80u) = (uint)(eax);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4ef00 (37 insns) */
uint FUNCI_00c4ef00(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)(FUN_00c44c80(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4ef6e;
  eax = (uint)((*(uint *)(esi + 0x1f4u)));
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa > fb)) goto L_c4ef6e;
  switch (eax) {
    case 0: goto L_c4ef1e;
    case 1: goto L_c4ef33;
    case 2: goto L_c4ef5d;
    case 3: goto L_c4ef48;
    default: ghidra_trap();
  }
L_c4ef1e: ;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xd79a86a8u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4ef33: ;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x81128ae1u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4ef48: ;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xa6f2b74au); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4ef5d: ;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xd777dfbdu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c4ef6e: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x00c4ef74: not lifted: operand ds @c4ef74 */
uint FUN_00c4ef74() { ghidra_unimplemented("FUN_00c4ef74"); return 0u; }

/* lifted from 0x00c4ef90 (37 insns) */
uint FUNCI_00c4ef90(uint p_ecx, uint a0)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[67]; stk[67] = 0u;
  stk[68] = a0;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)(FUN_00c44c80(ecx));
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4effe;
  eax = (uint)((*(uint *)(esi + 0x1f4u)));
  fa = eax & 0xffffffffu; fb = 0x3u & 0xffffffffu;
  if ((fa > fb)) goto L_c4effe;
  switch (eax) {
    case 0: goto L_c4efae;
    case 1: goto L_c4efc3;
    case 2: goto L_c4efed;
    case 3: goto L_c4efd8;
    default: ghidra_trap();
  }
L_c4efae: ;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x247d8d51u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4efc3: ;
  ecx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xba93258eu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4efd8: ;
  edx = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x1ec90679u); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4efed: ;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x405a577eu); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)(esi);
  eax = FUNCI_00c487d0(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)); edx = ghidra_edx;
  esp += 0x8u;
L_c4effe: ;
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* 0x00c4f004: not lifted: insn out @c4f005 */
uint FUN_00c4f004() { ghidra_unimplemented("FUN_00c4f004"); return 0u; }

/* lifted from 0x00c4f020 (2 insns) */
uint FUN_00c4f020(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[65];
  esp = (uint)&stk[64]; stk[64] = 0u;
  eax = (uint)((*(uint *)(ecx + 0x208u)));
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4f0e0 (40 insns) */
uint FUN_00c4f0e0(uint p_ecx, uint a0, uint a1)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[71];
  double fp[8];
  double fda = 0.0, fdb = 0.0;
  esp = (uint)&stk[68]; stk[68] = 0u;
  stk[69] = a0;
  stk[70] = a1;
  eax = (uint)((*(uint *)(esp + 0x8u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  edi = (uint)((*(uint *)(esp + 0xcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  fp[0] = (double)(FUN_00c44d00(*(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fp[1] = (double)(0.0);
  fda = fp[1]; fdb = fp[0];
  if ((!(fda < fdb || (fda != fda || fdb != fdb)))) goto L_c4f151;
  esi = (uint)((*(uint *)(esi + 0x1f0u)));
  fa = esi & 0xffffffffu; fb = 0x1e8763u & 0xffffffffu;
  if ((fa == fb)) goto L_c4f133;
  fa = esi & 0xffffffffu; fb = 0x389683f8u & 0xffffffffu;
  if ((fa != fb)) goto L_c4f14f;
  ecx = (uint)((*(uint *)(edi + 0xd0u)));
  fa = ecx & 0xffffffffu; fb = (*(uint *)(edi + 0xd4u)) & 0xffffffffu;
  if ((fa == fb)) goto L_c4f128;
  fr = (*(uint *)(edi + 0x2cu)) & 0x800u;
  if ((fr == 0u)) goto L_c4f14f;
L_c4f128: ;
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c4f133: ;
  ecx = (uint)(edi);
  eax = (uint)(FUN_00b8dab0(ecx));
  fa = eax & 0xffffffffu; fb = 0x4u & 0xffffffffu;
  if ((fa == fb)) goto L_c4f14f;
  fa = eax & 0xffffffffu; fb = 0x5u & 0xffffffffu;
  if ((fa == fb)) goto L_c4f14f;
  fp[0] = (double)(*(float *)((uint)GIMG(0x13eb1bcu)));
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
L_c4f14f: ;
  fp[0] = (double)(1.0);
L_c4f151: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  ghidra_st0 = fp[0]; ghidra_edx = edx; return ghidra_fbits(fp[0]);
}

/* lifted from 0x00c4f320 (44 insns) */
uint FUNCI_00c4f320(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[77];
  esp = (uint)&stk[76]; stk[76] = 0u;
  esp -= 0xcu;
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(ecx);
  eax = (uint)((*(uint *)(esi)));
  edx = (uint)((*(uint *)(eax + 0x1b0u)));
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = edx;
  eax = (uint)(((uint (*)())tmp)(ecx));
  edi = (uint)(eax);
  ecx = (uint)(0u);
  fr = 0u;
  fa = edi & 0xffffffffu; fb = ecx & 0xffffffffu;
  if (((int)fa <= (int)fb)) goto L_c4f395;
  eax = (uint)((*(uint *)(esi + 0x180u)));
  fa = eax & 0xffffffffu; fb = ecx & 0xffffffffu;
  if ((fa == fb)) goto L_c4f368;
  *(uint *)(esp + 0x8u) = (uint)(ecx);
  *(uint *)(esp + 0xcu) = (uint)(ecx);
  *(uint *)(esp + 0x10u) = (uint)(ecx);
  ecx = (uint)((esp + 0x8u));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7a2db2ddu); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_006a1250(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u)); edx = ghidra_edx;
  eax = (uint)((*(uint *)(esp + 0x14u)));
  esp += 0xcu;
  goto L_c4f36b;
L_c4f368: ;
  eax = (uint)(0xffffffffu);
  fr = 0xffffffffu;
L_c4f36b: ;
  ecx = (uint)((*(uint *)(esi + 0x200u)));
  edx = (uint)((esi + 0x220u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  edx = (uint)((*(uint *)(esi + 0x1fcu)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi + 0x24u)));
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = (uint)((*(uint *)(esi + 0x16cu)));
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(edi); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(eax); esp -= 4u; *(uint *)esp = tmp;
  eax = FUN_00feff80(*(uint *)esp, *(uint *)(esp + 0x4u), *(uint *)(esp + 0x8u), *(uint *)(esp + 0xcu), *(uint *)(esp + 0x10u), *(uint *)(esp + 0x14u), *(uint *)(esp + 0x18u), *(uint *)(esp + 0x1cu)); edx = ghidra_edx;
  esp += 0x1cu;
L_c4f395: ;
  tmp = *(uint *)esp; esp += 4u; edi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  esp += 0xcu;
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4f3a0 (26 insns) */
uint FUN_00c4f3a0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ecx + 0x180u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4f3d8;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xbeac6fe1u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4f3d8;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0x9u & 0xffffu;
  if ((fa != fb)) goto L_c4f3d8;
  eax = (uint)(FUN_0041e990(ecx));
  eax = (uint)((*(uint *)(eax)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4f3d8: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4f3e0 (26 insns) */
uint FUN_00c4f3e0(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ecx + 0x180u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4f418;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xc8d23e7fu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4f418;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0x9u & 0xffffu;
  if ((fa != fb)) goto L_c4f418;
  eax = (uint)(FUN_0041e990(ecx));
  eax = (uint)((*(uint *)(eax)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4f418: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4f420 (26 insns) */
uint FUN_00c4f420(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ecx + 0x180u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4f458;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0xbeac6fe2u); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4f458;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0x9u & 0xffffu;
  if ((fa != fb)) goto L_c4f458;
  eax = (uint)(FUN_0041e990(ecx));
  eax = (uint)((*(uint *)(eax)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4f458: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}

/* lifted from 0x00c4f460 (26 insns) */
uint FUN_00c4f460(uint p_ecx)
{
  uint eax = 0u, ecx = p_ecx, edx = 0u, ebx = 0u, esi = 0u, edi = 0u, ebp = 0u, esp, tmp = 0u, fa = 0u, fb = 0u, fr = 0u;
  uint stk[69];
  esp = (uint)&stk[68]; stk[68] = 0u;
  tmp = (uint)(ecx); esp -= 4u; *(uint *)esp = tmp;
  ecx = (uint)((*(uint *)(ecx + 0x180u)));
  tmp = (uint)(esi); esp -= 4u; *(uint *)esp = tmp;
  esi = (uint)(0u);
  fr = 0u;
  fr = ecx & ecx;
  if ((fr == 0u)) goto L_c4f498;
  eax = (uint)((*(uint *)(ecx)));
  eax = (uint)((*(uint *)(eax + 0x24u)));
  edx = (uint)((esp + 0x4u));
  tmp = (uint)(edx); esp -= 4u; *(uint *)esp = tmp;
  tmp = (uint)(0x7a2db2eeu); esp -= 4u; *(uint *)esp = tmp;
  tmp = eax;
  eax = (uint)(((uint (*)())tmp)(ecx, *(uint *)esp, *(uint *)(esp + 0x4u)));
  esp += 0x8u;
  fr = (eax & 0xffu) & (eax & 0xffu);
  if ((fr == 0u)) goto L_c4f498;
  ecx = (uint)((*(uint *)(esp + 0x4u)));
  fa = (*(ushort *)(ecx + 0x12u)) & 0xffffu; fb = 0x9u & 0xffffu;
  if ((fa != fb)) goto L_c4f498;
  eax = (uint)(FUN_0041e990(ecx));
  eax = (uint)((*(uint *)(eax)));
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
L_c4f498: ;
  eax = (uint)(esi);
  tmp = *(uint *)esp; esp += 4u; esi = (uint)(tmp);
  tmp = *(uint *)esp; esp += 4u; ecx = (uint)(tmp);
  ghidra_edx = edx; return eax;
}
